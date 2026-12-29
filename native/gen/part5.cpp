#include "game.hpp"
// surfaces 555
Value f7(Value top2_6225, Value land_6226, Value R3_6227, Value road6_6228, Value seed2_6229, Value id_6230, Value L2_6231, Value items_6232) { Globals& G = *now_; 
Value out7_6233 = Value(array());
(void)({ const Value t51 = top2_6225; ({ const Value t52[] = {Value(function(w8, "", 2, {seed2_6229, id_6230, top2_6225, L2_6231, out7_6233, land_6226}, 2))}; invoke(t51, NM(12), SITE(23), t52, uint32_t(1)); }); });
Value D9_6234 = ({ Value t53 = G.DIRT_58; element(t53, get(land_6226, NM(1), SITE(24))); }); Value share6_6235 = ({ const Value t58 = get(R3_6227, NM(13), SITE(25)); !t58.none() ? t58 : (truthy(({ const Value t57 = ({ const Value t56 = ({ const Value t55 = ({ const bool t54 = equal(road6_6228, TX(4)); !t54 ? Value(t54) : D9_6234; }); !truthy(t55) ? t55 : Value(!truthy(get(R3_6227, NM(15), SITE(27)))); }); !truthy(t56) ? t56 : Value(!truthy(get(R3_6227, NM(16), SITE(28)))); }); !truthy(t57) ? t57 : Value(!truthy(get(R3_6227, NM(17), SITE(29)))); })) ? get(D9_6234, NM(14), SITE(26)) : Value(0.0)); });
if ((less(share6_6235, Value(0.0), 1) && less(L2_6231, Value(6000.0), 1))) {
{ Box* k_6249 = box(Value(0.0));
for (bool t59 = false;; t59 = true) { if (t59) { k_6249 = box(k_6249->v); (k_6249->v = Value((num(k_6249->v) + 1.0)));
 } if (!({ double t60 = (num(add(k_6249->v, Value(0.5))) * 9000.0); (t60 < (num(L2_6231) - 2000.0)); })) break;
{

if (({ Value t61 = f10(0.0, seed2_6229, id_6230, k_6249); less(t61, Value((num(share6_6235) * 4.2)), 1); })) {
continue;
}
double a2_6251 = Jmax(1800.0, ({ double t62 = (num(k_6249->v) * 9000.0); (t62 + (5200.0 * num(f10(1.0, seed2_6229, id_6230, k_6249)))); })); double b_6252 = ({ double t63 = (num(L2_6231) - 1800.0); Jmin(t63, ((a2_6251 + 1200.0) + (1700.0 * num(f10(2.0, seed2_6229, id_6230, k_6249))))); });
if (truthy(({ const bool t66 = ((b_6252 - a2_6251) < 700.0); t66 ? Value(t66) : ({ const Value t64 = items_6232; ({ const Value t65[] = {Value(function(w11, "", 1, {Value(b_6252), Value(a2_6251)}, 2))}; invoke(t64, NM(8), SITE(30), t65, uint32_t(1)); }); }); }))) {
continue;
}
Value after_6254 = f12(b_6252, out7_6233); Value keep4_6255 = ({ const Value t67 = out7_6233; ({ const Value t68[] = {Value(function(w13, "", 1, {Value(a2_6251), Value(b_6252)}, 2))}; invoke(t67, NM(4), SITE(31), t68, uint32_t(1)); }); });
(void)({ const double t69 = 0.0; set(out7_6233, NM(7), Value(t69), SITE(32)); t69; });
(void)({ const Value t70 = out7_6233; ({ Arr* t71 = array(3); spread(t71, keep4_6255); t71->push(made(SHAPE(1), {Value(a2_6251), TX(5), Value(0.7), TX(5)})); t71->push(({ Obj* t72 = object(2); copyInto(t72, after_6254); t72->put(NM(0), Value(b_6252)); Value{t72}; })); const Value t71r = invoke(t70, NM(5), SITE(33), t71->a, uint32_t(t71->n)); keep(t71); t71r; }); });
(void)({ const Value t73 = out7_6233; ({ const Value t74[] = {Value(function(w14, "", 2, {}, 2))}; invoke(t73, NM(21), SITE(34), t74, uint32_t(1)); }); });
}
} }
}
return out7_6233;
}
// function 586
Value w13(const Call& c) { (void)c;   const double a2_6251 = num(c.fn->held_()[0]); const double b_6252 = num(c.fn->held_()[1]);  Value o_6261 = c[0]; 
return Value((less(get(o_6261, NM(0), SITE(61)), Value(a2_6251), 2) || less(get(o_6261, NM(0), SITE(62)), Value(b_6252), 1)));
}
// dressed 7377
Value f34(Value land_6410, Value n3_6411, Value q2_6412) { Globals& G = *now_; if (missing(q2_6412)) q2_6412 = Value(object()); 
Value P14_6413 = ({ const Value t309 = get(land_6410, NM(101), SITE(231)); truthy(t309) ? t309 : Value(object()); }); bool hot3_6416 = less(({ const Value t310 = get(q2_6412, NM(70), SITE(232)); !t310.none() ? t310 : Value(15.0); }), Value(21.0), 1); bool cold3_6417 = less(({ const Value t311 = get(q2_6412, NM(70), SITE(233)); !t311.none() ? t311 : Value(15.0); }), Value(8.0), 0); bool she_6418 = (Jmod(num(n3_6411), 2.0) == 1.0); bool kid3_6419 = (Jmod(num(n3_6411), 8.0) == 7.0); bool old2_6420 = (Jmod(num(n3_6411), 8.0) == 4.0);
Value o_6421 = made(SHAPE(8), {f36((kid3_6419 ? G.BRIGHT_220 : ({ const Value t312 = get(P14_6413, NM(109), SITE(234)); truthy(t312) ? t312 : G.TOP_216; })), 1.0, n3_6411, land_6410), f36(({ const Value t313 = get(P14_6413, NM(103), SITE(235)); truthy(t313) ? t313 : G.LEGS_217; }), 2.0, n3_6411, land_6410), (old2_6420 ? TX(50) : f36(({ const Value t314 = get(P14_6413, NM(104), SITE(236)); truthy(t314) ? t314 : G.HAIR_218; }), 3.0, n3_6411, land_6410)), f36(({ const Value t315 = get(P14_6413, NM(105), SITE(237)); truthy(t315) ? t315 : G.SKIN_219; }), 4.0, n3_6411, land_6410), f36(listed({TX(51), TX(52), TX(53)}), 5.0, n3_6411, land_6410), Value((kid3_6419 ? 0.66 : ((she_6418 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f35(6.0, n3_6411, land_6410))))))), Value(she_6418)});
if (she_6418) {
{
(void)({ const double t316 = 1.0; put(o_6421, (less(f35(7.0, n3_6411, land_6410), Value(0.4), 0) ? TX(54) : (less(f35(7.0, n3_6411, land_6410), Value(0.7), 0) ? TX(55) : TX(56))), Value(t316)); t316; });
if ((({ Value t317 = f35(8.0, n3_6411, land_6410); less(t317, Value((equal(get(land_6410, NM(1), SITE(238)), TX(57)) ? 0.75 : 0.4)), 0); }) && !kid3_6419)) {
{
(void)({ const double t318 = (0.6 + (0.35 * num(f35(9.0, n3_6411, land_6410)))); set(o_6421, NM(110), Value(t318), SITE(239)); t318; });
(void)({ const Value t319 = ((equal(get(land_6410, NM(1), SITE(241)), TX(57)) || hot3_6416) ? f36(G.BRIGHT_220, 10.0, n3_6411, land_6410) : get(o_6421, NM(103), SITE(240))); set(o_6421, NM(103), t319, SITE(242)); t319; });
}
}
}
} else {
if ((less(f35(7.0, n3_6411, land_6410), Value(0.2), 0) && !kid3_6419)) {
(void)({ const double t320 = 1.0; set(o_6421, NM(111), Value(t320), SITE(243)); t320; });
}
}
if ((hot3_6416 && !old2_6420)) {
{
(void)({ const double t321 = 1.0; set(o_6421, NM(112), Value(t321), SITE(244)); t321; });
if ((!truthy(get(o_6421, NM(110), SITE(245))) && less(f35(11.0, n3_6411, land_6410), Value(0.45), 0))) {
(void)({ const double t322 = 1.0; set(o_6421, NM(113), Value(t322), SITE(246)); t322; });
}
}
}
if (cold3_6417) {
{
(void)({ const double t323 = 0.25; set(o_6421, NM(114), Value(t323), SITE(247)); t323; });
if (less(f35(12.0, n3_6411, land_6410), Value(0.6), 0)) {
{
(void)({ const double t324 = 3.0; set(o_6421, NM(115), Value(t324), SITE(248)); t324; });
(void)({ const Value t325 = f36(G.BRIGHT_220, 13.0, n3_6411, land_6410); set(o_6421, NM(116), t325, SITE(249)); t325; });
}
}
}
} else {
if (less(f35(12.0, n3_6411, land_6410), Value(0.22), 0)) {
{
(void)({ const double t326 = ((equal(get(land_6410, NM(1), SITE(250)), TX(58)) && less(f35(14.0, n3_6411, land_6410), Value(0.5), 0)) ? 6.0 : (less(f35(14.0, n3_6411, land_6410), Value(0.6), 0) ? 1.0 : 2.0)); set(o_6421, NM(115), Value(t326), SITE(251)); t326; });
(void)({ const Value t327 = (equal(get(o_6421, NM(115), SITE(252)), Value(6.0)) ? TX(59) : f36(G.BRIGHT_220, 13.0, n3_6411, land_6410)); set(o_6421, NM(116), t327, SITE(253)); t327; });
}
}
}
if ((less(f35(15.0, n3_6411, land_6410), Value(0.3), 0) && !kid3_6419)) {
{
(void)({ const double t328 = 1.0; set(o_6421, NM(117), Value(t328), SITE(254)); t328; });
(void)({ const Value t329 = f36(G.TOP_216, 16.0, n3_6411, land_6410); set(o_6421, NM(118), t329, SITE(255)); t329; });
}
}
if (less(f35(17.0, n3_6411, land_6410), Value(0.22), 0)) {
{
(void)({ const Value t330 = f36(G.TOP_216, 18.0, n3_6411, land_6410); set(o_6421, NM(119), t330, SITE(256)); t330; });
(void)({ const Value t331 = TX(60); set(o_6421, NM(10), t331, SITE(257)); t331; });
}
}
if ((less(({ const Value t332 = get(q2_6412, NM(69), SITE(258)); truthy(t332) ? t332 : Value(0.0); }), Value(0.25), 1) && less(f35(19.0, n3_6411, land_6410), Value(0.62), 0))) {
{
(void)({ const double t333 = 1.0; set(o_6421, NM(120), Value(t333), SITE(259)); t333; });
(void)({ const Value t334 = TX(61); set(o_6421, NM(10), t334, SITE(260)); t334; });
(void)({ const Value t335 = f36(listed({TX(62), TX(63), TX(64), TX(65), TX(66)}), 20.0, n3_6411, land_6410); set(o_6421, NM(121), t335, SITE(261)); t335; });
}
}
return o_6421;
}
// function 10226
Value w179(const Call& c) { Globals& G = *now_; (void)c;     Value k_7666 = c[0]; 
return Value(!truthy(({ const Value t2363 = G.RHINE_368; ({ const Value t2364[] = {k_7666}; invoke(t2363, NM(241), SITE(1544), t2364, uint32_t(1)); }); })));
}
// open_ 16872
Value f287(Value sights8_8367, Value seen2_8366, Box* x2_8540, Value was_8368, Value put__8369) { 
Value l_8547 = ({ const Value t4382 = sights8_8367; ({ const Value t4383[] = {Value(function(w288, "", 1, {seen2_8366, Value(reinterpret_cast<uint64_t>(x2_8540), 0), put__8369}, 2))}; invoke(t4382, NM(4), SITE(2795), t4383, uint32_t(1)); }); }); Value n4_8548 = ({ const Value t4384 = l_8547; ({ const Value t4385[] = {Value(function(w289, "", 1, {was_8368}, 2))}; invoke(t4384, NM(4), SITE(2796), t4385, uint32_t(1)); }); });
return (truthy(lengthOf(n4_8548, SITE(2797))) ? n4_8548 : l_8547);
}
// function 16961
Value w304(const Call& c) { (void)c;   const Value base9_8372 = c.fn->held_()[0]; const Value cuts_8375 = c.fn->held_()[1];  Value x2_8590 = c[0]; 
Value v_8591 = ({ const Value t4412 = base9_8372; truthy(t4412) ? t4412 : Value(999.0); });
for (Walk t4413(cuts_8375); t4413.next();) { const Value t4414 = listOf(t4413.now()); Value a2_8592 = element(t4414, 0.0); Value q2_8593 = element(t4414, 1.0); Value b_8594 = element(t4414, 2.0);
if ((less(x2_8590, a2_8592, 3) && less(x2_8590, b_8594, 0))) {
(void)(v_8591 = Value(Jmin(num(v_8591), num(q2_8593))));
}
}
return (equal(v_8591, Value(999.0)) ? Value(0.0) : v_8591);
}
// rider 17545
Value f412(Value c2_9047, Value o_9048, Value T4_9049, Value ink_9050, double w_9051, double m3_9052) { Globals& G = *now_; 
Value R3_9053 = ({ Value t5140 = G.RIDER_558; element(t5140, get(o_9048, NM(107), SITE(3362))); });
if (truthy(({ const bool t5141 = !truthy(R3_9053); t5141 ? Value(t5141) : get(o_9048, NM(514), SITE(3363)); }))) {
return undefined;
}
double id_9054 = double(i32(num(get(o_9048, NM(1), SITE(3364)))) | i32(0.0)); double turn4_9055 = ((-num(({ const Value t5142 = get(o_9048, NM(516), SITE(3365)); truthy(t5142) ? t5142 : Value(0.0); }))) * 1.1); Value sk_9056 = ({ const Value t5143[] = {({ Value t5147 = G.SKIN2_542; element(t5147, ({ const Value t5144[] = {({ const Value t5146 = ({ Value t5145 = G.LOOK2_549; element(t5145, get(o_9048, NM(351), SITE(3366))); }); truthy(t5146) ? t5146 : get(G.LOOK2_549, NM(511), SITE(3367)); }), Value(id_9054), Value(1.0)}; call(G.of_541, undefined, t5144, uint32_t(3)); })); })}; call(T4_9049, undefined, t5143, uint32_t(1)); }); Value jac_9057 = ({ const Value t5148[] = {(truthy(get(R3_9053, NM(240), SITE(3368))) ? ({ const Value t5149[] = {listed({TX(224), TX(225), TX(226), TX(227), TX(228), TX(229)}), Value(id_9054), Value(2.0)}; call(G.of_541, undefined, t5149, uint32_t(3)); }) : ({ const Value t5150[] = {G.JACKET_545, Value(id_9054), Value(2.0)}; call(G.of_541, undefined, t5150, uint32_t(3)); }))}; call(T4_9049, undefined, t5148, uint32_t(1)); }); Value leg3_9058 = ({ const Value t5151[] = {(truthy(get(R3_9053, NM(240), SITE(3369))) ? TX(230) : ({ const Value t5152[] = {G.LEGS2_547, Value(id_9054), Value(3.0)}; call(G.of_541, undefined, t5152, uint32_t(3)); }))}; call(T4_9049, undefined, t5151, uint32_t(1)); }); Value foot7_9059 = ({ const Value t5153[] = {TX(231)}; call(T4_9049, undefined, t5153, uint32_t(1)); }); bool big3_9060 = (m3_9052 > 8.0);



if (truthy(get(R3_9053, NM(517), SITE(3370)))) {
{
(void)f415(M_PI, Value(true), R3_9053, leg3_9058, sk_9056, foot7_9059, turn4_9055, c2_9047, big3_9060, ink_9050, w_9051);
(void)f416(0.03, R3_9053, jac_9057, sk_9056, T4_9049, c2_9047, big3_9060, ink_9050, w_9051);
}
}
(void)f413(listed({get(R3_9053, NM(518), SITE(3371)), listed({Value((num(element(get(R3_9053, NM(519), SITE(3372)), 0.0)) - 0.02)), Value((num(element(get(R3_9053, NM(519), SITE(3373)), 1.0)) - 0.06))})}), 0.23, jac_9057, c2_9047, big3_9060, ink_9050, w_9051);
if (truthy(get(R3_9053, NM(517), SITE(3374)))) {
{
const Value t5154 = listOf(listed({f414(0.0, R3_9053, turn4_9055), f414(M_PI, R3_9053, turn4_9055)})); Value a2_9082 = element(t5154, 0.0); Value b_9083 = element(t5154, 1.0);
(void)({ const Value t5156 = ({ const Value t5155[] = {TX(232)}; call(T4_9049, undefined, t5155, uint32_t(1)); }); set(c2_9047, NM(131), t5156, SITE(3375)); t5156; });
(void)({ const Value t5158 = ({ const Value t5157[] = {Value(0.03), Value(w_9051)}; call(G.max_536, undefined, t5157, uint32_t(2)); }); set(c2_9047, NM(135), t5158, SITE(3376)); t5158; });
(void)({ const Value t5159[] = {c2_9047, listed({a2_9082, b_9083})}; call(G.line2_548, undefined, t5159, uint32_t(2)); });
(void)({ const Value t5160 = c2_9047; invoke(t5160, NM(136), SITE(3377), nullptr, uint32_t(0)); });
}
}
(void)f415(0.0, undefined, R3_9053, leg3_9058, sk_9056, foot7_9059, turn4_9055, c2_9047, big3_9060, ink_9050, w_9051);
double lean5_9065 = ({ Value t5161 = element(get(R3_9053, NM(519), SITE(3378)), 0.0); (num(t5161) - num(element(get(R3_9053, NM(518), SITE(3379)), 0.0))); }); Value hx7_9066 = add(add(element(get(R3_9053, NM(519), SITE(3380)), 0.0), Value(0.05)), Value((lean5_9065 * 0.22))); Value hy2_9067 = add(element(get(R3_9053, NM(519), SITE(3381)), 1.0), Value(0.16));
(void)({ Value t5162 = listed({listed({element(get(R3_9053, NM(519), SITE(3382)), 0.0), Value((num(element(get(R3_9053, NM(519), SITE(3383)), 1.0)) - 0.02))}), listed({hx7_9066, Value((num(hy2_9067) - 0.06))})}); f413(t5162, 0.09, (less(get(R3_9053, NM(520), SITE(3384)), Value(1.0), 1) ? jac_9057 : sk_9056), c2_9047, big3_9060, ink_9050, w_9051); });
(void)({ const double t5163 = w_9051; set(c2_9047, NM(135), Value(t5163), SITE(3385)); t5163; });
(void)({ const Value t5164 = ink_9050; set(c2_9047, NM(131), t5164, SITE(3386)); t5164; });
if (less(get(R3_9053, NM(520), SITE(3387)), Value(1.0), 1)) {
{
(void)({ const Value t5167 = ({ const Value t5165[] = {({ const Value t5166[] = {G.HELM_546, Value(id_9054), Value(4.0)}; call(G.of_541, undefined, t5166, uint32_t(3)); })}; call(T4_9049, undefined, t5165, uint32_t(1)); }); set(c2_9047, NM(49), t5167, SITE(3388)); t5167; });
(void)({ const Value t5168 = c2_9047; invoke(t5168, NM(132), SITE(3389), nullptr, uint32_t(0)); });
(void)({ const Value t5169 = c2_9047; ({ const Value t5170[] = {add(hx7_9066, Value(0.01)), add(hy2_9067, Value(0.02)), Value(0.145), Value(0.138), Value((-0.1)), Value(0.0), Value(G.TAU11_534)}; invoke(t5169, NM(133), SITE(3390), t5170, uint32_t(7)); }); });
(void)({ const Value t5171 = c2_9047; invoke(t5171, NM(134), SITE(3391), nullptr, uint32_t(0)); });
if (big3_9060) {
(void)({ const Value t5172 = c2_9047; invoke(t5172, NM(136), SITE(3392), nullptr, uint32_t(0)); });
}
(void)({ const Value t5174 = ({ const Value t5173[] = {TX(233)}; call(T4_9049, undefined, t5173, uint32_t(1)); }); set(c2_9047, NM(49), t5174, SITE(3393)); t5174; });
(void)({ const Value t5175 = c2_9047; invoke(t5175, NM(132), SITE(3394), nullptr, uint32_t(0)); });
(void)({ const Value t5176 = c2_9047; ({ const Value t5177[] = {add(hx7_9066, Value(0.03)), add(hy2_9067, Value(0.07))}; invoke(t5176, NM(139), SITE(3395), t5177, uint32_t(2)); }); });
(void)({ const Value t5178 = c2_9047; ({ const Value t5179[] = {add(hx7_9066, Value(0.15)), add(hy2_9067, Value(0.06))}; invoke(t5178, NM(138), SITE(3396), t5179, uint32_t(2)); }); });
(void)({ const Value t5180 = c2_9047; ({ const Value t5181[] = {add(hx7_9066, Value(0.17)), hy2_9067, add(hx7_9066, Value(0.14)), Value((num(hy2_9067) - 0.035))}; invoke(t5180, NM(322), SITE(3397), t5181, uint32_t(4)); }); });
(void)({ const Value t5182 = c2_9047; ({ const Value t5183[] = {add(hx7_9066, Value(0.05)), Value((num(hy2_9067) - 0.02))}; invoke(t5182, NM(138), SITE(3398), t5183, uint32_t(2)); }); });
(void)({ const Value t5184 = c2_9047; invoke(t5184, NM(134), SITE(3399), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t5185 = sk_9056; set(c2_9047, NM(49), t5185, SITE(3400)); t5185; });
(void)({ const Value t5186 = c2_9047; invoke(t5186, NM(132), SITE(3401), nullptr, uint32_t(0)); });
(void)({ const Value t5187 = c2_9047; ({ const Value t5188[] = {add(hx7_9066, Value(0.01)), hy2_9067, Value(0.1), Value(0.12), Value((-0.1)), Value(0.0), Value(G.TAU11_534)}; invoke(t5187, NM(133), SITE(3402), t5188, uint32_t(7)); }); });
(void)({ const Value t5189 = c2_9047; invoke(t5189, NM(134), SITE(3403), nullptr, uint32_t(0)); });
if (big3_9060) {
(void)({ const Value t5190 = c2_9047; invoke(t5190, NM(136), SITE(3404), nullptr, uint32_t(0)); });
}
Value hat3_9084 = ({ const Value t5192 = get(R3_9053, NM(520), SITE(3405)); truthy(t5192) ? t5192 : Value(less(({ const Value t5191[] = {Value(id_9054), Value(58.0)}; call(G.hash_29, undefined, t5191, uint32_t(2)); }), Value(0.5), 0)); });
(void)({ const Value t5196 = ({ const Value t5193[] = {(truthy(hat3_9084) ? ({ const Value t5194[] = {G.HELM_546, Value(id_9054), Value(4.0)}; call(G.of_541, undefined, t5194, uint32_t(3)); }) : ({ const Value t5195[] = {G.HAIR2_543, Value(id_9054), Value(3.0)}; call(G.of_541, undefined, t5195, uint32_t(3)); }))}; call(T4_9049, undefined, t5193, uint32_t(1)); }); set(c2_9047, NM(49), t5196, SITE(3406)); t5196; });
(void)({ const Value t5197 = c2_9047; invoke(t5197, NM(132), SITE(3407), nullptr, uint32_t(0)); });
if (truthy(hat3_9084)) {
{
(void)({ const Value t5198 = c2_9047; ({ const Value t5199[] = {Value((num(hx7_9066) - 0.015)), add(hy2_9067, Value(0.045)), Value(0.14), Value(0.095), Value((-0.12)), Value(0.0), Value(M_PI)}; invoke(t5198, NM(133), SITE(3408), t5199, uint32_t(7)); }); });
(void)({ const Value t5200 = c2_9047; invoke(t5200, NM(137), SITE(3409), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t5201 = c2_9047; ({ const Value t5202[] = {Value((num(hx7_9066) - 0.01)), add(hy2_9067, Value(0.02)), Value(0.115), Value(0.35), Value((M_PI * 1.2))}; invoke(t5201, NM(146), SITE(3410), t5202, uint32_t(5)); }); });
}
(void)({ const Value t5203 = c2_9047; invoke(t5203, NM(134), SITE(3411), nullptr, uint32_t(0)); });
if (truthy(({ const bool t5204 = big3_9060; !t5204 ? Value(t5204) : hat3_9084; }))) {
(void)({ const Value t5205 = c2_9047; invoke(t5205, NM(136), SITE(3412), nullptr, uint32_t(0)); });
}
}
}
(void)f416(0.0, R3_9053, jac_9057, sk_9056, T4_9049, c2_9047, big3_9060, ink_9050, w_9051);
if (less(get(o_9048, NM(521), SITE(3413)), Value(0.0), 1)) {
{
Value a2_9085 = listed({element(get(R3_9053, NM(519), SITE(3414)), 0.0), Value((num(element(get(R3_9053, NM(519), SITE(3415)), 1.0)) - 0.05))});
(void)f413(listed({a2_9085, listed({add(element(a2_9085, 0.0), Value(0.2)), add(element(a2_9085, 1.0), Value(0.16))}), listed({({ Value t5208 = add(element(a2_9085, 0.0), Value(0.26)); add(t5208, Value((0.05 * num(({ const Value t5206[] = {Value((num(({ const Value t5207 = get(o_9048, NM(94), SITE(3416)); truthy(t5207) ? t5207 : Value(0.0); })) * 9.0))}; call(G.sin_539, undefined, t5206, uint32_t(1)); }))))); }), add(element(a2_9085, 1.0), Value(0.44))})}), 0.085, jac_9057, c2_9047, big3_9060, ink_9050, w_9051);
}
}
return undefined;
}
// function 23412
Value w621(const Call& c) { Globals& G = *now_; (void)c;   const Value base9_9847 = c.fn->held_()[0]; Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_9830 = c.fn->held_()[2]; const bool fine_9839 = truthy(c.fn->held_()[3]); const Value suit2_9844 = c.fn->held_()[4]; const Value pat_9848 = c.fn->held_()[5]; const Value other2_9849 = c.fn->held_()[6]; const Value id_9836 = c.fn->held_()[7]; const Value o_9829 = c.fn->held_()[8]; const double drop2_9871 = num(c.fn->held_()[9]); const bool close3_9841 = truthy(c.fn->held_()[10]); const double m3_9833 = num(c.fn->held_()[11]);   
(void)({ const Value t8336 = base9_9847; set(c2_9824->v, NM(49), t8336, SITE(5414)); t8336; });
(void)({ const Value t8337 = c2_9824->v; ({ const Value t8338[] = {get(q2_9830, NM(766), SITE(5415))}; invoke(t8337, NM(134), SITE(5416), t8338, uint32_t(1)); }); });
if (truthy(get(q2_9830, NM(16), SITE(5417)))) {
{
(void)f613(q2_9830, c2_9824);
(void)({ const Value t8339 = c2_9824->v; invoke(t8339, NM(134), SITE(5418), nullptr, uint32_t(0)); });
}
}
if ((fine_9839 && !truthy(suit2_9844))) {
{
Value l_10095 = element(G.PAT_730, pat_9848);
if (truthy(({ const Value t8341 = ({ const Value t8340 = l_10095; truthy(t8340) ? t8340 : get(q2_9830, NM(767), SITE(5419)); }); truthy(t8341) ? t8341 : get(q2_9830, NM(768), SITE(5420)); }))) {
{
(void)({ const Value t8342 = c2_9824->v; invoke(t8342, NM(54), SITE(5421), nullptr, uint32_t(0)); });
(void)({ const Value t8343 = c2_9824->v; ({ const Value t8344[] = {get(q2_9830, NM(766), SITE(5422))}; invoke(t8343, NM(254), SITE(5423), t8344, uint32_t(1)); }); });
if (truthy(l_10095)) {
{
(void)({ Value t8347 = c2_9824->v; ({ const Value t8346 = ((equal(pat_9848, TX(477)) || equal(pat_9848, TX(478))) ? ({ const Value t8345[] = {base9_9847, other2_9849, Value(0.8)}; call(G.blend2_702, undefined, t8345, uint32_t(3)); }) : other2_9849); set(t8347, NM(49), t8346, SITE(5424)); t8346; }); });
if (truthy(get(q2_9830, NM(724), SITE(5425)))) {
(void)({ Value t8351 = c2_9824->v; ({ const Value t8350 = ({ const Value t8348[] = {({ const Value t8349[] = {base9_9847, TX(479), Value(0.3)}; call(G.blend2_702, undefined, t8349, uint32_t(3)); }), other2_9849, Value(0.12)}; call(G.blend2_702, undefined, t8348, uint32_t(3)); }); set(t8351, NM(49), t8350, SITE(5426)); t8350; }); });
}
(void)({ const Value t8352 = c2_9824->v; ({ const Value t8353[] = {element(l_10095, ({ const Value t8354[] = {Value(({ Value t8356 = ({ const Value t8355[] = {id_9836, Value(43.0)}; call(G.hash_29, undefined, t8355, uint32_t(2)); }); (num(t8356) * num(lengthOf(l_10095, SITE(5427)))); }))}; call(G.floor_696, undefined, t8354, uint32_t(1)); }))}; invoke(t8352, NM(134), SITE(5428), t8353, uint32_t(1)); }); });
}
}
if (truthy(get(q2_9830, NM(768), SITE(5429)))) {
{
(void)({ const Value t8357 = TX(480); set(c2_9824->v, NM(49), t8357, SITE(5430)); t8357; });
(void)({ const Value t8358 = c2_9824->v; ({ const Value t8359[] = {element(get(G.PAT_730, NM(768), SITE(5431)), 0.0)}; invoke(t8358, NM(134), SITE(5432), t8359, uint32_t(1)); }); });
}
}
if (truthy(get(q2_9830, NM(767), SITE(5433)))) {
{
(void)({ const Value t8360 = c2_9824->v; invoke(t8360, NM(132), SITE(5434), nullptr, uint32_t(0)); });
(void)({ const Value t8361 = c2_9824->v; ({ const Value t8362[] = {Value((-0.64)), Value(0.84), Value(0.1), Value(0.15), Value(0.2), Value(0.0), Value(G.TAU15_687)}; invoke(t8361, NM(133), SITE(5435), t8362, uint32_t(7)); }); });
(void)({ Value t8367 = c2_9824->v; ({ const Value t8366 = (truthy(get(o_9829, NM(255), SITE(5439))) ? ({ const Value t8363 = o_9829; ({ const Value t8364[] = {get(q2_9830, NM(767), SITE(5436))}; invoke(t8363, NM(255), SITE(5437), t8364, uint32_t(1)); }); }) : ({ const Value t8365[] = {base9_9847, get(q2_9830, NM(767), SITE(5438)), Value(0.8)}; call(G.blend2_702, undefined, t8365, uint32_t(3)); })); set(t8367, NM(49), t8366, SITE(5440)); t8366; }); });
(void)({ const Value t8368 = c2_9824->v; invoke(t8368, NM(134), SITE(5441), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8369 = c2_9824->v; invoke(t8369, NM(61), SITE(5442), nullptr, uint32_t(0)); });
}
}
}
}
if (fine_9839) {
{
Value G14_10096 = ({ const Value t8370 = c2_9824->v; ({ const Value t8371[] = {Value(0.0), Value((1.05 - drop2_9871)), Value(0.0), Value(0.12)}; invoke(t8370, NM(225), SITE(5443), t8371, uint32_t(4)); }); });
(void)({ const Value t8372 = G14_10096; ({ const Value t8373[] = {Value(0.0), TX(481)}; invoke(t8372, NM(226), SITE(5444), t8373, uint32_t(2)); }); });
(void)({ const Value t8374 = G14_10096; ({ const Value t8375[] = {Value(0.3), TX(482)}; invoke(t8374, NM(226), SITE(5445), t8375, uint32_t(2)); }); });
(void)({ const Value t8376 = G14_10096; ({ const Value t8377[] = {Value(0.42), TX(444)}; invoke(t8376, NM(226), SITE(5446), t8377, uint32_t(2)); }); });
(void)({ const Value t8378 = G14_10096; ({ const Value t8379[] = {Value(1.0), TX(483)}; invoke(t8378, NM(226), SITE(5447), t8379, uint32_t(2)); }); });
(void)({ const Value t8380 = G14_10096; set(c2_9824->v, NM(49), t8380, SITE(5448)); t8380; });
(void)({ const Value t8381 = c2_9824->v; ({ const Value t8382[] = {get(q2_9830, NM(766), SITE(5449))}; invoke(t8381, NM(134), SITE(5450), t8382, uint32_t(1)); }); });
}
}
if (close3_9841) {
{
(void)({ const Value t8383 = TX(484); set(c2_9824->v, NM(131), t8383, SITE(5451)); t8383; });
(void)({ Value t8386 = c2_9824->v; ({ const Value t8385 = ({ const Value t8384[] = {Value(0.011), Value((0.7 / m3_9833))}; call(G.max3_691, undefined, t8384, uint32_t(2)); }); set(t8386, NM(135), t8385, SITE(5452)); t8385; }); });
(void)({ const Value t8387 = c2_9824->v; invoke(t8387, NM(132), SITE(5453), nullptr, uint32_t(0)); });
(void)({ const Value t8388 = c2_9824->v; ({ const Value t8389[] = {add(element(get(q2_9830, NM(518), SITE(5454)), 0.0), Value(0.2)), Value((num(element(get(q2_9830, NM(518), SITE(5455)), 1.0)) - 0.14))}; invoke(t8388, NM(139), SITE(5456), t8389, uint32_t(2)); }); });
(void)({ const Value t8390 = c2_9824->v; ({ const Value t8391[] = {add(element(get(q2_9830, NM(518), SITE(5457)), 0.0), Value(0.2)), add(element(get(q2_9830, NM(518), SITE(5458)), 1.0), Value(0.06)), add(element(get(q2_9830, NM(518), SITE(5459)), 0.0), Value(0.08)), add(element(get(q2_9830, NM(518), SITE(5460)), 1.0), Value(0.12))}; invoke(t8390, NM(322), SITE(5461), t8391, uint32_t(4)); }); });
(void)({ const Value t8392 = c2_9824->v; ({ const Value t8393[] = {Value((num(element(get(q2_9830, NM(733), SITE(5462)), 0.0)) - 0.13)), add(element(get(q2_9830, NM(733), SITE(5463)), 1.0), Value(0.06))}; invoke(t8392, NM(139), SITE(5464), t8393, uint32_t(2)); }); });
(void)({ const Value t8394 = c2_9824->v; ({ const Value t8395[] = {Value((num(element(get(q2_9830, NM(733), SITE(5465)), 0.0)) - 0.1)), add(element(get(q2_9830, NM(733), SITE(5466)), 1.0), Value(0.24)), add(element(get(q2_9830, NM(733), SITE(5467)), 0.0), Value(0.02)), add(element(get(q2_9830, NM(733), SITE(5468)), 1.0), Value(0.34))}; invoke(t8394, NM(322), SITE(5469), t8395, uint32_t(4)); }); });
if (!truthy(get(q2_9830, NM(744), SITE(5470)))) {
{
(void)({ const Value t8396 = c2_9824->v; ({ const Value t8397[] = {Value((num(element(get(q2_9830, NM(733), SITE(5471)), 0.0)) - 0.16)), Value((num(element(get(q2_9830, NM(733), SITE(5472)), 1.0)) - 0.06))}; invoke(t8396, NM(139), SITE(5473), t8397, uint32_t(2)); }); });
(void)({ const Value t8398 = c2_9824->v; ({ const Value t8399[] = {Value(0.0), Value((num(element(get(q2_9830, NM(733), SITE(5474)), 1.0)) - 0.06)), add(element(get(q2_9830, NM(518), SITE(5475)), 0.0), Value(0.26)), add(element(get(q2_9830, NM(733), SITE(5476)), 1.0), Value(0.04))}; invoke(t8398, NM(322), SITE(5477), t8399, uint32_t(4)); }); });
}
}
(void)({ const Value t8400 = c2_9824->v; invoke(t8400, NM(136), SITE(5478), nullptr, uint32_t(0)); });
if (truthy(get(q2_9830, NM(744), SITE(5479)))) {
{
(void)({ const Value t8401 = c2_9824->v; invoke(t8401, NM(132), SITE(5480), nullptr, uint32_t(0)); });
{ double i_10097 = 0.0;
for (; (i_10097 < 26.0); (i_10097 = (i_10097 + 1.0))) {
{
double X_10098 = ((-0.56) + (1.08 * num(({ const Value t8403[] = {Value(9.0), Value(i_10097)}; call(G.hash_29, undefined, t8403, uint32_t(2)); })))); double Y_10099 = (0.5 + (0.5 * num(({ const Value t8404[] = {Value(11.0), Value(i_10097)}; call(G.hash_29, undefined, t8404, uint32_t(2)); })))); double r_10100 = 0.034;
(void)({ const Value t8405 = c2_9824->v; ({ const Value t8406[] = {Value((X_10098 - r_10100)), Value(Y_10099)}; invoke(t8405, NM(139), SITE(5481), t8406, uint32_t(2)); }); });
(void)({ const Value t8407 = c2_9824->v; ({ const Value t8408[] = {Value(X_10098), Value((Y_10099 - (r_10100 * 1.3))), Value((X_10098 + r_10100)), Value(Y_10099)}; invoke(t8407, NM(322), SITE(5482), t8408, uint32_t(4)); }); });
}
} }
(void)({ const Value t8409 = c2_9824->v; invoke(t8409, NM(136), SITE(5483), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9830, NM(769), SITE(5484)))) {
{
(void)({ const Value t8410 = c2_9824->v; invoke(t8410, NM(132), SITE(5485), nullptr, uint32_t(0)); });
{ double i_10101 = 0.0;
for (; (i_10101 < 16.0); (i_10101 = (i_10101 + 1.0))) {
{
double X_10102 = ((-0.75) + (i_10101 * 0.085));
(void)({ const Value t8412 = c2_9824->v; ({ const Value t8413[] = {Value(X_10102), Value((1.0 + (0.02 * num(({ const Value t8414[] = {Value(i_10101), Value(3.0)}; call(G.hash_29, undefined, t8414, uint32_t(2)); })))))}; invoke(t8412, NM(139), SITE(5486), t8413, uint32_t(2)); }); });
(void)({ const Value t8415 = c2_9824->v; ({ const Value t8416[] = {Value((X_10102 - 0.05)), Value((1.06 + ({ double t8418 = (less(get(q2_9830, NM(769), SITE(5487)), Value(1.0), 1) ? 0.07 : 0.0); (t8418 * num(({ const Value t8417[] = {Value(i_10101), Value(4.0)}; call(G.hash_29, undefined, t8417, uint32_t(2)); }))); })))}; invoke(t8415, NM(138), SITE(5488), t8416, uint32_t(2)); }); });
}
} }
(void)({ const Value t8419 = c2_9824->v; invoke(t8419, NM(136), SITE(5489), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// draw 24602
Value w646(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_10363 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_10368 = num(c.fn->held_()[1]);  Value col_10383 = c[0]; Value w_10384 = c[1]; 
(void)({ const Value t9738 = col_10383; set(c2_10363->v, NM(131), t9738, SITE(6290)); t9738; });
(void)({ Value t9741 = c2_10363->v; ({ const Value t9740 = ({ const Value t9739[] = {w_10384, Value((0.6 / m3_10368))}; call(G.max4_742, undefined, t9739, uint32_t(2)); }); set(t9741, NM(135), t9740, SITE(6291)); t9740; }); });
(void)({ const Value t9742 = c2_10363->v; invoke(t9742, NM(136), SITE(6292), nullptr, uint32_t(0)); });
return undefined;
}
// function 27491
Value w773(const Call& c) { (void)c;   const Value c2_11278 = c.fn->held_()[0];   
return ({ const Value t12363 = c2_11278; invoke(t12363, NM(134), SITE(7971), nullptr, uint32_t(0)); });
}
// function 28810
static Sleeper g960(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11839 = c[0]; 
Value o_11840 = ({ const Value t14758 = S37_11839; ({ const Value t14759[] = {({ Obj* t14760 = object(3); copyInto(t14760, ({ const Value t14761 = S37_11839; ({ const Value t14762[] = {TX(16)}; invoke(t14761, NM(877), SITE(9458), t14762, uint32_t(1)); }); })); t14760->put(NM(115), Value(6.0)); t14760->put(NM(116), TX(59)); Value{t14760}; }), TX(35)}; invoke(t14758, NM(888), SITE(9459), t14759, uint32_t(2)); }); });
(void)({ const Value t14763 = TX(915); set(o_11840, NM(10), t14763, SITE(9460)); t14763; });
Value l_11841 = Value(array());
{ double i_11842 = 0.0;
for (; (i_11842 < 9.0); (i_11842 = (i_11842 + 1.0))) {
(void)({ const Value t14765 = l_11841; ({ const Value t14766[] = {({ const Value t14767 = S37_11839; ({ const Value t14768[] = {TX(1011), null, made(SHAPE(196), {({ Value t14769 = add(get(o_11840, NM(0), SITE(9461)), Value(1.0)); add(t14769, Value((i_11842 * 0.42))); }), ({ double t14772 = (num(get(S37_11839, NM(74), SITE(9462))) - 0.1); add(Value(t14772), ({ const Value t14770 = S37_11839; ({ const Value t14771[] = {Value((-0.2)), Value(0.2)}; invoke(t14770, NM(86), SITE(9463), t14771, uint32_t(2)); }); })); }), TX(68), ({ const Value t14773 = S37_11839; ({ const Value t14774[] = {Value(0.9), Value(1.1)}; invoke(t14773, NM(86), SITE(9464), t14774, uint32_t(2)); }); })})}; invoke(t14767, NM(889), SITE(9465), t14768, uint32_t(3)); }); })}; invoke(t14765, NM(5), SITE(9466), t14766, uint32_t(1)); }); });
} }
(void)({ const Value t14775 = S37_11839; ({ const Value t14776[] = {TX(1012), Value((-18.0)), element(l_11841, 5.0)}; invoke(t14775, NM(870), SITE(9467), t14776, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14777 = S37_11839; ({ Arr* t14778 = array(2); t14778->push(({ const Value t14779 = o_11840; ({ const Value t14780[] = {Value((num(get(S37_11839, NM(0), SITE(9468))) - 3.0)), get(S37_11839, NM(74), SITE(9469)), made(SHAPE(169), {Value(0.8)})}; invoke(t14779, NM(886), SITE(9470), t14780, uint32_t(3)); }); })); spread(t14778, ({ const Value t14781 = l_11841; ({ const Value t14782[] = {Value(function(w961, "", 2, {S37_11839}, 2))}; invoke(t14781, NM(41), SITE(9471), t14782, uint32_t(1)); }); })); const Value t14778r = invoke(t14777, NM(232), SITE(9472), t14778->a, uint32_t(t14778->n)); keep(t14778); t14778r; }); })});
(void)(co_await Each{({ const Value t14783 = S37_11839; ({ Arr* t14784 = array(2); t14784->push(({ const Value t14785 = o_11840; ({ const Value t14786[] = {TX(716), Value(5.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t14785, NM(890), SITE(9473), t14786, uint32_t(3)); }); })); spread(t14784, ({ const Value t14787 = l_11841; ({ const Value t14788[] = {Value(function(w962, "", 1, {S37_11839}, 2))}; invoke(t14787, NM(41), SITE(9474), t14788, uint32_t(1)); }); })); const Value t14784r = invoke(t14783, NM(232), SITE(9475), t14784->a, uint32_t(t14784->n)); keep(t14784); t14784r; }); })});
(void)(co_await Each{({ const Value t14789 = S37_11839; ({ Arr* t14790 = array(2); spread(t14790, ({ const Value t14791 = l_11841; ({ const Value t14792[] = {Value(function(w964, "", 1, {S37_11839}, 2))}; invoke(t14791, NM(41), SITE(9476), t14792, uint32_t(1)); }); })); t14790->push(({ const Value t14793 = o_11840; ({ const Value t14794[] = {Value(1.0), made(SHAPE(169), {Value(0.9)})}; invoke(t14793, NM(892), SITE(9477), t14794, uint32_t(2)); }); })); const Value t14790r = invoke(t14789, NM(232), SITE(9478), t14790->a, uint32_t(t14790->n)); keep(t14790); t14790r; }); })});
co_return undefined;
}
Value w960(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g960(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29261
Value w1036(const Call& c) { (void)c;     Value S38_11997 = c[0]; Value i_11998 = c[1]; 
return (truthy(i_11998) ? TX(653) : TX(867));
}
// function 29664
Value w1088(const Call& c) { (void)c;   const Value n3_12107 = c.fn->held_()[0]; const Value l_12108 = c.fn->held_()[1];  Value a2_12124 = c[0]; 
(void)({ const double t16834 = 0.0; set(a2_12124, NM(433), Value(t16834), SITE(10834)); t16834; });
(void)({ const Value t16835 = ((equal(n3_12107, Value(1.0)) || !equal(a2_12124, element(l_12108, 0.0))) ? TX(1123) : TX(1119)); set(a2_12124, NM(10), t16835, SITE(10835)); t16835; });
return undefined;
}
// function 30044
static Sleeper g1114(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_12187 = c.fn->held_()[0]; const Value s2_12184 = c.fn->held_()[1]; const Value S37_12183 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17505 = g_12187; ({ const Value t17506[] = {(less(s2_12184, Value(0.0), 1) ? Value((num(element(get(S37_12183, NM(288), SITE(11296)), 0.0)) - 4.0)) : add(element(get(S37_12183, NM(288), SITE(11297)), 1.0), Value(4.0))), get(g_12187, NM(74), SITE(11298)), made(SHAPE(169), {Value(4.4)})}; invoke(t17505, NM(886), SITE(11299), t17506, uint32_t(3)); }); })});
(void)({ const bool t17507 = true; set(g_12187, NM(896), Value(t17507), SITE(11300)); t17507; });
co_return undefined;
}
Value w1114(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1114(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30941
static Sleeper g1228(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12461 = c[0]; 
Value a2_12462 = ({ const Value t19296 = S37_12461; ({ const Value t19297[] = {({ const Value t19298 = S37_12461; ({ const Value t19299[] = {TX(16), TX(652), TX(653)}; invoke(t19298, NM(887), SITE(12484), t19299, uint32_t(3)); }); }), ({ const Value t19300 = S37_12461; ({ const Value t19301[] = {TX(35), TX(32)}; invoke(t19300, NM(887), SITE(12485), t19301, uint32_t(2)); }); })}; invoke(t19296, NM(888), SITE(12486), t19297, uint32_t(2)); }); });
(void)({ const double t19302 = 2.0; set(a2_12462, NM(115), Value(t19302), SITE(12487)); t19302; });
(void)({ const Value t19303 = TX(1213); set(a2_12462, NM(116), t19303, SITE(12488)); t19303; });
(void)({ const Value t19304 = TX(1214); set(a2_12462, NM(102), t19304, SITE(12489)); t19304; });
(void)(co_await Each{({ const Value t19305 = a2_12462; ({ const Value t19306[] = {get(S37_12461, NM(0), SITE(12490)), get(S37_12461, NM(74), SITE(12491)), made(SHAPE(169), {Value(0.7)})}; invoke(t19305, NM(886), SITE(12492), t19306, uint32_t(3)); }); })});
{ double i_12464 = 0.0;
for (; (i_12464 < 4.0); (i_12464 = (i_12464 + 1.0))) {
{
(void)(co_await Each{({ const Value t19308 = a2_12462; ({ const Value t19309[] = {TX(941), ({ const Value t19310 = S37_12461; ({ const Value t19311[] = {Value(5.0), Value(10.0)}; invoke(t19310, NM(86), SITE(12493), t19311, uint32_t(2)); }); }), made(SHAPE(171), {Value((truthy(({ const Value t19312 = S37_12461; ({ const Value t19313[] = {Value(0.5)}; invoke(t19312, NM(571), SITE(12494), t19313, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t19308, NM(890), SITE(12495), t19309, uint32_t(3)); }); })});
if (truthy(({ const Value t19314 = S37_12461; ({ const Value t19315[] = {Value(0.5)}; invoke(t19314, NM(571), SITE(12496), t19315, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19316 = a2_12462; ({ const Value t19317[] = {TX(901), Value(4.0), made(SHAPE(92), {TX(1194)})}; invoke(t19316, NM(890), SITE(12497), t19317, uint32_t(3)); }); })});
}
}
} }
Value b_12463 = ({ const Value t19318 = S37_12461; ({ const Value t19319[] = {TX(925), TX(35)}; invoke(t19318, NM(888), SITE(12498), t19319, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19320 = b_12463; ({ const Value t19321[] = {Value((num(get(S37_12461, NM(0), SITE(12499))) - 1.0)), get(S37_12461, NM(74), SITE(12500)), made(SHAPE(179), {Value(true)})}; invoke(t19320, NM(886), SITE(12501), t19321, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19322 = S37_12461; ({ const Value t19323[] = {({ const Value t19324 = a2_12462; ({ const Value t19325[] = {TX(452), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t19324, NM(890), SITE(12502), t19325, uint32_t(3)); }); }), ({ const Value t19326 = b_12463; ({ const Value t19327[] = {TX(452), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t19326, NM(890), SITE(12503), t19327, uint32_t(3)); }); })}; invoke(t19322, NM(232), SITE(12504), t19323, uint32_t(2)); }); })});
(void)({ const Value t19328 = S37_12461; ({ const Value t19329[] = {({ const Value t19330 = b_12463; ({ const Value t19331[] = {Value((-1.0))}; invoke(t19330, NM(892), SITE(12505), t19331, uint32_t(1)); }); })}; invoke(t19328, NM(283), SITE(12506), t19329, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19332 = a2_12462; ({ const Value t19333[] = {Value(0.0), made(SHAPE(169), {Value(0.7)})}; invoke(t19332, NM(892), SITE(12507), t19333, uint32_t(2)); }); })});
co_return undefined;
}
Value w1228(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1228(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31468
Value w1286(const Call& c) { (void)c;   const Value S37_12641 = c.fn->held_()[0];  Value q2_12648 = c[0]; 
(void)({ const bool t20503 = true; set(q2_12648, NM(896), Value(t20503), SITE(13247)); t20503; });
(void)({ const Value t20504 = S37_12641; ({ const Value t20505[] = {TX(78), get(q2_12648, NM(0), SITE(13248)), get(q2_12648, NM(74), SITE(13249)), Value(90.0), made(SHAPE(257), {get(q2_12648, NM(148), SITE(13250)), get(q2_12648, NM(121), SITE(13251))})}; invoke(t20504, NM(901), SITE(13252), t20505, uint32_t(5)); }); });
return undefined;
}
// draw 34605
Value f1412(Value K_13115, Value a2_13116, Value x_13117, Value y_13118, double m3_13119) { Globals& G = *now_; 
double roof4_13120 = (equal(({ Value t22575; t22575 = ({ const Value t22577 = ({ const Value t22576 = get(K_13115, NM(839), SITE(14627)); if (t22576.none()) goto L22574; get(t22576, NM(897), SITE(14628)); }); if (t22577.none()) goto L22574; get(t22577, NM(9), SITE(14629)); }); L22574: t22575; }), TX(17)) ? ({ double t22564 = ({ Value t22562 = ({ const Value t22559[] = {Value(((17.0 - num(({ const Value t22560[] = {get(a2_13116, NM(0), SITE(14619))}; call(G.abs7_975, undefined, t22560, uint32_t(1)); }))) / 4.0))}; call(G.clamp5_979, undefined, t22559, uint32_t(1)); }); (num(t22562) * num(({ const Value t22561[] = {Value(((25.0 - num(get(a2_13116, NM(74), SITE(14620)))) / 2.0))}; call(G.clamp5_979, undefined, t22561, uint32_t(1)); }))); }); (t22564 * num(({ const Value t22563[] = {Value(((num(get(a2_13116, NM(74), SITE(14621))) - 12.4) / 2.0))}; call(G.clamp5_979, undefined, t22563, uint32_t(1)); }))); }) : (equal(({ Value t22571; t22571 = ({ const Value t22573 = ({ const Value t22572 = get(K_13115, NM(839), SITE(14624)); if (t22572.none()) goto L22570; get(t22572, NM(897), SITE(14625)); }); if (t22573.none()) goto L22570; get(t22573, NM(9), SITE(14626)); }); L22570: t22571; }), TX(18)) ? (0.15 + ({ double t22569 = (0.65 * num(({ const Value t22565[] = {Value(((num(get(a2_13116, NM(74), SITE(14622))) - 20.0) / 3.0))}; call(G.clamp5_979, undefined, t22565, uint32_t(1)); }))); (t22569 * num(({ Arr* t22566 = array(1); spread(t22566, ({ const Value t22567 = G.LAMPS_899; ({ const Value t22568[] = {Value(function(w1413, "", 1, {a2_13116}, 2))}; invoke(t22567, NM(41), SITE(14623), t22568, uint32_t(1)); }); })); const Value t22566r = call(G.max8_974, undefined, t22566->a, uint32_t(t22566->n)); keep(t22566); t22566r; }))); })) : 0.25)); Value tint4_13121 = ({ const Value t22578[] = {K_13115, Value(roof4_13120)}; call(G.toner_993, undefined, t22578, uint32_t(2)); }); Value line8_13122 = (truthy(get(K_13115, NM(838), SITE(14632))) ? TX(1323) : ({ const Value t22579 = K_13115; ({ const Value t22580[] = {get(K_13115, NM(195), SITE(14630)), Value(0.7)}; invoke(t22579, NM(188), SITE(14631), t22580, uint32_t(2)); }); }));
if (truthy(get(a2_13116, NM(952), SITE(14633)))) {
{
(void)({ const Value t22581 = get(K_13115, NM(99), SITE(14634)); invoke(t22581, NM(54), SITE(14635), nullptr, uint32_t(0)); });
(void)({ const Value t22582 = get(K_13115, NM(99), SITE(14636)); const Value t22584 = get(t22582, NM(151), SITE(14637)); const double t22585 = (num(t22584) * num(({ const Value t22586[] = {get(a2_13116, NM(952), SITE(14638))}; call(G.clamp5_979, undefined, t22586, uint32_t(1)); }))); set(t22582, NM(151), Value(t22585), SITE(14639)); t22585; });
}
}
if (truthy(get(a2_13116, NM(904), SITE(14640)))) {
{
(void)({ const Value t22593 = ({ const Value t22592 = ({ Value t22591 = G.THINGS_1000; element(t22591, ({ const Value t22590 = ({ const Value t22589 = ({ const Value t22587[] = {K_13115, a2_13116}; call(G.outside_994, undefined, t22587, uint32_t(2)); }); !truthy(t22589) ? t22589 : ({ Value t22588 = G.PACKS2_999; element(t22588, get(a2_13116, NM(904), SITE(14641))); }); }); truthy(t22590) ? t22590 : get(a2_13116, NM(904), SITE(14642)); })); }); truthy(t22592) ? t22592 : Value(function(w1414, "", 0, {}, 2)); }); ({ const Value t22594[] = {K_13115, a2_13116, x_13117, y_13118, Value(m3_13119), tint4_13121, line8_13122}; call(t22593, undefined, t22594, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_13116, NM(914), SITE(14643)))) {
{
Value B8_13124 = ({ Value t22595 = G.BEASTS_772; element(t22595, get(a2_13116, NM(914), SITE(14644))); }); Value lying5_13125 = get(a2_13116, NM(730), SITE(14645)); Value cloth4_13126 = ({ const bool t22597 = !truthy(get(K_13115, NM(838), SITE(14646))); !t22597 ? Value(t22597) : ({ const Value t22596[] = {K_13115, a2_13116}; call(G.clothes_995, undefined, t22596, uint32_t(2)); }); });
if (truthy(B8_13124)) {
{
if ((!truthy(get(a2_13116, NM(603), SITE(14647))) && !truthy(get(a2_13116, NM(287), SITE(14648))))) {
(void)({ Value t22602 = x_13117; Value t22603 = y_13118; f1410(K_13115, t22602, t22603, (({ Value t22601 = ({ const Value t22599 = get(B8_13124, NM(263), SITE(14649)); truthy(t22599) ? t22599 : ({ const Value t22598[] = {Value(0.2), Value((num(get(B8_13124, NM(401), SITE(14650))) * 0.7))}; call(G.max8_974, undefined, t22598, uint32_t(2)); }); }); (num(t22601) * num(({ const Value t22600 = get(a2_13116, NM(107), SITE(14651)); truthy(t22600) ? t22600 : Value(1.0); }))); }) * m3_13119)); });
}
Value o_13127 = made(SHAPE(267), {get(a2_13116, NM(85), SITE(14652)), (({ Value t22610 = get(a2_13116, NM(79), SITE(14661)); equal(t22610, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B8_13124, NM(271), SITE(14660))) ? get(a2_13116, NM(79), SITE(14653)) : Value(({ double t22609 = ({ Value t22608 = get(a2_13116, NM(79), SITE(14654)); (num(t22608) / num(({ const Value t22607 = ({ const Value t22606 = ({ const Value t22604[] = {get(a2_13116, NM(914), SITE(14655)), get(a2_13116, NM(304), SITE(14656)), get(a2_13116, NM(107), SITE(14657))}; call(G.STRIDE_725, undefined, t22604, uint32_t(3)); }); truthy(t22606) ? t22606 : ({ Value t22605 = G.PACE_954; element(t22605, get(a2_13116, NM(914), SITE(14658))); }); }); truthy(t22607) ? t22607 : Value((num(get(B8_13124, NM(401), SITE(14659))) * 0.85)); }))); }); (t22609 * G.TAU18_978); })))), get(a2_13116, NM(1), SITE(14662)), tint4_13121, get(a2_13116, NM(351), SITE(14663)), get(a2_13116, NM(354), SITE(14664)), get(a2_13116, NM(465), SITE(14665)), get(a2_13116, NM(143), SITE(14666)), get(a2_13116, NM(722), SITE(14667)), get(a2_13116, NM(304), SITE(14668)), get(a2_13116, NM(550), SITE(14669)), get(a2_13116, NM(788), SITE(14670)), get(a2_13116, NM(449), SITE(14671)), get(a2_13116, NM(782), SITE(14672)), get(a2_13116, NM(103), SITE(14673)), get(a2_13116, NM(602), SITE(14674)), get(a2_13116, NM(783), SITE(14675)), ({ const Value t22611 = get(a2_13116, NM(727), SITE(14676)); truthy(t22611) ? t22611 : Value(0.0); }), ({ double t22614 = ({ Value t22613 = get(K_13115, NM(94), SITE(14677)); (num(t22613) * num(({ const Value t22612 = get(a2_13116, NM(720), SITE(14678)); truthy(t22612) ? t22612 : Value(5.0); }))); }); add(Value(t22614), get(a2_13116, NM(1), SITE(14679))); }), get(a2_13116, NM(939), SITE(14680)), get(a2_13116, NM(728), SITE(14681)), lying5_13125, get(a2_13116, NM(107), SITE(14682)), get(K_13115, NM(94), SITE(14683)), Value(0.8), line8_13122});
if (truthy(get(a2_13116, NM(953), SITE(14684)))) {
{
(void)({ const Value t22615 = get(K_13115, NM(99), SITE(14685)); invoke(t22615, NM(54), SITE(14686), nullptr, uint32_t(0)); });
(void)({ const Value t22616 = get(K_13115, NM(99), SITE(14687)); ({ const Value t22617[] = {x_13117, y_13118}; invoke(t22616, NM(153), SITE(14688), t22617, uint32_t(2)); }); });
(void)({ const Value t22618 = get(K_13115, NM(99), SITE(14689)); ({ const Value t22619[] = {get(a2_13116, NM(953), SITE(14690))}; invoke(t22618, NM(526), SITE(14691), t22619, uint32_t(1)); }); });
(void)(x_13117 = (y_13118 = Value(0.0)));
}
}
if (truthy(({ const Value t22620 = get(B8_13124, NM(271), SITE(14692)); !truthy(t22620) ? t22620 : Value(!less(get(a2_13116, NM(550), SITE(14693)), Value(0.01), 1)); }))) {
(void)({ const Value t22621 = B8_13124; ({ const Value t22622[] = {get(K_13115, NM(99), SITE(14694)), x_13117, y_13118, Value(m3_13119), ({ Obj* t22623 = object(2); copyInto(t22623, o_13127); t22623->put(NM(248), Value(function(w1415, "tone", 1, {tint4_13121}, 2))); Value{t22623}; })}; invoke(t22621, NM(271), SITE(14695), t22622, uint32_t(5)); }); });
} else {
(void)({ Value t22639 = get(K_13115, NM(99), SITE(14696)); Value t22640 = get(a2_13116, NM(914), SITE(14697)); Value t22641 = x_13117; Value t22642 = y_13118; f673(t22639, t22640, t22641, t22642, Value(m3_13119), ({ Obj* t22624 = object(8); copyInto(t22624, o_13127); copyInto(t22624, (truthy(cloth4_13126) ? made(SHAPE(268), {made(SHAPE(269), {({ const Value t22625[] = {get(cloth4_13126, NM(742), SITE(14698))}; call(tint4_13121, undefined, t22625, uint32_t(1)); }), ({ const Value t22626[] = {get(cloth4_13126, NM(119), SITE(14699))}; call(tint4_13121, undefined, t22626, uint32_t(1)); }), ({ const Value t22628 = get(cloth4_13126, NM(549), SITE(14700)); !truthy(t22628) ? t22628 : ({ const Value t22627[] = {get(cloth4_13126, NM(549), SITE(14701))}; call(tint4_13121, undefined, t22627, uint32_t(1)); }); })})}) : Value(0.0))); t22624->put(NM(134), ({ const Value t22629[] = {(truthy(cloth4_13126) ? get(cloth4_13126, NM(199), SITE(14702)) : get(a2_13116, NM(199), SITE(14703)))}; call(tint4_13121, undefined, t22629, uint32_t(1)); })); t22624->put(NM(281), ({ const Value t22630[] = {({ const Value t22631[] = {(truthy(cloth4_13126) ? get(cloth4_13126, NM(199), SITE(14704)) : get(a2_13116, NM(199), SITE(14705)))}; call(G.dark_996, undefined, t22631, uint32_t(1)); })}; call(tint4_13121, undefined, t22630, uint32_t(1)); })); t22624->put(NM(723), ({ const Value t22633 = get(a2_13116, NM(723), SITE(14706)); !truthy(t22633) ? t22633 : ({ const Value t22632[] = {get(a2_13116, NM(723), SITE(14707))}; call(tint4_13121, undefined, t22632, uint32_t(1)); }); })); t22624->put(NM(515), (truthy(get(a2_13116, NM(515), SITE(14710))) ? ({ const Value t22634[] = {get(a2_13116, NM(515), SITE(14708))}; call(tint4_13121, undefined, t22634, uint32_t(1)); }) : (truthy(cloth4_13126) ? ({ const Value t22635[] = {get(a2_13116, NM(199), SITE(14709))}; call(tint4_13121, undefined, t22635, uint32_t(1)); }) : ({ 0.0; undefined; })))); t22624->put(NM(753), ({ const Value t22636[] = {TX(455)}; call(tint4_13121, undefined, t22636, uint32_t(1)); })); t22624->put(NM(751), ({ const Value t22638 = get(a2_13116, NM(751), SITE(14711)); !truthy(t22638) ? t22638 : ({ const Value t22637[] = {TX(1324)}; call(tint4_13121, undefined, t22637, uint32_t(1)); }); })); Value{t22624}; })); });
}
if (truthy(get(a2_13116, NM(953), SITE(14712)))) {
(void)({ const Value t22643 = get(K_13115, NM(99), SITE(14713)); invoke(t22643, NM(61), SITE(14714), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_13116, NM(603), SITE(14715)))) {
(void)({ Value t22645 = x_13117; Value t22646 = y_13118; f1410(K_13115, t22645, t22646, ((0.35 * m3_13119) * num(({ const Value t22644 = get(a2_13116, NM(107), SITE(14716)); truthy(t22644) ? t22644 : Value(1.0); })))); });
}
Value out7_13130 = ({ const Value t22647[] = {K_13115, a2_13116}; call(G.outside_994, undefined, t22647, uint32_t(2)); });
(void)({ Value t22651 = get(K_13115, NM(99), SITE(14717)); Value t22652 = x_13117; Value t22653 = y_13118; f465(t22651, t22652, t22653, Value(m3_13119), ({ Obj* t22648 = object(6); copyInto(t22648, a2_13116); copyInto(t22648, ({ const Value t22649[] = {K_13115, a2_13116}; call(G.clothes_995, undefined, t22649, uint32_t(2)); })); t22648->put(NM(255), tint4_13121); t22648->put(NM(195), line8_13122); t22648->put(NM(94), ({ Value t22650 = get(K_13115, NM(94), SITE(14718)); add(t22650, get(a2_13116, NM(1), SITE(14719))); })); t22648->put(NM(93), get(a2_13116, NM(93), SITE(14720))); Value{t22648}; })); });
if (truthy(({ const Value t22654 = get(a2_13116, NM(171), SITE(14721)); !truthy(t22654) ? t22654 : Value(!truthy(out7_13130)); }))) {
{
const Value t22655 = listOf(get(a2_13116, NM(171), SITE(14722))); Value k_13131 = element(t22655, 0.0); Value dx_13132 = element(t22655, 1.0); Value dy_13133 = element(t22655, 2.0); Value col_13134 = element(t22655, 3.0); double h4_13135 = (num(({ const Value t22656 = get(a2_13116, NM(107), SITE(14723)); truthy(t22656) ? t22656 : Value(1.0); })) * m3_13119);
(void)({ Value t22662 = get(K_13115, NM(99), SITE(14724)); Value t22663 = ({ Value t22657 = x_13117; add(t22657, Value(((num(get(a2_13116, NM(85), SITE(14725))) * num(dx_13132)) * h4_13135))); }); double t22664 = ({ Value t22658 = y_13118; (num(t22658) - (num(dy_13133) * h4_13135)); }); f673(t22662, k_13131, t22663, Value(t22664), Value(m3_13119), made(SHAPE(270), {get(a2_13116, NM(85), SITE(14726)), ({ const Value t22659[] = {({ const Value t22660 = col_13134; truthy(t22660) ? t22660 : TX(364); })}; call(tint4_13121, undefined, t22659, uint32_t(1)); }), ({ const Value t22661[] = {TX(71)}; call(tint4_13121, undefined, t22661, uint32_t(1)); }), line8_13122, Value((num(get(K_13115, NM(94), SITE(14727))) * 4.0)), get(K_13115, NM(94), SITE(14728)), get(a2_13116, NM(1), SITE(14729))})); });
}
}
}
}
}
if (truthy(get(a2_13116, NM(952), SITE(14730)))) {
(void)({ const Value t22665 = get(K_13115, NM(99), SITE(14731)); invoke(t22665, NM(61), SITE(14732), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 36002
Value w1432(const Call& c) { (void)c;   const Value q2_13193 = c.fn->held_()[0]; const double W6_13273 = num(c.fn->held_()[1]); const Value o_13192 = c.fn->held_()[2]; const Value c2_13187 = c.fn->held_()[3];   
return f1427(((truthy(get(q2_13193, NM(313), SITE(15063))) ? 0.05 : 0.12) + W6_13273), q2_13193, o_13192, c2_13187);
}
// ends4 43776
double f1693(Value X_15216, double w_15217, Value t_15184) { 
return Jmin(1.0, Jmax(0.0, (({ double t27546 = (num(X_15216) - num(get(t_15184, NM(100), SITE(18232)))); Jmin(t27546, (num(get(t_15184, NM(169), SITE(18233))) - num(X_15216))); }) / w_15217)));
}
// one7 44040
Value f1756(Value X02_15473, Value X12_15474, Value z0_15475, Value z1_15476, Value c2_15464, Value PX_15465, Value PY_15466, Value H5_15471) { 
(void)({ const Value t27854 = c2_15464; ({ const Value t27855[] = {({ const Value t27856[] = {X02_15473, z0_15475}; call(PX_15465, undefined, t27856, uint32_t(2)); }), ({ const Value t27857[] = {({ const Value t27858[] = {X02_15473}; call(H5_15471, undefined, t27858, uint32_t(1)); }), z0_15475}; call(PY_15466, undefined, t27857, uint32_t(2)); })}; invoke(t27854, NM(139), SITE(18456), t27855, uint32_t(2)); }); });
(void)({ const Value t27859 = c2_15464; ({ const Value t27860[] = {({ const Value t27861[] = {X12_15474, z0_15475}; call(PX_15465, undefined, t27861, uint32_t(2)); }), ({ const Value t27862[] = {({ const Value t27863[] = {X12_15474}; call(H5_15471, undefined, t27863, uint32_t(1)); }), z0_15475}; call(PY_15466, undefined, t27862, uint32_t(2)); })}; invoke(t27859, NM(138), SITE(18457), t27860, uint32_t(2)); }); });
(void)({ const Value t27864 = c2_15464; ({ const Value t27865[] = {({ const Value t27866[] = {X12_15474, z1_15476}; call(PX_15465, undefined, t27866, uint32_t(2)); }), ({ const Value t27867[] = {({ const Value t27868[] = {X12_15474}; call(H5_15471, undefined, t27868, uint32_t(1)); }), z1_15476}; call(PY_15466, undefined, t27867, uint32_t(2)); })}; invoke(t27864, NM(138), SITE(18458), t27865, uint32_t(2)); }); });
(void)({ const Value t27869 = c2_15464; ({ const Value t27870[] = {({ const Value t27871[] = {X02_15473, z1_15476}; call(PX_15465, undefined, t27871, uint32_t(2)); }), ({ const Value t27872[] = {({ const Value t27873[] = {X02_15473}; call(H5_15471, undefined, t27873, uint32_t(1)); }), z1_15476}; call(PY_15466, undefined, t27872, uint32_t(2)); })}; invoke(t27869, NM(138), SITE(18459), t27870, uint32_t(2)); }); });
(void)({ const Value t27874 = c2_15464; invoke(t27874, NM(137), SITE(18460), nullptr, uint32_t(0)); });
return undefined;
}
// small9 45320
double f1789(double a2_16176, double b_16177, Value seed2_16163, Value r_16164, double i_16165, Box* n3_16169) { 
return (a2_16176 / (1.0 - (f1788(0.0, 1.0, seed2_16163, r_16164, i_16165, n3_16169) * (1.0 - (a2_16176 / b_16177)))));
}
// light2 48531
Value f1832(Value q2_16581) { Globals& G = *now_; 
double D9_16582 = (M_PI / 180.0); Value angle_16583 = (truthy(get(q2_16581, NM(40), SITE(19416))) ? Value(function(w1833, "", 1, {}, 2)) : get(global(NM(39), SITE(19414)), NM(1277), SITE(19415))); Value bend3_16584 = get(q2_16581, NM(411), SITE(19417));
if (truthy(({ Value t29677; t29677 = ({ const Value t29678 = bend3_16584; if (t29678.none()) goto L29676; get(t29678, NM(1278), SITE(19418)); }); L29676: t29677; }))) {
(void)(q2_16581 = ({ const Value t29682 = ({ const Value t29679 = bend3_16584; ({ const Value t29680[] = {({ Obj* t29681 = object(1); copyInto(t29681, q2_16581); Value{t29681}; })}; invoke(t29679, NM(1278), SITE(19419), t29680, uint32_t(1)); }); }); truthy(t29682) ? t29682 : q2_16581; }));
}
Value el2_16585 = ({ const Value t29683[] = {get(q2_16581, NM(290), SITE(19420)), Value((-18.0)), Value(65.0)}; call(G.clamp_25, undefined, t29683, uint32_t(3)); }); Value half5_16586 = ({ const Value t29684 = get(q2_16581, NM(314), SITE(19421)); !t29684.none() ? t29684 : Value(1.0); }); Value t_16587 = ({ const Value t29685 = get(q2_16581, NM(93), SITE(19422)); !t29685.none() ? t29685 : Value(0.0); }); Value seed2_16588 = ({ const Value t29686 = get(q2_16581, NM(72), SITE(19423)); !t29686.none() ? t29686 : Value(1.0); }); Value az_16589 = ({ const Value t29687 = get(q2_16581, NM(293), SITE(19424)); !t29687.none() ? t29687 : Value(1.4); }); Value cloud_16590 = ({ const Value t29688[] = {({ const Value t29689 = get(q2_16581, NM(159), SITE(19425)); !t29689.none() ? t29689 : Value(0.0); })}; call(G.clamp_25, undefined, t29688, uint32_t(1)); }); Value rain2_16591 = ({ const Value t29690[] = {({ const Value t29691 = get(q2_16581, NM(69), SITE(19426)); !t29691.none() ? t29691 : Value(0.0); })}; call(G.clamp_25, undefined, t29690, uint32_t(1)); }); Value sand3_16592 = ({ const Value t29692[] = {({ const Value t29693 = get(q2_16581, NM(163), SITE(19427)); !t29693.none() ? t29693 : Value(0.0); })}; call(G.clamp_25, undefined, t29692, uint32_t(1)); }); Value wet6_16593 = ({ const Value t29694[] = {({ const Value t29695 = get(q2_16581, NM(463), SITE(19428)); !t29695.none() ? t29695 : Value(0.0); })}; call(G.clamp_25, undefined, t29694, uint32_t(1)); }); Value white2_16594 = ({ const Value t29696[] = {({ const Value t29697 = get(q2_16581, NM(300), SITE(19429)); !t29697.none() ? t29697 : Value(0.0); })}; call(G.clamp_25, undefined, t29696, uint32_t(1)); }); Value city4_16595 = ({ const Value t29698[] = {({ const Value t29699 = get(q2_16581, NM(362), SITE(19430)); !t29699.none() ? t29699 : Value(0.0); })}; call(G.clamp_25, undefined, t29698, uint32_t(1)); }); Value arid_16596 = ({ const Value t29700[] = {({ const Value t29701 = get(q2_16581, NM(453), SITE(19431)); !t29701.none() ? t29701 : Value(0.0); })}; call(G.clamp_25, undefined, t29700, uint32_t(1)); }); Value seen2_16597 = ({ const Value t29702 = get(q2_16581, NM(157), SITE(19432)); !t29702.none() ? t29702 : Value(30000.0); }); Value dim6_16598 = ({ const Value t29703[] = {({ const Value t29704 = get(q2_16581, NM(210), SITE(19433)); !t29704.none() ? t29704 : Value(0.0); })}; call(G.clamp_25, undefined, t29703, uint32_t(1)); }); Value hail_16599 = ({ const Value t29705[] = {({ const Value t29706 = get(q2_16581, NM(1260), SITE(19434)); !t29706.none() ? t29706 : Value(0.0); })}; call(G.clamp_25, undefined, t29705, uint32_t(1)); }); double snowy7_16600 = (num(rain2_16591) * num(({ const Value t29707[] = {({ const Value t29708 = get(q2_16581, NM(856), SITE(19435)); !t29708.none() ? t29708 : Value(0.0); })}; call(G.clamp_25, undefined, t29707, uint32_t(1)); })));
double fog_16601 = ({ Value t29712 = ({ const Value t29709[] = {Value((1.0 - num(({ const Value t29710[] = {Value(std::log(Jmax(30.0, num(seen2_16597)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_28, undefined, t29710, uint32_t(3)); }))))}; call(G.clamp_25, undefined, t29709, uint32_t(1)); }); (num(t29712) * (1.0 - (0.75 * num(({ const Value t29711[] = {sand3_16592, Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t29711, uint32_t(3)); }))))); }); double low9_16602 = ({ Value t29715 = ({ const Value t29713[] = {el2_16585, Value((-14.0)), Value((-8.0))}; call(G.ease_28, undefined, t29713, uint32_t(3)); }); (num(t29715) * (1.0 - num(({ const Value t29714[] = {el2_16585, Value(9.0), Value(22.0)}; call(G.ease_28, undefined, t29714, uint32_t(3)); })))); });
Value high4_16604 = ({ const Value t29716[] = {({ const Value t29722 = get(q2_16581, NM(401), SITE(19436)); !t29722.none() ? t29722 : Value(({ double t29721 = ({ Value t29719 = ({ const Value t29717[] = {f1834(1.0, seed2_16588, t_16587), Value((-0.45)), Value(0.85)}; call(G.ease_28, undefined, t29717, uint32_t(3)); }); (num(t29719) * num(({ const Value t29718[] = {cloud_16590, Value(0.0), Value(0.22)}; call(G.ease_28, undefined, t29718, uint32_t(3)); }))); }); (t29721 * (1.0 - num(({ const Value t29720[] = {cloud_16590, Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t29720, uint32_t(3)); })))); })); })}; call(G.clamp_25, undefined, t29716, uint32_t(1)); }); Value gap3_16605 = ({ const Value t29723[] = {({ const Value t29725 = get(q2_16581, NM(267), SITE(19437)); !t29725.none() ? t29725 : ({ const Value t29724[] = {f1834(2.0, seed2_16588, t_16587), Value((-0.35)), Value(0.75)}; call(G.ease_28, undefined, t29724, uint32_t(3)); }); })}; call(G.clamp_25, undefined, t29723, uint32_t(1)); }); double purple_16606 = (({ Value t29727 = ({ const Value t29726[] = {f1834(3.0, seed2_16588, t_16587), Value(0.1), Value(0.9)}; call(G.ease_28, undefined, t29726, uint32_t(3)); }); (num(t29727) * (1.0 - num(cloud_16590))); }) * (1.0 - fog_16601));
Value h4_16607 = ({ const Value t29728[] = {Value(({ double t29733 = ({ double t29731 = (0.16 + (0.85 * num(({ const Value t29729 = get(q2_16581, NM(337), SITE(19438)); !t29729.none() ? t29729 : Value(0.2); })))); (t29731 + (({ double t29730 = (0.13 * num(half5_16586)); (t29730 + (0.2 * num(f1834(4.0, seed2_16588, t_16587)))); }) * low9_16602)); }); (t29733 - ({ double t29732 = (0.22 * num(wet6_16593)); (t29732 * (1.0 - num(rain2_16591))); })); }))}; call(G.clamp_25, undefined, t29728, uint32_t(1)); }); Value d_16608 = ({ const Value t29734[] = {Value(({ double t29735 = (num(sand3_16592) * 1.6); (t29735 + ((num(arid_16596) * (0.16 + (0.16 * num(half5_16586)))) * low9_16602)); }))}; call(G.clamp_25, undefined, t29734, uint32_t(1)); }); Value wa_16609 = listed({Value(({ double t29736 = (1.0 - num(h4_16607)); (t29736 * (1.0 - num(d_16608))); })), Value((num(h4_16607) * (1.0 - num(d_16608)))), d_16608});
{
Value at11_16686 = ({ const Value t29737[] = {G.SE_1304, el2_16585, G.W4_1327}; call(G.near4_1326, undefined, t29737, uint32_t(3)); }); Value w_16687 = listed({element(G.W4_1327, 0.0), element(G.W4_1327, 1.0), element(G.W4_1327, 2.0), element(G.W4_1327, 3.0)});
(void)({ const Value t29738 = G.SL_1345; ({ const Value t29739[] = {Value(0.0)}; invoke(t29738, NM(134), SITE(19439), t29739, uint32_t(1)); }); });
{ double a2_16688 = 0.0;
for (; (a2_16688 < 3.0); (a2_16688 = (a2_16688 + 1.0))) {
if (less(element(wa_16609, a2_16688), Value(0.001), 1)) {
{ double k_16689 = 0.0;
for (; (k_16689 < 4.0); (k_16689 = (k_16689 + 1.0))) {
{
double g_16690 = ({ Value t29742 = element(w_16687, k_16689); (num(t29742) * num(element(wa_16609, a2_16688))); }); double o_16691 = ({ double t29745 = ({ double t29744 = (num(add(Value(({ double t29743 = a2_16688; (t29743 * num(G.NS_1316)); })), at11_16686)) - 1.0); (t29744 + k_16689); }); (t29745 * G.ROW2_1319); });
if (truthy(g_16690)) {
{ double i_16692 = 0.0;
for (; ({ double t29747 = i_16692; (t29747 < G.ROW2_1319); }); (i_16692 = (i_16692 + 1.0))) {
(void)({ const Value t29748 = G.SL_1345; const Value t29749 = Value(i_16692); const Value t29750 = element(t29748, t29749); const Value t29751 = add(t29750, Value((g_16690 * num(({ Value t29752 = G.SKY_1308; element(t29752, (o_16691 + i_16692)); }))))); put(t29748, t29749, t29751); t29751; });
} }
}
}
} }
}
} }
}
Value sunG_16611 = f1835(G.SUN_1309, 4.0, 0.0, el2_16585, wa_16609); Value sun2_16612 = f1835(G.SUN_1309, 4.0, 1.0, el2_16585, wa_16609); Value sun9_16613 = f1835(G.SUN_1309, 4.0, 3.0, el2_16585, wa_16609); Value skyG_16614 = f1835(G.LUX_1310, 1.0, 0.0, el2_16585, wa_16609);
double through_16615 = ({ double t29754 = (({ double t29753 = ((1.0 - (0.75 * Jpow(num(cloud_16590), 3.4))) * (1.0 - (0.45 * num(rain2_16591)))); (t29753 * (1.0 - (0.6 * num(sand3_16592)))); }) * (1.0 - (0.3 * fog_16601))); (t29754 * (1.0 - (0.5 * num(dim6_16598)))); }); Value moon3_16616 = ({ const Value t29755[] = {({ const Value t29756 = get(q2_16581, NM(291), SITE(19440)); !t29756.none() ? t29756 : Value(0.0); })}; call(G.clamp_25, undefined, t29755, uint32_t(1)); }); double sunLux_16617 = ({ double t29759 = ({ double t29757 = Jpow(10.0, num(element(sunG_16611, 0.0))); (t29757 * Jmax(0.0, std::sin((num(el2_16585) * D9_16582)))); }); (t29759 * (1.0 - num(({ const Value t29758[] = {cloud_16590, Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t29758, uint32_t(3)); })))); }); double skyLux_16618 = Jpow(10.0, num(element(skyG_16614, 0.0))); double lux_16619 = ({ double t29763 = (({ double t29762 = ((({ double t29760 = Jpow(10.0, num(element(sunG_16611, 0.0))); (t29760 * Jmax(0.0, std::sin((num(el2_16585) * D9_16582)))); }) + skyLux_16618) * through_16615); (t29762 + ({ double t29761 = (0.25 * num(moon3_16616)); (t29761 * (1.0 - (0.8 * num(cloud_16590)))); })); }) + 0.002); (t29763 + (0.03 * num(city4_16595))); }); Value eel_16620 = ({ const Value t29764[] = {Value(std::log10(lux_16619))}; call(G.sunFor_1333, undefined, t29764, uint32_t(1)); });
Value L2_16621 = made(SHAPE(325), {el2_16585, Value(lux_16619), eel_16620, Value(fog_16601), high4_16604, gap3_16605, Value((1.0 - num(({ const Value t29765[] = {el2_16585, Value((-8.5)), Value((-1.0))}; call(G.ease_28, undefined, t29765, uint32_t(3)); })))), Value((1.0 - num(({ const Value t29766[] = {eel_16620, Value((-4.4)), Value(4.2)}; call(G.ease_28, undefined, t29766, uint32_t(3)); })))), ({ const Value t29767[] = {el2_16585, Value((-7.5)), Value(9.0)}; call(G.ease_28, undefined, t29767, uint32_t(3)); }), Value(0.0), Value(0.0), half5_16586, cloud_16590});
(void)({ const double t29770 = ({ double t29769 = (num(moon3_16616) * (1.0 - num(({ const Value t29768[] = {el2_16585, Value((-7.0)), Value((-1.0))}; call(G.ease_28, undefined, t29768, uint32_t(3)); })))); (t29769 * (1.0 - (0.8 * num(cloud_16590)))); }); set(L2_16621, NM(291), Value(t29770), SITE(19441)); t29770; });
(void)({ const double t29771 = (1.0 / (1.0 + (lux_16619 / 16.0))); set(L2_16621, NM(206), Value(t29771), SITE(19442)); t29771; });
(void)({ const double t29776 = ({ double t29775 = (({ Value t29774 = ({ const Value t29772[] = {el2_16585, Value((-0.6)), Value(9.0)}; call(G.ease_28, undefined, t29772, uint32_t(3)); }); (num(t29774) * (1.0 - (0.85 * num(({ const Value t29773[] = {cloud_16590, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t29773, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_16601))); (t29775 * (1.0 - (0.8 * num(sand3_16592)))); }); set(L2_16621, NM(222), Value(t29776), SITE(19443)); t29776; });
(void)({ const double t29777 = (num(white2_16594) * num(get(L2_16621, NM(223), SITE(19444)))); set(L2_16621, NM(201), Value(t29777), SITE(19445)); t29777; });
double eve6_16622 = ({ double t29782 = ({ Value t29780 = ({ const Value t29778[] = {el2_16585, Value((-10.5)), Value((-7.5))}; call(G.ease_28, undefined, t29778, uint32_t(3)); }); (num(t29780) * (1.0 - num(({ const Value t29779[] = {el2_16585, Value(6.0), Value(13.0)}; call(G.ease_28, undefined, t29779, uint32_t(3)); })))); }); (t29782 * (1.0 - num(({ const Value t29781[] = {rain2_16591, Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t29781, uint32_t(3)); })))); }); Value deck3_16623 = ({ const Value t29783[] = {({ const Value t29784[] = {cloud_16590, Value(0.45), Value(0.97)}; call(G.ease_28, undefined, t29784, uint32_t(3)); }), Value((0.88 * num(({ const Value t29785[] = {cloud_16590, Value(0.66), Value(1.0)}; call(G.ease_28, undefined, t29785, uint32_t(3)); })))), Value(eve6_16622)}; call(G.mix_26, undefined, t29783, uint32_t(3)); }); double gapE_16624 = Jmax(num(gap3_16605), ((0.55 * eve6_16622) * (1.0 - num(({ const Value t29786[] = {cloud_16590, Value(0.88), Value(1.0)}; call(G.ease_28, undefined, t29786, uint32_t(3)); }))))); double slot_16625 = ({ double t29792 = ({ double t29790 = ({ double t29788 = (num(deck3_16623) * gapE_16624); (t29788 * (1.0 - (num(({ const Value t29787[] = {cloud_16590, Value(0.93), Value(1.0)}; call(G.ease_28, undefined, t29787, uint32_t(3)); })) * 0.7))); }); (t29790 * num(({ const Value t29789[] = {el2_16585, Value((-7.0)), Value((-1.5))}; call(G.ease_28, undefined, t29789, uint32_t(3)); }))); }); (t29792 * (1.0 - num(({ const Value t29791[] = {el2_16585, Value(6.0), Value(13.0)}; call(G.ease_28, undefined, t29791, uint32_t(3)); })))); }); double glowOn_16626 = ({ Value t29795 = ({ const Value t29793[] = {el2_16585, Value((-4.5)), Value((-1.0))}; call(G.ease_28, undefined, t29793, uint32_t(3)); }); (num(t29795) * (1.0 - num(({ const Value t29794[] = {el2_16585, Value(3.0), Value(8.0)}; call(G.ease_28, undefined, t29794, uint32_t(3)); })))); }); double nightly2_16627 = (1.0 - num(({ const Value t29796[] = {el2_16585, Value((-10.0)), Value((-4.0))}; call(G.ease_28, undefined, t29796, uint32_t(3)); })));
double lowW_16628 = ({ Value t29799 = ({ const Value t29797[] = {el2_16585, Value((-10.5)), Value((-7.5))}; call(G.ease_28, undefined, t29797, uint32_t(3)); }); (num(t29799) * (1.0 - num(({ const Value t29798[] = {el2_16585, Value(6.0), Value(13.0)}; call(G.ease_28, undefined, t29798, uint32_t(3)); })))); }); Value LT_16629 = ((lowW_16628 > 0.0) ? ({ const Value t29800[] = {G.LOWE_1337, G.LOWC_1338, el2_16585}; call(G.curve_1328, undefined, t29800, uint32_t(3)); }) : null); Value mood_16630 = f1834(5.0, seed2_16588, t_16587); double hot3_16631 = ({ double t29802 = (0.94 + (0.2 * num(f1834(6.0, seed2_16588, t_16587)))); (t29802 - (0.07 * num(({ const Value t29801[] = {Value((-num(half5_16586))), Value((-0.4)), Value(0.4)}; call(G.ease_28, undefined, t29801, uint32_t(3)); })))); }); double rot_16632 = ((({ double t29807 = ({ double t29804 = (9.0 * num(mood_16630)); (t29804 - (13.0 * num(({ const Value t29803[] = {Value((-num(half5_16586))), Value((-0.4)), Value(0.4)}; call(G.ease_28, undefined, t29803, uint32_t(3)); })))); }); (t29807 - (5.0 * num(({ const Value t29805[] = {({ const Value t29806 = get(q2_16581, NM(337), SITE(19446)); !t29806.none() ? t29806 : Value(0.2); })}; call(G.clamp_25, undefined, t29805, uint32_t(1)); })))); }) + 2.0) * D9_16582); double cr_16633 = std::cos(rot_16632); double sr_16634 = std::sin(rot_16632); double pure_16635 = ({ double t29823 = ({ double t29821 = ({ double t29819 = ({ double t29816 = ({ double t29814 = ({ Value t29812 = ({ const Value t29808[] = {({ const Value t29810 = get(q2_16581, NM(1282), SITE(19447)); !t29810.none() ? t29810 : ({ const Value t29809[] = {f1834(7.0, seed2_16588, t_16587), Value((-0.3)), Value(0.35)}; call(G.ease_28, undefined, t29809, uint32_t(3)); }); })}; call(G.clamp_25, undefined, t29808, uint32_t(1)); }); (num(t29812) * num(({ const Value t29811[] = {el2_16585, Value((-11.0)), Value((-8.5))}; call(G.ease_28, undefined, t29811, uint32_t(3)); }))); }); (t29814 * (1.0 - num(({ const Value t29813[] = {el2_16585, Value((-0.8)), Value(1.4)}; call(G.ease_28, undefined, t29813, uint32_t(3)); })))); }); (t29816 * (1.0 - num(({ const Value t29815[] = {cloud_16590, Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t29815, uint32_t(3)); })))); }); (t29819 * (1.0 - num(({ const Value t29817[] = {({ const Value t29818 = get(q2_16581, NM(337), SITE(19448)); !t29818.none() ? t29818 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t29817, uint32_t(3)); })))); }); (t29821 * (1.0 - num(({ const Value t29820[] = {Value(fog_16601), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t29820, uint32_t(3)); })))); }); (t29823 * (1.0 - num(({ const Value t29822[] = {rain2_16591, Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t29822, uint32_t(3)); })))); }); Value PT4_16636 = (truthy(({ const bool t29826 = (pure_16635 > 0.01); !t29826 ? Value(t29826) : LT_16629; })) ? ({ const Value t29824[] = {G.PUREE_1341, G.PUREC_1342, ({ const Value t29825[] = {el2_16585, Value((-9.5)), Value(1.5)}; call(G.clamp_25, undefined, t29825, uint32_t(3)); })}; call(G.curve_1328, undefined, t29824, uint32_t(3)); }) : null);
double cityL_16637 = ({ double t29828 = ({ double t29827 = (num(city4_16595) * nightly2_16627); (t29827 * (0.05 + (0.085 * num(cloud_16590)))); }); (t29828 * (1.0 - (0.4 * num(get(L2_16621, NM(291), SITE(19449)))))); }); double fogL_16638 = (0.5 * num(({ Value t29831 = ({ Value t29830 = G.SL_1345; element(t29830, ((({ double t29829 = (num(G.NV_1317) - 2.0); (t29829 * num(G.NA_1318)); }) * 3.0) + (5.0 * 3.0))); }); add(t29831, element(G.SL_1345, (5.0 * 3.0))); }))); Value sandL_16639 = ({ const Value t29832[] = {Value(fogL_16638), element(G.SL_1345, (5.0 * 3.0)), get(L2_16621, NM(223), SITE(19450))}; call(G.mix_26, undefined, t29832, uint32_t(3)); });
double fresh4_16640 = ({ double t29843 = ({ double t29842 = ({ double t29840 = ({ double t29838 = ({ Value t29836 = ({ const Value t29833[] = {el2_16585, Value(5.0), Value(20.0)}; call(G.ease_28, undefined, t29833, uint32_t(3)); }); (num(t29836) * (1.0 - (0.8 * num(({ const Value t29834[] = {Value(((num(({ const Value t29835 = get(q2_16581, NM(337), SITE(19451)); !t29835.none() ? t29835 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp_25, undefined, t29834, uint32_t(1)); }))))); }); (t29838 * (1.0 - num(({ const Value t29837[] = {Value(fog_16601), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t29837, uint32_t(3)); })))); }); (t29840 * (1.0 - num(({ const Value t29839[] = {sand3_16592, Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t29839, uint32_t(3)); })))); }); (t29842 * (1.0 - num(({ const Value t29841[] = {rain2_16591, Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t29841, uint32_t(3)); })))); }); (t29843 * (truthy(bend3_16584) ? 0.0 : 1.0)); });
{ double v_16702 = 0.0;
for (; ({ double t29845 = v_16702; less(Value(t29845), G.NV_1317, 0); }); (v_16702 = (v_16702 + 1.0))) {
{ double a2_16703 = 0.0;
for (; ({ double t29847 = a2_16703; less(Value(t29847), G.NA_1318, 0); }); (a2_16703 = (a2_16703 + 1.0))) {
{
double i_16704 = (({ double t29849 = ({ double t29848 = v_16702; (t29848 * num(G.NA_1318)); }); (t29849 + a2_16703); }) * 3.0); Value ve_16705 = ({ Value t29850 = G.VE_1305; element(t29850, v_16702); }); Value va_16706 = ({ Value t29851 = G.VA_1306; element(t29851, a2_16703); }); double near11_16707 = std::exp((-Jpow((num(va_16706) / 62.0), 2.0)));
Value l_16708 = element(G.SL_1345, i_16704); Value A3_16709 = element(G.SL_1345, (i_16704 + 1.0)); Value B8_16710 = element(G.SL_1345, (i_16704 + 2.0));
if ((purple_16606 > 0.01)) {
{
double p_16711 = ({ double t29856 = ({ double t29855 = ({ double t29854 = (purple_16606 * num(({ const Value t29852[] = {el2_16585, Value((-7.0)), Value((-4.6))}; call(G.ease_28, undefined, t29852, uint32_t(3)); }))); (t29854 * (1.0 - num(({ const Value t29853[] = {el2_16585, Value((-4.2)), Value((-2.0))}; call(G.ease_28, undefined, t29853, uint32_t(3)); })))); }); (t29855 * std::exp((-Jpow((num(va_16706) / 55.0), 2.0)))); }); (t29856 * std::exp((-Jpow(((num(ve_16705) - 15.0) / 11.0), 2.0)))); });
(void)(A3_16709 = add(A3_16709, Value((0.034 * p_16711))));
(void)(B8_16710 = Value((num(B8_16710) - (0.006 * p_16711))));
(void)(l_16708 = add(l_16708, Value((0.02 * p_16711))));
}
}
{
double p_16712 = (1.0 - (({ double t29859 = (0.4 * (1.0 - num(({ const Value t29857[] = {el2_16585, Value((-7.0)), Value((-1.0))}; call(G.ease_28, undefined, t29857, uint32_t(3)); })))); (t29859 + (0.22 * (1.0 - num(({ const Value t29858[] = {el2_16585, Value((-12.0)), Value((-7.0))}; call(G.ease_28, undefined, t29858, uint32_t(3)); }))))); }) * near11_16707));
(void)(A3_16709 = Value((num(A3_16709) * p_16712)));
(void)(B8_16710 = Value((num(B8_16710) * p_16712)));
}
if ((fresh4_16640 > 0.01)) {
{
double p_16713 = ({ double t29864 = ({ double t29862 = (fresh4_16640 * (1.0 + ({ double t29860 = (0.55 * num(cloud_16590)); (t29860 * (1.0 - num(deck3_16623))); }))); (t29862 * (0.55 + (0.45 * num(({ const Value t29861[] = {ve_16705, Value(0.0), Value(9.0)}; call(G.ease_28, undefined, t29861, uint32_t(3)); }))))); }); (t29864 * (1.0 - ((0.45 * near11_16707) * num(({ const Value t29863[] = {Value((20.0 - num(ve_16705))), Value(0.0), Value(16.0)}; call(G.ease_28, undefined, t29863, uint32_t(3)); }))))); });
(void)(B8_16710 = Value((num(B8_16710) - (0.034 * p_16713))));
(void)(A3_16709 = Value((num(A3_16709) - (0.004 * p_16713))));
(void)(l_16708 = add(l_16708, Value((0.014 * p_16713))));
}
}
{
double p_16714 = ({ double t29865 = ((num(half5_16586) * low9_16602) * (0.35 + (0.65 * near11_16707))); (t29865 * std::exp(((-num(ve_16705)) / 16.0))); });
(void)(B8_16710 = add(B8_16710, Value((0.013 * p_16714))));
(void)(A3_16709 = add(A3_16709, Value((0.005 * p_16714))));
}
{
double p_16715 = ({ double t29869 = (({ Value t29868 = ({ const Value t29866[] = {el2_16585, Value((-10.5)), Value((-6.5))}; call(G.ease_28, undefined, t29866, uint32_t(3)); }); (num(t29868) * (1.0 - num(({ const Value t29867[] = {el2_16585, Value((-4.5)), Value((-1.5))}; call(G.ease_28, undefined, t29867, uint32_t(3)); })))); }) * (1.0 - (0.85 * near11_16707))); (t29869 * (1.0 - (0.7 * num(cloud_16590)))); });
(void)(B8_16710 = Value((num(B8_16710) - (0.015 * p_16715))));
(void)(A3_16709 = Value(({ Value t29870 = A3_16709; (num(t29870) - ((0.008 * p_16715) * (0.4 + (0.6 * num(get(L2_16621, NM(292), SITE(19452))))))); })));
(void)(l_16708 = add(l_16708, Value((0.016 * p_16715))));
(void)(B8_16710 = Value(({ Value t29875 = B8_16710; (num(t29875) - ({ double t29874 = ({ double t29873 = (0.007 * num(({ const Value t29871[] = {el2_16585, Value((-15.0)), Value((-11.0))}; call(G.ease_28, undefined, t29871, uint32_t(3)); }))); (t29873 * (1.0 - num(({ const Value t29872[] = {el2_16585, Value((-10.0)), Value((-7.0))}; call(G.ease_28, undefined, t29872, uint32_t(3)); })))); }); (t29874 * (1.0 - num(deck3_16623))); })); })));
}
if (truthy(LT_16629)) {
{
Value n3_16716 = ({ Value t29876 = G.NEAR_1339; element(t29876, a2_16703); }); double i0_16717 = (v_16702 * 3.0); double j0_16718 = (num(({ Value t29877 = G.NV_1317; add(t29877, Value(v_16702)); })) * 3.0); double a0_16720 = (num(f1836(1.0, LT_16629, j0_16718, i0_16717, n3_16716)) * hot3_16631); double b0_16721 = (num(f1836(2.0, LT_16629, j0_16718, i0_16717, n3_16716)) * hot3_16631); Value wm_16722 = ({ const Value t29878[] = {Value((0.5 + (9.0 * b0_16721)))}; call(G.clamp_25, undefined, t29878, uint32_t(1)); }); double a1_16723 = ((a0_16720 * cr_16633) - (b0_16721 * sr_16634)); double b1_16724 = ((a0_16720 * sr_16634) + (b0_16721 * cr_16633));
(void)(l_16708 = ({ const Value t29879[] = {l_16708, f1836(0.0, LT_16629, j0_16718, i0_16717, n3_16716), Value(lowW_16628)}; call(G.mix_26, undefined, t29879, uint32_t(3)); }));
(void)(A3_16709 = ({ const Value t29880[] = {A3_16709, ({ const Value t29881[] = {Value(a0_16720), Value(a1_16723), wm_16722}; call(G.mix_26, undefined, t29881, uint32_t(3)); }), Value(lowW_16628)}; call(G.mix_26, undefined, t29880, uint32_t(3)); }));
(void)(B8_16710 = ({ const Value t29882[] = {B8_16710, ({ const Value t29883[] = {Value(b0_16721), Value(b1_16724), wm_16722}; call(G.mix_26, undefined, t29883, uint32_t(3)); }), Value(lowW_16628)}; call(G.mix_26, undefined, t29882, uint32_t(3)); }));
if (truthy(PT4_16636)) {
{
double p_16726 = (pure_16635 * num(n3_16716));
(void)(l_16708 = ({ const Value t29884[] = {l_16708, element(PT4_16636, i0_16717), Value(p_16726)}; call(G.mix_26, undefined, t29884, uint32_t(3)); }));
(void)(A3_16709 = ({ const Value t29885[] = {A3_16709, element(PT4_16636, (i0_16717 + 1.0)), Value(p_16726)}; call(G.mix_26, undefined, t29885, uint32_t(3)); }));
(void)(B8_16710 = ({ const Value t29886[] = {B8_16710, element(PT4_16636, (i0_16717 + 2.0)), Value(p_16726)}; call(G.mix_26, undefined, t29886, uint32_t(3)); }));
}
}
}
}
if (less(high4_16604, Value(0.01), 1)) {
{
double p_16727 = (num(high4_16604) * 0.35);
(void)(A3_16709 = Value((num(A3_16709) * (1.0 - (0.3 * p_16727)))));
(void)(B8_16710 = Value((num(B8_16710) * (1.0 - (0.5 * p_16727)))));
(void)(l_16708 = ({ Value t29887 = l_16708; add(t29887, Value(((0.03 * p_16727) * num(get(L2_16621, NM(223), SITE(19453)))))); }));
}
}
if (less(cloud_16590, Value(0.02), 1)) {
{
double open10_16728 = ({ double t29889 = (slot_16625 * std::exp((-Jpow(((num(va_16706) - 0.0) / 75.0), 2.0)))); (t29889 * (1.0 - num(({ const Value t29888[] = {ve_16705, Value(1.2), Value(7.5)}; call(G.ease_28, undefined, t29888, uint32_t(3)); })))); }); double g_16729 = (1.0 - (({ double t29891 = (0.82 * num(deck3_16623)); (t29891 + ({ double t29890 = (0.28 * num(cloud_16590)); (t29890 * (1.0 - num(deck3_16623))); })); }) * (1.0 - open10_16728))); Value lt_16730 = ({ Value t29894 = G.SL_1345; element(t29894, (({ double t29893 = ({ double t29892 = (num(G.NV_1317) - 2.0); (t29892 * num(G.NA_1318)); }); (t29893 + a2_16703); }) * 3.0)); }); Value lh_16731 = ({ Value t29895 = G.SL_1345; element(t29895, (a2_16703 * 3.0)); }); Value flat9_16732 = add(lt_16730, Value(({ double t29899 = (num(lh_16731) - num(lt_16730)); (t29899 * ({ double t29898 = (0.3 * num(cloud_16590)); (t29898 + ({ double t29897 = ({ double t29896 = (num(l_16708) - num(lt_16730)); (t29896 / Jmax(0.02, (num(lh_16731) - num(lt_16730)))); }); (t29897 * (1.0 - (0.45 * num(cloud_16590)))); })); })); })));
(void)(A3_16709 = Value((num(A3_16709) * g_16729)));
(void)(B8_16710 = Value(({ double t29901 = (num(B8_16710) * g_16729); (t29901 - ({ double t29900 = ((0.012 * num(deck3_16623)) * (1.0 - open10_16728)); (t29900 * num(get(L2_16621, NM(223), SITE(19454)))); })); })));
(void)(l_16708 = ({ const Value t29902[] = {l_16708, Value((num(flat9_16732) * (1.0 - (0.045 * num(deck3_16623))))), Value((1.0 - open10_16728))}; call(G.mix_26, undefined, t29902, uint32_t(3)); }));
double under9_16733 = ({ double t29904 = (((((1.25 * num(deck3_16623)) * (1.0 - open10_16728)) * gapE_16624) * glowOn_16626) * (0.25 + (0.75 * near11_16707))); (t29904 * num(({ const Value t29903[] = {ve_16705, Value(2.0), Value(9.0)}; call(G.ease_28, undefined, t29903, uint32_t(3)); }))); });
(void)(A3_16709 = add(A3_16709, Value((0.026 * under9_16733))));
(void)(B8_16710 = add(B8_16710, Value((0.022 * under9_16733))));
(void)(l_16708 = ({ Value t29909 = l_16708; add(t29909, Value(((0.02 * under9_16733) - ({ double t29908 = ({ double t29906 = ((0.028 * num(deck3_16623)) * (1.0 - open10_16728)); (t29906 * num(({ const Value t29905[] = {el2_16585, Value((-5.0)), Value(2.0)}; call(G.ease_28, undefined, t29905, uint32_t(3)); }))); }); (t29908 * (1.0 - num(({ const Value t29907[] = {el2_16585, Value(6.0), Value(16.0)}; call(G.ease_28, undefined, t29907, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_16591, Value(0.02), 1)) {
(void)(l_16708 = Value(({ Value t29913 = l_16708; (num(t29913) - ({ double t29912 = ({ double t29911 = (0.05 * (num(rain2_16591) - snowy7_16600)); (t29911 * num(({ const Value t29910[] = {ve_16705, Value(3.0), Value(20.0)}; call(G.ease_28, undefined, t29910, uint32_t(3)); }))); }); (t29912 * num(get(L2_16621, NM(223), SITE(19455)))); })); })));
}
if (less(white2_16594, Value(0.02), 1)) {
{
double p_16734 = ({ double t29915 = ({ double t29914 = (num(white2_16594) * num(deck3_16623)); (t29914 * num(get(L2_16621, NM(223), SITE(19456)))); }); (t29915 * (1.0 - (0.5 * num(rain2_16591)))); });
(void)(l_16708 = ({ Value t29916 = l_16708; add(t29916, Value((((0.86 - num(l_16708)) * 0.52) * p_16734))); }));
(void)(A3_16709 = add(A3_16709, Value((0.004 * p_16734))));
(void)(B8_16710 = Value((num(B8_16710) - (0.006 * p_16734))));
}
}
if ((snowy7_16600 > 0.005)) {
{
(void)(l_16708 = ({ Value t29919 = l_16708; add(t29919, Value(({ double t29918 = ((0.035 * snowy7_16600) * num(get(L2_16621, NM(223), SITE(19457)))); (t29918 * num(({ const Value t29917[] = {ve_16705, Value(2.0), Value(20.0)}; call(G.ease_28, undefined, t29917, uint32_t(3)); }))); }))); }));
(void)(A3_16709 = Value((num(A3_16709) * (1.0 - (0.5 * snowy7_16600)))));
(void)(B8_16710 = Value((num(B8_16710) * (1.0 - (0.4 * snowy7_16600)))));
}
}
if ((cityL_16637 > 0.002)) {
{
double c2_16735 = (cityL_16637 * std::exp(({ double t29920 = (-num(ve_16705)); (t29920 / (5.0 + (13.0 * num(cloud_16590)))); })));
(void)(l_16708 = add(l_16708, Value(c2_16735)));
(void)(A3_16709 = add(A3_16709, Value((0.13 * c2_16735))));
(void)(B8_16710 = add(B8_16710, Value((0.36 * c2_16735))));
}
}
if ((fog_16601 > 0.01)) {
{
Value pale2_16736 = ({ const Value t29921[] = {el2_16585, Value((-6.0)), Value(1.0)}; call(G.ease_28, undefined, t29921, uint32_t(3)); }); double sunny_16737 = ({ double t29922 = (std::exp((-Jpow((num(va_16706) / 60.0), 2.0))) * num(pale2_16736)); (t29922 * (1.0 - (0.8 * num(deck3_16623)))); }); double F6_16738 = ({ Value t29927 = ({ const Value t29923[] = {Value(fog_16601), Value(0.0), Value(0.55)}; call(G.ease_28, undefined, t29923, uint32_t(3)); }); (num(t29927) * (1.0 - ({ double t29926 = (0.32 * num(({ const Value t29924[] = {ve_16705, Value(3.0), Value(30.0)}; call(G.ease_28, undefined, t29924, uint32_t(3)); }))); (t29926 * (1.0 - num(({ const Value t29925[] = {Value(fog_16601), Value(0.55), Value(1.0)}; call(G.ease_28, undefined, t29925, uint32_t(3)); })))); }))); });
(void)(l_16708 = ({ const Value t29928[] = {l_16708, Value(({ double t29931 = ((fogL_16638 + (0.055 * sunny_16737)) + (0.02 * num(get(L2_16621, NM(223), SITE(19458))))); (t29931 + ({ double t29930 = (0.03 * num(({ const Value t29929[] = {ve_16705, Value(5.0), Value(40.0)}; call(G.ease_28, undefined, t29929, uint32_t(3)); }))); (t29930 * num(get(L2_16621, NM(223), SITE(19459)))); })); })), Value(F6_16738)}; call(G.mix_26, undefined, t29928, uint32_t(3)); }));
(void)(A3_16709 = ({ const Value t29932[] = {A3_16709, Value(((num(element(G.SL_1345, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_16737) * low9_16602))), Value(F6_16738)}; call(G.mix_26, undefined, t29932, uint32_t(3)); }));
(void)(B8_16710 = ({ const Value t29933[] = {B8_16710, Value((((-0.012) * (1.0 - sunny_16737)) + ((0.017 * sunny_16737) * low9_16602))), Value(F6_16738)}; call(G.mix_26, undefined, t29933, uint32_t(3)); }));
}
}
if (less(sand3_16592, Value(0.02), 1)) {
{
Value F6_16739 = ({ const Value t29934[] = {sand3_16592, Value(0.0), Value(0.6)}; call(G.ease_28, undefined, t29934, uint32_t(3)); });
(void)(l_16708 = ({ const Value t29935[] = {l_16708, Value(({ double t29939 = (num(sandL_16639) * num(({ const Value t29936[] = {Value(0.86), Value(0.93), get(L2_16621, NM(223), SITE(19460))}; call(G.mix_26, undefined, t29936, uint32_t(3)); }))); (t29939 - ({ double t29938 = (0.05 * num(({ const Value t29937[] = {ve_16705, Value(2.0), Value(30.0)}; call(G.ease_28, undefined, t29937, uint32_t(3)); }))); (t29938 * num(get(L2_16621, NM(223), SITE(19461)))); })); })), F6_16739}; call(G.mix_26, undefined, t29935, uint32_t(3)); }));
Value dl_16740 = ({ const Value t29940[] = {el2_16585, Value((-5.0)), Value(7.0)}; call(G.ease_28, undefined, t29940, uint32_t(3)); }); double sn_16741 = (std::exp((-Jpow((num(va_16706) / 50.0), 2.0))) * num(dl_16740));
(void)(l_16708 = ({ Value t29941 = l_16708; add(t29941, Value(((0.055 * sn_16741) * num(F6_16739)))); }));
(void)(A3_16709 = ({ const Value t29942[] = {A3_16709, Value(((0.006 + (0.013 * num(dl_16740))) + (0.004 * sn_16741))), F6_16739}; call(G.mix_26, undefined, t29942, uint32_t(3)); }));
(void)(B8_16710 = ({ const Value t29943[] = {B8_16710, Value(((0.018 + (0.034 * num(dl_16740))) + (0.012 * sn_16741))), F6_16739}; call(G.mix_26, undefined, t29943, uint32_t(3)); }));
}
}
if (less(dim6_16598, Value(0.005), 1)) {
{
(void)(l_16708 = Value(({ Value t29946 = l_16708; (num(t29946) * (1.0 - ({ double t29945 = (num(dim6_16598) * (0.13 + (0.13 * num(({ const Value t29944[] = {ve_16705, Value(1.5), Value(24.0)}; call(G.ease_28, undefined, t29944, uint32_t(3)); }))))); (t29945 * (0.25 + (0.75 * num(get(L2_16621, NM(223), SITE(19462)))))); }))); })));
(void)(A3_16709 = Value(({ Value t29948 = A3_16709; (num(t29948) - ({ double t29947 = (0.006 * num(dim6_16598)); (t29947 * num(get(L2_16621, NM(223), SITE(19463)))); })); })));
}
}
if (less(hail_16599, Value(0.005), 1)) {
{
(void)(A3_16709 = Value(({ Value t29950 = A3_16709; (num(t29950) - ({ double t29949 = (0.016 * num(hail_16599)); (t29949 * num(get(L2_16621, NM(223), SITE(19464)))); })); })));
(void)(B8_16710 = ({ Value t29952 = B8_16710; add(t29952, Value(({ double t29951 = (0.008 * num(hail_16599)); (t29951 * num(get(L2_16621, NM(223), SITE(19465)))); }))); }));
}
}
if (less(white2_16594, Value(0.02), 1)) {
{
double s2_16742 = ({ double t29955 = ({ double t29954 = (num(white2_16594) * low9_16602); (t29954 * (1.0 - num(({ const Value t29953[] = {ve_16705, Value(2.0), Value(16.0)}; call(G.ease_28, undefined, t29953, uint32_t(3)); })))); }); (t29955 * (1.0 - num(deck3_16623))); });
(void)(A3_16709 = add(A3_16709, Value((0.006 * s2_16742))));
(void)(l_16708 = ({ Value t29957 = l_16708; add(t29957, Value((({ double t29956 = (0.012 * num(white2_16594)); (t29956 * (1.0 - num(get(L2_16621, NM(223), SITE(19466))))); }) * num(cloud_16590)))); }));
}
}
if (less(get(L2_16621, NM(291), SITE(19467)), Value(0.01), 1)) {
{
double m3_16743 = (0.5 * num(get(L2_16621, NM(291), SITE(19468))));
(void)(l_16708 = ({ const Value t29958[] = {l_16708, Value(({ Value t29960 = l_16708; Jmax(num(t29960), (0.215 + (0.09 * (1.0 - num(({ const Value t29959[] = {ve_16705, Value(0.3), Value(21.0)}; call(G.ease_28, undefined, t29959, uint32_t(3)); })))))); })), Value(m3_16743)}; call(G.mix_26, undefined, t29958, uint32_t(3)); }));
(void)(A3_16709 = ({ const Value t29961[] = {A3_16709, Value((-0.006)), Value(m3_16743)}; call(G.mix_26, undefined, t29961, uint32_t(3)); }));
(void)(B8_16710 = ({ const Value t29962[] = {B8_16710, Value((-0.027)), Value(m3_16743)}; call(G.mix_26, undefined, t29962, uint32_t(3)); }));
}
}
(void)({ Value t29964 = G.SL_1345; ({ const Value t29963 = l_16708; put(t29964, Value(i_16704), t29963); t29963; }); });
(void)({ Value t29966 = G.SL_1345; ({ const Value t29965 = A3_16709; put(t29966, Value((i_16704 + 1.0)), t29965); t29965; }); });
(void)({ Value t29968 = G.SL_1345; ({ const Value t29967 = B8_16710; put(t29968, Value((i_16704 + 2.0)), t29967); t29967; }); });
}
} }
} }
Value wide3_16641 = ({ const Value t29969 = get(q2_16581, NM(263), SITE(19469)); !t29969.none() ? t29969 : Value(1.0); }); Value lift6_16642 = ({ const Value t29970 = get(q2_16581, NM(614), SITE(19470)); !t29970.none() ? t29970 : Value(0.48); }); Value tex2_16643 = ({ const Value t29974 = ({ const Value t29973 = get(q2_16581, NM(1283), SITE(19471)); truthy(t29973) ? t29973 : ({ const Value t29971[] = {Value((({ double t29972 = G.TX_1343; (t29972 * G.TY_1344); }) * 4.0))}; construct(global(NM(485), SITE(19472)), t29971, uint32_t(1)); }); }); set(L2_16621, NM(1283), t29974, SITE(19473)); t29974; });
(void)({ const double t29975 = G.TX_1343; set(L2_16621, NM(1284), Value(t29975), SITE(19474)); t29975; });
(void)({ const double t29976 = G.TY_1344; set(L2_16621, NM(1285), Value(t29976), SITE(19475)); t29976; });

{ double x_16757 = 0.0;
for (; ({ double t29978 = x_16757; (t29978 < G.TX_1343); }); (x_16757 = (x_16757 + 1.0))) {
(void)({ double t29981 = (((({ double t29979 = x_16757; (t29979 / (G.TX_1343 - 1.0)); }) * 2.0) - 1.0) * num(wide3_16641)); Value t29982 = G.CO_1346; f1837(Value(t29981), t29982, (({ double t29980 = x_16757; (t29980 * num(G.NV_1317)); }) * 3.0), undefined, az_16589, angle_16583, D9_16582); });
} }

if (!truthy(get(q2_16581, NM(1286), SITE(19476)))) {
{ double y_16768 = 0.0;
for (; ({ double t29984 = y_16768; (t29984 < G.TY_1344); }); (y_16768 = (y_16768 + 1.0))) {
{
double ve_16769 = (std::atan(((1.0 - ({ double t29985 = y_16768; (t29985 / (G.TY_1344 - 1.0)); })) * num(lift6_16642))) / D9_16582); Value i_16770 = ({ const Value t29986[] = {G.VE_1305, Value(ve_16769), G.W4_1327}; call(G.near4_1326, undefined, t29986, uint32_t(3)); }); Value w0_16771 = element(G.W4_1327, 0.0); Value w1_16772 = element(G.W4_1327, 1.0); Value w2_16773 = element(G.W4_1327, 2.0); Value w3_16774 = element(G.W4_1327, 3.0);
{ double x_16775 = 0.0;
for (; ({ double t29988 = x_16775; (t29988 < G.TX_1343); }); (x_16775 = (x_16775 + 1.0))) {
{
double o_16776 = ({ double t29990 = (({ double t29989 = x_16775; (t29989 * num(G.NV_1317)); }) * 3.0); (t29990 + (num(i_16770) * 3.0)); }); double a2_16777 = (truthy(w0_16771) ? (o_16776 - 3.0) : o_16776); double z_16778 = (truthy(w3_16774) ? (o_16776 + 6.0) : o_16776); Value c2_16779 = ({ const Value t29991[] = {Value(({ double t29994 = ({ double t29993 = ({ double t29992 = (num(w0_16771) * num(element(G.CO_1346, a2_16777))); (t29992 + (num(w1_16772) * num(element(G.CO_1346, o_16776)))); }); (t29993 + (num(w2_16773) * num(element(G.CO_1346, (o_16776 + 3.0))))); }); (t29994 + (num(w3_16774) * num(element(G.CO_1346, z_16778)))); })), Value(({ double t29997 = ({ double t29996 = ({ double t29995 = (num(w0_16771) * num(element(G.CO_1346, (a2_16777 + 1.0)))); (t29995 + (num(w1_16772) * num(element(G.CO_1346, (o_16776 + 1.0))))); }); (t29996 + (num(w2_16773) * num(element(G.CO_1346, (o_16776 + 4.0))))); }); (t29997 + (num(w3_16774) * num(element(G.CO_1346, (z_16778 + 1.0))))); })), Value(({ double t30000 = ({ double t29999 = ({ double t29998 = (num(w0_16771) * num(element(G.CO_1346, (a2_16777 + 2.0)))); (t29998 + (num(w1_16772) * num(element(G.CO_1346, (o_16776 + 2.0))))); }); (t29999 + (num(w2_16773) * num(element(G.CO_1346, (o_16776 + 5.0))))); }); (t30000 + (num(w3_16774) * num(element(G.CO_1346, (z_16778 + 2.0))))); }))}; call(G.rgb2_1324, undefined, t29991, uint32_t(3)); }); double p_16780 = (({ double t30002 = ({ double t30001 = y_16768; (t30001 * G.TX_1343); }); (t30002 + x_16775); }) * 4.0);
(void)({ const Value t30003 = element(c2_16779, 0.0); put(tex2_16643, Value(p_16780), t30003); t30003; });
(void)({ const Value t30004 = element(c2_16779, 1.0); put(tex2_16643, Value((p_16780 + 1.0)), t30004); t30004; });
(void)({ const Value t30005 = element(c2_16779, 2.0); put(tex2_16643, Value((p_16780 + 2.0)), t30005); t30005; });
}
} }
}
} }
}

Value H_2_16647 = f1839(0.3); Value T__16648 = f1839(20.5);
(void)({ const Value t30007 = ({ Arr* t30006 = array(1); spread(t30006, H_2_16647); const Value t30006r = call(G.rgb2_1324, undefined, t30006->a, uint32_t(t30006->n)); keep(t30006); t30006r; }); set(L2_16621, NM(238), t30007, SITE(19477)); t30007; });
(void)({ const Value t30009 = ({ Arr* t30008 = array(1); spread(t30008, T__16648); const Value t30008r = call(G.rgb2_1324, undefined, t30008->a, uint32_t(t30008->n)); keep(t30008); t30008r; }); set(L2_16621, NM(38), t30009, SITE(19478)); t30009; });
(void)({ const Value t30011 = ({ Arr* t30010 = array(1); spread(t30010, f1839(45.0)); const Value t30010r = call(G.rgb2_1324, undefined, t30010->a, uint32_t(t30010->n)); keep(t30010); t30010r; }); set(L2_16621, NM(454), t30011, SITE(19479)); t30011; });
Value own__16649 = ({ const Value t30012 = G.SL_1345; invoke(t30012, NM(187), SITE(19480), nullptr, uint32_t(0)); }); Value co__16650 = ({ const Value t30013 = G.CO_1346; invoke(t30013, NM(187), SITE(19481), nullptr, uint32_t(0)); });
(void)({ const Value t30014 = Value(function(w1840, "", 1, {co__16650}, 2)); set(L2_16621, NM(317), t30014, SITE(19482)); t30014; });
Value one7_16651 = ({ const Value t30015[] = {Value((num(G.NV_1317) * 3.0))}; construct(global(NM(485), SITE(19483)), t30015, uint32_t(1)); });
(void)({ const Value t30016 = Value(function(w1841, "", 2, {one7_16651, own__16649, az_16589, angle_16583, Value(D9_16582)}, 2)); set(L2_16621, NM(287), t30016, SITE(19484)); t30016; });
Value own8_16652 = ({ const Value t30017[] = {G.OE_1330, G.OL_1331, el2_16585}; call(G.curve_1328, undefined, t30017, uint32_t(3)); });
double town__16653 = ({ double t30018 = (num(city4_16595) * nightly2_16627); (t30018 * (0.3 + (0.7 * num(cloud_16590)))); });
double cw_16654 = ({ const double t30023 = ({ double t30022 = ({ double t30020 = ((lowW_16628 * (1.0 - (0.75 * num(deck3_16623)))) * (1.0 - (0.8 * fog_16601))); (t30020 * (1.0 - num(({ const Value t30019[] = {sand3_16592, Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t30019, uint32_t(3)); })))); }); (t30022 * (1.0 - num(({ const Value t30021[] = {rain2_16591, Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t30021, uint32_t(3)); })))); }); set(L2_16621, NM(581), Value(t30023), SITE(19485)); t30023; }); double cl_16655 = ({ double t30026 = (cw_16654 * (1.0 - (0.8 * num(arid_16596)))); (t30026 * (1.0 - ({ double t30025 = (0.7 * num(({ const Value t30024[] = {el2_16585, Value(0.5), Value(7.0)}; call(G.ease_28, undefined, t30024, uint32_t(3)); }))); (t30025 * (1.0 - num(deck3_16623))); }))); });
(void)({ const Value t30030 = ({ const Value t30027[] = {add(({ Value t30029 = element(own8_16652, 0.0); add(t30029, Value(({ double t30028 = (0.012 * num(white2_16594)); (t30028 * num(get(L2_16621, NM(292), SITE(19486)))); }))); }), Value((0.022 * town__16653))), Value((num(add(element(own8_16652, 1.0), Value((0.003 * town__16653)))) - (0.002 * cl_16655))), Value((num(add(element(own8_16652, 2.0), Value((0.008 * town__16653)))) - (0.015 * cl_16655)))}; call(G.rgb2_1324, undefined, t30027, uint32_t(3)); }); set(L2_16621, NM(62), t30030, SITE(19487)); t30030; });
{
double b_16790 = (cl_16655 * 0.62);
(void)({ const Value t30031 = f1842(H_2_16647, f1839(13.0), b_16790); set(L2_16621, NM(305), t30031, SITE(19488)); t30031; });
(void)({ const Value t30032 = Value(function(w1843, "", 1, {Value(b_16790)}, 2)); set(L2_16621, NM(1287), t30032, SITE(19489)); t30032; });
}
(void)({ const Value t30037 = ({ const Value t30033[] = {Value(({ Value t30034 = element(own8_16652, 3.0); (num(t30034) * (1.0 - (0.03 * num(cloud_16590)))); })), Value(({ Value t30035 = element(own8_16652, 4.0); (num(t30035) * (1.0 - (0.5 * num(deck3_16623)))); })), Value(({ Value t30036 = element(own8_16652, 5.0); (num(t30036) * (1.0 - (0.5 * num(deck3_16623)))); }))}; call(G.rgb2_1324, undefined, t30033, uint32_t(3)); }); set(L2_16621, NM(195), t30037, SITE(19490)); t30037; });
if (less(get(L2_16621, NM(291), SITE(19491)), Value(0.01), 1)) {
(void)({ const Value t30039 = ({ const Value t30038[] = {get(L2_16621, NM(195), SITE(19492)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L2_16621, NM(291), SITE(19493)))))}; call(G.mixc_1313, undefined, t30038, uint32_t(3)); }); set(L2_16621, NM(195), t30039, SITE(19494)); t30039; });
}
(void)({ const Value t30041 = ({ const Value t30040[] = {get(L2_16621, NM(195), SITE(19495)), get(L2_16621, NM(62), SITE(19496)), Value((0.3 * num(get(L2_16621, NM(292), SITE(19497)))))}; call(G.mixc_1313, undefined, t30040, uint32_t(3)); }); set(L2_16621, NM(195), t30041, SITE(19498)); t30041; });
double spot6_16656 = ({ Value t30045 = ({ const Value t30042[] = {({ const Value t30043 = get(q2_16581, NM(794), SITE(19499)); !t30043.none() ? t30043 : Value(0.0); })}; call(G.clamp_25, undefined, t30042, uint32_t(1)); }); (num(t30045) * (1.0 - num(({ const Value t30044[] = {rain2_16591, Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t30044, uint32_t(3)); })))); }); double cloudL_16657 = (num(cloud_16590) * (1.0 - (0.92 * spot6_16656))); double clearSun_16658 = ({ double t30047 = ((1.0 - (num(deck3_16623) * (1.0 - (0.95 * spot6_16656)))) * (1.0 - fog_16601)); (t30047 * (1.0 - (0.85 * num(({ const Value t30046[] = {Value(cloudL_16657), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t30046, uint32_t(3)); }))))); }); double direct_16659 = (Jpow(10.0, num(element(sunG_16611, 0.0))) * clearSun_16658); double sL_16660 = Jmax(0.001, skyLux_16618); Value kSun_16662 = ({ const Value t30048[] = {Value(({ Value t30049 = element(sunG_16611, 1.0); (num(t30049) - num(element(G.T0_1335, 2.0))); })), Value(({ Value t30050 = element(sunG_16611, 2.0); (num(t30050) - num(element(G.T0_1335, 3.0))); })), Value((0.62 + (0.16 * cw_16654)))}; call(G.tintOf_1325, undefined, t30048, uint32_t(3)); }); Value sG_16663 = ({ const Value t30051[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t30052 = element(skyG_16614, 1.0); (num(t30052) - num(element(G.T0_1335, 0.0))); })), Value(({ Value t30053 = element(skyG_16614, 2.0); (num(t30053) - num(element(G.T0_1335, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck3_16623))) * (1.0 - fog_16601)))}; call(G.lerp3_1347, undefined, t30051, uint32_t(3)); }); Value kSky_16664 = ({ const Value t30054[] = {({ const Value t30055[] = {element(sG_16663, 0.0), element(sG_16663, 1.0), Value(0.8)}; call(G.tintOf_1325, undefined, t30055, uint32_t(3)); }), ({ const Value t30056[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_1325, undefined, t30056, uint32_t(3)); }), Value((0.8 * cl_16655))}; call(G.lerp3_1347, undefined, t30054, uint32_t(3)); });
double f0_16665 = f1844((direct_16659 * Jmax(0.0, std::sin((num(el2_16585) * D9_16582)))), sL_16660); double f1_16666 = f1844((direct_16659 * 0.8), (sL_16660 * 0.5)); Value warm14_16667 = ({ const Value t30057[] = {kSky_16664, kSun_16662, Value(Jmax((f0_16665 * 0.85), (((0.6 * num(({ const Value t30058[] = {el2_16585, Value((-0.5)), Value(6.0)}; call(G.ease_28, undefined, t30058, uint32_t(3)); }))) * cw_16654) * clearSun_16658)))}; call(G.lerp3_1347, undefined, t30057, uint32_t(3)); }); Value lit6_16668 = ({ const Value t30059[] = {kSky_16664, kSun_16662, Value(f1_16666)}; call(G.lerp3_1347, undefined, t30059, uint32_t(3)); }); Value cool_16669 = kSky_16664;
double lowly_16670 = (1.0 - num(({ const Value t30060[] = {el2_16585, Value(14.0), Value(30.0)}; call(G.ease_28, undefined, t30060, uint32_t(3)); }))); Value bare6_16671 = listed({Value(1.024), Value(0.9955), Value(0.97)});
double b__16672 = ({ double t30064 = ({ double t30063 = ((num(({ const Value t30061[] = {Value(0.34), Value(0.92), ({ const Value t30062[] = {el2_16585, Value((-7.0)), Value(24.0)}; call(G.ease_28, undefined, t30062, uint32_t(3)); })}; call(G.mix_26, undefined, t30061, uint32_t(3)); })) * (1.0 - (0.2 * cloudL_16657))) * (1.0 + (0.1 * spot6_16656))); (t30063 * (1.0 - (0.12 * num(rain2_16591)))); }); (t30064 * (1.0 - (0.2 * num(dim6_16598)))); }); double grey_16673 = ((0.1 + (0.15 * cloudL_16657)) - (0.06 * spot6_16656)); double share__16674 = ({ double t30066 = (num(get(L2_16621, NM(223), SITE(19500))) * 0.95); (t30066 + ({ double t30065 = (0.15 + (0.16 * num(get(L2_16621, NM(291), SITE(19501))))); (t30065 * (1.0 - num(get(L2_16621, NM(223), SITE(19502))))); })); }); Value dusty2_16675 = ({ const Value t30067[] = {sand3_16592, Value(0.0), Value(0.7)}; call(G.ease_28, undefined, t30067, uint32_t(3)); }); Value M0_16677 = f1845(warm14_16667, 1.0, b__16672, bare6_16671); Value M1_16678 = f1845(lit6_16668, (1.0 + ((0.22 * f1_16666) * lowly_16670)), b__16672, bare6_16671); Value M22_16679 = f1845(cool_16669, (1.0 - ((0.16 * f1_16666) * lowly_16670)), b__16672, bare6_16671); Value land_16680 = get(L2_16621, NM(62), SITE(19503));

(void)({ const Value t30068 = Value(function(w1847, "", 1, {M0_16677, Value(grey_16673), land_16680, dusty2_16675, Value(share__16674)}, 2)); set(L2_16621, NM(229), t30068, SITE(19504)); t30068; });
(void)({ const Value t30069 = Value(function(w1848, "", 1, {M1_16678, Value(grey_16673), land_16680, dusty2_16675, Value(share__16674)}, 2)); set(L2_16621, NM(180), t30069, SITE(19505)); t30069; });
(void)({ const Value t30070 = Value(function(w1849, "", 1, {M22_16679, Value(grey_16673), land_16680, dusty2_16675, Value(share__16674)}, 2)); set(L2_16621, NM(281), t30070, SITE(19506)); t30070; });
(void)({ const double t30074 = ({ double t30073 = ((clearSun_16658 * lowW_16628) * num(({ const Value t30071[] = {el2_16585, Value((-1.6)), Value(2.2)}; call(G.ease_28, undefined, t30071, uint32_t(3)); }))); (t30073 * (1.0 - num(({ const Value t30072[] = {el2_16585, Value(8.0), Value(20.0)}; call(G.ease_28, undefined, t30072, uint32_t(3)); })))); }); set(L2_16621, NM(1288), Value(t30074), SITE(19507)); t30074; });
(void)({ const Value t30075 = Value(function(w1850, "", 1, {L2_16621}, 2)); set(L2_16621, NM(350), t30075, SITE(19508)); t30075; });
Value S03_16682 = listed({({ const Value t30076[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t30077[] = {el2_16585, Value((-1.0)), Value(7.0)}; call(G.ease_28, undefined, t30077, uint32_t(3)); }))))}; call(G.mix_26, undefined, t30076, uint32_t(3)); }), Value((num(({ const Value t30078[] = {element(sunG_16611, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp_25, undefined, t30078, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t30079[] = {element(sunG_16611, 2.0), Value(0.0), Value(0.125)}; call(G.clamp_25, undefined, t30079, uint32_t(3)); })) * 0.95))});
{
double w_16810 = ({ double t30084 = ({ Value t30082 = ({ const Value t30080[] = {el2_16585, Value((-10.0)), Value((-7.0))}; call(G.ease_28, undefined, t30080, uint32_t(3)); }); (num(t30082) * (1.0 - num(({ const Value t30081[] = {el2_16585, Value(6.0), Value(12.0)}; call(G.ease_28, undefined, t30081, uint32_t(3)); })))); }); (t30084 * (1.0 - num(({ const Value t30083[] = {sand3_16592, Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t30083, uint32_t(3)); })))); }); Value u_16811 = ({ const Value t30085[] = {el2_16585, Value((-2.6)), Value(7.0)}; call(G.ease_28, undefined, t30085, uint32_t(3)); }); double hu_16812 = (num(({ const Value t30086[] = {Value(36.0), Value(84.0), u_16811}; call(G.mix_26, undefined, t30086, uint32_t(3)); })) * D9_16582); Value C3_16813 = ({ const Value t30087[] = {Value(0.185), Value(0.105), u_16811}; call(G.mix_26, undefined, t30087, uint32_t(3)); });
(void)({ const Value t30093 = ({ const Value t30088[] = {Value((num(({ const Value t30089[] = {element(S03_16682, 0.0), ({ const Value t30090[] = {Value(0.7), Value(0.92), u_16811}; call(G.mix_26, undefined, t30090, uint32_t(3)); }), Value(w_16810)}; call(G.mix_26, undefined, t30089, uint32_t(3)); })) - (0.1 * fog_16601))), Value((num(({ const Value t30091[] = {element(S03_16682, 1.0), Value((num(C3_16813) * std::cos(hu_16812))), Value(w_16810)}; call(G.mix_26, undefined, t30091, uint32_t(3)); })) * (1.0 - (0.7 * fog_16601)))), Value((num(({ const Value t30092[] = {element(S03_16682, 2.0), Value((num(C3_16813) * std::sin(hu_16812))), Value(w_16810)}; call(G.mix_26, undefined, t30092, uint32_t(3)); })) * (1.0 - (0.7 * fog_16601))))}; call(G.rgb2_1324, undefined, t30088, uint32_t(3)); }); set(L2_16621, NM(207), t30093, SITE(19509)); t30093; });
}
(void)({ const Value t30097 = ({ const Value t30094 = L2_16621; ({ const Value t30095[] = {Value(std::tan(num(({ const Value t30096[] = {az_16589, Value((-1.2)), Value(1.2)}; call(G.clamp_25, undefined, t30096, uint32_t(3)); })))), Value(1.2)}; invoke(t30094, NM(287), SITE(19510), t30095, uint32_t(2)); }); }); set(L2_16621, NM(280), t30097, SITE(19511)); t30097; });
(void)({ const double t30098 = ((low9_16602 * (1.0 - (0.8 * num(deck3_16623)))) * (1.0 - (0.6 * fog_16601))); set(L2_16621, NM(1280), Value(t30098), SITE(19512)); t30098; });
double free4_16683 = (1.0 - (num(({ const Value t30099[] = {cloud_16590, Value(0.55), Value(0.98)}; call(G.ease_28, undefined, t30099, uint32_t(3)); })) * (1.0 - (0.9 * gapE_16624))));
(void)({ const Value t30106 = listed({Value((({ Value t30102 = ({ const Value t30100[] = {el2_16585, Value((-3.8)), Value((-0.4))}; call(G.ease_28, undefined, t30100, uint32_t(3)); }); (num(t30102) * (1.0 - num(({ const Value t30101[] = {el2_16585, Value(2.5), Value(8.0)}; call(G.ease_28, undefined, t30101, uint32_t(3)); })))); }) * free4_16683)), Value((({ Value t30105 = ({ const Value t30103[] = {el2_16585, Value((-4.6)), Value((-2.2))}; call(G.ease_28, undefined, t30103, uint32_t(3)); }); (num(t30105) * (1.0 - num(({ const Value t30104[] = {el2_16585, Value(3.0), Value(9.0)}; call(G.ease_28, undefined, t30104, uint32_t(3)); })))); }) * free4_16683))}); set(L2_16621, NM(1211), t30106, SITE(19513)); t30106; });
(void)({ const Value t30107 = Value(function(w1851, "", 3, {one7_16651, own__16649, sun9_16613, sun2_16612, L2_16621, az_16589, angle_16583, el2_16585, Value(fog_16601), deck3_16623, rain2_16591, Value(low9_16602), Value(cw_16654), mood_16630, half5_16586, Value(D9_16582)}, 2)); set(L2_16621, NM(159), t30107, SITE(19514)); t30107; });
{
double hu_16835 = (num(({ Value t30110 = ({ const Value t30108[] = {Value(4.0), Value(58.0), ({ const Value t30109[] = {el2_16585, Value((-3.0)), Value(7.0)}; call(G.ease_28, undefined, t30109, uint32_t(3)); })}; call(G.mix_26, undefined, t30108, uint32_t(3)); }); add(t30110, Value((6.0 * num(mood_16630)))); })) * D9_16582); double C3_16836 = (0.085 + (0.02 * num(({ const Value t30111[] = {el2_16585, Value((-3.0)), Value(0.0)}; call(G.ease_28, undefined, t30111, uint32_t(3)); }))));
(void)({ const Value t30114 = ({ const Value t30112[] = {Value((0.74 - (0.06 * num(({ const Value t30113[] = {Value((-num(el2_16585))), Value((-1.0)), Value(3.0)}; call(G.ease_28, undefined, t30113, uint32_t(3)); }))))), Value((C3_16836 * std::cos(hu_16835))), Value((C3_16836 * std::sin(hu_16835)))}; call(G.rgb2_1324, undefined, t30112, uint32_t(3)); }); set(L2_16621, NM(578), t30114, SITE(19515)); t30114; });
(void)({ const double t30120 = (({ double t30119 = ({ Value t30117 = ({ const Value t30115[] = {el2_16585, Value((-3.6)), Value((-0.8))}; call(G.ease_28, undefined, t30115, uint32_t(3)); }); (num(t30117) * (1.0 - num(({ const Value t30116[] = {el2_16585, Value(6.0), Value(12.0)}; call(G.ease_28, undefined, t30116, uint32_t(3)); })))); }); (t30119 * (1.0 - (num(({ const Value t30118[] = {cloud_16590, Value(0.55), Value(0.95)}; call(G.ease_28, undefined, t30118, uint32_t(3)); })) * (1.0 - (0.8 * gapE_16624))))); }) * (1.0 - fog_16601)); set(L2_16621, NM(577), Value(t30120), SITE(19516)); t30120; });
}
{
double e_16837 = (Jmax(num(el2_16585), 1.2) * D9_16582); double len_16838 = Jmin(16.0, (1.0 / std::tan(e_16837)));
(void)({ const Value t30122 = made(SHAPE(326), {Value(((-std::sin(num(az_16589))) * len_16838)), Value(((-std::cos(num(az_16589))) * len_16838)), Value(len_16838), ({ const Value t30121[] = {Value((0.35 + (0.03 * num(el2_16585))))}; call(G.clamp_25, undefined, t30121, uint32_t(1)); })}); set(L2_16621, NM(1004), t30122, SITE(19517)); t30122; });
(void)({ const double t30124 = (((clearSun_16658 * low9_16602) * num(({ const Value t30123[] = {el2_16585, Value((-1.2)), Value(1.5)}; call(G.ease_28, undefined, t30123, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_16589)))))); set(L2_16621, NM(182), Value(t30124), SITE(19518)); t30124; });
(void)({ const double t30125 = std::sin(num(az_16589)); set(L2_16621, NM(77), Value(t30125), SITE(19519)); t30125; });
(void)({ const double t30127 = (clearSun_16658 * num(({ const Value t30126[] = {el2_16585, Value((-0.8)), Value(3.0)}; call(G.ease_28, undefined, t30126, uint32_t(3)); }))); set(L2_16621, NM(246), Value(t30127), SITE(19520)); t30127; });
}
(void)({ const double t30128 = f1_16666; set(L2_16621, NM(1289), Value(t30128), SITE(19521)); t30128; });
(void)({ const double t30129 = Jmod((Jmod(num(t_16587), 24.0) + 24.0), 24.0); set(L2_16621, NM(68), Value(t30129), SITE(19522)); t30129; });
(void)({ const Value t30130 = Value(function(w1852, "", 2, {L2_16621}, 2)); set(L2_16621, NM(231), t30130, SITE(19523)); t30130; });
(void)({ const Value t30131 = Value(function(w1853, "", 1, {L2_16621}, 2)); set(L2_16621, NM(171), t30131, SITE(19524)); t30131; });
(void)({ const Value t30132 = Value(function(w1854, "", 1, {L2_16621}, 2)); set(L2_16621, NM(224), t30132, SITE(19525)); t30132; });
if (truthy(({ Value t30134; t30134 = ({ const Value t30135 = bend3_16584; if (t30135.none()) goto L30133; get(t30135, NM(1290), SITE(19526)); }); L30133: t30134; }))) {
(void)({ const Value t30136 = bend3_16584; ({ const Value t30137[] = {L2_16621, q2_16581}; invoke(t30136, NM(1290), SITE(19527), t30137, uint32_t(2)); }); });
}
return L2_16621;
}
// mistOf 49105
Value f1858(Value K_16913) { Globals& G = *now_; 
const Value t30376 = K_16913; needObject(t30376); Value L2_16914 = get(t30376, NM(190), SITE(19591)); Value here3_16915 = get(t30376, NM(91), SITE(19592)); Value world_16916 = get(t30376, NM(90), SITE(19593)); Value st4_16917 = get(t30376, NM(92), SITE(19594)); double die2_16918 = ((num(({ const Value t30377[] = {get(world_16916, NM(72), SITE(19595)), Value(887.0), Value(((num(get(st4_16917, NM(93), SITE(19596))) / 24.0) + 0.3))}; call(G.noise_30, undefined, t30377, uint32_t(3)); })) * 0.5) + 0.5); double still11_16919 = (1.0 - num(({ const Value t30378[] = {Value(std::fabs(num(({ const Value t30379 = get(here3_16915, NM(237), SITE(19597)); truthy(t30379) ? t30379 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_28, undefined, t30378, uint32_t(3)); }))); double dawn_16920 = ({ Value t30382 = ({ const Value t30380[] = {get(L2_16914, NM(290), SITE(19598)), Value((-12.0)), Value((-3.0))}; call(G.ease_28, undefined, t30380, uint32_t(3)); }); (num(t30382) * (1.0 - num(({ const Value t30381[] = {get(L2_16914, NM(290), SITE(19599)), Value(4.0), Value(11.0)}; call(G.ease_28, undefined, t30381, uint32_t(3)); })))); });
return ({ const Value t30383[] = {Value(({ double t30394 = ({ double t30392 = ({ double t30390 = ({ double t30388 = (({ double t30387 = (dawn_16920 * num(({ const Value t30384[] = {Value(0.2), Value(1.0), ({ const Value t30385[] = {Value((-num(get(L2_16914, NM(314), SITE(19600))))), Value((-0.3)), Value(0.3)}; call(G.ease_28, undefined, t30385, uint32_t(3)); })}; call(G.mix_26, undefined, t30384, uint32_t(3)); }))); (t30387 * (1.0 - (0.7 * num(({ const Value t30386[] = {get(here3_16915, NM(159), SITE(19601)), Value(0.3), Value(0.9)}; call(G.ease_28, undefined, t30386, uint32_t(3)); }))))); }) * still11_16919); (t30388 * (1.0 - num(get(here3_16915, NM(69), SITE(19602))))); }); (t30390 * (1.0 - num(({ const Value t30389 = get(here3_16915, NM(163), SITE(19603)); truthy(t30389) ? t30389 : Value(0.0); })))); }); (t30392 * num(({ const Value t30391[] = {Value((die2_16918 + (0.35 * num(get(here3_16915, NM(463), SITE(19604)))))), Value(0.12), Value(0.62)}; call(G.ease_28, undefined, t30391, uint32_t(3)); }))); }); (t30394 * (truthy(get(({ Value t30393 = get(K_16913, NM(344), SITE(19605)); element(t30393, get(here3_16915, NM(348), SITE(19606))); }), NM(453), SITE(19607))) ? 0.1 : 1.0)); }))}; call(G.clamp_25, undefined, t30383, uint32_t(1)); });
}
// pave2 51030
Value f1923(Value t_17755, Box* X02_17221, Box* X12_17222, Box* along3_17294, Value world_17095, Box* frost_17176, Box* L2_17146, Box* FARS2_17216, Box* c2_17093, Box* PX_17125, Box* PY_17126, Box* smear_17187, Box* line8_17182, Box* snowy7_17175, Box* white2_17140, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
double a2_17756 = ({ double t32965 = (num(X02_17221->v) - 12.0); Jmax(t32965, num(add(get(t_17755, NM(81), SITE(21346)), Value(60.0)))); }); double b_17757 = ({ Value t32966 = add(X12_17222->v, Value(12.0)); Jmin(num(t32966), (num(get(t_17755, NM(82), SITE(21347))) - 80.0)); });
if ((b_17757 <= a2_17756)) {
return undefined;
}
Value XS_17758 = f2004(Value(a2_17756), Value(b_17757), Value(5.0)); double n3_17759 = (num(lengthOf(XS_17758, SITE(21348))) - 1.0); double z0_17760 = 60.5; Value yd_17761 = ({ const Value t32970 = get(get(({ const Value t32967 = world_17095; ({ const Value t32968[] = {Value((num(({ Value t32969 = get(t_17755, NM(81), SITE(21349)); add(t32969, get(t_17755, NM(82), SITE(21350))); })) / 2.0))}; invoke(t32967, NM(64), SITE(21351), t32968, uint32_t(1)); }); }), NM(65), SITE(21352)), NM(1387), SITE(21353)); !t32970.none() ? t32970 : get(get(world_17095, NM(62), SITE(21354)), NM(1387), SITE(21355)); }); Value q2_17762 = f2110(({ const Value t32971 = L2_17146->v; ({ const Value t32972[] = {({ const Value t32973 = yd_17761; truthy(t32973) ? t32973 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t32971, NM(229), SITE(21356), t32972, uint32_t(1)); }); }), Value(0.7), snowy7_17175, white2_17140); Value z1_17763 = add(FARS2_17216->v, Value(0.4));
(void)({ const Value t32974 = c2_17093->v; invoke(t32974, NM(132), SITE(21357), nullptr, uint32_t(0)); });
{ double i_17764 = 0.0;
for (; (i_17764 <= n3_17759); (i_17764 = (i_17764 + 1.0))) {
{
Value X_17765 = element(XS_17758, i_17764);
(void)({ const Value t32976 = c2_17093->v; ({ const Value t32977[] = {f2094(X_17765, Value(z0_17760), carX_17120, s2_17116, f3_17114, dz_17106), Value((f2095(({ const Value t32978 = world_17095; ({ const Value t32979[] = {X_17765}; invoke(t32978, NM(338), SITE(21358), t32979, uint32_t(1)); }); }), Value(z0_17760), yh_17122, H0_17119, f3_17114, dz_17106) + 1.5))}; invoke(t32976, NM(138), SITE(21359), t32977, uint32_t(2)); }); });
}
} }
{ double i_17766 = n3_17759;
for (; (i_17766 >= 0.0); (i_17766 = (i_17766 - 1.0))) {
{
Value X_17767 = element(XS_17758, i_17766);
(void)({ const Value t32981 = c2_17093->v; ({ const Value t32982[] = {f2094(X_17767, z1_17763, carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(({ const Value t32983 = world_17095; ({ const Value t32984[] = {X_17767}; invoke(t32983, NM(338), SITE(21360), t32984, uint32_t(1)); }); }), z1_17763, yh_17122, H0_17119, f3_17114, dz_17106))}; invoke(t32981, NM(138), SITE(21361), t32982, uint32_t(2)); }); });
}
} }
(void)({ const Value t32985 = c2_17093->v; invoke(t32985, NM(137), SITE(21362), nullptr, uint32_t(0)); });
(void)({ Value t32989 = c2_17093->v; ({ const Value t32988 = ({ const Value t32986[] = {({ const Value t32987[] = {q2_17762, get(L2_17146->v, NM(62), SITE(21363)), Value((0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(21364))))))}; call(G.mixc_1313, undefined, t32987, uint32_t(3)); })}; call(G.css_1312, undefined, t32986, uint32_t(1)); }); set(t32989, NM(49), t32988, SITE(21365)); t32988; }); });
(void)({ const Value t32990[] = {Value(function(w1924, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.plain_308, undefined, t32990, uint32_t(1)); });
if (truthy(yd_17761)) {
return undefined;
}
(void)({ const Value t32991 = c2_17093->v; invoke(t32991, NM(132), SITE(21366), nullptr, uint32_t(0)); });
{ double X_17768 = (std::ceil((a2_17756 / 3.0)) * 3.0);
for (; (X_17768 < b_17757); (void)(X_17768 = (X_17768 + 3.0))) {
{
(void)({ const Value t32993 = c2_17093->v; ({ const Value t32994[] = {f2094(Value(X_17768), Value(z0_17760), carX_17120, s2_17116, f3_17114, dz_17106), Value((f2095(({ const Value t32995 = world_17095; ({ const Value t32996[] = {Value(X_17768)}; invoke(t32995, NM(338), SITE(21367), t32996, uint32_t(1)); }); }), Value(z0_17760), yh_17122, H0_17119, f3_17114, dz_17106) + 1.5))}; invoke(t32993, NM(139), SITE(21368), t32994, uint32_t(2)); }); });
(void)({ const Value t32997 = c2_17093->v; ({ const Value t32998[] = {f2094(Value(X_17768), z1_17763, carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(({ const Value t32999 = world_17095; ({ const Value t33000[] = {Value(X_17768)}; invoke(t32999, NM(338), SITE(21369), t33000, uint32_t(1)); }); }), z1_17763, yh_17122, H0_17119, f3_17114, dz_17106))}; invoke(t32997, NM(138), SITE(21370), t32998, uint32_t(2)); }); });
}
} }
for (Walk t33001(listed({Value(52.0), Value(45.0), Value(40.0)})); t33001.next();) { Value z_17769 = t33001.now();
{ double i_17770 = 0.0;
for (; (i_17770 <= n3_17759); (i_17770 = (i_17770 + 1.0))) {
{
Value X_17771 = element(XS_17758, i_17770);
(void)({ const Value t33003 = c2_17093->v; const Value t33004 = element(t33003, (truthy(i_17770) ? TX(87) : TX(88))); ({ const Value t33005[] = {f2094(X_17771, z_17769, carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(({ const Value t33006 = world_17095; ({ const Value t33007[] = {X_17771}; invoke(t33006, NM(338), SITE(21371), t33007, uint32_t(1)); }); }), z_17769, yh_17122, H0_17119, f3_17114, dz_17106))}; call(t33004, t33003, t33005, uint32_t(2)); }); });
}
} }
}
(void)({ Value t33011 = c2_17093->v; ({ const Value t33010 = ({ const Value t33008[] = {G.BLACK6_1389, Value((0.13 * (1.0 - num(({ const Value t33009[] = {Value(((num(smear_17187->v) - 0.6) / 0.6))}; call(G.clamp_25, undefined, t33009, uint32_t(1)); })))))}; call(G.css_1312, undefined, t33008, uint32_t(2)); }); set(t33011, NM(131), t33010, SITE(21372)); t33010; }); });
(void)({ const double t33012 = 0.7; set(c2_17093->v, NM(135), Value(t33012), SITE(21373)); t33012; });
(void)({ const Value t33013 = c2_17093->v; invoke(t33013, NM(136), SITE(21374), nullptr, uint32_t(0)); });
(void)({ const Value t33014 = c2_17093->v; invoke(t33014, NM(132), SITE(21375), nullptr, uint32_t(0)); });
{ double i_17772 = 0.0;
for (; (i_17772 <= n3_17759); (i_17772 = (i_17772 + 1.0))) {
{
Value X_17773 = element(XS_17758, i_17772);
(void)({ const Value t33016 = c2_17093->v; const Value t33017 = element(t33016, (truthy(i_17772) ? TX(87) : TX(88))); ({ const Value t33018[] = {f2094(X_17773, z1_17763, carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(add(({ const Value t33019 = world_17095; ({ const Value t33020[] = {X_17773}; invoke(t33019, NM(338), SITE(21376), t33020, uint32_t(1)); }); }), Value(0.12)), z1_17763, yh_17122, H0_17119, f3_17114, dz_17106))}; call(t33017, t33016, t33018, uint32_t(2)); }); });
}
} }
(void)({ Value t33024 = c2_17093->v; ({ const Value t33023 = ({ const Value t33021[] = {({ const Value t33022[] = {line8_17182->v, get(L2_17146->v, NM(62), SITE(21377)), Value(0.3)}; call(G.mixc_1313, undefined, t33022, uint32_t(3)); }), Value(0.8)}; call(G.css_1312, undefined, t33021, uint32_t(2)); }); set(t33024, NM(131), t33023, SITE(21378)); t33023; }); });
(void)({ const double t33025 = 1.2; set(c2_17093->v, NM(135), Value(t33025), SITE(21379)); t33025; });
(void)({ const Value t33026 = c2_17093->v; invoke(t33026, NM(136), SITE(21380), nullptr, uint32_t(0)); });
return undefined;
}
// winter3 51388
Value f1956(Value l_17987, Value name_17988, Value z_17989, double blur3_17990, Box* tone3_17186, Box* L2_17146, Box* c2_17093, Box* WX_17147, Box* frost_17176, Box* ground4_17179, Box* snowy7_17175, Box* white2_17140, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
Value list4_17991 = ({ Value t33550 = G.SHAPES2_1415; element(t33550, (equal(name_17988, TX(1628)) ? TX(83) : (equal(name_17988, TX(1629)) ? TX(529) : TX(1569)))); }); Value wood4_17992 = ({ const Value t33551[] = {f2114(z_17989, ({ const Value t33552 = L2_17146->v; ({ const Value t33553[] = {(equal(name_17988, TX(1629)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t33552, NM(229), SITE(21707), t33553, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(21708)), Value((0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(21709))))))}; call(G.mixc_1313, undefined, t33551, uint32_t(3)); }); double soft9_17993 = (1.0 / (1.0 + (blur3_17990 / 10.0)));
for (Walk t33554(listed({Value(0.0), Value(1.0)})); t33554.next();) { Value pass2_17994 = t33554.now();
{
(void)({ const Value t33555 = c2_17093->v; invoke(t33555, NM(132), SITE(21710), nullptr, uint32_t(0)); });
double W6_17995 = 0.0;
{ double i_17996 = 0.0;
for (; ({ double t33557 = i_17996; less(Value(t33557), lengthOf(l_17987, SITE(21711)), 0); }); (void)(i_17996 = (i_17996 + 5.0))) {
{
Value X_17997 = element(l_17987, (i_17996 + 1.0)); Value Y2_17998 = element(l_17987, (i_17996 + 2.0)); Value T5_17999 = element(l_17987, (i_17996 + 3.0)); Value q2_18000 = element(list4_17991, ({ Value t33560 = ({ double t33559 = ({ Value t33558 = element(l_17987, (i_17996 + 4.0)); Jmod(num(t33558), num(lengthOf(list4_17991, SITE(21712)))); }); add(Value(t33559), lengthOf(list4_17991, SITE(21713))); }); Jmod(num(t33560), num(lengthOf(list4_17991, SITE(21714)))); })); double turn5_18001 = (truthy(double(i32(num(element(l_17987, (i_17996 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_18002 = (less(T5_17999, Value(34.0), 0) ? 1.0 : 0.0); double lean5_18003 = (truthy(WX_17147->v) ? (num(({ const Value t33561 = WX_17147->v; ({ const Value t33562[] = {X_17997, element(l_17987, (i_17996 + 4.0)), name_17988}; invoke(t33561, NM(411), SITE(21715), t33562, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W6_17995 = Jmax(W6_17995, num(T5_17999)));
for (Walk t33563(q2_18000); t33563.next();) { const Value t33564 = listOf(t33563.now()); Value a2_18004 = element(t33564, 0.0); Value b_18005 = element(t33564, 1.0); Value e_18006 = element(t33564, 2.0); Value g_18007 = element(t33564, 3.0); Value deep4_18008 = element(t33564, 4.0);
{
if ((!equal(Value((less(deep4_18008, Value(2.0), 1) ? 0.0 : 1.0)), pass2_17994) || less(deep4_18008, Value(cut3_18002), 0))) {
continue;
}
(void)({ const Value t33565 = c2_17093->v; ({ const Value t33566[] = {add(X_17997, Value((({ double t33567 = (num(a2_18004) * turn5_18001); (t33567 + ((lean5_18003 * num(b_18005)) * num(b_18005))); }) * num(T5_17999)))), Value((num(Y2_17998) - (num(b_18005) * num(T5_17999))))}; invoke(t33565, NM(139), SITE(21716), t33566, uint32_t(2)); }); });
(void)({ const Value t33568 = c2_17093->v; ({ const Value t33569[] = {add(X_17997, Value((({ double t33570 = (num(e_18006) * turn5_18001); (t33570 + ((lean5_18003 * num(g_18007)) * num(g_18007))); }) * num(T5_17999)))), Value((num(Y2_17998) - (num(g_18007) * num(T5_17999))))}; invoke(t33568, NM(138), SITE(21717), t33569, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t33571 = TX(70); set(c2_17093->v, NM(130), t33571, SITE(21718)); t33571; });
(void)({ Value t33574 = c2_17093->v; ({ const Value t33573 = ({ const Value t33572[] = {(truthy(pass2_17994) ? f2110(wood4_17992, Value(0.18), snowy7_17175, white2_17140) : wood4_17992), Value(((truthy(pass2_17994) ? 0.66 : 0.95) * soft9_17993))}; call(G.css_1312, undefined, t33572, uint32_t(2)); }); set(t33574, NM(131), t33573, SITE(21719)); t33573; }); });
(void)({ Value t33579 = c2_17093->v; ({ const Value t33578 = (truthy(pass2_17994) ? ({ const Value t33575[] = {Value((W6_17995 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp_25, undefined, t33575, uint32_t(3)); }) : (equal(name_17988, TX(1629)) ? ({ const Value t33576[] = {Value((W6_17995 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp_25, undefined, t33576, uint32_t(3)); }) : ({ const Value t33577[] = {Value((W6_17995 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp_25, undefined, t33577, uint32_t(3)); }))); set(t33579, NM(135), t33578, SITE(21720)); t33578; }); });
(void)({ const Value t33580 = c2_17093->v; invoke(t33580, NM(136), SITE(21721), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33581 = TX(647); set(c2_17093->v, NM(130), t33581, SITE(21722)); t33581; });
return undefined;
}
// pt 52070
Value f1990(double u_18305, double w__18306, Value x_18258, double K_18301, double S37_18300, double m3_18253, Value y_18259) { 
return listed({add(x_18258, Value((((u_18305 * K_18301) - (w__18306 * S37_18300)) * m3_18253))), Value((num(y_18259) - (((4.0 + (u_18305 * S37_18300)) + (w__18306 * K_18301)) * m3_18253)))});
}
// z 52666
double f2031(Value X_18567, Value world_17095) { 
return (num(f2137(X_18567, world_17095)) - 0.02);
}
// function 52728
Value w2040(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18624 = c[0]; Value i_18625 = c[1]; 
return ({ const Value t35546 = c2_17093->v; const Value t35547 = element(t35546, (truthy(i_18625) ? TX(87) : TX(88))); ({ Arr* t35548 = array(1); spread(t35548, p_18624); const Value t35548r = call(t35547, t35546, t35548->a, uint32_t(t35548->n)); keep(t35548); t35548r; }); });
}
// still_ 49904
Value f2117(Value X_19107, Value paint4_19108, Box* c2_17093, Box* time_17108, Value st4_17096, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Value box10_17094, Box* right_17124, Value world_17095, Box* land_17111, Box* s2_17116, Box* v_17103, Box* vel_17102, Box* f3_17114, Box* k_17113, Box* dz_17106, Box* PX_17125, Box* PY_17126, Box* H0_17119, Box* yh_17122, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* L2_17146, Box* line8_17182, Box* pale2_17181, Box* white2_17140, Box* here3_17117, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* tone3_17186, Box* across2_17255, Box* airy2_17184, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193) { 
Box* K_19114 = box();
Value was_19109 = c2_17093->v; Value K0_19110 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193);
Box* moves_19111 = box(Value(false));
Value hold4_19112 = ({ const Value t36723 = global(NM(2), SITE(23533)); ({ const Value t36724[] = {Value(array()), made(SHAPE(391), {Value(array())})}; invoke(t36723, NM(400), SITE(23534), t36724, uint32_t(2)); }); }); K_19114->v = ({ Obj* t36725 = object(6); copyInto(t36725, K0_19110); t36725->put(NM(99), X_19107); t36725->put(NM(474), hold4_19112); t36725->put(NM(606), Value(function(w2120, "keep", 7, {Value(reinterpret_cast<uint64_t>(K_19114), 0)}, 2))); accessor(t36725, NM(94), Value(function(w2121, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_19111), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0)}, 0)), false); t36725->put(NM(92), ({ const Value t36726 = global(NM(2), SITE(23535)); ({ const Value t36727[] = {st4_17096, made(SHAPE(333), {made(SHAPE(392), {Value(function(w2122, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_19111), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0)}, 0))})})}; invoke(t36726, NM(1454), SITE(23536), t36727, uint32_t(2)); }); })); Value{t36725}; });
for (Walk t36728(listed({TX(1705), TX(1671)})); t36728.next();) { Value q2_19124 = t36728.now();
(void)({ const Value t36729 = Value(function(w2123, "", 0, {hold4_19112, q2_19124}, 2)); put(K_19114->v, q2_19124, t36729); t36729; });
}
if (truthy(get(global(NM(1080), SITE(23537)), NM(1455), SITE(23538)))) {
for (Walk t36730(listed({TX(476), TX(32), TX(235), TX(1709), TX(1710)})); t36730.next();) { Value q2_19127 = t36730.now();
{
Value v2_19128 = element(K_19114->v, q2_19127);
(void)({ const Value t36731 = global(NM(2), SITE(23539)); ({ const Value t36732[] = {K_19114->v, q2_19127, made(SHAPE(392), {Value(function(w2125, "get", 0, {q2_19127, v2_19128}, 0))})}; invoke(t36731, NM(1456), SITE(23540), t36732, uint32_t(3)); }); });
}
}
}
for (Walk t36733(listed({TX(1711), TX(1712), TX(1713), TX(1714), TX(1715), TX(1716), TX(1649), TX(1717)})); t36733.next();) { Value q2_19131 = t36733.now();
(void)({ const Value t36734 = f2118(element(K0_19110, q2_19131), moves_19111); put(K_19114->v, q2_19131, t36734); t36734; });
}
(void)(c2_17093->v = X_19107);
{ Finally fin_36735([&] {
(void)(c2_17093->v = was_19109);
});
{
(void)({ const Value t36736[] = {K_19114->v}; call(paint4_19108, undefined, t36736, uint32_t(1)); });
}
}
return (truthy(moves_19111->v) ? null : hold4_19112);
}
Value w2117(const Call& c) { (void)c; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st4_17096 = c.fn->held_()[2]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17094 = c.fn->held_()[10]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17095 = c.fn->held_()[12]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[77].b); return Value(f2117(c[0], c[1], c2_17093, time_17108, st4_17096, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, box10_17094, right_17124, world_17095, land_17111, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)); }
// top2 52376
Value f2174(Value i_19367, Box* X02_17221, double dX_17220, Value A3_17226, Box* seaNow_17211, Value world_17095, Box* PX_17125, Box* PY_17126, Value P14_17224, Value V3_17225, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
double X_19368 = num(add(X02_17221->v, Value((num(i_19367) * dX_17220)))); Value z_19369 = ({ Value t37039 = element(A3_17226, i_19367); add(t37039, Value((truthy(seaNow_17211->v) ? (4.2 + (1.2 * num(({ const Value t37038[] = {get(world_17095, NM(72), SITE(23732)), Value(645.0), Value((X_19368 / 9.0))}; call(G.noise_30, undefined, t37038, uint32_t(3)); })))) : 5.0))); });
return listed({f2094(Value(X_19368), z_19369, carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(Value(({ Value t37041 = element(P14_17224, i_19367); (num(t37041) - ({ Value t37040 = element(V3_17225, i_19367); (num(t37040) * (less(element(V3_17225, i_19367), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_19369, yh_17122, H0_17119, f3_17114, dz_17106))});
}
// function 52491
Value w2180(const Call& c) { (void)c;   const Value RR__17302 = c.fn->held_()[0]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17094 = c.fn->held_()[9]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17095 = c.fn->held_()[11]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17096 = c.fn->held_()[13]; Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[78].b);   
return f1667(f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), RR__17302);
}
// crust 58516
Value f2316(Value K_20277) { Globals& G = *now_; 
const Value t38873 = K_20277; needObject(t38873); Value c2_20278 = get(t38873, NM(99), SITE(24956)); Value css11_20279 = get(t38873, NM(188), SITE(24957)); Value L2_20280 = get(t38873, NM(190), SITE(24958)); Value mixc12_20281 = get(t38873, NM(189), SITE(24959)); Value sd_20282 = get(get(K_20277, NM(90), SITE(24960)), NM(72), SITE(24961)); Value zs_20283 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on13_20284 = ({ const Value t38874[] = {K_20277, TX(1757)}; call(G.share_1632, undefined, t38874, uint32_t(2)); }); Value land_20285 = get(K_20277, NM(62), SITE(24962)); Value edge5_20286 = ({ const Value t38875[] = {({ const Value t38876 = L2_20280; ({ const Value t38877[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t38876, NM(229), SITE(24963), t38877, uint32_t(1)); }); }), get(L2_20280, NM(62), SITE(24964)), Value(0.3)}; call(mixc12_20281, undefined, t38875, uint32_t(3)); }); Value l_20287 = Value(array());

{ double e_20293 = 0.0;
for (; (e_20293 < 13.0); (e_20293 = (e_20293 + 1.0))) {
{
Value z_20294 = element(zs_20283, e_20293); double G14_20295 = (5.6 + (num(z_20294) * 0.034)); double m3_20296 = ({ Value t38879 = get(K_20277, NM(154), SITE(24965)); (num(t38879) / num(add(z_20294, get(K_20277, NM(249), SITE(24966))))); }); Value xl_20297 = ({ const Value t38880 = K_20277; ({ const Value t38881[] = {get(K_20277, NM(81), SITE(24967)), z_20294}; invoke(t38880, NM(260), SITE(24968), t38881, uint32_t(2)); }); }); double j0_20298 = (std::floor((({ Value t38882 = get(K_20277, NM(81), SITE(24969)); (num(t38882) - (((num(xl_20297) - num(get(get(K_20277, NM(204), SITE(24970)), NM(0), SITE(24971)))) + 20.0) / m3_20296)); }) / G14_20295)) - 1.0); double j1_20299 = (std::ceil((num(({ Value t38883 = get(K_20277, NM(81), SITE(24972)); add(t38883, Value(((num(add(get(K_20277, NM(264), SITE(24973)), Value(20.0))) - num(xl_20297)) / m3_20296))); })) / G14_20295)) + 1.0);
(void)({ const Value t38884 = c2_20278; invoke(t38884, NM(132), SITE(24974), nullptr, uint32_t(0)); });
double any2_20301 = 0.0;
{ double j_20304 = j0_20298;
for (; (j_20304 <= j1_20299); (j_20304 = (j_20304 + 1.0))) {
{
const Value t38887 = listOf(({ double t38886 = e_20293; f2317(t38886, j_20304, z_20294, sd_20282, zs_20283); })); Value X_20305 = element(t38887, 0.0); Value z1_20306 = element(t38887, 1.0);
if ((less(({ const Value t38888[] = {X_20305}; call(on13_20284, undefined, t38888, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_20305) - num(get(K_20277, NM(81), SITE(24975))))) > 1500.0))) {
continue;
}
const Value t38890 = listOf(({ double t38889 = e_20293; f2317(t38889, (j_20304 + 1.0), z_20294, sd_20282, zs_20283); })); Value Xb_20307 = element(t38890, 0.0); Value zb_20308 = element(t38890, 1.0); double G22_20309 = (5.6 + (num(element(zs_20283, (e_20293 + 1.0))) * 0.034)); double k_20310 = Jround(({ double t38891 = (num(X_20305) / G22_20309); (t38891 - (0.5 * double(i32((e_20293 + 1.0)) & i32(1.0)))); })); const Value t38893 = listOf(({ double t38892 = (e_20293 + 1.0); f2317(t38892, k_20310, element(zs_20283, (e_20293 + 1.0)), sd_20282, zs_20283); })); Value Xc_20311 = element(t38893, 0.0); Value zc_20312 = element(t38893, 1.0); Value x_20313 = ({ const Value t38894 = K_20277; ({ const Value t38895[] = {X_20305, z1_20306}; invoke(t38894, NM(260), SITE(24976), t38895, uint32_t(2)); }); }); Value yy_20314 = f2318(X_20305, z1_20306, K_20277, land_20285);
(void)({ const Value t38896 = c2_20278; ({ const Value t38897[] = {({ const Value t38898 = K_20277; ({ const Value t38899[] = {Xb_20307, zb_20308}; invoke(t38898, NM(260), SITE(24977), t38899, uint32_t(2)); }); }), f2318(Xb_20307, zb_20308, K_20277, land_20285)}; invoke(t38896, NM(139), SITE(24978), t38897, uint32_t(2)); }); });
(void)({ const Value t38900 = c2_20278; ({ const Value t38901[] = {x_20313, yy_20314}; invoke(t38900, NM(138), SITE(24979), t38901, uint32_t(2)); }); });
if ((e_20293 < 12.0)) {
(void)({ const Value t38902 = c2_20278; ({ const Value t38903[] = {({ const Value t38904 = K_20277; ({ const Value t38905[] = {Xc_20311, zc_20312}; invoke(t38904, NM(260), SITE(24980), t38905, uint32_t(2)); }); }), f2318(Xc_20311, zc_20312, K_20277, land_20285)}; invoke(t38902, NM(138), SITE(24981), t38903, uint32_t(2)); }); });
}
(void)(any2_20301 = 1.0);
}
} }
if (!truthy(any2_20301)) {
continue;
}
(void)({ const Value t38908 = ({ const Value t38906[] = {edge5_20286, Value(({ double t38907 = (0.5 * (1.0 - (e_20293 / 17.0))); (t38907 * (1.0 - (num(get(K_20277, NM(343), SITE(24982))) * 0.5))); }))}; call(css11_20279, undefined, t38906, uint32_t(2)); }); set(c2_20278, NM(131), t38908, SITE(24983)); t38908; });
(void)({ const double t38909 = Jmax(0.7, (0.12 * m3_20296)); set(c2_20278, NM(135), Value(t38909), SITE(24984)); t38909; });
(void)({ const Value t38910 = c2_20278; invoke(t38910, NM(136), SITE(24985), nullptr, uint32_t(0)); });
}
} }
(void)({ l_20287; undefined; });
return undefined;
}
// area5 58713
Value f2342(Value l_20510, Value q2_20511, Value c2_20493, Value o_20492, Value x_20489, Value m3_20491, Value y_20490) { 
(void)({ const Value t39238 = c2_20493; invoke(t39238, NM(132), SITE(25195), nullptr, uint32_t(0)); });
{ double i_20512 = 0.0;
for (; ({ double t39240 = i_20512; less(Value(t39240), lengthOf(l_20510, SITE(25196)), 0); }); (i_20512 = (i_20512 + 1.0))) {
(void)({ const Value t39241 = c2_20493; const Value t39242 = element(t39241, (truthy(i_20512) ? TX(87) : TX(88))); ({ const Value t39243[] = {f2340(element(element(l_20510, i_20512), 0.0), x_20489, m3_20491), Value(f2341(element(element(l_20510, i_20512), 1.0), y_20490, m3_20491))}; call(t39242, t39241, t39243, uint32_t(2)); }); });
} }
(void)({ const Value t39244 = c2_20493; invoke(t39244, NM(137), SITE(25197), nullptr, uint32_t(0)); });
(void)({ const Value t39245 = q2_20511; set(c2_20493, NM(49), t39245, SITE(25198)); t39245; });
(void)({ const Value t39246 = c2_20493; invoke(t39246, NM(134), SITE(25199), nullptr, uint32_t(0)); });
if (less(get(o_20492, NM(74), SITE(25200)), Value(1000.0), 0)) {
(void)({ const Value t39247 = c2_20493; invoke(t39247, NM(136), SITE(25201), nullptr, uint32_t(0)); });
}
return undefined;
}
// r 58905
Value w2351(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_20575 = c.fn->held_()[0];  Value n3_20579 = c[0]; 
return ({ const Value t39369[] = {get(q2_20575, NM(72), SITE(25267)), n3_20579}; call(G.hash_29, undefined, t39369, uint32_t(2)); });
}
// function 58967
Value w2365(const Call& c) { (void)c;   const double a2_20629 = num(c.fn->held_()[0]); const double w_20630 = num(c.fn->held_()[1]); const Value K2_20649 = c.fn->held_()[2];  Value e_20651 = c[0]; 
return listed({Value((a2_20629 + ((w_20630 * num(add(e_20651, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t39511 = (num(get(K2_20649, NM(94), SITE(25362))) * 2.2); (t39511 - (num(e_20651) * 0.9)); })))))});
}
// function 59094
Value w2375(const Call& c) { (void)c;     Value __20702 = c[0]; Value e_20703 = c[1]; 
return listed({listed({Value((num(e_20703) * 1.05)), Value(3.1)}), listed({Value((num(e_20703) * 1.05)), Value(4.0)})});
}
// function 63758
Value w2441(const Call& c) { (void)c;   const Value K_21092 = c.fn->held_()[0];  Value X_21119 = c[0]; 
return listed({Value((num(X_21119) - num(get(K_21092, NM(81), SITE(26078))))), Value(({ double t40665 = f2439(X_21119, K_21092); (t40665 + f2437(X_21119, K_21092)); }))});
}
// heaven2 66289
Value f2500(Value E2_21541) { Globals& G = *now_; 
const Value t41621 = E2_21541; needObject(t41621); Value c2_21542 = get(t41621, NM(99), SITE(26629)); Value css11_21543 = get(t41621, NM(188), SITE(26630)); Value mixc12_21544 = get(t41621, NM(189), SITE(26631)); Value L2_21545 = get(t41621, NM(190), SITE(26632)); Value box10_21546 = get(t41621, NM(204), SITE(26633)); Value right_21547 = get(t41621, NM(264), SITE(26634)); Value yh_21548 = get(t41621, NM(574), SITE(26635)); Value time_21549 = get(t41621, NM(94), SITE(26636)); Value here3_21550 = get(t41621, NM(91), SITE(26637)); Value world_21551 = get(t41621, NM(90), SITE(26638)); Value s2_21552 = get(t41621, NM(81), SITE(26639)); Value PX_21553 = get(t41621, NM(260), SITE(26640)); Value PY_21554 = get(t41621, NM(261), SITE(26641)); Value f3_21555 = get(t41621, NM(154), SITE(26642)); double on13_21556 = ({ double t41627 = ({ Value t41625 = ({ const Value t41622 = world_21551; ({ const Value t41623[] = {s2_21552, Value(function(w2501, "", 1, {}, 2))}; invoke(t41622, NM(266), SITE(26643), t41623, uint32_t(2)); }); }); (num(t41625) * (1.0 - (0.75 * num(({ const Value t41624[] = {get(here3_21550, NM(337), SITE(26644)), Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t41624, uint32_t(3)); }))))); }); (t41627 * (1.0 - num(({ const Value t41626[] = {get(here3_21550, NM(69), SITE(26645)), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t41626, uint32_t(3)); })))); });
if ((on13_21556 < 0.03)) {
return undefined;
}
double z_21557 = 52000.0; double J4_21558 = 230000.0; double j_21559 = Jround(((num(s2_21552) - 4000.0) / J4_21558)); double X_21560 = (((j_21559 * J4_21558) + 4000.0) + (9000.0 * (num(({ const Value t41628[] = {get(world_21551, NM(72), SITE(26646)), Value(1820.0), Value(j_21559)}; call(G.hash_29, undefined, t41628, uint32_t(3)); })) - 0.5))); Value x_21561 = ({ const Value t41629[] = {Value(X_21560), Value(z_21557)}; call(PX_21553, undefined, t41629, uint32_t(2)); }); double m3_21562 = (num(f3_21555) / z_21557);
if ((less(x_21561, Value((num(get(box10_21546, NM(0), SITE(26647))) - 330.0)), 0) || less(x_21561, add(right_21547, Value(330.0)), 1))) {
return undefined;
}
Value base9_21563 = get(here3_21550, NM(338), SITE(26648)); Value rock2_21565 = ({ const Value t41630[] = {({ const Value t41631[] = {({ const Value t41632 = L2_21545; ({ const Value t41633[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t41632, NM(229), SITE(26649), t41633, uint32_t(1)); }); }), get(L2_21545, NM(238), SITE(26650)), Value((0.46 + (0.1 * num(get(L2_21545, NM(223), SITE(26651))))))}; call(mixc12_21544, undefined, t41631, uint32_t(3)); }), get(L2_21545, NM(62), SITE(26652)), Value((0.55 * (1.0 - num(get(L2_21545, NM(223), SITE(26653))))))}; call(mixc12_21544, undefined, t41630, uint32_t(3)); }); Value snow2_21566 = ({ const Value t41634[] = {({ const Value t41635[] = {get(L2_21545, NM(238), SITE(26654)), ({ const Value t41636 = L2_21545; ({ const Value t41637[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t41636, NM(229), SITE(26655), t41637, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L2_21545, NM(223), SITE(26656))))))}; call(mixc12_21544, undefined, t41635, uint32_t(3)); }), get(L2_21545, NM(280), SITE(26657)), Value((0.45 * num(get(L2_21545, NM(1280), SITE(26658)))))}; call(mixc12_21544, undefined, t41634, uint32_t(3)); });
(void)({ const Value t41638 = c2_21542; invoke(t41638, NM(54), SITE(26659), nullptr, uint32_t(0)); });
(void)({ const double t41639 = on13_21556; set(c2_21542, NM(151), Value(t41639), SITE(26660)); t41639; });
Value dome3_21568 = Value(array());
{ double e_21577 = 0.0;
for (; (e_21577 <= 44.0); (e_21577 = (e_21577 + 1.0))) {
{
double a2_21578 = ((-34.0) + ((e_21577 * 68.0) / 44.0)); double q2_21579 = std::fabs(a2_21578); Value h4_21580 = ((q2_21579 < 1.9) ? Value((5820.0 + (f2504(0.0, a2_21578, world_21551) * 0.6))) : ((q2_21579 < 7.0) ? ({ const Value t41641[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_21579 - 1.9) / 5.1), 0.86))}; call(G.mix_26, undefined, t41641, uint32_t(3)); }) : ({ const Value t41642[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_21579 - 7.0) / 27.0), 0.55))}; call(G.mix_26, undefined, t41642, uint32_t(3)); })));
(void)({ const Value t41643 = dome3_21568; ({ const Value t41644[] = {listed({Value(a2_21578), add(h4_21580, Value((f2504(1.0, a2_21578, world_21551) * ((q2_21579 < 2.0) ? 0.3 : 1.0))))})}; invoke(t41643, NM(5), SITE(26661), t41644, uint32_t(1)); }); });
}
} }
Value g_21569 = ({ const Value t41645 = c2_21542; ({ const Value t41646[] = {Value(0.0), ({ const Value t41647[] = {add(base9_21563, Value((4800.0 * 1.12))), Value(z_21557)}; call(PY_21554, undefined, t41647, uint32_t(2)); }), Value(0.0), yh_21548}; invoke(t41645, NM(225), SITE(26662), t41646, uint32_t(4)); }); });
(void)({ const Value t41648 = g_21569; ({ const Value t41649[] = {Value(0.0), ({ const Value t41650[] = {rock2_21565}; call(css11_21543, undefined, t41650, uint32_t(1)); })}; invoke(t41648, NM(226), SITE(26663), t41649, uint32_t(2)); }); });
(void)({ const Value t41651 = g_21569; ({ const Value t41652[] = {Value(0.55), ({ const Value t41653[] = {({ const Value t41654[] = {rock2_21565, get(L2_21545, NM(238), SITE(26664)), Value(0.35)}; call(mixc12_21544, undefined, t41654, uint32_t(3)); })}; call(css11_21543, undefined, t41653, uint32_t(1)); })}; invoke(t41651, NM(226), SITE(26665), t41652, uint32_t(2)); }); });
(void)({ const Value t41655 = g_21569; ({ const Value t41656[] = {Value(1.0), ({ const Value t41657[] = {get(L2_21545, NM(238), SITE(26666)), Value(0.0)}; call(css11_21543, undefined, t41657, uint32_t(2)); })}; invoke(t41655, NM(226), SITE(26667), t41656, uint32_t(2)); }); });
(void)({ const Value t41658 = g_21569; set(c2_21542, NM(49), t41658, SITE(26668)); t41658; });
(void)({ const Value t41659 = c2_21542; invoke(t41659, NM(132), SITE(26669), nullptr, uint32_t(0)); });
(void)f2502(({ Arr* t41660 = array(3); spread(t41660, dome3_21568); t41660->push(listed({Value(34.0), Value(900.0)})); t41660->push(listed({Value((-34.0)), Value(900.0)})); Value{t41660}; }), c2_21542, x_21561, m3_21562, PY_21554, base9_21563, z_21557);
(void)({ const Value t41661 = c2_21542; invoke(t41661, NM(137), SITE(26670), nullptr, uint32_t(0)); });
(void)({ const Value t41662 = c2_21542; invoke(t41662, NM(134), SITE(26671), nullptr, uint32_t(0)); });
(void)({ const Value t41663 = c2_21542; invoke(t41663, NM(132), SITE(26672), nullptr, uint32_t(0)); });
(void)f2502(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_21542, x_21561, m3_21562, PY_21554, base9_21563, z_21557);
(void)({ const Value t41664 = c2_21542; invoke(t41664, NM(137), SITE(26673), nullptr, uint32_t(0)); });
(void)({ const Value t41665 = c2_21542; invoke(t41665, NM(134), SITE(26674), nullptr, uint32_t(0)); });
(void)({ const Value t41666 = c2_21542; invoke(t41666, NM(132), SITE(26675), nullptr, uint32_t(0)); });
(void)f2502(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_21542, x_21561, m3_21562, PY_21554, base9_21563, z_21557);
(void)({ const Value t41667 = c2_21542; invoke(t41667, NM(137), SITE(26676), nullptr, uint32_t(0)); });
(void)({ const Value t41669 = ({ const Value t41668[] = {snow2_21566, Value(0.95)}; call(css11_21543, undefined, t41668, uint32_t(2)); }); set(c2_21542, NM(49), t41669, SITE(26677)); t41669; });
(void)({ const Value t41670 = c2_21542; invoke(t41670, NM(134), SITE(26678), nullptr, uint32_t(0)); });
(void)({ const Value t41671 = c2_21542; invoke(t41671, NM(132), SITE(26679), nullptr, uint32_t(0)); });
(void)f2502(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_21542, x_21561, m3_21562, PY_21554, base9_21563, z_21557);
(void)({ const Value t41672 = c2_21542; invoke(t41672, NM(137), SITE(26680), nullptr, uint32_t(0)); });
(void)({ const Value t41675 = ({ const Value t41673[] = {({ const Value t41674[] = {get(L2_21545, NM(62), SITE(26681)), get(L2_21545, NM(38), SITE(26682)), Value(0.4)}; call(mixc12_21544, undefined, t41674, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L2_21545, NM(222), SITE(26683)))))))}; call(css11_21543, undefined, t41673, uint32_t(2)); }); set(c2_21542, NM(49), t41675, SITE(26684)); t41675; });
(void)({ const Value t41676 = c2_21542; invoke(t41676, NM(134), SITE(26685), nullptr, uint32_t(0)); });
{ double e_21581 = 0.0;
for (; (e_21581 < 9.0); (e_21581 = (e_21581 + 1.0))) {
{
double a2_21582 = ({ double t41680 = ((-20.0) + (e_21581 * 5.0)); (t41680 + Jmod(({ double t41679 = (num(time_21549) * 0.02); (t41679 + (num(({ const Value t41678[] = {Value(e_21581), Value(5.0)}; call(G.hash_29, undefined, t41678, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_21583 = (3300.0 + (500.0 * num(({ const Value t41681[] = {Value(e_21581), Value(7.0)}; call(G.hash_29, undefined, t41681, uint32_t(2)); })))); Value X12_21584 = add(x_21561, Value(((a2_21582 * 1000.0) * m3_21562))); Value Y12_21585 = ({ const Value t41682[] = {add(base9_21563, Value(((h4_21583 - 1000.0) * 1.12))), Value(z_21557)}; call(PY_21554, undefined, t41682, uint32_t(2)); }); double w_21586 = (16.0 + (26.0 * num(({ const Value t41683[] = {Value(e_21581), Value(8.0)}; call(G.hash_29, undefined, t41683, uint32_t(2)); }))));
(void)({ const Value t41684 = c2_21542; invoke(t41684, NM(132), SITE(26686), nullptr, uint32_t(0)); });
(void)({ const Value t41685 = c2_21542; ({ const Value t41686[] = {X12_21584, Y12_21585, Value(w_21586), Value((1.8 + (2.0 * num(({ const Value t41687[] = {Value(e_21581), Value(9.0)}; call(G.hash_29, undefined, t41687, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t41685, NM(133), SITE(26687), t41686, uint32_t(7)); }); });
(void)({ const Value t41690 = ({ const Value t41688[] = {({ const Value t41689[] = {get(L2_21545, NM(238), SITE(26688)), G.WHITE10_1824, Value((0.5 * num(get(L2_21545, NM(223), SITE(26689)))))}; call(mixc12_21544, undefined, t41689, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_21550, NM(159), SITE(26690))))))}; call(css11_21543, undefined, t41688, uint32_t(2)); }); set(c2_21542, NM(49), t41690, SITE(26691)); t41690; });
(void)({ const Value t41691 = c2_21542; invoke(t41691, NM(134), SITE(26692), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t41692 = c2_21542; invoke(t41692, NM(61), SITE(26693), nullptr, uint32_t(0)); });
return undefined;
}
Value w2500(const Call& c) { (void)c;  return Value(f2500(c[0])); }
// function 67724
Value w2569(const Call& c) { (void)c;     Value a2_22068 = c[0]; Value b_22069 = c[1]; 
return Value(({ Value t42567 = element(b_22069, 2.0); (num(t42567) - num(element(a2_22068, 2.0))); }));
}
// function 70159
Value w2653(const Call& c) { (void)c;      
return null;
}
// tar2 77818
Value f2779(Value K_23991) { Globals& G = *now_; 
if (truthy(({ const bool t46594 = !truthy(({ const Value t46593[] = {K_23991, TX(97)}; call(G.either_2177, undefined, t46593, uint32_t(2)); })); t46594 ? Value(t46594) : get(K_23991, NM(95), SITE(29612)); }))) {
return undefined;
}
const Value t46595 = K_23991; needObject(t46595); Value world_23992 = get(t46595, NM(90), SITE(29613)); Value box10_23993 = get(t46595, NM(204), SITE(29614)); Value right_23994 = get(t46595, NM(264), SITE(29615)); Value PX_23995 = get(t46595, NM(260), SITE(29616)); Value f3_23996 = get(t46595, NM(154), SITE(29617)); Value dz_23997 = get(t46595, NM(249), SITE(29618)); Value s2_23998 = get(t46595, NM(81), SITE(29619)); Value z_23999 = add(get(K_23991, NM(1359), SITE(29620)), Value(3.6)); double m3_24000 = (num(f3_23996) / num(add(z_23999, dz_23997))); double G14_24001 = 7.4; double a2_24002 = (std::floor(((num(s2_23998) - (({ Value t46597 = ({ const Value t46596[] = {s2_23998, z_23999}; call(PX_23995, undefined, t46596, uint32_t(2)); }); (num(t46597) - num(get(box10_23993, NM(0), SITE(29621)))); }) / m3_24000)) / G14_24001)) - 1.0); double b_24003 = (std::ceil((num(add(s2_23998, Value(((num(right_23994) - num(({ const Value t46598[] = {s2_23998, z_23999}; call(PX_23995, undefined, t46598, uint32_t(2)); }))) / m3_24000)))) / G14_24001)) + 1.0);
{ Box* i_24004 = box(Value(a2_24002));
for (bool t46599 = false;; t46599 = true) { if (t46599) { i_24004 = box(i_24004->v); (i_24004->v = Value((num(i_24004->v) + 1.0)));
 } if (!less(i_24004->v, Value(b_24003), 2)) break;
{
double X_24005 = (num(i_24004->v) * G14_24001); Value t_24008 = ({ const Value t46600 = get(K_23991, NM(173), SITE(29622)); ({ const Value t46601[] = {Value(function(w2782, "", 1, {Value(X_24005)}, 2))}; invoke(t46600, NM(326), SITE(29623), t46601, uint32_t(1)); }); });
if (((!truthy(t_24008) || !truthy(({ const Value t46602 = K_23991; ({ const Value t46603[] = {Value(X_24005), Value(20.0)}; invoke(t46602, NM(269), SITE(29624), t46603, uint32_t(2)); }); }))) || ({ Value t46606 = f2780(0.0, world_23992, i_24004); less(t46606, Value((equal(get(({ const Value t46604 = world_23992; ({ const Value t46605[] = {Value(X_24005), Value(12.0)}; invoke(t46604, NM(6), SITE(29625), t46605, uint32_t(2)); }); }), NM(348), SITE(29626)), TX(1912)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_24009 = ({ Value t46607 = listed({Value(0.0), TX(191), TX(191), Value(1.0), TX(1816), TX(1913), Value(12.0), TX(1267), TX(1914), TX(1915)}); element(t46607, double(i32((f2781(1.0, i_24004, world_23992) * 10.0)) | i32(0.0))); });
(void)({ const Value t46608[] = {K_23991, made(SHAPE(415), {k_24009, Value(X_24005), Value((less(f2780(2.0, world_23992, i_24004), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t46609 = G.COATS4_2158; element(t46609, double(i32((f2781(3.0, i_24004, world_23992) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_23999, Value(function(w2783, "", 1, {world_23992}, 2))}; call(G.park_2157, undefined, t46608, uint32_t(4)); });
}
} }
return undefined;
}
Value w2779(const Call& c) { (void)c;  return Value(f2779(c[0])); }
// sloughs 78232
Value f2797(Value K_24110, Value water5_24111, Value weed_24112) { Globals& G = *now_; 
const Value t46878 = K_24110; needObject(t46878); Value c2_24113 = get(t46878, NM(99), SITE(29731)); Value css11_24114 = get(t46878, NM(188), SITE(29732)); Value mixc12_24115 = get(t46878, NM(189), SITE(29733)); Value L2_24116 = get(t46878, NM(190), SITE(29734)); Value world_24117 = get(t46878, NM(90), SITE(29735)); Value PX_24118 = get(t46878, NM(260), SITE(29736)); Value PY_24119 = get(t46878, NM(261), SITE(29737)); Value box10_24120 = get(t46878, NM(204), SITE(29738)); Value right_24121 = get(t46878, NM(264), SITE(29739)); Value f3_24122 = get(t46878, NM(154), SITE(29740)); Value dz_24123 = get(t46878, NM(249), SITE(29741)); double m3_24124 = (num(f3_24122) / num(add(Value(68.0), dz_24123))); double a2_24125 = (std::floor(({ double t46882 = ({ Value t46881 = get(K_24110, NM(81), SITE(29742)); (num(t46881) - (({ Value t46880 = ({ const Value t46879[] = {get(K_24110, NM(81), SITE(29743)), Value(68.0)}; call(PX_24118, undefined, t46879, uint32_t(2)); }); (num(t46880) - num(get(box10_24120, NM(0), SITE(29744)))); }) / m3_24124)); }); (t46882 / G.POOL2_2240); })) - 1.0); double b_24126 = (std::ceil(({ Value t46885 = ({ Value t46884 = get(K_24110, NM(81), SITE(29745)); add(t46884, Value(((num(right_24121) - num(({ const Value t46883[] = {get(K_24110, NM(81), SITE(29746)), Value(68.0)}; call(PX_24118, undefined, t46883, uint32_t(2)); }))) / m3_24124))); }); (num(t46885) / G.POOL2_2240); })) + 1.0);
{ Box* i_24127 = box(Value(a2_24125));
for (bool t46886 = false;; t46886 = true) { if (t46886) { i_24127 = box(i_24127->v); (i_24127->v = Value((num(i_24127->v) + 1.0)));
 } if (!less(i_24127->v, Value(b_24126), 2)) break;
{
Value q2_24128 = ({ const Value t46887[] = {get(world_24117, NM(72), SITE(29747)), i_24127->v}; call(G.pool3_2241, undefined, t46887, uint32_t(2)); });
if ((!truthy(q2_24128) || less(({ const Value t46888[] = {K_24110, element(q2_24128, 0.0), TX(1917)}; call(G.share4_2247, undefined, t46888, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H5_24129 = ({ const Value t46889[] = {K_24110, element(q2_24128, 0.0)}; call(G.levOf_2246, undefined, t46889, uint32_t(2)); });
(void)({ const Value t46891 = ({ const Value t46890[] = {weed_24112}; call(css11_24114, undefined, t46890, uint32_t(1)); }); set(c2_24113, NM(49), t46891, SITE(29748)); t46891; });
(void)f2798(1.06, c2_24113, i_24127, PX_24118, q2_24128, PY_24119, H5_24129);
(void)({ const Value t46892 = c2_24113; invoke(t46892, NM(134), SITE(29749), nullptr, uint32_t(0)); });
(void)({ const Value t46894 = ({ const Value t46893[] = {water5_24111}; call(css11_24114, undefined, t46893, uint32_t(1)); }); set(c2_24113, NM(49), t46894, SITE(29750)); t46894; });
(void)f2798(1.0, c2_24113, i_24127, PX_24118, q2_24128, PY_24119, H5_24129);
(void)({ const Value t46895 = c2_24113; invoke(t46895, NM(134), SITE(29751), nullptr, uint32_t(0)); });
if (less(get(L2_24116, NM(223), SITE(29752)), Value(0.05), 1)) {
{
(void)({ const Value t46898 = ({ const Value t46896[] = {({ const Value t46897[] = {get(L2_24116, NM(238), SITE(29753)), G.WHITE16_2209, Value(0.3)}; call(mixc12_24115, undefined, t46897, uint32_t(3)); }), Value((0.26 * num(get(L2_24116, NM(223), SITE(29754)))))}; call(css11_24114, undefined, t46896, uint32_t(2)); }); set(c2_24113, NM(49), t46898, SITE(29755)); t46898; });
(void)({ const Value t46899 = c2_24113; invoke(t46899, NM(132), SITE(29756), nullptr, uint32_t(0)); });
{ double e_24136 = 0.0;
for (; (e_24136 < 5.0); (e_24136 = (e_24136 + 1.0))) {
{
double z_24137 = (60.0 + (6.0 * num(({ const Value t46901[] = {i_24127->v, Value(e_24136), Value(7.0)}; call(G.hash_29, undefined, t46901, uint32_t(3)); }))));
(void)({ const Value t46902 = c2_24113; ({ const Value t46903[] = {({ const Value t46904[] = {({ Value t46907 = element(q2_24128, 0.0); add(t46907, Value(({ double t46906 = (num(element(q2_24128, 1.0)) * 1.3); (t46906 * (num(({ const Value t46905[] = {i_24127->v, Value(e_24136), Value(8.0)}; call(G.hash_29, undefined, t46905, uint32_t(3)); })) - 0.5)); }))); }), Value(z_24137)}; call(PX_24118, undefined, t46904, uint32_t(2)); }), ({ const Value t46908[] = {H5_24129, Value(z_24137)}; call(PY_24119, undefined, t46908, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t46909[] = {i_24127->v, Value(e_24136), Value(9.0)}; call(G.hash_29, undefined, t46909, uint32_t(3)); })))) * m3_24124)), Value(0.9)}; invoke(t46902, NM(227), SITE(29757), t46903, uint32_t(4)); }); });
}
} }
(void)({ const Value t46910 = c2_24113; invoke(t46910, NM(134), SITE(29758), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46915 = ({ const Value t46911[] = {({ const Value t46912[] = {weed_24112, ({ const Value t46913 = L2_24116; ({ const Value t46914[] = {listed({Value(150.0), Value(170.0), Value(84.0)})}; invoke(t46913, NM(229), SITE(29759), t46914, uint32_t(1)); }); }), Value(0.4)}; call(mixc12_24115, undefined, t46912, uint32_t(3)); })}; call(css11_24114, undefined, t46911, uint32_t(1)); }); set(c2_24113, NM(49), t46915, SITE(29760)); t46915; });
(void)({ const Value t46916 = c2_24113; invoke(t46916, NM(132), SITE(29761), nullptr, uint32_t(0)); });
{ double e_24138 = 0.0;
for (; (e_24138 < 9.0); (e_24138 = (e_24138 + 1.0))) {
{
double z_24139 = (59.5 + (7.0 * num(({ const Value t46918[] = {i_24127->v, Value(e_24138), Value(10.0)}; call(G.hash_29, undefined, t46918, uint32_t(3)); })))); Value x_24140 = ({ const Value t46919[] = {({ Value t46922 = element(q2_24128, 0.0); add(t46922, Value(({ double t46921 = (num(element(q2_24128, 1.0)) * 1.5); (t46921 * (num(({ const Value t46920[] = {i_24127->v, Value(e_24138), Value(11.0)}; call(G.hash_29, undefined, t46920, uint32_t(3)); })) - 0.5)); }))); }), Value(z_24139)}; call(PX_24118, undefined, t46919, uint32_t(2)); }); double w_24141 = ((0.3 + (0.4 * num(({ const Value t46923[] = {i_24127->v, Value(e_24138), Value(12.0)}; call(G.hash_29, undefined, t46923, uint32_t(3)); })))) * m3_24124);
(void)({ const Value t46924 = c2_24113; ({ const Value t46925[] = {add(x_24140, Value(w_24141)), ({ const Value t46926[] = {H5_24129, Value(z_24139)}; call(PY_24119, undefined, t46926, uint32_t(2)); })}; invoke(t46924, NM(139), SITE(29762), t46925, uint32_t(2)); }); });
(void)({ const Value t46927 = c2_24113; ({ const Value t46928[] = {x_24140, ({ const Value t46929[] = {H5_24129, Value(z_24139)}; call(PY_24119, undefined, t46929, uint32_t(2)); }), Value(w_24141), Value(Jmax(0.6, (w_24141 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t46927, NM(133), SITE(29763), t46928, uint32_t(7)); }); });
}
} }
(void)({ const Value t46930 = c2_24113; invoke(t46930, NM(134), SITE(29764), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// P14 81765
Value f2868(Value i_24801, Value lo_24720, Value q2_24692, Value hi_24721, Box* S37_24693) { 
return (less(i_24801, Value(0.0), 0) ? lo_24720 : (less(i_24801, get(q2_24692, NM(1548), SITE(30716)), 3) ? hi_24721 : element(get(S37_24693->v, NM(571), SITE(30715)), i_24801)));
}
// function 81800
Value w2870(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_24815 = c.fn->held_()[0];  Value e_24818 = c[0]; 
return ({ Obj* t48644 = object(3); copyInto(t48644, e_24818); t48644->put(NM(707), ({ const Value t48645[] = {Value(((num(get(e_24818, NM(6), SITE(30720))) - num(s2_24815)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp_25, undefined, t48645, uint32_t(3)); })); t48644->put(NM(871), Value(({ Value t48646 = get(e_24818, NM(871), SITE(30721)); (num(t48646) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_24818, NM(6), SITE(30722))) - num(s2_24815)))) / 8.0)))); }))); Value{t48644}; });
}
// design 83312
Value f2890(Value Q_24961, Value z_24962, double j_24963, Value o_24964) { Globals& G = *now_; 
Value kind3_24966 = ({ const Value t48929 = get(o_24964, NM(9), SITE(30917)); truthy(t48929) ? t48929 : ({ const Value t48925[] = {({ const Value t48928 = ({ Value t48927 = G.MIXES_2423; element(t48927, ({ const Value t48926 = get(o_24964, NM(557), SITE(30918)); truthy(t48926) ? t48926 : get(Q_24961, NM(9), SITE(30919)); })); }); truthy(t48928) ? t48928 : get(G.MIXES_2423, NM(362), SITE(30920)); }), f2891(1.0, Q_24961, z_24962, j_24963)}; call(G.choose_2424, undefined, t48925, uint32_t(2)); }); }); const Value t48930 = listOf(element(G.WIDE6_2425, kind3_24966)); Value a2_24967 = element(t48930, 0.0); Value b_24968 = element(t48930, 1.0);
return made(SHAPE(444), {kind3_24966, Value(Jround(num(({ const Value t48931[] = {a2_24967, b_24968, f2891(2.0, Q_24961, z_24962, j_24963)}; call(G.mix_26, undefined, t48931, uint32_t(3)); })))), Value(Jround(num(({ Arr* t48932 = array(2); spread(t48932, get(o_24964, NM(401), SITE(30921))); t48932->push(Value(({ Value t48934 = f2891(3.0, Q_24961, z_24962, j_24963); Jpow(num(t48934), num(({ const Value t48933 = get(o_24964, NM(1562), SITE(30922)); truthy(t48933) ? t48933 : Value(1.2); }))); }))); const Value t48932r = call(G.mix_26, undefined, t48932->a, uint32_t(t48932->n)); keep(t48932); t48932r; })))), Value(std::floor((num(f2891(4.0, Q_24961, z_24962, j_24963)) * 997.0)))});
}
// frame 83390
Value f2906(Value K_25060, Value Q_25061, Value z_25062, Value col_25063, Value lit6_25064) { Globals& G = *now_; 
if (truthy(get(K_25060, NM(1557), SITE(31042)))) {
return undefined;
}
const Value t49106 = K_25060; needObject(t49106); Value c2_25065 = get(t49106, NM(99), SITE(31043)); Value f3_25066 = get(t49106, NM(154), SITE(31044)); Value dz_25067 = get(t49106, NM(249), SITE(31045)); Value PX_25068 = get(t49106, NM(260), SITE(31046)); Value PY_25069 = get(t49106, NM(261), SITE(31047)); Value box10_25070 = get(t49106, NM(204), SITE(31048)); Value right_25071 = get(t49106, NM(264), SITE(31049)); double dx_25072 = ((7.0 * num(z_25062)) / num(f3_25066)); double i0_25073 = (std::floor((num(element(({ const Value t49107[] = {K_25060, z_25062}; call(G.span3_2414, undefined, t49107, uint32_t(2)); }), 0.0)) / dx_25072)) - 1.0); double n3_25074 = (std::ceil(({ double t49109 = (num(right_25071) - num(get(box10_25070, NM(0), SITE(31050)))); (t49109 / ({ double t49108 = (7.0 * num(z_25062)); (t49108 / num(add(z_25062, dz_25067))); })); })) + 3.0); double top2_25075 = (num(get(box10_25070, NM(33), SITE(31051))) - 6.0); Value ys_25076 = Value(array());
bool any2_25077 = false;
{ double i_25082 = 0.0;
for (; (i_25082 < n3_25074); (i_25082 = (i_25082 + 1.0))) {
{
double X_25083 = ((i0_25073 + i_25082) * dx_25072); Value y_25084 = ({ const Value t49111[] = {({ Value t49116 = ({ const Value t49112 = Q_25061; ({ const Value t49113[] = {Value(X_25083)}; invoke(t49112, NM(336), SITE(31052), t49113, uint32_t(1)); }); }); add(t49116, ({ const Value t49114 = Q_25061; ({ const Value t49115[] = {Value(X_25083), z_25062}; invoke(t49114, NM(209), SITE(31053), t49115, uint32_t(2)); }); })); }), z_25062}; call(PY_25069, undefined, t49111, uint32_t(2)); });
(void)({ const Value t49117 = ys_25076; ({ const Value t49118[] = {Value(Jmax(top2_25075, num(y_25084)))}; invoke(t49117, NM(5), SITE(31054), t49118, uint32_t(1)); }); });
if (less(y_25084, Value(top2_25075), 1)) {
(void)(any2_25077 = true);
}
}
} }
if (!any2_25077) {
return undefined;
}
Value bottom2_25079 = add(get(K_25060, NM(258), SITE(31055)), Value(4.0));

(void)({ const Value t49119 = c2_25065; invoke(t49119, NM(132), SITE(31056), nullptr, uint32_t(0)); });
(void)f2908(0.0, n3_25074, i0_25073, dx_25072, ys_25076, c2_25065, top2_25075, Q_25061, z_25062, bottom2_25079, PX_25068);
(void)({ const Value t49120 = c2_25065; ({ const Value t49121[] = {f2907((n3_25074 - 1.0), PX_25068, i0_25073, dx_25072, z_25062), Value((top2_25075 - 9.0))}; invoke(t49120, NM(138), SITE(31057), t49121, uint32_t(2)); }); });
(void)({ const Value t49122 = c2_25065; ({ const Value t49123[] = {f2907(0.0, PX_25068, i0_25073, dx_25072, z_25062), Value((top2_25075 - 9.0))}; invoke(t49122, NM(138), SITE(31058), t49123, uint32_t(2)); }); });
(void)({ const Value t49124 = c2_25065; invoke(t49124, NM(137), SITE(31059), nullptr, uint32_t(0)); });
(void)({ const Value t49127 = ({ const Value t49125 = K_25060; ({ const Value t49126[] = {lit6_25064}; invoke(t49125, NM(188), SITE(31060), t49126, uint32_t(1)); }); }); set(c2_25065, NM(49), t49127, SITE(31061)); t49127; });
(void)({ const Value t49128 = c2_25065; invoke(t49128, NM(134), SITE(31062), nullptr, uint32_t(0)); });
double d_25081 = (3.0 + (900.0 / num(add(z_25062, Value(60.0)))));
(void)({ const Value t49129 = c2_25065; invoke(t49129, NM(132), SITE(31063), nullptr, uint32_t(0)); });
(void)f2908(d_25081, n3_25074, i0_25073, dx_25072, ys_25076, c2_25065, top2_25075, Q_25061, z_25062, bottom2_25079, PX_25068);
(void)({ const Value t49130 = c2_25065; ({ const Value t49131[] = {f2907((n3_25074 - 1.0), PX_25068, i0_25073, dx_25072, z_25062), Value((top2_25075 - 9.0))}; invoke(t49130, NM(138), SITE(31064), t49131, uint32_t(2)); }); });
(void)({ const Value t49132 = c2_25065; ({ const Value t49133[] = {f2907(0.0, PX_25068, i0_25073, dx_25072, z_25062), Value((top2_25075 - 9.0))}; invoke(t49132, NM(138), SITE(31065), t49133, uint32_t(2)); }); });
(void)({ const Value t49134 = c2_25065; invoke(t49134, NM(137), SITE(31066), nullptr, uint32_t(0)); });
(void)({ const Value t49137 = ({ const Value t49135 = K_25060; ({ const Value t49136[] = {col_25063}; invoke(t49135, NM(188), SITE(31067), t49136, uint32_t(1)); }); }); set(c2_25065, NM(49), t49137, SITE(31068)); t49137; });
(void)({ const Value t49138 = c2_25065; invoke(t49138, NM(134), SITE(31069), nullptr, uint32_t(0)); });
(void)({ const Value t49139 = c2_25065; invoke(t49139, NM(132), SITE(31070), nullptr, uint32_t(0)); });
(void)f2908((d_25081 * 2.6), n3_25074, i0_25073, dx_25072, ys_25076, c2_25065, top2_25075, Q_25061, z_25062, bottom2_25079, PX_25068);
(void)({ const Value t49140 = c2_25065; ({ const Value t49141[] = {f2907((n3_25074 - 1.0), PX_25068, i0_25073, dx_25072, z_25062), Value((top2_25075 - 9.0))}; invoke(t49140, NM(138), SITE(31071), t49141, uint32_t(2)); }); });
(void)({ const Value t49142 = c2_25065; ({ const Value t49143[] = {f2907(0.0, PX_25068, i0_25073, dx_25072, z_25062), Value((top2_25075 - 9.0))}; invoke(t49142, NM(138), SITE(31072), t49143, uint32_t(2)); }); });
(void)({ const Value t49144 = c2_25065; invoke(t49144, NM(137), SITE(31073), nullptr, uint32_t(0)); });
(void)({ const Value t49149 = ({ const Value t49145 = K_25060; ({ const Value t49146[] = {({ const Value t49147 = K_25060; ({ const Value t49148[] = {col_25063, G.BLACK15_2412, Value(0.22)}; invoke(t49147, NM(189), SITE(31074), t49148, uint32_t(3)); }); })}; invoke(t49145, NM(188), SITE(31075), t49146, uint32_t(1)); }); }); set(c2_25065, NM(49), t49149, SITE(31076)); t49149; });
(void)({ const Value t49150 = c2_25065; invoke(t49150, NM(134), SITE(31077), nullptr, uint32_t(0)); });
(void)({ const Value t49151 = c2_25065; invoke(t49151, NM(132), SITE(31078), nullptr, uint32_t(0)); });
(void)f2908(0.0, n3_25074, i0_25073, dx_25072, ys_25076, c2_25065, top2_25075, Q_25061, z_25062, bottom2_25079, PX_25068);
(void)({ const Value t49156 = ({ const Value t49152 = K_25060; ({ const Value t49153[] = {({ const Value t49154 = K_25060; ({ const Value t49155[] = {lit6_25064, G.WHITE18_2411, Value(0.3)}; invoke(t49154, NM(189), SITE(31079), t49155, uint32_t(3)); }); }), Value(0.5)}; invoke(t49152, NM(188), SITE(31080), t49153, uint32_t(2)); }); }); set(c2_25065, NM(131), t49156, SITE(31081)); t49156; });
(void)({ const double t49157 = 0.9; set(c2_25065, NM(135), Value(t49157), SITE(31082)); t49157; });
(void)({ const Value t49158 = c2_25065; invoke(t49158, NM(136), SITE(31083), nullptr, uint32_t(0)); });
return undefined;
}
// pet 87091
Value f3174(Value K_26905, Value X_26906, double z_26907, Value kind3_26908, double id_26909, Value o_26910) { Globals& G = *now_; if (missing(o_26910)) o_26910 = Value(object()); 
Value B8_26911 = element(G.BEASTS_772, kind3_26908); Value q2_26912 = ({ const Value t53449[] = {Value(id_26909)}; call(G.coat_852, undefined, t53449, uint32_t(1)); }); Value t_26913 = ({ const Value t53450[] = {K_26905}; call(G.tone__2580, undefined, t53450, uint32_t(1)); }); double m3_26914 = ({ Value t53451 = get(K_26905, NM(154), SITE(33679)); (num(t53451) / num(add(Value(z_26907), get(K_26905, NM(249), SITE(33680))))); }); Value l_26915 = ({ const Value t53452 = element(G.COATS_952, kind3_26908); truthy(t53452) ? t53452 : listed({TX(364)}); });
if (!truthy(({ const Value t53453[] = {B8_26911}; call(G.DRESS_851, undefined, t53453, uint32_t(1)); }))) {
return undefined;
}
(void)({ Value t53482 = get(K_26905, NM(99), SITE(33681)); Value t53483 = ({ const Value t53454 = K_26905; ({ const Value t53455[] = {X_26906, Value(z_26907)}; invoke(t53454, NM(260), SITE(33682), t53455, uint32_t(2)); }); }); double t53484 = ({ Value t53463 = add(({ const Value t53456 = K_26905; ({ const Value t53457[] = {((z_26907 < 52.0) ? ({ const Value t53458 = get(K_26905, NM(90), SITE(33683)); ({ const Value t53459[] = {X_26906}; invoke(t53458, NM(338), SITE(33684), t53459, uint32_t(1)); }); }) : ({ const Value t53460 = get(K_26905, NM(62), SITE(33685)); ({ const Value t53461[] = {X_26906, Value(z_26907)}; invoke(t53460, NM(6), SITE(33686), t53461, uint32_t(2)); }); })), Value(z_26907)}; invoke(t53456, NM(261), SITE(33687), t53457, uint32_t(2)); }); }), Value(1.0)); (num(t53463) - (num(({ const Value t53462 = get(o_26910, NM(603), SITE(33688)); truthy(t53462) ? t53462 : Value(0.0); })) * m3_26914)); }); f673(t53482, kind3_26908, t53483, Value(t53484), Value(m3_26914), ({ Obj* t53464 = object(8); t53464->put(NM(32), Value(0.75)); t53464->put(NM(195), ({ const Value t53465 = K_26905; ({ const Value t53466[] = {get(K_26905, NM(195), SITE(33689)), Value(0.7)}; invoke(t53465, NM(188), SITE(33690), t53466, uint32_t(2)); }); })); t53464->put(NM(720), Value(((num(get(K_26905, NM(94), SITE(33691))) * 5.0) + id_26909))); copyInto(t53464, o_26910); t53464->put(NM(134), ({ const Value t53467[] = {get(q2_26912, NM(199), SITE(33692))}; call(t_26913, undefined, t53467, uint32_t(1)); })); t53464->put(NM(281), ({ const Value t53468 = K_26905; ({ const Value t53469[] = {({ const Value t53470 = K_26905; ({ const Value t53471[] = {({ const Value t53472 = get(K_26905, NM(190), SITE(33693)); ({ const Value t53473[] = {({ const Value t53475 = ({ const Value t53474[] = {get(q2_26912, NM(199), SITE(33694))}; call(G.hx6_2581, undefined, t53474, uint32_t(1)); }); ({ const Value t53476[] = {Value(function(w3175, "", 1, {}, 2))}; invoke(t53475, NM(41), SITE(33695), t53476, uint32_t(1)); }); })}; invoke(t53472, NM(229), SITE(33696), t53473, uint32_t(1)); }); }), get(get(K_26905, NM(190), SITE(33697)), NM(62), SITE(33698)), Value((0.2 * num(get(get(K_26905, NM(190), SITE(33699)), NM(179), SITE(33700)))))}; invoke(t53470, NM(189), SITE(33701), t53471, uint32_t(3)); }); })}; invoke(t53468, NM(188), SITE(33702), t53469, uint32_t(1)); }); })); t53464->put(NM(515), ({ const Value t53477[] = {element(l_26915, Jmod(id_26909, num(lengthOf(l_26915, SITE(33703)))))}; call(t_26913, undefined, t53477, uint32_t(1)); })); t53464->put(NM(610), made(SHAPE(269), {({ const Value t53478[] = {get(q2_26912, NM(742), SITE(33704))}; call(t_26913, undefined, t53478, uint32_t(1)); }), ({ const Value t53479[] = {get(q2_26912, NM(119), SITE(33705))}; call(t_26913, undefined, t53479, uint32_t(1)); }), ({ const Value t53481 = get(q2_26912, NM(549), SITE(33706)); !truthy(t53481) ? t53481 : ({ const Value t53480[] = {get(q2_26912, NM(549), SITE(33707))}; call(t_26913, undefined, t53480, uint32_t(1)); }); })})); Value{t53464}; })); });
return undefined;
}
// function 87926
Value w3220(const Call& c) { (void)c;   const double x_27238 = num(c.fn->held_()[0]); const Value name_27224 = c.fn->held_()[1]; const double h4_27240 = num(c.fn->held_()[2]); const double y_27239 = num(c.fn->held_()[3]); const double post2_27241 = num(c.fn->held_()[4]);  Value d_27242 = c[0]; 
return listed({listed({Value((x_27238 + (((num(d_27242) * num(lengthOf(name_27224, SITE(34128)))) * h4_27240) * 0.24))), Value(((y_27239 - 0.35) - post2_27241))}), listed({Value((x_27238 + (((num(d_27242) * num(lengthOf(name_27224, SITE(34129)))) * h4_27240) * 0.24))), Value((y_27239 - 0.3))})});
}
// function 89679
Value w3305(const Call& c) { (void)c;   const Value a2_27927 = c.fn->held_()[0]; const Value w_27928 = c.fn->held_()[1]; const double top2_27939 = num(c.fn->held_()[2]);  Value v_27980 = c[0]; 
return listed({listed({add(a2_27927, Value((num(w_27928) * num(v_27980)))), Value(top2_27939)}), listed({add(a2_27927, Value((num(w_27928) * num(v_27980)))), Value((top2_27939 + 1.3))})});
}
// function 89704
Value w3312(const Call& c) { (void)c;     Value v_28009 = c[0]; 
return Value((num(v_28009) * 0.85));
}
// r 91334
Value f3453(double n3_29080, double s2_29072) { Globals& G = *now_; 
return ({ const Value t58901[] = {Value(s2_29072), Value(n3_29080), Value(83.0)}; call(G.hash_29, undefined, t58901, uint32_t(3)); });
}
// function 92429
Value w3472(const Call& c) { (void)c;     Value r_29210 = c[0]; 
return ({ const Value t59230 = get(r_29210, NM(1620), SITE(36715)); truthy(t59230) ? t59230 : Value(0.0); });
}
// line8 96071
Value f3548(double s0_29743, Value s1_29744, Value f3_29745, double w_29746, Value c2_29747, Value S03_29731, Value S110_29732, Value flat9_29729) { Globals& G = *now_; if (missing(w_29746)) w_29746 = 0.07; if (missing(c2_29747)) c2_29747 = G.WHITE25_2924; 
{ double s2_29748 = Jmax(s0_29743, num(S03_29731));
for (; (s2_29748 < (Jmin(num(s1_29744), num(S110_29732)) - 0.01)); (void)(s2_29748 = (s2_29748 + 5.0))) {
{
double e_29749 = Jmin(Jmin((s2_29748 + 5.0), num(s1_29744)), num(S110_29732)); Value o_29750 = ({ const Value t60164[] = {Value(s2_29748)}; call(f3_29745, undefined, t60164, uint32_t(1)); }); Value q2_29751 = ({ const Value t60165[] = {Value(e_29749)}; call(f3_29745, undefined, t60165, uint32_t(1)); });
if ((equal(o_29750, null) || equal(q2_29751, null))) {
continue;
}
(void)({ const Value t60166[] = {Value(s2_29748), Value(e_29749), Value((num(o_29750) - w_29746)), add(o_29750, Value(w_29746)), c2_29747, Value(0.03), Value(3.0), Value((num(q2_29751) - w_29746)), add(q2_29751, Value(w_29746))}; call(flat9_29729, undefined, t60166, uint32_t(9)); });
}
} }
return undefined;
}
// ds 98709
double f3701(Value x_30667, Value b_30668, Value sg_30626, double cs2_30635, double sn_30636) { 
return ({ double t61921 = (less(sg_30626, Value(0.0), 0) ? (num(x_30667) * cs2_30635) : ((-num(x_30667)) * cs2_30635)); (t61921 + (num(b_30668) * sn_30636)); });
}
// function 98988
Value w3745(const Call& c) { (void)c;   const Value c2_30843 = c.fn->held_()[0];  const Value t62149 = listOf(c[0]); Value x_30925 = element(t62149, 0.0); Value y_30926 = element(t62149, 1.0); Value i_30927 = c[1]; 
return (truthy(i_30927) ? ({ const Value t62150 = c2_30843; ({ const Value t62151[] = {x_30925, y_30926}; invoke(t62150, NM(138), SITE(38918), t62151, uint32_t(2)); }); }) : ({ const Value t62152 = c2_30843; ({ const Value t62153[] = {x_30925, y_30926}; invoke(t62152, NM(139), SITE(38919), t62153, uint32_t(2)); }); }));
}
// z 99611
Value w3768(const Call& c) { Globals& G = *now_; (void)c;     Value s2_31075 = c[0]; Value at11_31076 = c[1]; Value t62495 = c[2]; if (t62495.undef()) t62495 = Value(1.0); Value dir_31077 = t62495; 
return ({ const Value t62496[] = {G.STRIP2_3075, at11_31076, dir_31077}; call(G.zOf_40, undefined, t62496, uint32_t(3)); });
}
// function 99809
Value w3794(const Call& c) { (void)c;   const double f3_31251 = num(c.fn->held_()[0]);  Value v_31252 = c[0]; 
return Value((num(v_31252) * f3_31251));
}
// function 101770
Value w3821(const Call& c) { (void)c;   const Value f3_31418 = c.fn->held_()[0];  Value q2_31422 = c[0]; 
return ({ const Value t63063[] = {get(q2_31422, NM(571), SITE(39428))}; call(f3_31418, undefined, t63063, uint32_t(1)); });
}
// f3 102350
Value w3937(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// first3 102444
Value f3962(double s2_32160, Value Y_32146, Value len_31766, Value back0_31979, Value base9_31972, Value O2_31970, Box* topH_31798, Value roof4_31973, Value E2_31755, Value bay4_31974) { 
Value l_32161 = ({ const Value t64451 = Y_32146; ({ const Value t64452[] = {Value(function(w3963, "", 0, {}, 2))}; invoke(t64451, NM(41), SITE(40165), t64452, uint32_t(1)); }); }); double m4_32162 = std::ceil(((num(len_31766) - num(back0_31979)) * 2.0));
Value left_32163 = lengthOf(l_32161, SITE(40166));
{ double i_32164 = 0.0;
for (; truthy(({ const bool t64454 = (i_32164 < m4_32162); !t64454 ? Value(t64454) : left_32163; })); (i_32164 = (i_32164 + 1.0))) {
{
Value z_32165 = add(back0_31979, Value((((s2_32160 > 0.0) ? i_32164 : ((m4_32162 - 1.0) - i_32164)) / 2.0))); const Value t64455 = listOf(f3924(z_32165, O2_31970, len_31766, topH_31798, base9_31972, roof4_31973, E2_31755, bay4_31974)); Value t_32166 = element(t64455, 0.0); Value b_32167 = element(t64455, 1.0);
{ double j_32168 = Jmax(0.0, std::ceil(((num(b_32167) - 1.0) - num(base9_31972))));
for (; (({ double t64457 = j_32168; less(Value(t64457), lengthOf(l_32161, SITE(40167)), 0); }) && less(element(Y_32146, j_32168), t_32166, 2)); (j_32168 = (j_32168 + 1.0))) {
if (equal(element(l_32161, j_32168), null)) {
{
(void)({ double t64461 = j_32168; ({ const Value t64460 = ({ const Value t64458 = O2_31970; ({ const Value t64459[] = {element(Y_32146, j_32168), z_32165, Value(s2_32160)}; invoke(t64458, NM(949), SITE(40168), t64459, uint32_t(3)); }); }); put(l_32161, Value(t64461), t64460); t64460; }); });
(left_32163 = Value((num(left_32163) - 1.0)));
}
}
} }
}
} }
return l_32161;
}
// function 102660
Value w4013(const Call& c) { (void)c;   Box* topH_31798 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len_31766 = c.fn->held_()[1]; const Value m3_32483 = c.fn->held_()[2]; const Value liftH_31796 = c.fn->held_()[3]; const Value Ol_31774 = c.fn->held_()[4];  Value __32487 = c[0]; Value i_32488 = c[1]; 
return Value((num(f4011(((num(i_32488) * 5.0) + 0.5), topH_31798, len_31766, m3_32483, liftH_31796, Ol_31774)) / 100.0));
}
// stride 127643
Value f4161(Value p_33295, Value amp_33296, Value run9_33297, Value o_33298) { Globals& G = *now_; 
double L2_33299 = ((truthy(run9_33297) ? G.RUNLONG_3833 : G.LONG5_3832) * num(amp_33296));
(void)({ const Value t66697 = (truthy(run9_33297) ? Value((0.855 - (0.03 * std::cos(({ double t66694 = ((num(p_33295) - 0.14) * 2.0); (t66694 * G.TAU60_3804); }))))) : ({ const Value t66695[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t66696 = ((num(p_33295) - 0.3) * 2.0); (t66696 * G.TAU60_3804); }))))), Value(Jmin(1.0, num(amp_33296)))}; call(G.mix13_3811, undefined, t66695, uint32_t(3)); })); put(o_33298, Value(0.0), t66697); t66697; });
{ double s2_33300 = 0.0;
for (; (s2_33300 < 2.0); (s2_33300 = (s2_33300 + 1.0))) {
{
Value c2_33301 = add(p_33295, Value((s2_33300 * 0.5))); double b_33302 = (3.0 + (s2_33300 * 3.0));
(void)f4159(c2_33301, Value(L2_33299), amp_33296, run9_33297);
(void)({ const Value t66699 = element(G._f_3844, 0.0); put(o_33298, Value(b_33302), t66699); t66699; });
(void)({ const Value t66700 = element(G._f_3844, 1.0); put(o_33298, Value((b_33302 + 1.0)), t66700); t66700; });
(void)({ const Value t66701 = element(G._f_3844, 2.0); put(o_33298, Value((b_33302 + 2.0)), t66701); t66701; });
double w_33303 = std::cos(({ Value t66702 = add(c2_33301, Value(0.53)); (num(t66702) * G.TAU60_3804); })); double ua_33304 = ({ double t66703 = (truthy(run9_33297) ? (5.0 + (34.0 * w_33303)) : ((-4.0) + ((17.0 * w_33303) * num(amp_33296)))); (t66703 * G.D5_3805); }); double el2_33305 = ({ double t66704 = (truthy(run9_33297) ? (88.0 + (14.0 * w_33303)) : (20.0 + ((11.0 * w_33303) * num(amp_33296)))); (t66704 * G.D5_3805); }); double h4_33306 = (9.0 + (s2_33300 * 2.0));
(void)({ const double t66706 = ({ double t66705 = (G.UA_3826 * std::sin(ua_33304)); (t66705 + (G.FA_3827 * std::sin((ua_33304 + el2_33305)))); }); put(o_33298, Value(h4_33306), Value(t66706)); t66706; });
(void)({ const double t66708 = ({ double t66707 = ((-G.UA_3826) * std::cos(ua_33304)); (t66707 - (G.FA_3827 * std::cos((ua_33304 + el2_33305)))); }); put(o_33298, Value((h4_33306 + 1.0)), Value(t66708)); t66708; });
}
} }
(void)({ const double t66710 = ({ double t66709 = (truthy(run9_33297) ? 12.0 : 2.5); (t66709 * G.D5_3805); }); put(o_33298, Value(1.0), Value(t66710)); t66710; });
(void)({ const double t66711 = 0.0; put(o_33298, Value(2.0), Value(t66711)); t66711; });
return undefined;
}
Value w4161(const Call& c) { (void)c;  return Value(f4161(c[0], c[1], c[2], c[3])); }
// D9 132064
Value f4213(Value x2_33656, Value n3_33649, double hold4_33648) { 
Value o_33657 = ({ const Value t67502[] = {n3_33649}; construct(global(NM(397), SITE(41732)), t67502, uint32_t(1)); });
{ double i_33658 = 0.0;
for (; ({ double t67504 = i_33658; (t67504 < (num(n3_33649) - 3.0)); }); (i_33658 = (i_33658 + 1.0))) {
{
double e_33659 = (hold4_33648 * ({ double t67507 = ({ double t67506 = ({ Value t67505 = element(x2_33656, (i_33658 + 3.0)); (num(t67505) - (3.0 * num(element(x2_33656, (i_33658 + 2.0))))); }); (t67506 + (3.0 * num(element(x2_33656, (i_33658 + 1.0))))); }); (t67507 - num(element(x2_33656, i_33658))); }));
(void)({ const Value t67508 = o_33657; const Value t67509 = Value(i_33658); const Value t67510 = element(t67508, t67509); const double t67511 = (num(t67510) - e_33659); put(t67508, t67509, Value(t67511)); t67511; });
(void)({ const Value t67512 = o_33657; const Value t67513 = Value((i_33658 + 1.0)); const Value t67514 = element(t67512, t67513); const Value t67515 = add(t67514, Value((3.0 * e_33659))); put(t67512, t67513, t67515); t67515; });
(void)({ const Value t67516 = o_33657; const Value t67517 = Value((i_33658 + 2.0)); const Value t67518 = element(t67516, t67517); const double t67519 = (num(t67518) - (3.0 * e_33659)); put(t67516, t67517, Value(t67519)); t67519; });
(void)({ const Value t67520 = o_33657; const Value t67521 = Value((i_33658 + 3.0)); const Value t67522 = element(t67520, t67521); const Value t67523 = add(t67522, Value(e_33659)); put(t67520, t67521, t67523); t67523; });
}
} }
{ double i_33660 = 0.0;
for (; less(Value(i_33660), n3_33649, 0); (i_33660 = (i_33660 + 1.0))) {
(void)({ const Value t67525 = o_33657; const Value t67526 = Value(i_33660); const Value t67527 = element(t67525, t67526); const Value t67528 = add(t67527, element(x2_33656, i_33660)); put(t67525, t67526, t67528); t67528; });
} }
return o_33657;
}
// nearest 138819
Value f4241(Value from3_33805, Value list4_33806, Value dir_33807) { 
Value a2_33808 = ({ const Value t67759 = from3_33805; invoke(t67759, NM(36), SITE(41884), nullptr, uint32_t(0)); }); double ax2_33809 = (num(({ Value t67760 = get(a2_33808, NM(37), SITE(41885)); add(t67760, get(a2_33808, NM(264), SITE(41886))); })) / 2.0); double ay2_33810 = (num(({ Value t67761 = get(a2_33808, NM(38), SITE(41887)); add(t67761, get(a2_33808, NM(1756), SITE(41888))); })) / 2.0);
Value best2_33811 = null; double cost_33812 = 1000000000.0;
for (Walk t67762(list4_33806); t67762.next();) { Value e_33813 = t67762.now();
{
if (equal(e_33813, from3_33805)) {
continue;
}
Value b_33814 = ({ const Value t67763 = e_33813; invoke(t67763, NM(36), SITE(41889), nullptr, uint32_t(0)); }); double dx_33815 = ((num(({ Value t67764 = get(b_33814, NM(37), SITE(41890)); add(t67764, get(b_33814, NM(264), SITE(41891))); })) / 2.0) - ax2_33809); double dy_33816 = ((num(({ Value t67765 = get(b_33814, NM(38), SITE(41892)); add(t67765, get(b_33814, NM(1756), SITE(41893))); })) / 2.0) - ay2_33810); double gap3_33817 = (equal(dir_33807, TX(771)) ? ({ Value t67766 = get(a2_33808, NM(38), SITE(41894)); (num(t67766) - num(get(b_33814, NM(1756), SITE(41895)))); }) : (equal(dir_33807, TX(2544)) ? ({ Value t67767 = get(b_33814, NM(38), SITE(41896)); (num(t67767) - num(get(a2_33808, NM(1756), SITE(41897)))); }) : (equal(dir_33807, TX(35)) ? ({ Value t67768 = get(a2_33808, NM(37), SITE(41898)); (num(t67768) - num(get(b_33814, NM(264), SITE(41899)))); }) : ({ Value t67769 = get(b_33814, NM(37), SITE(41900)); (num(t67769) - num(get(a2_33808, NM(264), SITE(41901)))); }))));
if ((gap3_33817 < (-3.0))) {
continue;
}
double side7_33818 = ((equal(dir_33807, TX(771)) || equal(dir_33807, TX(2544))) ? ((Jmax(0.0, ({ double t67772 = ({ Value t67770 = get(a2_33808, NM(37), SITE(41902)); Jmax(num(t67770), num(get(b_33814, NM(37), SITE(41903)))); }); (t67772 - ({ Value t67771 = get(a2_33808, NM(264), SITE(41904)); Jmin(num(t67771), num(get(b_33814, NM(264), SITE(41905)))); })); })) * 2.0) + (std::fabs(dx_33815) * 0.2)) : ((Jmax(0.0, ({ double t67775 = ({ Value t67773 = get(a2_33808, NM(38), SITE(41906)); Jmax(num(t67773), num(get(b_33814, NM(38), SITE(41907)))); }); (t67775 - ({ Value t67774 = get(a2_33808, NM(1756), SITE(41908)); Jmin(num(t67774), num(get(b_33814, NM(1756), SITE(41909)))); })); })) * 6.0) + (std::fabs(dy_33816) * 0.3))); double c2_33819 = (Jmax(0.0, gap3_33817) + side7_33818);
if ((c2_33819 < cost_33812)) {
{
(void)(cost_33812 = c2_33819);
(void)(best2_33811 = e_33813);
}
}
}
}
return best2_33811;
}
// start3 139139
Value f4316(Value s2_34110, Value c2_34111, Value e_34112, Box* bodily_33884, Box* OWNED2_33883, Box* FAULTS2_33826) { 
(void)f4314(c2_34111, bodily_33884, OWNED2_33883, FAULTS2_33826);
(void)({ const Value t68345 = ({ const Value t68343 = get(s2_34110, NM(1825), SITE(42606)); ({ const Value t68344[] = {Value(function(w4317, "", 1, {c2_34111}, 2))}; invoke(t68343, NM(4), SITE(42607), t68344, uint32_t(1)); }); }); set(s2_34110, NM(1825), t68345, SITE(42608)); t68345; });
(void)({ const Value t68349 = made(SHAPE(649), {get(e_34112, NM(107), SITE(42609)), e_34112, Value(array()), Value(!!truthy(({ Value t68347; t68347 = ({ const Value t68348 = get(e_34112, NM(1065), SITE(42610)); if (t68348.none()) goto L68346; get(t68348, NM(606), SITE(42611)); }); L68346: t68347; }))), Value(array())}); set(c2_34111, NM(422), t68349, SITE(42612)); t68349; });
return undefined;
}
// function 139943
Value w4397(const Call& c) { (void)c;     Value x_34361 = c[0]; Value y_34362 = c[1]; 
return Value(({ const double t69098 = ({ Value t69096 = get(y_34362, NM(1895), SITE(43236)); (num(t69096) - num(get(x_34361, NM(1895), SITE(43237)))); }); truthy(t69098) ? t69098 : ({ Value t69097 = get(y_34362, NM(1926), SITE(43238)); (num(t69097) - num(get(x_34361, NM(1926), SITE(43239)))); }); }));
}
// function 140497
Value w4463(const Call& c) { (void)c;     Value x_34591 = c[0]; 
return Value(!equal(get(x_34591, NM(154), SITE(43925)), TX(2577)));
}
// function 142257
Value w4571(const Call& c) { (void)c;     Value x_34958 = c[0]; 
return get(x_34958, NM(820), SITE(45680));
}
// function 143153
Value w4620(const Call& c) { (void)c;   const Value w_35162 = c.fn->held_()[0]; const Value k_35159 = c.fn->held_()[1]; const double top2_35167 = num(c.fn->held_()[2]); const Value X_35160 = c.fn->held_()[3]; const Value P14_35157 = c.fn->held_()[4];  Value p2_35184 = c[0]; 
double L2_35185 = (num(w_35162) / num(k_35159)); double up6_35186 = (top2_35167 / num(k_35159));
{ double a2_35187 = (Jmod((num(({ const Value t72101[] = {get(P14_35157, NM(99), SITE(46024))}; call(X_35160, undefined, t72101, uint32_t(1)); })) / num(k_35159)), 1.4) - 1.4);
for (; (a2_35187 < L2_35185); (void)(a2_35187 = (a2_35187 + 1.4))) {
{
(void)({ const Value t72102 = p2_35184; ({ const Value t72103[] = {Value(a2_35187), Value(0.0), Value(0.1), Value(up6_35186), TX(3527), Value(0.0)}; invoke(t72102, NM(97), SITE(46025), t72103, uint32_t(6)); }); });
if ((up6_35186 > 0.5)) {
(void)({ const Value t72104 = p2_35184; ({ const Value t72105[] = {listed({listed({Value((a2_35187 + 0.05)), Value(0.0)}), listed({Value((a2_35187 + 0.75)), Value(Jmin(up6_35186, 0.75))}), listed({Value((a2_35187 + 1.45)), Value(0.0)})}), TX(3528), Value(0.05)}; invoke(t72104, NM(156), SITE(46026), t72105, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t72106 = p2_35184; ({ const Value t72107[] = {Value(0.0), Value(0.0), Value(L2_35185), Value(0.1), TX(3529)}; invoke(t72106, NM(97), SITE(46027), t72107, uint32_t(5)); }); });
return undefined;
}
// function 143222
Value w4638(const Call& c) { (void)c;     Value p2_35217 = c[0]; 
return ({ const Value t72158 = p2_35217; ({ const Value t72159[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(3544)}; invoke(t72158, NM(97), SITE(46061), t72159, uint32_t(5)); }); });
}
// function 143288
Value w4664(const Call& c) { (void)c;     Value p2_35264 = c[0]; 
(void)({ const Value t72280 = p2_35264; ({ const Value t72281[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(3579), Value(0.035)}; invoke(t72280, NM(156), SITE(46123), t72281, uint32_t(3)); }); });
for (Walk t72282(listed({Value((-0.12)), Value(0.12)})); t72282.next();) { Value q2_35265 = t72282.now();
for (Walk t72283(listed({Value((-0.022)), Value(0.022)})); t72283.next();) { Value e_35266 = t72283.now();
(void)({ const Value t72284 = p2_35264; ({ const Value t72285[] = {q2_35265, e_35266, Value(0.024), TX(3579), Value(0.0)}; invoke(t72284, NM(80), SITE(46124), t72285, uint32_t(5)); }); });
}
}
return undefined;
}
// aim 143966
Value f4698(Value m3_35410, Value X_35411, Value Y_35412, Value o_35413) { Globals& G = *now_; if (missing(o_35413)) o_35413 = Value(object()); 
Value P14_35414 = ({ const Value t72598 = ({ const Value t72597 = ({ Value t72596 = G.POSES_683; element(t72596, get(m3_35410, NM(84), SITE(46361))); }); truthy(t72597) ? t72597 : get(G.POSES_683, NM(600), SITE(46362)); }); ({ const Value t72599[] = {({ const Value t72600 = get(m3_35410, NM(93), SITE(46363)); truthy(t72600) ? t72600 : Value(0.0); }), m3_35410}; call(t72598, undefined, t72599, uint32_t(2)); }); }); Value h4_35415 = ({ const Value t72601 = get(P14_35414, NM(155), SITE(46364)); !t72601.none() ? t72601 : Value(0.9); }); Value a2_35416 = ({ const Value t72602 = get(P14_35414, NM(607), SITE(46365)); truthy(t72602) ? t72602 : Value(0.0); }); double k_35417 = (equal(get(m3_35410, NM(877), SITE(46366)), TX(2707)) ? 0.98 : 1.0); Value sx_35418 = add(({ const Value t72603 = get(P14_35414, NM(0), SITE(46367)); truthy(t72603) ? t72603 : Value(0.0); }), Value((std::sin(num(a2_35416)) * 0.52))); Value sy_35419 = add(h4_35415, Value((std::cos(num(a2_35416)) * 0.52))); Value R3_35420 = listed({Value(((({ double t72605 = (num(X_35411) - num(get(m3_35410, NM(0), SITE(46368)))); (t72605 * num(({ const Value t72604 = get(m3_35410, NM(85), SITE(46369)); truthy(t72604) ? t72604 : Value(1.0); }))); }) / k_35417) - num(sx_35418))), Value((((num(Y_35412) - num(({ const Value t72606 = get(m3_35410, NM(33), SITE(46370)); truthy(t72606) ? t72606 : Value(0.0); }))) / k_35417) - num(sy_35419)))});
(void)({ const Value t72610 = ({ Obj* t72607 = object(3); copyInto(t72607, get(m3_35410, NM(601), SITE(46371))); t72607->put(NM(65), R3_35420); copyInto(t72607, (truthy(get(o_35413, NM(27), SITE(46373))) ? made(SHAPE(757), {listed({Value((num(element(R3_35420, 0.0)) - 0.05)), ({ Value t72609 = element(R3_35420, 1.0); add(t72609, ({ const Value t72608 = get(o_35413, NM(2048), SITE(46372)); !t72608.none() ? t72608 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t72607}; }); set(m3_35410, NM(601), t72610, SITE(46374)); t72610; });
return m3_35410;
}
// function 144471
Value w4742(const Call& c) { (void)c;   const Value w_35562 = c.fn->held_()[0]; const Value k_35559 = c.fn->held_()[1]; const Value X_35560 = c.fn->held_()[2]; const Value P14_35557 = c.fn->held_()[3];  Value p2_35589 = c[0]; 
double L2_35590 = (num(w_35562) / num(k_35559));
(void)({ const Value t72953 = p2_35589; ({ const Value t72954[] = {Value(0.0), Value(0.02), Value(L2_35590), Value(0.11), TX(3689)}; invoke(t72953, NM(97), SITE(46560), t72954, uint32_t(5)); }); });
(void)({ const Value t72955 = p2_35589; ({ const Value t72956[] = {Value(0.0), Value(0.0), Value(L2_35590), Value(0.025), TX(3690)}; invoke(t72955, NM(97), SITE(46561), t72956, uint32_t(5)); }); });
(void)({ const Value t72957 = p2_35589; ({ const Value t72958[] = {Value(0.0), Value(0.125), Value(L2_35590), Value(0.02), TX(3691)}; invoke(t72957, NM(97), SITE(46562), t72958, uint32_t(5)); }); });
(void)({ const Value t72959 = p2_35589; ({ const Value t72960[] = {TX(3692), Value((num(({ const Value t72961[] = {Value((num(get(P14_35557, NM(99), SITE(46563))) - 0.2))}; call(X_35560, undefined, t72961, uint32_t(1)); })) / num(k_35559))), Value(0.05), Value(0.055), TX(3693)}; invoke(t72959, NM(93), SITE(46564), t72960, uint32_t(5)); }); });
return undefined;
}
// function 145513
Value w4840(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p3_35930 = c[0]; 
(void)({ const Value t73864 = p3_35930; ({ const Value t73865[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t73866[] = {TX(3848)}; call(dim6_35845, undefined, t73866, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t73864, NM(97), SITE(47035), t73865, uint32_t(7)); }); });
(void)({ const Value t73867 = p3_35930; ({ const Value t73868[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t73869[] = {TX(3849)}; call(dim6_35845, undefined, t73869, uint32_t(1)); })}; invoke(t73867, NM(97), SITE(47036), t73868, uint32_t(5)); }); });
return undefined;
}
// shedStar 147385
Value w4958(const Call& c) { Globals& G = *now_; (void)c;     const Value t74985 = c[0]; needObject(t74985); Value P14_36252 = get(t74985, NM(601), SITE(47601)); 
Value X_36253 = get(P14_36252, NM(99), SITE(47602)); double y02_36254 = 0.73; Value r_36255 = ({ const Value t74986[] = {TX(2596), add(X_36253, Value(1.3))}; construct(G.Way2_4405, t74986, uint32_t(2)); }); Value z_36256 = ({ const Value t74987[] = {TX(2615), Value((num(X_36253) - 1.2))}; construct(G.Way2_4405, t74987, uint32_t(2)); }); Value y_36257 = ({ const Value t74988[] = {TX(2701), Value((num(X_36253) - 2.7))}; construct(G.Way2_4405, t74988, uint32_t(2)); });
(void)({ const Value t74999 = ({ const Value t74997 = ({ const Value t74995 = ({ const Value t74993 = ({ const Value t74991 = ({ const Value t74989 = r_36255; ({ const Value t74990[] = {Value((-1.0))}; invoke(t74989, NM(613), SITE(47603), t74990, uint32_t(1)); }); }); ({ const Value t74992[] = {TX(743), Value(2.7)}; invoke(t74991, NM(890), SITE(47604), t74992, uint32_t(2)); }); }); ({ const Value t74994[] = {TX(3644), Value(1.2), made(SHAPE(793), {made(SHAPE(794), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t74993, NM(890), SITE(47605), t74994, uint32_t(3)); }); }); ({ const Value t74996[] = {TX(900), Value(9.0)}; invoke(t74995, NM(890), SITE(47606), t74996, uint32_t(2)); }); }); ({ const Value t74998[] = {TX(773), Value(9.0)}; invoke(t74997, NM(890), SITE(47607), t74998, uint32_t(2)); }); }); invoke(t74999, NM(82), SITE(47608), nullptr, uint32_t(0)); });
(void)({ const Value t75010 = ({ const Value t75008 = ({ const Value t75006 = ({ const Value t75004 = ({ const Value t75002 = ({ const Value t75000 = z_36256; ({ const Value t75001[] = {Value((-1.0))}; invoke(t75000, NM(613), SITE(47609), t75001, uint32_t(1)); }); }); ({ const Value t75003[] = {TX(45), Value(2.4)}; invoke(t75002, NM(890), SITE(47610), t75003, uint32_t(2)); }); }); ({ const Value t75005[] = {Value(1.0)}; invoke(t75004, NM(613), SITE(47611), t75005, uint32_t(1)); }); }); ({ const Value t75007[] = {TX(771), Value(2.2)}; invoke(t75006, NM(890), SITE(47612), t75007, uint32_t(2)); }); }); ({ const Value t75009[] = {TX(452), Value(40.0)}; invoke(t75008, NM(890), SITE(47613), t75009, uint32_t(2)); }); }); invoke(t75010, NM(82), SITE(47614), nullptr, uint32_t(0)); });
(void)({ const Value t75019 = ({ const Value t75017 = ({ const Value t75015 = ({ const Value t75013 = ({ const Value t75011 = y_36257; ({ const Value t75012[] = {Value((num(X_36253) - 1.95)), Value(0.9)}; invoke(t75011, NM(886), SITE(47615), t75012, uint32_t(2)); }); }); ({ const Value t75014[] = {Value(1.0)}; invoke(t75013, NM(613), SITE(47616), t75014, uint32_t(1)); }); }); ({ const Value t75016[] = {TX(743), Value(5.4)}; invoke(t75015, NM(890), SITE(47617), t75016, uint32_t(2)); }); }); ({ const Value t75018[] = {TX(4075), Value(40.0)}; invoke(t75017, NM(890), SITE(47618), t75018, uint32_t(2)); }); }); invoke(t75019, NM(82), SITE(47619), nullptr, uint32_t(0)); });
return made(SHAPE(795), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w4959, "view", 1, {X_36253, Value(y02_36254)}, 2)), listed({listed({Value(0.2), TX(2615), TX(4076)}), listed({Value(4.0), TX(2615), TX(4077)}), listed({Value(8.2), TX(2596), TX(4082)}), listed({Value(13.5), TX(2615), TX(4084)})}), listed({listed({Value(2.87), TX(609), Value(5.0)}), listed({Value(10.9), TX(967)})}), Value(function(w4960, "at", 1, {z_36256, r_36255, y_36257, X_36253, Value(y02_36254)}, 0))});
}
// ribbon 147865
Value f5097(Value c2_36663, Value d_36664) { Globals& G = *now_; 
const Value t75729 = c2_36663; needObject(t75729); Value P14_36665 = get(t75729, NM(601), SITE(48113)); Value G14_36666 = get(t75729, NM(398), SITE(48114)); Value v_36667 = ({ const Value t75730[] = {d_36664}; call(G.kin2_4568, undefined, t75730, uint32_t(1)); }); Value who4_36668 = (truthy(v_36667) ? TX(2615) : TX(2596)); Value m3_36669 = f4974(G14_36666); Value X_36670 = add(get(G14_36666, NM(507), SITE(48115)), Value(0.45)); double c1_36671 = 4.6; double c22_36672 = 8.2; double len_36673 = (truthy(v_36667) ? 16.0 : 14.6); Value z_36674 = ({ const Value t75731[] = {who4_36668, add(X_36670, Value(0.7))}; construct(G.Way2_4405, t75731, uint32_t(2)); }); Value y_36675 = ({ const Value t75732[] = {TX(2701), add(X_36670, Value(0.02))}; construct(G.Way2_4405, t75732, uint32_t(2)); });
(void)({ const Value t75745 = ({ const Value t75743 = ({ const Value t75741 = ({ const Value t75739 = ({ const Value t75737 = ({ const Value t75735 = ({ const Value t75733 = z_36674; ({ const Value t75734[] = {Value(1.0)}; invoke(t75733, NM(613), SITE(48116), t75734, uint32_t(1)); }); }); ({ const Value t75736[] = {TX(48), Value(2.4)}; invoke(t75735, NM(890), SITE(48117), t75736, uint32_t(2)); }); }); ({ const Value t75738[] = {Value((-1.0))}; invoke(t75737, NM(613), SITE(48118), t75738, uint32_t(1)); }); }); ({ const Value t75740[] = {TX(45), Value(2.4)}; invoke(t75739, NM(890), SITE(48119), t75740, uint32_t(2)); }); }); ({ const Value t75742[] = {TX(48), Value(3.4)}; invoke(t75741, NM(890), SITE(48120), t75742, uint32_t(2)); }); }); ({ const Value t75744[] = {TX(45), Value(40.0)}; invoke(t75743, NM(890), SITE(48121), t75744, uint32_t(2)); }); }); invoke(t75745, NM(82), SITE(48122), nullptr, uint32_t(0)); });
(void)({ const Value t75758 = ({ const Value t75756 = ({ const Value t75754 = ({ const Value t75752 = ({ const Value t75750 = ({ const Value t75748 = ({ const Value t75746 = y_36675; ({ const Value t75747[] = {Value(1.0)}; invoke(t75746, NM(613), SITE(48123), t75747, uint32_t(1)); }); }); ({ const Value t75749[] = {TX(922), Value(2.4)}; invoke(t75748, NM(890), SITE(48124), t75749, uint32_t(2)); }); }); ({ const Value t75751[] = {Value((-1.0))}; invoke(t75750, NM(613), SITE(48125), t75751, uint32_t(1)); }); }); ({ const Value t75753[] = {TX(48), Value(3.0)}; invoke(t75752, NM(890), SITE(48126), t75753, uint32_t(2)); }); }); ({ const Value t75755[] = {TX(743), Value(5.0)}; invoke(t75754, NM(890), SITE(48127), t75755, uint32_t(2)); }); }); ({ const Value t75757[] = {TX(969), Value(40.0)}; invoke(t75756, NM(890), SITE(48128), t75757, uint32_t(2)); }); }); invoke(t75758, NM(82), SITE(48129), nullptr, uint32_t(0)); });
return made(SHAPE(804), {Value(len_36673), listed({Value(c1_36671), Value(c22_36672)}), (truthy(v_36667) ? listed({Value(9.2)}) : null), Value((len_36673 - 0.3)), Value(function(w5098, "view", 1, {Value(c1_36671), Value(c22_36672), v_36667, m3_36669, G14_36666, P14_36665}, 2)), (truthy(v_36667) ? listed({listed({Value(0.8), TX(2615), TX(4158)}), listed({Value(5.0), TX(2615), TX(4159)}), listed({Value(11.0), TX(2615), TX(4160)})}) : ({ Arr* t75759 = array(2); spread(t75759, (equal(get(d_36664, NM(107), SITE(48130)), TX(1268)) ? listed({listed({Value(0.8), TX(2596), TX(4161)})}) : Value(array()))); t75759->push(listed({Value(9.0), TX(2596), TX(4162)})); Value{t75759}; })), listed({listed({Value(0.1), TX(4111), Value(0.0), Value(0.5), Value((truthy(v_36667) ? 8.7 : len_36673))})}), Value(function(w5099, "at", 1, {v_36667, z_36674, y_36675, d_36664, Value(c22_36672), G14_36666, m3_36669, X_36670}, 0))});
}
// build6 148494
Value f5229(Value id_37209, Value c2_37210) { Globals& G = *now_; 
Value b_37211 = (truthy(get(c2_37210, NM(314), SITE(48695))) ? ({ const Value t76708[] = {f5232(id_37209, c2_37210)}; call(G.half4_4638, undefined, t76708, uint32_t(1)); }) : f5232(id_37209, c2_37210)); Value a2_37212 = (equal(get(c2_37210, NM(877), SITE(48698)), TX(2701)) ? ({ Obj* t76709 = object(2); copyInto(t76709, b_37211); t76709->put(NM(205), ({ const Value t76710 = get(b_37211, NM(205), SITE(48696)); ({ const Value t76711[] = {Value(function(w5230, "", 1, {}, 2))}; invoke(t76710, NM(4), SITE(48697), t76711, uint32_t(1)); }); })); Value{t76709}; }) : b_37211); Value q2_37213 = ({ const Value t76716 = ({ const Value t76712 = get(get(c2_37210, NM(398), SITE(48699)), NM(1140), SITE(48700)); truthy(t76712) ? t76712 : Value((equal(get(get(c2_37210, NM(398), SITE(48701)), NM(9), SITE(48702)), TX(1268)) && equal(id_37209, TX(1091)))); }); !truthy(t76716) ? t76716 : ({ Value t76714; t76714 = ({ const Value t76715 = element(G.FITS_4640, id_37209); if (t76715.none()) goto L76713; element(t76715, get(c2_37210, NM(877), SITE(48703))); }); L76713: t76714; }); });
return (truthy(q2_37213) ? ({ Obj* t76717 = object(2); copyInto(t76717, a2_37212); t76717->put(NM(205), ({ const Value t76718 = get(a2_37212, NM(205), SITE(48704)); ({ const Value t76719[] = {Value(function(w5231, "", 1, {id_37209, q2_37213}, 2))}; invoke(t76718, NM(41), SITE(48705), t76719, uint32_t(1)); }); })); Value{t76717}; }) : a2_37212);
}
// hand2 150973
Value f5276(Value a2_37447, Value b_37448, Value t_37449, Value t0_37450, Value what_37451) { Globals& G = *now_; 
Value u_37452 = ({ const Value t77156[] = {t_37449, t0_37450, add(t0_37450, Value(0.9))}; call(G.S24_4708, undefined, t77156, uint32_t(3)); }); Value x_37453 = ({ const Value t77157[] = {({ Value t77158 = get(a2_37447, NM(0), SITE(49031)); add(t77158, Value((0.4 * num(get(a2_37447, NM(85), SITE(49032)))))); }), ({ Value t77159 = get(b_37448, NM(0), SITE(49033)); add(t77159, Value((0.4 * num(get(b_37448, NM(85), SITE(49034)))))); }), u_37452}; call(G.mix29_4705, undefined, t77157, uint32_t(3)); });
for (Walk t77160(listed({listed({a2_37447, Value((less(t_37449, Value((num(t0_37450) - 0.5)), 1) && less(t_37449, add(t0_37450, Value(1.0)), 0)))}), listed({b_37448, Value((less(t_37449, Value((num(t0_37450) - 0.2)), 1) && less(t_37449, add(t0_37450, Value(1.5)), 0)))})})); t77160.next();) { const Value t77161 = listOf(t77160.now()); Value m3_37454 = element(t77161, 0.0); Value k_37455 = element(t77161, 1.0);
if (truthy(k_37455)) {
{
(void)({ const Value t77162 = TX(48); set(m3_37454, NM(84), t77162, SITE(49035)); t77162; });
(void)f4698(m3_37454, (((less(u_37452, Value(0.0), 1) && less(u_37452, Value(1.0), 0)) || equal(m3_37454, (less(u_37452, Value(0.5), 0) ? a2_37447 : b_37448))) ? x_37453 : ({ Value t77163 = get(m3_37454, NM(0), SITE(49036)); add(t77163, Value((0.4 * num(get(m3_37454, NM(85), SITE(49037)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_37449, Value((num(t0_37450) - 0.5)), 1) && less(t_37449, add(t0_37450, Value(1.4)), 0)) ? Value(function(w5277, "", 1, {x_37453, what_37451}, 2)) : null);
}
// keep2 151462
Value f5352(Value store5_37719, Value s2_37720, Value f3_37721) { Globals& G = *now_; 
Value m3_37722 = ({ const Value t77602 = store5_37719; ({ const Value t77603[] = {TX(4334), Value(object())}; invoke(t77602, NM(147), SITE(49399), t77603, uint32_t(2)); }); }); Value l_37723 = ({ const Value t77604 = get(s2_37720, NM(1901), SITE(49400)); ({ const Value t77605[] = {Value((-1.0))}; invoke(t77604, NM(6), SITE(49401), t77605, uint32_t(1)); }); });
if (!truthy(l_37723)) {
return undefined;
}
Value k_37724 = ({ const Value t77606[] = {s2_37720, l_37723}; call(G.line7_4755, undefined, t77606, uint32_t(2)); }); Value q2_37725 = ({ const Value t77608 = m3_37722; const Value t77609 = k_37724; Value t77607 = element(t77608, t77609); if (!truthy(t77607)) { t77607 = Value(array()); put(t77608, t77609, t77607); } t77607; });
if (!truthy(({ const Value t77610 = q2_37725; ({ const Value t77611[] = {Value(function(w5353, "", 1, {f3_37721}, 2))}; invoke(t77610, NM(8), SITE(49402), t77611, uint32_t(1)); }); }))) {
(void)({ const Value t77612 = q2_37725; ({ const Value t77613[] = {f3_37721}; invoke(t77612, NM(5), SITE(49403), t77613, uint32_t(1)); }); });
}
Value all6_37726 = ({ const Value t77614 = global(NM(2), SITE(49404)); ({ const Value t77615[] = {m3_37722}; invoke(t77614, NM(415), SITE(49405), t77615, uint32_t(1)); }); });
while (less(lengthOf(all6_37726, SITE(49406)), Value(60.0), 1)) {
(void)eraseAt(m3_37722, ({ const Value t77616 = all6_37726; invoke(t77616, NM(200), SITE(49407), nullptr, uint32_t(0)); }));
}
(void)({ const Value t77617 = store5_37719; ({ const Value t77618[] = {TX(4334), m3_37722}; invoke(t77617, NM(150), SITE(49408), t77618, uint32_t(2)); }); });
return undefined;
}
// hash 415
Value w5515(const Call& c) { (void)c;     Value a2_38184 = c[0]; Value t79815 = c[1]; if (t79815.undef()) t79815 = Value(0.0); Value b_38185 = t79815; Value t79816 = c[2]; if (t79816.undef()) t79816 = Value(0.0); Value c2_38186 = t79816; Value t79817 = c[3]; if (t79817.undef()) t79817 = Value(0.0); Value d_38187 = t79817; 
double h4_38188 = ({ double t79820 = ({ double t79819 = ({ double t79818 = Jimul(double(i32(num(a2_38184)) | i32(0.0)), 2654435761.0); double(i32(t79818) ^ i32(Jimul((double(i32(num(b_38185)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t79819) ^ i32(Jimul((double(i32(num(c2_38186)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t79820) ^ i32(Jimul((double(i32(num(d_38187)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_38188 = Jimul(({ double t79821 = h4_38188; double(i32(t79821) ^ i32(double(u32(h4_38188) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_38188 = Jimul(({ double t79822 = h4_38188; double(i32(t79822) ^ i32(double(u32(h4_38188) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_38188 = Jimul(({ double t79823 = h4_38188; double(i32(t79823) ^ i32(double(u32(h4_38188) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t79824 = h4_38188; double(i32(t79824) ^ i32(double(u32(h4_38188) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// streak 611
Value w5534(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38245 = c[0]; Value l_38246 = c[1]; Value e_38247 = c[2]; Value n3_38248 = c[3]; 
return (less(l_38246, n3_38248, 0) ? add(Value(({ double t79905 = G.OURS_33; (t79905 + ({ double t79904 = G.LANE_32; (t79904 * Jmin(num(l_38246), (num(get(q2_38245, NM(86), SITE(51824))) - 1.0))); })); })), e_38247) : add(({ Value t79909 = ({ const Value t79906[] = {q2_38245}; call(G.base_39, undefined, t79906, uint32_t(1)); }); add(t79909, Value(({ double t79908 = G.LANE_32; (t79908 * ({ double t79907 = (num(l_38246) - num(n3_38248)); Jmin(t79907, Jmax(0.0, (num(get(q2_38245, NM(191), SITE(51825))) - 1.0))); })); }))); }), e_38247));
}
// spring 625
Value w5538(const Call& c) { (void)c;     Value q2_38252 = c[0]; Value to_38253 = c[1]; Value w_38254 = c[2]; Value dt_38255 = c[3]; 
double e_38256 = std::exp(((-num(w_38254)) * num(dt_38255))); double d_38257 = (num(get(q2_38252, NM(0), SITE(51827))) - num(to_38253)); double j_38258 = (num(({ Value t79916 = get(q2_38252, NM(141), SITE(51828)); add(t79916, Value((num(w_38254) * d_38257))); })) * num(dt_38255));
(void)({ const double t79918 = (({ Value t79917 = get(q2_38252, NM(141), SITE(51829)); (num(t79917) - (num(w_38254) * j_38258)); }) * e_38256); set(q2_38252, NM(141), Value(t79918), SITE(51830)); t79918; });
(void)({ const Value t79919 = add(to_38253, Value(((d_38257 + j_38258) * e_38256))); set(q2_38252, NM(0), t79919, SITE(51831)); t79919; });
return undefined;
}
// pace 801
Value w5549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_38329 = c[0]; Value dt_38330 = c[1]; 
Value v_38331 = ((less(dt_38330, Value(0.0), 1) && !looseEqual(get(self, NM(2366), SITE(52039)), null)) ? ({ const Value t80171[] = {Value(((num(pos_38329) - num(get(self, NM(2366), SITE(52038)))) / num(dt_38330))), Value((-20.0)), Value(160.0)}; call(G.clamp_25, undefined, t80171, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t80172 = pos_38329; set(self, NM(2366), t80172, SITE(52040)); t80172; });
(void)({ const Value t80177 = ({ Value t80176 = ({ const Value t80173 = get(self, NM(1913), SITE(52041)); truthy(t80173) ? t80173 : Value(0.0); }); add(t80176, Value(({ double t80175 = (num(v_38331) - num(({ const Value t80174 = get(self, NM(1913), SITE(52042)); truthy(t80174) ? t80174 : Value(0.0); }))); (t80175 * (1.0 - std::exp(((-num(dt_38330)) * 12.0)))); }))); }); set(self, NM(1913), t80177, SITE(52043)); t80177; });
return get(self, NM(1913), SITE(52044));
}
// live 2112
Value w5703(const Call& c) { (void)c;   const Value fuel2_39116 = c.fn->held_()[0]; const Value oilP2_39113 = c.fn->held_()[1]; const Value water5_39115 = c.fn->held_()[2]; const Value num22_39119 = c.fn->held_()[3]; const Value clk2_39110 = c.fn->held_()[4]; const Value SOFT7_39127 = c.fn->held_()[5]; const Value clamp50_39112 = c.fn->held_()[6]; const Value U2_39121 = c.fn->held_()[7];  Value p_39204 = c[0]; Value S37_39205 = c[1]; Value D9_39206 = c[2]; Value v_39207 = c[3]; 
Value t_39208 = get(v_39207, NM(93), SITE(53553));
(void)({ const Value t81882 = listed({({ const Value t81879[] = {t_39208, D9_39206}; call(fuel2_39116, undefined, t81879, uint32_t(2)); }), ({ const Value t81880[] = {t_39208}; call(oilP2_39113, undefined, t81880, uint32_t(1)); }), ({ const Value t81881[] = {t_39208}; call(water5_39115, undefined, t81881, uint32_t(1)); })}); ({ const Value t81883[] = {Value(function(w5704, "", 2, {p_39204}, 2))}; invoke(t81882, NM(12), SITE(53554), t81883, uint32_t(1)); }); });
(void)({ const Value t81884[] = {p_39204, get(v_39207, NM(867), SITE(53555)), Value(69.0), Value(63.0), Value(18.0), TX(4788), Value(40.0)}; call(num22_39119, undefined, t81884, uint32_t(7)); });
(void)({ Value t81887 = get(v_39207, NM(57), SITE(53556)); f5693(p_39204, t81887, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t81885 = v_39207; ({ const Value t81886[] = {TX(4788), TX(4796)}; invoke(t81885, NM(196), SITE(53557), t81886, uint32_t(2)); }); }), undefined, SOFT7_39127); });
(void)({ const Value t81888 = p_39204; ({ const Value t81889[] = {Value(69.0), Value(27.0), ({ const Value t81890[] = {Value(((-130.0) + (260.0 * num(f5698(v_39207, f5694(D9_39206), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t81890, uint32_t(1)); }), TX(4797), Value(56.0), Value(4.0), TX(4798), Value(10.0)}; invoke(t81888, NM(522), SITE(53558), t81889, uint32_t(8)); }); });
(void)({ const Value t81891 = p_39204; ({ const Value t81892[] = {Value(69.0), Value(27.0), Value(9.0), TX(4799)}; invoke(t81891, NM(207), SITE(53559), t81892, uint32_t(4)); }); });
(void)({ const Value t81893 = p_39204; ({ const Value t81894[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(4800)}; invoke(t81893, NM(306), SITE(53560), t81894, uint32_t(5)); }); });
(void)({ const Value t81895 = p_39204; ({ const Value t81896[] = {Value((-69.0)), Value(27.0), ({ const Value t81897 = p_39204; ({ const Value t81898[] = {S37_39205, get(v_39207, NM(28), SITE(53561))}; invoke(t81897, NM(1353), SITE(53562), t81898, uint32_t(2)); }); }), TX(4797), Value(56.0), Value(4.0), TX(4798), Value(10.0)}; invoke(t81895, NM(522), SITE(53563), t81896, uint32_t(8)); }); });
(void)({ const Value t81899 = p_39204; ({ const Value t81900[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(4799)}; invoke(t81899, NM(207), SITE(53564), t81900, uint32_t(4)); }); });
(void)({ const Value t81901 = p_39204; ({ const Value t81902[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(4800)}; invoke(t81901, NM(306), SITE(53565), t81902, uint32_t(5)); }); });
return undefined;
}
// back 2614
Value w5739(const Call& c) { (void)c;   const Value LEAN4_39125 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value figured_39138 = c.fn->held_()[3]; const Value LEAN0_39129 = c.fn->held_()[4];  Value p_39425 = c[0]; Value S37_39426 = c[1]; Value D9_39427 = c[2]; 
Value K_39428 = TX(5014); Value B8_39429 = TX(5015);
(void)({ const Value t82634 = p_39425; ({ const Value t82635[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(4961), TX(4958), Value(1.4)}; invoke(t82634, NM(242), SITE(53979), t82635, uint32_t(5)); }); });
(void)({ const Value t82636 = p_39425; ({ const Value t82637[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5016), TX(4804)}; invoke(t82636, NM(204), SITE(53980), t82637, uint32_t(7)); }); });

(void)f5740((-89.0), (-4.0), 58.0, 0.9, p_39425);
(void)f5740(28.0, (-2.0), 58.0, (-0.8), p_39425);
(void)({ const Value t82638 = p_39425; ({ const Value t82639[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t82640 = p_39425; ({ const Value t82641[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5017), TX(5018)}; invoke(t82640, NM(1031), SITE(53981), t82641, uint32_t(6)); }); }), TX(5019), Value(0.8)}; invoke(t82638, NM(204), SITE(53982), t82639, uint32_t(8)); }); });
(void)({ const Value t82642 = p_39425; ({ const Value t82643[] = {S37_39426, get(S37_39426, NM(1067), SITE(53983)), get(S37_39426, NM(252), SITE(53984)), Value(51.6), Value(5.0), TX(5020)}; invoke(t82642, NM(869), SITE(53985), t82643, uint32_t(6)); }); });
(void)({ const Value t82644 = p_39425; ({ const Value t82645[] = {S37_39426, Value(54.0), made(SHAPE(1023), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K_39428, K_39428, K_39428})})}; invoke(t82644, NM(2431), SITE(53986), t82645, uint32_t(3)); }); });
(void)({ const Value t82646 = p_39425; ({ const Value t82647[] = {S37_39426, Value(37.0), Value(12.5), B8_39429, made(SHAPE(1021), {LEAN4_39125, TX(5021)})}; invoke(t82646, NM(2432), SITE(53987), t82647, uint32_t(5)); }); });
(void)({ const Value t82648 = p_39425; ({ const Value t82649[] = {add(add(TX(4794), get(S37_39426, NM(2433), SITE(53988))), TX(4808)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(3690), made(SHAPE(1024), {Value(38.0)})}; invoke(t82648, NM(565), SITE(53989), t82649, uint32_t(6)); }); });
(void)({ double t82650 = f5694(D9_39427); f5700(p_39425, 28.0, (-2.0), 58.0, t82650, made(SHAPE(1030), {K_39428, Value((-126.0)), Value(126.0)}), figured_39138, LEAN0_39129, U2_39121); });
(void)({ const Value t82651 = p_39425; ({ const Value t82652[] = {get(U2_39121, NM(86), SITE(53990)), Value(28.0), Value((-22.0)), Value(8.0), TX(3690)}; invoke(t82651, NM(565), SITE(53991), t82652, uint32_t(5)); }); });
for (Walk t82653(listed({listed({Value((-28.0)), TX(4752)}), listed({Value(25.0), TX(4751)})})); t82653.next();) { const Value t82654 = listOf(t82653.now()); Value y_39435 = element(t82654, 0.0); Value n3_39436 = element(t82654, 1.0);
{
{ double i_39437 = 0.0;
for (; (i_39437 <= 4.0); (i_39437 = (i_39437 + 1.0))) {
{
Value a2_39438 = ({ const Value t82656[] = {Value(((-52.0) + (i_39437 * 26.0)))}; call(clk2_39110, undefined, t82656, uint32_t(1)); }); double c2_39439 = std::cos(num(a2_39438)); double s2_39440 = std::sin(num(a2_39438));
(void)({ const Value t82657 = p_39425; ({ const Value t82658[] = {((less(y_39435, Value(0.0), 0) ? (i_39437 == 4.0) : (i_39437 == 0.0)) ? TX(5021) : K_39428), Value((truthy(Jmod(i_39437, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_39439 * 27.0))), add(add(y_39435, Value(11.0)), Value((s2_39440 * 27.0))), Value((120.0 + (c2_39439 * 21.0))), add(add(y_39435, Value(11.0)), Value((s2_39440 * 21.0)))}; invoke(t82657, NM(195), SITE(53992), t82658, uint32_t(6)); }); });
}
} }
(void)({ const Value t82659 = p_39425; ({ const Value t82660[] = {n3_39436, Value(120.0), add(y_39435, Value(19.5)), Value(7.0), TX(3690), made(SHAPE(1032), {Value(5.4), Value(34.0)})}; invoke(t82659, NM(565), SITE(53993), t82660, uint32_t(6)); }); });
}
}
{ double i_39441 = 0.0;
for (; (i_39441 < 7.0); (i_39441 = (i_39441 + 1.0))) {
(void)({ const Value t82662 = p_39425; ({ const Value t82663[] = {Value(((-146.0) + (i_39441 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(2477), TX(5022), Value(0.8)}; invoke(t82662, NM(204), SITE(53994), t82663, uint32_t(8)); }); });
} }
(void)({ const Value t82664 = p_39425; ({ const Value t82665[] = {TX(5023), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t82664, NM(195), SITE(53995), t82665, uint32_t(12)); }); });
(void)({ const Value t82666 = p_39425; ({ const Value t82667[] = {TX(5024), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t82666, NM(195), SITE(53996), t82667, uint32_t(8)); }); });
return undefined;
}
// live 3414
Value w5804(const Call& c) { (void)c; Value self = c.self;  const Value water5_39115 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_39916 = c[0]; Value S37_39917 = c[1]; Value D9_39918 = c[2]; Value v_39919 = c[3]; 
Value t_39920 = get(v_39919, NM(93), SITE(54668)); Value N8_39921 = TX(5236); Value R02_39922 = TX(5237); Value off3_39923 = TX(5238); Value on13_39924 = listed({Value(!!truthy(get(t_39920, NM(2445), SITE(54669)))), ({ const Value t83819 = get(v_39919, NM(171), SITE(54670)); !truthy(t83819) ? t83819 : Value(less(({ const Value t83818 = get(t_39920, NM(2437), SITE(54671)); !t83818.none() ? t83818 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t83821 = get(v_39919, NM(171), SITE(54672)); !truthy(t83821) ? t83821 : Value(less(({ const Value t83820 = get(t_39920, NM(2419), SITE(54673)); truthy(t83820) ? t83820 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t83822 = get(self, NM(190), SITE(54674)); ({ const Value t83823[] = {Value(function(w5805, "", 2, {p_39916, v_39919, on13_39924}, 2))}; invoke(t83822, NM(12), SITE(54675), t83823, uint32_t(1)); }); });
(void)({ const Value t83824 = p_39916; ({ const Value t83825[] = {get(v_39919, NM(867), SITE(54676)), Value(110.0), Value(39.0), Value(21.0), R02_39922, off3_39923, made(SHAPE(1053), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t83824, NM(2438), SITE(54677), t83825, uint32_t(7)); }); });
(void)({ const Value t83826 = p_39916; ({ const Value t83827[] = {(truthy(get(v_39919, NM(171), SITE(54679))) ? Value(Jround(num(({ const Value t83828 = get(t_39920, NM(2243), SITE(54678)); !t83828.none() ? t83828 : Value(0.0); })))) : TX(26)), Value((-44.0)), Value((-62.0)), Value(15.0), R02_39922, off3_39923, made(SHAPE(1053), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t83826, NM(2438), SITE(54680), t83827, uint32_t(7)); }); });
(void)({ const Value t83829 = p_39916; ({ const Value t83830[] = {get(v_39919, NM(57), SITE(54681)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t83831 = v_39919; ({ const Value t83832[] = {R02_39922, TX(5239)}; invoke(t83831, NM(196), SITE(54682), t83832, uint32_t(2)); }); }), off3_39923, made(SHAPE(1054), {Value(20.0), Value(0.08)})}; invoke(t83829, NM(2438), SITE(54683), t83830, uint32_t(7)); }); });
(void)({ const Value t83833 = p_39916; ({ const Value t83834[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t83835[] = {t_39920}; call(water5_39115, undefined, t83835, uint32_t(1)); }), TX(5240)}; invoke(t83833, NM(2436), SITE(54684), t83834, uint32_t(7)); }); });
(void)({ const Value t83836 = p_39916; ({ const Value t83837[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t83838[] = {Value((num(({ const Value t83839 = get(t_39920, NM(2419), SITE(54685)); truthy(t83839) ? t83839 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp50_39112, undefined, t83838, uint32_t(3)); }), TX(5240)}; invoke(t83836, NM(2436), SITE(54686), t83837, uint32_t(7)); }); });
(void)({ const Value t83840 = p_39916; ({ const Value t83841[] = {Value((-120.0)), Value((-30.0)), ({ const Value t83842[] = {Value(((-60.0) + (240.0 * num(({ const Value t83843[] = {Value((num((truthy(get(v_39919, NM(171), SITE(54688))) ? ({ const Value t83844 = get(t_39920, NM(1803), SITE(54687)); truthy(t83844) ? t83844 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp50_39112, undefined, t83843, uint32_t(3)); })))))}; call(clk2_39110, undefined, t83842, uint32_t(1)); }), TX(4797), Value(44.0), Value(4.0), N8_39921, Value(9.0)}; invoke(t83840, NM(522), SITE(54689), t83841, uint32_t(8)); }); });
(void)({ const Value t83845 = p_39916; ({ const Value t83846[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5241)}; invoke(t83845, NM(207), SITE(54690), t83846, uint32_t(4)); }); });
(void)({ const Value t83847 = p_39916; ({ const Value t83848[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(4855)}; invoke(t83847, NM(306), SITE(54691), t83848, uint32_t(5)); }); });
(void)({ const Value t83849 = p_39916; ({ const Value t83850[] = {Value(76.0), Value(2.0), ({ const Value t83851 = p_39916; ({ const Value t83852[] = {S37_39917, get(v_39919, NM(28), SITE(54692))}; invoke(t83851, NM(1353), SITE(54693), t83852, uint32_t(2)); }); }), TX(4797), Value(76.0), Value(6.0), N8_39921, Value(15.0)}; invoke(t83849, NM(522), SITE(54694), t83850, uint32_t(8)); }); });
(void)({ const Value t83853 = p_39916; ({ const Value t83854[] = {Value(76.0), Value(2.0), Value(14.0), TX(5241)}; invoke(t83853, NM(207), SITE(54695), t83854, uint32_t(4)); }); });
(void)({ const Value t83855 = p_39916; ({ const Value t83856[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(4855)}; invoke(t83855, NM(306), SITE(54696), t83856, uint32_t(5)); }); });
return undefined;
}
// live 5897
Value w5985(const Call& c) { Globals& G = *now_; (void)c;     Value p_41070 = c[0]; Value S37_41071 = c[1]; Value D9_41072 = c[2]; Value v_41073 = c[3]; 
(void)({ const Value t86739 = p_41070; ({ const Value t86740[] = {get(v_41073, NM(57), SITE(56463)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t86741 = v_41073; ({ const Value t86742[] = {TX(5641), TX(5651)}; invoke(t86741, NM(196), SITE(56464), t86742, uint32_t(2)); }); }), ({ Obj* t86743 = object(2); copyInto(t86743, G.AIR2_194); t86743->put(NM(2400), Value(15.0)); Value{t86743}; })}; invoke(t86739, NM(2430), SITE(56465), t86740, uint32_t(6)); }); });
(void)({ const Value t86744 = p_41070; ({ const Value t86745[] = {get(v_41073, NM(867), SITE(56466)), Value(10.0), Value(58.6), Value(11.0), TX(5641), ({ Obj* t86746 = object(2); copyInto(t86746, G.AIR2_194); t86746->put(NM(2400), Value(34.0)); Value{t86746}; })}; invoke(t86744, NM(2430), SITE(56467), t86745, uint32_t(6)); }); });
(void)({ const Value t86747 = p_41070; ({ const Value t86748[] = {get(v_41073, NM(2439), SITE(56468)), Value(10.0), Value(69.4), Value(5.6), TX(5642), made(SHAPE(1026), {Value(1.0), Value(34.0)})}; invoke(t86747, NM(60), SITE(56469), t86748, uint32_t(6)); }); });
(void)({ const Value t86749 = p_41070; ({ const Value t86750[] = {Value(0.0), Value(0.0), ({ const Value t86751 = p_41070; ({ const Value t86752[] = {S37_41071, get(v_41073, NM(28), SITE(56470))}; invoke(t86751, NM(1353), SITE(56471), t86752, uint32_t(2)); }); }), TX(4873), Value(72.0), Value(7.0), TX(5652), Value(15.0)}; invoke(t86749, NM(522), SITE(56472), t86750, uint32_t(8)); }); });
(void)({ const Value t86753 = p_41070; ({ const Value t86754[] = {Value(0.0), Value(0.0), Value(7.0), TX(5653)}; invoke(t86753, NM(207), SITE(56473), t86754, uint32_t(4)); }); });
(void)({ const Value t86755 = p_41070; ({ const Value t86756[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(5654)}; invoke(t86755, NM(306), SITE(56474), t86756, uint32_t(5)); }); });
return undefined;
}
// back 5915
Value w5989(const Call& c) { Globals& G = *now_; (void)c;     Value p_41077 = c[0]; Value S37_41078 = c[1]; 
Value x_41079 = get(p_41077, NM(0), SITE(56475));
(void)({ const Value t86757 = TX(4874); set(x_41079, NM(49), t86757, SITE(56476)); t86757; });
(void)({ const Value t86758 = TX(5655); set(x_41079, NM(131), t86758, SITE(56477)); t86758; });
(void)({ const double t86759 = 1.6; set(x_41079, NM(135), Value(t86759), SITE(56478)); t86759; });
for (Walk t86760(listed({Value(1.0), Value(0.0)})); t86760.next();) { Value w_41080 = t86760.now();
{
(void)({ const Value t86761 = x_41079; invoke(t86761, NM(132), SITE(56479), nullptr, uint32_t(0)); });
for (Walk t86762(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t86762.next();) { const Value t86763 = listOf(t86762.now()); Value a2_41081 = element(t86763, 0.0); Value b_41082 = element(t86763, 1.0);
{
(void)({ const Value t86764 = x_41079; ({ const Value t86765[] = {Value(((num(a2_41081) * 78.0) + 20.0)), Value((num(b_41082) * 78.0))}; invoke(t86764, NM(139), SITE(56480), t86765, uint32_t(2)); }); });
(void)({ const Value t86766 = x_41079; ({ const Value t86767[] = {Value((num(a2_41081) * 78.0)), Value((num(b_41082) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU3_166)}; invoke(t86766, NM(146), SITE(56481), t86767, uint32_t(5)); }); });
}
}
if (truthy(w_41080)) { (void)({ const Value t86768 = x_41079; invoke(t86768, NM(136), SITE(56482), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t86769 = x_41079; invoke(t86769, NM(134), SITE(56483), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t86770 = p_41077; ({ const Value t86771[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(4874)}; invoke(t86770, NM(207), SITE(56484), t86771, uint32_t(4)); }); });
(void)({ const Value t86772 = p_41077; ({ const Value t86773[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(5655)}; invoke(t86772, NM(306), SITE(56485), t86773, uint32_t(5)); }); });
(void)({ const Value t86774 = p_41077; ({ const Value t86775[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(4874)}; invoke(t86774, NM(227), SITE(56486), t86775, uint32_t(5)); }); });
for (Walk t86776(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t86776.next();) { const Value t86777 = listOf(t86776.now()); Value a2_41083 = element(t86777, 0.0); Value b_41084 = element(t86777, 1.0);
(void)({ const Value t86778 = p_41077; ({ const Value t86779[] = {Value((num(a2_41083) * 80.0)), Value((num(b_41084) * 80.0)), Value(7.5), Value((((num(a2_41083) * num(b_41084)) * 0.9) + 0.2))}; invoke(t86778, NM(2446), SITE(56487), t86779, uint32_t(4)); }); });
}
(void)({ const Value t86780 = p_41077; ({ const Value t86781[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(4864)}; invoke(t86780, NM(207), SITE(56488), t86781, uint32_t(4)); }); });
(void)({ const Value t86782 = p_41077; ({ const Value t86783[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(4779)}; invoke(t86782, NM(306), SITE(56489), t86783, uint32_t(5)); }); });
(void)({ const Value t86784 = p_41077; ({ const Value t86785[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(5656), TX(5573)}; invoke(t86784, NM(650), SITE(56490), t86785, uint32_t(5)); }); });
(void)({ const Value t86786 = p_41077; ({ const Value t86787[] = {S37_41078, Value(75.0), made(SHAPE(1082), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(5657), TX(5657), TX(5658)}), Value((truthy(get(S37_41078, NM(411), SITE(56491))) ? 800.0 : 0.0))})}; invoke(t86786, NM(2431), SITE(56492), t86787, uint32_t(3)); }); });
(void)({ const Value t86788 = p_41077; ({ const Value t86789[] = {S37_41078, Value(43.0), Value(18.5), TX(5657), made(SHAPE(1083), {G.RAF_184, Value((truthy(get(S37_41078, NM(411), SITE(56493))) ? 500.0 : 0.0))})}; invoke(t86788, NM(2432), SITE(56494), t86789, uint32_t(5)); }); });
(void)({ const Value t86790 = p_41077; ({ const Value t86791[] = {TX(5643), Value(0.0), Value((-28.0)), Value(9.6), TX(5657), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t86790, NM(60), SITE(56495), t86791, uint32_t(6)); }); });
(void)({ const Value t86792 = p_41077; ({ const Value t86793[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4266), TX(1550)}; invoke(t86792, NM(204), SITE(56496), t86793, uint32_t(7)); }); });
return undefined;
}
// live 6221
Value w6008(const Call& c) { Globals& G = *now_; (void)c;     Value p_41213 = c[0]; Value S37_41214 = c[1]; Value D9_41215 = c[2]; Value v_41216 = c[3]; 
Value s2_41217 = ({ const Value t87183 = Value(toStr(get(v_41216, NM(867), SITE(56734)))); ({ const Value t87184[] = {Value(3.0), TX(33)}; invoke(t87183, NM(955), SITE(56735), t87184, uint32_t(2)); }); });
(void)({ const Value t87185 = p_41213; ({ const Value t87186[] = {get(v_41216, NM(57), SITE(56736)), Value((-27.5)), Value(23.5), Value(13.0), ({ const Value t87187 = v_41216; ({ const Value t87188[] = {TX(5741), TX(5742)}; invoke(t87187, NM(196), SITE(56737), t87188, uint32_t(2)); }); }), ({ Obj* t87189 = object(2); copyInto(t87189, G.SANS_189); t87189->put(NM(2400), Value(14.0)); Value{t87189}; })}; invoke(t87185, NM(2430), SITE(56738), t87186, uint32_t(6)); }); });
(void)({ const Value t87190 = p_41213; ({ const Value t87191[] = {s2_41217, Value(11.5), Value(23.5), Value(13.0), TX(5732), ({ Obj* t87192 = object(3); copyInto(t87192, G.SANS_189); t87192->put(NM(267), Value(0.42)); t87192->put(NM(2400), Value(39.0)); Value{t87192}; })}; invoke(t87190, NM(2430), SITE(56739), t87191, uint32_t(6)); }); });
(void)({ const Value t87193 = p_41213; ({ const Value t87194[] = {get(v_41216, NM(2439), SITE(56740)), Value(9.0), Value(39.0), Value(6.4), TX(5737), made(SHAPE(1026), {Value(1.0), Value(40.0)})}; invoke(t87193, NM(60), SITE(56741), t87194, uint32_t(6)); }); });
(void)({ const Value t87195 = p_41213; ({ const Value t87196[] = {Value(0.0), Value(0.0), ({ const Value t87197 = p_41213; ({ const Value t87198[] = {S37_41214, get(v_41216, NM(28), SITE(56742))}; invoke(t87197, NM(1353), SITE(56743), t87198, uint32_t(2)); }); }), TX(915), Value(78.0), Value(3.8), TX(5743), Value(12.0)}; invoke(t87195, NM(522), SITE(56744), t87196, uint32_t(8)); }); });
(void)({ const Value t87199 = p_41213; ({ const Value t87200[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t87201 = p_41213; ({ const Value t87202[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t87201, NM(1016), SITE(56745), t87202, uint32_t(3)); }); })}; invoke(t87199, NM(207), SITE(56746), t87200, uint32_t(4)); }); });
return undefined;
}
// to 7532
Value w6126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_41746 = c[0]; 
double d_41747 = (num(t_41746) - num(({ const Value t88713 = get(self, NM(93), SITE(57899)); !t88713.none() ? t88713 : t_41746; })));
(void)({ const Value t88714 = t_41746; set(self, NM(93), t88714, SITE(57900)); t88714; });
(void)({ const double t88715 = (((d_41747 > 0.0) && (d_41747 < 0.3)) ? d_41747 : 0.0); set(self, NM(2273), Value(t88715), SITE(57901)); t88715; });
({ const Value t88716 = self; const Value t88718 = get(t88716, NM(86), SITE(57902)); const double t88719 = (num(t88718) + 1.0); set(t88716, NM(86), Value(t88719), SITE(57903)); t88719; });
if (less(get(get(self, NM(191), SITE(57904)), NM(148), SITE(57905)), Value(400.0), 1)) {
(void)({ const Value t88720 = get(self, NM(191), SITE(57906)); invoke(t88720, NM(149), SITE(57907), nullptr, uint32_t(0)); });
}
return self;
}
// function 7894
Value w6148(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41805 = c.fn->held_()[0]; const Value G14_41806 = c.fn->held_()[1]; const Value world_41804 = c.fn->held_()[2]; const Value key7_41808 = c.fn->held_()[3]; const Value n3_41807 = c.fn->held_()[4];  Value __41810 = c[0]; Value e_41811 = c[1]; 
double a2_41812 = std::ceil((num(add(get(t_41805, NM(81), SITE(57950)), Value(170.0))) / num(G14_41806))); double b_41813 = std::floor(((num(get(t_41805, NM(82), SITE(57951))) - 190.0) / num(G14_41806)));
return Value(std::floor((a2_41812 + (((b_41813 - a2_41812) * num(({ Value t88803 = add(e_41811, Value(0.2)); add(t88803, Value((0.6 * num(({ const Value t88802[] = {get(world_41804, NM(72), SITE(57952)), add(Value(1990.0), e_41811), key7_41808, Value(double(i32(num(get(t_41805, NM(81), SITE(57953)))) | i32(0.0)))}; call(G.hash_29, undefined, t88802, uint32_t(4)); }))))); }))) / num(n3_41807)))));
}
// r 9705
Value w6260(const Call& c) { Globals& G = *now_; (void)c;   const Value K_42361 = c.fn->held_()[0]; Box* i_42396 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_42400 = c[0]; 
return ({ const Value t90139[] = {get(get(K_42361, NM(90), SITE(58914)), NM(72), SITE(58915)), add(Value(1480.0), e_42400), i_42396->v}; call(G.hash_29, undefined, t90139, uint32_t(3)); });
}
// schnucken 9941
Value w6272(const Call& c) { (void)c;     Value K_42467 = c[0]; Value q2_42468 = c[1]; Value T4_42469 = c[2]; 
(void)({ const Value t90174 = K_42467; ({ const Value t90175[] = {q2_42468, TX(1218), made(SHAPE(1106), {Value((11.0 + double(i32((num(({ const Value t90176 = T4_42469; ({ const Value t90177[] = {Value(2.0)}; invoke(t90176, NM(97), SITE(58948), t90177, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(5955), TX(5956)}), listed({TX(5957), TX(5958)}), listed({TX(5959), TX(5956)})})})}; invoke(t90174, NM(1419), SITE(58949), t90175, uint32_t(3)); }); });
if (less(get(get(K_42467, NM(190), SITE(58950)), NM(321), SITE(58951)), Value((-3.0)), 1)) {
{
Value X_42470 = ({ Value t90180 = add(get(T4_42469, NM(76), SITE(58952)), Value(21.0)); add(t90180, Value((4.0 * num(({ const Value t90178 = T4_42469; ({ const Value t90179[] = {Value(3.0)}; invoke(t90178, NM(97), SITE(58953), t90179, uint32_t(1)); }); }))))); });
(void)({ const Value t90181 = K_42467; ({ const Value t90182[] = {X_42470, get(T4_42469, NM(74), SITE(58954)), made(SHAPE(1107), {TX(5960), TX(5961), TX(723), TX(290), Value(2.0), TX(5962), TX(915), TX(48), Value((-1.0))})}; invoke(t90181, NM(96), SITE(58955), t90182, uint32_t(3)); }); });
(void)({ const Value t90183 = K_42467; ({ const Value t90184[] = {TX(495), Value(({ double t90186 = (num(X_42470) - 3.0); (t90186 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t90185 = (num(get(K_42467, NM(94), SITE(58956))) * 0.07); add(Value(t90185), get(q2_42468, NM(78), SITE(58957))); }))))))); })), get(T4_42469, NM(74), SITE(58958)), made(SHAPE(1108), {TX(5963), Value((num(get(K_42467, NM(94), SITE(58959))) * 3.0))})}; invoke(t90183, NM(914), SITE(58960), t90184, uint32_t(4)); }); });
}
}
return undefined;
}
// rib 10622
Value f6350(Value X_42842, Value col_42843, double w_42844, Value cut3_42826, double N8_42828, Value H5_42816, Value c2_42811, double z0_42814, Value B8_42813, Value K_42807) { Globals& G = *now_; 
{ double a2_42845 = 0.0;
for (; (a2_42845 < 3.0); (a2_42845 = (a2_42845 + 1.0))) {
{
Value u0_42846 = element(cut3_42826, a2_42845); Value u1_42847 = element(cut3_42826, (a2_42845 + 1.0)); double rise_42848 = ((a2_42845 == 1.0) ? 15.0 : 11.0); Value up6_42849 = Value(array()); Value lo_42850 = Value(array()); Value bars5_42851 = Value(array());
{ double e_42852 = 0.0;
for (; (e_42852 <= N8_42828); (e_42852 = (e_42852 + 1.0))) {
{
double v_42853 = (e_42852 / N8_42828); Value z_42854 = f6349(({ const Value t91188[] = {u0_42846, u1_42847, Value(v_42853)}; call(G.mix_26, undefined, t91188, uint32_t(3)); }), z0_42814, B8_42813); double h4_42855 = (((4.0 * v_42853) * (1.0 - v_42853)) * rise_42848);
(void)({ const Value t91189 = up6_42849; ({ const Value t91190[] = {f6346(X_42842, add(add(H5_42816, Value(h4_42855)), Value(1.6)), z_42854, K_42807)}; invoke(t91189, NM(5), SITE(59539), t91190, uint32_t(1)); }); });
(void)({ const Value t91191 = lo_42850; ({ const Value t91192[] = {f6346(X_42842, Value((num(add(H5_42816, Value((h4_42855 * 0.9)))) - 0.2)), z_42854, K_42807)}; invoke(t91191, NM(5), SITE(59540), t91192, uint32_t(1)); }); });
if (truthy(({ const double t91193 = e_42852; !truthy(t91193) ? Value(t91193) : Value((e_42852 < N8_42828)); }))) {
(void)({ const Value t91194 = bars5_42851; ({ const Value t91195[] = {listed({f6346(X_42842, H5_42816, z_42854, K_42807), f6346(X_42842, add(H5_42816, Value(h4_42855)), z_42854, K_42807)})}; invoke(t91194, NM(5), SITE(59541), t91195, uint32_t(1)); }); });
}
}
} }
(void)f6347(({ Arr* t91196 = array(2); spread(t91196, up6_42849); spread(t91196, ({ const Value t91197 = lo_42850; invoke(t91197, NM(177), SITE(59542), nullptr, uint32_t(0)); })); Value{t91196}; }), col_42843, undefined, c2_42811, K_42807);
(void)({ const Value t91198 = c2_42811; invoke(t91198, NM(132), SITE(59543), nullptr, uint32_t(0)); });
for (Walk t91199(bars5_42851); t91199.next();) { const Value t91200 = listOf(t91199.now()); Value s2_42856 = element(t91200, 0.0); Value t_42857 = element(t91200, 1.0);
{
(void)({ const Value t91201 = c2_42811; ({ Arr* t91202 = array(1); spread(t91202, s2_42856); const Value t91202r = invoke(t91201, NM(139), SITE(59544), t91202->a, uint32_t(t91202->n)); keep(t91202); t91202r; }); });
(void)({ const Value t91203 = c2_42811; ({ Arr* t91204 = array(1); spread(t91204, t_42857); const Value t91204r = invoke(t91203, NM(138), SITE(59545), t91204->a, uint32_t(t91204->n)); keep(t91204); t91204r; }); });
}
}
(void)({ const Value t91205 = col_42843; set(c2_42811, NM(131), t91205, SITE(59546)); t91205; });
(void)({ const double t91206 = w_42844; set(c2_42811, NM(135), Value(t91206), SITE(59547)); t91206; });
(void)({ const Value t91207 = c2_42811; invoke(t91207, NM(136), SITE(59548), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// cattledrive 12228
Value w6447(const Call& c) { Globals& G = *now_; (void)c;     Value K_43561 = c[0]; Value q2_43562 = c[1]; Value T4_43563 = c[2]; 
double a2_43564 = (Jmod(({ double t93181 = (num(get(K_43561, NM(94), SITE(60971))) * 1.05); (t93181 + (num(({ const Value t93179 = T4_43563; ({ const Value t93180[] = {Value(1.0)}; invoke(t93179, NM(97), SITE(60972), t93180, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t93182 = K_43561; needObject(t93182); Value c2_43565 = get(t93182, NM(99), SITE(60973)); const Value t93183 = T4_43563; needObject(t93183); Value m3_43566 = get(t93183, NM(191), SITE(60974));
(void)({ const Value t93184 = c2_43565; const Value t93186 = get(t93184, NM(151), SITE(60975)); const double t93187 = (num(t93186) * num(({ const Value t93188[] = {Value(((119.0 - std::fabs(a2_43564)) / 9.0))}; call(G.clamp_25, undefined, t93188, uint32_t(1)); }))); set(t93184, NM(151), Value(t93187), SITE(60976)); t93187; });
{ double j_43567 = 0.0;
for (; (j_43567 < 8.0); (j_43567 = (j_43567 + 1.0))) {
{
double X_43568 = ({ double t93191 = ({ Value t93190 = add(get(q2_43562, NM(81), SITE(60977)), Value(a2_43564)); (num(t93190) - (j_43567 * 3.1)); }); (t93191 - (truthy(j_43567) ? 2.0 : 0.0)); }); const Value t93194 = listOf(({ const Value t93192 = T4_43563; ({ const Value t93193[] = {Value(X_43568)}; invoke(t93192, NM(6), SITE(60978), t93193, uint32_t(1)); }); })); Value x_43569 = element(t93194, 0.0); Value y_43570 = element(t93194, 1.0);
if (!truthy(j_43567)) {
{
(void)({ const Value t93195 = K_43561; ({ const Value t93196[] = {Value((X_43568 + 1.8)), get(q2_43562, NM(74), SITE(60979)), made(SHAPE(1132), {TX(344), TX(6038), Value(2.0), TX(6039), Value((num(get(K_43561, NM(94), SITE(60980))) * 4.6)), TX(915), Value(1.0)})}; invoke(t93195, NM(96), SITE(60981), t93196, uint32_t(3)); }); });
}
}
(void)({ const Value t93197 = K_43561; ({ const Value t93198[] = {TX(433), Value(X_43568), get(q2_43562, NM(74), SITE(60982)), made(SHAPE(1133), {Value(1.0), Value(({ double t93199 = (num(get(K_43561, NM(94), SITE(60983))) * 3.4); (t93199 + (j_43567 * 1.3)); })), ({ Value t93200 = listed({TX(6021), TX(6022), TX(6024)}); element(t93200, Jmod(j_43567, 3.0)); }), ((Jmod(j_43567, 3.0) == 2.0) ? TX(6025) : null), Value(true), ({ Value t93201 = get(K_43561, NM(94), SITE(60984)); add(t93201, Value(j_43567)); })})}; invoke(t93197, NM(914), SITE(60985), t93198, uint32_t(4)); }); });
{ double e_43571 = 0.0;
for (; (e_43571 < 7.0); (e_43571 = (e_43571 + 1.0))) {
{
(void)({ const Value t93207 = ({ const Value t93203 = T4_43563; ({ const Value t93204[] = {({ Value t93206 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(120.0), Value(150.0), Value(80.0)})}); element(t93206, Jmod(({ double t93205 = e_43571; (t93205 + j_43567); }), 4.0)); })}; invoke(t93203, NM(134), SITE(60986), t93204, uint32_t(1)); }); }); set(c2_43565, NM(49), t93207, SITE(60987)); t93207; });
(void)({ const Value t93208 = c2_43565; invoke(t93208, NM(132), SITE(60988), nullptr, uint32_t(0)); });
(void)({ const Value t93209 = c2_43565; ({ const Value t93210[] = {add(x_43569, Value(((1.12 + (Jmod(e_43571, 4.0) * 0.14)) * num(m3_43566)))), Value((num(y_43570) - (({ double t93211 = (1.7 + ((e_43571 > 3.0) ? 0.2 : 0.0)); (t93211 + (truthy(j_43567) ? 0.0 : 0.12)); }) * num(m3_43566)))), Value((0.1 * num(m3_43566))), Value(0.0), Value(G.TAU10_407)}; invoke(t93209, NM(146), SITE(60989), t93210, uint32_t(5)); }); });
(void)({ const Value t93212 = c2_43565; invoke(t93212, NM(134), SITE(60990), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t93213 = K_43561; ({ const Value t93214[] = {({ Obj* t93215 = object(2); copyInto(t93215, q2_43562); t93215->put(NM(81), Value(((num(add(get(q2_43562, NM(81), SITE(60991)), Value(a2_43564))) - 28.0) + 0.0))); Value{t93215}; }), Value(0.01), Value(9.0), ({ Obj* t93216 = object(4); copyInto(t93216, ({ const Value t93217 = K_43561; ({ const Value t93218[] = {get(q2_43562, NM(78), SITE(60992))}; invoke(t93217, NM(323), SITE(60993), t93218, uint32_t(1)); }); })); t93216->put(NM(10), TX(915)); t93216->put(NM(115), Value(2.0)); t93216->put(NM(116), TX(6039)); Value{t93216}; }), null}; invoke(t93213, NM(1444), SITE(60994), t93214, uint32_t(5)); }); });
return undefined;
}
// climbers 12484
Value w6461(const Call& c) { (void)c;     Value K_43680 = c[0]; Value q2_43681 = c[1]; 
(void)({ const Value t93665 = K_43680; ({ const Value t93666[] = {get(q2_43681, NM(81), SITE(61337)), get(q2_43681, NM(74), SITE(61338)), ({ Obj* t93667 = object(5); copyInto(t93667, ({ const Value t93668 = K_43680; ({ const Value t93669[] = {get(q2_43681, NM(78), SITE(61339))}; invoke(t93668, NM(323), SITE(61340), t93669, uint32_t(1)); }); })); t93667->put(NM(115), Value(1.0)); t93667->put(NM(116), TX(6056)); t93667->put(NM(10), TX(60)); t93667->put(NM(119), TX(362)); Value{t93667}; })}; invoke(t93665, NM(96), SITE(61341), t93666, uint32_t(3)); }); });
(void)({ const Value t93670 = K_43680; ({ const Value t93671[] = {add(get(q2_43681, NM(81), SITE(61342)), Value(1.4)), get(q2_43681, NM(74), SITE(61343)), ({ Obj* t93672 = object(6); copyInto(t93672, ({ const Value t93673 = K_43680; ({ const Value t93674[] = {add(get(q2_43681, NM(78), SITE(61344)), Value(1.0))}; invoke(t93673, NM(323), SITE(61345), t93674, uint32_t(1)); }); })); t93672->put(NM(115), Value(1.0)); t93672->put(NM(116), TX(6057)); t93672->put(NM(10), TX(60)); t93672->put(NM(85), Value((-1.0))); t93672->put(NM(119), TX(6058)); Value{t93672}; })}; invoke(t93670, NM(96), SITE(61346), t93671, uint32_t(3)); }); });
(void)({ const Value t93675 = K_43680; ({ const Value t93676[] = {made(SHAPE(415), {TX(6048), Value((num(get(q2_43681, NM(81), SITE(61347))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(6059), Value(0.0), Value(1.0), Value(true)}), get(q2_43681, NM(74), SITE(61348)), get(get(K_43680, NM(90), SITE(61349)), NM(338), SITE(61350))}; invoke(t93675, NM(1442), SITE(61351), t93676, uint32_t(3)); }); });
return undefined;
}
// function 13100
Value w6496(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_43984 = c.fn->held_()[0];  const Value t94554 = listOf(c[0]); Value a2_43990 = element(t94554, 0.0); Value h4_43991 = element(t94554, 1.0); Value k_43992 = element(t94554, 2.0); 
double w_43993 = 13.0; double b_43994 = (num(h4_43991) * 0.5); Value wall4_43995 = (equal(k_43992, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t94555 = P14_43984; ({ const Value t94556[] = {add(a2_43990, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall4_43995}; invoke(t94555, NM(204), SITE(61948), t94556, uint32_t(5)); }); });
(void)({ const Value t94557 = P14_43984; ({ const Value t94558[] = {listed({listed({add(a2_43990, Value(9.0)), Value(24.0)}), listed({add(a2_43990, Value(14.0)), Value(38.0)}), listed({add(a2_43990, Value(50.0)), Value(38.0)}), listed({add(a2_43990, Value(55.0)), Value(24.0)})}), ({ const Value t94559 = P14_43984; ({ const Value t94560[] = {G.COPPER2_434}; invoke(t94559, NM(209), SITE(61949), t94560, uint32_t(1)); }); })}; invoke(t94557, NM(203), SITE(61950), t94558, uint32_t(2)); }); });
(void)({ const Value t94561 = P14_43984; ({ const Value t94562[] = {a2_43990, Value(0.0), Value(w_43993), Value(b_43994), wall4_43995}; invoke(t94561, NM(204), SITE(61951), t94562, uint32_t(5)); }); });
(void)({ const Value t94563 = P14_43984; ({ const Value t94564[] = {listed({listed({a2_43990, Value(0.0)}), listed({a2_43990, Value(b_43994)}), listed({add(a2_43990, Value(w_43993)), Value(b_43994)}), listed({add(a2_43990, Value(w_43993)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_43992) * 0.05)))}; invoke(t94563, NM(212), SITE(61952), t94564, uint32_t(3)); }); });
if (equal(k_43992, Value(2.0))) {
{
(void)({ const Value t94565 = P14_43984; ({ const Value t94566[] = {listed({listed({Value((num(a2_43990) - 1.0)), Value(b_43994)}), listed({add(a2_43990, Value(2.0)), Value((b_43994 + 8.0))}), listed({add(a2_43990, Value(2.0)), Value((b_43994 + 16.0))}), listed({a2_43990, Value((b_43994 + 18.0))}), listed({add(a2_43990, Value(3.0)), Value((b_43994 + 27.0))}), listed({add(a2_43990, Value(5.2)), Value((b_43994 + 30.0))}), listed({add(a2_43990, Value((w_43993 / 2.0))), h4_43991}), listed({add(a2_43990, Value(7.8)), Value((b_43994 + 30.0))}), listed({add(a2_43990, Value(10.0)), Value((b_43994 + 27.0))}), listed({add(a2_43990, Value(13.0)), Value((b_43994 + 18.0))}), listed({add(a2_43990, Value(11.0)), Value((b_43994 + 16.0))}), listed({add(a2_43990, Value(11.0)), Value((b_43994 + 8.0))}), listed({add(a2_43990, Value(14.0)), Value(b_43994)})}), G.COPPER2_434}; invoke(t94565, NM(203), SITE(61953), t94566, uint32_t(2)); }); });
}
} else {
if (equal(k_43992, Value(3.0))) {
{
(void)({ const Value t94567 = P14_43984; ({ const Value t94568[] = {listed({listed({Value((num(a2_43990) - 1.0)), Value(b_43994)}), listed({Value((num(a2_43990) - 1.4)), Value((b_43994 + 5.0))}), listed({add(a2_43990, Value(2.0)), Value((b_43994 + 12.0))}), listed({add(a2_43990, Value(3.6)), Value((b_43994 + 13.0))}), listed({add(a2_43990, Value(3.6)), Value((b_43994 + 20.0))}), listed({add(a2_43990, Value(2.6)), Value((b_43994 + 24.0))}), listed({add(a2_43990, Value((w_43993 / 2.0))), h4_43991}), listed({add(a2_43990, Value(10.4)), Value((b_43994 + 24.0))}), listed({add(a2_43990, Value(9.4)), Value((b_43994 + 20.0))}), listed({add(a2_43990, Value(9.4)), Value((b_43994 + 13.0))}), listed({add(a2_43990, Value(11.0)), Value((b_43994 + 12.0))}), listed({add(a2_43990, Value(14.4)), Value((b_43994 + 5.0))}), listed({add(a2_43990, Value(14.0)), Value(b_43994)})}), G.COPPER2_434}; invoke(t94567, NM(203), SITE(61954), t94568, uint32_t(2)); }); });
}
} else {
(void)({ const Value t94569 = P14_43984; ({ const Value t94570[] = {listed({listed({Value((num(a2_43990) - 0.8)), Value(b_43994)}), listed({add(a2_43990, Value((w_43993 / 2.0))), h4_43991}), listed({add(add(a2_43990, Value(w_43993)), Value(0.8)), Value(b_43994)})}), (truthy(k_43992) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_434)}; invoke(t94569, NM(203), SITE(61955), t94570, uint32_t(2)); }); });
}
}
(void)({ const Value t94571 = P14_43984; ({ const Value t94572[] = {add(a2_43990, Value((w_43993 / 2.0))), Value((b_43994 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t94571, NM(207), SITE(61956), t94572, uint32_t(5)); }); });
return undefined;
}
// breakdown 16063
Value w6728(const Call& c) { Globals& G = *now_; (void)c;     Value K_45446 = c[0]; Value q2_45447 = c[1]; Value T4_45448 = c[2]; 
(void)({ const Value t98481 = K_45446; ({ const Value t98482[] = {made(SHAPE(415), {({ Value t98483 = listed({TX(1915), TX(2112), TX(1914), TX(6047)}); element(t98483, Jmod(std::fabs(num(get(q2_45447, NM(78), SITE(64358)))), 4.0)); }), get(q2_45447, NM(81), SITE(64359)), Value(1.0), Value(0.0), Value(4.3), ({ Value t98484 = listed({TX(6121), TX(224), TX(6122), TX(6123)}); element(t98484, Jmod(std::fabs(num(get(q2_45447, NM(78), SITE(64360)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_45447, NM(74), SITE(64361)), get(T4_45448, NM(1407), SITE(64362))}; invoke(t98481, NM(1442), SITE(64363), t98482, uint32_t(3)); }); });
Value P14_45449 = f89(K_45446, T4_45448, undefined);
{
Value d_45450 = ({ Value t98486 = made(SHAPE(1179), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t98486, ({ Value t98485 = listed({TX(1915), TX(2112), TX(1914), TX(6047)}); element(t98485, Jmod(std::fabs(num(get(q2_45447, NM(78), SITE(64364)))), 4.0)); })); });
(void)({ const Value t98487 = P14_45449; ({ const Value t98488[] = {listed({listed({d_45450, Value(1.02)}), listed({add(d_45450, Value(0.72)), Value(1.82)}), listed({add(d_45450, Value(0.8)), Value(1.76)}), listed({add(d_45450, Value(0.1)), Value(0.96)})}), ({ const Value t98492 = ({ const Value t98490 = ({ Value t98489 = listed({TX(6121), TX(224), TX(6122), TX(6123)}); element(t98489, Jmod(std::fabs(num(get(q2_45447, NM(78), SITE(64365)))), 4.0)); }); ({ const Value t98491[] = {regex(TX(6124), "g")}; invoke(t98490, NM(1014), SITE(64366), t98491, uint32_t(1)); }); }); ({ const Value t98493[] = {Value(function(w6729, "", 1, {}, 2))}; invoke(t98492, NM(41), SITE(64367), t98493, uint32_t(1)); }); })}; invoke(t98487, NM(203), SITE(64368), t98488, uint32_t(2)); }); });
(void)({ const Value t98494 = P14_45449; ({ const Value t98495[] = {listed({listed({listed({add(d_45450, Value(0.62)), Value(1.68)}), listed({add(d_45450, Value(0.85)), Value(0.92)})})}), get(P14_45449, NM(196), SITE(64369)), Value(0.8)}; invoke(t98494, NM(205), SITE(64370), t98495, uint32_t(3)); }); });
}
(void)({ const Value t98496 = P14_45449; ({ const Value t98497[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t98496, NM(203), SITE(64371), t98497, uint32_t(2)); }); });
(void)({ const Value t98498 = P14_45449; ({ const Value t98499[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t98498, NM(220), SITE(64372), t98499, uint32_t(7)); }); });
(void)({ const Value t98500[] = {K_45446, q2_45447, Value(3.0), made(SHAPE(1180), {TX(46), Value((-1.0)), TX(6106)})}; call(G.one2_498, undefined, t98500, uint32_t(4)); });
if (less(({ const Value t98501 = T4_45448; ({ const Value t98502[] = {Value(3.0)}; invoke(t98501, NM(97), SITE(64373), t98502, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t98503[] = {K_45446, q2_45447, Value((-3.2)), made(SHAPE(1180), {TX(48), Value(1.0), TX(6106)}), Value(1.0)}; call(G.one2_498, undefined, t98503, uint32_t(5)); });
}
if ((std::sin((num(get(K_45446, NM(94), SITE(64374))) * 5.0)) > 0.0)) {
{
(void)({ const Value t98504 = P14_45449; ({ const Value t98505[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t98504, NM(217), SITE(64375), t98505, uint32_t(6)); }); });
(void)({ const Value t98506 = P14_45449; ({ const Value t98507[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t98506, NM(217), SITE(64376), t98507, uint32_t(6)); }); });
}
}
return undefined;
}
// function 19081
Value w6874(const Call& c) { (void)c;   const Value q2_45957 = c.fn->held_()[0]; Box* x_45961 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at11_45960 = num(c.fn->held_()[2]); const Value T4_45956 = c.fn->held_()[3];  Value o_45962 = c[0]; Value i_45963 = c[1]; 
if (truthy(i_45963)) {
(void)(x_45961->v = Value(({ Value t99741 = x_45961->v; (num(t99741) - ({ double t99740 = (num(({ Value t99739 = get(o_45962, NM(11), SITE(65461)); add(t99739, get(({ Value t99738 = get(q2_45957, NM(1363), SITE(65462)); element(t99738, (num(i_45963) - 1.0)); }), NM(11), SITE(65463))); })) / 2.0); (t99740 + (equal(i_45963, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t99742 = global(NM(2), SITE(65464)); ({ const Value t99743[] = {o_45962, made(SHAPE(1195), {x_45961->v, Value(at11_45960), Value(at11_45960), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_45962, NM(547), SITE(65465)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_45963, Value(0.0)) && less(lengthOf(get(q2_45957, NM(1363), SITE(65469)), SITE(65470)), Value(1.0), 1)) ? get(get(get(T4_45956, NM(798), SITE(65466)), NM(2516), SITE(65467)), NM(351), SITE(65468)) : null), Value(equal(i_45963, Value(0.0)))})}; invoke(t99742, NM(400), SITE(65471), t99743, uint32_t(2)); }); });
if (!truthy(({ const Value t99744 = get(T4_45956, NM(156), SITE(65472)); ({ const Value t99745[] = {o_45962}; invoke(t99744, NM(241), SITE(65473), t99745, uint32_t(1)); }); }))) {
(void)({ const Value t99746 = get(T4_45956, NM(156), SITE(65474)); ({ const Value t99747[] = {o_45962}; invoke(t99746, NM(5), SITE(65475), t99747, uint32_t(1)); }); });
}
(void)({ const Value t99748 = get(q2_45957, NM(156), SITE(65476)); ({ const Value t99749[] = {o_45962}; invoke(t99748, NM(5), SITE(65477), t99749, uint32_t(1)); }); });
return undefined;
}
// fresh 19557
Value w6924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t100376 = 0.0; set(get(self, NM(156), SITE(66171)), NM(7), Value(t100376), SITE(66172)); t100376; });
(void)({ Value t100379 = get(self, NM(2564), SITE(66174)); ({ const double t100378 = ({ const double t100377 = 0.0; put(get(self, NM(2564), SITE(66173)), Value(1.0), Value(t100377)); t100377; }); put(t100379, Value(0.0), Value(t100378)); t100378; }); });
return undefined;
}
// keep 19562
Value w6925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46216 = c[0]; 
if (truthy(({ const Value t100389 = ({ const Value t100386 = ({ const Value t100384 = ({ const Value t100383 = ({ const Value t100382 = ({ const Value t100381 = ({ const bool t100380 = (!truthy(get(o_46216, NM(1949), SITE(66175))) || less(get(o_46216, NM(85), SITE(66176)), Value(0.0), 0)); t100380 ? Value(t100380) : get(o_46216, NM(497), SITE(66177)); }); truthy(t100381) ? t100381 : get(o_46216, NM(547), SITE(66178)); }); truthy(t100382) ? t100382 : get(o_46216, NM(2512), SITE(66179)); }); truthy(t100383) ? t100383 : get(o_46216, NM(896), SITE(66180)); }); truthy(t100384) ? t100384 : get(o_46216, NM(119), SITE(66181)); }); truthy(t100386) ? t100386 : Value(({ Value t100385 = get(o_46216, NM(2406), SITE(66182)); !equal(t100385, ({ 0.0; undefined; })); })); }); truthy(t100389) ? t100389 : ({ const Value t100387 = get(self, NM(156), SITE(66183)); ({ const Value t100388[] = {o_46216}; invoke(t100387, NM(241), SITE(66184), t100388, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t100390 = get(self, NM(156), SITE(66185)); ({ const Value t100391[] = {o_46216}; invoke(t100390, NM(5), SITE(66186), t100391, uint32_t(1)); }); });
if (({ Value t100392 = lengthOf(get(self, NM(156), SITE(66187)), SITE(66188)); less(t100392, Value(G.MOST3_632), 1); })) {
{
Value s2_46217 = get(get(self, NM(798), SITE(66189)), NM(81), SITE(66190));
Box* far6_46218 = box(Value(0.0));
(void)({ const Value t100393 = get(self, NM(156), SITE(66191)); ({ const Value t100394[] = {Value(function(w6926, "", 2, {s2_46217, Value(reinterpret_cast<uint64_t>(far6_46218), 0), self}, 2))}; invoke(t100393, NM(12), SITE(66192), t100394, uint32_t(1)); }); });
(void)({ const Value t100395 = get(self, NM(156), SITE(66193)); ({ const Value t100396[] = {far6_46218->v, Value(1.0)}; invoke(t100395, NM(284), SITE(66194), t100396, uint32_t(2)); }); });
}
}
return undefined;
}
// lane 19844
Value w6959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46395 = c[0]; 
(void)({ const Value t100781 = null; set(self, NM(107), t100781, SITE(66522)); t100781; });
(void)({ const Value t100782 = x_46395; set(self, NM(156), t100782, SITE(66523)); t100782; });
return undefined;
}
// look 20556
Value w7016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46741 = c[0]; Value at11_46742 = c[1]; Value r_46743 = c[2]; 
(void)({ const double t101865 = ({ const double t101864 = G.FAR2_648; set(r_46743, NM(508), Value(t101864), SITE(67660)); t101864; }); set(r_46743, NM(330), Value(t101865), SITE(67661)); t101865; });
(void)({ const double t101867 = ({ const double t101866 = 0.0; set(r_46743, NM(2594), Value(t101866), SITE(67662)); t101866; }); set(r_46743, NM(2595), Value(t101867), SITE(67663)); t101867; });
(void)({ const double t101868 = G.FAR2_648; set(r_46743, NM(815), Value(t101868), SITE(67664)); t101868; });
(void)({ const Value t101869 = null; set(r_46743, NM(877), t101869, SITE(67665)); t101869; });
for (Walk t101870(get(self, NM(156), SITE(67666))); t101870.next();) { Value q2_46744 = t101870.now();
{
if (truthy(({ const Value t101874 = ({ const bool t101872 = (equal(q2_46744, o_46741) || ({ Value t101871 = get(q2_46744, NM(85), SITE(67667)); !equal(t101871, get(o_46741, NM(85), SITE(67668))); })); t101872 ? Value(t101872) : get(q2_46744, NM(497), SITE(67669)); }); truthy(t101874) ? t101874 : Value((((std::fabs((num(((less(get(q2_46744, NM(85), SITE(67671)), Value(0.0), 1) && less(get(q2_46744, NM(6), SITE(67672)), Value(0.0), 0)) ? Value(0.0) : get(q2_46744, NM(6), SITE(67670)))) - num(at11_46742))) > 0.64) && (std::fabs((num(((less(get(q2_46744, NM(85), SITE(67674)), Value(0.0), 1) && less(get(q2_46744, NM(479), SITE(67675)), Value(0.0), 0)) ? Value(0.0) : get(q2_46744, NM(479), SITE(67673)))) - num(at11_46742))) > 0.3)) && !(((less(at11_46742, Value((-0.6)), 0) && ({ Value t101873 = get(o_46741, NM(2546), SITE(67676)); !equal(t101873, ({ 0.0; undefined; })); })) && less(get(q2_46744, NM(85), SITE(67677)), Value(0.0), 1)) && (std::fabs((num(get(q2_46744, NM(6), SITE(67678))) - num(at11_46742))) < 0.55)))); }))) {
continue;
}
double d_46745 = ({ double t101876 = ({ Value t101875 = get(q2_46744, NM(81), SITE(67679)); (num(t101875) - num(get(o_46741, NM(81), SITE(67680)))); }); (t101876 * num(get(o_46741, NM(85), SITE(67681)))); }); double g_46746 = (std::fabs(d_46745) - (num(({ Value t101877 = get(q2_46744, NM(11), SITE(67682)); add(t101877, get(o_46741, NM(11), SITE(67683))); })) / 2.0));
if (((d_46745 > 0.0) || ((d_46745 == 0.0) && ({ Value t101878 = get(q2_46744, NM(1), SITE(67684)); less(t101878, get(o_46741, NM(1), SITE(67685)), 1); })))) {
{
if (less(Value(g_46746), get(r_46743, NM(330), SITE(67686)), 0)) {
{
(void)({ const double t101879 = g_46746; set(r_46743, NM(330), Value(t101879), SITE(67687)); t101879; });
(void)({ const Value t101880 = get(q2_46744, NM(141), SITE(67688)); set(r_46743, NM(2595), t101880, SITE(67689)); t101880; });
(void)({ const Value t101881 = q2_46744; set(r_46743, NM(877), t101881, SITE(67690)); t101881; });
}
}
}
} else {
if (less(Value(g_46746), get(r_46743, NM(508), SITE(67691)), 0)) {
{
(void)({ const double t101882 = g_46746; set(r_46743, NM(508), Value(t101882), SITE(67692)); t101882; });
(void)({ const Value t101883 = get(q2_46744, NM(141), SITE(67693)); set(r_46743, NM(2594), t101883, SITE(67694)); t101883; });
}
}
}
}
}
if ((less(get(o_46741, NM(85), SITE(67695)), Value(0.0), 1) && !equal(get(self, NM(2596), SITE(67696)), null))) {
{
double d_46747 = ({ Value t101884 = get(self, NM(81), SITE(67697)); (num(t101884) - num(get(o_46741, NM(81), SITE(67698)))); }); double g_46748 = (std::fabs(d_46747) - (num(({ Value t101885 = get(self, NM(11), SITE(67699)); add(t101885, get(o_46741, NM(11), SITE(67700))); })) / 2.0));
if (truthy(({ const Value t101888 = get(self, NM(1550), SITE(67701)); !truthy(t101888) ? t101888 : Value(((g_46748 < 3.0) || (((d_46747 > 0.0) && ({ Value t101886 = get(o_46741, NM(141), SITE(67702)); less(t101886, get(self, NM(141), SITE(67703)), 1); })) && ((g_46748 / ({ Value t101887 = get(o_46741, NM(141), SITE(67704)); (num(t101887) - num(get(self, NM(141), SITE(67705)))); })) < 3.0)))); }))) {
return r_46743;
}
double me_46749 = Jmax(0.0, num(({ const Value t101889 = self; ({ const Value t101890[] = {get(self, NM(892), SITE(67706))}; invoke(t101889, NM(454), SITE(67707), t101890, uint32_t(1)); }); })));
bool here3_46750 = ((std::fabs((me_46749 - num(at11_46742))) < 0.66) || (std::fabs((num(({ const Value t101891 = self; ({ const Value t101892[] = {get(self, NM(1432), SITE(67708))}; invoke(t101891, NM(454), SITE(67709), t101892, uint32_t(1)); }); })) - num(at11_46742))) < 0.3));
if ((((!here3_46750 && less(at11_46742, Value(0.5), 1)) && less(get(self, NM(2320), SITE(67710)), Value(9.0), 0)) && (d_46747 > 0.0))) {
{
double t_46751 = (({ Value t101896 = get(o_46741, NM(141), SITE(67715)); less(t101896, add(get(self, NM(141), SITE(67716)), Value(0.3)), 1); }) ? ({ double t101895 = ((d_46747 + (num(({ Value t101893 = get(self, NM(11), SITE(67711)); add(t101893, get(o_46741, NM(11), SITE(67712))); })) / 2.0)) + 6.0); (t101895 / ({ Value t101894 = get(o_46741, NM(141), SITE(67713)); (num(t101894) - num(get(self, NM(141), SITE(67714)))); })); }) : 99.0);
(void)(here3_46750 = (t_46751 > (num(get(self, NM(2320), SITE(67717))) - 0.8)));
}
}
if (here3_46750) {
{
if ((d_46747 > 0.0)) {
{
if (less(Value(g_46748), get(r_46743, NM(330), SITE(67718)), 0)) {
{
(void)({ const double t101897 = g_46748; set(r_46743, NM(330), Value(t101897), SITE(67719)); t101897; });
(void)({ const double t101898 = Jmax(0.0, num(get(self, NM(141), SITE(67720)))); set(r_46743, NM(2595), Value(t101898), SITE(67721)); t101898; });
(void)({ const Value t101899 = self; set(r_46743, NM(877), t101899, SITE(67722)); t101899; });
}
}
}
} else {
{
(void)({ const double t101900 = g_46748; set(r_46743, NM(815), Value(t101900), SITE(67723)); t101900; });
if (less(Value(g_46748), get(r_46743, NM(508), SITE(67724)), 0)) {
{
(void)({ const double t101901 = g_46748; set(r_46743, NM(508), Value(t101901), SITE(67725)); t101901; });
(void)({ const double t101902 = Jmax(0.0, num(get(self, NM(141), SITE(67726)))); set(r_46743, NM(2594), Value(t101902), SITE(67727)); t101902; });
}
}
}
}
}
}
}
}
return r_46743;
}
// third 20841
Value w7027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46837 = c[0]; Value v_46838 = c[1]; 
bool over18_46839 = less(get(self, NM(892), SITE(68114)), Value(1.6), 1);
bool slow4_46840 = false; bool block6_46841 = false;
for (Walk t102165(get(self, NM(156), SITE(68115))); t102165.next();) { Value q2_46842 = t102165.now();
{
if (truthy(({ const bool t102166 = less(get(q2_46842, NM(85), SITE(68116)), Value(0.0), 0); t102166 ? Value(t102166) : get(q2_46842, NM(497), SITE(68117)); }))) {
continue;
}
double d_46843 = (num(get(q2_46842, NM(81), SITE(68118))) - num(s2_46837)); double g_46844 = (std::fabs(d_46843) - (num(({ Value t102167 = get(q2_46842, NM(11), SITE(68119)); add(t102167, get(self, NM(11), SITE(68120))); })) / 2.0)); double dv2_46845 = ((d_46843 > 0.0) ? (num(v_46838) - num(get(q2_46842, NM(141), SITE(68121)))) : (num(get(q2_46842, NM(141), SITE(68122))) - num(v_46838)));
if (((less(get(q2_46842, NM(6), SITE(68123)), Value(0.5), 1) && less(get(q2_46842, NM(6), SITE(68124)), Value(1.5), 0)) || equal(get(q2_46842, NM(493), SITE(68125)), Value(1.0)))) {
{
if (((((d_46843 > 0.0) && (dv2_46845 > 0.4)) && (g_46844 < Jmax(13.0, (dv2_46845 * 2.8)))) || (less(get(self, NM(892), SITE(68126)), Value(1.2), 1) && (g_46844 < (3.0 + ((d_46843 < 0.0) ? (0.06 * num(v_46838)) : 0.0)))))) {
(void)(slow4_46840 = true);
}
}
}
if ((less(get(q2_46842, NM(6), SITE(68127)), Value(1.45), 1) || equal(get(q2_46842, NM(493), SITE(68128)), Value(2.0)))) {
{
if ((over18_46839 ? (((d_46843 > 0.0) && (dv2_46845 > 0.0)) && ((g_46844 / dv2_46845) < 1.2)) : ((g_46844 < 2.5) || ((dv2_46845 > 0.0) && ((g_46844 / dv2_46845) < ((d_46843 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block6_46841 = true);
}
}
}
}
}
return Value(((slow4_46840 && !block6_46841) ? 2.0 : 1.0));
}
// cross 21636
Value w7049(const Call& c) { Globals& G = *now_; (void)c;     Value t_47066 = c[0]; 
return made(SHAPE(1231), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t102942[] = {Value((num(t_47066) * 0.6))}; call(G.sin2_668, undefined, t102942, uint32_t(1)); }))))});
}
// monkeyWalk 25316
Value w7216(const Call& c) { (void)c;      
return Value(0.4);
}
// paved 25674
Value w7231(const Call& c) { (void)c;     Value q2_47492 = c[0]; Value side7_47493 = c[1]; 
return (less(side7_47493, Value(0.0), 0) ? get(q2_47492, NM(305), SITE(69338)) : get(q2_47492, NM(1127), SITE(69339)));
}
// function 27827
Value w7428(const Call& c) { (void)c;   const Value S37_48215 = c.fn->held_()[0];  Value q2_48221 = c[0]; 
return ((equal(get(get(S37_48215, NM(907), SITE(71296)), NM(62), SITE(71297)), TX(11)) && (std::fabs(num(q2_48221)) < 5.0)) ? Value(({ double t105945 = (less(q2_48221, Value(0.0), 0) ? (-1.0) : 1.0); (t105945 * num(({ const Value t105943 = S37_48215; ({ const Value t105944[] = {Value(5.5), Value(10.0)}; invoke(t105943, NM(86), SITE(71295), t105944, uint32_t(2)); }); }))); })) : q2_48221);
}
// function 27902
Value w7435(const Call& c) { (void)c;     Value q2_48245 = c[0]; 
return Value(!truthy(get(q2_48245, NM(825), SITE(71420))));
}
// flight 31152
Value w7474(const Call& c) { (void)c;     Value u0_48338 = c[0]; Value up1_48339 = c[1]; Value high4_48340 = c[2]; 
return Value(({ double t106477 = std::sqrt(((2.0 * num(high4_48340)) / 1.62)); (t106477 + std::sqrt(((2.0 * (num(add(high4_48340, u0_48338)) - num(up1_48339))) / 1.62))); }));
}
// r 33868
Value w7602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(839), SITE(73492)), NM(1274), SITE(73493));
}
// out 34046
Value w7636(const Call& c) { (void)c; Value self = c.self;  const Value L2_48837 = c.fn->held_()[0]; const bool near11_48839 = truthy(c.fn->held_()[1]);  Value who4_48841 = c[0]; Value t109191 = c[1]; if (t109191.undef()) t109191 = Value(0.0); Value seat3_48842 = t109191; 
(void)({ const Value t109192 = L2_48837; ({ const Value t109193[] = {TX(1108), Value((-16.0)), self}; invoke(t109192, NM(870), SITE(73703), t109193, uint32_t(3)); }); });
(void)({ const Value t109194 = L2_48837; ({ const Value t109195[] = {TX(1047), Value((-15.0)), self, Value(1.3)}; invoke(t109194, NM(870), SITE(73704), t109195, uint32_t(4)); }); });
Value a2_48843 = ({ const Value t109196 = L2_48837; ({ const Value t109197[] = {who4_48841, Value(({ Value t109198 = add(get(self, NM(0), SITE(73705)), Value(0.3)); (num(t109198) - (num(seat3_48842) * 0.9)); })), ({ Value t109199 = get(self, NM(77), SITE(73706)); add(t109199, Value(((near11_48839 ? (-0.05) : 0.05) * num(seat3_48842)))); })}; invoke(t109196, NM(421), SITE(73707), t109197, uint32_t(3)); }); });
(void)({ const Value t109200 = ({ Value t109204 = get(L2_48837, NM(839), SITE(73710)); Value t109205 = get(a2_48843, NM(0), SITE(73711)); f1401(t109204, a2_48843, t109205, get(a2_48843, NM(74), SITE(73712)), undefined); }); const Value t109201 = listOf(t109200); ({ const Value t109202 = element(t109201, 0.0); set(a2_48843, NM(0), t109202, SITE(73708)); t109202; }); ({ const Value t109203 = element(t109201, 1.0); set(a2_48843, NM(74), t109203, SITE(73709)); t109203; }); t109200; });
return a2_48843;
}
// vac 34395
Value w7683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(907), SITE(74219)), NM(62), SITE(74220)), TX(40)) && !truthy(get(get(self, NM(907), SITE(74221)), NM(465), SITE(74222)))));
}
// blanket 34831
Value w7773(const Call& c) { Globals& G = *now_; (void)c;     Value K_49391 = c[0]; Value a2_49392 = c[1]; Value x_49393 = c[2]; Value y_49394 = c[3]; Value m3_49395 = c[4]; Value t_49396 = c[5]; 
Value P14_49397 = ({ const Value t110466[] = {K_49391, a2_49392, x_49393, y_49394, m3_49395}; call(G.pen2_997, undefined, t110466, uint32_t(5)); });
(void)({ const Value t110467 = P14_49397; ({ const Value t110468[] = {Value(0.0), Value(0.01), ({ const Value t110469 = get(a2_49392, NM(148), SITE(74778)); truthy(t110469) ? t110469 : Value(1.1); }), Value(0.055), ({ const Value t110470[] = {({ const Value t110471 = get(a2_49392, NM(121), SITE(74779)); truthy(t110471) ? t110471 : TX(1196); })}; call(t_49396, undefined, t110470, uint32_t(1)); })}; invoke(t110467, NM(208), SITE(74780), t110468, uint32_t(5)); }); });
return undefined;
}
// foot2 35882
Value w7843(const Call& c) { (void)c;     Value u_49885 = c[0]; Value duty_49886 = c[1]; Value reach5_49887 = c[2]; Value up6_49888 = c[3]; 
(void)(u_49885 = Value(({ Value t111618 = u_49885; (num(t111618) - std::floor(num(u_49885))); })));
if (less(u_49885, duty_49886, 0)) {
return listed({Value((num(reach5_49887) * (1.0 - ((2.0 * num(u_49885)) / num(duty_49886))))), Value(0.0)});
}
double t_49889 = ({ double t111619 = (num(u_49885) - num(duty_49886)); (t111619 / (1.0 - num(duty_49886))); }); double e_49890 = ((t_49889 * t_49889) * (3.0 - (2.0 * t_49889)));
return listed({Value((num(reach5_49887) * ((2.0 * e_49890) - 1.0))), Value((num(up6_49888) * std::sin((M_PI * t_49889))))});
}
// idOf 38039
Value w7922(const Call& c) { (void)c;     Value name_50271 = c[0]; 
double h4_50272 = 7.0;
for (Walk t112336(Value(toStr(name_50271))); t112336.next();) { Value c2_50273 = t112336.now();
(void)(h4_50272 = Jmod(num(({ double t112339 = (h4_50272 * 31.0); add(Value(t112339), ({ const Value t112337 = c2_50273; ({ const Value t112338[] = {Value(0.0)}; invoke(t112337, NM(122), SITE(76087), t112338, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_50272);
}
// function 41160
Value w7956(const Call& c) { (void)c;   const Value c2_50397 = c.fn->held_()[0];  const Value t112612 = listOf(c[0]); Value x_50407 = element(t112612, 0.0); Value y_50408 = element(t112612, 1.0); Value i_50409 = c[1]; 
return (truthy(i_50409) ? ({ const Value t112613 = c2_50397; ({ const Value t112614[] = {x_50407, y_50408}; invoke(t112613, NM(138), SITE(76206), t112614, uint32_t(2)); }); }) : ({ const Value t112615 = c2_50397; ({ const Value t112616[] = {x_50407, y_50408}; invoke(t112615, NM(139), SITE(76207), t112616, uint32_t(2)); }); }));
}
// function 41258
Value w7969(const Call& c) { (void)c;   const Value c2_50436 = c.fn->held_()[0];  Value n3_50437 = c[0]; 
return ({ const Value t112686[] = {({ const Value t112687 = c2_50436; ({ const Value t112688[] = {n3_50437, add(n3_50437, Value(2.0))}; invoke(t112687, NM(187), SITE(76282), t112688, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(76281)), undefined, t112686, uint32_t(2)); });
}
// constructor 42987
Value w7990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t112795 = Value(array()); set(self, NM(156), t112795, SITE(76335)); t112795; });
(void)({ const Value t112796 = null; set(self, NM(93), t112796, SITE(76336)); t112796; });
(void)({ const Value t112797 = construct(global(NM(369), SITE(76337)), nullptr, uint32_t(0)); set(self, NM(2564), t112797, SITE(76338)); t112797; });
(void)({ const double t112798 = 0.0; set(self, NM(86), Value(t112798), SITE(76339)); t112798; });
(void)({ const Value t112800 = ({ const Value t112799[] = {Value(5370791.0)}; call(G.dice3_1138, undefined, t112799, uint32_t(1)); }); set(self, NM(1274), t112800, SITE(76340)); t112800; });
return self;
}
// lanes2 43325
Value f8054(Value X_50783, Value w_50727) { Globals& G = *now_; 
Value q2_50784 = ({ const Value t113411 = w_50727; ({ const Value t113412[] = {X_50783}; invoke(t113411, NM(87), SITE(76807), t113412, uint32_t(1)); }); });
return listed({({ const Value t113413[] = {q2_50784, Value(1.0)}; call(G.lanesOf_44, undefined, t113413, uint32_t(2)); }), ({ const Value t113414[] = {q2_50784, Value((-1.0))}; call(G.lanesOf_44, undefined, t113414, uint32_t(2)); }), q2_50784});
}
// function 44190
Value w8114(const Call& c) { (void)c;   const Value P14_51132 = c.fn->held_()[0]; const Value g_51134 = c.fn->held_()[1];  Value x_51136 = c[0]; Value y_51137 = c[1]; 
(void)(x_51136 = Value((num(x_51136) * num(P14_51132))));
(void)(y_51137 = Value((num(y_51137) * num(P14_51132))));
double i_51138 = std::floor(num(x_51136)); double j_51139 = std::floor(num(y_51137));
double m3_51140 = 9.0;
{ double b_51141 = (-1.0);
for (; (b_51141 < 2.0); (b_51141 = (b_51141 + 1.0))) {
{ double a2_51142 = (-1.0);
for (; (a2_51142 < 2.0); (a2_51142 = (a2_51142 + 1.0))) {
{
double o_51143 = (({ double t113983 = (Jmod(num(add(Value((j_51139 + b_51141)), P14_51132)), num(P14_51132)) * num(P14_51132)); (t113983 + Jmod(num(add(Value((i_51138 + a2_51142)), P14_51132)), num(P14_51132))); }) * 2.0); double dx_51144 = ({ Value t113985 = ({ double t113984 = (i_51138 + a2_51142); add(Value(t113984), element(g_51134, o_51143)); }); (num(t113985) - num(x_51136)); }); double dy_51145 = ({ Value t113987 = ({ double t113986 = (j_51139 + b_51141); add(Value(t113986), element(g_51134, (o_51143 + 1.0))); }); (num(t113987) - num(y_51137)); }); double d_51146 = ((dx_51144 * dx_51144) + (dy_51145 * dy_51145));
if ((d_51146 < m3_51140)) {
(void)(m3_51140 = d_51146);
}
}
} }
} }
return Value(m3_51140);
}
// join 44245
Value w8121(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51170 = c[0]; Value b_51171 = c[1]; Value k_51172 = c[2]; 
Value h4_51173 = ({ const Value t114000[] = {Value((0.5 + ((0.5 * (num(a2_51170) - num(b_51171))) / num(k_51172))))}; call(G.clamp_25, undefined, t114000, uint32_t(1)); });
return ({ Value t114002 = add(b_51171, Value(((num(a2_51170) - num(b_51171)) * num(h4_51173)))); add(t114002, Value(({ double t114001 = (num(k_51172) * num(h4_51173)); (t114001 * (1.0 - num(h4_51173))); }))); });
}
// function 44720
Value w8156(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51566 = c.fn->held_()[0]; const Value s1_51567 = c.fn->held_()[1]; const Value ph_51560 = c.fn->held_()[2]; const double ca_51563 = num(c.fn->held_()[3]); const double sa_51564 = num(c.fn->held_()[4]); const Value k_51565 = c.fn->held_()[5];  Value U2_51568 = c[0]; Value Z5_51569 = c[1]; Value lod_51570 = c[2]; 
Value m3_51571 = ({ const Value t114542[] = {add(Value((num(U2_51568) * 0.14)), s0_51566), ({ Value t114543 = add(Value((num(Z5_51569) * 0.14)), s1_51567); add(t114543, Value((num(ph_51560) * 0.004))); })}; call(G.fb_1196, undefined, t114542, uint32_t(2)); }); Value n3_51572 = ({ const Value t114544[] = {add(Value((num(U2_51568) * 0.8)), s1_51567), Value((num(Z5_51569) * 0.8))}; call(G.fb_1196, undefined, t114544, uint32_t(2)); }); double x_51573 = ({ double t114547 = ({ double t114546 = ({ double t114545 = (num(U2_51568) * ca_51563); (t114545 + (num(Z5_51569) * sa_51564)); }); (t114546 + (0.11 * num(m3_51571))); }); (t114547 + (0.02 * num(n3_51572))); }); double y_51574 = ({ double t114549 = ({ double t114548 = ((-num(U2_51568)) * sa_51564); (t114548 + (num(Z5_51569) * ca_51563)); }); (t114549 + (0.11 * num(m3_51571))); }); Value g_51575 = ({ const Value t114550[] = {add(Value(((x_51573 * num(k_51565)) * 0.15)), s0_51566), add(Value(((y_51574 * num(k_51565)) * 0.105)), s1_51567)}; call(G.wo_1197, undefined, t114550, uint32_t(2)); }); Value big3_51576 = ({ const Value t114551[] = {({ Value t114553 = ({ const Value t114552[] = {add(add(Value((num(U2_51568) * 0.15)), s1_51567), Value(0.3)), add(Value((num(Z5_51569) * 0.15)), s0_51566)}; call(G.fb_1196, undefined, t114552, uint32_t(2)); }); add(t114553, Value((0.22 * num(n3_51572)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_28, undefined, t114551, uint32_t(3)); }); double q2_51577 = ({ double t114555 = ({ double t114554 = (num(g_51575) - 0.55); (t114554 + (0.2 * num(n3_51572))); }); (t114555 + (0.16 * (num(big3_51576) - 0.6))); });
(void)(G.A_1198 = Value((num(({ const Value t114556[] = {Value(0.5), ({ const Value t114557[] = {Value(q2_51577), Value(0.0), Value(0.24)}; call(G.ease_28, undefined, t114557, uint32_t(3)); }), lod_51570}; call(G.mix_26, undefined, t114556, uint32_t(3)); })) * num(big3_51576))));
(void)(G.H2_1199 = Value((0.06 * q2_51577)));
(void)(G.O_1200 = Value((0.04 + ((0.62 * num(({ const Value t114558[] = {Value(q2_51577), Value(0.06), Value(0.46)}; call(G.ease_28, undefined, t114558, uint32_t(3)); }))) * num(lod_51570)))));
return undefined;
}
// xAt 47412
Value f8316(Value h4_52471, Value K_52439, Value q2_52440, Value time_52446, Value z_52448) { Globals& G = *now_; 
return ({ const Value t117418 = K_52439; ({ const Value t117419[] = {({ Value t117429 = ({ Value t117425 = ({ Value t117420 = get(q2_52440, NM(76), SITE(79417)); add(t117420, Value(((num(get(q2_52440, NM(1705), SITE(79418))) * num(h4_52471)) * 0.55))); }); add(t117425, Value(({ double t117424 = (22.0 * num(({ const Value t117421[] = {Value(7.0), Value(1.0), Value(({ double t117422 = (num(h4_52471) / 120.0); (t117422 + (num(time_52446) * 0.16)); }))}; call(G.noise_30, undefined, t117421, uint32_t(3)); }))); (t117424 * num(({ const Value t117423[] = {h4_52471, Value(0.0), Value(80.0)}; call(G.ease_28, undefined, t117423, uint32_t(3)); }))); }))); }); add(t117429, Value(({ double t117428 = (6.0 * std::sin(({ double t117426 = (num(h4_52471) / 38.0); (t117426 - (num(time_52446) * 1.3)); }))); (t117428 * num(({ const Value t117427[] = {h4_52471, Value(0.0), Value(40.0)}; call(G.ease_28, undefined, t117427, uint32_t(3)); }))); }))); }), z_52448}; invoke(t117418, NM(260), SITE(79419), t117419, uint32_t(2)); }); });
}
// sign 48038
Value w8372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52952 = c[0]; Value X_52953 = c[1]; 
const Value t118306 = K_52952; needObject(t118306); Value c2_52954 = get(t118306, NM(99), SITE(80187)); Value css11_52955 = get(t118306, NM(188), SITE(80188)); Value PX_52956 = get(t118306, NM(260), SITE(80189)); Value PY_52957 = get(t118306, NM(261), SITE(80190)); Value world_52958 = get(t118306, NM(90), SITE(80191)); Value f3_52959 = get(t118306, NM(154), SITE(80192)); Value dz_52960 = get(t118306, NM(249), SITE(80193)); Value L2_52961 = get(t118306, NM(190), SITE(80194)); Value WHITE30_52962 = get(t118306, NM(992), SITE(80195)); Value BLACK22_52963 = get(t118306, NM(993), SITE(80196)); double z_52964 = 26.6; double m3_52965 = (num(f3_52959) / num(add(Value(z_52964), dz_52960))); Value x_52966 = ({ const Value t118307[] = {X_52953, Value(z_52964)}; call(PX_52956, undefined, t118307, uint32_t(2)); }); Value y_52967 = ({ const Value t118308[] = {({ const Value t118309 = world_52958; ({ const Value t118310[] = {X_52953}; invoke(t118309, NM(338), SITE(80197), t118310, uint32_t(1)); }); }), Value(z_52964)}; call(PY_52957, undefined, t118308, uint32_t(2)); });
if ((less(x_52966, Value((num(get(get(K_52952, NM(204), SITE(80198)), NM(0), SITE(80199))) - 30.0)), 0) || less(x_52966, add(get(K_52952, NM(264), SITE(80200)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t118312 = ({ const Value t118311[] = {get(K_52952, NM(195), SITE(80201)), Value(0.9)}; call(css11_52955, undefined, t118311, uint32_t(2)); }); set(c2_52954, NM(131), t118312, SITE(80202)); t118312; });
(void)({ const double t118313 = 1.5; set(c2_52954, NM(135), Value(t118313), SITE(80203)); t118313; });
(void)({ const Value t118314 = c2_52954; invoke(t118314, NM(132), SITE(80204), nullptr, uint32_t(0)); });
(void)({ const Value t118315 = c2_52954; ({ const Value t118316[] = {x_52966, y_52967}; invoke(t118315, NM(139), SITE(80205), t118316, uint32_t(2)); }); });
(void)({ const Value t118317 = c2_52954; ({ const Value t118318[] = {x_52966, Value((num(y_52967) - (1.3 * m3_52965)))}; invoke(t118317, NM(138), SITE(80206), t118318, uint32_t(2)); }); });
(void)({ const Value t118319 = c2_52954; invoke(t118319, NM(136), SITE(80207), nullptr, uint32_t(0)); });
double r_52968 = (0.62 * m3_52965); double Y_52969 = (num(y_52967) - (1.75 * m3_52965)); double lum2_52970 = (0.45 + (0.55 * ({ Value t118320 = get(L2_52961, NM(223), SITE(80208)); Jmax(num(t118320), (truthy(get(K_52952, NM(218), SITE(80209))) ? 0.7 : 0.0)); })));
(void)({ const Value t118321 = TX(70); set(c2_52954, NM(129), t118321, SITE(80210)); t118321; });
(void)({ const Value t118322 = c2_52954; invoke(t118322, NM(132), SITE(80211), nullptr, uint32_t(0)); });
{ double i_52971 = 0.0;
for (; (i_52971 < 3.0); (i_52971 = (i_52971 + 1.0))) {
{
double a2_52972 = (((-M_PI) / 2.0) + (({ double t118324 = i_52971; (t118324 * G.TAU27_1296); }) / 3.0));
(void)({ const Value t118325 = c2_52954; const Value t118326 = element(t118325, (truthy(i_52971) ? TX(87) : TX(88))); ({ const Value t118327[] = {add(x_52966, Value((std::cos(a2_52972) * r_52968))), Value((Y_52969 + (std::sin(a2_52972) * r_52968)))}; call(t118326, t118325, t118327, uint32_t(2)); }); });
}
} }
(void)({ const Value t118328 = c2_52954; invoke(t118328, NM(137), SITE(80212), nullptr, uint32_t(0)); });
(void)({ const Value t118330 = ({ const Value t118329[] = {listed({Value((238.0 * lum2_52970)), Value((238.0 * lum2_52970)), Value((232.0 * lum2_52970))})}; call(css11_52955, undefined, t118329, uint32_t(1)); }); set(c2_52954, NM(49), t118330, SITE(80213)); t118330; });
(void)({ const Value t118331 = c2_52954; invoke(t118331, NM(134), SITE(80214), nullptr, uint32_t(0)); });
(void)({ const Value t118333 = ({ const Value t118332[] = {listed({Value((206.0 * lum2_52970)), Value((44.0 * lum2_52970)), Value((38.0 * lum2_52970))})}; call(css11_52955, undefined, t118332, uint32_t(1)); }); set(c2_52954, NM(131), t118333, SITE(80215)); t118333; });
(void)({ const double t118334 = (0.15 * m3_52965); set(c2_52954, NM(135), Value(t118334), SITE(80216)); t118334; });
(void)({ const Value t118335 = c2_52954; invoke(t118335, NM(136), SITE(80217), nullptr, uint32_t(0)); });
(void)({ const Value t118337 = ({ const Value t118336[] = {BLACK22_52963, Value(0.9)}; call(css11_52955, undefined, t118336, uint32_t(2)); }); set(c2_52954, NM(131), t118337, SITE(80218)); t118337; });
(void)({ const double t118338 = Jmax(1.0, (0.07 * m3_52965)); set(c2_52954, NM(135), Value(t118338), SITE(80219)); t118338; });
(void)({ const Value t118339 = c2_52954; invoke(t118339, NM(132), SITE(80220), nullptr, uint32_t(0)); });
for (Walk t118340(listed({Value(0.02), Value(0.2)})); t118340.next();) { Value e_52973 = t118340.now();
{
(void)({ const Value t118341 = c2_52954; ({ const Value t118342[] = {Value((num(x_52966) - (r_52968 * 0.42))), Value((Y_52969 + (r_52968 * num(e_52973))))}; invoke(t118341, NM(139), SITE(80221), t118342, uint32_t(2)); }); });
(void)({ const Value t118343 = c2_52954; ({ const Value t118344[] = {Value((num(x_52966) - (r_52968 * 0.2))), Value((Y_52969 + (r_52968 * (num(e_52973) - 0.14)))), x_52966, Value((Y_52969 + (r_52968 * num(e_52973))))}; invoke(t118343, NM(322), SITE(80222), t118344, uint32_t(4)); }); });
(void)({ const Value t118345 = c2_52954; ({ const Value t118346[] = {add(x_52966, Value((r_52968 * 0.2))), Value((Y_52969 + (r_52968 * num(add(e_52973, Value(0.14)))))), add(x_52966, Value((r_52968 * 0.42))), Value((Y_52969 + (r_52968 * num(e_52973))))}; invoke(t118345, NM(322), SITE(80223), t118346, uint32_t(4)); }); });
}
}
(void)({ const Value t118347 = c2_52954; invoke(t118347, NM(136), SITE(80224), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 49336
Value w8443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_53584 = c[0]; 
(void)({ const Value t119401 = w_53584; set(self, NM(32), t119401, SITE(80963)); t119401; });
(void)({ const Value t119403 = ({ const Value t119402[] = {w_53584}; construct(G.Waters_317, t119402, uint32_t(1)); }); set(self, NM(302), t119403, SITE(80964)); t119403; });
(void)({ const Value t119404 = Value(array()); set(self, NM(295), t119404, SITE(80965)); t119404; });
(void)({ const Value t119405 = get(get(w_53584, NM(62), SITE(80966)), NM(365), SITE(80967)); set(self, NM(344), t119405, SITE(80968)); t119405; });
(void)({ const Value t119408 = ({ const Value t119406 = G.Z3_1380; ({ const Value t119407[] = {Value(function(w8444, "", 0, {}, 2))}; invoke(t119406, NM(41), SITE(80969), t119407, uint32_t(1)); }); }); set(self, NM(573), t119408, SITE(80970)); t119408; });
(void)({ const double t119409 = 0.0; set(self, NM(154), Value(t119409), SITE(80971)); t119409; });
return self;
}
// paddle 54635
Value w8570(const Call& c) { Globals& G = *now_; (void)c;     Value K_54506 = c[0]; Value i_54507 = c[1]; Value T4_54508 = c[2]; 
for (Walk t121675(listed({Value(0.0), Value(1.0)})); t121675.next();) { Value e_54509 = t121675.now();
{
(void)({ const Value t121676 = get(K_54506, NM(99), SITE(82342)); invoke(t121676, NM(54), SITE(82343), nullptr, uint32_t(0)); });
(void)({ const Value t121677 = G.sights2_436; ({ const Value t121678[] = {K_54506, i_54507, ({ Obj* t121679 = object(2); copyInto(t121679, T4_54508); t121679->put(NM(97), Value(function(w8571, "r", 1, {T4_54508, e_54509}, 2))); Value{t121679}; })}; invoke(t121677, NM(2758), SITE(82344), t121678, uint32_t(3)); }); });
(void)({ const Value t121680 = get(K_54506, NM(99), SITE(82345)); invoke(t121680, NM(61), SITE(82346), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// apres 54965
Value w8616(const Call& c) { Globals& G = *now_; (void)c;     Value K_54705 = c[0]; Value i_54706 = c[1]; Value T4_54707 = c[2]; 
Value P14_54708 = f89(K_54705, T4_54707, undefined); Value sd_54709 = get(i_54706, NM(72), SITE(82678));
(void)({ Value t122204 = ({ const Value t122200 = P14_54708; ({ const Value t122201[] = {Value((-19.0))}; invoke(t122200, NM(76), SITE(82679), t122201, uint32_t(1)); }); }); Value t122205 = ({ const Value t122202 = P14_54708; ({ const Value t122203[] = {Value(0.0)}; invoke(t122202, NM(198), SITE(82680), t122203, uint32_t(1)); }); }); Value t122206 = get(P14_54708, NM(191), SITE(82681)); f194(K_54705, t122204, t122205, t122206, made(SHAPE(396), {Value(15.0), Value(1.0), sd_54709, Value(true)})); });
(void)({ const Value t122207 = P14_54708; ({ const Value t122208[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t122207, NM(204), SITE(82682), t122208, uint32_t(5)); }); });
(void)({ const Value t122209 = P14_54708; ({ const Value t122210[] = {(truthy(({ const Value t122211[] = {K_54705}; call(G.snowy_1467, undefined, t122211, uint32_t(1)); })) ? TX(6459) : TX(6460)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t122209, NM(60), SITE(82683), t122210, uint32_t(5)); }); });
(void)({ const Value t122212 = P14_54708; ({ const Value t122213[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t122212, NM(204), SITE(82684), t122213, uint32_t(5)); }); });
(void)({ const Value t122214 = P14_54708; ({ const Value t122215[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED5_1461}; invoke(t122214, NM(203), SITE(82685), t122215, uint32_t(2)); }); });
(void)({ const Value t122216 = P14_54708; ({ const Value t122217[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P14_54708, NM(196), SITE(82686)), Value(1.0)}; invoke(t122216, NM(205), SITE(82687), t122217, uint32_t(3)); }); });
(void)({ const Value t122218 = P14_54708; ({ const Value t122219[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t122218, NM(205), SITE(82688), t122219, uint32_t(3)); }); });
(void)({ const Value t122220 = P14_54708; ({ const Value t122221[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t122220, NM(204), SITE(82689), t122221, uint32_t(5)); }); });
(void)({ const Value t122222 = P14_54708; ({ const Value t122223[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t122222, NM(204), SITE(82690), t122223, uint32_t(5)); }); });
{ double e_54710 = 0.0;
for (; (e_54710 <= 12.0); (e_54710 = (e_54710 + 1.0))) {
(void)({ const Value t122225 = P14_54708; ({ const Value t122226[] = {Value((1.8 + (e_54710 * 1.2))), Value(2.45), Value(2.0), ({ Value t122227 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t122227, Jmod(e_54710, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t122225, NM(217), SITE(82691), t122226, uint32_t(6)); }); });
} }
(void)({ const Value t122228 = P14_54708; ({ const Value t122229[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM3_262, Value(0.42), Value(0.3)}; invoke(t122228, NM(219), SITE(82692), t122229, uint32_t(6)); }); });
(void)({ const Value t122230 = P14_54708; ({ const Value t122231[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM3_262, Value(0.3), Value(0.3)}; invoke(t122230, NM(219), SITE(82693), t122231, uint32_t(6)); }); });
if ((less(get(get(K_54705, NM(91), SITE(82694)), NM(69), SITE(82695)), Value(0.5), 0) && less(get(K_54705, NM(68), SITE(82696)), Value(9.5), 1))) {
{
double busy3_54711 = (truthy(({ const Value t122232[] = {K_54705}; call(G.snowy_1467, undefined, t122232, uint32_t(1)); })) ? ((less(get(K_54705, NM(68), SITE(82697)), Value(14.5), 1) && less(get(K_54705, NM(68), SITE(82698)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_54712 = 0.0;
for (; (e_54712 < busy3_54711); (e_54712 = (e_54712 + 1.0))) {
(void)({ const Value t122234 = K_54705; ({ const Value t122235[] = {Value(({ double t122238 = ({ double t122236 = (num(get(i_54706, NM(81), SITE(82699))) - 2.0); (t122236 + (e_54712 * 1.45)); }); (t122238 + (0.5 * num(({ const Value t122237[] = {sd_54709, Value(e_54712)}; call(G.hash_29, undefined, t122237, uint32_t(2)); })))); })), Value(({ double t122239 = (num(get(i_54706, NM(74), SITE(82700))) - 1.4); (t122239 - (Jmod(e_54712, 3.0) * 0.7)); })), ({ Obj* t122240 = object(7); copyInto(t122240, ({ const Value t122241 = K_54705; ({ const Value t122242[] = {Value(double(i32(num(add(sd_54709, Value((e_54712 * 5.0))))) & i32(4095.0)))}; invoke(t122241, NM(323), SITE(82701), t122242, uint32_t(1)); }); })); t122240->put(NM(85), Value((truthy(double(i32(e_54712) & i32(1.0))) ? 1.0 : (-1.0)))); t122240->put(NM(84), (truthy(({ const Value t122245 = ({ const Value t122243[] = {K_54705}; call(G.snowy_1467, undefined, t122243, uint32_t(1)); }); !truthy(t122245) ? t122245 : Value((std::sin(({ double t122244 = (num(get(K_54705, NM(94), SITE(82702))) * 3.4); (t122244 + (e_54712 * 1.7)); })) > 0.55)); })) ? TX(940) : ((Jmod(e_54712, 4.0) == 2.0) ? TX(847) : TX(48)))); t122240->put(NM(512), TX(1025)); t122240->put(NM(10), (truthy(double(i32(e_54712) & i32(1.0))) ? TX(606) : ({ 0.0; undefined; }))); t122240->put(NM(115), Value((truthy(({ const Value t122246[] = {K_54705}; call(G.snowy_1467, undefined, t122246, uint32_t(1)); })) ? 3.0 : 0.0))); t122240->put(NM(116), ({ Value t122247 = G.CAPS_1463; element(t122247, Jmod(e_54712, 6.0)); })); Value{t122240}; })}; invoke(t122234, NM(96), SITE(82703), t122235, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t122248[] = {K_54705}; call(G.snowy_1467, undefined, t122248, uint32_t(1)); }))) {
(void)({ const Value t122249 = P14_54708; ({ const Value t122250[] = {({ const Value t122251 = global(NM(126), SITE(82704)); ({ const Value t122252[] = {made(SHAPE(9), {Value(16.0)}), Value(function(w8617, "", 2, {}, 2))}; invoke(t122251, NM(127), SITE(82705), t122252, uint32_t(2)); }); }), ({ Value t122253 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t122253, double(i32(num(sd_54709)) & i32(1.0))); }), Value(1.1)}; invoke(t122249, NM(205), SITE(82706), t122250, uint32_t(3)); }); });
}
return undefined;
}
// mat5 55082
Value f8638(Value q2_54807, Value a2_54808, Value css11_54802, Value mixc12_54803, Value K_54800, Value z_54801, Value L2_54804, double dark4_54805) { if (missing(a2_54808)) a2_54808 = Value(1.0); 
return ({ const Value t122369[] = {({ const Value t122370[] = {({ const Value t122371 = K_54800; ({ const Value t122372[] = {z_54801, ({ const Value t122373 = L2_54804; ({ const Value t122374[] = {q2_54807}; invoke(t122373, NM(229), SITE(82760), t122374, uint32_t(1)); }); })}; invoke(t122371, NM(248), SITE(82761), t122372, uint32_t(2)); }); }), get(L2_54804, NM(62), SITE(82762)), Value(dark4_54805)}; call(mixc12_54803, undefined, t122370, uint32_t(3)); }), a2_54808}; call(css11_54802, undefined, t122369, uint32_t(2)); });
}
Value w8638(const Call& c) { (void)c; const Value css11_54802 = c.fn->held_()[0]; const Value mixc12_54803 = c.fn->held_()[1]; const Value K_54800 = c.fn->held_()[2]; const Value z_54801 = c.fn->held_()[3]; const Value L2_54804 = c.fn->held_()[4]; const double dark4_54805 = num(c.fn->held_()[5]); return Value(f8638(c[0], c[1], css11_54802, mixc12_54803, K_54800, z_54801, L2_54804, dark4_54805)); }
// function 55923
Value w8730(const Call& c) { (void)c;     Value a2_55176 = c[0]; 
return listed({listed({a2_55176, Value(0.0)}), listed({a2_55176, Value(1.05)})});
}
// d 57764
Value f8882(Value q2_55966, Value K_55950, Value z_55952) { Globals& G = *now_; 
return ({ const Value t125309 = K_55950; ({ const Value t125310[] = {({ const Value t125311 = K_55950; ({ const Value t125312[] = {({ const Value t125313 = K_55950; ({ const Value t125314[] = {({ const Value t125315 = K_55950; ({ const Value t125316[] = {z_55952, ({ const Value t125317 = get(K_55950, NM(190), SITE(84590)); ({ const Value t125318[] = {({ const Value t125319 = K_55950; ({ const Value t125320[] = {q2_55966}; invoke(t125319, NM(1440), SITE(84591), t125320, uint32_t(1)); }); })}; invoke(t125317, NM(229), SITE(84592), t125318, uint32_t(1)); }); })}; invoke(t125315, NM(248), SITE(84593), t125316, uint32_t(2)); }); }), get(get(K_55950, NM(190), SITE(84594)), NM(62), SITE(84595)), Value((0.3 * num(get(get(K_55950, NM(190), SITE(84596)), NM(179), SITE(84597)))))}; invoke(t125313, NM(189), SITE(84598), t125314, uint32_t(3)); }); }), G.BLACK7_1564, Value(0.02)}; invoke(t125311, NM(189), SITE(84599), t125312, uint32_t(3)); }); })}; invoke(t125309, NM(188), SITE(84600), t125310, uint32_t(1)); }); });
}
// function 58284
Value w8936(const Call& c) { (void)c;   const Value g_56256 = c.fn->held_()[0];  Value q2_56257 = c[0]; Value h4_56258 = c[1]; Value S37_56259 = c[2]; 
return ({ const Value t126091[] = {q2_56257, h4_56258, S37_56259}; call(g_56256, undefined, t126091, uint32_t(3)); });
}
// flat2 58358
Value w8954(const Call& c) { (void)c;     Value r_56329 = c[0]; Value rough_56330 = c[1]; 
return Value(function(w8955, "", 5, {rough_56330, r_56329}, 2));
}
// has4 58398
Value w8961(const Call& c) { (void)c;     Value K_56381 = c[0]; Value k_56382 = c[1]; 
return ({ const Value t126307 = element(({ Value t126305 = get(K_56381, NM(344), SITE(85233)); element(t126305, get(K_56381, NM(345), SITE(85234))); }), k_56382); truthy(t126307) ? t126307 : element(({ Value t126306 = get(K_56381, NM(344), SITE(85235)); element(t126306, get(K_56381, NM(347), SITE(85236))); }), k_56382); });
}
// utah 58442
Value w8974(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56437 = c[0]; 
Value l_56438 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_56439 = 0.0;
for (; (e_56439 <= 16.0); (e_56439 = (e_56439 + 1.0))) {
{
double a2_56440 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_56439 / 16.0)))); double r_56441 = (0.8 + (0.3 * num(({ const Value t126363[] = {s2_56437, Value(e_56439)}; call(G.hash_29, undefined, t126363, uint32_t(2)); }))));
(void)({ const Value t126364 = l_56438; ({ const Value t126365[] = {listed({Value(((std::cos(a2_56440) * 0.42) * r_56441)), Value((0.52 + ((std::sin(a2_56440) * 0.48) * r_56441)))})}; invoke(t126364, NM(5), SITE(85252), t126365, uint32_t(1)); }); });
}
} }
(void)({ const Value t126366 = l_56438; ({ const Value t126367[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t126366, NM(5), SITE(85253), t126367, uint32_t(2)); }); });
return l_56438;
}
// palmtree 58460
Value w8981(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t126380[] = {Value(6.0), G.palmtree_1639}; call(G.set4_1633, undefined, t126380, uint32_t(2)); });
}
// greats 58889
Value w8995(const Call& c) { Globals& G = *now_; (void)c;     Value K_56516 = c[0]; Value t_56517 = c[1]; 
if (truthy(get(t_56517, NM(2776), SITE(85309)))) {
return get(t_56517, NM(2776), SITE(85310));
}
if (!equal(({ const Value t126501[] = {K_56516, t_56517}; call(G.typeOf_1662, undefined, t126501, uint32_t(2)); }), TX(15))) {
return ({ const Value t126502 = Value(array()); set(t_56517, NM(2776), t126502, SITE(85311)); t126502; });
}
Value l_56518 = ({ const Value t126505 = ({ const Value t126503 = G.GREAT_1658; ({ const Value t126504[] = {Value(function(w8996, "", 2, {K_56516, t_56517}, 2))}; invoke(t126503, NM(41), SITE(85312), t126504, uint32_t(1)); }); }); ({ const Value t126506[] = {Value(function(w8997, "", 2, {}, 2))}; invoke(t126505, NM(21), SITE(85313), t126506, uint32_t(1)); }); }); double room7_56519 = ({ double t126508 = (({ Value t126507 = get(t_56517, NM(82), SITE(85314)); (num(t126507) - num(get(t_56517, NM(81), SITE(85315)))); }) - 700.0); (t126508 / num(lengthOf(l_56518, SITE(85316)))); }); Value busy3_56520 = ({ const Value t126509 = get(K_56516, NM(90), SITE(85317)); ({ const Value t126510[] = {get(t_56517, NM(81), SITE(85318)), get(t_56517, NM(82), SITE(85319)), TX(159)}; invoke(t126509, NM(83), SITE(85320), t126510, uint32_t(3)); }); });
return ({ const Value t126515 = ({ const Value t126513 = ({ const Value t126511 = l_56518; ({ const Value t126512[] = {Value(function(w8998, "", 2, {t_56517, Value(room7_56519), busy3_56520}, 2))}; invoke(t126511, NM(41), SITE(85321), t126512, uint32_t(1)); }); }); ({ const Value t126514[] = {Value(function(w8999, "", 3, {busy3_56520}, 2))}; invoke(t126513, NM(4), SITE(85322), t126514, uint32_t(1)); }); }); set(t_56517, NM(2776), t126515, SITE(85323)); t126515; });
}
// BANK4 59759
Value w9053(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56666 = c[0]; Value X_56667 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t126733[] = {sd_56666, Value(1988.0), Value((num(X_56667) / 700.0))}; call(G.noise_30, undefined, t126733, uint32_t(3)); })))));
}
// cars2 60173
Value w9077(const Call& c) { (void)c;     Value K_56731 = c[0]; Value i_56732 = c[1]; Value z_56733 = c[2]; Value l_56734 = c[3]; 
for (Walk t126783(l_56734); t126783.next();) { const Value t126784 = listOf(t126783.now()); Value d_56735 = element(t126784, 0.0); Value k_56736 = element(t126784, 1.0); Value paint4_56737 = element(t126784, 2.0); Value t126785 = element(t126784, 3.0); if (t126785.undef()) t126785 = Value(1.0); Value dir_56738 = t126785; Value t126786 = element(t126784, 4.0); if (t126786.undef()) t126786 = Value(4.7); Value len_56739 = t126786;
(void)({ const Value t126787 = K_56731; ({ const Value t126788[] = {made(SHAPE(415), {k_56736, add(get(i_56732, NM(81), SITE(85516)), d_56735), dir_56738, Value(0.0), len_56739, paint4_56737, Value(0.0), Value(1.0), Value(true)}), z_56733, Value(function(w9078, "", 1, {K_56731, z_56733}, 2))}; invoke(t126787, NM(1442), SITE(85517), t126788, uint32_t(3)); }); });
}
return undefined;
}
// function 60213
Value w9083(const Call& c) { (void)c;     Value p_56785 = c[0]; 
return element(p_56785, 0.0);
}
// function 60538
Value w9119(const Call& c) { (void)c;     Value v_57018 = c[0]; 
return Value((num(v_57018) * 0.93));
}
// fountains 60609
Value w9124(const Call& c) { Globals& G = *now_; (void)c;     Value K_57048 = c[0]; Value i_57049 = c[1]; Value T4_57050 = c[2]; 
Value P14_57051 = ({ const Value t127604[] = {K_57048, T4_57050}; call(G.kit3_1717, undefined, t127604, uint32_t(2)); }); Value c2_57052 = get(K_57048, NM(99), SITE(85981)); Value d_57053 = get(get(K_57048, NM(190), SITE(85982)), NM(179), SITE(85983)); Value t_57054 = get(K_57048, NM(94), SITE(85984)); double on13_57055 = (0.35 + (0.65 * num(({ const Value t127605[] = {Value(std::sin(num(({ double t127606 = (num(t_57054) * 0.05); add(Value(t127606), get(i_57049, NM(72), SITE(85985))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_28, undefined, t127605, uint32_t(3)); }))));
(void)({ const Value t127607 = P14_57051; ({ const Value t127608[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t127607, NM(204), SITE(85986), t127608, uint32_t(5)); }); });
(void)({ const Value t127609 = P14_57051; ({ const Value t127610[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t127611 = K_57048; ({ const Value t127612[] = {({ const Value t127613 = K_57048; ({ const Value t127614[] = {get(get(K_57048, NM(190), SITE(85987)), NM(238), SITE(85988)), get(get(K_57048, NM(190), SITE(85989)), NM(62), SITE(85990)), Value(0.5)}; invoke(t127613, NM(189), SITE(85991), t127614, uint32_t(3)); }); })}; invoke(t127611, NM(188), SITE(85992), t127612, uint32_t(1)); }); }), Value(false)}; invoke(t127609, NM(203), SITE(85993), t127610, uint32_t(3)); }); });
Value water5_57056 = ({ const Value t127615 = K_57048; ({ const Value t127616[] = {get(get(K_57048, NM(190), SITE(85994)), NM(62), SITE(85995)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K_57048, NM(190), SITE(85996)), NM(223), SITE(85997))))))}; invoke(t127615, NM(189), SITE(85998), t127616, uint32_t(3)); }); }); Value l_57057 = Value(array()); Value g_57058 = Value(array());
{ double e_57061 = 0.0;
for (; (e_57061 < 26.0); (e_57061 = (e_57061 + 1.0))) {
{
double a2_57062 = ((-38.0) + (e_57061 * 3.04)); double h4_57063 = f9125(e_57061, on13_57055, t_57054); double lean5_57064 = (2.4 * std::sin(({ double t127618 = (num(t_57054) * 0.5); (t127618 + (e_57061 * 0.3)); })));
(void)({ const Value t127619 = l_57057; ({ const Value t127620[] = {listed({listed({Value(a2_57062), Value(0.9)}), listed({Value((a2_57062 + (lean5_57064 * 0.4))), Value((h4_57063 * 0.7))}), listed({Value((a2_57062 + lean5_57064)), Value(h4_57063)})})}; invoke(t127619, NM(5), SITE(85999), t127620, uint32_t(1)); }); });
(void)({ const Value t127621 = g_57058; ({ const Value t127622[] = {listed({Value((a2_57062 + lean5_57064)), Value(h4_57063), Value(e_57061)})}; invoke(t127621, NM(5), SITE(86000), t127622, uint32_t(1)); }); });
}
} }
(void)({ const Value t127623 = P14_57051; ({ const Value t127624[] = {l_57057, ({ const Value t127625 = K_57048; ({ const Value t127626[] = {water5_57056, Value(0.22)}; invoke(t127625, NM(188), SITE(86001), t127626, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P14_57051, NM(191), SITE(86002))))))}; invoke(t127623, NM(205), SITE(86003), t127624, uint32_t(3)); }); });
(void)({ const Value t127627 = P14_57051; ({ const Value t127628[] = {l_57057, ({ const Value t127629 = K_57048; ({ const Value t127630[] = {water5_57056, Value(0.5)}; invoke(t127629, NM(188), SITE(86004), t127630, uint32_t(2)); }); }), Value(1.4)}; invoke(t127627, NM(205), SITE(86005), t127628, uint32_t(3)); }); });
for (Walk t127631(g_57058); t127631.next();) { const Value t127632 = listOf(t127631.now()); Value a2_57065 = element(t127632, 0.0); Value h4_57066 = element(t127632, 1.0); Value e_57067 = element(t127632, 2.0);
(void)({ Value t127638 = ({ const Value t127633 = P14_57051; ({ const Value t127634[] = {a2_57065}; invoke(t127633, NM(76), SITE(86006), t127634, uint32_t(1)); }); }); Value t127639 = ({ const Value t127635 = P14_57051; ({ const Value t127636[] = {h4_57066}; invoke(t127635, NM(198), SITE(86007), t127636, uint32_t(1)); }); }); f52(c2_57052, t127638, t127639, ({ double t127637 = (0.7 + (num(h4_57066) * 0.07)); (t127637 * num(get(P14_57051, NM(191), SITE(86008)))); }), water5_57056, Value(0.3), e_57067); });
}
if (less(d_57053, Value(0.02), 1)) {
{ double e_57068 = 0.0;
for (; (e_57068 < 6.0); (e_57068 = (e_57068 + 1.0))) {
(void)({ const Value t127641 = P14_57051; ({ const Value t127642[] = {Value(((-32.0) + (e_57068 * 13.0))), Value(4.0), Value(11.0), ({ const Value t127643[] = {K_57048, Value((e_57068 + 1.0)), Value(15.0)}; call(G.hue_1652, undefined, t127643, uint32_t(3)); }), Value(0.3)}; invoke(t127641, NM(219), SITE(86009), t127642, uint32_t(5)); }); });
} }
}
(void)({ const Value t127644[] = {K_57048, i_57049, Value((num(get(i_57049, NM(74), SITE(86010))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(175), {Value(1.0), TX(607)})}), listed({Value((-12.0)), made(SHAPE(171), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(171), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(2), {TX(940), Value(1.0)})}), listed({Value(16.0), made(SHAPE(171), {Value((-1.0))})})})}; call(G.people3_1723, undefined, t127644, uint32_t(4)); });
return undefined;
}
// function 60868
Value w9145(const Call& c) { (void)c;   const double a2_57194 = num(c.fn->held_()[0]);  Value b_57195 = c[0]; 
return listed({listed({add(Value(a2_57194), b_57195), Value(0.4)}), listed({add(Value(a2_57194), b_57195), Value(4.0)})});
}
// y 61302
double f9183(double u_57450) { 
return ((-40.0) + (250.0 * u_57450));
}
// stargazers 61817
Value w9249(const Call& c) { Globals& G = *now_; (void)c;     Value K_57812 = c[0]; Value q2_57813 = c[1]; Value T4_57814 = c[2]; 
Value P14_57815 = f89(K_57812, T4_57814, undefined);
if ((less(get(get(K_57812, NM(91), SITE(87331)), NM(69), SITE(87332)), Value(0.1), 1) || less(get(get(K_57812, NM(190), SITE(87333)), NM(321), SITE(87334)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t129731(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t129731.next();) { const Value t129732 = listOf(t129731.now()); Value a2_57816 = element(t129732, 0.0); Value d_57817 = element(t129732, 1.0);
{
(void)({ const Value t129733 = P14_57815; ({ const Value t129734[] = {listed({listed({listed({Value((num(a2_57816) - 0.5)), Value(0.0)}), listed({a2_57816, Value(1.1)}), listed({add(a2_57816, Value(0.5)), Value(0.0)})}), listed({listed({a2_57816, Value(1.1)}), listed({a2_57816, Value(0.1)})})}), get(P14_57815, NM(196), SITE(87335)), Value(1.0)}; invoke(t129733, NM(205), SITE(87336), t129734, uint32_t(3)); }); });
(void)({ const Value t129735 = P14_57815; ({ const Value t129736[] = {Value((num(a2_57816) - (0.5 * num(d_57817)))), Value(0.95), add(a2_57816, Value((0.7 * num(d_57817)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t129735, NM(206), SITE(87337), t129736, uint32_t(6)); }); });
(void)({ const Value t129737[] = {K_57812, q2_57813, Value((num(a2_57816) - (1.1 * num(d_57817)))), made(SHAPE(1505), {d_57817, TX(608), Value(3.0)}), Value((less(a2_57816, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one4_1743, undefined, t129737, uint32_t(5)); });
}
}
(void)({ const Value t129738 = P14_57815; ({ const Value t129739[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t129738, NM(217), SITE(87338), t129739, uint32_t(5)); }); });
(void)({ const Value t129740[] = {K_57812, q2_57813, Value(0.4), made(SHAPE(1490), {TX(847), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one4_1743, undefined, t129740, uint32_t(5)); });
(void)({ const Value t129741[] = {K_57812, q2_57813, Value(7.6), TX(1915), Value(4.8), ({ Value t129742 = G.PAINT2_1747; element(t129742, Jmod(std::fabs(num(get(q2_57813, NM(78), SITE(87339)))), 7.0)); }), Value((-1.0))}; call(G.lying_1748, undefined, t129741, uint32_t(7)); });
return undefined;
}
// bouldering 61855
Value w9252(const Call& c) { Globals& G = *now_; (void)c;     Value K_57838 = c[0]; Value q2_57839 = c[1]; Value T4_57840 = c[2]; 
Value P14_57841 = f89(K_57838, T4_57840, undefined);
(void)({ const Value t129810[] = {P14_57841, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_57839, NM(78), SITE(87384))}; call(G.rockOf_1754, undefined, t129810, uint32_t(6)); });
(void)({ const Value t129811 = P14_57841; ({ const Value t129812[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t129811, NM(204), SITE(87385), t129812, uint32_t(5)); }); });
double u_57842 = (0.5 - (0.5 * std::cos(num(({ double t129813 = (num(get(K_57838, NM(94), SITE(87386))) * 0.25); add(Value(t129813), get(q2_57839, NM(78), SITE(87387))); }))))); double b_57843 = (0.4 + (2.0 * u_57842));
(void)({ const Value t129814[] = {K_57838, get(q2_57839, NM(74), SITE(87388)), ({ const Value t129815 = P14_57841; ({ const Value t129816[] = {Value(((-2.9) + (0.1 * std::fabs((b_57843 - 1.2)))))}; invoke(t129815, NM(76), SITE(87389), t129816, uint32_t(1)); }); }), ({ const Value t129817 = P14_57841; ({ const Value t129818[] = {Value((b_57843 - 0.2))}; invoke(t129817, NM(198), SITE(87390), t129818, uint32_t(1)); }); }), Value(((num(get(q2_57839, NM(78), SITE(87391))) * 3.0) + 7.0)), made(SHAPE(1506), {Value(1.0), TX(7016), TX(7017), made(SHAPE(1240), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K_57838, NM(94), SITE(87392))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_1744, undefined, t129814, uint32_t(6)); });
(void)({ const Value t129819[] = {K_57838, q2_57839, Value((-4.6)), made(SHAPE(2), {TX(940), Value(1.0)})}; call(G.one4_1743, undefined, t129819, uint32_t(4)); });
(void)({ const Value t129820[] = {K_57838, q2_57839, Value(3.8), made(SHAPE(2), {TX(847), Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t129820, uint32_t(5)); });
return undefined;
}
// horses 62771
Value w9357(const Call& c) { (void)c;     Value K_58407 = c[0]; Value q2_58408 = c[1]; 
(void)({ const Value t131177 = K_58407; ({ const Value t131178[] = {q2_58408, TX(958), made(SHAPE(1126), {Value(5.0), Value(18.0)})}; invoke(t131177, NM(1419), SITE(88208), t131178, uint32_t(3)); }); });
return undefined;
}
// oldtractors 62809
Value w9361(const Call& c) { Globals& G = *now_; (void)c;     Value K_58434 = c[0]; Value q2_58435 = c[1]; Value T4_58436 = c[2]; 
Value g_58437 = ({ const Value t131274[] = {K_58434, Value(110.0), Value(3.4), Value((num(({ const Value t131275 = T4_58436; ({ const Value t131276[] = {Value(1.0)}; invoke(t131275, NM(97), SITE(88277), t131276, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t131274, uint32_t(4)); }); Value d_58438 = ({ const Value t131277 = get(g_58437, NM(85), SITE(88278)); truthy(t131277) ? t131277 : Value(1.0); });
{ double e_58439 = 0.0;
for (; (e_58439 < 4.0); (e_58439 = (e_58439 + 1.0))) {
{
double X_58440 = ({ Value t131280 = ({ Value t131279 = get(q2_58435, NM(81), SITE(88279)); add(t131279, get(g_58437, NM(0), SITE(88280))); }); (num(t131280) - ((num(d_58438) * e_58439) * 5.4)); }); const Value t131283 = listOf(({ const Value t131281 = T4_58436; ({ const Value t131282[] = {Value(X_58440)}; invoke(t131281, NM(6), SITE(88281), t131282, uint32_t(1)); }); })); Value x_58441 = element(t131283, 0.0); Value y_58442 = element(t131283, 1.0);
(void)({ const Value t131284 = G.small3_1758; ({ const Value t131285[] = {K_58434, ({ Obj* t131286 = object(2); copyInto(t131286, q2_58435); t131286->put(NM(78), ({ Value t131287 = get(q2_58435, NM(78), SITE(88282)); add(t131287, Value(e_58439)); })); Value{t131286}; }), ({ Obj* t131288 = object(4); copyInto(t131288, T4_58436); t131288->put(NM(0), x_58441); t131288->put(NM(33), y_58442); t131288->put(NM(97), Value(function(w9362, "r", 0, {d_58438}, 2))); Value{t131288}; })}; invoke(t131284, NM(2800), SITE(88283), t131285, uint32_t(3)); }); });
(void)({ const Value t131289 = get(K_58434, NM(99), SITE(88284)); invoke(t131289, NM(54), SITE(88285), nullptr, uint32_t(0)); });
(void)({ const Value t131290 = get(K_58434, NM(99), SITE(88286)); ({ const Value t131291[] = {Value(0.0), Value(((-0.72) * num(get(T4_58436, NM(191), SITE(88287)))))}; invoke(t131290, NM(153), SITE(88288), t131291, uint32_t(2)); }); });
(void)({ const Value t131292 = K_58434; ({ const Value t131293[] = {Value((X_58440 - (0.72 * num(d_58438)))), get(q2_58435, NM(74), SITE(88289)), ({ Obj* t131294 = object(5); copyInto(t131294, ({ const Value t131295 = K_58434; ({ const Value t131296[] = {({ Value t131297 = get(q2_58435, NM(78), SITE(88290)); add(t131297, Value(e_58439)); })}; invoke(t131295, NM(323), SITE(88291), t131296, uint32_t(1)); }); })); t131294->put(NM(84), TX(847)); t131294->put(NM(85), d_58438); t131294->put(NM(115), Value(2.0)); t131294->put(NM(107), Value(0.96)); Value{t131294}; })}; invoke(t131292, NM(96), SITE(88292), t131293, uint32_t(3)); }); });
(void)({ const Value t131298 = get(K_58434, NM(99), SITE(88293)); invoke(t131298, NM(61), SITE(88294), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// big3 63295
Value f9406(Value t_58749, double a2_58750, double b_58751, double h4_58752, Value q2_58753, double on13_58754, double tilt2_58755, Value K_58742, Value P14_58745, Value d_58746) { Globals& G = *now_; if (missing(tilt2_58755)) tilt2_58755 = 0.0; 
Value c2_58756 = get(K_58742, NM(99), SITE(88809));
(void)({ const Value t132164 = c2_58756; invoke(t132164, NM(54), SITE(88810), nullptr, uint32_t(0)); });
(void)({ const Value t132165 = c2_58756; ({ const Value t132166[] = {({ const Value t132167 = P14_58745; ({ const Value t132168[] = {Value(a2_58750)}; invoke(t132167, NM(76), SITE(88811), t132168, uint32_t(1)); }); }), ({ const Value t132169 = P14_58745; ({ const Value t132170[] = {Value(b_58751)}; invoke(t132169, NM(198), SITE(88812), t132170, uint32_t(1)); }); })}; invoke(t132165, NM(153), SITE(88813), t132166, uint32_t(2)); }); });
(void)({ const Value t132171 = c2_58756; ({ const Value t132172[] = {Value(tilt2_58755)}; invoke(t132171, NM(526), SITE(88814), t132172, uint32_t(1)); }); });
(void)({ const Value t132175 = ({ const Value t132173 = K_58742; ({ const Value t132174[] = {Value((h4_58752 * num(get(P14_58745, NM(191), SITE(88815))))), Value(700.0)}; invoke(t132173, NM(247), SITE(88816), t132174, uint32_t(2)); }); }); set(c2_58756, NM(48), t132175, SITE(88817)); t132175; });
(void)({ const Value t132176 = TX(34); set(c2_58756, NM(52), t132176, SITE(88818)); t132176; });
(void)({ const Value t132177 = TX(70); set(c2_58756, NM(129), t132177, SITE(88819)); t132177; });
(void)({ const Value t132180 = ({ const Value t132178 = P14_58745; ({ const Value t132179[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t132178, NM(199), SITE(88820), t132179, uint32_t(1)); }); }); set(c2_58756, NM(131), t132180, SITE(88821)); t132180; });
(void)({ const double t132181 = Jmax(2.0, (0.3 * num(get(P14_58745, NM(191), SITE(88822))))); set(c2_58756, NM(135), Value(t132181), SITE(88823)); t132181; });
(void)({ const Value t132182 = c2_58756; ({ const Value t132183[] = {t_58749, Value(0.0), Value(0.0)}; invoke(t132182, NM(1666), SITE(88824), t132183, uint32_t(3)); }); });
(void)({ const Value t132192 = ({ const Value t132184 = K_58742; ({ const Value t132185[] = {({ const Value t132186 = K_58742; ({ const Value t132187[] = {({ const Value t132188 = get(K_58742, NM(190), SITE(88825)); ({ const Value t132189[] = {q2_58753}; invoke(t132188, NM(229), SITE(88826), t132189, uint32_t(1)); }); }), ({ const Value t132190 = K_58742; ({ const Value t132191[] = {q2_58753, G.WHITE2_261, Value(0.4)}; invoke(t132190, NM(189), SITE(88827), t132191, uint32_t(3)); }); }), Value((num(d_58746) * on13_58754))}; invoke(t132186, NM(189), SITE(88828), t132187, uint32_t(3)); }); })}; invoke(t132184, NM(188), SITE(88829), t132185, uint32_t(1)); }); }); set(c2_58756, NM(49), t132192, SITE(88830)); t132192; });
(void)({ const Value t132193 = c2_58756; ({ const Value t132194[] = {t_58749, Value(0.0), Value(0.0)}; invoke(t132193, NM(53), SITE(88831), t132194, uint32_t(3)); }); });
(void)({ const Value t132195 = c2_58756; invoke(t132195, NM(61), SITE(88832), nullptr, uint32_t(0)); });
if (truthy(on13_58754)) {
(void)({ const Value t132196 = P14_58745; ({ const Value t132197[] = {Value(a2_58750), Value((b_58751 + (h4_58752 * 0.4))), Value((h4_58752 * 1.4)), q2_58753, Value(0.3)}; invoke(t132196, NM(219), SITE(88833), t132197, uint32_t(5)); }); });
}
return undefined;
}
// h4 64379
Value f9484(Value n3_59175, Value s2_59170) { Globals& G = *now_; 
return ({ const Value t132885[] = {s2_59170, n3_59175}; call(G.hash_29, undefined, t132885, uint32_t(2)); });
}
// function 64800
Value w9560(const Call& c) { (void)c;   const Value T4_59406 = c.fn->held_()[0]; const Value K_59404 = c.fn->held_()[1]; const Value q2_59405 = c.fn->held_()[2]; const Value P14_59407 = c.fn->held_()[3];  const Value t133231 = listOf(c[0]); Value a2_59410 = element(t133231, 0.0); Value b_59411 = element(t133231, 1.0); Value j_59412 = c[1]; 
return ({ const bool t133239 = less(({ const Value t133232 = T4_59406; ({ const Value t133233[] = {add(Value(9.0), j_59412)}; invoke(t133232, NM(97), SITE(89343), t133233, uint32_t(1)); }); }), Value(0.85), 0); !t133239 ? Value(t133239) : ({ const Value t133234 = K_59404; ({ const Value t133235[] = {TX(7173), add(get(q2_59405, NM(81), SITE(89344)), a2_59410), get(q2_59405, NM(74), SITE(89345)), made(SHAPE(1576), {Value((truthy(double(i32(num(j_59412)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t133236 = P14_59407; ({ const Value t133237[] = {b_59411}; invoke(t133236, NM(198), SITE(89346), t133237, uint32_t(1)); }); }), Value(((std::sin(({ double t133238 = (num(get(K_59404, NM(94), SITE(89347))) * 0.5); (t133238 + (num(j_59412) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t133234, NM(914), SITE(89348), t133235, uint32_t(4)); }); }); });
}
// bakkie 65090
Value w9611(const Call& c) { Globals& G = *now_; (void)c;     Value K_59651 = c[0]; Value q2_59652 = c[1]; Value T4_59653 = c[2]; 
(void)({ const Value t133897[] = {K_59651, q2_59652, made(SHAPE(1593), {TX(1270), get(q2_59652, NM(81), SITE(89750)), Value((less(({ const Value t133898 = T4_59653; ({ const Value t133899[] = {Value(1.0)}; invoke(t133898, NM(97), SITE(89751), t133899, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t133902 = listed({TX(344), TX(7200), TX(7201)}); element(t133902, double(i32((num(({ const Value t133900 = T4_59653; ({ const Value t133901[] = {Value(2.0)}; invoke(t133900, NM(97), SITE(89752), t133901, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t133905 = listed({TX(6566), TX(7202), TX(3355)}); element(t133905, double(i32((num(({ const Value t133903 = T4_59653; ({ const Value t133904[] = {Value(3.0)}; invoke(t133903, NM(97), SITE(89753), t133904, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_1850, undefined, t133897, uint32_t(3)); });
(void)({ const Value t133906 = K_59651; ({ const Value t133907[] = {add(get(q2_59652, NM(81), SITE(89754)), Value(3.4)), get(q2_59652, NM(74), SITE(89755)), ({ Obj* t133908 = object(3); copyInto(t133908, ({ const Value t133909 = K_59651; ({ const Value t133910[] = {get(q2_59652, NM(78), SITE(89756))}; invoke(t133909, NM(323), SITE(89757), t133910, uint32_t(1)); }); })); t133908->put(NM(115), Value(2.0)); t133908->put(NM(116), TX(7203)); Value{t133908}; })}; invoke(t133906, NM(96), SITE(89758), t133907, uint32_t(3)); }); });
return undefined;
}
// function 65477
Value w9658(const Call& c) { (void)c;   const Value T4_59908 = c.fn->held_()[0]; const Value K_59906 = c.fn->held_()[1]; const Value i_59907 = c.fn->held_()[2];   
return f9656(listed({listed({TX(7178), Value((-20.0)), Value(1.0)}), listed({TX(7178), Value((-15.0)), Value(1.0)}), listed({TX(1022), Value(20.0), Value((-1.0))}), listed({TX(1078), Value(32.0), Value((-1.0))})}), T4_59908, K_59906, i_59907);
}
// r 67177
Value w9826(const Call& c) { Globals& G = *now_; (void)c;   const Value i_60640 = c.fn->held_()[0]; Box* e_60651 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_60652 = c[0]; 
return ({ const Value t137026[] = {get(i_60640, NM(72), SITE(91797)), n3_60652, e_60651->v}; call(G.hash_29, undefined, t137026, uint32_t(3)); });
}
// bamboo 67440
Value w9864(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60847 = c[0]; 
Value m3_60848 = Value(array());
{ double i_60850 = 0.0;
for (; (i_60850 < 9.0); (i_60850 = (i_60850 + 1.0))) {
{
double u_60851 = (((i_60850 / 8.0) * 2.0) - 1.0); double a2_60852 = ((u_60851 * 0.34) + (0.1 * (num(({ const Value t137359[] = {s2_60847, Value(i_60850)}; call(G.hash_29, undefined, t137359, uint32_t(2)); })) - 0.5))); double L2_60853 = (0.78 + (0.22 * num(({ const Value t137360[] = {s2_60847, Value(i_60850), Value(2.0)}; call(G.hash_29, undefined, t137360, uint32_t(3)); })))); double x12_60854 = ((std::sin(a2_60852) * L2_60853) * 0.7); double y12_60855 = ((std::cos(a2_60852) * L2_60853) * 0.78); double x2_60856 = ((x12_60854 + (u_60851 * 0.17)) + (0.06 * (num(({ const Value t137361[] = {s2_60847, Value(i_60850), Value(5.0)}; call(G.hash_29, undefined, t137361, uint32_t(3)); })) - 0.5))); double y2_60857 = (y12_60855 + 0.1);
(void)({ const Value t137362 = m3_60848; ({ const Value t137363[] = {({ const Value t137364[] = {Value((u_60851 * 0.06)), Value(0.0), Value(x12_60854), Value(y12_60855), Value(0.008), Value(0.006)}; call(G.stick3_1927, undefined, t137364, uint32_t(6)); }), ({ const Value t137365[] = {Value(x12_60854), Value(y12_60855), Value(x2_60856), Value(y2_60857), Value(0.006), Value(0.003)}; call(G.stick3_1927, undefined, t137365, uint32_t(6)); })}; invoke(t137362, NM(5), SITE(91982), t137363, uint32_t(2)); }); });
{ double e_60858 = 0.0;
for (; (e_60858 < 4.0); (e_60858 = (e_60858 + 1.0))) {
{
double v_60859 = (0.45 + (0.18 * e_60858)); Value px3_60860 = ({ const Value t137367[] = {Value((u_60851 * 0.06)), Value(x12_60854), Value(v_60859)}; call(G.mix_26, undefined, t137367, uint32_t(3)); }); double py2_60861 = (y12_60855 * v_60859);
(void)({ const Value t137368 = m3_60848; ({ const Value t137369[] = {({ const Value t137370[] = {Value(({ double t137372 = ({ double t137371 = (num(s2_60847) * 9.0); (t137371 + (i_60850 * 5.0)); }); (t137372 + e_60858); })), add(px3_60860, Value((0.06 * (num(({ const Value t137373[] = {s2_60847, Value(i_60850), Value((e_60858 + 9.0))}; call(G.hash_29, undefined, t137373, uint32_t(3)); })) - 0.5)))), Value((py2_60861 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_1930, undefined, t137370, uint32_t(7)); })}; invoke(t137368, NM(5), SITE(91983), t137369, uint32_t(1)); }); });
}
} }
(void)({ const Value t137374 = m3_60848; ({ const Value t137375[] = {({ const Value t137376[] = {Value(({ double t137377 = (num(s2_60847) * 7.0); (t137377 + i_60850); })), Value((x2_60856 * 0.95)), Value((y2_60857 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_1930, undefined, t137376, uint32_t(7)); })}; invoke(t137374, NM(5), SITE(91984), t137375, uint32_t(1)); }); });
}
} }
Value g_60849 = ({ const Value t137378[] = {m3_60848}; call(G.many3_1926, undefined, t137378, uint32_t(1)); });
(void)({ const double t137379 = 14.0; set(g_60849, NM(1392), Value(t137379), SITE(91985)); t137379; });
(void)({ const Value t137380 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_60849, NM(305), t137380, SITE(91986)); t137380; });
return g_60849;
}
// function 67518
Value w9871(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_60900 = c.fn->held_()[0];  Value s2_60901 = c[0]; 
Value g_60902 = ({ const Value t137457[] = {s2_60901}; call(f3_60900, undefined, t137457, uint32_t(1)); });
(void)(G.FINE_1928 = 0.0);
(void)({ const Value t137459 = ({ const Value t137458[] = {s2_60901}; call(f3_60900, undefined, t137458, uint32_t(1)); }); set(g_60902, NM(523), t137459, SITE(92005)); t137459; });
(void)(G.FINE_1928 = 1.0);
return g_60902;
}
// function 71199
Value w10084(const Call& c) { (void)c;     const Value t142512 = listOf(c[0]); Value x_62597 = element(t142512, 0.0); Value b_62598 = element(t142512, 1.0); 
return listed({x_62597, Value(Jmax((-0.2), num(b_62598)))});
}
// flats 71681
Value w10133(const Call& c) { Globals& G = *now_; (void)c;     Value X_62954 = c[0]; Value z_62955 = c[1]; Value base9_62956 = c[2]; Value k_62957 = c[3]; Value sd_62958 = c[4]; 
Value n3_62959 = ({ const Value t143373[] = {sd_62958, k_62957, X_62954, z_62955}; call(G.roll_2031, undefined, t143373, uint32_t(4)); }); double off3_62960 = Jmax(0.0, (num(z_62955) - 45.0));
return ({ Value t143378 = add(base9_62956, Value(((num(({ const Value t143374[] = {Value(off3_62960), Value(10.0), Value(200.0)}; call(G.ease_28, undefined, t143374, uint32_t(3)); })) * 1.1) * num(n3_62959)))); add(t143378, Value((less(z_62955, Value(5000.0), 1) ? ({ double t143377 = (less(z_62955, Value(20000.0), 1) ? 190.0 : 80.0); (t143377 * num(({ const Value t143375[] = {({ const Value t143376[] = {sd_62958, add(k_62957, Value(160.0)), Value((num(X_62954) / 16000.0))}; call(G.noise_30, undefined, t143376, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_28, undefined, t143375, uint32_t(3)); }))); }) : 0.0))); });
}
// function 73035
Value w10239(const Call& c) { Globals& G = *now_; (void)c;   const Value b_63701 = c.fn->held_()[0]; const Value t_63702 = c.fn->held_()[1];  Value q2_63703 = c[0]; Value i_63704 = c[1]; 
return ({ const Value t145608[] = {q2_63703, element(b_63701, i_63704), t_63702}; call(G.mix_26, undefined, t145608, uint32_t(3)); });
}
// species 73642
Value w10282(const Call& c) { (void)c;     Value r_63837 = c[0]; 
return (less(r_63837, Value(0.74), 0) ? listed({TX(1568), Value(0.4), Value(0.9)}) : (less(r_63837, Value(0.84), 0) ? listed({TX(1829), Value(4.0), Value(8.0)}) : (less(r_63837, Value(0.92), 0) ? listed({TX(7239), Value(3.0), Value(6.0)}) : listed({TX(95), Value(0.5), Value(1.8)}))));
}
// snowline 74221
Value w10300(const Call& c) { Globals& G = *now_; (void)c;     Value d_63857 = c[0]; 
return Value(((less(d_63857, Value(150.0), 1) && less(d_63857, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t145744[] = {Value(std::fabs((num(d_63857) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_28, undefined, t145744, uint32_t(3)); })))) : 9000.0));
}
// bikes 74568
Value w10341(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63971 = c[0]; 
const Value t146138 = S37_63971; needObject(t146138); Value K_63972 = get(t146138, NM(956), SITE(97390)); Value r_63973 = get(t146138, NM(97), SITE(97391)); double n3_63974 = (3.0 + double(i32((num(({ const Value t146139[] = {Value(1.0)}; call(r_63973, undefined, t146139, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_63975 = 0.0;
for (; (e_63975 < (n3_63974 + 1.0)); (e_63975 = (e_63975 + 1.0))) {
(void)({ const Value t146141[] = {({ const Value t146142[] = {K_63972, ({ const Value t146143 = K_63972; ({ const Value t146144[] = {({ Value t146145 = get(S37_63971, NM(76), SITE(97392)); add(t146145, Value(((e_63975 - (n3_63974 / 2.0)) * 0.86))); }), get(S37_63971, NM(74), SITE(97393))}; invoke(t146143, NM(260), SITE(97394), t146144, uint32_t(2)); }); }), ({ const Value t146146 = K_63972; ({ const Value t146147[] = {({ const Value t146148 = get(K_63972, NM(90), SITE(97395)); ({ const Value t146149[] = {get(S37_63971, NM(76), SITE(97396))}; invoke(t146148, NM(338), SITE(97397), t146149, uint32_t(1)); }); }), get(S37_63971, NM(74), SITE(97398))}; invoke(t146146, NM(261), SITE(97399), t146147, uint32_t(2)); }); }), Value(({ Value t146151 = get(K_63972, NM(154), SITE(97400)); (num(t146151) / num(({ Value t146150 = get(S37_63971, NM(74), SITE(97401)); add(t146150, get(K_63972, NM(249), SITE(97402))); }))); })), get(S37_63971, NM(196), SITE(97403))}; call(G.pen4_1916, undefined, t146142, uint32_t(5)); }), Value(double(i32(({ double t146152 = (num(get(S37_63971, NM(78), SITE(97404))) * 3.0); (t146152 + e_63975); })) & i32(1023.0))), get(S37_63971, NM(197), SITE(97405))}; call(G.rear_1972, undefined, t146141, uint32_t(3)); });
} }
(void)({ const Value t146153 = S37_63971; ({ const Value t146154[] = {Value(function(w10342, "", 0, {S37_63971}, 2))}; invoke(t146153, NM(1003), SITE(97406), t146154, uint32_t(1)); }); });
return undefined;
}
// ranch 76906
Value w10522(const Call& c) { Globals& G = *now_; (void)c;     Value K_64879 = c[0]; Value i_64880 = c[1]; Value T4_64881 = c[2]; 
const Value t148554 = T4_64881; needObject(t148554); Value r_64882 = get(t148554, NM(97), SITE(98786)); Value P14_64883 = ({ const Value t148555[] = {K_64879, i_64880, T4_64881}; call(G.begin_2153, undefined, t148555, uint32_t(3)); }); Value q2_64884 = ({ const Value t148556 = T4_64881; ({ const Value t148557[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t148556, NM(197), SITE(98787), t148557, uint32_t(1)); }); });
(void)({ const Value t148558 = P14_64883; ({ const Value t148559[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t148560 = T4_64881; ({ const Value t148561[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t148560, NM(197), SITE(98788), t148561, uint32_t(1)); }); })}; invoke(t148558, NM(204), SITE(98789), t148559, uint32_t(5)); }); });
(void)({ const Value t148562 = P14_64883; ({ const Value t148563[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t148564 = T4_64881; ({ const Value t148565[] = {element(G.TIN3_2151, 1.0)}; invoke(t148564, NM(197), SITE(98790), t148565, uint32_t(1)); }); })}; invoke(t148562, NM(203), SITE(98791), t148563, uint32_t(2)); }); });
(void)({ const Value t148566 = P14_64883; ({ const Value t148567[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t148568 = T4_64881; ({ const Value t148569[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t148568, NM(197), SITE(98792), t148569, uint32_t(1)); }); })}; invoke(t148566, NM(204), SITE(98793), t148567, uint32_t(5)); }); });
(void)({ const Value t148570 = P14_64883; ({ const Value t148571[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_64884, Value(1.0)}; invoke(t148570, NM(205), SITE(98794), t148571, uint32_t(3)); }); });
(void)({ const Value t148572 = P14_64883; ({ const Value t148573[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_64884}; invoke(t148572, NM(204), SITE(98795), t148573, uint32_t(5)); }); });
(void)({ const Value t148574 = P14_64883; ({ const Value t148575[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t148576 = T4_64881; ({ const Value t148577[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t148576, NM(197), SITE(98796), t148577, uint32_t(1)); }); })}; invoke(t148574, NM(203), SITE(98797), t148575, uint32_t(2)); }); });
(void)({ const Value t148578 = P14_64883; ({ const Value t148579[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t148580[] = {K_64879, ({ const Value t148581[] = {Value(1.0)}; call(r_64882, undefined, t148581, uint32_t(1)); })}; call(G.pane3_1915, undefined, t148580, uint32_t(2)); })}; invoke(t148578, NM(204), SITE(98798), t148579, uint32_t(5)); }); });
(void)({ const Value t148582 = P14_64883; ({ const Value t148583[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t148584[] = {K_64879, ({ const Value t148585[] = {Value(2.0)}; call(r_64882, undefined, t148585, uint32_t(1)); })}; call(G.pane3_1915, undefined, t148584, uint32_t(2)); })}; invoke(t148582, NM(204), SITE(98799), t148583, uint32_t(5)); }); });
(void)({ const Value t148586 = P14_64883; ({ const Value t148587[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t148588 = T4_64881; ({ const Value t148589[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t148588, NM(197), SITE(98800), t148589, uint32_t(1)); }); })}; invoke(t148586, NM(204), SITE(98801), t148587, uint32_t(5)); }); });
Value l_64885 = Value(array());
{ double x_64886 = (-34.0);
for (; (x_64886 <= 34.0); (void)(x_64886 = (x_64886 + 3.4))) {
(void)({ const Value t148591 = l_64885; ({ const Value t148592[] = {listed({listed({Value(x_64886), Value((-1.4))}), listed({Value(x_64886), Value(0.1)})})}; invoke(t148591, NM(5), SITE(98802), t148592, uint32_t(1)); }); });
} }
for (Walk t148593(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t148593.next();) { Value y_64887 = t148593.now();
(void)({ const Value t148594 = l_64885; ({ const Value t148595[] = {listed({listed({Value((-34.0)), y_64887}), listed({Value(34.0), y_64887})})}; invoke(t148594, NM(5), SITE(98803), t148595, uint32_t(1)); }); });
}
(void)({ const Value t148596 = P14_64883; ({ const Value t148597[] = {l_64885, q2_64884, Value(1.2)}; invoke(t148596, NM(205), SITE(98804), t148597, uint32_t(3)); }); });
if (less(get(get(K_64879, NM(190), SITE(98805)), NM(179), SITE(98806)), Value(0.7), 0)) {
{ double e_64888 = 0.0;
for (; (e_64888 < 4.0); (e_64888 = (e_64888 + 1.0))) {
(void)({ const Value t148599 = K_64879; ({ const Value t148600[] = {TX(958), Value(({ double t148603 = ({ double t148601 = (num(get(i_64880, NM(81), SITE(98807))) - 26.0); (t148601 + (e_64888 * 14.0)); }); (t148603 + (2.0 * std::sin(({ double t148602 = (num(get(K_64879, NM(94), SITE(98808))) * 0.05); (t148602 + e_64888); })))); })), Value((num(get(i_64880, NM(74), SITE(98809))) - 3.0)), made(SHAPE(1470), {Value((less(({ const Value t148604[] = {Value((10.0 + e_64888))}; call(r_64882, undefined, t148604, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t148605 = (num(get(K_64879, NM(94), SITE(98810))) * 0.2); (t148605 + (e_64888 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t148606 = listed({TX(6640), TX(6641), TX(6642), TX(7481)}); element(t148606, e_64888); }), TX(553), Value(({ double t148607 = (num(get(K_64879, NM(94), SITE(98811))) * 1.3); (t148607 + e_64888); }))})}; invoke(t148599, NM(914), SITE(98812), t148600, uint32_t(4)); }); });
} }
}
(void)({ Value t148610 = get(i_64880, NM(72), SITE(98813)); f2761(K_64879, P14_64883, Value(25.0), Value(12.0), t148610, ({ const Value t148608 = T4_64881; ({ const Value t148609[] = {listed({Value(82.0), Value(100.0), Value(64.0)})}; invoke(t148608, NM(197), SITE(98814), t148609, uint32_t(1)); }); }), TX(1907)); });
return undefined;
}
// keydeer 77424
Value w10567(const Call& c) { Globals& G = *now_; (void)c;     Value K_65263 = c[0]; Value q2_65264 = c[1]; Value T4_65265 = c[2]; 
double n3_65266 = (1.0 + double(i32((num(({ const Value t149648 = T4_65265; ({ const Value t149649[] = {Value(1.0)}; invoke(t149648, NM(97), SITE(99469), t149649, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_65268 = 0.0;
for (; (j_65268 < n3_65266); (j_65268 = (j_65268 + 1.0))) {
(void)({ const Value t149651 = K_65263; ({ const Value t149652[] = {TX(1682), ({ Value t149653 = get(q2_65264, NM(81), SITE(99470)); add(t149653, Value((j_65268 * 1.8))); }), ({ Value t149654 = get(q2_65264, NM(74), SITE(99471)); add(t149654, Value((0.4 * j_65268))); }), made(SHAPE(1667), {Value((less(({ const Value t149655 = T4_65265; ({ const Value t149656[] = {Value((4.0 + j_65268))}; invoke(t149655, NM(97), SITE(99472), t149656, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t149657 = (num(get(K_65263, NM(94), SITE(99473))) * 0.3); (t149657 + (j_65268 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(7524), Value(({ double t149658 = (num(get(K_65263, NM(94), SITE(99474))) * 2.0); (t149658 + j_65268); }))})}; invoke(t149651, NM(914), SITE(99475), t149652, uint32_t(4)); }); });
} }
Value P14_65267 = ({ const Value t149659[] = {K_65263, T4_65265}; call(G.small5_2154, undefined, t149659, uint32_t(2)); });
(void)({ const Value t149660 = P14_65267; ({ const Value t149661[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t149662 = T4_65265; ({ const Value t149663[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t149662, NM(134), SITE(99476), t149663, uint32_t(1)); }); }), Value(1.6)}; invoke(t149660, NM(205), SITE(99477), t149661, uint32_t(3)); }); });
(void)({ const Value t149664 = P14_65267; ({ const Value t149665[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t149666 = T4_65265; ({ const Value t149667[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t149666, NM(134), SITE(99478), t149667, uint32_t(1)); }); })}; invoke(t149664, NM(203), SITE(99479), t149665, uint32_t(2)); }); });
(void)({ const Value t149668 = P14_65267; ({ const Value t149669[] = {TX(7525), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t149670 = K_65263; ({ const Value t149671[] = {G.BLACK13_2144}; invoke(t149670, NM(188), SITE(99480), t149671, uint32_t(1)); }); })}; invoke(t149668, NM(60), SITE(99481), t149669, uint32_t(5)); }); });
return undefined;
}
// room 77950
Value w10612(const Call& c) { (void)c;      
return made(SHAPE(1633), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(624)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// function 78123
Value w10628(const Call& c) { (void)c;   const Value K_65581 = c.fn->held_()[0]; const Value i_65583 = c.fn->held_()[1];  Value u_65588 = c[0]; 
return ({ const Value t150641 = get(K_65581, NM(62), SITE(100159)); ({ const Value t150642[] = {add(get(i_65583, NM(81), SITE(100160)), u_65588), get(i_65583, NM(74), SITE(100161))}; invoke(t150641, NM(6), SITE(100162), t150642, uint32_t(2)); }); });
}
// f3 79014
Value f10678(Value q2_65916, bool s2_65917, Value mat5_65912) { 
return listed({({ const Value t151497[] = {q2_65916}; call(mat5_65912, undefined, t151497, uint32_t(1)); }), Value(s2_65917)});
}
// function 79463
Value w10722(const Call& c) { (void)c;   const double x02_66213 = num(c.fn->held_()[0]);  Value __66235 = c[0]; Value e_66236 = c[1]; 
return Value((num(add(Value(std::ceil((x02_66213 / 45.0))), e_66236)) * 45.0));
}
// domesNear 81901
Value w10940(const Call& c) { Globals& G = *now_; (void)c;     Value w_67174 = c[0]; Value a2_67175 = c[1]; Value b_67176 = c[2]; 
Value l_67177 = construct(global(NM(428), SITE(102545)), nullptr, uint32_t(0));
for (Walk t154927(listed({a2_67175, Value((num(add(a2_67175, b_67176)) / 2.0)), b_67176})); t154927.next();) { Value s2_67178 = t154927.now();
{
Value c2_67179 = ({ const Value t154928[] = {w_67174, s2_67178}; call(G.chapter_2338, undefined, t154928, uint32_t(2)); });
if (truthy(({ const Value t154932 = ({ const Value t154930 = get(c2_67179, NM(813), SITE(102546)); !truthy(t154930) ? t154930 : Value(less(({ Value t154929 = get(get(c2_67179, NM(813), SITE(102547)), NM(1027), SITE(102548)); add(t154929, get(get(c2_67179, NM(813), SITE(102549)), NM(65), SITE(102550))); }), a2_67175, 1)); }); !truthy(t154932) ? t154932 : Value(less(Value(({ Value t154931 = get(get(c2_67179, NM(813), SITE(102551)), NM(1027), SITE(102552)); (num(t154931) - num(get(get(c2_67179, NM(813), SITE(102553)), NM(65), SITE(102554)))); })), b_67176, 0)); }))) {
(void)({ const Value t154933 = l_67177; ({ const Value t154934[] = {get(c2_67179, NM(813), SITE(102555))}; invoke(t154933, NM(432), SITE(102556), t154934, uint32_t(1)); }); });
}
}
}
return ({ Arr* t154935 = array(1); spread(t154935, l_67177); Value{t154935}; });
}
// market 82573
Value w11014(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67623 = c[0]; Value w_67624 = c[1]; Value h4_67625 = c[2]; Value sd_67626 = c[3]; Value n3_67627 = c[4]; 
Value S37_67628 = listed({listed({TX(7685), G.TEAL_2360}), listed({TX(7686), G.AMBER_2361}), listed({TX(7687), G.WARM17_2357}), listed({TX(7688), G.ROSE_2359}), listed({TX(7689), G.VIOLET_2362}), listed({TX(7690), G.AMBER_2361}), listed({TX(7691), G.WARM17_2357}), listed({TX(7692), G.ROSE_2359}), listed({TX(7693), G.AMBER_2361}), listed({TX(7694), G.TEAL_2360}), listed({TX(7695), G.COOL_2358}), listed({TX(7696), G.TEAL_2360}), listed({TX(7697), G.ROSE_2359}), listed({TX(1937), G.VIOLET_2362}), listed({TX(7698), G.COOL_2358}), listed({TX(7699), G.TEAL_2360}), listed({TX(7700), G.AMBER_2361}), listed({TX(7701), G.WARM17_2357}), listed({TX(7702), G.AMBER_2361}), listed({TX(7703), G.ROSE_2359}), listed({TX(7704), G.COOL_2358}), listed({TX(3714), G.VIOLET_2362})});
{ Box* s2_67629 = box(Value(0.0));
for (bool t155769 = false;; t155769 = true) { if (t155769) { s2_67629 = box(s2_67629->v); (s2_67629->v = Value((num(s2_67629->v) + 1.0)));
 } if (!less(s2_67629->v, Value(3.0), 0)) break;
{
double W6_67631 = 4.76; double x_67632 = ((-7.2) + (num(s2_67629->v) * 4.82)); double H5_67633 = ({ double t155770 = (num(h4_67625) - 1.4); (t155770 - (2.6 * num(f11015(1.0, sd_67626, s2_67629)))); }); Value wall4_67634 = ({ Value t155771 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t155771, std::floor((5.0 * num(f11015(2.0, sd_67626, s2_67629))))); }); const Value t155774 = listOf(({ const Value t155772[] = {S37_67628, ({ double t155773 = (num(n3_67627) * 3.0); add(Value(t155773), s2_67629->v); })}; call(G.nameAt_2390, undefined, t155772, uint32_t(2)); })); Value name_67635 = element(t155774, 0.0); Value q2_67636 = element(t155774, 1.0);
(void)({ const Value t155775 = B8_67623; ({ const Value t155776[] = {Value(x_67632), Value(0.0), Value(W6_67631), Value(H5_67633), wall4_67634}; invoke(t155775, NM(204), SITE(102933), t155776, uint32_t(5)); }); });
(void)({ const Value t155777 = B8_67623; ({ const Value t155778[] = {Value((x_67632 + 0.2)), Value(0.3), Value((W6_67631 - 0.4)), Value(2.6), ({ const Value t155779 = B8_67623; ({ const Value t155780[] = {G.WARM17_2357, Value(1.0), Value(0.5)}; invoke(t155779, NM(171), SITE(102934), t155780, uint32_t(3)); }); }), Value(0.6)}; invoke(t155777, NM(204), SITE(102935), t155778, uint32_t(6)); }); });
{ double e_67640 = 0.0;
for (; (e_67640 < 3.0); (e_67640 = (e_67640 + 1.0))) {
{
(void)({ const Value t155782 = B8_67623; ({ const Value t155783[] = {listed({listed({Value(((x_67632 + 0.3) + (e_67640 * 1.45))), Value(0.0)}), listed({Value(((x_67632 + 0.25) + (e_67640 * 1.45))), Value(0.8)}), listed({Value(((x_67632 + 1.6) + (e_67640 * 1.45))), Value(0.8)}), listed({Value(((x_67632 + 1.55) + (e_67640 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t155782, NM(203), SITE(102936), t155783, uint32_t(3)); }); });
{ double k_67641 = 0.0;
for (; (k_67641 < 7.0); (k_67641 = (k_67641 + 1.0))) {
(void)({ const Value t155785 = B8_67623; ({ const Value t155786[] = {Value(({ double t155787 = ((x_67632 + 0.4) + (e_67640 * 1.45)); (t155787 + (k_67641 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_67641) & i32(1.0))))), Value(0.13), ({ const Value t155788[] = {B8_67623, ({ Value t155790 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t155790, Jmod(num(add(({ double t155789 = e_67640; add(Value(t155789), s2_67629->v); }), sd_67626)), 5.0)); }), Value(0.75)}; call(G.dim_2383, undefined, t155788, uint32_t(3)); })}; invoke(t155785, NM(207), SITE(102937), t155786, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t155791 = B8_67623; ({ const Value t155792[] = {Value((x_67632 + 0.1)), Value(3.2), Value((W6_67631 - 0.2)), Value(0.8), (truthy(get(B8_67623, NM(86), SITE(102939))) ? ({ const Value t155793[] = {({ const Value t155794 = q2_67636; ({ const Value t155795[] = {Value(function(w11016, "", 1, {}, 2))}; invoke(t155794, NM(41), SITE(102938), t155795, uint32_t(1)); }); })}; call(G.css3_2382, undefined, t155793, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t155791, NM(204), SITE(102940), t155792, uint32_t(6)); }); });
(void)({ const Value t155796 = B8_67623; ({ const Value t155797[] = {name_67635, Value((x_67632 + (W6_67631 / 2.0))), Value(3.38), Value(0.52), q2_67636}; invoke(t155796, NM(60), SITE(102941), t155797, uint32_t(5)); }); });
Value A3_67637 = ({ Value t155798 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t155798, std::floor((4.0 * num(f11015(3.0, sd_67626, s2_67629))))); });
{ double e_67643 = 0.0;
for (; (e_67643 < 8.0); (e_67643 = (e_67643 + 1.0))) {
(void)({ const Value t155800 = B8_67623; ({ const Value t155801[] = {listed({listed({Value((x_67632 + ((e_67643 * W6_67631) / 8.0))), Value(3.15)}), listed({Value(((x_67632 - 0.15) + ((e_67643 * (W6_67631 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_67632 - 0.15) + (((e_67643 + 1.0) * (W6_67631 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_67632 + (((e_67643 + 1.0) * W6_67631) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_67643) & i32(1.0))) ? A3_67637 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t155800, NM(203), SITE(102942), t155801, uint32_t(3)); }); });
} }
double f3_67638 = Jmax(1.0, std::floor(((H5_67633 - 4.4) / 2.8)));
{ double i_67644 = 0.0;
for (; (i_67644 < f3_67638); (i_67644 = (i_67644 + 1.0))) {
{
(void)({ const Value t155803[] = {B8_67623, Value((x_67632 + 0.5)), Value((4.6 + (i_67644 * 2.8))), Value(1.4), Value(1.5), G.WARM17_2357, Value(less(f11015((10.0 + i_67644), sd_67626, s2_67629), Value(0.7), 0))}; call(G.win2_2384, undefined, t155803, uint32_t(7)); });
(void)({ const Value t155804[] = {B8_67623, Value((x_67632 + 2.8)), Value((4.6 + (i_67644 * 2.8))), Value(1.4), Value(1.5), G.WARM17_2357, Value(less(f11015((14.0 + i_67644), sd_67626, s2_67629), Value(0.7), 0))}; call(G.win2_2384, undefined, t155804, uint32_t(7)); });
if (less(f11015((18.0 + i_67644), sd_67626, s2_67629), Value(0.6), 0)) {
{
double y_67645 = (6.5 + (i_67644 * 2.8));
(void)({ const Value t155805 = B8_67623; ({ const Value t155806[] = {listed({listed({Value((x_67632 + 0.2)), Value(y_67645)}), listed({Value(((x_67632 + W6_67631) - 0.2)), Value((y_67645 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t155805, NM(195), SITE(102943), t155806, uint32_t(3)); }); });
{ double k_67646 = 0.0;
for (; (k_67646 < 6.0); (k_67646 = (k_67646 + 1.0))) {
(void)({ const Value t155808 = B8_67623; ({ const Value t155809[] = {Value(((x_67632 + 0.4) + (k_67646 * 0.7))), Value(((y_67645 - 0.62) - (0.1 * double(i32(k_67646) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t155810[] = {B8_67623, ({ Value t155812 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t155812, double(i32(num(({ double t155811 = k_67646; add(Value(t155811), s2_67629->v); }))) & i32(3.0))); })}; call(G.dim_2383, undefined, t155810, uint32_t(2)); }), Value(0.0)}; invoke(t155808, NM(204), SITE(102944), t155809, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f11015(4.0, sd_67626, s2_67629), Value(0.6), 0)) {
(void)({ const Value t155813 = B8_67623; ({ const Value t155814[] = {Value(x_67632), Value(H5_67633), Value(W6_67631), Value(0.9), add(sd_67626, s2_67629->v), Value(1.0)}; invoke(t155813, NM(25), SITE(102945), t155814, uint32_t(6)); }); });
} else {
{
(void)({ const Value t155815 = B8_67623; ({ const Value t155816[] = {Value((x_67632 + 1.0)), Value(H5_67633), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t155815, NM(204), SITE(102946), t155816, uint32_t(5)); }); });
(void)({ const Value t155817 = B8_67623; ({ const Value t155818[] = {Value((x_67632 + 1.2)), Value((H5_67633 + 0.3)), Value(1.2), Value(0.5), ({ const Value t155819 = B8_67623; ({ const Value t155820[] = {G.COOL_2358, Value(0.7), Value(0.3)}; invoke(t155819, NM(171), SITE(102947), t155820, uint32_t(3)); }); })}; invoke(t155817, NM(204), SITE(102948), t155818, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// sun 83084
Value w11080(const Call& c) { (void)c;     Value E2_67899 = c[0]; 
(void)({ const Value t156500 = E2_67899; ({ const Value t156501[] = {TX(1027), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_67899, NM(78), SITE(103354)))), 3.0))}; invoke(t156500, NM(421), SITE(103355), t156501, uint32_t(6)); }); });
if ((!truthy(get(E2_67899, NM(223), SITE(103356))) || less(get(E2_67899, NM(891), SITE(103357)), Value(0.3), 0))) {
return undefined;
}
for (Walk t156502(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t156502.next();) { const Value t156503 = listOf(t156502.now()); Value k_67900 = element(t156503, 0.0); Value x_67901 = element(t156503, 1.0);
{
(void)({ const Value t156504 = get(E2_67899, NM(601), SITE(103358)); ({ const Value t156505[] = {Value((num(x_67901) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t156506 = E2_67899; ({ const Value t156507[] = {({ Value t156508 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t156508, ((Jmod(num(add(k_67900, get(E2_67899, NM(78), SITE(103360)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_67900, get(E2_67899, NM(78), SITE(103359)))), 3.0))); })}; invoke(t156506, NM(199), SITE(103361), t156507, uint32_t(1)); }); }), Value(false)}; invoke(t156504, NM(204), SITE(103362), t156505, uint32_t(6)); }); });
(void)({ const Value t156509 = E2_67899; ({ const Value t156510[] = {k_67900, x_67901, made(SHAPE(1713), {(truthy(double(i32(num(k_67900)) & i32(1.0))) ? TX(923) : TX(906)), Value(1.0), Value(1.0), Value(1.0), ({ Value t156511 = listed({TX(1988), TX(7729), TX(6283)}); element(t156511, Jmod(std::fabs(num(get(E2_67899, NM(78), SITE(103363)))), 3.0)); }), ({ Value t156512 = listed({TX(1988), TX(7729), TX(6283)}); element(t156512, Jmod(std::fabs(num(add(get(E2_67899, NM(78), SITE(103364)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_67900)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t156509, NM(877), SITE(103365), t156510, uint32_t(3)); }); });
}
}
return undefined;
}
// lampDay 83261
Value w11095(const Call& c) { Globals& G = *now_; (void)c;     Value h4_67940 = c[0]; 
return Value(({ Value t156596 = ({ const Value t156594[] = {h4_67940, Value(5.4), Value(7.4)}; call(G.ease_28, undefined, t156594, uint32_t(3)); }); (num(t156596) * (1.0 - num(({ const Value t156595[] = {h4_67940, Value(19.6), Value(21.6)}; call(G.ease_28, undefined, t156595, uint32_t(3)); })))); }));
}
// hallPlace 83290
Value w11100(const Call& c) { Globals& G = *now_; (void)c;     Value w_67972 = c[0]; Value h4_67973 = c[1]; 
return ({ const Value t156632[] = {w_67972, add(TX(504), Value(Jround(num(get(h4_67973, NM(100), SITE(103438)))))), Value(function(w11101, "", 0, {h4_67973, w_67972}, 2))}; call(G.remember_2420, undefined, t156632, uint32_t(3)); });
}
// spot3 84051
Value w11145(const Call& c) { Globals& G = *now_; (void)c;     Value K_68072 = c[0]; Value Q_68073 = c[1]; Value U2_68074 = c[2]; Value X_68075 = c[3]; Value z_68076 = c[4]; 
double m3_68077 = ({ Value t156802 = get(K_68072, NM(154), SITE(103579)); (num(t156802) / num(add(z_68076, get(K_68072, NM(249), SITE(103580))))); });
return listed({({ const Value t156803[] = {K_68072, ({ const Value t156804 = K_68072; ({ const Value t156805[] = {X_68075, z_68076}; invoke(t156804, NM(260), SITE(103581), t156805, uint32_t(2)); }); }), ({ const Value t156806 = K_68072; ({ const Value t156807[] = {add(({ const Value t156808 = Q_68073; ({ const Value t156809[] = {X_68075}; invoke(t156808, NM(336), SITE(103582), t156809, uint32_t(1)); }); }), Value(0.3)), z_68076}; invoke(t156806, NM(261), SITE(103583), t156807, uint32_t(2)); }); }), Value(m3_68077), ({ const Value t156810 = K_68072; ({ const Value t156811[] = {get(K_68072, NM(195), SITE(103584)), Value(0.7)}; invoke(t156810, NM(188), SITE(103585), t156811, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t156803, uint32_t(5)); }), Value(m3_68077), Value(function(w11146, "", 1, {K_68072, U2_68074}, 2))});
}
// resting2 87038
Value w11284(const Call& c) { Globals& G = *now_; (void)c;     Value world_68783 = c[0]; Value i_68784 = c[1]; 
Value o_68785 = ({ const Value t158751[] = {world_68783, get(i_68784, NM(81), SITE(104674))}; call(G.roofOver_2342, undefined, t158751, uint32_t(2)); });
return (equal(o_68785, TX(1394)) ? G.GLASS4_2559 : (equal(o_68785, TX(1617)) ? G.ROCK_2558 : G.OPEN2_2557));
}
// function 87898
Value w11352(const Call& c) { (void)c;   const Value K_69188 = c.fn->held_()[0];  Value X_69193 = c[0]; 
return ({ const Value t159816 = get(K_69188, NM(90), SITE(105370)); ({ const Value t159817[] = {X_69193}; invoke(t159816, NM(338), SITE(105371), t159817, uint32_t(1)); }); });
}
// function 87993
Value w11359(const Call& c) { (void)c;   const Value g_69204 = c.fn->held_()[0];  Value q2_69205 = c[0]; 
return ({ const Value t159836[] = {q2_69205}; call(g_69204, undefined, t159836, uint32_t(1)); });
}
// function 88527
Value w11426(const Call& c) { Globals& G = *now_; (void)c;   const Value o_69507 = c.fn->held_()[0];  Value K2_69508 = c[0]; Value P15_69509 = c[1]; 
return ({ Arr* t160347 = array(3); t160347->push(K2_69508); t160347->push(P15_69509); spread(t160347, o_69507); const Value t160347r = call(G.curtain_2654, undefined, t160347->a, uint32_t(t160347->n)); keep(t160347); t160347r; });
}
// r 89208
Value f11478(double e_69803, double k_69804, double n3_69805) { Globals& G = *now_; 
return ({ const Value t160859[] = {Value((777.0 + n3_69805)), Value(e_69803), Value(k_69804)}; call(G.hash_29, undefined, t160859, uint32_t(3)); });
}
// function 92934
Value w11689(const Call& c) { (void)c;   const double n3_71208 = num(c.fn->held_()[0]); const Value K_71205 = c.fn->held_()[1]; const Value q2_71206 = c.fn->held_()[2];  Value X_71209 = c[0]; Value d_71210 = c[1]; Value u_71211 = c[2]; 
{ double j_71212 = 0.0;
for (; (j_71212 < n3_71208); (j_71212 = (j_71212 + 1.0))) {
(void)({ const Value t164477 = K_71205; ({ const Value t164478[] = {TX(7877), Value((num(X_71209) - ((num(d_71210) * j_71212) * 0.9))), get(q2_71206, NM(74), SITE(107738)), made(SHAPE(1770), {d_71210, Value(({ double t164479 = (num(u_71211) * 8.0); (t164479 + j_71212); })), TX(7878), TX(7879), Value((truthy(j_71212) ? 0.8 : 1.0))})}; invoke(t164477, NM(914), SITE(107739), t164478, uint32_t(4)); }); });
} }
return undefined;
}
// r 93245
Value f11724(double n4_71448, Value q2_71428, Box* j_71433, double k_71435) { Globals& G = *now_; 
return ({ const Value t165241[] = {({ double t165242 = (num(get(q2_71428, NM(78), SITE(108214))) * 13.0); add(Value(t165242), j_71433->v); }), Value(k_71435), Value(n4_71448)}; call(G.hash_29, undefined, t165241, uint32_t(3)); });
}
// build 95623
Value w11908(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_72235 = c[0]; Value P14_72236 = c[1]; Value at11_72237 = c[2]; Value step3_72238 = c[3]; Value fine_72239 = c[4]; Value out7_72240 = c[5]; 
Value lines2_72241 = ({ const Value t166853 = self; ({ const Value t166854[] = {get(element(P14_72236, 0.0), NM(81), SITE(109213)), get(element(P14_72236, (num(lengthOf(P14_72236, SITE(109214))) - 1.0)), NM(81), SITE(109215))}; invoke(t166853, NM(173), SITE(109216), t166854, uint32_t(2)); }); });
if (!truthy(lengthOf(lines2_72241, SITE(109217)))) {
return undefined;
}
Value c2_72242 = get(self, NM(99), SITE(109218));
for (Walk t166855(lines2_72241); t166855.next();) { Value l_72243 = t166855.now();
{
Value w_72244 = get(l_72243, NM(263), SITE(109219)); Value o_72245 = get(l_72243, NM(367), SITE(109220));
{ double i_72254 = 0.0;
for (; ({ double t166857 = i_72254; (t166857 < (num(lengthOf(P14_72236, SITE(109221))) - 1.0)); }); (i_72254 = (i_72254 + 1.0))) {
{
Value a2_72255 = element(P14_72236, i_72254); Value b_72256 = element(P14_72236, (i_72254 + 1.0)); double ea_72257 = f11910(get(a2_72255, NM(81), SITE(109222)), l_72243); double eb_72258 = f11910(get(b_72256, NM(81), SITE(109223)), l_72243);
if ((Jmax(ea_72257, eb_72258) < (-78.0))) {
continue;
}
Value A3_72259 = ({ const Value t166858 = self; ({ const Value t166859[] = {l_72243, get(a2_72255, NM(81), SITE(109224))}; invoke(t166858, NM(6), SITE(109225), t166859, uint32_t(2)); }); }); Value B8_72260 = ({ const Value t166860 = self; ({ const Value t166861[] = {l_72243, get(b_72256, NM(81), SITE(109226))}; invoke(t166860, NM(6), SITE(109227), t166861, uint32_t(2)); }); }); Value ga_72261 = ({ const Value t166862 = self; ({ const Value t166863[] = {l_72243, get(a2_72255, NM(81), SITE(109228)), TX(1956)}; invoke(t166862, NM(6), SITE(109229), t166863, uint32_t(3)); }); }); Value gb_72262 = ({ const Value t166864 = self; ({ const Value t166865[] = {l_72243, get(b_72256, NM(81), SITE(109230)), TX(1956)}; invoke(t166864, NM(6), SITE(109231), t166865, uint32_t(3)); }); }); double da_72263 = (num(A3_72259) - num(ga_72261)); double db5_72264 = (num(B8_72260) - num(gb_72262));
if ((Jmin(ea_72257, eb_72258) > (-8.0))) {
{
if (truthy(({ const Value t166866 = get(l_72243, NM(103), SITE(109232)); truthy(t166866) ? t166866 : Value((Jmax(da_72263, db5_72264) > 6.5)); }))) {
{
double t_72276 = 1.7;
(void)({ Value t166867 = add(o_72245, w_72244); double t166868 = (num(A3_72259) - t_72276); Value t166869 = listed({add(o_72245, w_72244), A3_72259}); Value t166870 = add(o_72245, w_72244); double t166871 = (num(B8_72260) - t_72276); Value t166872 = listed({add(o_72245, w_72244), B8_72260}); f11914(t166867, Value(t166868), t166869, t166870, Value(t166871), t166872, get(l_72243, NM(310), SITE(109233)), MISSING, L2_72235, at11_72237, a2_72255, b_72256, o_72245); });
(void)({ Value t166873 = add(o_72245, w_72244); Value t166874 = listed({add(o_72245, w_72244), add(A3_72259, Value((truthy(get(l_72243, NM(103), SITE(109234))) ? 1.0 : 0.5)))}); Value t166875 = add(o_72245, w_72244); Value t166876 = listed({add(o_72245, w_72244), add(B8_72260, Value((truthy(get(l_72243, NM(103), SITE(109235))) ? 1.0 : 0.5)))}); f11914(t166873, A3_72259, t166874, t166875, B8_72260, t166876, f11911(get(l_72243, NM(310), SITE(109236)), 1.08), MISSING, L2_72235, at11_72237, a2_72255, b_72256, o_72245); });
(void)({ double t166877 = (num(o_72245) - num(w_72244)); double t166878 = (num(A3_72259) - t_72276); Value t166879 = listed({add(o_72245, w_72244), Value((num(A3_72259) - t_72276))}); double t166880 = (num(o_72245) - num(w_72244)); double t166881 = (num(B8_72260) - t_72276); Value t166882 = listed({add(o_72245, w_72244), Value((num(B8_72260) - t_72276))}); f11914(Value(t166877), Value(t166878), t166879, Value(t166880), Value(t166881), t166882, f11911(get(l_72243, NM(310), SITE(109237)), 0.48), MISSING, L2_72235, at11_72237, a2_72255, b_72256, o_72245); });
(void)({ Value t166883 = add(o_72245, w_72244); Value t166884 = listed({Value((num(o_72245) - num(w_72244))), A3_72259}); Value t166885 = add(o_72245, w_72244); Value t166886 = listed({Value((num(o_72245) - num(w_72244))), B8_72260}); f11914(t166883, A3_72259, t166884, t166885, B8_72260, t166886, f11909(G.STONE4_2893, c2_72242), 0.0, L2_72235, at11_72237, a2_72255, b_72256, o_72245); });
(void)({ double t166887 = (num(o_72245) - num(w_72244)); Value t166888 = listed({Value((num(o_72245) - num(w_72244))), add(A3_72259, Value((truthy(get(l_72243, NM(103), SITE(109238))) ? 1.0 : 0.5)))}); double t166889 = (num(o_72245) - num(w_72244)); Value t166890 = listed({Value((num(o_72245) - num(w_72244))), add(B8_72260, Value((truthy(get(l_72243, NM(103), SITE(109239))) ? 1.0 : 0.5)))}); f11914(Value(t166887), A3_72259, t166888, Value(t166889), B8_72260, t166890, f11911(get(l_72243, NM(310), SITE(109240)), 0.8), MISSING, L2_72235, at11_72237, a2_72255, b_72256, o_72245); });
if (((Jmod(Jround(num(get(a2_72255, NM(81), SITE(109241)))), 40.0) == 0.0) && ({ Value t166892 = get(a2_72255, NM(81), SITE(109242)); less(t166892, Value(({ Value t166891 = get(l_72243, NM(81), SITE(109243)); (num(t166891) - num(get(l_72243, NM(314), SITE(109244)))); })), 1); }))) {
{
double h4_72277 = (1.5 + (truthy(get(l_72243, NM(103), SITE(109245))) ? 0.0 : 0.5)); double f3_72278 = (Jmin(num(ga_72261), num(A3_72259)) - 2.0); Value g_72279 = ({ const Value t166893[] = {a2_72255, Value(0.0), Value(0.0)}; call(at11_72237, undefined, t166893, uint32_t(3)); }); Value dx_72280 = ({ double t166896 = (-num(element(({ const Value t166894[] = {a2_72255, Value(0.0), Value(0.0)}; call(at11_72237, undefined, t166894, uint32_t(3)); }), 0.0))); add(Value(t166896), element(({ const Value t166895[] = {b_72256, Value(0.0), Value(0.0)}; call(at11_72237, undefined, t166895, uint32_t(3)); }), 0.0)); }); Value dz_72281 = ({ double t166898 = (-num(element(g_72279, 2.0))); add(Value(t166898), element(({ const Value t166897[] = {b_72256, Value(0.0), Value(0.0)}; call(at11_72237, undefined, t166897, uint32_t(3)); }), 2.0)); }); double n3_72282 = ({ const double t166899 = Jhypot(num(dx_72280), num(dz_72281)); truthy(t166899) ? t166899 : 1.0; });
for (Walk t166900((truthy(get(l_72243, NM(103), SITE(109246))) ? listed({Value(((-num(w_72244)) + 1.6)), Value((num(w_72244) - 1.6))}) : listed({Value(0.0)}))); t166900.next();) { Value m3_72285 = t166900.now();
{
double r_72286 = (truthy(get(l_72243, NM(103), SITE(109247))) ? (h4_72277 * 0.62) : (num(w_72244) * 0.86)); double x02_72287 = (num(add(o_72245, m3_72285)) - r_72286); Value x12_72288 = add(add(o_72245, m3_72285), Value(r_72286));
(void)({ const Value t166901 = L2_72235; ({ const Value t166902[] = {({ const Value t166903[] = {a2_72255, Value(x02_72287), Value(f3_72278)}; call(at11_72237, undefined, t166903, uint32_t(3)); }), ({ const Value t166904[] = {a2_72255, x12_72288, Value(f3_72278)}; call(at11_72237, undefined, t166904, uint32_t(3)); }), ({ const Value t166905[] = {a2_72255, x12_72288, Value((num(A3_72259) - t_72276))}; call(at11_72237, undefined, t166905, uint32_t(3)); }), ({ const Value t166906[] = {a2_72255, Value(x02_72287), Value((num(A3_72259) - t_72276))}; call(at11_72237, undefined, t166906, uint32_t(3)); }), f11911(get(l_72243, NM(310), SITE(109248)), 0.72), Value(3.0)}; invoke(t166901, NM(1588), SITE(109249), t166902, uint32_t(6)); }); });
(void)({ const Value t166907 = L2_72235; ({ const Value t166908[] = {({ const Value t166909[] = {a2_72255, x12_72288, Value(f3_72278)}; call(at11_72237, undefined, t166909, uint32_t(3)); }), f11915(({ const Value t166910[] = {a2_72255, x12_72288, Value(f3_72278)}; call(at11_72237, undefined, t166910, uint32_t(3)); }), dx_72280, n3_72282, dz_72281), f11915(({ const Value t166911[] = {a2_72255, x12_72288, Value((num(A3_72259) - t_72276))}; call(at11_72237, undefined, t166911, uint32_t(3)); }), dx_72280, n3_72282, dz_72281), ({ const Value t166912[] = {a2_72255, x12_72288, Value((num(A3_72259) - t_72276))}; call(at11_72237, undefined, t166912, uint32_t(3)); }), f11911(get(l_72243, NM(310), SITE(109250)), 0.92), Value(3.0)}; invoke(t166907, NM(1588), SITE(109251), t166908, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_72263, db5_72264) > (-0.6))) {
{
Value wa_72289 = add(w_72244, Value((Jmax(0.3, (da_72263 + 0.8)) * 1.5))); Value wb_72290 = add(w_72244, Value((Jmax(0.3, (db5_72264 + 0.8)) * 1.5))); Value C3_72291 = f11909(({ const Value t166913[] = {get(({ const Value t166914 = c2_72242; ({ const Value t166915[] = {get(a2_72255, NM(81), SITE(109252)), get(l_72243, NM(74), SITE(109253)), ga_72261, Value((-1.0))}; invoke(t166914, NM(1631), SITE(109254), t166915, uint32_t(4)); }); }), NM(99), SITE(109255)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_2904, undefined, t166913, uint32_t(3)); }), c2_72242);
(void)({ Value t166916 = add(o_72245, wa_72289); double t166917 = (num(ga_72261) - 0.8); Value t166918 = listed({add(o_72245, w_72244), A3_72259}); Value t166919 = add(o_72245, wb_72290); double t166920 = (num(gb_72262) - 0.8); Value t166921 = listed({add(o_72245, w_72244), B8_72260}); f11914(t166916, Value(t166917), t166918, t166919, Value(t166920), t166921, f11911(C3_72291, 0.94), 0.0, L2_72235, at11_72237, a2_72255, b_72256, o_72245); });
(void)({ Value t166922 = add(o_72245, w_72244); Value t166923 = listed({Value((num(o_72245) - num(w_72244))), A3_72259}); Value t166924 = add(o_72245, w_72244); Value t166925 = listed({Value((num(o_72245) - num(w_72244))), B8_72260}); f11914(t166922, A3_72259, t166923, t166924, B8_72260, t166925, f11909(G.STONE4_2893, c2_72242), 0.0, L2_72235, at11_72237, a2_72255, b_72256, o_72245); });
(void)({ double t166926 = (num(o_72245) - num(w_72244)); Value t166927 = listed({Value((num(o_72245) - num(wa_72289))), Value((num(ga_72261) - 0.8))}); double t166928 = (num(o_72245) - num(w_72244)); Value t166929 = listed({Value((num(o_72245) - num(wb_72290))), Value((num(gb_72262) - 0.8))}); f11914(Value(t166926), A3_72259, t166927, Value(t166928), B8_72260, t166929, f11911(C3_72291, 0.84), 0.0, L2_72235, at11_72237, a2_72255, b_72256, o_72245); });
}
}
}
if (truthy(({ const Value t166930 = fine_72239; !truthy(t166930) ? t166930 : Value((Jmax(da_72263, db5_72264) > (-0.6))); }))) {
for (Walk t166931((less(w_72244, Value(4.0), 1) ? listed({Value(((-num(w_72244)) * 0.46)), Value((num(w_72244) * 0.46))}) : listed({Value(0.0)}))); t166931.next();) { Value m3_72292 = t166931.now();
for (Walk t166932(listed({Value((-0.72)), Value(0.72)})); t166932.next();) { Value e_72293 = t166932.now();
{
Value x_72294 = add(add(o_72245, m3_72292), e_72293);
(void)({ Value t166933 = add(x_72294, Value(0.07)); Value t166934 = add(A3_72259, Value(0.16)); Value t166935 = listed({Value((num(x_72294) - 0.07)), add(A3_72259, Value(0.16))}); Value t166936 = add(x_72294, Value(0.07)); Value t166937 = add(B8_72260, Value(0.16)); Value t166938 = listed({Value((num(x_72294) - 0.07)), add(B8_72260, Value(0.16))}); f11914(t166933, t166934, t166935, t166936, t166937, t166938, G.STEEL3_2892, MISSING, L2_72235, at11_72237, a2_72255, b_72256, o_72245); });
(void)({ Value t166939 = add(x_72294, Value(0.07)); Value t166940 = listed({add(x_72294, Value(0.07)), add(A3_72259, Value(0.16))}); Value t166941 = add(x_72294, Value(0.07)); Value t166942 = listed({add(x_72294, Value(0.07)), add(B8_72260, Value(0.16))}); f11914(t166939, A3_72259, t166940, t166941, B8_72260, t166942, f11911(G.STEEL3_2892, 0.7), MISSING, L2_72235, at11_72237, a2_72255, b_72256, o_72245); });
}
}
}
}
if (truthy(({ const Value t166944 = ({ const Value t166943 = get(l_72243, NM(1040), SITE(109256)); !truthy(t166943) ? t166943 : fine_72239; }); !truthy(t166944) ? t166944 : Value((Jmax(da_72263, db5_72264) > (-0.6))); }))) {
{
double x_72295 = ((num(o_72245) - num(w_72244)) + 0.5); double y_72296 = (truthy(get(l_72243, NM(103), SITE(109257))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_72255, NM(81), SITE(109258)))), 50.0) == 0.0)) {
{
(void)({ const Value t166945 = c2_72242; ({ const Value t166946[] = {L2_72235, ({ Obj* t166947 = object(2); copyInto(t166947, a2_72255); t166947->put(NM(176), A3_72259); Value{t166947}; }), at11_72237, Value(x_72295), Value(0.24), Value(y_72296), Value(0.2), G.POLE_2896}; invoke(t166945, NM(849), SITE(109259), t166946, uint32_t(8)); }); });
(void)({ const Value t166948 = c2_72242; ({ const Value t166949[] = {L2_72235, ({ Obj* t166950 = object(2); copyInto(t166950, a2_72255); t166950->put(NM(176), A3_72259); Value{t166950}; }), at11_72237, Value((x_72295 + (num(w_72244) * 0.62))), Value((num(w_72244) * 1.24)), Value(0.12), Value(0.1), G.POLE_2896, Value((y_72296 - 0.5))}; invoke(t166948, NM(849), SITE(109260), t166949, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_72257), std::fabs(eb_72258)) < 76.0)) {
{
double ra_72298 = f11916(ea_72257); double rb_72299 = f11916(eb_72258);
if (((ra_72298 + rb_72299) > 0.0)) {
{
double high4_72301 = (truthy(get(l_72243, NM(103), SITE(109261))) ? 24.0 : 13.0); Value R3_72302 = add(w_72244, Value(24.0)); Value C3_72303 = ({ const Value t166951 = c2_72242; ({ const Value t166952[] = {get(a2_72255, NM(81), SITE(109262))}; invoke(t166951, NM(1382), SITE(109263), t166952, uint32_t(1)); }); });
{ double j_72309 = 0.0;
for (; (j_72309 < 6.0); (j_72309 = (j_72309 + 1.0))) {
{
const Value t166954 = listOf(f11917(ra_72298, ga_72261, j_72309, o_72245, R3_72302, high4_72301)); Value x02_72310 = element(t166954, 0.0); Value y02_72311 = element(t166954, 1.0); const Value t166955 = listOf(f11917(ra_72298, ga_72261, (j_72309 + 1.0), o_72245, R3_72302, high4_72301)); Value x12_72312 = element(t166955, 0.0); Value y12_72313 = element(t166955, 1.0); const Value t166956 = listOf(f11917(rb_72299, gb_72262, j_72309, o_72245, R3_72302, high4_72301)); Value u0_72314 = element(t166956, 0.0); Value v0_72315 = element(t166956, 1.0); const Value t166957 = listOf(f11917(rb_72299, gb_72262, (j_72309 + 1.0), o_72245, R3_72302, high4_72301)); Value u1_72316 = element(t166957, 0.0); Value v1_72317 = element(t166957, 1.0);
(void)({ const Value t166958 = L2_72235; ({ const Value t166959[] = {({ const Value t166960[] = {a2_72255, x02_72310, y02_72311}; call(at11_72237, undefined, t166960, uint32_t(3)); }), ({ const Value t166961[] = {b_72256, u0_72314, v0_72315}; call(at11_72237, undefined, t166961, uint32_t(3)); }), ({ const Value t166962[] = {b_72256, u1_72316, v1_72317}; call(at11_72237, undefined, t166962, uint32_t(3)); }), ({ const Value t166963[] = {a2_72255, x12_72312, y12_72313}; call(at11_72237, undefined, t166963, uint32_t(3)); }), f11909(f11911(C3_72303, (0.8 + (0.1 * j_72309))), c2_72242), Value(4.0), listed({Value(Jmod(num(get(a2_72255, NM(81), SITE(109264))), 4000.0)), Value((num(y02_72311) * 3.0))}), listed({Value(Jmod(num(get(b_72256, NM(81), SITE(109265))), 4000.0)), Value((num(v0_72315) * 3.0))}), listed({Value(Jmod(num(get(b_72256, NM(81), SITE(109266))), 4000.0)), Value((num(v1_72317) * 3.0))}), listed({Value(Jmod(num(get(a2_72255, NM(81), SITE(109267))), 4000.0)), Value((num(y12_72313) * 3.0))})}; invoke(t166958, NM(1588), SITE(109268), t166959, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine_72239)) {
{
Value h4_72318 = Value(array());
{ Value X_72319 = get(element(P14_72236, 0.0), NM(81), SITE(109269));
for (; ({ Value t166966 = X_72319; less(t166966, add(get(element(P14_72236, (num(lengthOf(P14_72236, SITE(109270))) - 1.0)), NM(81), SITE(109271)), Value(0.1)), 2); }); (void)(X_72319 = ({ Value t166964 = X_72319; add(t166964, Value(G.PACE2_2902)); }))) {
(void)({ const Value t166967 = h4_72318; ({ const Value t166968[] = {({ const Value t166969 = self; ({ const Value t166970[] = {l_72243, X_72319}; invoke(t166969, NM(6), SITE(109272), t166970, uint32_t(2)); }); })}; invoke(t166967, NM(5), SITE(109273), t166968, uint32_t(1)); }); });
} }
(void)({ const Value t166971 = get(out7_72240, NM(413), SITE(109274)); ({ const Value t166972[] = {made(SHAPE(1789), {TX(2064), get(element(P14_72236, 0.0), NM(81), SITE(109275)), Value(true), Value(true), made(SHAPE(1790), {Value(true), get(l_72243, NM(81), SITE(109276)), get(l_72243, NM(74), SITE(109277)), get(l_72243, NM(72), SITE(109278)), get(l_72243, NM(140), SITE(109279)), get(l_72243, NM(367), SITE(109280)), get(l_72243, NM(314), SITE(109281)), get(l_72243, NM(263), SITE(109282)), h4_72318})})}; invoke(t166971, NM(5), SITE(109283), t166972, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// sh2 95743
Value f11930(Value c3_72405, double k_72406) { 
return ({ const Value t167099 = c3_72405; ({ const Value t167100[] = {Value(function(w11931, "", 1, {Value(k_72406)}, 2))}; invoke(t167099, NM(41), SITE(109370), t167100, uint32_t(1)); }); });
}
// r 96013
Value w11946(const Call& c) { Globals& G = *now_; (void)c;   const Value w_72499 = c.fn->held_()[0]; const Value v_72506 = c.fn->held_()[1];  Value n4_72510 = c[0]; 
return ({ const Value t167206[] = {get(w_72499, NM(72), SITE(109447)), add(Value(964.0), n4_72510), get(v_72506, NM(78), SITE(109448))}; call(G.hash_29, undefined, t167206, uint32_t(3)); });
}
// europe 96259
Value w11961(const Call& c) { Globals& G = *now_; (void)c;     Value R3_72570 = c[0]; 
return (truthy(get(R3_72570, NM(2891), SITE(109480))) ? ({ const Value t167243[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own5_2942, undefined, t167243, uint32_t(2)); }) : (truthy(get(R3_72570, NM(363), SITE(109479))) ? ({ const Value t167244[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own5_2942, undefined, t167244, uint32_t(1)); }) : (truthy(get(R3_72570, NM(362), SITE(109478))) ? ({ const Value t167245[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own5_2942, undefined, t167245, uint32_t(2)); }) : (truthy(get(R3_72570, NM(2473), SITE(109477))) ? ({ const Value t167246[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own5_2942, undefined, t167246, uint32_t(2)); }) : (truthy(get(R3_72570, NM(2474), SITE(109476))) ? ({ const Value t167247[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own5_2942, undefined, t167247, uint32_t(2)); }) : null)))));
}
// alps 96260
Value w11962(const Call& c) { Globals& G = *now_; (void)c;     Value R3_72571 = c[0]; 
return (truthy(get(R3_72571, NM(1470), SITE(109481))) ? ({ const Value t167248[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own5_2942, undefined, t167248, uint32_t(3)); }) : null);
}
// function 100236
Value w12412(const Call& c) { (void)c;   const Value s2_74639 = c.fn->held_()[0];  Value i_74640 = c[0]; 
return Value((less(s2_74639, get(i_74640, NM(81), SITE(112087)), 1) && less(s2_74639, get(i_74640, NM(82), SITE(112088)), 0)));
}
// RGN 100648
Value w12490(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_75017 = c.fn->held_()[0];  Value X_75032 = c[0]; 
const Value t171559 = listOf(({ const Value t171557 = w_75017; ({ const Value t171558[] = {X_75032}; invoke(t171557, NM(373), SITE(112690), t171558, uint32_t(1)); }); })); Value a2_75033 = element(t171559, 0.0); Value b_75034 = element(t171559, 1.0); Value t_75035 = element(t171559, 2.0);
return ({ const Value t171560[] = {({ const Value t171561 = get(element(get(get(self, NM(62), SITE(112691)), NM(344), SITE(112692)), a2_75033), NM(859), SITE(112693)); truthy(t171561) ? t171561 : Value(0.0); }), ({ const Value t171562 = get(element(get(get(self, NM(62), SITE(112694)), NM(344), SITE(112695)), b_75034), NM(859), SITE(112696)); truthy(t171562) ? t171562 : Value(0.0); }), t_75035}; call(G.mix_26, undefined, t171560, uint32_t(3)); });
}
// soft7 101236
Value w12581(const Call& c) { (void)c;     Value u_75631 = c[0]; 
(void)(u_75631 = Value(Jmax(0.0, Jmin(1.0, num(u_75631)))));
return Value(({ double t172680 = ({ Value t172679 = u_75631; (num(t172679) * num(u_75631)); }); (t172680 * (3.0 - (2.0 * num(u_75631)))); }));
}
// path3 101601
Value w12608(const Call& c) { Globals& G = *now_; (void)c;     Value d_75782 = c[0]; 
Value p_75783 = ({ const Value t173180 = G.kept9_3139; ({ const Value t173181[] = {d_75782}; invoke(t173180, NM(147), SITE(114529), t173181, uint32_t(1)); }); });
if (!truthy(p_75783)) {
{
if (less(get(G.kept9_3139, NM(148), SITE(114530)), Value(4000.0), 1)) {
(void)({ const Value t173182 = G.kept9_3139; invoke(t173182, NM(149), SITE(114531), nullptr, uint32_t(0)); });
}
Value a2_75784 = ({ const Value t173183[] = {d_75782}; construct(global(NM(342), SITE(114532)), t173183, uint32_t(1)); }); Value b_75785 = construct(global(NM(342), SITE(114533)), nullptr, uint32_t(0));
(void)({ const Value t173184 = b_75785; ({ const Value t173185[] = {a2_75784, G.M3_3138}; invoke(t173184, NM(2490), SITE(114534), t173185, uint32_t(2)); }); });
Value both_75786 = ({ const Value t173186[] = {a2_75784}; construct(global(NM(342), SITE(114535)), t173186, uint32_t(1)); });
(void)({ const Value t173187 = both_75786; ({ const Value t173188[] = {b_75785}; invoke(t173187, NM(2490), SITE(114536), t173188, uint32_t(1)); }); });
(void)({ const Value t173189 = G.kept9_3139; ({ const Value t173190[] = {d_75782, (p_75783 = listed({a2_75784, both_75786, b_75785}))}; invoke(t173189, NM(150), SITE(114537), t173190, uint32_t(2)); }); });
}
}
return p_75783;
}
// blur2 101730
Value w12636(const Call& c) { (void)c;     Box* l_75891 = box(c[0]); Value r_75892 = c[1]; 
{ double k_75893 = 0.0;
for (; (k_75893 < 2.0); (k_75893 = (k_75893 + 1.0))) {
{
Value s2_75894 = listed({Value(0.0)});
for (Walk t173374(l_75891->v); t173374.next();) { Value v_75895 = t173374.now();
(void)({ const Value t173375 = s2_75894; ({ const Value t173376[] = {add(({ const Value t173377 = s2_75894; ({ const Value t173378[] = {Value((-1.0))}; invoke(t173377, NM(6), SITE(114629), t173378, uint32_t(1)); }); }), v_75895)}; invoke(t173375, NM(5), SITE(114630), t173376, uint32_t(1)); }); });
}
(void)(l_75891->v = ({ const Value t173379 = l_75891->v; ({ const Value t173380[] = {Value(function(w12637, "", 2, {r_75892, Value(reinterpret_cast<uint64_t>(l_75891), 0), s2_75894}, 2))}; invoke(t173379, NM(41), SITE(114631), t173380, uint32_t(1)); }); }));
}
} }
return l_75891->v;
}
// lid 104391
Value w12783(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76304 = c[0]; 
for (Walk t175136(listed({Value(98.0), Value(128.0), Value(158.0)})); t175136.next();) { Value y_76305 = t175136.now();
{
(void)({ const Value t175137 = P14_76304; ({ const Value t175138[] = {({ const Value t175139[] = {Value((-122.0)), y_76305, Value(122.0), add(y_76305, Value(5.0))}; call(G.bx_3162, undefined, t175139, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175137, NM(154), SITE(115141), t175138, uint32_t(2)); }); });
}
}
return undefined;
}
// function 106351
Value w12935(const Call& c) { (void)c;   const Value draw4_76651 = c.fn->held_()[0];  Value P14_76652 = c[0]; 
Value o_76653 = get(P14_76652, NM(80), SITE(115750));
(void)({ const Value t177163 = ({ Obj* t177162 = object(2); copyInto(t177162, o_76653); t177162->put(NM(514), Value(true)); Value{t177162}; }); set(P14_76652, NM(80), t177163, SITE(115751)); t177163; });
(void)({ const Value t177164[] = {P14_76652}; call(draw4_76651, undefined, t177164, uint32_t(1)); });
(void)({ const Value t177165 = o_76653; set(P14_76652, NM(80), t177165, SITE(115752)); t177165; });
return undefined;
}
// rear 106487
Value w12947(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76710 = c[0]; 
(void)({ const Value t177369[] = {P14_76710, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_3272, undefined, t177369, uint32_t(4)); });
(void)({ const Value t177370[] = {P14_76710, Value(42.0), Value(124.0)}; call(G.mirrorglass_3273, undefined, t177370, uint32_t(3)); });
(void)({ const Value t177371 = P14_76710; ({ const Value t177372[] = {({ const Value t177373[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan_3164, undefined, t177373, uint32_t(5)); }), G.SKY3_3172, Value(0.45)}; invoke(t177371, NM(154), SITE(115825), t177372, uint32_t(3)); }); });
(void)({ const Value t177374 = P14_76710; ({ const Value t177375[] = {({ const Value t177376[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan_3164, undefined, t177376, uint32_t(5)); }), Value(0.7), TX(2304), Value(0.7)}; invoke(t177374, NM(156), SITE(115826), t177375, uint32_t(4)); }); });
(void)({ const Value t177377[] = {P14_76710, Value(33.0), Value(18.0)}; call(G.tyre_3263, undefined, t177377, uint32_t(3)); });
(void)({ const Value t177378[] = {P14_76710, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_3264}; call(G.arm_3267, undefined, t177378, uint32_t(5)); });
(void)({ const Value t177379[] = {P14_76710, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_3264}; call(G.leg_3266, undefined, t177379, uint32_t(5)); });
(void)({ const Value t177380[] = {P14_76710, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_3264}; call(G.trunk2_3268, undefined, t177380, uint32_t(6)); });
Value c2_76711 = ({ const Value t177381[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx_3162, undefined, t177381, uint32_t(5)); });
(void)({ const Value t177382 = P14_76710; ({ const Value t177383[] = {c2_76711, TX(2349)}; invoke(t177382, NM(169), SITE(115827), t177383, uint32_t(2)); }); });
(void)({ const Value t177384 = P14_76710; ({ const Value t177385[] = {c2_76711, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.6), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t177384, NM(1710), SITE(115828), t177385, uint32_t(4)); }); });
(void)({ const Value t177386 = P14_76710; ({ const Value t177387[] = {c2_76711, Value(0.6), TX(1408), Value(0.8)}; invoke(t177386, NM(1709), SITE(115829), t177387, uint32_t(4)); }); });
(void)({ const Value t177388 = P14_76710; ({ const Value t177389[] = {TX(8251), Value(0.7), TX(1408), Value(0.7)}; invoke(t177388, NM(1709), SITE(115830), t177389, uint32_t(4)); }); });
(void)({ const Value t177390 = P14_76710; ({ const Value t177391[] = {({ const Value t177392[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx_3162, undefined, t177392, uint32_t(5)); }), TX(2304)}; invoke(t177390, NM(169), SITE(115831), t177391, uint32_t(2)); }); });
(void)({ const Value t177393 = P14_76710; ({ const Value t177394[] = {({ const Value t177395[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx_3162, undefined, t177395, uint32_t(5)); }), TX(22), Value(0.8)}; invoke(t177393, NM(169), SITE(115832), t177394, uint32_t(3)); }); });
Value t_76712 = ({ const Value t177396[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx_3162, undefined, t177396, uint32_t(5)); });
(void)({ const Value t177397 = P14_76710; ({ const Value t177398[] = {t_76712, TX(2349)}; invoke(t177397, NM(154), SITE(115833), t177398, uint32_t(2)); }); });
(void)({ const Value t177399 = P14_76710; ({ const Value t177400[] = {t_76712, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.32)})})}; invoke(t177399, NM(192), SITE(115834), t177400, uint32_t(4)); }); });
(void)({ const Value t177401 = P14_76710; ({ const Value t177402[] = {t_76712, Value(0.6), TX(1408), Value(0.8)}; invoke(t177401, NM(156), SITE(115835), t177402, uint32_t(4)); }); });
(void)({ const Value t177403 = P14_76710; ({ const Value t177404[] = {TX(8252), Value(0.8), TX(1408), Value(0.7)}; invoke(t177403, NM(156), SITE(115836), t177404, uint32_t(4)); }); });
(void)({ const Value t177405 = P14_76710; ({ const Value t177406[] = {({ const Value t177407[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx_3162, undefined, t177407, uint32_t(5)); }), TX(2304)}; invoke(t177405, NM(154), SITE(115837), t177406, uint32_t(2)); }); });
(void)({ const Value t177408 = P14_76710; ({ const Value t177409[] = {({ const Value t177410[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx_3162, undefined, t177410, uint32_t(5)); }), TX(22), Value(0.8)}; invoke(t177408, NM(154), SITE(115838), t177409, uint32_t(3)); }); });
Value s2_76713 = ({ const Value t177411[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_3161, undefined, t177411, uint32_t(4)); });
(void)({ const Value t177412 = P14_76710; ({ const Value t177413[] = {s2_76713, TX(1430)}; invoke(t177412, NM(154), SITE(115839), t177413, uint32_t(2)); }); });
(void)({ const Value t177414 = P14_76710; ({ const Value t177415[] = {s2_76713, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(1.0), G.SH_3170, Value(0.0)})})}; invoke(t177414, NM(192), SITE(115840), t177415, uint32_t(4)); }); });
(void)({ const Value t177416 = P14_76710; ({ const Value t177417[] = {TX(23), ({ const Value t177418[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx_3162, undefined, t177418, uint32_t(5)); })}; invoke(t177416, NM(217), SITE(115841), t177417, uint32_t(2)); }); });
(void)({ const Value t177419 = P14_76710; ({ const Value t177420[] = {TX(1711), ({ const Value t177421[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov_3163, undefined, t177421, uint32_t(4)); })}; invoke(t177419, NM(217), SITE(115842), t177420, uint32_t(2)); }); });
(void)({ const Value t177422 = P14_76710; ({ const Value t177423[] = {({ const Value t177424[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3161, undefined, t177424, uint32_t(4)); }), TX(2304)}; invoke(t177422, NM(154), SITE(115843), t177423, uint32_t(2)); }); });
(void)({ const Value t177425 = P14_76710; ({ const Value t177426[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t177425, NM(542), SITE(115844), t177426, uint32_t(4)); }); });
(void)({ const Value t177427 = P14_76710; ({ const Value t177428[] = {({ const Value t177429[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov_3163, undefined, t177429, uint32_t(4)); }), TX(2317)}; invoke(t177427, NM(154), SITE(115845), t177428, uint32_t(2)); }); });
(void)({ const Value t177430 = P14_76710; ({ const Value t177431[] = {({ const Value t177432[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov_3163, undefined, t177432, uint32_t(4)); }), TX(1408)}; invoke(t177430, NM(154), SITE(115846), t177431, uint32_t(2)); }); });
(void)({ const Value t177433[] = {P14_76710, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(1430)}; call(G.lid2_3269, undefined, t177433, uint32_t(5)); });
return undefined;
}
// rim2 109992
Value w13143(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77580 = c[0]; Value r_77581 = c[1]; Value w_77582 = c[2]; Value col_77583 = c[3]; Value t183438 = c[4]; if (t183438.undef()) t183438 = Value(1.0); Value a2_77584 = t183438; 
Value e_77585 = ({ const Value t183439[] = {Value(0.0), Value(0.0), r_77581}; call(G.ov2_3320, undefined, t183439, uint32_t(3)); });
(void)({ const Value t183440 = P14_77580; ({ const Value t183441[] = {e_77585, w_77582, col_77583, Value(1.0)}; invoke(t183440, NM(156), SITE(117874), t183441, uint32_t(4)); }); });
(void)({ const Value t183442 = P14_77580; ({ const Value t183443[] = {e_77585, Value((num(w_77582) * 0.5)), TX(1551), Value((0.035 * num(a2_77584)))}; invoke(t183442, NM(156), SITE(117875), t183443, uint32_t(4)); }); });
(void)({ const Value t183444 = P14_77580; ({ const Value t183445[] = {glue({TX(2295), ({ const Value t183446[] = {Value(((-num(r_77581)) * 0.94))}; call(G.R_3312, undefined, t183446, uint32_t(1)); }), TX(25), ({ const Value t183447[] = {Value((num(r_77581) * 0.42))}; call(G.R_3312, undefined, t183447, uint32_t(1)); }), TX(9255), Value((num(r_77581) * 1.03)), TX(25), Value((num(r_77581) * 1.03)), TX(6189), ({ const Value t183448[] = {Value((num(r_77581) * 0.94))}; call(G.R_3312, undefined, t183448, uint32_t(1)); }), TX(25), ({ const Value t183449[] = {Value((num(r_77581) * 0.42))}; call(G.R_3312, undefined, t183449, uint32_t(1)); })}), Value((num(w_77582) * 0.22)), TX(1551), Value((0.2 * num(a2_77584)))}; invoke(t183444, NM(156), SITE(117876), t183445, uint32_t(4)); }); });
(void)({ const Value t183450 = P14_77580; ({ const Value t183451[] = {({ const Value t183452[] = {Value(0.0), Value(0.0), Value((num(r_77581) - (num(w_77582) / 2.0)))}; call(G.ov2_3320, undefined, t183452, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.55)}; invoke(t183450, NM(156), SITE(117877), t183451, uint32_t(4)); }); });
(void)({ const Value t183453 = P14_77580; ({ const Value t183454[] = {({ const Value t183455[] = {Value(0.0), Value(0.0), add(r_77581, Value((num(w_77582) / 2.0)))}; call(G.ov2_3320, undefined, t183455, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.55)}; invoke(t183453, NM(156), SITE(117878), t183454, uint32_t(4)); }); });
return undefined;
}
// redTurn 110076
Value w13157(const Call& c) { (void)c;     Value P14_77659 = c[0]; Value d_77660 = c[1]; 
Value t_77661 = (equal(get(get(P14_77659, NM(80), SITE(117938)), NM(180), SITE(117939)), TX(8001)) ? Value(1.0) : ({ const Value t183601 = ({ Value t183599; t183599 = ({ const Value t183600 = get(get(P14_77659, NM(80), SITE(117935)), NM(180), SITE(117936)); if (t183600.none()) goto L183598; get(t183600, NM(335), SITE(117937)); }); L183598: t183599; }); truthy(t183601) ? t183601 : Value(0.0); }));
if (less(t_77661, Value(0.01), 1)) {
(void)({ const Value t183602 = P14_77659; ({ const Value t183603[] = {d_77660, listed({Value(255.0), Value(72.0), Value(56.0)}), t_77661}; invoke(t183602, NM(169), SITE(117940), t183603, uint32_t(3)); }); });
}
return undefined;
}
// under4 110108
Value w13162(const Call& c) { (void)c;     Value P14_77685 = c[0]; 
const Value t183645 = listOf(get(get(P14_77685, NM(107), SITE(117954)), NM(31), SITE(117955))); Value r_77686 = element(t183645, 0.0); Value g_77687 = element(t183645, 1.0); Value b_77688 = element(t183645, 2.0);
return (less(b_77688, add(r_77686, Value(50.0)), 1) ? listed({Value(166.0), Value(173.0), Value(177.0)}) : (less(r_77686, add(g_77687, Value(80.0)), 1) ? listed({Value(214.0), Value(217.0), Value(218.0)}) : get(get(P14_77685, NM(107), SITE(117956)), NM(31), SITE(117957))));
}
// dash 111840
Value w13217(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77965 = c[0]; 
(void)({ const Value t187308 = P14_77965; ({ const Value t187309[] = {({ const Value t187310[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box5_3321, undefined, t187310, uint32_t(5)); }), TX(1407)}; invoke(t187308, NM(169), SITE(119160), t187309, uint32_t(2)); }); });
(void)({ const Value t187311 = P14_77965; ({ const Value t187312[] = {({ const Value t187313[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box5_3321, undefined, t187313, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t187311, NM(1710), SITE(119161), t187312, uint32_t(4)); }); });
Value t_77966 = ({ const Value t187314[] = {TX(9981)}; call(G.half2_3316, undefined, t187314, uint32_t(1)); });
(void)({ const Value t187315 = P14_77965; ({ const Value t187316[] = {t_77966}; invoke(t187315, NM(154), SITE(119162), t187316, uint32_t(1)); }); });
(void)({ const Value t187317 = P14_77965; ({ const Value t187318[] = {t_77966, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.5), TX(1621), Value(0.1)}), listed({Value(0.85), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.9)})})}; invoke(t187317, NM(192), SITE(119163), t187318, uint32_t(4)); }); });
(void)({ const Value t187319 = P14_77965; ({ const Value t187320[] = {t_77966, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1621), Value(0.9)}), listed({Value(0.24), TX(1621), Value(0.0)}), listed({Value(0.33), TX(1339), Value(0.35)}), listed({Value(0.42), TX(1621), Value(0.0)}), listed({Value(0.58), TX(1621), Value(0.0)}), listed({Value(0.67), TX(1339), Value(0.35)}), listed({Value(0.76), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.9)})})}; invoke(t187319, NM(1708), SITE(119164), t187320, uint32_t(4)); }); });
(void)({ const Value t187321 = P14_77965; ({ const Value t187322[] = {t_77966, Value(0.5), TX(2299), Value(0.8)}; invoke(t187321, NM(156), SITE(119165), t187322, uint32_t(4)); }); });
Value c2_77967 = ({ const Value t187323[] = {TX(9982)}; call(G.half2_3316, undefined, t187323, uint32_t(1)); });
(void)({ const Value t187324 = P14_77965; ({ const Value t187325[] = {c2_77967, TX(1407)}; invoke(t187324, NM(154), SITE(119166), t187325, uint32_t(2)); }); });
(void)({ const Value t187326 = P14_77965; ({ const Value t187327[] = {c2_77967, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(1407)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(1407)}), listed({Value(1.0), TX(1551)})})}; invoke(t187326, NM(192), SITE(119167), t187327, uint32_t(4)); }); });
(void)({ const Value t187328 = P14_77965; ({ const Value t187329[] = {c2_77967, Value(0.45), TX(1408), Value(0.6)}; invoke(t187328, NM(156), SITE(119168), t187329, uint32_t(4)); }); });
(void)({ const Value t187330 = P14_77965; ({ const Value t187331[] = {({ const Value t187332[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov2_3320, undefined, t187332, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t187330, NM(154), SITE(119169), t187331, uint32_t(2)); }); });
(void)({ const Value t187333 = P14_77965; ({ const Value t187334[] = {({ const Value t187335[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov2_3320, undefined, t187335, uint32_t(3)); }), TX(1408)}; invoke(t187333, NM(154), SITE(119170), t187334, uint32_t(2)); }); });
for (Walk t187336(listed({listed({Value((-4.0)), TX(22)}), listed({Value(0.0), TX(1410)}), listed({Value(4.0), listed({Value(52.0), Value(104.0), Value(66.0)})})})); t187336.next();) { const Value t187337 = listOf(t187336.now()); Value x_77968 = element(t187337, 0.0); Value q2_77969 = element(t187337, 1.0);
(void)({ const Value t187338 = P14_77965; ({ const Value t187339[] = {({ const Value t187340[] = {x_77968, Value((-46.6)), Value(0.9)}; call(G.ov2_3320, undefined, t187340, uint32_t(3)); }), q2_77969}; invoke(t187338, NM(154), SITE(119171), t187339, uint32_t(2)); }); });
}
return undefined;
}
// pane6 112372
Value w13244(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78106 = c[0]; Value frame5_78107 = c[1]; Value glass3_78108 = c[2]; Value y02_78109 = c[3]; Value y12_78110 = c[4]; Value t188253 = c[5]; if (t188253.undef()) t188253 = Value(array()); Value heads2_78111 = t188253; 
(void)({ const Value t188254 = P14_78106; ({ const Value t188255[] = {frame5_78107, TX(1408)}; invoke(t188254, NM(154), SITE(119480), t188255, uint32_t(2)); }); });
(void)({ const Value t188256 = P14_78106; ({ const Value t188257[] = {glass3_78108, y02_78109, y12_78110, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t188256, NM(192), SITE(119481), t188257, uint32_t(4)); }); });
for (Walk t188258(heads2_78111); t188258.next();) { const Value t188259 = listOf(t188258.now()); Value x_78112 = element(t188259, 0.0); Value y_78113 = element(t188259, 1.0); Value w_78114 = element(t188259, 2.0); Value h4_78115 = element(t188259, 3.0);
(void)({ const Value t188260 = P14_78106; ({ const Value t188261[] = {({ const Value t188262[] = {x_78112, y_78113, w_78114, h4_78115, Value((Jmin(num(w_78114), num(h4_78115)) * 0.3))}; call(G.box6_3371, undefined, t188262, uint32_t(5)); }), TX(1408), Value(0.34)}; invoke(t188260, NM(169), SITE(119482), t188261, uint32_t(3)); }); });
}
return undefined;
}
// dash 113654
Value w13292(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78373 = c[0]; 
(void)({ const Value t190379 = P14_78373; ({ const Value t190380[] = {TX(10635), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t190379, NM(154), SITE(120337), t190380, uint32_t(2)); }); });
(void)({ const Value t190381 = P14_78373; ({ const Value t190382[] = {TX(10636), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t190381, NM(192), SITE(120338), t190382, uint32_t(4)); }); });
Value H5_78374 = TX(10637);
(void)({ const Value t190383 = P14_78373; ({ const Value t190384[] = {H5_78374, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t190383, NM(154), SITE(120339), t190384, uint32_t(2)); }); });
(void)({ const Value t190385 = P14_78373; ({ const Value t190386[] = {H5_78374, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t190385, NM(192), SITE(120340), t190386, uint32_t(4)); }); });
(void)({ const Value t190387 = P14_78373; ({ const Value t190388[] = {H5_78374, Value(0.4), TX(1408), Value(0.7)}; invoke(t190387, NM(156), SITE(120341), t190388, uint32_t(4)); }); });
(void)({ const Value t190389 = P14_78373; ({ const Value t190390[] = {TX(10638), TX(1408)}; invoke(t190389, NM(154), SITE(120342), t190390, uint32_t(2)); }); });
(void)({ const Value t190391 = P14_78373; ({ const Value t190392[] = {TX(10639), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t190391, NM(156), SITE(120343), t190392, uint32_t(4)); }); });
(void)({ const Value t190393 = P14_78373; ({ const Value t190394[] = {({ const Value t190395[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_3370, undefined, t190395, uint32_t(3)); }), TX(22)}; invoke(t190393, NM(154), SITE(120344), t190394, uint32_t(2)); }); });
(void)({ const Value t190396 = P14_78373; ({ const Value t190397[] = {({ const Value t190398[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_3370, undefined, t190398, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t190396, NM(156), SITE(120345), t190397, uint32_t(4)); }); });
for (Walk t190399(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t190399.next();) { const Value t190400 = listOf(t190399.now()); Value x_78375 = element(t190400, 0.0); Value y_78376 = element(t190400, 1.0); Value r_78377 = element(t190400, 2.0);
{
(void)({ const Value t190401 = P14_78373; ({ const Value t190402[] = {({ const Value t190403[] = {x_78375, y_78376, r_78377}; call(G.ell_3370, undefined, t190403, uint32_t(3)); }), TX(1408)}; invoke(t190401, NM(154), SITE(120346), t190402, uint32_t(2)); }); });
(void)({ const Value t190404 = P14_78373; ({ const Value t190405[] = {({ const Value t190406[] = {x_78375, y_78376, r_78377}; call(G.ell_3370, undefined, t190406, uint32_t(3)); }), Value(0.35), TX(2318), Value(0.8)}; invoke(t190404, NM(156), SITE(120347), t190405, uint32_t(4)); }); });
(void)({ const Value t190407 = P14_78373; ({ const Value t190408[] = {glue({TX(2295), x_78375, TX(25), y_78376, TX(2301), Value((num(r_78377) - 0.5))}), Value(0.4), TX(2336), Value(0.7)}; invoke(t190407, NM(156), SITE(120348), t190408, uint32_t(4)); }); });
}
}
for (Walk t190409(listed({Value((-19.4)), Value((-21.4))})); t190409.next();) { Value y_78378 = t190409.now();
(void)({ const Value t190410 = P14_78373; ({ const Value t190411[] = {({ const Value t190412[] = {Value((-24.0)), y_78378, Value(4.0), Value(1.3), Value(0.3)}; call(G.box6_3371, undefined, t190412, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t190410, NM(154), SITE(120349), t190411, uint32_t(3)); }); });
}
(void)({ const Value t190413[] = {P14_78373, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_3397, undefined, t190413, uint32_t(6)); });
(void)({ const Value t190414 = P14_78373; ({ const Value t190415[] = {TX(10640), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t190414, NM(154), SITE(120350), t190415, uint32_t(2)); }); });
(void)({ const Value t190416 = P14_78373; ({ const Value t190417[] = {TX(10641), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t190416, NM(156), SITE(120351), t190417, uint32_t(4)); }); });
(void)({ const Value t190418[] = {P14_78373, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_3397, undefined, t190418, uint32_t(6)); });
(void)({ const Value t190419[] = {P14_78373, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_3397, undefined, t190419, uint32_t(6)); });
(void)({ const Value t190420 = P14_78373; ({ const Value t190421[] = {({ const Value t190422[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box6_3371, undefined, t190422, uint32_t(5)); }), TX(1408)}; invoke(t190420, NM(154), SITE(120352), t190421, uint32_t(2)); }); });
(void)({ const Value t190423 = P14_78373; ({ const Value t190424[] = {TX(10642), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t190423, NM(156), SITE(120353), t190424, uint32_t(4)); }); });
(void)({ const Value t190425 = P14_78373; ({ const Value t190426[] = {TX(10643), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t190425, NM(156), SITE(120354), t190426, uint32_t(4)); }); });
for (Walk t190427(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t190427.next();) { Value x_78379 = t190427.now();
(void)({ const Value t190428 = P14_78373; ({ const Value t190429[] = {({ const Value t190430[] = {x_78379, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box6_3371, undefined, t190430, uint32_t(5)); }), TX(2304)}; invoke(t190428, NM(154), SITE(120355), t190429, uint32_t(2)); }); });
}
(void)({ const Value t190431 = P14_78373; ({ const Value t190432[] = {({ const Value t190433[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box6_3371, undefined, t190433, uint32_t(5)); }), TX(1408)}; invoke(t190431, NM(154), SITE(120356), t190432, uint32_t(2)); }); });
(void)({ const Value t190434 = P14_78373; ({ const Value t190435[] = {({ const Value t190436[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box6_3371, undefined, t190436, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t190434, NM(154), SITE(120357), t190435, uint32_t(3)); }); });
for (Walk t190437(listed({Value(36.0), Value(58.0)})); t190437.next();) { Value x_78380 = t190437.now();
(void)({ const Value t190438 = P14_78373; ({ const Value t190439[] = {({ const Value t190440[] = {x_78380, Value((-45.0)), Value(1.8)}; call(G.ell_3370, undefined, t190440, uint32_t(3)); }), TX(2304)}; invoke(t190438, NM(154), SITE(120358), t190439, uint32_t(2)); }); });
}
for (Walk t190441(listed({Value(36.0), Value(58.0)})); t190441.next();) { Value x_78381 = t190441.now();
(void)({ const Value t190442 = P14_78373; ({ const Value t190443[] = {({ const Value t190444[] = {x_78381, Value((-45.0)), Value(1.8)}; call(G.ell_3370, undefined, t190444, uint32_t(3)); }), Value(0.35), TX(2318), Value(0.8)}; invoke(t190442, NM(156), SITE(120359), t190443, uint32_t(4)); }); });
}
(void)({ const Value t190445 = P14_78373; ({ const Value t190446[] = {({ const Value t190447[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box6_3371, undefined, t190447, uint32_t(5)); }), TX(1408)}; invoke(t190445, NM(154), SITE(120360), t190446, uint32_t(2)); }); });
(void)({ const Value t190448 = P14_78373; ({ const Value t190449[] = {TX(10644), Value(0.6), TX(2318), Value(0.8)}; invoke(t190448, NM(156), SITE(120361), t190449, uint32_t(4)); }); });
(void)({ const Value t190450 = P14_78373; ({ const Value t190451[] = {TX(10645), Value(0.5), TX(1408), Value(0.6)}; invoke(t190450, NM(156), SITE(120362), t190451, uint32_t(4)); }); });
(void)({ const Value t190452[] = {P14_78373, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror7_3376, undefined, t190452, uint32_t(5)); });
return undefined;
}
// rear 114793
Value w13355(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78710 = c[0]; 
(void)({ const Value t192390 = P14_78710; ({ const Value t192391[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t192390, NM(513), SITE(121105), t192391, uint32_t(3)); }); });
(void)({ const Value t192392 = P14_78710; ({ const Value t192393[] = {TX(11009), TX(1408)}; invoke(t192392, NM(154), SITE(121106), t192393, uint32_t(2)); }); });
(void)({ const Value t192394 = P14_78710; ({ const Value t192395[] = {TX(11010), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t192394, NM(156), SITE(121107), t192395, uint32_t(4)); }); });
(void)({ const Value t192396 = P14_78710; ({ const Value t192397[] = {TX(11011), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t192396, NM(156), SITE(121108), t192397, uint32_t(4)); }); });
(void)({ const Value t192398[] = {P14_78710, ({ const Value t192399[] = {G.S29_3424}; call(G.hull5_3400, undefined, t192399, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(1891), {Value(0.3), Value(0.45)})}; call(G.shell3_3404, undefined, t192398, uint32_t(5)); });
Value W6_78711 = ({ const Value t192400[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull5_3400, undefined, t192400, uint32_t(1)); });
(void)({ const Value t192401 = P14_78710; ({ const Value t192402[] = {W6_78711, TX(1408)}; invoke(t192401, NM(154), SITE(121109), t192402, uint32_t(2)); }); });
(void)({ const Value t192403 = P14_78710; ({ const Value t192404[] = {W6_78711, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t192403, NM(192), SITE(121110), t192404, uint32_t(4)); }); });
for (Walk t192405(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t192405.next();) { const Value t192406 = listOf(t192405.now()); Value y_78713 = element(t192406, 0.0); Value a2_78714 = element(t192406, 1.0); Value b_78715 = element(t192406, 2.0);
{
Value d_78716 = glue({TX(2295), Value((-num(a2_78714))), TX(25), y_78713, TX(2296), a2_78714, TX(25), y_78713, TX(2296), b_78715, TX(25), add(y_78713, Value(2.9)), TX(2296), Value((-num(b_78715))), TX(25), add(y_78713, Value(2.9)), TX(2297)});
(void)({ const Value t192407 = P14_78710; ({ const Value t192408[] = {d_78716, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t192407, NM(154), SITE(121111), t192408, uint32_t(2)); }); });
(void)({ const Value t192409 = P14_78710; ({ const Value t192410[] = {d_78716, y_78713, add(y_78713, Value(2.9)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t192409, NM(192), SITE(121112), t192410, uint32_t(4)); }); });
}
}
(void)({ const Value t192411 = P14_78710; ({ const Value t192412[] = {TX(11012), Value(0.5), TX(1408), Value(0.7)}; invoke(t192411, NM(1709), SITE(121113), t192412, uint32_t(4)); }); });
(void)({ const Value t192413 = P14_78710; ({ const Value t192414[] = {W6_78711, Value(0.5), TX(2299), Value(0.7)}; invoke(t192413, NM(156), SITE(121114), t192414, uint32_t(4)); }); });
(void)({ const Value t192415 = P14_78710; ({ const Value t192416[] = {TX(11013), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t192415, NM(1710), SITE(121115), t192416, uint32_t(4)); }); });
(void)({ const Value t192417 = P14_78710; ({ const Value t192418[] = {({ const Value t192419[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_3400, undefined, t192419, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.22)})})}; invoke(t192417, NM(192), SITE(121116), t192418, uint32_t(4)); }); });
(void)({ const Value t192420 = P14_78710; ({ const Value t192421[] = {TX(11014), TX(1400), Value(0.8)}; invoke(t192420, NM(154), SITE(121117), t192421, uint32_t(3)); }); });
(void)({ const Value t192422 = P14_78710; ({ const Value t192423[] = {TX(11014), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.75)})})}; invoke(t192422, NM(192), SITE(121118), t192423, uint32_t(4)); }); });
(void)({ const Value t192424 = P14_78710; ({ const Value t192425[] = {TX(11015), Value(0.4), TX(2299), Value(0.6)}; invoke(t192424, NM(156), SITE(121119), t192425, uint32_t(4)); }); });
(void)({ const Value t192426 = P14_78710; ({ const Value t192427[] = {({ const Value t192428[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull5_3400, undefined, t192428, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1621), Value(0.85)}), listed({Value(1.0), TX(1621), Value(0.25)})})}; invoke(t192426, NM(192), SITE(121120), t192427, uint32_t(4)); }); });
(void)({ const Value t192429 = P14_78710; ({ const Value t192430[] = {TX(11016), Value(0.4), TX(2299), Value(0.5)}; invoke(t192429, NM(1709), SITE(121121), t192430, uint32_t(4)); }); });
(void)({ const Value t192431 = P14_78710; ({ const Value t192432[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t192431, NM(542), SITE(121122), t192432, uint32_t(4)); }); });
(void)({ const Value t192433 = P14_78710; ({ const Value t192434[] = {({ const Value t192435[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_3402, undefined, t192435, uint32_t(5)); }), TX(1408)}; invoke(t192433, NM(154), SITE(121123), t192434, uint32_t(2)); }); });
(void)({ const Value t192436 = P14_78710; ({ const Value t192437[] = {({ const Value t192438[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_3402, undefined, t192438, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), TX(2318), Value(0.6)})})}; invoke(t192436, NM(192), SITE(121124), t192437, uint32_t(4)); }); });
Value lip_78712 = TX(11017);
(void)({ const Value t192439 = P14_78710; ({ const Value t192440[] = {lip_78712, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t192439, NM(154), SITE(121125), t192440, uint32_t(2)); }); });
(void)({ const Value t192441 = P14_78710; ({ const Value t192442[] = {lip_78712, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.5), TX(1408), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t192441, NM(192), SITE(121126), t192442, uint32_t(4)); }); });
(void)({ const Value t192443 = P14_78710; ({ const Value t192444[] = {lip_78712, Value(0.4), TX(1408), Value(0.8)}; invoke(t192443, NM(156), SITE(121127), t192444, uint32_t(4)); }); });
(void)({ const Value t192445 = P14_78710; ({ const Value t192446[] = {({ const Value t192447[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_3403, undefined, t192447, uint32_t(3)); }), TX(1408)}; invoke(t192445, NM(169), SITE(121128), t192446, uint32_t(2)); }); });
(void)({ const Value t192448 = P14_78710; ({ const Value t192449[] = {({ const Value t192450[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_3403, undefined, t192450, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t192448, NM(1710), SITE(121129), t192449, uint32_t(4)); }); });
(void)({ const Value t192451 = P14_78710; ({ const Value t192452[] = {({ const Value t192453[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_3403, undefined, t192453, uint32_t(3)); }), Value(0.8), TX(1408), Value(0.8)}; invoke(t192451, NM(1709), SITE(121130), t192452, uint32_t(4)); }); });
(void)({ const Value t192454 = P14_78710; ({ const Value t192455[] = {({ const Value t192456[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_3403, undefined, t192456, uint32_t(3)); }), TX(1408)}; invoke(t192454, NM(169), SITE(121131), t192455, uint32_t(2)); }); });
(void)({ const Value t192457 = P14_78710; ({ const Value t192458[] = {TX(1711), TX(11018)}; invoke(t192457, NM(217), SITE(121132), t192458, uint32_t(2)); }); });
(void)({ const Value t192459 = P14_78710; ({ const Value t192460[] = {TX(23), TX(11019)}; invoke(t192459, NM(217), SITE(121133), t192460, uint32_t(2)); }); });
if (!truthy(({ const Value t192461[] = {P14_78710, TX(142)}; call(G.on2_3406, undefined, t192461, uint32_t(2)); }))) {
{
(void)({ const Value t192462 = P14_78710; ({ const Value t192463[] = {({ const Value t192464[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_3402, undefined, t192464, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t192462, NM(169), SITE(121134), t192463, uint32_t(2)); }); });
(void)({ const Value t192465 = P14_78710; ({ const Value t192466[] = {({ const Value t192467[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_3402, undefined, t192467, uint32_t(5)); }), Value(0.25), TX(1408), Value(0.5)}; invoke(t192465, NM(1709), SITE(121135), t192466, uint32_t(4)); }); });
}
}
(void)({ const Value t192468 = P14_78710; ({ const Value t192469[] = {TX(11020), TX(1551), Value(0.4)}; invoke(t192468, NM(169), SITE(121136), t192469, uint32_t(3)); }); });
(void)({ const Value t192470 = P14_78710; ({ const Value t192471[] = {({ const Value t192472[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_3402, undefined, t192472, uint32_t(5)); }), TX(1408)}; invoke(t192470, NM(169), SITE(121137), t192471, uint32_t(2)); }); });
(void)({ const Value t192473 = P14_78710; ({ const Value t192474[] = {TX(2329), ({ const Value t192475[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_3402, undefined, t192475, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t192473, NM(217), SITE(121138), t192474, uint32_t(3)); }); });
{ double i_78717 = 0.0;
for (; (i_78717 < 6.0); (i_78717 = (i_78717 + 1.0))) {
(void)({ const Value t192477 = P14_78710; ({ const Value t192478[] = {glue({TX(2295), Value((39.6 + (i_78717 * 1.8))), TX(11021), Value((39.6 + (i_78717 * 1.8))), TX(11022)}), Value(0.22), TX(1408), Value(0.3)}; invoke(t192477, NM(1709), SITE(121139), t192478, uint32_t(4)); }); });
} }
for (Walk t192479(listed({Value(64.0), Value(65.6), Value(67.2)})); t192479.next();) { Value y_78718 = t192479.now();
(void)({ const Value t192480 = P14_78710; ({ const Value t192481[] = {glue({TX(11023), y_78718, TX(11024), y_78718}), Value(0.22), TX(1408), Value(0.3)}; invoke(t192480, NM(1709), SITE(121140), t192481, uint32_t(4)); }); });
}
(void)({ const Value t192482 = P14_78710; ({ const Value t192483[] = {TX(11025), listed({Value(74.0), Value(70.0), Value(64.0)})}; invoke(t192482, NM(154), SITE(121141), t192483, uint32_t(2)); }); });
(void)({ const Value t192484 = P14_78710; ({ const Value t192485[] = {TX(11025), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.5), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.6)})})}; invoke(t192484, NM(192), SITE(121142), t192485, uint32_t(4)); }); });
(void)({ const Value t192486 = P14_78710; ({ const Value t192487[] = {TX(11026), listed({Value(96.0), Value(99.0), Value(106.0)})}; invoke(t192486, NM(154), SITE(121143), t192487, uint32_t(2)); }); });
(void)({ const Value t192488 = P14_78710; ({ const Value t192489[] = {TX(11026), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.45), listed({Value(150.0), Value(154.0), Value(162.0)}), Value(0.55)}), listed({Value(1.0), TX(1408), Value(0.6)})})}; invoke(t192488, NM(192), SITE(121144), t192489, uint32_t(4)); }); });
(void)({ const Value t192490 = P14_78710; ({ const Value t192491[] = {TX(11027), Value(0.5), TX(1408), Value(0.8)}; invoke(t192490, NM(156), SITE(121145), t192491, uint32_t(4)); }); });
(void)({ const Value t192492 = P14_78710; ({ const Value t192493[] = {TX(11028), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t192492, NM(1709), SITE(121146), t192493, uint32_t(4)); }); });
(void)({ const Value t192494 = P14_78710; ({ const Value t192495[] = {Value(40.4), Value(24.2), Value(3.4)}; invoke(t192494, NM(709), SITE(121147), t192495, uint32_t(3)); }); });
(void)({ const Value t192496 = P14_78710; ({ const Value t192497[] = {({ const Value t192498[] = {Value(40.4), Value(24.2), Value(3.0)}; call(G.el_3403, undefined, t192498, uint32_t(3)); }), Value(0.8), TX(1407), Value(0.9)}; invoke(t192496, NM(1709), SITE(121148), t192497, uint32_t(4)); }); });
return undefined;
}
// q2 117299
Value f13439(Value a2_79402, Value s2_79399) { 
return ({ const Value t196758 = ({ const Value t196756 = a2_79402; ({ const Value t196757[] = {Value(function(w13440, "", 1, {s2_79399}, 2))}; invoke(t196756, NM(41), SITE(122820), t196757, uint32_t(1)); }); }); ({ const Value t196759[] = {TX(183)}; invoke(t196758, NM(42), SITE(122821), t196759, uint32_t(1)); }); });
}
// slits 119291
Value w13515(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79887 = c[0]; Value x_79888 = c[1]; Value y02_79889 = c[2]; Value y12_79890 = c[3]; Value w_79891 = c[4]; Value n3_79892 = c[5]; Value t200569 = c[6]; if (t200569.undef()) t200569 = Value(true); Value both_79893 = t200569; Value t200570 = c[7]; if (t200570.undef()) t200570 = Value(0.0); Value slant_79894 = t200570; 
{ double i_79895 = 0.0;
for (; less(Value(i_79895), n3_79892, 0); (i_79895 = (i_79895 + 1.0))) {
{
Value y_79896 = add(y02_79889, Value(({ double t200573 = ({ double t200572 = (num(y12_79890) - num(y02_79889)); (t200572 * i_79895); }); (t200573 / Jmax(1.0, (num(n3_79892) - 1.0))); }))); Value d_79897 = glue({TX(2295), ({ const Value t200574[] = {Value((num(x_79888) - num(w_79891)))}; call(G.N5_3479, undefined, t200574, uint32_t(1)); }), TX(25), ({ const Value t200575[] = {y_79896}; call(G.N5_3479, undefined, t200575, uint32_t(1)); }), TX(2296), ({ const Value t200576[] = {add(x_79888, w_79891)}; call(G.N5_3479, undefined, t200576, uint32_t(1)); }), TX(25), ({ const Value t200577[] = {add(y_79896, slant_79894)}; call(G.N5_3479, undefined, t200577, uint32_t(1)); }), TX(2296), ({ const Value t200578[] = {Value((num(add(x_79888, w_79891)) - 0.8))}; call(G.N5_3479, undefined, t200578, uint32_t(1)); }), TX(25), ({ const Value t200579[] = {({ Value t200580 = add(y_79896, slant_79894); add(t200580, Value((((num(y12_79890) - num(y02_79889)) / num(n3_79892)) * 0.52))); })}; call(G.N5_3479, undefined, t200579, uint32_t(1)); }), TX(2296), ({ const Value t200581[] = {Value(((num(x_79888) - num(w_79891)) + 0.8))}; call(G.N5_3479, undefined, t200581, uint32_t(1)); }), TX(25), ({ const Value t200582[] = {add(y_79896, Value((((num(y12_79890) - num(y02_79889)) / num(n3_79892)) * 0.52)))}; call(G.N5_3479, undefined, t200582, uint32_t(1)); }), TX(2297)});
if (truthy(both_79893)) { (void)({ const Value t200583 = P14_79887; ({ const Value t200584[] = {d_79897, TX(1408), Value(0.92)}; invoke(t200583, NM(169), SITE(124144), t200584, uint32_t(3)); }); });
 } else { (void)({ const Value t200585 = P14_79887; ({ const Value t200586[] = {d_79897, TX(1408), Value(0.92)}; invoke(t200585, NM(154), SITE(124145), t200586, uint32_t(3)); }); });
 }
}
} }
return undefined;
}
// draw 119415
Value w13534(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79993 = c[0]; Value L2_79994 = c[1]; Value X_79995 = c[2]; 
(void)({ const Value t200826[] = {P14_79993, L2_79994, X_79995, made(SHAPE(1901), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain9_3494, undefined, t200826, uint32_t(4)); });
return undefined;
}
// draw 119418
Value w13535(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79996 = c[0]; Value L2_79997 = c[1]; Value X_79998 = c[2]; 
const Value t200828 = listOf(({ const Value t200827[] = {P14_79996, L2_79997, X_79998, made(SHAPE(1899), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain9_3494, undefined, t200827, uint32_t(4)); })); Value x_79999 = element(t200828, 0.0); Value y_80000 = element(t200828, 1.0);
(void)({ const Value t200829[] = {P14_79996, ({ const Value t200830[] = {Value((num(x_79999) * 0.6)), Value(0.0), Value((num(x_79999) * 0.36)), Value((num(y_80000) - 3.0))}; call(G.two5_3491, undefined, t200830, uint32_t(4)); }), Value(0.24)}; call(G.fold_3485, undefined, t200829, uint32_t(3)); });
return undefined;
}
// toSim 120401
Value w13641(const Call& c) { Globals& G = *now_; (void)c;     Value r_80423 = c[0]; 
return ({ const Value t202089 = ({ const Value t202087 = G.RULES_3516; ({ const Value t202088[] = {Value(function(w13642, "", 1, {}, 2))}; invoke(t202087, NM(4), SITE(124949), t202088, uint32_t(1)); }); }); ({ const Value t202090[] = {Value(function(w13643, "", 1, {r_80423}, 2))}; invoke(t202089, NM(41), SITE(124950), t202090, uint32_t(1)); }); });
}
// function 120478
Value w13655(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_80435 = c.fn->held_()[0]; const Value p_80465 = c.fn->held_()[1]; const Value b_80464 = c.fn->held_()[2]; const Value id_80470 = c.fn->held_()[3]; const Value g_80462 = c.fn->held_()[4];   
return ({ const Value t202241 = K_80435; ({ const Value t202242[] = {get(p_80465, NM(107), SITE(125093)), get(b_80464, NM(76), SITE(125094)), get(b_80464, NM(74), SITE(125095)), ({ Obj* t202243 = object(2); copyInto(t202243, get(p_80465, NM(80), SITE(125096))); t202243->put(NM(85), ({ const Value t202250 = ({ Value t202245; t202245 = ({ const Value t202248 = ({ const Value t202246 = get(self, NM(524), SITE(125097)); ({ const Value t202247[] = {id_80470}; invoke(t202246, NM(147), SITE(125098), t202247, uint32_t(1)); }); }); if (t202248.none()) goto L202244; get(t202248, NM(479), SITE(125099)); }); L202244: t202245; }); truthy(t202250) ? t202250 : Value(({ double t202249 = (less(get(g_80462, NM(127), SITE(125100)), Value(0.0), 1) ? 1.0 : (-1.0)); (t202249 * ((Jmod(num(get(b_80464, NM(327), SITE(125101))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t202243}; })}; invoke(t202241, NM(914), SITE(125102), t202242, uint32_t(4)); }); });
}
// function 121089
Value w13720(const Call& c) { (void)c;   const Value eye3_80913 = c.fn->held_()[0];  Value v_80915 = c[0]; Value i_80916 = c[1]; 
return Value((num(v_80915) - num(element(eye3_80913, i_80916))));
}
// draw 121093
Value w13721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80917 = c[0]; Value K_80918 = c[1]; Value st4_80919 = c[2]; Value s2_80920 = c[3]; 
(void)({ const double t203166 = 0.0; set(self, NM(3032), Value(t203166), SITE(125765)); t203166; });
(void)({ const Value t203167 = self; ({ const Value t203168[] = {A3_80917, K_80918, s2_80920}; invoke(t203167, NM(2367), SITE(125766), t203168, uint32_t(3)); }); });
const Value t203170 = ({ const Value t203169 = get(self, NM(278), SITE(125767)); !truthy(t203169) ? t203169 : made(SHAPE(1928), {get(self, NM(278), SITE(125768)), get(A3_80917, NM(32), SITE(125769))}); }); needObject(t203170); Value gl_80921 = get(t203170, NM(278), SITE(125770)); Value w_80922 = get(t203170, NM(32), SITE(125771)); Value here3_80923 = get(K_80918, NM(91), SITE(125772)); Value q2_80924 = made(SHAPE(1929), {get(st4_80919, NM(93), SITE(125773)), ({ const Value t203171 = get(here3_80923, NM(69), SITE(125774)); truthy(t203171) ? t203171 : Value(0.0); }), get(here3_80923, NM(70), SITE(125775)), Value(1.0)}); Value l_80925 = (truthy(get(A3_80917, NM(291), SITE(125779))) ? ({ Value t203172 = add(s2_80920, Value(1.0)); Value t203173 = add(s2_80920, Value(G.FAR10_3541)); Value t203174 = get(st4_80919, NM(94), SITE(125776)); f4099(w_80922, t203172, t203173, t203174, get(st4_80919, NM(93), SITE(125777))); }) : ({ Value t203175 = add(s2_80920, Value(1.0)); Value t203176 = add(s2_80920, Value(G.FAR10_3541)); f22(w_80922, t203175, t203176, get(st4_80919, NM(94), SITE(125778)), q2_80924); }));
if (!truthy(lengthOf(l_80925, SITE(125780)))) {
{
if (truthy(({ const Value t203181 = get(self, NM(93), SITE(125781)); !truthy(t203181) ? t203181 : Value((({ const Value t203177 = self; const Value t203179 = get(t203177, NM(1748), SITE(125782)); const double t203180 = (num(t203179) + 1.0); set(t203177, NM(1748), Value(t203180), SITE(125783)); t203180; }) > 1200.0)); }))) {
(void)({ const Value t203182 = self; invoke(t203182, NM(881), SITE(125784), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t203183 = 0.0; set(self, NM(1748), Value(t203183), SITE(125785)); t203183; });
Value key7_80926 = ({ Value t203185 = ({ Value t203184 = get(get(w_80922, NM(62), SITE(125786)), NM(1), SITE(125787)); add(t203184, (less(get(q2_80924, NM(70), SITE(125789)), Value(21.0), 1) ? TX(504) : (less(get(q2_80924, NM(70), SITE(125788)), Value(8.0), 0) ? TX(1592) : TX(26)))); }); add(t203185, (less(get(q2_80924, NM(69), SITE(125790)), Value(0.25), 1) ? TX(1374) : TX(26))); });
if (!truthy(get(self, NM(93), SITE(125791)))) {
{
(void)({ const Value t203190 = ({ const Value t203186 = gl_80921; ({ const Value t203187[] = {Value(({ double t203188 = G.W2_3535; (t203188 * G.COLS4_3539); })), Value(({ double t203189 = G.H4_3536; (t203189 * G.KINDS_203); }))}; invoke(t203186, NM(1283), SITE(125792), t203187, uint32_t(2)); }); }); set(self, NM(93), t203190, SITE(125793)); t203190; });
(void)({ const double t203191 = 0.0; set(self, NM(86), Value(t203191), SITE(125794)); t203191; });
(void)({ const Value t203192 = key7_80926; set(self, NM(167), t203192, SITE(125795)); t203192; });
}
}
if ((!equal(key7_80926, get(self, NM(167), SITE(125796))) && ({ Value t203193 = get(self, NM(86), SITE(125797)); less(t203193, Value((G.KINDS_203 * 2.0)), 3); }))) {
{
(void)({ const Value t203194 = key7_80926; set(self, NM(167), t203194, SITE(125798)); t203194; });
(void)({ const double t203195 = 0.0; set(self, NM(86), Value(t203195), SITE(125799)); t203195; });
(void)({ const double t203196 = 1.0; set(self, NM(1599), Value(t203196), SITE(125800)); t203196; });
}
}
if (({ Value t203197 = get(self, NM(86), SITE(125801)); less(t203197, Value(G.KINDS_203), 0); })) {
{
(void)({ const Value t203198 = self; ({ const Value t203199[] = {get(w_80922, NM(62), SITE(125802)), Value(({ const Value t203200 = self; const double t203202 = num(get(t203200, NM(86), SITE(125803))); const double t203203 = (t203202 + 1.0); set(t203200, NM(86), Value(t203203), SITE(125804)); t203202; })), q2_80924}; invoke(t203198, NM(1345), SITE(125805), t203199, uint32_t(3)); }); });
if (({ Value t203204 = get(self, NM(86), SITE(125806)); equal(t203204, Value(G.KINDS_203)); })) {
{
(void)({ const double t203205 = (G.KINDS_203 * 2.0); set(self, NM(86), Value(t203205), SITE(125807)); t203205; });
(void)({ const double t203206 = 0.0; set(self, NM(1599), Value(t203206), SITE(125808)); t203206; });
}
}
}
}
if ((({ Value t203207 = get(self, NM(86), SITE(125809)); less(t203207, Value(G.KINDS_203), 0); }) && !truthy(get(self, NM(1599), SITE(125810))))) {
return Value(0.0);
}
const Value t203208 = A3_80917; needObject(t203208); Value T4_80927 = get(t203208, NM(1405), SITE(125811)); Value eye3_80928 = get(t203208, NM(772), SITE(125812)); Value d_80929 = get(self, NM(755), SITE(125813));
for (Walk t203209(l_80925); t203209.next();) { Value p_80933 = t203209.now();
{
Value e_80934 = ({ const Value t203210 = T4_80927; ({ const Value t203211[] = {get(p_80933, NM(76), SITE(125814)), Value(object())}; invoke(t203210, NM(6), SITE(125815), t203211, uint32_t(2)); }); });
(void)({ const double t203215 = ({ Value t203214 = ({ Value t203213 = get(e_80934, NM(0), SITE(125816)); add(t203213, Value(({ double t203212 = std::cos(num(get(e_80934, NM(100), SITE(125817)))); (t203212 * num(get(p_80933, NM(80), SITE(125818)))); }))); }); (num(t203214) - num(element(eye3_80928, 0.0))); }); set(p_80933, NM(0), Value(t203215), SITE(125819)); t203215; });
(void)({ const double t203219 = ({ Value t203218 = ({ const Value t203216 = w_80922; ({ const Value t203217[] = {get(p_80933, NM(76), SITE(125820))}; invoke(t203216, NM(338), SITE(125821), t203217, uint32_t(1)); }); }); (num(t203218) - num(element(eye3_80928, 1.0))); }); set(p_80933, NM(33), Value(t203219), SITE(125822)); t203219; });
(void)({ const double t203223 = ({ Value t203222 = ({ Value t203221 = get(e_80934, NM(74), SITE(125823)); add(t203221, Value(({ double t203220 = std::sin(num(get(e_80934, NM(100), SITE(125824)))); (t203220 * num(get(p_80933, NM(80), SITE(125825)))); }))); }); (num(t203222) - num(element(eye3_80928, 2.0))); }); set(p_80933, NM(32), Value(t203223), SITE(125826)); t203223; });
(void)({ const double t203225 = ({ Value t203224 = get(p_80933, NM(0), SITE(125827)); Jhypot(num(t203224), num(get(p_80933, NM(32), SITE(125828)))); }); set(p_80933, NM(305), Value(t203225), SITE(125829)); t203225; });
(void)({ const double t203227 = ({ double t203226 = std::sin(num(get(e_80934, NM(100), SITE(125830)))); (t203226 * num(get(p_80933, NM(85), SITE(125831)))); }); set(p_80933, NM(933), Value(t203227), SITE(125832)); t203227; });
(void)({ const double t203229 = ({ double t203228 = (-std::cos(num(get(e_80934, NM(100), SITE(125833))))); (t203228 * num(get(p_80933, NM(85), SITE(125834)))); }); set(p_80933, NM(3034), Value(t203229), SITE(125835)); t203229; });
}
}
(void)({ const Value t203230 = l_80925; ({ const Value t203231[] = {Value(function(w13722, "", 2, {}, 2))}; invoke(t203230, NM(21), SITE(125836), t203231, uint32_t(1)); }); });
double j_80930 = 0.0;
if (({ Value t203232 = lengthOf(l_80925, SITE(125837)); less(t203232, Value(G.MOST12_3540), 1); })) {
(void)({ const Value t203233 = l_80925; ({ const Value t203234[] = {Value(0.0), Value(({ Value t203235 = lengthOf(l_80925, SITE(125838)); (num(t203235) - G.MOST12_3540); }))}; invoke(t203233, NM(284), SITE(125839), t203234, uint32_t(2)); }); });
}
for (Walk t203236(l_80925); t203236.next();) { Value p_80937 = t203236.now();
{
if ((({ Value t203237 = get(p_80937, NM(305), SITE(125840)); less(t203237, Value(G.FAR10_3541), 1); }) || less(get(p_80937, NM(305), SITE(125841)), Value(1.4), 0))) {
continue;
}
Value a2_80938 = ({ const Value t203238 = get(p_80937, NM(305), SITE(125842)); truthy(t203238) ? t203238 : Value(1.0); }); double ex_80939 = ((-num(get(p_80937, NM(0), SITE(125843)))) / num(a2_80938)); double ez_80940 = ((-num(get(p_80937, NM(32), SITE(125844)))) / num(a2_80938)); double to_80941 = ({ double t203239 = (num(get(p_80937, NM(933), SITE(125845))) * ex_80939); (t203239 + (num(get(p_80937, NM(3034), SITE(125846))) * ez_80940)); }); double step3_80942 = (({ Value t203241 = get(p_80937, NM(79), SITE(125848)); equal(t203241, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t203240 = get(p_80937, NM(79), SITE(125847)); (num(t203240) / G.TAU54_3542); }), 1.0) + 1.0), 1.0)); double cx_80943 = (-ez_80940); double cz_80944 = ex_80939;
Value f3_80945 = undefined; double flip4_80946 = 1.0;
if (({ Value t203242 = get(p_80937, NM(79), SITE(125849)); equal(t203242, ({ 0.0; undefined; })); })) {
{
(void)(f3_80945 = Value(20.0));
(void)(flip4_80946 = ((({ double t203243 = (num(get(p_80937, NM(933), SITE(125850))) * cx_80943); (t203243 + (num(get(p_80937, NM(3034), SITE(125851))) * cz_80944)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to_80941) > 0.8) && !equal(get(p_80937, NM(84), SITE(125852)), TX(45)))) {
(void)(f3_80945 = Value(21.0));
}
}
} else {
if ((to_80941 > 0.74)) {
(void)(f3_80945 = Value(std::floor((step3_80942 * 6.0))));
} else {
if ((to_80941 < (-0.74))) {
(void)(f3_80945 = Value((6.0 + std::floor((step3_80942 * 6.0)))));
} else {
{
(void)(f3_80945 = Value((12.0 + std::floor((step3_80942 * 8.0)))));
(void)(flip4_80946 = ((({ double t203244 = (num(get(p_80937, NM(933), SITE(125853))) * cx_80943); (t203244 + (num(get(p_80937, NM(3034), SITE(125854))) * cz_80944)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t203245 = f3_80945; set(p_80937, NM(154), t203245, SITE(125855)); t203245; });
(void)({ const double t203246 = flip4_80946; set(p_80937, NM(953), Value(t203246), SITE(125856)); t203246; });
double u0_80947 = ({ Value t203247 = add(f3_80945, Value(0.02)); (num(t203247) / G.COLS4_3539); }); double u1_80948 = ({ Value t203248 = add(f3_80945, Value(0.98)); (num(t203248) / G.COLS4_3539); }); double v0_80949 = ({ Value t203249 = get(p_80937, NM(86), SITE(125857)); (num(t203249) / G.KINDS_203); }); double v1_80950 = ({ Value t203250 = add(get(p_80937, NM(86), SITE(125858)), Value(1.0)); (num(t203250) / G.KINDS_203); }); double x02_80951 = ((-G.WIDE9_3538) / 2.0); double x12_80952 = (G.WIDE9_3538 / 2.0); double y02_80953 = ({ double t203251 = ((-5.0) / G.H4_3536); (t203251 * G.HIGH2_3537); }); double y12_80954 = ({ double t203253 = G.HIGH2_3537; (t203253 - ({ double t203252 = (5.0 / G.H4_3536); (t203252 * G.HIGH2_3537); })); });
for (Walk t203254(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t203254.next();) { const Value t203255 = listOf(t203254.now()); Value u_80955 = element(t203255, 0.0); Value v_80956 = element(t203255, 1.0);
{
double X_80957 = (truthy(u_80955) ? x12_80952 : x02_80951);
(void)({ double t203258 = ({ const double t203256 = j_80930; j_80930 = (t203256 + 1.0); t203256; }); ({ const Value t203257 = add(get(p_80937, NM(0), SITE(125859)), Value((cx_80943 * X_80957))); put(d_80929, Value(t203258), t203257); t203257; }); });
(void)({ double t203262 = ({ const double t203260 = j_80930; j_80930 = (t203260 + 1.0); t203260; }); ({ const Value t203261 = ({ Value t203259 = get(p_80937, NM(33), SITE(125860)); add(t203259, Value((truthy(v_80956) ? y02_80953 : y12_80954))); }); put(d_80929, Value(t203262), t203261); t203261; }); });
(void)({ double t203265 = ({ const double t203263 = j_80930; j_80930 = (t203263 + 1.0); t203263; }); ({ const Value t203264 = add(get(p_80937, NM(32), SITE(125861)), Value((cz_80944 * X_80957))); put(d_80929, Value(t203265), t203264); t203264; }); });
(void)({ double t203269 = ({ const double t203267 = j_80930; j_80930 = (t203267 + 1.0); t203267; }); ({ const double t203268 = (({ double t203266 = (truthy(u_80955) ? 1.0 : 0.0); (t203266 == ((flip4_80946 > 0.0) ? 1.0 : 0.0)); }) ? u1_80948 : u0_80947); put(d_80929, Value(t203269), Value(t203268)); t203268; }); });
(void)({ double t203272 = ({ const double t203270 = j_80930; j_80930 = (t203270 + 1.0); t203270; }); ({ const double t203271 = (truthy(v_80956) ? v1_80950 : v0_80949); put(d_80929, Value(t203272), Value(t203271)); t203271; }); });
}
}
}
}
if (!truthy(j_80930)) {
return Value(0.0);
}
(void)({ const Value t203273 = self; ({ const Value t203274[] = {A3_80917, l_80925}; invoke(t203273, NM(3035), SITE(125862), t203274, uint32_t(2)); }); });
(void)({ const Value t203275 = gl_80921; ({ const Value t203276[] = {TX(2292), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t203275, NM(150), SITE(125863), t203276, uint32_t(2)); }); });
Value D9_80931 = ({ const Value t203280 = ({ Value t203278; t203278 = ({ const Value t203279 = get(gl_80921, NM(3025), SITE(125864)); if (t203279.none()) goto L203277; get(t203279, NM(3026), SITE(125865)); }); L203277: t203278; }); truthy(t203280) ? t203280 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_80932 = ({ Value t203283 = ({ const Value t203281[] = {w_80922, s2_80920}; call(G.glowOf_209, undefined, t203281, uint32_t(2)); }); (num(t203283) * num(({ const Value t203282 = get(get(K_80918, NM(190), SITE(125866)), NM(179), SITE(125867)); truthy(t203282) ? t203282 : Value(0.0); }))); });
(void)({ const Value t203284 = gl_80921; ({ const Value t203285[] = {TX(12612), (truthy(get(A3_80917, NM(291), SITE(125870))) ? ({ const Value t203286 = get(A3_80917, NM(291), SITE(125868)); ({ const Value t203287[] = {s2_80920}; invoke(t203286, NM(300), SITE(125869), t203287, uint32_t(1)); }); }) : listed({add(element(D9_80931, 0.0), Value((0.4 * g_80932))), add(element(D9_80931, 1.0), Value((0.335 * g_80932))), add(element(D9_80931, 2.0), Value((0.25 * g_80932)))}))}; invoke(t203284, NM(150), SITE(125871), t203285, uint32_t(2)); }); });
(void)({ const Value t203288 = gl_80921; ({ const Value t203289[] = {TX(12613), listed({Value(0.0), Value(0.0), Value(G.FAR10_3541), Value(0.0)})}; invoke(t203288, NM(150), SITE(125872), t203289, uint32_t(2)); }); });
(void)({ const Value t203290 = gl_80921; ({ const Value t203291[] = {get(self, NM(93), SITE(125873))}; invoke(t203290, NM(887), SITE(125874), t203291, uint32_t(1)); }); });
(void)({ const Value t203292 = gl_80921; ({ const Value t203293[] = {TX(2248), d_80929, Value(j_80930)}; invoke(t203292, NM(757), SITE(125875), t203293, uint32_t(3)); }); });
return lengthOf(l_80925, SITE(125876));
}
// constructor 121461
Value w13732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81037 = c[0]; 
(void)({ const Value t203467 = gl_81037; set(self, NM(278), t203467, SITE(126068)); t203467; });
(void)({ const bool t203468 = false; set(self, NM(171), Value(t203468), SITE(126069)); t203468; });
(void)({ const Value t203469 = made(SHAPE(1933), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3044), t203469, SITE(126070)); t203469; });
return self;
}
// unlit 121594
Value w13740(const Call& c) { (void)c;     Value o_81108 = c[0]; 
return Value((equal(get(o_81108, NM(820), SITE(126291)), Value(1.0)) || equal(get(o_81108, NM(820), SITE(126292)), Value(true))));
}
// function 122750
Value w13863(const Call& c) { Globals& G = *now_; (void)c;     Value n3_81854 = c[0]; 
return Value(Jround(num(({ const Value t205911[] = {n3_81854, Value(0.0), Value(255.0)}; call(G.clamp11_3597, undefined, t205911, uint32_t(3)); }))));
}
// v 122763
Value w13867(const Call& c) { (void)c;     Value t_81859 = c[0]; 
return ({ const Value t205921 = get(t_81859, NM(2419), SITE(128329)); truthy(t205921) ? t205921 : Value(0.0); });
}
// door 125262
Value w14099(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82917 = c[0]; 
Value I2_82918 = TX(12972);
(void)({ const Value t209081 = D9_82917; ({ const Value t209082[] = {I2_82918, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t209081, NM(154), SITE(130377), t209082, uint32_t(2)); }); });
(void)({ const Value t209083 = D9_82917; ({ const Value t209084[] = {I2_82918, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t209083, NM(306), SITE(130378), t209084, uint32_t(4)); }); });
for (Walk t209085(listed({Value(20.0), Value(36.0), Value(52.0)})); t209085.next();) { Value b_82919 = t209085.now();
(void)({ const Value t209086 = D9_82917; ({ const Value t209087[] = {listed({listed({b_82919, Value(8.6)}), listed({Value((num(b_82919) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t209086, NM(156), SITE(130379), t209087, uint32_t(4)); }); });
}
(void)({ const Value t209088 = D9_82917; ({ const Value t209089[] = {TX(12973), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t209088, NM(154), SITE(130380), t209089, uint32_t(4)); }); });
(void)({ const Value t209090 = D9_82917; ({ const Value t209091[] = {TX(12974), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t209090, NM(156), SITE(130381), t209091, uint32_t(5)); }); });
(void)({ const Value t209092 = D9_82917; ({ const Value t209093[] = {({ const Value t209094 = D9_82917; ({ const Value t209095[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t209094, NM(204), SITE(130382), t209095, uint32_t(5)); }); }), TX(1408)}; invoke(t209092, NM(154), SITE(130383), t209093, uint32_t(2)); }); });
(void)({ const Value t209096 = D9_82917; ({ const Value t209097[] = {({ const Value t209098 = D9_82917; ({ const Value t209099[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t209098, NM(204), SITE(130384), t209099, uint32_t(5)); }); }), TX(2336), Value(0.85), Value(1.0)}; invoke(t209096, NM(154), SITE(130385), t209097, uint32_t(4)); }); });
(void)({ const Value t209100 = D9_82917; ({ const Value t209101[] = {TX(12975), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t209100, NM(156), SITE(130386), t209101, uint32_t(4)); }); });
(void)({ const Value t209102 = D9_82917; ({ const Value t209103[] = {TX(12976), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t209102, NM(154), SITE(130387), t209103, uint32_t(2)); }); });
(void)({ const Value t209104[] = {D9_82917, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_3661, undefined, t209104, uint32_t(4)); });
return undefined;
}
// t 126252
Value w14261(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_83187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_83270 = c[0]; Value a2_83271 = c[1]; Value b_83272 = c[2]; Value size2_83273 = c[3]; Value col_83274 = c[4]; Value t209964 = c[5]; if (t209964.undef()) t209964 = TX(34); Value al_83275 = t209964; Value t209965 = c[6]; if (t209965.undef()) t209965 = Value(700.0); Value w_83276 = t209965; 
Value x_83277 = get(self, NM(0), SITE(131075)); double z_83278 = ({ double t209966 = (num(get(self, NM(107), SITE(131076))) * num(size2_83273)); (t209966 * num(get(_Pen_83187->v, NM(74), SITE(131077)))); });
if ((z_83278 < 2.2)) {
{
if ((z_83278 > 1.1)) {
{
double l_83279 = ((num(lengthOf(text2_83270, SITE(131078))) * num(size2_83273)) * 0.4);
(void)({ const Value t209967 = self; ({ const Value t209968[] = {(equal(al_83275, TX(35)) ? a2_83271 : Value((equal(al_83275, TX(32)) ? (num(a2_83271) - l_83279) : (num(a2_83271) - (l_83279 / 2.0))))), add(b_83272, Value((num(size2_83273) * 0.18))), Value(l_83279), Value((num(size2_83273) * 0.3)), col_83274, Value(0.0)}; invoke(t209967, NM(97), SITE(131079), t209968, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t209969 = x_83277; invoke(t209969, NM(54), SITE(131080), nullptr, uint32_t(0)); });
(void)({ const Value t209970 = x_83277; ({ const Value t209971[] = {a2_83271, b_83272}; invoke(t209970, NM(153), SITE(131081), t209971, uint32_t(2)); }); });
(void)({ const Value t209972 = x_83277; ({ const Value t209973[] = {Value((num(size2_83273) / 20.0)), Value(((-num(size2_83273)) / 20.0))}; invoke(t209972, NM(128), SITE(131082), t209973, uint32_t(2)); }); });
(void)({ const Value t209974 = glue({w_83276, TX(12998)}); set(x_83277, NM(48), t209974, SITE(131083)); t209974; });
(void)({ const Value t209975 = al_83275; set(x_83277, NM(52), t209975, SITE(131084)); t209975; });
(void)({ const Value t209976 = col_83274; set(x_83277, NM(49), t209976, SITE(131085)); t209976; });
(void)({ const Value t209977 = x_83277; ({ const Value t209978[] = {text2_83270, Value(0.0), Value(0.0)}; invoke(t209977, NM(53), SITE(131086), t209978, uint32_t(3)); }); });
(void)({ const Value t209979 = x_83277; invoke(t209979, NM(61), SITE(131087), nullptr, uint32_t(0)); });
return undefined;
}
// basket2 126812
Value w14321(const Call& c) { Globals& G = *now_; (void)c;     Value p_83503 = c[0]; Value t210686 = c[1]; if (t210686.undef()) t210686 = Value(object()); Value s2_83504 = t210686; 
(void)({ const Value t210687 = p_83503; ({ const Value t210688[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t210687, NM(281), SITE(131471), t210688, uint32_t(3)); }); });
(void)({ const Value t210689 = p_83503; ({ const Value t210690[] = {TX(13109), ({ const Value t210691 = p_83503; ({ const Value t210692[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(13110)}), listed({Value(1.0), TX(13111)})}; invoke(t210691, NM(192), SITE(131472), t210692, uint32_t(6)); }); })}; invoke(t210689, NM(755), SITE(131473), t210690, uint32_t(2)); }); });
{ double n3_83505 = 0.0;
for (; (n3_83505 < 9.0); (n3_83505 = (n3_83505 + 1.0))) {
(void)({ const Value t210694 = p_83503; ({ const Value t210695[] = {listed({listed({Value((0.06 + (n3_83505 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_83505 * 0.078))), Value(0.15)})}), TX(13112), Value(0.01)}; invoke(t210694, NM(156), SITE(131474), t210695, uint32_t(3)); }); });
} }
(void)({ const Value t210696 = p_83503; ({ const Value t210697[] = {TX(13113), TX(13114), Value(0.0)}; invoke(t210696, NM(755), SITE(131475), t210697, uint32_t(3)); }); });
if (truthy(get(s2_83504, NM(204), SITE(131476)))) {
{
(void)({ const Value t210698 = p_83503; ({ const Value t210699[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD4_3711, Value(0.025)}; invoke(t210698, NM(156), SITE(131477), t210699, uint32_t(3)); }); });
(void)({ const Value t210700 = p_83503; ({ const Value t210701[] = {Value(0.68), Value(0.66), Value(function(w14322, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t210700, NM(404), SITE(131478), t210701, uint32_t(4)); }); });
(void)({ const Value t210702 = p_83503; ({ const Value t210703[] = {TX(7595), Value(0.68), Value(0.665), Value(0.085), TX(13115)}; invoke(t210702, NM(93), SITE(131479), t210703, uint32_t(5)); }); });
(void)({ const Value t210704 = p_83503; ({ const Value t210705[] = {TX(3562), Value(0.68), Value(0.575), Value(0.085), TX(13115)}; invoke(t210704, NM(93), SITE(131480), t210705, uint32_t(5)); }); });
}
}
if (truthy(get(s2_83504, NM(353), SITE(131481)))) {
{
(void)({ const Value t210706 = p_83503; ({ const Value t210707[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD4_3711, Value(0.025)}; invoke(t210706, NM(156), SITE(131482), t210707, uint32_t(3)); }); });
(void)({ const Value t210708 = p_83503; ({ const Value t210709[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(13057)}; invoke(t210708, NM(97), SITE(131483), t210709, uint32_t(5)); }); });
(void)({ const Value t210710 = p_83503; ({ const Value t210711[] = {element(get(s2_83504, NM(353), SITE(131484)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3392)}; invoke(t210710, NM(93), SITE(131485), t210711, uint32_t(5)); }); });
(void)({ const Value t210712 = p_83503; ({ const Value t210713[] = {element(get(s2_83504, NM(353), SITE(131486)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(3710)}; invoke(t210712, NM(93), SITE(131487), t210713, uint32_t(5)); }); });
}
}
return undefined;
}
// function 127115
Value w14362(const Call& c) { (void)c;   const Value o_83592 = c.fn->held_()[0];  Value p3_83594 = c[0]; 
return f4149(p3_83594, o_83592);
}
// mesh2 127286
Value w14389(const Call& c) { Globals& G = *now_; (void)c;     Value p_83682 = c[0]; Value x_83683 = c[1]; Value push_83684 = c[2]; Value near11_83685 = c[3]; 
double y12_83686 = 2.0;
for (Walk t211139((truthy(near11_83685) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t211139.next();) { Value q2_83689 = t211139.now();
{
Value l_83690 = Value(array());
{ double y_83691 = 0.0;
for (; (y_83691 <= (y12_83686 + 0.01)); (void)(y_83691 = (y_83691 + 0.1))) {
(void)({ const Value t211141 = l_83690; ({ const Value t211142[] = {listed({({ Value t211143 = f14390(y_83691, x_83683, push_83684, y12_83686, near11_83685); add(t211143, Value((num(q2_83689) * (1.0 - (0.25 * num(push_83684)))))); }), Value(y_83691)})}; invoke(t211141, NM(5), SITE(131735), t211142, uint32_t(1)); }); });
} }
(void)({ const Value t211144 = p_83682; ({ const Value t211145[] = {l_83690, TX(13220), Value(0.04)}; invoke(t211144, NM(156), SITE(131736), t211145, uint32_t(3)); }); });
(void)({ const Value t211146 = p_83682; ({ const Value t211147[] = {l_83690, TX(2486), Value(0.026)}; invoke(t211146, NM(156), SITE(131737), t211147, uint32_t(3)); }); });
}
}
{ double y_83692 = 0.12;
for (; (y_83692 < y12_83686); (void)(y_83692 = (y_83692 + 0.22))) {
(void)({ const Value t211149 = p_83682; ({ const Value t211150[] = {listed({listed({f14390(y_83692, x_83683, push_83684, y12_83686, near11_83685), Value(y_83692)}), listed({({ Value t211152 = f14390(y_83692, x_83683, push_83684, y12_83686, near11_83685); add(t211152, Value(({ double t211151 = (truthy(near11_83685) ? 0.52 : 0.4); (t211151 * (1.0 - (0.25 * num(push_83684)))); }))); }), Value((y_83692 + 0.02))})}), TX(2487), Value(0.02)}; invoke(t211149, NM(156), SITE(131738), t211150, uint32_t(3)); }); });
} }
if (truthy(near11_83685)) {
{
(void)({ const Value t211153 = p_83682; ({ const Value t211154[] = {add(x_83683, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(2501), G.INK6_3773, Value(0.02)}; invoke(t211153, NM(97), SITE(131739), t211154, uint32_t(7)); }); });
{ double y_83693 = 0.2;
for (; (y_83693 < 2.1); (void)(y_83693 = (y_83693 + 0.4))) {
(void)({ const Value t211156 = p_83682; ({ const Value t211157[] = {add(x_83683, Value(0.56)), Value(y_83693), Value(0.1), Value(0.16), TX(2477), Value(0.0)}; invoke(t211156, NM(97), SITE(131740), t211157, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// stroll 128329
Value w14463(const Call& c) { (void)c;     Value by2_84008 = c[0]; 
return made(SHAPE(1990), {TX(49), by2_84008});
}
// function 128335
Value w14470(const Call& c) { (void)c;   const Value w_84019 = c.fn->held_()[0];  Value s2_84020 = c[0]; 
(void)({ const Value t211845 = w_84019; set(s2_84020, NM(10), t211845, SITE(132121)); t211845; });
return undefined;
}
// reset 128439
Value w14479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t211944 = self; invoke(t211944, NM(149), SITE(132234), nullptr, uint32_t(0)); });
(void)({ const double t211945 = 0.0; set(get(self, NM(101), SITE(132235)), NM(7), Value(t211945), SITE(132236)); t211945; });
(void)({ const Value t211954 = ({ const Value t211953 = ({ const Value t211952 = ({ const Value t211951 = ({ const Value t211950 = ({ const Value t211949 = ({ const Value t211948 = ({ const Value t211947 = ({ const Value t211946 = null; set(self, NM(664), t211946, SITE(132237)); t211946; }); set(self, NM(1621), t211947, SITE(132238)); t211947; }); set(self, NM(1961), t211948, SITE(132239)); t211948; }); set(self, NM(3180), t211949, SITE(132240)); t211949; }); set(self, NM(1939), t211950, SITE(132241)); t211950; }); set(self, NM(204), t211951, SITE(132242)); t211951; }); set(self, NM(1884), t211952, SITE(132243)); t211952; }); set(self, NM(1689), t211953, SITE(132244)); t211953; }); set(self, NM(2003), t211954, SITE(132245)); t211954; });
(void)({ const double t211955 = (-1.0); set(self, NM(3181), Value(t211955), SITE(132246)); t211955; });
(void)({ const double t211975 = ({ const double t211974 = ({ const double t211973 = ({ const double t211972 = ({ const double t211971 = ({ const double t211970 = ({ const double t211969 = ({ const double t211968 = ({ const double t211967 = ({ const double t211966 = ({ const double t211965 = ({ const double t211964 = ({ const double t211963 = ({ const double t211962 = ({ const double t211961 = ({ const double t211960 = ({ const double t211959 = ({ const double t211958 = ({ const double t211957 = ({ const double t211956 = 0.0; set(self, NM(454), Value(t211956), SITE(132247)); t211956; }); set(self, NM(3182), Value(t211957), SITE(132248)); t211957; }); set(self, NM(3183), Value(t211958), SITE(132249)); t211958; }); set(self, NM(3184), Value(t211959), SITE(132250)); t211959; }); set(self, NM(879), Value(t211960), SITE(132251)); t211960; }); set(self, NM(193), Value(t211961), SITE(132252)); t211961; }); set(self, NM(3185), Value(t211962), SITE(132253)); t211962; }); set(self, NM(1696), Value(t211963), SITE(132254)); t211963; }); set(self, NM(3186), Value(t211964), SITE(132255)); t211964; }); set(self, NM(3187), Value(t211965), SITE(132256)); t211965; }); set(self, NM(3188), Value(t211966), SITE(132257)); t211966; }); set(self, NM(3189), Value(t211967), SITE(132258)); t211967; }); set(self, NM(178), Value(t211968), SITE(132259)); t211968; }); set(self, NM(3190), Value(t211969), SITE(132260)); t211969; }); set(self, NM(1211), Value(t211970), SITE(132261)); t211970; }); set(self, NM(2106), Value(t211971), SITE(132262)); t211971; }); set(self, NM(3191), Value(t211972), SITE(132263)); t211972; }); set(self, NM(1280), Value(t211973), SITE(132264)); t211973; }); set(self, NM(3192), Value(t211974), SITE(132265)); t211974; }); set(self, NM(2056), Value(t211975), SITE(132266)); t211975; });
(void)({ const double t211977 = ({ const double t211976 = (-1.0); set(self, NM(1091), Value(t211976), SITE(132267)); t211976; }); set(self, NM(57), Value(t211977), SITE(132268)); t211977; });
(void)({ const double t211978 = 0.0; set(self, NM(913), Value(t211978), SITE(132269)); t211978; });
(void)({ const bool t211979 = false; set(self, NM(1379), Value(t211979), SITE(132270)); t211979; });
(void)({ const bool t211984 = ({ const bool t211983 = ({ const bool t211982 = ({ const bool t211981 = ({ const bool t211980 = false; set(self, NM(425), Value(t211980), SITE(132271)); t211980; }); set(self, NM(1905), Value(t211981), SITE(132272)); t211981; }); set(self, NM(1908), Value(t211982), SITE(132273)); t211982; }); set(self, NM(2201), Value(t211983), SITE(132274)); t211983; }); set(self, NM(319), Value(t211984), SITE(132275)); t211984; });
(void)({ const bool t211985 = true; set(self, NM(3193), Value(t211985), SITE(132276)); t211985; });
(void)({ const double t211986 = 99.0; set(self, NM(3194), Value(t211986), SITE(132277)); t211986; });
(void)({ const double t211991 = ({ const double t211990 = ({ const double t211989 = ({ const double t211988 = ({ const double t211987 = (-1.0); set(self, NM(3195), Value(t211987), SITE(132278)); t211987; }); set(self, NM(1715), Value(t211988), SITE(132279)); t211988; }); set(self, NM(3196), Value(t211989), SITE(132280)); t211989; }); set(self, NM(3197), Value(t211990), SITE(132281)); t211990; }); set(self, NM(3198), Value(t211991), SITE(132282)); t211991; });
Value p_84056 = get(self, NM(2268), SITE(132283));
(void)({ const double t212001 = ({ const double t212000 = ({ const double t211999 = ({ const double t211998 = ({ const double t211997 = ({ const double t211996 = ({ const double t211995 = ({ const double t211994 = ({ const double t211993 = ({ const double t211992 = 0.0; set(p_84056, NM(787), Value(t211992), SITE(132284)); t211992; }); set(p_84056, NM(2078), Value(t211993), SITE(132285)); t211993; }); set(p_84056, NM(3175), Value(t211994), SITE(132286)); t211994; }); set(p_84056, NM(3199), Value(t211995), SITE(132287)); t211995; }); set(p_84056, NM(1058), Value(t211996), SITE(132288)); t211996; }); set(p_84056, NM(614), Value(t211997), SITE(132289)); t211997; }); set(p_84056, NM(3200), Value(t211998), SITE(132290)); t211998; }); set(p_84056, NM(3174), Value(t211999), SITE(132291)); t211999; }); set(p_84056, NM(3201), Value(t212000), SITE(132292)); t212000; }); set(p_84056, NM(143), Value(t212001), SITE(132293)); t212001; });
(void)({ const bool t212002 = true; set(p_84056, NM(1072), Value(t212002), SITE(132294)); t212002; });
return undefined;
}
// thick 129746
double f14560(Value i_84726, Value n3_84720) { 
return (0.022 + ({ double t214264 = (0.05 * Jmin(1.0, (num(i_84726) / 3.0))); (t214264 * Jmin(1.0, ((((num(n3_84720) - 1.0) - num(i_84726)) / 1.5) + 0.4))); }));
}
// o 132013
Value w14780(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_85835 = c[0]; Value v_85836 = c[1]; 
Value e_85837 = ({ const Value t217472 = get(self, NM(204), SITE(137380)); ({ const Value t217473[] = {glue({TX(13448), k_85835, TX(13449)})}; invoke(t217472, NM(2232), SITE(137381), t217473, uint32_t(1)); }); });
if (truthy(e_85837)) {
(void)({ const Value t217474 = v_85836; set(e_85837, NM(2172), t217474, SITE(137382)); t217474; });
}
return undefined;
}
// at8 132045
Value w14785(const Call& c) { (void)c;     Value a2_85843 = c[0]; Value k_85844 = c[1]; 
if (less(k_85844, Value(0.0), 2)) {
return element(a2_85843, 0.0);
}
double n3_85845 = (num(lengthOf(a2_85843, SITE(137410))) - 1.0);
if (less(k_85844, Value(n3_85845), 3)) {
return element(a2_85843, n3_85845);
}
double i_85846 = double(i32(num(k_85844)) | i32(0.0));
return ({ Value t217494 = element(a2_85843, i_85846); add(t217494, Value(({ double t217493 = ({ Value t217492 = element(a2_85843, (i_85846 + 1.0)); (num(t217492) - num(element(a2_85843, i_85846))); }); (t217493 * (num(k_85844) - i_85846)); }))); });
}
// doused 132583
Value w14817(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_85927 = get(self, NM(907), SITE(137814));
if (truthy(({ const Value t217940 = get(n3_85927, NM(2262), SITE(137815)); truthy(t217940) ? t217940 : Value((!truthy(get(n3_85927, NM(1211), SITE(137816))) && !truthy(get(get(n3_85927, NM(2201), SITE(137817)), NM(1211), SITE(137818))))); }))) {
return undefined;
}
(void)({ const bool t217941 = true; set(n3_85927, NM(2262), Value(t217941), SITE(137819)); t217941; });
(void)({ const bool t217942 = false; set(n3_85927, NM(1211), Value(t217942), SITE(137820)); t217942; });
(void)({ const Value t217943 = null; set(n3_85927, NM(3362), t217943, SITE(137821)); t217943; });
if ((less(get(self, NM(1999), SITE(137822)), Value(0.0), 1) && !truthy(get(n3_85927, NM(1915), SITE(137823))))) {
{
(void)({ const double t217944 = Jmin(num(get(self, NM(1999), SITE(137824))), 0.5); set(self, NM(1999), Value(t217944), SITE(137825)); t217944; });
(void)({ const double t217945 = Jmin(num(get(self, NM(1416), SITE(137826))), 3.0); set(self, NM(1416), Value(t217945), SITE(137827)); t217945; });
return ({ const Value t217946 = self; ({ const Value t217947[] = {Value(0.8), Value(3.0), listed({TX(13465), TX(13460)}), made(SHAPE(2067), {Value(0.15), Value(0.8)})}; invoke(t217946, NM(3346), SITE(137828), t217947, uint32_t(4)); }); });
}
}
double w_85928 = (truthy(({ const Value t217952 = ({ const Value t217948 = get(self, NM(1323), SITE(137829)); ({ const Value t217949[] = {Value(function(w14818, "", 1, {self}, 2))}; invoke(t217948, NM(8), SITE(137830), t217949, uint32_t(1)); }); }); truthy(t217952) ? t217952 : ({ const Value t217950 = get(self, NM(418), SITE(137831)); ({ const Value t217951[] = {Value(function(w14819, "", 1, {}, 2))}; invoke(t217950, NM(8), SITE(137832), t217951, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t217953 = self; ({ const Value t217954[] = {Value(0.2)}; invoke(t217953, NM(3097), SITE(137833), t217954, uint32_t(1)); }); });
(void)({ const Value t217957 = ({ const Value t217955 = get(self, NM(418), SITE(137834)); ({ const Value t217956[] = {Value(function(w14820, "", 1, {}, 2))}; invoke(t217955, NM(4), SITE(137835), t217956, uint32_t(1)); }); }); set(self, NM(418), t217957, SITE(137836)); t217957; });
(void)({ const Value t217958 = self; ({ const Value t217959[] = {Value(3.0), listed({TX(955), TX(955), TX(13473)}), made(SHAPE(2067), {Value(0.6), Value(w_85928)})}; invoke(t217958, NM(2577), SITE(137837), t217959, uint32_t(3)); }); });
(void)({ const Value t217960 = self; ({ const Value t217961[] = {Value((num(get(self, NM(1010), SITE(137838))) * 0.5)), Value(2.0), listed({TX(1203), TX(13459)}), made(SHAPE(2064), {Value((w_85928 + 2.0))})}; invoke(t217960, NM(3346), SITE(137839), t217961, uint32_t(4)); }); });
return undefined;
}
// crashed 132600
Value w14821(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_85932 = c[0]; 
Value p_85933 = get(self, NM(2961), SITE(137845)); Value n3_85934 = get(self, NM(907), SITE(137846));
if (truthy(get(n3_85934, NM(823), SITE(137847)))) {
return undefined;
}
(void)({ const Value t217964 = get(self, NM(93), SITE(137848)); set(n3_85934, NM(823), t217964, SITE(137849)); t217964; });
(void)({ const double t217965 = 0.0; set(self, NM(3333), Value(t217965), SITE(137850)); t217965; });
(void)({ const double t217966 = 0.0; set(p_85933, NM(1512), Value(t217966), SITE(137851)); t217966; });
(void)({ const bool t217967 = true; set(n3_85934, NM(3360), Value(t217967), SITE(137852)); t217967; });
if (less(kmh_85932, Value(22.0), 0)) {
{
(void)({ const Value t217968 = self; ({ const Value t217969[] = {Value(2.0), Value(0.3)}; invoke(t217968, NM(1971), SITE(137853), t217969, uint32_t(2)); }); });
(void)({ const Value t217970 = self; ({ const Value t217971[] = {Value(2.0), listed({TX(13460), TX(13464)}), made(SHAPE(2063), {Value(0.4), Value(true)})}; invoke(t217970, NM(2577), SITE(137854), t217971, uint32_t(3)); }); });
(void)({ const Value t217972 = self; ({ const Value t217973[] = {Value(0.8), Value(2.0), TX(712), made(SHAPE(2067), {Value(0.4), Value(1.8)})}; invoke(t217972, NM(3346), SITE(137855), t217973, uint32_t(4)); }); });
(void)({ const Value t217974 = self; ({ const Value t217975[] = {Value(0.2)}; invoke(t217974, NM(3097), SITE(137856), t217975, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t217976 = p_85933; const Value t217978 = get(t217976, NM(3336), SITE(137857)); const double t217979 = (num(t217978) + 1.0); set(t217976, NM(3336), Value(t217979), SITE(137858)); t217979; });
(void)({ const Value t217980 = self; ({ const Value t217981[] = {Value(3.0), Value(0.12)}; invoke(t217980, NM(1971), SITE(137859), t217981, uint32_t(2)); }); });
for (Walk t217982(({ const Value t217983 = get(self, NM(928), SITE(137860)); truthy(t217983) ? t217983 : Value(array()); })); t217982.next();) { Value v_85935 = t217982.now();
if (({ Value t217984 = get(v_85935, NM(479), SITE(137861)); less(t217984, add(get(self, NM(93), SITE(137862)), Value(0.15)), 1); })) {
(void)({ const Value t217985 = self; ({ const Value t217986[] = {v_85935, Value(0.12)}; invoke(t217985, NM(881), SITE(137863), t217986, uint32_t(2)); }); });
}
}
(void)({ const double t217987 = 0.0; set(get(self, NM(433), SITE(137864)), NM(3364), Value(t217987), SITE(137865)); t217987; });
(void)({ const Value t217988 = self; ({ const Value t217989[] = {Value(3.0), listed({TX(967), TX(967), TX(13460)}), made(SHAPE(2069), {Value(1.0), Value((less(kmh_85932, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t217988, NM(2577), SITE(137866), t217989, uint32_t(3)); }); });
if (less(get(self, NM(3328), SITE(137867)), Value(0.2), 1)) {
{
(void)({ const Value t217990 = self; ({ const Value t217991[] = {Value(3.0), TX(13467), made(SHAPE(2070), {add(Value(1.3), ({ const Value t217992 = self; invoke(t217992, NM(1274), SITE(137868), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t217990, NM(857), SITE(137869), t217991, uint32_t(3)); }); });
(void)({ const Value t217993 = self; ({ const Value t217994[] = {Value(0.8), Value(3.0), TX(13469), made(SHAPE(2064), {Value((4.2 + (2.0 * num(({ const Value t217995 = self; invoke(t217995, NM(1274), SITE(137870), nullptr, uint32_t(0)); })))))})}; invoke(t217993, NM(3346), SITE(137871), t217994, uint32_t(4)); }); });
}
}
(void)({ const double t217996 = 1.0; set(self, NM(1999), Value(t217996), SITE(137872)); t217996; });
(void)({ const bool t217997 = true; set(n3_85934, NM(921), Value(t217997), SITE(137873)); t217997; });
(void)({ const double t217998 = 0.0; set(self, NM(3334), Value(t217998), SITE(137874)); t217998; });
(void)({ const double t218000 = (13.0 + (5.0 * num(({ const Value t217999 = self; invoke(t217999, NM(1274), SITE(137875), nullptr, uint32_t(0)); })))); set(self, NM(1416), Value(t218000), SITE(137876)); t218000; });
(void)({ const double t218001 = 0.0; set(self, NM(3332), Value(t218001), SITE(137877)); t218001; });
return undefined;
}
// react 132811
Value w14836(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_85991 = c[0]; Value g_85992 = c[1]; Value o_85993 = c[2]; 
if (((less(get(self, NM(3328), SITE(138158)), Value(0.15), 0) && less(pri_85991, Value(3.0), 0)) && ({ Value t218289 = ({ const Value t218288 = self; invoke(t218288, NM(1274), SITE(138159), nullptr, uint32_t(0)); }); less(t218289, Value((num(get(self, NM(3328), SITE(138160))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t218290 = self; ({ const Value t218291[] = {pri_85991, g_85992, o_85993}; invoke(t218290, NM(857), SITE(138161), t218291, uint32_t(3)); }); });
}
// deal 132981
Value w14873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_86108 = c[0]; 
if (truthy(({ const Value t218676 = ({ const bool t218673 = ((!truthy(({ const Value t218670 = self; invoke(t218670, NM(3380), SITE(138524), nullptr, uint32_t(0)); })) || !truthy(({ const Value t218671 = self; invoke(t218671, NM(91), SITE(138525), nullptr, uint32_t(0)); }))) || ({ Value t218672 = get(self, NM(2361), SITE(138526)); equal(t218672, Value(G.RUN2_3953)); })); t218673 ? Value(t218673) : get(self, NM(3382), SITE(138527)); }); truthy(t218676) ? t218676 : Value(less(({ const Value t218675 = add(({ const Value t218674 = get(self, NM(3383), SITE(138528)); truthy(t218674) ? t218674 : Value(0.0); }), dt_86108); set(self, NM(3383), t218675, SITE(138529)); t218675; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t218677 = 0.0; set(self, NM(3383), Value(t218677), SITE(138530)); t218677; });
Value need3_86109 = Value(object());
for (Walk t218678(G.HAND_3964); t218678.next();) { Value g_86110 = t218678.now();
{
(void)({ const Value t218680 = add(({ const Value t218679 = element(need3_86109, g_86110); truthy(t218679) ? t218679 : Value(0.0); }), Value(1.0)); put(need3_86109, g_86110, t218680); t218680; });
if (((({ Value t218681 = get(self, NM(1010), SITE(138531)); less(t218681, element(element(G.KIND11_3959, g_86110), 2.0), 0); }) || !truthy(element(get(self, NM(1752), SITE(138532)), g_86110))) || ({ Value t218683 = lengthOf(({ const Value t218682 = element(get(self, NM(522), SITE(138533)), g_86110); truthy(t218682) ? t218682 : Value(array()); }), SITE(138534)); less(t218683, element(need3_86109, g_86110), 3); }))) {
continue;
}
Value S37_86111 = get(self, NM(3329), SITE(138535)); double top2_86112 = (0.36 + (0.7 * num(get(self, NM(1010), SITE(138536))))); Value L2_86113 = ({ const Value t218684 = element(get(self, NM(1752), SITE(138537)), g_86110); ({ const Value t218685[] = {Value(function(w14874, "", 1, {Value(top2_86112), g_86110, S37_86111, self}, 2))}; invoke(t218684, NM(4), SITE(138538), t218685, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86113, SITE(138539)))) {
continue;
}
Value c2_86114 = element(L2_86113, double(i32(({ Value t218687 = ({ const Value t218686 = self; invoke(t218686, NM(1274), SITE(138540), nullptr, uint32_t(0)); }); (num(t218687) * num(lengthOf(L2_86113, SITE(138541)))); })) | i32(0.0)));
(void)({ const Value t218691 = ({ const Value t218689 = get(self, NM(522), SITE(138542)); const Value t218690 = g_86110; Value t218688 = element(t218689, t218690); if (!truthy(t218688)) { t218688 = Value(array()); put(t218689, t218690, t218688); } t218688; }); ({ const Value t218692[] = {get(c2_86114, NM(1), SITE(138543))}; invoke(t218691, NM(5), SITE(138544), t218692, uint32_t(1)); }); });
(void)({ const bool t218693 = true; set(self, NM(3382), Value(t218693), SITE(138545)); t218693; });
(void)({ const Value t218696 = ({ const Value t218694 = self; ({ const Value t218695[] = {get(c2_86114, NM(1), SITE(138546))}; invoke(t218694, NM(1213), SITE(138547), t218695, uint32_t(1)); }); }); ({ const Value t218697[] = {Value(function(w14875, "", 0, {self}, 2))}; invoke(t218696, NM(1224), SITE(138548), t218697, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// function 133266
Value w14925(const Call& c) { (void)c;     Value e_86232 = c[0]; 
return Value((({ double t219245 = ({ double t219242 = ({ Value t219238 = ({ const Value t219234 = e_86232; ({ const Value t219235[] = {TX(191)}; invoke(t219234, NM(6), SITE(139002), t219235, uint32_t(1)); }); }); (num(t219238) * (truthy(({ const Value t219236 = e_86232; ({ const Value t219237[] = {TX(137)}; invoke(t219236, NM(6), SITE(139003), t219237, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t219242 * num(({ Value t219241 = ({ Value t219240 = ({ Value t219239 = get(e_86232, NM(3415), SITE(139004)); add(t219239, get(e_86232, NM(3414), SITE(139005))); }); add(t219240, Value((0.3 * num(get(e_86232, NM(292), SITE(139006)))))); }); add(t219241, Value((0.12 * num(get(e_86232, NM(223), SITE(139007)))))); }))); }); (t219245 * num(({ const Value t219243 = e_86232; ({ const Value t219244[] = {Value(135.0), Value(205.0)}; invoke(t219243, NM(368), SITE(139008), t219244, uint32_t(2)); }); }))); }) * 0.7));
}
// function 133341
Value w14995(const Call& c) { Globals& G = *now_; (void)c;     Value e_86302 = c[0]; 
return Value((({ Value t219730 = ({ Value t219727 = ({ const Value t219725[] = {e_86302, TX(1760)}; call(G.at9_3975, undefined, t219725, uint32_t(2)); }); add(t219727, Value((0.5 * num(({ const Value t219726[] = {e_86302, TX(13511), TX(13513), TX(13515), TX(13509)}; call(G.at9_3975, undefined, t219726, uint32_t(5)); }))))); }); (num(t219730) * num(({ Value t219729 = ({ Value t219728 = get(e_86302, NM(223), SITE(139239)); add(t219728, get(e_86302, NM(3415), SITE(139240))); }); add(t219729, get(e_86302, NM(3414), SITE(139241))); }))); }) * 0.6));
}
// function 133370
Value w15021(const Call& c) { (void)c;     Value e_86328 = c[0]; 
return Value((({ double t219904 = ({ Value t219901 = ({ const Value t219897 = e_86328; ({ const Value t219898[] = {TX(13171)}; invoke(t219897, NM(6), SITE(139326), t219898, uint32_t(1)); }); }); (num(t219901) * num(({ const Value t219899 = e_86328; ({ const Value t219900[] = {Value((-3.0)), Value(2.0)}; invoke(t219899, NM(350), SITE(139327), t219900, uint32_t(2)); }); }))); }); (t219904 * num(({ const Value t219902 = e_86328; ({ const Value t219903[] = {Value(52.0), Value(196.0)}; invoke(t219902, NM(368), SITE(139328), t219903, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133472
Value w15110(const Call& c) { (void)c;     Value e_86420 = c[0]; 
return Value(1.0);
}
// function 133644
Value w15227(const Call& c) { Globals& G = *now_; (void)c;     Value e_86542 = c[0]; 
return Value((({ Value t221228 = ({ const Value t221219 = e_86542; ({ const Value t221220[] = {TX(168), TX(1708)}; invoke(t221219, NM(6), SITE(139983), t221220, uint32_t(2)); }); }); (num(t221228) * ({ double t221227 = ({ Value t221223 = ({ const Value t221221[] = {get(e_86542, NM(68), SITE(139984)), Value(5.7), Value(5.95)}; call(G.up4_3995, undefined, t221221, uint32_t(3)); }); (num(t221223) * (1.0 - num(({ const Value t221222[] = {get(e_86542, NM(68), SITE(139985)), Value(6.4), Value(6.7)}; call(G.up4_3995, undefined, t221222, uint32_t(3)); })))); }); (t221227 + ({ Value t221226 = ({ const Value t221224[] = {get(e_86542, NM(68), SITE(139986)), Value(17.2), Value(17.5)}; call(G.up4_3995, undefined, t221224, uint32_t(3)); }); (num(t221226) * (1.0 - num(({ const Value t221225[] = {get(e_86542, NM(68), SITE(139987)), Value(18.6), Value(18.9)}; call(G.up4_3995, undefined, t221225, uint32_t(3)); })))); })); })); }) * 2.5));
}
// function 133657
Value w15239(const Call& c) { (void)c;     Value e_86554 = c[0]; 
return Value((({ Value t221304 = ({ Value t221301 = get(e_86554, NM(292), SITE(140024)); add(t221301, Value((0.3 * num(get(e_86554, NM(3415), SITE(140025)))))); }); (num(t221304) * num(({ const Value t221302 = e_86554; ({ const Value t221303[] = {TX(13503), TX(1904)}; invoke(t221302, NM(6), SITE(140026), t221303, uint32_t(2)); }); }))); }) * 1.1));
}
// function 133670
Value w15266(const Call& c) { Globals& G = *now_; (void)c;     Value e_86581 = c[0]; 
return Value(({ double t221515 = ({ double t221512 = ({ Value t221509 = ({ const Value t221506 = e_86581; ({ const Value t221507[] = {Value(140.0), Value(280.0)}; invoke(t221506, NM(368), SITE(140139), t221507, uint32_t(2)); }); }); (num(t221509) * num(({ const Value t221508[] = {get(e_86581, NM(70), SITE(140140)), Value(24.0), Value(30.0)}; call(G.up4_3995, undefined, t221508, uint32_t(3)); }))); }); (t221512 * num(({ const Value t221510 = e_86581; ({ const Value t221511[] = {Value(6.0), Value(20.0)}; invoke(t221510, NM(350), SITE(140141), t221511, uint32_t(2)); }); }))); }); (t221515 * num(({ const Value t221513 = e_86581; ({ const Value t221514[] = {TX(1904), TX(13503), TX(97)}; invoke(t221513, NM(6), SITE(140142), t221514, uint32_t(3)); }); }))); }));
}
// decode 134921
Value w15420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_87141 = c[0]; 
Value c2_87142 = get(self, NM(3375), SITE(142159));
return ({ const Value t223659 = ({ const Value t223657 = ({ const Value t223655 = self; ({ const Value t223656[] = {id_87141}; invoke(t223655, NM(1213), SITE(142160), t223656, uint32_t(1)); }); }); ({ const Value t223658[] = {Value(function(w15421, "", 1, {c2_87142}, 2))}; invoke(t223657, NM(1224), SITE(142161), t223658, uint32_t(1)); }); }); ({ const Value t223660[] = {Value(function(w15423, "", 0, {}, 2))}; invoke(t223659, NM(2311), SITE(142162), t223660, uint32_t(1)); }); });
}
// constructor 135680
Value w15489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_87475 = c[0]; Value t224711 = c[1]; if (t224711.undef()) t224711 = get(global(NM(39), SITE(143196)), NM(1275), SITE(143197)); Value rnd5_87476 = t224711; 
(void)({ const Value t224712 = host4_87475; set(self, NM(155), t224712, SITE(143198)); t224712; });
(void)({ const Value t224713 = rnd5_87476; set(self, NM(1274), t224713, SITE(143199)); t224713; });
(void)({ const Value t224714 = made(SHAPE(2150), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(150), t224714, SITE(143200)); t224714; });
(void)({ const Value t224715 = Value(object()); set(self, NM(141), t224715, SITE(143201)); t224715; });
(void)({ const Value t224716 = Value(object()); set(self, NM(2961), t224716, SITE(143202)); t224716; });
(void)({ const double t224717 = 0.0; set(self, NM(903), Value(t224717), SITE(143203)); t224717; });
(void)({ const Value t224719 = ({ const Value t224718 = global(NM(997), SITE(143204)); invoke(t224718, NM(907), SITE(143205), nullptr, uint32_t(0)); }); set(self, NM(1971), t224719, SITE(143206)); t224719; });
(void)({ const Value t224720 = Value(array()); set(self, NM(1802), t224720, SITE(143207)); t224720; });
return self;
}
// function 136215
Value w15575(const Call& c) { (void)c;     Value q2_87743 = c[0]; 
return Value(less(lengthOf(({ const Value t225462 = q2_87743; ({ const Value t225463[] = {Value(function(w15576, "", 1, {}, 2))}; invoke(t225462, NM(4), SITE(143950), t225463, uint32_t(1)); }); }), SITE(143951)), Value(9.0), 1));
}
// pane 136994
Value w15617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_88079 = c[0]; Value t_88080 = c[1]; 
const Value t226470 = listOf(get(self, NM(310), SITE(144650))); Value X_88081 = element(t226470, 0.0); Value Y_88082 = element(t226470, 1.0); Value W6_88083 = element(t226470, 2.0); Value H5_88084 = element(t226470, 3.0); Value d_88085 = get(get(self, NM(81), SITE(144651)), NM(755), SITE(144652)); double x02_88086 = Jmax(0.0, std::floor(((num(X_88081) - 6.0) * num(d_88085)))); double y02_88087 = Jmax(0.0, std::floor(((num(Y_88082) - 6.0) * num(d_88085)))); double w_88088 = ({ double t226471 = (num(get(get(self, NM(3138), SITE(144653)), NM(51), SITE(144654))) - x02_88086); Jmin(t226471, std::ceil((num(add(W6_88083, Value(12.0))) * num(d_88085)))); }); double h4_88089 = ({ double t226472 = (num(get(get(self, NM(3138), SITE(144655)), NM(338), SITE(144656))) - y02_88087); Jmin(t226472, std::ceil((num(add(H5_88084, Value(12.0))) * num(d_88085)))); });
Value c2_88090 = get(self, NM(228), SITE(144657));
if ((!truthy(c2_88090) || ({ Value t226473 = get(c2_88090, NM(266), SITE(144658)); !equal(t226473, get(self, NM(3138), SITE(144659))); }))) {
{
(void)(c2_88090 = ({ const Value t226476 = ({ const Value t226474 = global(NM(30), SITE(144660)); ({ const Value t226475[] = {TX(303)}; invoke(t226474, NM(591), SITE(144661), t226475, uint32_t(1)); }); }); set(self, NM(228), t226476, SITE(144662)); t226476; }));
(void)({ Value t226478 = c2_88090; ({ const Value t226477 = get(self, NM(3138), SITE(144663)); set(t226478, NM(266), t226477, SITE(144664)); t226477; }); });
(void)({ const double t226479 = w_88088; set(c2_88090, NM(51), Value(t226479), SITE(144665)); t226479; });
(void)({ const double t226480 = h4_88089; set(c2_88090, NM(338), Value(t226480), SITE(144666)); t226480; });
(void)({ const Value t226483 = ({ const Value t226481 = c2_88090; ({ const Value t226482[] = {TX(304)}; invoke(t226481, NM(592), SITE(144667), t226482, uint32_t(1)); }); }); ({ const Value t226484[] = {get(self, NM(3138), SITE(144668)), Value(x02_88086), Value(y02_88087), Value(w_88088), Value(h4_88089), Value(0.0), Value(0.0), Value(w_88088), Value(h4_88089)}; invoke(t226483, NM(152), SITE(144669), t226484, uint32_t(9)); }); });
}
}
Value g_88091 = ({ const Value t226485 = c2_88090; ({ const Value t226486[] = {TX(304)}; invoke(t226485, NM(592), SITE(144670), t226486, uint32_t(1)); }); });
(void)({ const Value t226487 = g_88091; ({ const Value t226488[] = {d_88085, Value(0.0), Value(0.0), d_88085, Value((-x02_88086)), Value((-y02_88087))}; invoke(t226487, NM(1008), SITE(144671), t226488, uint32_t(6)); }); });
(void)({ const Value t226489 = self; ({ const Value t226490[] = {g_88091, t_88080, X_88081, Y_88082, W6_88083, H5_88084}; invoke(t226489, NM(1845), SITE(144672), t226490, uint32_t(6)); }); });
(void)({ const Value t226493 = ({ const Value t226491 = F6_88079; ({ const Value t226492[] = {get(self, NM(3138), SITE(144673)), c2_88090, Value(x02_88086), Value(y02_88087)}; invoke(t226491, NM(981), SITE(144674), t226492, uint32_t(4)); }); }); set(self, NM(3519), t226493, SITE(144675)); t226493; });
return undefined;
}
// tell 137124
Value w15626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_88130 = c[0]; Value t226700 = c[1]; if (t226700.undef()) t226700 = Value(true); Value strip4_88131 = t226700; 
if ((Jmod(num(get(self, NM(86), SITE(144884))), 60.0) == 1.0)) {
(void)f1810();
}
Value h4_88132 = get(self, NM(91), SITE(144885)); Value own8_88133 = ({ const Value t226701 = strip4_88131; !truthy(t226701) ? t226701 : Value(!truthy(get(self, NM(1167), SITE(144886)))); });
(void)({ const Value t226702 = get(get(self, NM(3275), SITE(144887)), NM(2107), SITE(144888)); ({ const Value t226703[] = {send2_88130, made(SHAPE(747), {({ Obj* t226704 = object(5); copyInto(t226704, h4_88132); t226704->put(NM(77), Value(0.0)); t226704->put(NM(2515), (truthy(strip4_88131) ? get(h4_88132, NM(2515), SITE(144889)) : Value(0.0))); t226704->put(NM(515), (truthy(own8_88133) ? get(h4_88132, NM(237), SITE(144890)) : Value(0.0))); t226704->put(NM(465), (truthy(own8_88133) ? get(h4_88132, NM(70), SITE(144891)) : Value(20.0))); Value{t226704}; })})}; invoke(t226702, NM(1980), SITE(144892), t226703, uint32_t(2)); }); });
return undefined;
}
// front 137340
Value w15649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_88334 = c[0]; Value Y_88335 = c[1]; Value k_88336 = c[2]; Value len_88337 = c[3]; Value t227100 = c[4]; if (t227100.undef()) t227100 = Value(0.0); Value lamps3_88338 = t227100; 
Value K_88339 = get(self, NM(956), SITE(145218));
if (!truthy(K_88339)) {
return undefined;
}
(void)({ const Value t227101 = self; invoke(t227101, NM(280), SITE(145219), nullptr, uint32_t(0)); });
(void)({ const Value t227102 = get(self, NM(288), SITE(145220)); ({ const Value t227103[] = {K_88339, made(SHAPE(2179), {X_88334, Y_88335, k_88336, len_88337, lamps3_88338, Value(array()), Value(function(w15650, "laneZ", 0, {}, 2))})}; invoke(t227102, NM(330), SITE(145221), t227103, uint32_t(2)); }); });
return undefined;
}
// past 137506
Value w15664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88400 = c[0]; Value v_88401 = c[1]; Value dt_88402 = c[2]; Value d_88403 = c[3]; Value len_88404 = c[4]; Value things20_88405 = c[5]; Value kind3_88406 = c[6]; 
double pump_88407 = 0.0;
if (equal(kind3_88406, TX(17))) {
{
(void)(pump_88407 = 99.0);
{ double q2_88409 = 0.0;
for (; ({ double t227278 = q2_88409; less(Value(t227278), get(G.STOP_527, NM(842), SITE(145459)), 0); }); (q2_88409 = (q2_88409 + 1.0))) {
{
double e_88410 = (num(({ const Value t227279[] = {made(SHAPE(410), {Value((num(s2_88400) - num(d_88403)))}), Value(q2_88409)}; call(G.dockAt_529, undefined, t227279, uint32_t(2)); })) - num(s2_88400));
if (((e_88410 > (-0.6)) && (e_88410 < pump_88407))) {
(void)(pump_88407 = e_88410);
}
}
} }
}
} else {
(void)(pump_88407 = (-9.0));
}
Value x_88408 = ({ const Value t227280 = get(self, NM(2096), SITE(145460)); ({ const Value t227281[] = {made(SHAPE(2183), {s2_88400, v_88401, dt_88402, len_88404, d_88403, (truthy(get(self, NM(404), SITE(145461))) ? things20_88405 : Value(array())), Value(pump_88407), get(self, NM(404), SITE(145462))})}; invoke(t227280, NM(370), SITE(145463), t227281, uint32_t(1)); }); });
(void)({ const Value t227284 = ({ Value t227283 = get(self, NM(799), SITE(145464)); add(t227283, Value((num(x_88408) * num(({ const Value t227282[] = {d_88403}; call(G.beside_819, undefined, t227282, uint32_t(1)); }))))); }); set(self, NM(820), t227284, SITE(145465)); t227284; });
return undefined;
}
// clamp24 137729
Value w15674(const Call& c) { (void)c;     Value x_88467 = c[0]; Value t227523 = c[1]; if (t227523.undef()) t227523 = Value(0.0); Value a2_88468 = t227523; Value t227524 = c[2]; if (t227524.undef()) t227524 = Value(1.0); Value b_88469 = t227524; 
return (less(x_88467, a2_88468, 0) ? a2_88468 : (less(x_88467, b_88469, 1) ? b_88469 : x_88467));
}
// function 138280
Value w15734(const Call& c) { Globals& G = *now_; (void)c;     Value m3_88646 = c[0]; 
return (less(get(G.U_107, NM(107), SITE(146568)), Value(1.0), 0) ? (less(m3_88646, Value(800.0), 1) ? add(({ const Value t228264 = Value((num(m3_88646) / 1609.34)); ({ const Value t228265[] = {Value(1.0)}; invoke(t228264, NM(145), SITE(146566), t228265, uint32_t(1)); }); }), TX(1688)) : add(Value((Jround(((num(m3_88646) * 1.0936) / 10.0)) * 10.0)), TX(13714))) : (less(m3_88646, Value(1000.0), 3) ? add(({ const Value t228266 = Value((num(m3_88646) / 1000.0)); ({ const Value t228267[] = {Value(1.0)}; invoke(t228266, NM(145), SITE(146567), t228267, uint32_t(1)); }); }), TX(1689)) : add(Value((Jround((num(m3_88646) / 10.0)) * 10.0)), TX(1586))));
}
// function 139863
Value w15890(const Call& c) { (void)c;     Value l_89062 = c[0]; 
return get(l_89062, NM(1919), SITE(147717));
}
// score 139936
Value w15906(const Call& c) { (void)c;     Value s2_89095 = c[0]; Value cls_89096 = c[1]; Value id_89097 = c[2]; Value p_89098 = c[3]; 
Value o_89099 = ({ const Value t229395 = element(get(s2_89095, NM(1895), SITE(147760)), cls_89096); const Value t229396 = id_89097; Value t229394 = element(t229395, t229396); if (!truthy(t229394)) { t229394 = Value(array()); put(t229395, t229396, t229394); } t229394; });
(void)({ const Value t229397 = p_89098; put(o_89099, Value((std::ceil((num(get(s2_89095, NM(1789), SITE(147761))) / 2.0)) - 1.0)), t229397); t229397; });
return undefined;
}
// function 140387
Value w15992(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89210 = c.fn->held_()[0];  Value c2_89211 = c[0]; 
return ({ const Value t229633 = ({ const Value t229632 = ({ const Value t229631 = ({ const Value t229629[] = {s2_89210, c2_89211}; call(G.fit_4281, undefined, t229629, uint32_t(2)); }); !truthy(t229631) ? t229631 : Value(!equal(get(({ Value t229630 = G.CARS3_4143; element(t229630, get(c2_89211, NM(78), SITE(147926))); }), NM(9), SITE(147927)), TX(1142))); }); !truthy(t229632) ? t229632 : Value(less(get(get(c2_89211, NM(1824), SITE(147928)), NM(37), SITE(147929)), Value(35.0), 1)); }); !truthy(t229633) ? t229633 : Value(less(get(c2_89211, NM(1808), SITE(147930)), Value(30.0), 1)); });
}
// ok 140397
Value w16029(const Call& c) { (void)c;     Value s2_89230 = c[0]; 
return ({ const bool t229665 = ((!truthy(get(s2_89230, NM(1888), SITE(147965))) && !truthy(get(s2_89230, NM(1889), SITE(147966)))) && less(get(s2_89230, NM(1849), SITE(147967)), Value(0.0), 1)); !t229665 ? Value(t229665) : ({ const Value t229663 = get(s2_89230, NM(1363), SITE(147968)); ({ const Value t229664[] = {Value(function(w16030, "", 1, {s2_89230}, 2))}; invoke(t229663, NM(8), SITE(147969), t229664, uint32_t(1)); }); }); });
}
// price 141284
Value w16129(const Call& c) { (void)c;      
return Value(750.0);
}
// function 141291
Value w16140(const Call& c) { (void)c;     Value x_89528 = c[0]; 
return element(x_89528, 1.0);
}
// lent 141406
Value w16156(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89554 = c[0]; Value d_89555 = c[1]; 
return made(SHAPE(2245), {TX(13799), get(d_89555, NM(78), SITE(148899)), Value(92.0), Value(92.0), Value(92.0), Value(95.0), Value(95.0), made(SHAPE(669), {get(({ Value t230886 = G.CARS3_4143; element(t230886, get(d_89555, NM(78), SITE(148900))); }), NM(1115), SITE(148901)), Value(90.0)}), Value(array()), Value(array()), Value(9999.0), Value(object()), Value(1.0), made(SHAPE(673), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(0.0), null, Value(array()), Value(0.0), Value(true), get(d_89555, NM(1891), SITE(148902))});
}
// f3 141894
Value f16167(Value v_89586, Value s2_89582, Value e_89583) { Globals& G = *now_; 
return ({ const Value t230931[] = {Value(Jround(({ double t230936 = ({ Value t230935 = ({ const Value t230932[] = {s2_89582, ({ const Value t230933 = v_89586; truthy(t230933) ? t230933 : Value(0.0); })}; call(G.pays_4335, undefined, t230932, uint32_t(2)); }); (num(t230935) * num(({ const Value t230934 = get(e_89583, NM(14), SITE(148944)); truthy(t230934) ? t230934 : Value(1.0); }))); }); (t230936 * (truthy(get(e_89583, NM(1808), SITE(148945))) ? G.CLUTCHPAY_4175 : 1.0)); })))}; call(G.money_4132, undefined, t230931, uint32_t(1)); });
}
// paid 142316
Value w16188(const Call& c) { (void)c;     Value q2_89626 = c[0]; Value s2_89627 = c[1]; 
Value l_89628 = ({ const Value t231017 = ({ const Value t231015 = ({ const Value t231014 = get(q2_89626, NM(1882), SITE(149056)); truthy(t231014) ? t231014 : Value(array()); }); ({ const Value t231016[] = {global(NM(476), SITE(149057))}; invoke(t231015, NM(4), SITE(149058), t231016, uint32_t(1)); }); }); ({ const Value t231018[] = {Value(function(w16189, "", 1, {q2_89626, s2_89627}, 2))}; invoke(t231017, NM(41), SITE(149059), t231018, uint32_t(1)); }); });
return (less(lengthOf(l_89628, SITE(149062)), Value(1.0), 1) ? glue({element(l_89628, 0.0), TX(14112), ({ const Value t231021 = ({ const Value t231019 = l_89628; ({ const Value t231020[] = {Value(1.0)}; invoke(t231019, NM(187), SITE(149060), t231020, uint32_t(1)); }); }); ({ const Value t231022[] = {TX(2677)}; invoke(t231021, NM(42), SITE(149061), t231022, uint32_t(1)); }); }), TX(14113)}) : TX(26));
}
// function 142322
Value w16191(const Call& c) { (void)c;   const Value s2_89630 = c.fn->held_()[0];  Value k_89636 = c[0]; 
return made(SHAPE(2253), {k_89636, f4466(s2_89630, k_89636)});
}
// function 142330
Value w16201(const Call& c) { (void)c;     Value m3_89653 = c[0]; 
return ({ const bool t231151 = !truthy(get(m3_89653, NM(820), SITE(149219))); t231151 ? Value(t231151) : ({ const Value t231149 = regex(TX(14136), ""); ({ const Value t231150[] = {get(m3_89653, NM(820), SITE(149220))}; invoke(t231149, NM(186), SITE(149221), t231150, uint32_t(1)); }); }); });
}
// function 142420
Value w16256(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89764 = c.fn->held_()[0];  Value k2_89777 = c[0]; 
return Value((equal(get(element(G.GEAR_4227, k2_89777), NM(877), SITE(149920)), TX(2701)) && !truthy(element(get(s2_89764, NM(57), SITE(149921)), k2_89777))));
}
// function 142427
Value w16258(const Call& c) { (void)c;     Value x_89779 = c[0]; 
return ({ const Value t231885 = ({ const Value t231884 = get(x_89779, NM(1784), SITE(149926)); truthy(t231884) ? t231884 : get(x_89779, NM(1763), SITE(149927)); }); truthy(t231885) ? t231885 : get(x_89779, NM(1941), SITE(149928)); });
}
// function 142492
Value w16316(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89867 = c.fn->held_()[0];  Value v_89874 = c[0]; 
return ({ const Value t232194[] = {glue({TX(14493), ({ const Value t232195[] = {v_89874}; call(G.money_4132, undefined, t232195, uint32_t(1)); })}), listed({TX(2785), v_89874}), made(SHAPE(2254), {v_89874, glue({TX(14494), ({ const Value t232196[] = {Value((num(v_89874) * 1.12))}; call(G.money_4132, undefined, t232196, uint32_t(1)); }), TX(2621)}), (({ Value t232198 = get(get(s2_89867, NM(1815), SITE(150295)), NM(3624), SITE(150296)); less(t232198, ({ const Value t232197[] = {s2_89867}; call(G.stamp2_4225, undefined, t232197, uint32_t(1)); }), 1); }) ? TX(13963) : TX(26))})}; call(G.ch_4341, undefined, t232194, uint32_t(3)); });
}
// over 142626
Value w16345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_89936 = c[0]; Value t_89937 = c[1]; 
return ({ const Value t232378 = ({ const bool t232377 = (!truthy(get(r_89936, NM(385), SITE(150537))) && !!truthy(({ const Value t232375[] = {get(get(r_89936, NM(898), SITE(150538)), NM(78), SITE(150539))}; call(G.doomOf_164, undefined, t232375, uint32_t(1)); }))); !t232377 ? Value(t232377) : ({ const Value t232376[] = {get(get(self, NM(3283), SITE(150540)), NM(616), SITE(150541)), r_89936}; call(G.settled_4356, undefined, t232376, uint32_t(2)); }); }); !truthy(t232378) ? t232378 : Value((less(get(t_89937, NM(1780), SITE(150542)), Value(0.0), 2) || less(get(t_89937, NM(1800), SITE(150543)), Value(0.0), 2))); });
}
// sum5 142637
bool f16349(Value k_89951, bool yes_89952, double need3_89953, Value n3_89941, double q2_89942) { 
if (yes_89952) {
(void)({ const Value t232430 = add(({ const Value t232429 = element(n3_89941, k_89951); truthy(t232429) ? t232429 : Value(0.0); }), Value(q2_89942)); put(n3_89941, k_89951, t232430); t232430; });
}
return less(element(n3_89941, k_89951), Value(need3_89953), 3);
}
// function 142722
Value w16360(const Call& c) { (void)c;   const Value S37_89971 = c.fn->held_()[0]; const Value host4_89970 = c.fn->held_()[1];   
return f16358(76.0, ({ const Value t232502 = ({ Value t232499; t232499 = ({ const Value t232501 = ({ const Value t232500 = get(S37_89971, NM(2158), SITE(150712)); if (t232500.none()) goto L232498; get(t232500, NM(898), SITE(150713)); }); if (t232501.none()) goto L232498; get(t232501, NM(753), SITE(150714)); }); L232498: t232499; }); truthy(t232502) ? t232502 : Value(0.0); }), host4_89970);
}
// plan 144060
Value w16534(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_6044;
}
// function 144385
Value w16575(const Call& c) { (void)c;   const Value s2_90451 = c.fn->held_()[0];  Value p2_90454 = c[0]; 
(void)({ const Value t233703 = p2_90454; ({ const Value t233704[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(14635)}; invoke(t233703, NM(97), SITE(151864), t233704, uint32_t(5)); }); });
(void)({ const Value t233705 = p2_90454; ({ const Value t233706[] = {get(s2_90451, NM(1717), SITE(151865)), Value(0.0), Value((-0.012)), Value(0.045), TX(4010)}; invoke(t233705, NM(93), SITE(151866), t233706, uint32_t(5)); }); });
return undefined;
}
// function 144731
Value w16595(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_90521 = c.fn->held_()[0]; const Value G14_90520 = c.fn->held_()[1];  Value p2_90527 = c[0]; 
(void)({ const Value t233903 = p2_90527; ({ const Value t233904[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t233903, NM(281), SITE(151972), t233904, uint32_t(3)); }); });
(void)({ const Value t233905[] = {p2_90527, add(up6_90521, get(G14_90520, NM(503), SITE(151973)))}; call(G.boxstand_3719, undefined, t233905, uint32_t(2)); });
return undefined;
}
// function 145131
Value w16666(const Call& c) { (void)c;   const double x_90722 = num(c.fn->held_()[0]);  Value p_90726 = c[0]; 
return ({ const Value t234309 = p_90726; ({ const Value t234310[] = {Value((x_90722 + 0.22)), Value(1.24), Value(function(w16667, "", 1, {}, 2))}; invoke(t234309, NM(404), SITE(152326), t234310, uint32_t(3)); }); });
}
// function 146438
Value w16845(const Call& c) { (void)c;   const double o_91058 = num(c.fn->held_()[0]);  Value p2_91062 = c[0]; 
(void)({ const Value t235339 = p2_91062; ({ const Value t235340[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(14856), Value(0.012)}; invoke(t235339, NM(156), SITE(153061), t235340, uint32_t(3)); }); });
(void)({ const Value t235341 = p2_91062; ({ const Value t235342[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(3849)}; invoke(t235341, NM(97), SITE(153062), t235342, uint32_t(5)); }); });
(void)({ const Value t235343 = p2_91062; ({ const Value t235344[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_91058 > 0.3) ? TX(14696) : TX(14548))}; invoke(t235343, NM(80), SITE(153063), t235344, uint32_t(4)); }); });
(void)({ const Value t235345 = p2_91062; ({ const Value t235346[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(14857), Value(0.005)}; invoke(t235345, NM(156), SITE(153064), t235346, uint32_t(3)); }); });
(void)({ const Value t235347 = p2_91062; ({ const Value t235348[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(3606)}; invoke(t235347, NM(80), SITE(153065), t235348, uint32_t(4)); }); });
if ((o_91058 > 0.3)) {
{
(void)({ const Value t235349 = p2_91062; ({ const Value t235350[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_91058))}; invoke(t235349, NM(280), SITE(153066), t235350, uint32_t(5)); }); });
(void)({ const Value t235351 = p2_91062; ({ const Value t235352[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_91058)), Value(1.6)}; invoke(t235351, NM(280), SITE(153067), t235352, uint32_t(6)); }); });
}
}
return undefined;
}
// function 146497
Value w16865(const Call& c) { (void)c;   const Value c2_91096 = c.fn->held_()[0]; const double u_91097 = num(c.fn->held_()[1]);  Value p_91099 = c[0]; 
return ({ const Value t235436 = p_91099; ({ const Value t235437[] = {Value(0.0), Value(0.0), Value(function(w16866, "", 1, {c2_91096}, 2)), Value((num(get(c2_91096, NM(93), SITE(153162))) * ((u_91097 < 0.7) ? 2.0 : 0.0)))}; invoke(t235436, NM(404), SITE(153163), t235437, uint32_t(4)); }); });
}
// function 147308
Value w17002(const Call& c) { (void)c;     Value q3_91485 = c[0]; 
return Value(less(element(q3_91485, 0.0), Value(0.3), 1));
}
// offer 147321
Value w17010(const Call& c) { Globals& G = *now_; (void)c;     Value d_91497 = c[0]; 
return made(SHAPE(2372), {(truthy(({ const Value t236594[] = {d_91497}; call(G.kin2_4568, undefined, t236594, uint32_t(1)); })) ? TX(2613) : TX(2614)), listed({({ Obj* t236595 = object(6); copyInto(t236595, d_91497); t236595->put(NM(392), TX(2058)); t236595->put(NM(897), TX(3796)); t236595->put(NM(68), Value(18.4)); t236595->put(NM(463), Value(0.0)); t236595->put(NM(857), Value(function(w17011, "play", 1, {d_91497}, 0))); Value{t236595}; })})});
}
// function 147442
Value w17042(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_91557 = c.fn->held_()[0]; const Value t_91558 = c.fn->held_()[1]; const Value run9_91559 = c.fn->held_()[2];  Value p_91560 = c[0]; 
return ({ const Value t236711[] = {p_91560, Value((num(get(G14_91557, NM(509), SITE(153966))) - 0.3)), made(SHAPE(775), {t_91558, run9_91559})}; call(G.dropped_4591, undefined, t236711, uint32_t(3)); });
}
// function 148491
Value w17083(const Call& c) { Globals& G = *now_; (void)c;     Value t_91698 = c[0]; 
return Value((num(t_91698) - G.HALF7_4637));
}
// function 149936
Value w17308(const Call& c) { (void)c;   const Value x_92275 = c.fn->held_()[0];   
(void)eraseName(x_92275, NM(53));
return undefined;
}
// function 150045
Value w17323(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_92315 = c[0]; 
return ({ const Value t238692 = p_92315; ({ const Value t238693[] = {add(get(get(self, NM(418), SITE(155667)), NM(420), SITE(155668)), Value(0.4)), Value(1.5), Value(function(w17324, "", 1, {}, 2))}; invoke(t238692, NM(404), SITE(155669), t238693, uint32_t(3)); }); });
}
// things 150173
Value w17343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V3_92359 = get(self, NM(2067), SITE(155900));
if (!truthy(V3_92359)) {
return Value(array());
}
Value l_92360 = ({ const Value t238936 = ({ const Value t238934 = get(get(self, NM(418), SITE(155901)), NM(413), SITE(155902)); ({ const Value t238935[] = {Value(function(w17344, "", 1, {}, 2))}; invoke(t238934, NM(4), SITE(155903), t238935, uint32_t(1)); }); }); ({ const Value t238937[] = {Value(function(w17345, "", 1, {V3_92359}, 2))}; invoke(t238936, NM(41), SITE(155904), t238937, uint32_t(1)); }); });
if (truthy(({ Value t238939; t238939 = ({ const Value t238941 = ({ Value t238940 = G.PLACE3_4605; element(t238940, get(self, NM(392), SITE(155905))); }); if (t238941.none()) goto L238938; get(t238941, NM(1326), SITE(155906)); }); L238938: t238939; }))) {
(void)({ const Value t238942 = l_92360; ({ Arr* t238943 = array(1); spread(t238943, ({ const Value t238945 = ({ Value t238944 = G.PLACE3_4605; element(t238944, get(self, NM(392), SITE(155907))); }); ({ const Value t238946[] = {self}; invoke(t238945, NM(1326), SITE(155908), t238946, uint32_t(1)); }); })); const Value t238943r = invoke(t238942, NM(5), SITE(155909), t238943->a, uint32_t(t238943->n)); keep(t238943); t238943r; }); });
}
if (equal(get(self, NM(392), SITE(155910)), TX(2705))) {
{
const Value t238951 = listOf(({ const Value t238950 = ({ Value t238948; t238948 = ({ const Value t238949 = get(self, NM(150), SITE(155911)); if (t238949.none()) goto L238947; get(t238949, NM(3653), SITE(155912)); }); L238947: t238948; }); truthy(t238950) ? t238950 : listed({get(get(self, NM(418), SITE(155913)), NM(1509), SITE(155914)), Value(2.0)}); })); Value a2_92363 = element(t238951, 0.0); Value b_92364 = element(t238951, 1.0);
(void)({ const Value t238952 = l_92360; ({ const Value t238953[] = {made(SHAPE(2339), {TX(15078), Value(({ Value t238956 = ({ const Value t238954 = V3_92359; ({ const Value t238955[] = {a2_92363}; invoke(t238954, NM(76), SITE(155915), t238955, uint32_t(1)); }); }); (num(t238956) - (0.12 * num(get(V3_92359, NM(107), SITE(155916))))); })), Value(({ Value t238958 = get(V3_92359, NM(799), SITE(155917)); (num(t238958) - ({ Value t238957 = add(b_92364, Value(0.12)); (num(t238957) * num(get(V3_92359, NM(107), SITE(155918)))); })); })), Value((0.24 * num(get(V3_92359, NM(107), SITE(155919))))), Value((0.3 * num(get(V3_92359, NM(107), SITE(155920)))))}), made(SHAPE(2339), {TX(1130), ({ const Value t238959 = V3_92359; ({ const Value t238960[] = {add(element(get(get(self, NM(418), SITE(155921)), NM(346), SITE(155922)), 1.0), Value(0.2))}; invoke(t238959, NM(76), SITE(155923), t238960, uint32_t(1)); }); }), ({ Value t238961 = get(V3_92359, NM(33), SITE(155924)); add(t238961, Value((0.3 * num(get(V3_92359, NM(107), SITE(155925)))))); }), Value((1.3 * num(get(V3_92359, NM(107), SITE(155926))))), Value((1.1 * num(get(V3_92359, NM(107), SITE(155927)))))}), made(SHAPE(2339), {TX(6075), ({ const Value t238962 = V3_92359; ({ const Value t238963[] = {element(get(get(self, NM(418), SITE(155928)), NM(346), SITE(155929)), 0.0)}; invoke(t238962, NM(76), SITE(155930), t238963, uint32_t(1)); }); }), ({ Value t238964 = get(V3_92359, NM(33), SITE(155931)); add(t238964, Value((0.1 * num(get(V3_92359, NM(107), SITE(155932)))))); }), Value((3.3 * num(get(V3_92359, NM(107), SITE(155933))))), Value((1.4 * num(get(V3_92359, NM(107), SITE(155934)))))})}; invoke(t238952, NM(5), SITE(155935), t238953, uint32_t(3)); }); });
(void)({ const Value t238965 = get(get(self, NM(418), SITE(155936)), NM(218), SITE(155937)); ({ const Value t238966[] = {Value(function(w17346, "", 2, {l_92360, V3_92359}, 2))}; invoke(t238965, NM(12), SITE(155938), t238966, uint32_t(1)); }); });
}
}
return ({ const Value t238967 = l_92360; ({ const Value t238968[] = {Value(function(w17347, "", 1, {V3_92359}, 2))}; invoke(t238967, NM(4), SITE(155939), t238968, uint32_t(1)); }); });
}
// still 150442
Value w17390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92521 = c[0]; Value w_92522 = c[1]; Value h4_92523 = c[2]; Value d_92524 = c[3]; Value z_92525 = c[4]; Value ox_92526 = c[5]; Value oy_92527 = c[6]; Value s2_92528 = c[7]; Value a2_92529 = c[8]; 
Value key7_92530 = ({ const Value t239539 = listed({get(self, NM(392), SITE(156483)), get(s2_92528, NM(2030), SITE(156484)), get(s2_92528, NM(2034), SITE(156485)), get(s2_92528, NM(204), SITE(156486)), get(s2_92528, NM(2033), SITE(156487)), get(s2_92528, NM(2045), SITE(156488)), get(s2_92528, NM(2044), SITE(156489)), get(s2_92528, NM(2028), SITE(156490)), get(s2_92528, NM(2031), SITE(156491)), ({ Value t239528; t239528 = ({ const Value t239529 = get(s2_92528, NM(2029), SITE(156492)); if (t239529.none()) goto L239527; get(t239529, NM(2126), SITE(156493)); }); L239527: t239528; }), ({ Value t239531; t239531 = ({ const Value t239532 = get(s2_92528, NM(2029), SITE(156494)); if (t239532.none()) goto L239530; get(t239532, NM(254), SITE(156495)); }); L239530: t239531; }), ({ Value t239534; t239534 = ({ const Value t239536 = ({ Value t239535 = G.PLACE3_4605; element(t239535, get(self, NM(392), SITE(156496))); }); if (t239536.none()) goto L239533; const Value t239537 = get(t239536, NM(167), SITE(156497)); if (t239537.none()) goto L239533; ({ const Value t239538[] = {s2_92528}; call(t239537, t239536, t239538, uint32_t(1)); }); }); L239533: t239534; })}); invoke(t239539, NM(42), SITE(156498), nullptr, uint32_t(0)); }); Value make6_92531 = Value(function(w17391, "make6", 3, {w_92522, d_92524, h4_92523, s2_92528, self}, 2));
if (!equal(get(get(self, NM(3708), SITE(156499)), NM(167), SITE(156500)), key7_92530)) {
(void)({ const Value t239540 = made(SHAPE(2435), {key7_92530}); set(self, NM(3708), t239540, SITE(156501)); t239540; });
}
if (!truthy(get(get(self, NM(3708), SITE(156502)), NM(73), SITE(156503)))) {
(void)({ Value t239543 = get(self, NM(3708), SITE(156504)); ({ const Value t239542 = ({ const Value t239541[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_92531, undefined, t239541, uint32_t(3)); }); set(t239543, NM(73), t239542, SITE(156505)); t239542; }); });
}
if (equal(z_92525, Value(1.0))) {
{
(void)({ const Value t239544 = x_92521; ({ const Value t239545[] = {get(get(self, NM(3708), SITE(156506)), NM(73), SITE(156507)), Value(0.0), Value(0.0), w_92522, h4_92523}; invoke(t239544, NM(152), SITE(156508), t239545, uint32_t(5)); }); });
return undefined;
}
}
Value at11_92532 = ({ const Value t239546 = listed({z_92525, ox_92526, oy_92527}); invoke(t239546, NM(42), SITE(156509), nullptr, uint32_t(0)); });
if (truthy(({ const Value t239547 = get(get(self, NM(1305), SITE(156510)), NM(497), SITE(156511)); !truthy(t239547) ? t239547 : Value(!equal(get(get(self, NM(3708), SITE(156512)), NM(6), SITE(156513)), at11_92532)); }))) {
{
(void)({ Value t239550 = get(self, NM(3708), SITE(156514)); ({ const Value t239549 = ({ const Value t239548[] = {z_92525, ox_92526, oy_92527}; call(make6_92531, undefined, t239548, uint32_t(3)); }); set(t239550, NM(173), t239549, SITE(156515)); t239549; }); });
(void)({ const Value t239551 = at11_92532; set(get(self, NM(3708), SITE(156516)), NM(6), t239551, SITE(156517)); t239551; });
}
}
if (truthy(({ const bool t239552 = equal(get(get(self, NM(3708), SITE(156518)), NM(6), SITE(156519)), at11_92532); !t239552 ? Value(t239552) : get(get(self, NM(1305), SITE(156520)), NM(497), SITE(156521)); }))) {
(void)({ const Value t239553 = x_92521; ({ const Value t239554[] = {get(get(self, NM(3708), SITE(156522)), NM(173), SITE(156523)), Value(0.0), Value(0.0), w_92522, h4_92523}; invoke(t239553, NM(152), SITE(156524), t239554, uint32_t(5)); }); });
} else {
(void)({ const Value t239555 = x_92521; ({ const Value t239556[] = {get(get(self, NM(3708), SITE(156525)), NM(73), SITE(156526)), ox_92526, oy_92527, Value((num(w_92522) * num(z_92525))), Value((num(h4_92523) * num(z_92525)))}; invoke(t239555, NM(152), SITE(156527), t239556, uint32_t(5)); }); });
}
return undefined;
}
// rng7 151476
Value w17572(const Call& c) { (void)c;     Box* s2_92964 = box(c[0]); 
return Value(function(w17573, "", 0, {Value(reinterpret_cast<uint64_t>(s2_92964), 0)}, 2));
}
// function 151476
Value w17573(const Call& c) { (void)c;   Box* s2_92964 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_92964->v = Value(Jmod((num(s2_92964->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 153358
Value w17816(const Call& c) { Globals& G = *now_; (void)c;   const Value skin2_94046 = c.fn->held_()[0]; const bool oil3_94047 = truthy(c.fn->held_()[1]); const Value cloth4_94044 = c.fn->held_()[2]; const Value cuff2_94045 = c.fn->held_()[3]; const Value a2_94043 = c.fn->held_()[4];  Value p2_94048 = c[0]; 
(void)({ const Value t243402 = p2_94048; ({ const Value t243403[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin2_94046, Value(0.017)}; invoke(t243402, NM(215), SITE(159529), t243403, uint32_t(3)); }); });
(void)({ const Value t243404 = p2_94048; ({ const Value t243405[] = {TX(15524), skin2_94046, G.INK19_4839, Value(0.0018)}; invoke(t243404, NM(755), SITE(159530), t243405, uint32_t(4)); }); });
(void)({ const Value t243406 = p2_94048; ({ const Value t243407[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin2_94046, Value(0.0185)}; invoke(t243406, NM(215), SITE(159531), t243407, uint32_t(3)); }); });
(void)({ const Value t243408 = p2_94048; ({ const Value t243409[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin2_94046, Value(0.017)}; invoke(t243408, NM(156), SITE(159532), t243409, uint32_t(3)); }); });
(void)({ const Value t243410 = p2_94048; ({ const Value t243411[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(15525), Value(0.0014)}; invoke(t243410, NM(156), SITE(159533), t243411, uint32_t(3)); }); });
(void)({ const Value t243412 = p2_94048; ({ const Value t243413[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin2_94046, Value(0.0185)}; invoke(t243412, NM(215), SITE(159534), t243413, uint32_t(3)); }); });
(void)({ const Value t243414 = p2_94048; ({ const Value t243415[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin2_94046, Value(0.017)}; invoke(t243414, NM(156), SITE(159535), t243415, uint32_t(3)); }); });
(void)({ const Value t243416 = p2_94048; ({ const Value t243417[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(15184), Value(0.0)}; invoke(t243416, NM(586), SITE(159536), t243417, uint32_t(6)); }); });
if (oil3_94047) {
{
(void)({ const Value t243418 = p2_94048; ({ const Value t243419[] = {Value(0.09), Value(0.006), Value(0.006), TX(15526), Value(0.0)}; invoke(t243418, NM(80), SITE(159537), t243419, uint32_t(5)); }); });
(void)({ const Value t243420 = p2_94048; ({ const Value t243421[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(15526), Value(0.0)}; invoke(t243420, NM(80), SITE(159538), t243421, uint32_t(5)); }); });
}
}
(void)({ const Value t243422 = p2_94048; ({ const Value t243423[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t243424 = p2_94048; ({ const Value t243425[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(3476)}), listed({Value(1.0), TX(1427)})}; invoke(t243424, NM(192), SITE(159539), t243425, uint32_t(6)); }); }), Value(0.0)}; invoke(t243422, NM(571), SITE(159540), t243423, uint32_t(3)); }); });
(void)({ const Value t243426 = p2_94048; ({ const Value t243427[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_94044, G.INK19_4839, Value(0.002)}; invoke(t243426, NM(571), SITE(159541), t243427, uint32_t(4)); }); });
(void)({ const Value t243428 = p2_94048; ({ const Value t243429[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(15527), Value(0.0)}; invoke(t243428, NM(571), SITE(159542), t243429, uint32_t(3)); }); });
for (Walk t243430(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t243430.next();) { const Value t243431 = listOf(t243430.now()); Value u_94049 = element(t243431, 0.0); Value h4_94050 = element(t243431, 1.0);
(void)({ const Value t243432 = p2_94048; ({ const Value t243433[] = {listed({listed({u_94049, h4_94050}), listed({add(u_94049, Value(0.022)), Value((num(h4_94050) - 0.032))})}), TX(15528), Value(0.002)}; invoke(t243432, NM(156), SITE(159543), t243433, uint32_t(3)); }); });
}
(void)({ const Value t243434 = p2_94048; ({ const Value t243435[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_94045, G.INK19_4839, Value(0.005), Value(0.0018)}; invoke(t243434, NM(97), SITE(159544), t243435, uint32_t(8)); }); });
if (equal(get(a2_94043, NM(877), SITE(159545)), TX(2793))) {
(void)({ const Value t243436 = p2_94048; ({ const Value t243437[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(15529), G.INK19_4839, Value(0.001)}; invoke(t243436, NM(80), SITE(159546), t243437, uint32_t(6)); }); });
}
if ((equal(get(a2_94043, NM(877), SITE(159547)), TX(3283)) || equal(cuff2_94045, TX(3412)))) {
(void)({ const Value t243438 = p2_94048; ({ const Value t243439[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(15530), Value(0.0)}; invoke(t243438, NM(80), SITE(159548), t243439, uint32_t(5)); }); });
}
return undefined;
}
// function 154381
Value w17955(const Call& c) { (void)c;     Value p3_94636 = c[0]; 
return f4139(p3_94636, Value(0.0), Value(object()));
}
// front5 155220
Value f18100(Value p2_95000, double W6_94983, double H5_94984) { Globals& G = *now_; 
return ({ const Value t245965[] = {p2_95000, Value(W6_94983), Value(H5_94984), Value(1.0), Value(function(w18101, "", 1, {Value(W6_94983), Value(H5_94984)}, 2))}; call(G.page3_4917, undefined, t245965, uint32_t(5)); });
}
Value w18100(const Call& c) { (void)c; const double W6_94983 = num(c.fn->held_()[0]); const double H5_94984 = num(c.fn->held_()[1]); return Value(f18100(c[0], W6_94983, H5_94984)); }
// open 155438
Value w18148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246241 = ({ const Value t246239 = get(get(self, NM(3283), SITE(161028)), NM(1479), SITE(161029)); ({ const Value t246240[] = {TX(4414), null}; invoke(t246239, NM(147), SITE(161030), t246240, uint32_t(2)); }); }); set(self, NM(81), t246241, SITE(161031)); t246241; });
if (truthy(({ const Value t246243 = get(self, NM(81), SITE(161032)); !truthy(t246243) ? t246243 : Value(({ Value t246242 = get(get(self, NM(81), SITE(161033)), NM(141), SITE(161034)); !equal(t246242, Value(G.VERSION_4125)); })); }))) {
(void)({ const Value t246244 = f4557(get(self, NM(81), SITE(161035))); set(self, NM(81), t246244, SITE(161036)); t246244; });
}
if (truthy(get(self, NM(81), SITE(161037)))) {
(void)f4551(get(self, NM(81), SITE(161038)));
}
(void)({ const Value t246245 = self; invoke(t246245, NM(868), SITE(161039), nullptr, uint32_t(0)); });
(void)({ const Value t246246 = listed({TX(2713)}); set(self, NM(6), t246246, SITE(161040)); t246246; });
if (truthy(({ Value t246248; t246248 = ({ const Value t246250 = ({ const Value t246249 = get(self, NM(81), SITE(161041)); if (t246249.none()) goto L246247; get(t246249, NM(1899), SITE(161042)); }); if (t246250.none()) goto L246247; get(t246250, NM(1108), SITE(161043)); }); L246247: t246248; }))) {
{
(void)eraseName(get(get(self, NM(81), SITE(161044)), NM(1899), SITE(161045)), NM(1108));
(void)({ const Value t246252 = ({ Value t246251 = get(self, NM(81), SITE(161046)); f4509(t246251, made(SHAPE(2530), {null, Value(0.0)})); }); set(self, NM(81), t246252, SITE(161047)); t246252; });
(void)({ const Value t246253 = self; invoke(t246253, NM(54), SITE(161048), nullptr, uint32_t(0)); });
(void)({ const Value t246254 = TX(15898); set(self, NM(1476), t246254, SITE(161049)); t246254; });
}
}
(void)({ const Value t246255 = null; set(self, NM(265), t246255, SITE(161050)); t246255; });
(void)({ const Value t246256 = self; invoke(t246256, NM(1971), SITE(161051), nullptr, uint32_t(0)); });
(void)({ const Value t246257 = get(self, NM(3757), SITE(161052)); invoke(t246257, NM(901), SITE(161053), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(81), SITE(161054)))) {
(void)({ const Value t246258 = self; invoke(t246258, NM(1762), SITE(161055), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(484), SITE(161056)), NM(171), SITE(161057)))) {
(void)({ const Value t246259 = get(self, NM(484), SITE(161058)); invoke(t246259, NM(802), SITE(161059), nullptr, uint32_t(0)); });
}
(void)({ const Value t246260 = self; invoke(t246260, NM(271), SITE(161060), nullptr, uint32_t(0)); });
return undefined;
}
// draw 155693
Value w18180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_95148 = c[0]; 
Value y_95149 = (truthy(stay_95148) ? ({ Value t246578; t246578 = ({ const Value t246581 = ({ const Value t246579 = get(self, NM(290), SITE(161413)); ({ const Value t246580[] = {TX(15905)}; invoke(t246579, NM(2232), SITE(161414), t246580, uint32_t(1)); }); }); if (t246581.none()) goto L246577; get(t246581, NM(2233), SITE(161415)); }); L246577: t246578; }) : Value(0.0));
(void)({ const Value t246582 = Value(array()); set(self, NM(83), t246582, SITE(161416)); t246582; });
Value s2_95150 = get(self, NM(81), SITE(161417));
Value p_95151 = undefined;
if (!truthy(s2_95150)) {
{
(void)({ const Value t246583 = null; set(self, NM(1476), t246583, SITE(161418)); t246583; });
(void)({ const Value t246584 = get(self, NM(331), SITE(161419)); invoke(t246584, NM(901), SITE(161420), nullptr, uint32_t(0)); });
(void)({ const Value t246585 = get(get(self, NM(290), SITE(161421)), NM(43), SITE(161422)); ({ const Value t246586[] = {TX(1117)}; invoke(t246585, NM(2240), SITE(161423), t246586, uint32_t(1)); }); });
(void)({ const Value t246587 = get(get(self, NM(290), SITE(161424)), NM(43), SITE(161425)); ({ const Value t246588[] = {TX(15906)}; invoke(t246587, NM(432), SITE(161426), t246588, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(3757), SITE(161427)), NM(204), SITE(161428)), NM(1746), SITE(161429)))) {
(void)({ const Value t246589 = get(self, NM(290), SITE(161430)); ({ const Value t246590[] = {get(get(self, NM(3757), SITE(161431)), NM(204), SITE(161432))}; invoke(t246589, NM(3765), SITE(161433), t246590, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(484), SITE(161434)), NM(171), SITE(161435)))) {
(void)({ const Value t246591 = get(self, NM(290), SITE(161436)); ({ const Value t246592[] = {get(get(self, NM(484), SITE(161437)), NM(204), SITE(161438))}; invoke(t246591, NM(2208), SITE(161439), t246592, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t246593 = get(get(self, NM(290), SITE(161440)), NM(43), SITE(161441)); ({ const Value t246594[] = {TX(15906)}; invoke(t246593, NM(2240), SITE(161442), t246594, uint32_t(1)); }); });
{
Value v_95153 = ({ const Value t246596 = ({ Arr* t246595 = array(2); t246595->push(s2_95150); spread(t246595, get(self, NM(6), SITE(161443))); const Value t246595r = call(G.view9_6020, undefined, t246595->a, uint32_t(t246595->n)); keep(t246595); t246595r; }); set(self, NM(141), t246596, SITE(161444)); t246596; });
if (!equal(get(v_95153, NM(1845), SITE(161445)), TX(3061))) {
(void)({ const Value t246597 = null; set(self, NM(1921), t246597, SITE(161446)); t246597; });
}
(void)(p_95151 = ({ const Value t246600 = ({ const Value t246599 = element(self, ({ Value t246598 = made(SHAPE(2537), {TX(3796), TX(3369), TX(3061), TX(494), TX(2568), TX(13691), TX(3362), TX(644)}); element(t246598, get(v_95153, NM(1845), SITE(161447))); })); truthy(t246599) ? t246599 : get(self, NM(73), SITE(161448)); }); ({ const Value t246601[] = {self, v_95153}; invoke(t246600, NM(272), SITE(161449), t246601, uint32_t(2)); }); }));
}
Value word3_95152 = (truthy(get(self, NM(1476), SITE(161451))) ? glue({TX(15907), ({ const Value t246602[] = {get(self, NM(1476), SITE(161450))}; call(G.h3_4931, undefined, t246602, uint32_t(1)); }), TX(4446)}) : TX(26));
(void)({ const Value t246603 = null; set(self, NM(1476), t246603, SITE(161452)); t246603; });
(void)({ Value t246611 = get(self, NM(290), SITE(161467)); ({ const Value t246610 = glue({TX(15908), (truthy(get(p_95151, NM(508), SITE(161453))) ? TX(26) : TX(3796)), TX(4409), (truthy(get(p_95151, NM(508), SITE(161457))) ? glue({TX(15909), ({ const Value t246604 = global(NM(2313), SITE(161454)); ({ const Value t246605[] = {get(p_95151, NM(508), SITE(161455))}; invoke(t246604, NM(2314), SITE(161456), t246605, uint32_t(1)); }); }), TX(15910)}) : TX(26)), TX(4381), (truthy(get(p_95151, NM(1301), SITE(161460))) ? glue({TX(15911), ({ const Value t246606[] = {get(p_95151, NM(1829), SITE(161458))}; call(G.h3_4931, undefined, t246606, uint32_t(1)); }), TX(15912)}) : ({ const Value t246607[] = {get(p_95151, NM(1829), SITE(161459))}; call(G.h3_4931, undefined, t246607, uint32_t(1)); })), (truthy(get(p_95151, NM(1477), SITE(161462))) ? glue({TX(15913), ({ const Value t246608[] = {get(p_95151, NM(1477), SITE(161461))}; call(G.h3_4931, undefined, t246608, uint32_t(1)); }), TX(15914)}) : TX(26)), TX(14528), (truthy(s2_95150) ? ({ const Value t246609 = self; invoke(t246609, NM(1882), SITE(161463), nullptr, uint32_t(0)); }) : TX(26)), TX(15915), word3_95152, get(p_95151, NM(31), SITE(161464)), TX(15916), (truthy(get(p_95151, NM(161), SITE(161466))) ? glue({TX(15917), get(p_95151, NM(161), SITE(161465)), TX(4392)}) : TX(26))}); set(t246611, NM(2214), t246610, SITE(161468)); t246610; }); });
{
Value t_95154 = ({ const Value t246612 = get(self, NM(290), SITE(161469)); ({ const Value t246613[] = {TX(15918)}; invoke(t246612, NM(2232), SITE(161470), t246613, uint32_t(1)); }); });
if (truthy(t_95154)) {
{
(void)({ const Value t246614 = t_95154; ({ const Value t246615[] = {get(get(self, NM(3755), SITE(161471)), NM(204), SITE(161472))}; invoke(t246614, NM(2401), SITE(161473), t246615, uint32_t(1)); }); });
(void)({ const Value t246616 = get(self, NM(3755), SITE(161474)); ({ const Value t246617[] = {Value(true)}; invoke(t246616, NM(2147), SITE(161475), t246617, uint32_t(1)); }); });
}
}
}
{
Value t_95155 = ({ const Value t246618 = get(self, NM(290), SITE(161476)); ({ const Value t246619[] = {TX(15919)}; invoke(t246618, NM(2232), SITE(161477), t246619, uint32_t(1)); }); });
if (truthy(t_95155)) {
(void)({ const Value t246620 = t_95155; ({ const Value t246621[] = {get(get(self, NM(82), SITE(161478)), NM(204), SITE(161479))}; invoke(t246620, NM(2401), SITE(161480), t246621, uint32_t(1)); }); });
}
}
{
Value t_95156 = ({ const Value t246622 = get(self, NM(290), SITE(161481)); ({ const Value t246623[] = {TX(15920)}; invoke(t246622, NM(2232), SITE(161482), t246623, uint32_t(1)); }); });
if (truthy(t_95156)) {
(void)({ const Value t246624 = t_95156; ({ const Value t246625[] = {get(get(self, NM(907), SITE(161483)), NM(204), SITE(161484))}; invoke(t246624, NM(2401), SITE(161485), t246625, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(484), SITE(161486)), NM(171), SITE(161487)))) {
(void)({ const Value t246626 = get(self, NM(290), SITE(161488)); ({ const Value t246627[] = {get(get(self, NM(484), SITE(161489)), NM(204), SITE(161490))}; invoke(t246626, NM(2208), SITE(161491), t246627, uint32_t(1)); }); });
}
if (truthy(get(p_95151, NM(331), SITE(161492)))) {
(void)({ const Value t246630 = ({ const Value t246628 = get(self, NM(290), SITE(161493)); ({ const Value t246629[] = {TX(15921)}; invoke(t246628, NM(2232), SITE(161494), t246629, uint32_t(1)); }); }); ({ const Value t246631[] = {get(get(self, NM(331), SITE(161495)), NM(204), SITE(161496))}; invoke(t246630, NM(1290), SITE(161497), t246631, uint32_t(1)); }); });
} else {
(void)({ const Value t246632 = get(self, NM(331), SITE(161498)); invoke(t246632, NM(901), SITE(161499), nullptr, uint32_t(0)); });
}
(void)({ const Value t246633 = get(get(self, NM(290), SITE(161500)), NM(43), SITE(161501)); ({ const Value t246634[] = {TX(1117), Value(!!truthy(get(p_95151, NM(331), SITE(161502))))}; invoke(t246633, NM(44), SITE(161503), t246634, uint32_t(2)); }); });
(void)({ Value t246639 = ({ const Value t246636 = get(self, NM(290), SITE(161504)); ({ const Value t246637[] = {TX(15905)}; invoke(t246636, NM(2232), SITE(161505), t246637, uint32_t(1)); }); }); ({ const Value t246638 = ({ const Value t246635 = y_95149; truthy(t246635) ? t246635 : Value(0.0); }); set(t246639, NM(2233), t246638, SITE(161506)); t246638; }); });
(void)({ const Value t246640 = self; invoke(t246640, NM(3708), SITE(161507), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(469), SITE(161508)))) {
(void)({ const Value t246641 = self; invoke(t246641, NM(857), SITE(161509), nullptr, uint32_t(0)); });
}
return undefined;
}
// info 155817
Value w18216(const Call& c) { (void)c;   const Value all6_95228 = c.fn->held_()[0];  Value i_95232 = c[0]; 
return ({ const Value t246849 = all6_95228; ({ const Value t246850[] = {Value(function(w18217, "", 1, {i_95232}, 2))}; invoke(t246849, NM(326), SITE(161733), t246850, uint32_t(1)); }); });
}
// function 155875
Value w18251(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95299 = c[0]; 
return ({ const Value t247125 = self; ({ const Value t247126[] = {c2_95299}; invoke(t247125, NM(1345), SITE(161996), t247126, uint32_t(1)); }); });
}
// horn2 156774
Value w18370(const Call& c) { Globals& G = *now_; (void)c;     Value v_95502 = c[0]; 
if (equal(v_95502, G.honking_5025)) {
return undefined;
}
Value none2_95503 = ({ const Value t247938 = v_95502; !truthy(t247938) ? t247938 : ({ Value t247934; t247934 = ({ const Value t247936 = ({ const Value t247935 = G.hornBook_5027; if (t247935.none()) goto L247933; get(t247935, NM(1363), SITE(162789)); }); if (t247936.none()) goto L247933; element(t247936, ({ const Value t247937[] = {get(G.S36_4966, NM(78), SITE(162790))}; call(G.bodyOf_158, undefined, t247937, uint32_t(1)); })); }); L247933: t247934; }); });
if (truthy(({ Value t247940; t247940 = ({ const Value t247941 = none2_95503; if (t247941.none()) goto L247939; get(t247941, NM(60), SITE(162791)); }); L247939: t247940; }))) {
(void)({ const Value t247942[] = {get(none2_95503, NM(60), SITE(162792)), TX(26), Value(2200.0)}; call(G.say3_6156, undefined, t247942, uint32_t(3)); });
}
(void)(G.honking_5025 = v_95502);
(void)({ const Value t247943 = G.host3_4947; ({ const Value t247944[] = {TX(2552), made(SHAPE(946), {Value(75.0), Value(num(v_95502))})}; invoke(t247943, NM(2174), SITE(162793), t247944, uint32_t(2)); }); });
(void)({ Value t247946; t247946 = ({ const Value t247947 = G.tour_5129; if (t247947.none()) goto L247945; const Value t247948 = get(t247947, NM(753), SITE(162794)); if (t247948.none()) goto L247945; ({ const Value t247949[] = {v_95502}; call(t247948, t247947, t247949, uint32_t(1)); }); }); L247945: t247946; });
return undefined;
}
// togAbs 157072
Value w18433(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248176[] = {TX(4461)}; call(G.flip3_5074, undefined, t248176, uint32_t(1)); });
}
// pick6 157225
Value w18451(const Call& c) { (void)c;     Value k_95556 = c[0]; Value o_95557 = c[1]; Value on13_95558 = c[2]; 
return glue({TX(16236), ({ const Value t248250 = ({ const Value t248248 = o_95557; ({ const Value t248249[] = {Value(function(w18452, "", 1, {k_95556, on13_95558}, 2))}; invoke(t248248, NM(41), SITE(163100), t248249, uint32_t(1)); }); }); ({ const Value t248251[] = {TX(26)}; invoke(t248250, NM(42), SITE(163101), t248251, uint32_t(1)); }); }), TX(4392)});
}
// levelName 157775
Value w18577(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248969[] = {get(G.S36_4966, NM(395), SITE(163773)), call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.levelName_3521, undefined, t248969, uint32_t(2)); });
}
// turn 157798
Value w18592(const Call& c) { Globals& G = *now_; (void)c;     Value v_95721 = c[0]; 
return ({ const Value t249003 = G.host3_4947; ({ const Value t249004[] = {TX(1125), made(SHAPE(55), {v_95721})}; invoke(t249003, NM(2174), SITE(163814), t249004, uint32_t(2)); }); });
}
// hold3 157904
Value w18614(const Call& c) { (void)c;     Value down5_95741 = c[0]; Value up6_95742 = c[1]; 
return made(SHAPE(2567), {down5_95741, up6_95742});
}
// on 157910
Value w18617(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad_5152, NM(171), SITE(163901));
}
// function 157966
Value w18649(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.micT_5147)) {
{
(void)({ const Value t249173[] = {G.micT_5147}; call(global(NM(1219), SITE(163932)), undefined, t249173, uint32_t(1)); });
(void)(G.micT_5147 = Value(0.0));
(void)call(G.cycMic_5078, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// press 157993
Value w18657(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_95751 = call(G.here2_5144, undefined, nullptr, uint32_t(0));
if (!truthy(c2_95751)) {
return ({ const Value t249201[] = {call(G.first2_5145, undefined, nullptr, uint32_t(0))}; call(G.point_5143, undefined, t249201, uint32_t(1)); });
}
(void)({ const Value t249202[] = {Value(function(w18658, "", 0, {c2_95751}, 2))}; call(G.keep3_5146, undefined, t249202, uint32_t(1)); });
return undefined;
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)f7, "roadshape.js:69 surfaces"},
{(const void*)w13, "roadshape.js:74 function"},
{(const void*)f34, "townfolk.js:53 dressed"},
{(const void*)w179, "germanchurches.js:49 function"},
{(const void*)f287, "road.js:138 open_"},
{(const void*)w304, "road.js:155 function"},
{(const void*)f412, "roadfine.js:63 rider"},
{(const void*)w621, "fauna.js:199 function"},
{(const void*)w646, "wildkin.js:18 draw"},
{(const void*)w773, "restplace.js:22 function"},
{(const void*)g960, "stationlocal.js:131 function"}, {(const void*)w960, "stationlocal.js:131 function"},
{(const void*)w1036, "stationwild.js:18 function"},
{(const void*)w1088, "stationwild.js:39 function"},
{(const void*)g1114, "stationwild.js:54 function"}, {(const void*)w1114, "stationwild.js:54 function"},
{(const void*)g1228, "stationrest.js:67 function"}, {(const void*)w1228, "stationrest.js:67 function"},
{(const void*)w1286, "stationmoonrest.js:40 function"},
{(const void*)f1412, "stationlife.js:228 draw"},
{(const void*)w1432, "africabeasts.js:102 function"},
{(const void*)f1693, "roadpaint.js:46 ends4"},
{(const void*)f1756, "roadpaint.js:97 one7"},
{(const void*)f1789, "clouds.js:100 small9"},
{(const void*)f1832, "light.js:55 light2"},
{(const void*)f1858, "lightview.js:8 mistOf"},
{(const void*)f1923, "roadview.js:354 pave2"},
{(const void*)f1956, "roadview.js:407 winter3"},
{(const void*)f1990, "roadview.js:474 pt"},
{(const void*)f2031, "roadview.js:574 z"},
{(const void*)w2040, "roadview.js:579 function"},
{(const void*)f2117, "roadview.js:172 still_"}, {(const void*)w2117, "roadview.js:172 still_"},
{(const void*)f2174, "roadview.js:524 top2"},
{(const void*)w2180, "roadview.js:538 function"},
{(const void*)f2316, "nevadaland.js:46 crust"},
{(const void*)f2342, "nevadaland.js:86 area5"},
{(const void*)w2351, "nevadaland.js:122 r"},
{(const void*)w2365, "nevadaland.js:136 function"},
{(const void*)w2375, "nevadaland.js:159 function"},
{(const void*)w2441, "nevadacity.js:161 function"},
{(const void*)f2500, "africaview.js:128 heaven2"}, {(const void*)w2500, "africaview.js:128 heaven2"},
{(const void*)w2569, "asiaview.js:110 function"},
{(const void*)w2653, "asiaplaces.js:74 function"},
{(const void*)f2779, "floridaview.js:318 tar2"}, {(const void*)w2779, "floridaview.js:318 tar2"},
{(const void*)f2797, "floridaplaces.js:48 sloughs"},
{(const void*)f2868, "moonlock.js:69 P14"},
{(const void*)w2870, "moonlock.js:77 function"},
{(const void*)f2890, "mooncity.js:26 design"},
{(const void*)f2906, "mooncity.js:45 frame"},
{(const void*)f3174, "dreamview.js:21 pet"},
{(const void*)w3220, "dreamview.js:172 function"},
{(const void*)w3305, "japantokyo.js:130 function"},
{(const void*)w3312, "japantokyo.js:134 function"},
{(const void*)f3453, "japanplaces.js:6 r"},
{(const void*)w3472, "japanroad.js:24 function"},
{(const void*)f3548, "stop.js:15 line8"},
{(const void*)f3701, "houses.js:16 ds"},
{(const void*)w3745, "fans.js:23 function"},
{(const void*)w3768, "meet.js:9 z"},
{(const void*)w3794, "meet.js:55 function"},
{(const void*)w3821, "skin.js:15 function"},
{(const void*)w3937, "solid.js:64 f3"},
{(const void*)f3962, "solid.js:72 first3"},
{(const void*)w4013, "solid.js:120 function"},
{(const void*)f4161, "scene.js:112 stride"}, {(const void*)w4161, "scene.js:112 stride"},
{(const void*)f4213, "rival.js:12 D9"},
{(const void*)f4241, "pad.js:57 nearest"},
{(const void*)f4316, "builder.js:34 start3"},
{(const void*)w4397, "career.js:268 function"},
{(const void*)w4463, "career.js:500 function"},
{(const void*)w4571, "career.js:842 function"},
{(const void*)w4620, "shoprudy.js:25 function"},
{(const void*)w4638, "shoprudy.js:35 function"},
{(const void*)w4664, "shoprudy.js:48 function"},
{(const void*)f4698, "shopway.js:9 aim"},
{(const void*)w4742, "shopollie.js:58 function"},
{(const void*)w4840, "shopdrive.js:41 function"},
{(const void*)w4958, "shopshed.js:134 shedStar"},
{(const void*)f5097, "shopshed.js:292 ribbon"},
{(const void*)f5229, "shopacts.js:174 build6"},
{(const void*)f5276, "shopdeal.js:84 hand2"},
{(const void*)f5352, "shopfilm.js:59 keep2"},
{(const void*)w5515, "noise.js:3 hash"},
{(const void*)w5534, "motion.js:14 streak"},
{(const void*)w5538, "motion.js:24 spring"},
{(const void*)w5549, "motion.js:74 pace"},
{(const void*)w5703, "dials2.js:22 live"},
{(const void*)w5739, "dials2.js:120 back"},
{(const void*)w5804, "dials2.js:294 live"},
{(const void*)w5985, "dials.js:264 live"},
{(const void*)w5989, "dials.js:267 back"},
{(const void*)w6008, "dials.js:313 live"},
{(const void*)w6126, "flow.js:21 to"},
{(const void*)w6148, "many.js:26 function"},
{(const void*)w6260, "germanyview.js:89 r"},
{(const void*)w6272, "germanyview.js:126 schnucken"},
{(const void*)f6350, "germanydom.js:67 rib"},
{(const void*)w6447, "alpsview.js:141 cattledrive"},
{(const void*)w6461, "alpsview.js:154 climbers"},
{(const void*)w6496, "germanysights.js:62 function"},
{(const void*)w6728, "germanylittles.js:111 breakdown"},
{(const void*)w6874, "roadfast.js:71 function"},
{(const void*)w6924, "roadknown.js:7 fresh"},
{(const void*)w6925, "roadknown.js:9 keep"},
{(const void*)w6959, "roadhand.js:12 lane"},
{(const void*)w7016, "traffic.js:41 look"},
{(const void*)w7027, "traffic.js:89 third"},
{(const void*)w7049, "figure.js:12 cross"},
{(const void*)w7216, "wildkin.js:139 monkeyWalk"},
{(const void*)w7231, "roadside.js:13 paved"},
{(const void*)w7428, "stationlocal.js:16 function"},
{(const void*)w7435, "stationlocal.js:26 function"},
{(const void*)w7474, "stationmoonrest.js:10 flight"},
{(const void*)w7602, "stationlife.js:72 r"},
{(const void*)w7636, "stationlife.js:105 out"},
{(const void*)w7683, "stationlife.js:170 vac"},
{(const void*)w7773, "stationlife.js:255 blanket"},
{(const void*)w7843, "africabeasts.js:81 foot2"},
{(const void*)w7922, "paint.js:96 idOf"},
{(const void*)w7956, "carart.js:1293 function"},
{(const void*)w7969, "carart.js:1321 function"},
{(const void*)w7990, "roaddust.js:16 constructor"},
{(const void*)f8054, "roadage.js:92 lanes2"},
{(const void*)w8114, "cloudpaint.js:11 function"},
{(const void*)w8121, "cloudpaint.js:27 join"},
{(const void*)w8156, "cloudpaint.js:165 function"},
{(const void*)f8316, "wild.js:145 xAt"},
{(const void*)w8372, "weatherview.js:115 sign"},
{(const void*)w8443, "roadview.js:39 constructor"},
{(const void*)w8570, "alpssights.js:105 paddle"},
{(const void*)w8616, "alpsvillage.js:72 apres"},
{(const void*)f8638, "alpsland.js:17 mat5"}, {(const void*)w8638, "alpsland.js:17 mat5"},
{(const void*)w8730, "alpslittles.js:49 function"},
{(const void*)f8882, "nevadaview.js:249 d"},
{(const void*)w8936, "nevadaview.js:336 function"},
{(const void*)w8954, "nevadaland.js:9 flat2"},
{(const void*)w8961, "nevadaland.js:23 has4"},
{(const void*)w8974, "nevadaland.js:30 utah"},
{(const void*)w8981, "nevadaland.js:31 palmtree"},
{(const void*)w8995, "nevadaland.js:121 greats"},
{(const void*)w9053, "nevadacanyon.js:28 BANK4"},
{(const void*)w9077, "nevadasights.js:8 cars2"},
{(const void*)w9083, "nevadasights.js:17 function"},
{(const void*)w9119, "nevadasights.js:55 function"},
{(const void*)w9124, "nevadasights.js:62 fountains"},
{(const void*)w9145, "nevadasights.js:88 function"},
{(const void*)f9183, "nevadasights.js:133 y"},
{(const void*)w9249, "nevadalittles.js:42 stargazers"},
{(const void*)w9252, "nevadalittles.js:48 bouldering"},
{(const void*)w9357, "nevadalittles.js:175 horses"},
{(const void*)w9361, "nevadalittles.js:181 oldtractors"},
{(const void*)f9406, "nevadacity.js:78 big3"},
{(const void*)f9484, "africaplants.js:29 h4"},
{(const void*)w9560, "africalittles.js:41 function"},
{(const void*)w9611, "africalittles.js:78 bakkie"},
{(const void*)w9658, "africaview.js:29 function"},
{(const void*)w9826, "africamarket.js:78 r"},
{(const void*)w9864, "asiaview.js:45 bamboo"},
{(const void*)w9871, "asiaview.js:52 function"},
{(const void*)w10084, "asiaplaces.js:214 function"},
{(const void*)w10133, "africaplaces.js:28 flats"},
{(const void*)w10239, "africa.js:8 function"},
{(const void*)w10282, "africa.js:102 species"},
{(const void*)w10300, "africa.js:169 snowline"},
{(const void*)w10341, "asiabazaar.js:35 bikes"},
{(const void*)w10522, "floridaview.js:197 ranch"},
{(const void*)w10567, "floridaview.js:250 keydeer"},
{(const void*)w10612, "floridaview.js:349 room"},
{(const void*)w10628, "floridaplaces.js:11 function"},
{(const void*)f10678, "floridaplaces.js:167 f3"},
{(const void*)w10722, "floridaplaces.js:209 function"},
{(const void*)w10940, "moonplace.js:44 domesNear"},
{(const void*)w11014, "moontown.js:39 market"},
{(const void*)w11080, "moontown.js:112 sun"},
{(const void*)w11095, "mooncity.js:7 lampDay"},
{(const void*)w11100, "mooncity.js:15 hallPlace"},
{(const void*)w11145, "mooncity.js:134 spot3"},
{(const void*)w11284, "moonrest.js:46 resting2"},
{(const void*)w11352, "dreamview.js:161 function"},
{(const void*)w11359, "dreamview.js:190 function"},
{(const void*)w11426, "japankit.js:84 function"},
{(const void*)f11478, "japantokyo.js:26 r"},
{(const void*)w11689, "japanlittles.js:81 function"},
{(const void*)f11724, "japanlittles.js:116 r"},
{(const void*)w11908, "rails.js:25 build"},
{(const void*)f11930, "rails.js:68 sh2"},
{(const void*)w11946, "alive.js:11 r"},
{(const void*)w11961, "backs.js:10 europe"},
{(const void*)w11962, "backs.js:11 alps"},
{(const void*)w12412, "scene.js:71 function"},
{(const void*)w12490, "scene.js:142 RGN"},
{(const void*)w12581, "sky.js:7 soft7"},
{(const void*)w12608, "pen.js:12 path3"},
{(const void*)w12636, "skin.js:6 blur2"},
{(const void*)w12783, "traffic.js:272 lid"},
{(const void*)w12935, "traffic.js:528 function"},
{(const void*)w12947, "traffic.js:552 rear"},
{(const void*)w13143, "young.js:24 rim2"},
{(const void*)w13157, "young.js:42 redTurn"},
{(const void*)w13162, "young.js:52 under4"},
{(const void*)w13217, "young.js:643 dash"},
{(const void*)w13244, "street.js:15 pane6"},
{(const void*)w13292, "street.js:464 dash"},
{(const void*)w13355, "icons.js:383 rear"},
{(const void*)f13439, "cars3.js:459 q2"},
{(const void*)w13515, "hoods.js:15 slits"},
{(const void*)w13534, "hoods.js:47 draw"},
{(const void*)w13535, "hoods.js:48 draw"},
{(const void*)w13641, "rules.js:40 toSim"},
{(const void*)w13655, "herd.js:16 function"},
{(const void*)w13720, "folk.js:26 function"},
{(const void*)w13721, "folk.js:27 draw"},
{(const void*)w13732, "sunmap.js:8 constructor"},
{(const void*)w13740, "others.js:4 unlit"},
{(const void*)w13863, "clocks.js:7 function"},
{(const void*)w13867, "clocks.js:18 v"},
{(const void*)w14099, "cars2.js:27 door"},
{(const void*)w14261, "shopthings.js:34 t"},
{(const void*)w14321, "shopthings.js:121 basket2"},
{(const void*)w14362, "shopwrecks.js:66 function"},
{(const void*)w14389, "shopwrecks.js:105 mesh2"},
{(const void*)w14463, "scene.js:250 stroll"},
{(const void*)w14470, "scene.js:250 function"},
{(const void*)w14479, "scene.js:279 reset"},
{(const void*)f14560, "scene.js:595 thick"},
{(const void*)w14780, "garage.js:83 o"},
{(const void*)w14785, "rival.js:3 at8"},
{(const void*)w14817, "crowd.js:137 doused"},
{(const void*)w14821, "crowd.js:143 crashed"},
{(const void*)w14836, "crowd.js:211 react"},
{(const void*)w14873, "crowd.js:262 deal"},
{(const void*)w14925, "surroundlife.js:32 function"},
{(const void*)w14995, "surroundlife.js:105 function"},
{(const void*)w15021, "surroundlife.js:133 function"},
{(const void*)w15110, "surroundlife.js:210 function"},
{(const void*)w15227, "surround.js:139 function"},
{(const void*)w15239, "surround.js:152 function"},
{(const void*)w15266, "surround.js:166 function"},
{(const void*)w15420, "station.js:155 decode"},
{(const void*)w15489, "announcer.js:16 constructor"},
{(const void*)w15575, "stage.js:74 function"},
{(const void*)w15617, "stage.js:163 pane"},
{(const void*)w15626, "venue.js:20 tell"},
{(const void*)w15649, "venue.js:73 front"},
{(const void*)w15664, "roaddock.js:42 past"},
{(const void*)w15674, "roadfeel.js:4 clamp24"},
{(const void*)w15734, "tour.js:113 function"},
{(const void*)w15890, "career.js:223 function"},
{(const void*)w15906, "career.js:266 score"},
{(const void*)w15992, "career.js:454 function"},
{(const void*)w16029, "career.js:464 ok"},
{(const void*)w16129, "career.js:594 price"},
{(const void*)w16140, "career.js:600 function"},
{(const void*)w16156, "career.js:642 lent"},
{(const void*)f16167, "career.js:755 f3"},
{(const void*)w16188, "career.js:870 paid"},
{(const void*)w16191, "career.js:873 function"},
{(const void*)w16201, "career.js:876 function"},
{(const void*)w16256, "career.js:918 function"},
{(const void*)w16258, "career.js:920 function"},
{(const void*)w16316, "career.js:951 function"},
{(const void*)w16345, "careerrun.js:48 over"},
{(const void*)f16349, "careerrun.js:52 sum5"},
{(const void*)w16360, "careerrun.js:73 function"},
{(const void*)w16534, "shopollie.js:1 plan"},
{(const void*)w16575, "shopollie.js:39 function"},
{(const void*)w16595, "shopollie.js:85 function"},
{(const void*)w16666, "shopollie.js:178 function"},
{(const void*)w16845, "shophome.js:89 function"},
{(const void*)w16865, "shophome.js:98 function"},
{(const void*)w17002, "shopshed.js:101 function"},
{(const void*)w17010, "shopshed.js:107 offer"},
{(const void*)w17042, "shopshed.js:161 function"},
{(const void*)w17083, "shopacts.js:169 function"},
{(const void*)w17308, "shop.js:14 function"},
{(const void*)w17323, "shop.js:33 function"},
{(const void*)w17343, "shop.js:57 things"},
{(const void*)w17390, "shop.js:101 still"},
{(const void*)w17572, "firstplaces.js:7 rng7"},
{(const void*)w17573, "firstplaces.js:7 function"},
{(const void*)w17816, "tin.js:62 function"},
{(const void*)w17955, "weekcard.js:92 function"},
{(const void*)f18100, "weekcard.js:185 front5"}, {(const void*)w18100, "weekcard.js:185 front5"},
{(const void*)w18148, "careerview.js:74 open"},
{(const void*)w18180, "careerview.js:126 draw"},
{(const void*)w18216, "careerview.js:166 info"},
{(const void*)w18251, "careerview.js:193 function"},
{(const void*)w18370, "main.js:214 horn2"},
{(const void*)w18433, "main.js:257 togAbs"},
{(const void*)w18451, "main.js:286 pick6"},
{(const void*)w18577, "main.js:402 levelName"},
{(const void*)w18592, "main.js:407 turn"},
{(const void*)w18614, "main.js:425 hold3"},
{(const void*)w18617, "main.js:427 on"},
{(const void*)w18649, "main.js:430 function"},
{(const void*)w18657, "main.js:432 press"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
