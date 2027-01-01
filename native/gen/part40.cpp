#include "game.hpp"
// sh4 10877
Value f79(Value d_9230, double a2_9231, double b_9232, Value P15_9218) { 
return ({ const Value t926 = P15_9218; ({ const Value t927[] = {d_9230, Value(a2_9231), Value(b_9232), listed({listed({Value(0.0), TX(70), Value(0.36)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t926, NM(127), SITE(437), t927, uint32_t(4)); }); });
}
// stripes 14275
Value f132(Value P15_9475, double y02_9476, double y12_9477, double w_9478) { Globals& G = *now_; if (missing(w_9478)) w_9478 = 114.0; 
(void)({ const Value t1650[] = {P15_9475, ({ const Value t1651[] = {Value((-w_9478)), Value(y02_9476), Value(w_9478), Value(y12_9477)}; call(G.bx3_445, undefined, t1651, uint32_t(4)); }), Value(function(w133, "", 0, {P15_9475, Value(w_9478), Value(y02_9476), Value(y12_9477)}, 2))}; call(G.inside3_452, undefined, t1650, uint32_t(3)); });
return undefined;
}
// function 19251
Value w166(const Call& c) { (void)c;     Value p_9672 = c[0]; 
return element(p_9672, 1.0);
}
// function 20241
Value w229(const Call& c) { (void)c;     Value a2_10252 = c[0]; Value b_10253 = c[1]; 
return add(a2_10252, b_10253);
}
// function 25218
Value w357(const Call& c) { (void)c;   const Value ctx_10719 = c.fn->held_()[0]; const Value rgb12_10757 = c.fn->held_()[1]; const Value base11_10747 = c.fn->held_()[2]; const double fin2_10734 = num(c.fn->held_()[3]); const double u_10745 = num(c.fn->held_()[4]);  Value q2_11107 = c[0]; 
return f323(q2_11107, 0.0, ctx_10719, rgb12_10757, base11_10747, fin2_10734, u_10745);
}
// function 37954
Value w393(const Call& c) { (void)c;   const Value K2_11375 = c.fn->held_()[0]; const Value w_11378 = c.fn->held_()[1]; const Value q2_11380 = c.fn->held_()[2];  Value p_11381 = c[0]; 
return listed({get(p_11381, NM(493), SITE(3701)), Value(function(w394, "", 0, {K2_11375, p_11381, w_11378, q2_11380}, 2))});
}
// watch2 39425
Value f452(Value f3_11739, Value X_11740, Value Y_11741, Value only2_11742) { Globals& G = *now_; 
Box* NEW_11755 = box();
if (!truthy(G.P2_1137)) {
{
(void)call(f3_11739, undefined, nullptr, uint32_t(0));
return Value(array());
}
}
Value out10_11743 = Value(array()); Value own9_11744 = Value(object());
Box* M7_11745 = box(null); Box* subs_11746 = box(Value(array())); Box* cur_11747 = box(null); Box* told5_11748 = box(Value(false)); Box* n3_11749 = box(Value(0.0));

Value before2_11752 = G.plant_1146;
(void)(G.plant_1146 = Value(function(w455, "plant", 5, {Value(reinterpret_cast<uint64_t>(M7_11745), 0), only2_11742, out10_11743, X_11740, Y_11741}, 2)));
Value strung__11753 = G.wire2_1147;
(void)(G.wire2_1147 = Value(function(w456, "wire2", 2, {Value(reinterpret_cast<uint64_t>(M7_11745), 0), only2_11742, Y_11741, X_11740, out10_11743}, 2)));

NEW_11755->v = made(SHAPE(70), {Value(function(w459, "beginPath", 0, {Value(reinterpret_cast<uint64_t>(subs_11746), 0), Value(reinterpret_cast<uint64_t>(cur_11747), 0), Value(reinterpret_cast<uint64_t>(told5_11748), 0), own9_11744}, 0)), Value(function(w460, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(cur_11747), 0), own9_11744, Value(reinterpret_cast<uint64_t>(subs_11746), 0), Value(reinterpret_cast<uint64_t>(M7_11745), 0)}, 0)), Value(function(w461, "lineTo", 2, {own9_11744, Value(reinterpret_cast<uint64_t>(cur_11747), 0), Value(reinterpret_cast<uint64_t>(subs_11746), 0), Value(reinterpret_cast<uint64_t>(M7_11745), 0)}, 0)), Value(function(w462, "closePath", 0, {Value(reinterpret_cast<uint64_t>(cur_11747), 0), own9_11744}, 0)), Value(function(w463, "quadraticCurveTo", 4, {Value(reinterpret_cast<uint64_t>(cur_11747), 0), own9_11744, Value(reinterpret_cast<uint64_t>(M7_11745), 0), Value(reinterpret_cast<uint64_t>(subs_11746), 0)}, 0)), Value(function(w465, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(cur_11747), 0), own9_11744, Value(reinterpret_cast<uint64_t>(M7_11745), 0), Value(reinterpret_cast<uint64_t>(subs_11746), 0)}, 0)), Value(function(w467, "arc", 6, {Value(reinterpret_cast<uint64_t>(NEW_11755), 0), own9_11744}, 0)), Value(function(w468, "ellipse", 8, {Value(reinterpret_cast<uint64_t>(NEW_11755), 0), own9_11744}, 0)), Value(function(w469, "rect", 4, {Value(reinterpret_cast<uint64_t>(cur_11747), 0), own9_11744, Value(reinterpret_cast<uint64_t>(subs_11746), 0), Value(reinterpret_cast<uint64_t>(M7_11745), 0)}, 0)), Value(function(w470, "fill", 2, {own9_11744, Value(reinterpret_cast<uint64_t>(told5_11748), 0), Value(reinterpret_cast<uint64_t>(subs_11746), 0), X_11740, Y_11741, out10_11743, Value(reinterpret_cast<uint64_t>(n3_11749), 0)}, 0)), Value(function(w471, "fillText", 3, {out10_11743, X_11740, Y_11741, own9_11744, Value(reinterpret_cast<uint64_t>(M7_11745), 0)}, 0)), Value(function(w472, "fillRect", 4, {own9_11744, Value(reinterpret_cast<uint64_t>(M7_11745), 0), X_11740, Y_11741, out10_11743, Value(reinterpret_cast<uint64_t>(n3_11749), 0)}, 0))});
(void)({ Value t6532 = get(NEW_11755->v, NM(324), SITE(4102)); ({ const Value t6531 = Value(function(w473, "", 8, {Value(reinterpret_cast<uint64_t>(cur_11747), 0), Value(reinterpret_cast<uint64_t>(subs_11746), 0), Value(reinterpret_cast<uint64_t>(M7_11745), 0)}, 0)); set(t6532, NM(220), t6531, SITE(4103)); t6531; }); });
for (Walk t6533(G.MOVES_1138); t6533.next();) { Value k_11872 = t6533.now();
(void)({ const Value t6534 = Value(function(w474, "", 0, {Value(reinterpret_cast<uint64_t>(M7_11745), 0), own9_11744, k_11872}, 0)); put(NEW_11755->v, k_11872, t6534); t6534; });
}
for (Keys t6535(NEW_11755->v); t6535.next();) { Value k_11873 = t6535.now();
{
Value was_11874 = ({ const Value t6536 = element(G.P2_1137, k_11873); put(own9_11744, k_11873, t6536); t6536; }); Value own__11875 = element(NEW_11755->v, k_11873);
(void)({ Value t6538 = G.P2_1137; ({ const Value t6537 = Value(function(w475, "", 0, {only2_11742, was_11874, own__11875}, 0)); put(t6538, k_11873, t6537); t6537; }); });
}
}
Value stop2_11756 = ({ Value t6540; t6540 = ({ const Value t6541 = G.G2_1140; if (t6541.none()) goto L6539; get(t6541, NM(45), SITE(4104)); }); L6539: t6540; });
if (truthy(G.G2_1140)) {
(void)({ Value t6543 = G.G2_1140; ({ const Value t6542 = Value(function(w476, "", 2, {stop2_11756}, 0)); set(t6543, NM(45), t6542, SITE(4105)); t6542; }); });
}
{ Finally fin_6544([&] {
(void)(G.plant_1146 = before2_11752);
(void)(G.wire2_1147 = strung__11753);
if (truthy(G.G2_1140)) {
(void)({ const Value t6545 = stop2_11756; set(G.G2_1140, NM(45), t6545, SITE(4106)); t6545; });
}
for (Keys t6546(NEW_11755->v); t6546.next();) { Value k_11878 = t6546.now();
(void)({ Value t6548 = G.P2_1137; ({ const Value t6547 = element(own9_11744, k_11878); put(t6548, k_11878, t6547); t6547; }); });
}
});
{
(void)call(f3_11739, undefined, nullptr, uint32_t(0));
}
}
return out10_11743;
}
// shift 39620
Value w481(const Call& c) { (void)c;   Box* ox_11899 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11904 = c[0]; Value f3_11905 = c[1]; 
(void)(ox_11899->v = add(ox_11899->v, a2_11904));
(void)call(f3_11905, undefined, nullptr, uint32_t(0));
(void)(ox_11899->v = Value((num(ox_11899->v) - num(a2_11904))));
return undefined;
}
// put7 40269
Value f522(Value l_12284, Value col_12285, double al_12286, Value c2_12231, Value css12_12232) { 
if ((!truthy(lengthOf(l_12284, SITE(4641))) || (al_12286 < 0.01))) {
return undefined;
}
(void)({ const Value t7436 = c2_12231; invoke(t7436, NM(119), SITE(4642), nullptr, uint32_t(0)); });
for (Walk t7437(l_12284); t7437.next();) { const Value t7438 = listOf(t7437.now()); Value x_12287 = element(t7438, 0.0); Value y_12288 = element(t7438, 1.0); Value w_12289 = element(t7438, 2.0); Value h4_12290 = element(t7438, 3.0);
{
(void)({ const Value t7439 = c2_12231; ({ const Value t7440[] = {x_12287, y_12288}; invoke(t7439, NM(326), SITE(4643), t7440, uint32_t(2)); }); });
(void)({ const Value t7441 = c2_12231; ({ const Value t7442[] = {add(x_12287, Value((num(w_12289) * 0.3))), Value((num(y_12288) - (num(h4_12290) * 0.5)))}; invoke(t7441, NM(276), SITE(4644), t7442, uint32_t(2)); }); });
(void)({ const Value t7443 = c2_12231; ({ const Value t7444[] = {add(x_12287, Value((num(w_12289) * 0.72))), Value((num(y_12288) - (num(h4_12290) * 0.4)))}; invoke(t7443, NM(276), SITE(4645), t7444, uint32_t(2)); }); });
(void)({ const Value t7445 = c2_12231; ({ const Value t7446[] = {add(x_12287, w_12289), y_12288}; invoke(t7445, NM(276), SITE(4646), t7446, uint32_t(2)); }); });
(void)({ const Value t7447 = c2_12231; ({ const Value t7448[] = {add(x_12287, Value((num(w_12289) * 0.5))), add(y_12288, Value((num(h4_12290) * 0.5)))}; invoke(t7447, NM(276), SITE(4647), t7448, uint32_t(2)); }); });
}
}
(void)({ const Value t7450 = ({ const Value t7449[] = {col_12285, Value(al_12286)}; call(css12_12232, undefined, t7449, uint32_t(2)); }); set(c2_12231, NM(27), t7450, SITE(4648)); t7450; });
(void)({ const Value t7451 = c2_12231; invoke(t7451, NM(204), SITE(4649), nullptr, uint32_t(0)); });
return undefined;
}
// beach 40954
Value f548(Value K2_12541, Value i0_12542, Value N8_12543, Value x02_12544, Value dx_12545, Value SP_12546, Value Y_12547) { Globals& G = *now_; 
const Value t7929 = K2_12541; needObject(t7929); Value c2_12548 = get(t7929, NM(186), SITE(4967)); Value land2_12549 = get(t7929, NM(104), SITE(4968)); Value world_12550 = get(t7929, NM(500), SITE(4969)); Value css12_12551 = get(t7929, NM(555), SITE(4970)); Value mixc18_12552 = get(t7929, NM(556), SITE(4971)); Value tone3_12553 = get(t7929, NM(372), SITE(4972)); Value L5_12554 = get(t7929, NM(207), SITE(4973));
Box* a2_12555 = box(Value((-1.0)));

double i1_12557 = double(i32(num(i0_12542)) & i32(1.0));
{ Box* i_12560 = box(Value(i1_12557));
for (bool t7930 = false;; t7930 = true) { if (t7930) { i_12560 = box(i_12560->v); (void)(i_12560->v = add(i_12560->v, Value(2.0)));
 } if (!({ Value t7931 = i_12560->v; less(t7931, add(N8_12543, Value(1.0)), 2); })) break;
{
bool q2_12561 = f549(num(i_12560->v), N8_12543, land2_12549, i0_12542, dx_12545, world_12550);
if ((q2_12561 && less(a2_12555->v, Value(0.0), 0))) {
(void)(a2_12555->v = i_12560->v);
}
if ((q2_12561 || less(a2_12555->v, Value(0.0), 0))) {
continue;
}
double n3_12562 = ({ Value t7932 = i_12560->v; (num(t7932) - num(a2_12555->v)); }); bool cut3_12563 = equal(a2_12555->v, Value(i1_12557)); bool on14_12564 = less(i_12560->v, N8_12543, 3);
if ((n3_12562 > 4.0)) {
{
Value col_12565 = ({ const Value t7933[] = {Value(95.0), ({ const Value t7934 = K2_12541; ({ const Value t7935[] = {({ const Value t7936 = L5_12554; ({ const Value t7937[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t7936, NM(193), SITE(4974), t7937, uint32_t(1)); }); })}; invoke(t7934, NM(584), SITE(4975), t7935, uint32_t(1)); }); })}; call(tone3_12553, undefined, t7933, uint32_t(2)); });
(void)({ const Value t7938 = c2_12548; invoke(t7938, NM(119), SITE(4976), nullptr, uint32_t(0)); });
{ double e_12570 = num(a2_12555->v);
for (; ({ double t7940 = e_12570; less(Value(t7940), i_12560->v, 2); }); (void)(e_12570 = (e_12570 + 2.0))) {
(void)({ const Value t7941 = c2_12548; ({ Arr* t7942 = array(1); spread(t7942, f551(e_12570, 0.0, cut3_12563, a2_12555, on14_12564, i_12560, x02_12544, SP_12546, Y_12547, N8_12543, world_12550, i0_12542)); const Value t7942r = invoke(t7941, NM(276), SITE(4977), t7942->a, uint32_t(t7942->n)); keep(t7942); t7942r; }); });
} }
{ double e_12571 = num(i_12560->v);
for (; ({ double t7944 = e_12571; less(Value(t7944), a2_12555->v, 3); }); (void)(e_12571 = (e_12571 - 2.0))) {
(void)({ const Value t7945 = c2_12548; ({ Arr* t7946 = array(1); spread(t7946, f551(e_12571, 8.0, cut3_12563, a2_12555, on14_12564, i_12560, x02_12544, SP_12546, Y_12547, N8_12543, world_12550, i0_12542)); const Value t7946r = invoke(t7945, NM(276), SITE(4978), t7946->a, uint32_t(t7946->n)); keep(t7946); t7946r; }); });
} }
(void)({ const Value t7947 = c2_12548; invoke(t7947, NM(277), SITE(4979), nullptr, uint32_t(0)); });
(void)({ const Value t7949 = ({ const Value t7948[] = {col_12565, Value(0.9)}; call(css12_12551, undefined, t7948, uint32_t(2)); }); set(c2_12548, NM(27), t7949, SITE(4980)); t7949; });
(void)({ const Value t7950 = c2_12548; invoke(t7950, NM(204), SITE(4981), nullptr, uint32_t(0)); });
(void)({ const Value t7951 = c2_12548; invoke(t7951, NM(119), SITE(4982), nullptr, uint32_t(0)); });
{ double e_12572 = num(a2_12555->v);
for (; ({ double t7953 = e_12572; less(Value(t7953), i_12560->v, 2); }); (void)(e_12572 = (e_12572 + 2.0))) {
(void)({ const Value t7954 = c2_12548; ({ Arr* t7955 = array(1); spread(t7955, f551(e_12572, 0.2, cut3_12563, a2_12555, on14_12564, i_12560, x02_12544, SP_12546, Y_12547, N8_12543, world_12550, i0_12542)); const Value t7955r = invoke(t7954, NM(276), SITE(4983), t7955->a, uint32_t(t7955->n)); keep(t7955); t7955r; }); });
} }
(void)({ const Value t7958 = ({ const Value t7956[] = {({ const Value t7957[] = {get(L5_12554, NM(49), SITE(4984)), G.WHITE5_1189, Value((0.5 * num(get(L5_12554, NM(576), SITE(4985)))))}; call(mixc18_12552, undefined, t7957, uint32_t(3)); }), Value(0.6)}; call(css12_12551, undefined, t7956, uint32_t(2)); }); set(c2_12548, NM(289), t7958, SITE(4986)); t7958; });
(void)({ const double t7959 = 1.2; set(c2_12548, NM(290), Value(t7959), SITE(4987)); t7959; });
(void)({ const Value t7960 = c2_12548; invoke(t7960, NM(291), SITE(4988), nullptr, uint32_t(0)); });
}
}
(void)(a2_12555->v = Value((-1.0)));
}
} }
return undefined;
}
// y 40992
double f554(double a2_12596, Value T6_12575, Value X_12581, Value d_12591, Value m3_12580) { 
return ({ Value t8086 = element(({ const Value t8084 = T6_12575; ({ const Value t8085[] = {add(X_12581, Value(a2_12596))}; invoke(t8084, NM(81), SITE(5055), t8085, uint32_t(1)); }); }), 1.0); (num(t8086) - ((num(d_12591) * 0.3) * num(m3_12580))); });
}
// cathedral 41502
Value f566(Value K2_12688, Value T6_12689, Value seed2_12690) { Globals& G = *now_; 
Value P15_12691 = f477(K2_12688, ({ const Value t8187[] = {K2_12688, ({ Obj* t8188 = object(2); copyInto(t8188, T6_12689); t8188->put(NM(493), ({ const Value t8189 = get(T6_12689, NM(493), SITE(5118)); truthy(t8189) ? t8189 : Value(150.0); })); Value{t8188}; })}; call(G.lit3_1247, undefined, t8187, uint32_t(2)); }), undefined); Value s2_12692 = ({ const Value t8190[] = {Value(0.94)}; call(G.stone_1248, undefined, t8190, uint32_t(1)); }); Value glass3_12693 = ({ const Value t8191[] = {K2_12688}; call(G.windowsLit_1246, undefined, t8191, uint32_t(1)); }); Value S210_12694 = ({ const Value t8192[] = {Value(0.8)}; call(G.stone_1248, undefined, t8192, uint32_t(1)); });
(void)({ const Value t8197 = ({ const Value t8193 = K2_12688; ({ const Value t8194[] = {({ const Value t8195 = K2_12688; ({ const Value t8196[] = {get(get(K2_12688, NM(207), SITE(5119)), NM(104), SITE(5120)), G.BLACK3_1158, Value(0.4)}; invoke(t8195, NM(556), SITE(5121), t8196, uint32_t(3)); }); }), Value(0.5)}; invoke(t8193, NM(555), SITE(5122), t8194, uint32_t(2)); }); }); set(P15_12691, NM(633), t8197, SITE(5123)); t8197; });
(void)f564(K2_12688, P15_12691, 6.0, 27.0, 157.0, ({ const Value t8198[] = {Value(0.86)}; call(G.stone_1248, undefined, t8198, uint32_t(1)); }));
(void)({ const Value t8199 = P15_12691; ({ const Value t8200[] = {Value(26.0), Value((-1.0)), Value(100.0), Value(45.0), s2_12692}; invoke(t8199, NM(476), SITE(5124), t8200, uint32_t(5)); }); });
(void)({ const Value t8201 = P15_12691; ({ const Value t8202[] = {listed({listed({Value(24.0), Value(43.6)}), listed({Value(24.0), Value(60.5)}), listed({Value(120.0), Value(60.5)}), listed({Value(127.0), Value(52.0)}), listed({Value(130.0), Value(43.6)})}), ({ const Value t8203 = P15_12691; ({ const Value t8204[] = {G.LEAD2_1240}; invoke(t8203, NM(565), SITE(5125), t8204, uint32_t(1)); }); })}; invoke(t8201, NM(562), SITE(5126), t8202, uint32_t(2)); }); });
if (less(get(P15_12691, NM(302), SITE(5127)), Value(0.8), 1)) {
(void)({ const Value t8205 = P15_12691; ({ const Value t8206[] = {listed({listed({listed({Value(24.0), Value(60.7)}), listed({Value(120.0), Value(60.7)})})}), listed({Value(150.0), Value(150.0), Value(120.0)}), Value(Jmax(1.0, (0.5 * num(get(P15_12691, NM(302), SITE(5128))))))}; invoke(t8205, NM(210), SITE(5129), t8206, uint32_t(3)); }); });
}
Value l_12695 = Value(array()); Value pin_12696 = Value(array()); Value fly3_12697 = Value(array());
{ double e_12698 = 0.0;
for (; (e_12698 < 13.0); (e_12698 = (e_12698 + 1.0))) {
{
double a2_12699 = (36.0 + (e_12698 * 7.4));
if (((a2_12699 > 71.0) && (a2_12699 < 92.0))) {
continue;
}
(void)({ const Value t8208 = l_12695; ({ const Value t8209[] = {listed({Value((a2_12699 + 1.0)), Value(24.0), Value(4.6), Value(19.0)})}; invoke(t8208, NM(2), SITE(5130), t8209, uint32_t(1)); }); });
if (less(get(P15_12691, NM(302), SITE(5131)), Value(1.4), 1)) {
(void)({ const Value t8210 = l_12695; ({ const Value t8211[] = {listed({Value((a2_12699 + 1.2)), Value(4.0), Value(4.4), Value(13.0)})}; invoke(t8210, NM(2), SITE(5132), t8211, uint32_t(1)); }); });
}
(void)({ const Value t8212 = pin_12696; ({ const Value t8213[] = {listed({Value(a2_12699), Value(20.0), Value(1.9), Value(21.0)})}; invoke(t8212, NM(2), SITE(5133), t8213, uint32_t(1)); }); });
(void)({ const Value t8214 = fly3_12697; ({ const Value t8215[] = {listed({listed({Value(a2_12699), Value(34.0)}), listed({Value((a2_12699 + 0.2)), Value(43.5)})}), listed({listed({Value((a2_12699 - 0.1)), Value(28.0)}), listed({Value((a2_12699 + 0.2)), Value(38.0)})})}; invoke(t8214, NM(2), SITE(5134), t8215, uint32_t(2)); }); });
}
} }
(void)({ const Value t8216[] = {P15_12691, l_12695, glass3_12693}; call(G.arches_1244, undefined, t8216, uint32_t(3)); });
(void)({ const Value t8217 = P15_12691; ({ const Value t8218[] = {Value(30.0), Value((-1.0)), Value(100.0), Value(20.0), s2_12692}; invoke(t8217, NM(476), SITE(5135), t8218, uint32_t(5)); }); });
(void)({ const Value t8219 = P15_12691; ({ const Value t8220[] = {listed({listed({Value(29.0), Value(19.0)}), listed({Value(31.0), Value(23.4)}), listed({Value(128.0), Value(23.4)}), listed({Value(131.0), Value(19.0)})}), ({ const Value t8221 = P15_12691; ({ const Value t8222[] = {G.LEAD2_1240}; invoke(t8221, NM(565), SITE(5136), t8222, uint32_t(1)); }); })}; invoke(t8219, NM(562), SITE(5137), t8220, uint32_t(2)); }); });
(void)({ const Value t8223[] = {P15_12691, (truthy(lengthOf(({ const Value t8228 = l_12695; ({ const Value t8229[] = {Value(function(w567, "", 1, {}, 2))}; invoke(t8228, NM(70), SITE(5141), t8229, uint32_t(1)); }); }), SITE(5142))) ? ({ const Value t8224 = l_12695; ({ const Value t8225[] = {Value(function(w568, "", 1, {}, 2))}; invoke(t8224, NM(70), SITE(5138), t8225, uint32_t(1)); }); }) : ({ const Value t8226 = global(NM(122), SITE(5139)); ({ const Value t8227[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w569, "", 2, {}, 2))}; invoke(t8226, NM(123), SITE(5140), t8227, uint32_t(2)); }); })), glass3_12693}; call(G.arches_1244, undefined, t8223, uint32_t(3)); });
{ double e_12704 = 0.0;
for (; (e_12704 < 13.0); (e_12704 = (e_12704 + 1.0))) {
{
double a2_12705 = (36.0 + (e_12704 * 7.4));
if (((a2_12705 > 71.0) && (a2_12705 < 92.0))) {
continue;
}
(void)({ const Value t8231 = P15_12691; ({ const Value t8232[] = {Value((a2_12705 - 0.8)), Value((-1.0)), Value(1.7), Value(22.0), s2_12692, Value(less(get(P15_12691, NM(302), SITE(5143)), Value(1.2), 1))}; invoke(t8231, NM(476), SITE(5144), t8232, uint32_t(6)); }); });
}
} }
(void)({ const Value t8233 = P15_12691; ({ const Value t8234[] = {fly3_12697, S210_12694, Value(Jmax(1.2, (0.8 * num(get(P15_12691, NM(302), SITE(5145))))))}; invoke(t8233, NM(210), SITE(5146), t8234, uint32_t(3)); }); });
(void)({ const Value t8235[] = {P15_12691, pin_12696, S210_12694}; call(G.spikes_1245, undefined, t8235, uint32_t(3)); });
(void)({ const Value t8236 = P15_12691; ({ const Value t8237[] = {Value(74.0), Value((-1.0)), Value(17.0), Value(46.0), s2_12692}; invoke(t8236, NM(476), SITE(5147), t8237, uint32_t(5)); }); });
(void)({ const Value t8238 = P15_12691; ({ const Value t8239[] = {listed({listed({Value(73.0), Value(45.0)}), listed({Value(82.5), Value(69.0)}), listed({Value(92.0), Value(45.0)})}), s2_12692}; invoke(t8238, NM(562), SITE(5148), t8239, uint32_t(2)); }); });
(void)({ const Value t8240[] = {P15_12691, listed({listed({Value(77.0), Value(20.0), Value(11.0), Value(22.0)}), listed({Value(78.0), Value(0.0), Value(4.0), Value(10.0)}), listed({Value(83.4), Value(0.0), Value(4.0), Value(10.0)})}), glass3_12693}; call(G.arches_1244, undefined, t8240, uint32_t(3)); });
(void)({ const Value t8241[] = {P15_12691, listed({listed({Value(74.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(91.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(82.5), Value(66.0), Value(1.4), Value(9.0)})}), S210_12694}; call(G.spikes_1245, undefined, t8241, uint32_t(3)); });
if (less(get(P15_12691, NM(302), SITE(5149)), Value(1.2), 1)) {
{
(void)({ const Value t8242 = P15_12691; ({ const Value t8243[] = {listed({listed({listed({Value(82.5), Value(20.0)}), listed({Value(82.5), Value(40.0)})}), listed({listed({Value(79.8), Value(20.0)}), listed({Value(79.8), Value(38.0)})}), listed({listed({Value(85.2), Value(20.0)}), listed({Value(85.2), Value(38.0)})}), listed({listed({Value(74.0), Value(45.0)}), listed({Value(91.0), Value(45.0)})})}), S210_12694, Value(1.2)}; invoke(t8242, NM(210), SITE(5150), t8243, uint32_t(3)); }); });
(void)({ const Value t8244 = P15_12691; ({ const Value t8245[] = {Value(82.5), Value(52.0), Value(3.0), glass3_12693}; invoke(t8244, NM(349), SITE(5151), t8245, uint32_t(4)); }); });
}
}
(void)({ const Value t8246 = P15_12691; ({ const Value t8247[] = {listed({listed({Value(126.0), Value((-1.0))}), listed({Value(126.0), Value(45.0)}), listed({Value(136.0), Value(42.0)}), listed({Value(139.0), Value(36.0)}), listed({Value(139.0), Value((-1.0))})}), s2_12692}; invoke(t8246, NM(562), SITE(5152), t8247, uint32_t(2)); }); });
(void)({ const Value t8248 = P15_12691; ({ const Value t8249[] = {listed({listed({Value(126.0), Value(45.0)}), listed({Value(124.0), Value(58.0)}), listed({Value(130.0), Value(54.0)}), listed({Value(136.0), Value(45.0)}), listed({Value(138.0), Value(41.0)})}), ({ const Value t8250 = P15_12691; ({ const Value t8251[] = {G.LEAD2_1240}; invoke(t8250, NM(565), SITE(5153), t8251, uint32_t(1)); }); })}; invoke(t8248, NM(562), SITE(5154), t8249, uint32_t(2)); }); });
(void)({ const Value t8252[] = {P15_12691, listed({listed({Value(128.0), Value(24.0), Value(3.6), Value(16.0)}), listed({Value(133.4), Value(22.0), Value(3.0), Value(14.0)})}), glass3_12693}; call(G.arches_1244, undefined, t8252, uint32_t(3)); });
(void)({ const Value t8253 = P15_12691; ({ const Value t8254[] = {listed({listed({Value(130.0), Value((-1.0))}), listed({Value(130.0), Value(19.0)}), listed({Value(141.0), Value(18.0)}), listed({Value(144.0), Value(14.0)}), listed({Value(144.0), Value((-1.0))})}), s2_12692}; invoke(t8253, NM(562), SITE(5155), t8254, uint32_t(2)); }); });
(void)({ const Value t8255[] = {P15_12691, listed({listed({Value(132.0), Value(4.0), Value(3.6), Value(11.0)}), listed({Value(138.0), Value(4.0), Value(3.2), Value(10.0)})}), glass3_12693}; call(G.arches_1244, undefined, t8255, uint32_t(3)); });
(void)({ const Value t8256[] = {P15_12691, listed({listed({Value(130.0), Value(19.0), Value(1.8), Value(20.0)}), listed({Value(138.0), Value(17.0), Value(1.7), Value(19.0)}), listed({Value(143.6), Value(13.0), Value(1.5), Value(15.0)})}), S210_12694}; call(G.spikes_1245, undefined, t8256, uint32_t(3)); });
(void)({ const Value t8257 = P15_12691; ({ const Value t8258[] = {listed({listed({Value(80.6), Value(60.0)}), listed({Value(80.9), Value(76.0)}), listed({Value(82.5), Value(109.0)}), listed({Value(84.1), Value(76.0)}), listed({Value(84.4), Value(60.0)})}), G.LEAD2_1240}; invoke(t8257, NM(562), SITE(5156), t8258, uint32_t(2)); }); });
(void)({ const Value t8259[] = {P15_12691, listed({listed({Value(80.4), Value(66.0), Value(1.0), Value(9.0)}), listed({Value(84.6), Value(66.0), Value(1.0), Value(9.0)})}), G.LEAD2_1240}; call(G.spikes_1245, undefined, t8259, uint32_t(3)); });
(void)f564(K2_12688, P15_12691, 0.0, 29.0, 157.0, s2_12692);
(void)({ const Value t8260 = P15_12691; ({ const Value t8261[] = {Value(27.0), Value(0.0), Value(6.0), Value(44.0), s2_12692}; invoke(t8260, NM(476), SITE(5157), t8261, uint32_t(5)); }); });
(void)({ const Value t8262[] = {P15_12691, listed({listed({Value(30.0), Value(38.0), Value(2.2), Value(22.0)})}), S210_12694}; call(G.spikes_1245, undefined, t8262, uint32_t(3)); });
(void)({ seed2_12690; undefined; });
return undefined;
}
// line10 43450
Value f597(double u0_12916, double u1_12917, Value up6_12918, Value c2_12893, Value X_12897, double d_12900, double W9_12902, Value m3_12896, Value y_12898, double H7_12903, Value i_12890) { 
{ double e_12919 = 0.0;
for (; (e_12919 <= 26.0); (e_12919 = (e_12919 + 1.0))) {
{
double u_12920 = (u0_12916 + (((u1_12917 - u0_12916) * e_12919) / 26.0));
(void)({ const Value t8949 = c2_12893; ({ const Value t8950[] = {add(X_12897, Value((((d_12900 * W9_12902) * u_12920) * num(m3_12896)))), Value((num(y_12898) - (num(({ double t8952 = f596(u_12920, H7_12903, i_12890); add(Value(t8952), ({ const Value t8951[] = {Value(u_12920)}; call(up6_12918, undefined, t8951, uint32_t(1)); })); })) * num(m3_12896))))}; invoke(t8949, NM(276), SITE(5589), t8950, uint32_t(2)); }); });
}
} }
return undefined;
}
// dipped 55802
double f916(double a2_15015, double b_15016, double v_15017, Value gap3_15018) { Globals& G = *now_; if (missing(gap3_15018)) gap3_15018 = Value(0.55); 
if ((a2_15015 < 0.1)) {
return 0.0;
}
double c2_15019 = (b_15016 - (0.05 * a2_15015)); Value w_15020 = add(add(gap3_15018, Value(0.55)), Value((((c2_15019 > 0.0) ? 0.2 : 0.15) * a2_15015))); Value k_15021 = add(add(gap3_15018, Value(1.3)), Value((0.42 * a2_15015))); double e_15022 = ({ double t13018 = (0.76 * std::exp((((-c2_15019) * c2_15019) / (num(w_15020) * num(w_15020))))); (t13018 + (0.24 * std::exp((((-b_15016) * b_15016) / (num(k_15021) * num(k_15021)))))); }); double u_15023 = ((v_15017 + (0.01 * a2_15015)) - (0.1 * num(({ const Value t13019[] = {Value((b_15016 - (0.02 * a2_15015))), Value(0.0), Value((0.1 * a2_15015))}; call(G.clamp4_264, undefined, t13019, uint32_t(3)); }))));
return ({ double t13026 = ({ double t13024 = (e_15022 * ({ double t13022 = (0.64 * num(({ const Value t13020[] = {Value(a2_15015), Value(0.0), Value(2.2)}; call(G.ease_267, undefined, t13020, uint32_t(3)); }))); (t13022 + (0.36 * num(({ const Value t13021[] = {Value(a2_15015), Value(3.0), Value(15.0)}; call(G.ease_267, undefined, t13021, uint32_t(3)); })))); })); (t13024 * std::exp(((-Jmax(0.0, (a2_15015 - 10.0))) / (30.0 + (14.0 * num(({ const Value t13023[] = {Value((b_15016 / a2_15015)), Value(0.0), Value(0.1)}; call(G.ease_267, undefined, t13023, uint32_t(3)); }))))))); }); (t13026 * (1.0 - num(({ const Value t13025[] = {Value(u_15023), Value((-0.03)), Value((0.12 + (0.012 * a2_15015)))}; call(G.ease_267, undefined, t13025, uint32_t(3)); })))); });
}
// reach2 55942
Value f928(Value B14_15135) { 
double len3_15136 = 0.0; double wide4_15137 = 0.0;
{ double j_15138 = 0.0;
for (; (j_15138 < 16.0); (void)(j_15138 = (j_15138 + 4.0))) {
{
(void)(len3_15136 = ({ double t13160 = len3_15136; Jmax(t13160, (({ double t13159 = std::fabs(num(element(B14_15135, (j_15138 + 1.0)))); (t13159 + (num(element(B14_15135, (j_15138 + 3.0))) * 1.1)); }) + 0.1)); }));
(void)(wide4_15137 = ({ double t13162 = wide4_15137; Jmax(t13162, (({ double t13161 = std::fabs(num(element(B14_15135, j_15138))); (t13161 + (num(element(B14_15135, (j_15138 + 2.0))) * 1.1)); }) + 0.1)); }));
}
} }
return listed({Value(len3_15136), Value(wide4_15137)});
}
// function 56849
Value w938(const Call& c) { (void)c;   const bool big4_15172 = truthy(c.fn->held_()[0]); const Value l_15220 = c.fn->held_()[1]; const double w_15166 = num(c.fn->held_()[2]); const Value line10_15169 = c.fn->held_()[3]; const Value c2_15159 = c.fn->held_()[4]; const Value cols3_15221 = c.fn->held_()[5];   
if (big4_15172) {
{
(void)f936(({ const Value t13437 = l_15220; ({ const Value t13438[] = {Value(function(w939, "", 1, {}, 2))}; invoke(t13437, NM(70), SITE(8766), t13438, uint32_t(1)); }); }), (1.3 * w_15166), 0.0, c2_15159);
(void)({ const Value t13439 = line10_15169; set(c2_15159, NM(27), t13439, SITE(8767)); t13439; });
(void)({ const Value t13440 = c2_15159; invoke(t13440, NM(204), SITE(8768), nullptr, uint32_t(0)); });
}
}
for (Walk t13441(cols3_15221); t13441.next();) { Value q2_15236 = t13441.now();
{
(void)f936(({ const Value t13442 = l_15220; ({ const Value t13443[] = {Value(function(w940, "", 1, {q2_15236}, 2))}; invoke(t13442, NM(70), SITE(8769), t13443, uint32_t(1)); }); }), 0.0, (1.1 * w_15166), c2_15159);
(void)({ const Value t13444 = q2_15236; set(c2_15159, NM(27), t13444, SITE(8770)); t13444; });
(void)({ const Value t13445 = c2_15159; invoke(t13445, NM(204), SITE(8771), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 57288
Value w965(const Call& c) { (void)c;   const Value c2_15324 = c.fn->held_()[0];  Value q2_15351 = c[0]; Value i_15352 = c[1]; 
return ({ const Value t13844 = c2_15324; const Value t13845 = element(t13844, (truthy(i_15352) ? TX(257) : TX(258))); ({ const Value t13846[] = {element(q2_15351, 0.0), element(q2_15351, 1.0)}; call(t13845, t13844, t13846, uint32_t(2)); }); });
}
// corn 57383
Value w982(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value area6_15330 = c.fn->held_()[3];   
return ({ double t13955 = (num(x_15335) - 0.02); double t13956 = (num(y_15336) - 0.02); f963(Value(t13955), Value(t13956), 0.05, 0.2, ({ const Value t13954[] = {TX(815)}; call(tint4_15327, undefined, t13954, uint32_t(1)); }), undefined, area6_15330); });
}
// ball 57482
Value w1010(const Call& c) { (void)c;   const Value disc2_15331 = c.fn->held_()[0]; const Value x_15335 = c.fn->held_()[1]; const Value y_15336 = c.fn->held_()[2]; const Value tint4_15327 = c.fn->held_()[3]; const Value o_15333 = c.fn->held_()[4];   
return ({ const Value t14062[] = {add(x_15335, Value(0.06)), add(y_15336, Value(0.02)), Value(0.11), ({ const Value t14063[] = {({ const Value t14064 = get(o_15333, NM(512), SITE(9125)); truthy(t14064) ? t14064 : TX(841); })}; call(tint4_15327, undefined, t14063, uint32_t(1)); })}; call(disc2_15331, undefined, t14062, uint32_t(4)); });
}
// toe 58259
Value f1074(Value l_15628, Value q2_15422, Box* c2_15416, Value suit2_15436, Value L42_15445, bool close3_15433, double down5_15462, Value o_15421, Value base11_15439) { Globals& G = *now_; 
const Value t15050 = listOf(element(get(l_15628, NM(124), SITE(9583)), 4.0)); Value fx2_15629 = element(t15050, 0.0); Value fy2_15630 = element(t15050, 1.0); Value w_15631 = element(get(l_15628, NM(4), SITE(9584)), 4.0);
if (truthy(get(q2_15422, NM(995), SITE(9585)))) {
{
(void)({ const Value t15051 = c2_15416->v; invoke(t15051, NM(119), SITE(9586), nullptr, uint32_t(0)); });
(void)({ const Value t15052 = c2_15416->v; ({ const Value t15053[] = {add(fx2_15629, Value(0.022)), add(fy2_15630, Value(0.004)), Value((num(w_15631) * 1.5)), Value((num(w_15631) * 0.86)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15052, NM(324), SITE(9587), t15053, uint32_t(7)); }); });
(void)({ Value t15056 = c2_15416->v; ({ const Value t15055 = (truthy(suit2_15436) ? get(suit2_15436, NM(408), SITE(9588)) : (truthy(get(l_15628, NM(57), SITE(9589))) ? ({ const Value t15054[] = {L42_15445, TX(911), Value(0.34)}; call(G.blend3_1878, undefined, t15054, uint32_t(3)); }) : L42_15445)); set(t15056, NM(27), t15055, SITE(9590)); t15055; }); });
(void)({ const Value t15057 = c2_15416->v; invoke(t15057, NM(204), SITE(9591), nullptr, uint32_t(0)); });
if (((close3_15433 && !truthy(get(l_15628, NM(57), SITE(9592)))) && !truthy(suit2_15436))) {
{
(void)({ const Value t15058 = c2_15416->v; invoke(t15058, NM(119), SITE(9593), nullptr, uint32_t(0)); });
for (Walk t15059(listed({Value(0.0), Value(0.032)})); t15059.next();) { Value d_15633 = t15059.now();
{
(void)({ const Value t15060 = c2_15416->v; ({ const Value t15061[] = {add(add(fx2_15629, d_15633), Value(0.012)), add(fy2_15630, Value(0.012))}; invoke(t15060, NM(326), SITE(9594), t15061, uint32_t(2)); }); });
(void)({ const Value t15062 = c2_15416->v; ({ const Value t15063[] = {add(add(fx2_15629, d_15633), Value(0.022)), Value((num(fy2_15630) - 0.016))}; invoke(t15062, NM(276), SITE(9595), t15063, uint32_t(2)); }); });
}
}
(void)({ const Value t15064 = TX(940); set(c2_15416->v, NM(289), t15064, SITE(9596)); t15064; });
(void)({ const double t15065 = 0.008; set(c2_15416->v, NM(290), Value(t15065), SITE(9597)); t15065; });
(void)({ const Value t15066 = c2_15416->v; invoke(t15066, NM(291), SITE(9598), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
double up6_15632 = (less(fy2_15630, Value(0.03), 1) ? (-0.5) : 0.0);
(void)({ const Value t15067 = c2_15416->v; invoke(t15067, NM(35), SITE(9599), nullptr, uint32_t(0)); });
(void)({ const Value t15068 = c2_15416->v; ({ const Value t15069[] = {fx2_15629, fy2_15630}; invoke(t15068, NM(187), SITE(9600), t15069, uint32_t(2)); }); });
(void)({ const Value t15070 = c2_15416->v; ({ const Value t15071[] = {Value((truthy(down5_15462) ? (-1.2) : up6_15632))}; invoke(t15070, NM(279), SITE(9601), t15071, uint32_t(1)); }); });
(void)({ const Value t15072 = c2_15416->v; invoke(t15072, NM(119), SITE(9602), nullptr, uint32_t(0)); });
(void)({ const Value t15073 = c2_15416->v; ({ const Value t15074[] = {Value(((-num(w_15631)) * 0.85)), Value(0.035)}; invoke(t15073, NM(326), SITE(9603), t15074, uint32_t(2)); }); });
(void)({ const Value t15075 = c2_15416->v; ({ const Value t15076[] = {Value((num(w_15631) * 0.8)), Value(0.035)}; invoke(t15075, NM(276), SITE(9604), t15076, uint32_t(2)); }); });
(void)({ const Value t15077 = c2_15416->v; ({ const Value t15078[] = {Value((num(w_15631) * 1.55)), Value((-0.02))}; invoke(t15077, NM(276), SITE(9605), t15078, uint32_t(2)); }); });
(void)({ const Value t15079 = c2_15416->v; ({ const Value t15080[] = {Value(((-num(w_15631)) * 1.05)), Value((-0.02))}; invoke(t15079, NM(276), SITE(9606), t15080, uint32_t(2)); }); });
(void)({ const Value t15081 = c2_15416->v; invoke(t15081, NM(277), SITE(9607), nullptr, uint32_t(0)); });
(void)({ Value t15087 = c2_15416->v; ({ const Value t15086 = (truthy(suit2_15436) ? get(suit2_15436, NM(408), SITE(9608)) : (truthy(({ const Value t15085 = get(o_15421, NM(168), SITE(9611)); !truthy(t15085) ? t15085 : get(q2_15422, NM(1019), SITE(9612)); })) ? ({ const Value t15082 = o_15421; ({ const Value t15083[] = {get(q2_15422, NM(1019), SITE(9609))}; invoke(t15082, NM(168), SITE(9610), t15083, uint32_t(1)); }); }) : ({ const Value t15084[] = {base11_15439, TX(941), Value(0.75)}; call(G.blend3_1878, undefined, t15084, uint32_t(3)); }))); set(t15087, NM(27), t15086, SITE(9613)); t15086; }); });
if (truthy(get(l_15628, NM(57), SITE(9614)))) {
(void)({ Value t15090 = c2_15416->v; ({ const Value t15089 = ({ const Value t15088[] = {get(c2_15416->v, NM(27), SITE(9615)), TX(911), Value(0.3)}; call(G.blend3_1878, undefined, t15088, uint32_t(3)); }); set(t15090, NM(27), t15089, SITE(9616)); t15089; }); });
}
(void)({ const Value t15091 = c2_15416->v; invoke(t15091, NM(204), SITE(9617), nullptr, uint32_t(0)); });
(void)({ const Value t15092 = c2_15416->v; invoke(t15092, NM(40), SITE(9618), nullptr, uint32_t(0)); });
return undefined;
}
Value w1074(const Call& c) { (void)c; const Value q2_15422 = c.fn->held_()[0]; Box* c2_15416 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value suit2_15436 = c.fn->held_()[2]; const Value L42_15445 = c.fn->held_()[3]; const bool close3_15433 = truthy(c.fn->held_()[4]); const double down5_15462 = num(c.fn->held_()[5]); const Value o_15421 = c.fn->held_()[6]; const Value base11_15439 = c.fn->held_()[7]; return Value(f1074(c[0], q2_15422, c2_15416, suit2_15436, L42_15445, close3_15433, down5_15462, o_15421, base11_15439)); }
// function 58642
Value w1096(const Call& c) { (void)c;   Box* c2_15416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_15436 = c.fn->held_()[1]; const bool fine2_15431 = truthy(c.fn->held_()[2]);   
double Y_15726 = 0.98;
(void)({ const Value t15383 = c2_15416->v; invoke(t15383, NM(119), SITE(9814), nullptr, uint32_t(0)); });
(void)({ const Value t15384 = c2_15416->v; ({ const Value t15385[] = {Value((-0.28)), Value((Y_15726 + 0.02))}; invoke(t15384, NM(326), SITE(9815), t15385, uint32_t(2)); }); });
(void)({ const Value t15386 = c2_15416->v; ({ const Value t15387[] = {Value(0.12), Value((Y_15726 + 0.03))}; invoke(t15386, NM(276), SITE(9816), t15387, uint32_t(2)); }); });
(void)({ Value t15389 = c2_15416->v; ({ const Value t15388 = get(suit2_15436, NM(510), SITE(9817)); set(t15389, NM(289), t15388, SITE(9818)); t15388; }); });
(void)({ const double t15390 = 0.1; set(c2_15416->v, NM(290), Value(t15390), SITE(9819)); t15390; });
(void)({ const Value t15391 = c2_15416->v; invoke(t15391, NM(291), SITE(9820), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15392 = get(suit2_15436, NM(348), SITE(9821)); !truthy(t15392) ? t15392 : Value(fine2_15431); }))) {
{
(void)({ const Value t15393 = c2_15416->v; invoke(t15393, NM(119), SITE(9822), nullptr, uint32_t(0)); });
(void)({ const Value t15394 = c2_15416->v; ({ const Value t15395[] = {Value((-0.55)), Value(0.74)}; invoke(t15394, NM(326), SITE(9823), t15395, uint32_t(2)); }); });
(void)({ const Value t15396 = c2_15416->v; ({ const Value t15397[] = {Value(0.4), Value(0.72)}; invoke(t15396, NM(276), SITE(9824), t15397, uint32_t(2)); }); });
(void)({ Value t15399 = c2_15416->v; ({ const Value t15398 = get(suit2_15436, NM(348), SITE(9825)); set(t15399, NM(289), t15398, SITE(9826)); t15398; }); });
(void)({ const double t15400 = 0.035; set(c2_15416->v, NM(290), Value(t15400), SITE(9827)); t15400; });
(void)({ const Value t15401 = c2_15416->v; invoke(t15401, NM(291), SITE(9828), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// legs 60209
Value f1141(double d_16204, Value c2_16158, bool go4_16173, Value B14_16182, Value fr_16184, Value tall2_16176, Value eat_16171, double f3_16174, double big4_16175) { Globals& G = *now_; 
(void)({ const Value t17502 = c2_16158; invoke(t17502, NM(119), SITE(11038), nullptr, uint32_t(0)); });
double e_16205 = ((d_16204 == 1.0) ? 0.035 : 0.0);
if (go4_16173) {
{
Value h4_16206 = f1140((truthy(e_16205) ? 0.05 : 0.0), 0.06, 0.38, 0.15, (-0.33), 0.1, f3_16174, big4_16175); Value a2_16207 = f1140((truthy(e_16205) ? 0.08 : 0.0), 0.56, 0.88, 0.25, (-0.1), 0.09, f3_16174, big4_16175); Value hip_16208 = listed({add(add(({ const Value t17503[] = {element(element(B14_16182, 2.0), 0.0), element(element(B14_16182, 4.0), 0.0), Value(0.42)}; call(G.mix3_265, undefined, t17503, uint32_t(3)); }), Value(0.02)), Value((e_16205 * 0.5))), Value((num(element(element(B14_16182, 2.0), 1.0)) - 0.035))}); Value sh4_16209 = listed({Value(((num(element(fr_16184, 0.0)) - 0.06) + (e_16205 * 0.5))), Value((num(element(fr_16184, 1.0)) - 0.06))}); Value toe_16210 = listed({({ Value t17504 = add(element(hip_16208, 0.0), Value(0.02)); add(t17504, element(h4_16206, 0.0)); }), add(Value(0.012), element(h4_16206, 1.0))}); double up6_16211 = (less(element(h4_16206, 1.0), Value(0.0), 1) ? (0.7 + (0.5 * num(element(h4_16206, 2.0)))) : (Jpow(num(element(h4_16206, 2.0)), 1.5) * 1.15)); Value hk_16212 = listed({Value(({ Value t17506 = element(toe_16210, 0.0); (num(t17506) - (num(({ const Value t17505[] = {Value(up6_16211)}; call(G.cos4_1917, undefined, t17505, uint32_t(1)); })) * 0.125)); })), add(({ Value t17508 = element(toe_16210, 1.0); add(t17508, Value((num(({ const Value t17507[] = {Value(up6_16211)}; call(G.sin5_1916, undefined, t17507, uint32_t(1)); })) * 0.125))); }), Value(0.006))}); Value kn_16213 = ({ const Value t17509[] = {element(hip_16208, 0.0), element(hip_16208, 1.0), element(hk_16212, 0.0), element(hk_16212, 1.0), Value(0.125), Value(0.13), Value(1.0)}; call(G.bend_1896, undefined, t17509, uint32_t(7)); });
(void)({ Value t17512 = listed({hip_16208, listed({({ const Value t17510[] = {element(hip_16208, 0.0), element(kn_16213, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17510, uint32_t(3)); }), ({ const Value t17511[] = {element(hip_16208, 1.0), element(kn_16213, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17511, uint32_t(3)); })}), kn_16213}); f1060(c2_16158, t17512, listed({Value(0.075), Value(0.062), Value(0.036)})); });
(void)({ Value t17515 = listed({kn_16213, listed({({ const Value t17513[] = {element(kn_16213, 0.0), element(hk_16212, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17513, uint32_t(3)); }), ({ const Value t17514[] = {element(kn_16213, 1.0), element(hk_16212, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17514, uint32_t(3)); })}), hk_16212}); f1060(c2_16158, t17515, listed({Value(0.038), Value(0.026), Value(0.016)})); });
(void)({ Value t17518 = listed({hk_16212, listed({({ const Value t17516[] = {element(hk_16212, 0.0), element(toe_16210, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17516, uint32_t(3)); }), ({ const Value t17517[] = {element(hk_16212, 1.0), element(toe_16210, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17517, uint32_t(3)); })}), toe_16210}); f1060(c2_16158, t17518, listed({Value(0.016), Value(0.015), Value(0.012)})); });
Value paw_16214 = listed({({ Value t17519 = add(element(sh4_16209, 0.0), Value(0.02)); add(t17519, element(a2_16207, 0.0)); }), add(Value(0.012), element(a2_16207, 1.0))}); Value el2_16215 = ({ const Value t17520[] = {element(sh4_16209, 0.0), element(sh4_16209, 1.0), element(paw_16214, 0.0), element(paw_16214, 1.0), Value(0.12), Value(0.15), Value((truthy(element(a2_16207, 1.0)) ? 0.7 : (-0.35)))}; call(G.bend_1896, undefined, t17520, uint32_t(7)); });
(void)({ Value t17523 = listed({sh4_16209, el2_16215, listed({({ const Value t17521[] = {element(el2_16215, 0.0), element(paw_16214, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t17521, uint32_t(3)); }), ({ const Value t17522[] = {element(el2_16215, 1.0), element(paw_16214, 1.0), Value(0.7)}; call(G.mix3_265, undefined, t17522, uint32_t(3)); })}), paw_16214}); f1060(c2_16158, t17523, listed({Value(0.036), Value(0.024), Value(0.015), Value(0.012)})); });
}
} else {
{
if (!(d_16204 == 2.0)) {
(void)({ Value t17524 = listed({listed({Value(((-0.2) + e_16205)), Value(0.022)}), listed({Value(((-0.12) + e_16205)), Value(0.02)}), listed({Value((((-0.02) + e_16205) - (0.02 * num(tall2_16176)))), Value(0.013)})}); f1060(c2_16158, t17524, listed({Value(0.019), Value(0.02), Value(0.012)})); });
}
if ((d_16204 == 0.0)) {
return undefined;
}
if (less(tall2_16176, Value(0.98), 0)) {
{
Value k_16216 = tall2_16176; Value a2_16217 = listed({add(({ const Value t17525[] = {Value(0.115), Value(0.06), k_16216}; call(G.mix3_265, undefined, t17525, uint32_t(3)); }), Value(e_16205)), Value(({ Value t17527 = ({ const Value t17526[] = {Value(0.17), Value(0.3), k_16216}; call(G.mix3_265, undefined, t17526, uint32_t(3)); }); (num(t17527) - (0.05 * num(eat_16171))); }))}); Value w_16218 = listed({add(({ const Value t17528[] = {Value(0.135), Value(0.1), k_16216}; call(G.mix3_265, undefined, t17528, uint32_t(3)); }), Value(e_16205)), Value(({ Value t17530 = ({ const Value t17529[] = {Value(0.08), Value(0.235), k_16216}; call(G.mix3_265, undefined, t17529, uint32_t(3)); }); (num(t17530) - (0.03 * num(eat_16171))); }))}); Value p_16219 = listed({add(({ const Value t17531[] = {Value(0.15), Value(0.118), k_16216}; call(G.mix3_265, undefined, t17531, uint32_t(3)); }), Value(e_16205)), ({ const Value t17532[] = {Value(0.013), Value(0.2), k_16216}; call(G.mix3_265, undefined, t17532, uint32_t(3)); })});
(void)({ Value t17533 = listed({a2_16217, w_16218, p_16219}); f1060(c2_16158, t17533, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
} else {
(void)({ Value t17534 = listed({listed({Value((0.055 + e_16205)), Value(0.3)}), listed({Value((0.1 + e_16205)), Value(0.235)}), listed({Value((0.118 + e_16205)), Value(0.2)})}); f1060(c2_16158, t17534, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
}
}
return undefined;
}
// near15 61377
bool f1171(Value v_16486, double r4_16487, Value p_16475) { Globals& G = *now_; 
return less(({ const Value t18216[] = {Value((num(v_16486) - num(get(p_16475, NM(1076), SITE(11560)))))}; call(G.abs6_2049, undefined, t18216, uint32_t(1)); }), Value(r4_16487), 0);
}
// R6 62346
Value f1211(Value x_16726, Value h4_16727, Value mid6_16722) { 
return listed({({ const Value t18925 = mid6_16722; ({ const Value t18926[] = {x_16726}; invoke(t18925, NM(477), SITE(12008), t18926, uint32_t(1)); }); }), ({ const Value t18927 = mid6_16722; ({ const Value t18928[] = {h4_16727}; invoke(t18927, NM(560), SITE(12009), t18928, uint32_t(1)); }); })});
}
// function 63267
Value w1271(const Call& c) { (void)c;   const Value c2_17041 = c.fn->held_()[0];   
return ({ const Value t19615 = c2_17041; invoke(t19615, NM(204), SITE(12492), nullptr, uint32_t(0)); });
}
// function 63971
Value w1345(const Call& c) { (void)c;   const Value l_17378 = c.fn->held_()[0];  Value a2_17381 = c[0]; Value i_17382 = c[1]; 
return Value(({ const double t20688 = (less(i_17382, Value((num(lengthOf(l_17378, SITE(13058))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_17381, NM(370), Value(t20688), SITE(13059)); t20688; }));
}
// function 63973
Value w1346(const Call& c) { (void)c;   const Value S44_17377 = c.fn->held_()[0];  Value a2_17384 = c[0]; 
Value p_17385 = ({ const Value t20689 = S44_17377; ({ const Value t20690[] = {TX(1210), TX(1179), TX(1396), TX(1121), TX(497), TX(1209)}; invoke(t20689, NM(1128), SITE(13060), t20690, uint32_t(6)); }); });
return ({ const Value t20691 = a2_17384; ({ const Value t20692[] = {p_17385, ({ const Value t20693 = S44_17377; ({ const Value t20694[] = {Value(3.0), Value(7.0)}; invoke(t20693, NM(126), SITE(13061), t20694, uint32_t(2)); }); }), made(SHAPE(181), {(equal(p_17385, TX(1210)) ? TX(1211) : (equal(p_17385, TX(1121)) ? TX(1074) : ({ 0.0; undefined; })))})}; invoke(t20691, NM(1131), SITE(13062), t20692, uint32_t(3)); }); });
}
// function 64030
Value w1356(const Call& c) { (void)c;   const Value S44_17401 = c.fn->held_()[0];   
return ({ const Value t20791 = get(S44_17401, NM(117), SITE(13129)); ({ const Value t20792[] = {Value(function(w1357, "", 1, {}, 2))}; invoke(t20791, NM(597), SITE(13130), t20792, uint32_t(1)); }); });
}
// function 64360
Value w1416(const Call& c) { (void)c;     Value a2_17524 = c[0]; 
(void)({ const double t21511 = 1.0; set(a2_17524, NM(370), Value(t21511), SITE(13618)); t21511; });
(void)({ const Value t21512 = ({ 0.0; undefined; }); set(a2_17524, NM(84), t21512, SITE(13619)); t21512; });
(void)({ const Value t21513 = TX(1320); set(a2_17524, NM(723), t21513, SITE(13620)); t21513; });
return undefined;
}
// function 64775
Value w1494(const Call& c) { (void)c;     Value a2_17677 = c[0]; 
return get(a2_17677, NM(1135), SITE(14254));
}
// function 65015
static Sleeper g1529(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17757 = c[0]; 
Value v_17758 = (co_await Each{({ const Value t22927 = S44_17757; ({ const Value t22928[] = {made(SHAPE(318), {TX(1561)})}; invoke(t22927, NM(1137), SITE(14562), t22928, uint32_t(1)); }); })});
if (!truthy(v_17758)) {
co_return undefined;
}
Value s2_17759 = ({ const Value t22929 = S44_17757; ({ const Value t22930[] = {TX(1210), Value((num(get(v_17758, NM(149), SITE(14563))) - 0.8)), Value((num(get(v_17758, NM(493), SITE(14564))) - 0.1)), made(SHAPE(319), {Value(0.9), Value(0.5)})}; invoke(t22929, NM(411), SITE(14565), t22930, uint32_t(4)); }); }); Value a2_17760 = ({ const Value t22931 = v_17758; ({ const Value t22932[] = {TX(1131)}; invoke(t22931, NM(143), SITE(14566), t22932, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22933 = a2_17760; ({ const Value t22934[] = {Value((num(get(v_17758, NM(149), SITE(14567))) - 0.7)), get(v_17758, NM(271), SITE(14568)), made(SHAPE(281), {Value(true)})}; invoke(t22933, NM(1127), SITE(14569), t22934, uint32_t(3)); }); })});
(void)({ const Value t22935 = S44_17757; ({ const Value t22936[] = {TX(1562), Value((-14.0)), a2_17760}; invoke(t22935, NM(1113), SITE(14570), t22936, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22937 = a2_17760; ({ const Value t22938[] = {TX(1382), Value(2.4)}; invoke(t22937, NM(1131), SITE(14571), t22938, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22939 = a2_17760; ({ const Value t22940[] = {TX(1242), Value(4.0), made(SHAPE(181), {TX(88)})}; invoke(t22939, NM(1131), SITE(14572), t22940, uint32_t(3)); }); })});
Value b_17761 = ({ const Value t22941 = S44_17757; ({ const Value t22942[] = {TX(1441), TX(78)}; invoke(t22941, NM(1129), SITE(14573), t22942, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22943 = b_17761; ({ const Value t22944[] = {add(get(v_17758, NM(149), SITE(14574)), Value(0.5)), get(v_17758, NM(271), SITE(14575))}; invoke(t22943, NM(1127), SITE(14576), t22944, uint32_t(2)); }); })});
(void)({ const Value t22945 = TX(1140); set(b_17761, NM(84), t22945, SITE(14577)); t22945; });
(void)(co_await Each{({ const Value t22946 = S44_17757; ({ const Value t22947[] = {({ const Value t22948 = b_17761; ({ const Value t22949[] = {TX(1563), Value(6.0), made(SHAPE(276), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t22948, NM(1131), SITE(14578), t22949, uint32_t(3)); }); }), ({ const Value t22950 = a2_17760; ({ const Value t22951[] = {TX(1209), Value(6.0)}; invoke(t22950, NM(1131), SITE(14579), t22951, uint32_t(2)); }); })}; invoke(t22946, NM(292), SITE(14580), t22947, uint32_t(2)); }); })});
(void)({ const Value t22952 = S44_17757; ({ const Value t22953[] = {TX(1437), Value((-16.0)), b_17761}; invoke(t22952, NM(1113), SITE(14581), t22953, uint32_t(3)); }); });
(void)({ const double t22954 = 0.9; set(s2_17759, NM(1157), Value(t22954), SITE(14582)); t22954; });
(void)(co_await Each{({ const Value t22955 = S44_17757; ({ const Value t22956[] = {({ const Value t22957 = b_17761; ({ const Value t22958[] = {TX(804), Value(3.0), made(SHAPE(276), {Value((-1.0)), TX(1259)})}; invoke(t22957, NM(1131), SITE(14583), t22958, uint32_t(3)); }); }), ({ const Value t22959 = a2_17760; ({ const Value t22960[] = {TX(278), Value(3.0)}; invoke(t22959, NM(1131), SITE(14584), t22960, uint32_t(2)); }); })}; invoke(t22955, NM(292), SITE(14585), t22956, uint32_t(2)); }); })});
(void)({ const bool t22961 = true; set(s2_17759, NM(1135), Value(t22961), SITE(14586)); t22961; });
(void)(co_await Each{({ const Value t22962 = S44_17757; ({ const Value t22963[] = {({ const Value t22964 = b_17761; ({ const Value t22965[] = {TX(1261), Value(2.0)}; invoke(t22964, NM(1131), SITE(14587), t22965, uint32_t(2)); }); }), ({ const Value t22966 = a2_17760; ({ const Value t22967[] = {TX(1179), Value(2.0)}; invoke(t22966, NM(1131), SITE(14588), t22967, uint32_t(2)); }); })}; invoke(t22962, NM(292), SITE(14589), t22963, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22968 = S44_17757; ({ const Value t22969[] = {({ const Value t22970 = a2_17760; ({ const Value t22971[] = {TX(1564), Value(1.6)}; invoke(t22970, NM(1131), SITE(14590), t22971, uint32_t(2)); }); }), ({ const Value t22972 = b_17761; ({ const Value t22973[] = {TX(1564), Value(1.6)}; invoke(t22972, NM(1131), SITE(14591), t22973, uint32_t(2)); }); })}; invoke(t22968, NM(292), SITE(14592), t22969, uint32_t(2)); }); })});
(void)({ const Value t22974 = S44_17757; ({ const Value t22975[] = {({ const Value t22976 = b_17761; invoke(t22976, NM(715), SITE(14593), nullptr, uint32_t(0)); })}; invoke(t22974, NM(453), SITE(14594), t22975, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22977 = v_17758; ({ const Value t22978[] = {a2_17760}; invoke(t22977, NM(1138), SITE(14595), t22978, uint32_t(1)); }); })});
(void)({ const Value t22979 = v_17758; invoke(t22979, NM(1139), SITE(14596), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22980 = S44_17757; ({ const Value t22981[] = {Value(1.6)}; invoke(t22980, NM(1069), SITE(14597), t22981, uint32_t(1)); }); })});
(void)({ const Value t22982 = v_17758; invoke(t22982, NM(1140), SITE(14598), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1529(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1529(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65039
static Sleeper g1530(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17762 = c[0]; 
Value b_17763 = ({ const Value t22983 = S44_17762; ({ const Value t22984[] = {({ Obj* t22985 = object(8); copyInto(t22985, ({ const Value t22986 = S44_17762; ({ const Value t22987[] = {TX(1342)}; invoke(t22986, NM(425), SITE(14599), t22987, uint32_t(1)); }); })); t22985->put(NM(460), TX(1565)); t22985->put(NM(258), TX(1565)); t22985->put(NM(151), Value(1.1)); t22985->put(NM(462), Value(0.0)); t22985->put(NM(297), Value(0.0)); t22985->put(NM(286), Value(0.0)); t22985->put(NM(884), TX(1565)); Value{t22985}; }), TX(13)}; invoke(t22983, NM(1129), SITE(14600), t22984, uint32_t(2)); }); }); Value g_17764 = ({ const Value t22988 = S44_17762; ({ const Value t22989[] = {TX(1368), TX(13)}; invoke(t22988, NM(1129), SITE(14601), t22989, uint32_t(2)); }); }); Value l_17765 = ({ const Value t22990[] = {S44_17762, listed({TX(1368), TX(1342), TX(53), TX(1168)}), Value(4.0), TX(13)}; call(G.group3_2136, undefined, t22990, uint32_t(4)); });
(void)({ const Value t22991 = l_17765; ({ const Value t22992[] = {Value(function(w1531, "", 1, {}, 2))}; invoke(t22991, NM(21), SITE(14602), t22992, uint32_t(1)); }); });
(void)({ const Value t22993 = TX(1566); set(b_17763, NM(84), t22993, SITE(14603)); t22993; });
(void)(co_await Each{({ const Value t22994 = S44_17762; ({ Arr* t22995 = array(3); t22995->push(({ const Value t22996 = g_17764; ({ const Value t22997[] = {add(get(S44_17762, NM(7), SITE(14604)), Value(0.4)), get(S44_17762, NM(493), SITE(14605))}; invoke(t22996, NM(1127), SITE(14606), t22997, uint32_t(2)); }); })); t22995->push(({ const Value t22998 = b_17763; ({ const Value t22999[] = {Value((num(get(S44_17762, NM(7), SITE(14607))) - 0.3)), get(S44_17762, NM(493), SITE(14608))}; invoke(t22998, NM(1127), SITE(14609), t22999, uint32_t(2)); }); })); spread(t22995, ({ const Value t23000 = l_17765; ({ const Value t23001[] = {Value(function(w1532, "", 2, {S44_17762}, 2))}; invoke(t23000, NM(16), SITE(14610), t23001, uint32_t(1)); }); })); const Value t22995r = invoke(t22994, NM(292), SITE(14611), t22995->a, uint32_t(t22995->n)); keep(t22995); t22995r; }); })});
(void)({ const double t23002 = (-1.0); set(g_17764, NM(370), Value(t23002), SITE(14612)); t23002; });
(void)({ const double t23003 = 1.0; set(b_17763, NM(370), Value(t23003), SITE(14613)); t23003; });
(void)(co_await Each{({ const Value t23004 = S44_17762; ({ Arr* t23005 = array(3); t23005->push(({ const Value t23006 = b_17763; ({ const Value t23007[] = {TX(1567), Value(3.0)}; invoke(t23006, NM(1131), SITE(14614), t23007, uint32_t(2)); }); })); t23005->push(({ const Value t23008 = g_17764; ({ const Value t23009[] = {TX(1567), Value(3.0)}; invoke(t23008, NM(1131), SITE(14615), t23009, uint32_t(2)); }); })); spread(t23005, ({ const Value t23010 = l_17765; ({ const Value t23011[] = {Value(function(w1533, "", 1, {}, 2))}; invoke(t23010, NM(16), SITE(14616), t23011, uint32_t(1)); }); })); const Value t23005r = invoke(t23004, NM(292), SITE(14617), t23005->a, uint32_t(t23005->n)); keep(t23005); t23005r; }); })});
(void)({ const Value t23012 = S44_17762; ({ const Value t23013[] = {TX(1236), Value((-14.0)), element(l_17765, 0.0)}; invoke(t23012, NM(1113), SITE(14618), t23013, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23014 = S44_17762; ({ Arr* t23015 = array(3); t23015->push(({ const Value t23016 = b_17763; ({ const Value t23017[] = {TX(1427), Value(6.0)}; invoke(t23016, NM(1131), SITE(14619), t23017, uint32_t(2)); }); })); t23015->push(({ const Value t23018 = g_17764; ({ const Value t23019[] = {TX(1427), Value(6.0)}; invoke(t23018, NM(1131), SITE(14620), t23019, uint32_t(2)); }); })); spread(t23015, ({ const Value t23020 = l_17765; ({ const Value t23021[] = {Value(function(w1534, "", 1, {}, 2))}; invoke(t23020, NM(16), SITE(14621), t23021, uint32_t(1)); }); })); const Value t23015r = invoke(t23014, NM(292), SITE(14622), t23015->a, uint32_t(t23015->n)); keep(t23015); t23015r; }); })});
(void)({ const double t23022 = (-1.0); set(b_17763, NM(370), Value(t23022), SITE(14623)); t23022; });
(void)(co_await Each{({ const Value t23023 = S44_17762; ({ Arr* t23024 = array(2); t23024->push(({ const Value t23025 = b_17763; ({ const Value t23026[] = {TX(1390), Value(1.4)}; invoke(t23025, NM(1131), SITE(14624), t23026, uint32_t(2)); }); })); spread(t23024, ({ const Value t23027 = l_17765; ({ const Value t23028[] = {Value(function(w1535, "", 1, {}, 2))}; invoke(t23027, NM(16), SITE(14625), t23028, uint32_t(1)); }); })); const Value t23024r = invoke(t23023, NM(292), SITE(14626), t23024->a, uint32_t(t23024->n)); keep(t23024); t23024r; }); })});
(void)({ const Value t23029 = ({ 0.0; undefined; }); set(b_17763, NM(84), t23029, SITE(14627)); t23029; });
(void)({ const Value t23030 = TX(1566); set(element(l_17765, 1.0), NM(84), t23030, SITE(14628)); t23030; });
(void)(co_await Each{({ const Value t23031 = element(l_17765, 1.0); ({ const Value t23032[] = {TX(1236), Value(2.4)}; invoke(t23031, NM(1131), SITE(14629), t23032, uint32_t(2)); }); })});
(void)({ const Value t23033 = S44_17762; ({ const Value t23034[] = {TX(1488), Value((-18.0)), element(l_17765, 1.0)}; invoke(t23033, NM(1113), SITE(14630), t23034, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23035 = S44_17762; ({ Arr* t23036 = array(1); spread(t23036, ({ const Value t23038 = ({ Arr* t23037 = array(3); t23037->push(b_17763); t23037->push(g_17764); spread(t23037, l_17765); Value{t23037}; }); ({ const Value t23039[] = {Value(function(w1536, "", 1, {}, 2))}; invoke(t23038, NM(16), SITE(14631), t23039, uint32_t(1)); }); })); const Value t23036r = invoke(t23035, NM(292), SITE(14632), t23036->a, uint32_t(t23036->n)); keep(t23036); t23036r; }); })});
co_return undefined;
}
Value w1530(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1530(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65204
Value w1556(const Call& c) { (void)c;     Value b_17819 = c[0]; 
return ({ const Value t23422 = b_17819; invoke(t23422, NM(143), SITE(14884), nullptr, uint32_t(0)); });
}
// function 65556
static Sleeper g1601(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17918 = c[0]; 
Value v_17919 = (co_await Each{({ const Value t24115 = S44_17918; ({ const Value t24116[] = {made(SHAPE(318), {TX(1561)})}; invoke(t24115, NM(1137), SITE(15385), t24116, uint32_t(1)); }); })});
if (!truthy(v_17919)) {
co_return undefined;
}
Value a2_17920 = ({ const Value t24117 = v_17919; ({ const Value t24118[] = {TX(1131)}; invoke(t24117, NM(143), SITE(15386), t24118, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24119 = a2_17920; ({ const Value t24120[] = {add(get(v_17919, NM(158), SITE(15387)), Value(0.5)), get(v_17919, NM(271), SITE(15388))}; invoke(t24119, NM(1127), SITE(15389), t24120, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24121 = a2_17920; ({ const Value t24122[] = {TX(530), Value(12.0), made(SHAPE(298), {TX(1535), Value((-1.0))})}; invoke(t24121, NM(1131), SITE(15390), t24122, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24123 = a2_17920; ({ const Value t24124[] = {({ const Value t24125[] = {S44_17918}; call(G.door_2135, undefined, t24125, uint32_t(1)); }), get(G.Z_2151, NM(621), SITE(15391))}; invoke(t24123, NM(1127), SITE(15392), t24124, uint32_t(2)); }); })});
(void)({ const Value t24126 = S44_17918; ({ const Value t24127[] = {TX(1589), Value((-20.0)), a2_17920}; invoke(t24126, NM(1113), SITE(15393), t24127, uint32_t(3)); }); });
Value buy2_17921 = ({ const Value t24128 = S44_17918; ({ const Value t24129[] = {({ const Value t24130 = a2_17920; ({ const Value t24131[] = {Value(60.0)}; invoke(t24130, NM(636), SITE(15394), t24131, uint32_t(1)); }); })}; invoke(t24128, NM(453), SITE(15395), t24129, uint32_t(1)); }); });
Value t_17922 = ({ const Value t24132 = S44_17918; ({ const Value t24133[] = {({ Obj* t24134 = object(4); copyInto(t24134, ({ const Value t24135 = S44_17918; ({ const Value t24136[] = {TX(1590)}; invoke(t24135, NM(425), SITE(15396), t24136, uint32_t(1)); }); })); t24134->put(NM(896), Value(0.0)); t24134->put(NM(297), Value(1.0)); t24134->put(NM(469), TX(1596)); Value{t24134}; }), TX(13)}; invoke(t24132, NM(1129), SITE(15397), t24133, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24137 = t_17922; ({ const Value t24138[] = {Value((num(get(v_17919, NM(158), SITE(15398))) - 1.4)), get(v_17919, NM(271), SITE(15399)), made(SHAPE(270), {Value(1.0)})}; invoke(t24137, NM(1127), SITE(15400), t24138, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24139 = t_17922; ({ const Value t24140[] = {TX(499), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t24139, NM(1131), SITE(15401), t24140, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24141 = t_17922; ({ const Value t24142[] = {TX(117), Value(1.4), made(SHAPE(272), {Value(1.0)})}; invoke(t24141, NM(1131), SITE(15402), t24142, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24143 = v_17919; ({ const Value t24144[] = {t_17922}; invoke(t24143, NM(1138), SITE(15403), t24144, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24145 = S44_17918; ({ const Value t24146[] = {Value(0.6)}; invoke(t24145, NM(1069), SITE(15404), t24146, uint32_t(1)); }); })});
(void)({ const Value t24147 = v_17919; invoke(t24147, NM(1139), SITE(15405), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24148 = S44_17918; ({ const Value t24149[] = {Value(1.1)}; invoke(t24148, NM(1069), SITE(15406), t24149, uint32_t(1)); }); })});
(void)({ const Value t24150 = S44_17918; ({ const Value t24151[] = {TX(1597), Value((-12.0)), v_17919}; invoke(t24150, NM(1113), SITE(15407), t24151, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24152 = S44_17918; ({ const Value t24153[] = {Value(1.0)}; invoke(t24152, NM(1069), SITE(15408), t24153, uint32_t(1)); }); })});
(void)({ const Value t24154 = v_17919; invoke(t24154, NM(1161), SITE(15409), nullptr, uint32_t(0)); });
(void)({ const bool t24155 = true; set(buy2_17921, NM(1072), Value(t24155), SITE(15410)); t24155; });
Value LR_17923 = get(get(S44_17918, NM(1083), SITE(15411)), NM(673), SITE(15412));
if (truthy(LR_17923)) {
(void)({ const Value t24158 = ({ const Value t24156 = get(LR_17923, NM(806), SITE(15413)); ({ const Value t24157[] = {Value(function(w1602, "", 1, {a2_17920}, 2))}; invoke(t24156, NM(70), SITE(15414), t24157, uint32_t(1)); }); }); set(LR_17923, NM(806), t24158, SITE(15415)); t24158; });
}
(void)({ const bool t24159 = false; set(a2_17920, NM(1158), Value(t24159), SITE(15416)); t24159; });
(void)({ const Value t24160 = ({ 0.0; undefined; }); set(a2_17920, NM(84), t24160, SITE(15417)); t24160; });
(void)({ const double t24161 = 0.0; set(a2_17920, NM(508), Value(t24161), SITE(15418)); t24161; });
if (!truthy(get(a2_17920, NM(664), SITE(15419)))) {
{
(void)({ const Value t24163 = ({ const Value t24162[] = {S44_17918}; call(G.door_2135, undefined, t24162, uint32_t(1)); }); set(a2_17920, NM(7), t24163, SITE(15420)); t24163; });
(void)({ const Value t24164 = get(G.Z_2151, NM(496), SITE(15421)); set(a2_17920, NM(493), t24164, SITE(15422)); t24164; });
}
}
(void)({ const Value t24165 = S44_17918; ({ const Value t24166[] = {TX(1506), Value((-8.0)), a2_17920}; invoke(t24165, NM(1113), SITE(15423), t24166, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24167 = a2_17920; ({ const Value t24168[] = {add(({ const Value t24169[] = {S44_17918}; call(G.door_2135, undefined, t24169, uint32_t(1)); }), Value(5.0)), get(G.Z_2151, NM(496), SITE(15424)), made(SHAPE(281), {Value(true)})}; invoke(t24167, NM(1127), SITE(15425), t24168, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24170 = a2_17920; ({ const Value t24171[] = {TX(1382), Value(2.5)}; invoke(t24170, NM(1131), SITE(15426), t24171, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24172 = a2_17920; ({ const Value t24173[] = {TX(1379), Value(2.4)}; invoke(t24172, NM(1131), SITE(15427), t24173, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24174 = a2_17920; ({ const Value t24175[] = {TX(1183), Value(6.0), made(SHAPE(181), {TX(498)})}; invoke(t24174, NM(1131), SITE(15428), t24175, uint32_t(3)); }); })});
Value c2_17924 = ({ const Value t24180 = ({ const Value t24176 = S44_17918; ({ const Value t24177[] = {Value(0.7)}; invoke(t24176, NM(124), SITE(15429), t24177, uint32_t(1)); }); }); !truthy(t24180) ? t24180 : (co_await Each{({ const Value t24178[] = {S44_17918, Value((num(({ const Value t24179[] = {S44_17918}; call(G.door_2135, undefined, t24179, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_7486, undefined, t24178, uint32_t(3)); })}); });
if (truthy(c2_17924)) {
{
Value p_17926 = ({ const Value t24181 = c2_17924; ({ const Value t24182[] = {({ const Value t24183 = S44_17918; invoke(t24183, NM(1159), SITE(15430), nullptr, uint32_t(0)); })}; invoke(t24181, NM(143), SITE(15431), t24182, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24184 = S44_17918; ({ const Value t24185[] = {({ const Value t24186 = p_17926; ({ const Value t24187[] = {Value((num(get(a2_17920, NM(7), SITE(15432))) - 0.9)), get(G.Z_2151, NM(496), SITE(15433)), made(SHAPE(281), {Value(true)})}; invoke(t24186, NM(1127), SITE(15434), t24187, uint32_t(3)); }); }), ({ const Value t24188 = a2_17920; ({ const Value t24189[] = {TX(1209), Value(3.0)}; invoke(t24188, NM(1131), SITE(15435), t24189, uint32_t(2)); }); })}; invoke(t24184, NM(292), SITE(15436), t24185, uint32_t(2)); }); })});
(void)({ const double t24190 = (-1.0); set(a2_17920, NM(370), Value(t24190), SITE(15437)); t24190; });
(void)(co_await Each{({ const Value t24191 = S44_17918; ({ const Value t24192[] = {({ const Value t24193 = p_17926; ({ const Value t24194[] = {TX(1376), Value(6.0), made(SHAPE(298), {TX(1139), Value(1.0)})}; invoke(t24193, NM(1131), SITE(15438), t24194, uint32_t(3)); }); }), ({ const Value t24195 = a2_17920; ({ const Value t24196[] = {TX(1379), Value(6.0)}; invoke(t24195, NM(1131), SITE(15439), t24196, uint32_t(2)); }); })}; invoke(t24191, NM(292), SITE(15440), t24192, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24197 = a2_17920; ({ const Value t24198[] = {TX(925), Value(2.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24197, NM(1131), SITE(15441), t24198, uint32_t(3)); }); })});
(void)({ const Value t24199 = S44_17918; ({ const Value t24200[] = {({ const Value t24201 = Value(function(w1603, "", 0, {a2_17920, c2_17924}, 0)); call(t24201, undefined, nullptr, uint32_t(0)); })}; invoke(t24199, NM(453), SITE(15442), t24200, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24202 = c2_17924; ({ const Value t24203[] = {p_17926}; invoke(t24202, NM(1138), SITE(15443), t24203, uint32_t(1)); }); })});
(void)({ const Value t24204 = c2_17924; invoke(t24204, NM(1139), SITE(15444), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24205 = S44_17918; ({ const Value t24206[] = {Value(2.0)}; invoke(t24205, NM(1069), SITE(15445), t24206, uint32_t(1)); }); })});
(void)({ const Value t24207 = S44_17918; ({ const Value t24208[] = {TX(1185), Value((-10.0)), c2_17924}; invoke(t24207, NM(1113), SITE(15446), t24208, uint32_t(3)); }); });
(void)({ const Value t24209 = c2_17924; invoke(t24209, NM(1161), SITE(15447), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t24210 = a2_17920; ({ const Value t24211[] = {Value(1.0)}; invoke(t24210, NM(143), SITE(15448), t24211, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1601(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1601(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66184
Value w1663(const Call& c) { (void)c;     Value q2_18059 = c[0]; 
return ({ const Value t25449 = q2_18059; ({ const Value t25450[] = {Value(1.0)}; invoke(t25449, NM(143), SITE(16326), t25450, uint32_t(1)); }); });
}
// function 66853
Value w1738(const Call& c) { (void)c;     Value a2_18276 = c[0]; 
(void)({ const double t26796 = 0.0; set(a2_18276, NM(723), Value(t26796), SITE(17178)); t26796; });
(void)({ const Value t26797 = TX(500); set(a2_18276, NM(361), t26797, SITE(17179)); t26797; });
return undefined;
}
// function 67068
static Sleeper g1761(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18361 = c[0]; 
Value T6_18362 = ({ const Value t27218 = get(S44_18361, NM(1083), SITE(17448)); ({ const Value t27219[] = {S44_18361, get(S44_18361, NM(7), SITE(17449))}; invoke(t27218, NM(1165), SITE(17450), t27219, uint32_t(2)); }); });
if (!truthy(T6_18362)) {
co_return undefined;
}
Value m3_18363 = ({ const Value t27220 = S44_18361; ({ const Value t27221[] = {({ const Value t27222 = S44_18361; ({ const Value t27223[] = {TX(1342), TX(1119)}; invoke(t27222, NM(1128), SITE(17451), t27223, uint32_t(2)); }); }), TX(13)}; invoke(t27220, NM(1129), SITE(17452), t27221, uint32_t(2)); }); }); Value k_18364 = ({ const Value t27224 = S44_18361; ({ const Value t27225[] = {TX(1574), TX(13)}; invoke(t27224, NM(1129), SITE(17453), t27225, uint32_t(2)); }); }); const Value t27227 = listOf(({ const Value t27226[] = {T6_18362}; call(G.seats2_2139, undefined, t27226, uint32_t(1)); })); Value p_18365 = element(t27227, 0.0); Value q2_18366 = element(t27227, 1.0);
(void)({ const Value t27228 = ({ 0.0; undefined; }); set(m3_18363, NM(84), t27228, SITE(17454)); t27228; });
(void)({ const Value t27229 = k_18364; const Value t27231 = get(t27229, NM(7), SITE(17455)); const double t27232 = (num(t27231) - 0.7); set(t27229, NM(7), Value(t27232), SITE(17456)); t27232; });
(void)(co_await Each{({ const Value t27233 = S44_18361; ({ const Value t27234[] = {({ const Value t27235 = m3_18363; ({ const Value t27236[] = {element(p_18365, 0.0), element(p_18365, 1.0), G.slow2_2145}; invoke(t27235, NM(1127), SITE(17457), t27236, uint32_t(3)); }); }), ({ const Value t27237 = k_18364; ({ const Value t27238[] = {add(get(T6_18362, NM(7), SITE(17458)), Value(1.7)), Value((G.TZ_2106 - 0.3)), G.slow2_2145}; invoke(t27237, NM(1127), SITE(17459), t27238, uint32_t(3)); }); })}; invoke(t27233, NM(292), SITE(17460), t27234, uint32_t(2)); }); })});
(void)({ const Value t27239 = element(p_18365, 2.0); set(m3_18363, NM(370), t27239, SITE(17461)); t27239; });
(void)({ const Value t27241 = ({ const Value t27240 = TX(1320); set(m3_18363, NM(361), t27240, SITE(17462)); t27240; }); set(m3_18363, NM(723), t27241, SITE(17463)); t27241; });
(void)({ const double t27242 = (-1.0); set(k_18364, NM(370), Value(t27242), SITE(17464)); t27242; });
{ double i_18367 = 0.0;
for (; (i_18367 < 4.0); (i_18367 = (i_18367 + 1.0))) {
{
(void)(co_await Each{({ const Value t27244 = S44_18361; ({ const Value t27245[] = {({ const Value t27246 = m3_18363; ({ const Value t27247[] = {({ const Value t27248 = S44_18361; ({ const Value t27249[] = {TX(1724), TX(1464), TX(1320)}; invoke(t27248, NM(1128), SITE(17465), t27249, uint32_t(3)); }); }), Value(4.0), made(SHAPE(184), {TX(1140), TX(1725)})}; invoke(t27246, NM(1131), SITE(17466), t27247, uint32_t(3)); }); }), ({ const Value t27250 = k_18364; ({ const Value t27251[] = {({ const Value t27252 = S44_18361; ({ const Value t27253[] = {TX(1404), TX(1072), TX(1236), TX(117)}; invoke(t27252, NM(1128), SITE(17467), t27253, uint32_t(4)); }); }), Value(4.0), made(SHAPE(184), {(truthy(({ const Value t27254 = S44_18361; ({ const Value t27255[] = {Value(0.5)}; invoke(t27254, NM(124), SITE(17468), t27255, uint32_t(1)); }); })) ? TX(1140) : ({ 0.0; undefined; })), TX(1726)})}; invoke(t27250, NM(1131), SITE(17469), t27251, uint32_t(3)); }); })}; invoke(t27244, NM(292), SITE(17470), t27245, uint32_t(2)); }); })});
if (truthy(({ const Value t27256 = S44_18361; ({ const Value t27257[] = {Value(0.6)}; invoke(t27256, NM(124), SITE(17471), t27257, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27258[] = {S44_18361, k_18364, ({ Value t27261 = get(T6_18362, NM(7), SITE(17472)); add(t27261, ({ const Value t27259 = S44_18361; ({ const Value t27260[] = {Value(1.7), Value(3.2)}; invoke(t27259, NM(126), SITE(17473), t27260, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_7495, undefined, t27258, uint32_t(4)); })});
}
}
} }
(void)({ q2_18366; undefined; });
(void)({ const double t27262 = 0.0; set(m3_18363, NM(723), Value(t27262), SITE(17474)); t27262; });
(void)({ const Value t27263 = TX(500); set(m3_18363, NM(361), t27263, SITE(17475)); t27263; });
(void)(co_await Each{({ const Value t27264 = m3_18363; ({ const Value t27265[] = {add(get(T6_18362, NM(7), SITE(17476)), Value(1.2)), Value(24.2), G.slow2_2145}; invoke(t27264, NM(1127), SITE(17477), t27265, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27266 = S44_18361; ({ const Value t27267[] = {({ const Value t27268 = m3_18363; ({ const Value t27269[] = {Value(1.0), G.slow2_2145}; invoke(t27268, NM(143), SITE(17478), t27269, uint32_t(2)); }); }), ({ const Value t27270 = k_18364; ({ const Value t27271[] = {Value(1.0), G.slow2_2145}; invoke(t27270, NM(143), SITE(17479), t27271, uint32_t(2)); }); })}; invoke(t27266, NM(292), SITE(17480), t27267, uint32_t(2)); }); })});
co_return undefined;
}
Value w1761(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1761(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67146
Value w1768(const Call& c) { (void)c;     Value q2_18385 = c[0]; 
return Value(!truthy(get(q2_18385, NM(1072), SITE(17566))));
}
// function 68894
Value w1844(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18635 = c[0]; 
return ({ const Value t28936 = a2_18635; ({ const Value t28937[] = {Value(0.0), G.slow3_2163}; invoke(t28936, NM(143), SITE(18543), t28937, uint32_t(2)); }); });
}
// function 72669
Value w1957(const Call& c) { Globals& G = *now_; (void)c;     Value p_19226 = c[0]; 
return ({ const Value t30812[] = {p_19226, Value(72.0)}; call(G.cells_2259, undefined, t30812, uint32_t(2)); });
}
// function 79117
Value w2090(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20560 = c.fn->held_()[0]; const Value c2_20539 = c.fn->held_()[1]; const Value m3_20550 = c.fn->held_()[2]; const Value PX_20543 = c.fn->held_()[3]; const Value z_20549 = c.fn->held_()[4]; const Value PY_20544 = c.fn->held_()[5]; const Value world_20545 = c.fn->held_()[6];  Value X_20729 = c[0]; Value t_20730 = c[1]; Value i_20731 = c[2]; 
double l_20732 = (0.25 + (0.9 * Jpow(num(({ const Value t33601[] = {sd_20560, Value(1052.0), i_20731}; call(G.hash_268, undefined, t33601, uint32_t(3)); })), 2.0))); double g_20733 = (num(({ const Value t33602[] = {sd_20560, Value(1053.0), i_20731}; call(G.hash_268, undefined, t33602, uint32_t(3)); })) - 0.5); const Value t33603 = listOf(f2083(X_20729, Value((num(t_20730) - 0.2)), PX_20543, z_20549, m3_20550, PY_20544, world_20545)); Value x_20734 = element(t33603, 0.0); Value y_20735 = element(t33603, 1.0);
(void)({ const Value t33604 = c2_20539; ({ const Value t33605[] = {x_20734, y_20735}; invoke(t33604, NM(326), SITE(21568), t33605, uint32_t(2)); }); });
(void)({ const Value t33606 = c2_20539; ({ const Value t33607[] = {add(x_20734, Value(((g_20733 * 0.9) * num(m3_20550)))), add(y_20735, Value(((l_20732 * 0.4) * num(m3_20550)))), add(x_20734, Value((((g_20733 * 0.6) * l_20732) * num(m3_20550)))), add(y_20735, Value((l_20732 * num(m3_20550))))}; invoke(t33606, NM(327), SITE(21569), t33607, uint32_t(4)); }); });
if (truthy(double(i32(num(i_20731)) & i32(1.0)))) {
{
(void)({ const Value t33608 = c2_20539; ({ const Value t33609[] = {add(x_20734, Value(((g_20733 * 0.5) * num(m3_20550)))), add(y_20735, Value(((l_20732 * 0.35) * num(m3_20550))))}; invoke(t33608, NM(326), SITE(21570), t33609, uint32_t(2)); }); });
(void)({ const Value t33610 = c2_20539; ({ const Value t33611[] = {add(x_20734, Value((((g_20733 * 0.5) - 0.22) * num(m3_20550)))), add(y_20735, Value(((l_20732 * 0.75) * num(m3_20550))))}; invoke(t33610, NM(276), SITE(21571), t33611, uint32_t(2)); }); });
}
}
return undefined;
}
// function 79993
Value w2166(const Call& c) { (void)c;   const Value loose3_21182 = c.fn->held_()[0]; const Value S44_21165 = c.fn->held_()[1];  Value q2_21259 = c[0]; 
return Value((less(get(q2_21259, NM(452), SITE(22191)), Value(0.3), 1) && !truthy(f2160(q2_21259, S44_21165))));
}
// function 80691
Value w2240(const Call& c) { Globals& G = *now_; (void)c;   const Value one11_21556 = c.fn->held_()[0]; const Value own__21554 = c.fn->held_()[1]; const Value sun9_21517 = c.fn->held_()[2]; const Value sun2_21516 = c.fn->held_()[3]; const Value L5_21525 = c.fn->held_()[4]; const Value az_21493 = c.fn->held_()[5]; const Value angle_21487 = c.fn->held_()[6]; const Value el2_21489 = c.fn->held_()[7]; const double fog_21505 = num(c.fn->held_()[8]); const Value deck4_21527 = c.fn->held_()[9]; const Value rain2_21495 = c.fn->held_()[10]; const double low9_21506 = num(c.fn->held_()[11]); const double cw_21559 = num(c.fn->held_()[12]); const Value mood_21534 = c.fn->held_()[13]; const Value half6_21490 = c.fn->held_()[14]; const double D11_21486 = num(c.fn->held_()[15]);  Value x_21740 = c[0]; Value ve_21741 = c[1]; Value lay5_21742 = c[2]; 
(void)f2225(x_21740, one11_21556, 0.0, own__21554, az_21493, angle_21487, D11_21486);
Value s2_21743 = f2226(0.0, ({ const Value t35371[] = {ve_21741, Value(0.5), Value(45.0)}; call(G.clamp4_264, undefined, t35371, uint32_t(3)); }), one11_21556); Value src_21744 = (truthy(lay5_21742) ? sun9_21517 : sun2_21516); Value F6_21745 = element(get(L5_21525, NM(1318), SITE(22542)), lay5_21742);
double da_21746 = ({ double t35373 = std::fabs((num(az_21493) - num(({ const Value t35372[] = {x_21740}; call(angle_21487, undefined, t35372, uint32_t(1)); })))); Jmod(t35373, G.TAU33_2556); });
if ((da_21746 > M_PI)) {
(void)(da_21746 = ({ double t35374 = G.TAU33_2556; (t35374 - da_21746); }));
}
double c2_21747 = (0.5 + (0.5 * std::cos(da_21746))); double k_21748 = (num(F6_21745) * (0.24 + ((0.76 * c2_21747) * c2_21747))); Value day_2_21749 = ({ const Value t35375[] = {el2_21489, Value(1.0), Value(12.0)}; call(G.ease_267, undefined, t35375, uint32_t(3)); }); Value a1_21750 = ({ const Value t35376[] = {element(src_21744, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp4_264, undefined, t35376, uint32_t(3)); }); Value b1_21751 = ({ const Value t35377[] = {element(src_21744, 2.0), Value(0.0), Value(0.11)}; call(G.clamp4_264, undefined, t35377, uint32_t(3)); }); double fl_21752 = (1.0 - fog_21505);
double dusk5_21753 = (1.0 - num(day_2_21749)); Value under13_21754 = listed({Value(({ Value t35382 = ({ Value t35381 = element(s2_21743, 0.0); add(t35381, Value(((({ double t35380 = ({ double t35378 = (0.045 * num(day_2_21749)); (t35378 * (1.0 - (0.9 * num(deck4_21527)))); }); (t35380 - (((0.055 * dusk5_21753) * (1.0 - k_21748)) * num(({ const Value t35379[] = {el2_21489, Value((-7.0)), Value((-2.0))}; call(G.ease_267, undefined, t35379, uint32_t(3)); })))); }) + (0.075 * k_21748)) * fl_21752))); }); (num(t35382) - (0.05 * num(rain2_21495))); })), ({ const Value t35383[] = {Value((num(element(s2_21743, 1.0)) * 0.5)), Value((num(a1_21750) * 0.6)), Value(((0.72 * k_21748) * fl_21752))}; call(G.mix3_265, undefined, t35383, uint32_t(3)); }), ({ const Value t35384[] = {Value(((num(element(s2_21743, 2.0)) * 0.5) - 0.004)), Value((num(b1_21751) * 0.56)), Value(((0.7 * k_21748) * fl_21752))}; call(G.mix3_265, undefined, t35384, uint32_t(3)); })}); Value rim4_21755 = listed({({ Value t35387 = element(s2_21743, 0.0); add(t35387, Value((({ double t35386 = (({ double t35385 = (0.115 * num(day_2_21749)); (t35385 * (1.0 - (0.55 * num(deck4_21527)))); }) + (0.135 * k_21748)); (t35386 + (0.02 * num(get(L5_21525, NM(606), SITE(22543))))); }) * fl_21752))); }), ({ const Value t35388[] = {Value((num(element(s2_21743, 1.0)) * 0.4)), Value((num(a1_21750) * 0.7)), Value((((0.82 * k_21748) * fl_21752) + (((0.25 * num(day_2_21749)) * low9_21506) * fl_21752)))}; call(G.mix3_265, undefined, t35388, uint32_t(3)); }), ({ const Value t35389[] = {Value((num(element(s2_21743, 2.0)) * 0.35)), Value((num(b1_21751) * 0.76)), Value((((0.82 * k_21748) * fl_21752) + (((0.25 * num(day_2_21749)) * low9_21506) * fl_21752)))}; call(G.mix3_265, undefined, t35389, uint32_t(3)); })});
if ((cw_21559 < 0.01)) {
return listed({({ Arr* t35390 = array(1); spread(t35390, under13_21754); const Value t35390r = call(G.rgb7_2566, undefined, t35390->a, uint32_t(t35390->n)); keep(t35390); t35390r; }), ({ Arr* t35391 = array(1); spread(t35391, rim4_21755); const Value t35391r = call(G.rgb7_2566, undefined, t35391->a, uint32_t(t35391->n)); keep(t35391); t35391r; })});
}
double hu_21756 = (({ Value t35396 = ({ Value t35394 = ({ const Value t35392[] = {Value(4.0), Value((truthy(lay5_21742) ? 54.0 : 62.0)), ({ const Value t35393[] = {el2_21489, Value((truthy(lay5_21742) ? (-5.0) : (-3.0))), Value((truthy(lay5_21742) ? 3.0 : 4.0))}; call(G.ease_267, undefined, t35393, uint32_t(3)); })}; call(G.mix3_265, undefined, t35392, uint32_t(3)); }); add(t35394, Value((8.0 * num(mood_21534)))); }); (num(t35396) - (12.0 * num(({ const Value t35395[] = {Value((-num(half6_21490))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t35395, uint32_t(3)); })))); }) * D11_21486); double C7_21757 = ((0.05 + (0.088 * k_21748)) * (truthy(lay5_21742) ? 0.82 : 1.0)); double g_21758 = (cw_21559 * num(({ const Value t35397[] = {Value(k_21748), Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t35397, uint32_t(3)); }))); double l0_21759 = ((Jmax(num(element(s2_21743, 0.0)), 0.3) - 0.13) + (0.05 * k_21748)); Value l1_21760 = ({ const Value t35398[] = {element(s2_21743, 0.0), Value(Jmin(0.82, ({ Value t35400 = add(element(s2_21743, 0.0), Value(0.2)); Jmax(num(t35400), (0.6 + (0.1 * num(({ const Value t35399[] = {el2_21489, Value((-3.0)), Value(3.0)}; call(G.ease_267, undefined, t35399, uint32_t(3)); }))))); }))), Value(k_21748)}; call(G.mix3_265, undefined, t35398, uint32_t(3)); });
return listed({({ const Value t35401[] = {({ const Value t35402[] = {element(under13_21754, 0.0), Value(l0_21759), Value(g_21758)}; call(G.mix3_265, undefined, t35402, uint32_t(3)); }), ({ const Value t35403[] = {element(under13_21754, 1.0), Value(((num(element(s2_21743, 1.0)) * 0.5) + 0.012)), Value(g_21758)}; call(G.mix3_265, undefined, t35403, uint32_t(3)); }), ({ const Value t35404[] = {element(under13_21754, 2.0), Value(((num(element(s2_21743, 2.0)) * 0.35) - 0.022)), Value(g_21758)}; call(G.mix3_265, undefined, t35404, uint32_t(3)); })}; call(G.rgb7_2566, undefined, t35401, uint32_t(3)); }), ({ const Value t35405[] = {({ const Value t35406[] = {element(rim4_21755, 0.0), l1_21760, Value(g_21758)}; call(G.mix3_265, undefined, t35406, uint32_t(3)); }), ({ const Value t35407[] = {element(rim4_21755, 1.0), Value((C7_21757 * std::cos(hu_21756))), Value(g_21758)}; call(G.mix3_265, undefined, t35407, uint32_t(3)); }), ({ const Value t35408[] = {element(rim4_21755, 2.0), Value((C7_21757 * std::sin(hu_21756))), Value(g_21758)}; call(G.mix3_265, undefined, t35408, uint32_t(3)); })}; call(G.rgb7_2566, undefined, t35405, uint32_t(3)); })});
}
// w 80759
Value f2245(double x_21782, double n3_21783) { 
double i_21784 = Jmin((n3_21783 - 2.0), std::floor(x_21782)); double t_21785 = (x_21782 - i_21784); double u_21786 = (1.0 - t_21785);
return listed({Value(i_21784), Value(((((-0.5) * t_21785) * u_21786) * u_21786)), Value((1.0 + ((t_21785 * t_21785) * ((1.5 * t_21785) - 2.5)))), Value((1.0 + ((u_21786 * u_21786) * ((1.5 * u_21786) - 2.5)))), Value(((((-0.5) * u_21786) * t_21785) * t_21785))});
}
// p 83187
Value f2320(double d_22796, Value z_22797, Value H7_22798, Box* PX_22055, Value X_22790, Box* PY_22056, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Box* yh_22052, Box* H0_22049) { 
return listed({f2571(add(X_22790, Value(d_22796)), z_22797, carX_22050, s2_22042, f3_22040, dz_22032), Value(f2572(H7_22798, z_22797, yh_22052, H0_22049, f3_22040, dz_22032))});
}
// put7 84782
Value f2442(Value n3_23724, Value x2_23725, Value y2_23726, Value col_23727, Value o_23728, Box* c2_22019, double m3_23705, Value ink2_23708, Value fill_23709, Box* tone3_22120, Value z_23702, Box* L5_22077, Box* ground8_22113, Box* airy2_22118, Value st6_22022, Box* here3_22047) { if (missing(o_23728)) o_23728 = Value(object()); 
return ({ Value t40857 = c2_22019->v; f902(t40857, n3_23724, x2_23725, y2_23726, Value(m3_23705), ({ Obj* t40856 = object(4); t40856->put(NM(49), ink2_23708); t40856->put(NM(204), f2440(col_23727, undefined, tone3_22120, z_23702, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047)); t40856->put(NM(4), Value(1.0)); copyInto(t40856, o_23728); Value{t40856}; })); });
}
Value w2442(const Call& c) { (void)c; Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_23705 = num(c.fn->held_()[1]); const Value ink2_23708 = c.fn->held_()[2]; const Value fill_23709 = c.fn->held_()[3]; Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_23702 = c.fn->held_()[5]; Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st6_22022 = c.fn->held_()[9]; Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2442(c[0], c[1], c[2], c[3], c[4], c2_22019, m3_23705, ink2_23708, fill_23709, tone3_22120, z_23702, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047)); }
// function 85329
Value w2470(const Call& c) { (void)c;   const double X_23950 = num(c.fn->held_()[0]);  Value b_23952 = c[0]; 
return Value(((X_23950 > (num(get(b_23952, NM(103), SITE(26162))) - 2.0)) && less(Value(X_23950), add(get(b_23952, NM(101), SITE(26163)), Value(2.0)), 0)));
}
// w2 85438
double f2486(Value X_24023, Value q2_24018) { Globals& G = *now_; 
return ({ Value t41482 = get(G.BAY_1969, NM(62), SITE(26254)); (num(t41482) * ({ Value t41481 = ({ const Value t41477[] = {X_24023, get(q2_24018, NM(60), SITE(26255)), ({ Value t41478 = get(q2_24018, NM(60), SITE(26256)); add(t41478, get(G.BAY_1969, NM(617), SITE(26257))); })}; call(G.ease_267, undefined, t41477, uint32_t(3)); }); Jmin(num(t41481), (1.0 - num(({ const Value t41479[] = {X_24023, Value(({ Value t41480 = get(q2_24018, NM(129), SITE(26258)); (num(t41480) - num(get(G.BAY_1969, NM(617), SITE(26259)))); })), get(q2_24018, NM(129), SITE(26260))}; call(G.ease_267, undefined, t41479, uint32_t(3)); })))); })); });
}
// laneTxt 85738
Value f2512(Value t_24200, Value x_24201, Value y_24202, Value col_24203, Value size2_24204, Value w2_24205, Box* c2_22019) { Globals& G = *now_; 
(void)({ Value t41922 = c2_22019->v; ({ const Value t41921 = ({ const Value t41920[] = {size2_24204, w2_24205}; call(G.F_31, undefined, t41920, uint32_t(2)); }); set(t41922, NM(26), t41921, SITE(26495)); t41921; }); });
(void)({ const Value t41923 = TX(11); set(c2_22019->v, NM(31), t41923, SITE(26496)); t41923; });
(void)({ const Value t41924 = col_24203; set(c2_22019->v, NM(27), t41924, SITE(26497)); t41924; });
(void)({ const Value t41925 = c2_22019->v; ({ const Value t41926[] = {t_24200, x_24201, y_24202}; invoke(t41925, NM(33), SITE(26498), t41926, uint32_t(3)); }); });
(void)({ const Value t41927 = TX(13); set(c2_22019->v, NM(31), t41927, SITE(26499)); t41927; });
return undefined;
}
Value w2512(const Call& c) { (void)c; Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2512(c[0], c[1], c[2], c[3], c[4], c[5], c2_22019)); }
// function 86033
Value w2537(const Call& c) { (void)c;     Value v2_24375 = c[0]; 
return Value(double(i32(num(v2_24375)) | i32(0.0)));
}
// function 86508
Value w2695(const Call& c) { (void)c;   const double y_25133 = num(c.fn->held_()[0]); const double up6_25143 = num(c.fn->held_()[1]); const Value a2_25165 = c.fn->held_()[2];  Value b_25166 = c[0]; 
return add(Value((y_25133 + (up6_25143 * num(a2_25165)))), b_25166);
}
// ok2 90103
bool f2785(double X_25711, Value K2_25671) { 
return less(({ const Value t44860 = get(K2_25671, NM(500), SITE(28479)); ({ const Value t44861[] = {Value(X_25711), Value(function(w2786, "", 1, {}, 2))}; invoke(t44860, NM(267), SITE(28480), t44861, uint32_t(2)); }); }), Value(0.5), 1);
}
// roof6 91832
Value f2855(Value q2_26238, Value K2_26219, Value css12_26225, Value mixc18_26226, Value o_26223, Value L5_26227) { 
return (less(get(K2_26219, NM(613), SITE(29081)), Value(0.3), 1) ? f2854(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_26225, mixc18_26226, K2_26219, o_26223, L5_26227) : ({ const Value t45883[] = {({ const Value t45884[] = {({ const Value t45885 = K2_26219; ({ const Value t45886[] = {get(o_26223, NM(493), SITE(29076)), ({ const Value t45887 = L5_26227; ({ const Value t45888[] = {q2_26238}; invoke(t45887, NM(651), SITE(29077), t45888, uint32_t(1)); }); })}; invoke(t45885, NM(372), SITE(29078), t45886, uint32_t(2)); }); }), get(L5_26227, NM(104), SITE(29079)), Value((0.5 * (1.0 - num(get(L5_26227, NM(576), SITE(29080))))))}; call(mixc18_26226, undefined, t45884, uint32_t(3)); })}; call(css12_26225, undefined, t45883, uint32_t(1)); }));
}
// function 92243
Value w2898(const Call& c) { (void)c;     Value v_26462 = c[0]; 
return Value((num(v_26462) * 0.8));
}
// skyrow 96937
Value f2945(Value K2_26841, Value zr_26842) { Globals& G = *now_; 
if (!truthy(({ const Value t47274 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t47275[] = {zr_26842}; invoke(t47274, NM(443), SITE(29855), t47275, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_26843 = ({ const Value t47277 = get(({ Value t47276 = get(K2_26841, NM(646), SITE(29856)); element(t47276, get(K2_26841, NM(647), SITE(29857))); }), NM(1657), SITE(29858)); truthy(t47277) ? t47277 : Value(0.0); }); Value B14_26844 = ({ const Value t47279 = get(({ Value t47278 = get(K2_26841, NM(646), SITE(29859)); element(t47278, get(K2_26841, NM(649), SITE(29860))); }), NM(1657), SITE(29861)); truthy(t47279) ? t47279 : Value(0.0); });
if ((!truthy(A3_26843) && !truthy(B14_26844))) {
return undefined;
}
Value sd_26845 = get(get(K2_26841, NM(500), SITE(29862)), NM(492), SITE(29863)); Value L5_26846 = get(K2_26841, NM(207), SITE(29864)); Value set8_26847 = element(made(SHAPE(516), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_26842); const Value t47280 = listOf(set8_26847); Value z_26848 = element(t47280, 0.0); Value G22_26849 = element(t47280, 1.0); Value lo_26850 = element(t47280, 2.0); Value hi_26851 = element(t47280, 3.0); double m3_26853 = ({ Value t47281 = get(K2_26841, NM(116), SITE(29865)); (num(t47281) / num(add(z_26848, get(K2_26841, NM(587), SITE(29866))))); }); Value xl_26854 = ({ const Value t47282 = K2_26841; ({ const Value t47283[] = {get(K2_26841, NM(103), SITE(29867)), z_26848}; invoke(t47282, NM(592), SITE(29868), t47283, uint32_t(2)); }); }); double a2_26855 = (std::floor((({ Value t47284 = get(K2_26841, NM(103), SITE(29869)); (num(t47284) - ((num(xl_26854) - num(get(get(K2_26841, NM(476), SITE(29870)), NM(7), SITE(29871)))) / m3_26853)); }) / num(G22_26849))) - 1.0); double b_26856 = (std::ceil((num(({ Value t47285 = get(K2_26841, NM(103), SITE(29872)); add(t47285, Value(((num(get(K2_26841, NM(595), SITE(29873))) - num(xl_26854)) / m3_26853))); })) / num(G22_26849))) + 1.0);
double mid6_26857 = 0.0;
{ Box* g_26864 = box(Value(a2_26855));
for (bool t47286 = false;; t47286 = true) { if (t47286) { g_26864 = box(g_26864->v); (g_26864->v = Value((num(g_26864->v) + 1.0)));
 } if (!less(g_26864->v, Value(b_26856), 2)) break;
{
Value r4_26865 = Value(function(w2947, "r4", 1, {sd_26845, zr_26842, Value(reinterpret_cast<uint64_t>(g_26864), 0)}, 2)); double X_26866 = (num(({ Value t47287 = g_26864->v; add(t47287, Value((0.3 * num(f2947(Value(1.0), sd_26845, zr_26842, g_26864))))); })) * num(G22_26849)); double W9_26867 = (num(G22_26849) * (0.42 + (0.4 * num(f2947(Value(2.0), sd_26845, zr_26842, g_26864))))); Value crowd6_26868 = (less(zr_26842, Value(1000.0), 0) ? Value(0.5) : ({ const Value t47288[] = {({ const Value t47289[] = {sd_26845, Value(1921.0), Value((X_26866 / (num(z_26848) * 1.6)))}; call(G.noise_269, undefined, t47289, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_267, undefined, t47288, uint32_t(3)); }));
if (((f2946(X_26866, K2_26841, zr_26842) < 0.6) || ({ Value t47290 = f2947(Value(0.0), sd_26845, zr_26842, g_26864); less(t47290, Value((0.35 + (0.6 * num(crowd6_26868)))), 1); }))) {
continue;
}
double H7_26869 = ({ Value t47292 = ({ const Value t47291[] = {lo_26850, hi_26851, Value(Jpow(num(f2947(Value(3.0), sd_26845, zr_26842, g_26864)), 1.5))}; call(G.mix3_265, undefined, t47291, uint32_t(3)); }); (num(t47292) * (0.55 + (0.45 * num(crowd6_26868)))); }); Value x_26870 = ({ const Value t47293 = K2_26841; ({ const Value t47294[] = {Value(X_26866), z_26848}; invoke(t47293, NM(592), SITE(29874), t47294, uint32_t(2)); }); }); Value y_26871 = add(({ const Value t47295 = K2_26841; ({ const Value t47296[] = {({ const Value t47297 = get(K2_26841, NM(104), SITE(29875)); ({ const Value t47298[] = {Value((X_26866 + (W9_26867 / 2.0))), z_26848}; invoke(t47297, NM(81), SITE(29876), t47298, uint32_t(2)); }); }), z_26848}; invoke(t47295, NM(593), SITE(29877), t47296, uint32_t(2)); }); }), Value(2.0));
(mid6_26857 = (mid6_26857 + 1.0));
if ((less(x_26870, add(get(K2_26841, NM(595), SITE(29878)), Value(20.0)), 1) || ({ Value t47299 = add(x_26870, Value((W9_26867 * m3_26853))); less(t47299, Value((num(get(get(K2_26841, NM(476), SITE(29879)), NM(7), SITE(29880))) - 20.0)), 0); }))) {
continue;
}
Value mk_26872 = Value(function(w2948, "mk", 1, {x_26870, y_26871, Value(m3_26853), z_26848, L5_26846, zr_26842, r4_26865}, 2));
if (less(zr_26842, Value(480.0), 2)) {
{
(void)({ const Value t47300 = K2_26841; ({ const Value t47301[] = {glue({TX(2161), zr_26842, TX(115), g_26864->v}), x_26870, y_26871, Value(m3_26853), listed({Value((-2.0)), Value((H7_26869 + 6.0)), Value((W9_26867 + 3.0)), Value(31.0)}), Value(function(w2949, "", 2, {Value(W9_26867), Value(H7_26869), r4_26865, Value(reinterpret_cast<uint64_t>(g_26864), 0), zr_26842, sd_26845}, 2)), mk_26872}; invoke(t47300, NM(400), SITE(29881), t47301, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t47302 = K2_26841; ({ const Value t47303[] = {glue({TX(2161), zr_26842, TX(115), g_26864->v}), x_26870, y_26871, Value(m3_26853), listed({Value(((-3.0) / m3_26853)), Value((H7_26869 + (3.0 / m3_26853))), Value((W9_26867 + (3.0 / m3_26853))), Value(10.0)}), Value(function(w2950, "", 2, {r4_26865, Value(H7_26869), Value(W9_26867), L5_26846, Value(reinterpret_cast<uint64_t>(g_26864), 0), Value(m3_26853), sd_26845, zr_26842}, 2)), mk_26872}; invoke(t47302, NM(400), SITE(29882), t47303, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t47306 = ({ const Value t47305 = ({ const double t47304 = mid6_26857; !truthy(t47304) ? Value(t47304) : Value(less(get(L5_26846, NM(65), SITE(29883)), Value(0.05), 1)); }); !truthy(t47305) ? t47305 : Value(less(zr_26842, Value(900.0), 3)); }); !truthy(t47306) ? t47306 : Value(!truthy(get(K2_26841, NM(660), SITE(29884)))); }))) {
{
Value y_26891 = ({ const Value t47307 = K2_26841; ({ const Value t47308[] = {({ const Value t47309 = get(K2_26841, NM(104), SITE(29885)); ({ const Value t47310[] = {get(K2_26841, NM(103), SITE(29886)), z_26848}; invoke(t47309, NM(81), SITE(29887), t47310, uint32_t(2)); }); }), z_26848}; invoke(t47307, NM(593), SITE(29888), t47308, uint32_t(2)); }); }); double al_26892 = ({ double t47312 = ({ Value t47311 = get(L5_26846, NM(65), SITE(29889)); (num(t47311) * Jmin(1.0, (mid6_26857 / 6.0))); }); (t47312 * (less(zr_26842, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_26893 = get(K2_26841, NM(186), SITE(29890)); Value g_26894 = ({ const Value t47313 = c2_26893; ({ const Value t47314[] = {Value(0.0), Value((num(y_26891) - 90.0)), Value(0.0), add(y_26891, Value(6.0))}; invoke(t47313, NM(301), SITE(29891), t47314, uint32_t(4)); }); });
(void)({ const Value t47315 = g_26894; ({ const Value t47316[] = {Value(0.0), ({ const Value t47317 = K2_26841; ({ const Value t47318[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t47317, NM(555), SITE(29892), t47318, uint32_t(2)); }); })}; invoke(t47315, NM(45), SITE(29893), t47316, uint32_t(2)); }); });
(void)({ const Value t47319 = g_26894; ({ const Value t47320[] = {Value(1.0), ({ const Value t47321 = K2_26841; ({ const Value t47322[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_26892)}; invoke(t47321, NM(555), SITE(29894), t47322, uint32_t(2)); }); })}; invoke(t47319, NM(45), SITE(29895), t47320, uint32_t(2)); }); });
(void)({ const Value t47323 = g_26894; set(c2_26893, NM(27), t47323, SITE(29896)); t47323; });
(void)({ const Value t47324 = c2_26893; ({ const Value t47325[] = {get(get(K2_26841, NM(476), SITE(29897)), NM(7), SITE(29898)), Value((num(y_26891) - 90.0)), Value(({ Value t47326 = get(K2_26841, NM(595), SITE(29899)); (num(t47326) - num(get(get(K2_26841, NM(476), SITE(29900)), NM(7), SITE(29901)))); })), Value(96.0)}; invoke(t47324, NM(46), SITE(29902), t47325, uint32_t(4)); }); });
}
}
return undefined;
}
// foot8 96965
Value f2951(Value K4_26883, Value P16_26884, Value q3_26885, double H7_26869, double W9_26867) { Globals& G = *now_; 
return ({ const Value t47363[] = {K4_26883, P16_26884, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H7_26869 * 0.7))}), listed({Value(W9_26867), Value((H7_26869 * 0.7))}), listed({Value(W9_26867), Value(0.0)})}), q3_26885, Value(0.5)}; call(G.LIT5_2916, undefined, t47363, uint32_t(5)); });
}
// front 97755
Value w2978(const Call& c) { (void)c;   const double x_26999 = num(c.fn->held_()[0]); const double r4_27000 = num(c.fn->held_()[1]); const Value s2_27001 = c.fn->held_()[2]; const Value P15_26997 = c.fn->held_()[3]; const Value wood5_27002 = c.fn->held_()[4];   
return f2976((-0.7), 9.0, x_26999, r4_27000, s2_27001, P15_26997, wood5_27002);
}
// wall2 101318
Value f3107(Value K2_28032, Value z_28033, Value i0_28034, Value N8_28035, Value x02_28036, Value dx_28037, Value SP_28038, Value Y_28039) { Globals& G = *now_; 
const Value t49751 = K2_28032; needObject(t49751); Value c2_28040 = get(t49751, NM(186), SITE(31376)); Value L5_28041 = get(t49751, NM(207), SITE(31377)); Value css12_28042 = get(t49751, NM(555), SITE(31378)); Value mixc18_28043 = get(t49751, NM(556), SITE(31379)); Value tone3_28044 = get(t49751, NM(372), SITE(31380)); Value world_28045 = get(t49751, NM(500), SITE(31381)); Value sd_28046 = add(get(world_28045, NM(492), SITE(31382)), z_28033); double m3_28047 = ({ Value t49752 = get(K2_28032, NM(116), SITE(31383)); (num(t49752) / num(add(z_28033, get(K2_28032, NM(587), SITE(31384))))); }); bool deepRow_28048 = less(z_28033, Value(100.0), 1); double G22_28049 = (deepRow_28048 ? 7.5 : (less(z_28033, Value(80.0), 1) ? 4.6 : 2.3)); Value tall2_28050 = (deepRow_28048 ? listed({Value(9.0), Value(8.5)}) : (less(z_28033, Value(80.0), 1) ? listed({Value(2.0), Value(3.4)}) : listed({Value(0.7), Value(2.8)}))); Value l_28051 = Value(array()); Value share9_28052 = ({ const Value t49754 = get(K2_28032, NM(104), SITE(31387)); Value t49753 = get(t49754, NM(1681), SITE(31385)); if (!truthy(t49753)) { t49753 = construct(global(NM(679), SITE(31388)), nullptr, uint32_t(0)); set(t49754, NM(1681), t49753, SITE(31386)); } t49753; }); Value block8_28053 = ({ const Value t49757 = ({ const Value t49755 = get(K2_28032, NM(450), SITE(31389)); ({ const Value t49756[] = {Value(function(w3108, "", 1, {z_28033}, 2))}; invoke(t49755, NM(70), SITE(31390), t49756, uint32_t(1)); }); }); ({ const Value t49758[] = {Value(function(w3109, "", 1, {}, 2))}; invoke(t49757, NM(16), SITE(31391), t49758, uint32_t(1)); }); });
{ double k_28062 = (std::floor(((num(i0_28034) * num(dx_28037)) / G22_28049)) - 1.0);
for (; ({ double t49760 = k_28062; (t49760 <= (std::ceil(((num(add(i0_28034, N8_28035)) * num(dx_28037)) / G22_28049)) + 1.0)); }); (k_28062 = (k_28062 + 1.0))) {
{
double X_28063 = (k_28062 * G22_28049); Value key7_28064 = add(add(Value(k_28062), TX(115)), z_28033);
Value h4_28065 = ({ const Value t49761 = share9_28052; ({ const Value t49762[] = {key7_28064}; invoke(t49761, NM(75), SITE(31392), t49762, uint32_t(1)); }); });
if (({ Value t49763 = h4_28065; equal(t49763, ({ 0.0; undefined; })); })) {
{
Value a2_28066 = ({ const Value t49764 = world_28045; ({ const Value t49765[] = {Value(X_28063), Value(function(w3110, "", 1, {}, 2))}; invoke(t49764, NM(267), SITE(31393), t49765, uint32_t(2)); }); }); double g2_28067 = ({ double t49768 = (num(({ const Value t49766[] = {sd_28046, Value(1940.0), Value((X_28063 / 150.0))}; call(G.noise_269, undefined, t49766, uint32_t(3)); })) * 0.9); (t49768 + (num(({ const Value t49767[] = {sd_28046, Value(1941.0), Value((X_28063 / 47.0))}; call(G.noise_269, undefined, t49767, uint32_t(3)); })) * 0.4)); });
(void)(h4_28065 = Value((less(a2_28066, Value(0.05), 0) ? 0.0 : ({ double t49782 = ({ double t49778 = ({ Value t49773 = ({ const Value t49769[] = {Value(g2_28067), Value((0.62 - (1.25 * num(a2_28066)))), Value((0.95 - (1.25 * num(a2_28066))))}; call(G.ease_267, undefined, t49769, uint32_t(3)); }); (num(t49773) * num(({ const Value t49770[] = {({ const Value t49771 = get(K2_28032, NM(104), SITE(31394)); ({ const Value t49772[] = {Value(X_28063), z_28033}; invoke(t49771, NM(137), SITE(31395), t49772, uint32_t(2)); }); })}; call(G.clamp4_264, undefined, t49770, uint32_t(1)); }))); }); (t49778 * ((less(({ const Value t49774 = get(K2_28032, NM(104), SITE(31396)); ({ const Value t49775[] = {Value(X_28063), z_28033}; invoke(t49774, NM(599), SITE(31397), t49775, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t49776 = get(K2_28032, NM(104), SITE(31398)); ({ const Value t49777[] = {Value(X_28063), z_28033}; invoke(t49776, NM(81), SITE(31399), t49777, uint32_t(2)); }); }), Value(0.6), 0)) ? 0.0 : 1.0)); }); (t49782 * num(({ Value t49781 = element(tall2_28050, 0.0); add(t49781, Value(({ Value t49780 = element(tall2_28050, 1.0); (num(t49780) * num(({ const Value t49779[] = {sd_28046, Value(1942.0), Value(k_28062)}; call(G.hash_268, undefined, t49779, uint32_t(3)); }))); }))); }))); }))));
if (less(get(share9_28052, NM(111), SITE(31400)), Value(4000.0), 1)) {
(void)({ const Value t49783 = share9_28052; invoke(t49783, NM(530), SITE(31401), nullptr, uint32_t(0)); });
}
(void)({ const Value t49784 = share9_28052; ({ const Value t49785[] = {key7_28064, h4_28065}; invoke(t49784, NM(76), SITE(31402), t49785, uint32_t(2)); }); });
}
}
for (Walk t49786(block8_28053); t49786.next();) { const Value t49787 = listOf(t49786.now()); Value p_28069 = element(t49787, 0.0); Value q2_28070 = element(t49787, 1.0);
{
double e_28071 = ({ double t49788 = (num(p_28069) - X_28063); Jmax(t49788, (X_28063 - num(q2_28070))); });
if ((e_28071 < 26.0)) {
(void)(h4_28065 = Value(({ Value t49790 = h4_28065; (num(t49790) * num(({ const Value t49789[] = {Value((e_28071 / 26.0))}; call(G.clamp4_264, undefined, t49789, uint32_t(1)); }))); })));
}
}
}
(void)({ const Value t49791 = l_28051; ({ const Value t49792[] = {listed({({ const Value t49793 = K2_28032; ({ const Value t49794[] = {Value(X_28063), z_28033}; invoke(t49793, NM(592), SITE(31403), t49794, uint32_t(2)); }); }), element(Y_28039, ({ const Value t49795[] = {Value((Jround((X_28063 / num(dx_28037))) - num(i0_28034))), Value(0.0), Value((num(N8_28035) - 1.0))}; call(G.clamp4_264, undefined, t49795, uint32_t(3)); })), h4_28065, Value(k_28062)})}; invoke(t49791, NM(2), SITE(31404), t49792, uint32_t(1)); }); });
}
} }
if (!truthy(({ const Value t49796 = l_28051; ({ const Value t49797[] = {Value(function(w3111, "", 1, {tall2_28050}, 2))}; invoke(t49796, NM(73), SITE(31405), t49797, uint32_t(1)); }); }))) {
return undefined;
}
double W9_28054 = (G22_28049 * m3_28047); Value leaf4_28055 = ({ const Value t49798[] = {({ const Value t49799[] = {z_28033, ({ const Value t49800 = L5_28041; ({ const Value t49801[] = {(deepRow_28048 ? listed({Value(69.0), Value(85.0), Value(53.0)}) : (less(z_28033, Value(80.0), 1) ? listed({Value(81.0), Value(98.0), Value(59.0)}) : listed({Value(98.0), Value(118.0), Value(70.0)})))}; invoke(t49800, NM(193), SITE(31406), t49801, uint32_t(1)); }); })}; call(tone3_28044, undefined, t49799, uint32_t(2)); }), get(L5_28041, NM(104), SITE(31407)), Value((0.12 + (0.4 * (1.0 - num(get(L5_28041, NM(576), SITE(31408)))))))}; call(mixc18_28043, undefined, t49798, uint32_t(3)); }); Value deep4_28056 = ({ const Value t49802[] = {leaf4_28055, ({ const Value t49803[] = {get(L5_28041, NM(104), SITE(31409)), G.BLACK12_3166, Value(0.3)}; call(mixc18_28043, undefined, t49803, uint32_t(3)); }), Value(0.48)}; call(mixc18_28043, undefined, t49802, uint32_t(3)); }); double ys_28057 = num(({ const Value t49804 = global(NM(14), SITE(31410)); ({ Arr* t49805 = array(1); spread(t49805, ({ const Value t49806 = l_28051; ({ const Value t49807[] = {Value(function(w3112, "", 1, {Value(m3_28047)}, 2))}; invoke(t49806, NM(16), SITE(31411), t49807, uint32_t(1)); }); })); const Value t49805r = invoke(t49804, NM(134), SITE(31412), t49805->a, uint32_t(t49805->n)); keep(t49805); t49805r; }); })); Value g_28058 = ({ const Value t49808 = c2_28040; ({ const Value t49809[] = {Value(0.0), Value(ys_28057), Value(0.0), ({ const Value t49810 = global(NM(14), SITE(31413)); ({ Arr* t49811 = array(1); spread(t49811, ({ const Value t49812 = l_28051; ({ const Value t49813[] = {Value(function(w3113, "", 1, {}, 2))}; invoke(t49812, NM(16), SITE(31414), t49813, uint32_t(1)); }); })); const Value t49811r = invoke(t49810, NM(130), SITE(31415), t49811->a, uint32_t(t49811->n)); keep(t49811); t49811r; }); })}; invoke(t49808, NM(301), SITE(31416), t49809, uint32_t(4)); }); });
(void)({ const Value t49814 = g_28058; ({ const Value t49815[] = {Value(0.0), ({ const Value t49816[] = {leaf4_28055}; call(css12_28042, undefined, t49816, uint32_t(1)); })}; invoke(t49814, NM(45), SITE(31417), t49815, uint32_t(2)); }); });
(void)({ const Value t49817 = g_28058; ({ const Value t49818[] = {Value(0.45), ({ const Value t49819[] = {({ const Value t49820[] = {leaf4_28055, deep4_28056, Value(0.4)}; call(mixc18_28043, undefined, t49820, uint32_t(3)); })}; call(css12_28042, undefined, t49819, uint32_t(1)); })}; invoke(t49817, NM(45), SITE(31418), t49818, uint32_t(2)); }); });
(void)({ const Value t49821 = g_28058; ({ const Value t49822[] = {Value(1.0), ({ const Value t49823[] = {deep4_28056}; call(css12_28042, undefined, t49823, uint32_t(1)); })}; invoke(t49821, NM(45), SITE(31419), t49822, uint32_t(2)); }); });

(void)({ const Value t49824 = c2_28040; invoke(t49824, NM(119), SITE(31420), nullptr, uint32_t(0)); });
for (Walk t49825(l_28051); t49825.next();) { const Value t49826 = listOf(t49825.now()); Value x_28076 = element(t49826, 0.0); Value y_28077 = element(t49826, 1.0); Value h4_28078 = element(t49826, 2.0); Value k_28079 = element(t49826, 3.0);
{
if (((less(h4_28078, Value((num(element(tall2_28050, 0.0)) * 0.5)), 0) || less(x_28076, Value((num(get(get(K2_28032, NM(476), SITE(31421)), NM(7), SITE(31422))) - (W9_28054 * 2.0))), 0)) || less(x_28076, add(get(K2_28032, NM(595), SITE(31423)), Value((W9_28054 * 2.0))), 1))) {
continue;
}
double b_28081 = (num(h4_28078) * m3_28047);
(void)({ const Value t49827 = c2_28040; ({ const Value t49828[] = {Value((num(x_28076) - (W9_28054 * 0.75))), add(y_28077, Value(2.0))}; invoke(t49827, NM(326), SITE(31424), t49828, uint32_t(2)); }); });
(void)({ const Value t49829 = c2_28040; ({ const Value t49830[] = {Value((num(x_28076) - (W9_28054 * 0.5))), Value((num(y_28077) - (b_28081 * 0.6)))}; invoke(t49829, NM(276), SITE(31425), t49830, uint32_t(2)); }); });
(void)({ const Value t49831 = c2_28040; ({ const Value t49832[] = {add(x_28076, Value((W9_28054 * 0.5))), Value((num(y_28077) - (b_28081 * 0.6)))}; invoke(t49831, NM(276), SITE(31426), t49832, uint32_t(2)); }); });
(void)({ const Value t49833 = c2_28040; ({ const Value t49834[] = {add(x_28076, Value((W9_28054 * 0.75))), add(y_28077, Value(2.0))}; invoke(t49833, NM(276), SITE(31427), t49834, uint32_t(2)); }); });
(void)({ const Value t49835 = c2_28040; invoke(t49835, NM(277), SITE(31428), nullptr, uint32_t(0)); });
{ double e_28083 = 0.0;
for (; (e_28083 < 3.0); (e_28083 = (e_28083 + 1.0))) {
{
double w_28084 = (W9_28054 * (0.42 + (0.4 * num(f3115(e_28083, sd_28046, k_28079))))); double v_28085 = (b_28081 * (0.16 + (0.12 * num(f3115((e_28083 + 3.0), sd_28046, k_28079))))); Value X_28086 = ({ Value t49837 = add(x_28076, Value((((e_28083 - 1.0) * W9_28054) * 0.42))); add(t49837, Value((((num(f3115((e_28083 + 6.0), sd_28046, k_28079)) - 0.5) * W9_28054) * 0.3))); }); double T6_28087 = (num(y_28077) - (b_28081 * ((e_28083 == 1.0) ? 0.84 : (0.6 + (0.14 * num(f3115((e_28083 + 9.0), sd_28046, k_28079)))))));
(void)({ const Value t49838 = c2_28040; ({ const Value t49839[] = {add(X_28086, Value(w_28084)), Value(T6_28087)}; invoke(t49838, NM(326), SITE(31429), t49839, uint32_t(2)); }); });
(void)({ const Value t49840 = c2_28040; ({ const Value t49841[] = {X_28086, Value(T6_28087), Value(w_28084), Value(v_28085), Value(0.0), Value(0.0), Value(G.TAU41_3163)}; invoke(t49840, NM(324), SITE(31430), t49841, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t49842 = g_28058; set(c2_28040, NM(27), t49842, SITE(31431)); t49842; });
(void)({ const Value t49843 = c2_28040; invoke(t49843, NM(204), SITE(31432), nullptr, uint32_t(0)); });
(void)({ const Value t49844 = c2_28040; invoke(t49844, NM(119), SITE(31433), nullptr, uint32_t(0)); });
for (Walk t49845(l_28051); t49845.next();) { Value q2_28088 = t49845.now();
{
if (((less(z_28033, Value(80.0), 0) || less(element(q2_28088, 2.0), Value(2.4), 0)) || !f3114(q2_28088, K2_28032, W9_28054))) {
continue;
}
{ Box* e_28089 = box(Value(0.0));
for (bool t49846 = false;; t49846 = true) { if (t49846) { e_28089 = box(e_28089->v); (e_28089->v = Value((num(e_28089->v) + 1.0)));
 } if (!less(e_28089->v, Value(2.0), 0)) break;
{

if (less(f3116(0.0, sd_28046, q2_28088, e_28089), Value(0.72), 1)) {
continue;
}
double w_28091 = (W9_28054 * (0.3 + (0.28 * num(f3116(1.0, sd_28046, q2_28088, e_28089))))); Value x_28092 = ({ Value t49847 = element(q2_28088, 0.0); add(t49847, Value(((num(f3116(2.0, sd_28046, q2_28088, e_28089)) - 0.5) * W9_28054))); }); double y_28093 = ({ Value t49849 = element(q2_28088, 1.0); (num(t49849) - ({ double t49848 = (num(element(q2_28088, 2.0)) * m3_28047); (t49848 * (0.24 + (0.42 * num(f3116(3.0, sd_28046, q2_28088, e_28089))))); })); });
(void)({ const Value t49850 = c2_28040; ({ const Value t49851[] = {Value((num(x_28092) - w_28091)), Value((y_28093 + (w_28091 * 0.4)))}; invoke(t49850, NM(326), SITE(31434), t49851, uint32_t(2)); }); });
(void)({ const Value t49852 = c2_28040; ({ const Value t49853[] = {Value((num(x_28092) - (w_28091 * 0.9))), Value((y_28093 - (w_28091 * 0.3))), Value((num(x_28092) - (w_28091 * 0.3))), Value((y_28093 - (w_28091 * 0.5))), add(x_28092, Value((w_28091 * 0.1))), Value((y_28093 - (w_28091 * 0.44)))}; invoke(t49852, NM(338), SITE(31435), t49853, uint32_t(6)); }); });
(void)({ const Value t49854 = c2_28040; ({ const Value t49855[] = {add(x_28092, Value((w_28091 * 0.6))), Value((y_28093 - (w_28091 * 0.4))), add(x_28092, Value(w_28091)), Value(y_28093), add(x_28092, Value(w_28091)), Value((y_28093 + (w_28091 * 0.3)))}; invoke(t49854, NM(338), SITE(31436), t49855, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t49860 = ({ const Value t49856[] = {({ const Value t49857[] = {leaf4_28055, ({ const Value t49858 = L5_28041; ({ const Value t49859[] = {listed({Value(158.0), Value(182.0), Value(115.0)})}; invoke(t49858, NM(193), SITE(31437), t49859, uint32_t(1)); }); }), Value(0.3)}; call(mixc18_28043, undefined, t49857, uint32_t(3)); }), Value(((0.5 * num(get(L5_28041, NM(576), SITE(31438)))) + 0.08))}; call(css12_28042, undefined, t49856, uint32_t(2)); }); set(c2_28040, NM(289), t49860, SITE(31439)); t49860; });
(void)({ const double t49861 = 0.9; set(c2_28040, NM(290), Value(t49861), SITE(31440)); t49861; });
(void)({ const Value t49862 = c2_28040; invoke(t49862, NM(291), SITE(31441), nullptr, uint32_t(0)); });
if (!deepRow_28048) {
return undefined;
}
(void)({ const Value t49863 = c2_28040; invoke(t49863, NM(119), SITE(31442), nullptr, uint32_t(0)); });
for (Walk t49864(l_28051); t49864.next();) { Value q2_28095 = t49864.now();
{
if (((less(element(q2_28095, 2.0), Value(6.0), 0) || !f3114(q2_28095, K2_28032, W9_28054)) || less(({ const Value t49865[] = {sd_28046, Value(1947.0), element(q2_28095, 3.0)}; call(G.hash_268, undefined, t49865, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value x_28096 = ({ Value t49867 = element(q2_28095, 0.0); add(t49867, Value(((num(({ const Value t49866[] = {sd_28046, Value(1948.0), element(q2_28095, 3.0)}; call(G.hash_268, undefined, t49866, uint32_t(3)); })) - 0.5) * W9_28054))); }); double w_28097 = ((0.14 + (0.2 * num(({ const Value t49868[] = {sd_28046, Value(1949.0), element(q2_28095, 3.0)}; call(G.hash_268, undefined, t49868, uint32_t(3)); })))) * m3_28047); double h4_28098 = ({ double t49870 = (num(element(q2_28095, 2.0)) * m3_28047); (t49870 * (0.42 + (0.2 * num(({ const Value t49869[] = {sd_28046, Value(1938.0), element(q2_28095, 3.0)}; call(G.hash_268, undefined, t49869, uint32_t(3)); }))))); });
(void)({ const Value t49871 = c2_28040; ({ const Value t49872[] = {Value((num(x_28096) - (w_28097 * 1.8))), add(element(q2_28095, 1.0), Value(2.0))}; invoke(t49871, NM(326), SITE(31443), t49872, uint32_t(2)); }); });
(void)({ const Value t49873 = c2_28040; ({ const Value t49874[] = {Value((num(x_28096) - (w_28097 * 0.7))), Value((num(element(q2_28095, 1.0)) - (h4_28098 * 0.3)))}; invoke(t49873, NM(276), SITE(31444), t49874, uint32_t(2)); }); });
(void)({ const Value t49875 = c2_28040; ({ const Value t49876[] = {Value((num(x_28096) - (w_28097 * 0.5))), Value((num(element(q2_28095, 1.0)) - h4_28098))}; invoke(t49875, NM(276), SITE(31445), t49876, uint32_t(2)); }); });
(void)({ const Value t49877 = c2_28040; ({ const Value t49878[] = {add(x_28096, Value((w_28097 * 0.5))), Value((num(element(q2_28095, 1.0)) - h4_28098))}; invoke(t49877, NM(276), SITE(31446), t49878, uint32_t(2)); }); });
(void)({ const Value t49879 = c2_28040; ({ const Value t49880[] = {add(x_28096, Value((w_28097 * 0.7))), Value((num(element(q2_28095, 1.0)) - (h4_28098 * 0.3)))}; invoke(t49879, NM(276), SITE(31447), t49880, uint32_t(2)); }); });
(void)({ const Value t49881 = c2_28040; ({ const Value t49882[] = {add(x_28096, Value((w_28097 * 1.8))), add(element(q2_28095, 1.0), Value(2.0))}; invoke(t49881, NM(276), SITE(31448), t49882, uint32_t(2)); }); });
}
}
(void)({ const Value t49888 = ({ const Value t49883[] = {({ const Value t49884[] = {({ const Value t49885[] = {z_28033, ({ const Value t49886 = L5_28041; ({ const Value t49887[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t49886, NM(193), SITE(31449), t49887, uint32_t(1)); }); })}; call(tone3_28044, undefined, t49885, uint32_t(2)); }), get(L5_28041, NM(104), SITE(31450)), Value((0.34 + (0.4 * (1.0 - num(get(L5_28041, NM(576), SITE(31451)))))))}; call(mixc18_28043, undefined, t49884, uint32_t(3)); }), Value(0.75)}; call(css12_28042, undefined, t49883, uint32_t(2)); }); set(c2_28040, NM(27), t49888, SITE(31452)); t49888; });
(void)({ const Value t49889 = c2_28040; invoke(t49889, NM(204), SITE(31453), nullptr, uint32_t(0)); });
(void)({ const Value t49890 = c2_28040; invoke(t49890, NM(119), SITE(31454), nullptr, uint32_t(0)); });
for (Walk t49891(l_28051); t49891.next();) { Value q2_28099 = t49891.now();
{
if ((less(element(q2_28099, 2.0), Value(5.0), 0) || !f3114(q2_28099, K2_28032, W9_28054))) {
continue;
}
{ Box* e_28100 = box(Value(0.0));
for (bool t49892 = false;; t49892 = true) { if (t49892) { e_28100 = box(e_28100->v); (e_28100->v = Value((num(e_28100->v) + 1.0)));
 } if (!less(e_28100->v, Value(2.0), 0)) break;
{

if (less(f3117(0.0, sd_28046, q2_28099, e_28100), Value(0.4), 1)) {
continue;
}
Value x_28102 = ({ Value t49893 = element(q2_28099, 0.0); add(t49893, Value(((num(f3117(1.0, sd_28046, q2_28099, e_28100)) - 0.5) * W9_28054))); }); double y_28103 = ({ Value t49895 = element(q2_28099, 1.0); (num(t49895) - ({ double t49894 = (num(element(q2_28099, 2.0)) * m3_28047); (t49894 * (0.55 + (0.2 * num(f3117(2.0, sd_28046, q2_28099, e_28100))))); })); }); double h4_28104 = ({ double t49896 = (num(element(q2_28099, 2.0)) * m3_28047); (t49896 * (0.2 + (0.3 * num(f3117(3.0, sd_28046, q2_28099, e_28100))))); });
(void)({ const Value t49897 = c2_28040; ({ const Value t49898[] = {x_28102, Value(y_28103)}; invoke(t49897, NM(326), SITE(31455), t49898, uint32_t(2)); }); });
(void)({ const Value t49899 = c2_28040; ({ const Value t49900[] = {add(x_28102, Value(1.5)), Value((y_28103 + (h4_28104 * 0.5))), add(x_28102, Value((0.8 * std::sin(num(({ double t49901 = (num(get(K2_28032, NM(502), SITE(31456))) * 0.7); add(Value(t49901), element(q2_28099, 3.0)); })))))), Value((y_28103 + h4_28104))}; invoke(t49899, NM(327), SITE(31457), t49900, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t49904 = ({ const Value t49902[] = {({ const Value t49903[] = {leaf4_28055, G.BLACK12_3166, Value(0.45)}; call(mixc18_28043, undefined, t49903, uint32_t(3)); }), Value(0.7)}; call(css12_28042, undefined, t49902, uint32_t(2)); }); set(c2_28040, NM(289), t49904, SITE(31458)); t49904; });
(void)({ const double t49905 = 0.8; set(c2_28040, NM(290), Value(t49905), SITE(31459)); t49905; });
(void)({ const Value t49906 = c2_28040; invoke(t49906, NM(291), SITE(31460), nullptr, uint32_t(0)); });
return undefined;
}
// function 103568
Value w3176(const Call& c) { (void)c;      
return null;
}
// function 105452
Value w3241(const Call& c) { (void)c;   const double w_29237 = num(c.fn->held_()[0]); const double h4_29265 = num(c.fn->held_()[1]);  Value __29267 = c[0]; Value e_29268 = c[1]; 
return listed({listed({Value((1.0 + (((w_29237 - 2.0) * num(add(e_29268, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_29237 - 2.0) * num(add(e_29268, Value(1.0)))) / 6.0))), Value(h4_29265)})});
}
// oldbridge 109474
Value f3268(Value K2_29509) { Globals& G = *now_; 
const Value t52958 = K2_29509; needObject(t52958); Value c2_29510 = get(t52958, NM(186), SITE(33117)); Value css12_29511 = get(t52958, NM(555), SITE(33118)); Value mixc18_29512 = get(t52958, NM(556), SITE(33119)); Value L5_29513 = get(t52958, NM(207), SITE(33120)); Value PX_29514 = get(t52958, NM(592), SITE(33121)); Value PY_29515 = get(t52958, NM(593), SITE(33122)); Value f3_29516 = get(t52958, NM(116), SITE(33123)); Value dz_29517 = get(t52958, NM(587), SITE(33124)); Value box11_29518 = get(t52958, NM(476), SITE(33125)); Value right2_29519 = get(t52958, NM(595), SITE(33126)); double z_29520 = 104.0; double m3_29521 = (num(f3_29516) / num(add(Value(z_29520), dz_29517))); double deck4_29522 = 4.6; double G22_29523 = 13.0; Value near__29524 = ({ const Value t52959 = get(K2_29509, NM(450), SITE(33127)); ({ const Value t52960[] = {Value(function(w3269, "", 1, {}, 2))}; invoke(t52959, NM(70), SITE(33128), t52960, uint32_t(1)); }); });
if (!truthy(lengthOf(near__29524, SITE(33129)))) {
return undefined;
}
for (Walk t52961(near__29524); t52961.next();) { Value b_29526 = t52961.now();
{
double a0_29527 = ({ Value t52965 = add(get(b_29526, NM(103), SITE(33130)), Value(40.0)); Jmax(num(t52965), (num(({ Value t52964 = get(K2_29509, NM(103), SITE(33131)); add(t52964, Value((({ Value t52963 = get(box11_29518, NM(7), SITE(33132)); (num(t52963) - num(({ const Value t52962[] = {get(K2_29509, NM(103), SITE(33133)), Value(z_29520)}; call(PX_29514, undefined, t52962, uint32_t(2)); }))); }) / m3_29521))); })) - 20.0)); }); double b0_29528 = ({ double t52968 = (num(get(b_29526, NM(101), SITE(33134))) - 40.0); Jmin(t52968, num(add(({ Value t52967 = get(K2_29509, NM(103), SITE(33135)); add(t52967, Value(((num(right2_29519) - num(({ const Value t52966[] = {get(K2_29509, NM(103), SITE(33136)), Value(z_29520)}; call(PX_29514, undefined, t52966, uint32_t(2)); }))) / m3_29521))); }), Value(20.0)))); });
if ((b0_29528 <= a0_29527)) {
continue;
}
Value gone2_29529 = ({ Value t52971 = get(b_29526, NM(103), SITE(33137)); add(t52971, Value(({ Value t52970 = get(b_29526, NM(85), SITE(33138)); (num(t52970) * (0.38 + (0.24 * num(({ const Value t52969[] = {Value(double(i32(num(get(b_29526, NM(103), SITE(33139)))) | i32(0.0))), Value(9.0)}; call(G.hash_268, undefined, t52969, uint32_t(2)); }))))); }))); }); Value col_29531 = ({ const Value t52972 = K2_29509; ({ const Value t52973[] = {Value(z_29520), ({ const Value t52974 = L5_29513; ({ const Value t52975[] = {listed({Value(168.0), Value(156.0), Value(138.0)})}; invoke(t52974, NM(193), SITE(33140), t52975, uint32_t(1)); }); })}; invoke(t52972, NM(372), SITE(33141), t52973, uint32_t(2)); }); }); Value y_29532 = ({ const Value t52976[] = {Value(deck4_29522), Value(z_29520)}; call(PY_29515, undefined, t52976, uint32_t(2)); }); Value y02_29533 = ({ const Value t52977[] = {Value(0.0), Value(z_29520)}; call(PY_29515, undefined, t52977, uint32_t(2)); });
(void)({ const Value t52978 = c2_29510; invoke(t52978, NM(119), SITE(33142), nullptr, uint32_t(0)); });
{ double i_29535 = std::floor((a0_29527 / G22_29523));
for (; (i_29535 <= (b0_29528 / G22_29523)); (i_29535 = (i_29535 + 1.0))) {
{
double X_29536 = (i_29535 * G22_29523);
if ((less(Value(X_29536), add(get(b_29526, NM(103), SITE(33143)), Value(40.0)), 0) || (X_29536 > (num(get(b_29526, NM(101), SITE(33144))) - 40.0)))) {
continue;
}
Value x_29537 = ({ const Value t52980[] = {Value(X_29536), Value(z_29520)}; call(PX_29514, undefined, t52980, uint32_t(2)); }); double w_29538 = (1.5 * m3_29521);
if (!f3270(X_29536, gone2_29529, G22_29523)) {
(void)({ const Value t52981 = c2_29510; ({ const Value t52982[] = {Value((num(x_29537) - (w_29538 / 2.0))), add(y_29532, Value((0.9 * m3_29521))), Value(w_29538), Value(((num(y02_29533) - num(y_29532)) - (0.9 * m3_29521)))}; invoke(t52981, NM(120), SITE(33145), t52982, uint32_t(4)); }); });
} else {
(void)({ const Value t52983 = c2_29510; ({ const Value t52984[] = {Value((num(x_29537) - (w_29538 / 2.0))), add(y_29532, Value((2.6 * m3_29521))), Value(w_29538), Value(((num(y02_29533) - num(y_29532)) - (2.6 * m3_29521)))}; invoke(t52983, NM(120), SITE(33146), t52984, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t52987 = ({ const Value t52985[] = {({ const Value t52986[] = {col_29531, G.BLACK15_3412, Value(0.22)}; call(mixc18_29512, undefined, t52986, uint32_t(3)); })}; call(css12_29511, undefined, t52985, uint32_t(1)); }); set(c2_29510, NM(27), t52987, SITE(33147)); t52987; });
(void)({ const Value t52988 = c2_29510; invoke(t52988, NM(204), SITE(33148), nullptr, uint32_t(0)); });
(void)({ const Value t52990 = ({ const Value t52989[] = {get(K2_29509, NM(49), SITE(33149)), Value(0.5)}; call(css12_29511, undefined, t52989, uint32_t(2)); }); set(c2_29510, NM(289), t52990, SITE(33150)); t52990; });
(void)({ const double t52991 = 0.8; set(c2_29510, NM(290), Value(t52991), SITE(33151)); t52991; });
(void)({ const Value t52992 = c2_29510; invoke(t52992, NM(291), SITE(33152), nullptr, uint32_t(0)); });
(void)({ const Value t52993 = c2_29510; invoke(t52993, NM(119), SITE(33153), nullptr, uint32_t(0)); });
for (Walk t52994(listed({listed({Value(a0_29527), Value(Jmin(b0_29528, (num(gone2_29529) - (G22_29523 * 1.5))))}), listed({Value(Jmax(a0_29527, num(add(gone2_29529, Value((G22_29523 * 1.5)))))), Value(b0_29528)})})); t52994.next();) { const Value t52995 = listOf(t52994.now()); Value p_29539 = element(t52995, 0.0); Value q2_29540 = element(t52995, 1.0);
if (less(q2_29540, p_29539, 1)) {
(void)({ const Value t52996 = c2_29510; ({ const Value t52997[] = {({ const Value t52998[] = {p_29539, Value(z_29520)}; call(PX_29514, undefined, t52998, uint32_t(2)); }), y_29532, Value(((num(q2_29540) - num(p_29539)) * m3_29521)), Value((1.0 * m3_29521))}; invoke(t52996, NM(120), SITE(33154), t52997, uint32_t(4)); }); });
}
}
(void)({ const Value t53000 = ({ const Value t52999[] = {col_29531}; call(css12_29511, undefined, t52999, uint32_t(1)); }); set(c2_29510, NM(27), t53000, SITE(33155)); t53000; });
(void)({ const Value t53001 = c2_29510; invoke(t53001, NM(204), SITE(33156), nullptr, uint32_t(0)); });
(void)({ const Value t53002 = c2_29510; invoke(t53002, NM(291), SITE(33157), nullptr, uint32_t(0)); });
(void)({ const Value t53003 = c2_29510; invoke(t53003, NM(119), SITE(33158), nullptr, uint32_t(0)); });
{ double i_29541 = std::floor((a0_29527 / 6.5));
for (; (i_29541 <= (b0_29528 / 6.5)); (i_29541 = (i_29541 + 1.0))) {
{
double X_29542 = (i_29541 * 6.5);
if ((((f3270(X_29542, gone2_29529, G22_29523) || f3270((X_29542 + 6.5), gone2_29529, G22_29523)) || less(Value(X_29542), add(get(b_29526, NM(103), SITE(33159)), Value(40.0)), 0)) || (X_29542 > (num(get(b_29526, NM(101), SITE(33160))) - 46.0)))) {
continue;
}
Value x_29543 = ({ const Value t53005[] = {Value(X_29542), Value(z_29520)}; call(PX_29514, undefined, t53005, uint32_t(2)); }); Value x2_29544 = ({ const Value t53006[] = {Value((X_29542 + 6.5)), Value(z_29520)}; call(PX_29514, undefined, t53006, uint32_t(2)); });
(void)({ const Value t53007 = c2_29510; ({ const Value t53008[] = {x_29543, y_29532}; invoke(t53007, NM(326), SITE(33161), t53008, uint32_t(2)); }); });
(void)({ const Value t53009 = c2_29510; ({ const Value t53010[] = {x_29543, Value((num(y_29532) - (1.1 * m3_29521)))}; invoke(t53009, NM(276), SITE(33162), t53010, uint32_t(2)); }); });
(void)({ const Value t53011 = c2_29510; ({ const Value t53012[] = {x_29543, Value((num(y_29532) - (1.0 * m3_29521)))}; invoke(t53011, NM(326), SITE(33163), t53012, uint32_t(2)); }); });
(void)({ const Value t53013 = c2_29510; ({ const Value t53014[] = {x2_29544, Value((num(y_29532) - (1.0 * m3_29521)))}; invoke(t53013, NM(276), SITE(33164), t53014, uint32_t(2)); }); });
(void)({ const Value t53015 = c2_29510; ({ const Value t53016[] = {x_29543, Value((num(y_29532) - (0.55 * m3_29521)))}; invoke(t53015, NM(326), SITE(33165), t53016, uint32_t(2)); }); });
(void)({ const Value t53017 = c2_29510; ({ const Value t53018[] = {x2_29544, Value((num(y_29532) - (0.55 * m3_29521)))}; invoke(t53017, NM(276), SITE(33166), t53018, uint32_t(2)); }); });
}
} }
(void)({ const Value t53023 = ({ const Value t53019[] = {({ const Value t53020[] = {({ const Value t53021 = L5_29513; ({ const Value t53022[] = {listed({Value(150.0), Value(116.0), Value(92.0)})}; invoke(t53021, NM(193), SITE(33167), t53022, uint32_t(1)); }); }), get(L5_29513, NM(49), SITE(33168)), Value(0.3)}; call(mixc18_29512, undefined, t53020, uint32_t(3)); }), Value(0.75)}; call(css12_29511, undefined, t53019, uint32_t(2)); }); set(c2_29510, NM(289), t53023, SITE(33169)); t53023; });
(void)({ const double t53024 = 0.9; set(c2_29510, NM(290), Value(t53024), SITE(33170)); t53024; });
(void)({ const Value t53025 = c2_29510; invoke(t53025, NM(291), SITE(33171), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 111214
Value w3294(const Call& c) { Globals& G = *now_; (void)c;     Value c2_29789 = c[0]; Value dim15_29790 = c[1]; Value put7_29791 = c[2]; 
(void)({ const Value t53468[] = {G.HEAP_3463, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put7_29791, undefined, t53468, uint32_t(2)); });
(void)({ const Value t53469[] = {G.TUB_3464, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put7_29791, undefined, t53469, uint32_t(2)); });
(void)({ const Value t53470 = c2_29789; invoke(t53470, NM(119), SITE(33475), nullptr, uint32_t(0)); });
{ double x_29792 = (-6.0);
for (; (x_29792 < 3.0); (void)(x_29792 = (x_29792 + 1.8))) {
{
(void)({ const Value t53472 = c2_29789; ({ const Value t53473[] = {Value(x_29792), Value(1.3)}; invoke(t53472, NM(326), SITE(33476), t53473, uint32_t(2)); }); });
(void)({ const Value t53474 = c2_29789; ({ const Value t53475[] = {Value(x_29792), Value(3.0)}; invoke(t53474, NM(276), SITE(33477), t53475, uint32_t(2)); }); });
}
} }
(void)({ const Value t53476 = c2_29789; invoke(t53476, NM(291), SITE(33478), nullptr, uint32_t(0)); });
return undefined;
}
// function 117924
Value w3546(const Call& c) { (void)c;     Value x_31632 = c[0]; 
return listed({listed({x_31632, Value(1.6)}), listed({x_31632, Value(3.9)})});
}
// cut3 118232
Value f3576(Value p_31853, Value q2_31854, double near15_31840) { 
if ((less(element(p_31853, 1.0), Value(near15_31840), 0) && less(element(q2_31854, 1.0), Value(near15_31840), 0))) {
return null;
}
if ((less(element(p_31853, 1.0), Value(near15_31840), 3) && less(element(q2_31854, 1.0), Value(near15_31840), 3))) {
return listed({p_31853, q2_31854});
}
double u_31855 = ({ double t58572 = (near15_31840 - num(element(p_31853, 1.0))); (t58572 / ({ Value t58571 = element(q2_31854, 1.0); (num(t58571) - num(element(p_31853, 1.0))); })); }); Value m3_31856 = ({ const Value t58573 = p_31853; ({ const Value t58574[] = {Value(function(w3577, "", 2, {q2_31854, Value(u_31855)}, 2))}; invoke(t58573, NM(16), SITE(36494), t58574, uint32_t(1)); }); });
return (less(element(p_31853, 1.0), Value(near15_31840), 0) ? listed({m3_31856, q2_31854}) : listed({p_31853, m3_31856}));
}
// el2 120666
Value f3711(double k_32895, double ox_32896, double oy_32897, Value c2_32869, Value l_32879) { Globals& G = *now_; 
(void)({ const Value t60634 = c2_32869; invoke(t60634, NM(119), SITE(37776), nullptr, uint32_t(0)); });
for (Walk t60635(l_32879); t60635.next();) { const Value t60636 = listOf(t60635.now()); Value x_32898 = element(t60636, 0.0); Value y_32899 = element(t60636, 1.0); Value rx_32900 = element(t60636, 2.0); Value ry_32901 = element(t60636, 3.0);
{
(void)({ const Value t60637 = c2_32869; ({ const Value t60638[] = {({ Value t60639 = add(x_32898, Value((ox_32896 * num(rx_32900)))); add(t60639, Value((num(rx_32900) * k_32895))); }), add(y_32899, Value((oy_32897 * num(ry_32901))))}; invoke(t60637, NM(326), SITE(37777), t60638, uint32_t(2)); }); });
(void)({ const Value t60640 = c2_32869; ({ const Value t60641[] = {add(x_32898, Value((ox_32896 * num(rx_32900)))), add(y_32899, Value((oy_32897 * num(ry_32901)))), Value((num(rx_32900) * k_32895)), Value((num(ry_32901) * k_32895)), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t60640, NM(324), SITE(37778), t60641, uint32_t(7)); }); });
}
}
return undefined;
}
// gate2 123962
Value f3921(Value K2_34402, Value P15_34403, double x_34404, double w_34405, Value o_34406) { Globals& G = *now_; if (missing(o_34406)) o_34406 = Value(object()); 
Value f3_34407 = ({ const Value t64101[] = {K2_34402}; call(G.near6_3171, undefined, t64101, uint32_t(1)); }); Value red_34408 = get(o_34406, NM(24), SITE(39655)); double h4_34409 = (w_34405 * 0.34); Value s2_34410 = ({ const Value t64102 = get(o_34406, NM(103), SITE(39656)); truthy(t64102) ? t64102 : Value(2.0); }); Value wood5_34411 = ({ const Value t64103[] = {(truthy(red_34408) ? G.VERM_3889 : element(G.WOOD5_4001, 1.0))}; call(f3_34407, undefined, t64103, uint32_t(1)); }); Value tile2_34412 = ({ const Value t64104[] = {({ const Value t64107 = get(o_34406, NM(1771), SITE(39657)); truthy(t64107) ? t64107 : ({ Value t64106 = G.TILE5_4000; element(t64106, ({ const Value t64105[] = {s2_34410, Value(3.0)}; call(G.mod2_3958, undefined, t64105, uint32_t(2)); })); }); })}; call(f3_34407, undefined, t64104, uint32_t(1)); });
(void)({ const Value t64108 = P15_34403; ({ const Value t64109[] = {Value(((x_34404 - (w_34405 / 2.0)) - 0.8)), Value(0.0), Value((w_34405 + 1.6)), Value(0.4), ({ const Value t64110[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_34407, undefined, t64110, uint32_t(1)); })}; invoke(t64108, NM(476), SITE(39658), t64109, uint32_t(5)); }); });
for (Walk t64111(listed({Value((-1.0)), Value(1.0)})); t64111.next();) { Value d_34414 = t64111.now();
{
(void)({ const Value t64112 = P15_34403; ({ const Value t64113[] = {Value(((x_34404 + ((num(d_34414) * w_34405) * 0.34)) - (w_34405 * 0.15))), Value(0.4), Value((w_34405 * 0.3)), Value(h4_34409), ({ const Value t64114[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_34407, undefined, t64114, uint32_t(1)); })}; invoke(t64112, NM(476), SITE(39659), t64113, uint32_t(5)); }); });
if (less(get(P15_34403, NM(302), SITE(39660)), Value(4.0), 1)) {
{
(void)({ const Value t64115 = P15_34403; ({ const Value t64116[] = {listed({listed({Value(((x_34404 + ((num(d_34414) * w_34405) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_34404 + ((num(d_34414) * w_34405) * 0.34)) - 1.0)), Value((h4_34409 * 0.6))}), listed({Value(((x_34404 + ((num(d_34414) * w_34405) * 0.34)) - 0.3)), Value((h4_34409 * 0.86))}), listed({Value(((x_34404 + ((num(d_34414) * w_34405) * 0.34)) + 0.5)), Value((h4_34409 * 0.8))}), listed({Value(((x_34404 + ((num(d_34414) * w_34405) * 0.34)) + 1.0)), Value((h4_34409 * 0.5))}), listed({Value(((x_34404 + ((num(d_34414) * w_34405) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t64117[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_34407, undefined, t64117, uint32_t(1)); }), Value(false)}; invoke(t64115, NM(562), SITE(39661), t64116, uint32_t(3)); }); });
(void)({ const Value t64118 = P15_34403; ({ const Value t64119[] = {({ const Value t64120 = global(NM(122), SITE(39662)); ({ const Value t64121[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3922, "", 2, {Value(x_34404), d_34414, Value(w_34405), Value(h4_34409)}, 2))}; invoke(t64120, NM(123), SITE(39663), t64121, uint32_t(2)); }); }), wood5_34411, Value(1.0)}; invoke(t64118, NM(210), SITE(39664), t64119, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t64122 = P15_34403; ({ const Value t64123[] = {({ const Value t64124 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t64125[] = {Value(function(w3923, "", 1, {Value(x_34404), Value(w_34405), Value(h4_34409)}, 2))}; invoke(t64124, NM(16), SITE(39665), t64125, uint32_t(1)); }); }), wood5_34411, Value(Jmax(1.6, (0.55 * num(get(P15_34403, NM(302), SITE(39666))))))}; invoke(t64122, NM(210), SITE(39667), t64123, uint32_t(3)); }); });
(void)({ const Value t64126 = P15_34403; ({ const Value t64127[] = {Value(((x_34404 - (w_34405 / 2.0)) - 0.3)), Value((h4_34409 * 0.92)), Value((w_34405 + 0.6)), Value(0.5), wood5_34411}; invoke(t64126, NM(476), SITE(39668), t64127, uint32_t(5)); }); });
(void)({ const Value t64128[] = {K2_34402, P15_34403, Value(x_34404), Value((w_34405 * 0.98)), Value((h4_34409 + 0.4)), Value(0.6), red_34408}; call(G.brackets_4009, undefined, t64128, uint32_t(7)); });
(void)({ const Value t64129[] = {K2_34402, P15_34403, Value(x_34404), Value(w_34405), Value((h4_34409 + 0.95)), Value((w_34405 * 0.1)), tile2_34412, made(SHAPE(629), {TX(607), Value((w_34405 * 0.1)), Value((w_34405 * 0.02))})}; call(G.roof4_3913, undefined, t64129, uint32_t(8)); });
double y_34413 = ((h4_34409 + 0.95) + (w_34405 * 0.09));
(void)({ const Value t64130 = P15_34403; ({ const Value t64131[] = {Value((x_34404 - (w_34405 * 0.43))), Value(y_34413), Value((w_34405 * 0.86)), Value((w_34405 * 0.13)), ({ const Value t64132[] = {G.PLASTER4_4002}; call(f3_34407, undefined, t64132, uint32_t(1)); })}; invoke(t64130, NM(476), SITE(39669), t64131, uint32_t(5)); }); });
(void)({ const Value t64133 = P15_34403; ({ const Value t64134[] = {({ const Value t64135 = global(NM(122), SITE(39670)); ({ const Value t64136[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3924, "", 2, {Value(x_34404), Value(w_34405), Value(y_34413)}, 2))}; invoke(t64135, NM(123), SITE(39671), t64136, uint32_t(2)); }); }), wood5_34411, Value(Jmax(1.2, (0.34 * num(get(P15_34403, NM(302), SITE(39672))))))}; invoke(t64133, NM(210), SITE(39673), t64134, uint32_t(3)); }); });
(void)({ const Value t64137 = P15_34403; ({ const Value t64138[] = {Value((x_34404 - (w_34405 * 0.5))), Value((y_34413 - 0.1)), Value(w_34405), Value(0.3), wood5_34411, Value(false)}; invoke(t64137, NM(476), SITE(39674), t64138, uint32_t(6)); }); });
(void)({ const Value t64139 = P15_34403; ({ const Value t64140[] = {listed({listed({listed({Value((x_34404 - (w_34405 * 0.5))), Value((y_34413 + 0.9))}), listed({Value((x_34404 + (w_34405 * 0.5))), Value((y_34413 + 0.9))})})}), wood5_34411, Value(1.0)}; invoke(t64139, NM(210), SITE(39675), t64140, uint32_t(3)); }); });
if (truthy(get(o_34406, NM(91), SITE(39676)))) {
{
(void)({ const Value t64141 = P15_34403; ({ const Value t64142[] = {Value((x_34404 - 1.3)), Value((y_34413 + 0.4)), Value(2.6), Value(1.1), ({ const Value t64143[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_34407, undefined, t64143, uint32_t(1)); })}; invoke(t64141, NM(476), SITE(39677), t64142, uint32_t(5)); }); });
(void)({ const Value t64144 = P15_34403; ({ const Value t64145[] = {get(o_34406, NM(91), SITE(39678)), Value(x_34404), Value((y_34413 + 0.66)), Value((less(lengthOf(get(o_34406, NM(91), SITE(39679)), SITE(39680)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t64146 = K2_34402; ({ const Value t64147[] = {({ const Value t64148 = get(K2_34402, NM(207), SITE(39681)); ({ const Value t64149[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t64148, NM(193), SITE(39682), t64149, uint32_t(1)); }); })}; invoke(t64146, NM(555), SITE(39683), t64147, uint32_t(1)); }); })}; invoke(t64144, NM(39), SITE(39684), t64145, uint32_t(5)); }); });
}
}
(void)({ const Value t64150[] = {K2_34402, P15_34403, Value(x_34404), Value((w_34405 * 0.86)), Value(((y_34413 + (w_34405 * 0.13)) - 0.1)), Value(0.7), red_34408}; call(G.brackets_4009, undefined, t64150, uint32_t(7)); });
(void)({ const Value t64151[] = {K2_34402, P15_34403, Value(x_34404), Value((w_34405 * 0.86)), Value(((y_34413 + (w_34405 * 0.13)) + 0.5)), Value((w_34405 * 0.26)), tile2_34412, made(SHAPE(630), {Value((w_34405 * 0.13)), Value((w_34405 * 0.035))})}; call(G.roof4_3913, undefined, t64151, uint32_t(8)); });
if (truthy(get(o_34406, NM(1773), SITE(39685)))) {
(void)({ const Value t64152[] = {K2_34402, P15_34403, Value(x_34404), Value((h4_34409 * 0.62)), Value((w_34405 * 0.29)), Value((w_34405 * 0.34)), get(o_34406, NM(1773), SITE(39686)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_3917, undefined, t64152, uint32_t(9)); });
}
return undefined;
}
// bathhouse 124134
Value f3939(Value K2_34521, Value P15_34522, double x_34523, double w_34524, Value s2_34525) { Globals& G = *now_; 
Value f3_34526 = ({ const Value t64414[] = {K2_34521}; call(G.near6_3171, undefined, t64414, uint32_t(1)); }); Value wood5_34527 = ({ const Value t64415[] = {element(G.WOOD5_4001, 1.0)}; call(f3_34526, undefined, t64415, uint32_t(1)); }); Value tile2_34528 = ({ const Value t64416[] = {({ Value t64418 = G.TILE5_4000; element(t64418, ({ const Value t64417[] = {s2_34525, Value(3.0)}; call(G.mod2_3958, undefined, t64417, uint32_t(2)); })); })}; call(f3_34526, undefined, t64416, uint32_t(1)); });
(void)({ const Value t64419 = P15_34522; ({ const Value t64420[] = {listed({listed({listed({Value((x_34523 + (w_34524 * 0.4))), Value(4.0)}), listed({Value((x_34523 + (w_34524 * 0.4))), Value(19.0)})})}), ({ const Value t64421[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_34526, undefined, t64421, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P15_34522, NM(302), SITE(39764))))))}; invoke(t64419, NM(210), SITE(39765), t64420, uint32_t(3)); }); });
(void)({ const Value t64422 = P15_34522; ({ const Value t64423[] = {TX(2467), Value((x_34523 + (w_34524 * 0.4))), Value(15.0), Value(0.01), TX(2)}; invoke(t64422, NM(39), SITE(39766), t64423, uint32_t(5)); }); });
(void)({ const Value t64424 = P15_34522; ({ const Value t64425[] = {Value((x_34523 - (w_34524 / 2.0))), Value(0.0), Value(w_34524), Value(3.6), ({ const Value t64426[] = {G.PLASTER4_4002}; call(f3_34526, undefined, t64426, uint32_t(1)); })}; invoke(t64424, NM(476), SITE(39767), t64425, uint32_t(5)); }); });
(void)({ const Value t64427[] = {K2_34521, P15_34522, Value((x_34523 - (w_34524 * 0.44))), Value(0.8), Value((w_34524 * 0.22)), Value(1.8), Value(3.0), s2_34525, wood5_34527}; call(G.shoji_4004, undefined, t64427, uint32_t(9)); });
(void)({ const Value t64428[] = {K2_34521, P15_34522, Value((x_34523 + (w_34524 * 0.22))), Value(0.8), Value((w_34524 * 0.22)), Value(1.8), Value(3.0), add(s2_34525, Value(1.0)), wood5_34527}; call(G.shoji_4004, undefined, t64428, uint32_t(9)); });
(void)({ const Value t64429[] = {K2_34521, P15_34522, Value(x_34523), Value(w_34524), Value(3.5), Value(2.8), tile2_34528, made(SHAPE(622), {Value(1.0)})}; call(G.roof4_3913, undefined, t64429, uint32_t(8)); });
double y_34529 = 3.2;
(void)({ const Value t64430 = P15_34522; ({ const Value t64431[] = {Value((x_34523 - (w_34524 * 0.2))), Value(0.0), Value((w_34524 * 0.4)), Value(2.7), ({ const Value t64432 = K2_34521; ({ const Value t64433[] = {({ const Value t64434 = K2_34521; ({ const Value t64435[] = {({ const Value t64436 = get(K2_34521, NM(207), SITE(39768)); ({ const Value t64437[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t64436, NM(193), SITE(39769), t64437, uint32_t(1)); }); }), G.WARM25_3885, Value((0.85 * num(({ const Value t64438[] = {K2_34521}; call(G.eve3_3904, undefined, t64438, uint32_t(1)); }))))}; invoke(t64434, NM(556), SITE(39770), t64435, uint32_t(3)); }); })}; invoke(t64432, NM(555), SITE(39771), t64433, uint32_t(1)); }); })}; invoke(t64430, NM(476), SITE(39772), t64431, uint32_t(5)); }); });
(void)({ const Value t64439 = P15_34522; ({ const Value t64440[] = {listed({listed({Value((x_34523 - (w_34524 * 0.3))), Value(y_34529)}), listed({Value((x_34523 - (w_34524 * 0.2))), Value(y_34529), Value((x_34523 - (w_34524 * 0.1))), Value((y_34529 + 1.0))}), listed({Value(x_34523), Value((y_34529 + 2.0)), Value((x_34523 + (w_34524 * 0.1))), Value((y_34529 + 1.0))}), listed({Value((x_34523 + (w_34524 * 0.2))), Value(y_34529), Value((x_34523 + (w_34524 * 0.3))), Value(y_34529)}), listed({Value((x_34523 + (w_34524 * 0.2))), Value((y_34529 - 0.6)), Value((x_34523 + (w_34524 * 0.1))), Value((y_34529 + 0.4))}), listed({Value(x_34523), Value((y_34529 + 1.0)), Value((x_34523 - (w_34524 * 0.1))), Value((y_34529 + 0.4))}), listed({Value((x_34523 - (w_34524 * 0.2))), Value((y_34529 - 0.6)), Value((x_34523 - (w_34524 * 0.3))), Value(y_34529)})}), tile2_34528}; invoke(t64439, NM(747), SITE(39773), t64440, uint32_t(2)); }); });
(void)({ const Value t64441[] = {K2_34521, P15_34522, Value((x_34523 - (w_34524 * 0.19))), Value(2.8), Value((w_34524 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2478)}; call(G.noren_3918, undefined, t64441, uint32_t(8)); });
(void)({ const Value t64442[] = {K2_34521, P15_34522, Value((x_34523 + (w_34524 * 0.01))), Value(2.8), Value((w_34524 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2479)}; call(G.noren_3918, undefined, t64442, uint32_t(8)); });
(void)({ const Value t64443[] = {K2_34521, P15_34522, Value((x_34523 + (w_34524 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_34525}; call(G.steam_3953, undefined, t64443, uint32_t(8)); });
return undefined;
}
// r4 124812
Value f3984(double n3_34961, double s2_34953) { Globals& G = *now_; 
return ({ const Value t65878[] = {Value(s2_34953), Value(n3_34961), Value(83.0)}; call(G.hash_268, undefined, t65878, uint32_t(3)); });
}
// function 129736
Value w4131(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36108 = c.fn->held_()[0];  Value e_36125 = c[0]; 
return ({ const Value t67988 = get(e_36125, NM(1195), SITE(41803)); Value t67987 = get(t67988, NM(789), SITE(41801)); if (t67987.none()) { t67987 = ({ const Value t67989[] = {({ const Value t67990 = sc_36108; ({ const Value t67991[] = {({ const Value t67992[] = {get(get(e_36125, NM(1195), SITE(41804)), NM(186), SITE(41805)), get(get(e_36125, NM(1195), SITE(41806)), NM(619), SITE(41807)), Value(0.42)}; call(G.mixc7_4190, undefined, t67992, uint32_t(3)); }), Value(0.9)}; invoke(t67990, NM(584), SITE(41808), t67991, uint32_t(2)); }); }), get(get(e_36125, NM(1195), SITE(41809)), NM(259), SITE(41810))}; call(G.dim5_4191, undefined, t67989, uint32_t(2)); }); set(t67988, NM(789), t67987, SITE(41802)); } t67987; });
}
// col 130639
Value f4316(Value X_37339, Value C7_37334, Value sc_37324, Value out10_37327) { 
Value p_37340 = ({ const Value t69924 = C7_37334; ({ const Value t69925[] = {X_37339}; invoke(t69924, NM(75), SITE(43237), t69925, uint32_t(1)); }); });
if (!truthy(p_37340)) {
(void)({ const Value t69926 = C7_37334; ({ const Value t69927[] = {X_37339, (p_37340 = ({ const Value t69928 = sc_37324; ({ const Value t69929[] = {X_37339, out10_37327}; invoke(t69928, NM(178), SITE(43238), t69929, uint32_t(2)); }); }))}; invoke(t69926, NM(76), SITE(43239), t69927, uint32_t(2)); }); });
}
return p_37340;
}
// g 130967
Value f4326(Value v_37416, Value S44_37372, double z_37412, double mid6_37380) { 
return listed({({ Value t70024 = element(v_37416, 0.0); add(t70024, Value((({ Value t70023 = element(v_37416, 0.0); less(t70023, Value((num(({ Value t70022 = get(S44_37372, NM(60), SITE(43297)); add(t70022, get(S44_37372, NM(129), SITE(43298))); })) / 2.0)), 1); }) ? z_37412 : (-z_37412)))); }), ({ Value t70025 = element(v_37416, 1.0); add(t70025, Value((less(element(v_37416, 1.0), Value(mid6_37380), 1) ? z_37412 : (-z_37412)))); })});
}
// function 132199
Value w4412(const Call& c) { Globals& G = *now_; (void)c;   const Value e_38138 = c.fn->held_()[0]; const Value s2_38137 = c.fn->held_()[1];  Value h4_38139 = c[0]; 
return Value((equal(get(h4_38139, NM(271), SITE(43937)), e_38138) && ({ double t71324 = std::fabs((num(get(h4_38139, NM(477), SITE(43938))) - num(s2_38137))); less(Value(t71324), add(get(({ const Value t71323[] = {h4_38139}; call(G.niche_1019, undefined, t71323, uint32_t(1)); }), NM(295), SITE(43939)), Value(0.2)), 0); })));
}
// frameOf 132591
double f4439(Value time_38395, Value die2_38396, Value cheer_38397) { 
double t_38398 = ({ double t71500 = (num(time_38395) * (0.45 + (0.5 * num(die2_38396)))); (t71500 + (num(die2_38396) * 37.0)); }); double k_38399 = std::floor(t_38398); double r4_38400 = Jmod(std::fabs((std::sin(((k_38399 * 12.9898) + (num(die2_38396) * 78.233))) * 43758.5453)), 1.0);
if ((r4_38400 > (0.1 + (0.86 * num(cheer_38397))))) {
return 0.0;
}
double q2_38401 = Jmod((r4_38400 * 7.3), 1.0);
return ((q2_38401 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t71501 = (num(time_38395) * (3.2 + (2.2 * num(die2_38396)))); (t71501 + (num(die2_38396) * 9.0)); })), 2.0)));
}
// g 134700
Value w4479(const Call& c) { Globals& G = *now_; (void)c;   Box* i_38651 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_38652 = c.fn->held_()[1];  Value e_38657 = restArgs(c, 0); 
return Value((0.08 * (num(({ Arr* t71954 = array(4); t71954->push(i_38651->v); t71954->push(j_38652); t71954->push(Value(661.0)); spread(t71954, e_38657); const Value t71954r = call(G.hash_268, undefined, t71954->a, uint32_t(t71954->n)); keep(t71954); t71954r; })) - 0.5)));
}
// strips 134842
Value w4492(const Call& c) { (void)c;      
return Value(array());
}
// house6 135410
Value f4557(Value sc_39326, Value L5_39327, Value i_39328, Value at19_39329, Value out10_39330) { Globals& G = *now_; 
Value w_39331 = get(sc_39326, NM(4), SITE(44603)); Value m3_39332 = get(i_39328, NM(103), SITE(44604)); Value look7_39333 = ({ const Value t72858 = get(get(w_39331, NM(104), SITE(44605)), NM(779), SITE(44606)); truthy(t72858) ? t72858 : Value(object()); }); Value seed2_39334 = ({ const Value t72859 = get(i_39328, NM(492), SITE(44607)); truthy(t72859) ? t72859 : Value(1.0); });
if (!equal(get(i_39328, NM(83), SITE(44608)), TX(54))) {
{
(void)f4547(({ const Value t72860[] = {sc_39326, L5_39327, at19_39329, out10_39330}; call(G.tools_4454, undefined, t72860, uint32_t(4)); }), L5_39327, sc_39326, i_39328, out10_39330);
return undefined;
}
}
const Value t72862 = ({ const Value t72861[] = {sc_39326, L5_39327, at19_39329, out10_39330}; call(G.tools_4454, undefined, t72861, uint32_t(4)); }); needObject(t72862); Value a2_39336 = get(t72862, NM(60), SITE(44609)); Value flat12_39337 = get(t72862, NM(212), SITE(44610)); Value box11_39338 = get(t72862, NM(476), SITE(44611));
Value acc_39339 = ({ const Value t72863[] = {w_39331, i_39328, ({ const Value t72864 = get(look7_39333, NM(1091), SITE(44612)); truthy(t72864) ? t72864 : G.ACCENT2_4453; })}; call(G.accentOf_1313, undefined, t72863, uint32_t(3)); }); const Value t72870 = listOf((truthy(({ const Value t72869[] = {w_39331, i_39328}; call(G.inIndia_1312, undefined, t72869, uint32_t(2)); })) ? listed({TX(606), element(G.INDIA_1311, 1.0), element(G.INDIA_1311, 0.0), element(G.INDIA_1311, 2.0), element(get(G.ROOFS5_4451, NM(1426), SITE(44613)), 4.0)}) : ((equal(get(get(w_39331, NM(104), SITE(44618)), NM(80), SITE(44619)), TX(49)) && equal(({ const Value t72868[] = {TX(49), i_39328}; call(G.kindOf2_1303, undefined, t72868, uint32_t(2)); }), TX(2606))) ? listed({TX(606), listed({Value(110.0), Value(82.0), Value(62.0)}), listed({Value(222.0), Value(122.0), Value(40.0)}), null, listed({Value(150.0), Value(140.0), Value(124.0)})}) : ((equal(get(get(w_39331, NM(104), SITE(44616)), NM(80), SITE(44617)), TX(49)) && equal(({ const Value t72867[] = {TX(49), i_39328}; call(G.kindOf2_1303, undefined, t72867, uint32_t(2)); }), TX(25))) ? listed({TX(606), listed({Value(122.0), Value(92.0), Value(68.0)}), listed({Value(107.0), Value(78.0), Value(55.0)}), null, listed({Value(150.0), Value(132.0), Value(110.0)})}) : ({ const Value t72866 = ({ Value t72865 = G.ROOFS5_4451; element(t72865, get(get(w_39331, NM(104), SITE(44614)), NM(80), SITE(44615))); }); truthy(t72866) ? t72866 : G.FLAT2_4452; }))))); Value shape12_39340 = element(t72870, 0.0); Value roof6_39341 = element(t72870, 1.0); Value band0_39342 = element(t72870, 2.0); Value band22_39343 = element(t72870, 3.0); Value post2_39344 = element(t72870, 4.0); Value band7_39345 = (truthy(({ const Value t72872 = band0_39342; !truthy(t72872) ? t72872 : Value(less(({ const Value t72871[] = {seed2_39334, Value(3.0)}; call(G.hash_268, undefined, t72871, uint32_t(2)); }), Value(0.5), 0)); })) ? band0_39342 : acc_39339); Value body3_39346 = ({ const Value t72876 = ({ Value t72874; t72874 = ({ const Value t72875 = get(look7_39333, NM(804), SITE(44620)); if (t72875.none()) goto L72873; element(t72875, 0.0); }); L72873: t72874; }); truthy(t72876) ? t72876 : listed({Value(176.0), Value(180.0), Value(182.0)}); }); Value stripe_39347 = ({ const Value t72882 = ({ const Value t72881 = ({ const Value t72877[] = {w_39331, i_39328}; call(G.capColour_1314, undefined, t72877, uint32_t(2)); }); truthy(t72881) ? t72881 : ({ Value t72879; t72879 = ({ const Value t72880 = get(look7_39333, NM(804), SITE(44621)); if (t72880.none()) goto L72878; element(t72880, 1.0); }); L72878: t72879; }); }); truthy(t72882) ? t72882 : acc_39339; }); double P15_39348 = G.PUMP_4447; Value bare6_39349 = ({ const Value t72883 = get(look7_39333, NM(294), SITE(44622)); truthy(t72883) ? t72883 : Value(equal(shape12_39340, TX(364))); });
Value from4_39350 = get(L5_39327, NM(126), SITE(44623)); Value had_39351 = lengthOf(get(out10_39330, NM(197), SITE(44624)), SITE(44625));
(void)({ const Value t72884[] = {Value((num(m3_39332) - 16.4)), add(m3_39332, Value(16.4)), Value((P15_39348 - 0.62)), Value((P15_39348 + 0.62)), Value(0.0), Value(0.15), G.KERB5_4440}; call(box11_39338, undefined, t72884, uint32_t(7)); });
for (Walk t72885(listed({Value((-16.0)), Value(16.0)})); t72885.next();) { Value e_39358 = t72885.now();
{
(void)({ const Value t72886[] = {Value((num(add(m3_39332, e_39358)) - 0.07)), add(add(m3_39332, e_39358), Value(0.07)), Value((P15_39348 - 0.07)), Value((P15_39348 + 0.07)), Value(0.15), Value(1.0), listed({Value(222.0), Value(178.0), Value(40.0)})}; call(box11_39338, undefined, t72886, uint32_t(7)); });
}
}
Value kind3_39352 = ({ const Value t72887[] = {get(get(w_39331, NM(104), SITE(44626)), NM(80), SITE(44627)), i_39328}; call(G.kindOf2_1303, undefined, t72887, uint32_t(2)); }); Value T03_39353 = ({ const Value t72888[] = {sc_39326, L5_39327, at19_39329, out10_39330}; call(G.tools_4454, undefined, t72888, uint32_t(4)); });
if (truthy(({ const Value t72889 = element(G.OLDPUMP_1269, kind3_39352); truthy(t72889) ? t72889 : Value(equal(kind3_39352, TX(1105))); }))) {
{ double q2_39359 = 0.0;
for (; ({ double t72891 = q2_39359; less(Value(t72891), get(G.STOP_1480, NM(1089), SITE(44628)), 0); }); (q2_39359 = (q2_39359 + 1.0))) {
(void)({ Value t72893 = ({ const Value t72892[] = {i_39328, Value(q2_39359)}; call(G.dockAt_1486, undefined, t72892, uint32_t(2)); }); f4329(T03_39353, L5_39327, kind3_39352, t72893, q2_39359); });
} }
} else {
if (truthy(({ const bool t72894 = !equal(shape12_39340, TX(364)); t72894 ? Value(t72894) : element(G.SLABS_1268, kind3_39352); }))) {
{ double q2_39360 = 0.0;
for (; ({ double t72896 = q2_39360; less(Value(t72896), get(G.STOP_1480, NM(1089), SITE(44629)), 0); }); (q2_39360 = (q2_39360 + 1.0))) {
{
Value s2_39361 = ({ const Value t72897[] = {i_39328, Value(q2_39360)}; call(G.dockAt_1486, undefined, t72897, uint32_t(2)); });
(void)({ const Value t72898[] = {Value((num(s2_39361) - 0.45)), add(s2_39361, Value(0.45)), Value((P15_39348 - 0.27)), Value((P15_39348 + 0.27)), Value(0.15), Value(1.7), body3_39346}; call(box11_39338, undefined, t72898, uint32_t(7)); });
(void)({ const Value t72899[] = {Value((num(s2_39361) - 0.47)), add(s2_39361, Value(0.47)), Value((P15_39348 - 0.29)), Value((P15_39348 + 0.29)), Value(1.62), Value(1.92), stripe_39347}; call(box11_39338, undefined, t72899, uint32_t(7)); });
for (Walk t72900(listed({Value((-1.0)), Value(1.0)})); t72900.next();) { Value e_39362 = t72900.now();
{

(void)({ double t72901 = (num(s2_39361) - 0.3); Value t72902 = add(s2_39361, Value(0.3)); f4559(t72901, t72902, 1.12, 1.52, listed({Value(44.0), Value(58.0), Value(62.0)}), 3.0, MISSING, P15_39348, e_39362, L5_39327, a2_39336); });
double up6_39364 = (P15_39348 + (num(e_39362) * 0.3)); double off3_39365 = (P15_39348 + (num(e_39362) * 0.32));
(void)({ double t72903 = (num(s2_39361) - 0.24); Value t72904 = add(s2_39361, Value(0.24)); f4559(t72903, t72904, 1.33, 1.46, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_39364, P15_39348, e_39362, L5_39327, a2_39336); });
(void)({ double t72905 = (num(s2_39361) - 0.24); Value t72906 = add(s2_39361, Value(0.02)); f4559(t72905, t72906, 1.18, 1.27, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_39364, P15_39348, e_39362, L5_39327, a2_39336); });
for (Walk t72907(listed({Value(0.09), Value(0.16), Value(0.23)})); t72907.next();) { Value h4_39373 = t72907.now();
(void)({ double t72908 = (num(add(s2_39361, h4_39373)) - 0.02); Value t72909 = add(add(s2_39361, h4_39373), Value(0.02)); f4559(t72908, t72909, 1.2, 1.25, listed({Value(214.0), Value(214.0), Value(206.0)}), 3.0, up6_39364, P15_39348, e_39362, L5_39327, a2_39336); });
}
for (Walk t72910(listed({listed({Value((-0.17)), Value((-0.37)), listed({Value(38.0), Value(42.0), Value(44.0)})}), listed({Value(0.17), Value(0.37), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t72910.next();) { const Value t72911 = listOf(t72910.now()); Value h4_39374 = element(t72911, 0.0); Value x_39375 = element(t72911, 1.0); Value c2_39376 = element(t72911, 2.0);
{
(void)({ double t72912 = (num(add(s2_39361, h4_39374)) - 0.075); Value t72913 = add(add(s2_39361, h4_39374), Value(0.075)); f4559(t72912, t72913, 0.68, 1.02, listed({Value(58.0), Value(62.0), Value(64.0)}), 3.0, MISSING, P15_39348, e_39362, L5_39327, a2_39336); });
(void)({ double t72914 = (num(add(s2_39361, h4_39374)) - 0.035); f4559(t72914, add(add(s2_39361, h4_39374), Value(0.035)), 0.72, 1.06, c2_39376, 3.0, up6_39364, P15_39348, e_39362, L5_39327, a2_39336); });
Value H7_39377 = listed({listed({x_39375, Value(1.62)}), listed({x_39375, Value(0.62)}), listed({Value((num(x_39375) * 0.9)), Value(0.44)}), listed({Value((num(add(x_39375, h4_39374)) / 2.0)), Value(0.36)}), listed({Value((num(h4_39374) * 1.02)), Value(0.46)}), listed({h4_39374, Value(0.72)})});
{ double n3_39378 = 1.0;
for (; ({ double t72916 = n3_39378; less(Value(t72916), lengthOf(H7_39377, SITE(44630)), 0); }); (n3_39378 = (n3_39378 + 1.0))) {
{
const Value t72917 = listOf(element(H7_39377, (n3_39378 - 1.0))); Value x02_39379 = element(t72917, 0.0); Value y02_39380 = element(t72917, 1.0); const Value t72918 = listOf(element(H7_39377, n3_39378)); Value x12_39381 = element(t72918, 0.0); Value y12_39382 = element(t72918, 1.0); double l_39383 = ({ double t72919 = (num(x12_39381) - num(x02_39379)); Jhypot(t72919, (num(y12_39382) - num(y02_39380))); }); double nx_39384 = (((num(y12_39382) - num(y02_39380)) / l_39383) * 0.017); double ny_39385 = (((-(num(x12_39381) - num(x02_39379))) / l_39383) * 0.017); Value q3_39386 = listed({({ const Value t72920[] = {add(add(s2_39361, x02_39379), Value(nx_39384)), Value(off3_39365), add(y02_39380, Value(ny_39385))}; call(a2_39336, undefined, t72920, uint32_t(3)); }), ({ const Value t72921[] = {Value((num(add(s2_39361, x02_39379)) - nx_39384)), Value(off3_39365), Value((num(y02_39380) - ny_39385))}; call(a2_39336, undefined, t72921, uint32_t(3)); }), ({ const Value t72922[] = {Value((num(add(s2_39361, x12_39381)) - nx_39384)), Value(off3_39365), Value((num(y12_39382) - ny_39385))}; call(a2_39336, undefined, t72922, uint32_t(3)); }), ({ const Value t72923[] = {add(add(s2_39361, x12_39381), Value(nx_39384)), Value(off3_39365), add(y12_39382, Value(ny_39385))}; call(a2_39336, undefined, t72923, uint32_t(3)); })});
(void)({ const Value t72924 = L5_39327; ({ Arr* t72925 = array(3); spread(t72925, (less(e_39362, Value(0.0), 0) ? ({ const Value t72926 = q3_39386; invoke(t72926, NM(59), SITE(44631), nullptr, uint32_t(0)); }) : q3_39386)); t72925->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t72925->push(Value(3.0)); const Value t72925r = invoke(t72924, NM(1749), SITE(44632), t72925->a, uint32_t(t72925->n)); keep(t72925); t72925r; }); });
}
} }
}
}
}
}
}
} }
} else {
{ double q2_39387 = 0.0;
for (; ({ double t72928 = q2_39387; less(Value(t72928), get(G.STOP_1480, NM(1089), SITE(44633)), 0); }); (q2_39387 = (q2_39387 + 1.0))) {
{
Value s2_39388 = ({ const Value t72929[] = {i_39328, Value(q2_39387)}; call(G.dockAt_1486, undefined, t72929, uint32_t(2)); });
for (Walk t72930(listed({listed({Value((-0.3)), Value(2.2), listed({Value(150.0), Value(44.0), Value(40.0)})}), listed({Value(0.0), Value(2.4), listed({Value(196.0), Value(150.0), Value(40.0)})}), listed({Value(0.3), Value(2.28), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t72930.next();) { const Value t72931 = listOf(t72930.now()); Value e_39389 = element(t72931, 0.0); Value h4_39390 = element(t72931, 1.0); Value c2_39391 = element(t72931, 2.0);
{
(void)({ const Value t72932[] = {Value((num(add(s2_39388, e_39389)) - 0.013)), add(add(s2_39388, e_39389), Value(0.013)), Value((P15_39348 - 0.013)), Value((P15_39348 + 0.013)), add(h4_39390, Value(0.2)), Value(4.95), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(box11_39338, undefined, t72932, uint32_t(7)); });
(void)({ const Value t72933[] = {Value((num(add(s2_39388, e_39389)) - 0.035)), add(add(s2_39388, e_39389), Value(0.035)), Value((P15_39348 - 0.035)), Value((P15_39348 + 0.035)), h4_39390, add(h4_39390, Value(0.24)), c2_39391}; call(box11_39338, undefined, t72933, uint32_t(7)); });
}
}
(void)({ const Value t72934[] = {Value((num(s2_39388) - 1.1)), add(s2_39388, Value(1.1)), Value((P15_39348 - 0.25)), Value((P15_39348 + 0.25)), Value(4.9), Value(5.4), stripe_39347, Value(17.0)}; call(box11_39338, undefined, t72934, uint32_t(8)); });
for (Walk t72935(({ Value t72937 = G.DIGIT_4456; element(t72937, q2_39387); })); t72935.next();) { const Value t72936 = listOf(t72935.now()); Value x02_39392 = element(t72936, 0.0); Value y02_39393 = element(t72936, 1.0); Value x12_39394 = element(t72936, 2.0); Value y12_39395 = element(t72936, 3.0);
(void)({ const Value t72938 = L5_39327; ({ const Value t72939[] = {({ const Value t72940[] = {Value((num(s2_39388) - 1.11)), Value((P15_39348 - num(x12_39394))), y02_39393}; call(a2_39336, undefined, t72940, uint32_t(3)); }), ({ const Value t72941[] = {Value((num(s2_39388) - 1.11)), Value((P15_39348 - num(x02_39392))), y02_39393}; call(a2_39336, undefined, t72941, uint32_t(3)); }), ({ const Value t72942[] = {Value((num(s2_39388) - 1.11)), Value((P15_39348 - num(x02_39392))), y12_39395}; call(a2_39336, undefined, t72942, uint32_t(3)); }), ({ const Value t72943[] = {Value((num(s2_39388) - 1.11)), Value((P15_39348 - num(x12_39394))), y12_39395}; call(a2_39336, undefined, t72943, uint32_t(3)); }), listed({Value(240.0), Value(242.0), Value(238.0)}), Value(17.0)}; invoke(t72938, NM(1749), SITE(44634), t72939, uint32_t(6)); }); });
}
}
} }
}
}
if (!f4333(({ const Value t72944[] = {sc_39326, L5_39327, at19_39329, out10_39330}; call(G.tools_4454, undefined, t72944, uint32_t(4)); }), sc_39326, L5_39327, i_39328, out10_39330, acc_39339)) {
{
const Value t72945 = G.PLAIN5_4292; needObject(t72945); Value o0_39396 = get(t72945, NM(1085), SITE(44635)); Value o1_39397 = get(t72945, NM(1086), SITE(44636)); Value x_39398 = get(t72945, NM(7), SITE(44637)); Value top3_39399 = (equal(shape12_39340, TX(364)) ? get(G.PLAIN5_4292, NM(227), SITE(44638)) : get(G.PLAIN5_4292, NM(13), SITE(44639)));
if (truthy(bare6_39349)) {
for (Walk t72946(listed({Value((-9.9)), Value(9.9)})); t72946.next();) { Value s2_39400 = t72946.now();
(void)({ const Value t72947[] = {Value((num(add(m3_39332, s2_39400)) - 0.2)), add(add(m3_39332, s2_39400), Value(0.2)), Value((P15_39348 - 0.2)), Value((P15_39348 + 0.2)), Value(0.15), top3_39399, post2_39344}; call(box11_39338, undefined, t72947, uint32_t(7)); });
}
} else {
for (Walk t72948(listed({Value((-13.0)), Value(0.0), Value(13.0)})); t72948.next();) { Value s2_39401 = t72948.now();
(void)({ const Value t72949[] = {Value((num(add(m3_39332, Value((num(s2_39401) * 0.99)))) - 0.15)), add(add(m3_39332, Value((num(s2_39401) * 0.99))), Value(0.15)), Value((P15_39348 - 0.15)), Value((P15_39348 + 0.15)), Value(0.15), top3_39399, post2_39344}; call(box11_39338, undefined, t72949, uint32_t(7)); });
}
}
if (equal(shape12_39340, TX(603))) {
{
Value c2_39402 = f4558(roof6_39341, sc_39326); double mid6_39403 = (num(add(o0_39396, o1_39397)) / 2.0); Value r4_39404 = add(top3_39399, Value(2.4));
(void)({ const Value t72950 = L5_39327; ({ const Value t72951[] = {({ const Value t72952[] = {Value((num(m3_39332) - num(x_39398))), Value((num(o0_39396) - 0.5)), Value((num(top3_39399) - 0.1))}; call(a2_39336, undefined, t72952, uint32_t(3)); }), ({ const Value t72953[] = {Value((num(m3_39332) - num(x_39398))), Value(mid6_39403), r4_39404}; call(a2_39336, undefined, t72953, uint32_t(3)); }), ({ const Value t72954[] = {add(m3_39332, x_39398), Value(mid6_39403), r4_39404}; call(a2_39336, undefined, t72954, uint32_t(3)); }), ({ const Value t72955[] = {add(m3_39332, x_39398), Value((num(o0_39396) - 0.5)), Value((num(top3_39399) - 0.1))}; call(a2_39336, undefined, t72955, uint32_t(3)); }), c2_39402, Value(3.0)}; invoke(t72950, NM(1749), SITE(44640), t72951, uint32_t(6)); }); });
(void)({ const Value t72956 = L5_39327; ({ const Value t72957[] = {({ const Value t72958[] = {Value((num(m3_39332) - num(x_39398))), Value(mid6_39403), r4_39404}; call(a2_39336, undefined, t72958, uint32_t(3)); }), ({ const Value t72959[] = {Value((num(m3_39332) - num(x_39398))), add(o1_39397, Value(0.5)), Value((num(top3_39399) - 0.1))}; call(a2_39336, undefined, t72959, uint32_t(3)); }), ({ const Value t72960[] = {add(m3_39332, x_39398), add(o1_39397, Value(0.5)), Value((num(top3_39399) - 0.1))}; call(a2_39336, undefined, t72960, uint32_t(3)); }), ({ const Value t72961[] = {add(m3_39332, x_39398), Value(mid6_39403), r4_39404}; call(a2_39336, undefined, t72961, uint32_t(3)); }), listed({Value((num(element(c2_39402, 0.0)) * 0.8)), Value((num(element(c2_39402, 1.0)) * 0.8)), Value((num(element(c2_39402, 2.0)) * 0.8))}), Value(3.0)}; invoke(t72956, NM(1749), SITE(44641), t72957, uint32_t(6)); }); });
for (Walk t72962(listed({Value(((-num(x_39398)) + 0.3)), Value((num(x_39398) - 0.3))})); t72962.next();) { Value e_39405 = t72962.now();
(void)({ const Value t72963 = L5_39327; ({ const Value t72964[] = {({ const Value t72965[] = {add(m3_39332, e_39405), o0_39396, top3_39399}; call(a2_39336, undefined, t72965, uint32_t(3)); }), ({ const Value t72966[] = {add(m3_39332, e_39405), o1_39397, top3_39399}; call(a2_39336, undefined, t72966, uint32_t(3)); }), ({ const Value t72967[] = {add(m3_39332, e_39405), Value(mid6_39403), Value((num(r4_39404) - 0.2))}; call(a2_39336, undefined, t72967, uint32_t(3)); }), ({ const Value t72968[] = {add(m3_39332, e_39405), Value(mid6_39403), Value((num(r4_39404) - 0.2))}; call(a2_39336, undefined, t72968, uint32_t(3)); }), band7_39345, Value(3.0)}; invoke(t72963, NM(1749), SITE(44642), t72964, uint32_t(6)); }); });
}
(void)({ const Value t72969[] = {Value((num(m3_39332) - num(x_39398))), Value(((num(m3_39332) - num(x_39398)) + 0.25)), o0_39396, o1_39397, Value((num(top3_39399) - 0.3)), top3_39399, post2_39344}; call(box11_39338, undefined, t72969, uint32_t(7)); });
}
} else {
if (equal(shape12_39340, TX(2607))) {
{
Value c2_39407 = f4558(roof6_39341, sc_39326); Value q2_39408 = listed({Value((num(element(roof6_39341, 0.0)) * 0.8)), Value((num(element(roof6_39341, 1.0)) * 0.8)), Value((num(element(roof6_39341, 2.0)) * 0.8))});
(void)({ const Value t72970 = L5_39327; ({ const Value t72971[] = {({ const Value t72972[] = {Value((num(m3_39332) - num(x_39398))), o0_39396, add(f4560(o0_39396, top3_39399, o0_39396), Value(0.3))}; call(a2_39336, undefined, t72972, uint32_t(3)); }), ({ const Value t72973[] = {Value((num(m3_39332) - num(x_39398))), o1_39397, add(f4560(o1_39397, top3_39399, o0_39396), Value(0.3))}; call(a2_39336, undefined, t72973, uint32_t(3)); }), ({ const Value t72974[] = {add(m3_39332, x_39398), o1_39397, add(f4560(o1_39397, top3_39399, o0_39396), Value(0.3))}; call(a2_39336, undefined, t72974, uint32_t(3)); }), ({ const Value t72975[] = {add(m3_39332, x_39398), o0_39396, add(f4560(o0_39396, top3_39399, o0_39396), Value(0.3))}; call(a2_39336, undefined, t72975, uint32_t(3)); }), c2_39407, Value(3.0)}; invoke(t72970, NM(1749), SITE(44643), t72971, uint32_t(6)); }); });
(void)({ const Value t72976[] = {T03_39353, L5_39327, m3_39332, listed({listed({x_39398, o0_39396}), listed({x_39398, o1_39397}), listed({Value((-num(x_39398))), o1_39397}), listed({Value((-num(x_39398))), o0_39396})}), Value(function(w4561, "", 2, {top3_39399, o0_39396}, 2)), q2_39408, listed({Value((-num(x_39398))), x_39398, o0_39396, o1_39397}), Value(10.0)}; call(G.soffit_4276, undefined, t72976, uint32_t(8)); });
(void)({ const Value t72977 = L5_39327; ({ const Value t72978[] = {({ const Value t72979[] = {Value((num(m3_39332) - num(x_39398))), o0_39396, f4560(o0_39396, top3_39399, o0_39396)}; call(a2_39336, undefined, t72979, uint32_t(3)); }), ({ const Value t72980[] = {Value((num(m3_39332) - num(x_39398))), o1_39397, f4560(o1_39397, top3_39399, o0_39396)}; call(a2_39336, undefined, t72980, uint32_t(3)); }), ({ const Value t72981[] = {Value((num(m3_39332) - num(x_39398))), o1_39397, add(f4560(o1_39397, top3_39399, o0_39396), Value(0.42))}; call(a2_39336, undefined, t72981, uint32_t(3)); }), ({ const Value t72982[] = {Value((num(m3_39332) - num(x_39398))), o0_39396, add(f4560(o0_39396, top3_39399, o0_39396), Value(0.42))}; call(a2_39336, undefined, t72982, uint32_t(3)); }), band7_39345, Value(3.0)}; invoke(t72977, NM(1749), SITE(44644), t72978, uint32_t(6)); }); });
(void)({ const Value t72983 = L5_39327; ({ const Value t72984[] = {({ const Value t72985[] = {add(m3_39332, x_39398), o0_39396, f4560(o0_39396, top3_39399, o0_39396)}; call(a2_39336, undefined, t72985, uint32_t(3)); }), ({ const Value t72986[] = {Value((num(m3_39332) - num(x_39398))), o0_39396, f4560(o0_39396, top3_39399, o0_39396)}; call(a2_39336, undefined, t72986, uint32_t(3)); }), ({ const Value t72987[] = {Value((num(m3_39332) - num(x_39398))), o0_39396, add(f4560(o0_39396, top3_39399, o0_39396), Value(0.42))}; call(a2_39336, undefined, t72987, uint32_t(3)); }), ({ const Value t72988[] = {add(m3_39332, x_39398), o0_39396, add(f4560(o0_39396, top3_39399, o0_39396), Value(0.42))}; call(a2_39336, undefined, t72988, uint32_t(3)); }), listed({Value((num(element(band7_39345, 0.0)) * 0.8)), Value((num(element(band7_39345, 1.0)) * 0.8)), Value((num(element(band7_39345, 2.0)) * 0.8))}), Value(3.0)}; invoke(t72983, NM(1749), SITE(44645), t72984, uint32_t(6)); }); });
(void)({ const Value t72989 = L5_39327; ({ const Value t72990[] = {({ const Value t72991[] = {add(m3_39332, x_39398), o0_39396, f4560(o0_39396, top3_39399, o0_39396)}; call(a2_39336, undefined, t72991, uint32_t(3)); }), ({ const Value t72992[] = {add(m3_39332, x_39398), o1_39397, f4560(o1_39397, top3_39399, o0_39396)}; call(a2_39336, undefined, t72992, uint32_t(3)); }), ({ const Value t72993[] = {add(m3_39332, x_39398), o1_39397, add(f4560(o1_39397, top3_39399, o0_39396), Value(0.42))}; call(a2_39336, undefined, t72993, uint32_t(3)); }), ({ const Value t72994[] = {add(m3_39332, x_39398), o0_39396, add(f4560(o0_39396, top3_39399, o0_39396), Value(0.42))}; call(a2_39336, undefined, t72994, uint32_t(3)); }), band7_39345, Value(3.0)}; invoke(t72989, NM(1749), SITE(44646), t72990, uint32_t(6)); }); });
(void)({ const Value t72995 = L5_39327; ({ const Value t72996[] = {({ const Value t72997[] = {Value((num(m3_39332) - num(x_39398))), o1_39397, f4560(o1_39397, top3_39399, o0_39396)}; call(a2_39336, undefined, t72997, uint32_t(3)); }), ({ const Value t72998[] = {add(m3_39332, x_39398), o1_39397, f4560(o1_39397, top3_39399, o0_39396)}; call(a2_39336, undefined, t72998, uint32_t(3)); }), ({ const Value t72999[] = {add(m3_39332, x_39398), o1_39397, add(f4560(o1_39397, top3_39399, o0_39396), Value(0.42))}; call(a2_39336, undefined, t72999, uint32_t(3)); }), ({ const Value t73000[] = {Value((num(m3_39332) - num(x_39398))), o1_39397, add(f4560(o1_39397, top3_39399, o0_39396), Value(0.42))}; call(a2_39336, undefined, t73000, uint32_t(3)); }), listed({Value((num(element(band7_39345, 0.0)) * 0.8)), Value((num(element(band7_39345, 1.0)) * 0.8)), Value((num(element(band7_39345, 2.0)) * 0.8))}), Value(3.0)}; invoke(t72995, NM(1749), SITE(44647), t72996, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t73001[] = {Value((num(m3_39332) - num(x_39398))), add(m3_39332, x_39398), o0_39396, o1_39397, top3_39399, add(top3_39399, Value(0.75)), roof6_39341}; call(box11_39338, undefined, t73001, uint32_t(7)); });
if (less(get(sc_39326, NM(613), SITE(44648)), Value(0.2), 1)) {
(void)({ const Value t73002[] = {Value((num(m3_39332) - num(x_39398))), add(m3_39332, x_39398), o0_39396, o1_39397, f4558(roof6_39341, sc_39326), add(top3_39399, Value(0.76))}; call(flat12_39337, undefined, t73002, uint32_t(6)); });
}
Value T6_39412 = ({ const Value t73003[] = {sc_39326, L5_39327, at19_39329, out10_39330}; call(G.tools_4454, undefined, t73003, uint32_t(4)); });
(void)({ const Value t73004[] = {T6_39412, L5_39327, Value(((num(m3_39332) - num(x_39398)) - 0.03)), add(add(m3_39332, x_39398), Value(0.03)), Value((num(o0_39396) - 0.03)), add(o1_39397, Value(0.03)), add(top3_39399, Value((truthy(band22_39343) ? 0.38 : 0.2))), add(top3_39399, Value((truthy(band22_39343) ? 0.62 : 0.52))), band7_39345}; call(G.ring4_4284, undefined, t73004, uint32_t(9)); });
if (truthy(band22_39343)) {
(void)({ const Value t73005[] = {T6_39412, L5_39327, Value(((num(m3_39332) - num(x_39398)) - 0.03)), add(add(m3_39332, x_39398), Value(0.03)), Value((num(o0_39396) - 0.03)), add(o1_39397, Value(0.03)), add(top3_39399, Value(0.12)), add(top3_39399, Value(0.3)), band22_39343}; call(G.ring4_4284, undefined, t73005, uint32_t(9)); });
}
}
}
}
if (!equal(shape12_39340, TX(2607))) {
(void)({ const Value t73006[] = {T03_39353, L5_39327, m3_39332, listed({listed({x_39398, o0_39396}), listed({x_39398, o1_39397}), listed({Value((-num(x_39398))), o1_39397}), listed({Value((-num(x_39398))), o0_39396})}), Value(function(w4562, "", 0, {top3_39399}, 2)), (equal(shape12_39340, TX(603)) ? listed({Value(146.0), Value(110.0), Value(76.0)}) : listed({Value(184.0), Value(186.0), Value(183.0)})), listed({Value((-num(x_39398))), x_39398, o0_39396, o1_39397}), Value(10.0)}; call(G.soffit_4276, undefined, t73006, uint32_t(8)); });
}
for (Walk t73007(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t73007.next();) { Value s2_39413 = t73007.now();
for (Walk t73008(listed({Value(9.4), Value(14.6)})); t73008.next();) { Value o_39414 = t73008.now();
{
{
double h4_39415 = (num((equal(shape12_39340, TX(2607)) ? add(top3_39399, Value(((num(o_39414) - num(o0_39396)) * 0.055))) : top3_39399)) - 0.02);
(void)({ const Value t73009[] = {L5_39327, listed({({ const Value t73010[] = {add(add(m3_39332, s2_39413), Value(0.8)), Value((num(o_39414) - 0.3)), Value(h4_39415)}; call(a2_39336, undefined, t73010, uint32_t(3)); }), ({ const Value t73011[] = {add(add(m3_39332, s2_39413), Value(0.8)), add(o_39414, Value(0.3)), Value(h4_39415)}; call(a2_39336, undefined, t73011, uint32_t(3)); }), ({ const Value t73012[] = {Value((num(add(m3_39332, s2_39413)) - 0.8)), add(o_39414, Value(0.3)), Value(h4_39415)}; call(a2_39336, undefined, t73012, uint32_t(3)); }), ({ const Value t73013[] = {Value((num(add(m3_39332, s2_39413)) - 0.8)), Value((num(o_39414) - 0.3)), Value(h4_39415)}; call(a2_39336, undefined, t73013, uint32_t(3)); })})}; call(G.pane8_4283, undefined, t73009, uint32_t(2)); });
}
(void)({ const Value t73014 = get(out10_39330, NM(197), SITE(44649)); ({ const Value t73015[] = {({ Obj* t73016 = object(7); t73016->put(NM(124), ({ const Value t73017[] = {add(m3_39332, s2_39413), o_39414, Value((num(top3_39399) - 0.1))}; call(a2_39336, undefined, t73017, uint32_t(3)); })); t73016->put(NM(61), Value(2.8)); t73016->put(NM(186), listed({Value(1.0), Value(0.95), Value(0.84)})); t73016->put(NM(60), Value(0.5)); t73016->put(NM(221), Value(7.0)); t73016->put(NM(1817), ({ const Value t73018[] = {add(m3_39332, s2_39413), o_39414, Value(0.06)}; call(a2_39336, undefined, t73018, uint32_t(3)); })); copyInto(t73016, (equal(get(get(w_39331, NM(104), SITE(44650)), NM(80), SITE(44651)), TX(191)) ? made(SHAPE(697), {Value(1.0)}) : Value(object()))); Value{t73016}; })}; invoke(t73014, NM(2), SITE(44652), t73015, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t73019[] = {L5_39327, from4_39350, ({ const Value t73020 = get(out10_39330, NM(197), SITE(44653)); ({ const Value t73021[] = {had_39351}; invoke(t73020, NM(74), SITE(44654), t73021, uint32_t(1)); }); }), ({ const Value t73022[] = {m3_39332, Value(G.PUMP_4447), Value(0.0)}; call(a2_39336, undefined, t73022, uint32_t(3)); })}; call(G.beneath_4282, undefined, t73019, uint32_t(4)); });
if (truthy(({ const Value t73023[] = {w_39331, i_39328}; call(G.hasWord_4296, undefined, t73023, uint32_t(2)); }))) {
(void)({ const Value t73024 = get(out10_39330, NM(663), SITE(44655)); ({ const Value t73025[] = {made(SHAPE(698), {TX(2608), i_39328, Value((num(m3_39332) - 8.0)), Value(1.0)})}; invoke(t73024, NM(2), SITE(44656), t73025, uint32_t(1)); }); });
}
Value R6_39354 = ({ const Value t73026[] = {w_39331, i_39328}; call(G.roomOf_2088, undefined, t73026, uint32_t(2)); }); double b0_39355 = (num((truthy(R6_39354) ? get(R6_39354, NM(60), SITE(44657)) : Value((-6.0)))) - 3.1); Value b1_39356 = add((truthy(R6_39354) ? get(R6_39354, NM(129), SITE(44658)) : Value(7.0)), Value(3.1));
(void)({ const Value t73027[] = {Value((num(m3_39332) - num(b1_39356))), Value((num(m3_39332) - b0_39355)), ({ const Value t73028[] = {i_39328, m3_39332}; call(G.tar4_4450, undefined, t73028, uint32_t(2)); }), Value((G.SHOP3_4448 + 0.1)), G.WALK3_4441, Value(0.14), Value(5.0)}; call(flat12_39337, undefined, t73027, uint32_t(7)); });
{
double e_39416 = (G.SHOP3_4448 + 0.1); Value k_39417 = listed({Value((num(element(G.WALK3_4441, 0.0)) * 0.8)), Value((num(element(G.WALK3_4441, 1.0)) * 0.8)), Value((num(element(G.WALK3_4441, 2.0)) * 0.8))});
(void)({ const Value t73029 = L5_39327; ({ const Value t73030[] = {({ const Value t73031[] = {Value((num(m3_39332) - num(b1_39356))), Value(e_39416), Value((-0.1))}; call(a2_39336, undefined, t73031, uint32_t(3)); }), ({ const Value t73032[] = {Value((num(m3_39332) - b0_39355)), Value(e_39416), Value((-0.1))}; call(a2_39336, undefined, t73032, uint32_t(3)); }), ({ const Value t73033[] = {Value((num(m3_39332) - b0_39355)), Value(e_39416), Value(0.14)}; call(a2_39336, undefined, t73033, uint32_t(3)); }), ({ const Value t73034[] = {Value((num(m3_39332) - num(b1_39356))), Value(e_39416), Value(0.14)}; call(a2_39336, undefined, t73034, uint32_t(3)); }), k_39417, Value(3.0)}; invoke(t73029, NM(1749), SITE(44659), t73030, uint32_t(6)); }); });
for (Walk t73035(listed({Value((num(m3_39332) - num(b1_39356))), Value((num(m3_39332) - b0_39355))})); t73035.next();) { Value q2_39418 = t73035.now();
(void)({ const Value t73036 = L5_39327; ({ const Value t73037[] = {({ const Value t73038[] = {q2_39418, ({ const Value t73039[] = {i_39328, m3_39332}; call(G.tar4_4450, undefined, t73039, uint32_t(2)); }), Value((-0.1))}; call(a2_39336, undefined, t73038, uint32_t(3)); }), ({ const Value t73040[] = {q2_39418, Value(e_39416), Value((-0.1))}; call(a2_39336, undefined, t73040, uint32_t(3)); }), ({ const Value t73041[] = {q2_39418, Value(e_39416), Value(0.14)}; call(a2_39336, undefined, t73041, uint32_t(3)); }), ({ const Value t73042[] = {q2_39418, ({ const Value t73043[] = {i_39328, m3_39332}; call(G.tar4_4450, undefined, t73043, uint32_t(2)); }), Value(0.14)}; call(a2_39336, undefined, t73042, uint32_t(3)); }), k_39417, Value(3.0)}; invoke(t73036, NM(1749), SITE(44660), t73037, uint32_t(6)); }); });
}
}
(void)({ const Value t73044 = get(out10_39330, NM(663), SITE(44661)); ({ const Value t73045[] = {made(SHAPE(699), {TX(1589), ({ const Value t73046 = G.BARE4_4445; ({ const Value t73047[] = {kind3_39352}; invoke(t73046, NM(84), SITE(44662), t73047, uint32_t(1)); }); }), i_39328, m3_39332, m3_39332, listed({Value(b0_39355), b1_39356, Value(0.14)}), Value(1.0)}), made(SHAPE(698), {TX(2609), i_39328, Value((num(m3_39332) - 74.0)), Value(1.0)})}; invoke(t73044, NM(2), SITE(44663), t73045, uint32_t(2)); }); });
(void)({ const Value t73050 = ({ const Value t73049 = out10_39330; Value t73048 = get(t73049, NM(1526), SITE(44664)); if (!truthy(t73048)) { t73048 = Value(array()); set(t73049, NM(1526), t73048, SITE(44665)); } t73048; }); ({ const Value t73051[] = {made(SHAPE(700), {({ const Value t73052[] = {m3_39332, Value((G.SHOP3_4448 - 0.4)), Value(1.8)}; call(a2_39336, undefined, t73052, uint32_t(3)); })})}; invoke(t73050, NM(2), SITE(44666), t73051, uint32_t(1)); }); });
if (equal(get(get(w_39331, NM(104), SITE(44667)), NM(80), SITE(44668)), TX(560))) {
(void)({ const Value t73053[] = {({ const Value t73054[] = {sc_39326, L5_39327, at19_39329, out10_39330}; call(G.tools_4454, undefined, t73054, uint32_t(4)); }), L5_39327, i_39328, G.tar4_4450, listed({Value(b0_39355), (equal(kind3_39352, TX(2182)) ? Value(13.4) : (equal(kind3_39352, TX(53)) ? Value(11.8) : b1_39356))})}; call(G.wall3_8037, undefined, t73053, uint32_t(5)); });
}
return undefined;
}
// function 137522
Value w4602(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_39616 = c.fn->held_()[0]; const Value b_39617 = c.fn->held_()[1]; const Value c2_39618 = c.fn->held_()[2];  Value q2_39620 = c[0]; 
return ({ const bool t73776 = ((!equal(q2_39620, a2_39616) && !equal(q2_39620, b_39617)) && !equal(q2_39620, c2_39618)); !t73776 ? Value(t73776) : ({ const Value t73775[] = {listed({a2_39616, b_39617, c2_39618}), element(q2_39620, 0.0), element(q2_39620, 1.0)}; call(G.inside10_4500, undefined, t73775, uint32_t(3)); }); });
}
// function 137687
Value w4636(const Call& c) { (void)c;   const Value z_39748 = c.fn->held_()[0]; const double ha_39759 = num(c.fn->held_()[1]); const double hb_39760 = num(c.fn->held_()[2]); const Value a2_39757 = c.fn->held_()[3]; const Value b_39758 = c.fn->held_()[4];  Value v_39770 = c[0]; 
return listed({element(v_39770, 0.0), element(v_39770, 1.0), Value((num(z_39748) - num(f4635(element(v_39770, 0.0), ha_39759, hb_39760, a2_39757, b_39758))))});
}
// sheet 138277
Value w4736(const Call& c) { (void)c;   const Value f3_40267 = c.fn->held_()[0]; const Value lots_40295 = c.fn->held_()[1]; const Value out10_40263 = c.fn->held_()[2]; const Value X_40286 = c.fn->held_()[3]; const Value ex_40292 = c.fn->held_()[4]; const Value eb_40293 = c.fn->held_()[5]; const Value Z7_40287 = c.fn->held_()[6]; const Value swim2_40266 = c.fn->held_()[7]; const Value sc_40261 = c.fn->held_()[8]; const Value i_40262 = c.fn->held_()[9]; const Value sg_40269 = c.fn->held_()[10]; const double cs2_40278 = num(c.fn->held_()[11]); const double sn_40279 = num(c.fn->held_()[12]);  Value x_40339 = c[0]; Value b_40340 = c[1]; Value low9_40341 = c[2]; 
Value q3_40342 = f4732(x_40339, b_40340, X_40286, ex_40292, eb_40293, Z7_40287);
Value y_40343 = Value(0.0);
if (truthy(low9_40341)) {
(void)(y_40343 = f4731(x_40339, b_40340, swim2_40266, sc_40261, out10_40263, X_40286, ex_40292, eb_40293, Z7_40287, i_40262, sg_40269, cs2_40278, sn_40279));
} else {
{
Value s2_40344 = null;
for (Walk t74835(get(f3_40267, NM(117), SITE(46397))); t74835.next();) { Value e_40345 = t74835.now();
if (((less(x_40339, Value((num(get(e_40345, NM(321), SITE(46398))) - 1.0)), 1) && less(x_40339, add(get(e_40345, NM(322), SITE(46399)), Value(1.0)), 0)) && !truthy(({ const Value t74837 = s2_40344; !truthy(t74837) ? t74837 : Value(({ Value t74836 = get(s2_40344, NM(369), SITE(46400)); less(t74836, get(e_40345, NM(369), SITE(46401)), 1); })); })))) {
(void)(s2_40344 = e_40345);
}
}
(void)(y_40343 = ({ const Value t74844 = ({ const Value t74843 = s2_40344; !truthy(t74843) ? t74843 : ({ Value t74839; t74839 = ({ const Value t74842 = ({ const Value t74840 = lots_40295; ({ const Value t74841[] = {get(s2_40344, NM(1310), SITE(46402))}; invoke(t74840, NM(75), SITE(46403), t74841, uint32_t(1)); }); }); if (t74842.none()) goto L74838; element(t74842, 2.0); }); L74838: t74839; }); }); truthy(t74844) ? t74844 : f4731(x_40339, b_40340, swim2_40266, sc_40261, out10_40263, X_40286, ex_40292, eb_40293, Z7_40287, i_40262, sg_40269, cs2_40278, sn_40279); }));
}
}
return listed({element(q3_40342, 0.0), Value(({ Value t74845 = y_40343; (num(t74845) - num(get(out10_40263, NM(8), SITE(46404)))); })), element(q3_40342, 1.0)});
}
// carla 139129
Value w4794(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40722 = c[0]; const Value t75487 = c[1]; needObject(t75487); Value X_40723 = get(t75487, NM(477), SITE(46942)); Value d_40724 = get(t75487, NM(550), SITE(46943)); 
(void)({ const Value t75488 = K2_40722; ({ const Value t75489[] = {X_40723, d_40724}; invoke(t75488, NM(81), SITE(46944), t75489, uint32_t(2)); }); });

(void)({ Value t75490 = listed({listed({Value((-0.03)), Value(0.86)}), listed({Value(0.12), Value(0.86)}), listed({Value(0.05), Value(0.05)}), listed({Value((-0.09)), Value(0.05)})}); f4795(t75490, get(G.C3_4584, NM(258), SITE(46945)), MISSING, K2_40722, X_40723, d_40724); });
(void)({ Value t75492 = listed({listed({Value(0.02), Value(0.88)}), listed({Value(0.15), Value(0.84)}), listed({Value(0.24), Value(0.46)}), listed({Value(0.13), Value(0.46)})}); f4795(t75492, ({ const Value t75491[] = {get(G.C3_4584, NM(258), SITE(46946)), Value(0.9)}; call(G.dim13_4583, undefined, t75491, uint32_t(2)); }), MISSING, K2_40722, X_40723, d_40724); });
(void)({ Value t75494 = listed({listed({Value(0.13), Value(0.47)}), listed({Value(0.24), Value(0.47)}), listed({Value(0.2), Value(0.05)}), listed({Value(0.1), Value(0.05)})}); f4795(t75494, ({ const Value t75493[] = {get(G.C3_4584, NM(258), SITE(46947)), Value(0.9)}; call(G.dim13_4583, undefined, t75493, uint32_t(2)); }), MISSING, K2_40722, X_40723, d_40724); });
(void)({ Value t75495 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.05), Value(0.09)}), listed({Value((-0.1)), Value(0.09)})}); f4795(t75495, get(G.C3_4584, NM(1897), SITE(46948)), MISSING, K2_40722, X_40723, d_40724); });
(void)({ Value t75496 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.22), Value(0.0)}), listed({Value(0.21), Value(0.09)}), listed({Value(0.09), Value(0.09)})}); f4795(t75496, get(G.C3_4584, NM(1897), SITE(46949)), MISSING, K2_40722, X_40723, d_40724); });
(void)({ Value t75497 = listed({listed({Value((-0.16)), Value(0.74)}), listed({Value(0.19), Value(0.74)}), listed({Value(0.17), Value(1.12)}), listed({Value(0.18), Value(1.4)}), listed({Value(0.05), Value(1.49)}), listed({Value((-0.08)), Value(1.46)}), listed({Value((-0.15)), Value(1.2)})}); f4795(t75497, get(G.C3_4584, NM(1223), SITE(46950)), 0.01, K2_40722, X_40723, d_40724); });
(void)({ Value t75498 = listed({listed({Value((-0.16)), Value(0.76)}), listed({Value((-0.1)), Value(0.76)}), listed({Value((-0.05)), Value(1.44)}), listed({Value((-0.09)), Value(1.45)}), listed({Value((-0.15)), Value(1.2)})}); f4795(t75498, get(G.C3_4584, NM(460), SITE(46951)), 0.015, K2_40722, X_40723, d_40724); });
(void)({ Value t75500 = listed({listed({Value(0.02), Value(1.4)}), listed({Value(0.17), Value(1.38)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.08), Value(1.14)})}); f4795(t75500, ({ const Value t75499[] = {get(G.C3_4584, NM(1223), SITE(46952)), Value(0.84)}; call(G.dim13_4583, undefined, t75499, uint32_t(2)); }), 0.02, K2_40722, X_40723, d_40724); });
(void)({ Value t75502 = listed({listed({Value(0.08), Value(1.16)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.02), Value(0.86)}), listed({Value((-0.05)), Value(0.95)})}); f4795(t75502, ({ const Value t75501[] = {get(G.C3_4584, NM(1223), SITE(46953)), Value(0.9)}; call(G.dim13_4583, undefined, t75501, uint32_t(2)); }), 0.025, K2_40722, X_40723, d_40724); });
(void)({ const Value t75503 = K2_40722; ({ const Value t75504[] = {add(X_40723, Value(0.11)), Value(1.27), Value(0.045), Value((num(d_40724) - 0.035)), get(G.C3_4584, NM(893), SITE(46954))}; invoke(t75503, NM(349), SITE(46955), t75504, uint32_t(5)); }); });
(void)({ Value t75506 = listed({listed({Value((-0.05)), Value(1.44)}), listed({Value(0.07), Value(1.44)}), listed({Value(0.06), Value(1.55)}), listed({Value((-0.04)), Value(1.55)})}); f4795(t75506, ({ const Value t75505[] = {get(G.C3_4584, NM(284), SITE(46956)), Value(0.85)}; call(G.dim13_4583, undefined, t75505, uint32_t(2)); }), 0.01, K2_40722, X_40723, d_40724); });
(void)({ const Value t75507 = K2_40722; ({ const Value t75508[] = {add(X_40723, Value(0.06)), Value(1.65), Value(0.125), Value((num(d_40724) - 0.012)), get(G.C3_4584, NM(283), SITE(46957))}; invoke(t75507, NM(349), SITE(46958), t75508, uint32_t(5)); }); });
(void)({ const Value t75509 = K2_40722; ({ const Value t75510[] = {Value((num(X_40723) - 0.01)), Value(1.63), Value(0.105), Value((num(d_40724) - 0.02)), get(G.C3_4584, NM(284), SITE(46959))}; invoke(t75509, NM(349), SITE(46960), t75510, uint32_t(5)); }); });
(void)({ Value t75511 = listed({listed({Value((-0.12)), Value(1.68)}), listed({Value((-0.09)), Value(1.72)}), listed({Value(0.1), Value(1.76)}), listed({Value(0.12), Value(1.64)}), listed({Value(0.0), Value(1.67)})}); f4795(t75511, get(G.C3_4584, NM(283), SITE(46961)), 0.03, K2_40722, X_40723, d_40724); });
(void)({ Value t75513 = listed({listed({Value(0.15), Value(1.7)}), listed({Value(0.19), Value(1.62)}), listed({Value(0.29), Value(1.42)}), listed({Value(0.22), Value(1.44)}), listed({Value(0.13), Value(1.6)})}); f4795(t75513, ({ const Value t75512[] = {get(G.C3_4584, NM(283), SITE(46962)), Value(0.9)}; call(G.dim13_4583, undefined, t75512, uint32_t(2)); }), 0.008, K2_40722, X_40723, d_40724); });
return undefined;
}
// dim15 140145
Value f4900(Value c2_41404, double f3_41405) { 
return listed({Value((num(element(c2_41404, 0.0)) * f3_41405)), Value((num(element(c2_41404, 1.0)) * f3_41405)), Value((num(element(c2_41404, 2.0)) * f3_41405))});
}
// function 143820
Value w5007(const Call& c) { (void)c;   const Value f3_42082 = c.fn->held_()[0];  Value q2_42086 = c[0]; 
return ({ const Value t77692[] = {get(q2_42086, NM(124), SITE(48281))}; call(f3_42082, undefined, t77692, uint32_t(1)); });
}
// weld 143836
Value w5013(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42100 = c[0]; const Value t77709 = c[1]; needObject(t77709); Value own9_42101 = get(t77709, NM(484), SITE(48294)); Value S44_42102 = get(t77709, NM(846), SITE(48295)); Value high4_42103 = get(t77709, NM(227), SITE(48296)); Value A3_42104 = get(t77709, NM(271), SITE(48297)); Value ends4_42105 = get(t77709, NM(225), SITE(48298)); Value len3_42106 = get(t77709, NM(85), SITE(48299)); Value base11_42107 = get(t77709, NM(481), SITE(48300)); Value belt2_42108 = get(t77709, NM(138), SITE(48301)); Value body3_42109 = get(t77709, NM(6), SITE(48302)); Value trim_42110 = get(t77709, NM(328), SITE(48303)); Value two11_42111 = get(t77709, NM(760), SITE(48304)); Value edge7_42112 = get(t77709, NM(452), SITE(48305)); Value first4_42113 = get(t77709, NM(177), SITE(48306)); Value last4_42114 = get(t77709, NM(1286), SITE(48307)); Value pipe6_42115 = get(t77709, NM(153), SITE(48308)); Value cuts2_42116 = get(t77709, NM(1472), SITE(48309)); Value joints_42117 = get(t77709, NM(1942), SITE(48310)); Value low9_42118 = get(t77709, NM(433), SITE(48311)); 
Value im_42119 = ({ const Value t77710 = c2_42100; ({ const Value t77711[] = {Value(0.0), Value(0.0), S44_42102, high4_42103}; invoke(t77710, NM(242), SITE(48312), t77711, uint32_t(4)); }); }); Value D11_42120 = get(im_42119, NM(235), SITE(48313)); Value body__42125 = f5017(body3_42109); Value trim__42126 = ({ const Value t77712 = trim_42110; !truthy(t77712) ? t77712 : f5017(trim_42110); });



if (truthy(low9_42118)) {
{ double X_42184 = Jmax(0.0, std::floor(num(f5015(Value(0.0), A3_42104))));
for (; ({ double t77714 = X_42184; less(Value(t77714), f5015(Value(48.0), A3_42104), 0); }); (X_42184 = (X_42184 + 1.0))) {
{
Value b_42185 = ({ const Value t77715[] = {Value(({ double t77717 = ({ double t77716 = X_42184; (t77716 - num(get(A3_42104, NM(7), SITE(48314)))); }); (t77717 / num(get(A3_42104, NM(152), SITE(48315)))); }))}; call(low9_42118, undefined, t77715, uint32_t(1)); });
if (equal(b_42185, null)) {
continue;
}
double q2_42186 = ({ double t77718 = X_42184; f5014(Value(t77718), f5016(add(b_42185, Value(1.6)), A3_42104), high4_42103, S44_42102); });
if (less(element(D11_42120, (q2_42186 + 3.0)), Value(200.0), 0)) {
continue;
}
{ double Y_42187 = std::ceil(f5016(add(b_42185, Value(1.0)), A3_42104));
for (; ({ double t77720 = Y_42187; (t77720 < Jmin(num(high4_42103), f5016(Value((num(base11_42107) - 3.0)), A3_42104))); }); (Y_42187 = (Y_42187 + 1.0))) {
{
double i_42188 = (({ double t77721 = (Y_42187 * num(S44_42102)); (t77721 + X_42184); }) * 4.0);
(void)({ const Value t77722 = element(D11_42120, q2_42186); put(D11_42120, Value(i_42188), t77722); t77722; });
(void)({ const Value t77723 = element(D11_42120, (q2_42186 + 1.0)); put(D11_42120, Value((i_42188 + 1.0)), t77723); t77723; });
(void)({ const Value t77724 = element(D11_42120, (q2_42186 + 2.0)); put(D11_42120, Value((i_42188 + 2.0)), t77724); t77724; });
(void)({ const double t77725 = 255.0; put(D11_42120, Value((i_42188 + 3.0)), Value(t77725)); t77725; });
}
} }
}
} }
}
for (Walk t77726(cuts2_42116); t77726.next();) { const Value t77727 = listOf(t77726.now()); Value z0_42189 = element(t77727, 0.0); Value z1_42190 = element(t77727, 1.0); Value y02_42191 = element(t77727, 2.0); Value y12_42192 = element(t77727, 3.0);
{
Value a2_42194 = f5027(z0_42189, (-1.0), y02_42191, y12_42192, trim__42126, two11_42111, body__42125, D11_42120, A3_42104, high4_42103, S44_42102); Value b_42195 = f5027(z1_42190, 1.0, y02_42191, y12_42192, trim__42126, two11_42111, body__42125, D11_42120, A3_42104, high4_42103, S44_42102);
if ((!truthy(a2_42194) && !truthy(b_42195))) {
continue;
}
{ double Y_42205 = std::ceil(f5016(y12_42192, A3_42104));
for (; ({ double t77729 = Y_42205; (t77729 < f5016(y02_42191, A3_42104)); }); (Y_42205 = (Y_42205 + 1.0))) {
{
Value n3_42206 = ({ const Value t77730[] = {Value(Jround(((({ double t77732 = ({ Value t77731 = get(A3_42104, NM(8), SITE(48316)); (num(t77731) - Y_42205); }); (t77732 / num(get(A3_42104, NM(152), SITE(48317)))); }) - num(y02_42191)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_42192) - num(y02_42191)) * 2.0)) - 1.0))}; call(G.clamp4_264, undefined, t77730, uint32_t(3)); }); double X0_42207 = Jround(num(f5015(z0_42189, A3_42104))); double X1_42208 = Jround(num(f5015(z1_42190, A3_42104)));
{ double X_42209 = X0_42207;
for (; (X_42209 <= X1_42208); (X_42209 = (X_42209 + 1.0))) {
{
double i_42210 = (({ double t77734 = (Y_42205 * num(S44_42102)); (t77734 + X_42209); }) * 4.0); double u_42211 = ((X_42209 - X0_42207) / (X1_42208 - X0_42207));
if (less(element(D11_42120, (i_42210 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_42212 = 0.0;
for (; (e_42212 < 3.0); (e_42212 = (e_42212 + 1.0))) {
(void)({ double t77742 = (i_42210 + e_42212); ({ const Value t77741 = ({ const Value t77736[] = {element(({ Value t77738 = ({ const Value t77737 = a2_42194; truthy(t77737) ? t77737 : b_42195; }); element(t77738, e_42212); }), n3_42206), element(({ Value t77740 = ({ const Value t77739 = b_42195; truthy(t77739) ? t77739 : a2_42194; }); element(t77740, e_42212); }), n3_42206), Value(u_42211)}; call(G.mix3_265, undefined, t77736, uint32_t(3)); }); put(D11_42120, Value(t77742), t77741); t77741; }); });
} }
(void)({ const double t77743 = 255.0; put(D11_42120, Value((i_42210 + 3.0)), Value(t77743)); t77743; });
}
} }
}
} }
}
}
{ Value y_42213 = base11_42107;
for (; ({ Value t77746 = y_42213; less(t77746, add(belt2_42108, Value((truthy(own9_42101) ? 60.0 : 0.0))), 0); }); (void)(y_42213 = ({ Value t77744 = y_42213; add(t77744, Value((1.0 / num(get(A3_42104, NM(152), SITE(48318)))))); }))) {
{
Value a2_42214 = ({ const Value t77747[] = {y_42213}; call(first4_42113, undefined, t77747, uint32_t(1)); }); Value b_42215 = ({ const Value t77748[] = {y_42213}; call(last4_42114, undefined, t77748, uint32_t(1)); });
if (equal(a2_42214, null)) {
continue;
}
Value z0_42216 = (({ Value t77750 = y_42213; less(t77750, element(pipe6_42115, 1.0), 0); }) ? Value(({ Value t77749 = add(a2_42214, Value(2.0)); Jmax(num(t77749), num(add(element(pipe6_42115, 0.0), Value(1.0)))); })) : add(a2_42214, Value(2.0)));
(void)({ Value t77752 = y_42213; f5020((-1.0), z0_42216, t77752, ({ Value t77751 = f5015(z0_42216, A3_42104); f5014(t77751, f5016(y_42213, A3_42104), high4_42103, S44_42102); }), D11_42120, high4_42103, S44_42102, A3_42104); });
(void)({ double t77754 = (num(b_42215) - 2.0); Value t77755 = add(len3_42106, Value(1.0)); Value t77756 = y_42213; f5020(t77754, t77755, t77756, ({ Value t77753 = f5015(Value((num(b_42215) - 2.0)), A3_42104); f5014(t77753, f5016(y_42213, A3_42104), high4_42103, S44_42102); }), D11_42120, high4_42103, S44_42102, A3_42104); });
}
} }
Value one11_42132 = listed({Value(0.0)});
for (Walk t77757(ends4_42105); t77757.next();) { Value q2_42230 = t77757.now();
{
double N8_42231 = std::floor((num(get(edge7_42112, NM(227), SITE(48319))) - num(base11_42107))); Value l_42232 = Value(array());
{ double n3_42241 = 0.0;
for (; (n3_42241 < N8_42231); (n3_42241 = (n3_42241 + 1.0))) {
{
Value y_42242 = add(add(base11_42107, Value(n3_42241)), Value(0.5)); Value z_42243 = ({ const Value t77759 = q2_42230; ({ const Value t77760[] = {y_42242}; invoke(t77759, NM(750), SITE(48320), t77760, uint32_t(1)); }); }); Value x_42244 = ({ const Value t77761 = q2_42230; ({ const Value t77762[] = {y_42242}; invoke(t77761, NM(62), SITE(48321), t77762, uint32_t(1)); }); }); Value p_42245 = f5018(y_42242, trim__42126, two11_42111, body__42125); Value r4_42246 = Value(array()); Value s2_42247 = Value(array());
{ double d2_42250 = 1.0;
for (; (d2_42250 < 6.0); (void)(d2_42250 = (d2_42250 + 0.5))) {
{
(void)({ const Value t77764 = r4_42246; ({ const Value t77765[] = {Value(({ Value t77769 = ({ Value t77767 = element(get(q2_42230, NM(7), SITE(48322)), 0.0); add(t77767, Value(({ double t77766 = (num(x_42244) - d2_42250); (t77766 * num(get(q2_42230, NM(152), SITE(48323)))); }))); }); f5014(t77769, ({ Value t77768 = get(q2_42230, NM(8), SITE(48324)); (num(t77768) - (num(y_42242) * num(get(q2_42230, NM(152), SITE(48325))))); }), high4_42103, S44_42102); }))}; invoke(t77764, NM(2), SITE(48326), t77765, uint32_t(1)); }); });
(void)({ const Value t77770 = s2_42247; ({ const Value t77771[] = {Value(({ Value t77773 = f5015(add(z_42243, Value(({ Value t77772 = get(q2_42230, NM(370), SITE(48327)); (num(t77772) * d2_42250); }))), A3_42104); f5014(t77773, f5016(y_42242, A3_42104), high4_42103, S44_42102); }))}; invoke(t77770, NM(2), SITE(48328), t77771, uint32_t(1)); }); });
}
} }
Value a2_42248 = f5021(r4_42246, p_42245, undefined, D11_42120); Value b_42249 = f5021(s2_42247, p_42245, undefined, D11_42120);
(void)({ const Value t77774 = l_42232; ({ const Value t77775[] = {(truthy(({ const Value t77778 = a2_42248; !truthy(t77778) ? t77778 : b_42249; })) ? ({ const Value t77776 = a2_42248; ({ const Value t77777[] = {Value(function(w5032, "", 2, {b_42249}, 2))}; invoke(t77776, NM(16), SITE(48329), t77777, uint32_t(1)); }); }) : null)}; invoke(t77774, NM(2), SITE(48330), t77775, uint32_t(1)); }); });
}
} }
Value d_42233 = f5022(l_42232, 4.0);
if (!truthy(d_42233)) {
continue;
}
double near15_42234 = 20.0; double far8_42235 = 30.0; Value W22_42236 = ({ const Value t77779[] = {Value(257.0)}; construct(global(NM(213), SITE(48331)), t77779, uint32_t(1)); });
{ double i_42254 = 0.0;
for (; (i_42254 < 257.0); (i_42254 = (i_42254 + 1.0))) {
(void)({ double t77783 = i_42254; ({ const double t77782 = (0.5 * num(({ const Value t77781[] = {Value((i_42254 / 256.0))}; call(G.soft8_4746, undefined, t77781, uint32_t(1)); }))); put(W22_42236, Value(t77783), Value(t77782)); t77782; }); });
} }
Value more8_42239 = ({ const Value t77784 = get(q2_42230, NM(7), SITE(48332)); ({ const Value t77785[] = {Value(function(w5035, "", 1, {q2_42230}, 2))}; invoke(t77784, NM(16), SITE(48333), t77785, uint32_t(1)); }); });
{ double Y_42257 = std::ceil(({ Value t77788 = get(q2_42230, NM(8), SITE(48334)); (num(t77788) - ({ Value t77787 = add(base11_42107, Value(N8_42231)); (num(t77787) * num(get(q2_42230, NM(152), SITE(48335)))); })); }));
for (; ({ double t77790 = Y_42257; (t77790 < ({ Value t77789 = get(q2_42230, NM(8), SITE(48336)); (num(t77789) - (num(base11_42107) * num(get(q2_42230, NM(152), SITE(48337))))); })); }); (Y_42257 = (Y_42257 + 1.0))) {
{
double y_42258 = ({ double t77792 = ({ Value t77791 = get(q2_42230, NM(8), SITE(48338)); (num(t77791) - Y_42257); }); (t77792 / num(get(q2_42230, NM(152), SITE(48339)))); }); Value n3_42259 = ({ const Value t77793[] = {Value(std::floor((y_42258 - num(base11_42107)))), Value(0.0), Value((N8_42231 - 1.0))}; call(G.clamp4_264, undefined, t77793, uint32_t(3)); });
if (!f5033(n3_42259, d_42233)) {
continue;
}
Value x_42260 = ({ const Value t77794 = q2_42230; ({ const Value t77795[] = {Value(y_42258)}; invoke(t77794, NM(62), SITE(48340), t77795, uint32_t(1)); }); }); Value p_42261 = f5018(Value(y_42258), trim__42126, two11_42111, body__42125); double a2_42262 = Jmax(0.0, ({ double t77796 = (num(x_42260) - near15_42234); (t77796 * num(get(q2_42230, NM(152), SITE(48341)))); })); double b_42263 = ({ Value t77797 = add(x_42260, Value(4.0)); (num(t77797) * num(get(q2_42230, NM(152), SITE(48342)))); });
for (Walk t77798(listed({Value(1.0), Value((-1.0))})); t77798.next();) { Value s2_42264 = t77798.now();
{ double v_42265 = std::floor(a2_42262);
for (; (v_42265 < b_42263); (v_42265 = (v_42265 + 1.0))) {
{
double X_42266 = Jround(num(({ Value t77800 = element(get(q2_42230, NM(7), SITE(48343)), 0.0); add(t77800, Value((num(s2_42264) * v_42265))); })));
if (({ double t77801 = std::fabs((X_42266 - num(element(get(q2_42230, NM(7), SITE(48344)), 0.0)))); (t77801 >= (num(get(q2_42230, NM(295), SITE(48345))) - 1.0)); })) {
break;
}
(void)({ double t77803 = (((Y_42257 * num(S44_42102)) + X_42266) * 4.0); Value t77804 = f5034(((num(x_42260) - ({ double t77802 = v_42265; (t77802 / num(get(q2_42230, NM(152), SITE(48346)))); })) / near15_42234), W22_42236); f5031(t77803, t77804, d_42233, n3_42259, p_42261, more8_42239, (less(Value(y_42258), add(belt2_42108, Value(3.0)), 1) ? 0.5 : 0.16), one11_42132, D11_42120); });
}
} }
}
}
} }
Value neg_42240 = ({ const Value t77805 = d_42233; ({ const Value t77806[] = {Value(function(w5036, "", 1, {}, 2))}; invoke(t77805, NM(16), SITE(48347), t77806, uint32_t(1)); }); });
{ double Y_42269 = std::ceil(f5016(add(base11_42107, Value(N8_42231)), A3_42104));
for (; ({ double t77808 = Y_42269; (t77808 < f5016(base11_42107, A3_42104)); }); (Y_42269 = (Y_42269 + 1.0))) {
{
double y_42270 = ({ double t77810 = ({ Value t77809 = get(A3_42104, NM(8), SITE(48348)); (num(t77809) - Y_42269); }); (t77810 / num(get(A3_42104, NM(152), SITE(48349)))); }); Value n3_42271 = ({ const Value t77811[] = {Value(std::floor((y_42270 - num(base11_42107)))), Value(0.0), Value((N8_42231 - 1.0))}; call(G.clamp4_264, undefined, t77811, uint32_t(3)); });
if (!f5033(n3_42271, d_42233)) {
continue;
}
Value z_42272 = ({ const Value t77812 = q2_42230; ({ const Value t77813[] = {Value(y_42270)}; invoke(t77812, NM(750), SITE(48350), t77813, uint32_t(1)); }); }); Value p_42273 = f5018(Value(y_42270), trim__42126, two11_42111, body__42125); Value a2_42274 = f5015(Value((less(get(q2_42230, NM(370), SITE(48351)), Value(0.0), 1) ? (num(z_42272) - 4.0) : (num(z_42272) - far8_42235))), A3_42104); Value b_42275 = f5015((less(get(q2_42230, NM(370), SITE(48352)), Value(0.0), 1) ? add(z_42272, Value(far8_42235)) : add(z_42272, Value(4.0))), A3_42104);
{ double X_42276 = Jmax(0.0, std::floor(num(a2_42274)));
for (; (X_42276 < Jmin(num(S44_42102), num(b_42275))); (X_42276 = (X_42276 + 1.0))) {
(void)({ double t77819 = (({ double t77815 = (Y_42269 * num(S44_42102)); (t77815 + X_42276); }) * 4.0); Value t77820 = f5034((({ double t77818 = (({ double t77817 = ({ double t77816 = X_42276; (t77816 - num(get(A3_42104, NM(7), SITE(48353)))); }); (t77817 / num(get(A3_42104, NM(152), SITE(48354)))); }) - num(z_42272)); (t77818 * num(get(q2_42230, NM(370), SITE(48355)))); }) / far8_42235), W22_42236); f5031(t77819, t77820, neg_42240, n3_42271, p_42273, one11_42132, (less(Value(y_42270), add(belt2_42108, Value(3.0)), 1) ? 0.5 : 0.16), one11_42132, D11_42120); });
} }
}
} }
}
}
{
double N8_42277 = std::floor(num(len3_42106)); Value l_42278 = Value(array()); Value h4_42279 = Value(array());
{ double n3_42282 = 0.0;
for (; (n3_42282 < N8_42277); (n3_42282 = (n3_42282 + 1.0))) {
{
Value y_42283 = ({ const Value t77822[] = {Value((n3_42282 + 0.5))}; call(edge7_42112, undefined, t77822, uint32_t(1)); });
(void)({ const Value t77823 = h4_42279; ({ const Value t77824[] = {y_42283}; invoke(t77823, NM(2), SITE(48356), t77824, uint32_t(1)); }); });
if (equal(y_42283, null)) {
{
(void)({ const Value t77825 = l_42278; ({ const Value t77826[] = {null}; invoke(t77825, NM(2), SITE(48357), t77826, uint32_t(1)); }); });
continue;
}
}
Value s2_42284 = Value(array());
{ double d2_42286 = 0.5;
for (; (d2_42286 < 5.0); (void)(d2_42286 = (d2_42286 + 0.5))) {
(void)({ const Value t77828 = s2_42284; ({ const Value t77829[] = {Value(({ Value t77830 = f5015(Value((n3_42282 + 0.5)), A3_42104); f5014(t77830, f5016(Value((num(y_42283) - d2_42286)), A3_42104), high4_42103, S44_42102); }))}; invoke(t77828, NM(2), SITE(48358), t77829, uint32_t(1)); }); });
} }
Value m3_42285 = f5021(s2_42284, f5018(y_42283, trim__42126, two11_42111, body__42125), undefined, D11_42120);
(void)({ const Value t77831 = l_42278; ({ const Value t77832[] = {({ const Value t77835 = m3_42285; !truthy(t77835) ? t77835 : ({ const Value t77833 = m3_42285; ({ const Value t77834[] = {Value(function(w5038, "", 2, {y_42283, trim__42126, two11_42111, body__42125}, 2))}; invoke(t77833, NM(16), SITE(48359), t77834, uint32_t(1)); }); }); })}; invoke(t77831, NM(2), SITE(48360), t77832, uint32_t(1)); }); });
}
} }
Value d_42280 = f5022(l_42278, 5.0); Value on14_42281 = ({ const Value t77836[] = {({ const Value t77837 = h4_42279; ({ const Value t77838[] = {Value(function(w5039, "", 1, {}, 2))}; invoke(t77837, NM(16), SITE(48361), t77838, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_4747, undefined, t77836, uint32_t(2)); });
if (truthy(d_42280)) {
{ double X_42290 = Jmax(0.0, std::ceil(num(f5015(Value(0.0), A3_42104))));
for (; ({ double t77840 = X_42290; (t77840 < Jmin(num(S44_42102), num(f5015(Value(N8_42277), A3_42104)))); }); (X_42290 = (X_42290 + 1.0))) {
{
Value n3_42291 = ({ const Value t77841[] = {Value(std::floor(({ double t77843 = ({ double t77842 = X_42290; (t77842 - num(get(A3_42104, NM(7), SITE(48362)))); }); (t77843 / num(get(A3_42104, NM(152), SITE(48363)))); }))), Value(0.0), Value((N8_42277 - 1.0))}; call(G.clamp4_264, undefined, t77841, uint32_t(3)); }); Value y_42292 = element(h4_42279, n3_42291);
if (equal(y_42292, null)) {
continue;
}
Value p_42293 = f5018(y_42292, trim__42126, two11_42111, body__42125); Value w_42294 = ({ const Value t77844[] = {Value(((num(element(on14_42281, n3_42291)) * 2.0) - 1.0))}; call(G.clamp4_264, undefined, t77844, uint32_t(1)); });
{ double Y_42295 = std::floor(f5016(add(y_42292, Value(4.0)), A3_42104));
for (; ({ double t77846 = Y_42295; (t77846 < f5016(Value((num(y_42292) - 11.0)), A3_42104)); }); (Y_42295 = (Y_42295 + 1.0))) {
(void)({ double t77851 = (({ double t77847 = (Y_42295 * num(S44_42102)); (t77847 + X_42290); }) * 4.0); f5031(t77851, Value((num(w_42294) * num(({ const Value t77848[] = {Value(((num(y_42292) - ({ double t77850 = ({ Value t77849 = get(A3_42104, NM(8), SITE(48364)); (num(t77849) - Y_42295); }); (t77850 / num(get(A3_42104, NM(152), SITE(48365)))); })) / 11.0))}; call(G.soft8_4746, undefined, t77848, uint32_t(1)); })))), d_42280, n3_42291, p_42293, undefined, MISSING, one11_42132, D11_42120); });
} }
}
} }
}
}
if (truthy(({ const Value t77852 = own9_42101; !truthy(t77852) ? t77852 : Value(less(element(f5018(add(belt2_42108, Value(9.0)), trim__42126, two11_42111, body__42125), 4.0), Value(90.0), 1)); }))) {
{
Value q2_42296 = element(ends4_42105, 0.0); Value more8_42297 = ({ const Value t77853 = get(q2_42296, NM(7), SITE(48366)); ({ const Value t77854[] = {Value(function(w5040, "", 1, {q2_42296}, 2))}; invoke(t77853, NM(16), SITE(48367), t77854, uint32_t(1)); }); }); double half6_42298 = ({ double t77858 = (num(get(q2_42296, NM(295), SITE(48368))) - 2.0); Jmin(t77858, ({ Value t77857 = ({ const Value t77855 = q2_42296; ({ const Value t77856[] = {belt2_42108}; invoke(t77855, NM(62), SITE(48369), t77856, uint32_t(1)); }); }); (num(t77857) * num(get(q2_42296, NM(152), SITE(48370)))); })); });
{ double Y_42300 = std::floor(({ Value t77861 = get(q2_42296, NM(8), SITE(48371)); (num(t77861) - ({ Value t77860 = add(get(edge7_42112, NM(227), SITE(48372)), Value(16.0)); (num(t77860) * num(get(q2_42296, NM(152), SITE(48373)))); })); }));
for (; ({ double t77864 = Y_42300; (t77864 < ({ Value t77863 = get(q2_42296, NM(8), SITE(48374)); (num(t77863) - ({ Value t77862 = add(belt2_42108, Value(1.0)); (num(t77862) * num(get(q2_42296, NM(152), SITE(48375)))); })); })); }); (Y_42300 = (Y_42300 + 1.0))) {
{
double y_42301 = ({ double t77866 = ({ Value t77865 = get(q2_42296, NM(8), SITE(48376)); (num(t77865) - Y_42300); }); (t77866 / num(get(q2_42296, NM(152), SITE(48377)))); }); Value p_42302 = f5018(Value(y_42301), trim__42126, two11_42111, body__42125); double w_42303 = (0.9 * num(({ const Value t77867[] = {Value((((y_42301 - num(belt2_42108)) - 1.0) / 9.0))}; call(G.clamp4_264, undefined, t77867, uint32_t(1)); })));
{ double X_42304 = std::ceil((-half6_42298));
for (; (X_42304 < half6_42298); (X_42304 = (X_42304 + 1.0))) {
{
double i_42305 = (({ double t77870 = (Y_42300 * num(S44_42102)); (t77870 + Jround(num(({ Value t77869 = element(get(q2_42296, NM(7), SITE(48378)), 0.0); add(t77869, Value(X_42304)); })))); }) * 4.0); double k_42306 = (f5019(Value(i_42305), p_42302, Value(0.6), D11_42120) * w_42303);
if ((k_42306 > 0.01)) {
{ double e_42307 = 0.0;
for (; (e_42307 < 3.0); (e_42307 = (e_42307 + 1.0))) {
{
double d_42308 = (({ Value t77872 = element(p_42302, e_42307); (num(t77872) - num(element(D11_42120, (i_42305 + e_42307)))); }) * k_42306);
for (Walk t77873(more8_42297); t77873.next();) { Value o_42309 = t77873.now();
(void)({ const Value t77874 = D11_42120; const Value t77875 = ({ Value t77878 = add(Value(i_42305), o_42309); add(t77878, Value(e_42307)); }); const Value t77876 = element(t77874, t77875); const Value t77877 = add(t77876, Value(d_42308)); put(t77874, t77875, t77877); t77877; });
}
}
} }
}
}
} }
}
} }
}
}
{
Value q2_42310 = element(ends4_42105, 0.0); double half6_42311 = std::floor(num(add(({ const Value t77879 = q2_42310; ({ const Value t77880[] = {belt2_42108}; invoke(t77879, NM(62), SITE(48379), t77880, uint32_t(1)); }); }), Value(4.0)))); Value more8_42312 = ({ const Value t77881 = get(q2_42310, NM(7), SITE(48380)); ({ const Value t77882[] = {Value(function(w5041, "", 1, {q2_42310}, 2))}; invoke(t77881, NM(16), SITE(48381), t77882, uint32_t(1)); }); });
for (Walk t77883(joints_42117); t77883.next();) { const Value t77884 = listOf(t77883.now()); Value y_42314 = element(t77884, 0.0); Value s2_42315 = element(t77884, 1.0);
{
Value p_42316 = f5018(y_42314, trim__42126, two11_42111, body__42125); Value l_42317 = Value(array());
{ double x_42319 = 0.0;
for (; (x_42319 < half6_42311); (x_42319 = (x_42319 + 1.0))) {
{
Value g_42320 = Value(array());
{ double d2_42322 = 0.6;
for (; (d2_42322 < 4.0); (void)(d2_42322 = (d2_42322 + 0.7))) {
(void)({ const Value t77887 = g_42320; ({ const Value t77888[] = {Value(({ Value t77893 = ({ Value t77890 = element(get(q2_42310, NM(7), SITE(48382)), 0.0); add(t77890, Value(({ double t77889 = (x_42319 + 0.5); (t77889 * num(get(q2_42310, NM(152), SITE(48383)))); }))); }); f5014(t77893, ({ Value t77892 = get(q2_42310, NM(8), SITE(48384)); (num(t77892) - ({ double t77891 = (num(y_42314) - (num(s2_42315) * d2_42322)); (t77891 * num(get(q2_42310, NM(152), SITE(48385)))); })); }), high4_42103, S44_42102); }))}; invoke(t77887, NM(2), SITE(48386), t77888, uint32_t(1)); }); });
} }
Value m3_42321 = f5021(g_42320, p_42316, Value(0.6), D11_42120);
(void)({ const Value t77894 = l_42317; ({ const Value t77895[] = {({ const Value t77898 = m3_42321; !truthy(t77898) ? t77898 : ({ const Value t77896 = m3_42321; ({ const Value t77897[] = {Value(function(w5042, "", 2, {p_42316}, 2))}; invoke(t77896, NM(16), SITE(48387), t77897, uint32_t(1)); }); }); })}; invoke(t77894, NM(2), SITE(48388), t77895, uint32_t(1)); }); });
}
} }
Value d_42318 = ({ const bool t77901 = less(lengthOf(({ const Value t77899 = l_42317; ({ const Value t77900[] = {Value(function(w5043, "", 1, {}, 2))}; invoke(t77899, NM(70), SITE(48389), t77900, uint32_t(1)); }); }), SITE(48390)), Value((half6_42311 * 0.15)), 1); !t77901 ? Value(t77901) : f5022(l_42317, 3.0); });
if (truthy(d_42318)) {
{ double Y_42326 = std::floor(({ Value t77904 = get(q2_42310, NM(8), SITE(48391)); (num(t77904) - ({ Value t77903 = add(y_42314, Value((less(s2_42315, Value(0.0), 1) ? 3.0 : 12.0))); (num(t77903) * num(get(q2_42310, NM(152), SITE(48392)))); })); }));
for (; ({ double t77907 = Y_42326; (t77907 < ({ Value t77906 = get(q2_42310, NM(8), SITE(48393)); (num(t77906) - ({ double t77905 = (num(y_42314) - (less(s2_42315, Value(0.0), 1) ? 12.0 : 3.0)); (t77905 * num(get(q2_42310, NM(152), SITE(48394)))); })); })); }); (Y_42326 = (Y_42326 + 1.0))) {
{
Value w_42327 = ({ const Value t77908[] = {Value((((num(y_42314) - ({ double t77910 = ({ Value t77909 = get(q2_42310, NM(8), SITE(48395)); (num(t77909) - Y_42326); }); (t77910 / num(get(q2_42310, NM(152), SITE(48396)))); })) * num(s2_42315)) / 12.0))}; call(G.soft8_4746, undefined, t77908, uint32_t(1)); });
{ double X_42328 = std::ceil(((-half6_42311) * num(get(q2_42310, NM(152), SITE(48397)))));
for (; ({ double t77912 = X_42328; (t77912 < (half6_42311 * num(get(q2_42310, NM(152), SITE(48398))))); }); (X_42328 = (X_42328 + 1.0))) {
(void)({ double t77916 = (({ double t77914 = (Y_42326 * num(S44_42102)); (t77914 + Jround(num(({ Value t77913 = element(get(q2_42310, NM(7), SITE(48399)), 0.0); add(t77913, Value(X_42328)); })))); }) * 4.0); f5031(t77916, w_42327, d_42318, Value(Jmin((half6_42311 - 1.0), std::floor(({ double t77915 = std::fabs(X_42328); (t77915 / num(get(q2_42310, NM(152), SITE(48400)))); })))), p_42316, more8_42312, 0.6, one11_42132, D11_42120); });
} }
}
} }
}
}
}
}
(void)({ const Value t77917 = c2_42100; ({ const Value t77918[] = {im_42119, Value(0.0), Value(0.0)}; invoke(t77917, NM(243), SITE(48401), t77918, uint32_t(3)); }); });
return undefined;
}
// sunk 144480
Value f5122(double y_42777, double z_42778, Value tub_42705) { 
return ({ const Value t79327 = ({ const Value t79326 = ({ const Value t79325 = tub_42705; !truthy(t79325) ? t79325 : Value((z_42778 > (num(element(get(tub_42705, NM(493), SITE(49254)), 0.0)) - 2.0))); }); !truthy(t79326) ? t79326 : Value(less(Value(z_42778), add(element(get(tub_42705, NM(493), SITE(49255)), 1.0), Value(2.0)), 0)); }); !truthy(t79327) ? t79327 : Value(less(Value(y_42777), get(tub_42705, NM(13), SITE(49256)), 0)); });
}
// function 144624
Value w5168(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_42701 = c.fn->held_()[0]; const Value l_42927 = c.fn->held_()[1];  Value y_42928 = c[0]; 
Value v_42929 = ({ const Value t79574[] = {Value((num(y_42928) - num(base11_42701))), Value(0.0), Value((num(lengthOf(l_42927, SITE(49370))) - 1.0))}; call(G.clamp4_264, undefined, t79574, uint32_t(3)); }); double a2_42930 = std::floor(num(v_42929)); double b_42931 = Jmin((num(lengthOf(l_42927, SITE(49371))) - 1.0), (a2_42930 + 1.0));
return ((equal(element(l_42927, a2_42930), null) || equal(element(l_42927, b_42931), null)) ? null : ((std::fabs(({ Value t79576 = element(l_42927, a2_42930); (num(t79576) - num(element(l_42927, b_42931))); })) > 4.0) ? element(l_42927, a2_42930) : ({ const Value t79575[] = {element(l_42927, a2_42930), element(l_42927, b_42931), Value((num(v_42929) - a2_42930))}; call(G.mix3_265, undefined, t79575, uint32_t(3)); })));
}
// U2 144678
Value f5182(Value p_43000, Value r4_42988, double tw_42460, double kE_42462, double S44_42450, double sideY_42459, double th2_42461, double TT_42452) { 
return ({ Value t79614 = (truthy(r4_42988) ? Value((-num(element(p_43000, 0.0)))) : element(p_43000, 0.0)); f5107(t79614, element(p_43000, 1.0), r4_42988, tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452); });
}
// function 145277
Value w5269(const Call& c) { (void)c;   const Value at19_43529 = c.fn->held_()[0];  Value q2_43551 = c[0]; 
return f5266(({ Arr* t79948 = array(1); spread(t79948, q2_43551); const Value t79948r = call(at19_43529, undefined, t79948->a, uint32_t(t79948->n)); keep(t79948); t79948r; }));
}
// speed 156292
double f5425(double k_44708, Value pos_44697) { Globals& G = *now_; 
return (({ double t82353 = ({ Value t82352 = ({ const Value t82350[] = {pos_44697, Value(((k_44708 / 2.0) + 1.2))}; call(G.at15_5168, undefined, t82350, uint32_t(2)); }); (num(t82352) - num(({ const Value t82351[] = {pos_44697, Value(((k_44708 / 2.0) - 1.2))}; call(G.at15_5168, undefined, t82351, uint32_t(2)); }))); }); (t82353 / (Jmin(((k_44708 / 2.0) + 1.2), (num(lengthOf(pos_44697, SITE(51173))) - 1.0)) - Jmax(((k_44708 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// fell 170844
Value f5552(Value s2_45580, Value c2_45581, Value where_45582, Box* stamp3_45472, Box* note2_45465) { Globals& G = *now_; 
Value D11_45583 = ({ Value t83825 = G.DOOMED_131; element(t83825, get(c2_45581, NM(2146), SITE(52508))); });
(void)({ const double t83826 = 0.0; put(c2_45581, get(D11_45583, NM(225), SITE(52509)), Value(t83826)); t83826; });
Value d_45584 = get(get(s2_45580, NM(2143), SITE(52510)), NM(2146), SITE(52511));
if (truthy(d_45584)) {
(void)({ const Value t83827 = global(NM(50), SITE(52512)); ({ const Value t83828[] = {d_45584, made(SHAPE(837), {TX(3029), add(({ const Value t83829[] = {s2_45580}; call(stamp3_45472->v, undefined, t83829, uint32_t(1)); }), Value(1.0))})}; invoke(t83827, NM(55), SITE(52513), t83828, uint32_t(2)); }); });
}
(void)({ const Value t83830[] = {s2_45580, ({ const Value t83831 = element(get(D11_45583, NM(1796), SITE(52514)), where_45582); truthy(t83831) ? t83831 : get(get(D11_45583, NM(1796), SITE(52515)), NM(695), SITE(52516)); }), TX(3030)}; call(note2_45465->v, undefined, t83830, uint32_t(3)); });
return get(D11_45583, NM(2147), SITE(52517));
}
Value w5552(const Call& c) { (void)c; Box* stamp3_45472 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_45465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f5552(c[0], c[1], c[2], stamp3_45472, note2_45465)); }
// function 171019
Value w5584(const Call& c) { (void)c;     Value n3_45686 = c[0]; Value x2_45687 = c[1]; 
return add(n3_45686, get(x2_45687, NM(2173), SITE(52909)));
}
// knows 170588
Value f5590(Value s2_45708, Value k_45709, double v_45710) { if (missing(v_45710)) v_45710 = 1.0; 
(void)({ const double t84225 = v_45710; put(({ const Value t84224 = get(s2_45708, NM(2143), SITE(52951)); Value t84223 = get(t84224, NM(817), SITE(52949)); if (!truthy(t84223)) { t84223 = Value(object()); set(t84224, NM(817), t84223, SITE(52950)); } t84223; }), k_45709, Value(t84225)); t84225; });
return undefined;
}
// target 170591
Value f5596(Value k_45718, Value keep4_45719) { Globals& G = *now_; 
return (truthy(keep4_45719) ? get(element(G.KITS_130, k_45718), NM(1308), SITE(52968)) : get(element(G.KITS_130, k_45718), NM(1136), SITE(52969)));
}
// late3 170954
Value f5647(Value s2_45843, Value answer3_45533, Box* stamp3_45472, Box* note2_45465, Box* a2_45486, Box* own9_45473, Box* cash3_45467, Box* pay3_45466, Box* worth3_45499, Box* bodily_45520, Box* show4_45501, Box* money2_45492, Box* between6_45476, Box* known5_45470, Box* OWNED2_45519, Box* makeCar2_45487, Box* pick7_45477, Box* carName2_45482, Box* low9_45491, Box* FAULTS2_45462) { 
Value q2_45844 = get(s2_45843, NM(244), SITE(53286));
if (truthy(({ const Value t84617 = q2_45844; !truthy(t84617) ? t84617 : ({ const Value t84615 = get(q2_45844, NM(152), SITE(53287)); ({ const Value t84616[] = {TX(3220)}; invoke(t84615, NM(201), SITE(53288), t84616, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t84618 = null; set(s2_45843, NM(244), t84618, SITE(53289)); t84618; });
(void)f5557(s2_45843, q2_45844, Value((equal(get(q2_45844, NM(152), SITE(53290)), TX(3057)) ? 1.0 : 0.0)), stamp3_45472, note2_45465, a2_45486, own9_45473, cash3_45467, pay3_45466, worth3_45499, bodily_45520, show4_45501, money2_45492, between6_45476, known5_45470, OWNED2_45519, makeCar2_45487, pick7_45477, carName2_45482, low9_45491, FAULTS2_45462);
}
}
return undefined;
}
Value w5647(const Call& c) { (void)c; const Value answer3_45533 = c.fn->held_()[0]; Box* stamp3_45472 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_45465 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_45486 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own9_45473 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_45467 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay3_45466 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_45499 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_45520 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_45501 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_45492 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_45476 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known5_45470 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_45519 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_45487 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick7_45477 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_45482 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_45491 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_45462 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5647(c[0], answer3_45533, stamp3_45472, note2_45465, a2_45486, own9_45473, cash3_45467, pay3_45466, worth3_45499, bodily_45520, show4_45501, money2_45492, between6_45476, known5_45470, OWNED2_45519, makeCar2_45487, pick7_45477, carName2_45482, low9_45491, FAULTS2_45462)); }
// function 172119
Value w5673(const Call& c) { (void)c;   const Value st6_45937 = c.fn->held_()[0]; const Value x_45938 = c.fn->held_()[1];  Value t2_45943 = c[0]; 
return ({ const bool t84813 = (!truthy(({ const Value t84805 = get(st6_45937, NM(2116), SITE(53491)); ({ const Value t84806[] = {element(t2_45943, 0.0)}; invoke(t84805, NM(443), SITE(53492), t84806, uint32_t(1)); }); })) && (less(get(x_45938, NM(126), SITE(53495)), Value(1.0), 0) ? (equal(element(t2_45943, 1.0), Value(1.0)) && equal(element(t2_45943, 2.0), Value(99.0))) : (({ Value t84807 = get(x_45938, NM(126), SITE(53493)); less(t84807, element(t2_45943, 1.0), 3); }) && ({ Value t84808 = get(x_45938, NM(126), SITE(53494)); less(t84808, element(t2_45943, 2.0), 2); })))); !t84813 ? Value(t84813) : ({ const bool t84812 = !truthy(element(t2_45943, 5.0)); t84812 ? Value(t84812) : ({ const Value t84809 = t2_45943; const Value t84810 = element(t84809, Value(5.0)); ({ const Value t84811[] = {x_45938}; call(t84810, t84809, t84811, uint32_t(1)); }); }); }); });
}
// ctx 171988
Value f5684(Value s2_45972, Box* n3_45879, Value D11_45878) { 
Value st6_45973 = ({ const Value t84874 = get(s2_45972, NM(2197), SITE(53564)); truthy(t84874) ? t84874 : made(SHAPE(879), {Value(object()), Value(object())}); }); Value bests_45974 = ({ const Value t84877 = ({ const Value t84875 = global(NM(50), SITE(53565)); ({ const Value t84876[] = {get(get(s2_45972, NM(2089), SITE(53566)), NM(2071), SITE(53567))}; invoke(t84875, NM(71), SITE(53568), t84876, uint32_t(1)); }); }); ({ const Value t84878[] = {Value(function(w5685, "", 1, {}, 2))}; invoke(t84877, NM(16), SITE(53569), t84878, uint32_t(1)); }); }); Value best2_45975 = element(({ const Value t84879 = bests_45974; ({ const Value t84880[] = {Value(function(w5686, "", 2, {}, 2))}; invoke(t84879, NM(78), SITE(53570), t84880, uint32_t(1)); }); }), 0.0); Value both2_45976 = ({ const Value t84884 = ({ const Value t84881 = global(NM(50), SITE(53571)); ({ const Value t84882[] = {({ const Value t84883 = get(get(s2_45972, NM(2089), SITE(53572)), NM(57), SITE(53573)); truthy(t84883) ? t84883 : Value(object()); })}; invoke(t84881, NM(112), SITE(53574), t84882, uint32_t(1)); }); }); ({ const Value t84885[] = {Value(function(w5687, "", 1, {s2_45972}, 2))}; invoke(t84884, NM(208), SITE(53575), t84885, uint32_t(1)); }); });
return made(SHAPE(880), {s2_45972, get(st6_45973, NM(116), SITE(53576)), get(st6_45973, NM(2123), SITE(53577)), Value(f5683(s2_45972, D11_45878)), ({ const Value t84886 = D11_45878; ({ const Value t84887[] = {s2_45972}; invoke(t84886, NM(1455), SITE(53578), t84887, uint32_t(1)); }); }), ({ const Value t84888 = best2_45975; !truthy(t84888) ? t84888 : element(best2_45975, 1.0); }), (truthy(both2_45976) ? element(get(get(s2_45972, NM(2089), SITE(53579)), NM(2071), SITE(53580)), both2_45976) : Value(0.0)), (truthy(both2_45976) ? element(get(get(s2_45972, NM(2089), SITE(53581)), NM(57), SITE(53582)), both2_45976) : Value(0.0)), ({ const Value t84890 = get(get(st6_45973, NM(116), SITE(53583)), NM(154), SITE(53584)); !t84890.none() ? t84890 : Value((less(get(get(s2_45972, NM(2089), SITE(53585)), NM(2220), SITE(53586)), Value(4.0), 1) && (({ Value t84889 = get(get(s2_45972, NM(2089), SITE(53587)), NM(2220), SITE(53588)); (num(t84889) / Jmax(1.0, num(get(get(s2_45972, NM(2089), SITE(53589)), NM(1168), SITE(53590))))); }) > 0.55))); })});
}
Value w5684(const Call& c) { (void)c; Box* n3_45879 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_45878 = c.fn->held_()[1]; return Value(f5684(c[0], n3_45879, D11_45878)); }
// mayEnter 174461
Value f5868(Value s2_46623, Value key7_46624, Value ref_46625) { Globals& G = *now_; 
Value q2_46626 = f5860(s2_46623, key7_46624);
if (!truthy(q2_46626)) {
return made(SHAPE(943), {TX(3612)});
}
if (truthy(get(q2_46626, NM(1119), SITE(55256)))) {
return made(SHAPE(944), {TX(2), null, q2_46626, Value(array())});
}
Value drive3_46627 = (truthy(({ const Value t86777 = Value(toStr(ref_46625)); ({ const Value t86778[] = {TX(2385)}; invoke(t86777, NM(201), SITE(55259), t86778, uint32_t(1)); }); })) ? ({ Value t86776 = get(s2_46623, NM(2276), SITE(55257)); element(t86776, num(element(({ const Value t86774 = Value(toStr(ref_46625)); ({ const Value t86775[] = {TX(115)}; invoke(t86774, NM(20), SITE(55258), t86775, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t86779 = drive3_46627; !truthy(t86779) ? t86779 : Value(!equal(get(drive3_46627, NM(221), SITE(55260)), key7_46624)); }))) {
return made(SHAPE(943), {TX(3613)});
}
Value car3_46628 = (truthy(drive3_46627) ? ({ const Value t86780[] = {s2_46623, drive3_46627}; call(G.lent_5929, undefined, t86780, uint32_t(2)); }) : (equal(ref_46625, TX(3614)) ? get(s2_46623, NM(2088), SITE(55261)) : ({ const Value t86781[] = {s2_46623, ref_46625}; call(G.own8_5822, undefined, t86781, uint32_t(2)); })));
if (!truthy(car3_46628)) {
return made(SHAPE(943), {TX(3615)});
}
double et_46629 = ({ Value t86783 = ({ const Value t86782[] = {car3_46628}; call(G.expected_5815, undefined, t86782, uint32_t(1)); }); Jmin(num(t86783), (f5768(car3_46628, undefined, undefined) * 1.0)); }); Value all6_46630 = ({ Arr* t86784 = array(2); t86784->push(Value(et_46629)); spread(t86784, ({ const Value t86789 = ({ const Value t86787 = ({ const Value t86785 = get(car3_46628, NM(2089), SITE(55262)); ({ const Value t86786[] = {Value(function(w5869, "", 1, {}, 2))}; invoke(t86785, NM(70), SITE(55263), t86786, uint32_t(1)); }); }); ({ const Value t86788[] = {Value(function(w5870, "", 1, {}, 2))}; invoke(t86787, NM(16), SITE(55264), t86788, uint32_t(1)); }); }); ({ const Value t86790[] = {Value((-8.0))}; invoke(t86789, NM(74), SITE(55265), t86790, uint32_t(1)); }); })); Value{t86784}; }); double quick2_46631 = (num(({ const Value t86791 = global(NM(14), SITE(55266)); ({ Arr* t86792 = array(1); spread(t86792, all6_46630); const Value t86792r = invoke(t86791, NM(134), SITE(55267), t86792->a, uint32_t(t86792->n)); keep(t86792); t86792r; }); })) * 0.997);
Value off3_46632 = TX(2);
if (less(get(s2_46623, NM(2106), SITE(55268)), Value(0.0), 0)) {
(void)(off3_46632 = TX(3296));
} else {
if ((equal(get(q2_46626, NM(576), SITE(55269)), TX(3236)) && less(get(s2_46623, NM(2173), SITE(55270)), Value(1.0), 0))) {
(void)(off3_46632 = TX(3199));
} else {
if (truthy(({ const bool t86794 = equal(get(q2_46626, NM(576), SITE(55271)), TX(3236)); !t86794 ? Value(t86794) : ({ const Value t86793 = get(s2_46623, NM(2269), SITE(55272)); truthy(t86793) ? t86793 : get(s2_46623, NM(2270), SITE(55273)); }); }))) {
(void)(off3_46632 = TX(3616));
} else {
if (truthy(({ const bool t86795 = !equal(get(q2_46626, NM(576), SITE(55274)), TX(3236)); !t86795 ? Value(t86795) : get(s2_46623, NM(2270), SITE(55275)); }))) {
(void)(off3_46632 = TX(3617));
} else {
if (!truthy(({ const Value t86796[] = {s2_46623, car3_46628}; call(G.ready6_5819, undefined, t86796, uint32_t(2)); }))) {
(void)(off3_46632 = (({ Value t86798 = get(car3_46628, NM(143), SITE(55277)); less(t86798, ({ const Value t86797[] = {s2_46623}; call(G.stamp2_5821, undefined, t86797, uint32_t(1)); }), 1); }) ? TX(3140) : (truthy(get(car3_46628, NM(2133), SITE(55276))) ? TX(3287) : TX(3219))));
} else {
if (less(get(get(car3_46628, NM(1844), SITE(55278)), NM(12), SITE(55279)), Value(4.0), 2)) {
(void)(off3_46632 = TX(3618));
} else {
if (truthy(({ const Value t86801 = get(q2_46626, NM(1508), SITE(55280)); !truthy(t86801) ? t86801 : Value(!truthy(({ const Value t86799 = get(q2_46626, NM(1508), SITE(55281)); ({ const Value t86800[] = {get(car3_46628, NM(495), SITE(55282))}; invoke(t86799, NM(443), SITE(55283), t86800, uint32_t(1)); }); }))); }))) {
(void)(off3_46632 = TX(3619));
} else {
if (truthy(({ const Value t86802 = get(q2_46626, NM(319), SITE(55284)); !truthy(t86802) ? t86802 : Value(less(Value(quick2_46631), get(q2_46626, NM(319), SITE(55285)), 0)); }))) {
(void)(off3_46632 = glue({TX(3620)}));
} else {
if (truthy(({ const Value t86803 = get(q2_46626, NM(320), SITE(55286)); !truthy(t86803) ? t86803 : Value(less(Value(quick2_46631), get(q2_46626, NM(320), SITE(55287)), 1)); }))) {
(void)(off3_46632 = TX(3621));
} else {
if (truthy(({ const Value t86808 = ({ const Value t86807 = get(q2_46626, NM(2295), SITE(55288)); !truthy(t86807) ? t86807 : ({ Value t86805; t86805 = ({ const Value t86806 = get(get(s2_46623, NM(2143), SITE(55289)), NM(145), SITE(55290)); if (t86806.none()) goto L86804; element(t86806, get(q2_46626, NM(2295), SITE(55291))); }); L86804: t86805; }); }); !truthy(t86808) ? t86808 : Value(!truthy(drive3_46627)); }))) {
(void)(off3_46632 = TX(3622));
} else {
if (truthy(({ const Value t86812 = ({ const Value t86810 = ({ const Value t86809 = get(q2_46626, NM(127), SITE(55292)); !truthy(t86809) ? t86809 : Value(!truthy(drive3_46627)); }); !truthy(t86810) ? t86810 : Value(!equal(ref_46625, TX(3614))); }); !truthy(t86812) ? t86812 : Value(({ Value t86811 = get(get(q2_46626, NM(127), SITE(55293)), NM(1137), SITE(55294)); !equal(t86811, get(car3_46628, NM(80), SITE(55295))); })); }))) {
(void)(off3_46632 = TX(3623));
} else {
if (truthy(({ const Value t86813 = get(q2_46626, NM(127), SITE(55296)); !truthy(t86813) ? t86813 : Value(equal(ref_46625, TX(3614))); }))) {
(void)(off3_46632 = TX(3624));
} else {
if (truthy(({ const bool t86815 = equal(get(q2_46626, NM(1902), SITE(55297)), TX(637)); !t86815 ? Value(t86815) : ({ const Value t86814[] = {get(car3_46628, NM(495), SITE(55298))}; call(G.noRoof_5925, undefined, t86814, uint32_t(1)); }); }))) {
(void)(off3_46632 = (equal(get(({ Value t86816 = G.CARS6_5718; element(t86816, get(car3_46628, NM(495), SITE(55299))); }), NM(83), SITE(55300)), TX(3355)) ? TX(3625) : TX(3626)));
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
}
}
}
Value miss_46633 = ({ Value t86818 = ({ const Value t86817[] = {car3_46628, Value(quick2_46631)}; call(G.trapOf_5805, undefined, t86817, uint32_t(2)); }); f5769(s2_46623, car3_46628, Value(quick2_46631), t86818, Value((!truthy(get(car3_46628, NM(2167), SITE(55301))) && !truthy(drive3_46627)))); }); Value parts5_46634 = (truthy(drive3_46627) ? Value(array()) : ({ const Value t86823 = listed({listed({TX(3627), get(q2_46626, NM(2234), SITE(55302))}), listed({TX(3304), (truthy(({ const Value t86820[] = {s2_46623, q2_46626, car3_46628}; call(G.isThere_5926, undefined, t86820, uint32_t(3)); })) ? Value(0.0) : ({ const Value t86819 = get(q2_46626, NM(2255), SITE(55303)); truthy(t86819) ? t86819 : Value(0.0); }))}), listed({TX(54), (truthy(({ const Value t86822[] = {s2_46623, q2_46626, car3_46628}; call(G.isThere_5926, undefined, t86822, uint32_t(3)); })) ? Value(0.0) : ({ const Value t86821[] = {q2_46626, car3_46628}; call(G.tripFuel_5927, undefined, t86821, uint32_t(2)); }))})}); ({ const Value t86824[] = {Value(function(w5871, "", 1, {}, 2))}; invoke(t86823, NM(70), SITE(55304), t86824, uint32_t(1)); }); })); Value fee_46635 = ({ const Value t86825[] = {({ const Value t86826 = parts5_46634; ({ const Value t86827[] = {Value(function(w5872, "", 1, {}, 2))}; invoke(t86826, NM(16), SITE(55305), t86827, uint32_t(1)); }); })}; call(G.sum3_5706, undefined, t86825, uint32_t(1)); });
if (truthy(({ const bool t86828 = !truthy(off3_46632); !t86828 ? Value(t86828) : lengthOf(miss_46633, SITE(55306)); }))) {
(void)(off3_46632 = glue({get(({ Value t86829 = G.GEAR_5823; element(t86829, element(miss_46633, 0.0)); }), NM(91), SITE(55307)), TX(3628), get(({ Value t86830 = G.GEAR_5823; element(t86830, element(miss_46633, 0.0)); }), NM(2292), SITE(55308)), TX(3629)}));
}
if ((!truthy(off3_46632) && less(get(s2_46623, NM(2106), SITE(55309)), fee_46635, 0))) {
(void)(off3_46632 = TX(3526));
}
bool must_46636 = ((!!truthy(({ Value t86832; t86832 = ({ const Value t86833 = get(s2_46623, NM(2175), SITE(55310)); if (t86833.none()) goto L86831; get(t86833, NM(220), SITE(55311)); }); L86831: t86832; })) && ({ Value t86834 = get(get(s2_46623, NM(2175), SITE(55312)), NM(220), SITE(55313)); equal(t86834, get(car3_46628, NM(80), SITE(55314))); })) && equal(get(q2_46626, NM(576), SITE(55315)), TX(3235)));
if (((!truthy(off3_46632) && must_46636) && ({ Value t86836 = get(s2_46623, NM(2273), SITE(55316)); less(t86836, ({ const Value t86835[] = {s2_46623}; call(G.stamp2_5821, undefined, t86835, uint32_t(1)); }), 1); }))) {
(void)(off3_46632 = TX(3630));
}
if (truthy(({ const Value t86840 = ({ const Value t86839 = ({ const bool t86837 = !truthy(off3_46632); !t86837 ? Value(t86837) : get(q2_46626, NM(127), SITE(55317)); }); !truthy(t86839) ? t86839 : Value(({ Value t86838 = get(s2_46623, NM(2106), SITE(55318)); less(t86838, get(get(q2_46626, NM(127), SITE(55319)), NM(2304), SITE(55320)), 0); })); }); !truthy(t86840) ? t86840 : Value(!truthy(get(get(q2_46626, NM(127), SITE(55321)), NM(1027), SITE(55322)))); }))) {
(void)(off3_46632 = TX(3631));
}
return made(SHAPE(945), {off3_46632, q2_46626, car3_46628, drive3_46627, miss_46633, fee_46635, parts5_46634, Value(must_46636)});
}
// function 174469
Value w5869(const Call& c) { (void)c;     Value l_46637 = c[0]; 
return Value((equal(get(l_46637, NM(550), SITE(55323)), Value(2.0)) && !truthy(get(l_46637, NM(127), SITE(55324)))));
}
// function 177781
Value w6146(const Call& c) { (void)c;   const Value w_47616 = c.fn->held_()[0]; const Value k_47613 = c.fn->held_()[1]; const double top3_47621 = num(c.fn->held_()[2]); const Value X_47614 = c.fn->held_()[3]; const Value P15_47611 = c.fn->held_()[4];  Value p2_47634 = c[0]; 
double L5_47635 = (num(w_47616) / num(k_47613)); double up6_47636 = (top3_47621 / num(k_47613));
{ double a2_47637 = (Jmod((num(({ const Value t89975[] = {get(P15_47611, NM(186), SITE(58056))}; call(X_47614, undefined, t89975, uint32_t(1)); })) / num(k_47613)), 1.5) - 1.5);
for (; (a2_47637 < L5_47635); (void)(a2_47637 = (a2_47637 + 1.5))) {
{
(void)({ const Value t89976 = p2_47634; ({ const Value t89977[] = {Value(a2_47637), Value(0.0), Value(0.12), Value(up6_47636), TX(4278), Value(0.0)}; invoke(t89976, NM(61), SITE(58057), t89977, uint32_t(6)); }); });
if ((up6_47636 > 0.5)) {
(void)({ const Value t89978 = p2_47634; ({ const Value t89979[] = {listed({listed({Value((a2_47637 + 0.06)), Value(0.0)}), listed({Value((a2_47637 + 0.8)), Value(Jmin(up6_47636, 0.8))}), listed({Value((a2_47637 + 1.56)), Value(0.0)})}), TX(4279), Value(0.06)}; invoke(t89978, NM(117), SITE(58058), t89979, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 178923
Value w6256(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_47899 = c.fn->held_()[0];  Value p2_48007 = c[0]; 
(void)({ const Value t91060 = p2_48007; ({ const Value t91061[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t91060, NM(239), SITE(58596), t91061, uint32_t(3)); }); });
(void)({ const Value t91062 = p2_48007; ({ const Value t91063[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t91064[] = {TX(4472)}; call(dim15_47899, undefined, t91064, uint32_t(1)); }), G.INK12_6122, Value(0.03)}; invoke(t91062, NM(61), SITE(58597), t91063, uint32_t(7)); }); });
(void)({ const Value t91065 = p2_48007; ({ const Value t91066[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t91067[] = {TX(4473)}; call(dim15_47899, undefined, t91067, uint32_t(1)); }), G.INK12_6122, Value(0.02)}; invoke(t91065, NM(61), SITE(58598), t91066, uint32_t(7)); }); });
(void)({ const Value t91068 = p2_48007; ({ const Value t91069[] = {TX(4474), Value(0.26), Value(0.1), Value(0.07), ({ const Value t91070[] = {TX(4473)}; call(dim15_47899, undefined, t91070, uint32_t(1)); })}; invoke(t91068, NM(174), SITE(58599), t91069, uint32_t(5)); }); });
return undefined;
}
// function 179547
Value w6284(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48058 = c.fn->held_()[0]; Box* n3_48108 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_48110 = c[0]; 
return ({ const Value t91431[] = {p3_48110, Value(({ double t91432 = (num(get(H7_48058, NM(2279), SITE(58809))) - 1.0); (t91432 - num(n3_48108->v)); }))}; call(G.cup_6164, undefined, t91431, uint32_t(2)); });
}
// function 180747
Value w6378(const Call& c) { (void)c;   const Value t_48326 = c.fn->held_()[0]; const Value X_48322 = c.fn->held_()[1]; const Value u_48327 = c.fn->held_()[2];  Value p_48331 = c[0]; 
if (less(t_48326, Value(12.2), 1)) {
(void)({ const Value t92153 = p_48331; ({ const Value t92154[] = {add(X_48322, Value(1.5)), Value(0.0), Value(function(w6379, "", 1, {}, 2))}; invoke(t92153, NM(664), SITE(59157), t92154, uint32_t(3)); }); });
} else {
(void)({ const Value t92155 = p_48331; ({ const Value t92156[] = {X_48322, Value(0.19), Value(function(w6380, "", 1, {u_48327, t_48326}, 2))}; invoke(t92155, NM(664), SITE(59158), t92156, uint32_t(3)); }); });
}
return undefined;
}
// function 180952
Value w6418(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48461 = truthy(c.fn->held_()[0]); const Value G22_48460 = c.fn->held_()[1]; const Value t_48466 = c.fn->held_()[2];  Value p_48471 = c[0]; 
if (v_48461) {
(void)({ const Value t92371[] = {p_48471, Value((num(get(G22_48460, NM(2134), SITE(59340))) - 0.52)), ({ const Value t92372[] = {t_48466, Value(0.3), Value(4.0)}; call(G.S37_6193, undefined, t92372, uint32_t(3)); }), t_48466}; call(G.glitter_6224, undefined, t92371, uint32_t(4)); });
}
return undefined;
}
// at 181004
Value w6438(const Call& c) { Globals& G = *now_; (void)c;   const double t0_48524 = num(c.fn->held_()[0]); const double t1_48525 = num(c.fn->held_()[1]); const Value X_48523 = c.fn->held_()[2]; const Value d_48520 = c.fn->held_()[3]; const Value G22_48522 = c.fn->held_()[4]; const double x02_48527 = num(c.fn->held_()[5]);  Value t_48530 = c[0]; 
bool run9_48531 = less(t_48530, Value(0.6), 1); Value u_48532 = ({ const Value t92438[] = {Value(((num(t_48530) - t0_48524) / (t1_48525 - t0_48524)))}; call(G.clamp49_6189, undefined, t92438, uint32_t(1)); }); double f3_48533 = (num(u_48532) * num(u_48532)); double sag_48534 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t92439[] = {Value((((num(t_48530) - t0_48524) + 0.5) / 0.4))}; call(G.clamp49_6189, undefined, t92439, uint32_t(1)); }))), 3.0)))); double up6_48535 = ({ Value t92444 = ({ const Value t92440[] = {Value(sag_48534), Value(G.UP_6217), ({ const Value t92441[] = {t_48530, Value(t0_48524), Value((t0_48524 + 0.5))}; call(G.S37_6193, undefined, t92441, uint32_t(3)); })}; call(G.mix24_6188, undefined, t92440, uint32_t(3)); }); (num(t92444) - ({ double t92443 = ({ double t92442 = (0.012 * std::sin(((num(t_48530) - t0_48524) * 9.0))); (t92442 * std::exp(((-Jmax(0.0, (num(t_48530) - t0_48524))) * 1.8))); }); (t92443 * (less(t_48530, Value(t0_48524), 1) ? 1.0 : 0.0)); })); }); double j_48536 = (run9_48531 ? (0.013 * std::sin((num(t_48530) * 31.0))) : 0.0); Value y_48537 = ({ Value t92445 = listed({listed({Value(0.0), X_48523, TX(1209)}), listed({Value((t0_48524 + 0.2)), X_48523, TX(1382)}), listed({Value(9.0), X_48523, TX(500)}), listed({Value(10.4), X_48523, TX(1442)})}); f6104(t_48530, TX(3154), t92445, made(SHAPE(272), {Value((-1.0))})); }); Value z_48538 = ({ Value t92446 = listed({listed({Value(0.0), add(X_48523, Value(0.85)), TX(1396)}), listed({Value((t0_48524 + 0.4)), add(X_48523, Value(0.85)), TX(1129)}), listed({Value(9.0), add(X_48523, Value(0.85)), TX(1209)})}); f6104(t_48530, TX(3051), t92446, made(SHAPE(272), {Value((-1.0))})); });
return made(SHAPE(1067), {made(SHAPE(1068), {Value(run9_48531), Value(up6_48535), Value((less(t_48530, Value(t0_48524), 0) ? j_48536 : 0.0))}), listed({z_48538, y_48537}), (less(t_48530, Value(t0_48524), 0) ? listed({({ const Value t92447[] = {d_48520, G22_48522, Value(sag_48534), Value(0.0), Value(j_48536), made(SHAPE(1069), {Value(run9_48531), t_48530, Value(less(t_48530, Value((t0_48524 - 0.5)), 1))})}; call(G.ghost_6218, undefined, t92447, uint32_t(6)); })}) : listed({({ const Value t92448[] = {d_48520, G22_48522, Value(up6_48535), Value(0.0), Value(0.0), made(SHAPE(1059), {Value(1.0)})}; call(G.ghost_6218, undefined, t92448, uint32_t(6)); })})), (less(t_48530, Value(t0_48524), 0) ? Value(array()) : listed({Value(function(w6439, "", 1, {u_48532, G22_48522, Value(x02_48527), Value(f3_48533), Value(run9_48531), t_48530, Value(j_48536)}, 2))})), made(SHAPE(1070), {Value(Jmin(num(t_48530), 5.0)), ({ const Value t92449[] = {t_48530, Value(6.0), Value(8.0)}; call(G.S37_6193, undefined, t92449, uint32_t(3)); })}), Value(function(w6441, "fx", 2, {Value(run9_48531), G22_48522, d_48520, t_48530, Value(t1_48525), Value(x02_48527)}, 2))});
}
// fx 181122
Value w6486(const Call& c) { (void)c;   const double hit3_48641 = num(c.fn->held_()[0]); const Value t_48649 = c.fn->held_()[1];  Value x__48662 = c[0]; Value V5_48663 = c[1]; 
{ double n3_48664 = 0.0;
for (; (n3_48664 < 10.0); (n3_48664 = (n3_48664 + 1.0))) {
{
double s2_48665 = ((n3_48664 / 10.0) * hit3_48641); double u_48666 = ((num(t_48649) - s2_48665) / 1.7);
if (((u_48666 > 0.0) && (u_48666 < 1.0))) {
(void)({ Value t92693 = ({ const Value t92690 = V5_48663; ({ const Value t92691[] = {Value((f6477(Value(s2_48665), hit3_48641) + 0.2))}; invoke(t92690, NM(477), SITE(59571), t92691, uint32_t(1)); }); }); double t92694 = ({ Value t92692 = get(V5_48663, NM(8), SITE(59572)); (num(t92692) - ((0.15 + (u_48666 * 0.6)) * num(get(V5_48663, NM(152), SITE(59573))))); }); double t92695 = ((0.2 + (u_48666 * 0.5)) * num(get(V5_48663, NM(152), SITE(59574)))); Value t92696 = listed({Value(206.0), Value(184.0), Value(138.0)}); f425(x__48662, t92693, Value(t92694), t92695, t92696, Value((0.55 * (1.0 - u_48666))), Value(n3_48664)); });
}
}
} }
return undefined;
}
// engineOut 181606
Value f6583(Value c2_49058) { Globals& G = *now_; 
const Value t93428 = c2_49058; needObject(t93428); Value G22_49059 = get(t93428, NM(703), SITE(60019));
if (truthy(({ const Value t93429 = get(G22_49059, NM(1933), SITE(60020)); !truthy(t93429) ? t93429 : Value(!equal(get(G22_49059, NM(83), SITE(60021)), TX(766))); }))) {
return f6586(c2_49058, TX(1563));
}
double y02_49060 = (equal(get(G22_49059, NM(83), SITE(60022)), TX(766)) ? 0.7 : 0.24); Value clear2_49061 = add(get(G22_49059, NM(2406), SITE(60023)), Value(0.12)); const Value t93431 = ({ const Value t93430[] = {G22_49059}; call(G.arch3_6260, undefined, t93430, uint32_t(1)); }); needObject(t93431); Value d_49062 = get(t93431, NM(550), SITE(60024)); Value i_49063 = get(G22_49059, NM(495), SITE(60025));
return made(SHAPE(1003), {TX(1563), listed({({ Value t93432 = get(G22_49059, NM(2134), SITE(60026)); add(t93432, Value((num(d_49062) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_49058, NM(425), SITE(60027)), TX(1563)})}), ({ Arr* t93433 = array(3); t93433->push(listed({Value(0.3), TX(4815), Value((-4.0))})); spread(t93433, ({ const Value t93434[] = {({ const Value t93435[] = {Value(0.0), Value(2.5)}; call(G.strokes2_6030, undefined, t93435, uint32_t(2)); }), TX(650)}; call(G.cue_6033, undefined, t93434, uint32_t(2)); })); t93433->push(listed({Value(2.97), TX(4248), Value(0.0), Value(0.5), Value(4.24)})); Value{t93433}; }), Value(function(w6584, "at", 1, {Value(y02_49060), clear2_49061, c2_49058, G22_49059, d_49062, i_49063}, 0))});
}
Value w6583(const Call& c) { (void)c;  return Value(f6583(c[0])); }
// function 182847
Value w6660(const Call& c) { (void)c;   const Value st6_49376 = c.fn->held_()[0]; const Value q2_49378 = c.fn->held_()[1]; const Value id_49377 = c.fn->held_()[2];   
return ({ const bool t93962 = equal(get(st6_49376, NM(2238), SITE(60328)), q2_49378); !t93962 ? Value(t93962) : f6659(0.0, id_49377, st6_49376, q2_49378); });
}
// buy 184317
Value f6685(Value c2_49511, Value d_49512) { Globals& G = *now_; 
const Value t94221 = c2_49511; needObject(t94221); Value P15_49513 = get(t94221, NM(876), SITE(60552)); Value G22_49514 = get(t94221, NM(703), SITE(60553)); Value q2_49515 = ({ Value t94222 = G.SELLERS_6345; element(t94222, get(d_49512, NM(123), SITE(60554))); }); Value a2_49516 = ({ const Value t94223[] = {P15_49513}; call(G.spot5_6347, undefined, t94223, uint32_t(1)); }); double bank7_49517 = (truthy(get(d_49512, NM(620), SITE(60555))) ? 1.0 : 0.0); double t1_49518 = (1.0 + (bank7_49517 * 3.0)); double t2_49519 = (t1_49518 + 3.8); double walk6_49520 = (t2_49519 + 3.1); Value w_49521 = ({ const Value t94224[] = {TX(3154), add(a2_49516, Value(0.1)), made(SHAPE(335), {Value(walk6_49520)})}; construct(G.Way2_6034, t94224, uint32_t(3)); });
(void)({ const Value t94230 = ({ const Value t94228 = ({ const Value t94225 = w_49521; ({ const Value t94226[] = {(truthy(({ const Value t94227[] = {G22_49514}; call(G.pushed2_6352, undefined, t94227, uint32_t(1)); })) ? Value((num(get(get(G22_49514, NM(149), SITE(60556)), NM(7), SITE(60557))) - 0.25)) : get(G22_49514, NM(186), SITE(60558))), Value(1.7)}; invoke(t94225, NM(1127), SITE(60559), t94226, uint32_t(2)); }); }); ({ const Value t94229[] = {Value((-1.0))}; invoke(t94228, NM(169), SITE(60560), t94229, uint32_t(1)); }); }); ({ const Value t94231[] = {Value(1.0)}; invoke(t94230, NM(101), SITE(60561), t94231, uint32_t(1)); }); });
Value go4_49522 = add(get(w_49521, NM(174), SITE(60562)), Value(0.5)); Value len3_49523 = add(go4_49522, Value(3.6)); Value foot8_49524 = ({ const Value t94232[] = {G22_49514}; call(G.pushed2_6352, undefined, t94232, uint32_t(1)); });

return made(SHAPE(1164), {len3_49523, ({ const Value t94233[] = {P15_49513, G22_49514}; call(G.look5_6348, undefined, t94233, uint32_t(2)); }), (truthy(foot8_49524) ? null : listed({add(go4_49522, Value(0.1))})), Value((truthy(foot8_49524) ? 0.0 : (num(len3_49523) - 0.1))), ({ Arr* t94234 = array(2); spread(t94234, (truthy(bank7_49517) ? listed({listed({Value(0.6), TX(4874), TX(4875)})}) : Value(array()))); t94234->push(listed({Value((t2_49519 + 0.5)), get(q2_49515, NM(425), SITE(60563)), (truthy(({ const double t94237 = Jmod(num(get(d_49512, NM(80), SITE(60564))), 2.0); truthy(t94237) ? Value(t94237) : ({ const Value t94235 = listed({TX(772), TX(3355)}); ({ const Value t94236[] = {get(G22_49514, NM(83), SITE(60565))}; invoke(t94235, NM(443), SITE(60566), t94236, uint32_t(1)); }); }); })) ? TX(4876) : TX(4877))})); Value{t94234}; }), ({ Arr* t94238 = array(3); t94238->push(listed({Value(t1_49518), TX(1139), Value(2.0), Value(0.7)})); t94238->push(listed({Value(t2_49519), TX(1405), Value(0.0), Value(0.7)})); spread(t94238, (truthy(foot8_49524) ? Value(array()) : listed({listed({get(w_49521, NM(174), SITE(60567)), TX(1519), Value(0.0), Value(0.4)})}))); Value{t94238}; }), Value(function(w6687, "at", 1, {Value(walk6_49520), a2_49516, w_49521, q2_49515, c2_49511, G22_49514, d_49512, Value(t1_49518), Value(t2_49519), go4_49522, Value(bank7_49517), P15_49513, foot8_49524}, 0))});
}
// sold 184342
Value f6690(Value c2_49537, Value d_49538) { Globals& G = *now_; 
const Value t94266 = c2_49537; needObject(t94266); Value P15_49539 = get(t94266, NM(876), SITE(60594)); Value G22_49540 = get(t94266, NM(703), SITE(60595)); Value a2_49541 = ({ const Value t94267[] = {P15_49539}; call(G.spot5_6347, undefined, t94267, uint32_t(1)); }); bool dealer2_49542 = equal(get(d_49538, NM(425), SITE(60596)), TX(4879)); Value b_49543 = (dealer2_49542 ? TX(4879) : (equal(get(d_49538, NM(425), SITE(60597)), TX(1168)) ? TX(4729) : TX(3636))); Value f3_49544 = get(G22_49540, NM(149), SITE(60598)); Value z_49545 = ({ const Value t94268[] = {b_49543, add(a2_49541, Value(0.2))}; construct(G.Way2_6034, t94268, uint32_t(2)); }); Value X_49546 = add(({ Value t94269 = get(f3_49544, NM(7), SITE(60599)); add(t94269, get(f3_49544, NM(61), SITE(60600))); }), Value(0.2));
(void)({ const Value t94276 = ({ const Value t94274 = ({ const Value t94272 = ({ const Value t94270 = z_49545; ({ const Value t94271[] = {Value((-1.0))}; invoke(t94270, NM(169), SITE(60601), t94271, uint32_t(1)); }); }); ({ const Value t94273[] = {TX(1209), Value(0.8)}; invoke(t94272, NM(1131), SITE(60602), t94273, uint32_t(2)); }); }); ({ const Value t94275[] = {X_49546, Value(1.1)}; invoke(t94274, NM(1127), SITE(60603), t94275, uint32_t(2)); }); }); ({ const Value t94277[] = {Value((-1.0))}; invoke(t94276, NM(169), SITE(60604), t94277, uint32_t(1)); }); });
Value kick_49547 = add(get(z_49545, NM(174), SITE(60605)), Value(0.45));
(void)({ const Value t94284 = ({ const Value t94282 = ({ const Value t94280 = ({ const Value t94278 = z_49545; ({ const Value t94279[] = {TX(1212), Value(1.1)}; invoke(t94278, NM(1131), SITE(60606), t94279, uint32_t(2)); }); }); ({ const Value t94281[] = {(dealer2_49542 ? TX(1376) : TX(1235)), Value(2.0), (dealer2_49542 ? made(SHAPE(181), {TX(31)}) : Value(object()))}; invoke(t94280, NM(1131), SITE(60607), t94281, uint32_t(3)); }); }); ({ const Value t94283[] = {a2_49541, Value(1.2)}; invoke(t94282, NM(1127), SITE(60608), t94283, uint32_t(2)); }); }); ({ const Value t94285[] = {Value(1.0)}; invoke(t94284, NM(169), SITE(60609), t94285, uint32_t(1)); }); });
Value t1_49548 = add(get(z_49545, NM(174), SITE(60610)), Value(1.6));
(void)({ const Value t94288 = ({ const Value t94286 = z_49545; ({ const Value t94287[] = {TX(497), Value(1.2)}; invoke(t94286, NM(1131), SITE(60611), t94287, uint32_t(2)); }); }); ({ const Value t94289[] = {TX(500), Value(5.4)}; invoke(t94288, NM(1131), SITE(60612), t94289, uint32_t(2)); }); });
Value t2_49549 = add(t1_49548, Value(3.4)); bool back6_49550 = equal(get(d_49538, NM(425), SITE(60613)), TX(4212)); Value len0_49551 = get(z_49545, NM(174), SITE(60614));
(void)({ const Value t94295 = ({ const Value t94292 = ({ const Value t94290 = z_49545; ({ const Value t94291[] = {Value((-1.0))}; invoke(t94290, NM(169), SITE(60615), t94291, uint32_t(1)); }); }); ({ const Value t94293[] = {(truthy(({ const Value t94294[] = {G22_49540}; call(G.pushed2_6352, undefined, t94294, uint32_t(1)); })) ? Value((num(get(get(G22_49540, NM(149), SITE(60616)), NM(7), SITE(60617))) - 0.25)) : get(G22_49540, NM(186), SITE(60618))), Value(1.6)}; invoke(t94292, NM(1127), SITE(60619), t94293, uint32_t(2)); }); }); ({ const Value t94296[] = {Value(1.0)}; invoke(t94295, NM(101), SITE(60620), t94296, uint32_t(1)); }); });
Value go4_49552 = add(get(z_49545, NM(174), SITE(60621)), Value(0.4)); Value len3_49553 = add(go4_49552, Value(3.4)); Value foot8_49554 = ({ const Value t94297[] = {G22_49540}; call(G.pushed2_6352, undefined, t94297, uint32_t(1)); }); bool girls_49555 = (equal(get(d_49538, NM(425), SITE(60622)), TX(1168)) && !truthy(foot8_49554)); Value line10_49556 = ({ Value t94298 = made(SHAPE(1166), {TX(4880), TX(4881), TX(4882), TX(4883)}); element(t94298, get(d_49538, NM(425), SITE(60623))); });
return made(SHAPE(1164), {len3_49553, ({ const Value t94299[] = {P15_49539, G22_49540}; call(G.look5_6348, undefined, t94299, uint32_t(2)); }), (girls_49555 ? listed({add(kick_49547, Value(2.2))}) : (truthy(foot8_49554) ? null : listed({add(go4_49552, Value(0.1))}))), Value((truthy(foot8_49554) ? 0.0 : (num(len3_49553) - 0.1))), ({ Arr* t94300 = array(2); t94300->push(listed({(back6_49550 ? add(t1_49548, Value(0.9)) : add(kick_49547, Value(0.5))), b_49543, line10_49556})); spread(t94300, (equal(get(d_49538, NM(425), SITE(60624)), TX(1168)) ? listed({listed({add(kick_49547, Value(3.6)), TX(1168), TX(4884)})}) : (dealer2_49542 ? listed({listed({add(t1_49548, Value(1.2)), b_49543, TX(4885)})}) : Value(array())))); Value{t94300}; }), ({ Arr* t94301 = array(4); t94301->push(listed({kick_49547, TX(4722), Value(0.0), Value(0.6)})); t94301->push(listed({t1_49548, TX(1139), Value(2.0), Value(0.7)})); t94301->push(listed({t2_49549, TX(1405), Value(0.0), Value(0.7)})); spread(t94301, (truthy(foot8_49554) ? Value(array()) : listed({listed({get(z_49545, NM(174), SITE(60625)), TX(1519), Value(0.0), Value(0.4)})}))); Value{t94301}; }), Value(function(w6691, "at", 1, {G22_49540, go4_49552, z_49545, a2_49541, t1_49548, kick_49547, t2_49549, Value(back6_49550), Value(dealer2_49542), len0_49551, d_49538, f3_49544, Value(girls_49555), foot8_49554, b_49543, P15_49539}, 0))});
}
// function 184387
Value w6704(const Call& c) { (void)c;   const Value l_49573 = c.fn->held_()[0];  Value c2_49583 = c[0]; 
return Value(({ Value t94392 = get(c2_49583, NM(80), SITE(60690)); equal(t94392, get(get(l_49573, NM(1137), SITE(60691)), NM(80), SITE(60692))); }));
}
// free3 196984
Value f6898(Value t_50287) { Globals& G = *now_; 
(void)({ Value t96681 = get(G.HUD_71, NM(617), SITE(62952)); ({ const Value t96680 = ({ const Value t96679 = TX(2); set(get(G.HUD_71, NM(617), SITE(62950)), NM(359), t96679, SITE(62951)); t96679; }); set(t96681, NM(502), t96680, SITE(62953)); t96680; }); });
(void)({ const Value t96682[] = {(equal(get(G.S43_6761, NM(1221), SITE(62954)), TX(52)) ? call(G.rivalData_6794, undefined, nullptr, uint32_t(0)) : null)}; call(G.beside7_7162, undefined, t96682, uint32_t(1)); });
if (equal(get(G.S43_6761, NM(1221), SITE(62955)), TX(3062))) {
{
(void)({ Value t96685 = G.ck_7160; ({ const Value t96684 = ({ const Value t96683 = TX(2); set(G.cs_7161, NM(109), t96683, SITE(62956)); t96683; }); set(t96685, NM(109), t96684, SITE(62957)); t96684; }); });
return undefined;
}
}
if (equal(get(G.S43_6761, NM(1221), SITE(62958)), TX(2385))) {
{
Value b_50288 = get(G.stage_6754, NM(2071), SITE(62959));
(void)({ Value t96689 = G.ck_7160; ({ const Value t96688 = (truthy(b_50288) ? glue({({ const Value t96686 = G.U_21; ({ const Value t96687[] = {TX(2823), element(element(b_50288, 0.0), 1.0)}; invoke(t96686, NM(103), SITE(62960), t96687, uint32_t(2)); }); }), TX(2860), element(element(b_50288, 0.0), 0.0)}) : TX(2)); set(t96689, NM(109), t96688, SITE(62961)); t96688; }); });
(void)({ Value t96693 = G.cs_7161; ({ const Value t96692 = (truthy(b_50288) ? glue({({ const Value t96690 = G.U_21; ({ const Value t96691[] = {TX(2826), element(element(b_50288, 1.0), 1.0)}; invoke(t96690, NM(103), SITE(62962), t96691, uint32_t(2)); }); }), TX(2860), element(element(b_50288, 1.0), 0.0)}) : TX(2)); set(t96693, NM(109), t96692, SITE(62963)); t96692; }); });
return undefined;
}
}
(void)({ Value t96698 = G.ck_7160; ({ const Value t96697 = (!looseEqual(get(G.trip3_7163, NM(219), SITE(62967)), null) ? ({ Value t96696 = ({ const Value t96694 = get(G.trip3_7163, NM(219), SITE(62964)); ({ const Value t96695[] = {Value(2.0)}; invoke(t96694, NM(437), SITE(62965), t96695, uint32_t(1)); }); }); add(t96696, glue({TX(5251), Value((less(get(G.U_21, NM(152), SITE(62966)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(2)); set(t96698, NM(109), t96697, SITE(62968)); t96697; }); });
(void)({ Value t96702 = G.cs_7161; ({ const Value t96701 = (less(get(G.trip3_7163, NM(13), SITE(62972)), Value(1.0), 1) ? glue({TX(5252), ({ const Value t96699 = G.U_21; ({ const Value t96700[] = {get(G.trip3_7163, NM(13), SITE(62969))}; invoke(t96699, NM(296), SITE(62970), t96700, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(62971))}) : TX(2)); set(t96702, NM(109), t96701, SITE(62973)); t96701; }); });
return undefined;
}
// function 951
Value w7064(const Call& c) { (void)c;     Value c2_50800 = c[0]; 
return listed({element(c2_50800, 0.0), c2_50800});
}
// function 971
Value w7069(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50813 = c[0]; 
return Value(!truthy(({ const Value t98725 = G.RUN_91; ({ const Value t98726[] = {element(c2_50813, 0.0)}; invoke(t98725, NM(443), SITE(65013), t98726, uint32_t(1)); }); })));
}
// tape2 2956
Value f7269(Value s2_52068, double x_52069, double y_52070, double w_52071, Value p_52063) { 
(void)({ const Value t101742 = p_52063; ({ const Value t101743[] = {Value((x_52069 - (w_52071 / 2.0))), Value((y_52070 - 6.0)), Value(w_52071), Value(12.0), Value(1.0), TX(6001), TX(5615), Value(0.5)}; invoke(t101742, NM(476), SITE(67085), t101743, uint32_t(8)); }); });
(void)({ const Value t101744 = p_52063; ({ const Value t101745[] = {s2_52068, Value(x_52069), Value(y_52070), Value(8.4), TX(5985), made(SHAPE(1330), {TX(5979), Value(700.0), Value((w_52071 - 4.0)), Value(4.5)})}; invoke(t101744, NM(440), SITE(67086), t101745, uint32_t(6)); }); });
return undefined;
}
// arc2 3480
Value f7320(Value f3_52408, Value t_52409, Value c2_52410, Value p_52398, Value S44_52399) { 
{ Value r4_52411 = f3_52408;
for (; ({ Value t102537 = r4_52411; less(t102537, Value((num(t_52409) - 1.0)), 0); }); (void)(r4_52411 = add(r4_52411, Value(500.0)))) {
(void)({ const Value t102538 = p_52398; ({ const Value t102539[] = {S44_52399, add(r4_52411, Value(25.0)), Value(Jmin(num(add(r4_52411, Value(475.0))), num(t_52409))), Value(60.5), Value(3.6), c2_52410}; invoke(t102538, NM(1112), SITE(67537), t102539, uint32_t(6)); }); });
} }
return undefined;
}
// crackle 5003
Value w7430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// back 6714
Value w7589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53834 = c[0]; Value S44_53835 = c[1]; Value D11_53836 = c[2]; 
(void)({ const Value t106310 = p_53834; ({ const Value t106311[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t106312 = p_53834; ({ const Value t106313[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t106312, NM(312), SITE(69974), t106313, uint32_t(3)); }); })}; invoke(t106310, NM(476), SITE(69975), t106311, uint32_t(6)); }); });
(void)({ const Value t106314 = p_53834; ({ const Value t106315[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(5699)}; invoke(t106314, NM(476), SITE(69976), t106315, uint32_t(6)); }); });
(void)({ const Value t106316 = p_53834; ({ const Value t106317[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(6638), TX(6639), Value(9.0)}; invoke(t106316, NM(53), SITE(69977), t106317, uint32_t(8)); }); });
(void)({ const Value t106318 = p_53834; ({ const Value t106319[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(6640), TX(6641), Value(1.2)}; invoke(t106318, NM(476), SITE(69978), t106319, uint32_t(8)); }); });
(void)({ const Value t106320[] = {Value(38.0), Value(function(w7590, "", 2, {p_53834, S44_53835, self}, 2))}; call(G.rowOf_175, undefined, t106320, uint32_t(2)); });
double n3_53837 = ({ Value t106321 = get(S44_53835, NM(130), SITE(69979)); (num(t106321) / num(get(S44_53835, NM(2755), SITE(69980)))); }); Value e_53838 = ({ const Value t106322 = p_53834; ({ const Value t106323[] = {S44_53835, Value((280.0 / n3_53837)), Value(8.0), Value(0.85)}; invoke(t106322, NM(597), SITE(69981), t106323, uint32_t(4)); }); });
{ Value i_53841 = Value(0.0);
for (; less(i_53841, Value(n3_53837), 2); (void)(i_53841 = add(i_53841, e_53838))) {
(void)({ const Value t106325 = p_53834; ({ const Value t106326[] = {Value(toStr(Value(({ double t106328 = ({ Value t106327 = i_53841; (num(t106327) * num(get(S44_53835, NM(2755), SITE(69982)))); }); (t106328 / num(get(S44_53835, NM(2735), SITE(69983)))); })))), ({ const Value t106329[] = {({ const Value t106330 = self; ({ const Value t106331[] = {Value((num(i_53841) / n3_53837))}; invoke(t106330, NM(477), SITE(69984), t106331, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp2_136, undefined, t106329, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t106333 = ({ Value t106332 = i_53841; (num(t106332) * num(get(S44_53835, NM(2755), SITE(69985)))); }); less(Value(t106333), get(S44_53835, NM(24), SITE(69986)), 3); }) ? TX(6630) : TX(6642)), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t106325, NM(39), SITE(69987), t106326, uint32_t(6)); }); });
} }
(void)({ const Value t106334 = p_53834; ({ const Value t106335[] = {TX(6643), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t106334, NM(49), SITE(69988), t106335, uint32_t(6)); }); });
(void)({ const Value t106336 = p_53834; ({ const Value t106337[] = {TX(6643), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t106336, NM(49), SITE(69989), t106337, uint32_t(6)); }); });
{ double i_53842 = 0.0;
for (; (i_53842 < 7.0); (i_53842 = (i_53842 + 1.0))) {
(void)({ const Value t106339 = p_53834; ({ const Value t106340[] = {Value(((-138.0) + (i_53842 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t106341 = p_53834; ({ const Value t106342[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(6644), TX(6350)}; invoke(t106341, NM(335), SITE(69990), t106342, uint32_t(6)); }); }), TX(5934)}; invoke(t106339, NM(476), SITE(69991), t106340, uint32_t(7)); }); });
} }
return undefined;
}
// P 6827
Value w7603(const Call& c) { Globals& G = *now_; (void)c;     Value S44_53890 = c[0]; Value r4_53891 = c[1]; Value now4_53892 = c[2]; 
double a2_53893 = (({ double t106502 = (num(r4_53891) - num(now4_53892)); (t106502 / num(get(S44_53890, NM(2755), SITE(70113)))); }) * 1.05);
return listed({Value(a2_53893), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t106503[] = {Value(a2_53893), Value((-1.5)), Value(1.5)}; call(G.clamp2_136, undefined, t106503, uint32_t(3)); }))))))});
}
// live 6897
Value w7609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53920 = c[0]; Value S44_53921 = c[1]; Value D11_53922 = c[2]; Value v_53923 = c[3]; 
(void)({ const Value t106593 = self; ({ const Value t106594[] = {p_53920, S44_53921, Value(function(w7610, "", 1, {v_53923, S44_53921}, 2))}; invoke(t106593, NM(275), SITE(70170), t106594, uint32_t(3)); }); });
(void)({ const Value t106595 = p_53920; ({ const Value t106596[] = {get(v_53923, NM(1110), SITE(70171)), Value((-2.0)), Value(18.0), Value(46.0), TX(6687), TX(6686), made(SHAPE(1300), {Value(3.0), Value(96.0)})}; invoke(t106595, NM(2739), SITE(70172), t106596, uint32_t(7)); }); });
(void)({ const Value t106597 = p_53920; ({ const Value t106598[] = {get(v_53923, NM(2740), SITE(70173)), Value(80.0), Value(36.0), Value(9.4), TX(6683), made(SHAPE(1299), {Value(40.0)})}; invoke(t106597, NM(39), SITE(70174), t106598, uint32_t(6)); }); });
(void)({ const Value t106599 = p_53920; ({ const Value t106600[] = {get(v_53923, NM(38), SITE(70175)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t106601 = v_53923; ({ const Value t106602[] = {TX(6687), TX(6688)}; invoke(t106601, NM(190), SITE(70176), t106602, uint32_t(2)); }); }), TX(6686)}; invoke(t106599, NM(2739), SITE(70177), t106600, uint32_t(6)); }); });
Value t_53924 = get(v_53923, NM(174), SITE(70178));
for (Walk t106603(listed({listed({Value((-110.0)), ({ const Value t106605[] = {t_53924}; call(G.oilT_155, undefined, t106605, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t106606[] = {t_53924, D11_53922}; call(G.fuel_157, undefined, t106606, uint32_t(2)); })})})); t106603.next();) { const Value t106604 = listOf(t106603.now()); Value x_53926 = element(t106604, 0.0); Value f3_53927 = element(t106604, 1.0);
(void)({ const Value t106607[] = {Value(12.0), Value(function(w7611, "", 2, {p_53920, x_53926, v_53923, f3_53927}, 2))}; call(G.rowOf_175, undefined, t106607, uint32_t(2)); });
}
return undefined;
}
// small 6997
Value w7620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t106689 = get(self, NM(103), SITE(70244)); needObject(t106689); Value w_53948 = get(t106689, NM(4), SITE(70245)); Value h4_53949 = get(t106689, NM(140), SITE(70246)); Value D11_53950 = get(self, NM(550), SITE(70247)); Value S44_53951 = get(self, NM(846), SITE(70248)); Value i_53952 = ({ const Value t106690[] = {get(get(self, NM(1137), SITE(70249)), NM(495), SITE(70250))}; call(G.bodyOf_127, undefined, t106690, uint32_t(1)); }); Value G22_53953 = ({ const Value t106691[] = {w_53948, h4_53949, get(G.HUD_71, NM(136), SITE(70251))}; call(G.group_96, undefined, t106691, uint32_t(3)); }); Value side8_53954 = made(SHAPE(1378), {Value(({ double t106692 = (num(get(G22_53953, NM(550), SITE(70252))) / 2.0); (t106692 + (truthy(get(G22_53953, NM(145), SITE(70253))) ? 6.0 : 2.0)); })), add(get(G22_53953, NM(550), SITE(70254)), Value(6.0)), Value((truthy(get(G22_53953, NM(145), SITE(70257))) ? 0.0 : (({ Value t106693 = get(G22_53953, NM(186), SITE(70255)); (num(t106693) - (num(get(G22_53953, NM(542), SITE(70256))) / 2.0)); }) - 17.0))), h4_53949, G22_53953});
if (truthy(get(G.HUD_71, NM(136), SITE(70258)))) {
{
double H7_53959 = std::floor(({ Value t106695 = get(G22_53953, NM(542), SITE(70259)); Jmin(num(t106695), ({ Value t106694 = get(G22_53953, NM(550), SITE(70260)); (num(t106694) / num(get(D11_53950, NM(2728), SITE(70261)))); })); })); double k2_53960 = (H7_53959 / 200.0); Value cy_53961 = get(G22_53953, NM(186), SITE(70262));
return ({ Obj* t106696 = object(7); t106696->put(NM(331), get(G22_53953, NM(302), SITE(70263))); t106696->put(NM(330), cy_53961); t106696->put(NM(152), Value(k2_53960)); t106696->put(NM(2767), listed({made(SHAPE(1379), {get(G22_53953, NM(302), SITE(70264)), cy_53961, Value(k2_53960)})})); t106696->put(NM(542), Value(H7_53959)); copyInto(t106696, side8_53954); t106696->put(NM(13), Value(((num(cy_53961) - (H7_53959 / 2.0)) - 17.0))); Value{t106696}; });
}
}
Value P15_53955 = element(G.PAIR_181, i_53952); Value q2_53956 = ({ const Value t106699 = P15_53955; truthy(t106699) ? t106699 : listed({get(S44_53951, NM(7), SITE(70265)), get(S44_53951, NM(8), SITE(70266)), Value(({ double t106698 = (num(get(S44_53951, NM(61), SITE(70267))) * 1.17); (t106698 * num(({ const Value t106697 = element(G.CLEAN_180, i_53952); truthy(t106697) ? t106697 : Value(1.0); }))); }))}); }); double d_53957 = ({ Value t106700 = get(G22_53953, NM(550), SITE(70268)); Jmin(num(t106700), num(get(G22_53953, NM(542), SITE(70269)))); }); double k_53958 = ((d_53957 / 2.0) / num(element(q2_53956, 2.0)));
return ({ Obj* t106701 = object(7); t106701->put(NM(331), get(G22_53953, NM(302), SITE(70270))); t106701->put(NM(330), get(G22_53953, NM(186), SITE(70271))); t106701->put(NM(152), Value(k_53958)); t106701->put(NM(2767), listed({made(SHAPE(1380), {Value(({ Value t106702 = get(G22_53953, NM(302), SITE(70272)); (num(t106702) - (num(element(q2_53956, 0.0)) * k_53958)); })), Value(({ Value t106703 = get(G22_53953, NM(186), SITE(70273)); (num(t106703) - (num(element(q2_53956, 1.0)) * k_53958)); })), Value(k_53958), get(G22_53953, NM(302), SITE(70274)), get(G22_53953, NM(186), SITE(70275)), Value((d_53957 / 2.0))})})); t106701->put(NM(542), Value(d_53957)); copyInto(t106701, side8_53954); t106701->put(NM(13), Value(((num(get(G22_53953, NM(186), SITE(70276))) - (d_53957 / 2.0)) - 16.0))); Value{t106701}; });
}
// bed3 7431
Value w7654(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_54208 = c.fn->held_()[0]; const Value cx_54220 = c.fn->held_()[1]; const Value y_54222 = c.fn->held_()[2];  Value r4_54233 = c[0]; Value h4_54234 = c[1]; 
if ((!truthy(get(self, NM(991), SITE(71041))) && !truthy(get(self, NM(294), SITE(71042))))) {
return undefined;
}
(void)({ const Value t107361 = TX(6715); set(x_54208, NM(27), t107361, SITE(71043)); t107361; });
(void)({ const Value t107362 = x_54208; invoke(t107362, NM(119), SITE(71044), nullptr, uint32_t(0)); });
if (truthy(get(x_54208, NM(1626), SITE(71045)))) { (void)({ const Value t107363 = x_54208; ({ const Value t107364[] = {Value((num(cx_54220) - num(r4_54233))), Value((num(y_54222) - num(h4_54234))), Value((num(r4_54233) * 2.0)), Value((num(h4_54234) * 2.0)), h4_54234}; invoke(t107363, NM(1626), SITE(71046), t107364, uint32_t(5)); }); });
 } else { (void)({ const Value t107365 = x_54208; ({ const Value t107366[] = {Value((num(cx_54220) - num(r4_54233))), Value((num(y_54222) - num(h4_54234))), Value((num(r4_54233) * 2.0)), Value((num(h4_54234) * 2.0))}; invoke(t107365, NM(120), SITE(71047), t107366, uint32_t(4)); }); });
 }
(void)({ const Value t107367 = x_54208; invoke(t107367, NM(204), SITE(71048), nullptr, uint32_t(0)); });
return undefined;
}
// function 7492
Value w7664(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54262 = c.fn->held_()[0]; const Value q2_54263 = c.fn->held_()[1]; const Value f3_54261 = c.fn->held_()[2];  Value i_54264 = c[0]; 
return ({ const Value t107407[] = {element(p_54262, i_54264), element(q2_54263, i_54264), f3_54261}; call(G.mix2_189, undefined, t107407, uint32_t(3)); });
}
// on 7619
Value w7690(const Call& c) { Globals& G = *now_; (void)c;     Value p_54348 = c[0]; Value v_54349 = c[1]; Value t_54350 = c[2]; Value c2_54351 = c[3]; Value D11_54352 = c[4]; 
if (truthy(get(D11_54352, NM(484), SITE(71146)))) {
{
(void)({ const Value t107509 = p_54348; ({ const Value t107510[] = {get(v_54349, NM(1110), SITE(71147)), Value(20.0), Value((-2.6)), Value(4.0), TX(6217), G.LEAN_203}; invoke(t107509, NM(2665), SITE(71148), t107510, uint32_t(6)); }); });
(void)({ const Value t107511 = p_54348; ({ const Value t107512[] = {get(G.U_21, NM(126), SITE(71149)), Value(20.0), Value(1.6), Value(1.15), TX(6723)}; invoke(t107511, NM(2777), SITE(71150), t107512, uint32_t(5)); }); });
(void)({ const Value t107513[] = {p_54348, v_54349, Value((-26.0)), Value((-4.0)), Value(10.0), TX(6724), TX(6722), Value(3.1)}; call(G.TEMPS_216, undefined, t107513, uint32_t(8)); });
(void)({ const Value t107514 = D11_54352; ({ const Value t107515[] = {p_54348, TX(5441), Value(20.0), Value(5.4), Value(1.25), TX(6723)}; invoke(t107514, NM(233), SITE(71151), t107515, uint32_t(6)); }); });
return undefined;
}
}
double r4_54353 = 9.2; double y_54354 = (-0.4); double q2_54356 = ({ Value t107516 = get(v_54349, NM(0), SITE(71152)); (num(t107516) / num(get(v_54349, NM(130), SITE(71153)))); });
(void)({ const Value t107517[] = {p_54348, Value(0.0), Value(y_54354), Value(7.9), Value(9.1), f7691(0.0), f7691(({ Value t107518 = get(v_54349, NM(24), SITE(71154)); (num(t107518) / num(get(v_54349, NM(130), SITE(71155)))); })), TX(420)}; call(G.wedge_217, undefined, t107517, uint32_t(8)); });
(void)({ const Value t107519[] = {p_54348, Value(0.0), Value(y_54354), Value(7.9), Value(9.1), f7691(({ Value t107520 = get(v_54349, NM(24), SITE(71156)); (num(t107520) / num(get(v_54349, NM(130), SITE(71157)))); })), f7691(1.0), TX(6725)}; call(G.wedge_217, undefined, t107519, uint32_t(8)); });
if ((q2_54356 > 0.004)) {
(void)({ const Value t107521[] = {p_54348, Value(0.0), Value(y_54354), Value(7.9), Value(9.1), f7691(0.0), f7691(q2_54356), (({ Value t107522 = get(v_54349, NM(0), SITE(71158)); less(t107522, get(v_54349, NM(24), SITE(71159)), 1); }) ? TX(6226) : TX(6229))}; call(G.wedge_217, undefined, t107521, uint32_t(8)); });
}
{ double i_54358 = 0.0;
for (; ({ double t107524 = i_54358; (t107524 <= (num(get(v_54349, NM(130), SITE(71160))) / 1000.0)); }); (i_54358 = (i_54358 + 1.0))) {
{
Value g_54359 = f7691(({ double t107525 = (i_54358 * 1000.0); (t107525 / num(get(v_54349, NM(130), SITE(71161)))); })); double C7_54360 = std::cos(num(g_54359)); double s2_54361 = std::sin(num(g_54359));
(void)({ const Value t107526 = p_54348; ({ const Value t107527[] = {TX(387), Value(0.28), Value((C7_54360 * 7.8)), Value((y_54354 + (s2_54361 * 7.8))), Value((C7_54360 * 9.2)), Value((y_54354 + (s2_54361 * 9.2)))}; invoke(t107526, NM(49), SITE(71162), t107527, uint32_t(6)); }); });
(void)({ const Value t107528 = p_54348; ({ const Value t107529[] = {Value(i_54358), Value((C7_54360 * 6.7)), Value((y_54354 + (s2_54361 * 6.7))), Value(1.05), (({ double t107530 = (i_54358 * 1000.0); less(Value(t107530), get(v_54349, NM(24), SITE(71163)), 3); }) ? TX(5627) : TX(4068)), G.LEAN_203}; invoke(t107528, NM(2665), SITE(71164), t107529, uint32_t(6)); }); });
}
} }
(void)({ const Value t107531 = p_54348; ({ const Value t107532[] = {get(v_54349, NM(38), SITE(71165)), Value(0.0), Value((y_54354 - 0.2)), Value(5.4), TX(6184), made(SHAPE(1321), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t107531, NM(2665), SITE(71166), t107532, uint32_t(6)); }); });
(void)({ const Value t107533 = p_54348; ({ const Value t107534[] = {get(v_54349, NM(1110), SITE(71167)), Value(19.0), Value((-2.6)), Value(4.0), TX(6217), G.LEAN_203}; invoke(t107533, NM(2665), SITE(71168), t107534, uint32_t(6)); }); });
(void)({ const Value t107535 = p_54348; ({ const Value t107536[] = {get(G.U_21, NM(126), SITE(71169)), Value(19.0), Value(1.6), Value(1.15), TX(6723)}; invoke(t107535, NM(2777), SITE(71170), t107536, uint32_t(5)); }); });
(void)({ const Value t107537[] = {p_54348, v_54349, Value((-25.4)), Value((-4.0)), Value(11.0), TX(6724), TX(6722), Value(3.1)}; call(G.TEMPS_216, undefined, t107537, uint32_t(8)); });
(void)({ const Value t107538 = D11_54352; ({ const Value t107539[] = {p_54348, TX(5441), Value(19.0), Value(5.4), Value(1.25), TX(6723)}; invoke(t107538, NM(233), SITE(71171), t107539, uint32_t(6)); }); });
return undefined;
}
// set 8069
Value w7741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_54538 = c[0]; Value spec2_54539 = c[1]; Value t107865 = c[2]; if (t107865.undef()) t107865 = Value(1.0); Value limiter_54540 = t107865; Value C7_54541 = c[3]; 
Value key7_54542 = ({ const Value t107872 = listed({car3_54538, ({ Value t107867; t107867 = ({ const Value t107868 = spec2_54539; if (t107868.none()) goto L107866; get(t107868, NM(2005), SITE(71487)); }); L107866: t107867; }), limiter_54540, ({ Value t107870; t107870 = ({ const Value t107871 = spec2_54539; if (t107871.none()) goto L107869; get(t107871, NM(2011), SITE(71488)); }); L107869: t107870; })}); invoke(t107872, NM(17), SITE(71489), nullptr, uint32_t(0)); });
if (equal(key7_54542, get(self, NM(221), SITE(71490)))) {
return undefined;
}
(void)({ const Value t107873 = key7_54542; set(self, NM(221), t107873, SITE(71491)); t107873; });
(void)({ const Value t107874 = car3_54538; set(self, NM(1137), t107874, SITE(71492)); t107874; });
(void)({ const Value t107876 = ({ const Value t107875 = spec2_54539; truthy(t107875) ? t107875 : Value(object()); }); set(self, NM(2431), t107876, SITE(71493)); t107876; });
Value red_54543 = ({ const Value t107881 = ({ const Value t107880 = ({ Value t107878; t107878 = ({ const Value t107879 = spec2_54539; if (t107879.none()) goto L107877; get(t107879, NM(2005), SITE(71494)); }); L107877: t107878; }); truthy(t107880) ? t107880 : Value(6500.0); }); set(self, NM(24), t107881, SITE(71495)); t107881; });
(void)({ const double t107882 = 1.0; set(self, NM(1390), Value(t107882), SITE(71496)); t107882; });
(void)({ const double t107883 = 0.0; set(self, NM(665), Value(t107883), SITE(71497)); t107883; });
(void)({ const Value t107885 = ({ const Value t107884[] = {car3_54538}; call(G.norm_225, undefined, t107884, uint32_t(1)); }); set(self, NM(207), t107885, SITE(71498)); t107885; });
if (truthy(get(self, NM(484), SITE(71499)))) {
{
Value D11_54544 = ({ const Value t107886 = self; ({ const Value t107887[] = {car3_54538, C7_54541}; invoke(t107886, NM(484), SITE(71500), t107887, uint32_t(2)); }); }); Value n3_54545 = get(D11_54544, NM(1122), SITE(71501)); Value gone2_54546 = element(get(self, NM(207), SITE(71502)), n3_54545); Value small11_54547 = ({ const Value t107888 = get(self, NM(207), SITE(71503)); ({ const Value t107889[] = {Value(function(w7742, "", 1, {gone2_54546}, 2))}; invoke(t107888, NM(711), SITE(71504), t107889, uint32_t(1)); }); });
if ((equal(({ Value t107891; t107891 = ({ const Value t107892 = gone2_54546; if (t107892.none()) goto L107890; get(t107892, NM(152), SITE(71505)); }); L107890: t107891; }), TX(5465)) && less(small11_54547, Value(0.0), 3))) {
{
const Value t107893 = element(get(self, NM(207), SITE(71506)), small11_54547); needObject(t107893); Value x_54549 = get(t107893, NM(7), SITE(71507)); Value y_54550 = get(t107893, NM(8), SITE(71508)); Value Y_54551 = get(t107893, NM(560), SITE(71509)); Value r4_54552 = get(t107893, NM(61), SITE(71510));
(void)({ Value t107896 = get(self, NM(207), SITE(71513)); ({ const Value t107895 = ({ Obj* t107894 = object(8); copyInto(t107894, gone2_54546); t107894->put(NM(7), x_54549); t107894->put(NM(8), y_54550); t107894->put(NM(560), Y_54551); t107894->put(NM(61), r4_54552); t107894->put(NM(2776), listed({element(get(gone2_54546, NM(2776), SITE(71511)), 0.0), Value(40.0), element(get(gone2_54546, NM(2776), SITE(71512)), 2.0), Value(40.0)})); t107894->put(NM(2757), Value(0.0)); t107894->put(NM(973), Value(0.0)); Value{t107894}; }); put(t107896, small11_54547, t107895); t107895; }); });
}
}
(void)({ const Value t107899 = ({ const Value t107897 = get(self, NM(207), SITE(71514)); ({ const Value t107898[] = {Value(function(w7743, "", 2, {n3_54545, D11_54544}, 2))}; invoke(t107897, NM(70), SITE(71515), t107898, uint32_t(1)); }); }); set(self, NM(207), t107899, SITE(71516)); t107899; });
}
}
(void)({ const Value t107902 = ({ const Value t107900 = get(self, NM(207), SITE(71517)); ({ const Value t107901[] = {Value(function(w7744, "", 1, {}, 2))}; invoke(t107900, NM(73), SITE(71518), t107901, uint32_t(1)); }); }); set(self, NM(66), t107902, SITE(71519)); t107902; });
(void)({ const double t107903 = (std::ceil(((num(red_54543) * 1.09) / 1000.0)) * 1000.0); set(self, NM(13), Value(t107903), SITE(71520)); t107903; });
(void)({ const Value t107905 = ({ const Value t107904 = element(G.RED_185, car3_54538); truthy(t107904) ? t107904 : red_54543; }); set(self, NM(24), t107905, SITE(71521)); t107905; });
for (Walk t107906(get(self, NM(207), SITE(71522))); t107906.next();) { Value c2_54556 = t107906.now();
{
(void)({ const double t107908 = ({ const double t107907 = 0.0; set(c2_54556, NM(1190), Value(t107907), SITE(71523)); t107907; }); set(c2_54556, NM(2779), Value(t107908), SITE(71524)); t107908; });
if (equal(get(c2_54556, NM(152), SITE(71525)), TX(5464))) {
{
Value top3_54557 = get(c2_54556, NM(130), SITE(71526)); Value major_54558 = ({ const Value t107909 = get(c2_54556, NM(2755), SITE(71527)); truthy(t107909) ? t107909 : Value(1000.0); });
double need3_54559 = ((num(red_54543) * Jmax(1.0, Jmin(num(limiter_54540), 1.2))) * 1.015);
if (less(Value(need3_54559), top3_54557, 1)) {
{
(void)(top3_54557 = Value(({ double t107910 = std::ceil(((need3_54559 * 1.02) / num(major_54558))); (t107910 * num(major_54558)); })));
(void)({ const Value t107911 = null; set(c2_54556, NM(616), t107911, SITE(71528)); t107911; });
}
}
if (less(red_54543, Value((num(top3_54557) * 0.5)), 0)) {
(void)(top3_54557 = Value(({ double t107914 = (num(major_54558) * 2.0); Jmax(t107914, ({ double t107913 = std::ceil(({ double t107912 = (num(red_54543) * 1.3); (t107912 / num(major_54558)); })); (t107913 * num(major_54558)); })); })));
}
while ((({ Value t107915 = top3_54557; (num(t107915) / num(major_54558)); }) > 17.0)) {
(void)(major_54558 = Value((num(major_54558) * 2.0)));
}
(void)({ const Value t107916 = global(NM(50), SITE(71529)); ({ const Value t107917[] = {c2_54556, made(SHAPE(1391), {top3_54557, Value(0.0), major_54558, ({ const Value t107918 = get(c2_54556, NM(2735), SITE(71530)); truthy(t107918) ? t107918 : Value(1000.0); }), red_54543})}; invoke(t107916, NM(55), SITE(71531), t107917, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t107919 = self; invoke(t107919, NM(1077), SITE(71532), nullptr, uint32_t(0)); });
return undefined;
}
// function 8397
Value w7780(const Call& c) { (void)c;   const Value v_54779 = c.fn->held_()[0];  Value q2_54782 = c[0]; 
return Value(equal(element(q2_54782, 0.0), v_54779));
}
// back 12350
Value w8151(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56338 = c[0]; 
(void)({ const Value t112144[] = {P15_56338, ({ const Value t112145[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx3_445, undefined, t112145, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one_488, undefined, t112144, uint32_t(5)); });
(void)({ const Value t112146 = P15_56338; ({ const Value t112147[] = {({ const Value t112148[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx3_445, undefined, t112148, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t112146, NM(116), SITE(74231), t112147, uint32_t(3)); }); });
(void)({ const Value t112149 = P15_56338; ({ const Value t112150[] = {({ const Value t112151[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx3_445, undefined, t112151, uint32_t(5)); }), Value(0.6), TX(129), Value(0.4)}; invoke(t112149, NM(117), SITE(74232), t112150, uint32_t(4)); }); });
(void)({ const Value t112152 = P15_56338; ({ const Value t112153[] = {({ const Value t112154[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx3_445, undefined, t112154, uint32_t(5)); }), TX(119), Value(0.7)}; invoke(t112152, NM(116), SITE(74233), t112153, uint32_t(3)); }); });
Value L5_56339 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t112155[] = {P15_56338, L5_56339, TX(6994), Value(true), Value(4.0), TX(119)}; call(G.lam_7230, undefined, t112155, uint32_t(6)); });
(void)({ const Value t112156[] = {P15_56338, Value(46.0), Value(74.0), TX(92), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump_7233, undefined, t112156, uint32_t(7)); });
(void)({ const Value t112157[] = {P15_56338, Value(61.0), TX(121)}; call(G.plate_7234, undefined, t112157, uint32_t(3)); });
(void)({ const Value t112158 = P15_56338; ({ const Value t112159[] = {({ const Value t112160[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t112160, uint32_t(5)); }), TX(6947)}; invoke(t112158, NM(129), SITE(74234), t112159, uint32_t(2)); }); });
(void)({ const Value t112161 = P15_56338; ({ const Value t112162[] = {TX(287), ({ const Value t112163[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx3_445, undefined, t112163, uint32_t(5)); })}; invoke(t112161, NM(133), SITE(74235), t112162, uint32_t(2)); }); });
(void)({ const Value t112164[] = {P15_56338, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe_460, undefined, t112164, uint32_t(4)); });
return undefined;
}
// back 12521
Value w8163(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56377 = c[0]; 
(void)({ const Value t112350 = P15_56377; ({ const Value t112351[] = {({ const Value t112352[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx3_445, undefined, t112352, uint32_t(4)); }), TX(70), Value(0.35)}; invoke(t112350, NM(116), SITE(74284), t112351, uint32_t(3)); }); });
(void)({ const Value t112353[] = {P15_56377, ({ const Value t112354[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan_447, undefined, t112354, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one_488, undefined, t112353, uint32_t(5)); });
(void)({ const Value t112355 = P15_56377; ({ const Value t112356[] = {({ const Value t112357[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan_447, undefined, t112357, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t112355, NM(116), SITE(74285), t112356, uint32_t(3)); }); });
(void)({ const Value t112358[] = {P15_56377, ({ const Value t112359[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx3_445, undefined, t112359, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one_488, undefined, t112358, uint32_t(5)); });
(void)({ const Value t112360[] = {P15_56377, ({ const Value t112361[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx3_445, undefined, t112361, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one_488, undefined, t112360, uint32_t(5)); });
(void)({ const Value t112362 = P15_56377; ({ const Value t112363[] = {({ const Value t112364[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx3_445, undefined, t112364, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t112362, NM(117), SITE(74286), t112363, uint32_t(4)); }); });
(void)({ const Value t112365 = P15_56377; ({ const Value t112366[] = {({ const Value t112367[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx3_445, undefined, t112367, uint32_t(5)); }), TX(119)}; invoke(t112365, NM(116), SITE(74287), t112366, uint32_t(2)); }); });
(void)({ const Value t112368[] = {P15_56377, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(7014), Value(true), Value(1.4)}; call(G.lam_7230, undefined, t112368, uint32_t(5)); });
(void)({ const Value t112369[] = {P15_56377, Value(34.0), Value(47.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7233, undefined, t112369, uint32_t(6)); });
(void)({ const Value t112370 = P15_56377; ({ const Value t112371[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t112370, NM(136), SITE(74288), t112371, uint32_t(4)); }); });
(void)({ const Value t112372 = P15_56377; ({ const Value t112373[] = {({ const Value t112374[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx3_445, undefined, t112374, uint32_t(5)); }), G.KEI_464}; invoke(t112372, NM(116), SITE(74289), t112373, uint32_t(2)); }); });
(void)({ const Value t112375 = P15_56377; ({ const Value t112376[] = {TX(287), ({ const Value t112377[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx3_445, undefined, t112377, uint32_t(5)); })}; invoke(t112375, NM(133), SITE(74290), t112376, uint32_t(2)); }); });
return undefined;
}
// function 13231
Value w8219(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56487 = c.fn->held_()[0];   
(void)({ const Value t113290 = P15_56487; ({ const Value t113291[] = {({ const Value t113292[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113292, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t113290, NM(116), SITE(74552), t113291, uint32_t(2)); }); });
(void)({ const Value t113293 = P15_56487; ({ const Value t113294[] = {({ const Value t113295[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113295, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113293, NM(127), SITE(74553), t113294, uint32_t(4)); }); });
return undefined;
}
// nose 13645
Value w8249(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56556 = c[0]; 
(void)({ const Value t113624 = P15_56556; ({ const Value t113625[] = {({ const Value t113626[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t113626, uint32_t(4)); }), TX(119)}; invoke(t113624, NM(129), SITE(74640), t113625, uint32_t(2)); }); });
{ double x_56557 = 8.0;
for (; (x_56557 < 112.0); (void)(x_56557 = (x_56557 + 15.0))) {
(void)({ const Value t113628 = P15_56556; ({ const Value t113629[] = {({ const Value t113630[] = {Value(x_56557), Value(146.0), Value((x_56557 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx3_445, undefined, t113630, uint32_t(5)); }), TX(70), Value(0.18)}; invoke(t113628, NM(129), SITE(74641), t113629, uint32_t(3)); }); });
} }
(void)({ const Value t113631 = P15_56556; ({ const Value t113632[] = {({ const Value t113633[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113633, uint32_t(4)); }), TX(70)}; invoke(t113631, NM(129), SITE(74642), t113632, uint32_t(2)); }); });
(void)({ const Value t113634 = P15_56556; ({ const Value t113635[] = {({ const Value t113636[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113636, uint32_t(4)); }), TX(70)}; invoke(t113634, NM(129), SITE(74643), t113635, uint32_t(2)); }); });
return undefined;
}
// back 14165
Value w8283(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56641 = c[0]; 
(void)({ const Value t114050 = P15_56641; ({ const Value t114051[] = {({ const Value t114052[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov3_446, undefined, t114052, uint32_t(4)); }), Value(1.0), TX(123), Value(0.5)}; invoke(t114050, NM(117), SITE(74774), t114051, uint32_t(4)); }); });
(void)({ const Value t114053 = P15_56641; ({ const Value t114054[] = {({ const Value t114055[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov3_446, undefined, t114055, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t114053, NM(116), SITE(74775), t114054, uint32_t(2)); }); });
Value f3_56642 = ({ const Value t114056[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_444, undefined, t114056, uint32_t(4)); });
(void)({ const Value t114057 = P15_56641; ({ const Value t114058[] = {f3_56642, TX(129)}; invoke(t114057, NM(116), SITE(74776), t114058, uint32_t(2)); }); });
(void)({ const Value t114059 = P15_56641; ({ const Value t114060[] = {f3_56642, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t114059, NM(127), SITE(74777), t114060, uint32_t(4)); }); });
(void)({ const Value t114061 = P15_56641; ({ const Value t114062[] = {f3_56642, Value(0.8), TX(70), Value(0.7)}; invoke(t114061, NM(117), SITE(74778), t114062, uint32_t(4)); }); });
(void)({ const Value t114063 = P15_56641; ({ const Value t114064[] = {({ const Value t114065[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx3_445, undefined, t114065, uint32_t(5)); }), TX(128)}; invoke(t114063, NM(116), SITE(74779), t114064, uint32_t(2)); }); });
(void)({ const Value t114066 = P15_56641; ({ const Value t114067[] = {TX(7114), Value(6.0), TX(165), Value(1.0)}; invoke(t114066, NM(128), SITE(74780), t114067, uint32_t(4)); }); });
(void)({ const Value t114068 = P15_56641; ({ const Value t114069[] = {TX(7114), Value(0.8), TX(70), Value(0.5)}; invoke(t114068, NM(128), SITE(74781), t114069, uint32_t(4)); }); });
(void)({ const Value t114070 = P15_56641; ({ const Value t114071[] = {TX(7115), Value(4.0), TX(165), Value(1.0)}; invoke(t114070, NM(128), SITE(74782), t114071, uint32_t(4)); }); });
Value g_56643 = ({ const Value t114072[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_444, undefined, t114072, uint32_t(4)); });
(void)({ const Value t114073 = P15_56641; ({ const Value t114074[] = {g_56643, TX(128)}; invoke(t114073, NM(116), SITE(74783), t114074, uint32_t(2)); }); });
(void)({ const Value t114075 = P15_56641; ({ const Value t114076[] = {g_56643, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t114075, NM(127), SITE(74784), t114076, uint32_t(4)); }); });
(void)({ const Value t114077 = P15_56641; ({ const Value t114078[] = {g_56643, Value(0.8), TX(70), Value(0.7)}; invoke(t114077, NM(117), SITE(74785), t114078, uint32_t(4)); }); });
Value h4_56644 = ({ const Value t114079[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_444, undefined, t114079, uint32_t(4)); });
(void)({ const Value t114080 = P15_56641; ({ const Value t114081[] = {h4_56644, TX(129)}; invoke(t114080, NM(116), SITE(74786), t114081, uint32_t(2)); }); });
(void)({ const Value t114082 = P15_56641; ({ const Value t114083[] = {h4_56644, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114082, NM(127), SITE(74787), t114083, uint32_t(4)); }); });
(void)({ const Value t114084 = P15_56641; ({ const Value t114085[] = {h4_56644, Value(0.8), TX(70), Value(0.7)}; invoke(t114084, NM(117), SITE(74788), t114085, uint32_t(4)); }); });
(void)({ const Value t114086[] = {P15_56641, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(128)}; call(G.rungs_489, undefined, t114086, uint32_t(7)); });
(void)f131(P15_56641, 98.0, made(SHAPE(1429), {TX(126), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// stacks 14310
Value w8291(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56677 = c[0]; Value x_56678 = c[1]; Value y02_56679 = c[2]; Value y12_56680 = c[3]; 
Value d_56681 = ({ const Value t114225[] = {Value((num(x_56678) - 6.4)), y02_56679, add(x_56678, Value(6.4)), y12_56680, Value(2.0)}; call(G.bx3_445, undefined, t114225, uint32_t(5)); });
(void)({ const Value t114226 = P15_56677; ({ const Value t114227[] = {d_56681, TX(116)}; invoke(t114226, NM(129), SITE(74834), t114227, uint32_t(2)); }); });
(void)({ const Value t114228 = P15_56677; ({ const Value t114229[] = {({ const Value t114230[] = {Value((num(x_56678) - 6.4)), y02_56679, Value((num(x_56678) - 2.6)), y12_56680, Value(1.0)}; call(G.bx3_445, undefined, t114230, uint32_t(5)); }), TX(70), Value(0.4)}; invoke(t114228, NM(129), SITE(74835), t114229, uint32_t(3)); }); });
(void)({ const Value t114231 = P15_56677; ({ const Value t114232[] = {({ const Value t114233[] = {add(x_56678, Value(3.4)), y02_56679, add(x_56678, Value(6.4)), y12_56680, Value(1.0)}; call(G.bx3_445, undefined, t114233, uint32_t(5)); }), TX(70), Value(0.3)}; invoke(t114231, NM(129), SITE(74836), t114232, uint32_t(3)); }); });
(void)({ const Value t114234 = P15_56677; ({ const Value t114235[] = {d_56681, Value(0.5), TX(70), Value(0.7)}; invoke(t114234, NM(128), SITE(74837), t114235, uint32_t(4)); }); });
{ Value y_56682 = add(y02_56679, Value(30.0));
for (; ({ Value t114237 = y_56682; less(t114237, add(y02_56679, Value(90.0)), 0); }); (void)(y_56682 = add(y_56682, Value(9.0)))) {
(void)({ const Value t114238 = P15_56677; ({ const Value t114239[] = {glue({TX(89), Value((num(x_56678) - 4.6)), TX(1), y_56682, TX(69), add(x_56678, Value(4.6)), TX(1), y_56682}), Value(2.2), TX(70), Value(0.55)}; invoke(t114238, NM(128), SITE(74838), t114239, uint32_t(4)); }); });
} }
return undefined;
}
// first 16174
Value w8440(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57050 = c[0]; 
(void)({ const Value t116384[] = {P15_57050, Value(108.0), Value(108.0)}; call(G.deck_529, undefined, t116384, uint32_t(3)); });
(void)({ const Value t116385[] = {P15_57050, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_570, undefined, t116385, uint32_t(4)); });
return undefined;
}
// dash 16412
Value w8463(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57121 = c[0]; 
(void)({ const Value t116743 = P15_57121; ({ const Value t116744[] = {({ const Value t116745[] = {TX(7331)}; call(G.s_576, undefined, t116745, uint32_t(1)); }), TX(119)}; invoke(t116743, NM(116), SITE(75696), t116744, uint32_t(2)); }); });
(void)({ const Value t116746 = P15_57121; ({ const Value t116747[] = {({ const Value t116748[] = {TX(7332)}; call(G.s_576, undefined, t116748, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t116746, NM(127), SITE(75697), t116747, uint32_t(4)); }); });
(void)({ const Value t116749 = P15_57121; ({ const Value t116750[] = {({ const Value t116751[] = {TX(7333)}; call(G.s_576, undefined, t116751, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t116749, NM(116), SITE(75698), t116750, uint32_t(2)); }); });
(void)({ const Value t116752 = P15_57121; ({ const Value t116753[] = {({ const Value t116754[] = {TX(7333)}; call(G.s_576, undefined, t116754, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t116752, NM(127), SITE(75699), t116753, uint32_t(4)); }); });
(void)({ const Value t116755 = P15_57121; ({ const Value t116756[] = {({ const Value t116757[] = {TX(7334)}; call(G.s_576, undefined, t116757, uint32_t(1)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t116755, NM(117), SITE(75700), t116756, uint32_t(4)); }); });
(void)({ const Value t116758 = P15_57121; ({ const Value t116759[] = {({ const Value t116760[] = {TX(7335)}; call(G.s_576, undefined, t116760, uint32_t(1)); }), TX(152)}; invoke(t116758, NM(116), SITE(75701), t116759, uint32_t(2)); }); });
for (Walk t116761(listed({Value(28.6), Value(51.8)})); t116761.next();) { Value a2_57123 = t116761.now();
{
(void)({ const Value t116762 = P15_57121; ({ const Value t116763[] = {({ const Value t116764[] = {glue({a2_57123, TX(7336), add(a2_57123, Value(21.8)), TX(7336), add(a2_57123, Value(21.2)), TX(7337), add(a2_57123, Value(1.0)), TX(7338)})}; call(G.s_576, undefined, t116764, uint32_t(1)); }), TX(70)}; invoke(t116762, NM(116), SITE(75702), t116763, uint32_t(2)); }); });
{ double y_57124 = (-34.2);
for (; (y_57124 > (-41.0)); (void)(y_57124 = (y_57124 - 2.0))) {
(void)({ const Value t116766 = P15_57121; ({ const Value t116767[] = {glue({TX(89), add(a2_57123, Value(0.8)), TX(1), Value(y_57124), TX(69), add(a2_57123, Value(21.0)), TX(1), Value(y_57124)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t116766, NM(117), SITE(75703), t116767, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t116768 = P15_57121; ({ const Value t116769[] = {({ const Value t116770[] = {TX(7339)}; call(G.s_576, undefined, t116770, uint32_t(1)); }), TX(70)}; invoke(t116768, NM(116), SITE(75704), t116769, uint32_t(2)); }); });
(void)({ const Value t116771 = P15_57121; ({ const Value t116772[] = {({ const Value t116773[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box3_580, undefined, t116773, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t116771, NM(116), SITE(75705), t116772, uint32_t(2)); }); });
(void)({ const Value t116774 = P15_57121; ({ const Value t116775[] = {({ const Value t116776[] = {TX(7340)}; call(G.s_576, undefined, t116776, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t116774, NM(116), SITE(75706), t116775, uint32_t(2)); }); });
(void)({ const Value t116777 = P15_57121; ({ const Value t116778[] = {({ const Value t116779[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring_579, undefined, t116779, uint32_t(3)); }), TX(152)}; invoke(t116777, NM(116), SITE(75707), t116778, uint32_t(2)); }); });
(void)({ const Value t116780 = P15_57121; ({ const Value t116781[] = {({ const Value t116782[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring_579, undefined, t116782, uint32_t(3)); }), TX(70)}; invoke(t116780, NM(116), SITE(75708), t116781, uint32_t(2)); }); });
for (Walk t116783(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t116783.next();) { Value y_57125 = t116783.now();
(void)({ const Value t116784 = P15_57121; ({ const Value t116785[] = {glue({TX(89), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_57125, Value(34.0))), 2.0))))), TX(1), y_57125, TX(7341), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_57125, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t116784, NM(117), SITE(75709), t116785, uint32_t(4)); }); });
}
Value F6_57122 = ({ const Value t116786[] = {TX(7342)}; call(G.m_577, undefined, t116786, uint32_t(1)); });
(void)({ const Value t116787 = P15_57121; ({ const Value t116788[] = {F6_57122, TX(119)}; invoke(t116787, NM(116), SITE(75710), t116788, uint32_t(2)); }); });
(void)({ const Value t116789 = P15_57121; ({ const Value t116790[] = {F6_57122, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t116789, NM(127), SITE(75711), t116790, uint32_t(4)); }); });
(void)({ const Value t116791 = P15_57121; ({ const Value t116792[] = {F6_57122, Value(0.4), TX(70), Value(0.6)}; invoke(t116791, NM(117), SITE(75712), t116792, uint32_t(4)); }); });
(void)({ const Value t116793 = P15_57121; ({ const Value t116794[] = {({ const Value t116795[] = {TX(7343)}; call(G.s_576, undefined, t116795, uint32_t(1)); }), TX(70)}; invoke(t116793, NM(129), SITE(75713), t116794, uint32_t(2)); }); });
(void)({ const Value t116796 = P15_57121; ({ const Value t116797[] = {({ const Value t116798[] = {TX(7344)}; call(G.s_576, undefined, t116798, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t116796, NM(116), SITE(75714), t116797, uint32_t(2)); }); });
(void)({ const Value t116799 = P15_57121; ({ const Value t116800[] = {({ const Value t116801[] = {TX(7345)}; call(G.s_576, undefined, t116801, uint32_t(1)); }), TX(70)}; invoke(t116799, NM(116), SITE(75715), t116800, uint32_t(2)); }); });
(void)({ const Value t116802 = P15_57121; ({ const Value t116803[] = {({ const Value t116804[] = {TX(7346)}; call(G.s_576, undefined, t116804, uint32_t(1)); }), TX(70)}; invoke(t116802, NM(116), SITE(75716), t116803, uint32_t(2)); }); });
(void)({ const Value t116805 = P15_57121; ({ const Value t116806[] = {({ const Value t116807[] = {TX(7347)}; call(G.s_576, undefined, t116807, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t116805, NM(116), SITE(75717), t116806, uint32_t(2)); }); });
return undefined;
}
// front 16685
Value w8471(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57170 = c[0]; 
Value B14_57171 = ({ const Value t117334[] = {G.S6_585, TX(7469)}; call(G.hull_578, undefined, t117334, uint32_t(2)); });
(void)({ const Value t117335 = P15_57170; ({ const Value t117336[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t117335, NM(150), SITE(75898), t117336, uint32_t(3)); }); });
(void)({ const Value t117337 = P15_57170; ({ const Value t117338[] = {({ const Value t117339[] = {TX(7470)}; call(G.m_577, undefined, t117339, uint32_t(1)); }), TX(70)}; invoke(t117337, NM(116), SITE(75899), t117338, uint32_t(2)); }); });
(void)({ const Value t117340 = P15_57170; ({ const Value t117341[] = {B14_57171}; invoke(t117340, NM(116), SITE(75900), t117341, uint32_t(1)); }); });
(void)({ const Value t117342[] = {P15_57170, B14_57171, Value(173.5), Value(131.2), Value(13.0), Value(50.0)}; call(G.round3_581, undefined, t117342, uint32_t(6)); });
(void)({ const Value t117343 = P15_57170; ({ const Value t117344[] = {({ const Value t117345[] = {TX(7471)}; call(G.m_577, undefined, t117345, uint32_t(1)); }), TX(70)}; invoke(t117343, NM(116), SITE(75901), t117344, uint32_t(2)); }); });
(void)({ const Value t117346 = P15_57170; ({ const Value t117347[] = {({ const Value t117348[] = {TX(7472)}; call(G.m_577, undefined, t117348, uint32_t(1)); }), Value(93.0), Value(128.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t117346, NM(127), SITE(75902), t117347, uint32_t(4)); }); });
(void)({ const Value t117349 = P15_57170; ({ const Value t117350[] = {({ const Value t117351[] = {TX(7473)}; call(G.s_576, undefined, t117351, uint32_t(1)); }), Value(0.8), TX(113), Value(0.55)}; invoke(t117349, NM(128), SITE(75903), t117350, uint32_t(4)); }); });
(void)({ const Value t117352 = P15_57170; ({ const Value t117353[] = {({ const Value t117354[] = {TX(7474)}; call(G.s_576, undefined, t117354, uint32_t(1)); }), Value(0.6), TX(70), Value(0.9)}; invoke(t117352, NM(117), SITE(75904), t117353, uint32_t(4)); }); });
Value K2_57172 = ({ const Value t117355[] = {TX(7475)}; call(G.m_577, undefined, t117355, uint32_t(1)); });
(void)({ const Value t117356 = P15_57170; ({ const Value t117357[] = {K2_57172, Value(57.0), Value(95.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.5), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t117356, NM(127), SITE(75905), t117357, uint32_t(4)); }); });
(void)({ const Value t117358 = P15_57170; ({ const Value t117359[] = {({ const Value t117360[] = {TX(7476)}; call(G.s_576, undefined, t117360, uint32_t(1)); }), Value(0.5), TX(123), Value(0.85)}; invoke(t117358, NM(128), SITE(75906), t117359, uint32_t(4)); }); });
(void)({ const Value t117361 = P15_57170; ({ const Value t117362[] = {TX(7477), Value(0.5), TX(123), Value(0.85)}; invoke(t117361, NM(117), SITE(75907), t117362, uint32_t(4)); }); });
(void)({ const Value t117363 = P15_57170; ({ const Value t117364[] = {({ const Value t117365[] = {TX(7478)}; call(G.m_577, undefined, t117365, uint32_t(1)); }), TX(70)}; invoke(t117363, NM(116), SITE(75908), t117364, uint32_t(2)); }); });
(void)({ const Value t117366 = P15_57170; ({ const Value t117367[] = {({ const Value t117368[] = {TX(7479)}; call(G.s_576, undefined, t117368, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t117366, NM(128), SITE(75909), t117367, uint32_t(4)); }); });
(void)({ const Value t117369 = P15_57170; ({ const Value t117370[] = {({ const Value t117371[] = {TX(7480)}; call(G.m_577, undefined, t117371, uint32_t(1)); }), Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.28)})})}; invoke(t117369, NM(127), SITE(75910), t117370, uint32_t(4)); }); });
(void)({ const Value t117372 = P15_57170; ({ const Value t117373[] = {({ const Value t117374[] = {TX(7481)}; call(G.s_576, undefined, t117374, uint32_t(1)); }), Value(64.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t117372, NM(135), SITE(75911), t117373, uint32_t(4)); }); });
(void)({ const Value t117375 = P15_57170; ({ const Value t117376[] = {({ const Value t117377[] = {TX(7482)}; call(G.s_576, undefined, t117377, uint32_t(1)); }), Value(57.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.38)})})}; invoke(t117375, NM(135), SITE(75912), t117376, uint32_t(4)); }); });
(void)({ const Value t117378 = P15_57170; ({ const Value t117379[] = {({ const Value t117380[] = {Value(63.6), Value(66.4), Value(11.9), Value(10.3)}; call(G.ring_579, undefined, t117380, uint32_t(4)); }), TX(70)}; invoke(t117378, NM(129), SITE(75913), t117379, uint32_t(2)); }); });
(void)({ const Value t117381 = P15_57170; ({ const Value t117382[] = {({ const Value t117383[] = {Value(63.6), Value(66.4), Value(11.7), Value(10.1)}; call(G.ring_579, undefined, t117383, uint32_t(4)); }), Value(0.6), TX(152), Value(0.5)}; invoke(t117381, NM(128), SITE(75914), t117382, uint32_t(4)); }); });
Value R6_57173 = ({ const Value t117384[] = {Value(63.6), Value(66.4), Value(10.7), Value(9.3)}; call(G.ring_579, undefined, t117384, uint32_t(4)); });
(void)({ const Value t117385 = P15_57170; ({ const Value t117386[] = {TX(117), R6_57173, listed({Value(138.0), Value(148.0), Value(154.0)})}; invoke(t117385, NM(133), SITE(75915), t117386, uint32_t(3)); }); });
(void)({ const Value t117387 = P15_57170; ({ const Value t117388[] = {R6_57173, Value(57.0), Value(76.0), listed({listed({Value(0.0), listed({Value(214.0), Value(222.0), Value(226.0)}), Value(0.55)}), listed({Value(0.45), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(54.0), Value(64.0), Value(72.0)}), Value(0.6)})})}; invoke(t117387, NM(135), SITE(75916), t117388, uint32_t(4)); }); });
(void)({ const Value t117389 = P15_57170; ({ const Value t117390[] = {({ const Value t117391[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring_579, undefined, t117391, uint32_t(4)); }), listed({Value(70.0), Value(80.0), Value(87.0)})}; invoke(t117389, NM(129), SITE(75917), t117390, uint32_t(2)); }); });
(void)({ const Value t117392 = P15_57170; ({ const Value t117393[] = {({ const Value t117394[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring_579, undefined, t117394, uint32_t(4)); }), Value(0.45), TX(152), Value(0.8)}; invoke(t117392, NM(128), SITE(75918), t117393, uint32_t(4)); }); });
(void)({ const Value t117395 = P15_57170; ({ const Value t117396[] = {({ const Value t117397[] = {Value(63.6), Value(61.6), Value(5.2), Value(3.6)}; call(G.ring_579, undefined, t117397, uint32_t(4)); }), listed({Value(190.0), Value(200.0), Value(205.0)}), Value(0.5)}; invoke(t117395, NM(129), SITE(75919), t117396, uint32_t(3)); }); });
(void)({ const Value t117398 = P15_57170; ({ const Value t117399[] = {({ const Value t117400[] = {Value(63.6), Value(70.0), Value(1.9), Value(1.6)}; call(G.ring_579, undefined, t117400, uint32_t(4)); }), Value(0.3), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.8)}; invoke(t117398, NM(128), SITE(75920), t117399, uint32_t(4)); }); });
(void)({ const Value t117401 = P15_57170; ({ const Value t117402[] = {({ const Value t117403[] = {TX(7483)}; call(G.s_576, undefined, t117403, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t117401, NM(128), SITE(75921), t117402, uint32_t(4)); }); });
(void)({ const Value t117404[] = {P15_57170, B14_57171, Value(41.0), Value(56.0), TX(113), Value(0.34)}; call(G.band2_582, undefined, t117404, uint32_t(6)); });
(void)({ const Value t117405 = P15_57170; ({ const Value t117406[] = {({ const Value t117407[] = {TX(7484)}; call(G.s_576, undefined, t117407, uint32_t(1)); }), TX(70)}; invoke(t117405, NM(129), SITE(75922), t117406, uint32_t(2)); }); });
(void)({ const Value t117408 = P15_57170; ({ const Value t117409[] = {TX(143), ({ const Value t117410[] = {TX(7485)}; call(G.s_576, undefined, t117410, uint32_t(1)); })}; invoke(t117408, NM(133), SITE(75923), t117409, uint32_t(2)); }); });
(void)({ const Value t117411 = P15_57170; ({ const Value t117412[] = {TX(117), ({ const Value t117413[] = {TX(7486)}; call(G.s_576, undefined, t117413, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t117411, NM(133), SITE(75924), t117412, uint32_t(3)); }); });
(void)({ const Value t117414 = P15_57170; ({ const Value t117415[] = {TX(7487), Value(0.3), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.7)}; invoke(t117414, NM(128), SITE(75925), t117415, uint32_t(4)); }); });
(void)({ const Value t117416 = P15_57170; ({ const Value t117417[] = {({ const Value t117418[] = {Value(61.0), Value(40.0), Value(2.6)}; call(G.ring_579, undefined, t117418, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}; invoke(t117416, NM(128), SITE(75926), t117417, uint32_t(4)); }); });
{ double x_57176 = 67.4;
for (; (x_57176 < 78.0); (void)(x_57176 = (x_57176 + 1.5))) {
(void)({ const Value t117420 = P15_57170; ({ const Value t117421[] = {glue({TX(89), Value(x_57176), TX(7488)}), Value(0.2), listed({Value(120.0), Value(66.0), Value(18.0)}), Value(0.6)}; invoke(t117420, NM(128), SITE(75927), t117421, uint32_t(4)); }); });
} }
(void)({ const Value t117422 = P15_57170; ({ const Value t117423[] = {Value(0.0), Value(41.4), Value(52.0), Value(11.0)}; invoke(t117422, NM(136), SITE(75928), t117423, uint32_t(4)); }); });
Value O2_57174 = ({ const Value t117424[] = {TX(7489)}; call(G.m_577, undefined, t117424, uint32_t(1)); });
(void)({ const Value t117425 = P15_57170; ({ const Value t117426[] = {O2_57174, Value(18.0), Value(32.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.3)})})}; invoke(t117425, NM(127), SITE(75929), t117426, uint32_t(4)); }); });
(void)({ const Value t117427 = P15_57170; ({ const Value t117428[] = {O2_57174, Value(0.35), TX(123), Value(0.4)}; invoke(t117427, NM(117), SITE(75930), t117428, uint32_t(4)); }); });
Value I2_57175 = ({ const Value t117429[] = {TX(7490)}; call(G.m_577, undefined, t117429, uint32_t(1)); });
(void)({ const Value t117430 = P15_57170; ({ const Value t117431[] = {I2_57175, TX(70)}; invoke(t117430, NM(116), SITE(75931), t117431, uint32_t(2)); }); });
(void)({ const Value t117432 = P15_57170; ({ const Value t117433[] = {({ const Value t117434[] = {TX(7491)}; call(G.m_577, undefined, t117434, uint32_t(1)); }), TX(120)}; invoke(t117432, NM(116), SITE(75932), t117433, uint32_t(2)); }); });
(void)({ const Value t117435 = P15_57170; ({ const Value t117436[] = {({ const Value t117437[] = {TX(7492)}; call(G.m_577, undefined, t117437, uint32_t(1)); }), TX(113), Value(0.6)}; invoke(t117435, NM(116), SITE(75933), t117436, uint32_t(3)); }); });
(void)({ const Value t117438 = P15_57170; ({ const Value t117439[] = {I2_57175, Value(0.4), TX(123), Value(0.6)}; invoke(t117438, NM(117), SITE(75934), t117439, uint32_t(4)); }); });
(void)({ const Value t117440 = P15_57170; ({ const Value t117441[] = {({ const Value t117442[] = {TX(7493)}; call(G.s_576, undefined, t117442, uint32_t(1)); }), Value(0.35), TX(123), Value(0.55)}; invoke(t117440, NM(128), SITE(75935), t117441, uint32_t(4)); }); });
(void)({ const Value t117443 = P15_57170; ({ const Value t117444[] = {TX(7494), Value(0.4), TX(123), Value(0.6)}; invoke(t117443, NM(128), SITE(75936), t117444, uint32_t(4)); }); });
(void)({ const Value t117445 = P15_57170; ({ const Value t117446[] = {({ const Value t117447[] = {TX(7495)}; call(G.s_576, undefined, t117447, uint32_t(1)); }), TX(70)}; invoke(t117445, NM(129), SITE(75937), t117446, uint32_t(2)); }); });
for (Walk t117448(listed({Value(66.4), Value(69.6), Value(72.8)})); t117448.next();) { Value x_57177 = t117448.now();
(void)({ const Value t117449 = P15_57170; ({ const Value t117450[] = {glue({TX(89), x_57177, TX(7496), add(x_57177, Value(1.6)), TX(7497)}), Value(0.4), TX(119), Value(1.0)}; invoke(t117449, NM(128), SITE(75938), t117450, uint32_t(4)); }); });
}
return undefined;
}
// FACE 19795
Value w8576(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121199 = G.face_647; if (!truthy(t121199)) { t121199 = made(SHAPE(1445), {({ const Value t121200[] = {TX(8154)}; construct(global(NM(274), SITE(77341)), t121200, uint32_t(1)); }), ({ const Value t121201[] = {TX(8155)}; construct(global(NM(274), SITE(77342)), t121201, uint32_t(1)); }), ({ const Value t121202[] = {TX(8156)}; construct(global(NM(274), SITE(77343)), t121202, uint32_t(1)); }), ({ const Value t121203[] = {TX(8157)}; construct(global(NM(274), SITE(77344)), t121203, uint32_t(1)); }), ({ const Value t121204[] = {TX(8158)}; construct(global(NM(274), SITE(77345)), t121204, uint32_t(1)); }), ({ const Value t121205[] = {TX(8159)}; construct(global(NM(274), SITE(77346)), t121205, uint32_t(1)); }), ({ const Value t121206[] = {TX(8160)}; construct(global(NM(274), SITE(77347)), t121206, uint32_t(1)); })}); G.face_647 = t121199; } t121199; });
}
// knobs 23875
Value w8641(const Call& c) { Globals& G = *now_; (void)c;     Value c2_57995 = c[0]; Value R6_57996 = c[1]; 
double n3_57997 = Jround(((G.TAU6_678 * num(R6_57996)) / 4.6)); double b_57998 = (num(R6_57996) - 1.5);
Box* l_57999 = box(element(G.TREAD_704, R6_57996));
if (!truthy(l_57999->v)) {
{
(void)(l_57999->v = ({ Value t121605 = G.TREAD_704; ({ const Value t121604 = Value(array()); put(t121605, R6_57996, t121604); t121604; }); }));
{ double i_58000 = 0.0;
for (; (i_58000 < n3_57997); (i_58000 = (i_58000 + 1.0))) {
{
double t_58001 = (({ double t121607 = i_58000; (t121607 * G.TAU6_678); }) / n3_57997);
(void)f8642(Value(b_57998), (-1.45), l_57999, t_58001, R6_57996);
(void)f8642(R6_57996, (-1.15), l_57999, t_58001, R6_57996);
(void)f8642(R6_57996, 1.15, l_57999, t_58001, R6_57996);
(void)f8642(Value(b_57998), 1.45, l_57999, t_58001, R6_57996);
}
} }
}
}
(void)({ const Value t121608 = l_57999->v; ({ const Value t121609[] = {Value(function(w8643, "", 2, {c2_57995}, 2))}; invoke(t121608, NM(21), SITE(77527), t121609, uint32_t(1)); }); });
(void)({ const Value t121610 = c2_57995; invoke(t121610, NM(277), SITE(77528), nullptr, uint32_t(0)); });
return undefined;
}
// function 24049
Value w8687(const Call& c) { (void)c;   const Value on14_58085 = c.fn->held_()[0]; const Value a2_58084 = c.fn->held_()[1]; const double ux_58089 = num(c.fn->held_()[2]); const double uy_58090 = num(c.fn->held_()[3]);  Value k_58096 = c[0]; 
return f277(glue({f8685(1.0, (num(k_58096) * 2.4), 1.6, a2_58084, ux_58089, uy_58090), TX(67), ({ double t121862 = (3.0 + (8.0 * num(on14_58085))); f8685(t121862, (num(k_58096) * 4.0), 1.4, a2_58084, ux_58089, uy_58090); })}));
}
// dash 25670
Value w8726(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58264 = c[0]; 
(void)({ const Value t122403 = P15_58264; ({ const Value t122404[] = {({ const Value t122405[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box4_742, undefined, t122405, uint32_t(5)); }), TX(70)}; invoke(t122403, NM(116), SITE(77872), t122404, uint32_t(2)); }); });
(void)({ const Value t122406 = P15_58264; ({ const Value t122407[] = {({ const Value t122408[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box4_742, undefined, t122408, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t122406, NM(127), SITE(77873), t122407, uint32_t(4)); }); });
(void)({ const Value t122409 = P15_58264; ({ const Value t122410[] = {({ const Value t122411[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box4_742, undefined, t122411, uint32_t(4)); }), TX(70)}; invoke(t122409, NM(116), SITE(77874), t122410, uint32_t(2)); }); });
Value C7_58265 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K2_58266 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_58267 = ({ const Value t122412[] = {TX(8260)}; call(G.shut_739, undefined, t122412, uint32_t(1)); });
(void)({ const Value t122413 = P15_58264; ({ const Value t122414[] = {d_58267, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t122413, NM(116), SITE(77875), t122414, uint32_t(2)); }); });
(void)({ const Value t122415 = P15_58264; ({ const Value t122416[] = {d_58267, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t122415, NM(127), SITE(77876), t122416, uint32_t(4)); }); });
for (Walk t122417(listed({Value(18.0), Value(48.0)})); t122417.next();) { Value x_58273 = t122417.now();
{
(void)({ const Value t122418 = P15_58264; ({ const Value t122419[] = {({ const Value t122420[] = {x_58273, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box4_742, undefined, t122420, uint32_t(5)); }), TX(70)}; invoke(t122418, NM(116), SITE(77877), t122419, uint32_t(2)); }); });
(void)({ const Value t122421 = P15_58264; ({ const Value t122422[] = {glue({TX(89), add(x_58273, Value(1.0)), TX(8261)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t122421, NM(117), SITE(77878), t122422, uint32_t(4)); }); });
}
}
Value F6_58268 = ({ const Value t122423[] = {TX(8262)}; call(G.shut_739, undefined, t122423, uint32_t(1)); });
(void)({ const Value t122424 = P15_58264; ({ const Value t122425[] = {F6_58268, C7_58265}; invoke(t122424, NM(116), SITE(77879), t122425, uint32_t(2)); }); });
(void)({ const Value t122426 = P15_58264; ({ const Value t122427[] = {F6_58268, Value((-46.0)), Value((-28.0)), K2_58266}; invoke(t122426, NM(127), SITE(77880), t122427, uint32_t(4)); }); });
Value G22_58269 = ({ const Value t122428[] = {TX(8263)}; call(G.shut_739, undefined, t122428, uint32_t(1)); });
(void)({ const Value t122429 = P15_58264; ({ const Value t122430[] = {G22_58269, C7_58265}; invoke(t122429, NM(116), SITE(77881), t122430, uint32_t(2)); }); });
(void)({ const Value t122431 = P15_58264; ({ const Value t122432[] = {G22_58269, Value((-46.0)), Value((-27.0)), K2_58266}; invoke(t122431, NM(127), SITE(77882), t122432, uint32_t(4)); }); });
(void)({ const Value t122433 = P15_58264; ({ const Value t122434[] = {({ const Value t122435[] = {TX(8264)}; call(G.run2_740, undefined, t122435, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t122433, NM(117), SITE(77883), t122434, uint32_t(4)); }); });
(void)({ const Value t122436 = P15_58264; ({ const Value t122437[] = {({ const Value t122438[] = {TX(8265)}; call(G.run2_740, undefined, t122438, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t122436, NM(117), SITE(77884), t122437, uint32_t(4)); }); });
{ double x_58274 = 66.0;
for (; (x_58274 < 150.0); (void)(x_58274 = (x_58274 + 3.2))) {
(void)({ const Value t122440 = P15_58264; ({ const Value t122441[] = {glue({TX(89), Value(x_58274), TX(8266)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t122440, NM(117), SITE(77885), t122441, uint32_t(4)); }); });
} }
(void)({ const Value t122442 = P15_58264; ({ const Value t122443[] = {({ const Value t122444[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov4_741, undefined, t122444, uint32_t(3)); }), TX(70)}; invoke(t122442, NM(116), SITE(77886), t122443, uint32_t(2)); }); });
(void)({ const Value t122445 = P15_58264; ({ const Value t122446[] = {({ const Value t122447[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov4_741, undefined, t122447, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t122445, NM(117), SITE(77887), t122446, uint32_t(4)); }); });
for (Walk t122448(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t122448.next();) { Value y_58275 = t122448.now();
(void)({ const Value t122449 = P15_58264; ({ const Value t122450[] = {glue({TX(7428), y_58275, TX(8267)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t122449, NM(117), SITE(77888), t122450, uint32_t(4)); }); });
}
(void)({ const Value t122451 = P15_58264; ({ const Value t122452[] = {({ const Value t122453[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov4_741, undefined, t122453, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t122451, NM(127), SITE(77889), t122452, uint32_t(4)); }); });
(void)({ const Value t122454 = P15_58264; ({ const Value t122455[] = {({ const Value t122456[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov4_741, undefined, t122456, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t122454, NM(117), SITE(77890), t122455, uint32_t(4)); }); });
(void)({ const Value t122457 = P15_58264; ({ const Value t122458[] = {({ const Value t122459[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box4_742, undefined, t122459, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t122457, NM(116), SITE(77891), t122458, uint32_t(2)); }); });
(void)({ const Value t122460 = P15_58264; ({ const Value t122461[] = {({ const Value t122462[] = {TX(8268)}; call(G.shut_739, undefined, t122462, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t122460, NM(127), SITE(77892), t122461, uint32_t(4)); }); });
(void)({ const Value t122463 = P15_58264; ({ const Value t122464[] = {({ const Value t122465[] = {TX(8269)}; call(G.run2_740, undefined, t122465, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t122463, NM(117), SITE(77893), t122464, uint32_t(4)); }); });
(void)({ const Value t122466 = P15_58264; ({ const Value t122467[] = {({ const Value t122468[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov4_741, undefined, t122468, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t122466, NM(116), SITE(77894), t122467, uint32_t(2)); }); });
(void)({ const Value t122469 = P15_58264; ({ const Value t122470[] = {({ const Value t122471[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov4_741, undefined, t122471, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t122469, NM(117), SITE(77895), t122470, uint32_t(4)); }); });
Value N8_58270 = ({ const Value t122472[] = {TX(8270)}; call(G.shut_739, undefined, t122472, uint32_t(1)); });
(void)({ const Value t122473 = P15_58264; ({ const Value t122474[] = {N8_58270, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t122473, NM(116), SITE(77896), t122474, uint32_t(2)); }); });
(void)({ const Value t122475 = P15_58264; ({ const Value t122476[] = {N8_58270, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t122475, NM(117), SITE(77897), t122476, uint32_t(4)); }); });
(void)({ const Value t122477 = P15_58264; ({ const Value t122478[] = {({ const Value t122479[] = {TX(8271)}; call(G.shut_739, undefined, t122479, uint32_t(1)); }), TX(70)}; invoke(t122477, NM(116), SITE(77898), t122478, uint32_t(2)); }); });
for (Walk t122480(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t122480.next();) { const Value t122481 = listOf(t122480.now()); Value a2_58276 = element(t122481, 0.0); Value b_58277 = element(t122481, 1.0);
{ double y_58278 = (-26.9);
for (; (y_58278 > (-30.4)); (void)(y_58278 = (y_58278 - 1.1))) {
{ Value x_58279 = a2_58276;
for (; less(x_58279, b_58277, 0); (void)(x_58279 = add(x_58279, Value(1.3)))) {
(void)({ const Value t122484 = P15_58264; ({ const Value t122485[] = {({ const Value t122486[] = {({ Value t122487 = x_58279; add(t122487, Value((truthy(Jmod(Jround((y_58278 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_58278), Value(0.5)}; call(G.ov4_741, undefined, t122486, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t122484, NM(117), SITE(77899), t122485, uint32_t(4)); }); });
} }
} }
}
Value L5_58271 = ({ const Value t122488[] = {TX(8272)}; call(G.shut_739, undefined, t122488, uint32_t(1)); });
(void)({ const Value t122489 = P15_58264; ({ const Value t122490[] = {L5_58271, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t122489, NM(116), SITE(77900), t122490, uint32_t(2)); }); });
(void)({ const Value t122491 = P15_58264; ({ const Value t122492[] = {L5_58271, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t122491, NM(117), SITE(77901), t122492, uint32_t(4)); }); });
{ double i_58280 = 0.0;
for (; (i_58280 < 9.0); (i_58280 = (i_58280 + 1.0))) {
{
double a2_58281 = (M_PI * (0.12 + (0.095 * i_58280)));
(void)({ const Value t122494 = P15_58264; ({ const Value t122495[] = {({ const Value t122496[] = {({ const Value t122497[] = {Value((37.7 - (std::cos(a2_58281) * 9.0)))}; call(G.R_733, undefined, t122497, uint32_t(1)); }), ({ const Value t122498[] = {Value(((-33.0) + (std::sin(a2_58281) * 7.6)))}; call(G.R_733, undefined, t122498, uint32_t(1)); }), Value(0.42)}; call(G.ov4_741, undefined, t122496, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t122494, NM(116), SITE(77902), t122495, uint32_t(2)); }); });
}
} }
(void)({ const Value t122499 = P15_58264; ({ const Value t122500[] = {({ const Value t122501[] = {TX(8273)}; call(G.shut_739, undefined, t122501, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t122499, NM(116), SITE(77903), t122500, uint32_t(2)); }); });
(void)({ const Value t122502 = P15_58264; ({ const Value t122503[] = {({ const Value t122504[] = {TX(8273)}; call(G.shut_739, undefined, t122504, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t122502, NM(127), SITE(77904), t122503, uint32_t(4)); }); });
for (Walk t122505(({ const Value t122507 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t122507, NM(71), SITE(77905), nullptr, uint32_t(0)); })); t122505.next();) { const Value t122506 = listOf(t122505.now()); Value i_58282 = element(t122506, 0.0); Value x_58283 = element(t122506, 1.0);
{
(void)({ const Value t122508 = P15_58264; ({ const Value t122509[] = {({ const Value t122510[] = {x_58283, Value((-41.0)), Value(2.1)}; call(G.ov4_741, undefined, t122510, uint32_t(3)); }), TX(70)}; invoke(t122508, NM(116), SITE(77906), t122509, uint32_t(2)); }); });
(void)({ const Value t122511 = P15_58264; ({ const Value t122512[] = {({ const Value t122513[] = {x_58283, Value((-41.0)), Value(1.9)}; call(G.ov4_741, undefined, t122513, uint32_t(3)); }), Value(0.7), TX(152), Value(0.95)}; invoke(t122511, NM(117), SITE(77907), t122512, uint32_t(4)); }); });
if (equal(i_58282, Value(1.0))) {
(void)({ const Value t122514 = P15_58264; ({ const Value t122515[] = {({ const Value t122516[] = {x_58283, Value((-41.0)), Value(1.1)}; call(G.ov4_741, undefined, t122516, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t122514, NM(116), SITE(77908), t122515, uint32_t(2)); }); });
} else {
(void)({ const Value t122517 = P15_58264; ({ const Value t122518[] = {glue({TX(89), Value((num(x_58283) - 0.9)), TX(8274)}), Value(0.4), TX(152), Value(0.8)}; invoke(t122517, NM(117), SITE(77909), t122518, uint32_t(4)); }); });
}
}
}
Value B14_58272 = ({ const Value t122519[] = {TX(8275)}; call(G.shut_739, undefined, t122519, uint32_t(1)); });
(void)({ const Value t122520 = P15_58264; ({ const Value t122521[] = {B14_58272, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t122520, NM(116), SITE(77910), t122521, uint32_t(2)); }); });
(void)({ const Value t122522 = P15_58264; ({ const Value t122523[] = {B14_58272, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t122522, NM(117), SITE(77911), t122523, uint32_t(4)); }); });
for (Walk t122524(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t122524.next();) { const Value t122525 = listOf(t122524.now()); Value x_58284 = element(t122525, 0.0); Value y_58285 = element(t122525, 1.0); Value r4_58286 = element(t122525, 2.0);
{
(void)({ const Value t122526 = P15_58264; ({ const Value t122527[] = {({ const Value t122528[] = {x_58284, y_58285, r4_58286}; call(G.ov4_741, undefined, t122528, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t122526, NM(116), SITE(77912), t122527, uint32_t(2)); }); });
(void)({ const Value t122529 = P15_58264; ({ const Value t122530[] = {({ const Value t122531[] = {x_58284, y_58285, r4_58286}; call(G.ov4_741, undefined, t122531, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t122529, NM(117), SITE(77913), t122530, uint32_t(4)); }); });
(void)({ const Value t122532 = P15_58264; ({ const Value t122533[] = {glue({TX(89), x_58284, TX(1), Value((num(y_58285) - (num(r4_58286) * 0.7))), TX(2726), Value((num(r4_58286) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t122532, NM(117), SITE(77914), t122533, uint32_t(4)); }); });
}
}
(void)({ const Value t122534 = P15_58264; ({ const Value t122535[] = {({ const Value t122536[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box4_742, undefined, t122536, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t122534, NM(116), SITE(77915), t122535, uint32_t(2)); }); });
(void)({ const Value t122537 = P15_58264; ({ const Value t122538[] = {({ const Value t122539[] = {TX(8276)}; call(G.shut_739, undefined, t122539, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t122537, NM(127), SITE(77916), t122538, uint32_t(4)); }); });
(void)({ const Value t122540 = P15_58264; ({ const Value t122541[] = {({ const Value t122542[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box4_742, undefined, t122542, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t122540, NM(116), SITE(77917), t122541, uint32_t(2)); }); });
(void)({ const Value t122543 = P15_58264; ({ const Value t122544[] = {({ const Value t122545[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box4_742, undefined, t122545, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t122543, NM(116), SITE(77918), t122544, uint32_t(2)); }); });
(void)({ const Value t122546 = P15_58264; ({ const Value t122547[] = {({ const Value t122548[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box4_742, undefined, t122548, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_754}; invoke(t122546, NM(131), SITE(77919), t122547, uint32_t(4)); }); });
(void)({ const Value t122549 = P15_58264; ({ const Value t122550[] = {({ const Value t122551[] = {TX(8277)}; call(G.shut_739, undefined, t122551, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_754}; invoke(t122549, NM(131), SITE(77920), t122550, uint32_t(4)); }); });
return undefined;
}
// function 27371
Value w8796(const Call& c) { Globals& G = *now_; (void)c;   const Value where_58570 = c.fn->held_()[0]; const Value lamp8_58571 = c.fn->held_()[1]; const Value w_58573 = c.fn->held_()[2];  Value q2_58576 = c[0]; 
Value k_58577 = element(q2_58576, 0.0);
if (equal(k_58577, TX(245))) {
{
const Value t125861 = listOf(({ const Value t125858[] = {({ const Value t125859 = q2_58576; ({ const Value t125860[] = {Value(2.0)}; invoke(t125859, NM(74), SITE(79025), t125860, uint32_t(1)); }); })}; call(G.num4_779, undefined, t125858, uint32_t(1)); })); Value x_58582 = element(t125861, 0.0); Value y_58583 = element(t125861, 1.0); Value a2_58584 = element(t125861, 2.0); Value t125862 = element(t125861, 3.0); if (t125862.undef()) t125862 = a2_58584; Value b_58585 = t125862;
return made(SHAPE(1464), {({ const Value t125863[] = {x_58582, y_58583, a2_58584, b_58585}; call(G.ov4_741, undefined, t125863, uint32_t(4)); }), Value((num(x_58582) - num(a2_58584))), add(x_58582, a2_58584), Value((num(y_58583) - num(b_58585))), add(y_58583, b_58585)});
}
}
if (equal(k_58577, TX(74))) {
{
const Value t125867 = listOf(({ const Value t125864[] = {({ const Value t125865 = q2_58576; ({ const Value t125866[] = {Value(2.0)}; invoke(t125865, NM(74), SITE(79026), t125866, uint32_t(1)); }); })}; call(G.num4_779, undefined, t125864, uint32_t(1)); })); Value x_58586 = element(t125867, 0.0); Value y_58587 = element(t125867, 1.0); Value u_58588 = element(t125867, 2.0); Value v_58589 = element(t125867, 3.0); Value t125868 = element(t125867, 4.0); if (t125868.undef()) t125868 = Value(0.0); Value r4_58590 = t125868;
return made(SHAPE(1464), {({ const Value t125869[] = {x_58586, y_58587, u_58588, v_58589, r4_58590}; call(G.box4_742, undefined, t125869, uint32_t(5)); }), x_58586, add(x_58586, u_58588), y_58587, add(y_58587, v_58589)});
}
}
Value p_58578 = ({ const Value t125872 = ({ const Value t125870 = q2_58576; ({ const Value t125871[] = {TX(67)}; invoke(t125870, NM(20), SITE(79027), t125871, uint32_t(1)); }); }); ({ const Value t125873[] = {Value(function(w8797, "", 1, {}, 2))}; invoke(t125872, NM(16), SITE(79028), t125873, uint32_t(1)); }); }); Value X_58579 = ({ const Value t125874 = p_58578; ({ const Value t125875[] = {Value(function(w8798, "", 1, {}, 2))}; invoke(t125874, NM(16), SITE(79029), t125875, uint32_t(1)); }); }); Value Y_58580 = ({ const Value t125876 = p_58578; ({ const Value t125877[] = {Value(function(w8799, "", 1, {}, 2))}; invoke(t125876, NM(16), SITE(79030), t125877, uint32_t(1)); }); }); double x12_58581 = num(({ const Value t125878 = global(NM(14), SITE(79031)); ({ Arr* t125879 = array(1); spread(t125879, X_58579); const Value t125879r = invoke(t125878, NM(130), SITE(79032), t125879->a, uint32_t(t125879->n)); keep(t125879); t125879r; }); }));
return made(SHAPE(1464), {(equal(where_58570, TX(975)) ? (truthy(lamp8_58571) ? ({ const Value t125880[] = {({ const Value t125881[] = {q2_58576}; call(G.side1_784, undefined, t125881, uint32_t(1)); })}; call(G.shut_739, undefined, t125880, uint32_t(1)); }) : ({ const Value t125882[] = {q2_58576}; call(G.half_737, undefined, t125882, uint32_t(1)); })) : (truthy(num(w_58573)) ? ({ const Value t125883[] = {q2_58576}; call(G.run2_740, undefined, t125883, uint32_t(1)); }) : ({ const Value t125884[] = {q2_58576}; call(G.shut_739, undefined, t125884, uint32_t(1)); }))), (equal(where_58570, TX(975)) ? Value((-x12_58581)) : ({ const Value t125885 = global(NM(14), SITE(79033)); ({ Arr* t125886 = array(1); spread(t125886, X_58579); const Value t125886r = invoke(t125885, NM(134), SITE(79034), t125886->a, uint32_t(t125886->n)); keep(t125886); t125886r; }); })), Value(x12_58581), ({ const Value t125887 = global(NM(14), SITE(79035)); ({ Arr* t125888 = array(1); spread(t125888, Y_58580); const Value t125888r = invoke(t125887, NM(134), SITE(79036), t125888->a, uint32_t(t125888->n)); keep(t125888); t125888r; }); }), ({ const Value t125889 = global(NM(14), SITE(79037)); ({ Arr* t125890 = array(1); spread(t125890, Y_58580); const Value t125890r = invoke(t125889, NM(130), SITE(79038), t125890->a, uint32_t(t125890->n)); keep(t125890); t125890r; }); })});
}
// function 27381
Value w8798(const Call& c) { (void)c;     Value v_58592 = c[0]; 
return element(v_58592, 0.0);
}
// function 27550
Value w8813(const Call& c) { (void)c;   const Value b_58675 = c.fn->held_()[0]; const Value y_58676 = c.fn->held_()[1]; const Value r4_58678 = c.fn->held_()[2]; const double Z7_58680 = num(c.fn->held_()[3]);  Value __58681 = c[0]; Value n3_58682 = c[1]; 
return listed({add(b_58675, Value(0.4)), add(y_58676, Value(((std::sin(((num(n3_58682) / 6.0) * M_PI)) * num(r4_58678)) * 0.94))), Value((Z7_58680 + ((std::cos(((num(n3_58682) / 6.0) * M_PI)) * num(r4_58678)) * 0.94)))});
}
// function 28244
Value w8842(const Call& c) { (void)c;   const Value p_58767 = c.fn->held_()[0]; const Value j_58774 = c.fn->held_()[1];  Value a2_58775 = c[0]; Value v_58776 = c[1]; Value m3_58777 = c[2]; 
return add(a2_58775, Value((num(v_58776) * num(element(p_58767, add(Value((num(m3_58777) * 2.0)), j_58774))))));
}
// f3 28977
Value f8875(double d_58964, Value x_58962) { 
return glue({TX(89), Value((num(add(x_58962, Value(0.2))) - d_58964)), TX(1), Value((66.6 - d_58964)), TX(69), add(add(x_58962, Value(6.2)), Value(d_58964)), TX(1), Value((66.6 - d_58964)), TX(124), add(add(x_58962, Value(6.8)), Value(d_58964)), TX(1), Value((66.6 - d_58964)), TX(67), add(add(x_58962, Value(7.0)), Value(d_58964)), TX(1), Value((67.0 - d_58964)), TX(67), add(add(x_58962, Value(7.0)), Value(d_58964)), TX(1), Value(67.6), TX(124), add(add(x_58962, Value(6.8)), Value(d_58964)), TX(9258), add(add(x_58962, Value(7.6)), Value(d_58964)), TX(9259), add(add(x_58962, Value(8.6)), Value(d_58964)), TX(1), Value(78.6), TX(124), add(add(x_58962, Value(8.8)), Value(d_58964)), TX(1), Value((79.4 + d_58964)), TX(67), add(add(x_58962, Value(8.4)), Value(d_58964)), TX(1), Value((79.8 + d_58964)), TX(67), add(add(x_58962, Value(7.6)), Value(d_58964)), TX(1), Value((79.8 + d_58964)), TX(69), Value((num(add(x_58962, Value(2.6))) - d_58964)), TX(1), Value((79.8 + d_58964)), TX(124), Value((num(add(x_58962, Value(1.8))) - d_58964)), TX(1), Value((79.8 + d_58964)), TX(67), Value((num(add(x_58962, Value(1.4))) - d_58964)), TX(1), Value((79.4 + d_58964)), TX(67), Value((num(add(x_58962, Value(1.2))) - d_58964)), TX(9260), Value((num(add(x_58962, Value(0.2))) - d_58964)), TX(9259), Value(((num(x_58962) - 0.6) - d_58964)), TX(9258), Value(((num(x_58962) - 0.6) - d_58964)), TX(9261), Value(((num(x_58962) - 0.6) - d_58964)), TX(1), Value((67.0 - d_58964)), TX(67), Value(((num(x_58962) - 0.4) - d_58964)), TX(1), Value((66.6 - d_58964)), TX(67), Value((num(add(x_58962, Value(0.2))) - d_58964)), TX(1), Value((66.6 - d_58964)), TX(91)});
}
// dash 29977
Value w8935(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59285 = c[0]; 
(void)({ const Value t129486[] = {P15_59285, TX(9593), Value((-27.0)), Value((-14.4))}; call(G.lid2_849, undefined, t129486, uint32_t(4)); });
(void)({ const Value t129487 = P15_59285; ({ const Value t129488[] = {TX(9594), TX(70)}; invoke(t129487, NM(116), SITE(80460), t129488, uint32_t(2)); }); });
(void)({ const Value t129489 = P15_59285; ({ const Value t129490[] = {TX(9595), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t129489, NM(127), SITE(80461), t129490, uint32_t(4)); }); });
(void)({ const Value t129491[] = {P15_59285, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent4_846, undefined, t129491, uint32_t(6)); });
(void)({ const Value t129492 = P15_59285; ({ const Value t129493[] = {TX(9596), Value(0.5), TX(70), Value(0.8)}; invoke(t129492, NM(117), SITE(80462), t129493, uint32_t(4)); }); });
(void)({ const Value t129494[] = {P15_59285, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_847, undefined, t129494, uint32_t(4)); });
(void)({ const Value t129495 = P15_59285; ({ const Value t129496[] = {TX(9597), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t129495, NM(116), SITE(80463), t129496, uint32_t(2)); }); });
(void)({ const Value t129497 = P15_59285; ({ const Value t129498[] = {TX(9598), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t129497, NM(117), SITE(80464), t129498, uint32_t(4)); }); });
(void)({ const Value t129499[] = {P15_59285, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_846, undefined, t129499, uint32_t(6)); });
(void)({ const Value t129500[] = {P15_59285, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_846, undefined, t129500, uint32_t(6)); });
(void)({ const Value t129501 = P15_59285; ({ const Value t129502[] = {({ const Value t129503[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_837, undefined, t129503, uint32_t(5)); }), TX(70)}; invoke(t129501, NM(116), SITE(80465), t129502, uint32_t(2)); }); });
(void)({ const Value t129504 = P15_59285; ({ const Value t129505[] = {({ const Value t129506[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_837, undefined, t129506, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t129504, NM(116), SITE(80466), t129505, uint32_t(3)); }); });
(void)({ const Value t129507 = P15_59285; ({ const Value t129508[] = {({ const Value t129509[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_837, undefined, t129509, uint32_t(5)); }), TX(70)}; invoke(t129507, NM(116), SITE(80467), t129508, uint32_t(2)); }); });
for (Walk t129510(listed({Value(53.0), Value(55.6), Value(58.2)})); t129510.next();) { Value x_59286 = t129510.now();
for (Walk t129511(listed({Value((-37.8)), Value((-35.6))})); t129511.next();) { Value y_59287 = t129511.now();
(void)({ const Value t129512 = P15_59285; ({ const Value t129513[] = {({ const Value t129514[] = {x_59286, y_59287, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_837, undefined, t129514, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t129512, NM(116), SITE(80468), t129513, uint32_t(2)); }); });
}
}
for (Walk t129515(listed({Value(33.6), Value(45.0), Value(56.4)})); t129515.next();) { Value x_59288 = t129515.now();
(void)({ const Value t129516[] = {P15_59285, x_59288, Value((-44.6)), Value(2.8)}; call(G.knob_847, undefined, t129516, uint32_t(4)); });
}
(void)({ const Value t129517 = P15_59285; ({ const Value t129518[] = {TX(9599), Value(0.5), TX(70), Value(0.8)}; invoke(t129517, NM(117), SITE(80469), t129518, uint32_t(4)); }); });
(void)({ const Value t129519[] = {P15_59285, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent4_846, undefined, t129519, uint32_t(6)); });
(void)({ const Value t129520[] = {P15_59285, Value(34.0), Value(17.6)}; call(G.mirror2_850, undefined, t129520, uint32_t(3)); });
return undefined;
}
// scales 31602
Value w9000(const Call& c) { (void)c;     Value P15_59664 = c[0]; Value d_59665 = c[1]; Value x02_59666 = c[2]; Value x12_59667 = c[3]; Value y02_59668 = c[4]; Value y12_59669 = c[5]; Value w_59670 = c[6]; Value h4_59671 = c[7]; Value col_59672 = c[8]; Value t132203 = c[9]; if (t132203.undef()) t132203 = Value(0.8); Value a2_59673 = t132203; 
Value c2_59674 = get(P15_59664, NM(186), SITE(81511));
(void)({ const Value t132204 = c2_59674; invoke(t132204, NM(35), SITE(81512), nullptr, uint32_t(0)); });
(void)({ const Value t132205 = c2_59674; ({ const Value t132206[] = {({ const Value t132207[] = {d_59665}; construct(global(NM(274), SITE(81513)), t132207, uint32_t(1)); })}; invoke(t132205, NM(121), SITE(81514), t132206, uint32_t(1)); }); });
{ Value y_59675 = y02_59668; double i_59676 = 0.0;
for (; less(y_59675, y12_59669, 0); (void)(y_59675 = add(y_59675, h4_59671)), (i_59676 = (i_59676 + 1.0))) {
{ Value x_59677 = Value((num(x02_59666) - ((Jmod(i_59676, 2.0) * num(w_59670)) / 2.0)));
for (; less(x_59677, x12_59667, 0); (void)(x_59677 = add(x_59677, w_59670))) {
(void)({ const Value t132210 = P15_59664; ({ const Value t132211[] = {glue({TX(89), x_59677, TX(1), ({ Value t132212 = y_59675; add(t132212, Value((num(h4_59671) * 0.5))); }), TX(90), ({ Value t132213 = x_59677; add(t132213, Value((num(w_59670) * 0.5))); }), TX(1), Value(({ Value t132214 = y_59675; (num(t132214) - (num(h4_59671) * 0.55)); })), TX(67), add(x_59677, w_59670), TX(1), ({ Value t132215 = y_59675; add(t132215, Value((num(h4_59671) * 0.5))); })}), Value(0.55), col_59672, a2_59673}; invoke(t132210, NM(117), SITE(81515), t132211, uint32_t(4)); }); });
} }
} }
(void)({ const Value t132216 = c2_59674; invoke(t132216, NM(40), SITE(81516), nullptr, uint32_t(0)); });
return undefined;
}
// dash 33822
Value w9077(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60217 = c[0]; 
(void)({ const Value t136241 = P15_60217; ({ const Value t136242[] = {({ const Value t136243[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box4_742, undefined, t136243, uint32_t(5)); }), TX(70)}; invoke(t136241, NM(116), SITE(83040), t136242, uint32_t(2)); }); });
(void)({ const Value t136244 = P15_60217; ({ const Value t136245[] = {({ const Value t136246[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box4_742, undefined, t136246, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t136244, NM(127), SITE(83041), t136245, uint32_t(4)); }); });
(void)({ const Value t136247 = P15_60217; ({ const Value t136248[] = {({ const Value t136249[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box4_742, undefined, t136249, uint32_t(4)); }), TX(70)}; invoke(t136247, NM(116), SITE(83042), t136248, uint32_t(2)); }); });
Value d_60218 = ({ const Value t136250[] = {TX(10930)}; call(G.shut_739, undefined, t136250, uint32_t(1)); });
(void)({ const Value t136251 = P15_60217; ({ const Value t136252[] = {d_60218, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t136251, NM(116), SITE(83043), t136252, uint32_t(2)); }); });
(void)({ const Value t136253 = P15_60217; ({ const Value t136254[] = {d_60218, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t136253, NM(127), SITE(83044), t136254, uint32_t(4)); }); });
(void)({ const Value t136255 = P15_60217; ({ const Value t136256[] = {({ const Value t136257[] = {TX(10931)}; call(G.shut_739, undefined, t136257, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t136255, NM(116), SITE(83045), t136256, uint32_t(2)); }); });
(void)({ const Value t136258 = P15_60217; ({ const Value t136259[] = {({ const Value t136260[] = {TX(10932)}; call(G.shut_739, undefined, t136260, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t136258, NM(127), SITE(83046), t136259, uint32_t(4)); }); });
(void)({ const Value t136261 = P15_60217; ({ const Value t136262[] = {({ const Value t136263[] = {TX(10933)}; call(G.shut_739, undefined, t136263, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t136261, NM(127), SITE(83047), t136262, uint32_t(4)); }); });
{ double k_60220 = 0.0;
for (; (k_60220 < 6.0); (k_60220 = (k_60220 + 1.0))) {
{
double y_60221 = ((-21.8) - (k_60220 * 2.6)); Value e_60222 = ({ Value t136265 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t136265, k_60220); });
(void)({ const Value t136266 = P15_60217; ({ const Value t136267[] = {glue({TX(10934), Value(y_60221), TX(69), e_60222, TX(1), Value((y_60221 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t136266, NM(117), SITE(83048), t136267, uint32_t(4)); }); });
(void)({ const Value t136268 = P15_60217; ({ const Value t136269[] = {glue({TX(10934), Value((y_60221 - 0.9)), TX(69), e_60222, TX(1), Value((y_60221 - 1.4))}), Value(0.5), TX(70), Value(0.9)}; invoke(t136268, NM(117), SITE(83049), t136269, uint32_t(4)); }); });
}
} }
(void)({ const Value t136270 = P15_60217; ({ const Value t136271[] = {TX(10935), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t136270, NM(117), SITE(83050), t136271, uint32_t(4)); }); });
(void)({ const Value t136272 = P15_60217; ({ const Value t136273[] = {({ const Value t136274[] = {TX(10936)}; call(G.run2_740, undefined, t136274, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t136272, NM(117), SITE(83051), t136273, uint32_t(4)); }); });
(void)({ const Value t136275 = P15_60217; ({ const Value t136276[] = {({ const Value t136277[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box4_742, undefined, t136277, uint32_t(5)); }), TX(70)}; invoke(t136275, NM(116), SITE(83052), t136276, uint32_t(2)); }); });
(void)({ const Value t136278[] = {P15_60217, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t136278, uint32_t(7)); });
(void)({ const Value t136279 = P15_60217; ({ const Value t136280[] = {({ const Value t136281[] = {TX(10937)}; call(G.run2_740, undefined, t136281, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t136279, NM(117), SITE(83053), t136280, uint32_t(4)); }); });
(void)({ const Value t136282 = P15_60217; ({ const Value t136283[] = {({ const Value t136284[] = {TX(10938)}; call(G.shut_739, undefined, t136284, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t136282, NM(127), SITE(83054), t136283, uint32_t(4)); }); });
(void)({ const Value t136285 = P15_60217; ({ const Value t136286[] = {({ const Value t136287[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box4_742, undefined, t136287, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t136285, NM(116), SITE(83055), t136286, uint32_t(2)); }); });
(void)({ const Value t136288 = P15_60217; ({ const Value t136289[] = {({ const Value t136290[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov4_741, undefined, t136290, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t136288, NM(116), SITE(83056), t136289, uint32_t(2)); }); });
(void)({ const Value t136291 = P15_60217; ({ const Value t136292[] = {({ const Value t136293[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov4_741, undefined, t136293, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t136291, NM(116), SITE(83057), t136292, uint32_t(2)); }); });
(void)({ const Value t136294 = P15_60217; ({ const Value t136295[] = {TX(10939), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t136294, NM(117), SITE(83058), t136295, uint32_t(4)); }); });
(void)({ const Value t136296 = P15_60217; ({ const Value t136297[] = {({ const Value t136298[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box4_742, undefined, t136298, uint32_t(5)); }), TX(152)}; invoke(t136296, NM(116), SITE(83059), t136297, uint32_t(2)); }); });
for (Walk t136299(listed({Value(60.0), Value(64.4), Value(80.0)})); t136299.next();) { Value x_60223 = t136299.now();
(void)({ const Value t136300 = P15_60217; ({ const Value t136301[] = {({ const Value t136302[] = {x_60223, Value((-41.6)), Value(1.4)}; call(G.ov4_741, undefined, t136302, uint32_t(3)); }), TX(70)}; invoke(t136300, NM(116), SITE(83060), t136301, uint32_t(2)); }); });
}
(void)({ const Value t136303 = P15_60217; ({ const Value t136304[] = {({ const Value t136305[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box4_742, undefined, t136305, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t136303, NM(116), SITE(83061), t136304, uint32_t(3)); }); });
for (Walk t136306(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t136306.next();) { const Value t136307 = listOf(t136306.now()); Value x_60224 = element(t136307, 0.0); Value c3_60225 = element(t136307, 1.0);
{
(void)({ const Value t136308 = P15_60217; ({ const Value t136309[] = {({ const Value t136310[] = {x_60224, Value((-45.0)), Value(1.9)}; call(G.ov4_741, undefined, t136310, uint32_t(3)); }), TX(70)}; invoke(t136308, NM(116), SITE(83062), t136309, uint32_t(2)); }); });
(void)({ const Value t136311 = P15_60217; ({ const Value t136312[] = {({ const Value t136313[] = {x_60224, Value((-45.0)), Value(1.4)}; call(G.ov4_741, undefined, t136313, uint32_t(3)); }), c3_60225}; invoke(t136311, NM(116), SITE(83063), t136312, uint32_t(2)); }); });
}
}
Value c2_60219 = ({ const Value t136314[] = {TX(10940)}; call(G.shut_739, undefined, t136314, uint32_t(1)); });
(void)({ const Value t136315 = P15_60217; ({ const Value t136316[] = {c2_60219, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t136315, NM(116), SITE(83064), t136316, uint32_t(2)); }); });
(void)({ const Value t136317 = P15_60217; ({ const Value t136318[] = {c2_60219, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t136317, NM(127), SITE(83065), t136318, uint32_t(4)); }); });
(void)({ const Value t136319 = P15_60217; ({ const Value t136320[] = {({ const Value t136321[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t136321, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t136319, NM(116), SITE(83066), t136320, uint32_t(2)); }); });
(void)({ const Value t136322 = P15_60217; ({ const Value t136323[] = {({ const Value t136324[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t136324, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t136322, NM(116), SITE(83067), t136323, uint32_t(3)); }); });
for (Walk t136325(listed({Value(44.4), Value(60.0)})); t136325.next();) { Value x_60226 = t136325.now();
(void)({ const Value t136326 = P15_60217; ({ const Value t136327[] = {({ const Value t136328[] = {x_60226, Value((-55.2)), Value(1.4)}; call(G.ov4_741, undefined, t136328, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t136326, NM(116), SITE(83068), t136327, uint32_t(2)); }); });
}
(void)({ const Value t136329 = P15_60217; ({ const Value t136330[] = {({ const Value t136331[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box4_742, undefined, t136331, uint32_t(5)); }), TX(70)}; invoke(t136329, NM(116), SITE(83069), t136330, uint32_t(2)); }); });
(void)({ const Value t136332 = P15_60217; ({ const Value t136333[] = {({ const Value t136334[] = {TX(10941)}; call(G.shut_739, undefined, t136334, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t136332, NM(127), SITE(83070), t136333, uint32_t(4)); }); });
(void)({ const Value t136335 = P15_60217; ({ const Value t136336[] = {TX(10942), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t136335, NM(117), SITE(83071), t136336, uint32_t(4)); }); });
(void)({ const Value t136337 = P15_60217; ({ const Value t136338[] = {({ const Value t136339[] = {TX(10943)}; call(G.shut_739, undefined, t136339, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t136337, NM(127), SITE(83072), t136338, uint32_t(4)); }); });
return undefined;
}
// dash 34189
Value w9087(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60304 = c[0]; 
(void)({ const Value t136971 = P15_60304; ({ const Value t136972[] = {({ const Value t136973[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box4_742, undefined, t136973, uint32_t(5)); }), TX(70)}; invoke(t136971, NM(116), SITE(83281), t136972, uint32_t(2)); }); });
(void)({ const Value t136974 = P15_60304; ({ const Value t136975[] = {({ const Value t136976[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box4_742, undefined, t136976, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t136974, NM(127), SITE(83282), t136975, uint32_t(4)); }); });
(void)({ const Value t136977 = P15_60304; ({ const Value t136978[] = {({ const Value t136979[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box4_742, undefined, t136979, uint32_t(4)); }), TX(70)}; invoke(t136977, NM(116), SITE(83283), t136978, uint32_t(2)); }); });
Value T6_60305 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K2_60306 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_60307 = ({ const Value t136980[] = {TX(11046)}; call(G.shut_739, undefined, t136980, uint32_t(1)); });
(void)({ const Value t136981 = P15_60304; ({ const Value t136982[] = {d_60307, K2_60306}; invoke(t136981, NM(116), SITE(83284), t136982, uint32_t(2)); }); });
(void)({ const Value t136983 = P15_60304; ({ const Value t136984[] = {d_60307, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t136983, NM(127), SITE(83285), t136984, uint32_t(4)); }); });
for (Walk t136985(listed({Value(58.0), Value(78.0), Value(98.0)})); t136985.next();) { Value x_60311 = t136985.now();
{
(void)({ const Value t136986 = P15_60304; ({ const Value t136987[] = {({ const Value t136988[] = {x_60311, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box4_742, undefined, t136988, uint32_t(5)); }), TX(70)}; invoke(t136986, NM(116), SITE(83286), t136987, uint32_t(2)); }); });
(void)({ const Value t136989 = P15_60304; ({ const Value t136990[] = {glue({TX(89), x_60311, TX(11047), add(x_60311, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t136989, NM(117), SITE(83287), t136990, uint32_t(4)); }); });
}
}
Value L5_60308 = ({ const Value t136991[] = {TX(11048)}; call(G.shut_739, undefined, t136991, uint32_t(1)); });
(void)({ const Value t136992 = P15_60304; ({ const Value t136993[] = {L5_60308, T6_60305}; invoke(t136992, NM(116), SITE(83288), t136993, uint32_t(2)); }); });
(void)({ const Value t136994 = P15_60304; ({ const Value t136995[] = {L5_60308, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t136994, NM(127), SITE(83289), t136995, uint32_t(4)); }); });
(void)({ const Value t136996 = P15_60304; ({ const Value t136997[] = {({ const Value t136998[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box4_742, undefined, t136998, uint32_t(5)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t136996, NM(117), SITE(83290), t136997, uint32_t(4)); }); });
(void)({ const Value t136999 = P15_60304; ({ const Value t137000[] = {TX(11049), Value(0.5), TX(70), Value(0.7)}; invoke(t136999, NM(117), SITE(83291), t137000, uint32_t(4)); }); });
(void)({ const Value t137001[] = {P15_60304, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent2_750, undefined, t137001, uint32_t(7)); });
(void)({ const Value t137002 = P15_60304; ({ const Value t137003[] = {({ const Value t137004[] = {TX(11050)}; call(G.shut_739, undefined, t137004, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t137002, NM(116), SITE(83292), t137003, uint32_t(2)); }); });
(void)({ const Value t137005 = P15_60304; ({ const Value t137006[] = {({ const Value t137007[] = {TX(11051)}; call(G.shut_739, undefined, t137007, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t137005, NM(116), SITE(83293), t137006, uint32_t(2)); }); });
(void)({ const Value t137008 = P15_60304; ({ const Value t137009[] = {({ const Value t137010[] = {TX(11052)}; call(G.shut_739, undefined, t137010, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T6_60305})})}; invoke(t137008, NM(127), SITE(83294), t137009, uint32_t(4)); }); });
(void)({ const Value t137011[] = {P15_60304, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent2_750, undefined, t137011, uint32_t(7)); });
Value H7_60309 = ({ const Value t137012[] = {TX(11053)}; call(G.shut_739, undefined, t137012, uint32_t(1)); });
(void)({ const Value t137013 = P15_60304; ({ const Value t137014[] = {H7_60309, K2_60306}; invoke(t137013, NM(116), SITE(83295), t137014, uint32_t(2)); }); });
(void)({ const Value t137015 = P15_60304; ({ const Value t137016[] = {H7_60309, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t137015, NM(127), SITE(83296), t137016, uint32_t(4)); }); });
(void)({ const Value t137017 = P15_60304; ({ const Value t137018[] = {({ const Value t137019[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box4_742, undefined, t137019, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t137017, NM(116), SITE(83297), t137018, uint32_t(2)); }); });
(void)({ const Value t137020 = P15_60304; ({ const Value t137021[] = {({ const Value t137022[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box4_742, undefined, t137022, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t137020, NM(117), SITE(83298), t137021, uint32_t(4)); }); });
(void)({ const Value t137023 = P15_60304; ({ const Value t137024[] = {({ const Value t137025[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box4_742, undefined, t137025, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137023, NM(117), SITE(83299), t137024, uint32_t(4)); }); });
(void)({ const Value t137026 = P15_60304; ({ const Value t137027[] = {({ const Value t137028[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box4_742, undefined, t137028, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t137026, NM(116), SITE(83300), t137027, uint32_t(2)); }); });
(void)({ const Value t137029 = P15_60304; ({ const Value t137030[] = {({ const Value t137031[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box4_742, undefined, t137031, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t137029, NM(116), SITE(83301), t137030, uint32_t(2)); }); });
for (Walk t137032(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t137032.next();) { const Value t137033 = listOf(t137032.now()); Value x_60312 = element(t137033, 0.0); Value c2_60313 = element(t137033, 1.0);
(void)({ const Value t137034 = P15_60304; ({ const Value t137035[] = {({ const Value t137036[] = {x_60312, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box4_742, undefined, t137036, uint32_t(5)); }), c2_60313, Value(0.75)}; invoke(t137034, NM(116), SITE(83302), t137035, uint32_t(3)); }); });
}
(void)({ const Value t137037 = P15_60304; ({ const Value t137038[] = {({ const Value t137039[] = {TX(11054)}; call(G.shut_739, undefined, t137039, uint32_t(1)); }), T6_60305}; invoke(t137037, NM(116), SITE(83303), t137038, uint32_t(2)); }); });
(void)({ const Value t137040 = P15_60304; ({ const Value t137041[] = {({ const Value t137042[] = {TX(11054)}; call(G.shut_739, undefined, t137042, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t137040, NM(127), SITE(83304), t137041, uint32_t(4)); }); });
for (Walk t137043(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t137043.next();) { const Value t137044 = listOf(t137043.now()); Value k_60314 = element(t137044, 0.0); Value c2_60315 = element(t137044, 1.0);
(void)({ const Value t137045 = P15_60304; ({ const Value t137046[] = {({ const Value t137047[] = {k_60314, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box4_742, undefined, t137047, uint32_t(5)); }), c2_60315}; invoke(t137045, NM(116), SITE(83305), t137046, uint32_t(2)); }); });
}
(void)({ const Value t137048 = P15_60304; ({ const Value t137049[] = {({ const Value t137050[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t137050, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t137048, NM(116), SITE(83306), t137049, uint32_t(2)); }); });
(void)({ const Value t137051 = P15_60304; ({ const Value t137052[] = {({ const Value t137053[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t137053, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t137051, NM(116), SITE(83307), t137052, uint32_t(3)); }); });
for (Walk t137054(listed({Value(50.6), Value(65.4)})); t137054.next();) { Value x_60316 = t137054.now();
(void)({ const Value t137055 = P15_60304; ({ const Value t137056[] = {({ const Value t137057[] = {x_60316, Value((-41.4)), Value(1.3)}; call(G.ov4_741, undefined, t137057, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137055, NM(116), SITE(83308), t137056, uint32_t(2)); }); });
}
Value C7_60310 = ({ const Value t137058[] = {TX(11055)}; call(G.shut_739, undefined, t137058, uint32_t(1)); });
(void)({ const Value t137059 = P15_60304; ({ const Value t137060[] = {C7_60310, T6_60305}; invoke(t137059, NM(116), SITE(83309), t137060, uint32_t(2)); }); });
(void)({ const Value t137061 = P15_60304; ({ const Value t137062[] = {C7_60310, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137061, NM(127), SITE(83310), t137062, uint32_t(4)); }); });
(void)({ const Value t137063 = P15_60304; ({ const Value t137064[] = {({ const Value t137065[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box4_742, undefined, t137065, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t137063, NM(116), SITE(83311), t137064, uint32_t(2)); }); });
{ double k_60317 = 0.0;
for (; (k_60317 < 5.0); (k_60317 = (k_60317 + 1.0))) {
(void)({ const Value t137067 = P15_60304; ({ const Value t137068[] = {({ const Value t137069[] = {Value((49.8 + (k_60317 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t137069, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t137067, NM(116), SITE(83312), t137068, uint32_t(2)); }); });
} }
(void)({ const Value t137070 = P15_60304; ({ const Value t137071[] = {({ const Value t137072[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov4_741, undefined, t137072, uint32_t(4)); }), TX(128)}; invoke(t137070, NM(116), SITE(83313), t137071, uint32_t(2)); }); });
(void)({ const Value t137073 = P15_60304; ({ const Value t137074[] = {({ const Value t137075[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov4_741, undefined, t137075, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t137073, NM(117), SITE(83314), t137074, uint32_t(4)); }); });
for (Walk t137076(listed({Value(52.4), Value(56.0), Value(59.6)})); t137076.next();) { Value x_60318 = t137076.now();
(void)({ const Value t137077 = P15_60304; ({ const Value t137078[] = {glue({TX(89), x_60318, TX(11056)}), Value(1.1), TX(70), Value(1.0)}; invoke(t137077, NM(117), SITE(83315), t137078, uint32_t(4)); }); });
}
(void)({ const Value t137079 = P15_60304; ({ const Value t137080[] = {TX(11057), Value(0.9), TX(70), Value(1.0)}; invoke(t137079, NM(117), SITE(83316), t137080, uint32_t(4)); }); });
(void)({ const Value t137081 = P15_60304; ({ const Value t137082[] = {TX(11058), Value(1.1), TX(116), Value(1.0)}; invoke(t137081, NM(117), SITE(83317), t137082, uint32_t(4)); }); });
(void)({ const Value t137083 = P15_60304; ({ const Value t137084[] = {({ const Value t137085[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov4_741, undefined, t137085, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t137083, NM(127), SITE(83318), t137084, uint32_t(4)); }); });
return undefined;
}
// two3 35135
Value w9139(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60641 = c[0]; Value y02_60642 = c[1]; Value x12_60643 = c[2]; Value y12_60644 = c[3]; Value t138740 = c[4]; if (t138740.undef()) t138740 = Value(0.0); Value b_60645 = t138740; 
return glue({TX(89), ({ const Value t138741[] = {x02_60641}; call(G.N3_922, undefined, t138741, uint32_t(1)); }), TX(1), ({ const Value t138742[] = {y02_60642}; call(G.N3_922, undefined, t138742, uint32_t(1)); }), TX(90), ({ const Value t138743[] = {add(Value((num(add(x02_60641, x12_60643)) / 2.0)), b_60645)}; call(G.N3_922, undefined, t138743, uint32_t(1)); }), TX(1), ({ const Value t138744[] = {Value((num(add(y02_60642, y12_60644)) / 2.0))}; call(G.N3_922, undefined, t138744, uint32_t(1)); }), TX(67), ({ const Value t138745[] = {x12_60643}; call(G.N3_922, undefined, t138745, uint32_t(1)); }), TX(1), ({ const Value t138746[] = {y12_60644}; call(G.N3_922, undefined, t138746, uint32_t(1)); })});
}
// draw 35561
Value w9196(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60949 = c[0]; Value L5_60950 = c[1]; Value X_60951 = c[2]; 
const Value t139469 = listOf(({ const Value t139468[] = {P15_60949, L5_60950, X_60951, made(SHAPE(1477), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap_926, undefined, t139468, uint32_t(4)); })); Value x_60952 = element(t139469, 0.0); Value y_60953 = element(t139469, 1.0); double a2_60954 = (num(x_60952) * 0.66); double b_60955 = (num(x_60952) * 0.52);
(void)({ const Value t139470[] = {P15_60949, ({ const Value t139471[] = {Value(a2_60954), Value(0.0), Value(b_60955), Value((num(y_60953) - 3.0))}; call(G.between_937, undefined, t139471, uint32_t(4)); }), Value(0.0), y_60953, Value(0.11)}; call(G.raise_929, undefined, t139470, uint32_t(5)); });
(void)({ const Value t139472[] = {P15_60949, ({ const Value t139473[] = {Value(a2_60954), Value(0.0), Value(b_60955), Value((num(y_60953) - 3.0))}; call(G.two3_935, undefined, t139473, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139472, uint32_t(4)); });
(void)({ const Value t139474[] = {P15_60949, ({ const Value t139475[] = {Value((a2_60954 + 2.4)), Value(0.0), Value((b_60955 + 2.4)), Value((num(y_60953) - 3.0))}; call(G.two3_935, undefined, t139475, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim2_925, undefined, t139474, uint32_t(4)); });
(void)({ const Value t139476[] = {P15_60949, Value(a2_60954), Value(b_60955), Value(0.0), Value((num(y_60953) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_923, undefined, t139476, uint32_t(7)); });
(void)({ const Value t139477[] = {P15_60949, Value(0.0), Value((num(y_60953) * 0.07)), Value((num(y_60953) * 0.19)), Value((num(x_60952) * 0.64)), Value(5.0), Value(false)}; call(G.slits_931, undefined, t139477, uint32_t(7)); });
(void)({ const Value t139478[] = {P15_60949, Value(0.0), Value((num(y_60953) * 0.66)), Value((num(y_60953) * 0.82)), Value((num(x_60952) * 0.6)), Value(6.0), Value(false)}; call(G.slits_931, undefined, t139478, uint32_t(7)); });
(void)({ const Value t139479[] = {P15_60949, Value((num(x_60952) * 0.76)), Value((num(y_60953) * 0.72)), Value((num(y_60953) * 0.84)), Value((num(x_60952) * 0.1)), Value(4.0)}; call(G.slits_931, undefined, t139479, uint32_t(6)); });
(void)({ const Value t139480[] = {P15_60949, Value((num(x_60952) * 0.3)), Value(2.6)}; call(G.jets_934, undefined, t139480, uint32_t(3)); });
return undefined;
}
// at 35660
Value w9215(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_61030 = c[0]; Value h4_61031 = c[1]; Value t139603 = c[2]; if (t139603.undef()) t139603 = Value(0.0); Value o_61032 = t139603; 
double z_61033 = Jmax(8.0, (num(get(self, NM(493), SITE(84057))) - num(b_61030))); double u0_61034 = (({ double t139604 = G.F2_944; (t139604 * num(get(self, NM(4), SITE(84058)))); }) / z_61033);
return listed({Value((({ double t139605 = G.F2_944; (t139605 * (num(get(self, NM(4), SITE(84059))) - num(o_61032))); }) / z_61033)), Value(({ Value t139608 = ({ const Value t139606 = self; ({ const Value t139607[] = {Value(u0_61034)}; invoke(t139606, NM(13), SITE(84060), t139607, uint32_t(1)); }); }); (num(t139608) - ((G.F2_944 * num(h4_61031)) / z_61033)); }))});
}
// function 35804
Value w9253(const Call& c) { (void)c;   const Value u_61212 = c.fn->held_()[0]; const Value v_61213 = c.fn->held_()[1];  const Value t140009 = listOf(c[0]); Value x_61230 = element(t140009, 0.0); Value y_61231 = element(t140009, 1.0); 
return listed({add(u_61212, x_61230), add(v_61213, y_61231)});
}
// see 38131
Value w9408(const Call& c) { Globals& G = *now_; (void)c;     Value x_61741 = c[0]; Value y_61742 = c[1]; 
if (less(x_61741, G.x0_1056, 0)) {
(void)(G.x0_1056 = x_61741);
}
if (less(x_61741, G.x1_1058, 1)) {
(void)(G.x1_1058 = x_61741);
}
if (less(y_61742, G.y0_1057, 0)) {
(void)(G.y0_1057 = y_61742);
}
if (less(y_61742, G.y1_1059, 1)) {
(void)(G.y1_1059 = y_61742);
}
return undefined;
}
// constructor 38535
Value w9443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_61848 = c[0]; Value at19_61849 = c[1]; Value hole5_61850 = c[2]; 
const Value t142286 = K2_61848; needObject(t142286); Value near15_61851 = get(t142286, NM(450), SITE(85496)); Value world_61852 = get(t142286, NM(500), SITE(85497)); Value l_61853 = Value(array());
(void)({ const Value t142287 = K2_61848; set(self, NM(1195), t142287, SITE(85498)); t142287; });
(void)({ const Value t142288 = at19_61849; set(self, NM(81), t142288, SITE(85499)); t142288; });
(void)({ const Value t142291 = ({ const Value t142290 = ({ Value t142289 = G.LOOK_1096; element(t142289, get(get(world_61852, NM(104), SITE(85500)), NM(80), SITE(85501))); }); truthy(t142290) ? t142290 : G.green_1095; }); set(self, NM(256), t142291, SITE(85502)); t142291; });
for (Walk t142292(near15_61851); t142292.next();) { Value t_61862 = t142292.now();
if ((equal(get(t_61862, NM(83), SITE(85503)), TX(492)) && !truthy(get(t_61862, NM(484), SITE(85504))))) {
{
Value a2_61863 = ({ Value t142293 = get(t_61862, NM(103), SITE(85505)); add(t142293, element(G.PAVED_1025, 0.0)); }); double b_61864 = ({ Value t142294 = get(t_61862, NM(101), SITE(85506)); (num(t142294) - num(element(G.PAVED_1025, 1.0))); });
if (((less(Value(b_61864), a2_61863, 1) && (b_61864 > (num(get(K2_61848, NM(498), SITE(85507))) - 90.0))) && less(a2_61863, add(get(K2_61848, NM(499), SITE(85508)), Value(90.0)), 0))) {
(void)({ const Value t142295 = l_61853; ({ const Value t142296[] = {listed({a2_61863, Value(b_61864)})}; invoke(t142295, NM(2), SITE(85509), t142296, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t142297 = l_61853; ({ const Value t142298[] = {Value(function(w9444, "", 2, {}, 2))}; invoke(t142297, NM(78), SITE(85510), t142298, uint32_t(1)); }); });
Box* R6_61854 = box(Value(array()));
for (Walk t142299(l_61853); t142299.next();) { Value q2_61867 = t142299.now();
{
Value e2_61868 = ({ Value t142300 = R6_61854->v; element(t142300, (num(lengthOf(R6_61854->v, SITE(85511))) - 1.0)); });
if (truthy(({ const Value t142302 = e2_61868; !truthy(t142302) ? t142302 : Value(({ Value t142301 = element(q2_61867, 0.0); less(t142301, add(element(e2_61868, 1.0), Value(1.0)), 2); })); }))) {
(void)({ const double t142304 = ({ Value t142303 = element(e2_61868, 1.0); Jmax(num(t142303), num(element(q2_61867, 1.0))); }); put(e2_61868, Value(1.0), Value(t142304)); t142304; });
} else {
(void)({ const Value t142305 = R6_61854->v; ({ const Value t142306[] = {({ Arr* t142307 = array(1); spread(t142307, q2_61867); Value{t142307}; })}; invoke(t142305, NM(2), SITE(85512), t142306, uint32_t(1)); }); });
}
}
}
Value cut3_61855 = Value(function(w9445, "cut3", 2, {Value(reinterpret_cast<uint64_t>(R6_61854), 0)}, 2));
for (Walk t142308(hole5_61850); t142308.next();) { Value q2_61874 = t142308.now();
(void)({ Arr* t142309 = array(1); spread(t142309, q2_61874); const Value t142309r = call(cut3_61855, undefined, t142309->a, uint32_t(t142309->n)); keep(t142309); t142309r; });
}
for (Walk t142310(near15_61851); t142310.next();) { Value i_61875 = t142310.now();
if (equal(get(i_61875, NM(83), SITE(85513)), TX(495))) {
(void)({ const Value t142311[] = {Value((num(get(i_61875, NM(103), SITE(85514))) - 1.0)), add(get(i_61875, NM(101), SITE(85515)), Value(1.0))}; call(cut3_61855, undefined, t142311, uint32_t(2)); });
}
}
(void)({ const Value t142312 = R6_61854->v; set(self, NM(329), t142312, SITE(85516)); t142312; });
(void)({ const Value t142317 = ({ const Value t142315 = ({ const Value t142313 = near15_61851; ({ const Value t142314[] = {Value(function(w9448, "", 1, {}, 2))}; invoke(t142313, NM(70), SITE(85517), t142314, uint32_t(1)); }); }); ({ const Value t142316[] = {Value(function(w9449, "", 1, {}, 2))}; invoke(t142315, NM(16), SITE(85518), t142316, uint32_t(1)); }); }); set(self, NM(98), t142317, SITE(85519)); t142317; });
(void)({ const Value t142322 = ({ const Value t142320 = ({ const Value t142318 = near15_61851; ({ const Value t142319[] = {Value(function(w9450, "", 1, {}, 2))}; invoke(t142318, NM(70), SITE(85520), t142319, uint32_t(1)); }); }); ({ const Value t142321[] = {Value(function(w9451, "", 1, {}, 2))}; invoke(t142320, NM(16), SITE(85521), t142321, uint32_t(1)); }); }); set(self, NM(1283), t142322, SITE(85522)); t142322; });
(void)({ const Value t142323 = get(world_61852, NM(492), SITE(85523)); set(self, NM(492), t142323, SITE(85524)); t142323; });
(void)({ const Value t142324 = Value(array()); set(self, NM(876), t142324, SITE(85525)); t142324; });
(void)({ const Value t142325 = Value(array()); set(self, NM(365), t142325, SITE(85526)); t142325; });
if (truthy(lengthOf(R6_61854->v, SITE(85527)))) {
{
double k_61880 = (std::floor(({ double t142326 = (num(get(K2_61848, NM(498), SITE(85528))) - 8.0); (t142326 / G.LOT_1093); })) - 1.0); double e2_61881 = (std::ceil(({ Value t142327 = add(get(K2_61848, NM(499), SITE(85529)), Value(8.0)); (num(t142327) / G.LOT_1093); })) + 1.0);
{ double i_61882 = k_61880;
for (; (i_61882 <= e2_61881); (i_61882 = (i_61882 + 1.0))) {
{
Value p_61883 = ({ const Value t142329 = self; ({ const Value t142330[] = {Value(i_61882)}; invoke(t142329, NM(1783), SITE(85530), t142330, uint32_t(1)); }); });
if (truthy(p_61883)) {
(void)({ const Value t142331 = get(self, NM(876), SITE(85531)); ({ const Value t142332[] = {p_61883}; invoke(t142331, NM(2), SITE(85532), t142332, uint32_t(1)); }); });
}
}
} }
{ double i_61884 = (std::floor(({ Value t142334 = get(K2_61848, NM(498), SITE(85533)); (num(t142334) / G.CELL3_1094); })) - 1.0);
for (; ({ double t142336 = ({ double t142335 = i_61884; (t142335 * G.CELL3_1094); }); less(Value(t142336), get(K2_61848, NM(499), SITE(85534)), 0); }); (i_61884 = (i_61884 + 1.0))) {
{
double a2_61885 = (({ double t142337 = i_61884; (t142337 * G.CELL3_1094); }) + 6.0); double b_61886 = (a2_61885 + 23.0);
if (truthy(({ const Value t142354 = ({ const Value t142351 = ({ const Value t142345 = ({ const Value t142342 = ({ const Value t142338 = get(self, NM(329), SITE(85535)); ({ const Value t142339[] = {Value(function(w9452, "", 1, {Value(a2_61885), Value(b_61886)}, 2))}; invoke(t142338, NM(73), SITE(85536), t142339, uint32_t(1)); }); }); !truthy(t142342) ? t142342 : Value(!truthy(({ const Value t142340 = get(self, NM(98), SITE(85537)); ({ const Value t142341[] = {Value(function(w9453, "", 1, {Value(a2_61885), Value(b_61886)}, 2))}; invoke(t142340, NM(73), SITE(85538), t142341, uint32_t(1)); }); }))); }); !truthy(t142345) ? t142345 : Value(!truthy(({ const Value t142343 = get(self, NM(1283), SITE(85539)); ({ const Value t142344[] = {Value(function(w9454, "", 1, {Value(b_61886), Value(a2_61885)}, 2))}; invoke(t142343, NM(73), SITE(85540), t142344, uint32_t(1)); }); }))); }); !truthy(t142351) ? t142351 : ({ const bool t142350 = less(({ const Value t142346[] = {get(self, NM(492), SITE(85541)), Value(1421.0), Value(i_61884)}; call(G.hash_268, undefined, t142346, uint32_t(3)); }), Value(0.6), 0); t142350 ? Value(t142350) : ({ const Value t142349 = get(world_61852, NM(104), SITE(85542)); !truthy(t142349) ? t142349 : ({ const Value t142347 = K2_61848; ({ const Value t142348[] = {Value(a2_61885), Value(b_61886)}; invoke(t142347, NM(1585), SITE(85543), t142348, uint32_t(2)); }); }); }); }); }); !truthy(t142354) ? t142354 : Value(!less(get(({ const Value t142352 = world_61852; ({ const Value t142353[] = {Value(((a2_61885 + b_61886) / 2.0))}; invoke(t142352, NM(497), SITE(85544), t142353, uint32_t(1)); }); }), NM(763), SITE(85545)), Value(0.02), 1)); }))) {
(void)({ const Value t142355 = get(self, NM(365), SITE(85546)); ({ const Value t142356[] = {listed({Value(a2_61885), Value(b_61886)})}; invoke(t142355, NM(2), SITE(85547), t142356, uint32_t(1)); }); });
}
}
} }
}
}
Value M7_61856 = get(at19_61849, NM(1416), SITE(85548)); double z_61857 = ({ double t142360 = ({ Value t142358 = element(get(at19_61849, NM(529), SITE(85549)), 0.0); Value t142359 = ({ Value t142357 = get(at19_61849, NM(529), SITE(85550)); element(t142357, double(i32(num(M7_61856)) >> (u32(1.0) & 31))); }); Jmax(Jmax(num(t142358), num(t142359)), num(element(get(at19_61849, NM(529), SITE(85551)), M7_61856))); }); (t142360 - G.KERB_1088); }); double e_61858 = ({ double t142361 = (1000.0 * num(add(Value(z_61857), get(K2_61848, NM(587), SITE(85552))))); (t142361 / num(get(K2_61848, NM(116), SITE(85553)))); }); Value x02_61859 = ({ const Value t142362 = K2_61848; ({ const Value t142363[] = {get(K2_61848, NM(103), SITE(85554)), Value(z_61857)}; invoke(t142362, NM(592), SITE(85555), t142363, uint32_t(2)); }); }); double L0_61860 = (({ Value t142364 = get(K2_61848, NM(103), SITE(85556)); (num(t142364) - (((num(x02_61859) - num(get(get(K2_61848, NM(476), SITE(85557)), NM(7), SITE(85558)))) * e_61858) / 1000.0)); }) - 2.0); Value L1_61861 = add(({ Value t142365 = get(K2_61848, NM(103), SITE(85559)); add(t142365, Value((((num(get(K2_61848, NM(595), SITE(85560))) - num(x02_61859)) * e_61858) / 1000.0))); }), Value(2.0));
(void)({ const double t142366 = Jmax(L0_61860, num(get(at19_61849, NM(498), SITE(85561)))); set(self, NM(60), Value(t142366), SITE(85562)); t142366; });
(void)({ const double t142368 = Jmin(num(L1_61861), num(({ Value t142367 = get(at19_61849, NM(498), SITE(85563)); add(t142367, Value((num(M7_61856) * num(get(at19_61849, NM(1414), SITE(85564)))))); }))); set(self, NM(129), Value(t142368), SITE(85565)); t142368; });
(void)({ const Value t142371 = ({ const Value t142369 = get(self, NM(876), SITE(85566)); ({ const Value t142370[] = {Value(function(w9455, "", 1, {self}, 2))}; invoke(t142369, NM(70), SITE(85567), t142370, uint32_t(1)); }); }); set(self, NM(876), t142371, SITE(85568)); t142371; });
(void)({ const Value t142374 = ({ const Value t142372 = get(self, NM(365), SITE(85569)); ({ const Value t142373[] = {Value(function(w9456, "", 1, {self}, 2))}; invoke(t142372, NM(70), SITE(85570), t142373, uint32_t(1)); }); }); set(self, NM(365), t142374, SITE(85571)); t142374; });
(void)({ const Value t142377 = ({ const Value t142375 = get(self, NM(876), SITE(85572)); ({ const Value t142376[] = {Value(function(w9457, "", 1, {}, 2))}; invoke(t142375, NM(73), SITE(85573), t142376, uint32_t(1)); }); }); set(self, NM(211), t142377, SITE(85574)); t142377; });
return self;
}
// function 38840
Value w9498(const Call& c) { (void)c;   const Value c2_62124 = c.fn->held_()[0];   
return ({ const Value t142860 = c2_62124; invoke(t142860, NM(204), SITE(85934), nullptr, uint32_t(0)); });
}
// snowOn 39610
Value w9543(const Call& c) { (void)c;     Value K2_62311 = c[0]; 
return (less(get(K2_62311, NM(613), SITE(86067)), Value(0.4), 1) ? ({ const Value t143054 = K2_62311; ({ const Value t143055[] = {({ const Value t143056 = K2_62311; ({ const Value t143057[] = {get(get(K2_62311, NM(207), SITE(86061)), NM(104), SITE(86062)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K2_62311, NM(207), SITE(86063)), NM(576), SITE(86064))))))}; invoke(t143056, NM(556), SITE(86065), t143057, uint32_t(3)); }); })}; invoke(t143054, NM(555), SITE(86066), t143055, uint32_t(1)); }); }) : null);
}
// ground2 40792
Value w9611(const Call& c) { (void)c;     Value K2_62733 = c[0]; Value X_62734 = c[1]; 
Value h4_62735 = Value(array());
{ double e_62736 = 0.0;
for (; (e_62736 < 7.0); (e_62736 = (e_62736 + 1.0))) {
(void)({ const Value t144049 = h4_62735; ({ const Value t144050[] = {({ const Value t144051 = get(K2_62733, NM(104), SITE(86789)); ({ const Value t144052[] = {Value(({ double t144053 = (num(X_62734) - 27.0); (t144053 + (e_62736 * 9.0)); })), Value(53.0)}; invoke(t144051, NM(81), SITE(86790), t144052, uint32_t(2)); }); })}; invoke(t144049, NM(2), SITE(86791), t144050, uint32_t(1)); }); });
} }
return Value(function(w9612, "", 1, {X_62734, K2_62733, h4_62735}, 2));
}
// draw 41147
Value w9645(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62935 = c[0]; Value r4_62936 = c[1]; Value s2_62937 = c[2]; 
for (Walk t144453(listed({Value(9.0), Value(37.0)})); t144453.next();) { Value a2_62938 = t144453.now();
{
(void)({ const Value t144454 = P15_62935; ({ const Value t144455[] = {a2_62938, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_1208}; invoke(t144454, NM(570), SITE(87066), t144455, uint32_t(5)); }); });
(void)({ const Value t144456[] = {P15_62935, a2_62938, Value(39.0), Value(6.4), Value(9.0), G.LEAD_1213}; call(G.tri_1218, undefined, t144456, uint32_t(6)); });
(void)({ const Value t144457[] = {P15_62935, add(a2_62938, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_62937, a2_62938), Value(0.2)}; call(G.win_1219, undefined, t144457, uint32_t(9)); });
}
}
(void)({ const Value t144458 = P15_62935; ({ const Value t144459[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_1208}; invoke(t144458, NM(476), SITE(87067), t144459, uint32_t(5)); }); });
(void)({ const Value t144460 = P15_62935; ({ const Value t144461[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_1208}; invoke(t144460, NM(476), SITE(87068), t144461, uint32_t(5)); }); });
(void)({ const Value t144462[] = {P15_62935, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_62937}; call(G.win_1219, undefined, t144462, uint32_t(8)); });
(void)({ const Value t144463 = P15_62935; ({ const Value t144464[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t144465 = P15_62935; ({ const Value t144466[] = {G.LEAD_1213}; invoke(t144465, NM(565), SITE(87069), t144466, uint32_t(1)); }); })}; invoke(t144463, NM(562), SITE(87070), t144464, uint32_t(2)); }); });
(void)({ const Value t144467[] = {P15_62935, Value(26.0), Value(44.5)}; call(G.cross2_1220, undefined, t144467, uint32_t(3)); });
(void)({ const Value t144468[] = {P15_62935, Value(0.0), Value(17.0), Value(16.0), G.TUFF_1208, G.LEAD_1213, add(s2_62937, Value(1.0))}; call(G.apse_1222, undefined, t144468, uint32_t(7)); });
(void)({ const Value t144469[] = {P15_62935, Value(35.0), Value(17.0), Value(16.0), G.TUFF_1208, G.LEAD_1213, add(s2_62937, Value(2.0))}; call(G.apse_1222, undefined, t144469, uint32_t(7)); });
(void)({ const Value t144470 = P15_62935; ({ const Value t144471[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_1208}; invoke(t144470, NM(570), SITE(87071), t144471, uint32_t(5)); }); });
(void)({ const Value t144472 = P15_62935; ({ const Value t144473[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t144474 = P15_62935; ({ const Value t144475[] = {G.LEAD_1213}; invoke(t144474, NM(565), SITE(87072), t144475, uint32_t(1)); }); })}; invoke(t144472, NM(562), SITE(87073), t144473, uint32_t(2)); }); });
(void)({ const Value t144476[] = {P15_62935, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_62937, Value(3.0))}; call(G.win_1219, undefined, t144476, uint32_t(8)); });
(void)({ const Value t144477 = P15_62935; ({ const Value t144478[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_62935, NM(302), SITE(87074))))))}; invoke(t144477, NM(210), SITE(87075), t144478, uint32_t(3)); }); });
return undefined;
}
// at19 41831
Value f9711(Value x_63298, double y_63299, Value u_63300) { 
return listed({Value((num(x_63298) * (1.0 - num(u_63300)))), Value((3.1 + ((y_63299 - 3.1) * (1.0 - num(u_63300)))))});
}
// ownColour 42106
Value w9726(const Call& c) { Globals& G = *now_; (void)c;     Value k_63391 = c[0]; Value i_63392 = c[1]; 
return (equal(k_63391, TX(563)) ? ({ Value t145694 = G.STRIPES_1286; element(t145694, Jmod(num(({ const Value t145693 = get(i_63392, NM(492), SITE(87837)); truthy(t145693) ? t145693 : Value(0.0); })), 3.0)); }) : (equal(k_63391, TX(554)) ? G.BARN_1284 : (equal(k_63391, TX(562)) ? listed({Value(70.0), Value(99.0), Value(122.0)}) : (equal(k_63391, TX(25)) ? listed({Value(107.0), Value(78.0), Value(55.0)}) : (equal(k_63391, TX(2606)) ? listed({Value(222.0), Value(122.0), Value(40.0)}) : (equal(k_63391, TX(11663)) ? listed({Value(181.0), Value(72.0), Value(58.0)}) : (equal(k_63391, TX(176)) ? (truthy(double(i32(num(get(i_63392, NM(492), SITE(87838)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)})) : null)))))));
}
// thick 42141
Value w9742(const Call& c) { Globals& G = *now_; (void)c;     Value x_63413 = c[0]; 
return ({ const Value t145752[] = {Value(1.0), Value(0.3), ({ const Value t145753[] = {Value(((std::fabs(num(x_63413)) - 2.2) / 13.3)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t145753, uint32_t(3)); })}; call(G.mix3_265, undefined, t145752, uint32_t(3)); });
}
// warm16 42203
Value f9768(Value q3_63471, Value K2_63451, Value P15_63459, Value L5_63456) { 
return ({ const Value t145875 = K2_63451; ({ const Value t145876[] = {({ const Value t145877[] = {q3_63471}; call(P15_63459, undefined, t145877, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.5 * num(get(L5_63456, NM(65), SITE(87956)))))}; invoke(t145875, NM(556), SITE(87957), t145876, uint32_t(3)); }); });
}
// near2 42644
Value w9827(const Call& c) { (void)c;     Value K2_63769 = c[0]; 
return ({ const Value t146755 = global(NM(50), SITE(88470)); ({ const Value t146756[] = {Value(function(w9828, "", 1, {K2_63769}, 2)), made(SHAPE(586), {Value(function(w9829, "sun", 1, {K2_63769}, 2))})}; invoke(t146755, NM(55), SITE(88471), t146756, uint32_t(2)); }); });
}
// at19 42918
double f9841(double a2_63831, Value T6_63823) { 
return (num(get(T6_63823, NM(8), SITE(88535))) - (0.0 * a2_63831));
}
// function 43244
Value w9889(const Call& c) { (void)c;   const Value K2_64070 = c.fn->held_()[0]; const Value i_64071 = c.fn->held_()[1]; const double w_64081 = num(c.fn->held_()[2]);  Value a2_64103 = c[0]; 
return Value((f9885(a2_64103, K2_64070, i_64071, w_64081) - 1.5));
}
// share 45903
Value w10042(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65349 = c[0]; Value X_65350 = c[1]; Value z_65351 = c[2]; 
return ({ const Value t151603[] = {sd_65349, X_65350, z_65351}; call(G.mesa_1388, undefined, t151603, uint32_t(3)); });
}
// slew 46181
Value w10066(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65564 = c[0]; Value r4_65565 = c[1]; Value s2_65566 = c[2]; 
for (Walk t152043(listed({Value((-30.0)), Value(6.0)})); t152043.next();) { Value a2_65567 = t152043.now();
{
double d_65568 = (less(({ const Value t152044[] = {s2_65566, a2_65567}; call(G.hash_268, undefined, t152044, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_65569 = ({ Value t152046 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t152046, double(i32((num(({ const Value t152045[] = {Value(2.0)}; call(r4_65565, undefined, t152045, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_65570 = (0.9 + (0.25 * num(({ const Value t152047[] = {s2_65566, a2_65567, Value(1.0)}; call(G.hash_268, undefined, t152047, uint32_t(3)); }))));
(void)({ const Value t152048 = P15_65564; ({ const Value t152049[] = {listed({listed({listed({Value((num(a2_65567) - 4.0)), Value(0.0)}), listed({Value((num(a2_65567) - 2.0)), Value(14.0)})}), listed({listed({add(a2_65567, Value(4.0)), Value(0.0)}), listed({add(a2_65567, Value(2.0)), Value(14.0)})})}), q2_65569, Value(Jmax(1.2, (1.2 * num(get(P15_65564, NM(302), SITE(91978))))))}; invoke(t152048, NM(210), SITE(91979), t152049, uint32_t(3)); }); });
(void)({ const Value t152050 = P15_65564; ({ const Value t152051[] = {Value((num(a2_65567) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_65569}; invoke(t152050, NM(476), SITE(91980), t152051, uint32_t(5)); }); });
(void)({ const Value t152052 = P15_65564; ({ const Value t152053[] = {listed({listed({add(a2_65567, Value((d_65568 * 3.0))), Value(19.0)}), listed({add(a2_65567, Value((d_65568 * (3.0 + (30.0 * std::cos(u_65570)))))), Value((19.0 + (34.0 * std::sin(u_65570))))})}), listed({listed({add(a2_65567, Value((d_65568 * 5.0))), Value(17.0)}), listed({add(a2_65567, Value((d_65568 * (3.6 + (30.0 * std::cos(u_65570)))))), Value((18.0 + (34.0 * std::sin(u_65570))))})}), Value(7.0), q2_65569, Value(0.8)}; invoke(t152052, NM(571), SITE(91981), t152053, uint32_t(5)); }); });
(void)({ const Value t152054 = P15_65564; ({ const Value t152055[] = {listed({listed({listed({add(a2_65567, Value((d_65568 * (3.0 + (30.0 * std::cos(u_65570)))))), Value((19.0 + (34.0 * std::sin(u_65570))))}), listed({add(a2_65567, Value((d_65568 * (3.0 + (30.0 * std::cos(u_65570)))))), Value(11.0)})})}), get(P15_65564, NM(190), SITE(91982)), Value(0.8)}; invoke(t152054, NM(210), SITE(91983), t152055, uint32_t(3)); }); });
}
}
(void)({ const Value t152056 = P15_65564; ({ const Value t152057[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t152056, NM(282), SITE(91984), t152057, uint32_t(8)); }); });
(void)({ const Value t152058 = P15_65564; ({ const Value t152059[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_65566, made(SHAPE(518), {Value(0.5)})}; invoke(t152058, NM(569), SITE(91985), t152059, uint32_t(10)); }); });
return undefined;
}
// table 47262
Value w10152(const Call& c) { (void)c;     Value P15_65861 = c[0]; Value a2_65862 = c[1]; Value t152554 = c[2]; if (t152554.undef()) t152554 = Value(1.8); Value w_65863 = t152554; 
(void)({ const Value t152555 = P15_65861; ({ const Value t152556[] = {a2_65862, Value(0.7), w_65863, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t152555, NM(476), SITE(92349), t152556, uint32_t(5)); }); });
(void)({ const Value t152557 = P15_65861; ({ const Value t152558[] = {listed({listed({listed({add(a2_65862, Value(0.2)), Value(0.0)}), listed({add(a2_65862, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_65862, w_65863)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_65862, w_65863)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_65862) - 0.3)), Value(0.42)}), listed({add(a2_65862, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_65862, w_65863)) - 0.2)), Value(0.42)}), listed({add(add(a2_65862, w_65863), Value(0.3)), Value(0.42)})})}), get(P15_65861, NM(190), SITE(92350)), Value(Jmax(1.0, (0.06 * num(get(P15_65861, NM(302), SITE(92351))))))}; invoke(t152557, NM(210), SITE(92352), t152558, uint32_t(3)); }); });
return undefined;
}
// useHorns 50619
Value w10345(const Call& c) { Globals& G = *now_; (void)c;     Value map_66672 = c[0]; 
return ({ const Value t154415 = global(NM(50), SITE(93404)); ({ const Value t154416[] = {G.number_1610, map_66672}; invoke(t154415, NM(55), SITE(93405), t154416, uint32_t(2)); }); });
}
// at 51031
Value w10377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66777 = c[0]; 
double k_66778 = std::floor((num(s2_66777) / G.STEP_1638));
Value q2_66779 = ({ const Value t154737 = get(self, NM(302), SITE(93753)); ({ const Value t154738[] = {Value(k_66778)}; invoke(t154737, NM(75), SITE(93754), t154738, uint32_t(1)); }); });
if (!truthy(q2_66779)) {
{
if (less(get(get(self, NM(302), SITE(93755)), NM(111), SITE(93756)), Value(1500.0), 1)) {
for (Walk t154739(({ const Value t154740 = get(self, NM(302), SITE(93757)); invoke(t154740, NM(112), SITE(93758), nullptr, uint32_t(0)); })); t154739.next();) { Value n3_66782 = t154739.now();
{
(void)({ const Value t154741 = get(self, NM(302), SITE(93759)); ({ const Value t154742[] = {n3_66782}; invoke(t154741, NM(115), SITE(93760), t154742, uint32_t(1)); }); });
if (less(get(get(self, NM(302), SITE(93761)), NM(111), SITE(93762)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_66780 = ({ const Value t154743 = get(self, NM(4), SITE(93763)); ({ const Value t154744[] = {Value(((k_66778 + 0.5) * G.STEP_1638)), Value(0.0)}; invoke(t154743, NM(81), SITE(93764), t154744, uint32_t(2)); }); }); Value c2_66781 = ({ const Value t154745 = get(self, NM(4), SITE(93765)); ({ const Value t154746[] = {Value(((k_66778 + 0.5) * G.STEP_1638))}; invoke(t154745, NM(497), SITE(93766), t154746, uint32_t(1)); }); });
(void)(q2_66779 = made(SHAPE(1613), {Value(std::floor(num(add(get(c2_66781, NM(126), SITE(93767)), Value(0.02))))), Value(std::floor(num(add(get(c2_66781, NM(302), SITE(93768)), Value(0.02))))), ({ const Value t154747 = get(self, NM(4), SITE(93769)); ({ const Value t154748[] = {Value(((k_66778 + 0.5) * G.STEP_1638))}; invoke(t154747, NM(687), SITE(93770), t154748, uint32_t(1)); }); }), get(p_66780, NM(733), SITE(93771)), get(p_66780, NM(695), SITE(93772)), Value(equal(get(p_66780, NM(695), SITE(93773)), TX(621))), get(p_66780, NM(650), SITE(93774)), get(p_66780, NM(487), SITE(93775)), get(p_66780, NM(720), SITE(93776)), get(p_66780, NM(674), SITE(93777)), Value(std::fabs(num(get(p_66780, NM(747), SITE(93778))))), Value(k_66778), Value(false)}));
(void)({ const Value t154749 = get(self, NM(302), SITE(93779)); ({ const Value t154750[] = {Value(k_66778), q2_66779}; invoke(t154749, NM(76), SITE(93780), t154750, uint32_t(2)); }); });
}
}
return q2_66779;
}
// rnd 51665
Value w10437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t155461 = get(self, NM(790), SITE(94486)); invoke(t155461, NM(1383), SITE(94487), nullptr, uint32_t(0)); });
}
// function 52307
Value w10490(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value me_67323 = c.fn->held_()[0]; const double u_67325 = num(c.fn->held_()[1]); const Value t_67314 = c.fn->held_()[2]; const Value o_67324 = c.fn->held_()[3]; Box* lo_67321 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double w_67317 = num(c.fn->held_()[5]); Box* hi_67322 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value b_67326 = c[0]; Value n3_67327 = c[1]; 
double d_67328 = ({ Value t156189 = get(b_67326, NM(103), SITE(95320)); (num(t156189) - num(get(me_67323, NM(103), SITE(95321)))); }); Value L5_67329 = add(({ Value t156190 = get(b_67326, NM(140), SITE(95322)); add(t156190, get(me_67323, NM(140), SITE(95323))); }), Value(0.5));
if ((less(Value(d_67328), add(L5_67329, Value((Jmax(0.0, u_67325) * num(t_67314)))), 1) || (d_67328 < ({ double t156191 = (-num(L5_67329)); (t156191 + (Jmin(0.0, u_67325) * num(t_67314))); })))) {
return undefined;
}
Value y_67330 = ({ const Value t156192 = self; ({ const Value t156193[] = {o_67324, b_67326, n3_67327, ((u_67325 > 0.5) ? ({ const Value t156194[] = {Value(((d_67328 - num(L5_67329)) / u_67325)), Value(0.0), t_67314}; call(G.clamp4_264, undefined, t156194, uint32_t(3)); }) : Value(0.0)), Value(false)}; invoke(t156192, NM(2222), SITE(95324), t156193, uint32_t(5)); }); });
if (less(y_67330, Value((num(get(me_67323, NM(8), SITE(95325))) - 0.9)), 0)) {
(void)(lo_67321->v = Value(({ Value t156195 = lo_67321->v; Jmax(num(t156195), num(add(add(add(y_67330, get(b_67326, NM(4), SITE(95326))), Value(w_67317)), Value(0.06)))); })));
} else {
if (less(y_67330, add(get(me_67323, NM(8), SITE(95327)), Value(0.9)), 1)) {
(void)(hi_67322->v = Value(({ Value t156196 = hi_67322->v; Jmin(num(t156196), (((num(y_67330) - num(get(b_67326, NM(4), SITE(95328)))) - w_67317) - 0.06)); })));
}
}
return undefined;
}
// feel 52428
Value w10498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_67387 = c[0]; Value white2_67388 = c[1]; Value made5_67389 = c[2]; 
(void)({ const double t156361 = Jmax(0.45, ({ double t156360 = ({ double t156359 = (1.0 - (0.32 * Jmin(1.0, ({ Value t156357 = ({ const Value t156355 = get(here3_67387, NM(489), SITE(95499)); truthy(t156355) ? t156355 : Value(0.0); }); Jmax(num(t156357), (num(({ const Value t156356 = get(here3_67387, NM(754), SITE(95500)); truthy(t156356) ? t156356 : Value(0.0); })) * 0.8)); })))); (t156359 - (0.5 * num(({ const Value t156358 = white2_67388; truthy(t156358) ? t156358 : Value(0.0); })))); }); (t156360 * (equal(made5_67389, TX(42)) ? 0.75 : 1.0)); })); set(self, NM(183), Value(t156361), SITE(95501)); t156361; });
return undefined;
}
// waits 53246
Value w10575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67870 = c[0]; Value t_67871 = c[1]; 
return ({ const bool t157476 = (less(t_67871, ({ const Value t157471 = self; ({ const Value t157472[] = {o_67870}; invoke(t157471, NM(1764), SITE(96538), t157472, uint32_t(1)); }); }), 1) && less(t_67871, Value(13.0), 0)); !t157476 ? Value(t157476) : ({ const Value t157474 = o_67870; Value t157473 = get(t157474, NM(3037), SITE(96539)); if (t157473.none()) { t157473 = Value(less(({ const Value t157475 = get(self, NM(790), SITE(96541)); invoke(t157475, NM(1383), SITE(96542), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t157474, NM(3037), t157473, SITE(96540)); } t157473; }); });
}
// constructor 53799
Value w10610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_68121 = c[0]; 
(void)({ const Value t158321 = T6_68121; set(self, NM(790), t158321, SITE(97468)); t158321; });
(void)({ const Value t158322 = self; invoke(t158322, NM(1390), SITE(97469), nullptr, uint32_t(0)); });
(void)({ const Value t158323 = made(SHAPE(1660), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1972), t158323, SITE(97470)); t158323; });
return self;
}
// at5 54116
Value w10636(const Call& c) { Globals& G = *now_; (void)c;     Value l_68254 = c[0]; Value h4_68255 = c[1]; 
double i_68256 = Jmod(std::floor(num(h4_68255)), 24.0); double f3_68257 = (num(h4_68255) - std::floor(num(h4_68255)));
return ({ const Value t158766[] = {element(l_68254, i_68256), element(l_68254, Jmod((i_68256 + 1.0), 24.0)), Value(f3_68257)}; call(G.mix3_265, undefined, t158766, uint32_t(3)); });
}
// rnd 54236
Value w10644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t158840[] = {get(get(self, NM(4), SITE(98001)), NM(492), SITE(98002)), Value(910.0), Value(({ const Value t158841 = self; const Value t158843 = get(t158841, NM(126), SITE(98003)); const double t158844 = (num(t158843) + 1.0); set(t158841, NM(126), Value(t158844), SITE(98004)); t158844; }))}; call(G.hash_268, undefined, t158840, uint32_t(3)); });
}
// function 55397
Value w10715(const Call& c) { (void)c;   const Value m3_68757 = c.fn->held_()[0]; const Value o_68745 = c.fn->held_()[1];  Value h4_68769 = c[0]; 
return Value(((!truthy(({ const Value t160692 = get(h4_68769, NM(189), SITE(100334)); !truthy(t160692) ? t160692 : m3_68757; })) && (({ double t160694 = ({ Value t160693 = get(h4_68769, NM(103), SITE(100335)); (num(t160693) - num(get(o_68745, NM(103), SITE(100336)))); }); (t160694 * num(get(o_68745, NM(370), SITE(100337)))); }) > (-20.0))) && (({ double t160696 = ({ Value t160695 = get(h4_68769, NM(103), SITE(100338)); (num(t160695) - num(get(o_68745, NM(103), SITE(100339)))); }); (t160696 * num(get(o_68745, NM(370), SITE(100340)))); }) < 330.0)));
}
// at 55560
Value w10724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_68816 = c[0]; 
double q2_68817 = double(i32(num(i_68816)) & i32(1023.0));
if (equal(element(get(self, NM(495), SITE(100514)), q2_68817), i_68816)) {
return element(get(self, NM(140), SITE(100515)), q2_68817);
}
const Value t160829 = self; needObject(t160829); Value R6_68818 = get(t160829, NM(329), SITE(100516)); Value dx_68819 = get(t160829, NM(557), SITE(100517)); Value sd_68820 = get(t160829, NM(1723), SITE(100518)); Value n3_68821 = get(t160829, NM(126), SITE(100519)); double X_68822 = (num(i_68816) * num(dx_68819)); double c2_68823 = std::floor((X_68822 / num(get(R6_68818, NM(359), SITE(100520)))));
double h4_68824 = (-1000000000.0);
{ double e_68829 = (c2_68823 - 2.0);
for (; (e_68829 <= (c2_68823 + 2.0)); (e_68829 = (e_68829 + 1.0))) {
{
Value p_68830 = ({ const Value t160831 = self; ({ const Value t160832[] = {Value(e_68829)}; invoke(t160831, NM(298), SITE(100521), t160832, uint32_t(1)); }); }); double d_68831 = (X_68822 - num(get(p_68830, NM(477), SITE(100522)))); Value w_68832 = ((d_68831 < 0.0) ? get(p_68830, NM(117), SITE(100523)) : get(p_68830, NM(61), SITE(100524)));
double u_68833 = (std::fabs(d_68831) / num(w_68832)); double y_68834 = ({ Value t160835 = get(p_68830, NM(140), SITE(100525)); (num(t160835) - ({ double t160834 = ({ Value t160833 = get(p_68830, NM(140), SITE(100526)); (num(t160833) - num(get(R6_68818, NM(191), SITE(100527)))); }); (t160834 * Jpow(Jmin(1.6, u_68833), num(get(p_68830, NM(124), SITE(100528))))); })); });
if ((equal(get(p_68830, NM(83), SITE(100529)), TX(773)) && (std::fabs(d_68831) < (num(get(R6_68818, NM(359), SITE(100530))) * 0.3)))) {
{
double t_68835 = std::floor((((d_68831 / num(get(R6_68818, NM(359), SITE(100531)))) + 0.3) / 0.12)); double f3_68836 = Jmod((((d_68831 / num(get(R6_68818, NM(359), SITE(100532)))) + 0.3) / 0.12), 1.0);
(void)(y_68834 = ({ double t160838 = y_68834; Jmax(t160838, (({ double t160837 = (num(get(p_68830, NM(140), SITE(100533))) - 90.0); (t160837 - (260.0 * num(({ const Value t160836[] = {sd_68820, add(Value(1290.0), get(p_68830, NM(495), SITE(100534))), Value(t_68835)}; call(G.hash_268, undefined, t160836, uint32_t(3)); })))); }) - ((f3_68836 > 0.74) ? 420.0 : ((f3_68836 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_68836 - 0.4))))))); }));
}
}
(void)(h4_68824 = ({ double t160839 = h4_68824; Jmax(t160839, y_68834); }));
}
} }
double s2_68825 = (num(get(R6_68818, NM(359), SITE(100535))) / 9.0); double r12_68826 = (1.0 - std::fabs(num(({ const Value t160840[] = {sd_68820, add(Value(1240.0), n3_68821), Value((X_68822 / s2_68825))}; call(G.noise_269, undefined, t160840, uint32_t(3)); })))); double r22_68827 = (1.0 - std::fabs(num(({ const Value t160841[] = {sd_68820, add(Value(1260.0), n3_68821), Value((X_68822 / (s2_68825 * 0.36)))}; call(G.noise_269, undefined, t160841, uint32_t(3)); })))); double k_68828 = ({ double t160843 = ({ Value t160842 = get(R6_68818, NM(227), SITE(100536)); (num(t160842) - num(get(R6_68818, NM(191), SITE(100537)))); }); (t160843 * (truthy(get(R6_68818, NM(15), SITE(100538))) ? 0.05 : 0.1)); });
(void)(h4_68824 = (h4_68824 + ((k_68828 * ((r12_68826 * r12_68826) - 0.5)) + ((k_68828 * 0.55) * (r22_68827 - 0.6)))));
(void)({ const Value t160844 = i_68816; put(get(self, NM(495), SITE(100539)), Value(q2_68817), t160844); t160844; });
(void)({ Value t160846 = get(self, NM(140), SITE(100540)); ({ const double t160845 = h4_68824; put(t160846, Value(q2_68817), Value(t160845)); t160845; }); });
return Value(h4_68824);
}
// back 55909
Value w10732(const Call& c) { Globals& G = *now_; (void)c;     Value z_68858 = c[0]; Value b_68859 = c[1]; Value shops_68860 = c[2]; 
return ((less(z_68858, b_68859, 1) && ({ double t160895 = (num(shops_68860) - num(b_68859)); (t160895 > G.NEAR3_1799); })) ? add(b_68859, Value(({ double t160894 = ({ double t160893 = (num(z_68858) - num(b_68859)); (t160893 * G.NEAR3_1799); }); (t160894 / (num(shops_68860) - num(b_68859))); }))) : z_68858);
}
// soft42 56226
Value f10798(Value h4_69096, double r4_69097, double long4_69098) { 
double a2_69099 = (less(({ const Value t161375[] = {Value(20.0)}; call(h4_69096, undefined, t161375, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double b_69100 = (less(({ const Value t161376[] = {Value(21.0)}; call(h4_69096, undefined, t161376, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
return listed({Value(0.0), Value(0.0), Value((r4_69097 * 0.74)), Value(((r4_69097 * 0.74) * long4_69098)), Value(((a2_69099 * r4_69097) * (0.3 + (0.3 * num(({ const Value t161377[] = {Value(22.0)}; call(h4_69096, undefined, t161377, uint32_t(1)); })))))), Value((((b_69100 * r4_69097) * long4_69098) * (0.42 + (0.2 * num(({ const Value t161378[] = {Value(23.0)}; call(h4_69096, undefined, t161378, uint32_t(1)); })))))), Value((r4_69097 * (0.42 + (0.2 * num(({ const Value t161379[] = {Value(24.0)}; call(h4_69096, undefined, t161379, uint32_t(1)); })))))), Value(((r4_69097 * long4_69098) * (0.36 + (0.2 * num(({ const Value t161380[] = {Value(25.0)}; call(h4_69096, undefined, t161380, uint32_t(1)); })))))), Value((((-a2_69099) * r4_69097) * (0.35 + (0.3 * num(({ const Value t161381[] = {Value(26.0)}; call(h4_69096, undefined, t161381, uint32_t(1)); })))))), Value(((((-b_69100) * r4_69097) * long4_69098) * (0.4 + (0.25 * num(({ const Value t161382[] = {Value(27.0)}; call(h4_69096, undefined, t161382, uint32_t(1)); })))))), Value((r4_69097 * (0.36 + (0.22 * num(({ const Value t161383[] = {Value(28.0)}; call(h4_69096, undefined, t161383, uint32_t(1)); })))))), Value(((r4_69097 * long4_69098) * (0.34 + (0.2 * num(({ const Value t161384[] = {Value(29.0)}; call(h4_69096, undefined, t161384, uint32_t(1)); })))))), Value((((a2_69099 * r4_69097) * 0.2) * num(({ const Value t161385[] = {Value(30.0)}; call(h4_69096, undefined, t161385, uint32_t(1)); })))), Value(((((-b_69100) * r4_69097) * long4_69098) * (0.75 + (0.15 * num(({ const Value t161386[] = {Value(31.0)}; call(h4_69096, undefined, t161386, uint32_t(1)); })))))), Value((r4_69097 * 0.3)), Value(((r4_69097 * long4_69098) * 0.26))});
}
// function 56324
Value w10814(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double S03_69006 = num(c.fn->held_()[0]); const Value on14_69032 = c.fn->held_()[1]; const Value free4_69014 = c.fn->held_()[2]; const Value N8_69007 = c.fn->held_()[3]; const Value near15_69015 = c.fn->held_()[4]; const Value far8_69016 = c.fn->held_()[5]; const Value pit3_69021 = c.fn->held_()[6];  Value h4_69194 = c[0]; 
double X_69195 = (S03_69006 + ({ Value t161574 = ({ const Value t161573[] = {Value(0.0)}; call(h4_69194, undefined, t161573, uint32_t(1)); }); (num(t161574) * G.CELL6_1813); })); double l_69196 = (2.5 + (9.0 * Jpow(num(({ const Value t161575[] = {Value(1.0)}; call(h4_69194, undefined, t161575, uint32_t(1)); })), 1.5))); double side8_69197 = (less(({ const Value t161576[] = {Value(2.0)}; call(h4_69194, undefined, t161576, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_69198 = (0.24 + (0.42 * num(({ const Value t161577[] = {Value(3.0)}; call(h4_69194, undefined, t161577, uint32_t(1)); }))));
if (truthy(({ const Value t161580 = f10801(Value(X_69195), Value((X_69195 + l_69196)), free4_69014, N8_69007); !truthy(t161580) ? t161580 : Value(!truthy(({ const Value t161578 = self; ({ const Value t161579[] = {Value(X_69195), Value((X_69195 + l_69196)), Value(side8_69197)}; invoke(t161578, NM(474), SITE(100890), t161579, uint32_t(3)); }); }))); }))) {
(void)f10799(0.0, X_69195, l_69196, d_69198, side8_69197, h4_69194, made(SHAPE(1688), {Value(0.07), Value(1.0)}), near15_69015, far8_69016, pit3_69021);
}
return undefined;
}
// smooth 57713
Value w10993(const Call& c) { (void)c;     Value l_69624 = c[0]; Value t162280 = c[1]; if (t162280.undef()) t162280 = Value(0.5); Value k_69625 = t162280; 
Value s2_69626 = glue({TX(89), element(element(l_69624, 0.0), 0.0), TX(67), element(element(l_69624, 0.0), 1.0)});
Value n3_69627 = lengthOf(l_69624, SITE(101054));
{ double i_69630 = 0.0;
for (; less(Value(i_69630), n3_69627, 0); (i_69630 = (i_69630 + 1.0))) {
{
Value p_69631 = element(l_69624, Jmod((num(add(Value(i_69630), n3_69627)) - 1.0), num(n3_69627))); Value a2_69632 = element(l_69624, i_69630); Value b_69633 = element(l_69624, Jmod((i_69630 + 1.0), num(n3_69627))); Value q2_69634 = element(l_69624, Jmod((i_69630 + 2.0), num(n3_69627))); double t_69635 = (num(k_69625) / 3.0);
(void)(s2_69626 = ({ Value t162290 = s2_69626; add(t162290, glue({TX(1387), Value(f10994(({ Value t162283 = element(a2_69632, 0.0); add(t162283, Value((({ Value t162282 = element(b_69633, 0.0); (num(t162282) - num(element(p_69631, 0.0))); }) * t_69635))); }))), TX(67), Value(f10994(({ Value t162285 = element(a2_69632, 1.0); add(t162285, Value((({ Value t162284 = element(b_69633, 1.0); (num(t162284) - num(element(p_69631, 1.0))); }) * t_69635))); }))), TX(67), Value(f10994(Value(({ Value t162287 = element(b_69633, 0.0); (num(t162287) - (({ Value t162286 = element(q2_69634, 0.0); (num(t162286) - num(element(a2_69632, 0.0))); }) * t_69635)); })))), TX(67), Value(f10994(Value(({ Value t162289 = element(b_69633, 1.0); (num(t162289) - (({ Value t162288 = element(q2_69634, 1.0); (num(t162288) - num(element(a2_69632, 1.0))); }) * t_69635)); })))), TX(67), Value(f10994(element(b_69633, 0.0))), TX(67), Value(f10994(element(b_69633, 1.0)))})); }));
}
} }
return add(s2_69626, TX(4007));
}
// tracks 60972
Value w11083(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70039 = c[0]; 
Value R6_70040 = get(({ const Value t163008 = get(self, NM(4), SITE(101499)); ({ const Value t163009[] = {X_70039}; invoke(t163008, NM(480), SITE(101500), t163009, uint32_t(1)); }); }), NM(329), SITE(101501));
return Value(!!truthy(({ Value t163011; t163011 = ({ const Value t163012 = get(R6_70040, NM(461), SITE(101502)); if (t163012.none()) goto L163010; ({ const Value t163013[] = {Value(function(w11084, "", 1, {self}, 2))}; invoke(t163012, NM(73), SITE(101503), t163013, uint32_t(1)); }); }); L163010: t163011; })));
}
// function 60998
Value w11089(const Call& c) { (void)c;     Value q2_70067 = c[0]; 
return ({ Arr* t163086 = array(3); t163086->push(element(q2_70067, 0.0)); t163086->push(Value((num(element(q2_70067, 1.0)) * 0.06))); spread(t163086, ({ const Value t163087 = q2_70067; ({ const Value t163088[] = {Value(2.0)}; invoke(t163087, NM(74), SITE(101543), t163088, uint32_t(1)); }); })); Value{t163086}; });
}
// verge_ 61035
Value w11098(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_70095 = c[0]; Value side8_70096 = c[1]; 
Value v_70097 = ({ const Value t163129 = self; ({ const Value t163130[] = {s2_70095, side8_70096}; invoke(t163129, NM(3115), SITE(101570), t163130, uint32_t(2)); }); });
if (truthy(({ const Value t163131 = get(get(self, NM(4), SITE(101571)), NM(482), SITE(101572)); truthy(t163131) ? t163131 : Value(less(v_70097, Value(0.2), 2)); }))) {
return v_70097;
}
Value r4_70098 = ({ const Value t163132 = self; ({ const Value t163133[] = {Value((num(s2_70095) - 5.0)), add(s2_70095, Value(5.0)), side8_70096}; invoke(t163132, NM(2436), SITE(101573), t163133, uint32_t(3)); }); });
return (equal(r4_70098, null) ? v_70097 : Value(Jmax(0.2, Jmin(num(v_70097), (num(r4_70098) - 0.2)))));
}
// keep 61536
static Sleeper g11171(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70305 = c[0]; Value k_70306 = c[1]; 
Value p_70307 = get(self, NM(124), SITE(102068));
{ for (; ; ) {
{
if (truthy(get(self, NM(3118), SITE(102069)))) {
{
(void)({ const double t163702 = (-num(get(p_70307, NM(103), SITE(102070)))); set(k_70306, NM(370), Value(t163702), SITE(102071)); t163702; });
(void)({ const Value t163704 = ({ const Value t163703 = TX(286); set(k_70306, NM(723), t163703, SITE(102072)); t163703; }); set(k_70306, NM(361), t163704, SITE(102073)); t163704; });
(void)(co_await Each{({ const Value t163705 = S44_70305; ({ const Value t163706[] = {Value(function(w11172, "", 0, {self}, 2)), Value(60.0)}; invoke(t163705, NM(1142), SITE(102074), t163706, uint32_t(2)); }); })});
(void)({ const double t163707 = 0.0; set(k_70306, NM(723), Value(t163707), SITE(102075)); t163707; });
(void)(co_await Each{({ const Value t163708 = k_70306; ({ const Value t163709[] = {TX(1382), Value(2.4)}; invoke(t163708, NM(1131), SITE(102076), t163709, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t163710 = k_70306; ({ const Value t163711[] = {TX(1183), Value(8.0), made(SHAPE(181), {TX(498)})}; invoke(t163710, NM(1131), SITE(102077), t163711, uint32_t(3)); }); })});
continue;
}
}
Value a2_70308 = element(get(self, NM(806), SITE(102078)), 0.0);
if (truthy(({ const Value t163717 = ({ const Value t163715 = ({ const Value t163712 = a2_70308; !truthy(t163712) ? t163712 : get(a2_70308, NM(664), SITE(102079)); }); !truthy(t163715) ? t163715 : Value(less(({ const Value t163713[] = {Value(({ Value t163714 = get(a2_70308, NM(7), SITE(102080)); (num(t163714) - num(get(p_70307, NM(1075), SITE(102081)))); }))}; call(G.abs6_2049, undefined, t163713, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t163717) ? t163717 : Value(({ Value t163716 = get(a2_70308, NM(496), SITE(102082)); equal(t163716, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t163718 = (-num(get(p_70307, NM(103), SITE(102083)))); set(k_70306, NM(370), Value(t163718), SITE(102084)); t163718; });
(void)(co_await Each{({ const Value t163719 = k_70306; ({ const Value t163720[] = {(truthy(get(self, NM(3117), SITE(102086))) ? ({ const Value t163721 = S44_70305; ({ const Value t163722[] = {TX(117), TX(497)}; invoke(t163721, NM(1128), SITE(102085), t163722, uint32_t(2)); }); }) : TX(499)), ({ const Value t163723 = S44_70305; ({ const Value t163724[] = {Value(0.8), Value(1.8)}; invoke(t163723, NM(126), SITE(102087), t163724, uint32_t(2)); }); })}; invoke(t163719, NM(1131), SITE(102088), t163720, uint32_t(2)); }); })});
if (truthy(({ const bool t163727 = !truthy(get(self, NM(3117), SITE(102089))); !t163727 ? Value(t163727) : ({ const Value t163725 = S44_70305; ({ const Value t163726[] = {Value(0.5)}; invoke(t163725, NM(124), SITE(102090), t163726, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t163728 = k_70306; ({ const Value t163729[] = {TX(1413), Value(1.0)}; invoke(t163728, NM(1131), SITE(102091), t163729, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_70309 = Value(function(w11173, "busy3", 0, {self}, 2)); Value r4_70310 = ({ const Value t163730 = S44_70305; invoke(t163730, NM(61), SITE(102092), nullptr, uint32_t(0)); });
if (less(r4_70310, Value(0.22), 0)) {
{
(void)({ const Value t163731 = get(p_70307, NM(103), SITE(102093)); set(k_70306, NM(370), t163731, SITE(102094)); t163731; });
(void)(co_await Each{({ const Value t163732 = k_70306; ({ const Value t163733[] = {TX(925), ({ const Value t163734 = S44_70305; ({ const Value t163735[] = {Value(1.0), Value(3.0)}; invoke(t163734, NM(126), SITE(102095), t163735, uint32_t(2)); }); })}; invoke(t163732, NM(1131), SITE(102096), t163733, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t163736 = k_70306; ({ const Value t163737[] = {TX(117), ({ const Value t163738 = S44_70305; ({ const Value t163739[] = {Value(1.0), Value(4.0)}; invoke(t163738, NM(126), SITE(102097), t163739, uint32_t(2)); }); }), made(SHAPE(272), {get(p_70307, NM(103), SITE(102098))})}; invoke(t163736, NM(1131), SITE(102099), t163737, uint32_t(3)); }); })});
(void)({ const double t163740 = (-num(get(p_70307, NM(103), SITE(102100)))); set(k_70306, NM(370), Value(t163740), SITE(102101)); t163740; });
}
} else {
if (less(r4_70310, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t163741 = k_70306; ({ const Value t163742[] = {TX(1669), Value(3.4)}; invoke(t163741, NM(1131), SITE(102102), t163742, uint32_t(2)); }); })});
}
} else {
{
Value T6_70311 = ({ Value t163745 = get(S44_70305, NM(174), SITE(102103)); add(t163745, ({ const Value t163743 = S44_70305; ({ const Value t163744[] = {Value(3.0), Value(9.0)}; invoke(t163743, NM(126), SITE(102104), t163744, uint32_t(2)); }); })); }); Value o_70312 = ({ const Value t163746 = S44_70305; ({ const Value t163747[] = {TX(499), TX(1396), TX(498), TX(1138), TX(117), TX(499), TX(1209), TX(1381)}; invoke(t163746, NM(1128), SITE(102105), t163747, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t163748 = k_70306; ({ const Value t163749[] = {o_70312, Value(function(w11174, "", 0, {busy3_70309, S44_70305, T6_70311}, 2)), made(SHAPE(181), {(equal(o_70312, TX(498)) ? TX(498) : (equal(o_70312, TX(1381)) ? TX(1139) : (equal(o_70312, TX(1138)) ? TX(1227) : ({ 0.0; undefined; }))))})}; invoke(t163748, NM(1131), SITE(102106), t163749, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w11171(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11171(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shop 62773
Value w11235(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70674 = c[0]; Value i_70675 = c[1]; Value B14_70676 = c[2]; Value T6_70677 = c[3]; 
(void)({ const Value t164907 = B14_70676; ({ const Value t164908[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t164909 = T6_70677; ({ const Value t164910[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t164909, NM(876), SITE(102677), t164910, uint32_t(1)); }); })}; invoke(t164907, NM(120), SITE(102678), t164908, uint32_t(5)); }); });
(void)({ const Value t164911 = B14_70676; ({ const Value t164912[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t164913 = T6_70677; ({ const Value t164914[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t164913, NM(876), SITE(102679), t164914, uint32_t(1)); }); })}; invoke(t164911, NM(120), SITE(102680), t164912, uint32_t(5)); }); });
(void)({ const Value t164915 = T6_70677; ({ const Value t164916[] = {B14_70676}; invoke(t164915, NM(673), SITE(102681), t164916, uint32_t(1)); }); });
(void)({ const Value t164917 = B14_70676; ({ const Value t164918[] = {TX(551), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t164919 = K2_70674; ({ const Value t164920[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t164919, NM(555), SITE(102682), t164920, uint32_t(2)); }); })}; invoke(t164917, NM(39), SITE(102683), t164918, uint32_t(5)); }); });
(void)({ const Value t164921[] = {B14_70676, T6_70677, listed({listed({TX(5115), Value((-8.8))}), listed({TX(1090), Value(5.1)}), listed({TX(1734), Value(7.95)}), listed({TX(11908), Value(8.6)}), listed({TX(11909), Value(12.9)})})}; call(G.front2_2085, undefined, t164921, uint32_t(3)); });
return undefined;
}
// function 66265
Value w11343(const Call& c) { (void)c;   const Value S44_71059 = c.fn->held_()[0]; const Value o_71058 = c.fn->held_()[1]; const Value from4_71062 = c.fn->held_()[2];  Value __71068 = c[0]; Value i_71069 = c[1]; 
Value a2_71070 = ({ const Value t166520 = S44_71059; ({ const Value t166521[] = {({ const Value t166522 = S44_71059; ({ const Value t166523[] = {({ const Value t166524 = get(o_71058, NM(425), SITE(104123)); truthy(t166524) ? t166524 : listed({TX(1119), TX(1342), TX(1399), TX(1168), TX(53), TX(1118), TX(1165)}); })}; invoke(t166522, NM(1128), SITE(104124), t166523, uint32_t(1)); }); }), from4_71062}; invoke(t166520, NM(1129), SITE(104125), t166521, uint32_t(2)); }); });
(void)({ const Value t166525 = a2_71070; const Value t166527 = get(t166525, NM(7), SITE(104126)); const double t166528 = (num(t166527) - ((num(get(a2_71070, NM(370), SITE(104127))) * num(i_71069)) * 0.9)); set(t166525, NM(7), Value(t166528), SITE(104128)); t166528; });
return a2_71070;
}
// function 70110
Value w11542(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_71689 = c[0]; 
return Value(({ Value t169698 = get(a2_71689, NM(1142), SITE(106589)); less(t169698, get(self, NM(174), SITE(106590)), 1); }));
}
// function 70413
Value w11606(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_71882 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_71881 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t170263 = listOf(c[0]); Value zb_71901 = element(t170263, 0.0); Value a3_71902 = element(t170263, 1.0); Value b_71903 = element(t170263, 2.0); 
return Value(((less(({ const Value t170264[] = {Value((num(zb_71901) - num(z0_71882->v)))}; call(G.abs8_2190, undefined, t170264, uint32_t(1)); }), Value(1.0), 0) && less(x02_71881->v, a3_71902, 1)) && less(x02_71881->v, b_71903, 0)));
}
// pieces 70461
Value w11621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_71939 = c[0]; 
Value out10_71940 = Value(array()); Value P15_71941 = get(self, NM(1136), SITE(107185));
if (!truthy(P15_71941)) {
return out10_71940;
}
Value at19_71942 = Value(function(w11622, "at19", 1, {P15_71941, K2_71939, out10_71940, self}, 2));
for (Walk t170327(get(self, NM(12), SITE(107186))); t170327.next();) { Value a2_71948 = t170327.now();
(void)({ const Value t170328[] = {a2_71948}; call(at19_71942, undefined, t170328, uint32_t(1)); });
}
for (Walk t170329(({ const Value t170330 = self; invoke(t170330, NM(292), SITE(107187), nullptr, uint32_t(0)); })); t170329.next();) { Value a2_71949 = t170329.now();
(void)({ const Value t170331[] = {a2_71949}; call(at19_71942, undefined, t170331, uint32_t(1)); });
}
for (Walk t170332(({ const Value t170333 = self; invoke(t170333, NM(292), SITE(107188), nullptr, uint32_t(0)); })); t170332.next();) { Value a2_71950 = t170332.now();
if (truthy(({ const Value t170338 = ({ const Value t170337 = ({ const Value t170336 = ({ const Value t170335 = ({ const Value t170334 = get(a2_71950, NM(1134), SITE(107189)); !truthy(t170334) ? t170334 : get(a2_71950, NM(1163), SITE(107190)); }); !truthy(t170335) ? t170335 : Value(!truthy(get(a2_71950, NM(1158), SITE(107191)))); }); !truthy(t170336) ? t170336 : Value(!truthy(get(a2_71950, NM(1135), SITE(107192)))); }); !truthy(t170337) ? t170337 : Value(!truthy(get(a2_71950, NM(735), SITE(107193)))); }); !truthy(t170338) ? t170338 : Value(!truthy(get(a2_71950, NM(664), SITE(107194)))); }))) {
(void)({ const Value t170339 = out10_71940; ({ const Value t170340[] = {listed({add(get(a2_71950, NM(493), SITE(107195)), Value(0.01)), Value(function(w11624, "", 0, {K2_71939, P15_71941, a2_71950}, 2))})}; invoke(t170339, NM(2), SITE(107196), t170340, uint32_t(1)); }); });
}
}
return out10_71940;
}
// dart 70651
Value w11650(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72072 = c[0]; Value a2_72073 = c[1]; Value x_72074 = c[2]; Value y_72075 = c[3]; Value m3_72076 = c[4]; Value t_72077 = c[5]; Value line10_72078 = c[6]; 
Value P15_72079 = ({ const Value t170560[] = {K2_72072, a2_72073, x_72074, y_72075, m3_72076, line10_72078}; call(G.pen2_2212, undefined, t170560, uint32_t(6)); });
(void)({ const Value t170561 = P15_72079; ({ const Value t170562[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t170563[] = {TX(11983)}; call(t_72077, undefined, t170563, uint32_t(1)); })}; invoke(t170561, NM(581), SITE(107329), t170562, uint32_t(2)); }); });
(void)({ const Value t170564 = P15_72079; ({ const Value t170565[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t170566[] = {TX(11984)}; call(t_72077, undefined, t170566, uint32_t(1)); }), Value(0.01)}; invoke(t170564, NM(49), SITE(107330), t170565, uint32_t(3)); }); });
return undefined;
}
// wheel 72625
Value w11834(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel4_2413;
}
// function 73225
Value w11886(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73320 = c.fn->held_()[0]; const Value s1_73321 = c.fn->held_()[1]; const Value ph_73314 = c.fn->held_()[2]; const double ca_73317 = num(c.fn->held_()[3]); const double sa_73318 = num(c.fn->held_()[4]); const Value k_73319 = c.fn->held_()[5];  Value U2_73322 = c[0]; Value Z7_73323 = c[1]; Value lod_73324 = c[2]; 
Value m3_73325 = ({ const Value t172832[] = {add(Value((num(U2_73322) * 0.14)), s0_73320), ({ Value t172833 = add(Value((num(Z7_73323) * 0.14)), s1_73321); add(t172833, Value((num(ph_73314) * 0.004))); })}; call(G.fb_2264, undefined, t172832, uint32_t(2)); }); Value n3_73326 = ({ const Value t172834[] = {add(Value((num(U2_73322) * 0.8)), s1_73321), Value((num(Z7_73323) * 0.8))}; call(G.fb_2264, undefined, t172834, uint32_t(2)); }); double x_73327 = ({ double t172837 = ({ double t172836 = ({ double t172835 = (num(U2_73322) * ca_73317); (t172835 + (num(Z7_73323) * sa_73318)); }); (t172836 + (0.11 * num(m3_73325))); }); (t172837 + (0.02 * num(n3_73326))); }); double y_73328 = ({ double t172839 = ({ double t172838 = ((-num(U2_73322)) * sa_73318); (t172838 + (num(Z7_73323) * ca_73317)); }); (t172839 + (0.11 * num(m3_73325))); }); Value g_73329 = ({ const Value t172840[] = {add(Value(((x_73327 * num(k_73319)) * 0.15)), s0_73320), add(Value(((y_73328 * num(k_73319)) * 0.105)), s1_73321)}; call(G.wo_2265, undefined, t172840, uint32_t(2)); }); Value big4_73330 = ({ const Value t172841[] = {({ Value t172843 = ({ const Value t172842[] = {add(add(Value((num(U2_73322) * 0.15)), s1_73321), Value(0.3)), add(Value((num(Z7_73323) * 0.15)), s0_73320)}; call(G.fb_2264, undefined, t172842, uint32_t(2)); }); add(t172843, Value((0.22 * num(n3_73326)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_267, undefined, t172841, uint32_t(3)); }); double q2_73331 = ({ double t172845 = ({ double t172844 = (num(g_73329) - 0.55); (t172844 + (0.2 * num(n3_73326))); }); (t172845 + (0.16 * (num(big4_73330) - 0.6))); });
(void)(G.A_2266 = Value((num(({ const Value t172846[] = {Value(0.5), ({ const Value t172847[] = {Value(q2_73331), Value(0.0), Value(0.24)}; call(G.ease_267, undefined, t172847, uint32_t(3)); }), lod_73324}; call(G.mix3_265, undefined, t172846, uint32_t(3)); })) * num(big4_73330))));
(void)(G.H3_2267 = Value((0.06 * q2_73331)));
(void)(G.O_2268 = Value((0.04 + ((0.62 * num(({ const Value t172848[] = {Value(q2_73331), Value(0.06), Value(0.46)}; call(G.ease_267, undefined, t172848, uint32_t(3)); }))) * num(lod_73324)))));
return undefined;
}
// day_ 73723
Value w11908(const Call& c) { Globals& G = *now_; (void)c;     Value h4_73485 = c[0]; 
return Value(({ Value t173042 = ({ const Value t173040[] = {h4_73485, Value(8.4), Value(12.2)}; call(G.ease_267, undefined, t173040, uint32_t(3)); }); (num(t173042) * (1.0 - num(({ const Value t173041[] = {h4_73485, Value(17.6), Value(20.4)}; call(G.ease_267, undefined, t173041, uint32_t(3)); })))); }));
}
// get 74057
Value w11930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_73521 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_73588 = c[0]; Value kind3_73589 = c[1]; Value cw_73590 = c[2]; Value ch2_73591 = c[3]; Value seed2_73592 = c[4]; Value p_73593 = c[5]; Value seen4_73594 = c[6]; Value light5_73595 = c[7]; Value order3_73596 = c[8]; 
double step5_73597 = (({ Value t173312 = get(light5_73595, NM(428), SITE(108830)); equal(t173312, ({ 0.0; undefined; })); }) ? G.FORMS3_2331 : ({ double t173311 = G.FORMS3_2331; Jmin(t173311, std::floor(num(get(light5_73595, NM(428), SITE(108829))))); })); Value make6_73598 = Value(function(w11931, "make6", 2, {Value(step5_73597), kind3_73589, cw_73590, ch2_73591, seed2_73592, p_73593, self}, 2));
Value q2_73599 = ({ const Value t173316 = ({ const Value t173313 = get(self, NM(663), SITE(108831)); ({ const Value t173314[] = {key7_73588}; invoke(t173313, NM(75), SITE(108832), t173314, uint32_t(1)); }); }); truthy(t173316) ? t173316 : ({ const Value t173315[] = {key7_73588, Value(0.0)}; call(make6_73598, undefined, t173315, uint32_t(2)); }); });
if (truthy(({ const Value t173319 = ({ const Value t173317 = get(q2_73599, NM(124), SITE(108833)); !truthy(t173317) ? t173317 : p_73593; }); !truthy(t173319) ? t173319 : Value(({ Value t173318 = get(get(q2_73599, NM(124), SITE(108834)), NM(717), SITE(108835)); !equal(t173318, get(p_73593, NM(717), SITE(108836))); })); }))) {
{
(void)({ const Value t173320 = self; ({ const Value t173321[] = {key7_73588, q2_73599}; invoke(t173320, NM(1122), SITE(108837), t173321, uint32_t(2)); }); });
(void)(q2_73599 = ({ const Value t173322[] = {key7_73588, Value(0.0)}; call(make6_73598, undefined, t173322, uint32_t(2)); }));
}
}
if (truthy(({ const Value t173329 = ({ const bool t173325 = ({ Value t173323 = get(light5_73595, NM(428), SITE(108838)); !equal(t173323, ({ 0.0; undefined; })); }); !t173325 ? Value(t173325) : ({ const Value t173324 = get(self, NM(485), SITE(108839)); truthy(t173324) ? t173324 : Value(less(get(light5_73595, NM(265), SITE(108840)), Value(0.02), 0)); }); }); !truthy(t173329) ? t173329 : Value((({ Value t173328 = get(q2_73599, NM(655), SITE(108844)); less(t173328, Value(G.FORMS3_2331), 1); }) ? !less(get(light5_73595, NM(456), SITE(108841)), Value(0.0), 1) : (std::fabs(({ Value t173327 = get(q2_73599, NM(655), SITE(108842)); (num(t173327) - ({ double t173326 = G.FORMS3_2331; Jmin(t173326, num(get(light5_73595, NM(428), SITE(108843)))); })); })) > 1.01))); }))) {
{
(void)({ const Value t173330 = self; ({ const Value t173331[] = {key7_73588, q2_73599}; invoke(t173330, NM(1122), SITE(108845), t173331, uint32_t(2)); }); });
(void)(q2_73599 = ({ const Value t173332[] = {key7_73588, Value(0.0)}; call(make6_73598, undefined, t173332, uint32_t(2)); }));
}
}
bool other2_73600 = ((((num(get(q2_73599, NM(863), SITE(108846))) / num(cw_73590)) < 0.6) || ((num(get(q2_73599, NM(863), SITE(108847))) / num(cw_73590)) > 2.2)) || !!truthy(({ const Value t173334 = get(q2_73599, NM(124), SITE(108848)); !truthy(t173334) ? t173334 : Value(({ Value t173333 = get(get(q2_73599, NM(124), SITE(108849)), NM(1238), SITE(108850)); !equal(t173333, get(p_73593, NM(1238), SITE(108851))); })); })));
if ((other2_73600 && !truthy(get(q2_73599, NM(907), SITE(108852))))) {
{
(void)({ const Value t173335 = self; ({ const Value t173336[] = {key7_73588, q2_73599}; invoke(t173335, NM(1122), SITE(108853), t173336, uint32_t(2)); }); });
(void)(q2_73599 = ({ const Value t173337[] = {key7_73588, Value(0.0)}; call(make6_73598, undefined, t173337, uint32_t(2)); }));
}
} else {
if (other2_73600) {
{
Value e_73605 = get(q2_73599, NM(113), SITE(108854));
if (truthy(({ const Value t173341 = e_73605; !truthy(t173341) ? t173341 : ({ const bool t173340 = (!equal(get(e_73605, NM(863), SITE(108855)), cw_73590) && (((num(get(e_73605, NM(863), SITE(108856))) / num(cw_73590)) < 0.6) || ((num(get(e_73605, NM(863), SITE(108857))) / num(cw_73590)) > 2.2))); t173340 ? Value(t173340) : ({ const Value t173339 = get(e_73605, NM(124), SITE(108858)); !truthy(t173339) ? t173339 : Value(({ Value t173338 = get(get(e_73605, NM(124), SITE(108859)), NM(1238), SITE(108860)); !equal(t173338, get(p_73593, NM(1238), SITE(108861))); })); }); }); }))) {
{
(void)({ const Value t173342 = self; ({ const Value t173343[] = {get(e_73605, NM(221), SITE(108862)), e_73605}; invoke(t173342, NM(1122), SITE(108863), t173343, uint32_t(2)); }); });
(void)({ const Value t173344 = null; set(q2_73599, NM(113), t173344, SITE(108864)); t173344; });
}
}
Value m3_73606 = ({ const Value t173346 = q2_73599; Value t173345 = get(t173346, NM(113), SITE(108865)); if (!truthy(t173345)) { t173345 = ({ const Value t173347[] = {add(TX(1958), key7_73588), get(q2_73599, NM(2861), SITE(108867)), get(q2_73599, NM(655), SITE(108868))}; call(make6_73598, undefined, t173347, uint32_t(3)); }); set(t173346, NM(113), t173345, SITE(108866)); } t173345; });
if (truthy(({ const Value t173353 = ({ const Value t173348 = self; ({ const Value t173349[] = {m3_73606, seen4_73594, light5_73595, Value(0.4)}; invoke(t173348, NM(774), SITE(108869), t173349, uint32_t(4)); }); }); !truthy(t173353) ? t173353 : ({ const Value t173352 = get(q2_73599, NM(1390), SITE(108870)); truthy(t173352) ? t173352 : Value(({ double t173351 = ({ Value t173350 = get(self, NM(502), SITE(108871)); (num(t173350) - num(get(q2_73599, NM(1316), SITE(108872)))); }); (t173351 >= G.VEIL_2330); })); }); }))) {
{
if (!truthy(get(_Heaven_73521->v, NM(1155), SITE(108873)))) {
(void)({ const Value t173354 = get(self, NM(502), SITE(108874)); set(m3_73606, NM(1316), t173354, SITE(108875)); t173354; });
}
(void)({ const Value t173355 = get(self, NM(663), SITE(108876)); ({ const Value t173356[] = {get(m3_73606, NM(221), SITE(108877))}; invoke(t173355, NM(115), SITE(108878), t173356, uint32_t(1)); }); });
(void)({ const Value t173357 = key7_73588; set(m3_73606, NM(221), t173357, SITE(108879)); t173357; });
(void)({ const Value t173358 = get(self, NM(663), SITE(108880)); ({ const Value t173359[] = {key7_73588, m3_73606}; invoke(t173358, NM(76), SITE(108881), t173359, uint32_t(2)); }); });
(void)({ const Value t173360 = null; set(q2_73599, NM(113), t173360, SITE(108882)); t173360; });
if (truthy(get(q2_73599, NM(1317), SITE(108883)))) {
{
(void)({ const Value t173361 = self; ({ const Value t173362[] = {get(q2_73599, NM(1317), SITE(108884))}; invoke(t173361, NM(735), SITE(108885), t173362, uint32_t(1)); }); });
(void)({ const Value t173363 = null; set(q2_73599, NM(1317), t173363, SITE(108886)); t173363; });
}
}
(void)({ const Value t173364 = q2_73599; set(m3_73606, NM(1317), t173364, SITE(108887)); t173364; });
(void)(q2_73599 = m3_73606);
}
}
}
} else {
if (truthy(get(q2_73599, NM(113), SITE(108888)))) {
{
(void)({ const Value t173365 = self; ({ const Value t173366[] = {get(get(q2_73599, NM(113), SITE(108889)), NM(221), SITE(108890)), get(q2_73599, NM(113), SITE(108891))}; invoke(t173365, NM(1122), SITE(108892), t173366, uint32_t(2)); }); });
(void)({ const Value t173367 = null; set(q2_73599, NM(113), t173367, SITE(108893)); t173367; });
}
}
}
}
return ({ const Value t173368 = self; ({ const Value t173369[] = {q2_73599, seen4_73594, light5_73595, order3_73596}; invoke(t173368, NM(774), SITE(108894), t173369, uint32_t(4)); }); });
}
// then 74877
Value w11955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_73723 = c[0]; Value t_73724 = c[1]; 
Value u_73725 = get(self, NM(125), SITE(109424)); Value k_73726 = get(self, NM(1308), SITE(109425));
(void)({ const double t173823 = 1.0; set(self, NM(125), Value(t173823), SITE(109426)); t173823; });
(void)({ const double t173824 = (truthy(get(self, NM(1567), SITE(109427))) ? 1.0 : 0.0); set(self, NM(1308), Value(t173824), SITE(109428)); t173824; });
Value o_73727 = ({ const Value t173825 = get(self, NM(500), SITE(109429)); ({ const Value t173826[] = {s2_73723, t_73724}; invoke(t173825, NM(81), SITE(109430), t173826, uint32_t(2)); }); });
(void)({ const Value t173827 = u_73725; set(self, NM(125), t173827, SITE(109431)); t173827; });
(void)({ const Value t173828 = k_73726; set(self, NM(1308), t173828, SITE(109432)); t173828; });
return o_73727;
}
// h4 75335
Value w11988(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_73896 = c.fn->held_()[0];  Value n3_73920 = c[0]; 
return ({ const Value t174629[] = {get(self, NM(492), SITE(110148)), n3_73920, i_73896}; call(G.hash_268, undefined, t174629, uint32_t(3)); });
}
// d 77636
Value w12173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75393 = c[0]; Value f3_75394 = c[1]; Value t177921 = c[2]; if (t177921.undef()) t177921 = Value(1.0); Value s2_75395 = t177921; Value lw_75396 = c[3]; 
Value x_75397 = get(self, NM(7), SITE(112846)); Value q2_75398 = ({ const Value t177922[] = {d_75393}; call(G.P22_2404, undefined, t177922, uint32_t(1)); });
if (truthy(f3_75394)) {
{
(void)({ const Value t177923 = f3_75394; set(x_75397, NM(27), t177923, SITE(112847)); t177923; });
(void)({ const Value t177924 = x_75397; ({ const Value t177925[] = {q2_75398}; invoke(t177924, NM(204), SITE(112848), t177925, uint32_t(1)); }); });
}
}
if (truthy(s2_75395)) {
{
(void)({ const Value t177926 = (equal(s2_75395, Value(1.0)) ? G.INK4_2401 : s2_75395); set(x_75397, NM(289), t177926, SITE(112849)); t177926; });
(void)({ const Value t177929 = ({ const Value t177927 = self; ({ const Value t177928[] = {lw_75396}; invoke(t177927, NM(4), SITE(112850), t177928, uint32_t(1)); }); }); set(x_75397, NM(290), t177929, SITE(112851)); t177929; });
(void)({ const Value t177930 = x_75397; ({ const Value t177931[] = {q2_75398}; invoke(t177930, NM(291), SITE(112852), t177931, uint32_t(1)); }); });
}
}
return undefined;
}
// function 78344
Value w12260(const Call& c) { (void)c;   Box* s2_75699 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_75699->v = Value(Jmod((num(s2_75699->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// isola 87002
Value w12542(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77177 = c[0]; Value i_77178 = c[1]; Value T6_77179 = c[2]; 
Value R6_77180 = ({ const Value t181800[] = {K2_77177}; call(G.river3_2693, undefined, t181800, uint32_t(1)); });
if (!truthy(R6_77180)) {
return undefined;
}
Value B14_77181 = ({ const Value t181801[] = {get(K2_77177, NM(500), SITE(115143)), get(i_77178, NM(103), SITE(115144))}; call(G.far3_1205, undefined, t181801, uint32_t(2)); }); double z_77182 = Jmin(470.0, (num(B14_77181) * (0.5 + (0.14 * num(({ const Value t181802 = T6_77179; ({ const Value t181803[] = {Value(6.0)}; invoke(t181802, NM(61), SITE(115145), t181803, uint32_t(1)); }); }))))));
if ((less(B14_77181, Value(420.0), 0) || ({ Value t181806 = ({ const Value t181804 = get(K2_77177, NM(104), SITE(115146)); ({ const Value t181805[] = {get(i_77178, NM(103), SITE(115147)), Value(z_77182)}; invoke(t181804, NM(81), SITE(115148), t181805, uint32_t(2)); }); }); less(t181806, Value((num(get(R6_77180, NM(702), SITE(115149))) - 1.0)), 1); }))) {
return undefined;
}
double m3_77183 = ({ Value t181807 = get(K2_77177, NM(116), SITE(115150)); (num(t181807) / num(add(Value(z_77182), get(K2_77177, NM(587), SITE(115151))))); }); Value P15_77184 = ({ const Value t181808[] = {K2_77177, ({ Obj* t181809 = object(4); copyInto(t181809, T6_77179); t181809->put(NM(477), ({ const Value t181810 = K2_77177; ({ const Value t181811[] = {get(i_77178, NM(103), SITE(115152)), Value(z_77182)}; invoke(t181810, NM(592), SITE(115153), t181811, uint32_t(2)); }); })); t181809->put(NM(8), ({ const Value t181812 = K2_77177; ({ const Value t181813[] = {get(R6_77180, NM(702), SITE(115154)), Value(z_77182)}; invoke(t181812, NM(593), SITE(115155), t181813, uint32_t(2)); }); })); t181809->put(NM(302), Value(m3_77183)); Value{t181809}; }), made(SHAPE(1889), {Value((less(({ const Value t181814 = T6_77179; ({ const Value t181815[] = {Value(1.0)}; invoke(t181814, NM(61), SITE(115156), t181815, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_2704, undefined, t181808, uint32_t(3)); });
(void)({ const Value t181816 = P15_77184; ({ const Value t181817[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_2696}; invoke(t181816, NM(562), SITE(115157), t181817, uint32_t(2)); }); });
(void)({ const Value t181818 = P15_77184; ({ const Value t181819[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t181818, NM(476), SITE(115158), t181819, uint32_t(5)); }); });
(void)({ const Value t181820 = P15_77184; ({ const Value t181821[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_77178, NM(492), SITE(115159))}; invoke(t181820, NM(569), SITE(115160), t181821, uint32_t(9)); }); });
(void)({ const Value t181822 = P15_77184; ({ const Value t181823[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t181824 = P15_77184; ({ const Value t181825[] = {G.TERRA_2695}; invoke(t181824, NM(565), SITE(115161), t181825, uint32_t(1)); }); })}; invoke(t181822, NM(562), SITE(115162), t181823, uint32_t(2)); }); });
(void)({ const Value t181826 = P15_77184; ({ const Value t181827[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t181826, NM(476), SITE(115163), t181827, uint32_t(5)); }); });
(void)({ const Value t181828 = P15_77184; ({ const Value t181829[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t181830 = P15_77184; ({ const Value t181831[] = {G.TERRA_2695}; invoke(t181830, NM(565), SITE(115164), t181831, uint32_t(1)); }); })}; invoke(t181828, NM(562), SITE(115165), t181829, uint32_t(2)); }); });
{ double e_77185 = 0.0;
for (; (e_77185 < 5.0); (e_77185 = (e_77185 + 1.0))) {
(void)({ const Value t181833 = P15_77184; ({ const Value t181834[] = {Value((20.0 + (e_77185 * 8.0))), Value((3.0 + (e_77185 * 5.0))), Value((84.0 - (e_77185 * 16.0))), Value(5.0), (truthy(double(i32(e_77185) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t181833, NM(476), SITE(115166), t181834, uint32_t(5)); }); });
} }
{ double e_77186 = 0.0;
for (; (e_77186 < 9.0); (e_77186 = (e_77186 + 1.0))) {
if (!(e_77186 == 4.0)) {
(void)({ const Value t181836[] = {P15_77184, Value((24.0 + (e_77186 * 9.4))), Value((6.0 + (({ double t181837 = e_77186; Jmin(t181837, (8.0 - e_77186)); }) * 5.0))), Value(9.0), Value(e_77186)}; call(G.cypress_2702, undefined, t181836, uint32_t(5)); });
}
} }
(void)({ const Value t181838 = P15_77184; ({ const Value t181839[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t181838, NM(476), SITE(115167), t181839, uint32_t(5)); }); });
(void)({ const Value t181840 = P15_77184; ({ const Value t181841[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(225), Value(1.0)}; invoke(t181840, NM(574), SITE(115168), t181841, uint32_t(5)); }); });
(void)({ const Value t181842 = P15_77184; ({ const Value t181843[] = {Value(4.0), Value(3.0), Value(20.0), TX(225), Value(2.0)}; invoke(t181842, NM(574), SITE(115169), t181843, uint32_t(5)); }); });
(void)({ const Value t181844 = P15_77184; ({ const Value t181845[] = {Value(12.0), Value(3.0), Value(14.0), TX(225), Value(4.0)}; invoke(t181844, NM(574), SITE(115170), t181845, uint32_t(5)); }); });
(void)({ const Value t181846 = P15_77184; ({ const Value t181847[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t181846, NM(567), SITE(115171), t181847, uint32_t(3)); }); });
(void)({ const Value t181848[] = {K2_77177, P15_77184, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror3_1168, undefined, t181848, uint32_t(5)); });
return undefined;
}
// function 87126
Value w12551(const Call& c) { (void)c;   const Value x_77253 = c.fn->held_()[0];  Value q2_77255 = c[0]; 
return Value(equal(element(q2_77255, 0.0), x_77253));
}
// function 87246
Value w12562(const Call& c) { Globals& G = *now_; (void)c;   const Value d_77329 = c.fn->held_()[0]; const Value i_77314 = c.fn->held_()[1]; const double deep4_77334 = num(c.fn->held_()[2]); const double h4_77323 = num(c.fn->held_()[3]);  const Value t182354 = listOf(c[0]); Value x_77346 = element(t182354, 0.0); Value y_77347 = element(t182354, 1.0); Value e_77348 = c[1]; 
return listed({add(x_77346, Value(({ double t182356 = (num(d_77329) * 4.0); (t182356 * (num(({ const Value t182355[] = {get(i_77314, NM(492), SITE(115470)), e_77348, add(d_77329, Value(11.0))}; call(G.hash_268, undefined, t182355, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_77347) - ((deep4_77334 * (0.25 + (0.9 * num(({ const Value t182357[] = {get(i_77314, NM(492), SITE(115471)), e_77348, add(d_77329, Value(12.0))}; call(G.hash_268, undefined, t182357, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_77347))) / h4_77323)))), Jmin(num(y_77347), (-20.0))))});
}
// observatory 87597
Value w12584(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77556 = c[0]; Value i_77557 = c[1]; Value T6_77558 = c[2]; 
Value P15_77559 = f477(K2_77556, T6_77558, made(SHAPE(963), {({ const Value t182944 = K2_77556; ({ const Value t182945[] = {Value(0.8), get(T6_77558, NM(302), SITE(115852))}; invoke(t182944, NM(34), SITE(115853), t182945, uint32_t(2)); }); })}));
(void)({ const Value t182946 = P15_77559; ({ const Value t182947[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_2698}; invoke(t182946, NM(562), SITE(115854), t182947, uint32_t(2)); }); });
(void)({ const Value t182948 = P15_77559; ({ const Value t182949[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t182948, NM(476), SITE(115855), t182949, uint32_t(5)); }); });
(void)({ const Value t182950 = P15_77559; ({ const Value t182951[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t182952 = P15_77559; ({ const Value t182953[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t182952, NM(565), SITE(115856), t182953, uint32_t(1)); }); })}; invoke(t182950, NM(562), SITE(115857), t182951, uint32_t(2)); }); });
(void)({ const Value t182954 = P15_77559; ({ const Value t182955[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_77557, NM(492), SITE(115858))}; invoke(t182954, NM(569), SITE(115859), t182955, uint32_t(9)); }); });
(void)({ const Value t182956 = P15_77559; ({ const Value t182957[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t182956, NM(570), SITE(115860), t182957, uint32_t(5)); }); });
Value l_77560 = Value(array());
{ double e_77561 = 0.0;
for (; (e_77561 <= 12.0); (e_77561 = (e_77561 + 1.0))) {
{
double u_77562 = ((M_PI * e_77561) / 12.0);
(void)({ const Value t182959 = l_77560; ({ const Value t182960[] = {listed({Value((12.0 + (std::cos(u_77562) * 6.6))), Value((10.0 + (std::sin(u_77562) * 6.4)))})}; invoke(t182959, NM(2), SITE(115861), t182960, uint32_t(1)); }); });
}
} }
(void)({ const Value t182961 = P15_77559; ({ const Value t182962[] = {l_77560, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t182961, NM(562), SITE(115862), t182962, uint32_t(2)); }); });
(void)({ const Value t182963 = P15_77559; ({ const Value t182964[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P15_77559, NM(190), SITE(115863)), Value(0.8)}; invoke(t182963, NM(210), SITE(115864), t182964, uint32_t(3)); }); });
return undefined;
}
// share 88131
Value w12667(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_77914 = c.fn->held_()[0]; const Value K2_77905 = c.fn->held_()[1];  Value X_77922 = c[0]; 
return Value(({ Value t183891 = ({ const Value t183887[] = {({ const Value t183888[] = {sd_77914, Value(1671.0), Value((num(X_77922) / 640.0))}; call(G.noise_269, undefined, t183888, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_267, undefined, t183887, uint32_t(3)); }); (num(t183891) * num(({ const Value t183889 = get(K2_77905, NM(500), SITE(116423)); ({ const Value t183890[] = {X_77922, Value(function(w12668, "", 1, {}, 2))}; invoke(t183889, NM(267), SITE(116424), t183890, uint32_t(2)); }); }))); }));
}
// thick 90850
Value f12918(Value l_79120, Value col_79121, double t_79122, Value c2_79110, Value P15_79106, Value w_79113) { 
(void)({ const Value t186773 = ({ const Value t186772 = TX(225); set(c2_79110, NM(303), t186772, SITE(118197)); t186772; }); set(c2_79110, NM(325), t186773, SITE(118198)); t186773; });
(void)({ const Value t186774 = P15_79106; ({ const Value t186775[] = {listed({l_79120}), get(P15_79106, NM(190), SITE(118199)), Value(((t_79122 * num(w_79113)) + 1.2))}; invoke(t186774, NM(210), SITE(118200), t186775, uint32_t(3)); }); });
(void)({ const Value t186776 = P15_79106; ({ const Value t186777[] = {listed({l_79120}), col_79121, Value((t_79122 * num(w_79113)))}; invoke(t186776, NM(210), SITE(118201), t186777, uint32_t(3)); }); });
return undefined;
}
// palmRow 92096
Value w13034(const Call& c) { (void)c;     Value town2_79683 = c[0]; 
return Value(function(w13035, "", 3, {town2_79683}, 2));
}
// species 92362
Value w13063(const Call& c) { (void)c;     Value r4_79755 = c[0]; 
return (less(r4_79755, Value(0.7), 0) ? listed({TX(2014), Value(0.3), Value(0.8)}) : listed({TX(26), Value(0.3), Value(0.7)}));
}
// strat 92834
Value w13079(const Call& c) { Globals& G = *now_; (void)c;     Value u_79773 = c[0]; 
if (less(u_79773, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_79774 = 1.0;
for (; ({ double t188138 = i_79774; less(Value(t188138), lengthOf(G.WAY3_2952, SITE(119074)), 0); }); (i_79774 = (i_79774 + 1.0))) {
if (less(u_79773, element(({ Value t188139 = G.WAY3_2952; element(t188139, i_79774); }), 0.0), 3)) {
{
const Value t188141 = listOf(({ Value t188140 = G.WAY3_2952; element(t188140, (i_79774 - 1.0)); })); Value a2_79775 = element(t188141, 0.0); Value h4_79776 = element(t188141, 1.0); const Value t188143 = listOf(({ Value t188142 = G.WAY3_2952; element(t188142, i_79774); })); Value b_79777 = element(t188143, 0.0); Value g_79778 = element(t188143, 1.0);
return ({ const Value t188144[] = {g_79778, h4_79776, Value(({ double t188145 = (num(u_79773) - num(b_79777)); (t188145 / (num(a2_79775) - num(b_79777))); }))}; call(G.mix3_265, undefined, t188144, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// river 92867
Value w13084(const Call& c) { Globals& G = *now_; (void)c;     Value X_79801 = c[0]; Value z_79802 = c[1]; Value base11_79803 = c[2]; Value k_79804 = c[3]; Value sd_79805 = c[4]; 
if (less(z_79802, Value(50.0), 0)) {
return base11_79803;
}
Value B14_79806 = ({ const Value t188183[] = {sd_79805, X_79801}; call(G.BANK4_2958, undefined, t188183, uint32_t(2)); });
if (less(z_79802, Value(60.0), 0)) {
return Value(({ double t188185 = (G.RIVER_2950 + 2.2); (t188185 + (0.5 * num(({ const Value t188184[] = {sd_79805, k_79804, Value((num(X_79801) / 30.0))}; call(G.noise_269, undefined, t188184, uint32_t(3)); })))); }));
}
if (less(z_79802, Value(72.0), 0)) {
return Value((G.RIVER_2950 + 0.7));
}
if (less(z_79802, B14_79806, 0)) {
return Value((G.RIVER_2950 - 3.0));
}
if (less(z_79802, Value(300.0), 0)) {
{
Value on14_79811 = ({ const Value t188186[] = {Value((num(z_79802) - num(B14_79806))), Value(0.0), Value(24.0)}; call(G.ease_267, undefined, t188186, uint32_t(3)); });
return Value(({ double t188190 = ({ double t188187 = (G.RIVER_2950 - 3.0); (t188187 + (6.0 * num(on14_79811))); }); (t188190 + (({ double t188189 = ((5.0 * (num(z_79802) - num(B14_79806))) / 40.0); (t188189 + (5.0 * num(({ const Value t188188[] = {sd_79805, k_79804, Value((num(X_79801) / 120.0))}; call(G.noise_269, undefined, t188188, uint32_t(3)); })))); }) * num(on14_79811))); }));
}
}
if (less(z_79802, Value(600.0), 0)) {
{
double q3_79812 = ({ double t188193 = (num(({ const Value t188191[] = {sd_79805, Value(1990.0), Value((num(X_79801) / 380.0))}; call(G.ridge3_2954, undefined, t188191, uint32_t(3)); })) * 0.7); (t188193 + (0.3 * num(({ const Value t188192[] = {sd_79805, Value(1991.0), Value((num(X_79801) / 110.0))}; call(G.ridge3_2954, undefined, t188192, uint32_t(3)); })))); });
return Value(({ double t188195 = (G.RIVER_2950 + 8.0); (t188195 + (100.0 * num(({ const Value t188194[] = {Value(q3_79812), Value(0.45), Value(0.95)}; call(G.ease_267, undefined, t188194, uint32_t(3)); })))); }));
}
}
double w_79807 = ((num(z_79802) * 0.5) + 260.0); double q2_79808 = ({ double t188200 = ({ double t188198 = (num(({ const Value t188196[] = {sd_79805, add(Value(1992.0), k_79804), Value((num(X_79801) / w_79807))}; call(G.ridge3_2954, undefined, t188196, uint32_t(3)); })) * 0.62); (t188198 + (0.34 * num(({ const Value t188197[] = {sd_79805, add(Value(1994.0), k_79804), Value((num(X_79801) / (w_79807 * 0.36)))}; call(G.ridge3_2954, undefined, t188197, uint32_t(3)); })))); }); (t188200 + (0.08 * num(({ const Value t188199[] = {sd_79805, add(Value(1996.0), k_79804), Value((num(X_79801) / (w_79807 * 0.1)))}; call(G.noise_269, undefined, t188199, uint32_t(3)); })))); }); const Value t188201 = listOf((less(z_79802, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_79802, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_79802, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_79802, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_79809 = element(t188201, 0.0); Value up6_79810 = element(t188201, 1.0);
return ({ Value t188204 = ({ const Value t188202[] = {add(lo_79809, Value((num(up6_79810) * q2_79808)))}; call(G.strat_2953, undefined, t188202, uint32_t(1)); }); add(t188204, ({ const Value t188203[] = {z_79802}; call(G.dip_2955, undefined, t188203, uint32_t(1)); })); });
}
// function 93682
Value w13146(const Call& c) { (void)c;   const Value c2_80120 = c.fn->held_()[0]; const Value P15_80119 = c.fn->held_()[1];  Value p_80126 = c[0]; 
return ({ const Value t188863 = c2_80120; ({ const Value t188864[] = {({ const Value t188865 = P15_80119; ({ const Value t188866[] = {element(p_80126, 0.0)}; invoke(t188865, NM(477), SITE(119446), t188866, uint32_t(1)); }); }), ({ const Value t188867 = P15_80119; ({ const Value t188868[] = {element(p_80126, 1.0)}; invoke(t188867, NM(560), SITE(119447), t188868, uint32_t(1)); }); })}; invoke(t188863, NM(276), SITE(119448), t188864, uint32_t(2)); }); });
}
// stonepier 94345
Value w13204(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80497 = c[0]; Value i_80498 = c[1]; Value T6_80499 = c[2]; 
Value o_80500 = ({ const Value t189982[] = {K2_80497, i_80498, T6_80499, Value(0.0), Value(1.0)}; call(G.afloat2_2700, undefined, t189982, uint32_t(5)); });
if (!truthy(o_80500)) {
return undefined;
}
Value P15_80501 = ({ const Value t189983[] = {K2_80497, get(o_80500, NM(790), SITE(120161))}; call(G.kit3_2978, undefined, t189983, uint32_t(2)); });
(void)({ const Value t189984 = P15_80501; ({ const Value t189985[] = {({ const Value t189986 = global(NM(122), SITE(120162)); ({ const Value t189987[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w13205, "", 2, {}, 2))}; invoke(t189986, NM(123), SITE(120163), t189987, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t189984, NM(210), SITE(120164), t189985, uint32_t(3)); }); });
(void)({ const Value t189988 = P15_80501; ({ const Value t189989[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t189988, NM(476), SITE(120165), t189989, uint32_t(5)); }); });
(void)({ const Value t189990 = P15_80501; ({ const Value t189991[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t189990, NM(476), SITE(120166), t189991, uint32_t(5)); }); });
(void)({ const Value t189992 = P15_80501; ({ const Value t189993[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t189994 = P15_80501; ({ const Value t189995[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t189994, NM(565), SITE(120167), t189995, uint32_t(1)); }); })}; invoke(t189992, NM(562), SITE(120168), t189993, uint32_t(2)); }); });
for (Walk t189996(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t189996.next();) { const Value t189997 = listOf(t189996.now()); Value a2_80504 = element(t189997, 0.0); Value q2_80505 = element(t189997, 1.0);
{
double b_80506 = (0.08 * std::sin(num(add(get(K2_80497, NM(502), SITE(120169)), a2_80504))));
(void)({ const Value t189998 = P15_80501; ({ const Value t189999[] = {listed({listed({Value((num(a2_80504) - 2.6)), Value(b_80506)}), listed({Value((num(a2_80504) - 2.8)), Value((0.9 + b_80506))}), listed({add(a2_80504, Value(2.0)), Value((0.9 + b_80506))}), listed({add(a2_80504, Value(3.2)), Value((1.0 + b_80506))}), listed({add(a2_80504, Value(2.4)), Value(b_80506)})}), q2_80505}; invoke(t189998, NM(562), SITE(120170), t189999, uint32_t(2)); }); });
(void)({ const Value t190000 = P15_80501; ({ const Value t190001[] = {listed({listed({Value((num(a2_80504) - 0.2)), Value((0.9 + b_80506))}), listed({a2_80504, Value((1.6 + b_80506))}), listed({add(a2_80504, Value(0.8)), Value((0.9 + b_80506))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t190000, NM(562), SITE(120171), t190001, uint32_t(2)); }); });
(void)({ const Value t190002[] = {K2_80497, P15_80501, Value((num(a2_80504) - 2.6)), add(a2_80504, Value(2.6)), Value(0.6)}; call(G.mirror3_1168, undefined, t190002, uint32_t(5)); });
}
}
if (truthy(({ const Value t190003[] = {K2_80497}; call(G.day6_2979, undefined, t190003, uint32_t(1)); }))) {
{
(void)({ const Value t190004 = P15_80501; ({ const Value t190005[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t190004, NM(476), SITE(120172), t190005, uint32_t(5)); }); });
(void)({ const Value t190006[] = {K2_80497, get(i_80498, NM(493), SITE(120173)), ({ const Value t190007 = P15_80501; ({ const Value t190008[] = {Value((-7.0))}; invoke(t190007, NM(477), SITE(120174), t190008, uint32_t(1)); }); }), ({ const Value t190009 = P15_80501; ({ const Value t190010[] = {Value(1.4)}; invoke(t190009, NM(560), SITE(120175), t190010, uint32_t(1)); }); }), get(i_80498, NM(492), SITE(120176)), made(SHAPE(56), {TX(1320), Value((-1.0))})}; call(G.manAt_3005, undefined, t190006, uint32_t(6)); });
}
}
(void)({ const double t190011 = 1.0; set(get(K2_80497, NM(186), SITE(120177)), NM(30), Value(t190011), SITE(120178)); t190011; });
return undefined;
}
// boatramp 95469
Value w13332(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81238 = c[0]; Value q2_81239 = c[1]; Value T6_81240 = c[2]; 
if (!truthy(({ const Value t191857[] = {K2_81238, q2_81239}; call(G.byWater_2999, undefined, t191857, uint32_t(2)); }))) {
return undefined;
}
Value P15_81241 = f477(K2_81238, T6_81240, undefined);
(void)({ const Value t191858[] = {K2_81238, q2_81239, Value((-4.6)), TX(1735), Value(5.4), ({ Value t191859 = G.PAINT2_3008; element(t191859, Jmod(std::fabs(num(get(q2_81239, NM(495), SITE(121319)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3009, undefined, t191858, uint32_t(7)); });
(void)({ const Value t191860 = P15_81241; ({ const Value t191861[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P15_81241, NM(190), SITE(121320)), Value(1.4)}; invoke(t191860, NM(210), SITE(121321), t191861, uint32_t(3)); }); });
(void)({ const Value t191862 = P15_81241; ({ const Value t191863[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t191862, NM(349), SITE(121322), t191863, uint32_t(4)); }); });
(void)({ const Value t191864 = P15_81241; ({ const Value t191865[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t191864, NM(349), SITE(121323), t191865, uint32_t(4)); }); });
(void)({ const Value t191866 = P15_81241; ({ const Value t191867[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t191866, NM(562), SITE(121324), t191867, uint32_t(2)); }); });
(void)({ const Value t191868 = P15_81241; ({ const Value t191869[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t191870 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t191870, double(i32(num(get(q2_81239, NM(495), SITE(121325)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T6_81240, NM(302), SITE(121326))))))}; invoke(t191868, NM(210), SITE(121327), t191869, uint32_t(3)); }); });
(void)({ const Value t191871 = P15_81241; ({ const Value t191872[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t191871, NM(562), SITE(121328), t191872, uint32_t(2)); }); });
(void)({ const Value t191873 = P15_81241; ({ const Value t191874[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t191873, NM(476), SITE(121329), t191874, uint32_t(5)); }); });
(void)({ const Value t191875[] = {K2_81238, q2_81239, Value(7.2), made(SHAPE(1579), {Value((-1.0)), TX(1413)})}; call(G.one7_3004, undefined, t191875, uint32_t(4)); });
(void)({ const Value t191876[] = {K2_81238, q2_81239, Value((-8.0)), made(SHAPE(1950), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one7_3004, undefined, t191876, uint32_t(5)); });
return undefined;
}
// people4 96118
Value w13409(const Call& c) { (void)c;     Value K2_81644 = c[0]; Value i_81645 = c[1]; Value z_81646 = c[2]; Value l_81647 = c[3]; 
if (((less(get(get(K2_81644, NM(501), SITE(121960)), NM(489), SITE(121961)), Value(0.3), 1) && !truthy(get(({ Value t192885 = get(K2_81644, NM(646), SITE(121962)); element(t192885, get(K2_81644, NM(647), SITE(121963))); }), NM(487), SITE(121964)))) || (less(get(get(K2_81644, NM(207), SITE(121965)), NM(630), SITE(121966)), Value((-6.0)), 0) && !truthy(get(({ Value t192886 = get(K2_81644, NM(646), SITE(121967)); element(t192886, get(K2_81644, NM(647), SITE(121968))); }), NM(487), SITE(121969)))))) {
return undefined;
}
(void)({ const Value t192887 = l_81647; ({ const Value t192888[] = {Value(function(w13410, "", 2, {K2_81644, i_81645, z_81646}, 2))}; invoke(t192887, NM(21), SITE(121970), t192888, uint32_t(1)); }); });
return undefined;
}
// c0 96385
Value f13428(Value P15_81808, Value q2_81810) { Globals& G = *now_; 
Value l_81815 = ({ const Value t193346[] = {Value(12.0), Value(function(w13429, "", 1, {}, 2))}; call(G.ring2_3029, undefined, t193346, uint32_t(2)); });
(void)({ const Value t193347 = P15_81808; ({ const Value t193348[] = {listed({l_81815}), q2_81810, Value(Jmax(1.4, (1.2 * num(get(P15_81808, NM(302), SITE(122236))))))}; invoke(t193347, NM(210), SITE(122237), t193348, uint32_t(3)); }); });
return undefined;
}
// function 96447
Value w13442(const Call& c) { (void)c;   const double W9_81858 = num(c.fn->held_()[0]); const double u_81872 = num(c.fn->held_()[1]); const double vx_81860 = num(c.fn->held_()[2]); const double vy_81861 = num(c.fn->held_()[3]);  Value v_81873 = c[0]; 
double a2_81874 = (M_PI * (1.0 - num(v_81873)));
return f13439((std::cos(a2_81874) * W9_81858), (15.0 + (std::sin(a2_81874) * 12.0)), Value(u_81872), vx_81860, vy_81861);
}
// species 97137
Value w13481(const Call& c) { (void)c;     Value r4_82117 = c[0]; 
return (less(r4_82117, Value(0.34), 0) ? listed({TX(12809), Value(4.0), Value(9.0)}) : (less(r4_82117, Value(0.84), 0) ? listed({TX(12632), Value(1.0), Value(2.4)}) : listed({TX(12633), Value(0.8), Value(1.8)})));
}
// far4 97451
Value w13497(const Call& c) { (void)c;     Value g_82166 = c[0]; Value l_82167 = c[1]; 
(void)({ const Value t194167 = l_82167; set(g_82166, NM(57), t194167, SITE(122729)); t194167; });
return g_82166;
}
// lampOn2 98565
Value w13674(const Call& c) { (void)c;      
return Value(1.0);
}
// seals 99314
Value w13756(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83484 = c[0]; Value i_83485 = c[1]; Value T03_83486 = c[2]; 
if (!truthy(({ const Value t197445[] = {K2_83484, i_83485, Value((-40.0)), Value(40.0)}; call(G.wide2_3118, undefined, t197445, uint32_t(4)); }))) {
return undefined;
}
Value T6_83487 = ({ const Value t197446[] = {K2_83484, i_83485, T03_83486, Value((-4.0))}; call(G.shoreline_3129, undefined, t197446, uint32_t(4)); }); Value y_83488 = ({ const Value t197447 = K2_83484; ({ const Value t197448[] = {Value(1.3), get(T6_83487, NM(493), SITE(124742))}; invoke(t197447, NM(593), SITE(124743), t197448, uint32_t(2)); }); }); Value P15_83489 = ({ const Value t197449[] = {K2_83484, get(T6_83487, NM(477), SITE(124744)), y_83488, get(T6_83487, NM(302), SITE(124745)), get(T6_83487, NM(49), SITE(124746))}; call(G.pen4_2825, undefined, t197449, uint32_t(5)); });
(void)({ const Value t197450 = P15_83489; ({ const Value t197451[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t197452 = T6_83487; ({ const Value t197453[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t197452, NM(559), SITE(124747), t197453, uint32_t(1)); }); })}; invoke(t197450, NM(562), SITE(124748), t197451, uint32_t(2)); }); });
{ double j_83490 = 0.0;
for (; (j_83490 < 34.0); (j_83490 = (j_83490 + 1.0))) {
{
double x_83491 = ((-31.0) + (63.0 * num(({ const Value t197455 = T6_83487; ({ const Value t197456[] = {Value((j_83490 + 100.0))}; invoke(t197455, NM(61), SITE(124749), t197456, uint32_t(1)); }); })))); double b_83492 = (0.9 - (1.4 * num(({ const Value t197457 = T6_83487; ({ const Value t197458[] = {Value((j_83490 + 140.0))}; invoke(t197457, NM(61), SITE(124750), t197458, uint32_t(1)); }); })))); double d_83493 = (less(({ const Value t197459 = T6_83487; ({ const Value t197460[] = {Value((j_83490 + 180.0))}; invoke(t197459, NM(61), SITE(124751), t197460, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_83494 = (less(({ const Value t197462 = T6_83487; ({ const Value t197463[] = {Value((j_83490 + 220.0))}; invoke(t197462, NM(61), SITE(124753), t197463, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t197461 = (num(get(K2_83484, NM(502), SITE(124752))) * 1.4); (t197461 + j_83490); })))) : 0.16); double k_83495 = (less(({ const Value t197464 = T6_83487; ({ const Value t197465[] = {Value((j_83490 + 260.0))}; invoke(t197464, NM(61), SITE(124754), t197465, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t197466 = P15_83489; ({ const Value t197467[] = {listed({f13757((-1.0), 0.0, x_83491, d_83493, k_83495, b_83492), f13757((-0.8), 0.3, x_83491, d_83493, k_83495, b_83492), f13757((-0.1), 0.5, x_83491, d_83493, k_83495, b_83492), f13757(0.3, (0.42 + (up6_83494 * 0.6)), x_83491, d_83493, k_83495, b_83492), f13757(0.42, (0.55 + up6_83494), x_83491, d_83493, k_83495, b_83492), f13757(0.62, (0.56 + up6_83494), x_83491, d_83493, k_83495, b_83492), f13757(0.8, (0.42 + up6_83494), x_83491, d_83493, k_83495, b_83492), f13757(0.62, (0.3 + (up6_83494 * 0.4)), x_83491, d_83493, k_83495, b_83492), f13757(0.7, 0.0, x_83491, d_83493, k_83495, b_83492)}), ({ const Value t197468 = T6_83487; ({ const Value t197469[] = {({ Value t197470 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t197470, Jmod(j_83490, 3.0)); })}; invoke(t197468, NM(559), SITE(124755), t197469, uint32_t(1)); }); }), Value(less(get(T6_83487, NM(302), SITE(124756)), Value(2.4), 1))}; invoke(t197466, NM(562), SITE(124757), t197467, uint32_t(3)); }); });
}
} }
return undefined;
}
// spices 100279
Value w13849(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83805 = c[0]; 
const Value t198395 = S44_83805; needObject(t198395); Value P15_83806 = get(t198395, NM(876), SITE(125322)); Value mat5_83807 = get(t198395, NM(559), SITE(125323));
(void)({ const Value t198396[] = {S44_83805, Value(0.0), Value(3.8), Value(2.1), ({ const Value t198397 = S44_83805; ({ const Value t198398[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198397, NM(1128), SITE(125324), t198398, uint32_t(2)); }); }), made(SHAPE(2071), {(truthy(double(i32(num(get(S44_83805, NM(495), SITE(125325)))) & i32(1.0))) ? G.WHITE13_3135 : ({ 0.0; undefined; }))})}; call(G.tarp_7674, undefined, t198396, uint32_t(6)); });
(void)({ const Value t198399[] = {S44_83805, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_3143, undefined, t198399, uint32_t(4)); });
(void)({ const Value t198400 = S44_83805; ({ const Value t198401[] = {Value(function(w13850, "", 0, {S44_83805, P15_83806, mat5_83807}, 2))}; invoke(t198400, NM(233), SITE(125326), t198401, uint32_t(1)); }); });
(void)({ const Value t198402[] = {S44_83805, Value(0.4)}; call(G.seller_3152, undefined, t198402, uint32_t(2)); });
(void)({ const Value t198403[] = {S44_83805, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_3153, undefined, t198403, uint32_t(2)); });
(void)({ const Value t198404 = S44_83805; ({ const Value t198405[] = {Value(0.2), Value(1.95)}; invoke(t198404, NM(1664), SITE(125327), t198405, uint32_t(2)); }); });
return undefined;
}
// function 103145
Value w14064(const Call& c) { (void)c;   const Value g_85282 = c.fn->held_()[0];   
return call(g_85282, undefined, nullptr, uint32_t(0));
}
// groves2 103335
Value w14091(const Call& c) { Globals& G = *now_; (void)c;     Value X_85390 = c[0]; Value z_85391 = c[1]; Value base11_85392 = c[2]; Value k_85393 = c[3]; Value sd_85394 = c[4]; 
double n3_85395 = ({ double t202528 = (num(({ const Value t202526[] = {sd_85394, k_85393, Value((num(X_85390) / ((num(z_85391) * 0.42) + 200.0)))}; call(G.noise_269, undefined, t202526, uint32_t(3)); })) * 0.65); (t202528 + (num(({ const Value t202527[] = {sd_85394, add(k_85393, Value(40.0)), Value((num(X_85390) / ((num(z_85391) * 0.15) + 60.0)))}; call(G.noise_269, undefined, t202527, uint32_t(3)); })) * 0.35)); }); double off3_85396 = Jmax(0.0, (num(z_85391) - 46.0)); double r4_85397 = (1.06 - Jhypot(num(({ const Value t202529[] = {sd_85394, add(k_85393, Value(100.0)), Value((num(X_85390) / ((num(z_85391) * 0.3) + 420.0)))}; call(G.noise_269, undefined, t202529, uint32_t(3)); })), 0.18));
return Value(({ double t202530 = ((num(base11_85392) - 0.6) + ((Jmin(off3_85396, 1500.0) * 0.045) * (0.3 + n3_85395))); (t202530 + (less(z_85391, Value(2500.0), 0) ? 0.0 : ((((less(z_85391, Value(9000.0), 0) ? 130.0 : 460.0) * r4_85397) * r4_85397) + (60.0 * n3_85395)))); }));
}
// function 104609
Value w14156(const Call& c) { (void)c;     const Value t204282 = listOf(c[0]); Value x_85941 = element(t204282, 0.0); Value b_85942 = element(t204282, 1.0); 
return listed({x_85941, Value(Jmax((-0.2), num(b_85942)))});
}
// date 105053
Value w14196(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t205067[] = {Value(6.0), ({ const Value t205068[] = {Value(function(w14197, "", 1, {}, 2))}; call(G.mid3_3204, undefined, t205068, uint32_t(1)); })}; call(G.set7_3181, undefined, t205067, uint32_t(2)); });
}
// function 106111
Value w14271(const Call& c) { (void)c;     Value __86777 = c[0]; Value e_86778 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_86778) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_86778) * 3.44))), Value(14.6)})});
}
// night4 106499
Value w14319(const Call& c) { (void)c;     Value e_87064 = c[0]; 
return Value(less(get(e_87064, NM(65), SITE(130848)), Value(0.75), 1));
}
// plain6 106505
Value w14325(const Call& c) { (void)c;     Value t207413 = c[0]; if (t207413.undef()) t207413 = Value(object()); const Value t207414 = t207413; needObject(t207414); Value t207415 = get(t207414, NM(433), SITE(130859)); if (t207415.undef()) t207415 = Value(260.0); Value low9_87073 = t207415; Value t207416 = get(t207414, NM(3320), SITE(130860)); if (t207416.undef()) t207416 = Value(1.4); Value bumps_87074 = t207416; Value t207417 = get(t207414, NM(882), SITE(130861)); if (t207417.undef()) t207417 = Value(0.002); Value lift6_87075 = t207417; 
return Value(function(w14326, "", 5, {bumps_87074, lift6_87075, low9_87073}, 2));
}
// dry 107337
Value w14365(const Call& c) { Globals& G = *now_; (void)c;     Value d_87198 = c[0]; 
return Value(((0.24 * num(({ const Value t207532[] = {d_87198}; call(G.green3_3324, undefined, t207532, uint32_t(1)); }))) - 0.14));
}
// function 107936
Value w14402(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87277 = c.fn->held_()[0];  Value __87283 = c[0]; Value e_87284 = c[1]; 
return listed({listed({Value((0.95 + (num(e_87284) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_87284) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t207784[] = {get(S44_87277, NM(495), SITE(131014)), e_87284}; call(G.hash_268, undefined, t207784, uint32_t(2)); })))))})});
}
// species 108890
Value w14495(const Call& c) { (void)c;     Value r4_87581 = c[0]; 
return (less(r4_87581, Value(0.4), 0) ? listed({TX(13315), Value(10.0), Value(20.0)}) : (less(r4_87581, Value(0.6), 0) ? listed({TX(13316), Value(2.4), Value(4.6)}) : (less(r4_87581, Value(0.8), 0) ? listed({TX(34), Value(6.0), Value(11.0)}) : listed({TX(1490), Value(2.4), Value(4.0)}))));
}
// function 109153
Value w14506(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_87601 = c.fn->held_()[0];  Value K2_87602 = c[0]; Value i_87603 = c[1]; Value T6_87604 = c[2]; 
if ((({ Value t208464 = ({ const Value t208458 = get(K2_87602, NM(104), SITE(131374)); ({ const Value t208459[] = {Value((num(get(i_87603, NM(103), SITE(131375))) - 14.0)), get(i_87603, NM(493), SITE(131376))}; invoke(t208458, NM(81), SITE(131377), t208459, uint32_t(2)); }); }); Value t208465 = ({ const Value t208460 = get(K2_87602, NM(104), SITE(131378)); ({ const Value t208461[] = {get(i_87603, NM(103), SITE(131379)), get(i_87603, NM(493), SITE(131380))}; invoke(t208460, NM(81), SITE(131381), t208461, uint32_t(2)); }); }); Jmin(Jmin(num(t208464), num(t208465)), num(({ const Value t208462 = get(K2_87602, NM(104), SITE(131382)); ({ const Value t208463[] = {add(get(i_87603, NM(103), SITE(131383)), Value(14.0)), get(i_87603, NM(493), SITE(131384))}; invoke(t208462, NM(81), SITE(131385), t208463, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t208466 = f3_87601; ({ const Value t208467[] = {get(G.asia_3407, NM(1477), SITE(131386)), K2_87602, i_87603, T6_87604}; invoke(t208466, NM(516), SITE(131387), t208467, uint32_t(4)); }); });
}
return undefined;
}
// planted2 109640
Value w14546(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87750 = c[0]; Value X_87751 = c[1]; Value z_87752 = c[2]; 
return Value(less(({ const Value t208709[] = {get(get(K2_87750, NM(500), SITE(131508)), NM(492), SITE(131509)), Value((1740.0 + (less(z_87752, Value(400.0), 1) ? 3.0 : (less(z_87752, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_87751) / ((num(z_87752) * 0.8) + 150.0)))}; call(G.noise_269, undefined, t208709, uint32_t(3)); }), Value((-0.12)), 1));
}
// condo 109709
Value w14550(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87764 = c[0]; Value i_87765 = c[1]; Value T6_87766 = c[2]; 
const Value t208714 = T6_87766; needObject(t208714); Value r4_87767 = get(t208714, NM(61), SITE(131512)); Value P15_87768 = ({ const Value t208715[] = {K2_87764, i_87765, T6_87766}; call(G.begin_3421, undefined, t208715, uint32_t(3)); }); Value mat5_87769 = ({ const Value t208716[] = {K2_87764}; call(G.near6_3171, undefined, t208716, uint32_t(1)); }); double fl_87770 = (7.0 + double(i32((num(({ const Value t208717[] = {Value(1.0)}; call(r4_87767, undefined, t208717, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H7_87771 = 3.2; double w_87772 = (24.0 + (12.0 * num(({ const Value t208718[] = {Value(2.0)}; call(r4_87767, undefined, t208718, uint32_t(1)); })))); Value wall6_87773 = ({ const Value t208719[] = {({ Value t208721 = G.PASTEL_3414; element(t208721, double(i32((num(({ const Value t208720[] = {Value(3.0)}; call(r4_87767, undefined, t208720, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_87769, undefined, t208719, uint32_t(1)); }); Value band7_87774 = ({ const Value t208722[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_87769, undefined, t208722, uint32_t(1)); }); double top3_87775 = (4.0 + (fl_87770 * H7_87771)); double a2_87776 = ((-w_87772) / 2.0);
(void)({ const Value t208723 = P15_87768; ({ const Value t208724[] = {Value(a2_87776), Value(0.0), Value(w_87772), Value(top3_87775), wall6_87773}; invoke(t208723, NM(476), SITE(131513), t208724, uint32_t(5)); }); });
(void)({ const Value t208725 = P15_87768; ({ const Value t208726[] = {Value((a2_87776 - 1.0)), Value(0.0), Value((w_87772 + 2.0)), Value(3.6), ({ const Value t208727[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_87769, undefined, t208727, uint32_t(1)); })}; invoke(t208725, NM(476), SITE(131514), t208726, uint32_t(5)); }); });
(void)({ const Value t208728 = P15_87768; ({ const Value t208729[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t208730 = K2_87764; ({ const Value t208731[] = {({ const Value t208732 = K2_87764; ({ const Value t208733[] = {({ const Value t208734 = get(K2_87764, NM(207), SITE(131515)); ({ const Value t208735[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t208734, NM(193), SITE(131516), t208735, uint32_t(1)); }); }), G.WARM18_3411, Value((0.75 * num(get(get(K2_87764, NM(207), SITE(131517)), NM(65), SITE(131518)))))}; invoke(t208732, NM(556), SITE(131519), t208733, uint32_t(3)); }); })}; invoke(t208730, NM(555), SITE(131520), t208731, uint32_t(1)); }); })}; invoke(t208728, NM(476), SITE(131521), t208729, uint32_t(5)); }); });
{ double e_87777 = 0.0;
for (; (e_87777 < fl_87770); (e_87777 = (e_87777 + 1.0))) {
{
double y_87778 = (4.0 + (e_87777 * H7_87771));
{ double q2_87779 = 0.0;
for (; (q2_87779 < 4.0); (q2_87779 = (q2_87779 + 1.0))) {
{
double x_87780 = ((a2_87776 + 1.0) + ((q2_87779 * (w_87772 - 2.0)) / 4.0)); double W9_87781 = (((w_87772 - 2.0) / 4.0) - 1.0);
(void)({ const Value t208738 = P15_87768; ({ const Value t208739[] = {Value(x_87780), Value((y_87778 + 0.1)), Value(W9_87781), Value(2.3), ({ const Value t208740[] = {K2_87764, ({ const Value t208741[] = {get(i_87765, NM(492), SITE(131522)), Value(e_87777), Value(q2_87779)}; call(G.hash_268, undefined, t208741, uint32_t(3)); })}; call(G.pane7_3173, undefined, t208740, uint32_t(2)); }), Value(false)}; invoke(t208738, NM(476), SITE(131523), t208739, uint32_t(6)); }); });
}
} }
(void)({ const Value t208742 = P15_87768; ({ const Value t208743[] = {Value((a2_87776 - 0.8)), Value((y_87778 - 0.16)), Value((w_87772 + 1.6)), Value(0.3), band7_87774}; invoke(t208742, NM(476), SITE(131524), t208743, uint32_t(5)); }); });
if (less(get(P15_87768, NM(302), SITE(131525)), Value(3.0), 1)) {
(void)({ const Value t208744 = P15_87768; ({ const Value t208745[] = {listed({listed({listed({Value((a2_87776 - 0.7)), Value((y_87778 + 0.9))}), listed({Value(((a2_87776 + w_87772) + 0.7)), Value((y_87778 + 0.9))})})}), ({ const Value t208746 = K2_87764; ({ const Value t208747[] = {get(K2_87764, NM(49), SITE(131526)), Value(0.5)}; invoke(t208746, NM(555), SITE(131527), t208747, uint32_t(2)); }); }), Value(0.7)}; invoke(t208744, NM(210), SITE(131528), t208745, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t208748 = P15_87768; ({ const Value t208749[] = {Value((a2_87776 + (w_87772 * 0.3))), Value(top3_87775), Value((w_87772 * 0.4)), Value(3.4), wall6_87773}; invoke(t208748, NM(476), SITE(131529), t208749, uint32_t(5)); }); });
(void)({ const Value t208750 = P15_87768; ({ const Value t208751[] = {Value((a2_87776 - 0.5)), Value((top3_87775 - 0.1)), Value((w_87772 + 1.0)), Value(0.7), band7_87774}; invoke(t208750, NM(476), SITE(131530), t208751, uint32_t(5)); }); });
if (less(({ const Value t208752[] = {Value(4.0)}; call(r4_87767, undefined, t208752, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t208753[] = {K2_87764, P15_87768, ({ Value t208754 = listed({TX(13336), TX(13337), TX(13338), TX(13339)}); element(t208754, Jmod(num(get(i_87765, NM(492), SITE(131531))), 4.0)); }), Value(0.0), Value((top3_87775 + 1.0)), Value(1.5), ({ const Value t208755 = K2_87764; ({ const Value t208756[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t208758 = G.NEON3_3169; element(t208758, ({ Value t208757 = G.TUBES_3416; element(t208757, Jmod(num(get(i_87765, NM(492), SITE(131532))), 7.0)); })); }), get(get(K2_87764, NM(207), SITE(131533)), NM(65), SITE(131534))}; invoke(t208755, NM(556), SITE(131535), t208756, uint32_t(3)); }); })}; call(G.neonText2_3177, undefined, t208753, uint32_t(7)); });
}
(void)({ const Value t208759[] = {K2_87764, P15_87768, listed({listed({Value(a2_87776), Value((top3_87775 + 0.6))}), listed({Value((a2_87776 + w_87772)), Value((top3_87775 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_3234, undefined, t208759, uint32_t(4)); });
for (Walk t208760(listed({listed({Value((a2_87776 - 5.0)), Value(9.0)}), listed({Value((a2_87776 - 2.4)), Value(7.4)}), listed({Value(((a2_87776 + w_87772) + 3.0)), Value(8.6)})})); t208760.next();) { const Value t208761 = listOf(t208760.now()); Value x_87782 = element(t208761, 0.0); Value h4_87783 = element(t208761, 1.0);
(void)({ double t208763 = double(i32(num(add(get(i_87765, NM(492), SITE(131536)), x_87782))) | i32(0.0)); f3284(K2_87764, P15_87768, x_87782, h4_87783, Value(t208763), ({ const Value t208762[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_87769, undefined, t208762, uint32_t(1)); }), undefined); });
}
return undefined;
}
// newstower 112303
Value w14741(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89146 = c[0]; Value i_89147 = c[1]; Value T6_89148 = c[2]; 
Value P15_89149 = ({ const Value t212837[] = {K2_89146, i_89147, T6_89148}; call(G.PT3_3485, undefined, t212837, uint32_t(3)); }); Value mat5_89150 = ({ const Value t212838[] = {K2_89146}; call(G.near6_3171, undefined, t212838, uint32_t(1)); }); Value wall6_89151 = ({ const Value t212839[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_89150, undefined, t212839, uint32_t(1)); }); Value rim4_89152 = ({ const Value t212840[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_89150, undefined, t212840, uint32_t(1)); }); Value dk_89153 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t212841[] = {K2_89146, P15_89149, i_89147, Value((-40.0)), Value(40.0), mat5_89150}; call(G.quay2_3490, undefined, t212841, uint32_t(6)); });
(void)({ const Value t212842 = P15_89149; ({ const Value t212843[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall6_89151}; invoke(t212842, NM(476), SITE(134040), t212843, uint32_t(5)); }); });
(void)({ const Value t212844 = P15_89149; ({ const Value t212845[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_89152}; invoke(t212844, NM(476), SITE(134041), t212845, uint32_t(5)); }); });
(void)({ const Value t212846[] = {K2_89146, P15_89149, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_89153, Value(double(i32(num(get(i_89147, NM(492), SITE(134042)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_3493, undefined, t212846, uint32_t(12)); });
{ double e_89154 = 0.0;
for (; (e_89154 < 7.0); (e_89154 = (e_89154 + 1.0))) {
{
double x_89155 = ((-21.0) + (e_89154 * 7.0));
(void)({ const Value t212848 = P15_89149; ({ const Value t212849[] = {listed({listed({Value((x_89155 - 1.5)), Value(0.1)}), listed({Value((x_89155 - 1.5)), Value(3.0)}), listed({Value((x_89155 - 1.4)), Value(4.4), Value(x_89155), Value(4.5)}), listed({Value((x_89155 + 1.4)), Value(4.4), Value((x_89155 + 1.5)), Value(3.0)}), listed({Value((x_89155 + 1.5)), Value(0.1)})}), ({ const Value t212850 = K2_89146; ({ const Value t212851[] = {({ const Value t212852 = K2_89146; ({ const Value t212853[] = {({ const Value t212854 = get(K2_89146, NM(207), SITE(134043)); ({ const Value t212855[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t212854, NM(193), SITE(134044), t212855, uint32_t(1)); }); }), G.WARM19_3477, Value((0.7 * num(get(get(K2_89146, NM(207), SITE(134045)), NM(65), SITE(134046)))))}; invoke(t212852, NM(556), SITE(134047), t212853, uint32_t(3)); }); })}; invoke(t212850, NM(555), SITE(134048), t212851, uint32_t(1)); }); })}; invoke(t212848, NM(747), SITE(134049), t212849, uint32_t(2)); }); });
}
} }
(void)({ const Value t212856 = P15_89149; ({ const Value t212857[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall6_89151}; invoke(t212856, NM(476), SITE(134050), t212857, uint32_t(5)); }); });
(void)({ const Value t212858[] = {K2_89146, P15_89149, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_89153, Value(double(i32(num(add(get(i_89147, NM(492), SITE(134051)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_3493, undefined, t212858, uint32_t(12)); });
(void)({ const Value t212859 = P15_89149; ({ const Value t212860[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_89152}; invoke(t212859, NM(476), SITE(134052), t212860, uint32_t(5)); }); });
(void)({ const Value t212861 = P15_89149; ({ const Value t212862[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall6_89151}; invoke(t212861, NM(476), SITE(134053), t212862, uint32_t(5)); }); });
for (Walk t212863(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t212863.next();) { Value x_89156 = t212863.now();
(void)({ const Value t212864 = P15_89149; ({ const Value t212865[] = {listed({listed({Value((num(x_89156) - 1.2)), Value(53.0)}), listed({Value((num(x_89156) - 1.2)), Value(57.6)}), listed({Value((num(x_89156) - 1.0)), Value(59.4), x_89156, Value(59.5)}), listed({add(x_89156, Value(1.0)), Value(59.4), add(x_89156, Value(1.2)), Value(57.6)}), listed({add(x_89156, Value(1.2)), Value(53.0)})}), ({ const Value t212866[] = {K2_89146, Value((0.2 + (num(x_89156) * 0.05)))}; call(G.pane7_3173, undefined, t212866, uint32_t(2)); })}; invoke(t212864, NM(747), SITE(134054), t212865, uint32_t(2)); }); });
}
(void)({ const Value t212867 = P15_89149; ({ const Value t212868[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_89152}; invoke(t212867, NM(476), SITE(134055), t212868, uint32_t(5)); }); });
(void)({ const Value t212869 = P15_89149; ({ const Value t212870[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall6_89151}; invoke(t212869, NM(476), SITE(134056), t212870, uint32_t(5)); }); });
(void)({ const Value t212871 = P15_89149; ({ const Value t212872[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall6_89151}; invoke(t212871, NM(476), SITE(134057), t212872, uint32_t(5)); }); });
(void)({ const Value t212873 = P15_89149; ({ const Value t212874[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t212875[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_89150, undefined, t212875, uint32_t(1)); })}; invoke(t212873, NM(747), SITE(134058), t212874, uint32_t(2)); }); });
(void)({ const Value t212876 = P15_89149; ({ const Value t212877[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t212878[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_89150, undefined, t212878, uint32_t(1)); }), Value(1.2)}; invoke(t212876, NM(210), SITE(134059), t212877, uint32_t(3)); }); });
for (Walk t212879(listed({Value((-10.6)), Value(10.6)})); t212879.next();) { Value x_89157 = t212879.now();
(void)({ const Value t212880 = P15_89149; ({ const Value t212881[] = {listed({listed({Value((num(x_89157) - 0.8)), Value(51.8)}), listed({Value((num(x_89157) - 0.5)), Value(55.0)}), listed({x_89157, Value(56.6)}), listed({add(x_89157, Value(0.5)), Value(55.0)}), listed({add(x_89157, Value(0.8)), Value(51.8)})}), rim4_89152}; invoke(t212880, NM(562), SITE(134060), t212881, uint32_t(2)); }); });
}
(void)({ const Value t212882 = P15_89149; ({ const Value t212883[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t212884[] = {K2_89146, Value(0.08)}; call(G.dark3_3486, undefined, t212884, uint32_t(2)); }), Value(false)}; invoke(t212882, NM(562), SITE(134061), t212883, uint32_t(3)); }); });
if (less(get(get(K2_89146, NM(207), SITE(134062)), NM(65), SITE(134063)), Value(0.01), 1)) {
{
(void)({ const Value t212885[] = {K2_89146, ({ const Value t212886 = P15_89149; ({ const Value t212887[] = {Value(0.0)}; invoke(t212886, NM(477), SITE(134064), t212887, uint32_t(1)); }); }), ({ const Value t212888 = P15_89149; ({ const Value t212889[] = {Value(56.0)}; invoke(t212888, NM(560), SITE(134065), t212889, uint32_t(1)); }); }), Value((16.0 * num(get(P15_89149, NM(302), SITE(134066))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K2_89146, NM(207), SITE(134067)), NM(65), SITE(134068)))))}; call(G.glow3_3175, undefined, t212885, uint32_t(6)); });
(void)({ const Value t212890[] = {K2_89146, ({ const Value t212891 = P15_89149; ({ const Value t212892[] = {Value(0.0)}; invoke(t212891, NM(477), SITE(134069), t212892, uint32_t(1)); }); }), ({ const Value t212893 = P15_89149; ({ const Value t212894[] = {Value(30.0)}; invoke(t212893, NM(560), SITE(134070), t212894, uint32_t(1)); }); }), Value((24.0 * num(get(P15_89149, NM(302), SITE(134071))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K2_89146, NM(207), SITE(134072)), NM(65), SITE(134073)))))}; call(G.glow3_3175, undefined, t212890, uint32_t(6)); });
}
}
for (Walk t212895(listed({Value((-34.0)), Value(34.0)})); t212895.next();) { Value x_89158 = t212895.now();
(void)({ double t212897 = double(i32(num(add(get(i_89147, NM(492), SITE(134074)), x_89158))) & i32(1023.0)); f3284(K2_89146, P15_89149, x_89158, Value(15.0), Value(t212897), ({ const Value t212896[] = {G.LEAF2_3480}; call(mat5_89150, undefined, t212896, uint32_t(1)); }), TX(2240)); });
}
return undefined;
}
// function 114669
Value w14963(const Call& c) { Globals& G = *now_; (void)c;     Value e_90340 = c[0]; 
return ({ const Value t216440 = ({ const Value t216439[] = {e_90340}; call(G.day15_3559, undefined, t216439, uint32_t(1)); }); !truthy(t216440) ? t216440 : Value(less(get(get(e_90340, NM(501), SITE(136014)), NM(489), SITE(136015)), Value(0.3), 0)); });
}
// hall 115787
Value w15068(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90771 = c[0]; Value w_90772 = c[1]; Value h4_90773 = c[2]; Value sd_90774 = c[3]; 
double n3_90775 = 4.0; double W9_90776 = (num(w_90772) / n3_90775);
(void)({ const Value t217159 = B14_90771; ({ const Value t217160[] = {Value(((-num(w_90772)) / 2.0)), Value(0.0), w_90772, Value((num(h4_90773) * 0.72)), ({ Value t217161 = G.STONE3_3631; element(t217161, Jmod(num(add(sd_90774, Value(3.0))), 5.0)); })}; invoke(t217159, NM(476), SITE(136473), t217160, uint32_t(5)); }); });
{ double i_90777 = 0.0;
for (; (i_90777 < n3_90775); (i_90777 = (i_90777 + 1.0))) {
{
double x_90778 = ({ double t217163 = ((-num(w_90772)) / 2.0); (t217163 + (i_90777 * W9_90776)); });
(void)({ const Value t217164 = B14_90771; ({ const Value t217165[] = {listed({listed({Value(x_90778), Value((num(h4_90773) * 0.72))}), listed({Value((x_90778 + (W9_90776 * 0.2))), h4_90773}), listed({Value((x_90778 + W9_90776)), Value((num(h4_90773) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t217164, NM(562), SITE(136474), t217165, uint32_t(2)); }); });
(void)({ const Value t217166 = B14_90771; ({ const Value t217167[] = {listed({listed({Value((x_90778 + 0.4)), Value((num(h4_90773) * 0.74))}), listed({Value((x_90778 + (W9_90776 * 0.2))), Value((num(h4_90773) * 0.97))}), listed({Value((x_90778 + (W9_90776 * 0.26))), Value((num(h4_90773) * 0.92))}), listed({Value((x_90778 + (W9_90776 * 0.1))), Value((num(h4_90773) * 0.74))})}), ({ const Value t217168 = B14_90771; ({ const Value t217169[] = {G.WARM21_3624, Value(0.9), Value(0.3)}; invoke(t217168, NM(220), SITE(136475), t217169, uint32_t(3)); }); }), Value(0.0)}; invoke(t217166, NM(562), SITE(136476), t217167, uint32_t(3)); }); });
}
} }
(void)({ const Value t217170 = B14_90771; ({ const Value t217171[] = {Value((((-num(w_90772)) / 2.0) + 1.0)), Value(((num(w_90772) / 2.0) - 1.0)), Value((num(h4_90773) * 0.4)), Value((num(h4_90773) * 0.66)), Value(4.0), Value((num(h4_90773) * 0.13)), Value(0.8), Value(0.6), sd_90774, Value(0.86)}; invoke(t217170, NM(1730), SITE(136477), t217171, uint32_t(10)); }); });
{ double i_90779 = 0.0;
for (; (i_90779 < 3.0); (i_90779 = (i_90779 + 1.0))) {
{
double x_90780 = ({ double t217173 = ((-num(w_90772)) * 0.36); (t217173 + ((i_90779 * num(w_90772)) * 0.3)); });
(void)({ const Value t217174 = B14_90771; ({ const Value t217175[] = {Value(x_90780), Value(0.0), Value((num(w_90772) * 0.16)), Value((num(h4_90773) * 0.3)), ({ const Value t217176 = B14_90771; ({ const Value t217177[] = {G.AMBER_3628, Value(0.8), Value(0.25)}; invoke(t217176, NM(220), SITE(136478), t217177, uint32_t(3)); }); }), Value(0.5)}; invoke(t217174, NM(476), SITE(136479), t217175, uint32_t(6)); }); });
}
} }
(void)({ const Value t217178 = B14_90771; ({ const Value t217179[] = {add(TX(13567), Value((1.0 + Jmod(num(sd_90774), 9.0)))), Value((num(w_90772) * 0.22)), Value((num(h4_90773) * 0.52)), Value((num(h4_90773) * 0.12)), G.WARM21_3624}; invoke(t217178, NM(39), SITE(136480), t217179, uint32_t(5)); }); });
return undefined;
}
// goal 116191
Value w15114(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91050 = c[0]; Value w_91051 = c[1]; 
(void)({ const Value t217764 = B14_91050; ({ const Value t217765[] = {listed({listed({Value(((-num(w_91051)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_91051)) / 2.0)), Value(2.44)}), listed({Value((num(w_91051) / 2.0)), Value(2.44)}), listed({Value((num(w_91051) / 2.0)), Value(0.0)})}), G.WHITE19_3644, Value(0.12)}; invoke(t217764, NM(49), SITE(136705), t217765, uint32_t(3)); }); });
{ double x_91052 = ((-num(w_91051)) / 2.0);
for (; ({ double t217767 = x_91052; (t217767 <= (num(w_91051) / 2.0)); }); (void)(x_91052 = (x_91052 + 0.3))) {
(void)({ const Value t217768 = B14_91050; ({ const Value t217769[] = {listed({listed({Value(x_91052), Value(0.0)}), listed({Value(x_91052), Value(2.44)})}), G.WHITE19_3644, Value(0.02), Value(0.5)}; invoke(t217768, NM(49), SITE(136706), t217769, uint32_t(4)); }); });
} }
{ double y_91053 = 0.3;
for (; (y_91053 < 2.4); (void)(y_91053 = (y_91053 + 0.3))) {
(void)({ const Value t217771 = B14_91050; ({ const Value t217772[] = {listed({listed({Value(((-num(w_91051)) / 2.0)), Value(y_91053)}), listed({Value((num(w_91051) / 2.0)), Value(y_91053)})}), G.WHITE19_3644, Value(0.02), Value(0.5)}; invoke(t217771, NM(49), SITE(136707), t217772, uint32_t(4)); }); });
} }
return undefined;
}
// boat 116249
Value w15123(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91077 = c[0]; Value w_91078 = c[1]; Value h4_91079 = c[2]; Value sd_91080 = c[3]; 
Value q2_91081 = ({ Value t217852 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t217852, double(i32(num(sd_91080)) & i32(3.0))); });
(void)({ const Value t217853 = B14_91077; ({ const Value t217854[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_91081}; invoke(t217853, NM(562), SITE(136741), t217854, uint32_t(2)); }); });
(void)({ const Value t217855 = B14_91077; ({ const Value t217856[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE19_3644, Value(0.12)}; invoke(t217855, NM(49), SITE(136742), t217856, uint32_t(3)); }); });
(void)({ const Value t217857 = B14_91077; ({ const Value t217858[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST2_3664, Value(0.11)}; invoke(t217857, NM(49), SITE(136743), t217858, uint32_t(3)); }); });
(void)({ const Value t217859 = B14_91077; ({ const Value t217860[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t217859, NM(562), SITE(136744), t217860, uint32_t(3)); }); });
return undefined;
}
// function 116262
Value w15125(const Call& c) { (void)c;     Value v_91088 = c[0]; 
return Value((num(v_91088) * 0.7));
}
// remember 116740
Value w15180(const Call& c) { Globals& G = *now_; (void)c;     Value w_91308 = c[0]; Value k_91309 = c[1]; Value make6_91310 = c[2]; 
Value m3_91311 = ({ const Value t218390 = G.places_3686; ({ const Value t218391[] = {w_91308}; invoke(t218390, NM(75), SITE(137116), t218391, uint32_t(1)); }); });
if (!truthy(m3_91311)) {
(void)({ const Value t218392 = G.places_3686; ({ const Value t218393[] = {w_91308, (m3_91311 = construct(global(NM(679), SITE(137117)), nullptr, uint32_t(0)))}; invoke(t218392, NM(76), SITE(137118), t218393, uint32_t(2)); }); });
}
Value q2_91312 = ({ const Value t218394 = m3_91311; ({ const Value t218395[] = {k_91309}; invoke(t218394, NM(75), SITE(137119), t218395, uint32_t(1)); }); });
if (!truthy(q2_91312)) {
{
if (less(get(m3_91311, NM(111), SITE(137120)), Value(24.0), 1)) {
(void)({ const Value t218396 = m3_91311; ({ const Value t218397[] = {get(({ const Value t218399 = ({ const Value t218398 = m3_91311; invoke(t218398, NM(112), SITE(137121), nullptr, uint32_t(0)); }); invoke(t218399, NM(113), SITE(137122), nullptr, uint32_t(0)); }), NM(114), SITE(137123))}; invoke(t218396, NM(115), SITE(137124), t218397, uint32_t(1)); }); });
}
(void)({ const Value t218400 = m3_91311; ({ const Value t218401[] = {k_91309, (q2_91312 = call(make6_91310, undefined, nullptr, uint32_t(0)))}; invoke(t218400, NM(76), SITE(137125), t218401, uint32_t(2)); }); });
}
}
return q2_91312;
}
// PLAY2 117180
Value w15208(const Call& c) { (void)c;     Value B14_91370 = c[0]; 
(void)({ const Value t218496 = B14_91370; ({ const Value t218497[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t218496, NM(49), SITE(137202), t218497, uint32_t(3)); }); });
(void)({ const Value t218498 = B14_91370; ({ const Value t218499[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t218498, NM(49), SITE(137203), t218499, uint32_t(4)); }); });
(void)({ const Value t218500 = B14_91370; ({ const Value t218501[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t218500, NM(49), SITE(137204), t218501, uint32_t(4)); }); });
(void)({ const Value t218502 = B14_91370; ({ const Value t218503[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t218502, NM(476), SITE(137205), t218503, uint32_t(5)); }); });
(void)({ const Value t218504 = B14_91370; ({ const Value t218505[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t218504, NM(49), SITE(137206), t218505, uint32_t(3)); }); });
return undefined;
}
// rock 120102
Value w15341(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91959 = c[0]; Value i_91960 = c[1]; Value B14_91961 = c[2]; Value T6_91962 = c[3]; Value P15_91963 = c[4]; Value mat5_91964 = c[5]; 
(void)(K2_91959 = ({ Obj* t220028 = object(2); copyInto(t220028, K2_91959); t220028->put(NM(207), ({ const Value t220029[] = {get(K2_91959, NM(207), SITE(138101)), Value(0.8)}; call(G.bright2_3802, undefined, t220029, uint32_t(2)); })); Value{t220028}; }));
const Value t220030 = K2_91959; needObject(t220030); Value L5_91965 = get(t220030, NM(207), SITE(138102)); Value c2_91966 = get(t220030, NM(186), SITE(138103)); Value sd_91967 = ({ const Value t220031 = get(i_91960, NM(492), SITE(138104)); truthy(t220031) ? t220031 : Value(1.0); }); Value ROCK4_91968 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_91969 = (-13.0);
for (; (e_91969 <= 13.0); (e_91969 = (e_91969 + 1.0))) {
{
double x_91970 = ({ double t220034 = (e_91969 * 1.45); (t220034 + (0.3 * num(({ const Value t220033[] = {sd_91967, Value(e_91969), Value(1.0)}; call(G.hash_268, undefined, t220033, uint32_t(3)); })))); }); double w_91971 = 1.5; double h4_91972 = ({ double t220036 = (6.4 + (2.4 * num(({ const Value t220035[] = {sd_91967, Value(e_91969)}; call(G.hash_268, undefined, t220035, uint32_t(2)); })))); (t220036 + (2.2 * (1.0 - (std::fabs(e_91969) / 14.0)))); }); double v_91973 = (0.82 + (0.3 * num(({ const Value t220037[] = {sd_91967, Value(e_91969), Value(2.0)}; call(G.hash_268, undefined, t220037, uint32_t(3)); }))));
(void)({ const Value t220038 = P15_91963; ({ const Value t220039[] = {listed({listed({Value((x_91970 - (w_91971 / 2.0))), Value(0.0)}), listed({Value((x_91970 - (w_91971 / 2.0))), Value((h4_91972 - 0.3))}), listed({Value((x_91970 - 0.2)), Value(h4_91972)}), listed({Value((x_91970 + (w_91971 / 2.0))), Value((h4_91972 - 0.24))}), listed({Value((x_91970 + (w_91971 / 2.0))), Value(0.0)})}), ({ const Value t220040[] = {({ const Value t220041 = ROCK4_91968; ({ const Value t220042[] = {Value(function(w15342, "", 1, {Value(v_91973)}, 2))}; invoke(t220041, NM(16), SITE(138105), t220042, uint32_t(1)); }); })}; call(mat5_91964, undefined, t220040, uint32_t(1)); })}; invoke(t220038, NM(562), SITE(138106), t220039, uint32_t(2)); }); });
(void)({ const Value t220043 = P15_91963; ({ const Value t220044[] = {listed({listed({listed({Value((x_91970 + 0.22)), Value(0.0)}), listed({Value((x_91970 + 0.22)), Value((h4_91972 - 0.1))})})}), null, Value(0.4)}; invoke(t220043, NM(210), SITE(138107), t220044, uint32_t(3)); }); });
}
} }
(void)({ const Value t220045[] = {K2_91959, P15_91963, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_91967, mat5_91964, Value(40.0)}; call(G.leaves2_3808, undefined, t220045, uint32_t(9)); });
for (Walk t220046(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t220046.next();) { Value x_91975 = t220046.now();
(void)({ const Value t220047[] = {K2_91959, P15_91963, x_91975, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t220048[] = {sd_91967, Value(double(i32(num(x_91975)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t220048, uint32_t(3)); }))))), add(add(sd_91967, Value(double(i32(num(x_91975)) | i32(0.0)))), Value(40.0)), mat5_91964}; call(G.vine_3809, undefined, t220047, uint32_t(7)); });
}
(void)({ const Value t220049 = P15_91963; ({ const Value t220050[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t220051[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_91964, undefined, t220051, uint32_t(1)); })}; invoke(t220049, NM(476), SITE(138108), t220050, uint32_t(5)); }); });
(void)({ const Value t220052 = P15_91963; ({ const Value t220053[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t220054[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_91964, undefined, t220054, uint32_t(1)); })}; invoke(t220052, NM(476), SITE(138109), t220053, uint32_t(5)); }); });
(void)({ const Value t220055 = T6_91962; ({ const Value t220056[] = {B14_91961}; invoke(t220055, NM(673), SITE(138110), t220056, uint32_t(1)); }); });
(void)({ const Value t220057 = P15_91963; ({ const Value t220058[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t220059[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_91964, undefined, t220059, uint32_t(1)); })}; invoke(t220057, NM(476), SITE(138111), t220058, uint32_t(5)); }); });
(void)({ const Value t220064 = ({ const Value t220060 = K2_91959; ({ const Value t220061[] = {({ const Value t220062 = get(T6_91962, NM(1079), SITE(138112)); ({ const Value t220063[] = {Value(function(w15343, "", 1, {}, 2))}; invoke(t220062, NM(16), SITE(138113), t220063, uint32_t(1)); }); }), Value(0.85)}; invoke(t220060, NM(555), SITE(138114), t220061, uint32_t(2)); }); }); set(c2_91966, NM(27), t220064, SITE(138115)); t220064; });
(void)({ const Value t220065 = c2_91966; ({ const Value t220066[] = {({ const Value t220067 = P15_91963; ({ const Value t220068[] = {Value((-9.4))}; invoke(t220067, NM(477), SITE(138116), t220068, uint32_t(1)); }); }), ({ const Value t220069 = P15_91963; ({ const Value t220070[] = {Value(3.4)}; invoke(t220069, NM(560), SITE(138117), t220070, uint32_t(1)); }); }), Value((19.2 * num(get(P15_91963, NM(302), SITE(138118))))), Value(Jmax(1.2, (0.07 * num(get(P15_91963, NM(302), SITE(138119))))))}; invoke(t220065, NM(46), SITE(138120), t220066, uint32_t(4)); }); });
(void)({ const Value t220071[] = {K2_91959, ({ const Value t220072 = P15_91963; ({ const Value t220073[] = {Value(0.0)}; invoke(t220072, NM(477), SITE(138121), t220073, uint32_t(1)); }); }), ({ const Value t220074 = P15_91963; ({ const Value t220075[] = {Value(3.3)}; invoke(t220074, NM(560), SITE(138122), t220075, uint32_t(1)); }); }), Value((7.0 * num(get(P15_91963, NM(302), SITE(138123))))), get(T6_91962, NM(1079), SITE(138124)), Value(0.12)}; call(G.glow3_3175, undefined, t220071, uint32_t(6)); });
(void)({ const Value t220076[] = {K2_91959, P15_91963, ({ const Value t220077[] = {i_91960, get(G.NAMES8_3805, NM(619), SITE(138125))}; call(G.pickOf2_3804, undefined, t220077, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t220078[] = {i_91960, listed({G.AMBER2_3797, G.ROSE2_3799, G.CYAN_3796}), Value(2.0)}; call(G.pickOf2_3804, undefined, t220078, uint32_t(3)); }), Value(1.0)}; call(G.neonText2_3177, undefined, t220076, uint32_t(8)); });
(void)({ const Value t220079[] = {K2_91959, P15_91963, TX(13651), Value(6.0), Value(3.8), Value(0.5), G.MINT_3798}; call(G.neonText2_3177, undefined, t220079, uint32_t(7)); });
(void)({ const Value t220080 = P15_91963; ({ const Value t220081[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t220082[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_91964, undefined, t220082, uint32_t(1)); }), Value((0.16 * num(get(P15_91963, NM(302), SITE(138126)))))}; invoke(t220080, NM(210), SITE(138127), t220081, uint32_t(3)); }); });
(void)({ const Value t220083 = P15_91963; ({ const Value t220084[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t220085[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_91964, undefined, t220085, uint32_t(1)); }), Value((0.1 * num(get(P15_91963, NM(302), SITE(138128)))))}; invoke(t220083, NM(210), SITE(138129), t220084, uint32_t(3)); }); });
{
double x_91977 = (-13.2);
{ double e_91978 = 0.0;
for (; (e_91978 < 3.0); (e_91978 = (e_91978 + 1.0))) {
{
Value u_91979 = ({ Value t220087 = get(K2_91959, NM(502), SITE(138130)); f417(t220087, 0.55, e_91978, Value(3.0), undefined); });
(void)({ const Value t220090 = ({ const Value t220088 = K2_91959; ({ const Value t220089[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_91979))))}; invoke(t220088, NM(555), SITE(138131), t220089, uint32_t(2)); }); }); set(c2_91966, NM(27), t220090, SITE(138132)); t220090; });
(void)({ const Value t220091 = c2_91966; ({ const Value t220092[] = {({ const Value t220093 = P15_91963; ({ const Value t220094[] = {Value(((x_91977 - 0.1) + (e_91978 * 0.1)))}; invoke(t220093, NM(477), SITE(138133), t220094, uint32_t(1)); }); }), ({ const Value t220095 = P15_91963; ({ const Value t220096[] = {Value((4.0 - (3.4 * num(u_91979))))}; invoke(t220095, NM(560), SITE(138134), t220096, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P15_91963, NM(302), SITE(138135)))))), Value((0.7 * num(get(P15_91963, NM(302), SITE(138136)))))}; invoke(t220091, NM(46), SITE(138137), t220092, uint32_t(4)); }); });
}
} }
(void)({ const Value t220099 = ({ const Value t220097 = K2_91959; ({ const Value t220098[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t220097, NM(555), SITE(138138), t220098, uint32_t(2)); }); }); set(c2_91966, NM(27), t220099, SITE(138139)); t220099; });
(void)({ const Value t220100 = c2_91966; ({ const Value t220101[] = {({ const Value t220102 = P15_91963; ({ const Value t220103[] = {Value((x_91977 - 0.22))}; invoke(t220102, NM(477), SITE(138140), t220103, uint32_t(1)); }); }), ({ const Value t220104 = P15_91963; ({ const Value t220105[] = {Value(4.1)}; invoke(t220104, NM(560), SITE(138141), t220105, uint32_t(1)); }); }), Value((0.44 * num(get(P15_91963, NM(302), SITE(138142))))), Value((3.5 * num(get(P15_91963, NM(302), SITE(138143)))))}; invoke(t220100, NM(46), SITE(138144), t220101, uint32_t(4)); }); });
(void)({ const Value t220106 = P15_91963; ({ const Value t220107[] = {Value((x_91977 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t220108[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_91964, undefined, t220108, uint32_t(1)); })}; invoke(t220106, NM(476), SITE(138145), t220107, uint32_t(5)); }); });
(void)({ const Value t220109 = P15_91963; ({ const Value t220110[] = {Value((x_91977 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t220111 = K2_91959; ({ const Value t220112[] = {({ const Value t220113 = K2_91959; ({ const Value t220114[] = {({ const Value t220115 = T6_91962; ({ const Value t220116[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t220115, NM(876), SITE(138146), t220116, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L5_91965, NM(65), SITE(138147)))))}; invoke(t220113, NM(556), SITE(138148), t220114, uint32_t(3)); }); })}; invoke(t220111, NM(555), SITE(138149), t220112, uint32_t(1)); }); }), Value(false)}; invoke(t220109, NM(476), SITE(138150), t220110, uint32_t(6)); }); });
(void)({ const Value t220117[] = {K2_91959, P15_91963, Value((x_91977 - 2.4)), Value((x_91977 - 1.3)), Value(0.1), Value(0.6), sd_91967, mat5_91964, Value(5.0)}; call(G.leaves2_3808, undefined, t220117, uint32_t(9)); });
(void)({ const Value t220118[] = {K2_91959, P15_91963, Value((x_91977 + 1.4)), Value((x_91977 + 2.2)), Value(0.1), Value(0.5), add(sd_91967, Value(1.0)), mat5_91964, Value(4.0)}; call(G.leaves2_3808, undefined, t220118, uint32_t(9)); });
}
(void)({ const Value t220119 = P15_91963; ({ const Value t220120[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t220121[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_91964, undefined, t220121, uint32_t(1)); })}; invoke(t220119, NM(476), SITE(138151), t220120, uint32_t(5)); }); });
{ double e_91980 = 1.0;
for (; (e_91980 < 7.0); (e_91980 = (e_91980 + 1.0))) {
(void)({ const Value t220123 = P15_91963; ({ const Value t220124[] = {listed({listed({listed({Value(11.4), Value((e_91980 * 0.56))}), listed({Value(14.8), Value((e_91980 * 0.56))})})}), null, Value(0.6)}; invoke(t220123, NM(210), SITE(138152), t220124, uint32_t(3)); }); });
} }
(void)({ const Value t220125 = P15_91963; ({ const Value t220126[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t220127[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_91964, undefined, t220127, uint32_t(1)); })}; invoke(t220125, NM(476), SITE(138153), t220126, uint32_t(5)); }); });
(void)({ const Value t220128 = P15_91963; ({ const Value t220129[] = {TX(13652), Value(13.1), Value(4.5), Value(0.5), ({ const Value t220130 = K2_91959; ({ const Value t220131[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t220130, NM(555), SITE(138154), t220131, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t220128, NM(39), SITE(138155), t220129, uint32_t(7)); }); });
(void)({ const Value t220132[] = {K2_91959, P15_91963, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM22_3794, Value(1.0), Value(1.8)}; call(G.lampRow_3234, undefined, t220132, uint32_t(6)); });
return undefined;
}
// sakura 121751
Value w15463(const Call& c) { Globals& G = *now_; (void)c;     Value d_92640 = c[0]; 
return ({ const Value t221726[] = {d_92640, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_3896, undefined, t221726, uint32_t(5)); });
}
// ginkgo 121759
Value w15471(const Call& c) { Globals& G = *now_; (void)c;     Value d_92648 = c[0]; 
return ({ const Value t221734[] = {d_92648, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_3896, undefined, t221734, uint32_t(5)); });
}
// function 122031
Value w15518(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_92918 = c.fn->held_()[0]; const Value wide4_92916 = c.fn->held_()[1]; const Value low9_92917 = c.fn->held_()[2];  Value s2_92919 = c[0]; 
Value m3_92920 = Value(array());

(void)f15519(0.0, 0.0, (0.06 * (num(({ const Value t222216[] = {s2_92919, Value(1.0)}; call(G.hash_268, undefined, t222216, uint32_t(2)); })) - 0.5)), low9_92917, 0.026, 4.0, m3_92920, rise_92918, wide4_92916, s2_92919);
Value g_92922 = ({ const Value t222217[] = {m3_92920}; call(G.many3_3183, undefined, t222217, uint32_t(1)); });
(void)({ const double t222218 = 0.0; set(g_92922, NM(56), Value(t222218), SITE(139335)); t222218; });
return g_92922;
}
// r4 122752
Value f15566(double e_93195, double k_93196, double n3_93197) { Globals& G = *now_; 
return ({ const Value t222704[] = {Value((777.0 + n3_93197)), Value(e_93195), Value(k_93196)}; call(G.hash_268, undefined, t222704, uint32_t(3)); });
}
// trees 124183
Value w15622(const Call& c) { (void)c;     Value K2_93447 = c[0]; Value P15_93448 = c[1]; Value l_93449 = c[2]; Value seed2_93450 = c[3]; 
return ({ const Value t223042 = l_93449; ({ const Value t223043[] = {Value(function(w15623, "", 2, {K2_93447, P15_93448, seed2_93450}, 2))}; invoke(t223042, NM(21), SITE(139708), t223043, uint32_t(1)); }); });
}
// function 125040
Value w15645(const Call& c) { (void)c;     Value a2_93645 = c[0]; 
return listed({listed({a2_93645, Value(2.0)}), listed({a2_93645, Value(17.0)})});
}
// function 125077
Value w15651(const Call& c) { (void)c;     Value __93674 = c[0]; Value e_93675 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_93675) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_93675) * 14.6))), Value(0.0)})});
}
// rim3 125755
Value w15711(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94158 = c[0]; Value P15_94159 = c[1]; Value a2_94160 = c[2]; Value b_94161 = c[3]; Value y_94162 = c[4]; Value seed2_94163 = c[5]; Value n3_94164 = c[6]; 
Value f3_94165 = ({ const Value t225187[] = {K2_94158}; call(G.near6_3171, undefined, t225187, uint32_t(1)); });
{ Box* e_94166 = box(Value(0.0));
for (bool t225188 = false;; t225188 = true) { if (t225188) { e_94166 = box(e_94166->v); (e_94166->v = Value((num(e_94166->v) + 1.0)));
 } if (!less(e_94166->v, n3_94164, 0)) break;
{
double w_94167 = ({ double t225190 = ((num(b_94161) - num(a2_94160)) / num(n3_94164)); (t225190 * (0.42 + (0.22 * num(({ const Value t225189[] = {seed2_94163, e_94166->v, Value(11.0)}; call(G.hash_268, undefined, t225189, uint32_t(3)); }))))); });
Value x_94168 = add(a2_94160, Value((({ double t225191 = (num(b_94161) - num(a2_94160)); (t225191 * num(add(e_94166->v, Value(0.5)))); }) / num(n3_94164)))); double h4_94169 = (0.34 + (0.2 * num(({ const Value t225192[] = {seed2_94163, e_94166->v, Value(12.0)}; call(G.hash_268, undefined, t225192, uint32_t(3)); }))));
(void)({ const Value t225193 = P15_94159; ({ const Value t225194[] = {({ const Value t225195 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t225196[] = {Value(function(w15712, "", 2, {x_94168, Value(w_94167), seed2_94163, Value(reinterpret_cast<uint64_t>(e_94166), 0), y_94162, Value(h4_94169)}, 2))}; invoke(t225195, NM(16), SITE(140808), t225196, uint32_t(1)); }); }), ({ const Value t225197[] = {(truthy(({ const bool t225199 = less(get(K2_94158, NM(613), SITE(140809)), Value(0.4), 1); !t225199 ? Value(t225199) : Value(double(i32(num(e_94166->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t225198 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t225198, Jmod(num(e_94166->v), 3.0)); }))}; call(f3_94165, undefined, t225197, uint32_t(1)); })}; invoke(t225193, NM(562), SITE(140810), t225194, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 126248
Value w15760(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94412 = c.fn->held_()[0]; const Value q2_94413 = c.fn->held_()[1]; const bool small11_94415 = truthy(c.fn->held_()[2]);  Value X_94417 = c[0]; Value j_94418 = c[1]; Value dir_94419 = c[2]; Value u_94420 = c[3]; 
return ({ const Value t225778 = K2_94412; ({ const Value t225779[] = {X_94417, ({ Value t225780 = get(q2_94413, NM(493), SITE(141131)); add(t225780, Value((0.3 * double(i32(num(j_94418)) & i32(1.0))))); }), (small11_94415 ? ({ Obj* t225781 = object(8); copyInto(t225781, ({ const Value t225782 = K2_94412; ({ const Value t225783[] = {add(get(q2_94413, NM(495), SITE(141132)), j_94418)}; invoke(t225782, NM(631), SITE(141133), t225783, uint32_t(1)); }); })); t225781->put(NM(152), Value(0.68)); t225781->put(NM(370), dir_94419); t225781->put(NM(496), Value((num(({ const Value t225784[] = {u_94420}; call(G.step3_4056, undefined, t225784, uint32_t(1)); })) / 0.68))); t225781->put(NM(297), Value(1.0)); t225781->put(NM(469), TX(13739)); t225781->put(NM(84), TX(511)); t225781->put(NM(510), ({ Value t225785 = listed({TX(13740), TX(13741), TX(13742), TX(13743)}); element(t225785, Jmod(num(j_94418), 4.0)); })); Value{t225781}; }) : ({ Obj* t225786 = object(4); copyInto(t225786, ({ const Value t225787[] = {K2_94412, get(q2_94413, NM(495), SITE(141134)), j_94418}; call(G.uni_4057, undefined, t225787, uint32_t(3)); })); t225786->put(NM(152), Value(0.94)); t225786->put(NM(370), dir_94419); t225786->put(NM(496), add(({ const Value t225788[] = {u_94420}; call(G.step3_4056, undefined, t225788, uint32_t(1)); }), j_94418)); Value{t225786}; }))}; invoke(t225778, NM(505), SITE(141135), t225779, uint32_t(3)); }); });
}
// drummers 126729
Value w15811(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94773 = c[0]; Value q2_94774 = c[1]; Value T6_94775 = c[2]; 
Value f3_94776 = ({ const Value t226922[] = {K2_94773}; call(G.near6_3171, undefined, t226922, uint32_t(1)); }); Value P15_94777 = ({ const Value t226923[] = {K2_94773, T6_94775}; call(G.at11_4051, undefined, t226923, uint32_t(2)); });
(void)({ const Value t226924 = T6_94775; ({ const Value t226925[] = {get(T6_94775, NM(7), SITE(141820)), get(T6_94775, NM(8), SITE(141821)), Value(4.0)}; invoke(t226924, NM(239), SITE(141822), t226925, uint32_t(3)); }); });
{ double e_94778 = 0.0;
for (; (e_94778 < 3.0); (e_94778 = (e_94778 + 1.0))) {
{
double a2_94779 = ((e_94778 - 1.0) * 2.6); bool big4_94780 = (e_94778 == 1.0); double r4_94781 = (big4_94780 ? 0.75 : 0.5); double hit3_94782 = Jpow(Jmax(0.0, std::sin(({ double t226927 = (num(get(K2_94773, NM(502), SITE(141823))) * 8.4); (t226927 + (e_94778 * 2.1)); }))), 6.0);
(void)({ const Value t226928 = P15_94777; ({ const Value t226929[] = {listed({listed({listed({Value((a2_94779 - 0.5)), Value(0.0)}), listed({Value(a2_94779), Value((r4_94781 + 0.5))})}), listed({listed({Value((a2_94779 + 0.5)), Value(0.0)}), listed({Value(a2_94779), Value((r4_94781 + 0.5))})})}), ({ const Value t226930[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_94776, undefined, t226930, uint32_t(1)); }), Value(1.6)}; invoke(t226928, NM(210), SITE(141824), t226929, uint32_t(3)); }); });
(void)({ const Value t226931 = P15_94777; ({ const Value t226932[] = {Value(a2_94779), Value((r4_94781 + 0.6)), Value(r4_94781), ({ const Value t226933[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_94776, undefined, t226933, uint32_t(1)); })}; invoke(t226931, NM(349), SITE(141825), t226932, uint32_t(4)); }); });
(void)({ const Value t226934 = P15_94777; ({ const Value t226935[] = {Value(a2_94779), Value((r4_94781 + 0.6)), Value((r4_94781 * 0.86)), ({ const Value t226936[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_94776, undefined, t226936, uint32_t(1)); }), Value(false)}; invoke(t226934, NM(349), SITE(141826), t226935, uint32_t(5)); }); });
(void)({ const Value t226937 = K2_94773; ({ const Value t226938[] = {Value(((num(add(get(q2_94774, NM(103), SITE(141827)), Value(a2_94779))) - r4_94781) - 0.5)), get(q2_94774, NM(493), SITE(141828)), ({ Obj* t226939 = object(5); copyInto(t226939, ({ const Value t226940 = K2_94773; ({ const Value t226941[] = {({ Value t226942 = get(q2_94774, NM(495), SITE(141829)); add(t226942, Value(e_94778)); })}; invoke(t226940, NM(631), SITE(141830), t226941, uint32_t(1)); }); })); t226939->put(NM(460), TX(13755)); t226939->put(NM(258), TX(519)); t226939->put(NM(370), Value(1.0)); t226939->put(NM(361), TX(530)); Value{t226939}; })}; invoke(t226937, NM(505), SITE(141831), t226938, uint32_t(3)); }); });
(void)({ const Value t226943 = P15_94777; ({ const Value t226944[] = {listed({listed({listed({Value(((a2_94779 - r4_94781) - 0.1)), Value(1.2)}), listed({Value((a2_94779 - 0.2)), Value(((r4_94781 + 0.75) + (0.5 * (1.0 - hit3_94782))))})})}), ({ const Value t226945[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_94776, undefined, t226945, uint32_t(1)); }), Value(1.4)}; invoke(t226943, NM(210), SITE(141832), t226944, uint32_t(3)); }); });
}
} }
(void)({ const Value t226946[] = {K2_94773, add(get(q2_94774, NM(103), SITE(141833)), Value(6.0)), get(q2_94774, NM(493), SITE(141834)), Value(5.0), get(q2_94774, NM(495), SITE(141835)), Value(4.0), made(SHAPE(272), {Value((-1.0))})}; call(G.crowd3_4014, undefined, t226946, uint32_t(7)); });
return undefined;
}
// sospost 126899
Value w15828(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94900 = c[0]; Value q2_94901 = c[1]; Value T6_94902 = c[2]; 
Value P15_94903 = ({ const Value t227267[] = {K2_94900, T6_94902}; call(G.at11_4051, undefined, t227267, uint32_t(2)); }); Value f3_94904 = ({ const Value t227268[] = {K2_94900}; call(G.near6_3171, undefined, t227268, uint32_t(1)); });
(void)({ const Value t227269 = P15_94903; ({ const Value t227270[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t227271[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_94904, undefined, t227271, uint32_t(1)); })}; invoke(t227269, NM(476), SITE(142004), t227270, uint32_t(5)); }); });
(void)({ const Value t227272 = P15_94903; ({ const Value t227273[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t227274[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94904, undefined, t227274, uint32_t(1)); })}; invoke(t227272, NM(476), SITE(142005), t227273, uint32_t(5)); }); });
(void)({ const Value t227275 = P15_94903; ({ const Value t227276[] = {TX(13800), Value(0.0), Value(1.68), Value(0.36), ({ const Value t227277[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94904, undefined, t227277, uint32_t(1)); })}; invoke(t227275, NM(39), SITE(142006), t227276, uint32_t(5)); }); });
(void)({ const Value t227278 = P15_94903; ({ const Value t227279[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t227280[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_94904, undefined, t227280, uint32_t(1)); })}; invoke(t227278, NM(476), SITE(142007), t227279, uint32_t(5)); }); });
(void)({ const Value t227281 = P15_94903; ({ const Value t227282[] = {TX(13800), Value(0.0), Value(1.72), Value(0.34), ({ const Value t227283[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_94904, undefined, t227283, uint32_t(1)); })}; invoke(t227281, NM(39), SITE(142008), t227282, uint32_t(5)); }); });
(void)({ const Value t227284 = P15_94903; ({ const Value t227285[] = {TX(13801), Value(0.0), Value(0.98), Value(0.15), ({ const Value t227286[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_94904, undefined, t227286, uint32_t(1)); })}; invoke(t227284, NM(39), SITE(142009), t227285, uint32_t(5)); }); });
return undefined;
}
// about2 131467
double f16156(Value i_96447, Value G22_96434) { 
Value a2_96448 = Value(0.0); double n4_96449 = 0.0;
{ double e_96450 = (-8.0);
for (; (e_96450 <= 8.0); (e_96450 = (e_96450 + 1.0))) {
if (({ Value t229959 = element(G22_96434, add(i_96447, Value(e_96450))); !equal(t229959, ({ 0.0; undefined; })); })) {
{
(void)(a2_96448 = ({ Value t229960 = a2_96448; add(t229960, element(G22_96434, add(i_96447, Value(e_96450)))); }));
(n4_96449 = (n4_96449 + 1.0));
}
}
} }
return ({ Value t229961 = a2_96448; (num(t229961) / n4_96449); });
}
// D11 131530
Value f16174(Value q2_96537, Value dx_96533, double n3_96535, Value dz_96534) { 
return listed({({ Value t230141 = element(q2_96537, 0.0); add(t230141, Value(((num(dx_96533) / n3_96535) * 2.6))); }), element(q2_96537, 1.0), ({ Value t230142 = element(q2_96537, 2.0); add(t230142, Value(((num(dz_96534) / n3_96535) * 2.6))); })});
}
// place9 131639
Value f16186(Value X_96633, Value h4_96624, Value o_96625, Value l_96623, Value T6_96626, Value k_96630, Value E2_96627) { Globals& G = *now_; 
double n3_96634 = std::floor((num(X_96633) / 100.0)); Value H7_96635 = ({ const Value t230216 = h4_96624; ({ const Value t230217[] = {Value(n3_96634)}; invoke(t230216, NM(75), SITE(143859), t230217, uint32_t(1)); }); }); Value O2_96636 = ({ const Value t230218 = o_96625; ({ const Value t230219[] = {Value(n3_96634)}; invoke(t230218, NM(75), SITE(143860), t230219, uint32_t(1)); }); });
if ((((!truthy(H7_96635) || !truthy(O2_96636)) || less(X_96633, get(l_96623, NM(123), SITE(143861)), 0)) || less(X_96633, get(l_96623, NM(428), SITE(143862)), 1))) {
return null;
}
double u_96637 = ({ double t230220 = (num(X_96633) - (n3_96634 * 100.0)); (t230220 / G.PACE3_4326); }); double i_96638 = Jmin((num(lengthOf(H7_96635, SITE(143863))) - 2.0), std::floor(u_96637)); Value p_96639 = ({ const Value t230221 = T6_96626; ({ const Value t230222[] = {X_96633, Value(object())}; invoke(t230221, NM(81), SITE(143864), t230222, uint32_t(2)); }); }); Value b_96640 = ({ const Value t230223 = T6_96626; ({ const Value t230224[] = {p_96639, X_96633, Value(({ Value t230226 = ({ const Value t230225[] = {element(O2_96636, i_96638), element(O2_96636, (i_96638 + 1.0)), Value((u_96637 - i_96638))}; call(G.mix3_265, undefined, t230225, uint32_t(3)); }); (num(t230226) - num(element(get(l_96623, NM(1556), SITE(143865)), k_96630))); }))}; invoke(t230223, NM(2454), SITE(143866), t230224, uint32_t(3)); }); });
return listed({Value(({ Value t230228 = ({ Value t230227 = get(p_96639, NM(7), SITE(143867)); add(t230227, element(b_96640, 0.0)); }); (num(t230228) - num(element(E2_96627, 0.0))); })), Value(({ Value t230230 = ({ const Value t230229[] = {element(H7_96635, i_96638), element(H7_96635, (i_96638 + 1.0)), Value((u_96637 - i_96638))}; call(G.mix3_265, undefined, t230229, uint32_t(3)); }); (num(t230230) - num(element(E2_96627, 1.0))); })), Value(({ Value t230232 = ({ Value t230231 = get(p_96639, NM(493), SITE(143868)); add(t230231, element(b_96640, 1.0)); }); (num(t230232) - num(element(E2_96627, 2.0))); }))});
}
// panes5 131666
Value f16197(double a2_96703, double z_96704, double y02_96705, double y12_96706, double w2_96707, double every2_96708, double wide4_96709, Value far8_96651, Value glass3_96668, double gk_96669, Value L5_96653, double near15_96661, Value m3_96658, Value U2_96656, Value V5_96657) { Globals& G = *now_; 
if ((std::fabs(num(far8_96651)) > 700.0)) {
{
(void)f16194(Value(a2_96703), Value(z_96704), y02_96705, y12_96706, w2_96707, ({ const Value t230311[] = {glass3_96668, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_4328, undefined, t230311, uint32_t(3)); }), gk_96669, 0.02, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
return undefined;
}
}
{ double u_96710 = a2_96703;
for (; ((u_96710 + wide4_96709) <= (z_96704 + 0.01)); (void)(u_96710 = (u_96710 + every2_96708))) {
(void)({ double t230313 = u_96710; f16194(Value(t230313), Value((u_96710 + wide4_96709)), y02_96705, y12_96706, w2_96707, glass3_96668, gk_96669, 0.02, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657); });
} }
return undefined;
}
// scaffold 133176
Value w16278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97262 = c[0]; Value w_97263 = c[1]; Value d_97264 = c[2]; Value t231236 = c[3]; if (t231236.undef()) t231236 = Value(2.0); Value levels_97265 = t231236; 
(void)({ const Value t231237 = self; ({ const Value t231238[] = {add(X_97262, Value((num(w_97263) / 2.0))), d_97264}; invoke(t231237, NM(81), SITE(144345), t231238, uint32_t(2)); }); });
Value bam_97266 = listed({Value(176.0), Value(148.0), Value(92.0)}); double n3_97267 = std::ceil((num(w_97263) / 2.2)); double H7_97268 = ((num(levels_97265) * 1.75) + 1.1);
for (Walk t231239(listed({d_97264, add(d_97264, Value(1.3))})); t231239.next();) { Value e_97269 = t231239.now();
{ double i_97270 = 0.0;
for (; (i_97270 <= n3_97267); (i_97270 = (i_97270 + 1.0))) {
{
Value x_97271 = add(X_97262, Value(((i_97270 * num(w_97263)) / n3_97267)));
(void)({ const Value t231241 = self; ({ const Value t231242[] = {x_97271, e_97269, Value(0.0), Value((H7_97268 + (0.25 * std::sin(num(add(Value((i_97270 * 5.3)), e_97269)))))), Value(0.085), ({ const Value t231243[] = {bam_97266, Value((equal(e_97269, d_97264) ? 1.0 : 0.84))}; call(G.dim10_4378, undefined, t231243, uint32_t(2)); })}; invoke(t231241, NM(725), SITE(144346), t231242, uint32_t(6)); }); });
}
} }
}
{ double l_97272 = 0.0;
for (; less(Value(l_97272), levels_97265, 0); (l_97272 = (l_97272 + 1.0))) {
{
double y_97273 = (1.75 + (l_97272 * 1.75));
for (Walk t231245(listed({Value((num(d_97264) - 0.05)), add(d_97264, Value(1.35))})); t231245.next();) { Value e_97274 = t231245.now();
{
(void)({ const Value t231246 = self; ({ const Value t231247[] = {Value((num(X_97262) - 0.4)), Value((y_97273 - 0.12)), e_97274, add(add(X_97262, w_97263), Value(0.35)), Value((y_97273 - 0.08)), e_97274, Value(0.08), ({ const Value t231248[] = {bam_97266, Value(0.94)}; call(G.dim10_4378, undefined, t231248, uint32_t(2)); })}; invoke(t231246, NM(146), SITE(144347), t231247, uint32_t(8)); }); });
(void)({ const Value t231249 = self; ({ const Value t231250[] = {Value((num(X_97262) - 0.3)), Value((y_97273 + 0.82)), e_97274, add(add(X_97262, w_97263), Value(0.4)), Value((y_97273 + 0.86)), e_97274, Value(0.07), ({ const Value t231251[] = {bam_97266, Value(0.9)}; call(G.dim10_4378, undefined, t231251, uint32_t(2)); })}; invoke(t231249, NM(146), SITE(144348), t231250, uint32_t(8)); }); });
}
}
(void)({ const Value t231252 = self; ({ const Value t231253[] = {Value((num(X_97262) - 0.1)), add(add(X_97262, w_97263), Value(0.1)), add(d_97264, Value(0.05)), add(d_97264, Value(1.2)), Value((y_97273 - 0.04)), Value((y_97273 + 0.03)), ({ const Value t231254[] = {get(G.C2_4379, NM(53), SITE(144349)), Value((1.0 + (0.1 * l_97272)))}; call(G.dim10_4378, undefined, t231254, uint32_t(2)); })}; invoke(t231252, NM(476), SITE(144350), t231253, uint32_t(7)); }); });
{ Value x_97275 = add(X_97262, Value(0.4));
for (; ({ Value t231256 = x_97275; less(t231256, Value((num(add(X_97262, w_97263)) - 0.2)), 0); }); (void)(x_97275 = add(x_97275, Value(0.78)))) {
if (less(({ const Value t231257 = self; invoke(t231257, NM(61), SITE(144351), nullptr, uint32_t(0)); }), Value(0.86), 0)) {
(void)({ const Value t231258 = self; ({ const Value t231259[] = {x_97275, add(d_97264, Value(0.5)), Value((y_97273 + 0.04)), Value((less(({ const Value t231260 = self; invoke(t231260, NM(61), SITE(144352), nullptr, uint32_t(0)); }), Value(0.55), 0) ? 1.0 : 0.0))}; invoke(t231258, NM(1778), SITE(144353), t231259, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t231261 = self; ({ const Value t231262[] = {X_97262, Value(0.2), Value((num(d_97264) - 0.07)), add(X_97262, Value((num(w_97263) * 0.5))), Value((H7_97268 - 0.9)), Value((num(d_97264) - 0.07)), Value(0.07), ({ const Value t231263[] = {bam_97266, Value(0.96)}; call(G.dim10_4378, undefined, t231263, uint32_t(2)); })}; invoke(t231261, NM(146), SITE(144354), t231262, uint32_t(8)); }); });
return undefined;
}
// line10 133450
Value f16308(Value X_97472, Value Y_97473, double d_97474, double y02_97475, double y12_97476, double sag_97477, double w_97478, Value c2_97479, Value K2_97441) { 
double m3_97480 = (num(add(X_97472, Y_97473)) / 2.0); double y_97481 = (((y02_97475 + y12_97476) / 2.0) - sag_97477);
(void)({ const Value t231657 = K2_97441; ({ const Value t231658[] = {X_97472, Value(y02_97475), Value(d_97474), Value(m3_97480), Value(y_97481), Value(d_97474), Value(w_97478), c2_97479}; invoke(t231657, NM(146), SITE(144541), t231658, uint32_t(8)); }); });
(void)({ const Value t231659 = K2_97441; ({ const Value t231660[] = {Value(m3_97480), Value(y_97481), Value(d_97474), Y_97473, Value(y12_97476), Value(d_97474), Value(w_97478), c2_97479}; invoke(t231659, NM(146), SITE(144542), t231660, uint32_t(8)); }); });
return undefined;
}
// four2 134823
Value w16386(const Call& c) { Globals& G = *now_; (void)c;     Value a2_97900 = c[0]; Value b_97901 = c[1]; Value c2_97902 = c[2]; Value d_97903 = c[3]; 
(void)({ const Value t233144 = G.dv_4410; ({ const Value t233145[] = {Value(0.0), ({ const Value t233146[] = {a2_97900}; call(G.B12_4409, undefined, t233146, uint32_t(1)); })}; invoke(t233144, NM(3416), SITE(145292), t233145, uint32_t(2)); }); });
(void)({ const Value t233147 = G.dv_4410; ({ const Value t233148[] = {Value(1.0), ({ const Value t233149[] = {b_97901}; call(G.B12_4409, undefined, t233149, uint32_t(1)); })}; invoke(t233147, NM(3416), SITE(145293), t233148, uint32_t(2)); }); });
(void)({ const Value t233150 = G.dv_4410; ({ const Value t233151[] = {Value(2.0), ({ const Value t233152[] = {c2_97902}; call(G.B12_4409, undefined, t233152, uint32_t(1)); })}; invoke(t233150, NM(3416), SITE(145294), t233151, uint32_t(2)); }); });
(void)({ const Value t233153 = G.dv_4410; ({ const Value t233154[] = {Value(3.0), Value(({ const double t233156 = double(i32(num(({ const Value t233155[] = {d_97903}; call(G.B12_4409, undefined, t233155, uint32_t(1)); }))) & i32(254.0)); truthy(t233156) ? t233156 : 1.0; }))}; invoke(t233153, NM(3416), SITE(145295), t233154, uint32_t(2)); }); });
return ({ const Value t233157 = G.dv_4410; ({ const Value t233158[] = {Value(0.0), Value(true)}; invoke(t233157, NM(3417), SITE(145296), t233158, uint32_t(2)); }); });
}
// dim11 135132
Value w16399(const Call& c) { (void)c;     Value c2_97960 = c[0]; Value k_97961 = c[1]; 
return listed({Value((num(element(c2_97960, 0.0)) * num(k_97961))), Value((num(element(c2_97960, 1.0)) * num(k_97961))), Value((num(element(c2_97960, 2.0)) * num(k_97961)))});
}
// up6 135214
double f16405(Value s2_97978, Value o_97979, Value sc_97967, Value out10_97970) { 
Value p_97980 = ({ const Value t233243 = sc_97967; ({ const Value t233244[] = {s2_97978, out10_97970}; invoke(t233243, NM(178), SITE(145375), t233244, uint32_t(2)); }); });
return (less(o_97979, add(get(p_97980, NM(1785), SITE(145378)), Value(0.05)), 1) ? ({ Value t233247 = ({ const Value t233245 = sc_97967; ({ const Value t233246[] = {p_97980, Value(1.0), o_97979, s2_97978}; invoke(t233245, NM(1264), SITE(145376), t233246, uint32_t(4)); }); }); (num(t233247) - num(get(p_97980, NM(542), SITE(145377)))); }) : 0.0);
}
Value w16405(const Call& c) { (void)c; const Value sc_97967 = c.fn->held_()[0]; const Value out10_97970 = c.fn->held_()[1]; return Value(f16405(c[0], c[1], sc_97967, out10_97970)); }
// stone 135633
Value w16432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_98060 = c[0]; 
return ({ const Value t233393 = self; ({ const Value t233394[] = {TX(25), pick7_98060, Value(function(w16433, "", 2, {}, 2)), Value(2.7)}; invoke(t233393, NM(1726), SITE(145474), t233394, uint32_t(4)); }); });
}
// mixc11 135833
Value w16457(const Call& c) { Globals& G = *now_; (void)c;     Value a2_98227 = c[0]; Value b_98228 = c[1]; Value t_98229 = c[2]; 
return listed({({ const Value t233742[] = {element(a2_98227, 0.0), element(b_98228, 0.0), t_98229}; call(G.mix3_265, undefined, t233742, uint32_t(3)); }), ({ const Value t233743[] = {element(a2_98227, 1.0), element(b_98228, 1.0), t_98229}; call(G.mix3_265, undefined, t233743, uint32_t(3)); }), ({ const Value t233744[] = {element(a2_98227, 2.0), element(b_98228, 2.0), t_98229}; call(G.mix3_265, undefined, t233744, uint32_t(3)); })});
}
// roof 135952
Value w16479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_98309 = c[0]; Value f3_98310 = c[1]; Value lat2_98311 = c[2]; 
Value w_98312 = get(self, NM(4), SITE(145859)); Value s2_98313 = get(f3_98310, NM(103), SITE(145860)); double d_98314 = ({ double t233888 = (num(s2_98313) - num(get(h4_98309, NM(60), SITE(145861)))); Jmin(t233888, (num(get(h4_98309, NM(129), SITE(145862))) - num(s2_98313))); }); Value L5_98315 = Value(function(w16480, "L5", 1, {w_98312, h4_98309, s2_98313, f3_98310, self}, 2)); double a2_98316 = std::fabs(num(lat2_98311));
Value R6_98317 = ((a2_98316 > 60.0) ? ({ const Value t233889[] = {lat2_98311}; call(L5_98315, undefined, t233889, uint32_t(1)); }) : ({ const Value t233890[] = {({ const Value t233892 = ({ const Value t233891[] = {w_98312, h4_98309, Value((-1.0))}; call(G.place32_3723, undefined, t233891, uint32_t(3)); }); ({ const Value t233893[] = {s2_98313, Value(30.0)}; invoke(t233892, NM(565), SITE(145863), t233893, uint32_t(2)); }); }), ({ const Value t233894[] = {lat2_98311}; call(L5_98315, undefined, t233894, uint32_t(1)); }), ({ const Value t233895[] = {Value(a2_98316), Value(4.0), Value(60.0)}; call(G.ease_267, undefined, t233895, uint32_t(3)); })}; call(G.mix3_265, undefined, t233890, uint32_t(3)); }));
(void)(R6_98317 = Value(({ Value t233899 = R6_98317; Jmax(Jmax(num(t233899), ({ double t233898 = (11.5 * (1.0 - num(({ const Value t233896[] = {Value(a2_98316), Value(24.0), Value(80.0)}; call(G.ease_267, undefined, t233896, uint32_t(3)); })))); (t233898 + ((a2_98316 < 80.0) ? (1.6 * num(({ const Value t233897[] = {get(h4_98309, NM(492), SITE(145864)), Value(71.0), Value(((num(lat2_98311) / 9.0) + d_98314))}; call(G.noise_269, undefined, t233897, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R6_98317;
}
// A3 136566
Value f16647(Value d_99176, Value o_99177, Value y_99178, Value pt_99169, Value f3_99170, Value side8_99173, double last4_99171) { 
Value p_99179 = ({ const Value t235108[] = {f3_99170, Value((num(side8_99173) * (last4_99171 - num(o_99177)))), y_99178}; call(pt_99169, undefined, t235108, uint32_t(3)); });
return listed({({ Value t235109 = element(p_99179, 0.0); add(t235109, Value((num(get(f3_99170, NM(126), SITE(146528))) * num(d_99176)))); }), element(p_99179, 1.0), Value(({ Value t235110 = element(p_99179, 2.0); (num(t235110) - (num(get(f3_99170, NM(186), SITE(146529))) * num(d_99176))); }))});
}
// function 136587
Value w16658(const Call& c) { (void)c;   const Value o_99193 = c.fn->held_()[0]; const Value x_99199 = c.fn->held_()[1];  Value f3_99201 = c[0]; 
return add(add(({ const Value t235127[] = {f3_99201}; call(o_99193, undefined, t235127, uint32_t(1)); }), x_99199), Value(0.06));
}
// darkAt 136711
Value w16683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99365 = c[0]; 
Box* d_99366 = box(Value(0.0));
(void)({ const Value t235329 = get(self, NM(268), SITE(146702)); ({ const Value t235330[] = {s2_99365, Value(function(w16684, "", 1, {Value(reinterpret_cast<uint64_t>(d_99366), 0)}, 2))}; invoke(t235329, NM(1936), SITE(146703), t235330, uint32_t(2)); }); });
return d_99366->v;
}
// function 136808
Value w16694(const Call& c) { (void)c;     Value d_99398 = c[0]; 
return get(d_99398, NM(476), SITE(146873));
}
// mesh 137021
Value w16723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99562 = c[0]; Value out10_99563 = c[1]; Value i_99564 = c[2]; 
Value V5_99565 = Value(array()); Value q2_99566 = get(self, NM(806), SITE(147103)); double a2_99567 = ({ Value t235692 = get(i_99564, NM(152), SITE(147104)); (num(t235692) * G.CHUNK_4473); }); double b_99568 = (a2_99567 + G.CHUNK_4473); Value D11_99569 = get(self, NM(1074), SITE(147105)); Value put7_99572 = Value(function(w16726, "put7", 5, {D11_99569, V5_99565, self}, 2)); double H7_99573 = 6.2;
for (Walk t235693(({ const Value t235695 = ({ Arr* t235694 = array(1); spread(t235694, get(self, NM(3443), SITE(147106))); Value{t235694}; }); invoke(t235695, NM(59), SITE(147107), nullptr, uint32_t(0)); })); t235693.next();) { Value e_99598 = t235693.now();
if (f16728(get(e_99598, NM(477), SITE(147108)), a2_99567, b_99568)) {
{
Value f3_99599 = f16724(Value(({ Value t235696 = get(e_99598, NM(477), SITE(147109)); (num(t235696) - (num(get(e_99598, NM(997), SITE(147110))) / 2.0)); })), sc_99562, out10_99563); Value g_99600 = f16724(({ Value t235697 = get(e_99598, NM(477), SITE(147111)); add(t235697, Value((num(get(e_99598, NM(997), SITE(147112))) / 2.0))); }), sc_99562, out10_99563);
for (Walk t235698(listed({listed({Value(function(w16729, "", 0, {}, 2)), f3_99599, g_99600, Value((-1.0)), Value(1.0)}), listed({Value(function(w16730, "", 1, {}, 2)), g_99600, f3_99599, Value((-1.0)), Value(1.0)})})); t235698.next();) { const Value t235699 = listOf(t235698.now()); Value o_99602 = element(t235699, 0.0); Value x_99603 = element(t235699, 1.0); Value y_99604 = element(t235699, 2.0); Value m0_99605 = element(t235699, 3.0); Value m1_99606 = element(t235699, 4.0);
(void)({ const Value t235700[] = {get(e_99598, NM(221), SITE(147113)), f16725(x_99603, ({ const Value t235701[] = {x_99603}; call(o_99602, undefined, t235701, uint32_t(1)); }), Value(0.0), out10_99563), f16725(y_99604, ({ const Value t235702[] = {y_99604}; call(o_99602, undefined, t235702, uint32_t(1)); }), Value(0.0), out10_99563), f16725(y_99604, ({ const Value t235703[] = {y_99604}; call(o_99602, undefined, t235703, uint32_t(1)); }), Value(H7_99573), out10_99563), f16725(x_99603, ({ const Value t235704[] = {x_99603}; call(o_99602, undefined, t235704, uint32_t(1)); }), Value(H7_99573), out10_99563), Value(0.92), m0_99605, m1_99606}; call(put7_99572, undefined, t235700, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_99566, NM(83), SITE(147114)), TX(273))) {
{ double x_99607 = (std::floor((num(get(q2_99566, NM(129), SITE(147115))) / 12.0)) - 1.0);
for (; ({ double t235706 = (x_99607 * 12.0); less(Value(t235706), get(q2_99566, NM(60), SITE(147116)), 3); }); (x_99607 = (x_99607 - 1.0))) {
{
double s2_99608 = (x_99607 * 12.0);
if (!f16728(Value(s2_99608), a2_99567, b_99568)) {
continue;
}
Value f3_99609 = f16724(Value(s2_99608), sc_99562, out10_99563); Value g_99610 = f16724(Value((s2_99608 + 12.0)), sc_99562, out10_99563); Value key7_99611 = add(TX(13890), Value(Jmod((Jmod(x_99607, 6.0) + 6.0), 6.0))); Value d_99612 = ({ const Value t235707 = D11_99569; ({ const Value t235708[] = {key7_99611}; invoke(t235707, NM(75), SITE(147117), t235708, uint32_t(1)); }); });
if (({ Value t235712 = ({ Value t235710; t235710 = ({ const Value t235711 = d_99612; if (t235711.none()) goto L235709; get(t235711, NM(7), SITE(147118)); }); L235709: t235710; }); equal(t235712, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t235713(listed({Value((-8.62)), add(get(f3_99609, NM(1788), SITE(147119)), Value(1.62))})); t235713.next();) { Value o_99613 = t235713.now();
(void)({ const Value t235714[] = {key7_99611, f16725(f3_99609, o_99613, add(Value(H7_99573), element(get(d_99612, NM(476), SITE(147120)), 1.0)), out10_99563), f16725(g_99610, o_99613, add(Value(H7_99573), element(get(d_99612, NM(476), SITE(147121)), 1.0)), out10_99563), f16725(g_99610, o_99613, add(Value(H7_99573), element(get(d_99612, NM(476), SITE(147122)), 3.0)), out10_99563), f16725(f3_99609, o_99613, add(Value(H7_99573), element(get(d_99612, NM(476), SITE(147123)), 3.0)), out10_99563)}; call(put7_99572, undefined, t235714, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t235715 = get(q2_99566, NM(1710), SITE(147124)); ({ const Value t235716[] = {Value(function(w16731, "", 2, {put7_99572, q2_99566, sc_99562, out10_99563, Value(a2_99567), Value(b_99568)}, 2))}; invoke(t235715, NM(21), SITE(147125), t235716, uint32_t(1)); }); });
if (equal(get(q2_99566, NM(83), SITE(147126)), TX(1966))) {
{
Value s2_99624 = (less(get(q2_99566, NM(271), SITE(147129)), Value(0.0), 1) ? Value((num(get(q2_99566, NM(60), SITE(147127))) - 9.3)) : add(get(q2_99566, NM(129), SITE(147128)), Value(9.3)));
if ((f16728(s2_99624, a2_99567, b_99568) && less(get(q2_99566, NM(271), SITE(147130)), Value(0.0), 1))) {
{
Value f3_99625 = f16724(s2_99624, sc_99562, out10_99563); double y_99626 = 7.35;
(void)({ const Value t235717[] = {TX(13891), f16725(f3_99625, Value((-6.5)), Value(y_99626), out10_99563), f16725(f3_99625, Value(1.6), Value(y_99626), out10_99563), f16725(f3_99625, Value(1.6), Value((y_99626 + 1.33)), out10_99563), f16725(f3_99625, Value((-6.5)), Value((y_99626 + 1.33)), out10_99563)}; call(put7_99572, undefined, t235717, uint32_t(5)); });
}
}
}
}
for (Walk t235718(get(self, NM(2413), SITE(147131))); t235718.next();) { Value w_99627 = t235718.now();
if (f16728(get(w_99627, NM(477), SITE(147132)), a2_99567, b_99568)) {
{
Value f3_99628 = f16724(get(w_99627, NM(477), SITE(147133)), sc_99562, out10_99563); Value d_99629 = ({ const Value t235719 = D11_99569; ({ const Value t235720[] = {get(w_99627, NM(221), SITE(147134))}; invoke(t235719, NM(75), SITE(147135), t235720, uint32_t(1)); }); });
if (({ Value t235724 = ({ Value t235722; t235722 = ({ const Value t235723 = d_99629; if (t235723.none()) goto L235721; get(t235723, NM(7), SITE(147136)); }); L235721: t235722; }); equal(t235724, ({ 0.0; undefined; })); })) {
continue;
}
const Value t235725 = listOf(f16725(f3_99628, Value((30.0 - num(get(w_99627, NM(493), SITE(147137))))), Value(0.0), out10_99563)); Value x_99630 = element(t235725, 0.0); Value z_99631 = element(t235725, 2.0); double y_99632 = ({ Value t235726 = get(f3_99628, NM(542), SITE(147138)); (num(t235726) - num(get(out10_99563, NM(8), SITE(147139)))); }); Value u_99633 = Value(function(w16733, "u", 1, {d_99629, self}, 2)); Value v_99634 = Value(function(w16734, "v", 1, {d_99629, self}, 2)); const Value t235727 = listOf(get(d_99629, NM(476), SITE(147140))); Value m0_99635 = element(t235727, 0.0); Value h0_99636 = element(t235727, 1.0); Value m1_99637 = element(t235727, 2.0); Value h1_99638 = element(t235727, 3.0);
for (Walk t235728(listed({listed({m0_99635, h0_99636}), listed({m1_99637, h0_99636}), listed({m1_99637, h1_99638}), listed({m0_99635, h0_99636}), listed({m1_99637, h1_99638}), listed({m0_99635, h1_99638})})); t235728.next();) { const Value t235729 = listOf(t235728.now()); Value m3_99641 = element(t235729, 0.0); Value h4_99642 = element(t235729, 1.0);
(void)({ const Value t235730 = V5_99565; ({ const Value t235731[] = {x_99630, add(Value(y_99632), h4_99642), z_99631, ({ const Value t235732[] = {m3_99641}; call(u_99633, undefined, t235732, uint32_t(1)); }), ({ const Value t235733[] = {h4_99642}; call(v_99634, undefined, t235733, uint32_t(1)); }), ({ const Value t235734 = m3_99641; truthy(t235734) ? t235734 : Value(0.001); }), Value(1.0)}; invoke(t235730, NM(2), SITE(147141), t235731, uint32_t(7)); }); });
}
}
}
}
return V5_99565;
}
// function 137093
Value w16738(const Call& c) { (void)c;     Value q2_99661 = c[0]; 
return listed({element(q2_99661, 1.0), element(q2_99661, 0.0)});
}
// taper2 137310
Value w16748(const Call& c) { Globals& G = *now_; (void)c;     Value r4_99694 = c[0]; 
Value g_99695 = ({ const Value t235845[] = {get(r4_99694, NM(124), SITE(147227)), ({ Value t235846 = get(r4_99694, NM(368), SITE(147228)); add(t235846, Value((0.3 * num(get(r4_99694, NM(140), SITE(147229)))))); })}; call(G.span5_4498, undefined, t235845, uint32_t(2)); });
return ({ const Value t235849 = g_99695; !truthy(t235849) ? t235849 : Value(({ double t235848 = ({ Value t235847 = element(g_99695, 1.0); (num(t235847) - num(element(g_99695, 0.0))); }); (t235848 < (0.96 * num(get(r4_99694, NM(4), SITE(147230))))); })); });
}
// convex 137499
Value w16752(const Call& c) { (void)c;     Value p_99705 = c[0]; 
{ double i_99706 = 0.0;
for (; ({ double t235876 = i_99706; less(Value(t235876), lengthOf(p_99705, SITE(147254)), 0); }); (i_99706 = (i_99706 + 1.0))) {
{
Value a2_99707 = element(p_99705, i_99706); Value b_99708 = element(p_99705, ({ double t235877 = (i_99706 + 1.0); Jmod(t235877, num(lengthOf(p_99705, SITE(147255)))); })); Value c2_99709 = element(p_99705, ({ double t235878 = (i_99706 + 2.0); Jmod(t235878, num(lengthOf(p_99705, SITE(147256)))); }));
if ((({ double t235885 = ({ double t235881 = ({ Value t235879 = element(b_99708, 0.0); (num(t235879) - num(element(a2_99707, 0.0))); }); (t235881 * ({ Value t235880 = element(c2_99709, 1.0); (num(t235880) - num(element(b_99708, 1.0))); })); }); (t235885 - ({ double t235884 = ({ Value t235882 = element(b_99708, 1.0); (num(t235882) - num(element(a2_99707, 1.0))); }); (t235884 * ({ Value t235883 = element(c2_99709, 0.0); (num(t235883) - num(element(b_99708, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// function 141748
Value w17029(const Call& c) { (void)c;     Value v_100936 = c[0]; Value i2_100937 = c[1]; 
return add(v_100936, Value((num(i2_100937) * 7.0)));
}
// function 141780
Value w17036(const Call& c) { (void)c;   const Value X2_100956 = c.fn->held_()[0]; const Value r4_100957 = c.fn->held_()[1];  Value q2_100958 = c[0]; 
return Value((less(X2_100956, Value((num(get(q2_100958, NM(103), SITE(149467))) - num(r4_100957))), 1) && less(X2_100956, add(get(q2_100958, NM(101), SITE(149468)), r4_100957), 0)));
}
// function 142156
Value w17121(const Call& c) { (void)c;   Box* X_101305 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_101307 = c[0]; 
return ({ const Value t239380 = ({ const Value t239378 = get(q2_101307, NM(1134), SITE(150055)); !truthy(t239378) ? t239378 : Value(({ Value t239377 = add(X_101305->v, Value(2.6)); less(t239377, get(q2_101307, NM(60), SITE(150056)), 1); })); }); !truthy(t239380) ? t239380 : Value(({ double t239379 = (num(X_101305->v) - 0.9); less(Value(t239379), get(q2_101307, NM(129), SITE(150057)), 0); })); });
}
// at19 142834
Value w17203(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value n3_101900 = c.fn->held_()[0]; const Value c2_101897 = c.fn->held_()[1]; const Value r0_101901 = c.fn->held_()[2]; const Value l0_101902 = c.fn->held_()[3]; const Value q2_101898 = c.fn->held_()[4]; const Value flip4_101896 = c.fn->held_()[5]; const Value out10_101893 = c.fn->held_()[6]; const Value i_101892 = c.fn->held_()[7]; const Value ground8_101895 = c.fn->held_()[8]; const Value w_101899 = c.fn->held_()[9];  Value e_101907 = c[0]; 
double u_101908 = (num(e_101907) / num(n3_101900)); Value x_101909 = ({ const Value t240627[] = {get(c2_101897, NM(321), SITE(151496)), get(c2_101897, NM(322), SITE(151497)), Value(u_101908)}; call(G.mix3_265, undefined, t240627, uint32_t(3)); }); Value X_101910 = ({ Value t240629 = get(r0_101901, NM(7), SITE(151498)); add(t240629, Value(({ Value t240628 = get(r0_101901, NM(186), SITE(151499)); (num(t240628) * num(add(l0_101902, x_101909))); }))); }); Value Z7_101911 = ({ Value t240631 = get(r0_101901, NM(493), SITE(151500)); add(t240631, Value(({ Value t240630 = get(r0_101901, NM(126), SITE(151501)); (num(t240630) * num(add(l0_101902, x_101909))); }))); }); Value s2_101912 = ({ Value t240633 = get(q2_101898, NM(103), SITE(151502)); add(t240633, (truthy(flip4_101896) ? Value((num(({ Value t240632 = get(c2_101897, NM(321), SITE(151503)); add(t240632, get(c2_101897, NM(322), SITE(151504))); })) - num(x_101909))) : x_101909)); });
return listed({X_101910, add(Value(({ double t240643 = ({ Value t240636 = ({ const Value t240634 = self; ({ const Value t240635[] = {out10_101893, X_101910, Z7_101911, get(i_101892, NM(477), SITE(151505))}; invoke(t240634, NM(175), SITE(151506), t240635, uint32_t(4)); }); }); (num(t240636) - num(get(out10_101893, NM(8), SITE(151507)))); }); (t240643 - num((truthy(get(i_101892, NM(212), SITE(151516))) ? add(ground8_101895, Value((equal(get(i_101892, NM(83), SITE(151510)), TX(4497)) ? 0.25 : (truthy(({ const Value t240637 = G.SEATED_4704; ({ const Value t240638[] = {get(q2_101898, NM(91), SITE(151508))}; invoke(t240637, NM(84), SITE(151509), t240638, uint32_t(1)); }); })) ? (-0.06) : 0.15)))) : (less(get(q2_101898, NM(493), SITE(151515)), Value(53.0), 0) ? ({ const Value t240639 = w_101899; ({ const Value t240640[] = {s2_101912}; invoke(t240639, NM(42), SITE(151511), t240640, uint32_t(1)); }); }) : ({ const Value t240641 = get(self, NM(3389), SITE(151512)); ({ const Value t240642[] = {s2_101912, get(q2_101898, NM(493), SITE(151513))}; invoke(t240641, NM(81), SITE(151514), t240642, uint32_t(2)); }); }))))); })), ground8_101895), Z7_101911, Value((truthy(flip4_101896) ? (1.0 - u_101908) : u_101908))});
}
// map 143526
Value f17270(Value e_102394, Value yaw_102373) { Globals& G = *now_; 
return listed({({ const Value t241844[] = {Value((num(yaw_102373) - num(get(e_102394, NM(60), SITE(152748)))))}; call(G.wrap_4723, undefined, t241844, uint32_t(1)); }), Value(0.0), Value(({ Value t241845 = get(e_102394, NM(586), SITE(152749)); (num(t241845) / num(get(e_102394, NM(997), SITE(152750)))); })), Value(({ Value t241846 = get(e_102394, NM(586), SITE(152751)); (num(t241846) / num(get(e_102394, NM(542), SITE(152752)))); }))});
}
// behind 143668
Value w17296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102482 = c[0]; Value y02_102483 = c[1]; Value y12_102484 = c[2]; const Value t241991 = listOf(c[3]); Value col_102485 = element(t241991, 1.0); Value t241992 = element(t241991, 2.0); if (t241992.undef()) t241992 = Value(1.0); Value a2_102486 = t241992; 
Value k_102487 = (equal(Value(kindOf(col_102485)), TX(523)) ? element(get(self, NM(152), SITE(152855)), col_102485) : col_102485);
if ((((less(y12_102484, Value(Jmax(70.0, (num(get(get(get(self, NM(171), SITE(152856)), NM(426), SITE(152857)), NM(287), SITE(152858))) - 11.0))), 0) || ((num(y12_102484) - num(y02_102483)) < 9.0)) || less(a2_102486, Value(0.9), 0)) || less(({ const Value t241993 = global(NM(14), SITE(152859)); ({ Arr* t241994 = array(1); spread(t241994, k_102487); const Value t241994r = invoke(t241993, NM(130), SITE(152860), t241994->a, uint32_t(t241994->n)); keep(t241994); t241994r; }); }), Value(76.0), 1))) {
return undefined;
}
Value b_102488 = ({ const Value t241995 = self; ({ const Value t241996[] = {d_102482}; invoke(t241995, NM(476), SITE(152861), t241996, uint32_t(1)); }); });
if (((!truthy(b_102488) || less(element(b_102488, 0.0), Value((-20.0)), 1)) || less(element(b_102488, 2.0), Value(20.0), 0))) {
return undefined;
}
(void)({ Value t241998 = get(self, NM(186), SITE(152862)); Value t241999 = element(({ const Value t241997[] = {d_102482}; call(G.path3_4737, undefined, t241997, uint32_t(1)); }), 0.0); Value t242000 = get(get(self, NM(171), SITE(152863)), NM(426), SITE(152864)); f220(t241998, t241999, t242000, 1.0, 1.0, get(get(get(self, NM(171), SITE(152865)), NM(426), SITE(152866)), NM(287), SITE(152867))); });
(void)({ Value t242002; t242002 = ({ const Value t242003 = get(get(get(self, NM(171), SITE(152868)), NM(426), SITE(152869)), NM(220), SITE(152870)); if (t242003.none()) goto L242001; ({ const Value t242004[] = {d_102482}; invoke(t242003, NM(2), SITE(152871), t242004, uint32_t(1)); }); }); L242001: t242002; });
return undefined;
}
// cross5 145047
Value w17336(const Call& c) { (void)c;     Value a2_102633 = c[0]; Value b_102634 = c[1]; 
return listed({Value(({ double t242231 = ({ Value t242229 = element(a2_102633, 1.0); (num(t242229) * num(element(b_102634, 2.0))); }); (t242231 - ({ Value t242230 = element(a2_102633, 2.0); (num(t242230) * num(element(b_102634, 1.0))); })); })), Value(({ double t242234 = ({ Value t242232 = element(a2_102633, 2.0); (num(t242232) * num(element(b_102634, 0.0))); }); (t242234 - ({ Value t242233 = element(a2_102633, 0.0); (num(t242233) * num(element(b_102634, 2.0))); })); })), Value(({ double t242237 = ({ Value t242235 = element(a2_102633, 0.0); (num(t242235) * num(element(b_102634, 1.0))); }); (t242237 - ({ Value t242236 = element(a2_102633, 1.0); (num(t242236) * num(element(b_102634, 0.0))); })); }))});
}
// function 146312
Value w17516(const Call& c) { (void)c;     Value a2_103358 = c[0]; Value b_103359 = c[1]; 
return Value(({ Value t243956 = get(b_103359, NM(60), SITE(154526)); (num(t243956) - num(get(a2_103358, NM(60), SITE(154527)))); }));
}
// wall6 148219
Value f17642(Value h4_104251, double lo_104252, Value hi_104253, double u0_104254, double u1_104255, double near15_104244, Value X_104238, Value Y_104239, Value x_104236, Value F6_104240, Value R6_104237) { Globals& G = *now_; if (missing(u0_104254)) u0_104254 = 0.0; if (missing(u1_104255)) u1_104255 = 1.0; 
double d1_104256 = f17640(element(h4_104251, 0.0), R6_104237); double d0_104257 = Jmax(near15_104244, f17640(element(h4_104251, 1.0), R6_104237));
if ((d1_104256 <= (d0_104257 + 0.2))) {
return undefined;
}
Value p_104258 = ({ const Value t246235[] = {Value(d0_104257), Value(d1_104256), Value(u0_104254)}; call(G.mix3_265, undefined, t246235, uint32_t(3)); }); Value q2_104259 = ({ const Value t246236[] = {Value(d0_104257), Value(d1_104256), Value(u1_104255)}; call(G.mix3_265, undefined, t246236, uint32_t(3)); }); Value Z7_104260 = ({ Value t246237 = f17641(element(h4_104251, 2.0), R6_104237); add(t246237, Value((num(element(h4_104251, 2.0)) * 6.4))); }); Value x02_104261 = ({ const Value t246238[] = {Z7_104260, p_104258}; call(X_104238, undefined, t246238, uint32_t(2)); }); Value x12_104262 = ({ const Value t246239[] = {Z7_104260, q2_104259}; call(X_104238, undefined, t246239, uint32_t(2)); }); Value y02_104263 = ({ const Value t246240[] = {p_104258}; call(Y_104239, undefined, t246240, uint32_t(1)); }); Value y12_104264 = ({ const Value t246241[] = {q2_104259}; call(Y_104239, undefined, t246241, uint32_t(1)); });
(void)({ const Value t246242 = x_104236; ({ const Value t246243[] = {x02_104261, add(y02_104263, Value(((lo_104252 * num(F6_104240)) / num(p_104258))))}; invoke(t246242, NM(326), SITE(156464), t246243, uint32_t(2)); }); });
(void)({ const Value t246244 = x_104236; ({ const Value t246245[] = {x12_104262, add(y12_104264, Value(((lo_104252 * num(F6_104240)) / num(q2_104259))))}; invoke(t246244, NM(276), SITE(156465), t246245, uint32_t(2)); }); });
(void)({ const Value t246246 = x_104236; ({ const Value t246247[] = {x12_104262, add(y12_104264, Value(((num(hi_104253) * num(F6_104240)) / num(q2_104259))))}; invoke(t246246, NM(276), SITE(156466), t246247, uint32_t(2)); }); });
(void)({ const Value t246248 = x_104236; ({ const Value t246249[] = {x02_104261, add(y02_104263, Value(((num(hi_104253) * num(F6_104240)) / num(p_104258))))}; invoke(t246248, NM(276), SITE(156467), t246249, uint32_t(2)); }); });
(void)({ const Value t246250 = x_104236; invoke(t246250, NM(277), SITE(156468), nullptr, uint32_t(0)); });
return undefined;
}
// function 148599
Value w17658(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_104304 = c[0]; 
return ({ const Value t246360 = get(self, NM(173), SITE(156581)); ({ const Value t246361[] = {({ Obj* t246362 = object(2); copyInto(t246362, q2_104304); t246362->put(NM(268), ({ const Value t246363 = self; ({ const Value t246364[] = {get(q2_104304, NM(268), SITE(156582)), get(q2_104304, NM(682), SITE(156583))}; invoke(t246363, NM(345), SITE(156584), t246364, uint32_t(2)); }); })); Value{t246362}; })}; invoke(t246360, NM(3566), SITE(156585), t246361, uint32_t(1)); }); });
}
// function 148886
Value w17689(const Call& c) { (void)c;     Value a2_104538 = c[0]; Value b_104539 = c[1]; 
return Value(({ Value t247399 = get(b_104539, NM(103), SITE(157519)); (num(t247399) - num(get(a2_104538, NM(103), SITE(157520)))); }));
}
// function 149073
Value w17709(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104483 = c.fn->held_()[0]; const Value st6_104448 = c.fn->held_()[1]; const Value s2_104452 = c.fn->held_()[2];   
return ({ const Value t247485 = get(self, NM(1525), SITE(157593)); ({ const Value t247486[] = {self, K2_104483, st6_104448, s2_104452}; invoke(t247485, NM(100), SITE(157594), t247486, uint32_t(4)); }); });
}
// wet 150453
Value w17842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_105486 = c[0]; Value q2_105487 = c[1]; 
Value s2_105488 = get(self, NM(806), SITE(159491)); Value p_105489 = get(self, NM(124), SITE(159492));
if ((!truthy(p_105489) || !truthy(s2_105488))) {
return undefined;
}
if (!truthy(get(self, NM(3716), SITE(159493)))) {
{
Value H7_105510 = get(q2_105487, NM(501), SITE(159494)); bool dry6_105511 = !!truthy(({ const Value t249608 = get(H7_105510, NM(720), SITE(159495)); truthy(t249608) ? t249608 : get(H7_105510, NM(565), SITE(159496)); })); Value all6_105512 = (dry6_105511 ? Value(0.0) : ({ const Value t249609 = get(H7_105510, NM(489), SITE(159497)); truthy(t249609) ? t249609 : Value(0.0); })); Value sn_105513 = ({ const Value t249610 = get(H7_105510, NM(1102), SITE(159498)); truthy(t249610) ? t249610 : Value(0.0); });
(void)({ const Value t249611 = self; ({ const Value t249612[] = {Value((num(all6_105512) * (1.0 - num(sn_105513)))), Value((num(all6_105512) * num(sn_105513))), Value(dry6_105511), made(SHAPE(2442), {({ const Value t249613 = get(H7_105510, NM(490), SITE(159499)); !t249613.none() ? t249613 : Value(12.0); }), ({ const Value t249614 = get(H7_105510, NM(534), SITE(159500)); truthy(t249614) ? t249614 : Value(0.0); }), Value((truthy(({ const bool t249615 = less(get(H7_105510, NM(899), SITE(159501)), Value(0.05), 1); t249615 ? Value(t249615) : get(q2_105487, NM(1405), SITE(159502)); })) ? 1.0 : 0.15))})}; invoke(t249611, NM(681), SITE(159503), t249612, uint32_t(4)); }); });
}
}
(void)({ const double t249616 = 0.0; set(get(self, NM(149), SITE(159504)), NM(82), Value(t249616), SITE(159505)); t249616; });
if (!truthy(get(self, NM(126), SITE(159506)))) {
return undefined;
}
Value g_105490 = get(gl_105486, NM(127), SITE(159507)); const Value t249617 = self; needObject(t249617); Value D11_105491 = get(t249617, NM(1074), SITE(159508)); Value out10_105492 = get(t249617, NM(143), SITE(159509)); bool water5_105493 = less(get(self, NM(126), SITE(159510)), Value(30.0), 1); Value J4_105494 = ({ Value t249619; t249619 = ({ const Value t249620 = get(q2_105487, NM(3179), SITE(159511)); if (t249620.none()) goto L249618; get(t249620, NM(1573), SITE(159512)); }); L249618: t249619; }); Value k_105495 = get(s2_105488, NM(152), SITE(159513)); double F6_105496 = (70.0 * num(k_105495)); double m3_105497 = (truthy(get(q2_105487, NM(12), SITE(159514))) ? (-1.0) : 1.0); double w2_105498 = (num(get(q2_105487, NM(4), SITE(159515))) / 2.0); double hy2_105499 = ({ Value t249621 = get(q2_105487, NM(852), SITE(159516)); (num(t249621) - num(get(self, NM(882), SITE(159517)))); }); double dx_105500 = (truthy(J4_105494) ? ((m3_105497 * num(get(J4_105494, NM(7), SITE(159518)))) * F6_105496) : 0.0); double dy_105501 = (truthy(J4_105494) ? ({ double t249624 = ((-num(get(J4_105494, NM(8), SITE(159519)))) * F6_105496); (t249624 + ({ double t249623 = Jpow(num(({ const Value t249622 = get(get(q2_105487, NM(3179), SITE(159520)), NM(1135), SITE(159521)); truthy(t249622) ? t249622 : Value(0.0); })), 2.0); (t249623 * num(get(q2_105487, NM(140), SITE(159522)))); })); }) : 0.0); double z_105502 = (truthy(J4_105494) ? ({ double t249626 = (1.0 / (1.0 - num(({ const Value t249625[] = {Value((num(get(J4_105494, NM(450), SITE(159523))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp16_4982, undefined, t249625, uint32_t(3)); })))); Jmax(t249626, (1.0 + ((2.0 * std::fabs(dx_105500)) / num(get(q2_105487, NM(4), SITE(159524)))))); }) : 1.0); double edge7_105503 = (2.0 / num(k_105495));
double n3_105504 = 0.0;
const Value t249627 = self; needObject(t249627); Value old3_105505 = get(t249627, NM(456), SITE(159525)); Value face7_105506 = get(t249627, NM(169), SITE(159526)); Value seat3_105507 = (truthy(J4_105494) ? TX(2) : glue({get(self, NM(1137), SITE(159527)), TX(67), k_105495, TX(67), get(s2_105488, NM(58), SITE(159528)), TX(67), Value(hy2_105499), TX(67), get(q2_105487, NM(4), SITE(159529)), TX(67), get(q2_105487, NM(140), SITE(159530)), TX(67), get(s2_105488, NM(2811), SITE(159531)), TX(67), Value(m3_105497)})); Value same_105508 = ({ const Value t249628 = seat3_105507; !truthy(t249628) ? t249628 : Value(equal(seat3_105507, get(self, NM(801), SITE(159532)))); });
(void)({ const Value t249629 = seat3_105507; set(self, NM(801), t249629, SITE(159533)); t249629; });
{ double i_105514 = 0.0;
for (; ({ double t249631 = i_105514; less(Value(t249631), get(self, NM(126), SITE(159534)), 0); }); (i_105514 = (i_105514 + 1.0))) {
{
double o_105515 = ({ double t249632 = i_105514; (t249632 * G.S21_4986); }); double O2_105516 = (i_105514 * 4.0); Value r4_105517 = element(D11_105491, (o_105515 + 2.0)); Value kind3_105518 = element(D11_105491, (o_105515 + 7.0)); double go4_105519 = (truthy(({ const Value t249633 = element(D11_105491, (o_105515 + 4.0)); truthy(t249633) ? t249633 : element(D11_105491, (o_105515 + 5.0)); })) ? 1.0 : 0.0);
if (truthy(({ const Value t249640 = ({ const Value t249639 = ({ const Value t249637 = ({ const Value t249635 = ({ const Value t249634 = same_105508; !truthy(t249634) ? t249634 : Value(!truthy(go4_105519)); }); !truthy(t249635) ? t249635 : Value(!truthy(element(old3_105505, (O2_105516 + 3.0)))); }); !truthy(t249637) ? t249637 : Value(({ Value t249636 = element(old3_105505, O2_105516); equal(t249636, element(D11_105491, o_105515)); })); }); !truthy(t249639) ? t249639 : Value(({ Value t249638 = element(old3_105505, (O2_105516 + 1.0)); equal(t249638, element(D11_105491, (o_105515 + 1.0))); })); }); !truthy(t249640) ? t249640 : Value((std::fabs((num(element(old3_105505, (O2_105516 + 2.0))) - num(r4_105517))) < 0.006)); }))) {
{
if (!truthy(element(face7_105506, i_105514))) {
continue;
}
(n3_105504 = (n3_105504 + 1.0));
if (less(element(face7_105506, i_105514), Value(1.0), 1)) {
{
(void)({ const Value t249641 = p_105489; ({ const Value t249642[] = {element(D11_105491, o_105515), element(D11_105491, (o_105515 + 1.0))}; invoke(t249641, NM(428), SITE(159535), t249642, uint32_t(2)); }); });
(void)({ const Value t249643 = get(self, NM(149), SITE(159536)); ({ const Value t249644[] = {get(p_105489, NM(477), SITE(159537)), get(p_105489, NM(560), SITE(159538)), Value((num(r4_105517) * num(get(p_105489, NM(2898), SITE(159539))))), Value((num(r4_105517) * num(get(p_105489, NM(2897), SITE(159540)))))}; invoke(t249643, NM(2), SITE(159541), t249644, uint32_t(4)); }); });
}
}
continue;
}
}
(void)({ const Value t249645 = element(D11_105491, o_105515); put(old3_105505, Value(O2_105516), t249645); t249645; });
(void)({ const Value t249646 = element(D11_105491, (o_105515 + 1.0)); put(old3_105505, Value((O2_105516 + 1.0)), t249646); t249646; });
(void)({ const Value t249647 = r4_105517; put(old3_105505, Value((O2_105516 + 2.0)), t249647); t249647; });
(void)({ const double t249648 = go4_105519; put(old3_105505, Value((O2_105516 + 3.0)), Value(t249648)); t249648; });
double v_105520 = (i_105514 * 48.0);
(void)({ const Value t249649 = p_105489; ({ const Value t249650[] = {element(D11_105491, o_105515), element(D11_105491, (o_105515 + 1.0))}; invoke(t249649, NM(428), SITE(159542), t249650, uint32_t(2)); }); });
Value x_105521 = get(p_105489, NM(477), SITE(159543)); Value y_105522 = get(p_105489, NM(560), SITE(159544));
(void)({ const double t249651 = 0.0; put(face7_105506, Value(i_105514), Value(t249651)); t249651; });
Value px3_105523 = ({ Value t249652 = get(s2_105488, NM(58), SITE(159545)); add(t249652, Value((num(x_105521) * num(k_105495)))); }); Value py2_105524 = Value((hy2_105499 - (num(y_105522) * num(k_105495))));
bool low9_105525 = less(y_105522, Value((num(({ const Value t249653 = p_105489; ({ const Value t249654[] = {x_105521, Value(0.0)}; invoke(t249653, NM(159), SITE(159546), t249654, uint32_t(2)); }); })) - 0.3)), 0); bool near15_105526 = (((!low9_105525 && less(y_105522, add(({ const Value t249655 = p_105489; ({ const Value t249656[] = {x_105521, Value(1.0)}; invoke(t249655, NM(159), SITE(159547), t249656, uint32_t(2)); }); }), r4_105517), 0)) && less(r4_105517, Value(0.12), 1)) && !equal(kind3_105518, Value(3.0)));
if (near15_105526) {
(void)({ const Value t249657 = get(self, NM(149), SITE(159548)); ({ const Value t249658[] = {x_105521, y_105522, Value((num(r4_105517) * num(get(p_105489, NM(2898), SITE(159549))))), Value((num(r4_105517) * num(get(p_105489, NM(2897), SITE(159550)))))}; invoke(t249657, NM(2), SITE(159551), t249658, uint32_t(4)); }); });
}
if (((((low9_105525 || ({ Value t249659 = px3_105523; less(t249659, Value(((-edge7_105503) * num(k_105495))), 0); })) || ({ Value t249661 = px3_105523; less(t249661, ({ Value t249660 = get(q2_105487, NM(4), SITE(159552)); add(t249660, Value((edge7_105503 * num(k_105495)))); }), 1); })) || ({ Value t249662 = py2_105524; less(t249662, Value(((-edge7_105503) * num(k_105495))), 0); })) || ({ Value t249663 = py2_105524; less(t249663, get(q2_105487, NM(140), SITE(159553)), 1); }))) {
{
(void)({ const Value t249664 = out10_105492; ({ const Value t249665[] = {Value(0.0), Value(v_105520), Value((v_105520 + 48.0))}; invoke(t249664, NM(204), SITE(159554), t249665, uint32_t(3)); }); });
if (near15_105526) {
(void)({ const double t249666 = (-999.0); put(old3_105505, Value(O2_105516), Value(t249666)); t249666; });
}
continue;
}
}
(void)({ const double t249667 = (near15_105526 ? 2.0 : 1.0); put(face7_105506, Value(i_105514), Value(t249667)); t249667; });
(n3_105504 = (n3_105504 + 1.0));
if (truthy(J4_105494)) {
{
(void)(px3_105523 = Value(((((num(px3_105523) - w2_105498) * z_105502) + w2_105498) + dx_105500)));
(void)(py2_105524 = add(({ double t249669 = (({ Value t249668 = py2_105524; (num(t249668) - num(get(q2_105487, NM(852), SITE(159555)))); }) * z_105502); add(Value(t249669), get(q2_105487, NM(852), SITE(159556))); }), Value(dy_105501)));
}
}
Value vu_105527 = element(D11_105491, (o_105515 + 4.0)); Value vw_105528 = element(D11_105491, (o_105515 + 5.0)); double V5_105529 = ({ Value t249670 = vu_105527; Jhypot(num(t249670), num(vw_105528)); }); Value a2_105530 = r4_105517; Value b_105531 = r4_105517;
if (equal(kind3_105518, Value(3.0))) {
{
(void)(a2_105530 = Value(V5_105529));
(void)(b_105531 = r4_105517);
}
} else {
if ((V5_105529 > 0.5)) {
{
double l_105541 = Jmin(0.9, (V5_105529 * 0.03));
(void)(a2_105530 = Value((num(r4_105517) * (1.0 + l_105541))));
(void)(b_105531 = Value((num(r4_105517) * (1.0 - (0.25 * l_105541)))));
}
} else {
{
(void)(V5_105529 = 1.0);
(void)(vu_105527 = Value(0.0));
(void)(vw_105528 = Value(1.0));
(void)(a2_105530 = Value((num(r4_105517) * (1.0 + (0.22 * num(element(D11_105491, (o_105515 + 3.0))))))));
}
}
}
(void)(vu_105527 = Value(({ Value t249671 = vu_105527; (num(t249671) / V5_105529); })));
(void)(vw_105528 = Value(({ Value t249672 = vw_105528; (num(t249672) / V5_105529); })));
double A3_105532 = (num(k_105495) * z_105502); double ax2_105533 = (({ double t249674 = ({ Value t249673 = vu_105527; (num(t249673) * num(get(p_105489, NM(2898), SITE(159557)))); }); (t249674 * num(a2_105530)); }) * A3_105532); double ay2_105534 = (({ double t249676 = ({ double t249675 = (-num(vw_105528)); (t249675 * num(get(p_105489, NM(2897), SITE(159558)))); }); (t249676 * num(a2_105530)); }) * A3_105532); double bx4_105535 = (({ double t249678 = ({ double t249677 = (-num(vw_105528)); (t249677 * num(get(p_105489, NM(2898), SITE(159559)))); }); (t249678 * num(b_105531)); }) * A3_105532); double by3_105536 = (({ double t249680 = ({ double t249679 = (-num(vu_105527)); (t249679 * num(get(p_105489, NM(2897), SITE(159560)))); }); (t249680 * num(b_105531)); }) * A3_105532); double big4_105537 = (Jmax(0.35, Jmin(Jhypot(ax2_105533, ay2_105534), Jhypot(bx4_105535, by3_105536))) * num(get(s2_105488, NM(2811), SITE(159561)))); double cu_105538 = ({ Value t249681 = px3_105523; (num(t249681) / num(get(q2_105487, NM(4), SITE(159562)))); }); double cv_105539 = (1.0 - ({ Value t249682 = py2_105524; (num(t249682) / num(get(q2_105487, NM(140), SITE(159563)))); })); double code_105540 = ({ double t249683 = (num(kind3_105518) * 8.0); (t249683 + (num(element(D11_105491, (o_105515 + 3.0))) * 0.99)); });
{ double c2_105542 = 0.0; double e__105543 = v_105520;
for (; (c2_105542 < 6.0); (c2_105542 = (c2_105542 + 1.0)), (void)(e__105543 = (e__105543 + 8.0))) {
{
double t2_105544 = ((((c2_105542 == 0.0) || (c2_105542 == 3.0)) || (c2_105542 == 5.0)) ? (-1.0) : 1.0); double e_105545 = (((c2_105542 < 2.0) || (c2_105542 == 3.0)) ? (-1.0) : 1.0); double X_105546 = ((({ Value t249685 = add(add(px3_105523, Value((ax2_105533 * t2_105544))), Value((bx4_105535 * e_105545))); (num(t249685) / num(get(q2_105487, NM(4), SITE(159564)))); }) * 2.0) - 1.0); double Y_105547 = (1.0 - (({ Value t249686 = add(add(py2_105524, Value((ay2_105534 * t2_105544))), Value((by3_105536 * e_105545))); (num(t249686) / num(get(q2_105487, NM(140), SITE(159565)))); }) * 2.0));
(void)({ const double t249687 = (X_105546 * m3_105497); put(out10_105492, Value(e__105543), Value(t249687)); t249687; });
(void)({ const double t249688 = Y_105547; put(out10_105492, Value((e__105543 + 1.0)), Value(t249688)); t249688; });
(void)({ const double t249689 = t2_105544; put(out10_105492, Value((e__105543 + 2.0)), Value(t249689)); t249689; });
(void)({ const double t249690 = e_105545; put(out10_105492, Value((e__105543 + 3.0)), Value(t249690)); t249690; });
(void)({ const double t249691 = ((m3_105497 < 0.0) ? (1.0 - cu_105538) : cu_105538); put(out10_105492, Value((e__105543 + 4.0)), Value(t249691)); t249691; });
(void)({ const double t249692 = cv_105539; put(out10_105492, Value((e__105543 + 5.0)), Value(t249692)); t249692; });
(void)({ const double t249693 = big4_105537; put(out10_105492, Value((e__105543 + 6.0)), Value(t249693)); t249693; });
(void)({ const double t249694 = code_105540; put(out10_105492, Value((e__105543 + 7.0)), Value(t249694)); t249694; });
}
} }
}
} }
if (!truthy(n3_105504)) {
return undefined;
}
Value t_105509 = get(gl_105486, NM(2065), SITE(159566));
if ((((!truthy(t_105509) || ({ Value t249695 = get(t_105509, NM(4), SITE(159567)); !equal(t249695, get(get(gl_105486, NM(872), SITE(159568)), NM(29), SITE(159569))); })) || ({ Value t249696 = get(t_105509, NM(140), SITE(159570)); !equal(t249696, get(get(gl_105486, NM(872), SITE(159571)), NM(42), SITE(159572))); })) || (water5_105493 && (({ Value t249697 = get(q2_105487, NM(126), SITE(159573)); (num(t249697) - num(get(t_105509, NM(81), SITE(159574)))); }) > 3.0)))) {
(void)(t_105509 = ({ const Value t249698 = gl_105486; invoke(t249698, NM(3664), SITE(159575), nullptr, uint32_t(0)); }));
}
(void)({ const Value t249699 = g_105490; ({ const Value t249700[] = {get(g_105490, NM(3530), SITE(159576))}; invoke(t249699, NM(1983), SITE(159577), t249700, uint32_t(1)); }); });
(void)({ const Value t249701 = g_105490; ({ const Value t249702[] = {get(g_105490, NM(1825), SITE(159578))}; invoke(t249701, NM(1826), SITE(159579), t249702, uint32_t(1)); }); });
(void)({ const Value t249703 = gl_105486; ({ const Value t249704[] = {TX(14024), made(SHAPE(2443), {Value(5.0), get(get(gl_105486, NM(872), SITE(159580)), NM(29), SITE(159581))})}; invoke(t249703, NM(839), SITE(159582), t249704, uint32_t(2)); }); });
(void)({ const Value t249705 = gl_105486; ({ const Value t249706[] = {t_105509, Value(5.0)}; invoke(t249705, NM(1128), SITE(159583), t249706, uint32_t(2)); }); });
(void)({ const Value t249707 = gl_105486; ({ const Value t249708[] = {TX(14024), out10_105492, Value((num(get(self, NM(126), SITE(159584))) * 48.0))}; invoke(t249707, NM(1015), SITE(159585), t249708, uint32_t(3)); }); });
(void)({ const Value t249709 = g_105490; ({ const Value t249710[] = {get(g_105490, NM(3530), SITE(159586))}; invoke(t249709, NM(1826), SITE(159587), t249710, uint32_t(1)); }); });
return undefined;
}
// pearls 150539
Value w17843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105548 = c[0]; 
Value A3_105549 = construct(global(NM(274), SITE(159588)), nullptr, uint32_t(0)); Value B14_105550 = construct(global(NM(274), SITE(159589)), nullptr, uint32_t(0));
Box* seed2_105551 = box(Value(11.0));
const Value t249713 = listOf(({ const Value t249711 = get(p_105548, NM(192), SITE(159590)); ({ const Value t249712[] = {Value(function(w17845, "", 2, {}, 2)), listed({Value(99.0), Value((-99.0))})}; invoke(t249711, NM(132), SITE(159591), t249712, uint32_t(2)); }); })); Value x02_105553 = element(t249713, 0.0); Value x12_105554 = element(t249713, 1.0);
{ double i_105557 = 0.0;
for (; (i_105557 < 420.0); (i_105557 = (i_105557 + 1.0))) {
{
Value x_105558 = add(x02_105553, Value(({ double t249715 = (num(x12_105554) - num(x02_105553)); (t249715 * f17844(seed2_105551)); }))); Value lo_105559 = ({ const Value t249716 = p_105548; ({ const Value t249717[] = {x_105558, Value(0.0)}; invoke(t249716, NM(159), SITE(159592), t249717, uint32_t(2)); }); }); double hi_105560 = (num(({ const Value t249718 = p_105548; ({ const Value t249719[] = {x_105558, Value(1.0)}; invoke(t249718, NM(159), SITE(159593), t249719, uint32_t(2)); }); })) - 0.5);
if (((hi_105560 - num(lo_105559)) < 0.6)) {
continue;
}
double f3_105561 = std::sqrt(f17844(seed2_105551)); Value y_105562 = add(lo_105559, Value(((hi_105560 - num(lo_105559)) * f3_105561))); double r4_105563 = ((0.16 + ({ double t249720 = (0.3 * f17844(seed2_105551)); (t249720 * f17844(seed2_105551)); })) * (1.15 - (0.55 * f3_105561)));
(void)({ const Value t249721 = A3_105549; ({ const Value t249722[] = {add(x_105558, Value(r4_105563)), y_105562}; invoke(t249721, NM(326), SITE(159594), t249722, uint32_t(2)); }); });
(void)({ const Value t249723 = A3_105549; ({ const Value t249724[] = {x_105558, y_105562, Value(r4_105563), Value((r4_105563 * 0.55)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t249723, NM(324), SITE(159595), t249724, uint32_t(7)); }); });
(void)({ const Value t249725 = B14_105550; ({ const Value t249726[] = {add(x_105558, Value((r4_105563 * 0.55))), add(y_105562, Value((r4_105563 * 0.2)))}; invoke(t249725, NM(326), SITE(159596), t249726, uint32_t(2)); }); });
(void)({ const Value t249727 = B14_105550; ({ const Value t249728[] = {x_105558, add(y_105562, Value((r4_105563 * 0.2))), Value((r4_105563 * 0.55)), Value((r4_105563 * 0.25)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t249727, NM(324), SITE(159597), t249728, uint32_t(7)); }); });
}
} }
return listed({A3_105549, B14_105550});
}
// noise3 150959
Value w17871(const Call& c) { Globals& G = *now_; (void)c;     Value u_105691 = c[0]; Value s2_105692 = c[1]; 
double i_105693 = std::floor(num(u_105691)); double f3_105694 = (num(u_105691) - i_105693); Value a2_105695 = ({ const Value t249976[] = {add(Value((i_105693 * 7919.0)), s2_105692)}; call(G.grain_5001, undefined, t249976, uint32_t(1)); }); Value b_105696 = ({ const Value t249977[] = {add(Value(((i_105693 + 1.0) * 7919.0)), s2_105692)}; call(G.grain_5001, undefined, t249977, uint32_t(1)); });
return add(a2_105695, Value(((((num(b_105696) - num(a2_105695)) * f3_105694) * f3_105694) * (3.0 - (2.0 * f3_105694)))));
}
// function 151160
Value w17887(const Call& c) { (void)c;     Value v_105816 = c[0]; 
return Value((num(v_105816) / 100.0));
}
// helmOff 151414
Value w17922(const Call& c) { Globals& G = *now_; (void)c;     Value o_105913 = c[0]; Value u_105914 = c[1]; Value d_105915 = c[2]; 
Value s2_105916 = ({ const Value t250390[] = {Value(((num(u_105914) / num(d_105915)) * 2.0))}; call(G.ease10_5015, undefined, t250390, uint32_t(1)); }); Value e_105917 = ({ const Value t250391[] = {Value((((num(u_105914) / num(d_105915)) * 2.0) - 1.0))}; call(G.ease10_5015, undefined, t250391, uint32_t(1)); });
(void)({ const Value t250392[] = {o_105913, Value(G.STAND2_5032), Value((4.0 * (1.0 - num(e_105917)))), Value(({ double t250393 = (12.0 * num(s2_105916)); (t250393 * (1.0 - num(e_105917))); })), TX(60), TX(60)}; call(G.pose3_5048, undefined, t250392, uint32_t(6)); });
{ double h4_105918 = 9.0;
for (; (h4_105918 < 13.0); (void)(h4_105918 = (h4_105918 + 2.0))) {
{
(void)({ double t250397 = h4_105918; ({ const Value t250396 = ({ const Value t250395[] = {element(o_105913, h4_105918), Value(0.24), e_105917}; call(G.mix12_5014, undefined, t250395, uint32_t(3)); }); put(o_105913, Value(t250397), t250396); t250396; }); });
(void)({ double t250401 = (h4_105918 + 1.0); ({ const Value t250400 = ({ const Value t250398[] = {({ Value t250399 = element(o_105913, (h4_105918 + 1.0)); add(t250399, Value((0.08 * num(s2_105916)))); }), Value((-0.3)), e_105917}; call(G.mix12_5014, undefined, t250398, uint32_t(3)); }); put(o_105913, Value(t250401), t250400); t250400; }); });
}
} }
return undefined;
}
// has6 151909
Value w17942(const Call& c) { Globals& G = *now_; (void)c;     Value w_106000 = c[0]; 
return ({ const Value t250625[] = {Value(function(w17943, "", 1, {w_106000}, 2))}; call(G.call2_5068, undefined, t250625, uint32_t(1)); });
}
// rings 153702
Value w18053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106859 = c[0]; Value v_106860 = c[1]; 
Value S44_106861 = get(self, NM(846), SITE(162694)); Value k_106862 = get(v_106860, NM(152), SITE(162695)); Value y_106863 = get(v_106860, NM(8), SITE(162696)); Value now4_106864 = ({ const Value t253535 = G.SM_4566; ({ const Value t253536[] = {Value(function(w18054, "", 2, {self}, 2))}; invoke(t253535, NM(16), SITE(162697), t253536, uint32_t(1)); }); });
{ double j_106870 = 0.0;
for (; ({ double t253538 = j_106870; (t253538 < G.NS2_4567); }); (j_106870 = (j_106870 + 1.0))) {
{
double i_106871 = (({ Value t253540 = ({ Value t253539 = get(self, NM(2776), SITE(162698)); add(t253539, Value(j_106870)); }); Jmod(num(t253540), G.NS2_4567); }) * 9.0);
if (!less(element(S44_106861, (i_106871 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_106872 = element(S44_106861, (i_106871 + 6.0)); Value m3_106873 = element(G.SM_4566, ty_106872); double f3_106874 = ({ Value t253541 = element(S44_106861, (i_106871 + 5.0)); (num(t253541) / num(element(S44_106861, (i_106871 + 4.0)))); }); double r4_106875 = Jmax(0.9, (num(({ Value t253544 = element(m3_106873, 2.0); add(t253544, Value(({ double t253543 = (({ Value t253542 = element(m3_106873, 3.0); (num(t253542) - num(element(m3_106873, 2.0))); }) * std::sqrt(f3_106874)); (t253543 * num(element(S44_106861, (i_106871 + 7.0)))); }))); })) * num(k_106862))); Value X_106876 = ({ const Value t253545 = v_106860; ({ const Value t253546[] = {element(S44_106861, i_106871)}; invoke(t253545, NM(477), SITE(162699), t253546, uint32_t(1)); }); }); double Y_106877 = ({ double t253547 = (num(y_106863) - (r4_106875 * 0.55)); Jmin(t253547, (num(y_106863) - (num(element(S44_106861, (i_106871 + 1.0))) * num(k_106862)))); });
if (((less(X_106876, Value(((-r4_106875) * 1.4)), 0) || less(X_106876, add(get(v_106860, NM(4), SITE(162700)), Value((r4_106875 * 1.4))), 1)) || (Y_106877 < ((-r4_106875) * 1.4)))) {
continue;
}
double al_106878 = ({ double t253548 = ((Jpow((1.0 - f3_106874), 1.35) * Jmin(1.0, ((f3_106874 * 9.0) + 0.25))) * num(element(m3_106873, 6.0))); (t253548 * (truthy(element(m3_106873, 1.0)) ? 0.95 : 0.72)); }); Value pic4_106879 = ((r4_106875 > 1.6) ? ({ const Value t253549[] = {ty_106872, Value(double(i32(num(({ double t253550 = j_106870; add(Value(t253550), get(self, NM(2776), SITE(162701))); }))) & i32(3.0))), element(now4_106864, ty_106872)}; call(G.billow2_5074, undefined, t253549, uint32_t(3)); }) : null);
if ((al_106878 < 0.01)) {
continue;
}
(void)({ const double t253551 = al_106878; set(x_106859, NM(30), Value(t253551), SITE(162702)); t253551; });
if (!truthy(pic4_106879)) {
{
(void)({ const Value t253552 = element(now4_106864, ty_106872); set(x_106859, NM(27), t253552, SITE(162703)); t253552; });
(void)({ const double t253553 = (al_106878 * 0.7); set(x_106859, NM(30), Value(t253553), SITE(162704)); t253553; });
(void)({ const Value t253554 = x_106859; invoke(t253554, NM(119), SITE(162705), nullptr, uint32_t(0)); });
(void)({ const Value t253555 = x_106859; ({ const Value t253556[] = {X_106876, Value(Y_106877), Value(r4_106875), Value(0.0), Value(G.TAU63_5008)}; invoke(t253555, NM(275), SITE(162706), t253556, uint32_t(5)); }); });
(void)({ const Value t253557 = x_106859; invoke(t253557, NM(204), SITE(162707), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_106880 = add(element(S44_106861, (i_106871 + 8.0)), Value((f3_106874 * 1.3))); double R6_106881 = (r4_106875 * 1.45);
(void)({ const Value t253558 = x_106859; ({ const Value t253559[] = {X_106876, Value(Y_106877)}; invoke(t253558, NM(187), SITE(162708), t253559, uint32_t(2)); }); });
(void)({ const Value t253560 = x_106859; ({ const Value t253561[] = {a2_106880}; invoke(t253560, NM(279), SITE(162709), t253561, uint32_t(1)); }); });
(void)({ const Value t253562 = x_106859; ({ const Value t253563[] = {pic4_106879, Value((-R6_106881)), Value((-R6_106881)), Value((2.0 * R6_106881)), Value((2.0 * R6_106881))}; invoke(t253562, NM(47), SITE(162710), t253563, uint32_t(5)); }); });
(void)({ const Value t253564 = x_106859; ({ const Value t253565[] = {Value((-num(a2_106880)))}; invoke(t253564, NM(279), SITE(162711), t253565, uint32_t(1)); }); });
(void)({ const Value t253566 = x_106859; ({ const Value t253567[] = {Value((-num(X_106876))), Value((-Y_106877))}; invoke(t253566, NM(187), SITE(162712), t253567, uint32_t(2)); }); });
}
} }
(void)({ const double t253568 = 1.0; set(x_106859, NM(30), Value(t253568), SITE(162713)); t253568; });
return undefined;
}
// function 155964
Value w18276(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t256925 = self; invoke(t256925, NM(3882), SITE(166025), nullptr, uint32_t(0)); });
}
// gear 157453
Value w18399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(302), SITE(167265)), NM(38), SITE(167266));
}
// skyBack 158238
Value w18468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_108792 = get(self, NM(484), SITE(168284)); Value t_108793 = get(get(self, NM(60), SITE(168285)), NM(3843), SITE(168286));
(void)({ const Value t259217 = ({ const Value t259216 = null; set(self, NM(484), t259216, SITE(168287)); t259216; }); set(self, NM(602), t259217, SITE(168288)); t259217; });
if (!truthy(o_108792)) {
return undefined;
}
if (({ Value t259218 = get(o_108792, NM(500), SITE(168289)); !equal(t259218, get(t_108793, NM(500), SITE(168290))); })) {
{
(void)({ const Value t259219 = null; set(t_108793, NM(488), t259219, SITE(168291)); t259219; });
return undefined;
}
}
(void)({ const Value t259220 = get(o_108792, NM(140), SITE(168292)); set(t_108793, NM(488), t259220, SITE(168293)); t259220; });
(void)({ const Value t259221 = get(t_108793, NM(2462), SITE(168294)); ({ const Value t259222[] = {get(get(t_108793, NM(76), SITE(168295)), NM(693), SITE(168296)), Value(true)}; invoke(t259221, NM(716), SITE(168297), t259222, uint32_t(2)); }); });
return undefined;
}
// quiet 159194
Value w18562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below5_109111 = c[0]; Value s2_109112 = c[1]; Value t260573 = c[2]; if (t260573.undef()) t260573 = Value(0.0); Value older_109113 = t260573; 
for (Walk t260574(({ Arr* t260575 = array(1); spread(t260575, get(self, NM(1474), SITE(169711))); Value{t260575}; })); t260574.next();) { Value v_109114 = t260574.now();
if (((less(get(v_109114, NM(4007), SITE(169712)), below5_109111, 2) && less(Value(({ Value t260576 = get(self, NM(174), SITE(169713)); (num(t260576) - num(get(v_109114, NM(123), SITE(169714)))); })), older_109113, 3)) && (!equal(get(v_109114, NM(2328), SITE(169715)), TX(14411)) || less(below5_109111, Value(2.0), 1)))) {
(void)({ const Value t260577 = self; ({ const Value t260578[] = {v_109114, s2_109112}; invoke(t260577, NM(1122), SITE(169716), t260578, uint32_t(2)); }); });
}
}
(void)({ const Value t260581 = ({ const Value t260579 = get(self, NM(142), SITE(169717)); ({ const Value t260580[] = {Value(function(w18563, "", 1, {below5_109111}, 2))}; invoke(t260579, NM(70), SITE(169718), t260580, uint32_t(1)); }); }); set(self, NM(142), t260581, SITE(169719)); t260581; });
return undefined;
}
// function 159252
Value w18574(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t260683 = false; set(self, NM(4029), Value(t260683), SITE(169816)); t260683; });
return undefined;
}
// function 159578
Value w18673(const Call& c) { Globals& G = *now_; (void)c;     Value e_109309 = c[0]; 
return Value((({ Value t261588 = ({ const Value t261585[] = {e_109309, TX(14451), TX(2100), TX(14452), TX(13105)}; call(G.at16_5324, undefined, t261585, uint32_t(5)); }); (num(t261588) * num(({ const Value t261586 = e_109309; ({ const Value t261587[] = {Value(0.0), Value(5.0)}; invoke(t261586, NM(651), SITE(170439), t261587, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159611
Value w18704(const Call& c) { (void)c;     Value e_109340 = c[0]; 
return Value((({ Value t261768 = ({ const Value t261763 = e_109340; ({ const Value t261764[] = {TX(3653), TX(628), TX(492)}; invoke(t261763, NM(81), SITE(170529), t261764, uint32_t(3)); }); }); (num(t261768) * num(({ Value t261767 = ({ const Value t261765 = e_109340; ({ const Value t261766[] = {Value((-3.0)), Value(2.0)}; invoke(t261765, NM(651), SITE(170530), t261766, uint32_t(2)); }); }); add(t261767, Value((0.08 * num(get(e_109340, NM(607), SITE(170531)))))); }))); }) * 0.8));
}
// function 159733
Value w18811(const Call& c) { (void)c;     Value e_109450 = c[0]; 
return Value(1.0);
}
// function 159816
Value w18845(const Call& c) { (void)c;     Value e_109489 = c[0]; 
return Value((({ double t262643 = ({ Value t262640 = ({ const Value t262637 = e_109489; ({ const Value t262638[] = {TX(2054), TX(179)}; invoke(t262637, NM(81), SITE(170924), t262638, uint32_t(2)); }); }); (num(t262640) * num(({ Value t262639 = get(e_109489, NM(607), SITE(170925)); add(t262639, get(e_109489, NM(426), SITE(170926))); }))); }); (t262643 * num(({ const Value t262641 = e_109489; ({ const Value t262642[] = {Value(120.0), Value(235.0)}; invoke(t262641, NM(678), SITE(170927), t262642, uint32_t(2)); }); }))); }) * 0.4));
}
// function 159854
Value w18880(const Call& c) { (void)c;     Value e_109524 = c[0]; 
return Value(({ double t262908 = ({ Value t262905 = ({ const Value t262901 = e_109524; ({ const Value t262902[] = {TX(24), TX(13078), TX(179)}; invoke(t262901, NM(81), SITE(171071), t262902, uint32_t(3)); }); }); (num(t262905) * (truthy(({ const Value t262903 = e_109524; ({ const Value t262904[] = {TX(1949)}; invoke(t262903, NM(81), SITE(171072), t262904, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t262908 * num(({ Value t262907 = ({ Value t262906 = get(e_109524, NM(4061), SITE(171073)); add(t262906, Value((num(get(e_109524, NM(426), SITE(171074))) * 1.4))); }); add(t262907, Value((0.3 * num(get(e_109524, NM(576), SITE(171075)))))); }))); }));
}
// function 159875
Value w18900(const Call& c) { (void)c;     Value e_109544 = c[0]; 
return Value((({ double t263028 = ({ Value t263027 = ({ Value t263024 = get(e_109544, NM(607), SITE(171141)); add(t263024, Value((0.6 * num(get(e_109544, NM(426), SITE(171142)))))); }); (num(t263027) * num(({ const Value t263025 = e_109544; ({ const Value t263026[] = {TX(34), TX(628), TX(3653), TX(492)}; invoke(t263025, NM(81), SITE(171143), t263026, uint32_t(4)); }); }))); }); (t263028 * double(less(get(e_109544, NM(490), SITE(171144)), Value(18.0), 1))); }) * 1.4));
}
// function 159901
Value w18924(const Call& c) { (void)c;     Value e_109568 = c[0]; 
return Value(({ double t263187 = ({ Value t263184 = ({ Value t263180 = ({ const Value t263176 = e_109568; ({ const Value t263177[] = {TX(2054), TX(1966), TX(496)}; invoke(t263176, NM(81), SITE(171230), t263177, uint32_t(3)); }); }); add(t263180, Value((0.4 * num(({ const Value t263178 = e_109568; ({ const Value t263179[] = {TX(3653)}; invoke(t263178, NM(81), SITE(171231), t263179, uint32_t(1)); }); }))))); }); (num(t263184) * ({ double t263183 = ({ double t263182 = ({ double t263181 = (num(get(e_109568, NM(607), SITE(171232))) * 0.9); (t263181 + (num(get(e_109568, NM(426), SITE(171233))) * 1.4)); }); (t263182 + (num(get(e_109568, NM(4061), SITE(171234))) * 1.2)); }); (t263183 + (0.12 * num(get(e_109568, NM(576), SITE(171235))))); })); }); (t263187 * num(add(({ const Value t263185 = e_109568; ({ const Value t263186[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t263185, NM(678), SITE(171236), t263186, uint32_t(3)); }); }), Value(0.22)))); }));
}
// whereabouts 161315
Value w19133(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110214 = c[0]; 
Value p_110215 = get(v_110214, NM(124), SITE(173624)); Value e_110216 = ({ const Value t265804 = get(get(self, NM(4103), SITE(173625)), NM(549), SITE(173626)); truthy(t265804) ? t265804 : made(SHAPE(2636), {Value(15.0), TX(49), TX(265)}); }); double dx_110217 = ({ Value t265805 = get(get(p_110215, NM(81), SITE(173627)), NM(7), SITE(173628)); (num(t265805) - num(get(get(self, NM(4103), SITE(173629)), NM(1911), SITE(173630)))); }); double d_110218 = Jmax(5.0, ({ Value t265806 = get(get(p_110215, NM(81), SITE(173631)), NM(493), SITE(173632)); Jhypot({dx_110217, num(t265806), num(get(get(p_110215, NM(81), SITE(173633)), NM(140), SITE(173634)))}); })); Value t_110219 = get(self, NM(174), SITE(173635)); double sway2_110220 = (Jmin(3.2, (d_110218 / 260.0)) * ({ double t265811 = ({ double t265809 = (std::sin(num(({ double t265807 = (num(t_110219) * 0.83); add(Value(t265807), get(p_110215, NM(492), SITE(173636))); }))) * 0.5); (t265809 + (std::sin(({ double t265808 = (num(t_110219) * 2.1); (t265808 + (num(get(p_110215, NM(492), SITE(173637))) * 3.0)); })) * 0.3)); }); (t265811 + (std::sin(({ double t265810 = (num(t_110219) * 0.31); (t265810 + (num(get(p_110215, NM(492), SITE(173638))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2637), {Value(d_110218), ({ const Value t265812[] = {Value(({ double t265818 = (num(({ const Value t265813 = self; ({ const Value t265814[] = {Value(dx_110217), get(get(p_110215, NM(81), SITE(173639)), NM(493), SITE(173640)), get(p_110215, NM(123), SITE(173641))}; invoke(t265813, NM(4131), SITE(173642), t265814, uint32_t(3)); }); })) * 0.85); (t265818 * (1.0 - ({ Value t265817 = ({ const Value t265815 = get(p_110215, NM(62), SITE(173643)); truthy(t265815) ? t265815 : Value(0.0); }); (num(t265817) / num(add(add(Value(d_110218), ({ const Value t265816 = get(p_110215, NM(62), SITE(173644)); truthy(t265816) ? t265816 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_5356, undefined, t265812, uint32_t(3)); }), Value(({ double t265820 = (({ Value t265819 = get(p_110215, NM(1114), SITE(173645)); (num(t265819) - (14.0 * std::log10((d_110218 / num(get(p_110215, NM(521), SITE(173646))))))); }) + (sway2_110220 * 0.8)); (t265820 + (8.0 * num(get(get(self, NM(4103), SITE(173647)), NM(144), SITE(173648))))); })), Value(({ double t265827 = ({ Value t265824 = get(e_110216, NM(490), SITE(173649)); f5449(Value(d_110218), t265824, ({ Value t265823 = ({ Value t265821 = G.HUMID_5367; element(t265821, get(self, NM(104), SITE(173650))); }); add(t265823, Value((20.0 * num(({ const Value t265822[] = {Value((num(get(self, NM(489), SITE(173651))) * 2.0))}; call(G.lim5_5356, undefined, t265822, uint32_t(1)); }))))); })); }); (t265827 * num(({ const Value t265825 = self; ({ const Value t265826[] = {Value(d_110218), get(p_110215, NM(492), SITE(173652))}; invoke(t265825, NM(4132), SITE(173653), t265826, uint32_t(2)); }); }))); })), ({ const Value t265828 = self; ({ const Value t265829[] = {Value(d_110218), get(get(p_110215, NM(81), SITE(173654)), NM(140), SITE(173655))}; invoke(t265828, NM(640), SITE(173656), t265829, uint32_t(2)); }); }), Value(({ Value t265831 = add(get(({ Value t265830 = G.ECHO_5348; element(t265830, get(e_110216, NM(4073), SITE(173657))); }), NM(754), SITE(173658)), Value((7.0 * std::log10((d_110218 / 300.0))))); (num(t265831) - (truthy(get(e_110216, NM(4072), SITE(173659))) ? 9.0 : 0.0)); })), (truthy(get(p_110215, NM(2863), SITE(173663))) ? Value(({ double t265834 = ({ Value t265832 = get(p_110215, NM(1715), SITE(173660)); (num(t265832) * G.SOUND_5359); }); (t265834 / ({ double t265833 = G.SOUND_5359; (t265833 + ((dx_110217 * num(get(p_110215, NM(2863), SITE(173661)))) / d_110218)); })); })) : get(p_110215, NM(1715), SITE(173662)))});
}
// tend 162003
Value w19202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_110531 = c[0]; Value came2_110532 = c[1]; 
if (truthy(({ const Value t266786 = want_110531; !truthy(t266786) ? t266786 : get(get(self, NM(76), SITE(174548)), NM(2503), SITE(174549)); }))) {
{
(void)({ const double t266787 = 0.0; set(self, NM(1135), Value(t266787), SITE(174550)); t266787; });
if (truthy(({ const Value t266788 = get(self, NM(1306), SITE(174551)); !truthy(t266788) ? t266788 : Value(!truthy(get(self, NM(2547), SITE(174552)))); }))) {
(void)({ const Value t266790 = ({ const Value t266789 = self; invoke(t266789, NM(818), SITE(174553), nullptr, uint32_t(0)); }); ({ const Value t266791[] = {came2_110532}; invoke(t266790, NM(1332), SITE(174554), t266791, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2547), SITE(174555)))) {
return undefined;
}
Value t_110533 = ({ const Value t266792 = global(NM(218), SITE(174556)); invoke(t266792, NM(219), SITE(174557), nullptr, uint32_t(0)); });
(void)({ const Value t266794 = self; Value t266793 = get(t266794, NM(1135), SITE(174558)); if (!truthy(t266793)) { t266793 = t_110533; set(t266794, NM(1135), t266793, SITE(174559)); } t266793; });
if (((num(t_110533) - num(get(self, NM(1135), SITE(174560)))) > 60000.0)) {
(void)({ const Value t266795 = self; invoke(t266795, NM(1122), SITE(174561), nullptr, uint32_t(0)); });
}
return undefined;
}
// at19 162069
Value f19215(Value f3_110568) { 
return ({ const Value t266954[] = {add(TX(14551), f3_110568), TX(13947)}; construct(global(NM(3559), SITE(174681)), t266954, uint32_t(2)); });
}
// function 162274
Value w19279(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_110737 = c.fn->held_()[0];   
return ({ const Value t267402 = ({ Value t267394; t267394 = ({ const Value t267395 = self; const Value t267396 = get(t267395, NM(1571), SITE(174982)); if (t267396.none()) goto L267393; call(t267396, t267395, nullptr, uint32_t(0)); }); L267393: t267394; }); truthy(t267402) ? t267402 : ({ Value t267398; t267398 = ({ const Value t267399 = self; const Value t267400 = get(t267399, NM(4154), SITE(174983)); if (t267400.none()) goto L267397; ({ Arr* t267401 = array(1); spread(t267401, w_110737); const Value t267401r = call(t267400, t267399, t267401->a, uint32_t(t267401->n)); keep(t267401); t267401r; }); }); L267397: t267398; }); });
}
// rolls 162455
Value w19309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_110815 = ({ Value t267600 = G.ART2_708; element(t267600, get(self, NM(495), SITE(175147))); }); Value ax2_110816 = get(A3_110815, NM(236), SITE(175148)); Value d_110817 = get(get(self, NM(2202), SITE(175149)), NM(2008), SITE(175150));
if (equal(get(get(self, NM(2202), SITE(175151)), NM(83), SITE(175152)), TX(558))) {
return Value(array());
}
return ({ const Value t267601 = ax2_110816; ({ const Value t267602[] = {Value(function(w19310, "", 2, {d_110817, ax2_110816}, 2))}; invoke(t267601, NM(70), SITE(175153), t267602, uint32_t(1)); }); });
}
// mouth2 163197
Value f19357(Value a3_111158, double y2_111159, double d_111160, Value x_111138, Value k_111140, double r4_111149) { Globals& G = *now_; 
(void)({ const Value t268650 = x_111138; invoke(t268650, NM(35), SITE(176063), nullptr, uint32_t(0)); });
(void)({ const Value t268651 = x_111138; ({ const Value t268652[] = {a3_111158, Value(y2_111159)}; invoke(t268651, NM(187), SITE(176064), t268652, uint32_t(2)); }); });
(void)({ const Value t268653 = x_111138; ({ const Value t268654[] = {Value(d_111160)}; invoke(t268653, NM(279), SITE(176065), t268654, uint32_t(1)); }); });
(void)({ const Value t268655 = TX(4198); set(x_111138, NM(27), t268655, SITE(176066)); t268655; });
(void)({ const Value t268656 = G.INK8_5402; set(x_111138, NM(289), t268656, SITE(176067)); t268656; });
(void)({ const double t268657 = 1.0; set(x_111138, NM(290), Value(t268657), SITE(176068)); t268657; });
(void)({ const Value t268658 = x_111138; invoke(t268658, NM(119), SITE(176069), nullptr, uint32_t(0)); });
(void)({ const Value t268659 = x_111138; ({ const Value t268660[] = {Value(0.0), Value(((-0.15) * num(k_111140)))}; invoke(t268659, NM(326), SITE(176070), t268660, uint32_t(2)); }); });
(void)({ const Value t268661 = x_111138; ({ const Value t268662[] = {Value(((-0.2) * num(k_111140))), Value(((-r4_111149) / 2.0))}; invoke(t268661, NM(276), SITE(176071), t268662, uint32_t(2)); }); });
(void)({ const Value t268663 = x_111138; ({ const Value t268664[] = {Value(((-0.2) * num(k_111140))), Value((r4_111149 / 2.0))}; invoke(t268663, NM(276), SITE(176072), t268664, uint32_t(2)); }); });
(void)({ const Value t268665 = x_111138; ({ const Value t268666[] = {Value(0.0), Value((0.15 * num(k_111140)))}; invoke(t268665, NM(276), SITE(176073), t268666, uint32_t(2)); }); });
(void)({ const Value t268667 = x_111138; invoke(t268667, NM(277), SITE(176074), nullptr, uint32_t(0)); });
(void)({ const Value t268668 = x_111138; invoke(t268668, NM(204), SITE(176075), nullptr, uint32_t(0)); });
(void)({ const Value t268669 = x_111138; invoke(t268669, NM(291), SITE(176076), nullptr, uint32_t(0)); });
(void)({ const Value t268670 = TX(14603); set(x_111138, NM(27), t268670, SITE(176077)); t268670; });
(void)({ const Value t268671 = x_111138; invoke(t268671, NM(119), SITE(176078), nullptr, uint32_t(0)); });
(void)({ const Value t268672 = x_111138; ({ const Value t268673[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_111140))), Value((0.15 * num(k_111140))), Value(0.0), Value(0.0), Value(G.TAU66_5400)}; invoke(t268672, NM(324), SITE(176079), t268673, uint32_t(7)); }); });
(void)({ const Value t268674 = x_111138; invoke(t268674, NM(204), SITE(176080), nullptr, uint32_t(0)); });
(void)({ const Value t268675 = x_111138; invoke(t268675, NM(40), SITE(176081), nullptr, uint32_t(0)); });
return undefined;
}
// function 163374
Value w19364(const Call& c) { (void)c;   const Value b_111179 = c.fn->held_()[0]; const Value x_111170 = c.fn->held_()[1]; const Value k_111171 = c.fn->held_()[2];  Value h4_111204 = c[0]; Value n3_111205 = c[1]; 
for (Walk t268820(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t268820.next();) { const Value t268821 = listOf(t268820.now()); Value part3_111206 = element(t268821, 0.0); Value al_111207 = element(t268821, 1.0);
{
(void)({ const Value t268823 = glue({TX(14610), Value(({ double t268822 = (num(al_111207) * num(add(n3_111205, Value(1.0)))); (t268822 * (0.85 - (0.3 * num(b_111179)))); })), TX(22)}); set(x_111170, NM(289), t268823, SITE(176172)); t268823; });
(void)({ const double t268824 = Jmax(0.7, (0.013 * num(k_111171))); set(x_111170, NM(290), Value(t268824), SITE(176173)); t268824; });
(void)({ const Value t268825 = x_111170; invoke(t268825, NM(119), SITE(176174), nullptr, uint32_t(0)); });
{ double i_111208 = 0.0;
for (; ({ double t268827 = i_111208; less(Value(t268827), lengthOf(h4_111204, SITE(176175)), 0); }); (void)(i_111208 = (i_111208 + 4.0))) {
{
const Value t268828 = listOf(listed({element(h4_111204, i_111208), element(h4_111204, (i_111208 + 1.0)), element(h4_111204, (i_111208 + 2.0)), element(h4_111204, (i_111208 + 3.0))})); Value a2_111209 = element(t268828, 0.0); Value c2_111210 = element(t268828, 1.0); Value w_111211 = element(t268828, 2.0); Value d_111212 = element(t268828, 3.0); double o_111213 = ((1.0 - num(part3_111206)) / 2.0);
(void)({ const Value t268829 = x_111170; ({ const Value t268830[] = {add(a2_111209, Value((num(w_111211) * o_111213))), Value((num(c2_111210) - (num(d_111212) * o_111213)))}; invoke(t268829, NM(326), SITE(176176), t268830, uint32_t(2)); }); });
(void)({ const Value t268831 = x_111170; ({ const Value t268832[] = {add(a2_111209, Value((num(w_111211) * num(add(Value(o_111213), part3_111206))))), Value((num(c2_111210) - (num(d_111212) * num(add(Value(o_111213), part3_111206)))))}; invoke(t268831, NM(276), SITE(176177), t268832, uint32_t(2)); }); });
}
} }
(void)({ const Value t268833 = x_111170; invoke(t268833, NM(291), SITE(176178), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lay 163740
Value w19405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_111353 = c[0]; 
Value G22_111354 = get(self, NM(640), SITE(176654)); Value S44_111355 = ({ const Value t269377 = self; Value t269376 = get(t269377, NM(2238), SITE(176655)); if (!truthy(t269376)) { t269376 = Value(object()); set(t269377, NM(2238), t269376, SITE(176656)); } t269376; });
for (Walk t269378(listed({listed({Value(110.0), get(G22_111354, NM(176), SITE(176657))}), listed({Value(111.0), get(G22_111354, NM(590), SITE(176658))}), listed({Value(118.0), get(G22_111354, NM(183), SITE(176659))}), listed({Value(119.0), get(G22_111354, NM(2020), SITE(176660))}), listed({Value(120.0), get(G22_111354, NM(2019), SITE(176661))}), listed({Value(121.0), get(G22_111354, NM(3893), SITE(176662))}), listed({Value(123.0), ({ const Value t269383 = ({ Value t269381; t269381 = ({ const Value t269382 = get(G22_111354, NM(1851), SITE(176663)); if (t269382.none()) goto L269380; element(t269382, 0.0); }); L269380: t269381; }); truthy(t269383) ? t269383 : Value(0.0); })}), listed({Value(124.0), ({ const Value t269387 = ({ Value t269385; t269385 = ({ const Value t269386 = get(G22_111354, NM(1851), SITE(176664)); if (t269386.none()) goto L269384; element(t269386, 1.0); }); L269384: t269385; }); truthy(t269387) ? t269387 : Value(0.0); })}), listed({Value(125.0), Value((truthy(({ Value t269389; t269389 = ({ const Value t269390 = get(self, NM(234), SITE(176665)); if (t269390.none()) goto L269388; get(t269390, NM(1132), SITE(176666)); }); L269388: t269389; })) ? 1.0 : 0.0))})})); t269378.next();) { const Value t269379 = listOf(t269378.now()); Value k_111356 = element(t269379, 0.0); Value v_111357 = element(t269379, 1.0);
if (!equal(element(S44_111355, k_111356), v_111357)) {
{
(void)({ const Value t269391 = v_111357; put(S44_111355, k_111356, t269391); t269391; });
(void)({ const Value t269392[] = {k_111356, v_111357}; call(send2_111353, undefined, t269392, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t269394 = get(G22_111354, NM(590), SITE(176667)); !truthy(t269394) ? t269394 : Value((std::fabs(num(({ const Value t269393 = get(self, NM(1110), SITE(176668)); truthy(t269393) ? t269393 : Value(0.0); }))) > 2.0)); }))) {
{
double x_111358 = (num(({ const Value t269395 = get(self, NM(81), SITE(176669)); truthy(t269395) ? t269395 : Value(0.0); })) - 0.9);
(void)({ const Value t269396[] = {Value(112.0), Value(({ Value t269399 = get(G22_111354, NM(590), SITE(176670)); (num(t269399) - ({ Value t269398 = ({ double t269397 = Jmod(x_111358, num(get(G22_111354, NM(590), SITE(176671)))); add(Value(t269397), get(G22_111354, NM(590), SITE(176672))); }); Jmod(num(t269398), num(get(G22_111354, NM(590), SITE(176673)))); })); }))}; call(send2_111353, undefined, t269396, uint32_t(2)); });
}
}
return undefined;
}
// q8 164044
double f19447(Value v_111646) { 
return Jround((num(v_111646) / 6.0));
}
Value w19447(const Call& c) { (void)c;  return Value(f19447(c[0])); }
// function 164958
Value w19537(const Call& c) { (void)c;   const Value q2_112094 = c.fn->held_()[0]; const Value x_112096 = c.fn->held_()[1];  Value b2_112099 = c[0]; 
return Value(less(Value(({ Value t270893 = get(b2_112099, NM(549), SITE(177970)); (num(t270893) - num(get(q2_112094, NM(486), SITE(177971)))); })), x_112096, 1));
}
// function 165286
Value w19570(const Call& c) { (void)c;     Value k_112230 = c[0]; 
return Value((equal(k_112230, TX(3002)) || equal(k_112230, TX(286))));
}
// step 165457
Value w19574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271507 = c[0]; needObject(t271507); Value v_112272 = get(t271507, NM(296), SITE(178622)); Value dt_112273 = get(t271507, NM(2637), SITE(178623)); Value red_112274 = get(t271507, NM(24), SITE(178624)); Value t271508 = get(t271507, NM(2026), SITE(178625)); if (t271508.undef()) t271508 = Value(0.0); Value gas_112275 = t271508; Value t271509 = get(t271507, NM(191), SITE(178626)); if (t271509.undef()) t271509 = Value(0.0); Value foot8_112276 = t271509; Value t271510 = get(t271507, NM(2610), SITE(178627)); if (t271510.undef()) t271510 = Value(0.0); Value cruise_112277 = t271510; Value t271511 = get(t271507, NM(476), SITE(178628)); if (t271511.undef()) t271511 = Value(0.0); Value box11_112278 = t271511; Value t271512 = get(t271507, NM(38), SITE(178629)); if (t271512.undef()) t271512 = Value(1.0); Value gear_112279 = t271512; Value t271513 = get(t271507, NM(0), SITE(178630)); if (t271513.undef()) t271513 = Value(2000.0); Value rpm_112280 = t271513; Value t271514 = get(t271507, NM(2024), SITE(178631)); if (t271514.undef()) t271514 = Value(800.0); Value idle5_112281 = t271514; Value t271515 = get(t271507, NM(2005), SITE(178632)); if (t271515.undef()) t271515 = Value(6000.0); Value redline_112282 = t271515; Value t271516 = get(t271507, NM(2596), SITE(178633)); if (t271516.undef()) t271516 = Value(0.0); Value shifting_112283 = t271516; 
if (!less(dt_112273, Value(0.0), 1)) {
return (truthy(get(self, NM(220), SITE(178635))) ? get(self, NM(143), SITE(178634)) : null);
}
(void)({ const Value t271517 = self; const Value t271519 = get(t271517, NM(1069), SITE(178636)); const Value t271520 = add(t271519, dt_112273); set(t271517, NM(1069), t271520, SITE(178637)); t271520; });
(void)({ const Value t271521 = self; const Value t271523 = get(t271521, NM(174), SITE(178638)); const Value t271524 = add(t271523, dt_112273); set(t271521, NM(174), t271524, SITE(178639)); t271524; });
if (equal(get(self, NM(1305), SITE(178640)), null)) {
(void)({ const Value t271525 = v_112272; set(self, NM(1305), t271525, SITE(178641)); t271525; });
}
if (less(get(self, NM(1069), SITE(178642)), Value(0.2), 1)) {
{
(void)({ const Value t271526 = self; const Value t271528 = get(t271526, NM(2664), SITE(178643)); const Value t271529 = add(t271528, Value((({ Value t271532 = ({ const Value t271530[] = {Value(({ double t271531 = (num(get(self, NM(1305), SITE(178644))) - num(v_112272)); (t271531 / num(get(self, NM(1069), SITE(178645)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp29_5477, undefined, t271530, uint32_t(3)); }); (num(t271532) - num(get(self, NM(2664), SITE(178646)))); }) * 0.6))); set(t271526, NM(2664), t271529, SITE(178647)); t271529; });
(void)({ const Value t271533 = v_112272; set(self, NM(1305), t271533, SITE(178648)); t271533; });
(void)({ const double t271534 = 0.0; set(self, NM(1069), Value(t271534), SITE(178649)); t271534; });
}
}
if (((((!truthy(red_112274) || less(gas_112275, Value(0.05), 1)) || less(cruise_112277, Value(0.0), 1)) || less(v_112272, Value((-0.2)), 0)) || (less(foot8_112276, Value(0.05), 1) && !truthy(get(self, NM(220), SITE(178650)))))) {
{
(void)({ const bool t271535 = false; set(self, NM(220), Value(t271535), SITE(178651)); t271535; });
(void)({ const double t271536 = 0.0; set(self, NM(129), Value(t271536), SITE(178652)); t271536; });
return null;
}
}
double dv3_112284 = Jmax(0.0, (num(v_112272) - num(get(red_112274, NM(296), SITE(178653))))); double need3_112285 = ((dv3_112284 * dv3_112284) / (2.0 * Jmax(0.4, num(get(red_112274, NM(550), SITE(178654))))));
if (!truthy(get(self, NM(220), SITE(178655)))) {
{
if (((((need3_112285 < 1.0) || (need3_112285 > 5.0)) || less(get(red_112274, NM(550), SITE(178656)), Value(1.0), 0)) || less(v_112272, Value(1.0), 0))) {
return null;
}
(void)({ const bool t271537 = true; set(self, NM(220), Value(t271537), SITE(178657)); t271537; });
(void)({ const double t271538 = 0.0; set(self, NM(129), Value(t271538), SITE(178658)); t271538; });
}
}
if (less(v_112272, Value(0.15), 0)) {
(void)({ const double t271539 = 0.35; set(self, NM(129), Value(t271539), SITE(178659)); t271539; });
} else {
{
double want_112287 = Jmin(4.5, ((less(get(red_112274, NM(550), SITE(178660)), Value(1.5), 0) && less(v_112272, Value(2.0), 0)) ? 1.6 : need3_112285));
(void)({ const Value t271543 = ({ const Value t271540[] = {({ Value t271542 = get(self, NM(129), SITE(178661)); add(t271542, Value((num(({ const Value t271541[] = {Value(((want_112287 - num(get(self, NM(2664), SITE(178662)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp29_5477, undefined, t271541, uint32_t(3)); })) * num(dt_112273)))); }), Value(0.0), Value(0.7)}; call(G.clamp29_5477, undefined, t271540, uint32_t(3)); }); set(self, NM(129), t271543, SITE(178663)); t271543; });
}
}
Value act5_112286 = Value(array());
if (truthy(({ const Value t271548 = ({ const Value t271546 = ({ const Value t271545 = ({ const Value t271544 = box11_112278; !truthy(t271544) ? t271544 : Value(less(gear_112279, Value(1.0), 1)); }); !truthy(t271545) ? t271545 : Value(!truthy(shifting_112283)); }); !truthy(t271546) ? t271546 : Value(less(get(self, NM(174), SITE(178664)), Value(0.45), 1)); }); !truthy(t271548) ? t271548 : Value(less(rpm_112280, Value(({ double t271547 = (num(idle5_112281) * 1.7); Jmax(t271547, (num(redline_112282) * 0.24)); })), 0)); }))) {
{
(void)({ const double t271549 = 0.0; set(self, NM(174), Value(t271549), SITE(178665)); t271549; });
(void)({ const Value t271550 = act5_112286; ({ const Value t271551[] = {TX(3002)}; invoke(t271550, NM(2), SITE(178666), t271551, uint32_t(1)); }); });
}
}
return ({ const Value t271552 = made(SHAPE(2701), {get(self, NM(129), SITE(178667)), Value(0.0), Value(true), act5_112286}); set(self, NM(143), t271552, SITE(178668)); t271552; });
}
// clamp34 166491
Value w19658(const Call& c) { (void)c;     Value x_112693 = c[0]; Value t273002 = c[1]; if (t273002.undef()) t273002 = Value(0.0); Value a2_112694 = t273002; Value t273003 = c[2]; if (t273003.undef()) t273003 = Value(1.0); Value b_112695 = t273003; 
return (less(x_112693, a2_112694, 0) ? a2_112694 : (less(x_112693, b_112695, 1) ? b_112695 : x_112693));
}
// wide_ 167925
Value f19802(Value q2_113338, Value x_113094) { 
return ({ double t275515 = (truthy(element(q2_113338, 4.0)) ? 16.0 : 0.0); add(Value(t275515), get(({ const Value t275513 = x_113094; ({ const Value t275514[] = {element(q2_113338, 1.0)}; invoke(t275513, NM(28), SITE(183057), t275514, uint32_t(1)); }); }), NM(29), SITE(183058))); });
}
// tunedNow 170543
Value w20027(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t278421 = global(NM(50), SITE(185955)); ({ const Value t278422[] = {({ const Value t278425 = ({ const Value t278423 = global(NM(50), SITE(185956)); ({ const Value t278424[] = {G.RETUNED_5652}; invoke(t278423, NM(71), SITE(185957), t278424, uint32_t(1)); }); }); ({ const Value t278426[] = {Value(function(w20028, "", 1, {}, 2))}; invoke(t278425, NM(16), SITE(185958), t278426, uint32_t(1)); }); })}; invoke(t278421, NM(1380), SITE(185959), t278422, uint32_t(1)); }); });
}
// none 171459
Value w20155(const Call& c) { (void)c;      
return TX(15399);
}
// tease 171607
Value w20204(const Call& c) { (void)c;      
return TX(15566);
}
// ask 171717
Value w20223(const Call& c) { (void)c;      
return listed({TX(15665), listed({listed({TX(2385), TX(15666), TX(15667)}), listed({TX(5041), TX(15668), TX(15669)})})});
}
// lines 171888
Value w20281(const Call& c) { Globals& G = *now_; (void)c;     Value x_114561 = c[0]; 
return listed({listed({TX(2), TX(15882)}), listed({TX(2650), TX(15883), TX(14960)}), listed({TX(14929), TX(15884), TX(15049)}), listed({TX(3247), TX(15885), TX(14954)}), listed({TX(2), (truthy(({ const Value t278595[] = {x_114561}; call(G.comes_5668, undefined, t278595, uint32_t(1)); })) ? TX(15886) : TX(15887))}), listed({TX(3159), TX(15888), TX(2579)}), listed({TX(2), (truthy(get(get(x_114561, NM(116), SITE(186279)), NM(845), SITE(186280))) ? TX(15889) : TX(15890))})});
}
// ofWorth 172965
Value w20455(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114857 = c[0]; Value k_114858 = c[1]; 
return ({ const Value t279044[] = {Value((f5767(car3_114857) * num(k_114858)))}; call(G.round52_5708, undefined, t279044, uint32_t(1)); });
}
// fuelPrice 172998
Value w20465(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114875 = c[0]; Value land2_114876 = c[1]; 
Value d_114877 = ({ Value t279091 = ({ const Value t279085[] = {s2_114875}; call(G.stamp2_5821, undefined, t279085, uint32_t(1)); }); add(t279091, Value((num(({ const Value t279088 = ({ const Value t279086 = global(NM(50), SITE(186651)); ({ const Value t279087[] = {G.LAND2_5852}; invoke(t279086, NM(112), SITE(186652), t279087, uint32_t(1)); }); }); ({ const Value t279089[] = {({ const Value t279090[] = {land2_114876}; call(G.landOf3_5854, undefined, t279090, uint32_t(1)); })}; invoke(t279088, NM(229), SITE(186653), t279089, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t279092[] = {Value(({ Value t279096 = get(({ Value t279094 = G.LAND2_5852; element(t279094, ({ const Value t279093[] = {land2_114876}; call(G.landOf3_5854, undefined, t279093, uint32_t(1)); })); }), NM(710), SITE(186654)); (num(t279096) * ({ double t279095 = (1.0 + (0.05 * std::sin((num(d_114877) * 0.9)))); (t279095 + (0.03 * std::sin((num(d_114877) * 2.7)))); })); }))}; call(G.r2_5704, undefined, t279092, uint32_t(1)); });
}
// function 173407
Value w20574(const Call& c) { (void)c;     Value x_114983 = c[0]; 
return Value(!truthy(get(x_114983, NM(817), SITE(186818))));
}
// function 173945
Value w20650(const Call& c) { (void)c;     Value x_115185 = c[0]; Value y_115186 = c[1]; 
return Value(({ double t280027 = f5767(x_115185); (t280027 - f5767(y_115186)); }));
}
// weekly 174350
Value w20706(const Call& c) { Globals& G = *now_; (void)c;     Value l_115315 = c[0]; 
return ({ const Value t280555 = get(l_115315, NM(2121), SITE(187779)); truthy(t280555) ? t280555 : ({ const Value t280554[] = {Value(Jround((num(get(l_115315, NM(1305), SITE(187780))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp40_5703, undefined, t280554, uint32_t(3)); }); });
}
// function 175642
Value w20873(const Call& c) { (void)c;     Value x_115652 = c[0]; 
return ({ const Value t281917 = ({ const Value t281913 = ({ const Value t281912 = get(x_115652, NM(806), SITE(189148)); !truthy(t281912) ? t281912 : Value(!truthy(get(get(x_115652, NM(806), SITE(189149)), NM(1119), SITE(189150)))); }); !truthy(t281913) ? t281913 : Value(!truthy(get(get(x_115652, NM(806), SITE(189151)), NM(127), SITE(189152)))); }); !truthy(t281917) ? t281917 : ({ const bool t281916 = !truthy(get(get(x_115652, NM(302), SITE(189153)), NM(442), SITE(189154))); t281916 ? Value(t281916) : ({ const Value t281914 = regex(TX(16308), ""); ({ const Value t281915[] = {get(get(x_115652, NM(302), SITE(189155)), NM(442), SITE(189156))}; invoke(t281914, NM(72), SITE(189157), t281915, uint32_t(1)); }); }); }); });
}
// after 175742
Value w20929(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115752 = c[0]; Value id_115753 = c[1]; Value k_115754 = c[2]; 
return ({ const Value t282224 = G.TALE_5976; ({ const Value t282225[] = {s2_115752, id_115753, k_115754}; invoke(t282224, NM(1441), SITE(189485), t282225, uint32_t(3)); }); });
}
// count 176013
Value w20976(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115875 = c[0]; Value t_115876 = c[1]; 
if (truthy(({ const bool t282660 = (({ Value t282653 = ({ const Value t282652 = global(NM(218), SITE(190019)); invoke(t282652, NM(219), SITE(190020), nullptr, uint32_t(0)); }); (num(t282653) - num(get(get(get(self, NM(3849), SITE(190021)), NM(846), SITE(190022)), NM(2535), SITE(190023)))); }) < 1200.0); t282660 ? Value(t282660) : ({ const Value t282659 = ({ const Value t282655 = get(r4_115875, NM(695), SITE(190024)); !truthy(t282655) ? t282655 : Value(({ Value t282654 = get(r4_115875, NM(4340), SITE(190025)); equal(t282654, ({ 0.0; undefined; })); })); }); !truthy(t282659) ? t282659 : Value((std::fabs(({ Value t282658 = get(t_115876, NM(2585), SITE(190026)); (num(t282658) - num(({ const Value t282656 = self; ({ const Value t282657[] = {r4_115875}; invoke(t282656, NM(710), SITE(190027), t282657, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_115877 = (({ Value t282662 = get(r4_115875, NM(4340), SITE(190030)); equal(t282662, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t282661 = get(t_115876, NM(2585), SITE(190028)); (num(t282661) - num(get(r4_115875, NM(4340), SITE(190029)))); }));
if ((d_115877 < 0.0)) {
(void)({ const Value t282663 = r4_115875; const Value t282665 = get(t282663, NM(2248), SITE(190031)); const double t282666 = (num(t282665) - d_115877); set(t282663, NM(2248), Value(t282666), SITE(190032)); t282666; });
} else {
(void)({ const Value t282667 = r4_115875; const Value t282669 = get(t282667, NM(2306), SITE(190033)); const Value t282670 = add(t282669, Value(d_115877)); set(t282667, NM(2306), t282670, SITE(190034)); t282670; });
}
(void)({ const Value t282671 = get(t_115876, NM(2585), SITE(190035)); set(r4_115875, NM(4340), t282671, SITE(190036)); t282671; });
return undefined;
}
// css9 176336
Value w21014(const Call& c) { (void)c;     Value c2_115964 = c[0]; Value t282886 = c[1]; if (t282886.undef()) t282886 = Value(1.0); Value a2_115965 = t282886; 
return glue({TX(218), element(c2_115964, 0.0), TX(1), element(c2_115964, 1.0), TX(1), element(c2_115964, 2.0), TX(1), a2_115965, TX(22)});
}
// function 177240
Value w21110(const Call& c) { (void)c;     Value c2_116223 = c[0]; 
if (truthy(({ Value t283545; t283545 = ({ const Value t283546 = get(get(c2_116223, NM(103), SITE(191034)), NM(1568), SITE(191035)); if (t283546.none()) goto L283544; ({ const Value t283547[] = {TX(1242)}; invoke(t283546, NM(443), SITE(191036), t283547, uint32_t(1)); }); }); L283544: t283545; }))) {
return undefined;
}
Value st6_116224 = get(c2_116223, NM(1613), SITE(191037)); Value a2_116225 = get(st6_116224, NM(756), SITE(191038)); Value t_116226 = get(st6_116224, NM(502), SITE(191039));
(void)({ const double t283548 = (0.1 + (0.06 * std::sin((num(get(c2_116223, NM(174), SITE(191040))) * 0.5)))); set(st6_116224, NM(756), Value(t283548), SITE(191041)); t283548; });
(void)({ const Value t283549 = get(c2_116223, NM(174), SITE(191042)); set(st6_116224, NM(502), t283549, SITE(191043)); t283549; });
(void)({ const double t283550 = (num(get(c2_116223, NM(174), SITE(191044))) * 3.0); set(st6_116224, NM(1795), Value(t283550), SITE(191045)); t283550; });
(void)({ const double t283552 = ({ double t283551 = (9.25 * num(get(c2_116223, NM(174), SITE(191046)))); (t283551 - (2.7 * std::cos((num(get(c2_116223, NM(174), SITE(191047))) * 0.5)))); }); set(st6_116224, NM(4155), Value(t283552), SITE(191048)); t283552; });
(void)({ const double t283554 = ({ double t283553 = (1.35 * num(get(c2_116223, NM(174), SITE(191049)))); (t283553 - (1.62 * std::cos((num(get(c2_116223, NM(174), SITE(191050))) * 0.5)))); }); set(st6_116224, NM(1135), Value(t283554), SITE(191051)); t283554; });
(void)({ const Value t283555 = st6_116224; ({ const Value t283556[] = {get(c2_116223, NM(7), SITE(191052))}; invoke(t283555, NM(4163), SITE(191053), t283556, uint32_t(1)); }); });
(void)({ const Value t283557 = a2_116225; set(st6_116224, NM(756), t283557, SITE(191054)); t283557; });
(void)({ const Value t283558 = t_116226; set(st6_116224, NM(502), t283558, SITE(191055)); t283558; });
return undefined;
}
// LIVE 177378
Value w21141(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_6096;
}
// heightFor 177422
Value w21174(const Call& c) { (void)c;     Value G22_116298 = c[0]; 
return Value((equal(get(G22_116298, NM(83), SITE(191145)), TX(766)) ? 0.0 : 0.36));
}
// posts2 178014
Value w21212(const Call& c) { Globals& G = *now_; (void)c;     Value p_116414 = c[0]; Value R6_116415 = c[1]; Value deck4_116416 = c[2]; Value near15_116417 = c[3]; Value t284023 = c[4]; if (t284023.undef()) t284023 = Value(0.0); Value t_116418 = t284023; 
for (Walk t284024(listed({Value((-1.0)), Value(1.0)})); t284024.next();) { Value d_116419 = t284024.now();
{
double a2_116420 = (num(d_116419) * num(add(R6_116415, Value(0.13))));
(void)({ const Value t284025 = p_116414; ({ const Value t284026[] = {Value(a2_116420), Value(0.16), Value(0.4)}; invoke(t284025, NM(239), SITE(191332), t284026, uint32_t(3)); }); });
(void)({ const Value t284027 = p_116414; ({ const Value t284028[] = {Value((a2_116420 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near15_116417) ? TX(16886) : TX(16887))}; invoke(t284027, NM(61), SITE(191333), t284028, uint32_t(5)); }); });
(void)({ const Value t284029 = p_116414; ({ const Value t284030[] = {Value((a2_116420 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near15_116417) ? ({ const Value t284031 = p_116414; ({ const Value t284032[] = {Value((a2_116420 - 0.08)), Value(0.0), Value((a2_116420 + 0.08)), Value(0.0), listed({Value(0.0), TX(16888)}), listed({Value(0.4), TX(16889)}), listed({Value(1.0), TX(16890)})}; invoke(t284031, NM(127), SITE(191334), t284032, uint32_t(7)); }); }) : TX(16891))}; invoke(t284029, NM(61), SITE(191335), t284030, uint32_t(5)); }); });
if (truthy(near15_116417)) {
{
(void)({ const Value t284033 = p_116414; ({ const Value t284034[] = {Value((a2_116420 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(16892), Value(0.0)}; invoke(t284033, NM(61), SITE(191336), t284034, uint32_t(6)); }); });
{ double n3_116421 = 0.0;
for (; (n3_116421 < 26.0); (n3_116421 = (n3_116421 + 1.0))) {
{
double y_116422 = (0.12 + Jmod(({ double t284036 = (n3_116421 * 0.08); (t284036 + (num(deck4_116416) * 1.7)); }), 2.04));
(void)({ const Value t284037 = p_116414; ({ const Value t284038[] = {listed({listed({Value((a2_116420 - 0.02)), Value(y_116422)}), listed({Value((a2_116420 + 0.02)), Value((y_116422 + 0.03))})}), TX(16817), Value(0.01)}; invoke(t284037, NM(117), SITE(191337), t284038, uint32_t(3)); }); });
}
} }
(void)({ const Value t284039 = p_116414; ({ const Value t284040[] = {Value((a2_116420 - 0.1)), Value((num(deck4_116416) - 0.15)), Value(0.2), Value(0.17), TX(16877), Value(1.0), Value(0.015)}; invoke(t284039, NM(61), SITE(191338), t284040, uint32_t(7)); }); });
(void)({ const Value t284041 = p_116414; ({ const Value t284042[] = {Value(a2_116420), Value(2.24), Value(0.02), G.BRASS_6067}; invoke(t284041, NM(171), SITE(191339), t284042, uint32_t(4)); }); });
}
}
}
}
if (truthy(near15_116417)) {
{
(void)({ const Value t284043 = p_116414; ({ const Value t284044[] = {Value((num(add(R6_116415, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(12178)}; invoke(t284043, NM(61), SITE(191340), t284044, uint32_t(5)); }); });
(void)({ const Value t284045 = p_116414; ({ const Value t284046[] = {TX(16893), add(R6_116415, Value(0.13)), Value(1.555), Value(0.034), TX(4134)}; invoke(t284045, NM(174), SITE(191341), t284046, uint32_t(5)); }); });
(void)({ const Value t284047 = p_116414; ({ const Value t284048[] = {TX(13865), add(R6_116415, Value(0.13)), Value(1.515), Value(0.034), TX(4377)}; invoke(t284047, NM(174), SITE(191342), t284048, uint32_t(5)); }); });
(void)({ const Value t284049 = p_116414; ({ const Value t284050[] = {Value((((-num(R6_116415)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5789)}; invoke(t284049, NM(61), SITE(191343), t284050, uint32_t(5)); }); });
(void)({ const Value t284051 = p_116414; ({ const Value t284052[] = {Value(((-num(R6_116415)) - 0.13)), Value(1.365), Value(0.014), TX(4565), Value(0.0)}; invoke(t284051, NM(171), SITE(191344), t284052, uint32_t(5)); }); });
(void)({ const Value t284053 = p_116414; ({ const Value t284054[] = {Value(((-num(R6_116415)) - 0.13)), Value(1.315), Value(0.014), TX(4205), Value(0.0)}; invoke(t284053, NM(171), SITE(191345), t284054, uint32_t(5)); }); });
}
}
return undefined;
}
// dim 178688
Value w21384(const Call& c) { Globals& G = *now_; (void)c;   const Value lamps4_116740 = c.fn->held_()[0]; const Value d_116741 = c.fn->held_()[1]; const Value dusk5_116742 = c.fn->held_()[2];  Value c2_116744 = c[0]; Value t284835 = c[1]; if (t284835.undef()) t284835 = Value(1.0); Value a2_116745 = t284835; 
return ({ const Value t284836[] = {({ const Value t284838 = (equal(Value(kindOf(c2_116744)), TX(523)) ? ({ const Value t284837[] = {c2_116744}; call(G.hex13_6130, undefined, t284837, uint32_t(1)); }) : c2_116744); ({ const Value t284839[] = {Value(function(w21385, "", 2, {lamps4_116740, d_116741, dusk5_116742}, 2))}; invoke(t284838, NM(16), SITE(191948), t284839, uint32_t(1)); }); }), a2_116745}; call(G.css11_6129, undefined, t284836, uint32_t(2)); });
}
// shell4 179321
Value w21442(const Call& c) { (void)c;     Value p_116906 = c[0]; 
(void)({ const Value t285307 = p_116906; ({ const Value t285308[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4339)}; invoke(t285307, NM(61), SITE(192325), t285308, uint32_t(5)); }); });
(void)({ const Value t285309 = p_116906; ({ const Value t285310[] = {Value(0.1), Value(0.09), Value(function(w21443, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t285309, NM(664), SITE(192326), t285310, uint32_t(6)); }); });
(void)({ const Value t285311 = p_116906; ({ const Value t285312[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4535), Value(0.006)}; invoke(t285311, NM(117), SITE(192327), t285312, uint32_t(3)); }); });
(void)({ const Value t285313 = p_116906; ({ const Value t285314[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4535), Value(0.006)}; invoke(t285313, NM(117), SITE(192328), t285314, uint32_t(3)); }); });
(void)({ const Value t285315 = p_116906; ({ const Value t285316[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(4533), Value(1.0), Value(0.004)}; invoke(t285315, NM(61), SITE(192329), t285316, uint32_t(7)); }); });
(void)({ const Value t285317 = p_116906; ({ const Value t285318[] = {TX(4548), Value(0.255), Value(0.063), Value(0.03), TX(4616)}; invoke(t285317, NM(174), SITE(192330), t285318, uint32_t(5)); }); });
(void)({ const Value t285319 = p_116906; ({ const Value t285320[] = {TX(17031), Value(0.255), Value(0.034), Value(0.024), TX(4616)}; invoke(t285319, NM(174), SITE(192331), t285320, uint32_t(5)); }); });
return undefined;
}
// fumes2 180957
Value w21677(const Call& c) { (void)c;     Value x_117510 = c[0]; Value V5_117511 = c[1]; Value G22_117512 = c[2]; Value t_117513 = c[3]; Value a2_117514 = c[4]; Value t286991 = c[5]; if (t286991.undef()) t286991 = Value(0.0); Value dx_117515 = t286991; 
{ double q2_117516 = 0.0;
for (; (q2_117516 < 9.0); (q2_117516 = (q2_117516 + 1.0))) {
{
Value f3_117517 = f417(t_117513, 0.42, q2_117516, Value(9.0), undefined);
(void)({ Value t287001 = ({ const Value t286993 = V5_117511; ({ const Value t286994[] = {Value(({ Value t286996 = ({ Value t286995 = add(Value((num(get(G22_117512, NM(166), SITE(193402))) - 0.1)), dx_117515); add(t286995, Value((0.14 * std::sin((q2_117516 * 5.0))))); }); (num(t286996) - (num(f3_117517) * 0.3)); }))}; invoke(t286993, NM(477), SITE(193403), t286994, uint32_t(1)); }); }); double t287002 = ({ Value t286999 = get(V5_117511, NM(8), SITE(193404)); (num(t286999) - ({ double t286998 = ({ double t286997 = (0.5 + (Jmod(q2_117516, 4.0) * 0.24)); (t286997 + (num(f3_117517) * 0.9)); }); (t286998 * num(get(V5_117511, NM(152), SITE(193405)))); })); }); double t287003 = ({ double t287000 = (0.07 + (num(f3_117517) * 0.3)); (t287000 * num(get(V5_117511, NM(152), SITE(193406)))); }); Value t287004 = (truthy(double(i32(q2_117516) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t287005 = (num(a2_117514) * (1.0 - num(f3_117517))); f425(x_117510, t287001, Value(t287002), t287003, t287004, Value(t287005), Value(q2_117516)); });
}
} }
return undefined;
}
// settle 183482
Value w21960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_118269 = ({ const Value t289110 = get(self, NM(428), SITE(195272)); truthy(t289110) ? t289110 : made(SHAPE(3009), {Value(1.0), Value(({ const double t289108 = (num(get(get(self, NM(1456), SITE(195273)), NM(4), SITE(195274))) / 2.0); truthy(t289108) ? t289108 : 0.0; })), Value(({ const double t289109 = (num(get(get(self, NM(1456), SITE(195275)), NM(140), SITE(195276))) / 2.0); truthy(t289109) ? t289109 : 0.0; }))}); });
if (truthy(get(get(self, NM(1456), SITE(195277)), NM(4), SITE(195278)))) {
(void)({ const Value t289111 = global(NM(50), SITE(195279)); ({ const Value t289112[] = {get(self, NM(1456), SITE(195280)), made(SHAPE(3015), {get(g_118269, NM(493), SITE(195281)), get(g_118269, NM(7), SITE(195282)), get(g_118269, NM(8), SITE(195283)), Value(true)})}; invoke(t289111, NM(55), SITE(195284), t289112, uint32_t(2)); }); });
}
return undefined;
}
// next 183537
Value w21975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t289226 = self; invoke(t289226, NM(1757), SITE(195399), nullptr, uint32_t(0)); }))) {
return TX(17289);
}
if (truthy(({ Value t289228; t289228 = ({ const Value t289229 = get(self, NM(2343), SITE(195400)); if (t289229.none()) goto L289227; get(t289229, NM(2190), SITE(195401)); }); L289227: t289228; }))) {
{
(void)({ const Value t289230 = null; set(self, NM(2343), t289230, SITE(195402)); t289230; });
return TX(17289);
}
}
Value l_118296 = ({ const Value t289232 = ({ const Value t289231 = self; invoke(t289231, NM(1477), SITE(195403), nullptr, uint32_t(0)); }); ({ const Value t289233[] = {Value(function(w21976, "", 2, {}, 2))}; invoke(t289232, NM(78), SITE(195404), t289233, uint32_t(1)); }); }); Value n3_118297 = ({ const Value t289235 = add(({ const Value t289234 = get(self, NM(81), SITE(195405)); !t289234.none() ? t289234 : Value((-1.0)); }), Value(1.0)); set(self, NM(81), t289235, SITE(195406)); t289235; });
if (less(n3_118297, lengthOf(l_118296, SITE(195407)), 3)) {
{
(void)({ const double t289236 = (-1.0); set(self, NM(81), Value(t289236), SITE(195408)); t289236; });
(void)({ const Value t289237 = self; invoke(t289237, NM(158), SITE(195409), nullptr, uint32_t(0)); });
return TX(272);
}
}
return ({ const Value t289238 = self; ({ const Value t289239[] = {element(l_118296, n3_118297), Value(9.0)}; invoke(t289238, NM(1090), SITE(195410), t289239, uint32_t(2)); }); });
}
// function 183878
Value w22033(const Call& c) { (void)c;     Value p2_118522 = c[0]; 
for (Walk t289934(listed({Value(0.03), Value(0.022), Value(0.014)})); t289934.next();) { Value r4_118523 = t289934.now();
(void)({ const Value t289935 = p2_118522; ({ const Value t289936[] = {Value(0.0), Value(0.0), Value((num(r4_118523) * 0.72)), r4_118523, Value(0.0), TX(17318), Value(0.006)}; invoke(t289935, NM(549), SITE(196110), t289936, uint32_t(7)); }); });
}
return undefined;
}
// clamp56 184638
Value w22166(const Call& c) { (void)c;     Value x_118836 = c[0]; Value a2_118837 = c[1]; Value b_118838 = c[2]; 
return (less(x_118836, a2_118837, 0) ? a2_118837 : (less(x_118836, b_118838, 1) ? b_118838 : x_118836));
}
// next 184747
Value w22187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_118879 = ({ const Value t290852 = get(self, NM(4384), SITE(196898)); invoke(t290852, NM(224), SITE(196899), nullptr, uint32_t(0)); });
if (!truthy(q2_118879)) {
return ({ const Value t290853 = self; invoke(t290853, NM(1049), SITE(196900), nullptr, uint32_t(0)); });
}
({ const Value t290854 = self; const Value t290856 = get(t290854, NM(2178), SITE(196901)); const double t290857 = (num(t290856) + 1.0); set(t290854, NM(2178), Value(t290857), SITE(196902)); t290857; });
(void)({ Value t290859; t290859 = ({ const Value t290860 = get(self, NM(3849), SITE(196903)); const Value t290861 = get(t290860, NM(1474), SITE(196904)); if (t290861.none()) goto L290858; ({ const Value t290862[] = {get(q2_118879, NM(673), SITE(196905))}; call(t290861, t290860, t290862, uint32_t(1)); }); }); L290858: t290859; });
(void)({ Value t290864; t290864 = ({ const Value t290865 = get(self, NM(1113), SITE(196906)); if (t290865.none()) goto L290863; ({ const Value t290866[] = {get(q2_118879, NM(673), SITE(196907)), ({ Value t290867 = get(self, NM(1320), SITE(196908)); element(t290867, get(self, NM(2178), SITE(196909))); })}; invoke(t290865, NM(137), SITE(196910), t290866, uint32_t(2)); }); }); L290863: t290864; });
if (truthy(lengthOf(get(self, NM(4384), SITE(196911)), SITE(196912)))) {
(void)({ Value t290869; t290869 = ({ const Value t290870 = get(self, NM(1113), SITE(196913)); if (t290870.none()) goto L290868; ({ const Value t290871[] = {get(element(get(self, NM(4384), SITE(196914)), 0.0), NM(673), SITE(196915)), ({ Value t290872 = get(self, NM(1320), SITE(196916)); element(t290872, add(get(self, NM(2178), SITE(196917)), Value(1.0))); })}; invoke(t290870, NM(137), SITE(196918), t290871, uint32_t(2)); }); }); L290868: t290869; });
}
if (truthy(get(self, NM(1113), SITE(196919)))) {
(void)({ Value t290874 = get(self, NM(1113), SITE(196921)); ({ const Value t290873 = get(q2_118879, NM(673), SITE(196920)); set(t290874, NM(673), t290873, SITE(196922)); t290873; }); });
}
(void)({ const Value t290876 = ({ const Value t290875[] = {q2_118879}; call(G.dateOf_6384, undefined, t290875, uint32_t(1)); }); set(self, NM(219), t290876, SITE(196923)); t290876; });
(void)({ const double t290877 = 0.0; set(get(self, NM(767), SITE(196924)), NM(1072), Value(t290877), SITE(196925)); t290877; });
(void)({ const Value t290878 = get(self, NM(767), SITE(196926)); ({ const Value t290879[] = {({ Obj* t290880 = object(2); t290880->put(NM(3738), ({ const Value t290881 = self; ({ const Value t290882[] = {q2_118879}; invoke(t290881, NM(1137), SITE(196927), t290882, uint32_t(1)); }); })); copyInto(t290880, q2_118879); Value{t290880}; }), made(SHAPE(3050), {Value(function(w22188, "done", 0, {self}, 2)), Value(function(w22189, "engine", 1, {q2_118879, self}, 2))})}; invoke(t290878, NM(233), SITE(196928), t290879, uint32_t(2)); }); });
return undefined;
}
// function 185591
Value w22308(const Call& c) { (void)c;   const Value a2_119384 = c.fn->held_()[0]; const Value n3_119390 = c.fn->held_()[1]; const Value z_119386 = c.fn->held_()[2]; const Value b_119385 = c.fn->held_()[3];  Value q2_119391 = c[0]; 
return ({ const Value t292070 = q2_119391; !truthy(t292070) ? t292070 : listed({({ Value t292068 = add(a2_119384, Value((({ double t292067 = ({ Value t292066 = ({ double t292065 = (num(n3_119390) * 0.74); add(Value(t292065), element(q2_119391, 0.0)); }); (num(t292066) - (less(n3_119390, Value(1.0), 1) ? 0.22 : 0.0)); }); (t292067 - (less(n3_119390, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_119386)))); add(t292068, Value(((num(element(q2_119391, 1.0)) * num(z_119386)) * 0.18))); }), add(b_119385, Value((num(({ Value t292069 = element(q2_119391, 1.0); add(t292069, Value((0.05 * std::sin((num(n3_119390) * 3.0))))); })) * num(z_119386))))}); });
}
// constructor 187032
Value w22484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_120118 = c[0]; 
(void)({ const Value t294085[] = {app_120118, TX(17791), listed({TX(4824), TX(1139), TX(4713), TX(4708), TX(1438), TX(4933), TX(1236), TX(4684)})}; superCall(self, c.fn, t294085, uint32_t(3), fresh); });
(void)({ const Value t294086 = get(self, NM(476), SITE(199302)); ({ const Value t294087[] = {TX(17595), TX(17792)}; invoke(t294086, NM(106), SITE(199303), t294087, uint32_t(2)); }); });
return self;
}
// long3 187357
Value w22526(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120338 = c[0]; 
return lengthOf(({ Value t294582 = G.ART2_708; element(t294582, get(q2_120338, NM(495), SITE(199613))); }), SITE(199614));
}
// till 187478
Value w22546(const Call& c) { (void)c;     Value p_120451 = c[0]; Value a2_120452 = c[1]; 
return ({ const Value t294802 = p_120451; ({ const Value t294803[] = {a2_120452, Value(0.99), Value(function(w22547, "", 1, {}, 2))}; invoke(t294802, NM(664), SITE(199694), t294803, uint32_t(3)); }); });
}
// function 188107
Value w22644(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120733 = c[0]; 
(void)({ const Value t295551[] = {p3_120733, made(SHAPE(1033), {TX(17949)})}; call(G.drum_2444, undefined, t295551, uint32_t(2)); });
(void)({ const Value t295552 = p3_120733; ({ const Value t295553[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(17950), G.INK21_6518, Value(0.01)}; invoke(t295552, NM(61), SITE(200010), t295553, uint32_t(7)); }); });
(void)({ const Value t295554 = p3_120733; ({ const Value t295555[] = {TX(17951), TX(12075), G.INK21_6518, Value(0.008)}; invoke(t295554, NM(550), SITE(200011), t295555, uint32_t(4)); }); });
(void)({ const Value t295556 = p3_120733; ({ const Value t295557[] = {Value(0.255), Value(0.465), Value(0.011), TX(17894), Value(0.0)}; invoke(t295556, NM(171), SITE(200012), t295557, uint32_t(5)); }); });
(void)({ const Value t295558 = p3_120733; ({ const Value t295559[] = {Value(0.325), Value(0.465), Value(0.011), TX(17894), Value(0.0)}; invoke(t295558, NM(171), SITE(200013), t295559, uint32_t(5)); }); });
(void)({ const Value t295560 = p3_120733; ({ const Value t295561[] = {Value(0.29), Value(0.37), Value(0.014), TX(1913), Value(0.0)}; invoke(t295560, NM(171), SITE(200014), t295561, uint32_t(5)); }); });
return undefined;
}
// live 188247
Value w22667(const Call& c) { Globals& G = *now_; (void)c;     Value p_120791 = c[0]; Value t_120792 = c[1]; 
bool kick_120793 = less(t_120792, Value(6.0), 0); double u_120794 = num(({ const Value t295726 = global(NM(14), SITE(200067)); ({ Arr* t295727 = array(2); t295727->push(Value(0.0)); spread(t295727, ({ const Value t295728 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t295729[] = {Value(function(w22668, "", 1, {t_120792}, 2))}; invoke(t295728, NM(16), SITE(200068), t295729, uint32_t(1)); }); })); const Value t295727r = invoke(t295726, NM(130), SITE(200069), t295727->a, uint32_t(t295727->n)); keep(t295727); t295727r; }); }));
(void)({ const Value t295730 = p_120791; ({ const Value t295731[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t295730, NM(239), SITE(200070), t295731, uint32_t(3)); }); });
(void)({ const Value t295732 = p_120791; ({ const Value t295733[] = {Value(3.5), Value(0.0), Value(function(w22669, "", 1, {}, 2))}; invoke(t295732, NM(664), SITE(200071), t295733, uint32_t(3)); }); });
(void)({ const Value t295734 = p_120791; ({ const Value t295735[] = {Value(0.0), Value(((-0.02) * u_120794)), Value(function(w22670, "", 1, {}, 2))}; invoke(t295734, NM(664), SITE(200072), t295735, uint32_t(3)); }); });
if ((less(t_120792, Value(4.7), 1) && less(t_120792, Value(6.4), 0))) {
(void)({ const Value t295736[] = {p_120791, t_120792, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t295737[] = {t_120792, Value(5.6), Value(6.4)}; call(G.st5_6475, undefined, t295737, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_6535, undefined, t295736, uint32_t(11)); });
}
(void)({ const Value t295738 = p_120791; ({ const Value t295739[] = {Value(1.5), Value(0.0), Value(function(w22671, "", 1, {}, 2))}; invoke(t295738, NM(664), SITE(200073), t295739, uint32_t(3)); }); });
(void)({ const Value t295740 = p_120791; ({ const Value t295741[] = {Value(0.62), Value(0.0), Value(function(w22672, "", 1, {}, 2))}; invoke(t295740, NM(664), SITE(200074), t295741, uint32_t(3)); }); });
if (kick_120793) {
(void)({ const Value t295742[] = {p_120791, Value(2.72), TX(3234), made(SHAPE(3108), {t_120792, made(SHAPE(3109), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_120794))), Value((0.92 - (0.12 * u_120794))), Value((0.03 * (1.0 - u_120794))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_120794)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_120794)))})})}; call(G.man2_6528, undefined, t295742, uint32_t(4)); });
} else {
(void)({ const Value t295743[] = {p_120791, Value(2.2), TX(3234), made(SHAPE(3108), {t_120792, made(SHAPE(1704), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_6528, undefined, t295743, uint32_t(4)); });
}
if (!kick_120793) {
(void)({ const Value t295744 = p_120791; ({ const Value t295745[] = {Value(2.0), Value(0.0), Value(function(w22673, "", 1, {}, 2))}; invoke(t295744, NM(664), SITE(200075), t295745, uint32_t(3)); }); });
}
return undefined;
}
// function 189509
Value w22850(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121369 = c[0]; 
(void)({ const Value t297212 = p2_121369; ({ const Value t297213[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.07), TX(4382), G.INK22_6573, Value(0.004), Value(0.001)}; invoke(t297212, NM(61), SITE(200804), t297213, uint32_t(8)); }); });
(void)({ const Value t297214 = p2_121369; ({ const Value t297215[] = {TX(18219), Value(0.1), Value(0.025), Value(0.03), TX(18146)}; invoke(t297214, NM(174), SITE(200805), t297215, uint32_t(5)); }); });
return undefined;
}
// live 189650
Value w22875(const Call& c) { (void)c;     Value p_121425 = c[0]; Value t_121426 = c[1]; Value q2_121427 = c[2]; 
(void)({ const Value t297411 = q2_121427; ({ const Value t297412[] = {p_121425, t_121426, TX(2649), Value(2.35), made(SHAPE(635), {TX(499)})}; invoke(t297411, NM(2190), SITE(200883), t297412, uint32_t(5)); }); });
(void)({ const Value t297413 = q2_121427; ({ const Value t297414[] = {p_121425, t_121426, TX(3234), Value(3.05), (equal(get(q2_121427, NM(1128), SITE(200884)), TX(3058)) ? made(SHAPE(3140), {Value((-1.0)), TX(499), Value(1.0), TX(1139)}) : made(SHAPE(3141), {Value((-1.0)), TX(1236), TX(1139), TX(1236), Value(1.0)}))}; invoke(t297413, NM(2190), SITE(200885), t297414, uint32_t(5)); }); });
(void)({ const Value t297415 = q2_121427; ({ const Value t297416[] = {p_121425, t_121426, TX(14952), Value(4.9), made(SHAPE(1579), {Value((-1.0)), TX(1396)})}; invoke(t297415, NM(2190), SITE(200886), t297416, uint32_t(5)); }); });
return undefined;
}
// bus 189709
Value w22889(const Call& c) { (void)c;      
return made(SHAPE(1192), {Value(4.4), Value(0.42), listed({Value(196.0), Value(184.0), Value(166.0)}), listed({listed({Value(3.4), Value(1.1), Value(1.5), Value(1.2), listed({Value(255.0), Value(210.0), Value(150.0)}), Value(0.35)}), listed({Value(1.4), Value(1.7), Value(2.0), Value(1.0), listed({Value(226.0), Value(236.0), Value(240.0)}), Value(0.22)})}), listed({listed({Value(0.6), TX(4708), Value((-6.0)), Value(0.5)}), listed({Value(2.2), TX(4708), Value((-9.0)), Value(0.7)}), listed({Value(1.2), TX(4897), Value((-19.0)), Value(0.1), Value(0.9)})}), Value(function(w22890, "back", 3, {}, 2)), Value(function(w22894, "live", 3, {}, 2)), Value(function(w22895, "over", 1, {}, 2))});
}
// railbroke 189875
Value w22916(const Call& c) { (void)c;      
return f6780(0.0);
}
// live 189948
Value w22930(const Call& c) { Globals& G = *now_; (void)c;     Value p_121547 = c[0]; Value t_121548 = c[1]; Value q2_121549 = c[2]; 
(void)({ const Value t297821 = p_121547; ({ const Value t297822[] = {Value(2.3), Value(1.0), Value(0.5), Value(0.05)}; invoke(t297821, NM(239), SITE(201045), t297822, uint32_t(4)); }); });
(void)({ const Value t297823 = p_121547; ({ const Value t297824[] = {TX(18344), TX(18345), G.INK22_6573}; invoke(t297823, NM(550), SITE(201046), t297824, uint32_t(3)); }); });
(void)({ const Value t297825 = q2_121549; ({ const Value t297826[] = {p_121547, t_121548, TX(3247), Value(2.3), made(SHAPE(3159), {TX(1668), TX(1668), Value(1.0), Value(0.0)})}; invoke(t297825, NM(2190), SITE(201047), t297826, uint32_t(5)); }); });
double b_121550 = (0.008 * num(({ const Value t297827[] = {Value((num(t_121548) * 1.3))}; call(G.sin12_6576, undefined, t297827, uint32_t(1)); })));
(void)({ const Value t297828 = p_121547; ({ const Value t297829[] = {glue({TX(18346), Value((0.3 + b_121550)), TX(18347), Value((0.33 + b_121550)), TX(18348), Value((0.3 + b_121550)), TX(18349)}), TX(4922)}; invoke(t297828, NM(550), SITE(201048), t297829, uint32_t(2)); }); });
for (Walk t297830(listed({Value(2.05), Value(2.35), Value(2.65), Value(2.95)})); t297830.next();) { Value a2_121551 = t297830.now();
(void)({ const Value t297831 = p_121547; ({ const Value t297832[] = {listed({listed({a2_121551, Value((0.3 - ((num(a2_121551) - 2.05) * 0.08)))}), listed({add(a2_121551, Value(0.07)), Value(0.02)})}), TX(18350), Value(0.012)}; invoke(t297831, NM(117), SITE(201049), t297832, uint32_t(3)); }); });
}
(void)({ const Value t297833 = p_121547; ({ const Value t297834[] = {listed({listed({Value(1.93), Value(0.1)}), listed({Value(3.18), Value(0.08)})}), TX(1864), Value(0.02)}; invoke(t297833, NM(117), SITE(201050), t297834, uint32_t(3)); }); });
if (truthy(({ const Value t297835 = q2_121549; ({ const Value t297836[] = {TX(3335), TX(3247)}; invoke(t297835, NM(4443), SITE(201051), t297836, uint32_t(2)); }); }))) {
{
(void)({ const Value t297837 = p_121547; ({ const Value t297838[] = {Value(1.32), Value(0.0), Value(function(w22931, "", 1, {}, 2))}; invoke(t297837, NM(664), SITE(201052), t297838, uint32_t(3)); }); });
}
}
return undefined;
}
// back 190060
Value w22949(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121588 = c.fn->held_()[0];  Value p_121589 = c[0]; Value w_121590 = c[1]; Value h4_121591 = c[2]; 
(void)({ const Value t297956[] = {p_121589, w_121590, h4_121591, made(SHAPE(3144), {listed({TX(18272), TX(18360)}), Value(1.0), Value(5.7), Value(0.34)})}; call(G.strip3_6610, undefined, t297956, uint32_t(4)); });
(void)({ const Value t297957[] = {p_121589, Value((-0.1)), Value(3.5), Value(0.42), made(SHAPE(1193), {Value(!truthy(({ Value t297959; t297959 = ({ const Value t297961 = ({ const Value t297960 = get(q2_121588, NM(267), SITE(201104)); if (t297960.none()) goto L297958; get(t297960, NM(116), SITE(201105)); }); if (t297961.none()) goto L297958; get(t297961, NM(100), SITE(201106)); }); L297958: t297959; })))})}; call(G.rail2_6586, undefined, t297957, uint32_t(5)); });
(void)({ const Value t297962[] = {p_121589, Value(3.9), Value(0.02), Value(0.4)}; call(G.flagline_6588, undefined, t297962, uint32_t(4)); });
(void)({ const Value t297963[] = {p_121589, Value(3.98), Value(0.42)}; call(G.eye4_6587, undefined, t297963, uint32_t(3)); });
return undefined;
}
// function 190316
Value w22979(const Call& c) { Globals& G = *now_; (void)c;   const Value w_121676 = c.fn->held_()[0]; const Value k_121680 = c.fn->held_()[1]; const Value o_121678 = c.fn->held_()[2];  Value p2_121681 = c[0]; 
(void)({ Arr* t298236 = array(4); t298236->push(p2_121681); t298236->push(Value((num(w_121676) / num(k_121680)))); t298236->push(Value(0.12)); spread(t298236, ({ const Value t298237 = get(o_121678, NM(2516), SITE(201239)); truthy(t298237) ? t298237 : Value(array()); })); const Value t298236r = call(G.hills4_6582, undefined, t298236->a, uint32_t(t298236->n)); keep(t298236); t298236r; });
(void)({ const Value t298238[] = {p2_121681, Value((num(w_121676) / num(k_121680))), Value(0.08), get(o_121678, NM(552), SITE(201240))}; call(G.trees2_6583, undefined, t298238, uint32_t(4)); });
return undefined;
}
// live 190710
Value w23068(const Call& c) { Globals& G = *now_; (void)c;     Value p_121973 = c[0]; Value t_121974 = c[1]; Value q3_121975 = c[2]; 
bool old3_121976 = equal(get(q3_121975, NM(91), SITE(201545)), TX(15319)); double b_121977 = (num(({ const Value t298915[] = {q3_121975, Value(1.12)}; call(G.pit2_6621, undefined, t298915, uint32_t(2)); })) - 0.1); double need3_121978 = (old3_121976 ? 0.0 : (num(t_121974) * 6.0)); bool look7_121979 = (equal(get(q3_121975, NM(1128), SITE(201546)), TX(14994)) && less(({ const Value t298916[] = {q3_121975, t_121974}; call(G.now3_6623, undefined, t298916, uint32_t(2)); }), Value(5.0), 0));
(void)f6767(p_121973, TX(14929), ((old3_121976 || look7_121979) ? 1.5 : 1.28), Value((b_121977 - 0.02)), 1.0, made(SHAPE(3194), {t_121974, TX(1375), listed({Value(0.18), Value(((-0.3) + (0.012 * num(({ const Value t298917[] = {Value(need3_121978)}; call(G.sin12_6576, undefined, t298917, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.012 * num(({ const Value t298918[] = {Value(need3_121978)}; call(G.cos11_6577, undefined, t298918, uint32_t(1)); })))))}), TX(5016), TX(5016), Value(function(w23069, "what", 2, {}, 2)), ({ const Value t298919 = q3_121975; ({ const Value t298920[] = {TX(14929), t_121974}; invoke(t298919, NM(2503), SITE(201547), t298920, uint32_t(2)); }); }), ((old3_121976 && !truthy(({ const Value t298921 = q3_121975; ({ const Value t298922[] = {TX(14929), t_121974}; invoke(t298921, NM(2503), SITE(201548), t298922, uint32_t(2)); }); }))) ? TX(2) : TX(3002)), Value(((old3_121976 || look7_121979) ? (-1.0) : 1.0))}));
(void)f6767(p_121973, TX(2650), 0.52, Value(b_121977), 1.12, made(SHAPE(3195), {t_121974, TX(1375), listed({Value(0.2), Value((-0.34))}), Value(function(w23070, "what", 2, {}, 2)), ({ const Value t298923 = q3_121975; ({ const Value t298924[] = {TX(2650), t_121974}; invoke(t298923, NM(2503), SITE(201549), t298924, uint32_t(2)); }); }), ((old3_121976 && !truthy(get(q3_121975, NM(1128), SITE(201550)))) ? TX(3002) : TX(2)), (equal(get(q3_121975, NM(1128), SITE(201551)), TX(1320)) ? TX(4957) : (old3_121976 ? TX(4956) : TX(2))), Value((old3_121976 ? 1.0 : 0.0))}));
(void)({ const Value t298925[] = {p_121973, t_121974, Value((0.52 + 0.36)), Value((b_121977 - 0.28)), Value(3.0)}; call(G.steam3_6536, undefined, t298925, uint32_t(5)); });
(void)({ const Value t298926 = p_121973; ({ const Value t298927[] = {Value((-0.1)), Value((-0.1)), Value(2.3), Value((num(get(q3_121975, NM(542), SITE(201552))) * 0.13)), (truthy(get(q3_121975, NM(267), SITE(201553))) ? TX(18517) : TX(18517)), G.INK22_6573, Value(0.0), Value(0.004)}; invoke(t298926, NM(61), SITE(201554), t298927, uint32_t(8)); }); });
(void)({ const Value t298928 = p_121973; ({ const Value t298929[] = {Value((-0.1)), Value(((num(get(q3_121975, NM(542), SITE(201555))) * 0.13) - 0.1)), Value(2.3), Value(0.012), TX(4785), Value(0.0)}; invoke(t298928, NM(61), SITE(201556), t298929, uint32_t(6)); }); });
return undefined;
}
// function 190732
Value w23074(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121993 = c[0]; 
(void)({ const Value t298957 = p2_121993; ({ const Value t298958[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.06), ({ const Value t298959 = p2_121993; ({ const Value t298960[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.06), listed({Value(0.0), TX(18225)}), listed({Value(0.5), TX(18226)}), listed({Value(1.0), TX(18227)})}; invoke(t298959, NM(127), SITE(201574), t298960, uint32_t(7)); }); }), G.INK22_6573, Value(0.002), Value(0.003)}; invoke(t298957, NM(61), SITE(201575), t298958, uint32_t(8)); }); });
{ double i_121994 = 0.0;
for (; (i_121994 < 110.0); (i_121994 = (i_121994 + 1.0))) {
(void)({ const Value t298962 = p2_121993; ({ const Value t298963[] = {listed({listed({Value((i_121994 * 0.01)), Value(0.06)}), listed({Value((i_121994 * 0.01)), Value((truthy(Jmod(i_121994, 10.0)) ? 0.052 : 0.04))})}), TX(5700), Value(0.0012)}; invoke(t298962, NM(117), SITE(201576), t298963, uint32_t(3)); }); });
} }
{ double i_121995 = 0.0;
for (; (i_121995 < 44.0); (i_121995 = (i_121995 + 1.0))) {
(void)({ const Value t298965 = p2_121993; ({ const Value t298966[] = {listed({listed({Value((i_121995 * 0.0254)), Value(0.0)}), listed({Value((i_121995 * 0.0254)), Value((truthy(Jmod(i_121995, 12.0)) ? 0.009 : 0.02))})}), TX(4132), Value(0.0014)}; invoke(t298965, NM(117), SITE(201577), t298966, uint32_t(3)); }); });
} }
(void)({ const Value t298967 = p2_121993; ({ const Value t298968[] = {TX(18224), Value(0.5), Value(0.026), Value(0.028), TX(5700)}; invoke(t298967, NM(174), SITE(201578), t298968, uint32_t(5)); }); });
(void)({ const Value t298969 = p2_121993; ({ const Value t298970[] = {TX(249), Value(0.57), Value(0.028), Value(0.02), TX(5700), TX(11), Value(500.0)}; invoke(t298969, NM(174), SITE(201579), t298970, uint32_t(7)); }); });
(void)({ const Value t298971 = p2_121993; ({ const Value t298972[] = {TX(18521), Value(0.47), Value(0.006), Value(0.015), TX(4132)}; invoke(t298971, NM(174), SITE(201580), t298972, uint32_t(5)); }); });
(void)({ const Value t298973 = p2_121993; ({ const Value t298974[] = {TX(2995), Value(0.53), Value(0.006), Value(0.013), TX(4132), TX(11), Value(500.0)}; invoke(t298973, NM(174), SITE(201581), t298974, uint32_t(7)); }); });
return undefined;
}
// what 191101
Value w23152(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122232 = c[0]; Value h4_122233 = c[1]; 
return ({ const Value t299528 = p2_122232; ({ const Value t299529[] = {add(element(h4_122233, 0.0), Value(0.06)), Value((num(element(h4_122233, 1.0)) - 0.05)), Value(0.085), Value(0.1), TX(1864), G.INK22_6573, Value(0.008), Value(0.003)}; invoke(t299528, NM(61), SITE(201845), t299529, uint32_t(8)); }); });
}
// function 191111
Value w23155(const Call& c) { Globals& G = *now_; (void)c;     Value p_122240 = c[0]; Value w_122241 = c[1]; Value h4_122242 = c[2]; 
(void)({ const Value t299536[] = {p_122240, w_122241, h4_122242, made(SHAPE(3209), {Value(0.5), Value(0.12)})}; call(G.FAR15_6625, undefined, t299536, uint32_t(4)); });
return undefined;
}
// over 192262
Value w23358(const Call& c) { (void)c;   const Value W9_122892 = c.fn->held_()[0];  Value p_122898 = c[0]; Value t_122899 = c[1]; 
if (less(t_122899, Value(0.5), 1)) {
(void)({ const Value t301275 = p_122898; ({ const Value t301276[] = {Value((num(W9_122892) - 1.92)), Value(1.65), Value(0.5), listed({Value(90.0), Value(230.0), Value(150.0)}), Value(0.7)}; invoke(t301275, NM(524), SITE(203153), t301276, uint32_t(5)); }); });
}
return undefined;
}
// function 192331
Value w23371(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122931 = c[0]; 
return ({ const Value t301355[] = {p2_122931, Value(2.0)}; call(G.lying_2414, undefined, t301355, uint32_t(2)); });
}
// bars6 192459
Value w23400(const Call& c) { (void)c;     Value c2_122988 = c[0]; 
return glue({TX(18875), ({ const Value t301484 = ({ const Value t301482 = listed({listed({TX(2813), get(c2_122988, NM(2000), SITE(203290))}), listed({TX(2831), get(c2_122988, NM(2007), SITE(203291))}), listed({TX(5161), get(c2_122988, NM(2137), SITE(203292))}), listed({TX(2846), ({ const Value t301481 = get(get(c2_122988, NM(1844), SITE(203293)), NM(12), SITE(203294)); !t301481.none() ? t301481 : get(c2_122988, NM(1844), SITE(203295)); })})}); ({ const Value t301483[] = {Value(function(w23401, "", 1, {}, 2))}; invoke(t301482, NM(16), SITE(203296), t301483, uint32_t(1)); }); }); ({ const Value t301485[] = {TX(2)}; invoke(t301484, NM(17), SITE(203297), t301485, uint32_t(1)); }); }), TX(2848)});
}
// function 192775
Value w23444(const Call& c) { (void)c;   const Value c2_123053 = c.fn->held_()[0];  Value x_123058 = c[0]; 
return Value(({ Value t301951 = get(x_123058, NM(80), SITE(203781)); equal(t301951, get(c2_123053, NM(2133), SITE(203782))); }));
}
// done 192812
Value w23454(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r4_123069 = c[0]; 
if (truthy(get(get(self, NM(103), SITE(203840)), NM(2240), SITE(203841)))) {
(void)eraseName(get(get(self, NM(103), SITE(203842)), NM(2240), SITE(203843)), NM(176));
}
Value was_123070 = get(self, NM(103), SITE(203844));
(void)({ const Value t301991 = f5906(get(self, NM(103), SITE(203845)), r4_123069); set(self, NM(103), t301991, SITE(203846)); t301991; });
(void)({ const Value t301992 = self; ({ const Value t301993[] = {was_123070}; invoke(t301992, NM(2343), SITE(203847), t301993, uint32_t(1)); }); });
if (truthy(({ const Value t301999 = ({ const Value t301994 = listed({TX(3305), TX(2895)}); ({ const Value t301995[] = {({ Value t301997; t301997 = ({ const Value t301998 = get(get(self, NM(103), SITE(203848)), NM(2240), SITE(203849)); if (t301998.none()) goto L301996; get(t301998, NM(1912), SITE(203850)); }); L301996: t301997; })}; invoke(t301994, NM(443), SITE(203851), t301995, uint32_t(1)); }); }); !truthy(t301999) ? t301999 : Value(!truthy(get(get(get(self, NM(103), SITE(203852)), NM(2240), SITE(203853)), NM(2362), SITE(203854)))); }))) {
(void)({ const Value t302001 = ({ const Value t302000[] = {get(self, NM(103), SITE(203855)), TX(3335)}; call(G.act2_8273, undefined, t302000, uint32_t(2)); }); set(self, NM(103), t302001, SITE(203856)); t302001; });
}
(void)({ const Value t302002 = self; ({ const Value t302003[] = {TX(3355), was_123070, get(self, NM(103), SITE(203857))}; invoke(t302002, NM(446), SITE(203858), t302003, uint32_t(3)); }); });
(void)({ const Value t302004 = self; invoke(t302004, NM(35), SITE(203859), nullptr, uint32_t(0)); });
return ({ Value t302006; t302006 = ({ const Value t302009 = ({ const Value t302008 = ({ const Value t302007 = get(get(self, NM(103), SITE(203860)), NM(2240), SITE(203861)); truthy(t302007) ? t302007 : get(get(self, NM(103), SITE(203862)), NM(2207), SITE(203863)); }); if (t302008.none()) goto L302005; get(t302008, NM(2195), SITE(203864)); }); if (t302009.none()) goto L302005; get(t302009, NM(39), SITE(203865)); }); L302005: t302006; });
}
// function 192921
Value w23482(const Call& c) { (void)c;     Value q2_123141 = c[0]; 
return element(q2_123141, 1.0);
}
// function 193265
Value w23626(const Call& c) { (void)c;     Value r4_123449 = c[0]; 
return ({ const Value t303306 = r4_123449; invoke(t303306, NM(1329), SITE(205195), nullptr, uint32_t(0)); });
}
// ruled2 194356
Value w23718(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t304065 = object(3); copyInto(t304065, get(G.S43_6761, NM(2537), SITE(205934))); t304065->put(NM(476), call(G.boxNow_6844, undefined, nullptr, uint32_t(0))); t304065->put(NM(680), Value(equal(get(G.S43_6761, NM(1221), SITE(205935)), TX(52)))); Value{t304065}; });
}
// downDown 194749
Value w23785(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.downFoot_6933 = ({ const Value t304383 = call(G.pro_6846, undefined, nullptr, uint32_t(0)); !truthy(t304383) ? t304383 : Value(!truthy(({ const Value t304382 = get(G.S43_6761, NM(1904), SITE(206236)); !truthy(t304382) ? t304382 : Value(equal(get(get(G.host4_6742, NM(219), SITE(206237)), NM(38), SITE(206238)), Value(0.0))); }))); }));
if (!truthy(G.downFoot_6933)) {
return call(G.down4_6931, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t304384 = true; set(G.S43_6761, NM(1877), Value(t304384), SITE(206239)); t304384; });
(void)(G.byDown_6851 = 1.0);
(void)call(G.foot7_6854, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 194831
Value w23809(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304458[] = {Value((-1.0))}; call(G.next2_6941, undefined, t304458, uint32_t(1)); });
}
// main 195305
Value w23895(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(14348), ((equal(get(G.S43_6761, NM(603), SITE(206685)), TX(2385)) && !truthy(get(G.S43_6761, NM(680), SITE(206686)))) ? ({ const Value t304898[] = {TX(19351), ({ const Value t304899[] = {TX(19352), TX(19353), G.TABS_7073, get(G.S43_6761, NM(2578), SITE(206684))}; call(G.ask_7007, undefined, t304899, uint32_t(4)); }), TX(19354)}; call(G.group7_7010, undefined, t304898, uint32_t(3)); }) : TX(2)), (truthy(get(G.S43_6761, NM(680), SITE(206703))) ? TX(2) : ({ const Value t304900[] = {TX(19355), ({ const Value t304901[] = {TX(19356), TX(19357), G.LANDS6_5543, get(get(G.tour_7079, NM(76), SITE(206687)), NM(104), SITE(206688)), ({ Value t304902 = G.LINES7_5544; element(t304902, get(get(G.tour_7079, NM(76), SITE(206689)), NM(104), SITE(206690))); })}; call(G.ask_7007, undefined, t304901, uint32_t(5)); }), ({ const Value t304903[] = {TX(19321), TX(19358), ({ const Value t304905 = ({ Value t304904 = G.GO3_5545; element(t304904, get(get(G.tour_7079, NM(76), SITE(206691)), NM(104), SITE(206692))); }); ({ const Value t304906[] = {Value(function(w23896, "", 1, {}, 2))}; invoke(t304905, NM(16), SITE(206693), t304906, uint32_t(1)); }); }), null}; call(G.ask_7007, undefined, t304903, uint32_t(4)); }), ({ const Value t304907[] = {TX(19322), TX(19359), G.SKIES2_5548, get(get(G.tour_7079, NM(76), SITE(206694)), NM(693), SITE(206695)), glue({(truthy(({ Value t304909; t304909 = get(({ const Value t304910 = get(G.tour_7079, NM(500), SITE(206696)); if (t304910.none()) goto L304908; get(t304910, NM(104), SITE(206697)); }), NM(1064), SITE(206698)); L304908: t304909; })) ? TX(19360) : TX(19361)), TX(19362)})}; call(G.ask_7007, undefined, t304907, uint32_t(5)); }), ({ const Value t304911[] = {TX(19323), TX(19363), G.HOURS2_5546, get(get(G.tour_7079, NM(76), SITE(206699)), NM(488), SITE(206700))}; call(G.ask_7007, undefined, t304911, uint32_t(4)); }), ({ const Value t304912[] = {TX(19364), TX(19365), G.DENSITY_7053, get(get(G.tour_7079, NM(76), SITE(206701)), NM(827), SITE(206702))}; call(G.ask_7007, undefined, t304912, uint32_t(4)); })}; call(G.group7_7010, undefined, t304900, uint32_t(6)); })), ({ const Value t304913[] = {TX(19366), ({ const Value t304914[] = {TX(3248), TX(16694), ({ const Value t304915 = G.LEVELS3_4795; ({ const Value t304916[] = {Value(function(w23897, "", 1, {}, 2))}; invoke(t304915, NM(16), SITE(206704), t304916, uint32_t(1)); }); }), get(G.S43_6761, NM(702), SITE(206705))}; call(G.ask_7007, undefined, t304914, uint32_t(4)); }), ({ const Value t304917[] = {TX(19367), TX(19368), (equal(get(G.S43_6761, NM(1221), SITE(206706)), TX(52)) ? listed({listed({Value(1.0), TX(5160)}), listed({Value(2.0), TX(5161)})}) : listed({TX(5163), TX(5160), TX(5161)})), call(G.boxNow_6844, undefined, nullptr, uint32_t(0))}; call(G.ask_7007, undefined, t304917, uint32_t(4)); }), ({ const Value t304918[] = {TX(19287), TX(19369), listed({TX(19303), TX(19304)}), get(get(G.S43_6761, NM(2566), SITE(206707)), NM(1228), SITE(206708)), ({ const Value t304920 = ({ Value t304919 = G.TILTED_6981; element(t304919, get(G.tilt_6983, NM(777), SITE(206709))); }); truthy(t304920) ? t304920 : TX(19370); })}; call(G.ask_7007, undefined, t304918, uint32_t(5)); })}; call(G.group7_7010, undefined, t304913, uint32_t(4)); }), TX(19371), ({ const Value t304921[] = {TX(19132), ({ const Value t304922[] = {TX(19278), TX(19372), ({ Value t304923 = G.MUCH_6958; element(t304923, (equal(get(G.S43_6761, NM(1221), SITE(206714)), TX(52)) ? get(get(G.S43_6761, NM(233), SITE(206710)), NM(4493), SITE(206711)) : get(get(G.S43_6761, NM(233), SITE(206712)), NM(4494), SITE(206713)))); })}; call(G.to_7008, undefined, t304922, uint32_t(3)); }), ({ const Value t304924[] = {TX(19373), TX(19374), (truthy(get(G.pad2_7150, NM(220), SITE(206715))) ? TX(19375) : TX(2))}; call(G.to_7008, undefined, t304924, uint32_t(3)); }), ({ const Value t304925[] = {TX(4930), TX(19376), (truthy(get(G.S43_6761, NM(2540), SITE(206717))) ? add(Value(Jround((num(get(G.S43_6761, NM(2540), SITE(206716))) * 100.0))), TX(5113)) : TX(19303))}; call(G.to_7008, undefined, t304925, uint32_t(3)); }), ({ const Value t304926[] = {TX(5128), TX(19377), (truthy(({ const Value t304928 = lengthOf(({ const Value t304927[] = {get(G.S43_6761, NM(702), SITE(206718)), call(G.ruled2_6845, undefined, nullptr, uint32_t(0))}; call(G.changed_4796, undefined, t304927, uint32_t(2)); }), SITE(206719)); !truthy(t304928) ? t304928 : Value(!truthy(get(G.S43_6761, NM(680), SITE(206720)))); })) ? TX(19378) : TX(2))}; call(G.to_7008, undefined, t304926, uint32_t(3)); }), ({ const Value t304929[] = {TX(4719), TX(19379), ({ const Value t304930[] = {get(get(G.drivers_5146, NM(219), SITE(206721)), NM(91), SITE(206722))}; call(G.esc3_7020, undefined, t304930, uint32_t(1)); })}; call(G.to_7008, undefined, t304929, uint32_t(3)); })}; call(G.group7_7010, undefined, t304921, uint32_t(6)); }), TX(2848)});
}
// onScreen 195379
Value w23944(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t305219 = ({ const Value t305209[] = {TX(19382), TX(19582), G.MUCH_6958, get(get(G.S43_6761, NM(233), SITE(206977)), NM(4494), SITE(206978)), ({ Value t305216 = add(({ Value t305210 = G.MUCHLINE_7031; element(t305210, get(get(G.S43_6761, NM(233), SITE(206979)), NM(4494), SITE(206980))); }), TX(19583)); add(t305216, (truthy(get(G.pad2_7150, NM(220), SITE(206985))) ? glue({TX(19584), ({ const Value t305215 = ({ const Value t305214 = ({ const Value t305211 = G.pad2_7150; ({ const Value t305212[] = {element(({ const Value t305213[] = {get(get(G.pad2_7150, NM(16), SITE(206981)), NM(551), SITE(206982))}; call(G.codes_5584, undefined, t305213, uint32_t(1)); }), 0.0)}; invoke(t305211, NM(91), SITE(206983), t305212, uint32_t(1)); }); }); invoke(t305214, NM(2193), SITE(206984), nullptr, uint32_t(0)); }); truthy(t305215) ? t305215 : TX(19585); }), TX(2883)}) : TX(2))); })}; call(G.ask_7007, undefined, t305209, uint32_t(5)); }); add(t305219, ({ const Value t305217[] = {TX(19380), TX(19586), G.MUCH_6958, get(get(G.S43_6761, NM(233), SITE(206986)), NM(4493), SITE(206987)), add(({ Value t305218 = G.MUCHLINE_7031; element(t305218, get(get(G.S43_6761, NM(233), SITE(206988)), NM(4493), SITE(206989))); }), TX(19587))}; call(G.ask_7007, undefined, t305217, uint32_t(5)); })); });
}
// function 195447
Value w23968(const Call& c) { (void)c;   const Value base11_123907 = c.fn->held_()[0];  const Value t305391 = listOf(c[0]); Value a2_123908 = element(t305391, 0.0); Value q2_123909 = element(t305391, 1.0); 
return Value(!equal(q2_123909, element(base11_123907, a2_123908)));
}
// road 195511
Value w23981(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305447 = ({ const Value t305445 = global(NM(50), SITE(207145)); ({ const Value t305446[] = {G.TOUR_5541}; invoke(t305445, NM(112), SITE(207146), t305446, uint32_t(1)); }); }); ({ const Value t305448[] = {Value(function(w23982, "", 1, {}, 2))}; invoke(t305447, NM(597), SITE(207147), t305448, uint32_t(1)); }); });
}
// function 195897
Value w24028(const Call& c) { (void)c;      
return f6858(TX(4719), undefined);
}
// function 196389
Value w24118(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124051 = c.fn->held_()[0];  Value q2_124057 = c[0]; 
return Value(({ Value t306162 = get(q2_124057, NM(80), SITE(207791)); equal(t306162, get(element(G.COURSES_5282, i_124051), NM(104), SITE(207792))); }));
}
// still_ 196588
Value w24153(const Call& c) { (void)c;     Value e_124104 = c[0]; 
return Value((equal(({ Value t306416; t306416 = ({ const Value t306417 = get(e_124104, NM(2562), SITE(207961)); if (t306417.none()) goto L306415; get(t306417, NM(4514), SITE(207962)); }); L306415: t306416; }), TX(19789)) && !truthy(({ const Value t306418 = get(e_124104, NM(109), SITE(207963)); invoke(t306418, NM(328), SITE(207964), nullptr, uint32_t(0)); }))));
}
// aBoost 196817
Value w24216(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_6913, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S43_6761, NM(1221), SITE(208110)), TX(52)) && equal(call(G.phase_6940, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_6917, undefined, nullptr, uint32_t(0));
} else {
(void)f6847(Value(true));
}
return undefined;
}
// function 197773
Value w24248(const Call& c) { (void)c;     Value e_124216 = c[0]; 
return ({ const Value t306893 = e_124216; invoke(t306893, NM(2563), SITE(208394), nullptr, uint32_t(0)); });
}
// onmessage 197877
Value w24277(const Call& c) { Globals& G = *now_; (void)c;     Value e_124230 = c[0]; 
if (truthy(get(get(e_124230, NM(235), SITE(208445)), NM(2254), SITE(208446)))) {
{
(void)(G.open10_7194 = Value(({ Value t306942 = G.open10_7194; (num(t306942) - num(get(get(e_124230, NM(235), SITE(208447)), NM(2254), SITE(208448)))); })));
(void)call(G.wake6_7202, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row8_7203 = ({ const Value t306943 = G.row8_7203; ({ const Value t306944[] = {Value(function(w24278, "", 0, {e_124230}, 2))}; invoke(t306943, NM(1332), SITE(208449), t306944, uint32_t(1)); }); }));
return undefined;
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)f79, "loads.js:58 sh4"},
{(const void*)f132, "traffic.js:438 stripes"},
{(const void*)w166, "carforms.js:384 function"},
{(const void*)w229, "carpipes.js:25 function"},
{(const void*)w357, "carart.js:1639 function"},
{(const void*)w393, "townfolk.js:46 function"},
{(const void*)f452, "mould.js:28 watch2"},
{(const void*)w481, "germanykit.js:8 shift"},
{(const void*)f522, "waterface.js:21 put7"},
{(const void*)f548, "germanyview.js:112 beach"},
{(const void*)f554, "germanyview.js:120 y"},
{(const void*)f566, "germanydom.js:22 cathedral"},
{(const void*)f597, "alpsview.js:115 line10"},
{(const void*)f916, "lampmap.js:6 dipped"},
{(const void*)f928, "blobs.js:8 reach2"},
{(const void*)w938, "figure.js:156 function"},
{(const void*)w965, "figure.js:200 function"},
{(const void*)w982, "figure.js:207 corn"},
{(const void*)w1010, "figure.js:211 ball"},
{(const void*)f1074, "fauna.js:181 toe"}, {(const void*)w1074, "fauna.js:181 toe"},
{(const void*)w1096, "fauna.js:218 function"},
{(const void*)f1141, "wildkin.js:119 legs"},
{(const void*)f1171, "stationroom.js:14 near15"},
{(const void*)f1211, "stationkinds.js:142 R6"},
{(const void*)w1271, "restplace.js:24 function"},
{(const void*)w1345, "stationlocal.js:61 function"},
{(const void*)w1346, "stationlocal.js:61 function"},
{(const void*)w1356, "stationlocal.js:65 function"},
{(const void*)w1416, "stationlocal.js:110 function"},
{(const void*)w1494, "stationlocal.js:151 function"},
{(const void*)g1529, "stationwild.js:16 function"}, {(const void*)w1529, "stationwild.js:16 function"},
{(const void*)g1530, "stationwild.js:17 function"}, {(const void*)w1530, "stationwild.js:17 function"},
{(const void*)w1556, "stationwild.js:24 function"},
{(const void*)g1601, "stationwild.js:47 function"}, {(const void*)w1601, "stationwild.js:47 function"},
{(const void*)w1663, "stationwild.js:64 function"},
{(const void*)w1738, "stationrest.js:71 function"},
{(const void*)g1761, "stationmoonrest.js:23 function"}, {(const void*)w1761, "stationmoonrest.js:23 function"},
{(const void*)w1768, "stationmoonrest.js:30 function"},
{(const void*)w1844, "stationmoon.js:20 function"},
{(const void*)w1957, "cloudpaint.js:13 function"},
{(const void*)w2090, "roadcut.js:44 function"},
{(const void*)w2166, "roadpaint.js:69 function"},
{(const void*)w2240, "light.js:134 function"},
{(const void*)f2245, "light.js:167 w"},
{(const void*)f2320, "roadview.js:419 p"},
{(const void*)f2442, "roadview.js:635 put7"}, {(const void*)w2442, "roadview.js:635 put7"},
{(const void*)w2470, "roadview.js:725 function"},
{(const void*)f2486, "roadview.js:745 w2"},
{(const void*)f2512, "roadview.js:786 laneTxt"}, {(const void*)w2512, "roadview.js:786 laneTxt"},
{(const void*)w2537, "roadview.js:830 function"},
{(const void*)w2695, "roadview.js:914 function"},
{(const void*)f2785, "nevadaview.js:121 ok2"},
{(const void*)f2855, "nevadaland.js:89 roof6"},
{(const void*)w2898, "nevadaland.js:168 function"},
{(const void*)f2945, "nevadacity.js:152 skyrow"},
{(const void*)f2951, "nevadacity.js:155 foot8"},
{(const void*)w2978, "africahouses.js:31 front"},
{(const void*)f3107, "asiaview.js:168 wall2"},
{(const void*)w3176, "asiaplaces.js:72 function"},
{(const void*)w3241, "africaplaces.js:99 function"},
{(const void*)f3268, "floridaview.js:83 oldbridge"},
{(const void*)w3294, "floridaview.js:306 function"},
{(const void*)w3546, "mooncity.js:180 function"},
{(const void*)f3576, "mooncity.js:212 cut3"},
{(const void*)f3711, "dreamview.js:52 el2"},
{(const void*)f3921, "japantowns.js:22 gate2"},
{(const void*)f3939, "japantowns.js:45 bathhouse"},
{(const void*)f3984, "japanplaces.js:6 r4"},
{(const void*)w4131, "earth.js:72 function"},
{(const void*)f4316, "shuto.js:7 col"},
{(const void*)f4326, "roofs.js:90 g"},
{(const void*)w4412, "borewall.js:47 function"},
{(const void*)f4439, "fans.js:65 frameOf"},
{(const void*)w4479, "sites.js:337 g"},
{(const void*)w4492, "mend.js:12 strips"},
{(const void*)f4557, "stop.js:60 house6"},
{(const void*)w4602, "form3.js:89 function"},
{(const void*)w4636, "form3.js:153 function"},
{(const void*)w4736, "houses.js:23 sheet"},
{(const void*)w4794, "storypeople.js:15 carla"},
{(const void*)f4900, "gate.js:26 dim15"},
{(const void*)w5007, "skin.js:15 function"},
{(const void*)w5013, "skin.js:17 weld"},
{(const void*)f5122, "solid.js:68 sunk"},
{(const void*)w5168, "solid.js:82 function"},
{(const void*)f5182, "solid.js:92 U2"},
{(const void*)w5269, "out.js:83 function"},
{(const void*)f5425, "rival.js:29 speed"},
{(const void*)f5552, "builder.js:62 fell"}, {(const void*)w5552, "builder.js:62 fell"},
{(const void*)w5584, "builder.js:127 function"},
{(const void*)f5590, "builder.js:14 knows"},
{(const void*)f5596, "builder.js:15 target"},
{(const void*)f5647, "builder.js:93 late3"}, {(const void*)w5647, "builder.js:93 late3"},
{(const void*)w5673, "story.js:567 function"},
{(const void*)f5684, "story.js:531 ctx"}, {(const void*)w5684, "story.js:531 ctx"},
{(const void*)f5868, "career.js:699 mayEnter"},
{(const void*)w5869, "career.js:701 function"},
{(const void*)w6146, "shopollie.js:55 function"},
{(const void*)w6256, "shopdrive.js:48 function"},
{(const void*)w6284, "shophome.js:56 function"},
{(const void*)w6378, "shopshed.js:145 function"},
{(const void*)w6418, "shopshed.js:208 function"},
{(const void*)w6438, "shopshed.js:231 at"},
{(const void*)w6486, "shopshed.js:272 fx"},
{(const void*)f6583, "shopacts.js:63 engineOut"}, {(const void*)w6583, "shopacts.js:63 engineOut"},
{(const void*)w6660, "shopvoice.js:79 function"},
{(const void*)f6685, "shopdeal.js:86 buy"},
{(const void*)f6690, "shopdeal.js:95 sold"},
{(const void*)w6704, "shopdeal.js:114 function"},
{(const void*)f6898, "main.js:680 free3"},
{(const void*)w7064, "draw.js:253 function"},
{(const void*)w7069, "draw.js:254 function"},
{(const void*)f7269, "dials2.js:310 tape2"},
{(const void*)f7320, "dials2.js:421 arc2"},
{(const void*)w7430, "dials.js:148 crackle"},
{(const void*)w7589, "dials.js:442 back"},
{(const void*)w7603, "dials.js:458 P"},
{(const void*)w7609, "dials.js:464 live"},
{(const void*)w7620, "dials.js:504 small"},
{(const void*)w7654, "dials.js:605 bed3"},
{(const void*)w7664, "clocks.js:8 function"},
{(const void*)w7690, "clocks.js:63 on"},
{(const void*)w7741, "clocks.js:232 set"},
{(const void*)w7780, "clocks.js:308 function"},
{(const void*)w8151, "traffic.js:191 back"},
{(const void*)w8163, "traffic.js:222 back"},
{(const void*)w8219, "traffic.js:295 function"},
{(const void*)w8249, "traffic.js:363 nose"},
{(const void*)w8283, "traffic.js:430 back"},
{(const void*)w8291, "traffic.js:445 stacks"},
{(const void*)w8440, "traffic.js:672 first"},
{(const void*)w8463, "eight.js:80 dash"},
{(const void*)w8471, "eight.js:184 front"},
{(const void*)w8576, "bones.js:50 FACE"},
{(const void*)w8641, "carart.js:1455 knobs"},
{(const void*)w8687, "carart.js:1505 function"},
{(const void*)w8726, "young.js:100 dash"},
{(const void*)w8796, "bikes.js:13 function"},
{(const void*)w8798, "bikes.js:13 function"},
{(const void*)w8813, "bikes.js:97 function"},
{(const void*)w8842, "street.js:5 function"},
{(const void*)f8875, "street.js:277 f3"},
{(const void*)w8935, "icons.js:103 dash"},
{(const void*)w9000, "cars3.js:37 scales"},
{(const void*)w9077, "cars2.js:246 dash"},
{(const void*)w9087, "cars2.js:373 dash"},
{(const void*)w9139, "hoods.js:28 two3"},
{(const void*)w9196, "hoods.js:106 draw"},
{(const void*)w9215, "room.js:23 at"},
{(const void*)w9253, "room.js:65 function"},
{(const void*)w9408, "form.js:6 see"},
{(const void*)w9443, "townside.js:24 constructor"},
{(const void*)w9498, "townside.js:87 function"},
{(const void*)w9543, "germanykit.js:5 snowOn"},
{(const void*)w9611, "germanyview.js:87 ground2"},
{(const void*)w9645, "germanchurches.js:20 draw"},
{(const void*)f9711, "germanydom.js:81 at19"},
{(const void*)w9726, "pumproofs.js:14 ownColour"},
{(const void*)w9742, "pumproofs.js:30 thick"},
{(const void*)f9768, "pumproofs.js:63 warm16"},
{(const void*)w9827, "alpsview.js:7 near2"},
{(const void*)f9841, "alpsview.js:37 at19"},
{(const void*)w9889, "alpsview.js:86 function"},
{(const void*)w10042, "germanyland.js:11 share"},
{(const void*)w10066, "germanyland.js:47 slew"},
{(const void*)w10152, "germanylittles.js:8 table"},
{(const void*)w10345, "roadhorn.js:7 useHorns"},
{(const void*)w10377, "roaddrivers.js:81 at"},
{(const void*)w10437, "roadclose.js:11 rnd"},
{(const void*)w10490, "roadsolid.js:57 function"},
{(const void*)w10498, "roadroom.js:15 feel"},
{(const void*)w10575, "roadhand.js:112 waits"},
{(const void*)w10610, "roadpast.js:11 constructor"},
{(const void*)w10636, "roadcount.js:19 at5"},
{(const void*)w10644, "traffic.js:20 rnd"},
{(const void*)w10715, "traffic.js:244 function"},
{(const void*)w10724, "massif.js:11 at"},
{(const void*)w10732, "townlight.js:19 back"},
{(const void*)f10798, "roadage.js:99 soft42"},
{(const void*)w10814, "roadage.js:127 function"},
{(const void*)w10993, "fauna.js:13 smooth"},
{(const void*)w11083, "roadside.js:81 tracks"},
{(const void*)w11089, "roadside.js:90 function"},
{(const void*)w11098, "roadside.js:101 verge_"},
{(const void*)g11171, "stationroom.js:50 keep"}, {(const void*)w11171, "stationroom.js:50 keep"},
{(const void*)w11235, "roadstop.js:96 shop"},
{(const void*)w11343, "stationrest.js:29 function"},
{(const void*)w11542, "stationlife.js:136 function"},
{(const void*)w11606, "stationlife.js:210 function"},
{(const void*)w11621, "stationlife.js:223 pieces"},
{(const void*)w11650, "stationlife.js:258 dart"},
{(const void*)w11834, "shopthings.js:1 wheel"},
{(const void*)w11886, "cloudpaint.js:184 function"},
{(const void*)w11908, "clouds.js:50 day_"},
{(const void*)w11930, "clouds.js:156 get"},
{(const void*)w11955, "weather.js:73 then"},
{(const void*)w11988, "weather.js:198 h4"},
{(const void*)w12173, "shopthings.js:32 d"},
{(const void*)w12260, "shopwrecks.js:4 function"},
{(const void*)w12542, "alpssights.js:37 isola"},
{(const void*)w12551, "alpssights.js:46 function"},
{(const void*)w12562, "alpssights.js:65 function"},
{(const void*)w12584, "alpssights.js:104 observatory"},
{(const void*)w12667, "alpsland.js:30 share"},
{(const void*)f12918, "nevadaview.js:260 thick"},
{(const void*)w13034, "nevadaland.js:142 palmRow"},
{(const void*)w13063, "nevadaregions.js:12 species"},
{(const void*)w13079, "nevadacanyon.js:9 strat"},
{(const void*)w13084, "nevadacanyon.js:21 river"},
{(const void*)w13146, "nevadasights.js:47 function"},
{(const void*)w13204, "nevadasights.js:114 stonepier"},
{(const void*)w13332, "nevadalittles.js:103 boatramp"},
{(const void*)w13409, "nevadacity.js:7 people4"},
{(const void*)f13428, "nevadacity.js:51 c0"},
{(const void*)w13442, "nevadacity.js:65 function"},
{(const void*)w13481, "nevada.js:32 species"},
{(const void*)w13497, "africaplants.js:8 far4"},
{(const void*)w13674, "africaview.js:6 lampOn2"},
{(const void*)w13756, "africaview.js:81 seals"},
{(const void*)w13849, "africamarket.js:40 spices"},
{(const void*)w14064, "asiaview.js:458 function"},
{(const void*)w14091, "asiaplaces.js:28 groves2"},
{(const void*)w14156, "asiaplaces.js:212 function"},
{(const void*)w14196, "africaplaces.js:11 date"},
{(const void*)w14271, "africaplaces.js:182 function"},
{(const void*)w14319, "africa.js:9 night4"},
{(const void*)w14325, "africa.js:14 plain6"},
{(const void*)w14365, "africa.js:128 dry"},
{(const void*)w14402, "asiabazaar.js:23 function"},
{(const void*)w14495, "asia.js:94 species"},
{(const void*)w14506, "asia.js:156 function"},
{(const void*)w14546, "floridaview.js:112 planted2"},
{(const void*)w14550, "floridaview.js:132 condo"},
{(const void*)w14741, "floridaplaces.js:154 newstower"},
{(const void*)w14963, "florida.js:89 function"},
{(const void*)w15068, "moonstamp.js:74 hall"},
{(const void*)w15114, "moontown.js:58 goal"},
{(const void*)w15123, "moontown.js:66 boat"},
{(const void*)w15125, "moontown.js:67 function"},
{(const void*)w15180, "mooncity.js:14 remember"},
{(const void*)w15208, "mooncity.js:90 PLAY2"},
{(const void*)w15341, "moonstation.js:34 rock"},
{(const void*)w15463, "japankit.js:15 sakura"},
{(const void*)w15471, "japankit.js:16 ginkgo"},
{(const void*)w15518, "japankit.js:96 function"},
{(const void*)f15566, "japantokyo.js:32 r4"},
{(const void*)w15622, "japansights.js:12 trees"},
{(const void*)w15645, "japanplaces.js:33 function"},
{(const void*)w15651, "japanplaces.js:36 function"},
{(const void*)w15711, "japanplaces.js:98 rim3"},
{(const void*)w15760, "japanlittles.js:61 function"},
{(const void*)w15811, "japanlittles.js:110 drummers"},
{(const void*)w15828, "japanlittles.js:128 sospost"},
{(const void*)f16156, "rails.js:14 about2"},
{(const void*)f16174, "rails.js:34 D11"},
{(const void*)f16186, "rails.js:69 place9"},
{(const void*)f16197, "rails.js:77 panes5"},
{(const void*)w16278, "sites.js:100 scaffold"},
{(const void*)f16308, "sites.js:138 line10"},
{(const void*)w16386, "mend.js:6 four2"},
{(const void*)w16399, "stakes.js:3 dim11"},
{(const void*)f16405, "stop.js:14 up6"}, {(const void*)w16405, "stop.js:14 up6"},
{(const void*)w16432, "close.js:17 stone"},
{(const void*)w16457, "moon.js:4 mixc11"},
{(const void*)w16479, "moon.js:38 roof"},
{(const void*)f16647, "moon.js:159 A3"},
{(const void*)w16658, "moon.js:161 function"},
{(const void*)w16683, "moon.js:180 darkAt"},
{(const void*)w16694, "moon.js:196 function"},
{(const void*)w16723, "moon.js:237 mesh"},
{(const void*)w16738, "form3.js:9 function"},
{(const void*)w16748, "form3.js:48 taper2"},
{(const void*)w16752, "form3.js:88 convex"},
{(const void*)w17029, "scene.js:212 function"},
{(const void*)w17036, "scene.js:219 function"},
{(const void*)w17121, "scene.js:292 function"},
{(const void*)w17203, "scene.js:408 at19"},
{(const void*)f17270, "sky.js:69 map"},
{(const void*)w17296, "pen.js:32 behind"},
{(const void*)w17336, "out.js:6 cross5"},
{(const void*)w17516, "moonview.js:72 function"},
{(const void*)f17642, "rear.js:43 wall6"},
{(const void*)w17658, "view.js:7 function"},
{(const void*)w17689, "view.js:59 function"},
{(const void*)w17709, "view.js:80 function"},
{(const void*)w17842, "glass.js:69 wet"},
{(const void*)w17843, "glass.js:84 pearls"},
{(const void*)w17871, "heat.js:4 noise3"},
{(const void*)w17887, "scene.js:87 function"},
{(const void*)w17922, "scene.js:152 helmOff"},
{(const void*)w17942, "scene.js:250 has6"},
{(const void*)w18053, "scene.js:665 rings"},
{(const void*)w18276, "garage.js:63 function"},
{(const void*)w18399, "rivals.js:74 gear"},
{(const void*)w18468, "evening.js:53 skyBack"},
{(const void*)w18562, "crowd.js:250 quiet"},
{(const void*)w18574, "crowd.js:264 function"},
{(const void*)w18673, "surroundlife.js:84 function"},
{(const void*)w18704, "surroundlife.js:116 function"},
{(const void*)w18811, "surroundlife.js:210 function"},
{(const void*)w18845, "surround.js:54 function"},
{(const void*)w18880, "surround.js:91 function"},
{(const void*)w18900, "surround.js:112 function"},
{(const void*)w18924, "surround.js:137 function"},
{(const void*)w19133, "station.js:178 whereabouts"},
{(const void*)w19202, "announcer.js:33 tend"},
{(const void*)f19215, "announcer.js:55 at19"},
{(const void*)w19279, "announcer.js:107 function"},
{(const void*)w19309, "stage.js:27 rolls"},
{(const void*)f19357, "stage.js:143 mouth2"},
{(const void*)w19364, "stage.js:157 function"},
{(const void*)w19405, "venue.js:61 lay"},
{(const void*)f19447, "venue.js:123 q8"}, {(const void*)w19447, "venue.js:123 q8"},
{(const void*)w19537, "board.js:136 function"},
{(const void*)w19570, "roadaid.js:13 function"},
{(const void*)w19574, "roadaid.js:47 step"},
{(const void*)w19658, "roadfeel.js:4 clamp34"},
{(const void*)f19802, "tour.js:304 wide_"},
{(const void*)w20027, "retuned.js:37 tunedNow"},
{(const void*)w20155, "story.js:249 none"},
{(const void*)w20204, "story.js:326 tease"},
{(const void*)w20223, "story.js:359 ask"},
{(const void*)w20281, "story.js:446 lines"},
{(const void*)w20455, "career.js:317 ofWorth"},
{(const void*)w20465, "career.js:342 fuelPrice"},
{(const void*)w20574, "career.js:503 function"},
{(const void*)w20650, "career.js:593 function"},
{(const void*)w20706, "career.js:653 weekly"},
{(const void*)w20873, "career.js:1037 function"},
{(const void*)w20929, "career.js:1075 after"},
{(const void*)w20976, "careerrun.js:90 count"},
{(const void*)w21014, "shopyard.js:4 css9"},
{(const void*)w21110, "shopmarta.js:44 function"},
{(const void*)w21141, "shopollie.js:1 LIVE"},
{(const void*)w21174, "shopunder.js:9 heightFor"},
{(const void*)w21212, "shopollie.js:82 posts2"},
{(const void*)w21384, "shopdrive.js:27 dim"},
{(const void*)w21442, "shophome.js:33 shell4"},
{(const void*)w21677, "shopshed.js:211 fumes2"},
{(const void*)w21960, "shop.js:52 settle"},
{(const void*)w21975, "shop.js:61 next"},
{(const void*)w22033, "shop.js:116 function"},
{(const void*)w22166, "shopfilm.js:19 clamp56"},
{(const void*)w22187, "shopfilm.js:44 next"},
{(const void*)w22308, "firstevening.js:32 function"},
{(const void*)w22484, "lastweek.js:24 constructor"},
{(const void*)w22526, "weekcard.js:27 long3"},
{(const void*)w22546, "weekcard.js:52 till"},
{(const void*)w22644, "weekcard.js:135 function"},
{(const void*)w22667, "weekcard.js:150 live"},
{(const void*)w22850, "storyart.js:94 function"},
{(const void*)w22875, "storyart.js:105 live"},
{(const void*)w22889, "storyart.js:113 bus"},
{(const void*)w22916, "storyart.js:125 railbroke"},
{(const void*)w22930, "storyart.js:132 live"},
{(const void*)w22949, "storyart.js:139 back"},
{(const void*)w22979, "storyart.js:160 function"},
{(const void*)w23068, "storyart.js:199 live"},
{(const void*)w23074, "storyart.js:201 function"},
{(const void*)w23152, "storyart.js:229 what"},
{(const void*)w23155, "storyart.js:230 function"},
{(const void*)w23358, "roadcards.js:99 over"},
{(const void*)w23371, "roadcards.js:106 function"},
{(const void*)w23400, "careerview.js:65 bars6"},
{(const void*)w23444, "careerview.js:122 function"},
{(const void*)w23454, "careerview.js:130 done"},
{(const void*)w23482, "careerview.js:157 function"},
{(const void*)w23626, "main.js:20 function"},
{(const void*)w23718, "main.js:259 ruled2"},
{(const void*)w23785, "main.js:308 downDown"},
{(const void*)w23809, "main.js:316 function"},
{(const void*)w23895, "main.js:414 main"},
{(const void*)w23944, "main.js:446 onScreen"},
{(const void*)w23968, "main.js:464 function"},
{(const void*)w23981, "main.js:477 road"},
{(const void*)w24028, "main.js:522 function"},
{(const void*)w24118, "main.js:591 function"},
{(const void*)w24153, "main.js:628 still_"},
{(const void*)w24216, "main.js:651 aBoost"},
{(const void*)w24248, "main.js:829 function"},
{(const void*)w24277, "makerwork.js:5 onmessage"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
