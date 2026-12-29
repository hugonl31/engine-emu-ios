#include "game.hpp"
// long 8418
Value w109(const Call& c) { (void)c;   Box* P14_7383 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7451 = c[0]; Value b_7452 = c[1]; Value w_7453 = c[2]; Value h4_7454 = c[3]; Value rise_7455 = c[4]; Value wall4_7456 = c[5]; Value roof4_7457 = c[6]; Value t1014 = c[7]; if (t1014.undef()) t1014 = Value(0.0); Value hip_7458 = t1014; Value t1015 = c[8]; if (t1015.undef()) t1015 = Value(0.5); Value ov3_7459 = t1015; 
(void)({ const Value t1016 = P14_7383->v; ({ const Value t1017[] = {a2_7451, b_7452, w_7453, h4_7454, wall4_7456}; invoke(t1016, NM(212), SITE(700), t1017, uint32_t(5)); }); });
(void)({ const Value t1018 = P14_7383->v; ({ const Value t1019[] = {listed({listed({Value((num(a2_7451) - num(ov3_7459))), Value((num(add(b_7452, h4_7454)) - 0.2))}), listed({add(Value((num(a2_7451) - (num(ov3_7459) * 0.4))), hip_7458), add(add(b_7452, h4_7454), rise_7455)}), listed({Value((num(({ Value t1020 = add(a2_7451, w_7453); add(t1020, Value((num(ov3_7459) * 0.4))); })) - num(hip_7458))), add(add(b_7452, h4_7454), rise_7455)}), listed({add(add(a2_7451, w_7453), ov3_7459), Value((num(add(b_7452, h4_7454)) - 0.2))})}), ({ const Value t1021 = P14_7383->v; ({ const Value t1022[] = {roof4_7457}; invoke(t1021, NM(217), SITE(701), t1022, uint32_t(1)); }); })}; invoke(t1018, NM(211), SITE(702), t1019, uint32_t(2)); }); });
return undefined;
}
// function 17257
Value w313(const Call& c) { (void)c;     Value i_9180 = c[0]; 
return Value(equal(get(i_9180, NM(9), SITE(2925)), TX(45)));
}
// function 16893
Value w334(const Call& c) { (void)c;     Value a2_9259 = c[0]; Value b_9260 = c[1]; 
return add(a2_9259, b_9260);
}
// idOf3 16903
double f336(double j_9264, double i_9265, Box* N8_8869) { 
return ((j_9264 * num(N8_8869->v)) + i_9265);
}
// rider 17857
Value f427(Value c2_9652, Value o_9653, Value T4_9654, Value ink_9655, double w_9656, double m3_9657) { Globals& G = *now_; 
Value R3_9658 = ({ Value t5401 = G.RIDER_585; element(t5401, get(o_9653, NM(117), SITE(3479))); });
if (truthy(({ const bool t5402 = !truthy(R3_9658); t5402 ? Value(t5402) : get(o_9653, NM(519), SITE(3480)); }))) {
return undefined;
}
double id_9659 = double(i32(num(get(o_9653, NM(1), SITE(3481)))) | i32(0.0)); double turn5_9660 = ((-num(({ const Value t5403 = get(o_9653, NM(521), SITE(3482)); truthy(t5403) ? t5403 : Value(0.0); }))) * 1.1); Value sk_9661 = ({ const Value t5404[] = {({ Value t5408 = G.SKIN3_569; element(t5408, ({ const Value t5405[] = {({ const Value t5407 = ({ Value t5406 = G.LOOK2_576; element(t5406, get(o_9653, NM(70), SITE(3483))); }); truthy(t5407) ? t5407 : get(G.LOOK2_576, NM(516), SITE(3484)); }), Value(id_9659), Value(1.0)}; call(G.of_568, undefined, t5405, uint32_t(3)); })); })}; call(T4_9654, undefined, t5404, uint32_t(1)); }); Value jac_9662 = ({ const Value t5409[] = {(truthy(get(R3_9658, NM(248), SITE(3485))) ? ({ const Value t5410[] = {listed({TX(231), TX(232), TX(233), TX(234), TX(235), TX(236)}), Value(id_9659), Value(2.0)}; call(G.of_568, undefined, t5410, uint32_t(3)); }) : ({ const Value t5411[] = {G.JACKET_572, Value(id_9659), Value(2.0)}; call(G.of_568, undefined, t5411, uint32_t(3)); }))}; call(T4_9654, undefined, t5409, uint32_t(1)); }); Value leg3_9663 = ({ const Value t5412[] = {(truthy(get(R3_9658, NM(248), SITE(3486))) ? TX(237) : ({ const Value t5413[] = {G.LEGS2_574, Value(id_9659), Value(3.0)}; call(G.of_568, undefined, t5413, uint32_t(3)); }))}; call(T4_9654, undefined, t5412, uint32_t(1)); }); Value foot7_9664 = ({ const Value t5414[] = {TX(238)}; call(T4_9654, undefined, t5414, uint32_t(1)); }); bool big3_9665 = (m3_9657 > 8.0);



if (truthy(get(R3_9658, NM(522), SITE(3487)))) {
{
(void)f430(M_PI, Value(true), R3_9658, leg3_9663, sk_9661, foot7_9664, turn5_9660, c2_9652, big3_9665, ink_9655, w_9656);
(void)f431(0.03, R3_9658, jac_9662, sk_9661, T4_9654, c2_9652, big3_9665, ink_9655, w_9656);
}
}
(void)f428(listed({get(R3_9658, NM(523), SITE(3488)), listed({Value((num(element(get(R3_9658, NM(524), SITE(3489)), 0.0)) - 0.02)), Value((num(element(get(R3_9658, NM(524), SITE(3490)), 1.0)) - 0.06))})}), 0.23, jac_9662, c2_9652, big3_9665, ink_9655, w_9656);
if (truthy(get(R3_9658, NM(522), SITE(3491)))) {
{
const Value t5415 = listOf(listed({f429(0.0, R3_9658, turn5_9660), f429(M_PI, R3_9658, turn5_9660)})); Value a2_9687 = element(t5415, 0.0); Value b_9688 = element(t5415, 1.0);
(void)({ const Value t5417 = ({ const Value t5416[] = {TX(239)}; call(T4_9654, undefined, t5416, uint32_t(1)); }); set(c2_9652, NM(140), t5417, SITE(3492)); t5417; });
(void)({ const Value t5419 = ({ const Value t5418[] = {Value(0.03), Value(w_9656)}; call(G.max_563, undefined, t5418, uint32_t(2)); }); set(c2_9652, NM(144), t5419, SITE(3493)); t5419; });
(void)({ const Value t5420[] = {c2_9652, listed({a2_9687, b_9688})}; call(G.line2_575, undefined, t5420, uint32_t(2)); });
(void)({ const Value t5421 = c2_9652; invoke(t5421, NM(145), SITE(3494), nullptr, uint32_t(0)); });
}
}
(void)f430(0.0, undefined, R3_9658, leg3_9663, sk_9661, foot7_9664, turn5_9660, c2_9652, big3_9665, ink_9655, w_9656);
double lean5_9670 = ({ Value t5422 = element(get(R3_9658, NM(524), SITE(3495)), 0.0); (num(t5422) - num(element(get(R3_9658, NM(523), SITE(3496)), 0.0))); }); Value hx7_9671 = add(add(element(get(R3_9658, NM(524), SITE(3497)), 0.0), Value(0.05)), Value((lean5_9670 * 0.22))); Value hy2_9672 = add(element(get(R3_9658, NM(524), SITE(3498)), 1.0), Value(0.16));
(void)({ Value t5423 = listed({listed({element(get(R3_9658, NM(524), SITE(3499)), 0.0), Value((num(element(get(R3_9658, NM(524), SITE(3500)), 1.0)) - 0.02))}), listed({hx7_9671, Value((num(hy2_9672) - 0.06))})}); f428(t5423, 0.09, (less(get(R3_9658, NM(525), SITE(3501)), Value(1.0), 1) ? jac_9662 : sk_9661), c2_9652, big3_9665, ink_9655, w_9656); });
(void)({ const double t5424 = w_9656; set(c2_9652, NM(144), Value(t5424), SITE(3502)); t5424; });
(void)({ const Value t5425 = ink_9655; set(c2_9652, NM(140), t5425, SITE(3503)); t5425; });
if (less(get(R3_9658, NM(525), SITE(3504)), Value(1.0), 1)) {
{
(void)({ const Value t5428 = ({ const Value t5426[] = {({ const Value t5427[] = {G.HELM_573, Value(id_9659), Value(4.0)}; call(G.of_568, undefined, t5427, uint32_t(3)); })}; call(T4_9654, undefined, t5426, uint32_t(1)); }); set(c2_9652, NM(49), t5428, SITE(3505)); t5428; });
(void)({ const Value t5429 = c2_9652; invoke(t5429, NM(141), SITE(3506), nullptr, uint32_t(0)); });
(void)({ const Value t5430 = c2_9652; ({ const Value t5431[] = {add(hx7_9671, Value(0.01)), add(hy2_9672, Value(0.02)), Value(0.145), Value(0.138), Value((-0.1)), Value(0.0), Value(G.TAU11_561)}; invoke(t5430, NM(142), SITE(3507), t5431, uint32_t(7)); }); });
(void)({ const Value t5432 = c2_9652; invoke(t5432, NM(143), SITE(3508), nullptr, uint32_t(0)); });
if (big3_9665) {
(void)({ const Value t5433 = c2_9652; invoke(t5433, NM(145), SITE(3509), nullptr, uint32_t(0)); });
}
(void)({ const Value t5435 = ({ const Value t5434[] = {TX(240)}; call(T4_9654, undefined, t5434, uint32_t(1)); }); set(c2_9652, NM(49), t5435, SITE(3510)); t5435; });
(void)({ const Value t5436 = c2_9652; invoke(t5436, NM(141), SITE(3511), nullptr, uint32_t(0)); });
(void)({ const Value t5437 = c2_9652; ({ const Value t5438[] = {add(hx7_9671, Value(0.03)), add(hy2_9672, Value(0.07))}; invoke(t5437, NM(148), SITE(3512), t5438, uint32_t(2)); }); });
(void)({ const Value t5439 = c2_9652; ({ const Value t5440[] = {add(hx7_9671, Value(0.15)), add(hy2_9672, Value(0.06))}; invoke(t5439, NM(147), SITE(3513), t5440, uint32_t(2)); }); });
(void)({ const Value t5441 = c2_9652; ({ const Value t5442[] = {add(hx7_9671, Value(0.17)), hy2_9672, add(hx7_9671, Value(0.14)), Value((num(hy2_9672) - 0.035))}; invoke(t5441, NM(329), SITE(3514), t5442, uint32_t(4)); }); });
(void)({ const Value t5443 = c2_9652; ({ const Value t5444[] = {add(hx7_9671, Value(0.05)), Value((num(hy2_9672) - 0.02))}; invoke(t5443, NM(147), SITE(3515), t5444, uint32_t(2)); }); });
(void)({ const Value t5445 = c2_9652; invoke(t5445, NM(143), SITE(3516), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t5446 = sk_9661; set(c2_9652, NM(49), t5446, SITE(3517)); t5446; });
(void)({ const Value t5447 = c2_9652; invoke(t5447, NM(141), SITE(3518), nullptr, uint32_t(0)); });
(void)({ const Value t5448 = c2_9652; ({ const Value t5449[] = {add(hx7_9671, Value(0.01)), hy2_9672, Value(0.1), Value(0.12), Value((-0.1)), Value(0.0), Value(G.TAU11_561)}; invoke(t5448, NM(142), SITE(3519), t5449, uint32_t(7)); }); });
(void)({ const Value t5450 = c2_9652; invoke(t5450, NM(143), SITE(3520), nullptr, uint32_t(0)); });
if (big3_9665) {
(void)({ const Value t5451 = c2_9652; invoke(t5451, NM(145), SITE(3521), nullptr, uint32_t(0)); });
}
Value hat3_9689 = ({ const Value t5453 = get(R3_9658, NM(525), SITE(3522)); truthy(t5453) ? t5453 : Value(less(({ const Value t5452[] = {Value(id_9659), Value(58.0)}; call(G.hash_29, undefined, t5452, uint32_t(2)); }), Value(0.5), 0)); });
(void)({ const Value t5457 = ({ const Value t5454[] = {(truthy(hat3_9689) ? ({ const Value t5455[] = {G.HELM_573, Value(id_9659), Value(4.0)}; call(G.of_568, undefined, t5455, uint32_t(3)); }) : ({ const Value t5456[] = {G.HAIR2_570, Value(id_9659), Value(3.0)}; call(G.of_568, undefined, t5456, uint32_t(3)); }))}; call(T4_9654, undefined, t5454, uint32_t(1)); }); set(c2_9652, NM(49), t5457, SITE(3523)); t5457; });
(void)({ const Value t5458 = c2_9652; invoke(t5458, NM(141), SITE(3524), nullptr, uint32_t(0)); });
if (truthy(hat3_9689)) {
{
(void)({ const Value t5459 = c2_9652; ({ const Value t5460[] = {Value((num(hx7_9671) - 0.015)), add(hy2_9672, Value(0.045)), Value(0.14), Value(0.095), Value((-0.12)), Value(0.0), Value(M_PI)}; invoke(t5459, NM(142), SITE(3525), t5460, uint32_t(7)); }); });
(void)({ const Value t5461 = c2_9652; invoke(t5461, NM(146), SITE(3526), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t5462 = c2_9652; ({ const Value t5463[] = {Value((num(hx7_9671) - 0.01)), add(hy2_9672, Value(0.02)), Value(0.115), Value(0.35), Value((M_PI * 1.2))}; invoke(t5462, NM(158), SITE(3527), t5463, uint32_t(5)); }); });
}
(void)({ const Value t5464 = c2_9652; invoke(t5464, NM(143), SITE(3528), nullptr, uint32_t(0)); });
if (truthy(({ const bool t5465 = big3_9665; !t5465 ? Value(t5465) : hat3_9689; }))) {
(void)({ const Value t5466 = c2_9652; invoke(t5466, NM(145), SITE(3529), nullptr, uint32_t(0)); });
}
}
}
(void)f431(0.0, R3_9658, jac_9662, sk_9661, T4_9654, c2_9652, big3_9665, ink_9655, w_9656);
if (less(get(o_9653, NM(526), SITE(3530)), Value(0.0), 1)) {
{
Value a2_9690 = listed({element(get(R3_9658, NM(524), SITE(3531)), 0.0), Value((num(element(get(R3_9658, NM(524), SITE(3532)), 1.0)) - 0.05))});
(void)f428(listed({a2_9690, listed({add(element(a2_9690, 0.0), Value(0.2)), add(element(a2_9690, 1.0), Value(0.16))}), listed({({ Value t5469 = add(element(a2_9690, 0.0), Value(0.26)); add(t5469, Value((0.05 * num(({ const Value t5467[] = {Value((num(({ const Value t5468 = get(o_9653, NM(105), SITE(3533)); truthy(t5468) ? t5468 : Value(0.0); })) * 9.0))}; call(G.sin_566, undefined, t5467, uint32_t(1)); }))))); }), add(element(a2_9690, 1.0), Value(0.44))})}), 0.085, jac_9662, c2_9652, big3_9665, ink_9655, w_9656);
}
}
return undefined;
}
// beer 22911
Value w525(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value area5_10395 = c.fn->held_()[3];   
(void)({ double t7385 = (num(x_10400) - 0.035); double t7386 = (num(y_10401) - 0.04); f515(Value(t7385), Value(t7386), 0.08, 0.13, ({ const Value t7384[] = {TX(338)}; call(tint4_10392, undefined, t7384, uint32_t(1)); }), undefined, area5_10395); });
(void)({ double t7388 = (num(x_10400) - 0.035); Value t7389 = add(y_10401, Value(0.09)); f515(Value(t7388), t7389, 0.08, 0.035, ({ const Value t7387[] = {TX(339)}; call(tint4_10392, undefined, t7387, uint32_t(1)); }), Value(false), area5_10395); });
return undefined;
}
// function 28743
static Sleeper g860(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12262 = c[0]; 
Value a2_12263 = ({ const Value t13616 = S37_12262; ({ const Value t13617[] = {({ const Value t13618 = S37_12262; ({ const Value t13619[] = {TX(16), TX(877), TX(663)}; invoke(t13618, NM(901), SITE(8628), t13619, uint32_t(3)); }); }), ({ const Value t13620 = S37_12262; ({ const Value t13621[] = {TX(35), TX(32)}; invoke(t13620, NM(901), SITE(8629), t13621, uint32_t(2)); }); })}; invoke(t13616, NM(902), SITE(8630), t13617, uint32_t(2)); }); });
(void)({ const double t13622 = 1.0; set(a2_12263, NM(127), Value(t13622), SITE(8631)); t13622; });
(void)({ const Value t13623 = TX(919); set(a2_12263, NM(10), t13623, SITE(8632)); t13623; });
(void)({ const Value t13625 = ({ const Value t13624 = TX(920); set(a2_12263, NM(95), t13624, SITE(8633)); t13624; }); set(a2_12263, NM(438), t13625, SITE(8634)); t13625; });
(void)(co_await Each{({ const Value t13626 = a2_12263; ({ const Value t13627[] = {get(S37_12262, NM(0), SITE(8635)), get(S37_12262, NM(88), SITE(8636)), made(SHAPE(180), {Value(true), Value(0.9)})}; invoke(t13626, NM(900), SITE(8637), t13627, uint32_t(3)); }); })});
Value c2_12264 = ({ const Value t13628 = S37_12262; ({ const Value t13629[] = {TX(921), add(get(S37_12262, NM(0), SITE(8638)), Value(0.8)), get(S37_12262, NM(88), SITE(8639))}; invoke(t13628, NM(909), SITE(8640), t13629, uint32_t(3)); }); });
(void)({ const Value t13630 = ({ 0.0; undefined; }); set(a2_12263, NM(10), t13630, SITE(8641)); t13630; });
(void)({ const double t13631 = 0.0; set(a2_12263, NM(438), Value(t13631), SITE(8642)); t13631; });
{ double i_12265 = 0.0;
for (; (i_12265 < 5.0); (i_12265 = (i_12265 + 1.0))) {
{
(void)(co_await Each{({ const Value t13633 = a2_12263; ({ const Value t13634[] = {TX(173), Value(1.3), made(SHAPE(181), {Value(1.0), TX(805)})}; invoke(t13633, NM(904), SITE(8643), t13634, uint32_t(3)); }); })});
(void)({ const Value t13635 = S37_12262; ({ const Value t13636[] = {TX(922), Value((-20.0)), c2_12264}; invoke(t13635, NM(884), SITE(8644), t13636, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t13637 = a2_12263; ({ const Value t13638[] = {TX(677), Value(1.6)}; invoke(t13637, NM(904), SITE(8645), t13638, uint32_t(2)); }); })});
(void)({ const bool t13639 = true; set(c2_12264, NM(910), Value(t13639), SITE(8646)); t13639; });
(void)(co_await Each{({ const Value t13640 = a2_12263; ({ const Value t13641[] = {Value(6.0)}; invoke(t13640, NM(337), SITE(8647), t13641, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13642 = a2_12263; ({ const Value t13643[] = {TX(753), Value(2.0)}; invoke(t13642, NM(904), SITE(8648), t13643, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13644 = a2_12263; invoke(t13644, NM(906), SITE(8649), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w860(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g860(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28781
Value w864(const Call& c) { (void)c;   const Value S37_12270 = c.fn->held_()[0];  Value a2_12273 = c[0]; Value i_12274 = c[1]; 
return ({ const Value t13707 = a2_12273; ({ const Value t13708[] = {Value(({ Value t13709 = get(S37_12270, NM(0), SITE(8688)); (num(t13709) - (num(i_12274) * 0.9)); })), get(S37_12270, NM(88), SITE(8689)), made(SHAPE(175), {Value(1.7)})}; invoke(t13707, NM(900), SITE(8690), t13708, uint32_t(3)); }); });
}
// function 28891
static Sleeper g885(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12319 = c[0]; 
Value o_12320 = ({ const Value t13938 = S37_12319; ({ const Value t13939[] = {TX(663), ({ const Value t13940 = S37_12319; ({ const Value t13941[] = {TX(35), TX(32)}; invoke(t13940, NM(901), SITE(8848), t13941, uint32_t(2)); }); })}; invoke(t13938, NM(902), SITE(8849), t13939, uint32_t(2)); }); }); Value d_12321 = ({ const Value t13942 = S37_12319; ({ const Value t13943[] = {TX(947), o_12320, made(SHAPE(187), {TX(676), TX(948), Value(1.45)})}; invoke(t13942, NM(903), SITE(8850), t13943, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13944 = o_12320; ({ const Value t13945[] = {get(S37_12319, NM(0), SITE(8851)), get(S37_12319, NM(88), SITE(8852))}; invoke(t13944, NM(900), SITE(8853), t13945, uint32_t(2)); }); })});
(void)({ const Value t13946[] = {S37_12319, d_12321, Value((-14.0))}; call(G.bark_991, undefined, t13946, uint32_t(3)); });
(void)({ const bool t13947 = true; set(d_12321, NM(905), Value(t13947), SITE(8854)); t13947; });
(void)({ const bool t13948 = true; set(d_12321, NM(743), Value(t13948), SITE(8855)); t13948; });
Value k_12322 = ({ const Value t13949[] = {S37_12319, listed({TX(935), TX(712)}), Value(2.0), TX(32), Value(0.7)}; call(G.group_969, undefined, t13949, uint32_t(5)); });
(void)(co_await Each{({ const Value t13950 = S37_12319; ({ Arr* t13951 = array(1); spread(t13951, ({ const Value t13952 = k_12322; ({ const Value t13953[] = {Value(function(w886, "", 2, {d_12321, S37_12319}, 2))}; invoke(t13952, NM(41), SITE(8856), t13953, uint32_t(1)); }); })); const Value t13951r = invoke(t13950, NM(240), SITE(8857), t13951->a, uint32_t(t13951->n)); keep(t13951); t13951r; }); })});
(void)({ const Value t13954 = k_12322; ({ const Value t13955[] = {Value(function(w887, "", 1, {}, 2))}; invoke(t13954, NM(12), SITE(8858), t13955, uint32_t(1)); }); });
(void)({ const Value t13956 = S37_12319; ({ const Value t13957[] = {TX(949), Value((-18.0)), element(k_12322, 0.0)}; invoke(t13956, NM(884), SITE(8859), t13957, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13958 = S37_12319; ({ Arr* t13959 = array(1); spread(t13959, ({ const Value t13960 = k_12322; ({ const Value t13961[] = {Value(function(w888, "", 1, {S37_12319}, 2))}; invoke(t13960, NM(41), SITE(8860), t13961, uint32_t(1)); }); })); const Value t13959r = invoke(t13958, NM(240), SITE(8861), t13959->a, uint32_t(t13959->n)); keep(t13959); t13959r; }); })});
(void)({ const bool t13962 = false; set(d_12321, NM(743), Value(t13962), SITE(8862)); t13962; });
(void)({ const bool t13963 = false; set(d_12321, NM(905), Value(t13963), SITE(8863)); t13963; });
(void)(co_await Each{({ const Value t13964 = S37_12319; ({ Arr* t13965 = array(1); spread(t13965, ({ const Value t13966 = k_12322; ({ const Value t13967[] = {Value(function(w889, "", 1, {}, 2))}; invoke(t13966, NM(41), SITE(8864), t13967, uint32_t(1)); }); })); const Value t13965r = invoke(t13964, NM(240), SITE(8865), t13965->a, uint32_t(t13965->n)); keep(t13965); t13965r; }); })});
(void)({ const Value t13968 = S37_12319; ({ const Value t13969[] = {({ const Value t13970 = element(k_12322, 0.0); ({ const Value t13971[] = {Value(1.0)}; invoke(t13970, NM(906), SITE(8866), t13971, uint32_t(1)); }); })}; invoke(t13968, NM(291), SITE(8867), t13969, uint32_t(1)); }); });
(void)({ const Value t13972 = S37_12319; ({ const Value t13973[] = {({ const Value t13974 = element(k_12322, 1.0); ({ const Value t13975[] = {Value(1.0)}; invoke(t13974, NM(906), SITE(8868), t13975, uint32_t(1)); }); })}; invoke(t13972, NM(291), SITE(8869), t13973, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13976 = o_12320; ({ const Value t13977[] = {Value((-1.0))}; invoke(t13976, NM(906), SITE(8870), t13977, uint32_t(1)); }); })});
co_return undefined;
}
Value w885(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g885(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29254
static Sleeper g949(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12447 = c[0]; 
Value a2_12448 = ({ const Value t14704 = S37_12447; ({ const Value t14705[] = {TX(877), TX(35)}; invoke(t14704, NM(902), SITE(9366), t14705, uint32_t(2)); }); }); Value b_12449 = ({ const Value t14706 = S37_12447; ({ const Value t14707[] = {({ const Value t14708 = S37_12447; ({ const Value t14709[] = {TX(935), TX(712), TX(663)}; invoke(t14708, NM(901), SITE(9367), t14709, uint32_t(3)); }); }), TX(35)}; invoke(t14706, NM(902), SITE(9368), t14707, uint32_t(2)); }); });
(void)({ const Value t14710 = b_12449; const Value t14712 = get(t14710, NM(0), SITE(9369)); const double t14713 = (num(t14712) - 0.8); set(t14710, NM(0), Value(t14713), SITE(9370)); t14713; });
(void)(co_await Each{({ const Value t14714 = S37_12447; ({ const Value t14715[] = {({ const Value t14716 = a2_12448; ({ const Value t14717[] = {Value((num(get(S37_12447, NM(0), SITE(9371))) - 0.4)), get(S37_12447, NM(88), SITE(9372))}; invoke(t14716, NM(900), SITE(9373), t14717, uint32_t(2)); }); }), ({ const Value t14718 = b_12449; ({ const Value t14719[] = {add(get(S37_12447, NM(0), SITE(9374)), Value(0.3)), get(S37_12447, NM(88), SITE(9375))}; invoke(t14718, NM(900), SITE(9376), t14719, uint32_t(2)); }); })}; invoke(t14714, NM(240), SITE(9377), t14715, uint32_t(2)); }); })});
(void)({ const double t14720 = 1.0; set(a2_12448, NM(96), Value(t14720), SITE(9378)); t14720; });
(void)({ const double t14721 = 1.0; set(b_12449, NM(96), Value(t14721), SITE(9379)); t14721; });
(void)(co_await Each{({ const Value t14722 = S37_12447; ({ const Value t14723[] = {({ const Value t14724 = a2_12448; ({ const Value t14725[] = {TX(683), Value(6.0)}; invoke(t14724, NM(904), SITE(9380), t14725, uint32_t(2)); }); }), ({ const Value t14726 = b_12449; ({ const Value t14727[] = {TX(783), Value(6.0)}; invoke(t14726, NM(904), SITE(9381), t14727, uint32_t(2)); }); })}; invoke(t14722, NM(240), SITE(9382), t14723, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14728 = S37_12447; ({ const Value t14729[] = {({ const Value t14730 = b_12449; ({ const Value t14731[] = {TX(1007), Value(2.0)}; invoke(t14730, NM(904), SITE(9383), t14731, uint32_t(2)); }); }), ({ const Value t14732 = a2_12448; ({ const Value t14733[] = {TX(722), Value(2.0)}; invoke(t14732, NM(904), SITE(9384), t14733, uint32_t(2)); }); })}; invoke(t14728, NM(240), SITE(9385), t14729, uint32_t(2)); }); })});
(void)({ const Value t14734 = S37_12447; ({ const Value t14735[] = {TX(1007), Value((-18.0)), b_12449}; invoke(t14734, NM(884), SITE(9386), t14735, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14736 = S37_12447; ({ const Value t14737[] = {({ const Value t14738 = a2_12448; ({ const Value t14739[] = {Value(1.0)}; invoke(t14738, NM(906), SITE(9387), t14739, uint32_t(1)); }); }), ({ const Value t14740 = b_12449; ({ const Value t14741[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t14740, NM(906), SITE(9388), t14741, uint32_t(2)); }); })}; invoke(t14736, NM(240), SITE(9389), t14737, uint32_t(2)); }); })});
co_return undefined;
}
Value w949(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g949(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29619
Value w1015(const Call& c) { (void)c;   const Value S37_12573 = c.fn->held_()[0];  Value a2_12577 = c[0]; Value i_12578 = c[1]; 
return ({ const Value t15541 = a2_12577; ({ const Value t15542[] = {add(Value((num(get(S37_12573, NM(0), SITE(9961))) - 1.0)), i_12578), get(S37_12573, NM(88), SITE(9962))}; invoke(t15541, NM(900), SITE(9963), t15542, uint32_t(2)); }); });
}
// function 29646
Value w1021(const Call& c) { (void)c;     Value a2_12587 = c[0]; 
return get(a2_12587, NM(910), SITE(9993));
}
// function 29737
Value w1033(const Call& c) { (void)c;   const Value S37_12612 = c.fn->held_()[0];  Value a2_12621 = c[0]; 
return ({ const Value t15816 = a2_12621; ({ const Value t15817[] = {({ const Value t15818 = S37_12612; ({ const Value t15819[] = {Value((-1.0)), Value(1.0)}; invoke(t15818, NM(901), SITE(10132), t15819, uint32_t(2)); }); })}; invoke(t15816, NM(906), SITE(10133), t15817, uint32_t(1)); }); });
}
// function 29914
Value w1059(const Call& c) { (void)c;   const Value S37_12672 = c.fn->held_()[0];  Value a2_12677 = c[0]; Value i_12678 = c[1]; 
return ({ const Value t16232 = a2_12677; ({ const Value t16233[] = {Value(({ double t16234 = (num(get(S37_12672, NM(0), SITE(10374))) - 1.5); (t16234 - (num(i_12678) * 0.75)); })), get(S37_12672, NM(88), SITE(10375))}; invoke(t16232, NM(900), SITE(10376), t16233, uint32_t(2)); }); });
}
// function 29928
static Sleeper g1064(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12683 = c[0]; 
const Value t16244 = listOf(({ const Value t16243[] = {S37_12683, Value(function(w1065, "", 2, {}, 2)), Value(2.0)}; call(G.group2_972, undefined, t16243, uint32_t(3)); })); Value w_12684 = element(t16244, 0.0); Value m3_12685 = element(t16244, 1.0);
(void)(co_await Each{({ const Value t16245 = S37_12683; ({ const Value t16246[] = {({ const Value t16247 = w_12684; ({ const Value t16248[] = {add(get(S37_12683, NM(0), SITE(10381)), Value(0.5)), get(S37_12683, NM(88), SITE(10382))}; invoke(t16247, NM(900), SITE(10383), t16248, uint32_t(2)); }); }), ({ const Value t16249 = m3_12685; ({ const Value t16250[] = {Value((num(get(S37_12683, NM(0), SITE(10384))) - 0.5)), get(S37_12683, NM(88), SITE(10385))}; invoke(t16249, NM(900), SITE(10386), t16250, uint32_t(2)); }); })}; invoke(t16245, NM(240), SITE(10387), t16246, uint32_t(2)); }); })});
(void)({ const double t16251 = (-1.0); set(w_12684, NM(96), Value(t16251), SITE(10388)); t16251; });
(void)({ const double t16252 = 1.0; set(m3_12685, NM(96), Value(t16252), SITE(10389)); t16252; });
(void)(co_await Each{({ const Value t16253 = m3_12685; ({ const Value t16254[] = {TX(979), Value(2.0)}; invoke(t16253, NM(904), SITE(10390), t16254, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16255 = S37_12683; ({ const Value t16256[] = {({ const Value t16257 = m3_12685; ({ const Value t16258[] = {TX(1106), Value(5.0), made(SHAPE(98), {TX(1034)})}; invoke(t16257, NM(904), SITE(10391), t16258, uint32_t(3)); }); }), ({ const Value t16259 = w_12684; ({ const Value t16260[] = {TX(917), Value(5.0)}; invoke(t16259, NM(904), SITE(10392), t16260, uint32_t(2)); }); })}; invoke(t16255, NM(240), SITE(10393), t16256, uint32_t(2)); }); })});
if (truthy(({ const Value t16261 = S37_12683; ({ const Value t16262[] = {Value(0.8)}; invoke(t16261, NM(584), SITE(10394), t16262, uint32_t(1)); }); }))) {
{
(void)({ const Value t16263 = S37_12683; ({ const Value t16264[] = {TX(782), Value((-16.0)), w_12684}; invoke(t16263, NM(884), SITE(10395), t16264, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16265 = S37_12683; ({ const Value t16266[] = {({ const Value t16267 = m3_12685; ({ const Value t16268[] = {TX(782), Value(2.0)}; invoke(t16267, NM(904), SITE(10396), t16268, uint32_t(2)); }); }), ({ const Value t16269 = w_12684; ({ const Value t16270[] = {TX(941), Value(2.0)}; invoke(t16269, NM(904), SITE(10397), t16270, uint32_t(2)); }); })}; invoke(t16265, NM(240), SITE(10398), t16266, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16271 = w_12684; ({ const Value t16272[] = {Value((num(get(S37_12683, NM(0), SITE(10399))) - 0.1)), get(S37_12683, NM(88), SITE(10400)), made(SHAPE(185), {Value(true)})}; invoke(t16271, NM(900), SITE(10401), t16272, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16273 = S37_12683; ({ const Value t16274[] = {({ const Value t16275 = m3_12685; ({ const Value t16276[] = {TX(1107), Value(4.0)}; invoke(t16275, NM(904), SITE(10402), t16276, uint32_t(2)); }); }), ({ const Value t16277 = w_12684; ({ const Value t16278[] = {TX(1107), Value(4.0)}; invoke(t16277, NM(904), SITE(10403), t16278, uint32_t(2)); }); })}; invoke(t16273, NM(240), SITE(10404), t16274, uint32_t(2)); }); })});
(void)({ const Value t16279 = S37_12683; ({ const Value t16280[] = {TX(956), Value((-18.0)), m3_12685}; invoke(t16279, NM(884), SITE(10405), t16280, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16281 = S37_12683; ({ const Value t16282[] = {({ const Value t16283 = w_12684; ({ const Value t16284[] = {Value(1.0)}; invoke(t16283, NM(906), SITE(10406), t16284, uint32_t(1)); }); }), ({ const Value t16285 = m3_12685; ({ const Value t16286[] = {Value(1.0)}; invoke(t16285, NM(906), SITE(10407), t16286, uint32_t(1)); }); })}; invoke(t16281, NM(240), SITE(10408), t16282, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t16287 = w_12684; ({ const Value t16288[] = {TX(783), Value(2.4)}; invoke(t16287, NM(904), SITE(10409), t16288, uint32_t(2)); }); })});
(void)({ const Value t16289 = S37_12683; ({ const Value t16290[] = {({ const Value t16291 = w_12684; ({ const Value t16292[] = {Value(1.0), made(SHAPE(175), {Value(1.9)})}; invoke(t16291, NM(906), SITE(10410), t16292, uint32_t(2)); }); })}; invoke(t16289, NM(291), SITE(10411), t16290, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16293 = m3_12685; ({ const Value t16294[] = {TX(1106), Value(3.0)}; invoke(t16293, NM(904), SITE(10412), t16294, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16295 = m3_12685; ({ const Value t16296[] = {TX(857), Value(0.1)}; invoke(t16295, NM(904), SITE(10413), t16296, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16297 = m3_12685; ({ const Value t16298[] = {TX(1108), Value(4.0)}; invoke(t16297, NM(904), SITE(10414), t16298, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16299 = m3_12685; ({ const Value t16300[] = {TX(677), Value(2.0)}; invoke(t16299, NM(904), SITE(10415), t16300, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16301 = m3_12685; ({ const Value t16302[] = {Value(12.0)}; invoke(t16301, NM(337), SITE(10416), t16302, uint32_t(1)); }); })});
(void)({ const Value t16303 = TX(685); set(m3_12685, NM(10), t16303, SITE(10417)); t16303; });
(void)(co_await Each{({ const Value t16304 = m3_12685; ({ const Value t16305[] = {TX(665), Value(6.0), made(SHAPE(98), {TX(685)})}; invoke(t16304, NM(904), SITE(10418), t16305, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16306 = m3_12685; ({ const Value t16307[] = {Value((-1.0))}; invoke(t16306, NM(906), SITE(10419), t16307, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1064(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1064(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30154
static Sleeper g1087(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12746 = c[0]; 
Value v_12747 = (co_await Each{({ const Value t16776 = S37_12746; ({ const Value t16777[] = {made(SHAPE(224), {TX(1099)})}; invoke(t16776, NM(912), SITE(10733), t16777, uint32_t(1)); }); })});
if (!truthy(v_12747)) {
co_return undefined;
}
Value a2_12748 = ({ const Value t16778 = v_12747; ({ const Value t16779[] = {TX(675)}; invoke(t16778, NM(906), SITE(10734), t16779, uint32_t(1)); }); });
(void)({ const Value t16780 = S37_12746; ({ const Value t16781[] = {({ const Value t16782 = a2_12748; ({ const Value t16783[] = {Value(16.0)}; invoke(t16782, NM(337), SITE(10735), t16783, uint32_t(1)); }); })}; invoke(t16780, NM(291), SITE(10736), t16781, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16784 = S37_12746; ({ const Value t16785[] = {Value(9.0)}; invoke(t16784, NM(837), SITE(10737), t16785, uint32_t(1)); }); })});
Value off3_12749 = ({ const Value t16786 = S37_12746; ({ const Value t16787[] = {TX(1119), v_12747, Value((-12.0))}; invoke(t16786, NM(919), SITE(10738), t16787, uint32_t(3)); }); }); Value b_12750 = ({ const Value t16788 = S37_12746; ({ const Value t16789[] = {TX(1120), get(v_12747, NM(0), SITE(10739)), Value((num(get(v_12747, NM(88), SITE(10740))) - 0.1)), made(SHAPE(230), {Value(((num(get(v_12747, NM(11), SITE(10741))) / 2.0) - 0.3))})}; invoke(t16788, NM(909), SITE(10742), t16789, uint32_t(4)); }); }); Value n3_12751 = ({ const Value t16790 = S37_12746; ({ const Value t16791[] = {TX(675), ({ const Value t16792 = S37_12746; ({ const Value t16793[] = {TX(35), TX(32)}; invoke(t16792, NM(901), SITE(10743), t16793, uint32_t(2)); }); })}; invoke(t16790, NM(902), SITE(10744), t16791, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16794 = n3_12751; ({ const Value t16795[] = {Value((num(get(v_12747, NM(513), SITE(10745))) - 1.5)), get(v_12747, NM(91), SITE(10746))}; invoke(t16794, NM(900), SITE(10747), t16795, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16796 = n3_12751; ({ const Value t16797[] = {TX(771), Value(4.0)}; invoke(t16796, NM(904), SITE(10748), t16797, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16798 = n3_12751; ({ const Value t16799[] = {TX(783), Value(2.0)}; invoke(t16798, NM(904), SITE(10749), t16799, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16800 = S37_12746; ({ const Value t16801[] = {Value(function(w1088, "", 0, {a2_12748}, 2)), Value(40.0)}; invoke(t16800, NM(917), SITE(10750), t16801, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16802 = a2_12748; ({ const Value t16803[] = {add(get(v_12747, NM(0), SITE(10751)), Value(0.6)), get(v_12747, NM(91), SITE(10752)), made(SHAPE(185), {Value(true)})}; invoke(t16802, NM(900), SITE(10753), t16803, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16804 = a2_12748; ({ const Value t16805[] = {TX(460), Value(1.2), made(SHAPE(177), {Value((-1.0))})}; invoke(t16804, NM(904), SITE(10754), t16805, uint32_t(3)); }); })});
(void)call(off3_12749, undefined, nullptr, uint32_t(0));
(void)({ const bool t16806 = true; set(b_12750, NM(910), Value(t16806), SITE(10755)); t16806; });
(void)({ const Value t16807 = S37_12746; ({ const Value t16808[] = {TX(1121), Value((-14.0)), v_12747}; invoke(t16807, NM(884), SITE(10756), t16808, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16809 = S37_12746; ({ const Value t16810[] = {({ const Value t16811 = a2_12748; ({ const Value t16812[] = {TX(783), Value(2.0)}; invoke(t16811, NM(904), SITE(10757), t16812, uint32_t(2)); }); }), ({ const Value t16813 = n3_12751; ({ const Value t16814[] = {TX(932), Value(2.0)}; invoke(t16813, NM(904), SITE(10758), t16814, uint32_t(2)); }); })}; invoke(t16809, NM(240), SITE(10759), t16810, uint32_t(2)); }); })});
(void)({ const Value t16815 = S37_12746; ({ const Value t16816[] = {({ const Value t16817 = n3_12751; invoke(t16817, NM(906), SITE(10760), nullptr, uint32_t(0)); })}; invoke(t16815, NM(291), SITE(10761), t16816, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16818 = v_12747; ({ const Value t16819[] = {a2_12748}; invoke(t16818, NM(913), SITE(10762), t16819, uint32_t(1)); }); })});
(void)({ const Value t16820 = v_12747; invoke(t16820, NM(914), SITE(10763), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16821 = S37_12746; ({ const Value t16822[] = {Value(1.4)}; invoke(t16821, NM(837), SITE(10764), t16822, uint32_t(1)); }); })});
(void)({ const Value t16823 = v_12747; invoke(t16823, NM(915), SITE(10765), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1087(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1087(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30787
static Sleeper g1155(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_12896 = c.fn->held_()[0]; const Value S37_12895 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18094 = e_12896; ({ const Value t18095[] = {add(element(get(S37_12895, NM(296), SITE(11679)), 1.0), Value(6.0)), get(S37_12895, NM(88), SITE(11680)), made(SHAPE(175), {Value(1.2)})}; invoke(t18094, NM(900), SITE(11681), t18095, uint32_t(3)); }); })});
(void)({ const bool t18096 = true; set(e_12896, NM(910), Value(t18096), SITE(11682)); t18096; });
co_return undefined;
}
Value w1155(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1155(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31275
static Sleeper g1210(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13028 = c[0]; 
Value a2_13029 = ({ const Value t18964 = S37_13028; ({ const Value t18965[] = {TX(680), TX(32)}; invoke(t18964, NM(902), SITE(12248), t18965, uint32_t(2)); }); });
(void)({ const Value t18966 = TX(614); set(a2_13029, NM(10), t18966, SITE(12249)); t18966; });
(void)(co_await Each{({ const Value t18967 = a2_13029; ({ const Value t18968[] = {get(S37_13028, NM(0), SITE(12250)), Value(23.8)}; invoke(t18967, NM(900), SITE(12251), t18968, uint32_t(2)); }); })});
Value c2_13030 = ({ const Value t18969 = S37_13028; ({ const Value t18970[] = {TX(997), get(a2_13029, NM(0), SITE(12252)), Value(23.84)}; invoke(t18969, NM(909), SITE(12253), t18970, uint32_t(3)); }); }); Value s2_13031 = ({ const Value t18971 = S37_13028; ({ const Value t18972[] = {TX(1035), add(get(a2_13029, NM(0), SITE(12254)), Value(0.75)), Value(23.8), made(SHAPE(183), {TX(71)})}; invoke(t18971, NM(909), SITE(12255), t18972, uint32_t(4)); }); }); Value b_13032 = ({ const Value t18973 = S37_13028; ({ const Value t18974[] = {TX(823), add(get(a2_13029, NM(0), SITE(12256)), Value(0.75)), Value(23.78), made(SHAPE(241), {Value(0.4)})}; invoke(t18973, NM(909), SITE(12257), t18974, uint32_t(4)); }); });
(void)({ const double t18975 = 1.0; set(a2_13029, NM(96), Value(t18975), SITE(12258)); t18975; });
(void)({ const Value t18976 = TX(857); set(a2_13029, NM(438), t18976, SITE(12259)); t18976; });
(void)({ const Value t18977 = S37_13028; ({ const Value t18978[] = {({ const Value t18979 = Value(function(w1211, "", 0, {S37_13028}, 0)); call(t18979, undefined, nullptr, uint32_t(0)); })}; invoke(t18977, NM(291), SITE(12260), t18978, uint32_t(1)); }); });
{ double i_13033 = 0.0;
for (; ({ double t18983 = i_13033; less(Value(t18983), ({ const Value t18981 = S37_13028; ({ const Value t18982[] = {Value(4.0), Value(6.0)}; invoke(t18981, NM(901), SITE(12261), t18982, uint32_t(2)); }); }), 0); }); (i_13033 = (i_13033 + 1.0))) {
(void)(co_await Each{({ const Value t18984 = a2_13029; ({ const Value t18985[] = {({ const Value t18986 = S37_13028; ({ const Value t18987[] = {TX(1000), TX(1157), TX(857), TX(1002)}; invoke(t18986, NM(901), SITE(12262), t18987, uint32_t(4)); }); }), ({ const Value t18988 = S37_13028; ({ const Value t18989[] = {Value(5.0), Value(11.0)}; invoke(t18988, NM(97), SITE(12263), t18989, uint32_t(2)); }); }), made(SHAPE(98), {({ const Value t18990 = S37_13028; ({ const Value t18991[] = {TX(614), ({ 0.0; undefined; })}; invoke(t18990, NM(901), SITE(12264), t18991, uint32_t(2)); }); })})}; invoke(t18984, NM(904), SITE(12265), t18985, uint32_t(3)); }); })});
} }
(void)({ const double t18992 = 0.0; set(a2_13029, NM(438), Value(t18992), SITE(12266)); t18992; });
(void)(co_await Each{({ const Value t18993 = a2_13029; ({ const Value t18994[] = {TX(1045), Value(2.4)}; invoke(t18993, NM(904), SITE(12267), t18994, uint32_t(2)); }); })});
(void)({ const bool t18997 = ({ const bool t18996 = ({ const bool t18995 = true; set(b_13032, NM(910), Value(t18995), SITE(12268)); t18995; }); set(s2_13031, NM(910), Value(t18996), SITE(12269)); t18996; }); set(c2_13030, NM(910), Value(t18997), SITE(12270)); t18997; });
(void)(co_await Each{({ const Value t18998 = a2_13029; ({ const Value t18999[] = {Value(1.0)}; invoke(t18998, NM(906), SITE(12271), t18999, uint32_t(1)); }); })});
co_return undefined;
}
Value w1210(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1210(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shadow 35270
Value f1439(Value K_13799, Value x_13800, Value y_13801, double w_13802) { Globals& G = *now_; 
if ((less(get(get(K_13799, NM(154), SITE(14871)), NM(230), SITE(14872)), Value(0.05), 1) && !truthy(get(K_13799, NM(853), SITE(14873))))) {
(void)({ Value t22987 = get(K_13799, NM(110), SITE(14874)); Value t22988 = ({ const Value t22986[] = {Value(1.1), Value((w_13802 * 0.09))}; call(G.max8_1023, undefined, t22986, uint32_t(2)); }); Value t22989 = Value(function(w1440, "", 1, {K_13799}, 2)); f60(t22987, x_13800, y_13801, w_13802, t22988, t22989, (0.28 * num(get(get(K_13799, NM(154), SITE(14875)), NM(230), SITE(14876))))); });
}
return undefined;
}
// X 35874
Value f1449(double i_13854, Value g_13837, Value q2_13847) { Globals& G = *now_; 
return ({ Value t23253 = get(g_13837, NM(90), SITE(15157)); add(t23253, Value((truthy(get(q2_13847, NM(435), SITE(15160))) ? (({ double t23252 = (num(({ const Value t23251[] = {get(g_13837, NM(1), SITE(15158)), Value(i_13854)}; call(G.hash_29, undefined, t23251, uint32_t(2)); })) - 0.5); (t23252 * num(get(q2_13847, NM(435), SITE(15159)))); }) * 2.0) : 0.0))); });
}
// function 38262
Value w1500(const Call& c) { (void)c;   const double x02_14216 = num(c.fn->held_()[0]); const double cm_14220 = num(c.fn->held_()[1]); const double W8_14218 = num(c.fn->held_()[2]);  const Value t24241 = listOf(c[0]); Value wx_14291 = element(t24241, 0.0); Value r_14292 = element(t24241, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_14291) - num(r_14292)) - 45.0) - x02_14216) / cm_14220)))), Value(Jmin(W8_14218, std::ceil(((num(add(add(wx_14291, r_14292), Value(45.0))) - x02_14216) / cm_14220))))});
}
// liveAt 46095
Value f1698(Value place8_16274, Value done2_16275, Value get_16276, Value now4_16277) { Globals& G = *now_; if (missing(now4_16277)) now4_16277 = ({ const Value t28526 = global(NM(491), SITE(18639)); invoke(t28526, NM(921), SITE(18640), nullptr, uint32_t(0)); }); 
Value q2_16278 = ({ const Value t28527 = G.asked2_1306; ({ const Value t28528[] = {get(place8_16274, NM(18), SITE(18641))}; invoke(t28527, NM(159), SITE(18642), t28528, uint32_t(1)); }); });
if ((!truthy(q2_16278) || ({ double t28529 = (num(now4_16277) - num(get(q2_16278, NM(6), SITE(18643)))); (t28529 >= G.EVERY4_1296); }))) {
(void)({ const Value t28530 = G.asked2_1306; ({ const Value t28531[] = {get(place8_16274, NM(18), SITE(18644)), (q2_16278 = made(SHAPE(320), {now4_16277, ({ const Value t28532[] = {place8_16274, get_16276}; call(G.fetchLive_5810, undefined, t28532, uint32_t(2)); })}))}; invoke(t28530, NM(162), SITE(18645), t28531, uint32_t(2)); }); });
}
(void)({ const Value t28533 = get(q2_16278, NM(1200), SITE(18646)); ({ const Value t28534[] = {done2_16275}; invoke(t28533, NM(1201), SITE(18647), t28534, uint32_t(1)); }); });
return undefined;
}
// function 49957
Value w1794(const Call& c) { Globals& G = *now_; (void)c;   const Value far6_16894 = c.fn->held_()[0]; const Value world_16879 = c.fn->held_()[1];  Value X_16910 = c[0]; 
return Value(({ Value t29891 = f1789(X_16910, world_16879); (num(t29891) - G.OURS_33); }));
}
// lit6 50383
bool f1878(Value k_17333, Value now4_17330) { 
return (equal(k_17333, now4_17330) || (equal(now4_17330, TX(23)) && !equal(k_17333, TX(20))));
}
// tarOf 52909
Value f1948(Box* frost_17998, Box* L3_17968, Box* snowy7_17997, Box* white2_17962) { Globals& G = *now_; 
return ({ const Value t33374[] = {f2170(({ const Value t33375 = L3_17968->v; ({ const Value t33376[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t33375, NM(237), SITE(21584), t33376, uint32_t(1)); }); }), Value(0.3), snowy7_17997, white2_17962), get(L3_17968->v, NM(204), SITE(21585)), Value((0.1 + (0.06 * (1.0 - num(get(L3_17968->v, NM(300), SITE(21586)))))))}; call(G.mixc_1469, undefined, t33374, uint32_t(3)); });
}
// function 53431
Value w1988(const Call& c) { Globals& G = *now_; (void)c;   const Value l_18714 = c.fn->held_()[0]; Box* WX_17969 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_18715 = c.fn->held_()[2]; Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_18736 = c[0]; 
if (truthy(get(element(l_18714, i_18736), NM(209), SITE(22120)))) {
{
if (truthy(WX_17969->v)) {
(void)(G.BEND_1582 = ({ const Value t34349 = WX_17969->v; ({ const Value t34350[] = {element(l_18714, add(i_18736, Value(1.0))), element(l_18714, add(i_18736, Value(4.0))), name_18715}; invoke(t34349, NM(417), SITE(22121), t34350, uint32_t(3)); }); }));
}
for (Walk t34351(get(element(l_18714, i_18736), NM(209), SITE(22122))); t34351.next();) { Value q2_18737 = t34351.now();
(void)({ const Value t34352[] = {c2_17911->v, q2_18737, element(l_18714, add(i_18736, Value(1.0))), element(l_18714, add(i_18736, Value(2.0))), element(l_18714, add(i_18736, Value(3.0)))}; call(G.poly_1583, undefined, t34352, uint32_t(5)); });
}
}
}
return undefined;
}
// red 53654
Value f2020(Value x_18911, Value yy_18912, Value a2_18913, Box* L3_17968, double m3_18884, double haze2_18888, Box* c2_17911, Box* X_18885, Box* y_18886) { Globals& G = *now_; if (missing(a2_18913)) a2_18913 = Value(1.0); 
if (less(get(L3_17968->v, NM(189), SITE(22624)), Value(0.02), 0)) {
return undefined;
}
Value q2_18914 = ({ const Value t35224[] = {Value(((1.6 * m3_18884) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp_25, undefined, t35224, uint32_t(3)); });
(void)({ Value t35227 = c2_17911->v; ({ const Value t35226 = ({ const Value t35225[] = {G.RED5_1545, Value(((num(get(L3_17968->v, NM(189), SITE(22625))) * num(a2_18913)) * (0.9 - (0.5 * haze2_18888))))}; call(G.css_1468, undefined, t35225, uint32_t(2)); }); set(t35227, NM(49), t35226, SITE(22626)); t35226; }); });
(void)({ const Value t35228 = c2_17911->v; ({ const Value t35229[] = {Value(({ Value t35231 = ({ Value t35230 = X_18885->v; add(t35230, Value((num(x_18911) * m3_18884))); }); (num(t35231) - (num(q2_18914) / 2.0)); })), Value(({ double t35233 = ({ Value t35232 = y_18886->v; (num(t35232) - (num(yy_18912) * m3_18884)); }); (t35233 - (num(q2_18914) / 2.0)); })), q2_18914, q2_18914}; invoke(t35228, NM(243), SITE(22627), t35229, uint32_t(4)); }); });
return undefined;
}
Value w2020(const Call& c) { (void)c; Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_18884 = num(c.fn->held_()[1]); const double haze2_18888 = num(c.fn->held_()[2]); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_18885 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_18886 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2020(c[0], c[1], c[2], L3_17968, m3_18884, haze2_18888, c2_17911, X_18885, y_18886)); }
// w2 54030
double f2024(double k2_19025, double m3_18884) { 
return ((3.4 - (2.5 * k2_19025)) * m3_18884);
}
// tone 54391
Value w2049(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19195 = c.fn->held_()[1]; Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17914 = c.fn->held_()[5]; Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_19206 = c[0]; 
return ({ const Value t35766[] = {({ const Value t35767[] = {f2174(z_19195, ({ const Value t35768 = L3_17968->v; ({ const Value t35769[] = {v2_19206}; invoke(t35768, NM(237), SITE(22946), t35769, uint32_t(1)); }); }), ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939), get(L3_17968->v, NM(63), SITE(22947)), Value((0.35 * num(get(L3_17968->v, NM(189), SITE(22948)))))}; call(G.mixc_1469, undefined, t35767, uint32_t(3)); })}; call(G.css_1468, undefined, t35766, uint32_t(1)); });
}
// h5 54404
Value f2052(double e_19234, Box* j_19222, Value q2_19208) { Globals& G = *now_; 
return ({ const Value t35824[] = {Value((971.0 + e_19234)), j_19222->v, get(q2_19208, NM(92), SITE(22974))}; call(G.hash_29, undefined, t35824, uint32_t(3)); });
}
// function 54900
Value w2090(const Call& c) { (void)c;   Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17913 = c.fn->held_()[4]; Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value t_19435 = c[0]; 
return f2092(t_19435, X02_18043, X12_18044, PX_17947, PY_17948, world_17913, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941);
}
// function 55392
Value w2134(const Call& c) { (void)c;   Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19681 = c.fn->held_()[1]; Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_19719 = c[0]; 
return Value(f2155(h5_19719, z_19681, yh_17944, H0_17941, f3_17932, dz_17924));
}
// function 55979
Value w2287(const Call& c) { (void)c;   const Value stops2_20503 = c.fn->held_()[0]; const double per_20490 = num(c.fn->held_()[1]);  Value q2_20547 = c[0]; Value i_20548 = c[1]; 
Value o_20549 = element(stops2_20503, add(i_20548, Value(1.0))); double d_20550 = (truthy(o_20549) ? (11.5 - (({ Value t38544 = get(o_20549, NM(64), SITE(24699)); (num(t38544) - num(get(q2_20547, NM(64), SITE(24700)))); }) / per_20490)) : 0.0);
if ((d_20550 > 0.0)) {
{
(void)({ const Value t38545 = q2_20547; const Value t38547 = get(t38545, NM(1485), SITE(24701)); const double t38548 = (num(t38547) - (d_20550 / 2.0)); set(t38545, NM(1485), Value(t38548), SITE(24702)); t38548; });
(void)({ const Value t38549 = o_20549; const Value t38551 = get(t38549, NM(1485), SITE(24703)); const Value t38552 = add(t38551, Value((d_20550 / 2.0))); set(t38549, NM(1485), t38552, SITE(24704)); t38552; });
}
}
return undefined;
}
// function 57074
Value w2295(const Call& c) { (void)c;   const Value c2_20570 = c.fn->held_()[0];  Value p_20590 = c[0]; Value n3_20591 = c[1]; 
return ({ const Value t38756 = c2_20570; const Value t38757 = element(t38756, (truthy(n3_20591) ? TX(89) : TX(90))); ({ Arr* t38758 = array(1); spread(t38758, p_20590); const Value t38758r = call(t38757, t38756, t38758->a, uint32_t(t38758->n)); keep(t38758); t38758r; }); });
}
// function 62114
Value w2469(const Call& c) { (void)c;     Value q2_21769 = c[0]; Value e_21770 = c[1]; 
return e_21770;
}
// function 65843
Value w2483(const Call& c) { (void)c;   const double a2_21881 = num(c.fn->held_()[0]); const double w_21882 = num(c.fn->held_()[1]); const double h4_21883 = num(c.fn->held_()[2]);  Value u_21900 = c[0]; 
return listed({Value((a2_21881 + (w_21882 * num(u_21900)))), Value(((h4_21883 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_21900) * M_PI) * 3.0))))))});
}
// q2 66737
Value f2519(double n3_22107, Value s2_22093) { Globals& G = *now_; 
return ({ const Value t41921[] = {s2_22093, Value(n3_22107)}; call(G.hash_29, undefined, t41921, uint32_t(2)); });
}
// tinhouse 66757
Value w2521(const Call& c) { Globals& G = *now_; (void)c;     Value K_22112 = c[0]; Value P14_22113 = c[1]; Value mat5_22114 = c[2]; Value s2_22115 = c[3]; Value t41922 = c[4]; if (t41922.undef()) t41922 = Value(object()); const Value t41923 = t41922; needObject(t41923); Value t41924 = get(t41923, NM(0), SITE(26767)); if (t41924.undef()) t41924 = Value(0.0); Value x_22116 = t41924; Value t41925 = get(t41923, NM(30), SITE(26768)); if (t41925.undef()) t41925 = Value(7.0); Value w_22117 = t41925; Value t41926 = get(t41923, NM(167), SITE(26769)); if (t41926.undef()) t41926 = Value(2.6); Value h4_22118 = t41926; Value t41927 = get(t41923, NM(317), SITE(26770)); if (t41927.undef()) t41927 = ({ Value t41929 = G.STRONG_1990; element(t41929, double(i32((num(({ const Value t41928[] = {s2_22115, Value(1.0)}; call(G.hash_29, undefined, t41928, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall4_22119 = t41927; Value roof4_22120 = get(t41923, NM(217), SITE(26771)); Value t41930 = get(t41923, NM(190), SITE(26772)); if (t41930.undef()) t41930 = Value(0.0); Value lit6_22121 = t41930; Value t41931 = get(t41923, NM(1523), SITE(26773)); if (t41931.undef()) t41931 = Value(less(({ const Value t41932[] = {s2_22115, Value(2.0)}; call(G.hash_29, undefined, t41932, uint32_t(2)); }), Value(0.5), 0)); Value veranda_22122 = t41931; 
Value rc_22124 = ({ const Value t41934 = roof4_22120; truthy(t41934) ? t41934 : ({ Value t41933 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t41933, double(i32((num(f2522(3.0, s2_22115)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t41935 = P14_22113; ({ const Value t41936[] = {x_22116, Value(0.0), w_22117, h4_22118, ({ const Value t41937[] = {wall4_22119}; call(mat5_22114, undefined, t41937, uint32_t(1)); })}; invoke(t41935, NM(212), SITE(26774), t41936, uint32_t(5)); }); });
if (truthy(({ const Value t41938[] = {P14_22113}; call(G.all2_1994, undefined, t41938, uint32_t(1)); }))) {
(void)({ const Value t41939 = P14_22113; ({ const Value t41940[] = {x_22116, Value(0.0), w_22117, Value(0.45), ({ const Value t41941 = K_22112; ({ const Value t41942[] = {G.BLACK9_1989, Value(0.16)}; invoke(t41941, NM(198), SITE(26775), t41942, uint32_t(2)); }); }), Value(false)}; invoke(t41939, NM(212), SITE(26776), t41940, uint32_t(6)); }); });
}
(void)f2523((num(w_22117) * 0.12), 11.0, K_22112, P14_22113, x_22116, mat5_22114, s2_22115, lit6_22121);
if (less(w_22117, Value(6.0), 1)) {
(void)f2523((num(w_22117) * 0.72), 12.0, K_22112, P14_22113, x_22116, mat5_22114, s2_22115, lit6_22121);
}
(void)({ const Value t41943 = P14_22113; ({ const Value t41944[] = {add(x_22116, Value((num(w_22117) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t41945[] = {({ Value t41946 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t41946, double(i32((num(f2522(5.0, s2_22115)) * 3.0)) | i32(0.0))); })}; call(mat5_22114, undefined, t41945, uint32_t(1)); })}; invoke(t41943, NM(212), SITE(26777), t41944, uint32_t(5)); }); });
(void)({ const Value t41947 = P14_22113; ({ const Value t41948[] = {listed({listed({Value((num(x_22116) - 0.4)), Value((num(h4_22118) - 0.05))}), listed({add(x_22116, Value(0.5)), add(h4_22118, Value(1.15))}), listed({Value((num(add(x_22116, w_22117)) - 0.5)), add(h4_22118, Value(1.15))}), listed({add(add(x_22116, w_22117), Value(0.4)), Value((num(h4_22118) - 0.05))})}), ({ const Value t41949[] = {rc_22124}; call(mat5_22114, undefined, t41949, uint32_t(1)); })}; invoke(t41947, NM(211), SITE(26778), t41948, uint32_t(2)); }); });
if (truthy(({ const Value t41950[] = {P14_22113}; call(G.all2_1994, undefined, t41950, uint32_t(1)); }))) {
{
Value l_22129 = Value(array());
{ double a2_22130 = 1.0;
for (; less(Value(a2_22130), w_22117, 0); (void)(a2_22130 = (a2_22130 + 0.7))) {
(void)({ const Value t41952 = l_22129; ({ const Value t41953[] = {listed({listed({add(x_22116, Value(a2_22130)), h4_22118}), listed({add(x_22116, ({ const Value t41954[] = {Value(0.5), Value((num(w_22117) - 0.5)), Value((a2_22130 / num(w_22117)))}; call(G.mix_26, undefined, t41954, uint32_t(3)); })), add(h4_22118, Value(1.1))})})}; invoke(t41952, NM(5), SITE(26779), t41953, uint32_t(1)); }); });
} }
(void)({ const Value t41955 = P14_22113; ({ const Value t41956[] = {l_22129, ({ const Value t41957 = K_22112; ({ const Value t41958[] = {G.BLACK9_1989, Value(0.17)}; invoke(t41957, NM(198), SITE(26780), t41958, uint32_t(2)); }); }), Value(0.6)}; invoke(t41955, NM(213), SITE(26781), t41956, uint32_t(3)); }); });
if (less(f2522(6.0, s2_22115), Value(0.5), 0)) {
(void)({ const Value t41959 = P14_22113; ({ const Value t41960[] = {listed({listed({add(x_22116, Value((num(w_22117) * 0.3))), add(h4_22118, Value(0.5))}), listed({add(x_22116, Value((num(w_22117) * 0.34))), add(h4_22118, Value(0.85))}), listed({add(x_22116, Value((num(w_22117) * 0.46))), add(h4_22118, Value(0.8))}), listed({add(x_22116, Value((num(w_22117) * 0.42))), add(h4_22118, Value(0.45))})}), ({ const Value t41961 = K_22112; ({ const Value t41962[] = {G.BLACK9_1989, Value(0.14)}; invoke(t41961, NM(198), SITE(26782), t41962, uint32_t(2)); }); }), Value(false)}; invoke(t41959, NM(211), SITE(26783), t41960, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_22122)) {
{
(void)({ const Value t41963 = P14_22113; ({ const Value t41964[] = {listed({listed({Value((num(x_22116) - 0.3)), Value((num(h4_22118) - 0.3))}), listed({add(x_22116, Value(0.1)), add(h4_22118, Value(0.15))}), listed({Value((num(add(x_22116, w_22117)) - 0.1)), add(h4_22118, Value(0.15))}), listed({add(add(x_22116, w_22117), Value(0.3)), Value((num(h4_22118) - 0.3))})}), ({ const Value t41965[] = {rc_22124}; call(mat5_22114, undefined, t41965, uint32_t(1)); })}; invoke(t41963, NM(211), SITE(26784), t41964, uint32_t(2)); }); });
(void)({ const Value t41966 = P14_22113; ({ const Value t41967[] = {({ const Value t41968 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t41969[] = {Value(function(w2524, "", 1, {x_22116, w_22117, h4_22118}, 2))}; invoke(t41968, NM(41), SITE(26785), t41969, uint32_t(1)); }); }), ({ const Value t41970[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_22114, undefined, t41970, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_22113, NM(200), SITE(26786))))))}; invoke(t41966, NM(213), SITE(26787), t41967, uint32_t(3)); }); });
}
}
return undefined;
}
// function 68367
Value w2554(const Call& c) { (void)c;     Value __22332 = c[0]; Value e_22333 = c[1]; 
return listed({listed({Value((0.2 + (num(e_22333) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_22333) * 0.35))), Value(2.6)})});
}
// function 68417
Value w2560(const Call& c) { Globals& G = *now_; (void)c;   const double X_22363 = num(c.fn->held_()[0]);  Value q2_22368 = c[0]; 
return Value(((equal(get(q2_22368, NM(9), SITE(27093)), TX(165)) && less(get(q2_22368, NM(88), SITE(27094)), Value(90.0), 0)) && ({ double t42495 = std::fabs(((X_22363 + 5.0) - num(get(q2_22368, NM(64), SITE(27095))))); less(Value(t42495), add(({ const Value t42494 = ({ Value t42493 = G.ROOM5_2031; element(t42493, get(q2_22368, NM(149), SITE(27096))); }); !t42494.none() ? t42494 : Value(16.0); }), Value(5.0)), 0); })));
}
// r 70254
Value f2669(double n3_23232, Value sd_23173, Value q2_23226, Box* e_23227) { Globals& G = *now_; 
return ({ const Value t44206[] = {sd_23173, Value((1930.0 + n3_23232)), element(q2_23226, 3.0), e_23227->v}; call(G.hash_29, undefined, t44206, uint32_t(4)); });
}
// ok2 78371
bool f2821(double X_24692, Value K_24668) { Globals& G = *now_; 
return less(({ const Value t47351[] = {K_24668, Value(X_24692), TX(2031)}; call(G.share3_2341, undefined, t47351, uint32_t(3)); }), Value(0.6), 1);
}
// H6 80586
Value f2870(double u_25133, Value land_25115, Value n3_25103, Value f3_25116, double X_25128, double w_25129, double m3_25119, Value dx_25107) { 
return ({ Value t48231 = get(element(get(land_25115, NM(586), SITE(30442)), n3_25103), NM(167), SITE(30443)); element(t48231, ({ const Value t48229 = land_25115; ({ const Value t48230[] = {n3_25103, f3_25116, Value(Jround(((X_25128 + ((u_25133 * w_25129) / m3_25119)) / num(dx_25107))))}; invoke(t48229, NM(1364), SITE(30444), t48230, uint32_t(3)); }); })); });
}
// paint 87238
Value w3149(const Call& c) { (void)c;     Value q2_27096 = c[0]; 
return q2_27096;
}
// much 89573
Value w3261(const Call& c) { Globals& G = *now_; (void)c;   const double v_28017 = num(c.fn->held_()[0]); const Value K_28012 = c.fn->held_()[1];  Value q2_28035 = c[0]; 
return Value(({ Value t54980 = ({ const Value t54978[] = {Value((v_28017 / 26.0))}; call(G.clamp_25, undefined, t54978, uint32_t(1)); }); (num(t54980) * (0.3 + (0.7 * num(({ const Value t54979[] = {get(get(K_28012, NM(101), SITE(34542)), NM(86), SITE(34543)), Value(3600.0), Value((num(q2_28035) / 90.0))}; call(G.noise_30, undefined, t54979, uint32_t(3)); }))))); }));
}
// dress3 89598
Value f3263(Value K_28042, Value o_28043, Value z_28044, Value H6_28045) { 
(void)f3226(K_28042, o_28043, z_28044, H6_28045);
if ((equal(get(o_28043, NM(117), SITE(34545)), TX(2185)) && !truthy(get(o_28043, NM(519), SITE(34546))))) {
{
double id2_28049 = ((std::fabs(num(({ const Value t54983 = get(o_28043, NM(1), SITE(34547)); truthy(t54983) ? t54983 : Value(0.0); }))) * 7.0) + 3.0);
(void)({ double t54988 = ({ Value t54985 = get(o_28043, NM(64), SITE(34548)); (num(t54985) - (0.52 * num(({ const Value t54984 = get(o_28043, NM(96), SITE(34549)); truthy(t54984) ? t54984 : Value(1.0); })))); }); f2988(K_28042, Value(t54988), z_28044, ({ Obj* t54986 = object(8); copyInto(t54986, f2985(Value(id2_28049))); t54986->put(NM(117), Value(0.97)); t54986->put(NM(95), TX(2186)); t54986->put(NM(96), ({ const Value t54987 = get(o_28043, NM(96), SITE(34550)); truthy(t54987) ? t54987 : Value(1.0); })); t54986->put(NM(127), Value(0.0)); t54986->put(NM(129), Value(0.0)); t54986->put(NM(120), Value(0.0)); t54986->put(NM(1), Value(Jmod(id2_28049, 97.0))); Value{t54986}; }), 0.44); });
return undefined;
}
}
if (!equal(get(o_28043, NM(117), SITE(34551)), TX(2187))) {
return undefined;
}
double id_28046 = Jmod(std::fabs(num(({ const Value t54989 = get(o_28043, NM(1), SITE(34552)); truthy(t54989) ? t54989 : Value(0.0); }))), 97.0);
Value d_28047 = ({ const Value t54990 = get(o_28043, NM(96), SITE(34553)); truthy(t54990) ? t54990 : Value(1.0); }); double m3_28048 = ({ Value t54991 = get(K_28042, NM(166), SITE(34554)); (num(t54991) / num(add(z_28044, get(K_28042, NM(257), SITE(34555))))); });
if (!truthy(get(o_28043, NM(519), SITE(34556)))) {
for (Walk t54992(listed({Value((-0.42)), Value(0.4)})); t54992.next();) { Value x_28050 = t54992.now();
{
if ((less(x_28050, Value(0.0), 1) && (Jmod(id_28046, 3.0) == 0.0))) {
continue;
}
Value X_28051 = ({ Value t54993 = get(o_28043, NM(64), SITE(34557)); add(t54993, Value((num(d_28047) * (num(x_28050) - 0.1)))); });
(void)({ Value t55001 = ({ const Value t54994 = K_28042; ({ const Value t54995[] = {X_28051, z_28044}; invoke(t54994, NM(268), SITE(34558), t54995, uint32_t(2)); }); }); Value t55002 = ({ const Value t54996 = K_28042; ({ const Value t54997[] = {({ const Value t54998[] = {X_28051}; call(H6_28045, undefined, t54998, uint32_t(1)); }), z_28044}; invoke(t54996, NM(269), SITE(34559), t54997, uint32_t(2)); }); }); f3241(K_28042, t55001, t55002, m3_28048, made(SHAPE(513), {Value(({ double t55000 = (num(({ const Value t54999 = get(o_28043, NM(1), SITE(34560)); truthy(t54999) ? t54999 : Value(0.0); })) * 3.0); (t55000 + (less(x_28050, Value(0.0), 1) ? 1.0 : 0.0)); })), d_28047, TX(2186), Value(0.5)})); });
}
}
}
(void)f2324(K_28042, o_28043, z_28044, H6_28045, 0.0, Value(function(w3264, "", 2, {K_28042, o_28043}, 2)));
return undefined;
}
Value w3263(const Call& c) { (void)c;  return Value(f3263(c[0], c[1], c[2], c[3])); }
// rocket 89718
Value f3273(Value K_28114, Value P14_28115, Value x_28116, Value h4_28117, Value mat5_28118, Value o_28119) { Globals& G = *now_; if (missing(o_28119)) o_28119 = Value(object()); 
double w_28120 = (num(h4_28117) * 0.085);
(void)({ const Value t55150 = P14_28115; ({ const Value t55151[] = {listed({listed({Value((num(x_28116) - w_28120)), Value((num(h4_28117) * 0.1))}), listed({Value((num(x_28116) - w_28120)), Value((num(h4_28117) * 0.72))}), listed({Value((num(x_28116) - w_28120)), Value((num(h4_28117) * 0.93)), x_28116, h4_28117}), listed({add(x_28116, Value(w_28120)), Value((num(h4_28117) * 0.93)), add(x_28116, Value(w_28120)), Value((num(h4_28117) * 0.72))}), listed({add(x_28116, Value(w_28120)), Value((num(h4_28117) * 0.1))})}), ({ const Value t55152[] = {({ const Value t55153 = get(o_28119, NM(32), SITE(34651)); truthy(t55153) ? t55153 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_28118, undefined, t55152, uint32_t(1)); })}; invoke(t55150, NM(461), SITE(34652), t55151, uint32_t(2)); }); });
for (Walk t55154(listed({Value((-1.0)), Value(1.0)})); t55154.next();) { Value s2_28121 = t55154.now();
{
(void)({ const Value t55155 = P14_28115; ({ const Value t55156[] = {listed({listed({add(x_28116, Value((num(s2_28121) * w_28120))), Value((num(h4_28117) * 0.3))}), listed({add(x_28116, Value(((num(s2_28121) * w_28120) * 2.5))), Value((num(h4_28117) * 0.04))}), listed({add(x_28116, Value(((num(s2_28121) * w_28120) * 2.5))), Value(0.0)}), listed({add(x_28116, Value(((num(s2_28121) * w_28120) * 1.9))), Value(0.0)}), listed({add(x_28116, Value((num(s2_28121) * w_28120))), Value((num(h4_28117) * 0.12))})}), ({ const Value t55157[] = {({ const Value t55158 = get(o_28119, NM(1612), SITE(34653)); truthy(t55158) ? t55158 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_28118, undefined, t55157, uint32_t(1)); })}; invoke(t55155, NM(211), SITE(34654), t55156, uint32_t(2)); }); });
(void)({ const Value t55159 = P14_28115; ({ const Value t55160[] = {listed({listed({add(x_28116, Value((num(s2_28121) * w_28120))), Value((num(h4_28117) * 0.8))}), listed({add(x_28116, Value(((num(s2_28121) * w_28120) * 1.7))), Value((num(h4_28117) * 0.72))}), listed({add(x_28116, Value((num(s2_28121) * w_28120))), Value((num(h4_28117) * 0.7))})}), ({ const Value t55161[] = {({ const Value t55162 = get(o_28119, NM(1612), SITE(34655)); truthy(t55162) ? t55162 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_28118, undefined, t55161, uint32_t(1)); })}; invoke(t55159, NM(211), SITE(34656), t55160, uint32_t(2)); }); });
}
}
(void)({ const Value t55163 = P14_28115; ({ const Value t55164[] = {Value((num(x_28116) - w_28120)), Value((num(h4_28117) * 0.46)), Value((2.0 * w_28120)), Value((num(h4_28117) * 0.04)), ({ const Value t55165[] = {({ const Value t55166 = get(o_28119, NM(1612), SITE(34657)); truthy(t55166) ? t55166 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_28118, undefined, t55165, uint32_t(1)); }), Value(false)}; invoke(t55163, NM(212), SITE(34658), t55164, uint32_t(6)); }); });
for (Walk t55167(listed({Value(0.56), Value(0.64)})); t55167.next();) { Value y_28122 = t55167.now();
(void)({ const Value t55168 = P14_28115; ({ const Value t55169[] = {x_28116, Value((num(h4_28117) * num(y_28122))), Value((w_28120 * 0.3)), ({ const Value t55170 = K_28114; ({ const Value t55171[] = {({ const Value t55172 = K_28114; ({ const Value t55173[] = {({ const Value t55174 = mat5_28118; ({ const Value t55175[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t55174, NM(1611), SITE(34659), t55175, uint32_t(1)); }); }), G.WARM20_2726, Value((0.8 * num(get(get(K_28114, NM(154), SITE(34660)), NM(189), SITE(34661)))))}; invoke(t55172, NM(199), SITE(34662), t55173, uint32_t(3)); }); })}; invoke(t55170, NM(198), SITE(34663), t55171, uint32_t(1)); }); }), Value(true)}; invoke(t55168, NM(215), SITE(34664), t55169, uint32_t(5)); }); });
}
(void)({ const Value t55176 = P14_28115; ({ const Value t55177[] = {listed({listed({Value((num(x_28116) - (w_28120 * 0.6))), Value((num(h4_28117) * 0.1))}), listed({add(x_28116, Value((w_28120 * 0.6))), Value((num(h4_28117) * 0.1))}), listed({add(x_28116, Value((w_28120 * 0.8))), Value((num(h4_28117) * 0.04))}), listed({Value((num(x_28116) - (w_28120 * 0.8))), Value((num(h4_28117) * 0.04))})}), ({ const Value t55178[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_28118, undefined, t55178, uint32_t(1)); })}; invoke(t55176, NM(211), SITE(34665), t55177, uint32_t(2)); }); });
return undefined;
}
// X2 91352
Value f3325(double X_28507, Value K_28439, Value z_28441, Value p0_28479, Value z2_28475) { 
return ({ Value t56019 = get(K_28439, NM(64), SITE(35159)); add(t56019, Value(({ double t56018 = ({ double t56017 = (num(({ const Value t56015 = K_28439; ({ const Value t56016[] = {Value(X_28507), z_28441}; invoke(t56015, NM(268), SITE(35160), t56016, uint32_t(2)); }); })) - num(p0_28479)); (t56017 * num(add(z2_28475, get(K_28439, NM(257), SITE(35161))))); }); (t56018 / num(get(K_28439, NM(166), SITE(35162)))); }))); });
}
// screen2 92095
Value f3396(Value K_29041, Value P14_29042, double a2_29043, double b_29044, double w_29045, double h4_29046, Value s2_29047) { Globals& G = *now_; 
const Value t57219 = K_29041; needObject(t57219); Value c2_29048 = get(t57219, NM(110), SITE(35765)); Value L3_29049 = get(t57219, NM(154), SITE(35766)); Value time_29050 = get(t57219, NM(105), SITE(35767)); double T4_29051 = ({ double t57221 = (num(time_29050) / 7.0); (t57221 + (num(({ const Value t57220[] = {s2_29047, Value(1.0)}; call(G.hash_29, undefined, t57220, uint32_t(2)); })) * 9.0)); }); double n3_29052 = std::floor(T4_29051); double v_29053 = (T4_29051 - n3_29052); Value k_29054 = ({ const Value t57222[] = {add(Value(n3_29052), s2_29047), Value(5.0)}; call(G.mod2_2856, undefined, t57222, uint32_t(2)); }); double on13_29055 = (0.5 + (0.5 * num(({ const Value t57223[] = {K_29041}; call(G.eve3_2802, undefined, t57223, uint32_t(1)); })))); Value q2_29056 = ({ Value t57225 = G.BAND_2789; element(t57225, ({ const Value t57224[] = {add(Value((n3_29052 * 3.0)), s2_29047), Value(8.0)}; call(G.mod2_2856, undefined, t57224, uint32_t(2)); })); }); Value q22_29057 = ({ Value t57227 = G.BAND_2789; element(t57227, ({ const Value t57226[] = {add(add(Value((n3_29052 * 5.0)), s2_29047), Value(2.0)), Value(8.0)}; call(G.mod2_2856, undefined, t57226, uint32_t(2)); })); });
(void)({ const Value t57228 = P14_29042; ({ const Value t57229[] = {Value((a2_29043 - 0.25)), Value((b_29044 - 0.25)), Value((w_29045 + 0.5)), Value((h4_29046 + 0.5)), ({ const Value t57231 = ({ const Value t57230[] = {K_29041}; call(G.near6_2076, undefined, t57230, uint32_t(1)); }); ({ const Value t57232[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t57231, undefined, t57232, uint32_t(1)); }); })}; invoke(t57228, NM(212), SITE(35768), t57229, uint32_t(5)); }); });
(void)({ const Value t57233 = c2_29048; invoke(t57233, NM(54), SITE(35769), nullptr, uint32_t(0)); });
(void)({ const Value t57234 = c2_29048; invoke(t57234, NM(141), SITE(35770), nullptr, uint32_t(0)); });
(void)({ const Value t57235 = c2_29048; ({ const Value t57236[] = {({ const Value t57237 = P14_29042; ({ const Value t57238[] = {Value(a2_29043)}; invoke(t57237, NM(90), SITE(35771), t57238, uint32_t(1)); }); }), ({ const Value t57239 = P14_29042; ({ const Value t57240[] = {Value((b_29044 + h4_29046))}; invoke(t57239, NM(207), SITE(35772), t57240, uint32_t(1)); }); }), Value((w_29045 * num(get(P14_29042, NM(200), SITE(35773))))), Value((h4_29046 * num(get(P14_29042, NM(200), SITE(35774)))))}; invoke(t57235, NM(235), SITE(35775), t57236, uint32_t(4)); }); });
(void)({ const Value t57241 = c2_29048; invoke(t57241, NM(262), SITE(35776), nullptr, uint32_t(0)); });
(void)({ const Value t57242 = P14_29042; ({ const Value t57243[] = {Value(a2_29043), Value(b_29044), Value(w_29045), Value(h4_29046), ({ const Value t57244 = K_29041; ({ const Value t57245[] = {({ const Value t57246 = K_29041; ({ const Value t57247[] = {G.BLACK20_2785, q2_29056, Value(((0.55 * on13_29055) + 0.2))}; invoke(t57246, NM(199), SITE(35777), t57247, uint32_t(3)); }); })}; invoke(t57244, NM(198), SITE(35778), t57245, uint32_t(1)); }); }), Value(false)}; invoke(t57242, NM(212), SITE(35779), t57243, uint32_t(6)); }); });
if (equal(k_29054, Value(0.0))) {
{
{ double e_29058 = 0.0;
for (; (e_29058 < 9.0); (e_29058 = (e_29058 + 1.0))) {
(void)({ const Value t57249 = P14_29042; ({ const Value t57250[] = {Value((a2_29043 + (w_29045 * num(({ const Value t57251[] = {s2_29047, Value(e_29058), Value(n3_29052)}; call(G.hash_29, undefined, t57251, uint32_t(3)); }))))), Value(((b_29044 + (h4_29046 * num(({ const Value t57252[] = {({ double t57255 = (v_29053 * num(add(Value(0.6), ({ const Value t57253[] = {s2_29047, Value(e_29058)}; call(G.hash_29, undefined, t57253, uint32_t(2)); })))); add(Value(t57255), ({ const Value t57254[] = {s2_29047, Value(e_29058), Value(5.0)}; call(G.hash_29, undefined, t57254, uint32_t(3)); })); }), Value(1.2)}; call(G.mod2_2856, undefined, t57252, uint32_t(2)); })))) - (h4_29046 * 0.1))), Value((w_29045 * (0.04 + (0.06 * num(({ const Value t57256[] = {s2_29047, Value(e_29058), Value(7.0)}; call(G.hash_29, undefined, t57256, uint32_t(3)); })))))), ({ const Value t57257 = K_29041; ({ const Value t57258[] = {(truthy(double(i32(e_29058) & i32(1.0))) ? q22_29057 : G.WHITE23_2782), Value(0.7)}; invoke(t57257, NM(198), SITE(35780), t57258, uint32_t(2)); }); }), Value(false)}; invoke(t57249, NM(215), SITE(35781), t57250, uint32_t(5)); }); });
} }
(void)({ const Value t57259 = P14_29042; ({ const Value t57260[] = {TX(2233), Value((a2_29043 + (w_29045 / 2.0))), Value((b_29044 + (h4_29046 * 0.28))), Value((h4_29046 * 0.5)), ({ const Value t57261 = K_29041; ({ const Value t57262[] = {G.WHITE23_2782, Value(0.95)}; invoke(t57261, NM(198), SITE(35782), t57262, uint32_t(2)); }); })}; invoke(t57259, NM(60), SITE(35783), t57260, uint32_t(5)); }); });
}
} else {
if (equal(k_29054, Value(1.0))) {
{
(void)({ const Value t57263 = P14_29042; ({ const Value t57264[] = {listed({listed({Value(a2_29043), Value(b_29044)}), listed({Value(a2_29043), Value((b_29044 + (h4_29046 * 0.42)))}), listed({Value((a2_29043 + (w_29045 * 0.3))), Value((b_29044 + (h4_29046 * 0.62)))}), listed({Value((a2_29043 + (w_29045 * 0.46))), Value((b_29044 + (h4_29046 * 0.8)))}), listed({Value((a2_29043 + (w_29045 * 0.54))), Value((b_29044 + (h4_29046 * 0.8)))}), listed({Value((a2_29043 + (w_29045 * 0.7))), Value((b_29044 + (h4_29046 * 0.6)))}), listed({Value((a2_29043 + w_29045)), Value((b_29044 + (h4_29046 * 0.4)))}), listed({Value((a2_29043 + w_29045)), Value(b_29044)})}), ({ const Value t57265 = K_29041; ({ const Value t57266[] = {listed({Value(60.0), Value(90.0), Value(150.0)}), Value(0.9)}; invoke(t57265, NM(198), SITE(35784), t57266, uint32_t(2)); }); }), Value(false)}; invoke(t57263, NM(211), SITE(35785), t57264, uint32_t(3)); }); });
(void)({ const Value t57267 = P14_29042; ({ const Value t57268[] = {listed({listed({Value((a2_29043 + (w_29045 * 0.38))), Value((b_29044 + (h4_29046 * 0.7)))}), listed({Value((a2_29043 + (w_29045 * 0.46))), Value((b_29044 + (h4_29046 * 0.8)))}), listed({Value((a2_29043 + (w_29045 * 0.54))), Value((b_29044 + (h4_29046 * 0.8)))}), listed({Value((a2_29043 + (w_29045 * 0.62))), Value((b_29044 + (h4_29046 * 0.7)))}), listed({Value((a2_29043 + (w_29045 * 0.5))), Value((b_29044 + (h4_29046 * 0.73)))})}), ({ const Value t57269 = K_29041; ({ const Value t57270[] = {G.WHITE23_2782, Value(0.95)}; invoke(t57269, NM(198), SITE(35786), t57270, uint32_t(2)); }); }), Value(false)}; invoke(t57267, NM(211), SITE(35787), t57268, uint32_t(3)); }); });
(void)({ const Value t57271 = P14_29042; ({ const Value t57272[] = {Value((a2_29043 + (w_29045 * (0.15 + (0.6 * v_29053))))), Value((b_29044 + (h4_29046 * 0.8))), Value((h4_29046 * 0.09)), ({ const Value t57273 = K_29041; ({ const Value t57274[] = {listed({Value(255.0), Value(120.0), Value(80.0)})}; invoke(t57273, NM(198), SITE(35788), t57274, uint32_t(1)); }); }), Value(false)}; invoke(t57271, NM(215), SITE(35789), t57272, uint32_t(5)); }); });
}
} else {
if (equal(k_29054, Value(2.0))) {
{ double e_29059 = (-1.0);
for (; (e_29059 < 7.0); (e_29059 = (e_29059 + 1.0))) {
{
double x_29060 = (a2_29043 + (w_29045 * (((e_29059 * 0.2) + (v_29053 * 0.4)) - 0.2)));
(void)({ const Value t57276 = P14_29042; ({ const Value t57277[] = {listed({listed({Value(x_29060), Value(b_29044)}), listed({Value((x_29060 + (w_29045 * 0.1))), Value(b_29044)}), listed({Value((x_29060 + (w_29045 * 0.3))), Value((b_29044 + h4_29046))}), listed({Value((x_29060 + (w_29045 * 0.2))), Value((b_29044 + h4_29046))})}), ({ const Value t57278 = K_29041; ({ const Value t57279[] = {(truthy(double(i32(e_29059) & i32(1.0))) ? q22_29057 : G.WHITE23_2782), Value(0.55)}; invoke(t57278, NM(198), SITE(35790), t57279, uint32_t(2)); }); }), Value(false)}; invoke(t57276, NM(211), SITE(35791), t57277, uint32_t(3)); }); });
}
} }
} else {
if (equal(k_29054, Value(3.0))) {
{
(void)({ const Value t57280 = P14_29042; ({ const Value t57281[] = {TX(2199), Value((a2_29043 + (w_29045 * 0.5))), Value((b_29044 + (h4_29046 * 0.55))), Value((h4_29046 * 0.26)), ({ const Value t57282 = K_29041; ({ const Value t57283[] = {G.WHITE23_2782, Value(0.95)}; invoke(t57282, NM(198), SITE(35792), t57283, uint32_t(2)); }); })}; invoke(t57280, NM(60), SITE(35793), t57281, uint32_t(5)); }); });
(void)({ const Value t57284 = P14_29042; ({ const Value t57285[] = {Value((a2_29043 + (w_29045 * 0.4))), Value((b_29044 + (h4_29046 * 0.08))), Value((w_29045 * 0.2)), Value((h4_29046 * 0.38)), ({ const Value t57286 = K_29041; ({ const Value t57287[] = {listed({Value(250.0), Value(190.0), Value(60.0)})}; invoke(t57286, NM(198), SITE(35794), t57287, uint32_t(1)); }); }), Value(false)}; invoke(t57284, NM(212), SITE(35795), t57285, uint32_t(6)); }); });
(void)({ const Value t57288 = P14_29042; ({ const Value t57289[] = {Value((a2_29043 + (w_29045 * 0.38))), Value((b_29044 + (h4_29046 * 0.42))), Value((w_29045 * 0.24)), Value((h4_29046 * 0.1)), ({ const Value t57290 = K_29041; ({ const Value t57291[] = {G.WHITE23_2782}; invoke(t57290, NM(198), SITE(35796), t57291, uint32_t(1)); }); }), Value(false)}; invoke(t57288, NM(212), SITE(35797), t57289, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t57292 = P14_29042; ({ const Value t57293[] = {Value((a2_29043 + (w_29045 / 2.0))), Value((b_29044 + (h4_29046 / 2.0))), Value((h4_29046 * (0.12 + (0.4 * v_29053)))), null, ({ const Value t57294 = K_29041; ({ const Value t57295[] = {G.WHITE23_2782, Value((1.0 - v_29053))}; invoke(t57294, NM(198), SITE(35798), t57295, uint32_t(2)); }); })}; invoke(t57292, NM(215), SITE(35799), t57293, uint32_t(5)); }); });
(void)({ const Value t57296 = P14_29042; ({ const Value t57297[] = {({ Value t57299 = listed({TX(2234), TX(2235), TX(2236)}); element(t57299, ({ const Value t57298[] = {Value(n3_29052), Value(3.0)}; call(G.mod2_2856, undefined, t57298, uint32_t(2)); })); }), Value((a2_29043 + (w_29045 / 2.0))), Value((b_29044 + (h4_29046 * 0.4))), Value((h4_29046 * 0.26)), ({ const Value t57300 = K_29041; ({ const Value t57301[] = {G.WHITE23_2782, Value(0.96)}; invoke(t57300, NM(198), SITE(35800), t57301, uint32_t(2)); }); })}; invoke(t57296, NM(60), SITE(35801), t57297, uint32_t(5)); }); });
}
}
}
}
}
if (((w_29045 * num(get(P14_29042, NM(200), SITE(35802)))) > 60.0)) {
{
(void)({ const Value t57304 = ({ const Value t57302 = K_29041; ({ const Value t57303[] = {G.BLACK20_2785, Value(0.12)}; invoke(t57302, NM(198), SITE(35803), t57303, uint32_t(2)); }); }); set(c2_29048, NM(49), t57304, SITE(35804)); t57304; });
{ Value y_29061 = ({ const Value t57306 = P14_29042; ({ const Value t57307[] = {Value((b_29044 + h4_29046))}; invoke(t57306, NM(207), SITE(35805), t57307, uint32_t(1)); }); });
for (; ({ Value t57310 = y_29061; less(t57310, ({ const Value t57308 = P14_29042; ({ const Value t57309[] = {Value(b_29044)}; invoke(t57308, NM(207), SITE(35806), t57309, uint32_t(1)); }); }), 0); }); (void)(y_29061 = add(y_29061, Value(3.0)))) {
(void)({ const Value t57311 = c2_29048; ({ const Value t57312[] = {({ const Value t57313 = P14_29042; ({ const Value t57314[] = {Value(a2_29043)}; invoke(t57313, NM(90), SITE(35807), t57314, uint32_t(1)); }); }), y_29061, Value((w_29045 * num(get(P14_29042, NM(200), SITE(35808))))), Value(0.8)}; invoke(t57311, NM(243), SITE(35809), t57312, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t57315 = c2_29048; invoke(t57315, NM(61), SITE(35810), nullptr, uint32_t(0)); });
(void)({ const Value t57316[] = {K_29041, P14_29042, Value(a2_29043), Value(b_29044), Value(w_29045), Value(h4_29046), q2_29056, Value(0.5)}; call(G.halo4_2807, undefined, t57316, uint32_t(8)); });
return undefined;
}
// r 92201
Value f3398(double n3_29077, Value s2_29066) { Globals& G = *now_; 
return ({ const Value t57367[] = {s2_29066, Value(n3_29077), Value(39.0)}; call(G.hash_29, undefined, t57367, uint32_t(3)); });
}
// function 94744
Value w3548(const Call& c) { (void)c;     Value r_30191 = c[0]; 
return ({ const Value t60474 = get(r_30191, NM(1638), SITE(37338)); truthy(t60474) ? t60474 : Value(0.0); });
}
// one8 98561
Value f3655(double x02_30964, Value x12_30965, double k0_30966, Value B12_30912, Value i_30960, Value at14_30918, Value y02_30958, Value y12_30959, Value wall4_30917, double sd_30916, Value L3_30906) { Globals& G = *now_; 
double n3_30967 = Jmax(1.0, Jround(({ double t61715 = std::fabs((num(x12_30965) - x02_30964)); (t61715 / num(get(B12_30912, NM(872), SITE(37963)))); }))); Value cuts2_30968 = listed({Value(0.0)});
{ double k_30969 = (truthy(double(i32(num(i_30960)) & i32(1.0))) ? 0.5 : 1.0);
for (; (k_30969 < n3_30967); (k_30969 = (k_30969 + 1.0))) {
(void)({ const Value t61717 = cuts2_30968; ({ const Value t61718[] = {Value((k_30969 / n3_30967))}; invoke(t61717, NM(5), SITE(37964), t61718, uint32_t(1)); }); });
} }
(void)({ const Value t61719 = cuts2_30968; ({ const Value t61720[] = {Value(1.0)}; invoke(t61719, NM(5), SITE(37965), t61720, uint32_t(1)); }); });
{ double k_30970 = 0.0;
for (; ({ double t61722 = (k_30970 + 1.0); less(Value(t61722), lengthOf(cuts2_30968, SITE(37966)), 0); }); (k_30970 = (k_30970 + 1.0))) {
(void)({ Value t61732 = ({ const Value t61723[] = {({ const Value t61724[] = {Value(x02_30964), x12_30965, element(cuts2_30968, k_30970)}; call(G.mix_26, undefined, t61724, uint32_t(3)); }), y02_30958}; call(at14_30918, undefined, t61723, uint32_t(2)); }); Value t61733 = ({ const Value t61725[] = {({ const Value t61726[] = {Value(x02_30964), x12_30965, element(cuts2_30968, (k_30970 + 1.0))}; call(G.mix_26, undefined, t61726, uint32_t(3)); }), y02_30958}; call(at14_30918, undefined, t61725, uint32_t(2)); }); Value t61734 = ({ const Value t61727[] = {({ const Value t61728[] = {Value(x02_30964), x12_30965, element(cuts2_30968, (k_30970 + 1.0))}; call(G.mix_26, undefined, t61728, uint32_t(3)); }), y12_30959}; call(at14_30918, undefined, t61727, uint32_t(2)); }); Value t61735 = ({ const Value t61729[] = {({ const Value t61730[] = {Value(x02_30964), x12_30965, element(cuts2_30968, k_30970)}; call(G.mix_26, undefined, t61730, uint32_t(3)); }), y12_30959}; call(at14_30918, undefined, t61729, uint32_t(2)); }); f3652(t61732, t61733, t61734, t61735, ({ double t61731 = (k_30970 + k0_30966); f3651(wall4_30917, i_30960, t61731, (num(add(y02_30958, y12_30959)) / 2.0), B12_30912, sd_30916); }), L3_30906); });
} }
return undefined;
}
// function 103349
Value w3817(const Call& c) { (void)c;   const Value base9_32155 = c.fn->held_()[0];  Value s2_32159 = c[0]; 
return Value(!truthy(({ const Value t63662 = base9_32155; ({ const Value t63663[] = {s2_32159}; invoke(t63662, NM(10), SITE(39057), t63663, uint32_t(1)); }); })));
}
// clip2 103693
Value f3840(Value p_32279, Value cut3_32271, Value c0_32272, Value c1_32273) { Globals& G = *now_; 
if (!truthy(cut3_32271)) {
return p_32279;
}
double x02_32280 = num(({ const Value t64144 = global(NM(39), SITE(39559)); ({ Arr* t64145 = array(1); spread(t64145, ({ const Value t64146 = p_32279; ({ const Value t64147[] = {Value(function(w3841, "", 1, {}, 2))}; invoke(t64146, NM(41), SITE(39560), t64147, uint32_t(1)); }); })); const Value t64145r = invoke(t64144, NM(259), SITE(39561), t64145->a, uint32_t(t64145->n)); keep(t64145); t64145r; }); })); double x12_32281 = num(({ const Value t64148 = global(NM(39), SITE(39562)); ({ Arr* t64149 = array(1); spread(t64149, ({ const Value t64150 = p_32279; ({ const Value t64151[] = {Value(function(w3842, "", 1, {}, 2))}; invoke(t64150, NM(41), SITE(39563), t64151, uint32_t(1)); }); })); const Value t64149r = invoke(t64148, NM(260), SITE(39564), t64149->a, uint32_t(t64149->n)); keep(t64149); t64149r; }); }));
if ((less(Value(x02_32280), c0_32272, 3) && less(Value(x12_32281), c1_32273, 2))) {
return p_32279;
}
if ((less(Value(x02_32280), c1_32273, 3) || less(Value(x12_32281), c0_32272, 2))) {
return null;
}
(void)(p_32279 = ({ const Value t64152[] = {({ const Value t64153[] = {p_32279}; call(G.ccw_3247, undefined, t64153, uint32_t(1)); }), listed({c0_32272, Value(0.0)}), listed({c0_32272, Value(1.0)}), Value((-1.0))}; call(G.half_3249, undefined, t64152, uint32_t(4)); }));
return ({ const Value t64155 = p_32279; !truthy(t64155) ? t64155 : ({ const Value t64154[] = {p_32279, listed({c1_32273, Value(0.0)}), listed({c1_32273, Value(1.0)}), Value(1.0)}; call(G.half_3249, undefined, t64154, uint32_t(4)); }); });
}
// ring6 104316
Value f3968(double more7_32967, double y_32968, double n3_32955, double cx_32956, Value at14_32952, Value f3_32951, double cb_32957) { 
return ({ const Value t64955 = global(NM(136), SITE(40227)); ({ const Value t64956[] = {made(SHAPE(10), {Value(n3_32955)}), Value(function(w3969, "", 2, {Value(n3_32955), Value(more7_32967), Value(cx_32956), at14_32952, f3_32951, Value(y_32968), Value(cb_32957)}, 2))}; invoke(t64955, NM(80), SITE(40228), t64956, uint32_t(2)); }); });
}
// aside3 105062
Value f4002(Value c2_33212, Value V3_33213, Value F6_33214, Value week2_33215) { Globals& G = *now_; 
Value key7_33216 = add(F6_33214, week2_33215);
Value l_33217 = ({ const Value t65500 = G.kept9_3315; ({ const Value t65501[] = {key7_33216}; invoke(t65500, NM(159), SITE(40603), t65501, uint32_t(1)); }); });
if (!truthy(l_33217)) {
{
if (less(get(G.kept9_3315, NM(160), SITE(40604)), Value(6.0), 1)) {
(void)({ const Value t65502 = G.kept9_3315; invoke(t65502, NM(161), SITE(40605), nullptr, uint32_t(0)); });
}
(void)(l_33217 = Value(array()));
for (Walk t65503(f3991(made(SHAPE(605), {F6_33214}), week2_33215)); t65503.next();) { Value q2_33218 = t65503.now();
{
Value K_33219 = ({ const Value t65504[] = {Value(std::floor(({ Value t65505 = add(get(q2_33218, NM(90), SITE(40606)), Value(5.0)); (num(t65505) / G.G9_3136); }))), Value((-1.0)), made(SHAPE(606), {Value(0.0)})}; construct(G.Kit_3146, t65504, uint32_t(3)); });
(void)({ const Value t65506 = q2_33218; ({ const Value t65507[] = {K_33219, q2_33218}; invoke(t65506, NM(427), SITE(40607), t65507, uint32_t(2)); }); });
(void)({ const Value t65508 = get(K_33219, NM(166), SITE(40608)); ({ const Value t65509[] = {Value(function(w4003, "", 2, {}, 2))}; invoke(t65508, NM(12), SITE(40609), t65509, uint32_t(1)); }); });
(void)({ const Value t65510 = l_33217; ({ const Value t65511[] = {made(SHAPE(607), {get(q2_33218, NM(90), SITE(40610)), get(q2_33218, NM(768), SITE(40611)), ({ const Value t65512 = get(K_33219, NM(166), SITE(40612)); ({ const Value t65513[] = {Value(function(w4004, "", 2, {}, 2))}; invoke(t65512, NM(21), SITE(40613), t65513, uint32_t(1)); }); })})}; invoke(t65510, NM(5), SITE(40614), t65511, uint32_t(1)); }); });
}
}
(void)({ const Value t65514 = l_33217; ({ const Value t65515[] = {Value(function(w4005, "", 2, {}, 2))}; invoke(t65514, NM(21), SITE(40615), t65515, uint32_t(1)); }); });
(void)({ const Value t65516 = G.kept9_3315; ({ const Value t65517[] = {key7_33216, l_33217}; invoke(t65516, NM(162), SITE(40616), t65517, uint32_t(2)); }); });
}
}
for (Walk t65518(l_33217); t65518.next();) { Value q2_33226 = t65518.now();
{
Value x02_33227 = ({ const Value t65519 = V3_33213; ({ const Value t65520[] = {get(q2_33226, NM(90), SITE(40617))}; invoke(t65519, NM(90), SITE(40618), t65520, uint32_t(1)); }); });
if ((less(x02_33227, add(get(V3_33213, NM(272), SITE(40619)), Value(20.0)), 1) || less(x02_33227, Value(({ Value t65521 = get(V3_33213, NM(37), SITE(40620)); (num(t65521) - (9.0 * num(get(V3_33213, NM(200), SITE(40621))))); })), 0))) {
continue;
}

Value col_33231 = TX(26);
for (Walk t65522(get(q2_33226, NM(166), SITE(40622))); t65522.next();) { Value f3_33237 = t65522.now();
{
Value p_33238 = get(f3_33237, NM(584), SITE(40623)); Value k_33239 = ({ const Value t65523 = V3_33213; ({ const Value t65524[] = {get(f3_33237, NM(110), SITE(40624)), Value((less(get(q2_33226, NM(768), SITE(40625)), Value(8.0), 1) ? 0.12 : 0.0))}; invoke(t65523, NM(256), SITE(40626), t65524, uint32_t(2)); }); });
if (!equal(k_33239, col_33231)) {
{
if (truthy(col_33231)) {
(void)({ const Value t65525 = c2_33212; invoke(t65525, NM(143), SITE(40627), nullptr, uint32_t(0)); });
}
(void)({ const Value t65526 = (col_33231 = k_33239); set(c2_33212, NM(49), t65526, SITE(40628)); t65526; });
(void)({ const Value t65527 = c2_33212; invoke(t65527, NM(141), SITE(40629), nullptr, uint32_t(0)); });
}
}
if (truthy(get(f3_33237, NM(94), SITE(40630)))) {
{
double r_33240 = ({ double t65530 = ({ double t65529 = (({ Value t65528 = element(element(p_33238, 1.0), 0.0); (num(t65528) - num(element(element(p_33238, 0.0), 0.0))); }) / 2.0); (t65529 * num(get(V3_33213, NM(200), SITE(40631)))); }); (t65530 * f4006(get(f3_33237, NM(768), SITE(40632)))); }); Value x_33241 = ({ double t65532 = (num(({ Value t65531 = element(element(p_33238, 0.0), 0.0); add(t65531, element(element(p_33238, 1.0), 0.0)); })) / 2.0); f4008(Value(t65532), get(f3_33237, NM(768), SITE(40633)), V3_33213, q2_33226); }); double y_33242 = ({ double t65534 = (num(({ Value t65533 = element(element(p_33238, 0.0), 1.0); add(t65533, element(element(p_33238, 2.0), 1.0)); })) / 2.0); f4007(Value(t65534), get(f3_33237, NM(768), SITE(40634)), V3_33213); });
(void)({ const Value t65535 = c2_33212; ({ const Value t65536[] = {add(x_33241, Value(r_33240)), Value(y_33242)}; invoke(t65535, NM(148), SITE(40635), t65536, uint32_t(2)); }); });
(void)({ const Value t65537 = c2_33212; ({ const Value t65538[] = {x_33241, Value(y_33242), Value(r_33240), Value(0.0), Value((M_PI * 2.0))}; invoke(t65537, NM(158), SITE(40636), t65538, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t65539 = p_33238; ({ const Value t65540[] = {Value(function(w4009, "", 2, {c2_33212, V3_33213, q2_33226}, 2))}; invoke(t65539, NM(12), SITE(40637), t65540, uint32_t(1)); }); });
(void)({ const Value t65541 = c2_33212; invoke(t65541, NM(146), SITE(40638), nullptr, uint32_t(0)); });
}
}
if (truthy(col_33231)) {
(void)({ const Value t65542 = c2_33212; invoke(t65542, NM(143), SITE(40639), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// paint 105756
Value w4072(const Call& c) { (void)c;   const Value q2_33645 = c.fn->held_()[0]; const Value K_33638 = c.fn->held_()[1]; const Value X_33648 = c.fn->held_()[2]; const Value A3_33636 = c.fn->held_()[3]; const Value tone3_33643 = c.fn->held_()[4]; const Value line8_33642 = c.fn->held_()[5]; const Value st4_33637 = c.fn->held_()[6];   
double z_33651 = (30.0 - num(get(q2_33645, NM(94), SITE(41067))));
(void)({ Value t66360 = get(K_33638, NM(110), SITE(41068)); Value t66361 = ({ const Value t66352 = K_33638; ({ const Value t66353[] = {X_33648, Value(z_33651)}; invoke(t66352, NM(268), SITE(41069), t66353, uint32_t(2)); }); }); Value t66362 = ({ const Value t66354 = K_33638; ({ const Value t66355[] = {({ const Value t66356 = get(A3_33636, NM(30), SITE(41070)); ({ const Value t66357[] = {X_33648}; invoke(t66356, NM(344), SITE(41071), t66357, uint32_t(1)); }); }), Value(z_33651)}; invoke(t66354, NM(269), SITE(41072), t66355, uint32_t(2)); }); }); double t66363 = ({ Value t66359 = get(K_33638, NM(166), SITE(41073)); (num(t66359) / num(add(Value(z_33651), ({ const Value t66358 = get(K_33638, NM(257), SITE(41074)); truthy(t66358) ? t66358 : Value(0.0); })))); }); f4010(t66360, t66361, t66362, Value(t66363), q2_33645, tone3_33643, line8_33642, get(st4_33637, NM(105), SITE(41075))); });
return undefined;
}
// function 105812
Value w4078(const Call& c) { (void)c;   const Value H6_33690 = c.fn->held_()[0]; const double o0_33692 = num(c.fn->held_()[1]); const Value A3_33686 = c.fn->held_()[2]; const Value m3_33688 = c.fn->held_()[3]; const Value e_33691 = c.fn->held_()[4];  Value q2_33698 = c[0]; Value i_33699 = c[1]; 
(void)({ const Value t66465 = H6_33690; ({ Arr* t66466 = array(3); spread(t66466, ({ const Value t66467 = q2_33698; ({ const Value t66468[] = {Value(function(w4079, "", 1, {i_33699, Value(o0_33692), A3_33686, m3_33688, e_33691}, 2))}; invoke(t66467, NM(41), SITE(41154), t66468, uint32_t(1)); }); })); t66466->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t66466->push(Value(3.0)); const Value t66466r = invoke(t66465, NM(1606), SITE(41155), t66466->a, uint32_t(t66466->n)); keep(t66466); t66466r; }); });
(void)({ const Value t66469 = H6_33690; ({ Arr* t66470 = array(3); spread(t66470, ({ const Value t66471 = q2_33698; ({ const Value t66472[] = {Value(function(w4080, "", 1, {Value(o0_33692), i_33699, A3_33686, m3_33688, e_33691}, 2))}; invoke(t66471, NM(41), SITE(41156), t66472, uint32_t(1)); }); })); t66470->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t66470->push(Value(3.0)); const Value t66470r = invoke(t66469, NM(1606), SITE(41157), t66470->a, uint32_t(t66470->n)); keep(t66470); t66470r; }); });
return undefined;
}
// P14 105914
Value f4091(Value o_33773, Value g_33774, Value w_33771) { 
return listed({({ Value t66654 = element(o_33773, 0.0); add(t66654, Value((num(element(w_33771, 0.0)) * num(g_33774)))); }), element(o_33773, 1.0), ({ Value t66655 = element(o_33773, 2.0); add(t66655, Value((num(element(w_33771, 2.0)) * num(g_33774)))); })});
}
// Y 105935
double f4094(Value h4_33793, double u_33786) { Globals& G = *now_; 
return ({ double t66686 = (G.H4_3361 - 4.0); (t66686 - (num(h4_33793) * u_33786)); });
}
// has8 106267
Value f4151(Value X_34136, Value k_34137, Value w_34097) { 
return ({ const Value t67182 = w_34097; ({ const Value t67183[] = {X_34136, Value(function(w4152, "", 1, {k_34137}, 2))}; invoke(t67182, NM(274), SITE(41654), t67183, uint32_t(2)); }); });
}
// mean 108430
Value f4192(Value l_34357, Value p_34358, Value least_34359, Value D9_34314) { 
double a2_34360 = 0.0; double b_34361 = 0.0; double g_34362 = 0.0; double w_34363 = 0.0;
for (Walk t67504(l_34357); t67504.next();) { Value i_34364 = t67504.now();
{
double k_34365 = f4190(i_34364, p_34358, least_34359, D9_34314);
(void)(w_34363 = (w_34363 + k_34365));
(void)(a2_34360 = ({ double t67505 = a2_34360; (t67505 + (num(element(D9_34314, i_34364)) * k_34365)); }));
(void)(b_34361 = ({ double t67506 = b_34361; (t67506 + (num(element(D9_34314, add(i_34364, Value(1.0)))) * k_34365)); }));
(void)(g_34362 = ({ double t67507 = g_34362; (t67507 + (num(element(D9_34314, add(i_34364, Value(2.0)))) * k_34365)); }));
}
}
return (({ double t67511 = w_34363; (t67511 > (num(lengthOf(l_34357, SITE(41822))) * 0.4)); }) ? listed({Value(({ double t67508 = a2_34360; (t67508 / w_34363); })), Value(({ double t67509 = b_34361; (t67509 / w_34363); })), Value(({ double t67510 = g_34362; (t67510 / w_34363); }))}) : null);
}
// shape9 108697
Value w4247(const Call& c) { Globals& G = *now_; (void)c;     Value gl_34612 = c[0]; const Value t67704 = c[1]; needObject(t67704); Value side7_34613 = get(t67704, NM(91), SITE(41948)); Value E2_34614 = get(t67704, NM(483), SITE(41949)); Value body3_34615 = get(t67704, NM(32), SITE(41950)); Box* trim_34616 = box(get(t67704, NM(1038), SITE(41951))); Value big3_34617 = get(t67704, NM(356), SITE(41952)); Box* more7_34618 = box(get(t67704, NM(94), SITE(41953))); 
if (truthy(({ const Value t67705 = get(E2_34614, NM(542), SITE(41954)); !truthy(t67705) ? t67705 : trim_34616->v; }))) {
{
(void)(more7_34618->v = ({ Obj* t67706 = object(2); copyInto(t67706, more7_34618->v); t67706->put(NM(542), trim_34616->v); Value{t67706}; }));
(void)(trim_34616->v = null);
}
}
(void)({ Value t67707 = trim_34616->v; if (!truthy(t67707)) { t67707 = get(E2_34614, NM(1038), SITE(41955)); trim_34616->v = t67707; } t67707; });
double S37_34619 = (truthy(big3_34617) ? 2048.0 : 1024.0); Value own8_34620 = ({ const Value t67709 = ({ const Value t67708 = big3_34617; !truthy(t67708) ? t67708 : get(E2_34614, NM(1261), SITE(41956)); }); !truthy(t67709) ? t67709 : Value(!truthy(get(E2_34614, NM(618), SITE(41957)))); }); double TT_34621 = (truthy(own8_34620) ? (S37_34619 * 1.5) : S37_34619); Value atlas2_34622 = ({ const Value t67710[] = {Value(S37_34619), Value(TT_34621)}; call(G.sheet5_3441, undefined, t67710, uint32_t(2)); }); Value w_34623 = get(E2_34614, NM(30), SITE(41958)); double h4_34624 = ({ Value t67712 = get(E2_34614, NM(167), SITE(41959)); Jmax(num(t67712), num(({ const Value t67711 = get(side7_34613, NM(407), SITE(41960)); truthy(t67711) ? t67711 : Value(0.0); }))); }); Value len_34625 = get(side7_34613, NM(11), SITE(41961)); double half5_34626 = (S37_34619 / 2.0); double kS_34627 = Jmin((S37_34619 / num(add(len_34625, Value(6.0)))), ((S37_34619 * 0.3) / ((h4_34624 * 1.06) + 4.0))); double sideY_34628 = (S37_34619 * 0.32); double tw_34629 = (S37_34619 / 3.0); double th_34630 = (S37_34619 * 0.33); double kE_34631 = Jmin((tw_34629 / ((num(w_34623) * 1.08) + 4.0)), (th_34630 / ((h4_34624 * 1.05) + 3.0))); Value c2_34632 = atlas2_34622;
(void)({ half5_34626; undefined; });
(void)({ const Value t67713 = c2_34632; invoke(t67713, NM(54), SITE(41962), nullptr, uint32_t(0)); });
(void)({ const Value t67714 = c2_34632; invoke(t67714, NM(141), SITE(41963), nullptr, uint32_t(0)); });
(void)({ const Value t67715 = c2_34632; ({ const Value t67716[] = {Value(0.0), Value(0.0), Value(S37_34619), Value(sideY_34628)}; invoke(t67715, NM(235), SITE(41964), t67716, uint32_t(4)); }); });
(void)({ const Value t67717 = c2_34632; invoke(t67717, NM(262), SITE(41965), nullptr, uint32_t(0)); });
(void)({ const Value t67718 = c2_34632; ({ const Value t67719[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_34627)), Value((sideY_34628 - 3.0))}; invoke(t67718, NM(1021), SITE(41966), t67719, uint32_t(6)); }); });
(void)({ const Value t67720 = side7_34613; ({ const Value t67721[] = {c2_34632, Value(kS_34627)}; invoke(t67720, NM(279), SITE(41967), t67721, uint32_t(2)); }); });
(void)({ const Value t67722 = c2_34632; invoke(t67722, NM(61), SITE(41968), nullptr, uint32_t(0)); });
Value Ol_34633 = (truthy(get(E2_34614, NM(618), SITE(41970))) ? null : f4231(side7_34613, h4_34624, c2_34632, S37_34619, kS_34627, (sideY_34628 - 3.0), element(({ const Value t67723 = get(E2_34614, NM(722), SITE(41969)); truthy(t67723) ? t67723 : listed({Value(17.0), Value(33.0)}); }), 1.0)));
if (!truthy(get(E2_34614, NM(618), SITE(41971)))) {
{
(void)({ const Value t67724 = c2_34632; invoke(t67724, NM(54), SITE(41972), nullptr, uint32_t(0)); });
(void)({ const Value t67725 = TX(2491); set(c2_34632, NM(281), t67725, SITE(41973)); t67725; });
(void)({ const Value t67726 = c2_34632; ({ const Value t67727[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t67726, NM(1021), SITE(41974), t67727, uint32_t(6)); }); });
Value g_34666 = ({ const Value t67728 = c2_34632; ({ const Value t67729[] = {Value(0.0), Value(0.0), Value(0.0), Value(sideY_34628)}; invoke(t67728, NM(233), SITE(41975), t67729, uint32_t(4)); }); });
(void)({ const Value t67730 = g_34666; ({ const Value t67731[] = {Value(0.0), ({ const Value t67732[] = {body3_34615}; call(G.css4_3442, undefined, t67732, uint32_t(1)); })}; invoke(t67730, NM(234), SITE(41976), t67731, uint32_t(2)); }); });
(void)({ const Value t67733 = g_34666; ({ const Value t67734[] = {Value(0.6), ({ const Value t67735[] = {body3_34615}; call(G.css4_3442, undefined, t67735, uint32_t(1)); })}; invoke(t67733, NM(234), SITE(41977), t67734, uint32_t(2)); }); });
(void)({ const Value t67736 = g_34666; ({ const Value t67737[] = {Value(1.0), ({ const Value t67738[] = {({ const Value t67739 = body3_34615; ({ const Value t67740[] = {Value(function(w4248, "", 1, {}, 2))}; invoke(t67739, NM(41), SITE(41978), t67740, uint32_t(1)); }); })}; call(G.css4_3442, undefined, t67738, uint32_t(1)); })}; invoke(t67736, NM(234), SITE(41979), t67737, uint32_t(2)); }); });
(void)({ const Value t67741 = g_34666; set(c2_34632, NM(49), t67741, SITE(41980)); t67741; });
double y02_34667 = (truthy(get(E2_34614, NM(616), SITE(41983))) ? ((sideY_34628 - 3.0) - (num(element(({ const Value t67742 = get(E2_34614, NM(1761), SITE(41981)); ({ const Value t67743[] = {Value((-1.0))}; invoke(t67742, NM(6), SITE(41982), t67743, uint32_t(1)); }); }), 1.0)) * kS_34627)) : 0.0);
(void)({ const Value t67744 = c2_34632; ({ const Value t67745[] = {Value(0.0), Value(y02_34667), Value(S37_34619), Value((sideY_34628 - y02_34667))}; invoke(t67744, NM(243), SITE(41984), t67745, uint32_t(4)); }); });
(void)({ const Value t67746 = c2_34632; invoke(t67746, NM(61), SITE(41985), nullptr, uint32_t(0)); });
}
}
bool hang2_34634 = ((!truthy(get(E2_34614, NM(618), SITE(41986))) && !truthy(get(E2_34614, NM(1762), SITE(41987)))) && less(element(element(get(E2_34614, NM(1761), SITE(41988)), 0.0), 1.0), Value(45.0), 1)); Value cut3_34635 = ({ const Value t67750 = ({ const bool t67749 = !truthy(get(E2_34614, NM(618), SITE(41989))); !t67749 ? Value(t67749) : ({ const Value t67748 = ({ const Value t67747 = get(E2_34614, NM(616), SITE(41990)); truthy(t67747) ? t67747 : Value(hang2_34634); }); truthy(t67748) ? t67748 : get(E2_34614, NM(1762), SITE(41991)); }); }); !truthy(t67750) ? t67750 : Value(!truthy(get(E2_34614, NM(555), SITE(41992)))); });
Value note2_34636 = Value(array()); Value notef_34637 = Value(array()); Value wheels2_34638 = Value(array()); Value wheelsF_34639 = Value(array());
(void)f4249(0.0, 0.0, get(E2_34614, NM(530), SITE(41993)), null, note2_34636, tw_34629, sideY_34628, th_34630, c2_34632, E2_34614, body3_34615, cut3_34635, kE_34631, more7_34618, trim_34616, note2_34636, wheels2_34638, wheelsF_34639);
(void)({ Value t67751 = get(E2_34614, NM(530), SITE(41994)); f4249(1.0, 0.0, t67751, made(SHAPE(634), {Value(1.0)}), undefined, tw_34629, sideY_34628, th_34630, c2_34632, E2_34614, body3_34615, cut3_34635, kE_34631, more7_34618, trim_34616, note2_34636, wheels2_34638, wheelsF_34639); });
(void)({ Value t67752 = get(E2_34614, NM(530), SITE(41995)); f4249(2.0, 0.0, t67752, made(SHAPE(635), {Value(1.0), Value(1.0)}), undefined, tw_34629, sideY_34628, th_34630, c2_34632, E2_34614, body3_34615, cut3_34635, kE_34631, more7_34618, trim_34616, note2_34636, wheels2_34638, wheelsF_34639); });
(void)f4249(0.0, 1.0, get(E2_34614, NM(336), SITE(41996)), null, notef_34637, tw_34629, sideY_34628, th_34630, c2_34632, E2_34614, body3_34615, cut3_34635, kE_34631, more7_34618, trim_34616, note2_34636, wheels2_34638, wheelsF_34639);
(void)({ Value t67753 = get(E2_34614, NM(336), SITE(41997)); f4249(1.0, 1.0, t67753, made(SHAPE(636), {Value(1.0)}), undefined, tw_34629, sideY_34628, th_34630, c2_34632, E2_34614, body3_34615, cut3_34635, kE_34631, more7_34618, trim_34616, note2_34636, wheels2_34638, wheelsF_34639); });
if (truthy(({ const Value t67754 = get(E2_34614, NM(1763), SITE(41998)); truthy(t67754) ? t67754 : get(E2_34614, NM(862), SITE(41999)); }))) {
{
(void)({ const Value t67755 = c2_34632; ({ const Value t67756[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t67755, NM(1021), SITE(42000), t67756, uint32_t(6)); }); });
(void)({ const Value t67757 = TX(2492); set(c2_34632, NM(49), t67757, SITE(42001)); t67757; });
(void)({ const Value t67758 = c2_34632; ({ const Value t67759[] = {Value(13.0), Value((S37_34619 - 12.0)), Value(12.0), Value(12.0)}; invoke(t67758, NM(243), SITE(42002), t67759, uint32_t(4)); }); });
(void)({ const Value t67760 = TX(2493); set(c2_34632, NM(49), t67760, SITE(42003)); t67760; });
(void)({ const Value t67761 = c2_34632; ({ const Value t67762[] = {Value(26.0), Value((S37_34619 - 12.0)), Value(12.0), Value(12.0)}; invoke(t67761, NM(243), SITE(42004), t67762, uint32_t(4)); }); });
if (truthy(({ Value t67764; t67764 = ({ const Value t67765 = get(E2_34614, NM(1763), SITE(42005)); if (t67765.none()) goto L67763; get(t67765, NM(110), SITE(42006)); }); L67763: t67764; }))) {
{
(void)({ const Value t67766 = get(get(E2_34614, NM(1763), SITE(42007)), NM(110), SITE(42008)); set(c2_34632, NM(49), t67766, SITE(42009)); t67766; });
(void)({ const Value t67767 = c2_34632; ({ const Value t67768[] = {Value(39.0), Value((S37_34619 - 12.0)), Value(12.0), Value(12.0)}; invoke(t67767, NM(243), SITE(42010), t67768, uint32_t(4)); }); });
}
}
Value g_34695 = ({ const Value t67769 = c2_34632; ({ const Value t67770[] = {Value(0.0), Value((S37_34619 - 12.0)), Value(0.0), Value(S37_34619)}; invoke(t67769, NM(233), SITE(42011), t67770, uint32_t(4)); }); });
(void)({ const Value t67771 = g_34695; ({ const Value t67772[] = {Value(0.0), TX(2494)}; invoke(t67771, NM(234), SITE(42012), t67772, uint32_t(2)); }); });
(void)({ const Value t67773 = g_34695; ({ const Value t67774[] = {Value(1.0), TX(2495)}; invoke(t67773, NM(234), SITE(42013), t67774, uint32_t(2)); }); });
(void)({ const Value t67775 = g_34695; set(c2_34632, NM(49), t67775, SITE(42014)); t67775; });
(void)({ const Value t67776 = c2_34632; ({ const Value t67777[] = {Value(0.0), Value((S37_34619 - 12.0)), Value(12.0), Value(12.0)}; invoke(t67776, NM(243), SITE(42015), t67777, uint32_t(4)); }); });
}
}
Box* hood_34641 = box(null);
if (truthy(Ol_34633)) {
{

double m3_34697 = (num(len_34625) * 0.3);
{ double q2_34700 = m3_34697;
for (; ({ double t67779 = q2_34700; (t67779 < (num(len_34625) * 0.7)); }); (void)(q2_34700 = (q2_34700 + 2.0))) {
if (({ Value t67780 = f4256(q2_34700, Ol_34633, len_34625); less(t67780, add(f4256(m3_34697, Ol_34633, len_34625), Value(0.5)), 1); })) {
(void)(m3_34697 = q2_34700);
}
} }

while ((({ double t67781 = m3_34697; (t67781 > (num(len_34625) * 0.12)); }) && (f4257(m3_34697, Ol_34633, len_34625) < 0.32))) {
(void)(m3_34697 = (m3_34697 - 2.0));
}
while ((({ double t67782 = m3_34697; (t67782 > (num(len_34625) * 0.1)); }) && (f4257(m3_34697, Ol_34633, len_34625) > 0.26))) {
(void)(m3_34697 = (m3_34697 - 2.0));
}
(void)(hood_34641->v = made(SHAPE(637), {({ const Value t67786 = ({ Value t67784; t67784 = ({ const Value t67785 = get(E2_34614, NM(1261), SITE(42016)); if (t67785.none()) goto L67783; get(t67785, NM(200), SITE(42017)); }); L67783: t67784; }); truthy(t67786) ? t67786 : Value(m3_34697); })}));
}
}
Value Hd_34642 = ({ const Value t67787 = hood_34641->v; !truthy(t67787) ? t67787 : get(E2_34614, NM(1261), SITE(42018)); }); Value Lh_34643 = (truthy(hood_34641->v) ? add(get(hood_34641->v, NM(200), SITE(42019)), Value(14.0)) : Value(0.0)); double zH_34644 = (num(len_34625) - num(Lh_34643)); Value HB_34645 = (truthy(own8_34620) ? listed({Value(0.0), Value(S37_34619), Value(1400.0), Value((S37_34619 / 2.0))}) : listed({Value((tw_34629 * 2.0)), Value((sideY_34628 + th_34630)), Value(tw_34629), Value(th_34630)})); double kH_34646 = ({ double t67790 = ({ Value t67788 = element(HB_34645, 2.0); (num(t67788) / ((num(w_34623) * 1.04) + 4.0)); }); Jmin(t67790, ({ Value t67789 = element(HB_34645, 3.0); (num(t67789) / num(add(Lh_34643, Value(8.0)))); })); }); Value xH_34647 = ({ Value t67791 = element(HB_34645, 0.0); add(t67791, Value((num(element(HB_34645, 2.0)) / 2.0))); }); double yH_34648 = (num(({ Value t67792 = element(HB_34645, 1.0); add(t67792, element(HB_34645, 3.0)); })) - 3.0); Value uH_34649 = Value(function(w4258, "uH", 1, {xH_34647, Value(kH_34646), Value(S37_34619), Value(yH_34648), Value(zH_34644), Value(TT_34621)}, 2)); Value wideH_34651 = Value(function(w4260, "wideH", 1, {Value(zH_34644), E2_34614, w_34623, len_34625, Ol_34633}, 2)); Value form_34652 = Value(array());
if (truthy(Hd_34642)) {
{
(void)({ const Value t67793 = c2_34632; invoke(t67793, NM(54), SITE(42020), nullptr, uint32_t(0)); });
(void)({ const Value t67794 = c2_34632; ({ const Value t67795[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t67794, NM(1021), SITE(42021), t67795, uint32_t(6)); }); });
(void)({ const Value t67796 = c2_34632; invoke(t67796, NM(141), SITE(42022), nullptr, uint32_t(0)); });
(void)({ const Value t67797 = c2_34632; ({ Arr* t67798 = array(1); spread(t67798, HB_34645); const Value t67798r = invoke(t67797, NM(235), SITE(42023), t67798->a, uint32_t(t67798->n)); keep(t67798); t67798r; }); });
(void)({ const Value t67799 = c2_34632; invoke(t67799, NM(262), SITE(42024), nullptr, uint32_t(0)); });
(void)({ const Value t67800 = c2_34632; ({ const Value t67801[] = {Value(kH_34646), Value(0.0), Value(0.0), Value((-kH_34646)), xH_34647, Value(yH_34648)}; invoke(t67800, NM(1021), SITE(42025), t67801, uint32_t(6)); }); });
Value P14_34710 = ({ const Value t67802[] = {c2_34632, ({ Obj* t67803 = object(3); copyInto(t67803, more7_34618->v); t67803->put(NM(32), body3_34615); t67803->put(NM(1038), trim_34616->v); Value{t67803}; })}; construct(G.Pen3_3437, t67802, uint32_t(2)); });
(void)({ const Value t67804 = null; set(get(P14_34710, NM(94), SITE(42026)), NM(190), t67804, SITE(42027)); t67804; });
if (truthy(own8_34620)) {
(void)({ const Value t67805 = form_34652; set(get(P14_34710, NM(94), SITE(42028)), NM(361), t67805, SITE(42029)); t67805; });
}
if (truthy(({ const Value t67806 = trim_34616->v; !truthy(t67806) ? t67806 : get(E2_34614, NM(477), SITE(42030)); }))) {
(void)({ Value t67808 = get(P14_34710, NM(117), SITE(42031)); ({ const Value t67807 = trim_34616->v; set(t67808, NM(32), t67807, SITE(42032)); t67807; }); });
}
(void)({ Value t67810; t67810 = ({ const Value t67811 = get(E2_34614, NM(1261), SITE(42033)); const Value t67812 = get(t67811, NM(279), SITE(42034)); if (t67812.none()) goto L67809; ({ const Value t67813[] = {P14_34710, Lh_34643, wideH_34651}; call(t67812, t67811, t67813, uint32_t(3)); }); }); L67809: t67810; });
(void)({ const Value t67814 = c2_34632; invoke(t67814, NM(61), SITE(42035), nullptr, uint32_t(0)); });
}
}
Value wide0_34654 = (truthy(({ const Value t67817 = own8_34620; !truthy(t67817) ? t67817 : Hd_34642; })) ? ({ const Value t67815 = global(NM(136), SITE(42036)); ({ const Value t67816[] = {made(SHAPE(10), {Value((std::ceil(num(Lh_34643)) + 2.0))}), Value(function(w4262, "", 2, {wideH_34651, Lh_34643, Value(zH_34644), E2_34614, w_34623, len_34625, Ol_34633}, 2))}; invoke(t67815, NM(80), SITE(42037), t67816, uint32_t(2)); }); }) : null); Value wideOf2_34655 = ({ const Value t67820 = wide0_34654; !truthy(t67820) ? t67820 : ({ const Value t67818 = wide0_34654; ({ const Value t67819[] = {Value(function(w4263, "", 2, {wide0_34654}, 2))}; invoke(t67818, NM(41), SITE(42038), t67819, uint32_t(1)); }); }); }); Value liftH_34656 = (!truthy(wideOf2_34655) ? null : Value(function(w4264, "", 2, {Lh_34643, wideOf2_34655, form_34652, E2_34614}, 2)));
Value lid6_34657 = null; Box* topH_34658 = box(null); double lineAt_34659 = 0.0;
if (truthy(liftH_34656)) {
{
double xN_34730 = 1424.0; double wN_34731 = (S37_34619 - xN_34730); double kN_34732 = ({ double t67821 = (wN_34731 / ((num(w_34623) * 1.04) + 4.0)); Jmin(t67821, (((S37_34619 / 2.0) - 6.0) / num(add(Lh_34643, Value(8.0))))); }); double cN_34733 = (xN_34730 + (wN_34731 / 2.0)); double yN_34734 = (TT_34621 - 3.0); double hN_34735 = std::ceil((num(add(Lh_34643, Value(8.0))) * kN_34732)); Value im_34736 = ({ const Value t67822 = c2_34632; ({ const Value t67823[] = {Value(wN_34731), Value((S37_34619 / 2.0))}; invoke(t67822, NM(606), SITE(42039), t67823, uint32_t(2)); }); }); Value D9_34737 = get(im_34736, NM(607), SITE(42040));
(void)({ const Value t67824 = D9_34737; ({ const Value t67825[] = {Value(255.0)}; invoke(t67824, NM(143), SITE(42041), t67825, uint32_t(1)); }); });
{ double i_34745 = 0.0;
for (; ({ double t67827 = i_34745; less(Value(t67827), lengthOf(D9_34737, SITE(42042)), 0); }); (void)(i_34745 = (i_34745 + 4.0))) {
(void)({ double t67830 = i_34745; ({ const double t67829 = ({ const double t67828 = 128.0; put(D9_34737, Value((i_34745 + 1.0)), Value(t67828)); t67828; }); put(D9_34737, Value(t67830), Value(t67829)); t67829; }); });
} }
double nx_34738 = std::ceil((wN_34731 / 2.0)); Value l_34739 = ({ const Value t67831[] = {Value(((nx_34738 + 2.0) * (hN_34735 + 2.0)))}; construct(global(NM(490), SITE(42043)), t67831, uint32_t(1)); });
{ double j_34746 = 0.0;
for (; (j_34746 < (hN_34735 + 2.0)); (j_34746 = (j_34746 + 1.0))) {
{ double i_34747 = 0.0;
for (; (i_34747 < (nx_34738 + 2.0)); (i_34747 = (i_34747 + 1.0))) {
(void)({ double t67837 = ({ double t67835 = (j_34746 * (nx_34738 + 2.0)); (t67835 + i_34747); }); ({ const Value t67836 = ({ const Value t67834[] = {Value(((i_34747 - 1.0) / kN_34732)), Value(((j_34746 - 1.0) / kN_34732))}; call(liftH_34656, undefined, t67834, uint32_t(2)); }); put(l_34739, Value(t67837), t67836); t67836; }); });
} }
} }

{ double j_34753 = 1.0;
for (; (j_34753 <= hN_34735); (j_34753 = (j_34753 + 1.0))) {
{ double i_34754 = 1.0;
for (; (i_34754 <= nx_34738); (i_34754 = (i_34754 + 1.0))) {
{
double q2_34755 = ({ double t67840 = (j_34753 * (nx_34738 + 2.0)); (t67840 + i_34754); }); double a3_34756 = ((({ Value t67841 = element(l_34739, (q2_34755 + 1.0)); (num(t67841) - num(element(l_34739, (q2_34755 - 1.0)))); }) * kN_34732) / 2.0); double b_34757 = ((({ Value t67842 = element(l_34739, ((q2_34755 + nx_34738) + 2.0)); (num(t67842) - num(element(l_34739, ((q2_34755 - nx_34738) - 2.0)))); }) * kN_34732) / 2.0); double Y_34758 = Jround((((S37_34619 / 2.0) - 3.0) - (j_34753 - 1.0))); double X_34759 = (i_34754 - 1.0);
if (((Y_34758 < 0.0) || (Y_34758 >= (S37_34619 / 2.0)))) {
continue;
}
if ((((cN_34733 - xN_34730) + X_34759) < wN_34731)) {
(void)f4265((std::floor((wN_34731 / 2.0)) + X_34759), Y_34758, a3_34756, b_34757, wN_34731, D9_34737);
}
if (truthy(({ const double t67843 = X_34759; !truthy(t67843) ? Value(t67843) : Value((((wN_34731 / 2.0) - X_34759) >= 0.0)); }))) {
(void)f4265((std::floor((wN_34731 / 2.0)) - X_34759), Y_34758, (-a3_34756), b_34757, wN_34731, D9_34737);
}
}
} }
} }
(void)({ const Value t67844 = c2_34632; ({ const Value t67845[] = {im_34736, Value(xN_34730), Value(S37_34619)}; invoke(t67844, NM(608), SITE(42044), t67845, uint32_t(3)); }); });
double k_34741 = (kN_34732 / kH_34646);
(void)(lid6_34657 = listed({Value(((cN_34733 - (num(xH_34647) * k_34741)) / S37_34619)), Value(((yN_34734 - (yH_34648 * k_34741)) / TT_34621)), Value(k_34741), Value(k_34741)}));
Box* z0_34742 = box(Value((num(len_34625) - num(get(hood_34641->v, NM(200), SITE(42045))))));
while ((less(z0_34742->v, Value((zH_34644 + 1.0)), 1) && (({ Value t67846 = f4259(Value((num(z0_34742->v) - 3.0)), Ol_34633, len_34625); (num(t67846) - num(f4259(z0_34742->v, Ol_34633, len_34625))); }) < 0.9))) {
(z0_34742->v = Value((num(z0_34742->v) - 1.0)));
}
(void)(lineAt_34659 = num(z0_34742->v));
double n3_34743 = (std::floor((num(len_34625) - num(z0_34742->v))) - 1.0);
Box* a2_34744 = box(({ const Value t67847 = global(NM(136), SITE(42046)); ({ const Value t67848[] = {made(SHAPE(10), {Value((n3_34743 + 1.0))}), Value(function(w4266, "", 2, {Ol_34633, Value(reinterpret_cast<uint64_t>(z0_34742), 0)}, 2))}; invoke(t67847, NM(80), SITE(42047), t67848, uint32_t(2)); }); }));
{ double p_34762 = 0.0;
for (; (p_34762 < 2.0); (p_34762 = (p_34762 + 1.0))) {
(void)(a2_34744->v = ({ const Value t67850 = a2_34744->v; ({ const Value t67851[] = {Value(function(w4267, "", 2, {Value(n3_34743), Value(reinterpret_cast<uint64_t>(a2_34744), 0)}, 2))}; invoke(t67850, NM(41), SITE(42048), t67851, uint32_t(1)); }); }));
} }
(void)(topH_34658->v = Value(function(w4268, "topH", 1, {Value(reinterpret_cast<uint64_t>(z0_34742), 0), Value(n3_34743), Value(zH_34644), Ol_34633, Value(reinterpret_cast<uint64_t>(a2_34744), 0)}, 2)));
}
}
if (truthy(({ const Value t67855 = ({ const Value t67854 = ({ const Value t67853 = ({ const Value t67852 = Ol_34633; !truthy(t67852) ? t67852 : Value(!equal(get(E2_34614, NM(1764), SITE(42049)), Value(0.0))); }); !truthy(t67853) ? t67853 : Value(!truthy(get(E2_34614, NM(616), SITE(42050)))); }); !truthy(t67854) ? t67854 : Value(!truthy(get(E2_34614, NM(1765), SITE(42051)))); }); !truthy(t67855) ? t67855 : Value(less(element(element(get(E2_34614, NM(1761), SITE(42052)), 0.0), 1.0), Value(45.0), 0)); }))) {
{
Value d_34773 = ({ const Value t67856 = get(E2_34614, NM(1764), SITE(42053)); truthy(t67856) ? t67856 : Value(11.0); }); Value over21_34776 = ({ const Value t67857 = get(E2_34614, NM(636), SITE(42054)); truthy(t67857) ? t67857 : Value(90.0); }); Value runs5_34777 = listed({Value(array())}); Value P05_34778 = ({ const Value t67858 = trim_34616->v; truthy(t67858) ? t67858 : body3_34615; }); double wide4_34779 = std::ceil(((num(len_34625) * 0.5) * kS_34627)); double y02_34780 = Jmax(0.0, std::floor(((sideY_34628 - 3.0) - ((h4_34624 * 1.06) * kS_34627)))); Value seen2_34781 = get(({ const Value t67859 = c2_34632; ({ const Value t67860[] = {Value(0.0), Value(y02_34780), Value(wide4_34779), Value((std::ceil(((sideY_34628 - 3.0) - ((num(over21_34776) - 4.0) * kS_34627))) - y02_34780))}; invoke(t67859, NM(1022), SITE(42055), t67860, uint32_t(4)); }); }), NM(607), SITE(42056));
{ double z_34791 = (num(len_34625) * 0.02);
for (; ({ double t67862 = z_34791; (t67862 < (num(len_34625) * 0.48)); }); (void)(z_34791 = (z_34791 + 2.0))) {
{
Value y_34792 = f4270(z_34791, E2_34614, Ol_34633, len_34625); double k_34793 = (({ Value t67863 = f4270((z_34791 + 5.0), E2_34614, Ol_34633, len_34625); (num(t67863) - num(f4270((z_34791 - 5.0), E2_34614, Ol_34633, len_34625))); }) / 10.0);
if ((less(y_34792, add(over21_34776, Value(1.0)), 1) && (k_34793 > 0.13))) {
(void)({ const Value t67866 = ({ const Value t67864 = runs5_34777; ({ const Value t67865[] = {Value((-1.0))}; invoke(t67864, NM(6), SITE(42057), t67865, uint32_t(1)); }); }); ({ const Value t67867[] = {listed({Value(z_34791), y_34792, Value(((num(d_34773) * f4269(z_34791, E2_34614)) * Jhypot(1.0, k_34793)))})}; invoke(t67866, NM(5), SITE(42058), t67867, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(({ const Value t67868 = runs5_34777; ({ const Value t67869[] = {Value((-1.0))}; invoke(t67868, NM(6), SITE(42059), t67869, uint32_t(1)); }); }), SITE(42060)))) {
(void)({ const Value t67870 = runs5_34777; ({ const Value t67871[] = {Value(array())}; invoke(t67870, NM(5), SITE(42061), t67871, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t67872 = c2_34632; invoke(t67872, NM(54), SITE(42062), nullptr, uint32_t(0)); });
(void)({ const Value t67873 = c2_34632; ({ const Value t67874[] = {Value(kS_34627), Value(0.0), Value(0.0), Value((-kS_34627)), Value((3.0 * kS_34627)), Value((sideY_34628 - 3.0))}; invoke(t67873, NM(1021), SITE(42063), t67874, uint32_t(6)); }); });
for (Walk t67875(runs5_34777); t67875.next();) { Value l_34794 = t67875.now();
if (less(lengthOf(l_34794, SITE(42064)), Value(6.0), 1)) {
{
const Value t67878 = listOf(({ const Value t67876 = l_34794; ({ const Value t67877[] = {Value((-1.0))}; invoke(t67876, NM(6), SITE(42065), t67877, uint32_t(1)); }); })); Value z_34795 = element(t67878, 0.0); Value y_34796 = element(t67878, 1.0); Value v_34797 = element(t67878, 2.0);
(void)({ const Value t67879 = l_34794; ({ const Value t67880[] = {listed({add(z_34795, Value(7.0)), f4259(add(z_34795, Value(7.0)), Ol_34633, len_34625), Value((num(v_34797) * 0.8))})}; invoke(t67879, NM(5), SITE(42066), t67880, uint32_t(1)); }); });
Value col_34798 = P05_34778;
{ double i_34799 = 0.0;
for (; ({ double t67882 = i_34799; (t67882 < (num(lengthOf(l_34794, SITE(42067))) - 1.0)); }); (i_34799 = (i_34799 + 1.0))) {
{
const Value t67883 = listOf(element(l_34794, i_34799)); Value a2_34800 = element(t67883, 0.0); Value b_34801 = element(t67883, 1.0); Value e_34802 = element(t67883, 2.0); const Value t67884 = listOf(element(l_34794, (i_34799 + 1.0))); Value a1_34803 = element(t67884, 0.0); Value b1_34804 = element(t67884, 1.0); Value e1_34805 = element(t67884, 2.0); double lo_34806 = ({ double t67885 = (num(b_34801) - num(e_34802)); Jmax(t67885, num(add(over21_34776, Value(0.5)))); }); double lo1_34807 = ({ double t67886 = (num(b1_34804) - num(e1_34805)); Jmax(t67886, num(add(over21_34776, Value(0.5)))); });
(void)(col_34798 = ({ const Value t67887 = f4271(a2_34800, (lo_34806 - 2.0), sideY_34628, kS_34627, y02_34780, wide4_34779, seen2_34781, P05_34778); truthy(t67887) ? t67887 : col_34798; }));
(void)({ const Value t67889 = ({ const Value t67888[] = {col_34798}; call(G.css4_3442, undefined, t67888, uint32_t(1)); }); set(c2_34632, NM(49), t67889, SITE(42068)); t67889; });
(void)({ const Value t67890 = c2_34632; invoke(t67890, NM(141), SITE(42069), nullptr, uint32_t(0)); });
(void)({ const Value t67891 = c2_34632; ({ const Value t67892[] = {a2_34800, add(b_34801, Value(3.0))}; invoke(t67891, NM(148), SITE(42070), t67892, uint32_t(2)); }); });
(void)({ const Value t67893 = c2_34632; ({ const Value t67894[] = {add(a1_34803, Value(0.4)), add(b1_34804, Value(3.0))}; invoke(t67893, NM(147), SITE(42071), t67894, uint32_t(2)); }); });
(void)({ const Value t67895 = c2_34632; ({ const Value t67896[] = {add(a1_34803, Value(0.4)), Value(lo1_34807)}; invoke(t67895, NM(147), SITE(42072), t67896, uint32_t(2)); }); });
(void)({ const Value t67897 = c2_34632; ({ const Value t67898[] = {a2_34800, Value(lo_34806)}; invoke(t67897, NM(147), SITE(42073), t67898, uint32_t(2)); }); });
(void)({ const Value t67899 = c2_34632; invoke(t67899, NM(146), SITE(42074), nullptr, uint32_t(0)); });
(void)({ const Value t67900 = c2_34632; invoke(t67900, NM(143), SITE(42075), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t67901 = c2_34632; invoke(t67901, NM(61), SITE(42076), nullptr, uint32_t(0)); });
}
}
Value V3_34662 = Value(array()); Value put6_34663 = Value(function(w4275, "put6", 5, {V3_34662, len_34625}, 2));
if (truthy(get(E2_34614, NM(618), SITE(42077)))) {
{
double X_34818 = ((num(w_34623) * 0.54) + 1.0); double Y_34819 = (h4_34624 * 1.04);

(void)f4276((num(len_34625) * 0.42), 0.0, 1.0, X_34818, Y_34819, put6_34663, V3_34662, len_34625, tw_34629, kE_34631, S37_34619, sideY_34628, th_34630, TT_34621);
(void)f4276((num(len_34625) * 0.58), 1.0, (-1.0), X_34818, Y_34819, put6_34663, V3_34662, len_34625, tw_34629, kE_34631, S37_34619, sideY_34628, th_34630, TT_34621);
Value l_34821 = listed({listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), len_34625}), listed({Value(0.0), Value(Y_34819), len_34625}), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(Y_34819), len_34625}), listed({Value(0.0), Value(Y_34819), Value(0.0)})});
for (Walk t67902(l_34821); t67902.next();) { Value p_34834 = t67902.now();
(void)({ Value t67904 = ({ Value t67903 = element(p_34834, 2.0); f4273(t67903, element(p_34834, 1.0), kS_34627, S37_34619, sideY_34628, TT_34621); }); f4275(p_34834, t67904, Value(7.0), Value(0.0), listed({Value(1.0), Value(0.0), Value(0.0)}), V3_34662, len_34625); });
}
}
} else {
{
Value O2_34835 = Ol_34633; Value W8_34836 = Value(function(w4278, "W8", 1, {E2_34614}, 2)); Value base9_34837 = element(element(get(E2_34614, NM(1761), SITE(42078)), 0.0), 1.0); Value roof4_34838 = element(({ const Value t67905 = get(E2_34614, NM(1761), SITE(42079)); ({ const Value t67906[] = {Value((-1.0))}; invoke(t67905, NM(6), SITE(42080), t67906, uint32_t(1)); }); }), 1.0); Value bay4_34839 = ({ Value t67908; t67908 = ({ const Value t67909 = get(E2_34614, NM(1765), SITE(42081)); if (t67909.none()) goto L67907; get(t67909, NM(0), SITE(42082)); }); L67907: t67908; }); Value xs_34840 = listed({Value(0.0), Value(0.003), Value(0.01), Value(0.022), Value(0.04), Value(0.06)});
{ double i_34872 = 1.0;
for (; (i_34872 < 36.0); (i_34872 = (i_34872 + 1.0))) {
(void)({ const Value t67911 = xs_34840; ({ const Value t67912[] = {Value((0.06 + ((0.88 * i_34872) / 36.0)))}; invoke(t67911, NM(5), SITE(42083), t67912, uint32_t(1)); }); });
} }
(void)({ const Value t67913 = xs_34840; ({ const Value t67914[] = {Value(0.94), Value(0.96), Value(0.978), Value(0.99), Value(0.997), Value(1.0)}; invoke(t67913, NM(5), SITE(42084), t67914, uint32_t(6)); }); });
if (truthy(liftH_34656)) {
{
Value b_34873 = ({ const Value t67915 = get(E2_34614, NM(80), SITE(42085)); truthy(t67915) ? t67915 : Value(0.0); }); Value l_34874 = Value(array());
{ double z_34875 = (zH_34644 + 2.0);
for (; ({ double t67918 = z_34875; (t67918 < (num(len_34625) - 6.0)); }); (void)(z_34875 = ({ double t67916 = z_34875; (t67916 + ((z_34875 < (zH_34644 + 34.0)) ? 2.5 : 5.0)); }))) {
(void)({ const Value t67919 = l_34874; ({ const Value t67920[] = {Value(({ double t67921 = (z_34875 - num(b_34873)); (t67921 / (num(len_34625) - num(b_34873))); }))}; invoke(t67919, NM(5), SITE(42086), t67920, uint32_t(1)); }); });
} }
for (Walk t67922(l_34874); t67922.next();) { Value u_34876 = t67922.now();
if (truthy(({ const Value t67923 = xs_34840; ({ const Value t67924[] = {Value(function(w4279, "", 1, {u_34876}, 2))}; invoke(t67923, NM(276), SITE(42087), t67924, uint32_t(1)); }); }))) {
(void)({ const Value t67925 = xs_34840; ({ const Value t67926[] = {u_34876}; invoke(t67925, NM(5), SITE(42088), t67926, uint32_t(1)); }); });
}
}
(void)({ const Value t67927 = xs_34840; ({ const Value t67928[] = {Value(function(w4280, "", 2, {}, 2))}; invoke(t67927, NM(21), SITE(42089), t67928, uint32_t(1)); }); });
}
}

double M7_34842 = 12.0; Value TOP13_34843 = (truthy(liftH_34656) ? row({0.97, 0.94, 0.91, 0.88, 0.85, 0.82, 0.79, 0.76, 0.73, 0.7, 0.67, 0.64, 0.61, 0.58, 0.55, 0.52, 0.49, 0.46, 0.43, 0.4, 0.37, 0.34, 0.31, 0.28, 0.25, 0.22, 0.19, 0.16, 0.13, 0.1, 0.07, 0.035, 0.0}) : listed({Value(0.86), Value(0.62), Value(0.32), Value(0.0)})); Value back0_34844 = ({ const Value t67929 = get(E2_34614, NM(80), SITE(42090)); truthy(t67929) ? t67929 : Value(0.0); }); Value ring6_34846 = ({ const Value t67930 = xs_34840; ({ const Value t67931[] = {Value(function(w4283, "", 1, {back0_34844, len_34625, E2_34614, Value(M7_34842), W8_34836, TOP13_34843, O2_34835, Value(reinterpret_cast<uint64_t>(topH_34658), 0), base9_34837, roof4_34838, bay4_34839}, 2))}; invoke(t67930, NM(41), SITE(42091), t67931, uint32_t(1)); }); });
Value n3_34847 = lengthOf(ring6_34846, SITE(42092)); Value m3_34848 = lengthOf(element(ring6_34846, 0.0), SITE(42093)); Value nor_34849 = ({ const Value t67932 = ring6_34846; ({ const Value t67933[] = {Value(function(w4284, "", 2, {ring6_34846, n3_34847, m3_34848, Value(M7_34842)}, 2))}; invoke(t67932, NM(41), SITE(42094), t67933, uint32_t(1)); }); });
const Value t67935 = listOf(({ const Value t67934 = get(E2_34614, NM(722), SITE(42095)); truthy(t67934) ? t67934 : listed({Value(17.0), Value(33.0)}); })); Value pz_34850 = element(t67935, 0.0); Value py2_34851 = element(t67935, 1.0);
Value open11_34853 = ({ const Value t67936 = get(side7_34613, NM(557), SITE(42096)); ({ const Value t67937[] = {Value(function(w4289, "", 1, {E2_34614, len_34625}, 2))}; invoke(t67936, NM(4), SITE(42097), t67937, uint32_t(1)); }); });
Value face4_34855 = Value(function(w4292, "face4", 9, {open11_34853, E2_34614, len_34625, big3_34617, side7_34613, Value(reinterpret_cast<uint64_t>(trim_34616), 0), bay4_34839, Hd_34642, Value(zH_34644), uH_34649, put6_34663, pz_34850, py2_34851, V3_34662, Value(tw_34629), Value(kE_34631), Value(S37_34619), Value(sideY_34628), Value(th_34630), Value(TT_34621), Value(kS_34627)}, 2));
if ((!truthy(lengthOf(open11_34853, SITE(42098))) && !truthy(get(side7_34613, NM(248), SITE(42099))))) {
{ double i_34948 = 0.0;
for (; less(Value(i_34948), n3_34847, 0); (i_34948 = (i_34948 + 1.0))) {
{ double j_34949 = 1.0;
for (; (j_34949 < M7_34842); (j_34949 = (j_34949 + 1.0))) {
{
const Value t67941 = listOf(({ Value t67940 = element(ring6_34846, i_34948); element(t67940, j_34949); })); Value x_34950 = element(t67941, 0.0); Value y_34951 = element(t67941, 1.0); Value z_34952 = element(t67941, 2.0);
if (less(x_34950, Value(1.0), 1)) {
(void)({ Value t67950 = element(nor_34849, i_34948); double t67951 = j_34949; ({ const Value t67949 = ({ const Value t67942[] = {listed({Value(1.0), ({ const Value t67943[] = {Value((({ Value t67944 = f4300(Value((num(y_34951) - 2.0)), z_34952, W8_34836, E2_34614, len_34625); (num(t67944) - num(f4300(add(y_34951, Value(2.0)), z_34952, W8_34836, E2_34614, len_34625))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp_25, undefined, t67943, uint32_t(3)); }), Value(({ Value t67948 = ({ const Value t67945[] = {Value((({ Value t67946 = f4300(y_34951, Value((num(z_34952) - 2.0)), W8_34836, E2_34614, len_34625); (num(t67946) - num(f4300(y_34951, add(z_34952, Value(2.0)), W8_34836, E2_34614, len_34625))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp_25, undefined, t67945, uint32_t(3)); }); (num(t67948) - (truthy(i_34948) ? (({ double t67947 = i_34948; (t67947 == (num(n3_34847) - 1.0)); }) ? (-0.3) : 0.0) : 0.3)); }))})}; call(G.norm_3445, undefined, t67942, uint32_t(1)); }); put(t67950, Value(t67951), t67949); t67949; }); });
}
}
} }
} }
}
Value X__34857 = Value(function(w4302, "X_", 2, {W8_34836, E2_34614, len_34625}, 2)); Value skin3_34858 = (truthy(({ const Value t67954 = lengthOf(open11_34853, SITE(42102)); truthy(t67954) ? t67954 : get(side7_34613, NM(248), SITE(42103)); })) ? null : ({ const Value t67952[] = {made(SHAPE(638), {W8_34836, X__34857, Value(function(w4303, "plan", 1, {E2_34614, len_34625}, 2)), len_34625, back0_34844, base9_34837, roof4_34838, ({ const Value t67953 = get(E2_34614, NM(636), SITE(42100)); truthy(t67953) ? t67953 : Value(90.0); }), get(E2_34614, NM(1757), SITE(42101))})}; call(G.seams_6322, undefined, t67952, uint32_t(1)); })); Value kind3_34859 = Value(array());
if (truthy(skin3_34858)) {
{ double i_34960 = 0.0;
for (; ({ double t67956 = i_34960; (t67956 < (num(n3_34847) - 1.0)); }); (i_34960 = (i_34960 + 1.0))) {
{
Value a2_34961 = ({ Value t67957 = element(nor_34849, i_34960); element(t67957, (num(m3_34848) - 1.0)); }); Value b_34962 = ({ Value t67958 = element(nor_34849, (i_34960 + 1.0)); element(t67958, (num(m3_34848) - 1.0)); }); Value N8_34963 = ({ const Value t67959[] = {listed({Value(0.0), ({ Value t67960 = element(a2_34961, 1.0); add(t67960, element(b_34962, 1.0)); }), ({ Value t67961 = element(a2_34961, 2.0); add(t67961, element(b_34962, 2.0)); })})}; call(G.norm_3445, undefined, t67959, uint32_t(1)); }); double y_34964 = (num(({ Value t67964 = element(({ Value t67962 = element(ring6_34846, i_34960); element(t67962, (num(m3_34848) - 1.0)); }), 1.0); add(t67964, element(({ Value t67963 = element(ring6_34846, (i_34960 + 1.0)); element(t67963, (num(m3_34848) - 1.0)); }), 1.0)); })) / 2.0); bool over21_34965 = less(Value(y_34964), add(({ const Value t67965 = get(E2_34614, NM(636), SITE(42104)); truthy(t67965) ? t67965 : Value(90.0); }), Value(3.0)), 1);
(void)({ const Value t67966 = kind3_34859; ({ const Value t67967[] = {Value((({ double t67970 = (-num(element(N8_34963, 2.0))); less(Value(t67970), (over21_34965 ? ({ const Value t67969 = get(E2_34614, NM(620), SITE(42105)); truthy(t67969) ? t67969 : Value(0.2); }) : Value(0.5)), 1); }) ? 1.0 : ((less(element(N8_34963, 2.0), Value((over21_34965 ? 0.16 : 0.5)), 1) && (({ Value t67968 = element(N8_34963, 2.0); less(t67968, Value((num(element(N8_34963, 1.0)) * 0.9)), 1); }) || over21_34965)) ? 2.0 : 0.0)))}; invoke(t67966, NM(5), SITE(42106), t67967, uint32_t(1)); }); });
}
} }
}
if (truthy(skin3_34858)) {
{
Value e_34966 = ({ const Value t67971 = kind3_34859; ({ const Value t67972[] = {Value(0.0)}; invoke(t67971, NM(334), SITE(42107), t67972, uint32_t(1)); }); }); Value g_34967 = ({ const Value t67973 = kind3_34859; ({ const Value t67974[] = {Value(1.0), e_34966}; invoke(t67973, NM(334), SITE(42108), t67974, uint32_t(2)); }); });
if (((less(e_34966, Value(0.0), 1) && less(g_34967, Value(0.0), 1)) && ({ Value t67975 = f4301(g_34967, ring6_34846); less(t67975, Value((num(len_34625) / 2.0)), 0); }))) {
{ double i_34968 = 0.0;
for (; less(Value(i_34968), e_34966, 0); (i_34968 = (i_34968 + 1.0))) {
{
Value a2_34969 = ({ Value t67977 = element(nor_34849, i_34968); element(t67977, (num(m3_34848) - 1.0)); }); Value b_34970 = ({ Value t67978 = element(nor_34849, (i_34968 + 1.0)); element(t67978, (num(m3_34848) - 1.0)); }); Value N8_34971 = ({ const Value t67979[] = {listed({Value(0.0), ({ Value t67980 = element(a2_34969, 1.0); add(t67980, element(b_34970, 1.0)); }), ({ Value t67981 = element(a2_34969, 2.0); add(t67981, element(b_34970, 2.0)); })})}; call(G.norm_3445, undefined, t67979, uint32_t(1)); });
if (((-num(element(N8_34971, 2.0))) < 0.6)) {
(void)({ const double t67982 = 0.0; put(kind3_34859, Value(i_34968), Value(t67982)); t67982; });
}
}
} }
}
}
}
if (truthy(liftH_34656)) {
{

double i_34973 = (num(n3_34847) - 1.0);
while (((i_34973 > 0.0) && ({ Value t67983 = f4301(Value(i_34973), ring6_34846); less(t67983, Value((num(len_34625) - (num(get(hood_34641->v, NM(200), SITE(42109))) * 0.55))), 1); }))) {
(i_34973 = (i_34973 - 1.0));
}
while ((((i_34973 > 0.0) && !f4304(i_34973, skin3_34858, kind3_34859, nor_34849, m3_34848, ring6_34846, E2_34614)) && less(f4301(Value(i_34973), ring6_34846), Value((zH_34644 - 6.0)), 1))) {
(i_34973 = (i_34973 - 1.0));
}
(void)({ Value t67987 = hood_34641->v; ({ const double t67986 = ({ double t67985 = ({ Value t67984 = f4301(Value((i_34973 + 1.0)), ring6_34846); Jmax(num(t67984), (lineAt_34659 + 4.0)); }); (t67985 - (num(len_34625) - num(get(hood_34641->v, NM(200), SITE(42110))))); }); set(t67987, NM(173), Value(t67986), SITE(42111)); t67986; }); });
for (Walk t67988(ring6_34846); t67988.next();) { Value l_34979 = t67988.now();
{ double j_34980 = (M7_34842 + 1.0);
for (; less(Value(j_34980), m3_34848, 0); (j_34980 = (j_34980 + 1.0))) {
if (({ Value t67990 = element(element(l_34979, j_34980), 2.0); less(t67990, Value((num(f4301(Value((i_34973 + 1.0)), ring6_34846)) - 0.1)), 1); })) {
(void)({ const Value t67991 = element(l_34979, j_34980); const Value t67992 = Value(1.0); const Value t67993 = element(t67991, t67992); const Value t67994 = add(t67993, ({ const Value t67995[] = {element(element(l_34979, j_34980), 0.0), Value((num(element(element(l_34979, j_34980), 2.0)) - zH_34644))}; call(liftH_34656, undefined, t67995, uint32_t(2)); })); put(t67991, t67992, t67994); t67994; });
}
} }
}
}
}


if (truthy(skin3_34858)) {
{
Value us_35009 = ({ const Value t67996 = xs_34840; ({ const Value t67997[] = {Value(function(w4317, "", 1, {back0_34844, len_34625}, 2))}; invoke(t67996, NM(41), SITE(42112), t67997, uint32_t(1)); }); }); Value edge5_35010 = Value(function(w4318, "edge5", 1, {n3_34847, us_35009, kind3_34859, Hd_34642, Value(zH_34644), own8_34620, bay4_34839, skin3_34858, O2_34835, len_34625, Value(reinterpret_cast<uint64_t>(topH_34658), 0), base9_34837, roof4_34838, E2_34614}, 2));
(void)({ const Value t67998 = get(skin3_34858, NM(38), SITE(42113)); set(edge5_35010, NM(407), t67998, SITE(42114)); t67998; });
Value Y_35011 = ({ const Value t67999 = global(NM(136), SITE(42115)); ({ const Value t68000[] = {made(SHAPE(10), {Value((std::ceil((num(roof4_34838) - num(base9_34837))) + 1.0))}), Value(function(w4319, "", 2, {base9_34837}, 2))}; invoke(t67999, NM(80), SITE(42116), t68000, uint32_t(2)); }); }); Value fst_35013 = f4320(1.0, Y_35011, len_34625, back0_34844, base9_34837, O2_34835, topH_34658, roof4_34838, E2_34614, bay4_34839); Value lst_35014 = f4320((-1.0), Y_35011, len_34625, back0_34844, base9_34837, O2_34835, topH_34658, roof4_34838, E2_34614, bay4_34839);
Value joints_35016 = Value(array());
{ double i_35039 = 1.0;
for (; ({ double t68002 = i_35039; (t68002 < (num(n3_34847) - 1.0)); }); (i_35039 = (i_35039 + 1.0))) {
if (((({ Value t68003 = element(us_35009, i_35039); less(t68003, Value((num(len_34625) / 2.0)), 0); }) && ({ Value t68004 = element(kind3_34859, i_35039); !equal(t68004, element(kind3_34859, (i_35039 - 1.0))); })) && equal(({ Value t68005 = element(kind3_34859, i_35039); add(t68005, element(kind3_34859, (i_35039 - 1.0))); }), Value(1.0)))) {
(void)({ const Value t68006 = joints_35016; ({ const Value t68007[] = {listed({element(({ Value t68008 = element(ring6_34846, i_35039); element(t68008, (num(m3_34848) - 1.0)); }), 1.0), Value((truthy(element(kind3_34859, i_35039)) ? (-1.0) : 1.0))})}; invoke(t68006, NM(5), SITE(42117), t68007, uint32_t(1)); }); });
}
} }
(void)({ const Value t68009[] = {c2_34632, made(SHAPE(639), {get(side7_34613, NM(74), SITE(42118)), Value(S37_34619), Value(std::floor((sideY_34628 + (2.0 * th_34630)))), made(SHAPE(640), {Value(kS_34627), Value((3.0 * kS_34627)), Value((sideY_34628 - 3.0))}), len_34625, base9_34837, ({ const Value t68010 = get(E2_34614, NM(636), SITE(42119)); truthy(t68010) ? t68010 : Value(90.0); }), body3_34615, trim_34616->v, ({ const Value t68012 = ({ const Value t68011 = get(E2_34614, NM(477), SITE(42120)); truthy(t68011) ? t68011 : get(E2_34614, NM(636), SITE(42121)); }); truthy(t68012) ? t68012 : Value(90.0); }), edge5_35010, f4322(fst_35013, base9_34837), f4322(lst_35014, base9_34837), ({ const Value t68013 = get(E2_34614, NM(722), SITE(42122)); truthy(t68013) ? t68013 : listed({Value(17.0), Value(33.0)}); }), ({ const Value t68014 = get(E2_34614, NM(77), SITE(42123)); truthy(t68014) ? t68014 : Value(array()); }), joints_35016, listed({made(SHAPE(641), {Value(kE_34631), Value(((sideY_34628 + th_34630) - 2.0)), Value((tw_34629 / 2.0)), Value(1.0), listed({Value((tw_34629 / 2.0)), Value((tw_34629 * 1.5)), Value((tw_34629 * 2.5))}), get(skin3_34858, NM(530), SITE(42124)), Value(function(w4324, "wide", 1, {X__34857, skin3_34858, W8_34836, E2_34614, len_34625}, 2))}), made(SHAPE(641), {Value(kE_34631), Value(((sideY_34628 + (2.0 * th_34630)) - 2.0)), Value((tw_34629 / 2.0)), Value((-1.0)), listed({Value((tw_34629 / 2.0)), Value((tw_34629 * 1.5))}), get(skin3_34858, NM(336), SITE(42125)), Value(function(w4325, "wide", 1, {X__34857, skin3_34858, W8_34836, E2_34614, len_34625}, 2))})})})}; call(G.weld_6324, undefined, t68009, uint32_t(2)); });
for (Walk t68015(({ const Value t68016 = get(E2_34614, NM(1766), SITE(42126)); truthy(t68016) ? t68016 : Value(array()); })); t68015.next();) { Value g_35042 = t68015.now();
{
(void)({ const Value t68017 = c2_34632; ({ const Value t68018[] = {Value(kS_34627), Value(0.0), Value(0.0), Value((-kS_34627)), Value((3.0 * kS_34627)), Value((sideY_34628 - 3.0))}; invoke(t68017, NM(1021), SITE(42127), t68018, uint32_t(6)); }); });
(void)({ const Value t68020 = ({ const Value t68019[] = {get(g_35042, NM(110), SITE(42128))}; call(G.css4_3442, undefined, t68019, uint32_t(1)); }); set(c2_34632, NM(49), t68020, SITE(42129)); t68020; });
(void)({ const Value t68021 = c2_34632; invoke(t68021, NM(141), SITE(42130), nullptr, uint32_t(0)); });
for (Walk t68022(get(g_35042, NM(6), SITE(42131))); t68022.next();) { const Value t68023 = listOf(t68022.now()); Value z_35043 = element(t68023, 0.0); Value y_35044 = element(t68023, 1.0);
(void)({ const Value t68024 = c2_34632; ({ const Value t68025[] = {z_35043, y_35044}; invoke(t68024, NM(147), SITE(42132), t68025, uint32_t(2)); }); });
}
(void)({ const Value t68026 = c2_34632; invoke(t68026, NM(146), SITE(42133), nullptr, uint32_t(0)); });
(void)({ const Value t68027 = c2_34632; invoke(t68027, NM(143), SITE(42134), nullptr, uint32_t(0)); });
}
}
}
}
Value flip4_34862 = Value(function(w4326, "flip4", 1, {}, 2));
for (Walk t68028(listed({Value(1.0), Value((-1.0))})); t68028.next();) { Value sx_35046 = t68028.now();
{
Value q2_35047 = (less(sx_35046, Value(0.0), 1) ? Value(function(w4327, "", 1, {}, 2)) : flip4_34862);
{ double i_35049 = 0.0;
for (; ({ double t68030 = i_35049; (t68030 < (num(n3_34847) - 1.0)); }); (i_35049 = (i_35049 + 1.0))) {
{ double j_35050 = 0.0;
for (; ({ double t68032 = j_35050; (t68032 < (num(m3_34848) - 1.0)); }); (j_35050 = (j_35050 + 1.0))) {
{
Value l_35051 = listed({listed({Value(i_35049), Value(j_35050)}), listed({Value(i_35049), Value((j_35050 + 1.0))}), listed({Value((i_35049 + 1.0)), Value((j_35050 + 1.0))}), listed({Value((i_35049 + 1.0)), Value(j_35050)})});
if (truthy(skin3_34858)) {
(void)({ Value t68035 = ({ const Value t68033 = l_35051; ({ const Value t68034[] = {Value(function(w4328, "", 1, {q2_35047, ring6_34846, nor_34849}, 2))}; invoke(t68033, NM(41), SITE(42135), t68034, uint32_t(1)); }); }); double t68036 = i_35049; f4312(t68035, sx_35046, t68036, j_35050, M7_34842, kind3_34859, skin3_34858, own8_34620, E2_34614, zH_34644, trim_34616, bay4_34839, Hd_34642, uH_34649, put6_34663, V3_34662, len_34625, kS_34627, S37_34619, sideY_34628, TT_34621, tw_34629, kE_34631, th_34630); });
} else {
(void)({ Arr* t68037 = array(3); spread(t68037, ({ const Value t68038 = l_35051; ({ const Value t68039[] = {Value(function(w4329, "", 1, {q2_35047, ring6_34846}, 2))}; invoke(t68038, NM(41), SITE(42136), t68039, uint32_t(1)); }); })); spread(t68037, ({ const Value t68040 = l_35051; ({ const Value t68041[] = {Value(function(w4330, "", 1, {q2_35047, nor_34849}, 2))}; invoke(t68040, NM(41), SITE(42137), t68041, uint32_t(1)); }); })); t68037->push(sx_35046); const Value t68037r = call(face4_34855, undefined, t68037->a, uint32_t(t68037->n)); keep(t68037); t68037r; });
}
}
} }
} }
if (truthy(({ const Value t68042 = own8_34620; !truthy(t68042) ? t68042 : Hd_34642; }))) {
{
{ double i_35058 = 0.0;
for (; ({ double t68044 = i_35058; (t68044 < (num(n3_34847) - 1.0)); }); (i_35058 = (i_35058 + 1.0))) {
if (less(f4301(Value(i_35058), ring6_34846), Value(zH_34644), 1)) {
{ double j_35059 = (M7_34842 - 2.0);
for (; (j_35059 < (M7_34842 + 2.0)); (j_35059 = (j_35059 + 1.0))) {
{
Value l_35060 = ({ const Value t68046 = listed({listed({Value(i_35058), Value(j_35059)}), listed({Value(i_35058), Value((j_35059 + 1.0))}), listed({Value((i_35058 + 1.0)), Value((j_35059 + 1.0))}), listed({Value((i_35058 + 1.0)), Value(j_35059)})}); ({ const Value t68047[] = {Value(function(w4331, "", 1, {q2_35047, ring6_34846, nor_34849}, 2))}; invoke(t68046, NM(41), SITE(42138), t68047, uint32_t(1)); }); });
(void)f4305(l_35060, Value(0.0), sx_35046, E2_34614, trim_34616, bay4_34839, Hd_34642, zH_34644, uH_34649, put6_34663, V3_34662, len_34625, kS_34627, S37_34619, sideY_34628, TT_34621, tw_34629, kE_34631, th_34630);
}
} }
}
} }
}
}
for (Walk t68048(listed({listed({Value(0.0), Value(0.0), Value((-1.0))}), listed({Value((num(n3_34847) - 1.0)), Value(1.0), Value(1.0)})})); t68048.next();) { const Value t68049 = listOf(t68048.now()); Value i_35064 = element(t68049, 0.0); Value r_35065 = element(t68049, 1.0); Value dir_35066 = element(t68049, 2.0);
{ double j_35067 = 0.0;
for (; ({ double t68051 = j_35067; (t68051 < (num(m3_34848) - 1.0)); }); (j_35067 = (j_35067 + 1.0))) {
{
Value a2_35068 = ({ const Value t68052[] = {({ Value t68053 = element(ring6_34846, i_35064); element(t68053, j_35067); })}; call(q2_35047, undefined, t68052, uint32_t(1)); }); Value b_35069 = ({ const Value t68054[] = {({ Value t68055 = element(ring6_34846, i_35064); element(t68055, (j_35067 + 1.0)); })}; call(q2_35047, undefined, t68054, uint32_t(1)); }); Value e_35070 = listed({Value(0.0), element(b_35069, 1.0), element(a2_35068, 2.0)}); Value g_35071 = listed({Value(0.0), element(a2_35068, 1.0), element(a2_35068, 2.0)}); Value l_35073 = listed({a2_35068, b_35069, e_35070, a2_35068, e_35070, g_35071});
if (((num(sx_35046) * num(dir_35066)) > 0.0)) {
(void)({ const Value t68056 = l_35073; invoke(t68056, NM(187), SITE(42139), nullptr, uint32_t(0)); });
}
for (Walk t68057(l_35073); t68057.next();) { Value p_35075 = t68057.now();
(void)({ Value t68059 = f4332(p_35075, r_35065, tw_34629, kE_34631, S37_34619, sideY_34628, th_34630, TT_34621); double t68060 = (truthy(r_35065) ? 2.0 : 1.0); f4275(p_35075, t68059, Value(0.0), Value(t68060), ({ const Value t68058[] = {listed({Value((num(element(p_35075, 0.0)) * 0.004)), Value(0.0), dir_35066})}; call(G.norm_3445, undefined, t68058, uint32_t(1)); }), V3_34662, len_34625); });
}
}
} }
}
{ double i_35076 = 0.0;
for (; ({ double t68062 = i_35076; (t68062 < (num(n3_34847) - 1.0)); }); (i_35076 = (i_35076 + 1.0))) {
{
Value a2_35077 = ({ const Value t68063[] = {element(element(ring6_34846, i_35076), 0.0)}; call(q2_35047, undefined, t68063, uint32_t(1)); }); Value b_35078 = ({ const Value t68064[] = {element(element(ring6_34846, (i_35076 + 1.0)), 0.0)}; call(q2_35047, undefined, t68064, uint32_t(1)); }); Value l_35079 = listed({a2_35077, b_35078, listed({Value(0.0), element(b_35078, 1.0), element(b_35078, 2.0)}), a2_35077, listed({Value(0.0), element(b_35078, 1.0), element(b_35078, 2.0)}), listed({Value(0.0), element(a2_35077, 1.0), element(a2_35077, 2.0)})});
if (less(sx_35046, Value(0.0), 0)) {
(void)({ const Value t68065 = l_35079; invoke(t68065, NM(187), SITE(42140), nullptr, uint32_t(0)); });
}
double wall4_35080 = (({ double t68069 = std::fabs(({ Value t68067 = element(b_35078, 1.0); (num(t68067) - num(element(a2_35077, 1.0))); })); (t68069 > (std::fabs(({ Value t68068 = element(b_35078, 2.0); (num(t68068) - num(element(a2_35077, 2.0))); })) * 0.8)); }) ? (({ double t68066 = i_35076; (t68066 < (num(n3_34847) / 2.0)); }) ? 1.0 : 2.0) : 0.0);
for (Walk t68070(l_35079); t68070.next();) { Value p_35081 = t68070.now();
if (truthy(wall4_35080)) {
(void)({ Value t68072 = ({ Value t68071 = ((wall4_35080 == 2.0) ? Value((-num(element(p_35081, 0.0)))) : element(p_35081, 0.0)); f4274(t68071, element(p_35081, 1.0), Value((wall4_35080 - 1.0)), tw_34629, kE_34631, S37_34619, sideY_34628, th_34630, TT_34621); }); f4275(p_35081, t68072, Value(0.0), Value(wall4_35080), listed({Value(0.0), Value(0.0), Value(((wall4_35080 == 2.0) ? 1.0 : (-1.0)))}), V3_34662, len_34625); });
} else {
(void)({ Value t68073 = listed({Value(0.0), Value(0.0)}); f4275(p_35081, t68073, Value(4.0), Value(0.0), listed({Value(0.0), Value((-1.0)), Value(0.0)}), V3_34662, len_34625); });
}
}
}
} }
}
}
(void)({ const Value t68074 = get(side7_34613, NM(557), SITE(42141)); ({ const Value t68075[] = {Value(function(w4333, "", 1, {len_34625, E2_34614, wheelsF_34639, wheels2_34638, w_34623, skin3_34858, X__34857, big3_34617, put6_34663, W8_34836, V3_34662, Value(kS_34627), Value(S37_34619), Value(sideY_34628), Value(TT_34621)}, 2))}; invoke(t68074, NM(12), SITE(42142), t68075, uint32_t(1)); }); });
if (truthy(get(E2_34614, NM(1765), SITE(42143)))) {
for (Walk t68076(get(get(E2_34614, NM(1765), SITE(42144)), NM(511), SITE(42145))); t68076.next();) { Value p_35114 = t68076.now();
for (Walk t68077((truthy(get(p_35114, NM(6), SITE(42146))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t68077.next();) { Value m4_35115 = t68077.now();
{
double X_35116 = (num(({ const Value t68078 = get(p_35114, NM(6), SITE(42147)); truthy(t68078) ? t68078 : Value(0.0); })) * num(m4_35115)); const Value t68079 = listOf(get(p_35114, NM(30), SITE(42148))); Value w0_35117 = element(t68079, 0.0); Value w1_35118 = element(t68079, 1.0); Value l_35119 = get(p_35114, NM(204), SITE(42149)); Value tex3_35121 = Value(function(w4340, "tex3", 1, {Value(kS_34627), Value(S37_34619), Value(sideY_34628), Value(TT_34621)}, 2));
if (truthy(get(p_35114, NM(108), SITE(42150)))) {
{
Value rings4_35133 = ({ const Value t68080 = l_35119; ({ const Value t68081[] = {Value(function(w4341, "", 2, {l_35119, Value(X_35116), w0_35117, p_35114, w1_35118}, 2))}; invoke(t68080, NM(41), SITE(42151), t68081, uint32_t(1)); }); });
{ double i_35150 = 0.0;
for (; ({ double t68083 = i_35150; (t68083 < (num(lengthOf(rings4_35133, SITE(42152))) - 1.0)); }); (i_35150 = (i_35150 + 1.0))) {
{ double j_35151 = 0.0;
for (; ({ double t68085 = j_35151; (t68085 < (num(lengthOf(element(rings4_35133, i_35150), SITE(42153))) - 1.0)); }); (j_35151 = (j_35151 + 1.0))) {
(void)f4342(listed({({ Value t68086 = element(rings4_35133, i_35150); element(t68086, j_35151); }), ({ Value t68087 = element(rings4_35133, (i_35150 + 1.0)); element(t68087, j_35151); }), ({ Value t68088 = element(rings4_35133, (i_35150 + 1.0)); element(t68088, (j_35151 + 1.0)); }), ({ Value t68089 = element(rings4_35133, i_35150); element(t68089, (j_35151 + 1.0)); })}), put6_34663, V3_34662, len_34625);
} }
} }
Value e0_35135 = element(rings4_35133, 0.0); Value n0_35136 = listed({Value(0.0), Value(0.2), Value((-1.0))});
{ double j_35152 = 0.0;
for (; ({ double t68091 = j_35152; (t68091 < (num(lengthOf(e0_35135, SITE(42154))) - 1.0)); }); (j_35152 = (j_35152 + 1.0))) {
for (Walk t68092(listed({listed({Value(X_35116), get(p_35114, NM(33), SITE(42155)), element(element(l_35119, 0.0), 0.0)}), element(element(e0_35135, j_35152), 0.0), element(element(e0_35135, (j_35152 + 1.0)), 0.0)})); t68092.next();) { Value v_35153 = t68092.now();
(void)f4275(v_35153, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n0_35136, V3_34662, len_34625);
}
} }
Value e1_35137 = ({ const Value t68093 = rings4_35133; ({ const Value t68094[] = {Value((-1.0))}; invoke(t68093, NM(6), SITE(42156), t68094, uint32_t(1)); }); });
{ double j_35154 = 0.0;
for (; ({ double t68096 = j_35154; (t68096 < (num(lengthOf(e1_35137, SITE(42157))) - 1.0)); }); (j_35154 = (j_35154 + 1.0))) {
for (Walk t68097(listed({element(element(e1_35137, (j_35154 + 1.0)), 0.0), element(element(e1_35137, j_35154), 0.0), listed({Value(X_35116), get(p_35114, NM(33), SITE(42158)), element(({ const Value t68098 = l_35119; ({ const Value t68099[] = {Value((-1.0))}; invoke(t68098, NM(6), SITE(42159), t68099, uint32_t(1)); }); }), 0.0)})})); t68097.next();) { Value v_35155 = t68097.now();
(void)({ Value t68101 = ({ double t68100 = (-num(element(v_35155, 0.0))); f4274(Value(t68100), element(v_35155, 1.0), Value(1.0), tw_34629, kE_34631, S37_34619, sideY_34628, th_34630, TT_34621); }); f4275(v_35155, t68101, Value(0.0), Value(2.0), listed({Value(0.0), Value(0.0), Value(1.0)}), V3_34662, len_34625); });
}
} }
continue;
}
}
{ double i_35156 = 0.0;
for (; ({ double t68103 = i_35156; (t68103 < (num(lengthOf(l_35119, SITE(42160))) - 1.0)); }); (i_35156 = (i_35156 + 1.0))) {
{
const Value t68104 = listOf(element(l_35119, i_35156)); Value a3_35157 = element(t68104, 0.0); Value ta2_35158 = element(t68104, 1.0); const Value t68105 = listOf(element(l_35119, (i_35156 + 1.0))); Value b2_35159 = element(t68105, 0.0); Value tb2_35160 = element(t68105, 1.0); Value slope2_35161 = ({ const Value t68106[] = {listed({Value(0.0), Value((num(b2_35159) - num(a3_35157))), Value((equal(a3_35157, b2_35159) ? 0.0 : (num(ta2_35158) - num(tb2_35160))))})}; call(G.norm_3445, undefined, t68106, uint32_t(1)); });
for (Walk t68107(listed({Value(1.0), Value((-1.0))})); t68107.next();) { Value s2_35162 = t68107.now();
(void)({ Value t68109 = listed({listed({Value((X_35116 + (num(s2_35162) * num(w0_35117)))), get(p_35114, NM(33), SITE(42161)), a3_35157}), listed({Value((X_35116 + (num(s2_35162) * num(w0_35117)))), get(p_35114, NM(33), SITE(42162)), b2_35159}), listed({Value((X_35116 + (num(s2_35162) * num(w1_35118)))), tb2_35160, b2_35159}), listed({Value((X_35116 + (num(s2_35162) * num(w1_35118)))), ta2_35158, a3_35157})}); f4339(t68109, tex3_35121, 0.0, 0.0, ({ const Value t68108[] = {listed({s2_35162, Value(0.25), Value(0.0)})}; call(G.norm_3445, undefined, t68108, uint32_t(1)); }), put6_34663, V3_34662, len_34625); });
}
(void)({ Value t68110 = listed({listed({Value((X_35116 - num(w1_35118))), ta2_35158, a3_35157}), listed({add(Value(X_35116), w1_35118), ta2_35158, a3_35157}), listed({add(Value(X_35116), w1_35118), tb2_35160, b2_35159}), listed({Value((X_35116 - num(w1_35118))), tb2_35160, b2_35159})}); Value t68111 = Value(function(w4343, "", 1, {p_35114, Value(X_35116), w1_35118, Value(kS_34627), Value(S37_34619), Value(sideY_34628), Value(TT_34621)}, 2)); f4339(t68110, t68111, (truthy(get(p_35114, NM(616), SITE(42163))) ? 0.0 : 1.0), 0.0, slope2_35161, put6_34663, V3_34662, len_34625); });
}
} }
const Value t68112 = listOf(element(l_35119, 0.0)); Value a2_35122 = element(t68112, 0.0); Value ta_35123 = element(t68112, 1.0); const Value t68115 = listOf(({ const Value t68113 = l_35119; ({ const Value t68114[] = {Value((-1.0))}; invoke(t68113, NM(6), SITE(42164), t68114, uint32_t(1)); }); })); Value b_35124 = element(t68115, 0.0); Value tb_35125 = element(t68115, 1.0);
(void)({ Value t68116 = listed({listed({Value((X_35116 - num(w0_35117))), get(p_35114, NM(33), SITE(42165)), a2_35122}), listed({add(Value(X_35116), w0_35117), get(p_35114, NM(33), SITE(42166)), a2_35122}), listed({add(Value(X_35116), w1_35118), ta_35123, a2_35122}), listed({Value((X_35116 - num(w1_35118))), ta_35123, a2_35122})}); Value t68117 = Value(function(w4344, "", 1, {p_35114, a2_35122, Value(kS_34627), Value(S37_34619), Value(sideY_34628), Value(TT_34621)}, 2)); double t68118 = (truthy(get(p_35114, NM(616), SITE(42167))) ? 0.0 : 1.0); f4339(t68116, t68117, t68118, 0.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), put6_34663, V3_34662, len_34625); });
(void)({ Value t68119 = listed({listed({Value((X_35116 - num(w0_35117))), get(p_35114, NM(33), SITE(42168)), b_35124}), listed({add(Value(X_35116), w0_35117), get(p_35114, NM(33), SITE(42169)), b_35124}), listed({add(Value(X_35116), w1_35118), tb_35125, b_35124}), listed({Value((X_35116 - num(w1_35118))), tb_35125, b_35124})}); Value t68120 = Value(function(w4345, "", 1, {Value(tw_34629), Value(kE_34631), Value(S37_34619), Value(sideY_34628), Value(th_34630), Value(TT_34621)}, 2)); f4339(t68119, t68120, 0.0, 2.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put6_34663, V3_34662, len_34625); });
}
}
}
}
if (truthy(({ const Value t68121 = Hd_34642; !truthy(t68121) ? t68121 : Value(!truthy(own8_34620)); }))) {
for (Walk t68122(({ const Value t68123 = get(get(E2_34614, NM(1261), SITE(42170)), NM(1767), SITE(42171)); truthy(t68123) ? t68123 : Value(array()); })); t68122.next();) { Value g_35166 = t68122.now();
for (Walk t68124((truthy(get(g_35166, NM(6), SITE(42172))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t68124.next();) { Value m4_35167 = t68124.now();
{
double X_35168 = (num(({ const Value t68125 = get(g_35166, NM(6), SITE(42173)); truthy(t68125) ? t68125 : Value(0.0); })) * num(m4_35167)); Value l_35169 = ({ const Value t68126 = get(g_35166, NM(204), SITE(42174)); ({ const Value t68127[] = {Value(function(w4346, "", 1, {Value(zH_34644), Ol_34633, len_34625}, 2))}; invoke(t68126, NM(41), SITE(42175), t68127, uint32_t(1)); }); }); const Value t68128 = listOf(get(g_35166, NM(30), SITE(42176))); Value w0_35171 = element(t68128, 0.0); Value w1_35172 = element(t68128, 1.0);
{ double i_35179 = 0.0;
for (; ({ double t68130 = i_35179; (t68130 < (num(lengthOf(l_35169, SITE(42177))) - 1.0)); }); (i_35179 = (i_35179 + 1.0))) {
{
const Value t68131 = listOf(element(l_35169, i_35179)); Value a2_35180 = element(t68131, 0.0); Value ta_35181 = element(t68131, 1.0); Value fa_35182 = element(t68131, 2.0); const Value t68132 = listOf(element(l_35169, (i_35179 + 1.0))); Value b_35183 = element(t68132, 0.0); Value tb_35184 = element(t68132, 1.0); Value fb2_35185 = element(t68132, 2.0);
for (Walk t68133(listed({Value(1.0), Value((-1.0))})); t68133.next();) { Value s2_35186 = t68133.now();
(void)({ Value t68135 = listed({listed({Value((X_35168 + (num(s2_35186) * num(w0_35171)))), fa_35182, a2_35180}), listed({Value((X_35168 + (num(s2_35186) * num(w0_35171)))), fb2_35185, b_35183}), listed({Value((X_35168 + (num(s2_35186) * num(w1_35172)))), tb_35184, b_35183}), listed({Value((X_35168 + (num(s2_35186) * num(w1_35172)))), ta_35181, a2_35180})}); f4347(t68135, 1.0, ({ const Value t68134[] = {listed({s2_35186, Value(0.7), Value(0.0)})}; call(G.norm_3445, undefined, t68134, uint32_t(1)); }), put6_34663, V3_34662, len_34625); });
}
(void)({ Value t68137 = listed({listed({Value((X_35168 - num(w1_35172))), ta_35181, a2_35180}), listed({add(Value(X_35168), w1_35172), ta_35181, a2_35180}), listed({add(Value(X_35168), w1_35172), tb_35184, b_35183}), listed({Value((X_35168 - num(w1_35172))), tb_35184, b_35183})}); f4347(t68137, 1.0, ({ const Value t68136[] = {listed({Value(0.0), Value((num(b_35183) - num(a2_35180))), Value((num(ta_35181) - num(tb_35184)))})}; call(G.norm_3445, undefined, t68136, uint32_t(1)); }), put6_34663, V3_34662, len_34625); });
}
} }
for (Walk t68138(listed({listed({element(l_35169, 0.0), Value((-1.0))}), listed({({ const Value t68140 = l_35169; ({ const Value t68141[] = {Value((-1.0))}; invoke(t68140, NM(6), SITE(42178), t68141, uint32_t(1)); }); }), Value(1.0)})})); t68138.next();) { const Value t68139 = listOf(t68138.now()); Value e_35187 = element(t68139, 0.0); Value n4_35188 = element(t68139, 1.0);
{
const Value t68142 = listOf(e_35187); Value z_35189 = element(t68142, 0.0); Value t_35190 = element(t68142, 1.0); Value f3_35191 = element(t68142, 2.0);
(void)({ Value t68143 = listed({listed({Value((X_35168 - num(w0_35171))), f3_35191, z_35189}), listed({add(Value(X_35168), w0_35171), f3_35191, z_35189}), listed({add(Value(X_35168), w1_35172), t_35190, z_35189}), listed({Value((X_35168 - num(w1_35172))), t_35190, z_35189})}); f4347(t68143, 1.0, listed({Value(0.0), Value(0.2), n4_35188}), put6_34663, V3_34662, len_34625); });
if (truthy(({ const bool t68144 = less(n4_35188, Value(0.0), 1); !t68144 ? Value(t68144) : get(g_35166, NM(789), SITE(42179)); }))) {
(void)({ Value t68145 = listed({listed({Value((X_35168 - (num(w0_35171) * 0.9))), add(f3_35191, Value(2.5)), add(z_35189, Value(0.4))}), listed({Value((X_35168 + (num(w0_35171) * 0.9))), add(f3_35191, Value(2.5)), add(z_35189, Value(0.4))}), listed({Value((X_35168 + (num(w1_35172) * 0.9))), Value((num(t_35190) - 1.4)), add(z_35189, Value(0.4))}), listed({Value((X_35168 - (num(w1_35172) * 0.9))), Value((num(t_35190) - 1.4)), add(z_35189, Value(0.4))})}); f4347(t68145, 4.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put6_34663, V3_34662, len_34625); });
}
}
}
}
}
}
}
for (Walk t68146(({ const Value t68148 = get(E2_34614, NM(1762), SITE(42180)); truthy(t68148) ? t68148 : Value(array()); })); t68146.next();) { const Value t68147 = listOf(t68146.now()); Value z_35192 = element(t68147, 0.0); Value x02_35193 = element(t68147, 1.0); Value x12_35194 = element(t68147, 2.0); Value y02_35195 = element(t68147, 3.0); Value y12_35196 = element(t68147, 4.0);
for (Walk t68149(listed({Value(1.0), Value((-1.0))})); t68149.next();) { Value s2_35197 = t68149.now();
{
Value q2_35198 = listed({listed({Value((num(s2_35197) * num(x02_35193))), y02_35195, z_35192}), listed({Value((num(s2_35197) * num(x12_35194))), y02_35195, z_35192}), listed({Value((num(s2_35197) * num(x12_35194))), y12_35196, z_35192}), listed({Value((num(s2_35197) * num(x02_35193))), y12_35196, z_35192})});
for (Walk t68150(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t68150.next();) { Value i_35199 = t68150.now();
(void)({ Value t68152 = element(q2_35198, i_35199); Value t68153 = ({ Value t68151 = element(element(q2_35198, i_35199), 0.0); f4274(t68151, element(element(q2_35198, i_35199), 1.0), Value(0.0), tw_34629, kE_34631, S37_34619, sideY_34628, th_34630, TT_34621); }); f4275(t68152, t68153, Value(0.25), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V3_34662, len_34625); });
}
}
}
}
if (truthy(get(E2_34614, NM(411), SITE(42181)))) {
{
Value G15_35200 = get(E2_34614, NM(411), SITE(42182)); Value a2_35201 = ({ const Value t68154 = get(side7_34613, NM(557), SITE(42183)); ({ const Value t68155[] = {Value(function(w4348, "", 2, {}, 2))}; invoke(t68154, NM(478), SITE(42184), t68155, uint32_t(1)); }); }); double N8_35202 = 12.0;
for (Walk t68156(listed({Value(1.0), Value((-1.0))})); t68156.next();) { Value s2_35210 = t68156.now();
{ double e_35211 = 0.0;
for (; (e_35211 < N8_35202); (e_35211 = (e_35211 + 1.0))) {
for (Walk t68158(listed({listed({get(G15_35200, NM(108), SITE(42185)), get(G15_35200, NM(108), SITE(42186)), element(get(G15_35200, NM(0), SITE(42187)), 0.0), element(get(G15_35200, NM(0), SITE(42188)), 1.0), Value(1.0), null}), listed({Value((num(get(G15_35200, NM(108), SITE(42189))) - 7.0)), Value((num(get(G15_35200, NM(108), SITE(42190))) - 7.0)), element(get(G15_35200, NM(0), SITE(42191)), 0.0), element(get(G15_35200, NM(0), SITE(42192)), 1.0), Value(4.0), null}), listed({get(G15_35200, NM(108), SITE(42193)), Value((num(get(G15_35200, NM(108), SITE(42194))) - 7.0)), element(get(G15_35200, NM(0), SITE(42195)), 1.0), element(get(G15_35200, NM(0), SITE(42196)), 1.0), Value(1.0), listed({s2_35210, Value(0.25), Value(0.0)})})})); t68158.next();) { const Value t68159 = listOf(t68158.now()); Value r0_35212 = element(t68159, 0.0); Value r12_35213 = element(t68159, 1.0); Value x02_35214 = element(t68159, 2.0); Value x12_35215 = element(t68159, 3.0); Value k_35216 = element(t68159, 4.0); Value n4_35217 = element(t68159, 5.0);
{
Value q2_35218 = listed({({ double t68160 = e_35211; f4349(t68160, r0_35212, (num(s2_35210) * num(x02_35214)), G15_35200, N8_35202, a2_35201); }), ({ double t68161 = (e_35211 + 1.0); f4349(t68161, r0_35212, (num(s2_35210) * num(x02_35214)), G15_35200, N8_35202, a2_35201); }), ({ double t68162 = (e_35211 + 1.0); f4349(t68162, r12_35213, (num(s2_35210) * num(x12_35215)), G15_35200, N8_35202, a2_35201); }), ({ double t68163 = e_35211; f4349(t68163, r12_35213, (num(s2_35210) * num(x12_35215)), G15_35200, N8_35202, a2_35201); })});
for (Walk t68164(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t68164.next();) { Value i_35219 = t68164.now();
(void)({ Value t68166 = element(element(q2_35218, i_35219), 0.0); Value t68167 = listed({Value(0.0), Value(0.0)}); f4275(t68166, t68167, k_35216, Value(0.0), ({ const Value t68165 = n4_35217; truthy(t68165) ? t68165 : element(element(q2_35218, i_35219), 1.0); }), V3_34662, len_34625); });
}
}
}
} }
}
}
}

if (hang2_34634) {
for (Walk t68168(listed({listed({Value(0.0), note2_34636, wheels2_34638, Value(2.0)}), listed({Value(1.0), notef_34637, wheelsF_34639, Value((num(len_34625) - 2.0))})})); t68168.next();) { const Value t68169 = listOf(t68168.now()); Value r_35228 = element(t68169, 0.0); Value l_35229 = element(t68169, 1.0); Value ws_35230 = element(t68169, 2.0); Value z_35231 = element(t68169, 3.0);
{
Value y12_35232 = add(element(element(get(E2_34614, NM(1761), SITE(42197)), 0.0), 1.0), Value(1.0)); double in__35233 = num(({ const Value t68170 = global(NM(39), SITE(42198)); ({ Arr* t68171 = array(2); t68171->push(Value((num(w_34623) / 2.0))); spread(t68171, ({ const Value t68172 = ws_35230; ({ const Value t68173[] = {Value(function(w4351, "", 1, {}, 2))}; invoke(t68172, NM(41), SITE(42199), t68173, uint32_t(1)); }); })); const Value t68171r = invoke(t68170, NM(259), SITE(42200), t68171->a, uint32_t(t68171->n)); keep(t68171); t68171r; }); })); double top2_35234 = num(({ const Value t68174 = global(NM(39), SITE(42201)); ({ Arr* t68175 = array(2); t68175->push(Value(0.0)); spread(t68175, ({ const Value t68176 = ws_35230; ({ const Value t68177[] = {Value(function(w4352, "", 1, {}, 2))}; invoke(t68176, NM(41), SITE(42202), t68177, uint32_t(1)); }); })); const Value t68175r = invoke(t68174, NM(260), SITE(42203), t68175->a, uint32_t(t68175->n)); keep(t68175); t68175r; }); }));
(void)f4350(z_35231, (-in__35233), in__35233, Jmax(24.0, (num(y12_35232) * (truthy(r_35228) ? 0.62 : 0.45))), y12_35232, r_35228, put6_34663, tw_34629, kE_34631, S37_34619, sideY_34628, th_34630, TT_34621, V3_34662, len_34625);
if ((top2_35234 < (num(y12_35232) - 8.0))) {
for (Walk t68178(listed({Value(1.0), Value((-1.0))})); t68178.next();) { Value s2_35237 = t68178.now();
(void)({ double t68179 = (num(s2_35237) * in__35233); f4350(z_35231, t68179, ((num(s2_35237) * num(w_34623)) / 2.0), top2_35234, y12_35232, r_35228, put6_34663, tw_34629, kE_34631, S37_34619, sideY_34628, th_34630, TT_34621, V3_34662, len_34625); });
}
} else {
for (Walk t68180(l_35229); t68180.next();) { Value q2_35238 = t68180.now();
{
const Value t68181 = listOf(get(q2_35238, NM(212), SITE(42204))); Value a2_35239 = element(t68181, 0.0); Value b_35240 = element(t68181, 1.0); Value d_35241 = element(t68181, 2.0); Value e_35242 = element(t68181, 3.0);
if ((less(b_35240, y12_35232, 0) && less(d_35241, Value(in__35233), 1))) {
for (Walk t68182(listed({Value(1.0), Value((-1.0))})); t68182.next();) { Value s2_35243 = t68182.now();
(void)({ double t68183 = (num(s2_35243) * Jmax(in__35233, (num(a2_35239) - 3.0))); double t68184 = (num(s2_35243) * num(add(d_35241, Value(3.0)))); double t68185 = (num(b_35240) - 3.0); f4350(z_35231, t68183, t68184, t68185, Value(Jmin(num(y12_35232), num(add(e_35242, Value(3.0))))), r_35228, put6_34663, tw_34629, kE_34631, S37_34619, sideY_34628, th_34630, TT_34621, V3_34662, len_34625); });
}
}
}
}
}
}
}
}
if (truthy(get(E2_34614, NM(616), SITE(42205)))) {
{
double y02_35244 = (num(roof4_34838) - 1.5); double Y12_35245 = (h4_34624 * 1.02); double N8_35246 = std::ceil(((Y12_35245 - y02_35244) * kS_34627)); Value d_35247 = get(({ const Value t68186 = c2_34632; ({ const Value t68187[] = {Value(0.0), Value(0.0), Value(S37_34619), Value(std::ceil(sideY_34628))}; invoke(t68186, NM(1022), SITE(42206), t68187, uint32_t(4)); }); }), NM(607), SITE(42207)); Value top2_35248 = Value(array());
double z0_35250 = 1000000000.0; double z1_35251 = (-1.0);
double dz_35252 = 4.0;
(void)({ N8_35246; undefined; });
{ double z_35255 = 0.0;
for (; less(Value(z_35255), len_34625, 2); (void)(z_35255 = (z_35255 + dz_35252))) {
{
double t_35256 = 0.0;
{ double y_35257 = Jmin(Y12_35245, ((sideY_34628 - 6.0) / kS_34627));
for (; ({ double t68190 = y_35257; less(Value(t68190), add(roof4_34838, Value(5.0)), 1); }); (void)(y_35257 = (y_35257 - 1.5))) {
if (({ double t68191 = z_35255; f4353(t68191, y_35257, d_35247, sideY_34628, kS_34627, S37_34619); })) {
{
(void)(t_35256 = y_35257);
break;
}
}
} }
(void)({ const Value t68192 = top2_35248; ({ const Value t68193[] = {Value(t_35256)}; invoke(t68192, NM(5), SITE(42208), t68193, uint32_t(1)); }); });
if (truthy(t_35256)) {
{
(void)(z0_35250 = ({ double t68194 = z0_35250; Jmin(t68194, z_35255); }));
(void)(z1_35251 = ({ double t68195 = z1_35251; Jmax(t68195, z_35255); }));
}
}
}
} }
if ((z1_35251 >= 0.0)) {
{
Value e_35258 = get(({ const Value t68196 = c2_34632; ({ const Value t68197[] = {Value(0.0), Value(std::floor(sideY_34628)), Value(std::floor(tw_34629)), Value(std::floor(th_34630))}; invoke(t68196, NM(1022), SITE(42209), t68197, uint32_t(4)); }); }), NM(607), SITE(42210)); double W_2_35259 = std::floor(tw_34629);
double X_35260 = 0.0;
{ Value y_35267 = add(roof4_34838, Value(8.0));
for (; less(y_35267, Value(Y12_35245), 0); (void)(y_35267 = add(y_35267, Value(3.0)))) {
{
double py3_35268 = Jround(((th_34630 - 2.0) - (num(y_35267) * kE_34631)));
if ((py3_35268 < 0.0)) {
break;
}
{ double x_35269 = std::floor((num(w_34623) * 0.54));
for (; ({ double t68200 = x_35269; (t68200 > X_35260); }); (x_35269 = (x_35269 - 1.0))) {
{
double px3_35270 = Jround(((tw_34629 / 2.0) + (x_35269 * kE_34631)));
if (((px3_35270 < W_2_35259) && less(element(e_35258, ((((py3_35268 * W_2_35259) + px3_35270) * 4.0) + 3.0)), Value(120.0), 1))) {
{
(void)(X_35260 = x_35269);
break;
}
}
}
} }
}
} }
(void)(X_35260 = ({ double t68202 = ({ const double t68201 = X_35260; truthy(t68201) ? t68201 : (num(w_34623) * 0.3); }); Jmin(t68202, (num(w_34623) * 0.5)); }));
double H6_35261 = num(({ const Value t68203 = global(NM(39), SITE(42211)); ({ Arr* t68204 = array(1); spread(t68204, top2_35248); const Value t68204r = invoke(t68203, NM(260), SITE(42212), t68204->a, uint32_t(t68204->n)); keep(t68204); t68204r; }); }));
Box* run9_35262 = box(Value(0.0)); Box* best2_35263 = box(Value(0.0)); Box* end_35264 = box(Value(0.0));
(void)({ const Value t68205 = top2_35248; ({ const Value t68206[] = {Value(function(w4354, "", 2, {roof4_34838, Value(H6_35261), Value(reinterpret_cast<uint64_t>(run9_35262), 0), top2_35248, Value(dz_35252), Value(reinterpret_cast<uint64_t>(best2_35263), 0), Value(reinterpret_cast<uint64_t>(end_35264), 0)}, 2))}; invoke(t68205, NM(12), SITE(42213), t68206, uint32_t(1)); }); });
bool covered2_35265 = less(best2_35263->v, Value(70.0), 1); double wide4_35266 = (num(w_34623) * 0.54);
(void)f4350(Value((z0_35250 + 1.0)), (-wide4_35266), wide4_35266, y02_35244, Value(Y12_35245), Value(0.0), put6_34663, tw_34629, kE_34631, S37_34619, sideY_34628, th_34630, TT_34621, V3_34662, len_34625);
(void)f4350(Value((z1_35251 - 1.0)), (-wide4_35266), wide4_35266, y02_35244, Value(Y12_35245), Value(1.0), put6_34663, tw_34629, kE_34631, S37_34619, sideY_34628, th_34630, TT_34621, V3_34662, len_34625);
for (Walk t68207((covered2_35265 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(0.0)}))); t68207.next();) { Value s2_35273 = t68207.now();
{
double x_35274 = (num(s2_35273) * (X_35260 - 2.0)); Value q2_35275 = listed({listed({Value(x_35274), Value(y02_35244), Value(0.0)}), listed({Value(x_35274), Value(y02_35244), len_34625}), listed({Value(x_35274), Value(Y12_35245), len_34625}), listed({Value(x_35274), Value(Y12_35245), Value(0.0)})});
for (Walk t68208(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t68208.next();) { Value i_35276 = t68208.now();
(void)({ Value t68211 = element(q2_35275, i_35276); Value t68212 = ({ Value t68209 = element(element(q2_35275, i_35276), 2.0); f4273(t68209, element(element(q2_35275, i_35276), 1.0), kS_34627, S37_34619, sideY_34628, TT_34621); }); f4275(t68211, t68212, Value(0.25), Value(0.0), listed({({ const Value t68210 = s2_35273; truthy(t68210) ? t68210 : Value(1.0); }), Value(0.0), Value(0.0)}), V3_34662, len_34625); });
}
}
}
if (covered2_35265) {
{ double i_35277 = (({ Value t68214 = end_35264->v; (num(t68214) - (num(best2_35263->v) / dz_35252)); }) + 1.0);
for (; ({ double t68215 = i_35277; less(Value(t68215), end_35264->v, 0); }); (i_35277 = (i_35277 + 1.0))) {
{
Value a2_35278 = element(top2_35248, i_35277); Value b_35279 = element(top2_35248, (i_35277 + 1.0)); Value l_35280 = listed({listed({Value((-X_35260)), a2_35278, Value((i_35277 * dz_35252))}), listed({Value(X_35260), a2_35278, Value((i_35277 * dz_35252))}), listed({Value(X_35260), b_35279, Value(((i_35277 * dz_35252) + dz_35252))}), listed({Value((-X_35260)), a2_35278, Value((i_35277 * dz_35252))}), listed({Value(X_35260), b_35279, Value(((i_35277 * dz_35252) + dz_35252))}), listed({Value((-X_35260)), b_35279, Value(((i_35277 * dz_35252) + dz_35252))})});
for (Walk t68216(l_35280); t68216.next();) { Value p_35281 = t68216.now();
(void)({ Value t68218 = ({ Value t68217 = element(p_35281, 2.0); f4273(t68217, Value((num(element(p_35281, 1.0)) - 2.5)), kS_34627, S37_34619, sideY_34628, TT_34621); }); f4275(p_35281, t68218, Value(0.25), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V3_34662, len_34625); });
}
}
} }
}
}
}
}
}
Value shine3_34864 = listed({Value((18.0 / S37_34619)), Value(((S37_34619 - 6.0) / TT_34621))}); Value rod2_34865 = listed({Value((32.0 / S37_34619)), Value(((S37_34619 - 6.0) / TT_34621))}); Value out__34866 = Value(function(w4355, "out_", 4, {}, 2)); Value back4_34868 = Value(function(w4359, "back4", 1, {Value(tw_34629), Value(kE_34631), Value(S37_34619), Value(sideY_34628), Value(th_34630), Value(TT_34621)}, 2));
for (Walk t68219(({ const Value t68220 = get(E2_34614, NM(862), SITE(42214)); truthy(t68220) ? t68220 : Value(array()); })); t68219.next();) { Value g_35299 = t68219.now();
for (Walk t68221((truthy(get(g_35299, NM(833), SITE(42215))) ? listed({Value(1.0)}) : listed({Value(1.0), Value((-1.0))}))); t68221.next();) { Value s2_35300 = t68221.now();
{
Value k_35301 = ({ const Value t68222 = get(g_35299, NM(117), SITE(42216)); !t68222.none() ? t68222 : Value(1.0); }); Value R3_35302 = ({ const Value t68223 = get(g_35299, NM(6), SITE(42217)); ({ const Value t68224[] = {Value(function(w4360, "", 1, {s2_35300}, 2))}; invoke(t68223, NM(41), SITE(42218), t68224, uint32_t(1)); }); });
{ double i_35308 = 0.0;
for (; ({ double t68226 = i_35308; (t68226 < (num(lengthOf(R3_35302, SITE(42219))) - 1.0)); }); (i_35308 = (i_35308 + 1.0))) {
for (Walk t68227(listed({listed({Value(0.0), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(1.0), Value(2.0), listed({s2_35300, Value(0.0), Value(0.0)})}), listed({Value(2.0), Value(3.0), listed({Value(0.0), Value(0.0), Value(1.0)})}), listed({Value(3.0), Value(0.0), listed({Value((-num(s2_35300))), Value(0.0), Value(0.0)})})})); t68227.next();) { const Value t68228 = listOf(t68227.now()); Value a2_35309 = element(t68228, 0.0); Value b_35310 = element(t68228, 1.0); Value n4_35311 = element(t68228, 2.0);
{
Value q2_35312 = listed({element(element(R3_35302, i_35308), a2_35309), element(element(R3_35302, i_35308), b_35310), element(element(R3_35302, (i_35308 + 1.0)), b_35310), element(element(R3_35302, (i_35308 + 1.0)), a2_35309)}); double u_35313 = ({ Value t68229 = element(element(q2_35312, 3.0), 2.0); (num(t68229) - num(element(element(q2_35312, 0.0), 2.0))); }); double y_35314 = ({ Value t68230 = element(element(q2_35312, 3.0), 1.0); (num(t68230) - num(element(element(q2_35312, 0.0), 1.0))); });
if (truthy(({ const Value t68231 = get(g_35299, NM(530), SITE(42220)); !truthy(t68231) ? t68231 : Value(!truthy(a2_35309)); }))) {
(void)f4358(q2_35312, Value(0.0), n4_35311, back4_34868, 1.0, out__34866, put6_34663, shine3_34864, V3_34662, len_34625);
} else {
(void)({ Value t68236 = (truthy(get(g_35299, NM(694), SITE(42221))) ? Value(0.25) : k_35301); Value t68237 = (truthy(get(g_35299, NM(694), SITE(42223))) ? ({ const Value t68232 = n4_35311; ({ const Value t68233[] = {Value(function(w4361, "", 1, {}, 2))}; invoke(t68232, NM(41), SITE(42222), t68233, uint32_t(1)); }); }) : (truthy(element(n4_35311, 2.0)) ? ({ const Value t68234[] = {listed({Value(0.0), Value(((-u_35313) * num(element(n4_35311, 2.0)))), Value((y_35314 * num(element(n4_35311, 2.0))))})}; call(G.norm_3445, undefined, t68234, uint32_t(1)); }) : n4_35311)); f4358(q2_35312, t68236, t68237, ({ const Value t68235 = get(g_35299, NM(694), SITE(42224)); !truthy(t68235) ? t68235 : Value(function(w4362, "", 0, {rod2_34865}, 2)); }), MISSING, out__34866, put6_34663, shine3_34864, V3_34662, len_34625); });
}
}
}
} }
(void)({ Value t68241 = ({ const Value t68238 = R3_35302; ({ const Value t68239[] = {Value((-1.0))}; invoke(t68238, NM(6), SITE(42225), t68239, uint32_t(1)); }); }); Value t68242 = (truthy(get(g_35299, NM(694), SITE(42226))) ? Value(0.25) : k_35301); Value t68243 = listed({Value(0.0), Value((truthy(get(g_35299, NM(694), SITE(42227))) ? 0.001 : 1.0)), Value(0.0)}); f4358(t68241, t68242, t68243, ({ const Value t68240 = get(g_35299, NM(694), SITE(42228)); !truthy(t68240) ? t68240 : Value(function(w4363, "", 0, {rod2_34865}, 2)); }), MISSING, out__34866, put6_34663, shine3_34864, V3_34662, len_34625); });
}
}
}
if (truthy(get(E2_34614, NM(1763), SITE(42229)))) {
{
Value M_2_35316 = ({ Obj* t68244 = object(3); t68244->put(NM(30), Value(20.0)); t68244->put(NM(167), Value(13.0)); copyInto(t68244, get(E2_34614, NM(1763), SITE(42230))); Value{t68244}; });
(void)({ const Value t68246 = M_2_35316; Value t68245 = get(t68246, NM(0), SITE(42231)); if (t68245.none()) { t68245 = Value((({ double t68250 = ({ Value t68249 = f4278(Value(({ Value t68247 = get(M_2_35316, NM(33), SITE(42233)); (num(t68247) - (num(get(M_2_35316, NM(167), SITE(42234))) * 0.3)); })), E2_34614); (num(t68249) * num(({ const Value t68248[] = {get(E2_34614, NM(424), SITE(42235)), Value((num(get(M_2_35316, NM(88), SITE(42236))) / num(len_34625)))}; call(G.line4_3444, undefined, t68248, uint32_t(2)); }))); }); (t68250 + (num(get(M_2_35316, NM(30), SITE(42237))) / 2.0)); }) + 2.0)); set(t68246, NM(0), t68245, SITE(42232)); } t68245; });
double N8_35317 = 14.0; Value own9_35318 = ({ const Value t68251 = get(M_2_35316, NM(110), SITE(42238)); !truthy(t68251) ? t68251 : listed({Value((45.0 / S37_34619)), Value(((S37_34619 - 6.0) / TT_34621))}); }); Value k_35319 = (truthy(own9_35318) ? Value(5.0) : ({ const Value t68252 = get(M_2_35316, NM(117), SITE(42239)); !t68252.none() ? t68252 : Value(1.0); })); Value d_35320 = ({ const Value t68253 = get(M_2_35316, NM(768), SITE(42240)); truthy(t68253) ? t68253 : Value(9.0); }); Value foot7_35321 = ({ const Value t68255 = get(M_2_35316, NM(173), SITE(42241)); !t68255.none() ? t68255 : Value(({ Value t68254 = get(M_2_35316, NM(33), SITE(42242)); (num(t68254) - (num(get(M_2_35316, NM(167), SITE(42243))) * 0.3)); })); }); Value rim4_35322 = Value(function(w4364, "rim4", 3, {Value(N8_35317), M_2_35316}, 2)); double in__35323 = (({ Value t68257 = f4278(foot7_35321, E2_34614); (num(t68257) * num(({ const Value t68256[] = {get(E2_34614, NM(424), SITE(42244)), Value((num(get(M_2_35316, NM(88), SITE(42245))) / num(len_34625)))}; call(G.line4_3444, undefined, t68256, uint32_t(2)); }))); }) - 3.0);
for (Walk t68258(listed({Value(1.0), Value((-1.0))})); t68258.next();) { Value s2_35332 = t68258.now();
{
Value m4_35333 = Value(function(w4366, "m4", 1, {s2_35332}, 2)); Value L3_35334 = listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value((num(d_35320) * 0.35))}), listed({Value(0.86), Value((num(d_35320) * 0.75))}), listed({Value(0.55), d_35320})});
{ double t_35338 = 0.0;
for (; (t_35338 < N8_35317); (t_35338 = (t_35338 + 1.0))) {
{

{ double i_35342 = 0.0;
for (; (i_35342 < 3.0); (i_35342 = (i_35342 + 1.0))) {
{
Value l_35343 = listed({listed({Value(t_35338), Value(i_35342)}), listed({Value((t_35338 + 1.0)), Value(i_35342)}), listed({Value((t_35338 + 1.0)), Value((i_35342 + 1.0))}), listed({Value(t_35338), Value((i_35342 + 1.0))})}); Value q2_35344 = ({ const Value t68261 = l_35343; ({ const Value t68262[] = {Value(function(w4368, "", 1, {m4_35333, rim4_35322, L3_35334, s2_35332}, 2))}; invoke(t68261, NM(41), SITE(42246), t68262, uint32_t(1)); }); }); Value ns_35345 = ({ const Value t68263 = l_35343; ({ const Value t68264[] = {Value(function(w4369, "", 1, {s2_35332, Value(N8_35317)}, 2))}; invoke(t68263, NM(41), SITE(42247), t68264, uint32_t(1)); }); });
for (Walk t68265((truthy(({ const Value t68266[] = {element(q2_35344, 0.0), element(q2_35344, 1.0), element(q2_35344, 2.0), ({ double t68267 = (t_35338 + 0.5); f4367(Value(t68267), Value(i_35342), s2_35332, N8_35317); })}; call(out__34866, undefined, t68266, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t68265.next();) { Value e_35350 = t68265.now();
(void)({ Value t68269 = element(q2_35344, e_35350); Value t68270 = (equal(k_35319, Value(5.0)) ? ({ const Value t68268 = own9_35318; truthy(t68268) ? t68268 : shine3_34864; }) : listed({Value(0.0), Value(0.0)})); Value t68271 = (equal(k_35319, Value(5.0)) ? Value(0.0) : k_35319); f4275(t68269, t68270, t68271, Value(0.0), element(ns_35345, e_35350), V3_34662, len_34625); });
}
}
} }
for (Walk t68272(listed({listed({Value(1.0), Value(0.0), k_35319, listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(0.84), Value((-0.4)), Value(0.0), listed({Value(0.0), Value(0.1), Value((-1.0))}), Value(function(w4370, "", 1, {s2_35332, M_2_35316, Value(S37_34619), Value(TT_34621)}, 2))}), listed({Value(0.55), d_35320, k_35319, listed({Value(0.0), Value(0.0), Value(1.0)})})})); t68272.next();) { const Value t68273 = listOf(t68272.now()); Value f3_35352 = element(t68273, 0.0); Value dz_35353 = element(t68273, 1.0); Value kk_35354 = element(t68273, 2.0); Value n4_35355 = element(t68273, 3.0); Value uv_35356 = element(t68273, 4.0);
{
Value q2_35357 = ({ const Value t68276 = listed({listed({get(M_2_35316, NM(0), SITE(42248)), get(M_2_35316, NM(33), SITE(42249)), add(get(M_2_35316, NM(88), SITE(42250)), dz_35353)}), ({ const Value t68274[] = {f3_35352, dz_35353, Value(t_35338)}; call(rim4_35322, undefined, t68274, uint32_t(3)); }), ({ const Value t68275[] = {f3_35352, dz_35353, Value((t_35338 + 1.0))}; call(rim4_35322, undefined, t68275, uint32_t(3)); })}); ({ const Value t68277[] = {m4_35333}; invoke(t68276, NM(41), SITE(42251), t68277, uint32_t(1)); }); }); Value e_35358 = (equal(f3_35352, Value(0.84)) ? null : Value((equal(f3_35352, Value(1.0)) ? 0.0 : 3.0))); Value ns_35359 = listed({n4_35355, (equal(e_35358, null) ? n4_35355 : f4367(Value(t_35338), e_35358, s2_35332, N8_35317)), (equal(e_35358, null) ? n4_35355 : f4367(Value((t_35338 + 1.0)), e_35358, s2_35332, N8_35317))}); Value w3_35360 = (truthy(({ Arr* t68278 = array(2); spread(t68278, q2_35357); t68278->push(n4_35355); const Value t68278r = call(out__34866, undefined, t68278->a, uint32_t(t68278->n)); keep(t68278); t68278r; })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t68279(w3_35360); t68279.next();) { Value i_35361 = t68279.now();
(void)({ Value t68282 = element(q2_35357, i_35361); Value t68283 = (truthy(uv_35356) ? ({ const Value t68280[] = {element(q2_35357, i_35361)}; call(uv_35356, undefined, t68280, uint32_t(1)); }) : (equal(kk_35354, Value(5.0)) ? ({ const Value t68281 = own9_35318; truthy(t68281) ? t68281 : shine3_34864; }) : listed({Value(0.0), Value(0.0)}))); Value t68284 = (equal(kk_35354, Value(5.0)) ? Value(0.0) : kk_35354); f4275(t68282, t68283, t68284, Value(0.0), element(ns_35359, i_35361), V3_34662, len_34625); });
}
}
}
}
} }
double x12_35335 = ({ Value t68285 = get(M_2_35316, NM(0), SITE(42252)); (num(t68285) - (num(get(M_2_35316, NM(30), SITE(42253))) * 0.3)); }); Value th__35336 = ({ const Value t68286 = get(M_2_35316, NM(981), SITE(42254)); truthy(t68286) ? t68286 : Value(3.0); });
if ((x12_35335 > in__35323)) {
(void)({ Value t68287 = listed({f4366(listed({Value(in__35323), foot7_35321, add(get(M_2_35316, NM(88), SITE(42255)), Value(1.0))}), s2_35332), f4366(listed({Value(x12_35335), foot7_35321, add(get(M_2_35316, NM(88), SITE(42256)), Value(1.0))}), s2_35332), f4366(listed({Value(x12_35335), add(foot7_35321, th__35336), add(get(M_2_35316, NM(88), SITE(42257)), Value(1.0))}), s2_35332), f4366(listed({Value(in__35323), add(foot7_35321, th__35336), add(get(M_2_35316, NM(88), SITE(42258)), Value(1.0))}), s2_35332)}); Value t68288 = (truthy(own9_35318) ? Value(3.0) : k_35319); f4358(t68287, t68288, listed({Value(0.0), Value(0.0), Value((-1.0))}), undefined, MISSING, out__34866, put6_34663, shine3_34864, V3_34662, len_34625); });
(void)({ Value t68291 = listed({f4366(listed({Value(in__35323), add(foot7_35321, th__35336), add(get(M_2_35316, NM(88), SITE(42259)), Value(1.0))}), s2_35332), f4366(listed({Value(x12_35335), add(foot7_35321, th__35336), add(get(M_2_35316, NM(88), SITE(42260)), Value(1.0))}), s2_35332), f4366(listed({Value(x12_35335), add(foot7_35321, th__35336), ({ Value t68289 = get(M_2_35316, NM(88), SITE(42261)); add(t68289, Value((num(d_35320) * 0.7))); })}), s2_35332), f4366(listed({Value(in__35323), add(foot7_35321, th__35336), ({ Value t68290 = get(M_2_35316, NM(88), SITE(42262)); add(t68290, Value((num(d_35320) * 0.7))); })}), s2_35332)}); Value t68292 = (truthy(own9_35318) ? Value(3.0) : k_35319); f4358(t68291, t68292, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, MISSING, out__34866, put6_34663, shine3_34864, V3_34662, len_34625); });
(void)({ Value t68297 = listed({f4366(listed({Value(in__35323), foot7_35321, ({ Value t68293 = get(M_2_35316, NM(88), SITE(42263)); add(t68293, Value((num(d_35320) * 0.7))); })}), s2_35332), f4366(listed({Value(x12_35335), foot7_35321, ({ Value t68294 = get(M_2_35316, NM(88), SITE(42264)); add(t68294, Value((num(d_35320) * 0.7))); })}), s2_35332), f4366(listed({Value(x12_35335), add(foot7_35321, th__35336), ({ Value t68295 = get(M_2_35316, NM(88), SITE(42265)); add(t68295, Value((num(d_35320) * 0.7))); })}), s2_35332), f4366(listed({Value(in__35323), add(foot7_35321, th__35336), ({ Value t68296 = get(M_2_35316, NM(88), SITE(42266)); add(t68296, Value((num(d_35320) * 0.7))); })}), s2_35332)}); Value t68298 = (truthy(own9_35318) ? Value(3.0) : k_35319); f4358(t68297, t68298, listed({Value(0.0), Value(0.0), Value(1.0)}), undefined, MISSING, out__34866, put6_34663, shine3_34864, V3_34662, len_34625); });
}
}
}
}
}
for (Walk t68299(({ Arr* t68300 = array(2); t68300->push(get(E2_34614, NM(555), SITE(42267))); spread(t68300, ({ const Value t68301 = get(E2_34614, NM(22), SITE(42268)); truthy(t68301) ? t68301 : Value(array()); })); Value{t68300}; })); t68299.next();) { Value g_35362 = t68299.now();
if (truthy(g_35362)) {
{
const Value t68304 = listOf(({ const Value t68302 = get(g_35362, NM(0), SITE(42269)); ({ const Value t68303[] = {Value(function(w4371, "", 1, {side7_34613}, 2))}; invoke(t68302, NM(41), SITE(42270), t68303, uint32_t(1)); }); })); Value z0_35363 = element(t68304, 0.0); Value z1_35364 = element(t68304, 1.0); double X_35365 = (num(get(g_35362, NM(30), SITE(42271))) / 2.0); Value y02_35366 = get(g_35362, NM(33), SITE(42272)); Value y12_35367 = ({ Value t68305 = get(g_35362, NM(33), SITE(42273)); add(t68305, get(g_35362, NM(104), SITE(42274))); }); Value box10_35368 = listed({listed({listed({Value((-X_35365)), y02_35366, z0_35363}), listed({Value(X_35365), y02_35366, z0_35363}), listed({Value(X_35365), y12_35367, z0_35363}), listed({Value((-X_35365)), y12_35367, z0_35363}), listed({Value(0.0), Value(0.0), Value((-1.0))}), Value(1.0)}), listed({listed({Value((-X_35365)), y12_35367, z0_35363}), listed({Value(X_35365), y12_35367, z0_35363}), listed({Value(X_35365), y12_35367, z1_35364}), listed({Value((-X_35365)), y12_35367, z1_35364}), listed({Value(0.0), Value(1.0), Value(0.0)}), Value(0.0)}), listed({listed({Value(X_35365), y02_35366, z1_35364}), listed({Value((-X_35365)), y02_35366, z1_35364}), listed({Value((-X_35365)), y12_35367, z1_35364}), listed({Value(X_35365), y12_35367, z1_35364}), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(2.0)}), listed({listed({Value(X_35365), y02_35366, z0_35363}), listed({Value(X_35365), y02_35366, z1_35364}), listed({Value(X_35365), y12_35367, z1_35364}), listed({Value(X_35365), y12_35367, z0_35363}), listed({Value(1.0), Value(0.0), Value(0.0)}), Value(3.0)}), listed({listed({Value((-X_35365)), y02_35366, z1_35364}), listed({Value((-X_35365)), y02_35366, z0_35363}), listed({Value((-X_35365)), y12_35367, z0_35363}), listed({Value((-X_35365)), y12_35367, z1_35364}), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(3.0)})});
for (Walk t68306(box10_35368); t68306.next();) { const Value t68307 = listOf(t68306.now()); Value a2_35370 = element(t68307, 0.0); Value b_35371 = element(t68307, 1.0); Value e_35372 = element(t68307, 2.0); Value d_35373 = element(t68307, 3.0); Value nn_35374 = element(t68307, 4.0); Value how_35375 = element(t68307, 5.0);
for (Walk t68308(listed({a2_35370, b_35371, e_35372, a2_35370, e_35372, d_35373})); t68308.next();) { Value p_35376 = t68308.now();
if (({ Value t68309 = get(g_35362, NM(117), SITE(42275)); !equal(t68309, ({ 0.0; undefined; })); })) {
(void)({ Value t68310 = listed({Value(0.0), Value(0.0)}); f4275(p_35376, t68310, get(g_35362, NM(117), SITE(42276)), Value(0.0), nn_35374, V3_34662, len_34625); });
} else {
(void)({ Value t68313 = (equal(how_35375, Value(1.0)) ? ({ Value t68311 = element(p_35376, 0.0); f4274(t68311, element(p_35376, 1.0), Value(0.0), tw_34629, kE_34631, S37_34619, sideY_34628, th_34630, TT_34621); }) : (equal(how_35375, Value(2.0)) ? ({ double t68312 = (-num(element(p_35376, 0.0))); f4274(Value(t68312), element(p_35376, 1.0), Value(1.0), tw_34629, kE_34631, S37_34619, sideY_34628, th_34630, TT_34621); }) : listed({Value(0.0), Value(0.0)}))); double t68314 = ((equal(how_35375, Value(1.0)) || equal(how_35375, Value(2.0))) ? 0.0 : 1.0); f4275(p_35376, t68313, Value(t68314), Value((equal(how_35375, Value(1.0)) ? 1.0 : (equal(how_35375, Value(2.0)) ? 2.0 : 0.0))), nn_35374, V3_34662, len_34625); });
}
}
}
}
}
}
}
}
if (truthy(({ const Value t68316 = ({ const Value t68315 = hood_34641->v; !truthy(t68315) ? t68315 : Hd_34642; }); !truthy(t68316) ? t68316 : liftH_34656; }))) {
{
Value m3_35377 = get(hood_34641->v, NM(200), SITE(42277));
(void)(hood_34641->v = made(SHAPE(642), {Value(((-((num(len_34625) / 2.0) - num(m3_35377))) / 100.0)), Value((num(get(hood_34641->v, NM(173), SITE(42278))) / 100.0)), ({ const Value t68317 = get(get(E2_34614, NM(1261), SITE(42279)), NM(513), SITE(42280)); !t68317.none() ? t68317 : Value(0.24); }), ({ const Value t68318 = get(get(E2_34614, NM(1261), SITE(42281)), NM(616), SITE(42282)); truthy(t68318) ? t68318 : Value(0.0); }), ({ const Value t68319 = global(NM(136), SITE(42283)); ({ const Value t68320[] = {made(SHAPE(10), {Value(std::floor(((num(m3_35377) - 2.0) / 5.0)))}), Value(function(w4374, "", 2, {Value(reinterpret_cast<uint64_t>(topH_34658), 0), len_34625, m3_35377, liftH_34656, Ol_34633}, 2))}; invoke(t68319, NM(80), SITE(42284), t68320, uint32_t(2)); }); })}));
}
} else {
if (truthy(hood_34641->v)) {
{
double m3_35384 = (num(get(hood_34641->v, NM(200), SITE(42285))) / 100.0); double y02_35385 = f4375(get(hood_34641->v, NM(200), SITE(42286)), len_34625, Ol_34633);
double a2_35387 = 0.34;
while (((a2_35387 > 0.15) && (f4376(a2_35387, m3_35384, y02_35385, hood_34641, len_34625, Ol_34633) > 0.37))) {
(void)(a2_35387 = (a2_35387 - 0.02));
}
while (((a2_35387 < 1.3) && (f4376(a2_35387, m3_35384, y02_35385, hood_34641, len_34625, Ol_34633) < 0.13))) {
(void)(a2_35387 = (a2_35387 + 0.03));
}
(void)(hood_34641->v = made(SHAPE(643), {Value((-((num(len_34625) / 200.0) - m3_35384))), Value(((y02_35385 + a2_35387) - 0.34))}));
}
}
}
if (truthy(({ Value t68322; t68322 = ({ const Value t68323 = get(E2_34614, NM(1765), SITE(42287)); if (t68323.none()) goto L68321; get(t68323, NM(785), SITE(42288)); }); L68321: t68322; }))) {
(void)(hood_34641->v = made(SHAPE(644), {Value((({ Value t68324 = element(get(get(E2_34614, NM(1765), SITE(42289)), NM(785), SITE(42290)), 0.0); (num(t68324) - (num(len_34625) / 2.0)); }) / (-100.0))), Value(((num(element(get(get(E2_34614, NM(1765), SITE(42291)), NM(785), SITE(42292)), 1.0)) / 100.0) - 0.34)), Value((num(({ const Value t68325 = element(get(get(E2_34614, NM(1765), SITE(42293)), NM(785), SITE(42294)), 2.0); truthy(t68325) ? t68325 : Value(0.0); })) / 100.0))}));
}
if (truthy(({ Value t68327; t68327 = ({ const Value t68328 = more7_34618->v; if (t68328.none()) goto L68326; get(t68328, NM(906), SITE(42295)); }); L68326: t68327; }))) {
(void)({ const Value t68329 = more7_34618->v; ({ const Value t68330[] = {made(SHAPE(645), {put6_34663, c2_34632, Value(S37_34619), Value(TT_34621), len_34625, Value(function(w4377, "top", 1, {Ol_34633, Value(h4_34624), len_34625}, 2))})}; invoke(t68329, NM(906), SITE(42296), t68330, uint32_t(1)); }); });
}
Value tex2_34664 = ({ const Value t68331 = gl_34612; ({ const Value t68332[] = {Value(S37_34619), Value(TT_34621)}; invoke(t68331, NM(1303), SITE(42297), t68332, uint32_t(2)); }); });
(void)({ const Value t68333 = gl_34612; ({ const Value t68334[] = {tex2_34664, get(c2_34632, NM(1477), SITE(42298))}; invoke(t68333, NM(143), SITE(42299), t68334, uint32_t(2)); }); });

return made(SHAPE(646), {({ const Value t68335 = gl_34612; ({ const Value t68336[] = {TX(2496), ({ const Value t68337[] = {V3_34662}; construct(global(NM(490), SITE(42300)), t68337, uint32_t(1)); })}; invoke(t68335, NM(1702), SITE(42301), t68336, uint32_t(2)); }); }), tex2_34664, listed({Value((1.0 / 3.0)), Value(0.0)}), Value((num(len_34625) / 100.0)), Value((num(w_34623) / 100.0)), Value((h4_34624 / 100.0)), Value(!!truthy(get(E2_34614, NM(618), SITE(42302)))), hood_34641->v, lid6_34657, ({ const Value t68338 = body3_34615; ({ const Value t68339[] = {Value(function(w4380, "", 1, {}, 2))}; invoke(t68338, NM(41), SITE(42303), t68339, uint32_t(1)); }); }), ({ const Value t68341 = ({ const Value t68340 = trim_34616->v; truthy(t68340) ? t68340 : body3_34615; }); ({ const Value t68342[] = {Value(function(w4381, "", 1, {}, 2))}; invoke(t68341, NM(41), SITE(42304), t68342, uint32_t(1)); }); }), f4378(note2_34636, (num(len_34625) / 200.0)), f4378(notef_34637, ((-num(len_34625)) / 200.0)), ({ const Value t68343 = get(side7_34613, NM(557), SITE(42305)); ({ const Value t68344[] = {Value(function(w4382, "", 1, {len_34625}, 2))}; invoke(t68343, NM(41), SITE(42306), t68344, uint32_t(1)); }); }), Value(function(w4383, "free", 0, {gl_34612, tex2_34664}, 2))});
}
// function 108954
Value w4285(const Call& c) { Globals& G = *now_; (void)c;   const Value ring6_34846 = c.fn->held_()[0]; const Value i_34900 = c.fn->held_()[1]; const Value n3_34847 = c.fn->held_()[2]; const Value l_34899 = c.fn->held_()[3]; const Value m3_34848 = c.fn->held_()[4]; const double M7_34842 = num(c.fn->held_()[5]);  Value p_34901 = c[0]; Value j_34902 = c[1]; 
Value a2_34903 = element(element(ring6_34846, Jmax(0.0, (num(i_34900) - 1.0))), j_34902); Value b_34904 = element(element(ring6_34846, ({ double t68517 = (num(n3_34847) - 1.0); Jmin(t68517, num(add(i_34900, Value(1.0)))); })), j_34902); Value q2_34905 = element(l_34899, Jmax(0.0, (num(j_34902) - 1.0))); Value r_34906 = element(l_34899, ({ double t68518 = (num(m3_34848) - 1.0); Jmin(t68518, num(add(j_34902, Value(1.0)))); })); Value e_34907 = listed({Value(({ Value t68519 = element(b_34904, 0.0); (num(t68519) - num(element(a2_34903, 0.0))); })), Value(({ Value t68520 = element(b_34904, 1.0); (num(t68520) - num(element(a2_34903, 1.0))); })), Value(({ Value t68521 = element(b_34904, 2.0); (num(t68521) - num(element(a2_34903, 2.0))); }))}); Value f3_34908 = listed({Value(({ Value t68522 = element(r_34906, 0.0); (num(t68522) - num(element(q2_34905, 0.0))); })), Value(({ Value t68523 = element(r_34906, 1.0); (num(t68523) - num(element(q2_34905, 1.0))); })), Value(({ Value t68524 = element(r_34906, 2.0); (num(t68524) - num(element(q2_34905, 2.0))); }))});
Value v_34909 = listed({Value(({ double t68527 = ({ Value t68525 = element(e_34907, 1.0); (num(t68525) * num(element(f3_34908, 2.0))); }); (t68527 - ({ Value t68526 = element(e_34907, 2.0); (num(t68526) * num(element(f3_34908, 1.0))); })); })), Value(({ double t68530 = ({ Value t68528 = element(e_34907, 2.0); (num(t68528) * num(element(f3_34908, 0.0))); }); (t68530 - ({ Value t68529 = element(e_34907, 0.0); (num(t68529) * num(element(f3_34908, 2.0))); })); })), Value(({ double t68533 = ({ Value t68531 = element(e_34907, 0.0); (num(t68531) * num(element(f3_34908, 1.0))); }); (t68533 - ({ Value t68532 = element(e_34907, 1.0); (num(t68532) * num(element(f3_34908, 0.0))); })); }))});
double g_34910 = num(({ const Value t68536 = ({ const Value t68534 = global(NM(39), SITE(42394)); ({ Arr* t68535 = array(1); spread(t68535, v_34909); const Value t68535r = invoke(t68534, NM(1696), SITE(42395), t68535->a, uint32_t(t68535->n)); keep(t68535); t68535r; }); }); truthy(t68536) ? t68536 : Value(1.0); }));
(void)(v_34909 = ({ const Value t68537 = v_34909; ({ const Value t68538[] = {Value(function(w4286, "", 1, {Value(g_34910)}, 2))}; invoke(t68537, NM(41), SITE(42396), t68538, uint32_t(1)); }); }));
if ((({ double t68540 = ({ Value t68539 = element(v_34909, 0.0); (num(t68539) * num(element(p_34901, 0.0))); }); (t68540 + (less(j_34902, Value(M7_34842), 1) ? (num(element(v_34909, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_34909 = ({ const Value t68541 = v_34909; ({ const Value t68542[] = {Value(function(w4287, "", 1, {}, 2))}; invoke(t68541, NM(41), SITE(42397), t68542, uint32_t(1)); }); }));
}
if (equal(i_34900, Value(0.0))) {
(void)(v_34909 = ({ const Value t68543[] = {listed({element(v_34909, 0.0), element(v_34909, 1.0), Value((-0.9))})}; call(G.norm_3445, undefined, t68543, uint32_t(1)); }));
}
if (equal(i_34900, Value((num(n3_34847) - 1.0)))) {
(void)(v_34909 = ({ const Value t68544[] = {listed({element(v_34909, 0.0), element(v_34909, 1.0), Value(0.9)})}; call(G.norm_3445, undefined, t68544, uint32_t(1)); }));
}
if (equal(j_34902, Value((num(m3_34848) - 1.0)))) {
(void)(v_34909 = ({ const Value t68545[] = {listed({Value(0.0), element(v_34909, 1.0), element(v_34909, 2.0)})}; call(G.norm_3445, undefined, t68545, uint32_t(1)); }));
}
return v_34909;
}
// function 109419
Value w4385(const Call& c) { (void)c;     Value p_35407 = c[0]; 
return element(p_35407, 0.0);
}
// front 109545
Value w4406(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_35482 = c.fn->held_()[0]; const Value low9_35486 = c.fn->held_()[1]; const Value s2_35483 = c.fn->held_()[2]; const Value open11_35487 = c.fn->held_()[3]; const double w_35485 = num(c.fn->held_()[4]); const Value near13_35489 = c.fn->held_()[5];  Value P14_35498 = c[0]; 
(void)({ const Value t69091 = P14_35498; ({ const Value t69092[] = {({ Value t69094 = element(get(q2_35482, NM(108), SITE(42633)), 0.0); add(t69094, ({ const Value t69093 = get(q2_35482, NM(1780), SITE(42634)); truthy(t69093) ? t69093 : Value(0.0); })); }), element(get(q2_35482, NM(108), SITE(42635)), 1.0), Value(({ Value t69096 = element(get(q2_35482, NM(108), SITE(42636)), 2.0); (num(t69096) - num(({ const Value t69095 = get(q2_35482, NM(320), SITE(42637)); truthy(t69095) ? t69095 : Value(0.0); }))); }))}; invoke(t69091, NM(518), SITE(42638), t69092, uint32_t(3)); }); });
(void)({ const Value t69097[] = {P14_35498, Value(({ Value t69098 = element(get(q2_35482, NM(108), SITE(42639)), 0.0); (num(t69098) - (num(element(get(q2_35482, NM(108), SITE(42640)), 2.0)) * 0.3)); })), Value((num(low9_35486) - 5.0))}; call(G.below_3465, undefined, t69097, uint32_t(3)); });
(void)({ const Value t69099 = P14_35498; ({ const Value t69100[] = {({ const Value t69101[] = {s2_35483}; call(G.shell2_3456, undefined, t69101, uint32_t(1)); })}; invoke(t69099, NM(166), SITE(42641), t69100, uint32_t(1)); }); });
Value v_35499 = get(q2_35482, NM(1781), SITE(42642)); Value H6_35500 = get(q2_35482, NM(1261), SITE(42643));
if (truthy(H6_35500)) {
{
Value d2_35504 = ({ const Value t69102[] = {element(H6_35500, 0.0), element(H6_35500, 1.0), Value((num(element(v_35499, 0.0)) - 1.0)), element(H6_35500, 2.0), Value(6.0), ({ const Value t69103 = element(H6_35500, 3.0); truthy(t69103) ? t69103 : Value(0.0); }), Value(0.0)}; call(G.pan2_3453, undefined, t69102, uint32_t(7)); });
(void)({ const Value t69104 = P14_35498; ({ const Value t69105[] = {d2_35504, element(H6_35500, 0.0), element(v_35499, 0.0), listed({listed({Value(0.0), TX(1346), Value(0.05)}), listed({Value(0.25), TX(1346), Value(0.5)}), listed({Value(1.0), TX(1346), Value(0.2)})})}; invoke(t69104, NM(201), SITE(42644), t69105, uint32_t(4)); }); });
(void)({ const Value t69106 = P14_35498; ({ const Value t69107[] = {glue({TX(1626), Value((num(element(H6_35500, 2.0)) - 1.0)), TX(25), Value((num(element(v_35499, 0.0)) - 2.0)), TX(2497), add(element(H6_35500, 2.0), Value(1.0)), TX(25), ({ const Value t69108[] = {({ const Value t69109[] = {element(H6_35500, 0.0), element(v_35499, 0.0), Value(0.6)}; call(G.I_3449, undefined, t69109, uint32_t(3)); })}; call(G.N4_3448, undefined, t69108, uint32_t(1)); }), TX(190), add(element(H6_35500, 1.0), Value(2.0)), TX(25), ({ const Value t69110[] = {({ const Value t69111[] = {element(H6_35500, 0.0), element(v_35499, 0.0), Value(0.4)}; call(G.I_3449, undefined, t69111, uint32_t(3)); })}; call(G.N4_3448, undefined, t69110, uint32_t(1)); }), TX(190), element(H6_35500, 1.0), TX(25), add(element(H6_35500, 0.0), Value(2.0))}), Value(0.5), TX(2484), Value(0.6)}; invoke(t69106, NM(1775), SITE(42645), t69107, uint32_t(4)); }); });
if (!equal(element(H6_35500, 4.0), Value(0.0))) {
(void)({ const Value t69112 = P14_35498; ({ const Value t69113[] = {glue({TX(1626), Value((-num(element(H6_35500, 1.0)))), TX(25), element(H6_35500, 0.0), TX(2499), ({ Value t69115 = element(H6_35500, 0.0); add(t69115, Value((2.0 * num(({ const Value t69114 = element(H6_35500, 3.0); truthy(t69114) ? t69114 : Value(0.0); }))))); }), TX(190), element(H6_35500, 1.0), TX(25), element(H6_35500, 0.0)}), Value(0.5), TX(2484), Value(0.6)}; invoke(t69112, NM(168), SITE(42646), t69113, uint32_t(4)); }); });
}
}
}
bool own8_35501 = equal(({ Value t69117; t69117 = ({ const Value t69118 = get(q2_35482, NM(1782), SITE(42647)); if (t69118.none()) goto L69116; element(t69118, 2.0); }); L69116: t69117; }), TX(1437));
if (own8_35501) {
(void)({ Arr* t69119 = array(2); t69119->push(P14_35498); spread(t69119, get(q2_35482, NM(1782), SITE(42648))); const Value t69119r = call(G.bump2_6335, undefined, t69119->a, uint32_t(t69119->n)); keep(t69119); t69119r; });
}
(void)({ const Value t69120[] = {P14_35498, ({ const Value t69121[] = {s2_35483}; call(G.shell2_3456, undefined, t69121, uint32_t(1)); }), Value(function(w4407, "", 0, {q2_35482, P14_35498}, 2))}; call(G.inside9_3458, undefined, t69120, uint32_t(3)); });
(void)f4384(P14_35498, s2_35483, ({ const Value t69122 = get(q2_35482, NM(117), SITE(42649)); !t69122.none() ? t69122 : Value(1.0); }));
if (truthy(({ const Value t69123 = get(q2_35482, NM(1782), SITE(42650)); !truthy(t69123) ? t69123 : Value(!own8_35501); }))) {
(void)({ Arr* t69124 = array(2); t69124->push(P14_35498); spread(t69124, get(q2_35482, NM(1782), SITE(42651))); const Value t69124r = call(G.bump2_6335, undefined, t69124->a, uint32_t(t69124->n)); keep(t69124); t69124r; });
}
Value d_35502 = ({ Arr* t69125 = array(1); spread(t69125, v_35499); const Value t69125r = call(G.pan2_3453, undefined, t69125->a, uint32_t(t69125->n)); keep(t69125); t69125r; }); double at14_35503 = (({ double t69127 = (-num(({ const Value t69126[] = {P14_35498, q2_35482}; call(G.drv_3463, undefined, t69126, uint32_t(2)); }))); (t69127 * num(element(v_35499, 1.0))); }) * 0.47);
if (truthy(open11_35487)) {
{
(void)({ const Value t69128[] = {P14_35498, ({ const Value t69129[] = {Value((-w_35485)), Value((num(element(v_35499, 0.0)) - 1.0)), Value(w_35485), Value(200.0)}; call(G.bx_3451, undefined, t69129, uint32_t(4)); }), Value(function(w4408, "", 0, {P14_35498, v_35499, q2_35482, Value(at14_35503)}, 2))}; call(G.inside9_3458, undefined, t69128, uint32_t(3)); });
(void)({ const Value t69130 = P14_35498; ({ const Value t69131[] = {d_35502, element(v_35499, 0.0), element(v_35499, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3461, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t69130, NM(201), SITE(42652), t69131, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t69134 = element(v_35499, 0.0); Value t69135 = ({ Value t69133 = element(v_35499, 2.0); add(t69133, ({ const Value t69132 = element(v_35499, 6.0); truthy(t69132) ? t69132 : Value(0.0); })); }); f4386(P14_35498, d_35502, t69134, t69135, get(q2_35482, NM(1778), SITE(42653))); });
(void)({ const Value t69136[] = {P14_35498, d_35502, Value(function(w4409, "", 0, {P14_35498, v_35499, Value(at14_35503)}, 2))}; call(G.inside9_3458, undefined, t69136, uint32_t(3)); });
}
}
if (!truthy(open11_35487)) {
(void)({ const Value t69137 = P14_35498; ({ const Value t69138[] = {({ const Value t69139[] = {Value((-7.0)), Value((num(element(v_35499, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_35499, 2.0)) - 5.0)), Value(1.5)}; call(G.bx_3451, undefined, t69139, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t69137, NM(166), SITE(42654), t69138, uint32_t(3)); }); });
}
(void)({ const Value t69140[] = {P14_35498, add(element(v_35499, 0.0), Value(1.4)), element(v_35499, 1.0)}; call(G.wipe2_3468, undefined, t69140, uint32_t(3)); });
(void)({ const Value t69141 = q2_35482; ({ const Value t69142[] = {P14_35498}; invoke(t69141, NM(512), SITE(42655), t69142, uint32_t(1)); }); });
if (!equal(get(q2_35482, NM(1783), SITE(42656)), Value(0.0))) {
(void)({ Arr* t69143 = array(2); t69143->push(P14_35498); spread(t69143, ({ const Value t69151 = get(q2_35482, NM(1783), SITE(42657)); truthy(t69151) ? t69151 : listed({add(({ const Value t69147 = ({ Value t69145; t69145 = ({ const Value t69146 = get(q2_35482, NM(1782), SITE(42658)); if (t69146.none()) goto L69144; element(t69146, 0.0); }); L69144: t69145; }); !t69147.none() ? t69147 : low9_35486; }), Value(8.0)), (equal(({ Value t69149; t69149 = ({ const Value t69150 = get(q2_35482, NM(547), SITE(42659)); if (t69150.none()) goto L69148; element(t69150, 1.0); }); L69148: t69149; }), TX(2500)) ? TX(2500) : TX(1813))}); })); const Value t69143r = call(G.plate4_6336, undefined, t69143->a, uint32_t(t69143->n)); keep(t69143); t69143r; });
}
if (truthy(({ const bool t69152 = !equal(get(q2_35482, NM(1783), SITE(42660)), Value(0.0)); !t69152 ? Value(t69152) : get(q2_35482, NM(263), SITE(42661)); }))) {
(void)({ Arr* t69153 = array(4); t69153->push(P14_35498); spread(t69153, ({ const Value t69154 = get(q2_35482, NM(1783), SITE(42662)); truthy(t69154) ? t69154 : Value(array()); })); t69153->push(Value(0.0)); t69153->push(get(q2_35482, NM(263), SITE(42663))); const Value t69153r = call(G.plate4_6336, undefined, t69153->a, uint32_t(t69153->n)); keep(t69153); t69153r; });
}
if (!equal(get(q2_35482, NM(777), SITE(42664)), Value(0.0))) {
(void)({ Arr* t69155 = array(4); t69155->push(P14_35498); t69155->push(({ const Value t69159 = ({ Value t69157; t69157 = ({ const Value t69158 = get(q2_35482, NM(777), SITE(42665)); if (t69158.none()) goto L69156; element(t69158, 1.0); }); L69156: t69157; }); !t69159.none() ? t69159 : Value((w_35485 - 5.0)); })); t69155->push(near13_35489); spread(t69155, (truthy(get(q2_35482, NM(777), SITE(42669))) ? listed({add(element(get(q2_35482, NM(777), SITE(42666)), 0.0), Value(4.0)), element(get(q2_35482, NM(777), SITE(42667)), 2.0), ({ const Value t69160 = element(get(q2_35482, NM(777), SITE(42668)), 3.0); truthy(t69160) ? t69160 : TX(1437); })}) : listed({Value(17.0), Value(12.0), TX(1437)}))); const Value t69155r = call(G.ears2_3467, undefined, t69155->a, uint32_t(t69155->n)); keep(t69155); t69155r; });
}
(void)({ const Value t69161 = P14_35498; ({ const Value t69162[] = {({ const Value t69163[] = {s2_35483}; call(G.shell2_3456, undefined, t69163, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.55)}; invoke(t69161, NM(168), SITE(42670), t69162, uint32_t(4)); }); });
(void)({ Value t69165; t69165 = ({ const Value t69166 = q2_35482; const Value t69167 = get(t69166, NM(459), SITE(42671)); if (t69167.none()) goto L69164; ({ const Value t69168[] = {P14_35498, Value(0.0)}; call(t69167, t69166, t69168, uint32_t(2)); }); }); L69164: t69165; });
return undefined;
}
// big 110130
Value f4412(Value q2_35518) { Globals& G = *now_; 
Value s2_35519 = get(q2_35518, NM(64), SITE(42685)); double w_35520 = num(({ const Value t69230 = global(NM(39), SITE(42686)); ({ Arr* t69231 = array(1); spread(t69231, ({ const Value t69232 = s2_35519; ({ const Value t69233[] = {Value(function(w4413, "", 1, {}, 2))}; invoke(t69232, NM(41), SITE(42687), t69233, uint32_t(1)); }); })); const Value t69231r = invoke(t69230, NM(260), SITE(42688), t69231->a, uint32_t(t69231->n)); keep(t69231); t69231r; }); })); Value h4_35521 = element(element(s2_35519, (num(lengthOf(s2_35519, SITE(42689))) - 1.0)), 1.0); Value low9_35522 = element(element(s2_35519, 0.0), 1.0);
return ({ Obj* t69234 = object(10); t69234->put(NM(30), ({ const Value t69235 = get(q2_35518, NM(30), SITE(42690)); truthy(t69235) ? t69235 : Value(Jround((2.0 * w_35520))); })); t69234->put(NM(167), ({ const Value t69236 = get(q2_35518, NM(167), SITE(42691)); truthy(t69236) ? t69236 : h4_35521; })); t69234->put(NM(636), get(q2_35518, NM(636), SITE(42692))); t69234->put(NM(1761), s2_35519); t69234->put(NM(424), ({ const Value t69237 = get(q2_35518, NM(424), SITE(42693)); truthy(t69237) ? t69237 : G.VAN_3472; })); t69234->put(NM(906), ({ const Value t69238[] = {({ const Value t69241 = get(q2_35518, NM(906), SITE(42694)); truthy(t69241) ? t69241 : add((truthy(get(q2_35518, NM(1763), SITE(42698))) ? ({ Value t69240 = ({ Value t69239 = element(get(q2_35518, NM(1763), SITE(42695)), 0.0); add(t69239, element(get(q2_35518, NM(1763), SITE(42696)), 2.0)); }); add(t69240, element(get(q2_35518, NM(1763), SITE(42697)), 4.0)); }) : Value(w_35520)), Value(1.0)); })}; call(G.N4_3448, undefined, t69238, uint32_t(1)); })); copyInto(t69234, (truthy(get(q2_35518, NM(616), SITE(42699))) ? made(SHAPE(241), {Value(true)}) : Value(object()))); copyInto(t69234, ({ const Value t69242 = get(q2_35518, NM(1595), SITE(42700)); truthy(t69242) ? t69242 : Value(object()); })); t69234->put(NM(530), Value(function(w4414, "rear", 1, {q2_35518, low9_35522, s2_35519}, 0))); t69234->put(NM(336), Value(function(w4416, "front", 1, {q2_35518, low9_35522, s2_35519}, 0))); Value{t69234}; });
}
// S37 113522
double f4447(double v_35708, double s2_35703) { 
return (v_35708 * s2_35703);
}
// function 126635
Value w4464(const Call& c) { (void)c;   const double top2_35803 = num(c.fn->held_()[0]);  Value v_35804 = c[0]; 
return Value(Jround(num(add(v_35804, Value((Jmax(0.0, top2_35803) * 9.0))))));
}
// function 132891
Value w4515(const Call& c) { (void)c;   const Value k_36048 = c.fn->held_()[0];  Value n3_36049 = c[0]; 
return Value((num(n3_36049) * num(k_36048)));
}
// function 136468
Value w4542(const Call& c) { (void)c;   const Value x_36301 = c.fn->held_()[0]; const Value P14_36316 = c.fn->held_()[1];  Value p_36337 = c[0]; Value n3_36338 = c[1]; 
return ({ const Value t71063 = x_36301; const Value t71064 = element(t71063, (truthy(n3_36338) ? TX(89) : TX(90))); ({ Arr* t71065 = array(1); spread(t71065, ({ Arr* t71066 = array(1); spread(t71066, p_36337); const Value t71066r = call(P14_36316, undefined, t71066->a, uint32_t(t71066->n)); keep(t71066); t71066r; })); const Value t71065r = call(t71064, t71063, t71065->a, uint32_t(t71065->n)); keep(t71065); t71065r; }); });
}
// function 136545
Value w4551(const Call& c) { (void)c;     Value v_36417 = c[0]; 
return Value((num(v_36417) * 0.86));
}
// function 146369
Value w4643(const Call& c) { (void)c;   const Value c2_36903 = c.fn->held_()[0];  Value q2_36909 = c[0]; 
return Value(({ Value t72094 = get(q2_36909, NM(32), SITE(44453)); equal(t72094, get(c2_36903, NM(92), SITE(44454))); }));
}
// restOf 146237
Value f4715(Value c2_37105, Box* round53_36767, Box* HANDS2_36735) { Globals& G = *now_; 
Value l_37106 = ({ const Value t72669 = get(({ Value t72668 = G.KITS_164; element(t72668, get(get(c2_37105, NM(428), SITE(44995)), NM(117), SITE(44996))); }), NM(602), SITE(44997)); ({ const Value t72670[] = {Value(function(w4716, "", 1, {c2_37105}, 2))}; invoke(t72669, NM(4), SITE(44998), t72670, uint32_t(1)); }); });
return made(SHAPE(714), {({ const Value t72671[] = {({ const Value t72672 = l_37106; ({ const Value t72673[] = {Value(function(w4717, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS2_36735), 0)}, 2)), Value(0.0)}; invoke(t72672, NM(478), SITE(44999), t72673, uint32_t(2)); }); })}; call(round53_36767->v, undefined, t72671, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t72674 = l_37106; ({ const Value t72675[] = {Value(function(w4718, "", 2, {}, 2)), Value(0.0)}; invoke(t72674, NM(478), SITE(45000), t72675, uint32_t(2)); }); })) / 8.0))))});
}
// joining 147387
Value f4742(Value w_37177, Box* SPARE_37159, Box* TELL_37158, Box* FIXED_37160) { Globals& G = *now_; 
{ double k_37178 = 0.0;
for (; ({ double t72785 = k_37178; less(Value(t72785), lengthOf(SPARE_37159->v, SITE(45127)), 2); }); (k_37178 = (k_37178 + 1.0))) {
{
Value gone2_37179 = ({ const Value t72788 = ({ const Value t72786 = SPARE_37159->v; ({ const Value t72787[] = {Value(0.0), Value(k_37178)}; invoke(t72786, NM(197), SITE(45128), t72787, uint32_t(2)); }); }); ({ const Value t72789[] = {Value(function(w4743, "", 1, {}, 2))}; invoke(t72788, NM(452), SITE(45129), t72789, uint32_t(1)); }); }); Value plan8_37180 = Value(object());
Value at14_37181 = w_37177; double room8_37182 = 2.0; bool ok2_37183 = true;
for (Walk t72790(G.ORDER2_4383); t72790.next();) { Value id_37185 = t72790.now();
{
Value c2_37186 = element(G.SCENES_4382, id_37185);
if (truthy(({ const bool t72793 = less(get(c2_37186, NM(97), SITE(45130)), Value(17.0), 1); t72793 ? Value(t72793) : ({ const Value t72791 = gone2_37179; ({ const Value t72792[] = {id_37185}; invoke(t72791, NM(249), SITE(45131), t72792, uint32_t(1)); }); }); }))) {
continue;
}
if (equal(id_37185, TX(2880))) {
{
(void)({ const Value t72794 = get(plan8_37180, NM(1564), SITE(45132)); set(plan8_37180, NM(1943), t72794, SITE(45133)); t72794; });
continue;
}
}
if (truthy(({ const Value t72797 = ({ const Value t72795 = TELL_37158->v; ({ const Value t72796[] = {id_37185}; invoke(t72795, NM(249), SITE(45134), t72796, uint32_t(1)); }); }); !truthy(t72797) ? t72797 : Value(!equal(id_37185, element(TELL_37158->v, 0.0))); }))) {
{
(void)({ const Value t72798 = element(plan8_37180, element(TELL_37158->v, 0.0)); put(plan8_37180, id_37185, t72798); t72798; });
continue;
}
}
if (!truthy(room8_37182)) {
{
(at14_37181 = Value((num(at14_37181) + 1.0)));
(void)(room8_37182 = 2.0);
}
}
if (({ Value t72799 = get(c2_37186, NM(97), SITE(45135)); less(t72799, at14_37181, 1); })) {
{
(void)(at14_37181 = get(c2_37186, NM(97), SITE(45136)));
(void)(room8_37182 = 2.0);
}
}
(room8_37182 = (room8_37182 - 1.0));
(void)({ const Value t72800 = at14_37181; put(plan8_37180, id_37185, t72800); t72800; });
if (truthy(({ const bool t72803 = less(at14_37181, Value(17.0), 1); t72803 ? Value(t72803) : ({ const Value t72802 = element(FIXED_37160->v, id_37185); !truthy(t72802) ? t72802 : Value(({ Value t72801 = at14_37181; !equal(t72801, element(FIXED_37160->v, id_37185)); })); }); }))) {
(void)(ok2_37183 = false);
}
}
}
if ((ok2_37183 && !({ Value t72804 = get(plan8_37180, NM(1944), SITE(45137)); less(t72804, Value((num(get(plan8_37180, NM(1945), SITE(45138))) - 3.0)), 1); }))) {
return made(SHAPE(721), {plan8_37180, gone2_37179});
}
}
} }
return null;
}
// function 147527
Value w4757(const Call& c) { (void)c;   const Value l_37223 = c.fn->held_()[0];  Value k2_37236 = c[0]; 
return element(element(l_37223, k2_37236), 1.0);
}
// function 148101
Value w4815(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37441 = c.fn->held_()[0];  Value c2_37448 = c[0]; 
return ({ const Value t73504 = ({ const Value t73502[] = {get(c2_37448, NM(92), SITE(45735))}; call(G.roadable_4478, undefined, t73502, uint32_t(1)); }); !truthy(t73504) ? t73504 : ({ const Value t73503[] = {s2_37441, c2_37448}; call(G.ready6_4500, undefined, t73503, uint32_t(2)); }); });
}
// function 148109
Value w4818(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37441 = c.fn->held_()[0];  Value id2_37452 = c[0]; 
return Value(({ Value t73510 = get(element(get(s2_37441, NM(1900), SITE(45742)), id2_37452), NM(906), SITE(45743)); less(t73510, ({ const Value t73509[] = {s2_37441}; call(G.stamp2_4502, undefined, t73509, uint32_t(1)); }), 2); }));
}
// x 149971
Value f4933(Value v_37884) { Globals& G = *now_; 
return (looseEqual(v_37884, null) ? TX(3301) : ({ const Value t75229[] = {v_37884, Value(3.0)}; call(G.sec5_4403, undefined, t75229, uint32_t(2)); }));
}
// recordRun 149974
Value f4934(Value s2_37885, Value e_37886, Value car3_37887, Value me_37888, Value dead2_37889) { Globals& G = *now_; 
({ const Value t75230 = e_37886; const Value t75232 = get(t75230, NM(1433), SITE(47474)); const double t75233 = (num(t75232) - 1.0); set(t75230, NM(1433), Value(t75233), SITE(47475)); t75233; });
if (truthy(dead2_37889)) {
{
(void)({ const Value t75234 = get(e_37886, NM(1989), SITE(47476)); ({ const Value t75235[] = {dead2_37889}; invoke(t75234, NM(5), SITE(47477), t75235, uint32_t(1)); }); });
(void)({ const bool t75236 = true; set(e_37886, NM(1880), Value(t75236), SITE(47478)); t75236; });
}
}
bool good_37890 = (!looseEqual(get(me_37888, NM(2002), SITE(47479)), null) && less(get(me_37888, NM(1450), SITE(47480)), Value(0.0), 3));
if (!truthy(get(e_37886, NM(436), SITE(47481)))) {
{
if ((good_37890 && ({ Value t75237 = get(me_37888, NM(2002), SITE(47482)); less(t75237, get(e_37886, NM(736), SITE(47483)), 0); }))) {
{
(void)({ const Value t75238 = get(me_37888, NM(2002), SITE(47484)); set(e_37886, NM(436), t75238, SITE(47485)); t75238; });
(void)({ const Value t75242 = glue({({ const Value t75239[] = {get(me_37888, NM(2002), SITE(47486)), Value(3.0)}; call(G.sec5_4403, undefined, t75239, uint32_t(2)); }), TX(3302), ({ const Value t75240[] = {get(e_37886, NM(736), SITE(47487)), Value(3.0)}; call(G.sec5_4403, undefined, t75240, uint32_t(2)); }), TX(3303), ({ const Value t75241[] = {Value((num(get(me_37888, NM(2002), SITE(47488))) * 1.01)), Value(3.0)}; call(G.sec5_4403, undefined, t75241, uint32_t(2)); }), TX(3304)}); set(e_37886, NM(2078), t75242, SITE(47489)); t75242; });
}
} else {
(void)({ const Value t75245 = (looseEqual(get(me_37888, NM(2002), SITE(47492)), null) ? TX(3225) : glue({({ const Value t75243[] = {get(me_37888, NM(2002), SITE(47490)), Value(3.0)}; call(G.sec5_4403, undefined, t75243, uint32_t(2)); }), TX(3302), ({ const Value t75244[] = {get(e_37886, NM(736), SITE(47491)), Value(3.0)}; call(G.sec5_4403, undefined, t75244, uint32_t(2)); }), TX(2700)})); set(e_37886, NM(2078), t75245, SITE(47493)); t75245; });
}
(void)({ const Value t75246 = ((less(get(e_37886, NM(1433), SITE(47494)), Value(0.0), 1) && !truthy(dead2_37889)) ? TX(3202) : TX(3228)); set(e_37886, NM(1731), t75246, SITE(47495)); t75246; });
if (truthy(({ const Value t75248 = get(e_37886, NM(436), SITE(47496)); !truthy(t75248) ? t75248 : ({ const bool t75247 = less(get(e_37886, NM(1433), SITE(47497)), Value(0.0), 2); t75247 ? Value(t75247) : dead2_37889; }); }))) {
{
(void)({ const Value t75249 = get(e_37886, NM(1989), SITE(47498)); ({ const Value t75250[] = {TX(3305)}; invoke(t75249, NM(5), SITE(47499), t75250, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good_37890 && ({ Value t75251 = get(me_37888, NM(2002), SITE(47500)); less(t75251, Value((num(get(e_37886, NM(436), SITE(47501))) * 1.01)), 2); }))) {
{
double et_37891 = ({ Value t75252 = get(e_37886, NM(436), SITE(47502)); Jmin(num(t75252), num(get(me_37888, NM(2002), SITE(47503)))); });
(void)({ Value t75255 = get(s2_37885, NM(994), SITE(47505)); Value t75256 = glue({get(car3_37887, NM(92), SITE(47506)), TX(2700), get(e_37886, NM(1321), SITE(47507))}); ({ const Value t75254 = made(SHAPE(795), {({ const Value t75253[] = {Value(et_37891)}; call(G.r3_4399, undefined, t75253, uint32_t(1)); }), get(s2_37885, NM(374), SITE(47504))}); put(t75255, t75256, t75254); t75254; }); });
(void)({ const bool t75257 = true; set(e_37886, NM(2072), Value(t75257), SITE(47508)); t75257; });
(void)({ const Value t75258 = TX(3230); set(e_37886, NM(1731), t75258, SITE(47509)); t75258; });
(void)({ const Value t75261 = glue({({ const Value t75259[] = {get(me_37888, NM(2002), SITE(47510)), Value(3.0)}; call(G.sec5_4403, undefined, t75259, uint32_t(2)); }), TX(3306), ({ const Value t75260[] = {Value(et_37891), Value(3.0)}; call(G.sec5_4403, undefined, t75260, uint32_t(2)); }), TX(2700)}); set(e_37886, NM(2078), t75261, SITE(47511)); t75261; });
}
} else {
{
(void)({ const Value t75262 = TX(3228); set(e_37886, NM(1731), t75262, SITE(47512)); t75262; });
(void)({ const Value t75264 = (looseEqual(get(me_37888, NM(2002), SITE(47514)), null) ? TX(3307) : glue({({ const Value t75263[] = {get(me_37888, NM(2002), SITE(47513)), Value(3.0)}; call(G.sec5_4403, undefined, t75263, uint32_t(2)); }), TX(3308)})); set(e_37886, NM(2078), t75264, SITE(47515)); t75264; });
}
}
return undefined;
}
// function 150384
Value w4977(const Call& c) { (void)c;     Value c2_38028 = c[0]; 
return get(c2_38028, NM(1), SITE(48222));
}
// function 151353
Value w5040(const Call& c) { (void)c;   const Value w_38256 = c.fn->held_()[0]; const Value k_38253 = c.fn->held_()[1]; const double top2_38261 = num(c.fn->held_()[2]); const Value X_38254 = c.fn->held_()[3]; const Value P14_38251 = c.fn->held_()[4];  Value p2_38278 = c[0]; 
double L3_38279 = (num(w_38256) / num(k_38253)); double up6_38280 = (top2_38261 / num(k_38253));
{ double a2_38281 = (Jmod((num(({ const Value t76589[] = {get(P14_38251, NM(110), SITE(48639))}; call(X_38254, undefined, t76589, uint32_t(1)); })) / num(k_38253)), 1.4) - 1.4);
for (; (a2_38281 < L3_38279); (void)(a2_38281 = (a2_38281 + 1.4))) {
{
(void)({ const Value t76590 = p2_38278; ({ const Value t76591[] = {Value(a2_38281), Value(0.0), Value(0.1), Value(up6_38280), TX(3674), Value(0.0)}; invoke(t76590, NM(108), SITE(48640), t76591, uint32_t(6)); }); });
if ((up6_38280 > 0.5)) {
(void)({ const Value t76592 = p2_38278; ({ const Value t76593[] = {listed({listed({Value((a2_38281 + 0.05)), Value(0.0)}), listed({Value((a2_38281 + 0.75)), Value(Jmin(up6_38280, 0.75))}), listed({Value((a2_38281 + 1.45)), Value(0.0)})}), TX(3675), Value(0.05)}; invoke(t76592, NM(168), SITE(48641), t76593, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t76594 = p2_38278; ({ const Value t76595[] = {Value(0.0), Value(0.0), Value(L3_38279), Value(0.1), TX(3676)}; invoke(t76594, NM(108), SITE(48642), t76595, uint32_t(5)); }); });
return undefined;
}
// function 151425
Value w5062(const Call& c) { Globals& G = *now_; (void)c;     Value p3_38315 = c[0]; 
(void)({ const Value t76653 = p3_38315; ({ const Value t76654[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(3698)}; invoke(t76653, NM(108), SITE(48679), t76654, uint32_t(5)); }); });
(void)({ const Value t76655 = p3_38315; ({ const Value t76656[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(3699), Value(0.0)}; invoke(t76655, NM(108), SITE(48680), t76656, uint32_t(6)); }); });
(void)({ const Value t76657 = p3_38315; ({ const Value t76658[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(821), {G.INK9_4654, TX(3700)})}; invoke(t76657, NM(912), SITE(48681), t76658, uint32_t(5)); }); });
(void)({ const Value t76659 = p3_38315; ({ const Value t76660[] = {TX(3701), Value(0.0), Value((-0.54)), Value(0.1), TX(3681)}; invoke(t76659, NM(104), SITE(48682), t76660, uint32_t(5)); }); });
(void)({ const Value t76661 = p3_38315; ({ const Value t76662[] = {TX(3702), Value(0.0), Value((-0.62)), Value(0.055), TX(3681), TX(34), Value(500.0)}; invoke(t76661, NM(104), SITE(48683), t76662, uint32_t(7)); }); });
(void)({ const Value t76663 = p3_38315; ({ const Value t76664[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(3660), Value(0.0)}; invoke(t76663, NM(584), SITE(48684), t76664, uint32_t(3)); }); });
return undefined;
}
// frame3 151464
Value f5080(Value p_38333) { 
(void)({ const Value t76706 = p_38333; ({ const Value t76707[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(3713)}; invoke(t76706, NM(108), SITE(48705), t76707, uint32_t(5)); }); });
(void)({ const Value t76708 = p_38333; ({ const Value t76709[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(3625)}; invoke(t76708, NM(108), SITE(48706), t76709, uint32_t(5)); }); });
return undefined;
}
// function 151506
Value w5088(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38367 = c[0]; 
return ({ const Value t76785[] = {p2_38367, Value(0.14), TX(1644)}; call(G.spanner_1370, undefined, t76785, uint32_t(3)); });
}
// function 152831
Value w5185(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38750 = c[0]; 
(void)({ const Value t77631 = p2_38750; ({ const Value t77632[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH5_4716 - 0.74)), ({ const Value t77633 = p2_38750; ({ const Value t77634[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(3902)}), listed({Value(0.35), TX(3903)}), listed({Value(1.0), TX(3904)})}; invoke(t77633, NM(201), SITE(49265), t77634, uint32_t(7)); }); }), Value(0.0)}; invoke(t77631, NM(108), SITE(49266), t77632, uint32_t(6)); }); });
for (Walk t77635(listed({Value(1.5), Value(2.4)})); t77635.next();) { Value y_38751 = t77635.now();
(void)({ const Value t77636 = p2_38750; ({ const Value t77637[] = {Value((-0.075)), y_38751, Value(0.15), Value(0.04), TX(3905)}; invoke(t77636, NM(108), SITE(49267), t77637, uint32_t(5)); }); });
}
(void)({ const Value t77638 = p2_38750; ({ const Value t77639[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(1619)}; invoke(t77638, NM(108), SITE(49268), t77639, uint32_t(5)); }); });
return undefined;
}
// function 153214
Value w5215(const Call& c) { (void)c;   const Value t_38815 = c.fn->held_()[0];  Value p2_38831 = c[0]; 
return ({ const Value t77817 = p2_38831; ({ const Value t77818[] = {Value(0.62), Value(0.975), Value(function(w5216, "", 1, {t_38815}, 2))}; invoke(t77817, NM(410), SITE(49371), t77818, uint32_t(3)); }); });
}
// wall4 153593
Value f5242(Value f3_38973, Value p_38935, Value X_38930, Value a0_38948, Value B12_38934) { 
return ({ const Value t78125 = p_38935; ({ const Value t78126[] = {({ const Value t78127[] = {a0_38948}; call(X_38930, undefined, t78127, uint32_t(1)); }), B12_38934, f3_38973}; invoke(t78125, NM(6), SITE(49544), t78126, uint32_t(3)); }); });
}
// function 154478
Value w5310(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_39098 = c.fn->held_()[0];  Value p2_39168 = c[0]; 
if (truthy(({ const Value t78952[] = {H6_39098, TX(4038)}; call(G.has7_4814, undefined, t78952, uint32_t(2)); }))) {
{
(void)({ const Value t78953 = p2_39168; ({ const Value t78954[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(4132)}; invoke(t78953, NM(108), SITE(49955), t78954, uint32_t(5)); }); });
if (less(get(p2_39168, NM(117), SITE(49956)), Value(40.0), 1)) {
{ double a2_39170 = 0.06;
for (; (a2_39170 < 1.24); (void)(a2_39170 = (a2_39170 + 0.08))) {
{ double b_39171 = 0.06;
for (; (b_39171 < 0.76); (void)(b_39171 = (b_39171 + 0.08))) {
(void)({ const Value t78957 = p2_39168; ({ const Value t78958[] = {Value(a2_39170), Value(b_39171), Value(0.011), Value(0.011), TX(4133), Value(0.0)}; invoke(t78957, NM(108), SITE(49957), t78958, uint32_t(6)); }); });
} }
} }
}
Value n3_39169 = ({ const Value t78959[] = {Value(std::floor(((num(get(H6_39098, NM(1922), SITE(49958))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp37_4797, undefined, t78959, uint32_t(3)); });
{ double i_39172 = 0.0;
for (; (i_39172 < 11.0); (i_39172 = (i_39172 + 1.0))) {
{
double a2_39173 = (0.08 + (i_39172 * 0.072)); double L3_39174 = (0.13 + (i_39172 * 0.017));
if ((i_39172 == 3.0)) {
{
(void)({ const Value t78961 = p2_39168; ({ const Value t78962[] = {Value(a2_39173), Value((0.68 - L3_39174)), Value(function(w5311, "", 1, {Value(L3_39174)}, 2))}; invoke(t78961, NM(410), SITE(49959), t78962, uint32_t(3)); }); });
(void)({ const Value t78963 = p2_39168; ({ const Value t78964[] = {TX(4134), Value(a2_39173), Value(((0.69 - L3_39174) - 0.06)), Value(0.035), TX(4033)}; invoke(t78963, NM(104), SITE(49960), t78964, uint32_t(5)); }); });
}
} else {
if (({ double t78965 = i_39172; less(Value(t78965), add(n3_39169, Value(1.0)), 0); })) {
(void)({ const Value t78966 = p2_39168; ({ const Value t78967[] = {Value(a2_39173), Value((0.68 - L3_39174)), Value(function(w5313, "", 1, {Value(L3_39174)}, 2))}; invoke(t78966, NM(410), SITE(49961), t78967, uint32_t(3)); }); });
} else {
(void)({ const Value t78968 = p2_39168; ({ const Value t78969[] = {Value(a2_39173), Value((0.68 - L3_39174)), Value(function(w5314, "", 1, {Value(L3_39174)}, 2))}; invoke(t78968, NM(410), SITE(49962), t78969, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t78970 = p2_39168; ({ const Value t78971[] = {Value(1.0), Value(0.3), Value(function(w5316, "", 1, {}, 2))}; invoke(t78970, NM(410), SITE(49963), t78971, uint32_t(3)); }); });
(void)({ const Value t78972 = p2_39168; ({ const Value t78973[] = {Value(1.14), Value(0.32), Value(function(w5317, "", 1, {}, 2))}; invoke(t78972, NM(410), SITE(49964), t78973, uint32_t(3)); }); });
(void)({ const Value t78974 = p2_39168; ({ const Value t78975[] = {Value(0.5), Value(0.16), Value(function(w5318, "", 1, {}, 2))}; invoke(t78974, NM(410), SITE(49965), t78975, uint32_t(3)); }); });
(void)({ const Value t78976 = p2_39168; ({ const Value t78977[] = {TX(4135), Value(0.3), Value(0.06), Value(0.035), TX(4033)}; invoke(t78976, NM(104), SITE(49966), t78977, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t78978 = p2_39168; ({ const Value t78979[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(3844), Value(0.03)}; invoke(t78978, NM(223), SITE(49967), t78979, uint32_t(3)); }); });
for (Walk t78980(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t78980.next();) { const Value t78981 = listOf(t78980.now()); Value a2_39181 = element(t78981, 0.0); Value L3_39182 = element(t78981, 1.0);
{
(void)({ const Value t78982 = p2_39168; ({ const Value t78983[] = {listed({listed({a2_39181, Value(0.5)}), listed({a2_39181, Value(0.46)})}), G.INK13_4800, Value(0.008)}; invoke(t78982, NM(168), SITE(49968), t78983, uint32_t(3)); }); });
(void)({ const Value t78984 = p2_39168; ({ const Value t78985[] = {a2_39181, Value((0.44 - num(L3_39182))), Value(function(w5319, "", 1, {L3_39182}, 2))}; invoke(t78984, NM(410), SITE(49969), t78985, uint32_t(3)); }); });
}
}
(void)({ const Value t78986 = p2_39168; ({ const Value t78987[] = {Value(0.7), Value(0.16), Value(function(w5320, "", 1, {}, 2))}; invoke(t78986, NM(410), SITE(49970), t78987, uint32_t(3)); }); });
(void)({ const Value t78988 = p2_39168; ({ const Value t78989[] = {Value(0.98), Value(0.2), Value(function(w5321, "", 1, {}, 2))}; invoke(t78988, NM(410), SITE(49971), t78989, uint32_t(3)); }); });
}
}
return undefined;
}
// function 155756
Value w5412(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39433 = c.fn->held_()[0]; const double x02_39429 = num(c.fn->held_()[1]);  Value p_39442 = c[0]; 
if (less(t_39433, Value(6.6), 1)) {
{
Value q2_39443 = ({ const Value t79726[] = {t_39433, Value(6.6), Value(9.6)}; call(G.S19_4850, undefined, t79726, uint32_t(3)); });
(void)({ const Value t79727[] = {p_39442, Value(x02_39429), q2_39443, t_39433}; call(G.glitter_4881, undefined, t79727, uint32_t(4)); });
double f3_39444 = Jmod((num(t_39433) * 1.1), 1.0);
if (less(t_39433, Value(12.0), 0)) {
(void)({ const Value t79728 = p_39442; ({ const Value t79729[] = {Value((x02_39429 + 0.01)), ({ const Value t79730[] = {Value(0.21), Value(0.015), Value((f3_39444 * f3_39444))}; call(G.mix25_4845, undefined, t79730, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4256), Value(0.0)}; invoke(t79728, NM(599), SITE(50364), t79729, uint32_t(6)); }); });
}
}
}
return undefined;
}
// fx 155798
Value w5426(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39487 = c.fn->held_()[0]; const bool v_39478 = truthy(c.fn->held_()[1]); const Value G15_39477 = c.fn->held_()[2]; const Value d_39475 = c.fn->held_()[3]; const double dx_39488 = num(c.fn->held_()[4]); const double dead2_39480 = num(c.fn->held_()[5]);  Value x__39493 = c[0]; Value V3_39494 = c[1]; 
if ((less(t_39487, Value(4.5), 0) || !v_39478)) {
(void)({ const Value t79785[] = {x__39493, V3_39494, G15_39477, get(d_39475, NM(92), SITE(50419)), t_39487, Value(dx_39488), (v_39478 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_39478 ? (0.7 * (1.0 - num(({ const Value t79786[] = {t_39487, Value(2.5), Value(4.5)}; call(G.S19_4850, undefined, t79786, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_4882, undefined, t79785, uint32_t(8)); });
}
if (truthy(({ const bool t79788 = !v_39478; !t79788 ? Value(t79788) : ({ const Value t79787[] = {t_39487, Value((dead2_39480 + 0.5)), Value(4.0)}; call(G.on6_4851, undefined, t79787, uint32_t(3)); }); }))) {
(void)({ const Value t79789[] = {x__39493, ({ const Value t79790 = V3_39494; ({ const Value t79791[] = {Value(((num(get(G15_39477, NM(512), SITE(50420))) - 0.3) + dx_39488))}; invoke(t79790, NM(90), SITE(50421), t79791, uint32_t(1)); }); }), Value(({ Value t79792 = get(V3_39494, NM(33), SITE(50422)); (num(t79792) - (0.05 * num(get(V3_39494, NM(117), SITE(50423))))); })), get(V3_39494, NM(117), SITE(50424)), t_39487, Value(14.0), Value(0.8)}; call(G.sparks2_4670, undefined, t79789, uint32_t(7)); });
}
return undefined;
}
// function 156419
Value w5583(const Call& c) { (void)c;   const Value c2_40030 = c.fn->held_()[0];  Value p2_40057 = c[0]; 
(void)({ const Value t80797 = p2_40057; ({ const Value t80798[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_40030, NM(891), SITE(51088)), TX(2787)) ? TX(1644) : TX(3694))}; invoke(t80797, NM(584), SITE(51089), t80798, uint32_t(2)); }); });
(void)({ const Value t80799 = p2_40057; ({ const Value t80800[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(4366)}; invoke(t80799, NM(108), SITE(51090), t80800, uint32_t(5)); }); });
(void)({ const Value t80801 = p2_40057; ({ const Value t80802[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(3712), Value(0.0)}; invoke(t80801, NM(108), SITE(51091), t80802, uint32_t(6)); }); });
(void)({ const Value t80803 = p2_40057; ({ const Value t80804[] = {TX(3693), Value(0.005), Value((-0.115)), Value(0.055), TX(3856)}; invoke(t80803, NM(104), SITE(51092), t80804, uint32_t(5)); }); });
return undefined;
}
// function 159389
Value w5753(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_40742 = c.fn->held_()[0]; const Value d_40741 = c.fn->held_()[1]; const Value t_40752 = c.fn->held_()[2]; const double A3_40747 = num(c.fn->held_()[3]);  Value p_40758 = c[0]; 
return ({ const Value t81959[] = {p_40758, get(P14_40742, NM(110), SITE(51888)), Value(1.3), d_40741, ({ const Value t81960[] = {t_40752, Value((A3_40747 + 0.3)), Value((A3_40747 + 1.7))}; call(G.S35_5020, undefined, t81960, uint32_t(3)); })}; call(G.ring4_5030, undefined, t81959, uint32_t(5)); });
}
// filmOf3 159453
Value f5761(Value a2_40778, Value s2_40779, Value n3_40780, Value coat3_40781, Value classes_40782, Value show3_40783, Value homeOf2_40784) { 
Value w_40785 = made(SHAPE(1009), {get(n3_40780, NM(1849), SITE(51910)), ({ double t82004 = ((num(get(n3_40780, NM(374), SITE(51911))) - 1.0) * 20.0); add(Value(t82004), get(n3_40780, NM(1849), SITE(51912))); })});
if ((equal(({ Value t82006; t82006 = ({ const Value t82007 = show3_40783; if (t82007.none()) goto L82005; get(t82007, NM(1927), SITE(51913)); }); L82005: t82006; }), TX(2641)) && !equal(a2_40778, TX(2722)))) {
{
Value c2_40787 = ({ const Value t82008 = get(n3_40780, NM(1376), SITE(51914)); ({ const Value t82009[] = {Value(function(w5762, "", 1, {show3_40783}, 2))}; invoke(t82008, NM(332), SITE(51915), t82009, uint32_t(1)); }); }); Value b_40788 = ({ const Value t82010 = get(s2_40779, NM(1376), SITE(51916)); ({ const Value t82011[] = {Value(function(w5763, "", 1, {c2_40787}, 2))}; invoke(t82010, NM(332), SITE(51917), t82011, uint32_t(1)); }); });
if (truthy(({ const Value t82015 = ({ const Value t82014 = ({ const Value t82012 = c2_40787; !truthy(t82012) ? t82012 : b_40788; }); !truthy(t82014) ? t82014 : Value(({ Value t82013 = get(b_40788, NM(92), SITE(51918)); !equal(t82013, get(c2_40787, NM(92), SITE(51919))); })); }); !truthy(t82015) ? t82015 : Value(less(get(c2_40787, NM(92), SITE(51920)), Value(0.0), 0)); }))) {
return made(SHAPE(918), {TX(2649), ({ Obj* t82016 = object(8); copyInto(t82016, w_40785); t82016->put(NM(92), get(c2_40787, NM(92), SITE(51921))); t82016->put(NM(1003), ({ const Value t82017[] = {c2_40787}; call(coat3_40781, undefined, t82017, uint32_t(1)); })); t82016->put(NM(398), get(show3_40783, NM(398), SITE(51922))); t82016->put(NM(527), ({ const Value t82018 = get(get(show3_40783, NM(94), SITE(51923)), NM(527), SITE(51924)); truthy(t82018) ? t82018 : null; })); t82016->put(NM(2140), get(get(show3_40783, NM(94), SITE(51925)), NM(2140), SITE(51926))); t82016->put(NM(2141), get(get(show3_40783, NM(94), SITE(51927)), NM(2141), SITE(51928))); copyInto(t82016, (equal(get(show3_40783, NM(398), SITE(51929)), TX(3221)) ? made(SHAPE(1010), {({ const Value t82019[] = {n3_40780}; call(homeOf2_40784, undefined, t82019, uint32_t(1)); })}) : Value(0.0))); Value{t82016}; })});
}
}
}
Value e_40786 = get(s2_40779, NM(1985), SITE(51930));
if (truthy(({ const Value t82024 = ({ const bool t82020 = equal(a2_40778, TX(2928)); !t82020 ? Value(t82020) : e_40786; }); !truthy(t82024) ? t82024 : ({ Value t82022; t82022 = ({ const Value t82023 = get(n3_40780, NM(1944), SITE(51931)); if (t82023.none()) goto L82021; get(t82023, NM(2072), SITE(51932)); }); L82021: t82022; }); }))) {
{
Value l_40791 = ({ const Value t82025 = get(get(n3_40780, NM(1944), SITE(51933)), NM(1862), SITE(51934)); ({ const Value t82026[] = {Value((-1.0))}; invoke(t82025, NM(6), SITE(51935), t82026, uint32_t(1)); }); }); Value car3_40792 = (equal(get(e_40786, NM(2047), SITE(51940)), TX(3176)) ? get(s2_40779, NM(1977), SITE(51936)) : ({ const Value t82029 = ({ const Value t82027 = get(s2_40779, NM(1376), SITE(51937)); ({ const Value t82028[] = {Value(function(w5764, "", 1, {e_40786}, 2))}; invoke(t82027, NM(332), SITE(51938), t82028, uint32_t(1)); }); }); truthy(t82029) ? t82029 : element(get(s2_40779, NM(1376), SITE(51939)), 0.0); })); Value q2_40793 = ({ const Value t82032 = car3_40792; !truthy(t82032) ? t82032 : ({ Obj* t82030 = object(4); copyInto(t82030, w_40785); t82030->put(NM(92), get(car3_40792, NM(92), SITE(51941))); t82030->put(NM(1003), ((looseEqual(get(car3_40792, NM(1003), SITE(51942)), null) && equal(get(e_40786, NM(2047), SITE(51943)), TX(3176))) ? Value(0.0) : ({ const Value t82031[] = {car3_40792}; call(coat3_40781, undefined, t82031, uint32_t(1)); }))); t82030->put(NM(374), get(s2_40779, NM(374), SITE(51944))); Value{t82030}; }); });
if (truthy(({ const bool t82035 = ((!truthy(q2_40793) || !truthy(l_40791)) || !less(get(l_40791, NM(2002), SITE(51945)), Value(0.0), 1)); t82035 ? Value(t82035) : ({ const Value t82033 = listed({TX(3118), TX(3119), TX(3064)}); ({ const Value t82034[] = {get(e_40786, NM(9), SITE(51946))}; invoke(t82033, NM(249), SITE(51947), t82034, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_40786, NM(9), SITE(51948)), TX(3116))) {
{
Value m3_40796 = ({ Value t82036 = get(n3_40780, NM(994), SITE(51949)); element(t82036, glue({get(car3_40792, NM(92), SITE(51950)), TX(2700), get(e_40786, NM(1321), SITE(51951))})); });
return (truthy(m3_40796) ? made(SHAPE(918), {TX(3219), ({ Obj* t82037 = object(5); copyInto(t82037, q2_40793); t82037->put(NM(9), TX(3116)); t82037->put(NM(2002), get(m3_40796, NM(2002), SITE(51952))); t82037->put(NM(1182), get(e_40786, NM(736), SITE(51953))); t82037->put(NM(2227), Value(equal(get(e_40786, NM(1321), SITE(51954)), Value(4.0)))); Value{t82037}; })}) : null);
}
}
Value key7_40794 = ({ const Value t82039 = ({ const Value t82038 = get(e_40786, NM(2008), SITE(51955)); truthy(t82038) ? t82038 : get(e_40786, NM(2042), SITE(51956)); }); truthy(t82039) ? t82039 : (truthy(get(e_40786, NM(1431), SITE(51958))) ? TX(2433) : get(e_40786, NM(9), SITE(51957))); });
if (!truthy(({ const Value t82042 = ({ const Value t82040 = global(NM(2), SITE(51959)); ({ const Value t82041[] = {get(s2_40779, NM(1988), SITE(51960))}; invoke(t82040, NM(1278), SITE(51961), t82041, uint32_t(1)); }); }); ({ const Value t82043[] = {global(NM(481), SITE(51962))}; invoke(t82042, NM(8), SITE(51963), t82043, uint32_t(1)); }); }))) {
return made(SHAPE(918), {TX(3219), ({ Obj* t82044 = object(3); copyInto(t82044, q2_40793); t82044->put(NM(9), TX(4449)); t82044->put(NM(2002), ({ const Value t82045 = get(l_40791, NM(2002), SITE(51964)); ({ const Value t82046[] = {Value(3.0)}; invoke(t82045, NM(157), SITE(51965), t82046, uint32_t(1)); }); })); Value{t82044}; })});
}
if (truthy(({ const Value t82047 = get(e_40786, NM(2008), SITE(51966)); !truthy(t82047) ? t82047 : Value(!truthy(element(get(s2_40779, NM(1988), SITE(51967)), key7_40794))); }))) {
return made(SHAPE(918), {TX(3219), ({ Obj* t82048 = object(4); copyInto(t82048, q2_40793); t82048->put(NM(9), TX(4389)); t82048->put(NM(2008), ({ Value t82050; t82050 = ({ const Value t82051 = element(classes_40782, get(e_40786, NM(2008), SITE(51968))); if (t82051.none()) goto L82049; get(t82051, NM(18), SITE(51969)); }); L82049: t82050; })); t82048->put(NM(2002), ({ const Value t82052 = get(l_40791, NM(2002), SITE(51970)); ({ const Value t82053[] = {Value(3.0)}; invoke(t82052, NM(157), SITE(51971), t82053, uint32_t(1)); }); })); Value{t82048}; })});
}
}
}
if (truthy(({ const Value t82058 = ({ Value t82055; t82055 = ({ const Value t82057 = ({ const Value t82056 = get(n3_40780, NM(459), SITE(51972)); if (t82056.none()) goto L82054; get(t82056, NM(1888), SITE(51973)); }); if (t82057.none()) goto L82054; lengthOf(t82057, SITE(51974)); }); L82054: t82055; }); !truthy(t82058) ? t82058 : Value(!truthy(get(s2_40779, NM(459), SITE(51975)))); }))) {
{
Value k_40797 = ({ const Value t82059 = get(get(n3_40780, NM(459), SITE(51976)), NM(1888), SITE(51977)); ({ const Value t82060[] = {Value((-1.0))}; invoke(t82059, NM(6), SITE(51978), t82060, uint32_t(1)); }); }); Value p_40798 = get(n3_40780, NM(459), SITE(51979)); Value c2_40799 = element(({ const Value t82061 = get(n3_40780, NM(1376), SITE(51980)); ({ const Value t82062[] = {Value(function(w5765, "", 1, {}, 2))}; invoke(t82061, NM(4), SITE(51981), t82062, uint32_t(1)); }); }), 0.0);
if (truthy(c2_40799)) {
return made(SHAPE(918), {TX(4475), ({ Obj* t82063 = object(7); copyInto(t82063, w_40785); t82063->put(NM(92), get(c2_40799, NM(92), SITE(51982))); t82063->put(NM(1003), ({ const Value t82064[] = {c2_40799}; call(coat3_40781, undefined, t82064, uint32_t(1)); })); t82063->put(NM(2008), get(element(classes_40782, k_40797), NM(18), SITE(51983))); t82063->put(NM(736), element(get(element(classes_40782, k_40797), NM(18), SITE(51984)), 0.0)); t82063->put(NM(374), get(p_40798, NM(374), SITE(51985))); t82063->put(NM(97), lengthOf(get(n3_40780, NM(1987), SITE(51986)), SITE(51987))); Value{t82063}; })});
}
}
}
return null;
}
// constructor 1887
Value w6116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_42233 = c[0]; 
(void)({ const Value t86429 = ({ const Value t86428[] = {el2_42233}; construct(G.Surface_131, t86428, uint32_t(1)); }); set(self, NM(64), t86429, SITE(56217)); t86429; });
(void)({ const double t86430 = 60.0; set(self, NM(38), Value(t86430), SITE(56218)); t86430; });
(void)({ const Value t86431 = construct(G.Calm_133, nullptr, uint32_t(0)); set(self, NM(739), t86431, SITE(56219)); t86431; });
return self;
}
// vmax 2077
double f6147(Value D9_42390) { 
return (std::ceil(((num(({ const Value t86692 = get(get(D9_42390, NM(912), SITE(56435)), NM(2260), SITE(56436)); truthy(t86692) ? t86692 : Value(200.0); })) * 1.12) / 20.0)) * 20.0);
}
// back 3343
Value w6250(const Call& c) { (void)c; Value self = c.self;  const Value figured_42376 = c.fn->held_()[0]; const Value U2_42359 = c.fn->held_()[1]; const Value clk2_42348 = c.fn->held_()[2];  Value p_43089 = c[0]; Value S37_43090 = c[1]; Value D9_43091 = c[2]; 
Value W8_43092 = TX(5458); Value st4_43093 = made(SHAPE(1080), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t88573 = p_43089; ({ const Value t88574[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t88575 = p_43089; ({ const Value t88576[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5459), TX(3994), TX(1693)}; invoke(t88575, NM(1044), SITE(57533), t88576, uint32_t(7)); }); }), TX(5400), Value(1.4)}; invoke(t88573, NM(250), SITE(57534), t88574, uint32_t(5)); }); });
(void)({ const Value t88577 = p_43089; ({ const Value t88578[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(5133), TX(5155), Value(1.0)}; invoke(t88577, NM(250), SITE(57535), t88578, uint32_t(5)); }); });
(void)({ const Value t88579[] = {p_43089, Value((-58.0)), Value(2.0), Value(55.0), Value(f6147(D9_43091)), made(SHAPE(1131), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st4_43093, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_42376, undefined, t88579, uint32_t(6)); });
(void)({ const Value t88580 = p_43089; ({ const Value t88581[] = {get(U2_42359, NM(97), SITE(57536)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5460)}; invoke(t88580, NM(570), SITE(57537), t88581, uint32_t(5)); }); });
(void)({ const Value t88582 = p_43089; ({ const Value t88583[] = {S37_43090, get(S37_43090, NM(1080), SITE(57538)), get(S37_43090, NM(260), SITE(57539)), Value(52.6), Value(3.8), TX(5461)}; invoke(t88582, NM(883), SITE(57540), t88583, uint32_t(6)); }); });
(void)({ const Value t88584 = p_43089; ({ const Value t88585[] = {S37_43090, Value(55.0), made(SHAPE(1132), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W8_43092, W8_43092, TX(5462)}), Value(5.0), TX(5303)})}; invoke(t88584, NM(2522), SITE(57541), t88585, uint32_t(3)); }); });
(void)({ const Value t88586 = p_43089; ({ const Value t88587[] = {S37_43090, Value(40.0), Value(11.2), W8_43092, made(SHAPE(1106), {st4_43093, TX(5303)})}; invoke(t88586, NM(2523), SITE(57542), t88587, uint32_t(5)); }); });
(void)({ const Value t88588 = p_43089; ({ const Value t88589[] = {add(add(TX(5044), get(S37_43090, NM(2524), SITE(57543))), TX(5463)), Value(58.0), Value((-20.0)), Value(6.0), TX(5460), made(SHAPE(1109), {Value(44.0)})}; invoke(t88588, NM(570), SITE(57544), t88589, uint32_t(6)); }); });
{ double k_43094 = 0.0;
for (; (k_43094 <= 4.0); (k_43094 = (k_43094 + 1.0))) {
{
Value w_43095 = ({ const Value t88591[] = {Value((212.0 - (16.0 * k_43094)))}; call(clk2_42348, undefined, t88591, uint32_t(1)); }); double c2_43096 = std::cos(num(w_43095)); double s2_43097 = std::sin(num(w_43095));
(void)({ const Value t88592 = p_43089; ({ const Value t88593[] = {((k_43094 > 3.0) ? TX(5464) : W8_43092), Value((truthy(Jmod(k_43094, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_43096 * 55.0))), Value((2.0 + (s2_43097 * 55.0))), Value((58.0 + (c2_43096 * 50.5))), Value((2.0 + (s2_43097 * 50.5)))}; invoke(t88592, NM(204), SITE(57545), t88593, uint32_t(6)); }); });
}
} }
(void)({ const Value t88594 = p_43089; ({ const Value t88595[] = {TX(2938), Value(58.0), Value(64.0), Value(5.4), TX(5460), made(SHAPE(102), {Value(5.0)})}; invoke(t88594, NM(570), SITE(57546), t88595, uint32_t(6)); }); });
for (Walk t88596(get(self, NM(1136), SITE(57547))); t88596.next();) { const Value t88597 = listOf(t88596.now()); Value X_43098 = element(t88597, 0.0); Value y_43099 = element(t88597, 1.0);
for (Walk t88598(listed({Value((-1.0)), Value(1.0)})); t88598.next();) { Value d_43100 = t88598.now();
{
{ double k_43101 = 0.0;
for (; (k_43101 <= 4.0); (k_43101 = (k_43101 + 1.0))) {
{
Value w_43102 = ({ const Value t88600[] = {Value((num(d_43100) * (130.0 - (20.0 * k_43101))))}; call(clk2_42348, undefined, t88600, uint32_t(1)); }); double c2_43103 = std::cos(num(w_43102)); double s2_43104 = std::sin(num(w_43102)); bool hot3_43105 = (less(X_43098, Value(0.0), 0) ? (less(d_43100, Value(0.0), 0) ? (k_43101 == 4.0) : (k_43101 == 0.0)) : (k_43101 == 0.0));
(void)({ const Value t88601 = p_43089; ({ const Value t88602[] = {(hot3_43105 ? TX(5464) : W8_43092), Value((truthy(Jmod(k_43101, 2.0)) ? 1.0 : 2.0)), add(X_43098, Value((c2_43103 * 27.0))), add(y_43099, Value((s2_43104 * 27.0))), add(X_43098, Value((c2_43103 * (truthy(Jmod(k_43101, 2.0)) ? 23.4 : 21.0)))), add(y_43099, Value((s2_43104 * (truthy(Jmod(k_43101, 2.0)) ? 23.4 : 21.0))))}; invoke(t88601, NM(204), SITE(57548), t88602, uint32_t(6)); }); });
}
} }
(void)({ const Value t88603 = p_43089; ({ const Value t88604[] = {(less(X_43098, Value(0.0), 0) ? (less(d_43100, Value(0.0), 0) ? TX(5004) : TX(5001)) : (less(d_43100, Value(0.0), 0) ? TX(3693) : TX(1605))), add(X_43098, Value((num(d_43100) * 11.0))), Value((num(y_43099) - 28.0)), Value(5.2), TX(5460), made(SHAPE(1123), {Value(20.0), Value(5.0)})}; invoke(t88603, NM(570), SITE(57549), t88604, uint32_t(6)); }); });
}
}
}
return undefined;
}
// figs 4789
Value w6337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_43639 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_43658 = c[0]; Value px3_43659 = c[1]; Value py2_43660 = c[2]; Box* h4_43661 = box(c[3]); Value color_43662 = c[4]; Value t89888 = c[5]; if (t89888.undef()) t89888 = Value(object()); Value st4_43663 = t89888; Value t89889 = c[6]; if (t89889.undef()) t89889 = Value(0.0); Value rot_43664 = t89889; 
(void)(s2_43658 = Value(toStr(s2_43658)));
Value x_43665 = get(self, NM(0), SITE(58296)); const Value t89890 = st4_43663; needObject(t89890); Value t89891 = get(t89890, NM(30), SITE(58297)); if (t89891.undef()) t89891 = Value(0.6); Value w_43666 = t89891; Value t89892 = get(t89890, NM(104), SITE(58298)); if (t89892.undef()) t89892 = Value(0.14); Value t_43667 = t89892; Value t89893 = get(t89890, NM(108), SITE(58299)); if (t89893.undef()) t89893 = Value(1.0); Value r_43668 = t89893; Value t89894 = get(t89890, NM(2515), SITE(58300)); if (t89894.undef()) t89894 = Value(0.0); Value sl_43669 = t89894; Value t89895 = get(t89890, NM(275), SITE(58301)); if (t89895.undef()) t89895 = Value(0.24); Value gap3_43670 = t89895; Value t89896 = get(t89890, NM(570), SITE(58302)); if (t89896.undef()) t89896 = TX(657); Value cap4_43671 = t89896; Value t89897 = get(t89890, NM(2493), SITE(58303)); if (t89897.undef()) t89897 = Value(0.0); Value fit3_43672 = t89897; Value t89898 = get(t89890, NM(1176), SITE(58304)); if (t89898.undef()) t89898 = Value(0.0); Value jit_43673 = t89898; Value t89899 = get(t89890, NM(242), SITE(58305)); if (t89899.undef()) t89899 = Value(0.0); Value al_43674 = t89899;
(void)(h4_43661->v = Value(({ Value t89900 = h4_43661->v; Jmax(num(t89900), (7.0 / num(get(self, NM(117), SITE(58306))))); })));
double G15_43676 = (num(gap3_43670) * num(h4_43661->v));
double total2_43677 = (-G15_43676);
for (Walk t89901(s2_43658); t89901.next();) { Value c2_43685 = t89901.now();
(void)(total2_43677 = ({ double t89902 = total2_43677; (t89902 + (f6338(c2_43685, r_43668, w_43666, h4_43661) + G15_43676)); }));
}
double outer_43678 = ({ double t89903 = total2_43677; (t89903 + (num(t_43667) * num(h4_43661->v))); }); double sx_43679 = (truthy(fit3_43672) ? Jmin(1.0, (num(fit3_43672) / outer_43678)) : 1.0);
(void)({ const Value t89904 = x_43665; invoke(t89904, NM(54), SITE(58307), nullptr, uint32_t(0)); });
(void)({ const Value t89905 = x_43665; ({ const Value t89906[] = {px3_43659, py2_43660}; invoke(t89905, NM(165), SITE(58308), t89906, uint32_t(2)); }); });
if (truthy(rot_43664)) {
(void)({ const Value t89907 = x_43665; ({ const Value t89908[] = {rot_43664}; invoke(t89907, NM(531), SITE(58309), t89908, uint32_t(1)); }); });
}
if (truthy(sl_43669)) {
(void)({ const Value t89909 = x_43665; ({ const Value t89910[] = {Value(1.0), Value(0.0), Value((-num(sl_43669))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t89909, NM(1478), SITE(58310), t89910, uint32_t(6)); }); });
}
(void)({ const Value t89911 = x_43665; ({ const Value t89912[] = {Value(sx_43679), Value(1.0)}; invoke(t89911, NM(137), SITE(58311), t89912, uint32_t(2)); }); });
double p_43680 = (truthy(al_43674) ? (less(al_43674, Value(0.0), 1) ? ({ double t89913 = (-total2_43677); (t89913 - ((num(t_43667) * num(h4_43661->v)) / 2.0)); }) : ((num(t_43667) * num(h4_43661->v)) / 2.0)) : ((-total2_43677) / 2.0));
double p0_43681 = p_43680;
(void)({ const Value t89914 = color_43662; set(x_43665, NM(140), t89914, SITE(58312)); t89914; });
(void)({ const double t89915 = (num(t_43667) * num(h4_43661->v)); set(x_43665, NM(144), Value(t89915), SITE(58313)); t89915; });
(void)({ const Value t89916 = cap4_43671; set(x_43665, NM(139), t89916, SITE(58314)); t89916; });
(void)({ const Value t89917 = ((less(r_43668, Value(0.5), 1) || equal(cap4_43671, TX(72))) ? TX(72) : TX(1333)); set(x_43665, NM(138), t89917, SITE(58315)); t89917; });
(void)({ const double t89918 = 3.0; set(x_43665, NM(2538), Value(t89918), SITE(58316)); t89918; });
(void)({ const Value t89919 = x_43665; invoke(t89919, NM(141), SITE(58317), nullptr, uint32_t(0)); });
double ih_43682 = ({ Value t89920 = h4_43661->v; (num(t89920) * (1.0 - num(t_43667))); }); double T4_43683 = ((-ih_43682) / 2.0);
for (Walk t89921(s2_43658); t89921.next();) { Value c2_43686 = t89921.now();
{
double cw_43687 = f6338(c2_43686, r_43668, w_43666, h4_43661); double L3_43688 = ({ double t89922 = p_43680; (t89922 + ((equal(c2_43686, TX(4456)) && less(r_43668, Value(0.5), 1)) ? ((-cw_43687) * 0.12) : 0.0)); });
for (Walk t89923(({ const Value t89925 = element(G.GL_174, c2_43686); truthy(t89925) ? t89925 : Value(array()); })); t89923.next();) { const Value t89924 = listOf(t89923.now()); Value shut3_43689 = element(t89924, 0.0); Value q2_43690 = tail(t89924, 1);
{
double n3_43691 = (num(lengthOf(q2_43690, SITE(58318))) / 2.0);
(void)({ const Value t89926 = x_43665; ({ const Value t89927[] = {Value(f6339(0.0, L3_43688, q2_43690, cw_43687, jit_43673, px3_43659, h4_43661)), Value(f6340(0.0, T4_43683, q2_43690, ih_43682, jit_43673, py2_43660, h4_43661))}; invoke(t89926, NM(148), SITE(58319), t89927, uint32_t(2)); }); });
{ double i_43696 = 1.0;
for (; (i_43696 < (n3_43691 - 1.0)); (i_43696 = (i_43696 + 1.0))) {
{
if (truthy(element(G.SHARP_175, c2_43686))) {
{
(void)({ const Value t89929 = x_43665; ({ const Value t89930[] = {Value(f6339(i_43696, L3_43688, q2_43690, cw_43687, jit_43673, px3_43659, h4_43661)), Value(f6340(i_43696, T4_43683, q2_43690, ih_43682, jit_43673, py2_43660, h4_43661))}; invoke(t89929, NM(147), SITE(58320), t89930, uint32_t(2)); }); });
continue;
}
}
double a2_43697 = ({ double t89933 = ({ double t89931 = f6339(i_43696, L3_43688, q2_43690, cw_43687, jit_43673, px3_43659, h4_43661); (t89931 - f6339((i_43696 - 1.0), L3_43688, q2_43690, cw_43687, jit_43673, px3_43659, h4_43661)); }); Jhypot(t89933, ({ double t89932 = f6340(i_43696, T4_43683, q2_43690, ih_43682, jit_43673, py2_43660, h4_43661); (t89932 - f6340((i_43696 - 1.0), T4_43683, q2_43690, ih_43682, jit_43673, py2_43660, h4_43661)); })); }); double b_43698 = ({ double t89936 = ({ double t89934 = f6339((i_43696 + 1.0), L3_43688, q2_43690, cw_43687, jit_43673, px3_43659, h4_43661); (t89934 - f6339(i_43696, L3_43688, q2_43690, cw_43687, jit_43673, px3_43659, h4_43661)); }); Jhypot(t89936, ({ double t89935 = f6340((i_43696 + 1.0), T4_43683, q2_43690, ih_43682, jit_43673, py2_43660, h4_43661); (t89935 - f6340(i_43696, T4_43683, q2_43690, ih_43682, jit_43673, py2_43660, h4_43661)); })); }); bool sharp_43699 = (((equal(c2_43686, TX(5481)) && (i_43696 > 3.0)) || ((equal(c2_43686, TX(5481)) && (i_43696 == 3.0)) && less(r_43668, Value(0.5), 0))) || (equal(c2_43686, TX(5404)) && (i_43696 < 3.0)));
(void)({ const Value t89937 = x_43665; ({ const Value t89938[] = {Value(f6339(i_43696, L3_43688, q2_43690, cw_43687, jit_43673, px3_43659, h4_43661)), Value(f6340(i_43696, T4_43683, q2_43690, ih_43682, jit_43673, py2_43660, h4_43661)), Value(f6339((i_43696 + 1.0), L3_43688, q2_43690, cw_43687, jit_43673, px3_43659, h4_43661)), Value(f6340((i_43696 + 1.0), T4_43683, q2_43690, ih_43682, jit_43673, py2_43660, h4_43661)), Value((sharp_43699 ? 0.0 : (num(r_43668) * Jmin(Jmin(Jmin((cw_43687 * 0.5), (ih_43682 * 0.27)), (a2_43697 * 0.98)), (b_43698 * 0.98)))))}; invoke(t89937, NM(2539), SITE(58321), t89938, uint32_t(5)); }); });
}
} }
(void)({ const Value t89939 = x_43665; ({ const Value t89940[] = {Value(f6339((n3_43691 - 1.0), L3_43688, q2_43690, cw_43687, jit_43673, px3_43659, h4_43661)), Value(f6340((n3_43691 - 1.0), T4_43683, q2_43690, ih_43682, jit_43673, py2_43660, h4_43661))}; invoke(t89939, NM(147), SITE(58322), t89940, uint32_t(2)); }); });
if (truthy(shut3_43689)) {
(void)({ const Value t89941 = x_43665; invoke(t89941, NM(146), SITE(58323), nullptr, uint32_t(0)); });
}
}
}
(void)(p_43680 = (p_43680 + (cw_43687 + G15_43676)));
}
}
(void)({ const Value t89942 = x_43665; invoke(t89942, NM(145), SITE(58324), nullptr, uint32_t(0)); });
(void)({ Value t89944; t89944 = ({ const Value t89945 = _Pen_43639->v; const Value t89946 = get(t89945, NM(456), SITE(58325)); if (t89946.none()) goto L89943; ({ const Value t89947[] = {x_43665, s2_43658, Value((p0_43681 - ((num(t_43667) * num(h4_43661->v)) / 2.0))), Value(((-num(h4_43661->v)) / 2.0)), Value(outer_43678), h4_43661->v}; call(t89946, t89945, t89947, uint32_t(6)); }); }); L89943: t89944; });
(void)({ const Value t89948 = x_43665; invoke(t89948, NM(61), SITE(58326), nullptr, uint32_t(0)); });
return Value((outer_43678 * sx_43679));
}
// live 5942
Value w6435(const Call& c) { Globals& G = *now_; (void)c;     Value p_44290 = c[0]; Value S37_44291 = c[1]; Value D9_44292 = c[2]; Value v_44293 = c[3]; 
(void)({ const Value t91575 = p_44290; ({ const Value t91576[] = {get(v_44293, NM(57), SITE(59363)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t91577 = v_44293; ({ const Value t91578[] = {TX(5524), TX(5886)}; invoke(t91577, NM(205), SITE(59364), t91578, uint32_t(2)); }); }), ({ Obj* t91579 = object(2); copyInto(t91579, G.SANS_192); t91579->put(NM(2493), Value(17.0)); Value{t91579}; })}; invoke(t91575, NM(2521), SITE(59365), t91576, uint32_t(6)); }); });
(void)({ const Value t91580 = p_44290; ({ const Value t91581[] = {get(v_44293, NM(881), SITE(59366)), Value((-21.0)), Value(49.8), Value(11.5), TX(5524), ({ Obj* t91582 = object(2); copyInto(t91582, G.SANS_192); t91582->put(NM(2493), Value(34.0)); Value{t91582}; })}; invoke(t91580, NM(2521), SITE(59367), t91581, uint32_t(6)); }); });
(void)({ const Value t91583 = p_44290; ({ const Value t91584[] = {get(v_44293, NM(2530), SITE(59368)), Value((-21.0)), Value(60.0), Value(6.0), TX(5884), made(SHAPE(1111), {Value(1.0), Value(34.0)})}; invoke(t91583, NM(60), SITE(59369), t91584, uint32_t(6)); }); });
(void)({ const Value t91585 = p_44290; ({ const Value t91586[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t91587[] = {get(v_44293, NM(104), SITE(59370))}; call(G.oilP_180, undefined, t91587, uint32_t(1)); }), TX(5218)}; invoke(t91585, NM(2527), SITE(59371), t91586, uint32_t(7)); }); });
(void)({ const Value t91588 = p_44290; ({ const Value t91589[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t91590[] = {get(v_44293, NM(104), SITE(59372))}; call(G.water_182, undefined, t91590, uint32_t(1)); }), TX(5218)}; invoke(t91588, NM(2527), SITE(59373), t91589, uint32_t(7)); }); });
(void)({ const Value t91591 = p_44290; ({ const Value t91592[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t91593[] = {get(v_44293, NM(104), SITE(59374)), D9_44292}; call(G.fuel_183, undefined, t91593, uint32_t(2)); }), TX(5218)}; invoke(t91591, NM(2527), SITE(59375), t91592, uint32_t(7)); }); });
(void)({ const Value t91594 = p_44290; ({ const Value t91595[] = {Value((-36.0)), Value(0.0), ({ const Value t91596 = p_44290; ({ const Value t91597[] = {S37_44291, get(v_44293, NM(28), SITE(59376))}; invoke(t91596, NM(1370), SITE(59377), t91597, uint32_t(2)); }); }), TX(5076), Value(66.0), Value(5.4), TX(5887), Value(16.0)}; invoke(t91594, NM(527), SITE(59378), t91595, uint32_t(8)); }); });
(void)({ const Value t91598 = p_44290; ({ const Value t91599[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(5552)}; invoke(t91598, NM(215), SITE(59379), t91599, uint32_t(4)); }); });
(void)({ const Value t91600 = p_44290; ({ const Value t91601[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5397)}; invoke(t91600, NM(313), SITE(59380), t91601, uint32_t(5)); }); });
return undefined;
}
// pos 6213
Value w6455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_44401 = c[0]; Value r_44402 = c[1]; 
Value f3_44403 = ({ const Value t91936[] = {Value((num(r_44402) / num(get(S37_44401, NM(260), SITE(59589)))))}; call(G.clamp3_170, undefined, t91936, uint32_t(1)); }); const Value t91939 = listOf(({ const Value t91937 = self; ({ const Value t91938[] = {f3_44403, Value(1.0)}; invoke(t91937, NM(6), SITE(59590), t91938, uint32_t(2)); }); })); Value a2_44404 = element(t91939, 0.0); Value b_44405 = element(t91939, 1.0);
return (less(f3_44403, Value(0.34), 0) ? listed({add(a2_44404, Value(6.0)), add(b_44405, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_44404, Value(3.0)), ({ Value t91940 = add(b_44405, Value(8.0)); add(t91940, Value((num(f3_44403) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// pos 6776
Value w6521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_44676 = c[0]; Value r_44677 = c[1]; 
Value f3_44678 = ({ const Value t92743[] = {Value((num(r_44677) / num(get(S37_44676, NM(260), SITE(60116)))))}; call(G.clamp3_170, undefined, t92743, uint32_t(1)); });
return listed({({ const Value t92744 = self; ({ const Value t92745[] = {f3_44678}; invoke(t92744, NM(90), SITE(60117), t92745, uint32_t(1)); }); }), Value((num(({ const Value t92746 = self; ({ const Value t92747[] = {f3_44678}; invoke(t92746, NM(811), SITE(60118), t92747, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// live 7018
Value w6548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44790 = c[0]; Value S37_44791 = c[1]; Value D9_44792 = c[2]; Value v_44793 = c[3]; 
Value x_44794 = get(p_44790, NM(0), SITE(60363));
(void)({ const Value t93099 = x_44794; invoke(t93099, NM(54), SITE(60364), nullptr, uint32_t(0)); });
(void)({ const Value t93100 = x_44794; invoke(t93100, NM(141), SITE(60365), nullptr, uint32_t(0)); });
(void)({ const Value t93101 = x_44794; ({ const Value t93102[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU3_169)}; invoke(t93101, NM(158), SITE(60366), t93102, uint32_t(5)); }); });
(void)({ const Value t93103 = x_44794; invoke(t93103, NM(262), SITE(60367), nullptr, uint32_t(0)); });
(void)({ const Value t93104 = p_44790; ({ const Value t93105[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t93106 = p_44790; ({ const Value t93107[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(5199), TX(6161), TX(6162), TX(6161), TX(5199)}; invoke(t93106, NM(1044), SITE(60368), t93107, uint32_t(9)); }); })}; invoke(t93104, NM(235), SITE(60369), t93105, uint32_t(5)); }); });
{ double q2_44796 = 0.0;
for (; ({ double t93110 = q2_44796; less(Value(t93110), add(get(S37_44791, NM(260), SITE(60371)), Value(1.0)), 2); }); (void)(q2_44796 = ({ double t93108 = q2_44796; (t93108 + (num(get(S37_44791, NM(2542), SITE(60370))) / 10.0)); }))) {
{
const Value t93113 = listOf(({ const Value t93111 = self; ({ const Value t93112[] = {S37_44791, Value(q2_44796), get(v_44793, NM(28), SITE(60372))}; invoke(t93111, NM(614), SITE(60373), t93112, uint32_t(3)); }); })); Value a2_44797 = element(t93113, 0.0); Value px3_44798 = element(t93113, 1.0);
if ((std::fabs(num(a2_44797)) > 1.45)) {
continue;
}
double c2_44799 = std::cos(num(a2_44797)); double i_44800 = Jround(({ double t93114 = q2_44796; (t93114 / (num(get(S37_44791, NM(2542), SITE(60374))) / 10.0)); })); bool red_44801 = ({ double t93115 = q2_44796; (t93115 >= (num(get(S37_44791, NM(1080), SITE(60375))) - 1.0)); }); double h4_44802 = ((Jmod(i_44800, 10.0) == 0.0) ? 14.0 : ((Jmod(i_44800, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t93116 = p_44790; ({ const Value t93117[] = {Value((num(px3_44798) - (1.2 * c2_44799))), Value((-34.0)), Value((2.4 * c2_44799)), Value(h4_44802), (red_44801 ? TX(5137) : TX(6163))}; invoke(t93116, NM(235), SITE(60376), t93117, uint32_t(5)); }); });
if ((Jmod(i_44800, 10.0) == 0.0)) {
{
(void)({ const Value t93118 = x_44794; invoke(t93118, NM(54), SITE(60377), nullptr, uint32_t(0)); });
(void)({ const Value t93119 = x_44794; ({ const Value t93120[] = {px3_44798, Value(7.0)}; invoke(t93119, NM(165), SITE(60378), t93120, uint32_t(2)); }); });
(void)({ const Value t93121 = x_44794; ({ const Value t93122[] = {Value((Jmax(0.25, c2_44799) * (1.0 + (0.12 * c2_44799)))), Value((1.0 + (0.12 * c2_44799)))}; invoke(t93121, NM(137), SITE(60379), t93122, uint32_t(2)); }); });
(void)({ const Value t93123 = p_44790; ({ const Value t93124[] = {Value(({ double t93125 = q2_44796; (t93125 / num(get(S37_44791, NM(2524), SITE(60380)))); })), Value(0.0), Value(0.0), Value(30.0), (red_44801 ? TX(5137) : TX(6163)), ({ Obj* t93126 = object(2); copyInto(t93126, G.AIR2_197); t93126->put(NM(2493), Value(44.0)); Value{t93126}; })}; invoke(t93123, NM(2521), SITE(60381), t93124, uint32_t(6)); }); });
(void)({ const Value t93127 = x_44794; invoke(t93127, NM(61), SITE(60382), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_44795 = ({ const Value t93128 = x_44794; ({ const Value t93129[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t93128, NM(244), SITE(60383), t93129, uint32_t(6)); }); });
(void)({ const Value t93130 = g_44795; ({ const Value t93131[] = {Value(0.0), TX(6164)}; invoke(t93130, NM(234), SITE(60384), t93131, uint32_t(2)); }); });
(void)({ const Value t93132 = g_44795; ({ const Value t93133[] = {Value(0.45), TX(6165)}; invoke(t93132, NM(234), SITE(60385), t93133, uint32_t(2)); }); });
(void)({ const Value t93134 = g_44795; ({ const Value t93135[] = {Value(1.0), TX(3967)}; invoke(t93134, NM(234), SITE(60386), t93135, uint32_t(2)); }); });
(void)({ const Value t93136 = g_44795; set(x_44794, NM(49), t93136, SITE(60387)); t93136; });
(void)({ const Value t93137 = x_44794; ({ const Value t93138[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t93137, NM(243), SITE(60388), t93138, uint32_t(4)); }); });
(void)({ const Value t93139 = x_44794; invoke(t93139, NM(61), SITE(60389), nullptr, uint32_t(0)); });
(void)({ const Value t93140 = p_44790; ({ const Value t93141[] = {TX(5072), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t93140, NM(204), SITE(60390), t93141, uint32_t(6)); }); });
(void)({ const Value t93142 = p_44790; ({ const Value t93143[] = {TX(5072), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t93142, NM(204), SITE(60391), t93143, uint32_t(6)); }); });
(void)({ const Value t93144 = p_44790; ({ const Value t93145[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5354)}; invoke(t93144, NM(212), SITE(60392), t93145, uint32_t(6)); }); });
(void)({ const Value t93146 = p_44790; ({ const Value t93147[] = {get(v_44793, NM(881), SITE(60393)), Value(66.0), Value((-17.0)), Value(20.0), TX(6163), ({ Obj* t93148 = object(2); copyInto(t93148, G.AIR2_197); t93148->put(NM(2493), Value(50.0)); Value{t93148}; })}; invoke(t93146, NM(2521), SITE(60394), t93147, uint32_t(6)); }); });
(void)({ const Value t93149 = p_44790; ({ const Value t93150[] = {get(v_44793, NM(2530), SITE(60395)), Value(66.0), Value(6.0), Value(8.4), TX(6160), made(SHAPE(1109), {Value(40.0)})}; invoke(t93149, NM(60), SITE(60396), t93150, uint32_t(6)); }); });
(void)({ const Value t93151 = p_44790; ({ const Value t93152[] = {get(v_44793, NM(57), SITE(60397)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t93153 = v_44793; ({ const Value t93154[] = {TX(6166), TX(6167)}; invoke(t93153, NM(205), SITE(60398), t93154, uint32_t(2)); }); }), ({ Obj* t93155 = object(1); copyInto(t93155, G.AIR2_197); Value{t93155}; })}; invoke(t93151, NM(2521), SITE(60399), t93152, uint32_t(6)); }); });
return undefined;
}
// mirrored 7413
Value w6578(const Call& c) { (void)c;     Value t_44993 = c[0]; Value X_44994 = c[1]; Value W8_44995 = c[2]; 
return Value(((num(({ Value t93617 = get(t_44993, NM(75), SITE(60867)); add(t93617, get(t_44993, NM(76), SITE(60868))); })) - num(X_44994)) - num(W8_44995)));
}
// partOf 9007
Value w6652(const Call& c) { Globals& G = *now_; (void)c;     Value a2_45235 = c[0]; Value b_45236 = c[1]; Value d_45237 = c[2]; Value e_45238 = c[3]; Value f3_45239 = c[4]; 
if (!truthy(G.c_290)) {
return call(f3_45239, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_290, NM(286), SITE(61074)), Value(true))) {
{
Value o_45241 = G.c_290; Value was2_45242 = listed({get(o_45241, NM(2555), SITE(61075)), get(o_45241, NM(2556), SITE(61076)), get(o_45241, NM(2557), SITE(61077)), get(o_45241, NM(2558), SITE(61078))});
(void)({ const Value t93941 = a2_45235; set(o_45241, NM(2555), t93941, SITE(61079)); t93941; });
(void)({ const Value t93942 = b_45236; set(o_45241, NM(2556), t93942, SITE(61080)); t93942; });
(void)({ const Value t93943 = d_45237; set(o_45241, NM(2557), t93943, SITE(61081)); t93943; });
(void)({ const Value t93944 = e_45238; set(o_45241, NM(2558), t93944, SITE(61082)); t93944; });
(void)call(f3_45239, undefined, nullptr, uint32_t(0));
(void)({ const Value t93945 = was2_45242; const Value t93946 = listOf(t93945); ({ const Value t93947 = element(t93946, 0.0); set(o_45241, NM(2555), t93947, SITE(61083)); t93947; }); ({ const Value t93948 = element(t93946, 1.0); set(o_45241, NM(2556), t93948, SITE(61084)); t93948; }); ({ const Value t93949 = element(t93946, 2.0); set(o_45241, NM(2557), t93949, SITE(61085)); t93949; }); ({ const Value t93950 = element(t93946, 3.0); set(o_45241, NM(2558), t93950, SITE(61086)); t93950; }); t93945; });
return undefined;
}
}
Value was_45240 = listed({G.x0_291, G.y0_292, G.x1_293, G.y1_294});
(void)(G.x0_291 = a2_45235);
(void)(G.y0_292 = b_45236);
(void)(G.x1_293 = d_45237);
(void)(G.y1_294 = e_45238);
(void)call(f3_45239, undefined, nullptr, uint32_t(0));
(void)({ const Value t93951 = was_45240; const Value t93952 = listOf(t93951); G.x0_291 = element(t93952, 0.0); G.y0_292 = element(t93952, 1.0); G.x1_293 = element(t93952, 2.0); G.y1_294 = element(t93952, 3.0); t93951; });
return undefined;
}
// burg 9619
Value w6695(const Call& c) { Globals& G = *now_; (void)c;     Value K_45443 = c[0]; Value i_45444 = c[1]; Value T4_45445 = c[2]; 
const Value t94326 = T4_45445; needObject(t94326); Value r_45446 = get(t94326, NM(108), SITE(61405)); double m3_45447 = (Jmax(num(get(T4_45445, NM(200), SITE(61406))), 0.4) * 1.45); double flip4_45448 = (less(({ const Value t94327[] = {Value(1.0)}; call(r_45446, undefined, t94327, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P14_45449 = ({ const Value t94328[] = {K_45443, get(T4_45445, NM(90), SITE(61407)), add(get(T4_45445, NM(33), SITE(61408)), Value(3.0)), Value(m3_45447), get(T4_45445, NM(204), SITE(61409)), Value(flip4_45448)}; call(G.pen_347, undefined, t94328, uint32_t(6)); }); Value stone2_45450 = listed({({ const Value t94329 = T4_45445; ({ const Value t94330[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t94329, NM(206), SITE(61410), t94330, uint32_t(1)); }); }), ({ const Value t94331 = K_45443; ({ const Value t94332[] = {G.WARM4_344, Value((0.32 * num(({ const Value t94333 = get(K_45443, NM(154), SITE(61411)); ({ const Value t94334[] = {({ const Value t94335[] = {Value(8.0)}; call(r_45446, undefined, t94335, uint32_t(1)); })}; invoke(t94333, NM(232), SITE(61412), t94334, uint32_t(1)); }); }))))}; invoke(t94331, NM(198), SITE(61413), t94332, uint32_t(2)); }); })}); Value slate_45451 = (less(get(K_45443, NM(307), SITE(61416)), Value(0.4), 1) ? ({ const Value t94336 = T4_45445; ({ const Value t94337[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t94336, NM(206), SITE(61414), t94337, uint32_t(1)); }); }) : ({ const Value t94338 = T4_45445; ({ const Value t94339[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t94338, NM(206), SITE(61415), t94339, uint32_t(1)); }); }));
(void)({ const double t94340 = 0.8; set(get(K_45443, NM(110), SITE(61417)), NM(144), Value(t94340), SITE(61418)); t94340; });
(void)({ const Value t94341 = P14_45449; ({ const Value t94342[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T4_45445, NM(1270), SITE(61419))}; invoke(t94341, NM(211), SITE(61420), t94342, uint32_t(2)); }); });
(void)({ const Value t94343 = P14_45449; ({ const Value t94344[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone2_45450}; invoke(t94343, NM(211), SITE(61421), t94344, uint32_t(2)); }); });
(void)({ const Value t94345 = P14_45449; ({ const Value t94346[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone2_45450}; invoke(t94345, NM(212), SITE(61422), t94346, uint32_t(5)); }); });
(void)({ const Value t94347 = P14_45449; ({ const Value t94348[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_45451}; invoke(t94347, NM(211), SITE(61423), t94348, uint32_t(2)); }); });
(void)({ const Value t94349 = P14_45449; ({ const Value t94350[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone2_45450}; invoke(t94349, NM(212), SITE(61424), t94350, uint32_t(5)); }); });
(void)({ const Value t94351 = P14_45449; ({ const Value t94352[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_45451}; invoke(t94351, NM(211), SITE(61425), t94352, uint32_t(2)); }); });
(void)({ const Value t94353 = P14_45449; ({ const Value t94354[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone2_45450}; invoke(t94353, NM(212), SITE(61426), t94354, uint32_t(5)); }); });
for (Walk t94355(listed({Value((-9.3)), Value(0.6)})); t94355.next();) { Value a2_45452 = t94355.now();
{
(void)({ const Value t94356 = P14_45449; ({ const Value t94357[] = {a2_45452, Value(29.0), Value(3.2), Value(6.5), stone2_45450}; invoke(t94356, NM(212), SITE(61427), t94357, uint32_t(5)); }); });
(void)({ const Value t94358 = P14_45449; ({ const Value t94359[] = {listed({listed({Value((num(a2_45452) - 0.4)), Value(35.5)}), listed({add(a2_45452, Value(1.6)), Value(42.5)}), listed({add(a2_45452, Value(3.6)), Value(35.5)})}), slate_45451}; invoke(t94358, NM(211), SITE(61428), t94359, uint32_t(2)); }); });
}
}
(void)({ const Value t94360 = P14_45449; ({ const Value t94361[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_45451}; invoke(t94360, NM(211), SITE(61429), t94361, uint32_t(2)); }); });
(void)({ const Value t94362 = P14_45449; ({ const Value t94363[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone2_45450}; invoke(t94362, NM(212), SITE(61430), t94363, uint32_t(5)); }); });
(void)({ const Value t94364 = P14_45449; ({ const Value t94365[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_45451}; invoke(t94364, NM(211), SITE(61431), t94365, uint32_t(2)); }); });
(void)({ Value t94378 = get(K_45443, NM(110), SITE(61441)); ({ const Value t94377 = ({ const Value t94366 = K_45443; ({ const Value t94367[] = {({ const Value t94368 = K_45443; ({ const Value t94369[] = {({ const Value t94370 = K_45443; ({ const Value t94371[] = {({ const Value t94372 = get(K_45443, NM(154), SITE(61432)); ({ const Value t94373[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t94372, NM(237), SITE(61433), t94373, uint32_t(1)); }); }), get(get(K_45443, NM(154), SITE(61434)), NM(63), SITE(61435)), Value(0.4)}; invoke(t94370, NM(199), SITE(61436), t94371, uint32_t(3)); }); }), G.WARM4_344, Value((0.8 * num(({ const Value t94374 = get(K_45443, NM(154), SITE(61437)); ({ const Value t94375[] = {({ const Value t94376[] = {Value(9.0)}; call(r_45446, undefined, t94376, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t94374, NM(81), SITE(61438), t94375, uint32_t(4)); }); }))))}; invoke(t94368, NM(199), SITE(61439), t94369, uint32_t(3)); }); })}; invoke(t94366, NM(198), SITE(61440), t94367, uint32_t(1)); }); }); set(t94378, NM(49), t94377, SITE(61442)); t94377; }); });
for (Walk t94379(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t94379.next();) { const Value t94380 = listOf(t94379.now()); Value a2_45453 = element(t94380, 0.0); Value b_45454 = element(t94380, 1.0);
(void)({ const Value t94381 = get(K_45443, NM(110), SITE(61443)); ({ const Value t94382[] = {({ const Value t94383 = P14_45449; ({ const Value t94384[] = {a2_45453}; invoke(t94383, NM(90), SITE(61444), t94384, uint32_t(1)); }); }), ({ const Value t94385 = P14_45449; ({ const Value t94386[] = {b_45454}; invoke(t94385, NM(207), SITE(61445), t94386, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_45447))), Value(Jmax(1.1, (1.5 * m3_45447)))}; invoke(t94381, NM(243), SITE(61446), t94382, uint32_t(4)); }); });
}
return undefined;
}
// function 11366
Value w6833(const Call& c) { (void)c;   const Value c2_46301 = c.fn->held_()[0]; const Value x_46295 = c.fn->held_()[1]; const Value m3_46297 = c.fn->held_()[2]; const Value y_46296 = c.fn->held_()[3];  const Value t96579 = listOf(c[0]); Value a2_46310 = element(t96579, 0.0); Value b_46311 = element(t96579, 1.0); Value i_46312 = c[1]; 
return ({ const Value t96580 = c2_46301; const Value t96581 = element(t96580, (truthy(i_46312) ? TX(89) : TX(90))); ({ const Value t96582[] = {f6830(a2_46310, x_46295, m3_46297), Value(f6831(b_46311, y_46296, m3_46297))}; call(t96581, t96580, t96582, uint32_t(2)); }); });
}
// soil 11574
double f6852(Value a3_46459, Value K_46439, Value i_46440, Value P14_46442) { 
return ({ Value t97034 = ({ const Value t97029 = get(K_46439, NM(63), SITE(63150)); ({ const Value t97030[] = {({ Value t97031 = get(i_46440, NM(64), SITE(63151)); add(t97031, Value((num(a3_46459) * num(get(P14_46442, NM(96), SITE(63152)))))); }), get(i_46440, NM(88), SITE(63153))}; invoke(t97029, NM(6), SITE(63154), t97030, uint32_t(2)); }); }); (num(t97034) - num(({ const Value t97032 = get(K_46439, NM(63), SITE(63155)); ({ const Value t97033[] = {get(i_46440, NM(64), SITE(63156)), get(i_46440, NM(88), SITE(63157))}; invoke(t97032, NM(6), SITE(63158), t97033, uint32_t(2)); }); }))); });
}
// chairlift 11624
Value w6860(const Call& c) { (void)c;     Value K_46490 = c[0]; Value i_46491 = c[1]; Value T4_46492 = c[2]; 
(void)f208(K_46490, i_46491, T4_46492, 1.0);
return undefined;
}
// function 11693
Value w6875(const Call& c) { (void)c;   const Value K_46537 = c.fn->held_()[0]; const Value i_46538 = c.fn->held_()[1]; const double w_46548 = num(c.fn->held_()[2]);  Value a2_46570 = c[0]; 
return Value((f6871(a2_46570, K_46537, i_46538, w_46548) - 1.5));
}
// high4 11850
double f6882(double u_46637, Value i_46629) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_46637)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t97464[] = {get(i_46629, NM(86), SITE(63461)), Value(4.0), Value((u_46637 * 5.0))}; call(G.noise_30, undefined, t97464, uint32_t(3)); }))) * (1.0 - (u_46637 * u_46637))));
}
// function 13755
Value w6979(const Call& c) { (void)c;     const Value t100147 = listOf(c[0]); Value a2_47464 = element(t100147, 0.0); Value b_47465 = element(t100147, 1.0); 
return listed({a2_47464, Value((num(b_47465) - 7.0))});
}
// function 14143
Value w7005(const Call& c) { Globals& G = *now_; (void)c;     Value K_47682 = c[0]; Value i_47683 = c[1]; Value T4_47684 = c[2]; 
if (less(({ const Value t100835 = get(K_47682, NM(63), SITE(65728)); ({ const Value t100836[] = {get(i_47683, NM(64), SITE(65729)), get(i_47683, NM(88), SITE(65730))}; invoke(t100835, NM(6), SITE(65731), t100836, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P14_47685 = f92(K_47682, T4_47684, made(SHAPE(788), {({ const Value t100837 = K_47682; ({ const Value t100838[] = {Value(0.8), get(T4_47684, NM(200), SITE(65732))}; invoke(t100837, NM(356), SITE(65733), t100838, uint32_t(2)); }); })})); Value w_47686 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on13_47687 = ({ const Value t100839 = get(K_47682, NM(154), SITE(65734)); ({ const Value t100840[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t100839, NM(81), SITE(65735), t100840, uint32_t(4)); }); });
(void)({ const Value t100841 = P14_47685; ({ const Value t100842[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t100841, NM(212), SITE(65736), t100842, uint32_t(5)); }); });
(void)({ const Value t100843 = P14_47685; ({ const Value t100844[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t100843, NM(212), SITE(65737), t100844, uint32_t(5)); }); });
(void)({ const Value t100845 = P14_47685; ({ const Value t100846[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t100845, NM(212), SITE(65738), t100846, uint32_t(5)); }); });
(void)({ const Value t100847 = P14_47685; ({ const Value t100848[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_47686, Value(5.4)}; invoke(t100847, NM(223), SITE(65739), t100848, uint32_t(6)); }); });
(void)({ const Value t100849 = P14_47685; ({ const Value t100850[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t100849, NM(212), SITE(65740), t100850, uint32_t(5)); }); });
(void)({ const Value t100851 = P14_47685; ({ const Value t100852[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t100853 = K_47682; ({ const Value t100854[] = {({ const Value t100855 = K_47682; ({ const Value t100856[] = {({ const Value t100857 = get(K_47682, NM(154), SITE(65741)); ({ const Value t100858[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t100857, NM(237), SITE(65742), t100858, uint32_t(1)); }); }), G.WARM3_276, on13_47687}; invoke(t100855, NM(199), SITE(65743), t100856, uint32_t(3)); }); })}; invoke(t100853, NM(198), SITE(65744), t100854, uint32_t(1)); }); })}; invoke(t100851, NM(212), SITE(65745), t100852, uint32_t(5)); }); });
(void)({ const Value t100859 = P14_47685; ({ const Value t100860[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t100859, NM(211), SITE(65746), t100860, uint32_t(2)); }); });
(void)({ const Value t100861 = P14_47685; ({ const Value t100862[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_280, Value(1.0)}; invoke(t100861, NM(133), SITE(65747), t100862, uint32_t(8)); }); });
(void)({ const Value t100863 = P14_47685; ({ const Value t100864[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_47683, NM(86), SITE(65748))}; invoke(t100863, NM(222), SITE(65749), t100864, uint32_t(9)); }); });
if (less(on13_47687, Value(0.02), 1)) {
{
Value a2_47688 = ({ double t100866 = (({ Value t100865 = get(K_47682, NM(105), SITE(65750)); (num(t100865) * G.TAU6_274); }) / 12.0); add(Value(t100866), get(i_47683, NM(86), SITE(65751))); });
for (Walk t100867(listed({Value(0.0), Value(M_PI)})); t100867.next();) { Value q2_47689 = t100867.now();
{
double u_47690 = std::cos(num(add(a2_47688, q2_47689))); double len_47691 = ((150.0 * std::fabs(u_47690)) + 6.0); Value x_47692 = ({ const Value t100868 = P14_47685; ({ const Value t100869[] = {Value(7.7)}; invoke(t100868, NM(90), SITE(65752), t100869, uint32_t(1)); }); }); Value y_47693 = ({ const Value t100870 = P14_47685; ({ const Value t100871[] = {Value(29.4)}; invoke(t100870, NM(207), SITE(65753), t100871, uint32_t(1)); }); }); Value g_47694 = ({ const Value t100872 = get(K_47682, NM(110), SITE(65754)); ({ const Value t100873[] = {x_47692, Value(0.0), add(x_47692, Value((Jsign(u_47690) * len_47691))), Value(0.0)}; invoke(t100872, NM(233), SITE(65755), t100873, uint32_t(4)); }); });
(void)({ const Value t100874 = g_47694; ({ const Value t100875[] = {Value(0.0), ({ const Value t100876 = K_47682; ({ const Value t100877[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on13_47687)))}; invoke(t100876, NM(198), SITE(65756), t100877, uint32_t(2)); }); })}; invoke(t100874, NM(234), SITE(65757), t100875, uint32_t(2)); }); });
(void)({ const Value t100878 = g_47694; ({ const Value t100879[] = {Value(1.0), ({ const Value t100880 = K_47682; ({ const Value t100881[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t100880, NM(198), SITE(65758), t100881, uint32_t(2)); }); })}; invoke(t100878, NM(234), SITE(65759), t100879, uint32_t(2)); }); });
(void)({ const Value t100882 = g_47694; set(get(K_47682, NM(110), SITE(65760)), NM(49), t100882, SITE(65761)); t100882; });
(void)({ const Value t100883 = get(K_47682, NM(110), SITE(65762)); invoke(t100883, NM(141), SITE(65763), nullptr, uint32_t(0)); });
(void)({ const Value t100884 = get(K_47682, NM(110), SITE(65764)); ({ const Value t100885[] = {x_47692, y_47693}; invoke(t100884, NM(148), SITE(65765), t100885, uint32_t(2)); }); });
(void)({ const Value t100886 = get(K_47682, NM(110), SITE(65766)); ({ const Value t100887[] = {add(x_47692, Value((Jsign(u_47690) * len_47691))), Value((num(y_47693) - 5.0))}; invoke(t100886, NM(147), SITE(65767), t100887, uint32_t(2)); }); });
(void)({ const Value t100888 = get(K_47682, NM(110), SITE(65768)); ({ const Value t100889[] = {add(x_47692, Value((Jsign(u_47690) * len_47691))), add(y_47693, Value(5.0))}; invoke(t100888, NM(147), SITE(65769), t100889, uint32_t(2)); }); });
(void)({ const Value t100890 = get(K_47682, NM(110), SITE(65770)); invoke(t100890, NM(143), SITE(65771), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t100891 = P14_47685; ({ const Value t100892[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t100891, NM(227), SITE(65772), t100892, uint32_t(6)); }); });
}
}
return undefined;
}
// function 15178
Value w7098(const Call& c) { Globals& G = *now_; (void)c;   const Value k_48241 = c.fn->held_()[0];  Value K_48242 = c[0]; Value i_48243 = c[1]; Value T4_48244 = c[2]; 
(void)({ const Value t102168 = get(K_48242, NM(110), SITE(66549)); invoke(t102168, NM(54), SITE(66550), nullptr, uint32_t(0)); });
(void)({ const Value t102169 = G.sights2_461; const Value t102170 = element(t102169, k_48241); ({ const Value t102171[] = {K_48242, i_48243, T4_48244}; call(t102170, t102169, t102171, uint32_t(3)); }); });
(void)({ const Value t102172 = get(K_48242, NM(110), SITE(66551)); invoke(t102172, NM(61), SITE(66552), nullptr, uint32_t(0)); });
return undefined;
}
// species 15436
Value w7118(const Call& c) { (void)c;     Value r_48270 = c[0]; 
return (less(r_48270, Value(0.62), 0) ? listed({TX(92), Value(11.0), Value(21.0)}) : (less(r_48270, Value(0.82), 0) ? listed({TX(94), Value(10.0), Value(17.0)}) : (less(r_48270, Value(0.94), 0) ? listed({TX(72), Value(8.0), Value(14.0)}) : listed({TX(79), Value(1.5), Value(3.0)}))));
}
// lookout 16198
Value w7177(const Call& c) { Globals& G = *now_; (void)c;     Value K_48618 = c[0]; Value q2_48619 = c[1]; Value T4_48620 = c[2]; 
Value P14_48621 = f92(K_48618, T4_48620, undefined);
(void)({ const Value t103065 = P14_48621; ({ const Value t103066[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t103065, NM(213), SITE(67125), t103066, uint32_t(3)); }); });
(void)({ const Value t103067 = P14_48621; ({ const Value t103068[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t103067, NM(212), SITE(67126), t103068, uint32_t(5)); }); });
(void)({ const Value t103069 = P14_48621; ({ const Value t103070[] = {({ Arr* t103071 = array(2); t103071->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t103071, ({ const Value t103072 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t103073[] = {Value(function(w7178, "", 1, {}, 2))}; invoke(t103072, NM(41), SITE(67127), t103073, uint32_t(1)); }); })); Value{t103071}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t103069, NM(213), SITE(67128), t103070, uint32_t(3)); }); });
(void)({ const Value t103074 = P14_48621; ({ const Value t103075[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t103074, NM(213), SITE(67129), t103075, uint32_t(3)); }); });
if (truthy(({ const Value t103076[] = {K_48618}; call(G.out_522, undefined, t103076, uint32_t(1)); }))) {
{ double e_48623 = 0.0;
for (; (e_48623 < 3.0); (e_48623 = (e_48623 + 1.0))) {
{
const Value t103081 = listOf(({ const Value t103078 = T4_48620; ({ const Value t103079[] = {Value(({ double t103080 = (num(get(q2_48619, NM(64), SITE(67130))) - 2.0); (t103080 + (e_48623 * 1.7)); }))}; invoke(t103078, NM(6), SITE(67131), t103079, uint32_t(1)); }); })); Value x_48624 = element(t103081, 0.0); Value y_48625 = element(t103081, 1.0);
(void)({ const Value t103082 = K_48618; ({ const Value t103083[] = {get(P14_48621, NM(110), SITE(67132)), x_48624, Value((num(y_48625) - (2.9 * num(get(T4_48620, NM(200), SITE(67133)))))), get(T4_48620, NM(200), SITE(67134)), ({ Obj* t103084 = object(8); copyInto(t103084, ({ const Value t103085 = K_48618; ({ const Value t103086[] = {({ Value t103087 = get(q2_48619, NM(92), SITE(67135)); add(t103087, Value(e_48623)); })}; invoke(t103085, NM(330), SITE(67136), t103086, uint32_t(1)); }); })); t103084->put(NM(112), ({ const Value t103088 = T4_48620; ({ const Value t103089[] = {({ Value t103090 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t103090, e_48623); })}; invoke(t103088, NM(143), SITE(67137), t103089, uint32_t(1)); }); })); t103084->put(NM(113), ({ const Value t103091 = T4_48620; ({ const Value t103092[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t103091, NM(143), SITE(67138), t103092, uint32_t(1)); }); })); t103084->put(NM(115), ({ const Value t103093 = T4_48620; ({ const Value t103094[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t103093, NM(143), SITE(67139), t103094, uint32_t(1)); }); })); t103084->put(NM(10), ((e_48623 == 1.0) ? TX(615) : ({ 0.0; undefined; }))); t103084->put(NM(96), Value((truthy(double(i32(e_48623) & i32(1.0))) ? 1.0 : (-1.0)))); t103084->put(NM(204), get(T4_48620, NM(205), SITE(67140))); t103084->put(NM(105), get(K_48618, NM(105), SITE(67141))); Value{t103084}; })}; invoke(t103082, NM(1465), SITE(67142), t103083, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t103095 = P14_48621; ({ const Value t103096[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t103095, NM(212), SITE(67143), t103096, uint32_t(5)); }); });
(void)({ const Value t103097 = P14_48621; ({ const Value t103098[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P14_48621, NM(205), SITE(67144)), Value(1.0)}; invoke(t103097, NM(213), SITE(67145), t103098, uint32_t(3)); }); });
return undefined;
}
// species 16788
Value w7215(const Call& c) { (void)c;     Value r_48814 = c[0]; 
return (less(r_48814, Value(0.85), 0) ? listed({TX(92), Value(9.0), Value(22.0)}) : listed({TX(79), Value(1.0), Value(2.5)}));
}
// nerve 20663
Value w7462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49913 = c[0]; 
return ({ const Value t106293 = o_49913; Value t106292 = get(t106293, NM(2671), SITE(70116)); if (t106292.none()) { t106292 = Value((0.04 + (0.34 * num(({ const Value t106294 = get(self, NM(811), SITE(70118)); invoke(t106294, NM(1251), SITE(70119), nullptr, uint32_t(0)); }))))); set(t106293, NM(2671), t106292, SITE(70117)); } t106292; });
}
// halt 21285
Value w7507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50194 = c[0]; 
Value r_50195 = null;
for (Walk t107286(get(self, NM(2631), SITE(71227))); t107286.next();) { Value h4_50196 = t107286.now();
if (truthy(get(h4_50196, NM(241), SITE(71228)))) {
{
double d_50197 = ({ double t107288 = (({ double t107287 = (num(get(h4_50196, NM(64), SITE(71229))) - num(s2_50194)); (t107287 - num(get(h4_50196, NM(321), SITE(71230)))); }) - 7.5); (t107288 - (num(get(self, NM(11), SITE(71231))) / 2.0)); });
if ((((d_50197 > (-1.0)) && (!truthy(r_50195) || less(Value(d_50197), get(r_50195, NM(768), SITE(71232)), 0))) && !({ Value t107289 = get(self, NM(2688), SITE(71233)); equal(t107289, get(h4_50196, NM(64), SITE(71234))); }))) {
(void)(r_50195 = made(SHAPE(1310), {Value(d_50197), Value(0.0), get(h4_50196, NM(64), SITE(71235))}));
}
}
}
}
if ((!truthy(r_50195) || less(get(r_50195, NM(768), SITE(71236)), Value(260.0), 1))) {
return null;
}
for (Walk t107290(get(self, NM(168), SITE(71237))); t107290.next();) { Value o_50198 = t107290.now();
if (((less(get(o_50198, NM(96), SITE(71238)), Value(0.0), 1) && !truthy(get(o_50198, NM(502), SITE(71239)))) && (std::fabs(({ Value t107291 = get(o_50198, NM(6), SITE(71240)); (num(t107291) - Jmax(0.0, num(get(self, NM(906), SITE(71241))))); })) < 0.5))) {
{
double d_50199 = (({ double t107293 = (num(get(o_50198, NM(64), SITE(71242))) - num(s2_50194)); (t107293 - (num(({ Value t107292 = get(o_50198, NM(11), SITE(71243)); add(t107292, get(self, NM(11), SITE(71244))); })) / 2.0)); }) - 2.5);
if ((((d_50199 > (-1.0)) && less(Value(d_50199), get(r_50195, NM(768), SITE(71245)), 0)) && ({ Value t107294 = get(o_50198, NM(64), SITE(71246)); less(t107294, get(r_50195, NM(64), SITE(71247)), 0); }))) {
(void)(r_50195 = made(SHAPE(1310), {Value(d_50199), Value((less(get(o_50198, NM(150), SITE(71249)), Value(1.0), 0) ? 0.0 : (num(get(o_50198, NM(150), SITE(71248))) * 0.6))), get(r_50195, NM(64), SITE(71250))}));
}
}
}
}
return r_50195;
}
// mid2 22211
Value w7528(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50456 = c[0]; Value b_50457 = c[1]; Value u_50458 = c[2]; 
return listed({({ const Value t108192[] = {element(a2_50456, 0.0), element(b_50457, 0.0), u_50458}; call(G.mix3_718, undefined, t108192, uint32_t(3)); }), ({ const Value t108193[] = {element(a2_50456, 1.0), element(b_50457, 1.0), u_50458}; call(G.mix3_718, undefined, t108193, uint32_t(3)); })});
}
// own2 26215
Value w7713(const Call& c) { (void)c;     Value o_50885 = c[0]; 
Value q2_50886 = glue({({ const Value t108923 = get(o_50885, NM(1), SITE(72664)); !t108923.none() ? t108923 : TX(26); }), get(o_50885, NM(112), SITE(72665)), get(o_50885, NM(113), SITE(72666)), get(o_50885, NM(115), SITE(72667))});
double h4_50887 = 7.0;
{ double i_50888 = 0.0;
for (; ({ double t108925 = i_50888; less(Value(t108925), lengthOf(q2_50886, SITE(72668)), 0); }); (i_50888 = (i_50888 + 1.0))) {
(void)(h4_50887 = double(i32(num(({ double t108928 = (h4_50887 * 31.0); add(Value(t108928), ({ const Value t108926 = q2_50886; ({ const Value t108927[] = {Value(i_50888)}; invoke(t108926, NM(132), SITE(72669), t108927, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_50887) >> (u32(0.0) & 31)), 997.0));
}
// function 27806
Value w7873(const Call& c) { (void)c;     Value g2_51439 = c[0]; 
return Value(equal(get(g2_51439, NM(498), SITE(73915)), TX(923)));
}
// mix32 28185
Value w7900(const Call& c) { (void)c;     Value a2_51562 = c[0]; Value b_51563 = c[1]; Value u_51564 = c[2]; 
return ({ const Value t110988 = a2_51562; ({ const Value t110989[] = {Value(function(w7901, "", 2, {b_51563, u_51564}, 2))}; invoke(t110988, NM(41), SITE(74461), t110989, uint32_t(1)); }); });
}
// function 28549
static Sleeper g7923(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_51645 = c.fn->held_()[0]; const double i_51656 = num(c.fn->held_()[1]); const Value o_51644 = c.fn->held_()[2]; const Value h4_51649 = c.fn->held_()[3];  
Value b_51657 = ({ const Value t111358 = S37_51645; ({ const Value t111359[] = {TX(675), ({ const Value t111360 = S37_51645; ({ const Value t111361[] = {TX(35), TX(32)}; invoke(t111360, NM(901), SITE(74738), t111361, uint32_t(2)); }); })}; invoke(t111358, NM(902), SITE(74739), t111359, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t111362 = b_51657; ({ const Value t111363[] = {add(add(get(S37_51645, NM(0), SITE(74740)), Value(1.5)), Value((Jmod(i_51656, 4.0) * 0.75))), get(S37_51645, NM(88), SITE(74741))}; invoke(t111362, NM(900), SITE(74742), t111363, uint32_t(2)); }); })});
(void)({ const double t111364 = (-1.0); set(b_51657, NM(96), Value(t111364), SITE(74743)); t111364; });
Value how_51658 = ({ const Value t111365 = S37_51645; ({ const Value t111366[] = {TX(965), TX(964), TX(727), TX(50), TX(967), TX(611), TX(966)}; invoke(t111365, NM(901), SITE(74744), t111366, uint32_t(7)); }); });
if (truthy(({ const bool t111367 = equal(how_51658, TX(727)); !t111367 ? Value(t111367) : get(o_51644, NM(897), SITE(74745)); }))) {
(void)({ const Value t111368 = S37_51645; ({ const Value t111369[] = {TX(723), Value((-26.0)), b_51657}; invoke(t111368, NM(884), SITE(74746), t111369, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t111370 = b_51657; ({ const Value t111371[] = {how_51658, ({ const Value t111372 = S37_51645; ({ const Value t111373[] = {Value(6.0), Value(18.0)}; invoke(t111372, NM(97), SITE(74747), t111373, uint32_t(2)); }); }), made(SHAPE(98), {(equal(how_51658, TX(611)) ? TX(49) : ({ 0.0; undefined; }))})}; invoke(t111370, NM(904), SITE(74748), t111371, uint32_t(3)); }); })});
if (truthy(({ const Value t111374 = S37_51645; ({ const Value t111375[] = {Value(0.6)}; invoke(t111374, NM(584), SITE(74749), t111375, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t111376 = b_51657; ({ const Value t111377[] = {add(get(h4_51649, NM(0), SITE(74750)), Value(0.5)), get(S37_51645, NM(88), SITE(74751))}; invoke(t111376, NM(900), SITE(74752), t111377, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111378 = b_51657; ({ const Value t111379[] = {TX(779), Value(1.2), made(SHAPE(177), {Value((-1.0))})}; invoke(t111378, NM(904), SITE(74753), t111379, uint32_t(3)); }); })});
(void)({ const Value t111380 = S37_51645; ({ const Value t111381[] = {TX(942), Value((-22.0)), h4_51649}; invoke(t111380, NM(884), SITE(74754), t111381, uint32_t(3)); }); });
({ const Value t111382 = h4_51649; const Value t111384 = get(t111382, NM(2714), SITE(74755)); const double t111385 = (num(t111384) + 1.0); set(t111382, NM(2714), Value(t111385), SITE(74756)); t111385; });
}
}
if (truthy(({ const Value t111386 = S37_51645; ({ const Value t111387[] = {Value(0.4)}; invoke(t111386, NM(584), SITE(74757), t111387, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t111388 = b_51657; ({ const Value t111389[] = {TX(807), Value(1.3)}; invoke(t111388, NM(904), SITE(74758), t111389, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t111390 = b_51657; invoke(t111390, NM(906), SITE(74759), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7923(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7923(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33048
static Sleeper g8001(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51876 = c[0]; 
Value l_51877 = listed({({ const Value t112717 = S37_51876; ({ const Value t112718[] = {TX(675), TX(35)}; invoke(t112717, NM(902), SITE(75719), t112718, uint32_t(2)); }); }), ({ const Value t112719 = S37_51876; ({ const Value t112720[] = {TX(675), TX(35)}; invoke(t112719, NM(902), SITE(75720), t112720, uint32_t(2)); }); })});
(void)({ const Value t112721 = element(l_51877, 1.0); const Value t112723 = get(t112721, NM(0), SITE(75721)); const double t112724 = (num(t112723) - 1.2); set(t112721, NM(0), Value(t112724), SITE(75722)); t112724; });
(void)(co_await Each{({ const Value t112725 = S37_51876; ({ Arr* t112726 = array(1); spread(t112726, ({ const Value t112727 = l_51877; ({ const Value t112728[] = {Value(function(w8002, "", 2, {S37_51876}, 2))}; invoke(t112727, NM(41), SITE(75723), t112728, uint32_t(1)); }); })); const Value t112726r = invoke(t112725, NM(240), SITE(75724), t112726->a, uint32_t(t112726->n)); keep(t112726); t112726r; }); })});
for (Walk t112729(listed({TX(721), TX(1045), ({ const Value t112730 = S37_51876; ({ const Value t112731[] = {TX(1031), TX(1026)}; invoke(t112730, NM(901), SITE(75725), t112731, uint32_t(2)); }); }), TX(721)})); t112729.next();) { Value p_51880 = t112729.now();
(void)(co_await Each{({ const Value t112732 = S37_51876; ({ Arr* t112733 = array(1); spread(t112733, ({ const Value t112734 = l_51877; ({ const Value t112735[] = {Value(function(w8003, "", 1, {p_51880}, 2))}; invoke(t112734, NM(41), SITE(75726), t112735, uint32_t(1)); }); })); const Value t112733r = invoke(t112732, NM(240), SITE(75727), t112733->a, uint32_t(t112733->n)); keep(t112733); t112733r; }); })});
}
(void)(co_await Each{({ const Value t112736 = S37_51876; ({ Arr* t112737 = array(1); spread(t112737, ({ const Value t112738 = l_51877; ({ const Value t112739[] = {Value(function(w8004, "", 1, {}, 2))}; invoke(t112738, NM(41), SITE(75728), t112739, uint32_t(1)); }); })); const Value t112737r = invoke(t112736, NM(240), SITE(75729), t112737->a, uint32_t(t112737->n)); keep(t112737); t112737r; }); })});
co_return undefined;
}
Value w8001(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8001(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hx4 34245
Value w8070(const Call& c) { (void)c;     Value s2_52073 = c[0]; 
return ({ const Value t113863 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t113864[] = {Value(function(w8071, "", 1, {s2_52073}, 2))}; invoke(t113863, NM(41), SITE(76519), t113864, uint32_t(1)); }); });
}
// home 34448
static Sleeper g8086(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_52145 = c[0]; 
Value P14_52146 = get(get(self, NM(854), SITE(76745)), NM(911), SITE(76746)); Value R3_52147 = get(get(self, NM(854), SITE(76747)), NM(398), SITE(76748));
(void)(co_await Each{({ const Value t114105 = self; ({ const Value t114106[] = {({ const Value t114107 = get(P14_52146, NM(841), SITE(76749)); !t114107.none() ? t114107 : Value(0.0); }), get(G.Z2_1030, NM(317), SITE(76750)), o_52145}; invoke(t114105, NM(900), SITE(76751), t114106, uint32_t(3)); }); })});
if (truthy(R3_52147)) {
{
(void)({ const Value t114108 = get(self, NM(575), SITE(76752)); ({ const Value t114109[] = {TX(1127), Value((-22.0)), self}; invoke(t114108, NM(884), SITE(76753), t114109, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t114110 = self; ({ const Value t114111[] = {get(get(R3_52147, NM(584), SITE(76754)), NM(846), SITE(76755)), add(get(G.IN_912, NM(513), SITE(76756)), Value(0.1)), ({ Obj* t114112 = object(2); copyInto(t114112, o_52145); t114112->put(NM(410), Value(true)); Value{t114112}; })}; invoke(t114110, NM(900), SITE(76757), t114111, uint32_t(3)); }); })});
}
}
(void)({ const bool t114113 = true; set(self, NM(910), Value(t114113), SITE(76758)); t114113; });
co_return undefined;
}
Value w8086(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8086(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put 34610
Value w8102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52200 = c[0]; Value t114352 = c[1]; if (t114352.undef()) t114352 = get(self, NM(0), SITE(76931)); Value x_52201 = t114352; Value t114353 = c[2]; if (t114353.undef()) t114353 = get(self, NM(88), SITE(76932)); Value z_52202 = t114353; 
Value a2_52203 = ({ const Value t114354[] = {self, (equal(Value(kindOf(o_52200)), TX(88)) ? ({ const Value t114355 = self; ({ const Value t114356[] = {o_52200}; invoke(t114355, NM(891), SITE(76933), t114356, uint32_t(1)); }); }) : o_52200), x_52201, z_52202}; construct(G.Actor_1037, t114354, uint32_t(4)); });
(void)({ const Value t114357 = get(self, NM(168), SITE(76934)); ({ const Value t114358[] = {a2_52203}; invoke(t114357, NM(5), SITE(76935), t114358, uint32_t(1)); }); });
return a2_52203;
}
// snd 34739
Value w8130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_52260 = c[0]; Value t114514 = c[1]; if (t114514.undef()) t114514 = Value((-14.0)); Value dB_52261 = t114514; Value t114515 = c[2]; if (t114515.undef()) t114515 = self; Value at14_52262 = t114515; Value t114516 = c[3]; if (t114516.undef()) t114516 = Value(0.0); Value wait_52263 = t114516; 
double dull_52264 = 0.0;
if (truthy(get(get(self, NM(854), SITE(77070)), NM(899), SITE(77071)))) {
{
(void)(dull_52264 = (truthy(({ const Value t114522 = ({ Value t114518; t114518 = ({ const Value t114519 = get(self, NM(871), SITE(77072)); if (t114519.none()) goto L114517; get(t114519, NM(74), SITE(77073)); }); L114517: t114518; }); !truthy(t114522) ? t114522 : ({ const Value t114520 = G.DULL_1035; ({ const Value t114521[] = {k_52260}; invoke(t114520, NM(10), SITE(77074), t114521, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_52264) && !truthy(({ const Value t114523 = G.RADIO_1036; ({ const Value t114524[] = {k_52260}; invoke(t114523, NM(10), SITE(77075), t114524, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_52261 = Value(({ Value t114525 = dB_52261; (num(t114525) - (truthy(dull_52264) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t114526 = get(get(self, NM(854), SITE(77076)), NM(906), SITE(77077)); ({ const Value t114527[] = {made(SHAPE(1410), {k_52260, dB_52261, ({ const Value t114531 = ({ Value t114529; t114529 = ({ const Value t114530 = at14_52262; if (t114530.none()) goto L114528; get(t114530, NM(0), SITE(77078)); }); L114528: t114529; }); !t114531.none() ? t114531 : get(self, NM(0), SITE(77079)); }), ({ const Value t114535 = ({ Value t114533; t114533 = ({ const Value t114534 = at14_52262; if (t114534.none()) goto L114532; get(t114534, NM(88), SITE(77080)); }); L114532: t114533; }); !t114535.none() ? t114535 : get(self, NM(88), SITE(77081)); }), wait_52263, Value(dull_52264)})}; invoke(t114526, NM(5), SITE(77082), t114527, uint32_t(1)); }); });
return undefined;
}
// function 35077
Value w8184(const Call& c) { (void)c;     Value q2_52424 = c[0]; 
return element(get(q2_52424, NM(167), SITE(77652)), 1.0);
}
// box 35325
Value w8236(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_52604 = c.fn->held_()[0]; const Value X_52606 = c.fn->held_()[1]; const Value Y_52607 = c.fn->held_()[2]; const Value m3_52602 = c.fn->held_()[3]; const Value line8_52603 = c.fn->held_()[4]; const Value x_52600 = c.fn->held_()[5]; const Value d_52605 = c.fn->held_()[6]; const Value y_52601 = c.fn->held_()[7];  Value u_52610 = c[0]; Value v_52611 = c[1]; Value w_52612 = c[2]; Value h4_52613 = c[3]; Value col_52614 = c[4]; Value t115486 = c[5]; if (t115486.undef()) t115486 = Value(true); Value ink_52615 = t115486; 
(void)({ const Value t115487 = c2_52604; invoke(t115487, NM(141), SITE(77997), nullptr, uint32_t(0)); });
(void)({ const Value t115488 = c2_52604; ({ const Value t115489[] = {({ const Value t115490[] = {f8234(u_52610, x_52600, m3_52602, d_52605), f8234(add(u_52610, w_52612), x_52600, m3_52602, d_52605)}; call(G.min8_1022, undefined, t115490, uint32_t(2)); }), Value(f8235(add(v_52611, h4_52613), y_52601, m3_52602)), Value((num(({ const Value t115491[] = {w_52612}; call(G.abs7_1024, undefined, t115491, uint32_t(1)); })) * num(m3_52602))), Value((num(h4_52613) * num(m3_52602)))}; invoke(t115488, NM(235), SITE(77998), t115489, uint32_t(4)); }); });
(void)({ const Value t115492 = col_52614; set(c2_52604, NM(49), t115492, SITE(77999)); t115492; });
(void)({ const Value t115493 = c2_52604; invoke(t115493, NM(143), SITE(78000), nullptr, uint32_t(0)); });
if (truthy(ink_52615)) {
{
(void)({ const Value t115494 = line8_52603; set(c2_52604, NM(140), t115494, SITE(78001)); t115494; });
(void)({ const double t115495 = 0.8; set(c2_52604, NM(144), Value(t115495), SITE(78002)); t115495; });
(void)({ const Value t115496 = c2_52604; invoke(t115496, NM(145), SITE(78003), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// moveTo 37265
Value w8366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_53459 = c[0]; Value y_53460 = c[1]; 
(void)({ const Value t117238 = listed({listed({x_53459, y_53460})}); set(self, NM(529), t117238, SITE(79244)); t117238; });
(void)({ const Value t117239 = get(self, NM(240), SITE(79245)); ({ const Value t117240[] = {get(self, NM(529), SITE(79246))}; invoke(t117239, NM(5), SITE(79247), t117240, uint32_t(1)); }); });
return undefined;
}
// draw 38687
Value w8404(const Call& c) { (void)c;     Value x_53669 = c[0]; Value w_53670 = c[1]; Value h4_53671 = c[2]; 
Value g_53672 = ({ const Value t117591 = x_53669; ({ const Value t117592[] = {Value(0.0), h4_53671, w_53670, Value(0.0)}; invoke(t117591, NM(233), SITE(79419), t117592, uint32_t(4)); }); });
{ double i_53673 = 0.0;
for (; (i_53673 <= 12.0); (i_53673 = (i_53673 + 1.0))) {
(void)({ const Value t117594 = g_53672; ({ const Value t117595[] = {Value((i_53673 / 12.0)), glue({TX(6643), Value((i_53673 * 30.0)), TX(6648)})}; invoke(t117594, NM(234), SITE(79420), t117595, uint32_t(2)); }); });
} }
(void)({ const Value t117596 = g_53672; set(x_53669, NM(49), t117596, SITE(79421)); t117596; });
(void)({ const Value t117597 = x_53669; ({ const Value t117598[] = {Value(0.0), Value(0.0), w_53670, h4_53671}; invoke(t117597, NM(243), SITE(79422), t117598, uint32_t(4)); }); });
return undefined;
}
// closePath 41730
Value w8436(const Call& c) { (void)c;   const Value p_53767 = c.fn->held_()[0];   
(void)({ const Value t117853 = p_53767; invoke(t117853, NM(146), SITE(79528), nullptr, uint32_t(0)); });
return undefined;
}
// function 43512
Value w8599(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_54069 = c.fn->held_()[0]; const Value j_54017 = c.fn->held_()[1]; Box* i_54073 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_54074 = c[0]; 
return ({ const Value t118461[] = {get(self, NM(86), SITE(79918)), add(Value(({ double t118462 = (G.SALT_1184 + 100.0); (t118462 + (num(e_54069) * 12.0)); })), q2_54074), j_54017, i_54073->v}; call(G.hash_29, undefined, t118461, uint32_t(4)); });
}
// skids 43646
Value w8620(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_54191 = c[0]; Value S03_54192 = c[1]; Value K_54193 = c[2]; Value throwN_54194 = c[3]; Value on13_54195 = c[4]; Value line8_54196 = c[5]; Value someLane_54197 = c[6]; 
(void)({ const Value t118685[] = {get(K_54193, NM(2745), SITE(79956)), Value(10.0), Value(function(w8621, "", 1, {S03_54192, someLane_54197, on13_54195, line8_54196, self}, 2))}; call(throwN_54194, undefined, t118685, uint32_t(3)); });
return undefined;
}
// function 43740
Value w8635(const Call& c) { Globals& G = *now_; (void)c;     Value v_54311 = c[0]; Value i_54312 = c[1]; 
return ({ const Value t118892[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_54312)) / num(v_54311))), Value(0.8), Value(1.5)}; call(G.clamp_25, undefined, t118892, uint32_t(3)); });
}
// tow 44090
Value w8665(const Call& c) { Globals& G = *now_; (void)c;     Value W8_54483 = c[0]; Value seed2_54484 = c[1]; Value r_54485 = c[2]; 
Value l_54486 = Value(array()); double foot7_54487 = 0.06; Value look7_54488 = call(r_54485, undefined, nullptr, uint32_t(0)); bool slim2_54489 = less(look7_54488, Value(0.3), 0); bool fat_54490 = less(look7_54488, Value(0.68), 1); Value big3_54491 = ({ const Value t119125[] = {Value(0.68), Value(0.88)}; call(r_54485, undefined, t119125, uint32_t(2)); }); double x_54492 = (num(W8_54483) * num(({ const Value t119126[] = {Value(0.42), Value(0.58)}; call(r_54485, undefined, t119126, uint32_t(2)); })));
(void)({ const Value t119127[] = {l_54486, r_54485, Value((num(W8_54483) * num(({ const Value t119128[] = {Value(0.05), Value(0.14)}; call(r_54485, undefined, t119128, uint32_t(2)); })))), Value((num(W8_54483) * num(({ const Value t119129[] = {Value(0.84), Value(0.95)}; call(r_54485, undefined, t119129, uint32_t(2)); })))), Value(foot7_54487), ({ const Value t119130[] = {Value(0.07), Value(0.13)}; call(r_54485, undefined, t119130, uint32_t(2)); }), Value(std::ceil((num(W8_54483) * 10.0)))}; call(G.bank2_1230, undefined, t119127, uint32_t(7)); });
(void)({ double t119135 = (num(W8_54483) * num((slim2_54489 ? ({ const Value t119131[] = {Value(0.15), Value(0.19)}; call(r_54485, undefined, t119131, uint32_t(2)); }) : (fat_54490 ? ({ const Value t119132[] = {Value(0.27), Value(0.33)}; call(r_54485, undefined, t119132, uint32_t(2)); }) : ({ const Value t119133[] = {Value(0.2), Value(0.26)}; call(r_54485, undefined, t119133, uint32_t(2)); }))))); double t119136 = (slim2_54489 ? 2.0 : (fat_54490 ? (4.0 + double(i32((num(call(r_54485, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1656(l_54486, r_54485, x_54492, foot7_54487, big3_54491, t119135, t119136, ({ const Value t119134[] = {Value((-0.22)), Value(0.03)}; call(r_54485, undefined, t119134, uint32_t(2)); }), W8_54483, MISSING); });
return listed({l_54486, made(SHAPE(1475), {Value(3.0), Value(7.0), Value(foot7_54487), Value(1.0)}), made(SHAPE(1476), {Value(foot7_54487), Value(1.0), Value(0.1), Value(0.4), Value(0.62), Value(0.35)})});
}
// cb 44097
Value w8666(const Call& c) { Globals& G = *now_; (void)c;     Value W8_54493 = c[0]; Value seed2_54494 = c[1]; Value r_54495 = c[2]; Value p_54496 = c[3]; 
Value l_54497 = Value(array()); double foot7_54498 = 0.115; Value age2_54499 = ({ const Value t119140 = ({ Value t119138; t119138 = ({ const Value t119139 = p_54496; if (t119139.none()) goto L119137; get(t119139, NM(1118), SITE(80047)); }); L119137: t119138; }); !t119140.none() ? t119140 : Value(1.0); }); double x_54500 = (num(W8_54493) * num(({ const Value t119141[] = {Value(0.56), Value(0.64)}; call(r_54495, undefined, t119141, uint32_t(2)); }))); Value k_54501 = (less(age2_54499, Value(0.5), 0) ? ({ const Value t119142[] = {Value(0.7), Value(0.8)}; call(r_54495, undefined, t119142, uint32_t(2)); }) : Value(0.87)); double wa_54502 = ({ double t119144 = (num(W8_54493) * 0.22); Jmin(t119144, num(({ const Value t119143[] = {Value(0.2), Value(0.28)}; call(r_54495, undefined, t119143, uint32_t(2)); }))); });
(void)({ const Value t119145[] = {l_54497, r_54495, Value((x_54500 - (wa_54502 * num(({ const Value t119146[] = {Value(1.5), Value(2.1)}; call(r_54495, undefined, t119146, uint32_t(2)); }))))), Value((x_54500 + (wa_54502 * num(({ const Value t119147[] = {Value(1.7), Value(2.3)}; call(r_54495, undefined, t119147, uint32_t(2)); }))))), Value(foot7_54498), ({ const Value t119148[] = {Value(0.05), Value(0.085)}; call(r_54495, undefined, t119148, uint32_t(2)); }), Value(16.0)}; call(G.bank2_1230, undefined, t119145, uint32_t(7)); });
(void)({ double t119150 = (num(k_54501) - foot7_54498); double t119151 = (3.0 + double(i32((num(call(r_54495, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t119152 = ({ const Value t119149[] = {Value((-0.1)), Value(0.0)}; call(r_54495, undefined, t119149, uint32_t(2)); }); f1656(l_54497, r_54495, x_54500, foot7_54498, Value(t119150), wa_54502, t119151, t119152, W8_54493, (less(age2_54499, Value(0.5), 0) ? 0.0 : 2.0)); });
{ double i_54503 = 0.0; double n3_54504 = (2.0 + double(i32((num(call(r_54495, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_54503 < n3_54504); (i_54503 = (i_54503 + 1.0))) {
{
double u_54505 = (num(({ double t119155 = i_54503; add(Value(t119155), ({ const Value t119154[] = {Value(0.2), Value(0.8)}; call(r_54495, undefined, t119154, uint32_t(2)); })); })) / n3_54504);
(void)({ double t119162 = ({ double t119159 = ({ double t119157 = (num(k_54501) - foot7_54498); (t119157 * num(({ const Value t119156[] = {Value(0.62), Value(0.16), Value(u_54505)}; call(G.mix_26, undefined, t119156, uint32_t(3)); }))); }); (t119159 * num(({ const Value t119158[] = {Value(0.8), Value(1.15)}; call(r_54495, undefined, t119158, uint32_t(2)); }))); }); double t119163 = (wa_54502 * num(({ const Value t119160[] = {Value(0.42), Value(0.22), Value(u_54505)}; call(G.mix_26, undefined, t119160, uint32_t(3)); }))); f1655(l_54497, r_54495, Value((x_54500 + (wa_54502 * (1.05 + (1.15 * u_54505))))), Value(foot7_54498), Value(t119162), t119163, Value(1.9), ({ const Value t119161[] = {Value((-0.2)), Value(0.0)}; call(r_54495, undefined, t119161, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({l_54497, made(SHAPE(1477), {Value(3.0), Value(7.0), Value(foot7_54498), Value(1.0), Value(function(w8667, "calm", 2, {}, 2))}), made(SHAPE(1478), {Value(foot7_54498), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_54500), Value(wa_54502), k_54501})});
}
// tube 48129
Value w8939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_56648 = c[0]; Value s2_56649 = c[1]; Value w_56650 = c[2]; 
(void)({ const Value t124036 = self; ({ const Value t124037[] = {q2_56648, G.INK3_1332, add(w_56650, Value((1.6 / num(get(self, NM(117), SITE(83864))))))}; invoke(t124036, NM(168), SITE(83865), t124037, uint32_t(3)); }); });
(void)({ const Value t124038 = self; ({ const Value t124039[] = {q2_56648, s2_56649, w_56650}; invoke(t124038, NM(168), SITE(83866), t124039, uint32_t(3)); }); });
return undefined;
}
// drum 48617
Value w8991(const Call& c) { (void)c;     Value p_56857 = c[0]; Value t124585 = c[1]; if (t124585.undef()) t124585 = Value(object()); Value s2_56858 = t124585; 
(void)({ const Value t124586 = p_56857; ({ const Value t124587[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t124586, NM(289), SITE(84175), t124587, uint32_t(3)); }); });
Value C5_56859 = ({ const Value t124588 = get(s2_56858, NM(110), SITE(84176)); truthy(t124588) ? t124588 : TX(6759); });
(void)({ const Value t124589 = p_56857; ({ const Value t124590[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t124591 = p_56857; ({ const Value t124592[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(6760)}), listed({Value(0.3), C5_56859}), listed({Value(0.42), TX(3711)}), listed({Value(1.0), TX(6761)})}; invoke(t124591, NM(201), SITE(84177), t124592, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t124589, NM(108), SITE(84178), t124590, uint32_t(7)); }); });
for (Walk t124593(listed({Value(0.29), Value(0.59)})); t124593.next();) { Value y_56860 = t124593.now();
{
(void)({ const Value t124594 = p_56857; ({ const Value t124595[] = {listed({listed({Value(0.0), y_56860}), listed({Value(0.585), y_56860})}), TX(6762), Value(0.022)}; invoke(t124594, NM(168), SITE(84179), t124595, uint32_t(3)); }); });
(void)({ const Value t124596 = p_56857; ({ const Value t124597[] = {listed({listed({Value(0.01), add(y_56860, Value(0.012))}), listed({Value(0.575), add(y_56860, Value(0.012))})}), TX(6763), Value(0.008)}; invoke(t124596, NM(168), SITE(84180), t124597, uint32_t(3)); }); });
}
}
if (truthy(get(s2_56858, NM(1168), SITE(84181)))) {
{
(void)({ const Value t124598 = p_56857; ({ const Value t124599[] = {TX(6764), Value(0.29), Value(0.5), Value(0.05), TX(6765), TX(34), Value(600.0)}; invoke(t124598, NM(104), SITE(84182), t124599, uint32_t(7)); }); });
double l_56861 = (less(lengthOf(get(s2_56858, NM(1168), SITE(84183)), SITE(84184)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t124600 = p_56857; ({ const Value t124601[] = {get(s2_56858, NM(1168), SITE(84185)), Value(0.29), Value(0.42), Value(l_56861), TX(6765)}; invoke(t124600, NM(104), SITE(84186), t124601, uint32_t(5)); }); });
}
}
(void)({ const Value t124602 = p_56857; ({ const Value t124603[] = {TX(6766), TX(6767), Value(0.0)}; invoke(t124602, NM(768), SITE(84187), t124603, uint32_t(3)); }); });
return undefined;
}
// spud 48903
Value w9042(const Call& c) { Globals& G = *now_; (void)c;     Value p_57000 = c[0]; Value t125042 = c[1]; if (t125042.undef()) t125042 = Value(0.05); Value r_57001 = t125042; Value done2_57002 = c[2]; 
(void)({ const Value t125043 = p_57000; ({ const Value t125044[] = {Value(0.0), Value(0.0), Value((num(r_57001) * 1.25)), r_57001, (truthy(done2_57002) ? TX(6860) : G.SPUD_1406), G.INK4_1401, Value(0.004)}; invoke(t125043, NM(599), SITE(84428), t125044, uint32_t(7)); }); });
for (Walk t125045(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t125045.next();) { const Value t125046 = listOf(t125045.now()); Value a2_57003 = element(t125046, 0.0); Value b_57004 = element(t125046, 1.0);
(void)({ const Value t125047 = p_57000; ({ const Value t125048[] = {Value((num(a2_57003) * num(r_57001))), Value((num(b_57004) * num(r_57001))), Value((num(r_57001) * 0.1)), (truthy(done2_57002) ? TX(6143) : TX(6861)), Value(0.0)}; invoke(t125047, NM(94), SITE(84429), t125048, uint32_t(5)); }); });
}
return undefined;
}
// dice4 49715
Value w9097(const Call& c) { (void)c;     Box* seed2_57164 = box(c[0]); 
return Value(function(w9098, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_57164), 0)}, 2));
}
// r 56942
Value w9318(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_58556 = c.fn->held_()[0];  Value n3_58557 = c[0]; 
return ({ const Value t128554[] = {seed2_58556, n3_58557}; call(G.hash_29, undefined, t128554, uint32_t(2)); });
}
// runOf 57034
Value w9339(const Call& c) { (void)c;     Value i_58653 = c[0]; 
double d_58654 = (truthy(double(i32(num(get(i_58653, NM(86), SITE(86734)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_58655 = get(i_58653, NM(86), SITE(86735));
return made(SHAPE(1535), {Value(function(w9340, "X", 1, {i_58653, Value(d_58654), sd_58655}, 2)), Value(function(w9341, "w", 1, {sd_58655}, 2))});
}
// function 57170
Value w9349(const Call& c) { (void)c;   const Value a2_58686 = c.fn->held_()[0];  Value __58689 = c[0]; Value e_58690 = c[1]; 
return listed({listed({({ Value t128938 = add(a2_58686, Value(0.44)); add(t128938, Value((num(e_58690) * 0.62))); }), Value(0.0)}), listed({({ Value t128939 = add(a2_58686, Value(0.4)); add(t128939, Value((num(e_58690) * 0.62))); }), Value(1.66)})});
}
// H6 57195
Value f9354(double u_58710, Value K_58698, Value i_58699, double d_58701) { 
return add(add(({ const Value t129020 = get(K_58698, NM(63), SITE(86900)); ({ const Value t129021[] = {f9353(u_58710, i_58699, d_58701), Value(f9352(u_58710))}; invoke(t129020, NM(6), SITE(86901), t129021, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_58710 * 21.0))))));
}
// function 57663
Value w9412(const Call& c) { Globals& G = *now_; (void)c;     const Value t129528 = listOf(c[0]); Value k_58989 = element(t129528, 0.0); Value f3_58990 = element(t129528, 1.0); 
return listed({k_58989, (truthy(({ const Value t129530 = G.FLOAT_1676; ({ const Value t129531[] = {k_58989}; invoke(t129530, NM(249), SITE(87219), t129531, uint32_t(1)); }); })) ? f3_58990 : ({ const Value t129529[] = {f3_58990}; call(G.ashore_1677, undefined, t129529, uint32_t(1)); }))});
}
// function 58258
Value w9478(const Call& c) { (void)c;   const Value l_59232 = c.fn->held_()[0]; const Value c2_59233 = c.fn->held_()[1]; const Value T4_59229 = c.fn->held_()[2];  const Value t130006 = listOf(c[0]); Value x_59238 = element(t130006, 0.0); Value y_59239 = element(t130006, 1.0); Value e_59240 = c[1]; 
if (truthy(e_59240)) {
{
const Value t130007 = listOf(element(l_59232, (num(e_59240) - 1.0))); Value a2_59241 = element(t130007, 0.0); Value b_59242 = element(t130007, 1.0);
(void)({ const Value t130008 = c2_59233; ({ const Value t130009[] = {Value((num(add(a2_59241, x_59238)) / 2.0)), Value(({ double t130010 = (num(add(b_59242, y_59239)) / 2.0); (t130010 + (0.3 * num(get(T4_59229, NM(200), SITE(87523))))); })), x_59238, y_59239}; invoke(t130008, NM(329), SITE(87524), t130009, uint32_t(4)); }); });
}
} else {
(void)({ const Value t130011 = c2_59233; ({ const Value t130012[] = {x_59238, y_59239}; invoke(t130011, NM(148), SITE(87525), t130012, uint32_t(2)); }); });
}
return undefined;
}
// cypress 58694
Value w9512(const Call& c) { (void)c;     Value set7_59368 = c[0]; Value h4_59369 = c[1]; Value S37_59370 = c[2]; 
return ({ const Value t130259[] = {Value(4.0), Value(function(w9513, "", 1, {h4_59369}, 2))}; call(set7_59368, undefined, t130259, uint32_t(2)); });
}
// function 59774
Value w9597(const Call& c) { (void)c;   const Value K_59807 = c.fn->held_()[0]; const Value i_59808 = c.fn->held_()[1]; Box* e_59824 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_59810 = c.fn->held_()[3];   
return ({ const Value t131467 = K_59807; ({ const Value t131468[] = {TX(968), ({ Value t131471 = ({ Value t131469 = add(get(i_59808, NM(64), SITE(88361)), Value(24.0)); add(t131469, Value((num(e_59824->v) * 6.0))); }); add(t131471, Value((2.0 * std::sin(num(({ double t131470 = (num(get(K_59807, NM(105), SITE(88362))) * 0.05); add(Value(t131470), e_59824->v); })))))); }), Value((num(get(i_59808, NM(88), SITE(88363))) - 1.0)), made(SHAPE(1565), {Value((less(({ const Value t131472[] = {add(Value(70.0), e_59824->v)}; call(r_59810, undefined, t131472, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t131473 = (num(get(K_59807, NM(105), SITE(88364))) * 0.2); (t131473 + (num(e_59824->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t131474 = listed({TX(7142), TX(7143), TX(7144)}); element(t131474, e_59824->v); }), TX(561), ({ double t131475 = (num(get(K_59807, NM(105), SITE(88365))) * 1.3); add(Value(t131475), e_59824->v); })})}; invoke(t131467, NM(928), SITE(88366), t131468, uint32_t(4)); }); });
}
// cross 60230
Value w9656(const Call& c) { Globals& G = *now_; (void)c;     Value K_60146 = c[0]; Value q2_60147 = c[1]; Value T4_60148 = c[2]; 
Value P14_60149 = ({ const Value t132551[] = {K_60146, q2_60147, T4_60148}; call(G.straight_1768, undefined, t132551, uint32_t(3)); }); Value w_60150 = ({ const Value t132552 = T4_60148; ({ const Value t132553[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t132552, NM(143), SITE(89111), t132553, uint32_t(1)); }); });
(void)({ const Value t132554 = P14_60149; ({ const Value t132555[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_60150}; invoke(t132554, NM(212), SITE(89112), t132555, uint32_t(5)); }); });
(void)({ const Value t132556 = P14_60149; ({ const Value t132557[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_60150}; invoke(t132556, NM(212), SITE(89113), t132557, uint32_t(5)); }); });
for (Walk t132558(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t132558.next();) { const Value t132559 = listOf(t132558.now()); Value a2_60151 = element(t132559, 0.0); Value b_60152 = element(t132559, 1.0); Value col_60153 = element(t132559, 2.0);
(void)({ const Value t132560 = P14_60149; ({ const Value t132561[] = {a2_60151, b_60152, Value(0.07), ({ const Value t132562 = T4_60148; ({ const Value t132563[] = {col_60153}; invoke(t132562, NM(143), SITE(89114), t132563, uint32_t(1)); }); })}; invoke(t132560, NM(215), SITE(89115), t132561, uint32_t(4)); }); });
}
return undefined;
}
// r 61280
Value f9752(Value n3_60603, Value sd_60590, Value key7_60587, Box* i_60595) { Globals& G = *now_; 
return ({ const Value t133428[] = {sd_60590, add(key7_60587, n3_60603), i_60595->v}; call(G.hash_29, undefined, t133428, uint32_t(3)); });
}
Value w9752(const Call& c) { (void)c; const Value sd_60590 = c.fn->held_()[0]; const Value key7_60587 = c.fn->held_()[1]; Box* i_60595 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f9752(c[0], sd_60590, key7_60587, i_60595)); }
// cliffhouse 62803
Value w9858(const Call& c) { Globals& G = *now_; (void)c;     Value K_61032 = c[0]; Value i_61033 = c[1]; Value T4_61034 = c[2]; 
Value P14_61035 = ({ const Value t134291[] = {K_61032, T4_61034, made(SHAPE(1233), {({ const Value t134292 = K_61032; ({ const Value t134293[] = {Value(0.95), get(T4_61034, NM(200), SITE(90111))}; invoke(t134292, NM(356), SITE(90112), t134293, uint32_t(2)); }); }), Value((less(({ const Value t134294 = T4_61034; ({ const Value t134295[] = {Value(1.0)}; invoke(t134294, NM(108), SITE(90113), t134295, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t134291, uint32_t(3)); }); Value s2_61036 = get(i_61033, NM(86), SITE(90114)); Value l_61037 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_61039 = 0.0;
for (; (e_61039 <= 10.0); (e_61039 = (e_61039 + 1.0))) {
(void)({ const Value t134297 = l_61037; ({ const Value t134298[] = {listed({Value(((-66.0) + (e_61039 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t134299[] = {s2_61036, Value(e_61039)}; call(G.hash_29, undefined, t134299, uint32_t(2)); })))))})}; invoke(t134297, NM(5), SITE(90115), t134298, uint32_t(1)); }); });
} }
(void)({ const Value t134300 = l_61037; ({ const Value t134301[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t134300, NM(5), SITE(90116), t134301, uint32_t(7)); }); });
(void)({ const Value t134302[] = {K_61032, P14_61035, l_61037, G.RED7_1882, Value(9.0), Value(0.28)}; call(G.beds_1892, undefined, t134302, uint32_t(6)); });
(void)({ const Value t134303 = P14_61035; ({ const Value t134304[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t134303, NM(211), SITE(90117), t134304, uint32_t(3)); }); });
Value st4_61038 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_61040 = 0.0;
for (; (e_61040 < 9.0); (e_61040 = (e_61040 + 1.0))) {
{
double a2_61041 = ((-40.0) + (e_61040 * 9.4)); double h4_61042 = (4.0 + (6.0 * num(({ const Value t134306[] = {s2_61036, Value(e_61040), Value(4.0)}; call(G.hash_29, undefined, t134306, uint32_t(3)); })))); double w_61043 = (6.0 + (2.6 * num(({ const Value t134307[] = {s2_61036, Value(e_61040), Value(5.0)}; call(G.hash_29, undefined, t134307, uint32_t(3)); }))));
if ((e_61040 == 3.0)) {
{
(void)({ const Value t134308 = P14_61035; ({ const Value t134309[] = {Value(a2_61041), Value(14.0), Value(6.0), Value(13.0), st4_61038, Value(5.0)}; invoke(t134308, NM(223), SITE(90118), t134309, uint32_t(6)); }); });
(void)({ const Value t134310 = P14_61035; ({ const Value t134311[] = {Value((a2_61041 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1238), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t134310, NM(222), SITE(90119), t134311, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t134312 = P14_61035; ({ const Value t134313[] = {Value(a2_61041), Value(14.0), Value(w_61043), Value(h4_61042), (truthy(double(i32(e_61040) & i32(1.0))) ? st4_61038 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t134312, NM(212), SITE(90120), t134313, uint32_t(5)); }); });
(void)({ const Value t134314 = P14_61035; ({ const Value t134315[] = {Value((a2_61041 + 1.4)), Value(15.4), Value(2.0), Value(((h4_61042 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1238), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t134314, NM(222), SITE(90121), t134315, uint32_t(10)); }); });
}
} }
(void)({ const Value t134316 = P14_61035; ({ const Value t134317[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t134316, NM(213), SITE(90122), t134317, uint32_t(3)); }); });
(void)({ const Value t134318 = P14_61035; ({ const Value t134319[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t134318, NM(220), SITE(90123), t134319, uint32_t(3)); }); });
return undefined;
}
// function 63793
Value w9945(const Call& c) { (void)c;   const Value K_61604 = c.fn->held_()[0]; const Value i_61605 = c.fn->held_()[1];  Value X_61619 = c[0]; 
return ({ const Value t136028 = get(K_61604, NM(63), SITE(91165)); ({ const Value t136029[] = {X_61619, Value((num(get(i_61605, NM(88), SITE(91166))) - 1.0))}; invoke(t136028, NM(6), SITE(91167), t136029, uint32_t(2)); }); });
}
// gardeners 64450
Value w10027(const Call& c) { Globals& G = *now_; (void)c;     Value K_62054 = c[0]; Value q2_62055 = c[1]; Value T4_62056 = c[2]; 
Value P14_62057 = f92(K_62054, T4_62056, undefined);
(void)({ const Value t137058[] = {K_62054, q2_62055, Value((-5.0)), TX(1275), Value(5.4), TX(6285)}; call(G.lying2_1911, undefined, t137058, uint32_t(6)); });
for (Walk t137059(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t137059.next();) { const Value t137060 = listOf(t137059.now()); Value a2_62058 = element(t137060, 0.0); Value h4_62059 = element(t137060, 1.0);
{ double e_62060 = 0.0;
for (; (e_62060 < 5.0); (e_62060 = (e_62060 + 1.0))) {
(void)({ const Value t137062 = P14_62057; ({ const Value t137063[] = {listed({listed({listed({a2_62058, Value(0.0)}), listed({add(a2_62058, Value(((e_62060 - 2.0) * 0.34))), Value((num(h4_62059) * (1.0 - (std::fabs((e_62060 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t137062, NM(213), SITE(91871), t137063, uint32_t(3)); }); });
} }
}
(void)({ const Value t137064[] = {K_62054, q2_62055, Value(1.2), made(SHAPE(1623), {TX(616), TX(617), Value(1.0), Value(2.0), TX(6364)})}; call(G.one4_1906, undefined, t137064, uint32_t(4)); });
(void)({ const Value t137065[] = {K_62054, q2_62055, Value(6.6), made(SHAPE(1249), {TX(616), Value((-1.0)), Value(2.0), TX(6364)}), Value(1.0)}; call(G.one4_1906, undefined, t137065, uint32_t(5)); });
return undefined;
}
// function 64706
Value w10056(const Call& c) { (void)c;     Value a2_62212 = c[0]; 
return listed({listed({a2_62212, Value(0.0)}), listed({a2_62212, Value(0.96)})});
}
// R3 64770
Value f10063(Value l_62242) { 
return ({ const Value t137551 = l_62242; ({ const Value t137552[] = {Value(function(w10064, "", 1, {}, 2))}; invoke(t137551, NM(41), SITE(92148), t137552, uint32_t(1)); }); });
}
// day8 65174
Value w10110(const Call& c) { (void)c;     Value K_62503 = c[0]; 
return Value((less(get(get(K_62503, NM(154), SITE(92572)), NM(328), SITE(92573)), Value((-3.0)), 1) && less(get(get(K_62503, NM(102), SITE(92574)), NM(83), SITE(92575)), Value(0.3), 0)));
}
// night3 66070
Value w10175(const Call& c) { (void)c;     Value e_62946 = c[0]; 
return Value(less(get(e_62946, NM(189), SITE(93322)), Value(0.75), 1));
}
// on13 67190
Value f10324(Value q3_63545, Value c2_63537, Value e_63539) { 
(void)({ const Value t140256 = c2_63537; invoke(t140256, NM(141), SITE(93690), nullptr, uint32_t(0)); });
(void)({ const Value t140257 = e_63539; ({ const Value t140258[] = {Value(function(w10325, "", 2, {c2_63537}, 2))}; invoke(t140257, NM(12), SITE(93691), t140258, uint32_t(1)); }); });
(void)({ const Value t140259 = c2_63537; invoke(t140259, NM(146), SITE(93692), nullptr, uint32_t(0)); });
(void)({ const Value t140260 = q3_63545; set(c2_63537, NM(49), t140260, SITE(93693)); t140260; });
(void)({ const Value t140261 = c2_63537; invoke(t140261, NM(143), SITE(93694), nullptr, uint32_t(0)); });
return undefined;
}
// maizewomen 67259
Value w10334(const Call& c) { Globals& G = *now_; (void)c;     Value K_63599 = c[0]; Value q2_63600 = c[1]; Value T4_63601 = c[2]; 
{ double j_63602 = 0.0;
for (; (j_63602 < 3.0); (j_63602 = (j_63602 + 1.0))) {
{
double X_63603 = ({ double t140432 = (num(get(q2_63600, NM(64), SITE(93782))) - 3.0); (t140432 + (j_63602 * 3.0)); });
(void)({ Value t140434 = get(q2_63600, NM(88), SITE(93783)); Value t140435 = ({ Value t140433 = get(q2_63600, NM(92), SITE(93784)); add(t140433, Value(j_63602)); }); f2535(K_63599, Value(X_63603), t140434, t140435, made(SHAPE(3), {TX(616), Value((truthy(double(i32(j_63602) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P14_63604 = ({ const Value t140436[] = {K_63599, Value(X_63603), get(q2_63600, NM(88), SITE(93785)), get(T4_63601, NM(205), SITE(93786)), Value((truthy(double(i32(j_63602) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_1993, undefined, t140436, uint32_t(5)); }); double a2_63605 = (std::sin(({ double t140437 = (num(get(K_63599, NM(105), SITE(93787))) * 2.2); (t140437 + (j_63602 * 2.0)); })) * 0.5);
(void)({ const Value t140438 = P14_63604; ({ const Value t140439[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_63605 * 0.6)))})})}), ({ const Value t140440 = T4_63601; ({ const Value t140441[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t140440, NM(143), SITE(93788), t140441, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P14_63604, NM(200), SITE(93789))))))}; invoke(t140438, NM(213), SITE(93790), t140439, uint32_t(3)); }); });
(void)({ const Value t140442 = P14_63604; ({ const Value t140443[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_63605 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_63605 * 0.6)))})})}), ({ const Value t140444 = T4_63601; ({ const Value t140445[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t140444, NM(143), SITE(93791), t140445, uint32_t(1)); }); }), Value(2.0)}; invoke(t140442, NM(213), SITE(93792), t140443, uint32_t(3)); }); });
}
} }
(void)({ Value t140446 = add(get(q2_63600, NM(64), SITE(93793)), Value(8.0)); Value t140447 = get(q2_63600, NM(88), SITE(93794)); f2531(K_63599, TX(7691), t140446, t140447, Value(2.0), Value(1.0), Value(function(w10335, "", 1, {T4_63601}, 2)), undefined, undefined); });
(void)({ double t140448 = (num(get(q2_63600, NM(64), SITE(93795))) - 8.0); Value t140449 = get(q2_63600, NM(88), SITE(93796)); f2531(K_63599, TX(7691), Value(t140448), t140449, Value(1.9), Value(2.0), Value(function(w10336, "", 1, {T4_63601}, 2)), undefined, undefined); });
return undefined;
}
// function 67295
Value w10342(const Call& c) { (void)c;   const Value K_63625 = c.fn->held_()[0]; const Value q2_63626 = c.fn->held_()[1];   
(void)({ const Value t140537 = K_63625; ({ const Value t140538[] = {add(get(q2_63626, NM(64), SITE(93855)), Value(13.0)), Value((num(get(q2_63626, NM(88), SITE(93856))) - 1.0)), ({ Obj* t140539 = object(5); copyInto(t140539, ({ const Value t140540 = K_63625; ({ const Value t140541[] = {get(q2_63626, NM(92), SITE(93857))}; invoke(t140540, NM(330), SITE(93858), t140541, uint32_t(1)); }); })); t140539->put(NM(10), TX(925)); t140539->put(NM(125), Value(2.0)); t140539->put(NM(126), TX(1962)); t140539->put(NM(96), Value((-1.0))); Value{t140539}; })}; invoke(t140537, NM(107), SITE(93859), t140538, uint32_t(3)); }); });
return undefined;
}
// footballkids 67357
Value w10348(const Call& c) { Globals& G = *now_; (void)c;     Value K_63664 = c[0]; Value q2_63665 = c[1]; Value T4_63666 = c[2]; 
double n3_63667 = 5.0; double u_63668 = ({ double t140692 = (num(get(K_63664, NM(105), SITE(93942))) * 0.32); (t140692 + (num(({ const Value t140690 = T4_63666; ({ const Value t140691[] = {Value(1.0)}; invoke(t140690, NM(108), SITE(93943), t140691, uint32_t(1)); }); })) * 9.0)); }); double bx2_63669 = (6.0 * num(({ const Value t140693[] = {get(q2_63665, NM(92), SITE(93944)), Value(4.0), Value(u_63668)}; call(G.noise_30, undefined, t140693, uint32_t(3)); }))); bool dirt2_63670 = less(get(get(K_63664, NM(102), SITE(93945)), NM(468), SITE(93946)), Value(0.2), 0);
{ double j_63673 = 0.0;
for (; (j_63673 < n3_63667); (j_63673 = (j_63673 + 1.0))) {
{
Value X_63674 = ({ Value t140699 = ({ Value t140696 = ({ Value t140695 = get(q2_63665, NM(64), SITE(93947)); add(t140695, Value((bx2_63669 * (0.5 + (0.1 * j_63673))))); }); add(t140696, Value(((j_63673 - 2.0) * 2.1))); }); add(t140699, Value((num(({ const Value t140697[] = {({ Value t140698 = get(q2_63665, NM(92), SITE(93948)); add(t140698, Value(j_63673)); }), Value(6.0), Value((u_63668 * 1.6))}; call(G.noise_30, undefined, t140697, uint32_t(3)); })) * 1.6))); }); double dir_63675 = (less(X_63674, add(get(q2_63665, NM(64), SITE(93949)), Value(bx2_63669)), 0) ? 1.0 : (-1.0));
(void)({ const Value t140700 = K_63664; ({ const Value t140701[] = {X_63674, ({ Value t140702 = get(q2_63665, NM(88), SITE(93950)); add(t140702, Value(((Jmod(j_63673, 3.0) - 1.0) * 0.9))); }), ({ Obj* t140703 = object(4); copyInto(t140703, ({ const Value t140704 = K_63664; ({ const Value t140705[] = {({ Value t140706 = get(q2_63665, NM(92), SITE(93951)); add(t140706, Value(j_63673)); })}; invoke(t140704, NM(330), SITE(93952), t140705, uint32_t(1)); }); })); t140703->put(NM(117), Value((0.7 + (0.1 * Jmod(j_63673, 2.0))))); t140703->put(NM(96), Value(dir_63675)); t140703->put(NM(93), Value(({ double t140707 = (num(get(K_63664, NM(105), SITE(93953))) * 8.0); (t140707 + (j_63673 * 2.0)); }))); Value{t140703}; })}; invoke(t140700, NM(107), SITE(93954), t140701, uint32_t(3)); }); });
}
} }
double h4_63671 = (std::fabs(num(({ const Value t140708[] = {get(q2_63665, NM(92), SITE(93955)), Value(8.0), Value((u_63668 * 4.0))}; call(G.noise_30, undefined, t140708, uint32_t(3)); }))) * 1.4); Value P14_63672 = ({ const Value t140709[] = {K_63664, add(get(q2_63665, NM(64), SITE(93956)), Value(bx2_63669)), get(q2_63665, NM(88), SITE(93957)), get(T4_63666, NM(205), SITE(93958))}; call(G.spot_1993, undefined, t140709, uint32_t(4)); });
(void)({ const Value t140710 = P14_63672; ({ const Value t140711[] = {Value(0.0), Value((0.12 + h4_63671)), Value(0.13), ({ const Value t140712 = T4_63666; ({ const Value t140713[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t140712, NM(143), SITE(93959), t140713, uint32_t(1)); }); }), Value(true)}; invoke(t140710, NM(215), SITE(93960), t140711, uint32_t(5)); }); });
if (dirt2_63670) {
(void)({ const Value t140714 = K_63664; ({ const Value t140715[] = {add(get(q2_63665, NM(64), SITE(93961)), Value(bx2_63669)), Value(function(w10349, "", 1, {K_63664, q2_63665}, 2)), get(q2_63665, NM(88), SITE(93962)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t140714, NM(647), SITE(93963), t140715, uint32_t(9)); }); });
}
(void)({ const Value t140716 = P14_63672; ({ const Value t140717[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t140718 = T4_63666; ({ const Value t140719[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t140718, NM(143), SITE(93964), t140719, uint32_t(1)); }); }), Value(1.4)}; invoke(t140716, NM(213), SITE(93965), t140717, uint32_t(3)); }); });
return undefined;
}
// at5 67604
Value w10376(const Call& c) { Globals& G = *now_; (void)c;     Value K_63811 = c[0]; Value i_63812 = c[1]; Value T4_63813 = c[2]; Value t141156 = c[3]; if (t141156.undef()) t141156 = Value(0.0); Value a2_63814 = t141156; 
Value P14_63815 = ({ const Value t141157[] = {K_63811, add(get(i_63812, NM(64), SITE(94237)), a2_63814), get(i_63812, NM(88), SITE(94238)), get(T4_63813, NM(204), SITE(94239))}; call(G.spot_1993, undefined, t141157, uint32_t(4)); });
(void)({ const double t141158 = 0.9; set(get(K_63811, NM(110), SITE(94240)), NM(144), Value(t141158), SITE(94241)); t141158; });
(void)({ Value t141160 = get(K_63811, NM(110), SITE(94243)); ({ const Value t141159 = get(T4_63813, NM(204), SITE(94242)); set(t141160, NM(140), t141159, SITE(94244)); t141159; }); });
return P14_63815;
}
// function 68040
Value w10431(const Call& c) { (void)c;   const Value P14_64118 = c.fn->held_()[0]; const Value wood4_64113 = c.fn->held_()[1]; const Value T4_64112 = c.fn->held_()[2]; Box* e_64117 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t142134 = P14_64118; ({ const Value t142135[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood4_64113}; invoke(t142134, NM(212), SITE(94945), t142135, uint32_t(5)); }); });
{ double q2_64123 = 0.0;
for (; (q2_64123 < 6.0); (q2_64123 = (q2_64123 + 1.0))) {
{
Value c2_64124 = ({ const Value t142137 = T4_64112; ({ const Value t142138[] = {({ Value t142140 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(129.0), Value(154.0), Value(92.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t142140, Jmod(num(({ double t142139 = q2_64123; add(Value(t142139), e_64117->v); })), 6.0)); })}; invoke(t142137, NM(206), SITE(94946), t142138, uint32_t(1)); }); });
(void)({ const Value t142141 = P14_64118; ({ const Value t142142[] = {listed({listed({Value(((-1.8) + (q2_64123 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_64123 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_64123 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_64123 * 0.62))), Value(0.72)})}), c2_64124, Value(less(get(P14_64118, NM(200), SITE(94947)), Value(7.0), 1))}; invoke(t142141, NM(211), SITE(94948), t142142, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 69537
Value w10574(const Call& c) { (void)c;   const Value K_64705 = c.fn->held_()[0];  Value q2_64706 = c[0]; 
return ({ const Value t143928 = K_64705; ({ const Value t143929[] = {({ const Value t143930 = K_64705; ({ const Value t143931[] = {({ const Value t143932 = get(K_64705, NM(154), SITE(96067)); ({ const Value t143933[] = {q2_64706}; invoke(t143932, NM(237), SITE(96068), t143933, uint32_t(1)); }); }), get(get(K_64705, NM(154), SITE(96069)), NM(63), SITE(96070)), Value(0.14)}; invoke(t143930, NM(199), SITE(96071), t143931, uint32_t(3)); }); })}; invoke(t143928, NM(198), SITE(96072), t143929, uint32_t(1)); }); });
}
// banana2 69727
Value w10604(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64871 = c[0]; 
Value m3_64872 = Value(array()); double n3_64873 = (2.0 + double(i32((num(({ const Value t144186[] = {s2_64871, Value(1.0)}; call(G.hash_29, undefined, t144186, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_64875 = 0.0;
for (; (q2_64875 < n3_64873); (q2_64875 = (q2_64875 + 1.0))) {
{
double x_64876 = ((q2_64875 - ((n3_64873 - 1.0) / 2.0)) * 0.3); double h4_64877 = (0.42 + (0.16 * num(({ const Value t144188[] = {s2_64871, Value(q2_64875), Value(2.0)}; call(G.hash_29, undefined, t144188, uint32_t(3)); }))));
(void)({ const Value t144189 = m3_64872; ({ const Value t144190[] = {({ const Value t144191[] = {Value((x_64876 * 0.7)), Value(0.0), Value(x_64876), Value(h4_64877), Value(0.05), Value(0.035)}; call(G.stick3_2090, undefined, t144191, uint32_t(6)); })}; invoke(t144189, NM(5), SITE(96209), t144190, uint32_t(1)); }); });
{ double i_64878 = 0.0;
for (; (i_64878 < 6.0); (i_64878 = (i_64878 + 1.0))) {
{
Value a2_64879 = ({ Value t144195 = ({ const Value t144193[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_64878 / 5.0))}; call(G.mix_26, undefined, t144193, uint32_t(3)); }); add(t144195, Value((0.2 * (num(({ const Value t144194[] = {s2_64871, Value(q2_64875), Value(i_64878)}; call(G.hash_29, undefined, t144194, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t144196 = m3_64872; ({ const Value t144197[] = {({ const Value t144198[] = {Value(x_64876), Value(h4_64877), a2_64879, Value((0.42 + (0.12 * num(({ const Value t144199[] = {s2_64871, Value(i_64878), Value((q2_64875 + 5.0))}; call(G.hash_29, undefined, t144199, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_64879)))))), Value(0.1), Value(0.0)}; call(G.frond_2094, undefined, t144198, uint32_t(7)); })}; invoke(t144196, NM(5), SITE(96210), t144197, uint32_t(1)); }); });
}
} }
}
} }
Value g_64874 = ({ const Value t144200[] = {m3_64872}; call(G.many3_2089, undefined, t144200, uint32_t(1)); });
(void)({ const Value t144201 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_64874, NM(312), t144201, SITE(96211)); t144201; });
return g_64874;
}
// rear 71241
Value w10683(const Call& c) { Globals& G = *now_; (void)c;     Value P14_65527 = c[0]; Value k_65528 = c[1]; Value f3_65529 = c[2]; 
Value h4_65530 = ({ Value t146121 = G.BIKES_2132; element(t146121, Jmod(num(k_65528), 7.0)); }); Value q2_65531 = ({ const Value t146122 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t146123[] = {Value(function(w10684, "", 1, {h4_65530}, 2))}; invoke(t146122, NM(41), SITE(97413), t146123, uint32_t(1)); }); }); double g_65532 = ((Jmod((num(k_65528) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t146124 = P14_65527; ({ const Value t146125[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t146126[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_65529, undefined, t146126, uint32_t(1)); })}; invoke(t146124, NM(212), SITE(97414), t146125, uint32_t(5)); }); });
(void)({ const Value t146127 = P14_65527; ({ const Value t146128[] = {listed({listed({listed({Value(((-0.3) + g_65532)), Value(1.03)}), listed({Value((0.32 + g_65532)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t146129[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_65529, undefined, t146129, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P14_65527, NM(200), SITE(97415))))))}; invoke(t146127, NM(213), SITE(97416), t146128, uint32_t(3)); }); });
for (Walk t146130(listed({Value((-1.0)), Value(1.0)})); t146130.next();) { Value d_65534 = t146130.now();
(void)({ const Value t146131 = P14_65527; ({ const Value t146132[] = {Value(((num(d_65534) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t146133[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_65529, undefined, t146133, uint32_t(1)); })}; invoke(t146131, NM(212), SITE(97417), t146132, uint32_t(5)); }); });
}
(void)({ const Value t146134 = P14_65527; ({ const Value t146135[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t146136[] = {q2_65531}; call(f3_65529, undefined, t146136, uint32_t(1)); })}; invoke(t146134, NM(211), SITE(97418), t146135, uint32_t(2)); }); });
(void)({ const Value t146137 = P14_65527; ({ const Value t146138[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t146139[] = {q2_65531}; call(f3_65529, undefined, t146139, uint32_t(1)); })}; invoke(t146137, NM(211), SITE(97419), t146138, uint32_t(2)); }); });
(void)({ const Value t146140 = P14_65527; ({ const Value t146141[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t146142[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_65529, undefined, t146142, uint32_t(1)); })}; invoke(t146140, NM(211), SITE(97420), t146141, uint32_t(2)); }); });
(void)({ const Value t146143 = P14_65527; ({ const Value t146144[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t146145[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_65529, undefined, t146145, uint32_t(1)); }), Value(false)}; invoke(t146143, NM(212), SITE(97421), t146144, uint32_t(6)); }); });
(void)({ const Value t146146 = P14_65527; ({ const Value t146147[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t146148[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_65529, undefined, t146148, uint32_t(1)); })}; invoke(t146146, NM(212), SITE(97422), t146147, uint32_t(5)); }); });
(void)({ const Value t146149 = P14_65527; ({ const Value t146150[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t146151[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_65529, undefined, t146151, uint32_t(1)); })}; invoke(t146149, NM(212), SITE(97423), t146150, uint32_t(5)); }); });
return undefined;
}
// bunch 73763
Value f10845(double a2_66810, double b_66811, double e_66812, Value q2_66805, Value P14_66807, Value f3_66808, Value T4_66806) { Globals& G = *now_; 
Value l_66813 = Value(array());
{ double k_66814 = 0.0;
for (; (k_66814 < 11.0); (k_66814 = (k_66814 + 1.0))) {
{
double g_66815 = ({ double t149869 = (k_66814 / 11.0); (t149869 * G.TAU39_2144); }); double R3_66816 = ({ double t149871 = (truthy(double(i32(k_66814) & i32(1.0))) ? 0.25 : 0.2); (t149871 * (1.0 + (0.2 * num(({ const Value t149870[] = {get(q2_66805, NM(92), SITE(99816)), Value(e_66812), Value(k_66814)}; call(G.hash_29, undefined, t149870, uint32_t(3)); }))))); });
(void)({ const Value t149872 = l_66813; ({ const Value t149873[] = {listed({Value((a2_66810 + ((std::cos(g_66815) * R3_66816) * 1.1))), Value((b_66811 + (std::sin(g_66815) * R3_66816)))})}; invoke(t149872, NM(5), SITE(99817), t149873, uint32_t(1)); }); });
}
} }
(void)({ const Value t149874 = P14_66807; ({ const Value t149875[] = {l_66813, ({ const Value t149876[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_66812, 3.0))}; call(f3_66808, undefined, t149876, uint32_t(1)); }), Value(less(get(T4_66806, NM(200), SITE(99818)), Value(6.0), 1))}; invoke(t149874, NM(211), SITE(99819), t149875, uint32_t(3)); }); });
return undefined;
}
// citygate 74728
Value w10915(const Call& c) { Globals& G = *now_; (void)c;     Value K_67284 = c[0]; Value i_67285 = c[1]; Value T4_67286 = c[2]; 
Value P14_67287 = ({ const Value t151081[] = {K_67284, i_67285, T4_67286}; call(G.PT2_2188, undefined, t151081, uint32_t(3)); }); Value q2_67288 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_67289 = ({ const Value t151082 = T4_67286; ({ const Value t151083[] = {q2_67288}; invoke(t151082, NM(206), SITE(100488), t151083, uint32_t(1)); }); }); Value pale2_67290 = ({ const Value t151084 = T4_67286; ({ const Value t151085[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t151084, NM(206), SITE(100489), t151085, uint32_t(1)); }); });
(void)({ const Value t151086 = P14_67287; ({ const Value t151087[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_67289}; invoke(t151086, NM(212), SITE(100490), t151087, uint32_t(5)); }); });
(void)({ const Value t151088 = P14_67287; ({ const Value t151089[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_67289}; invoke(t151088, NM(212), SITE(100491), t151089, uint32_t(5)); }); });

(void)f10916((-16.0), (-7.0), 7.0, P14_67287, col_67289);
(void)f10916(7.0, 16.0, 7.0, P14_67287, col_67289);
(void)f10916((-7.0), 7.0, 10.4, P14_67287, col_67289);
{ double e_67296 = 0.0;
for (; (e_67296 < 3.0); (e_67296 = (e_67296 + 1.0))) {
(void)({ const Value t151091 = P14_67287; ({ const Value t151092[] = {listed({listed({Value(((-3.4) - (e_67296 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_67296 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_67296 * 0.7))), Value((7.0 + (e_67296 * 0.6))), Value(0.0), Value((7.6 + (e_67296 * 0.6)))}), listed({Value((4.7 + (e_67296 * 0.7))), Value((7.0 + (e_67296 * 0.6))), Value((3.4 + (e_67296 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_67296 * 0.7))), Value(0.0)})}), (truthy(e_67296) ? null : ({ const Value t151093 = K_67284; ({ const Value t151094[] = {({ const Value t151095 = K_67284; ({ const Value t151096[] = {({ const Value t151097 = get(K_67284, NM(154), SITE(100492)); ({ const Value t151098[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t151097, NM(237), SITE(100493), t151098, uint32_t(1)); }); }), G.OIL_2186, Value((0.4 * num(get(get(K_67284, NM(154), SITE(100494)), NM(189), SITE(100495)))))}; invoke(t151095, NM(199), SITE(100496), t151096, uint32_t(3)); }); })}; invoke(t151093, NM(198), SITE(100497), t151094, uint32_t(1)); }); })), pale2_67290}; invoke(t151091, NM(461), SITE(100498), t151092, uint32_t(3)); }); });
} }
(void)({ const Value t151099 = P14_67287; ({ const Value t151100[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_67290, Value(1.0)}; invoke(t151099, NM(213), SITE(100499), t151100, uint32_t(3)); }); });
for (Walk t151101(listed({Value((-12.0)), Value(12.0)})); t151101.next();) { Value a2_67297 = t151101.now();
(void)({ Value t151104 = add(get(i_67285, NM(64), SITE(100500)), a2_67297); double t151105 = (num(get(i_67285, NM(88), SITE(100501))) - 0.4); double t151106 = double(i32(num(a2_67297)) & i32(7.0)); Value t151107 = get(T4_67286, NM(206), SITE(100502)); Value t151108 = ({ 0.0; undefined; }); f2531(K_67284, TX(7828), t151104, Value(t151105), Value(8.0), Value(t151106), t151107, t151108, ({ const Value t151102 = P14_67287; ({ const Value t151103[] = {Value(0.0)}; invoke(t151102, NM(207), SITE(100503), t151103, uint32_t(1)); }); })); });
}
if (less(get(get(K_67284, NM(154), SITE(100504)), NM(189), SITE(100505)), Value(0.01), 1)) {
(void)({ const Value t151109[] = {K_67284, P14_67287, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_2186, Value(1.0), Value(4.0)}; call(G.lampRow_2129, undefined, t151109, uint32_t(6)); });
}
return undefined;
}
// seaweed 74878
Value w10930(const Call& c) { Globals& G = *now_; (void)c;     Value K_67396 = c[0]; Value i_67397 = c[1]; Value T4_67398 = c[2]; 
const Value t151467 = K_67396; needObject(t151467); Value c2_67399 = get(t151467, NM(110), SITE(100723));
{ double j_67400 = 0.0;
for (; (j_67400 < 4.0); (j_67400 = (j_67400 + 1.0))) {
{
Value z_67401 = ({ Value t151469 = get(i_67397, NM(88), SITE(100724)); add(t151469, Value((j_67400 * 9.0))); }); double m3_67402 = ({ Value t151470 = get(K_67396, NM(166), SITE(100725)); (num(t151470) / num(add(z_67401, get(K_67396, NM(257), SITE(100726))))); }); Value y_67403 = ({ const Value t151471 = K_67396; ({ const Value t151472[] = {Value(0.0), z_67401}; invoke(t151471, NM(269), SITE(100727), t151472, uint32_t(2)); }); });
(void)({ const Value t151473 = c2_67399; invoke(t151473, NM(141), SITE(100728), nullptr, uint32_t(0)); });
{ double e_67404 = (-14.0);
for (; (e_67404 <= 14.0); (e_67404 = (e_67404 + 1.0))) {
{
Value x_67405 = ({ const Value t151475 = K_67396; ({ const Value t151476[] = {({ Value t151478 = ({ Value t151477 = get(i_67397, NM(64), SITE(100729)); add(t151477, Value((e_67404 * 3.0))); }); add(t151478, Value((double(i32(j_67400) & i32(1.0)) * 1.5))); }), z_67401}; invoke(t151475, NM(268), SITE(100730), t151476, uint32_t(2)); }); });
(void)({ const Value t151479 = c2_67399; ({ const Value t151480[] = {x_67405, y_67403}; invoke(t151479, NM(148), SITE(100731), t151480, uint32_t(2)); }); });
(void)({ const Value t151481 = c2_67399; ({ const Value t151482[] = {x_67405, Value((num(y_67403) - (0.7 * m3_67402)))}; invoke(t151481, NM(147), SITE(100732), t151482, uint32_t(2)); }); });
}
} }
(void)({ const Value t151485 = ({ const Value t151483 = T4_67398; ({ const Value t151484[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t151483, NM(206), SITE(100733), t151484, uint32_t(1)); }); }); set(c2_67399, NM(140), t151485, SITE(100734)); t151485; });
(void)({ const double t151486 = Jmax(0.8, (0.08 * m3_67402)); set(c2_67399, NM(144), Value(t151486), SITE(100735)); t151486; });
(void)({ const Value t151487 = c2_67399; invoke(t151487, NM(145), SITE(100736), nullptr, uint32_t(0)); });
(void)({ const Value t151488 = c2_67399; invoke(t151488, NM(141), SITE(100737), nullptr, uint32_t(0)); });
(void)({ const Value t151489 = c2_67399; ({ const Value t151490[] = {({ const Value t151491 = K_67396; ({ const Value t151492[] = {Value((num(get(i_67397, NM(64), SITE(100738))) - 42.0)), z_67401}; invoke(t151491, NM(268), SITE(100739), t151492, uint32_t(2)); }); }), Value((num(y_67403) - (0.3 * m3_67402)))}; invoke(t151489, NM(148), SITE(100740), t151490, uint32_t(2)); }); });
(void)({ const Value t151493 = c2_67399; ({ const Value t151494[] = {({ const Value t151495 = K_67396; ({ const Value t151496[] = {add(get(i_67397, NM(64), SITE(100741)), Value(42.0)), z_67401}; invoke(t151495, NM(268), SITE(100742), t151496, uint32_t(2)); }); }), Value((num(y_67403) - (0.3 * m3_67402)))}; invoke(t151493, NM(147), SITE(100743), t151494, uint32_t(2)); }); });
(void)({ const Value t151499 = ({ const Value t151497 = T4_67398; ({ const Value t151498[] = {listed({Value(117.0), Value(127.0), Value(83.0)})}; invoke(t151497, NM(206), SITE(100744), t151498, uint32_t(1)); }); }); set(c2_67399, NM(140), t151499, SITE(100745)); t151499; });
(void)({ const double t151500 = Jmax(1.0, (0.24 * m3_67402)); set(c2_67399, NM(144), Value(t151500), SITE(100746)); t151500; });
(void)({ const Value t151501 = c2_67399; invoke(t151501, NM(145), SITE(100747), nullptr, uint32_t(0)); });
if ((less(({ const Value t151502[] = {K_67396, ({ Value t151503 = get(i_67397, NM(86), SITE(100748)); add(t151503, Value(j_67400)); })}; call(G.day10_1982, undefined, t151502, uint32_t(2)); }), Value(0.4), 1) && (m3_67402 > 2.0))) {
{
double X_67406 = ({ double t151504 = (num(get(i_67397, NM(64), SITE(100749))) - 24.0); (t151504 + (j_67400 * 15.0)); }); Value q2_67407 = ({ const Value t151505 = T4_67398; ({ const Value t151506[] = {({ Value t151508 = G.STRONG_1990; element(t151508, Jmod(num(({ double t151507 = (j_67400 * 2.0); add(Value(t151507), get(i_67397, NM(86), SITE(100750))); })), 7.0)); })}; invoke(t151505, NM(206), SITE(100751), t151506, uint32_t(1)); }); }); Value P14_67408 = ({ const Value t151509[] = {K_67396, ({ const Value t151510 = K_67396; ({ const Value t151511[] = {Value(X_67406), z_67401}; invoke(t151510, NM(268), SITE(100752), t151511, uint32_t(2)); }); }), y_67403, Value(m3_67402), get(T4_67398, NM(204), SITE(100753)), Value((truthy(double(i32(j_67400) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2079, undefined, t151509, uint32_t(6)); });
(void)({ const Value t151512 = P14_67408; ({ const Value t151513[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_67407}; invoke(t151512, NM(211), SITE(100754), t151513, uint32_t(2)); }); });
(void)({ const Value t151514 = P14_67408; ({ const Value t151515[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t151516 = T4_67398; ({ const Value t151517[] = {({ Value t151519 = G.STRONG_1990; element(t151519, Jmod(num(({ double t151518 = ((j_67400 * 2.0) + 3.0); add(Value(t151518), get(i_67397, NM(86), SITE(100755))); })), 7.0)); })}; invoke(t151516, NM(206), SITE(100756), t151517, uint32_t(1)); }); })}; invoke(t151514, NM(211), SITE(100757), t151515, uint32_t(2)); }); });
(void)({ const Value t151520 = P14_67408; ({ const Value t151521[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t151522 = T4_67398; ({ const Value t151523[] = {({ Value t151524 = G.STRONG_1990; element(t151524, Jmod((j_67400 + 5.0), 7.0)); })}; invoke(t151522, NM(206), SITE(100758), t151523, uint32_t(1)); }); })}; invoke(t151520, NM(215), SITE(100759), t151521, uint32_t(4)); }); });
(void)({ const Value t151525 = P14_67408; ({ const Value t151526[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t151527 = T4_67398; ({ const Value t151528[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t151527, NM(206), SITE(100760), t151528, uint32_t(1)); }); }), Value(1.2)}; invoke(t151525, NM(213), SITE(100761), t151526, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// sand2 75392
Value w10998(const Call& c) { Globals& G = *now_; (void)c;     Value X_67828 = c[0]; Value z_67829 = c[1]; Value base9_67830 = c[2]; Value k_67831 = c[3]; Value sd_67832 = c[4]; 
Value n3_67833 = ({ const Value t152554[] = {sd_67832, k_67831, X_67828, z_67829}; call(G.roll2_2230, undefined, t152554, uint32_t(4)); }); double off3_67834 = Jmax(0.0, (num(z_67829) - 45.0)); Value low9_67835 = add(add(base9_67830, Value(((num(({ const Value t152555[] = {Value(off3_67834), Value(10.0), Value(200.0)}; call(G.ease_28, undefined, t152555, uint32_t(3)); })) * 1.2) * num(n3_67833)))), Value((off3_67834 * 0.003)));
if (less(z_67829, Value(420.0), 0)) {
return low9_67835;
}
double w_67836 = ((num(z_67829) * 0.2) + 260.0); double a2_67837 = (1.0 - std::fabs(num(({ const Value t152556[] = {sd_67832, add(k_67831, Value(100.0)), Value((num(X_67828) / w_67836))}; call(G.noise_30, undefined, t152556, uint32_t(3)); })))); double b_67838 = (1.0 - std::fabs(num(({ const Value t152557[] = {sd_67832, add(k_67831, Value(120.0)), Value((num(X_67828) / (w_67836 * 0.42)))}; call(G.noise_30, undefined, t152557, uint32_t(3)); })))); Value on13_67839 = ({ const Value t152558[] = {({ const Value t152559[] = {sd_67832, add(k_67831, Value(160.0)), Value((num(X_67828) / 5200.0))}; call(G.noise_30, undefined, t152559, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_28, undefined, t152558, uint32_t(3)); }); double tall_67840 = (less(z_67829, Value(700.0), 0) ? 26.0 : (less(z_67829, Value(1300.0), 0) ? 70.0 : (less(z_67829, Value(2600.0), 0) ? 130.0 : (less(z_67829, Value(5000.0), 0) ? 200.0 : (less(z_67829, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_67835, Value(({ double t152560 = ((tall_67840 * num(on13_67839)) * ((0.1 + (0.66 * Jpow(a2_67837, 2.2))) + (((0.26 * b_67838) * b_67838) * a2_67837))); (t152560 * (less(z_67829, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// function 76775
Value w11066(const Call& c) { (void)c;   const Value K_67960 = c.fn->held_()[0]; const Value S37_67957 = c.fn->held_()[1];  Value e_67961 = c[0]; 
double a2_67962 = ({ double t152826 = ({ double t152825 = (num(get(K_67960, NM(105), SITE(101526))) * 0.7); (t152825 * num(get(S37_67957, NM(906), SITE(101527)))); }); (t152826 + ((num(e_67961) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_67962)))), Value((1.55 - (0.32 * std::sin(a2_67962))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_67962)))), Value((1.55 + (0.32 * std::sin(a2_67962))))})});
}
// back 76948
Value w11089(const Call& c) { Globals& G = *now_; (void)c;     Value K_68027 = c[0]; Value z_68028 = c[1]; 
if (!equal(z_68028, Value(95.0))) {
return undefined;
}
(void)({ const Value t153021[] = {K_68027, Value(84.0), Value(6.4), Value(function(w11090, "", 3, {K_68027}, 2))}; call(G.each2_2266, undefined, t153021, uint32_t(4)); });
return undefined;
}
// fronts10 76976
Value w11098(const Call& c) { Globals& G = *now_; (void)c;     Value K_68053 = c[0]; Value look7_68054 = c[1]; 
Value sd_68055 = get(get(K_68053, NM(101), SITE(101692)), NM(86), SITE(101693));
if (equal(look7_68054, TX(7860))) {
{
(void)({ const Value t153077[] = {K_68053, Value(60.0), Value(4.4), Value(function(w11099, "", 3, {K_68053, sd_68055}, 2))}; call(G.each2_2266, undefined, t153077, uint32_t(4)); });
}
} else {
(void)({ const Value t153078[] = {K_68053, Value(60.0), Value(5.2), Value(function(w11100, "", 3, {K_68053, sd_68055}, 2))}; call(G.each2_2266, undefined, t153078, uint32_t(4)); });
}
(void)f2703(K_68053);
return undefined;
}
// function 78880
Value w11233(const Call& c) { (void)c;     Value x_68713 = c[0]; 
return listed({listed({x_68713, Value(5.4)}), listed({x_68713, Value(9.0)})});
}
// biglobster 78949
Value w11239(const Call& c) { Globals& G = *now_; (void)c;     Value K_68756 = c[0]; Value i_68757 = c[1]; Value T4_68758 = c[2]; 
Value P14_68759 = ({ const Value t154686[] = {K_68756, i_68757, T4_68758}; call(G.begin_2316, undefined, t154686, uint32_t(3)); }); Value mat5_68760 = ({ const Value t154687[] = {K_68756}; call(G.near6_2076, undefined, t154687, uint32_t(1)); }); Value red_68761 = ({ const Value t154688[] = {listed({Value(190.0), Value(84.0), Value(62.0)})}; call(mat5_68760, undefined, t154688, uint32_t(1)); }); Value dk_68762 = ({ const Value t154689[] = {listed({Value(150.0), Value(58.0), Value(46.0)})}; call(mat5_68760, undefined, t154689, uint32_t(1)); }); const Value t154690 = K_68756; needObject(t154690); Value L3_68763 = get(t154690, NM(154), SITE(102575));
(void)({ const Value t154691 = P14_68759; ({ const Value t154692[] = {Value(6.0), Value(0.0), Value(13.0), Value(3.8), ({ const Value t154693[] = {element(G.PASTEL_2309, 2.0)}; call(mat5_68760, undefined, t154693, uint32_t(1)); })}; invoke(t154691, NM(212), SITE(102576), t154692, uint32_t(5)); }); });
(void)({ const Value t154694 = P14_68759; ({ const Value t154695[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(7.6), Value(6.4)}), listed({Value(17.4), Value(6.4)}), listed({Value(20.0), Value(3.7)})}), ({ const Value t154696[] = {element(G.TIN3_2314, 0.0)}; call(mat5_68760, undefined, t154696, uint32_t(1)); })}; invoke(t154694, NM(211), SITE(102577), t154695, uint32_t(2)); }); });
(void)({ const Value t154697 = P14_68759; ({ const Value t154698[] = {Value(8.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t154699[] = {K_68756, Value(0.2)}; call(G.pane3_2078, undefined, t154699, uint32_t(2)); })}; invoke(t154697, NM(212), SITE(102578), t154698, uint32_t(5)); }); });
(void)({ const Value t154700 = P14_68759; ({ const Value t154701[] = {Value(12.0), Value(0.0), Value(1.6), Value(2.5), ({ const Value t154702[] = {listed({Value(70.0), Value(116.0), Value(126.0)})}; call(mat5_68760, undefined, t154702, uint32_t(1)); })}; invoke(t154700, NM(212), SITE(102579), t154701, uint32_t(5)); }); });
(void)({ const Value t154703 = P14_68759; ({ const Value t154704[] = {Value(15.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t154705[] = {K_68756, Value(0.6)}; call(G.pane3_2078, undefined, t154705, uint32_t(2)); })}; invoke(t154703, NM(212), SITE(102580), t154704, uint32_t(5)); }); });
(void)({ const Value t154706 = P14_68759; ({ const Value t154707[] = {Value(7.4), Value(2.95), Value(10.2), Value(0.7), ({ const Value t154708[] = {listed({Value(238.0), Value(226.0), Value(200.0)})}; call(mat5_68760, undefined, t154708, uint32_t(1)); })}; invoke(t154706, NM(212), SITE(102581), t154707, uint32_t(5)); }); });
(void)({ const Value t154709 = P14_68759; ({ const Value t154710[] = {TX(7965), Value(12.5), Value(3.08), Value(0.5), ({ const Value t154711 = K_68756; ({ const Value t154712[] = {listed({Value(128.0), Value(48.0), Value(44.0)})}; invoke(t154711, NM(198), SITE(102582), t154712, uint32_t(1)); }); })}; invoke(t154709, NM(60), SITE(102583), t154710, uint32_t(5)); }); });
(void)({ const Value t154713 = P14_68759; ({ const Value t154714[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(0.7), ({ const Value t154715[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_68760, undefined, t154715, uint32_t(1)); })}; invoke(t154713, NM(212), SITE(102584), t154714, uint32_t(5)); }); });
(void)({ const Value t154716 = P14_68759; ({ const Value t154717[] = {({ const Value t154718 = listed({Value((-6.5)), Value((-5.0)), Value((-3.5)), Value((-2.0)), Value((-0.5))}); ({ const Value t154719[] = {Value(function(w11240, "", 1, {}, 2))}; invoke(t154718, NM(452), SITE(102585), t154719, uint32_t(1)); }); }), dk_68762, Value(Jmax(1.4, (0.2 * num(get(P14_68759, NM(200), SITE(102586))))))}; invoke(t154716, NM(213), SITE(102587), t154717, uint32_t(3)); }); });
(void)({ const Value t154720 = P14_68759; ({ const Value t154721[] = {listed({listed({Value((-10.6)), Value(1.2)}), listed({Value((-10.0)), Value(3.4), Value((-7.4)), Value(3.6)}), listed({Value((-4.0)), Value(5.2), Value((-0.6)), Value(4.2)}), listed({Value(1.6), Value(4.0), Value(2.0), Value(3.0)}), listed({Value(1.6), Value(2.0), Value((-0.6)), Value(2.0)}), listed({Value((-4.0)), Value(1.6), Value((-7.4)), Value(2.4)}), listed({Value((-8.8)), Value(2.4), Value((-9.2)), Value(1.0)})}), red_68761}; invoke(t154720, NM(461), SITE(102588), t154721, uint32_t(2)); }); });
(void)({ const Value t154722 = P14_68759; ({ const Value t154723[] = {({ const Value t154724 = listed({Value((-7.2)), Value((-6.0)), Value((-4.8)), Value((-3.6))}); ({ const Value t154725[] = {Value(function(w11241, "", 1, {}, 2))}; invoke(t154724, NM(41), SITE(102589), t154725, uint32_t(1)); }); }), ({ const Value t154726 = K_68756; ({ const Value t154727[] = {G.BLACK14_2307, Value(0.35)}; invoke(t154726, NM(198), SITE(102590), t154727, uint32_t(2)); }); }), Value(1.0)}; invoke(t154722, NM(213), SITE(102591), t154723, uint32_t(3)); }); });
(void)({ const Value t154728 = P14_68759; ({ const Value t154729[] = {listed({listed({Value(1.5), Value(3.9)}), listed({Value(2.6), Value(5.5)}), listed({Value(2.4), Value(8.2)}), listed({Value(1.4), Value(10.8)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(1.8), Value(10.9)}), listed({Value(2.9), Value(8.3)}), listed({Value(3.2), Value(5.3)}), listed({Value(2.0), Value(3.3)})}), red_68761}; invoke(t154728, NM(211), SITE(102592), t154729, uint32_t(2)); }); });
(void)({ const Value t154730 = P14_68759; ({ const Value t154731[] = {listed({listed({Value(1.7), Value(3.4)}), listed({Value(3.3), Value(4.6)}), listed({Value(4.5), Value(7.0)}), listed({Value(4.7), Value(9.8)}), listed({Value(4.0), Value(12.4)}), listed({Value(5.1), Value(9.8)}), listed({Value(5.0), Value(6.8)}), listed({Value(3.8), Value(4.1)}), listed({Value(2.0), Value(2.9)})}), red_68761}; invoke(t154730, NM(211), SITE(102593), t154731, uint32_t(2)); }); });
(void)({ const Value t154732 = P14_68759; ({ const Value t154733[] = {listed({listed({listed({Value(1.9), Value(3.0)}), listed({Value(3.0), Value(3.5)}), listed({Value(3.8), Value(4.4)})}), listed({listed({Value(1.9), Value(2.8)}), listed({Value(3.2), Value(3.0)}), listed({Value(4.2), Value(3.6)})})}), dk_68762, Value(1.2)}; invoke(t154732, NM(213), SITE(102594), t154733, uint32_t(3)); }); });
(void)({ const Value t154734 = P14_68759; ({ const Value t154735[] = {listed({listed({Value((-10.4)), Value(1.4)}), listed({Value((-12.2)), Value(2.6)}), listed({Value((-12.6)), Value(1.6)}), listed({Value((-12.4)), Value(0.8)}), listed({Value((-11.2)), Value(0.7)}), listed({Value((-9.2)), Value(1.0)})}), red_68761}; invoke(t154734, NM(211), SITE(102595), t154735, uint32_t(2)); }); });
(void)({ const Value t154736 = P14_68759; ({ const Value t154737[] = {listed({listed({listed({Value((-10.4)), Value(1.3)}), listed({Value((-12.3)), Value(1.9)})}), listed({listed({Value((-10.2)), Value(1.1)}), listed({Value((-12.2)), Value(1.1)})})}), ({ const Value t154738 = K_68756; ({ const Value t154739[] = {G.BLACK14_2307, Value(0.3)}; invoke(t154738, NM(198), SITE(102596), t154739, uint32_t(2)); }); }), Value(0.8)}; invoke(t154736, NM(213), SITE(102597), t154737, uint32_t(3)); }); });
(void)({ const Value t154740 = P14_68759; ({ const Value t154741[] = {Value(1.5), Value(3.7), Value(0.2), ({ const Value t154742 = K_68756; ({ const Value t154743[] = {G.BLACK14_2307}; invoke(t154742, NM(198), SITE(102598), t154743, uint32_t(1)); }); }), Value(false)}; invoke(t154740, NM(215), SITE(102599), t154741, uint32_t(5)); }); });
for (Walk t154744(listed({Value((-13.0)), Value(22.0)})); t154744.next();) { Value x_68766 = t154744.now();
(void)({ double t154746 = double(i32(num(add(get(i_68757, NM(86), SITE(102600)), x_68766))) | i32(0.0)); f2832(K_68756, P14_68759, x_68766, Value(8.4), Value(t154746), ({ const Value t154745[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_68760, undefined, t154745, uint32_t(1)); }), undefined); });
}
(void)({ const Value t154747[] = {K_68756, P14_68759, listed({listed({Value((-9.0)), Value(0.9)}), listed({Value((-2.0)), Value(0.9)}), listed({Value(3.0), Value(0.9)})}), G.WARM14_2306, Value(1.0), Value(1.6)}; call(G.lampRow_2129, undefined, t154747, uint32_t(6)); });
if (less(get(L3_68763, NM(189), SITE(102601)), Value(0.6), 0)) {
(void)({ const Value t154748 = K_68756; ({ const Value t154749[] = {Value((num(get(i_68757, NM(64), SITE(102602))) - 3.0)), Value((num(get(i_68757, NM(88), SITE(102603))) - 2.4)), ({ Obj* t154750 = object(3); copyInto(t154750, ({ const Value t154751 = K_68756; ({ const Value t154752[] = {get(i_68757, NM(86), SITE(102604))}; invoke(t154751, NM(330), SITE(102605), t154752, uint32_t(1)); }); })); t154750->put(NM(10), TX(615)); t154750->put(NM(96), Value(1.0)); Value{t154750}; })}; invoke(t154748, NM(107), SITE(102606), t154749, uint32_t(3)); }); });
}
return undefined;
}
// chickees 79040
Value w11247(const Call& c) { Globals& G = *now_; (void)c;     Value K_68809 = c[0]; Value i_68810 = c[1]; Value T4_68811 = c[2]; 
const Value t154949 = T4_68811; needObject(t154949); Value r_68812 = get(t154949, NM(108), SITE(102722)); Value P14_68813 = ({ const Value t154950[] = {K_68809, i_68810, T4_68811}; call(G.begin_2316, undefined, t154950, uint32_t(3)); }); Value straw_68814 = ({ const Value t154951 = T4_68811; ({ const Value t154952[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t154951, NM(206), SITE(102723), t154952, uint32_t(1)); }); }); Value dk_68815 = ({ const Value t154953 = T4_68811; ({ const Value t154954[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t154953, NM(206), SITE(102724), t154954, uint32_t(1)); }); }); Value wood4_68816 = ({ const Value t154955 = T4_68811; ({ const Value t154956[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t154955, NM(206), SITE(102725), t154956, uint32_t(1)); }); });
for (Walk t154957(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t154957.next();) { const Value t154958 = listOf(t154957.now()); Value a2_68817 = element(t154958, 0.0); Value w_68818 = element(t154958, 1.0); Value h4_68819 = element(t154958, 2.0);
{
(void)({ const Value t154959 = P14_68813; ({ const Value t154960[] = {listed({listed({listed({Value((num(a2_68817) - (num(w_68818) * 0.4))), Value(0.0)}), listed({Value((num(a2_68817) - (num(w_68818) * 0.4))), Value(3.0)})}), listed({listed({add(a2_68817, Value((num(w_68818) * 0.4))), Value(0.0)}), listed({add(a2_68817, Value((num(w_68818) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_68817) - (num(w_68818) * 0.12))), Value(0.0)}), listed({Value((num(a2_68817) - (num(w_68818) * 0.12))), Value(3.0)})}), listed({listed({add(a2_68817, Value((num(w_68818) * 0.16))), Value(0.0)}), listed({add(a2_68817, Value((num(w_68818) * 0.16))), Value(3.0)})})}), wood4_68816, Value(Jmax(1.2, (0.2 * num(get(P14_68813, NM(200), SITE(102726))))))}; invoke(t154959, NM(213), SITE(102727), t154960, uint32_t(3)); }); });
(void)({ const Value t154961 = P14_68813; ({ const Value t154962[] = {Value((num(a2_68817) - (num(w_68818) * 0.42))), Value(0.7), Value((num(w_68818) * 0.84)), Value(0.2), wood4_68816}; invoke(t154961, NM(212), SITE(102728), t154962, uint32_t(5)); }); });
(void)({ const Value t154963 = P14_68813; ({ const Value t154964[] = {listed({listed({Value((num(a2_68817) - (num(w_68818) * 0.62))), Value((2.4 * num(h4_68819)))}), listed({Value((num(a2_68817) - (num(w_68818) * 0.3))), Value((4.6 * num(h4_68819)))}), listed({Value((num(a2_68817) - (num(w_68818) * 0.12))), Value((5.7 * num(h4_68819)))}), listed({add(a2_68817, Value((num(w_68818) * 0.12))), Value((5.7 * num(h4_68819)))}), listed({add(a2_68817, Value((num(w_68818) * 0.3))), Value((4.6 * num(h4_68819)))}), listed({add(a2_68817, Value((num(w_68818) * 0.62))), Value((2.4 * num(h4_68819)))})}), straw_68814}; invoke(t154963, NM(211), SITE(102729), t154964, uint32_t(2)); }); });
if (less(get(P14_68813, NM(200), SITE(102730)), Value(2.0), 1)) {
(void)({ const Value t154965 = P14_68813; ({ const Value t154966[] = {({ const Value t154969 = ({ const Value t154967 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t154968[] = {Value(function(w11248, "", 1, {a2_68817, w_68818, h4_68819}, 2))}; invoke(t154967, NM(41), SITE(102731), t154968, uint32_t(1)); }); }); ({ const Value t154970[] = {({ const Value t154971 = global(NM(136), SITE(102732)); ({ const Value t154972[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w11249, "", 2, {a2_68817, w_68818, h4_68819}, 2))}; invoke(t154971, NM(80), SITE(102733), t154972, uint32_t(2)); }); })}; invoke(t154969, NM(366), SITE(102734), t154970, uint32_t(1)); }); }), dk_68815, Value(0.7)}; invoke(t154965, NM(213), SITE(102735), t154966, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t154973[] = {Value(1.0)}; call(r_68812, undefined, t154973, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t154974 = K_68809; ({ const Value t154975[] = {Value((num(get(i_68810, NM(64), SITE(102736))) - 2.0)), Value((num(get(i_68810, NM(88), SITE(102737))) - 1.0)), ({ Obj* t154976 = object(2); copyInto(t154976, ({ const Value t154977 = K_68809; ({ const Value t154978[] = {get(i_68810, NM(86), SITE(102738))}; invoke(t154977, NM(330), SITE(102739), t154978, uint32_t(1)); }); })); t154976->put(NM(95), TX(857)); Value{t154976}; })}; invoke(t154974, NM(107), SITE(102740), t154975, uint32_t(3)); }); });
(void)({ const Value t154979 = K_68809; ({ const Value t154980[] = {add(get(i_68810, NM(64), SITE(102741)), Value(5.0)), Value((num(get(i_68810, NM(88), SITE(102742))) - 1.0)), ({ Obj* t154981 = object(2); copyInto(t154981, ({ const Value t154982 = K_68809; ({ const Value t154983[] = {add(get(i_68810, NM(86), SITE(102743)), Value(1.0))}; invoke(t154982, NM(330), SITE(102744), t154983, uint32_t(1)); }); })); t154981->put(NM(95), TX(616)); Value{t154981}; })}; invoke(t154979, NM(107), SITE(102745), t154980, uint32_t(3)); }); });
}
}
{ double e_68823 = 0.0;
for (; (e_68823 < 3.0); (e_68823 = (e_68823 + 1.0))) {
{
Value u_68824 = ({ Value t154985 = get(K_68809, NM(105), SITE(102746)); f47(t154985, 0.1, e_68823, Value(3.0), undefined); });
(void)({ Value t154993 = get(K_68809, NM(110), SITE(102747)); Value t154994 = ({ const Value t154986 = P14_68813; ({ const Value t154987[] = {Value((4.6 + (num(u_68824) * 3.0)))}; invoke(t154986, NM(90), SITE(102748), t154987, uint32_t(1)); }); }); Value t154995 = ({ const Value t154988 = P14_68813; ({ const Value t154989[] = {Value((0.8 + (num(u_68824) * 5.0)))}; invoke(t154988, NM(207), SITE(102749), t154989, uint32_t(1)); }); }); double t154996 = ({ double t154990 = (0.25 + (0.8 * num(u_68824))); (t154990 * num(get(P14_68813, NM(200), SITE(102750)))); }); Value t154997 = ({ const Value t154991 = K_68809; ({ const Value t154992[] = {get(get(K_68809, NM(154), SITE(102751)), NM(246), SITE(102752)), G.WHITE15_2305, Value(0.25)}; invoke(t154991, NM(199), SITE(102753), t154992, uint32_t(3)); }); }); double t154998 = (0.4 * (1.0 - num(u_68824))); f55(t154993, t154994, t154995, t154996, t154997, Value(t154998), Value(e_68823)); });
}
} }
if (less(get(get(K_68809, NM(154), SITE(102754)), NM(189), SITE(102755)), Value(0.02), 1)) {
(void)({ const Value t154999[] = {K_68809, ({ const Value t155000 = P14_68813; ({ const Value t155001[] = {Value(4.6)}; invoke(t155000, NM(90), SITE(102756), t155001, uint32_t(1)); }); }), ({ const Value t155002 = P14_68813; ({ const Value t155003[] = {Value(0.4)}; invoke(t155002, NM(207), SITE(102757), t155003, uint32_t(1)); }); }), Value((4.6 * num(get(P14_68813, NM(200), SITE(102758))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K_68809, NM(154), SITE(102759)), NM(189), SITE(102760)))))}; call(G.glow2_2080, undefined, t154999, uint32_t(6)); });
}
(void)({ const Value t155004[] = {K_68809, P14_68813, Value(19.0), Value(6.0), wood4_68816, made(SHAPE(485), {Value(0.5)})}; call(G.boat2_2303, undefined, t155004, uint32_t(6)); });
return undefined;
}
// pinkbird 79689
Value w11304(const Call& c) { Globals& G = *now_; (void)c;     Value K_69269 = c[0]; Value q2_69270 = c[1]; Value T4_69271 = c[2]; 
Value P14_69272 = ({ const Value t156413[] = {K_69269, T4_69271}; call(G.small5_2317, undefined, t156413, uint32_t(2)); });
for (Walk t156414(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t156414.next();) { const Value t156415 = listOf(t156414.now()); Value a2_69273 = element(t156415, 0.0); Value d_69274 = element(t156415, 1.0);
{
(void)({ const Value t156416 = P14_69272; ({ const Value t156417[] = {listed({listed({listed({a2_69273, Value(0.0)}), listed({a2_69273, Value(0.55)})}), listed({listed({add(a2_69273, Value((0.08 * num(d_69274)))), Value(0.0)}), listed({add(a2_69273, Value((0.08 * num(d_69274)))), Value(0.55)})})}), get(T4_69271, NM(205), SITE(103634)), Value(0.9)}; invoke(t156416, NM(213), SITE(103635), t156417, uint32_t(3)); }); });
(void)({ const Value t156418 = P14_69272; ({ const Value t156419[] = {listed({listed({Value((num(a2_69273) - (0.36 * num(d_69274)))), Value(0.72)}), listed({Value((num(a2_69273) - (0.1 * num(d_69274)))), Value(0.45), add(a2_69273, Value((0.2 * num(d_69274)))), Value(0.58)}), listed({add(a2_69273, Value((0.32 * num(d_69274)))), Value(0.8), add(a2_69273, Value((0.16 * num(d_69274)))), Value(0.98)}), listed({add(a2_69273, Value((0.06 * num(d_69274)))), Value(1.14), add(a2_69273, Value((0.24 * num(d_69274)))), Value(1.16)}), listed({add(a2_69273, Value((0.4 * num(d_69274)))), Value(1.12), add(a2_69273, Value((0.36 * num(d_69274)))), Value(0.98)}), listed({add(a2_69273, Value((0.3 * num(d_69274)))), Value(1.28), add(a2_69273, Value((0.12 * num(d_69274)))), Value(1.24)}), listed({Value((num(a2_69273) - (0.04 * num(d_69274)))), Value(1.12), add(a2_69273, Value((0.1 * num(d_69274)))), Value(0.9)}), listed({a2_69273, Value(0.84), Value((num(a2_69273) - (0.36 * num(d_69274)))), Value(0.72)})}), ({ const Value t156420 = T4_69271; ({ const Value t156421[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t156420, NM(143), SITE(103636), t156421, uint32_t(1)); }); })}; invoke(t156418, NM(461), SITE(103637), t156419, uint32_t(2)); }); });
}
}
return undefined;
}
// pool3 80518
Value w11383(const Call& c) { Globals& G = *now_; (void)c;     Value sd_69720 = c[0]; Value i_69721 = c[1]; 
return (less(({ const Value t157645[] = {sd_69720, Value(1446.0), i_69721}; call(G.hash_29, undefined, t157645, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t157643 = ({ Value t157642 = add(i_69721, Value(0.4)); add(t157642, Value((0.2 * num(({ const Value t157641[] = {sd_69720, Value(1447.0), i_69721}; call(G.hash_29, undefined, t157641, uint32_t(3)); }))))); }); (num(t157643) * G.POOL2_2403); })), Value((30.0 + (22.0 * num(({ const Value t157644[] = {sd_69720, Value(1448.0), i_69721}; call(G.hash_29, undefined, t157644, uint32_t(3)); })))))}));
}
// slough 80519
Value w11384(const Call& c) { Globals& G = *now_; (void)c;     Value sd_69722 = c[0]; Value X_69723 = c[1]; 
Value q2_69724 = ({ const Value t157646[] = {sd_69722, Value(std::floor((num(X_69723) / G.POOL2_2403)))}; call(G.pool3_2404, undefined, t157646, uint32_t(2)); });
return Value((truthy(q2_69724) ? Jmax(0.0, (1.0 - (({ double t157647 = std::fabs((num(X_69723) - num(element(q2_69724, 0.0)))); (t157647 / num(element(q2_69724, 1.0))); }) / 0.9))) : 0.0));
}
// son 82381
Value w11523(const Call& c) { Globals& G = *now_; (void)c;     Value K_70705 = c[0]; Value q2_70706 = c[1]; Value T4_70707 = c[2]; 
Value P14_70708 = ({ const Value t160784[] = {K_70705, T4_70707}; call(G.S0_2422, undefined, t160784, uint32_t(2)); }); Value f3_70709 = get(T4_70707, NM(143), SITE(106121)); double w_70710 = (num(get(K_70705, NM(105), SITE(106122))) * 3.4);
{ double e_70711 = 0.0;
for (; (e_70711 < 2.0); (e_70711 = (e_70711 + 1.0))) {
{
(void)({ const Value t160786 = P14_70708; ({ const Value t160787[] = {listed({listed({Value((0.5 + (e_70711 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_70711 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_70711 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_70711 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_70711 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_70711 * 0.5))), Value(0.0)})}), ({ const Value t160788[] = {(truthy(e_70711) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_70709, undefined, t160788, uint32_t(1)); })}; invoke(t160786, NM(461), SITE(106123), t160787, uint32_t(2)); }); });
(void)({ const Value t160789 = P14_70708; ({ const Value t160790[] = {Value((0.42 + (e_70711 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t160791[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_70709, undefined, t160791, uint32_t(1)); }), Value(false)}; invoke(t160789, NM(212), SITE(106124), t160790, uint32_t(6)); }); });
}
} }
(void)({ const Value t160792 = K_70705; ({ const Value t160793[] = {get(q2_70706, NM(64), SITE(106125)), get(q2_70706, NM(88), SITE(106126)), ({ Obj* t160794 = object(5); copyInto(t160794, ({ const Value t160795 = K_70705; ({ const Value t160796[] = {get(q2_70706, NM(92), SITE(106127))}; invoke(t160795, NM(330), SITE(106128), t160796, uint32_t(1)); }); })); t160794->put(NM(95), TX(616)); t160794->put(NM(96), Value(1.0)); t160794->put(NM(125), Value(1.0)); t160794->put(NM(126), TX(8095)); Value{t160794}; })}; invoke(t160792, NM(107), SITE(106129), t160793, uint32_t(3)); }); });
(void)({ const Value t160797 = K_70705; ({ const Value t160798[] = {add(get(q2_70706, NM(64), SITE(106130)), Value(2.4)), get(q2_70706, NM(88), SITE(106131)), ({ Obj* t160799 = object(5); copyInto(t160799, ({ const Value t160800 = K_70705; ({ const Value t160801[] = {add(get(q2_70706, NM(92), SITE(106132)), Value(1.0))}; invoke(t160800, NM(330), SITE(106133), t160801, uint32_t(1)); }); })); t160799->put(NM(96), Value(1.0)); t160799->put(NM(95), TX(51)); t160799->put(NM(125), Value(1.0)); t160799->put(NM(126), TX(7132)); Value{t160799}; })}; invoke(t160797, NM(107), SITE(106134), t160798, uint32_t(3)); }); });
(void)({ const Value t160802 = P14_70708; ({ const Value t160803[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_70710))))})})}), ({ const Value t160804[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_70709, undefined, t160804, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_70707, NM(200), SITE(106135))))))}; invoke(t160802, NM(213), SITE(106136), t160803, uint32_t(3)); }); });
(void)({ const Value t160805 = P14_70708; ({ const Value t160806[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t160807[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_70709, undefined, t160807, uint32_t(1)); })}; invoke(t160805, NM(211), SITE(106137), t160806, uint32_t(2)); }); });
(void)({ const Value t160808 = K_70705; ({ const Value t160809[] = {add(get(q2_70706, NM(64), SITE(106138)), Value(4.4)), get(q2_70706, NM(88), SITE(106139)), ({ Obj* t160810 = object(2); copyInto(t160810, ({ const Value t160811 = K_70705; ({ const Value t160812[] = {add(get(q2_70706, NM(92), SITE(106140)), Value(2.0))}; invoke(t160811, NM(330), SITE(106141), t160812, uint32_t(1)); }); })); t160810->put(NM(96), Value((-1.0))); Value{t160810}; })}; invoke(t160808, NM(107), SITE(106142), t160809, uint32_t(3)); }); });
(void)({ const Value t160813 = P14_70708; ({ const Value t160814[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t160815[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_70709, undefined, t160815, uint32_t(1)); })}; invoke(t160813, NM(461), SITE(106143), t160814, uint32_t(2)); }); });
(void)({ const Value t160816 = P14_70708; ({ const Value t160817[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t160818[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_70709, undefined, t160818, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T4_70707, NM(200), SITE(106144))))))}; invoke(t160816, NM(213), SITE(106145), t160817, uint32_t(3)); }); });
for (Walk t160819(listed({Value((-1.0)), Value(1.0)})); t160819.next();) { Value d_70712 = t160819.now();
(void)({ const Value t160820 = K_70705; ({ const Value t160821[] = {Value((({ double t160822 = (num(get(q2_70706, NM(64), SITE(106146))) - 3.0); (t160822 + (num(d_70712) * 0.42)); }) + (0.16 * std::sin((w_70710 * 0.5))))), get(q2_70706, NM(88), SITE(106147)), ({ Obj* t160823 = object(3); copyInto(t160823, ({ const Value t160824 = K_70705; ({ const Value t160825[] = {add(add(get(q2_70706, NM(92), SITE(106148)), Value(5.0)), d_70712)}; invoke(t160824, NM(330), SITE(106149), t160825, uint32_t(1)); }); })); t160823->put(NM(96), ((std::sin((w_70710 * 0.25)) > 0.0) ? Value((-num(d_70712))) : d_70712)); t160823->put(NM(95), ((std::sin(num(add(Value((w_70710 * 0.5)), d_70712))) > 0.0) ? TX(950) : TX(51))); Value{t160823}; })}; invoke(t160820, NM(107), SITE(106150), t160821, uint32_t(3)); }); });
}
return undefined;
}
// garrison 82432
Value w11527(const Call& c) { Globals& G = *now_; (void)c;     Value K_70734 = c[0]; Value q2_70735 = c[1]; Value T4_70736 = c[2]; 
double dir_70737 = (less(({ const Value t160902 = T4_70736; ({ const Value t160903[] = {Value(1.0)}; invoke(t160902, NM(108), SITE(106188), t160903, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t160905 = listOf(({ const Value t160904[] = {K_70734, T4_70736, Value(0.9), Value(34.0)}; call(G.pace3_2423, undefined, t160904, uint32_t(4)); })); Value u_70738 = element(t160905, 0.0); Value a2_70739 = element(t160905, 1.0);
(void)({ const Value t160906[] = {K_70734, a2_70739, Value(function(w11528, "", 0, {q2_70735, Value(dir_70737), u_70738, K_70734, T4_70736}, 2))}; call(G.faded2_2424, undefined, t160906, uint32_t(3)); });
return undefined;
}
// function 83450
Value w11618(const Call& c) { Globals& G = *now_; (void)c;     Value e_71027 = c[0]; 
return ({ const Value t161514 = ({ const Value t161513[] = {e_71027}; call(G.night6_2456, undefined, t161513, uint32_t(1)); }); !truthy(t161514) ? t161514 : Value(less(get(get(e_71027, NM(102), SITE(106550)), NM(83), SITE(106551)), Value(0.05), 0)); });
}
// stateOf 83901
Value w11656(const Call& c) { Globals& G = *now_; (void)c;     Value w_71106 = c[0]; Value q2_71107 = c[1]; 
return ({ const Value t161619 = ({ Value t161613; t161613 = ({ const Value t161617 = ({ const Value t161616 = ({ const Value t161614 = G.all3_2490; ({ const Value t161615[] = {w_71106}; invoke(t161614, NM(159), SITE(106659), t161615, uint32_t(1)); }); }); if (t161616.none()) goto L161612; get(t161616, NM(575), SITE(106660)); }); ({ const Value t161618[] = {get(q2_71107, NM(1), SITE(106661))}; invoke(t161617, NM(159), SITE(106662), t161618, uint32_t(1)); }); }); L161612: t161613; }); truthy(t161619) ? t161619 : null; });
}
// chess 85227
Value w11801(const Call& c) { (void)c;     Value E2_71854 = c[0]; 
(void)({ const Value t163128 = E2_71854; ({ const Value t163129[] = {TX(8211), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t163128, NM(427), SITE(107417), t163129, uint32_t(5)); }); });
if (less(get(E2_71854, NM(905), SITE(107418)), Value(0.2), 1)) {
{
(void)({ const Value t163130 = E2_71854; ({ const Value t163131[] = {Value(1.0), Value((-0.95)), made(SHAPE(1790), {TX(857), Value(1.0), TX(8212), Value(0.0), Value(0.0)})}; invoke(t163130, NM(891), SITE(107419), t163131, uint32_t(3)); }); });
(void)({ const Value t163132 = E2_71854; ({ const Value t163133[] = {Value(2.0), Value(0.95), made(SHAPE(1791), {(truthy(double(i32(num(get(E2_71854, NM(92), SITE(107420)))) & i32(1.0))) ? TX(1001) : TX(857)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t163132, NM(891), SITE(107421), t163133, uint32_t(3)); }); });
if (less(({ const Value t163134 = E2_71854; ({ const Value t163135[] = {Value(3.0)}; invoke(t163134, NM(108), SITE(107422), t163135, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t163136 = E2_71854; ({ const Value t163137[] = {Value(3.0), Value(1.9), made(SHAPE(3), {TX(932), Value((-1.0))})}; invoke(t163136, NM(891), SITE(107423), t163137, uint32_t(3)); }); });
}
}
}
return undefined;
}
// pong 85332
Value w11814(const Call& c) { Globals& G = *now_; (void)c;     Value E2_71904 = c[0]; 
(void)({ const Value t163274 = E2_71904; ({ const Value t163275[] = {TX(8223), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t163274, NM(427), SITE(107520), t163275, uint32_t(5)); }); });
if (less(get(E2_71904, NM(905), SITE(107521)), Value(0.25), 0)) {
return undefined;
}
double T4_71905 = 1.1; Value b_71906 = ({ const Value t163276[] = {get(E2_71904, NM(104), SITE(107522)), Value(T4_71905)}; call(G.flight2_2562, undefined, t163276, uint32_t(2)); }); double l_71907 = double(i32(num(get(b_71906, NM(97), SITE(107523)))) & i32(1.0)); Value u_71908 = (truthy(l_71907) ? Value((1.0 - num(get(b_71906, NM(834), SITE(107524))))) : get(b_71906, NM(834), SITE(107525)));
(void)({ const Value t163277 = E2_71904; ({ const Value t163278[] = {Value(1.0), Value((-1.9)), made(SHAPE(1802), {TX(3790), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t163277, NM(891), SITE(107526), t163278, uint32_t(3)); }); });
(void)({ const Value t163279 = E2_71904; ({ const Value t163280[] = {Value(2.0), Value(1.9), made(SHAPE(1802), {TX(3790), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t163279, NM(891), SITE(107527), t163280, uint32_t(3)); }); });
(void)({ const Value t163281[] = {E2_71904, ({ const Value t163282[] = {Value((-1.5)), Value(1.5), u_71908}; call(G.mix_26, undefined, t163282, uint32_t(3)); }), add(Value(0.95), get(b_71906, NM(167), SITE(107528))), G.WHITE17_2540, Value(0.045)}; call(G.ball2_2565, undefined, t163281, uint32_t(5)); });
return undefined;
}
// luggage 90179
Value w12089(const Call& c) { Globals& G = *now_; (void)c;     Value K_73202 = c[0]; Value q2_73203 = c[1]; Value T4_73204 = c[2]; 
const Value t166592 = listOf(({ const Value t166588[] = {({ Value t166591 = get(K_73202, NM(105), SITE(109541)); add(t166591, Value((90.0 * num(({ const Value t166589 = q2_73203; ({ const Value t166590[] = {Value(1.0)}; invoke(t166589, NM(108), SITE(109542), t166590, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_2740, undefined, t166588, uint32_t(3)); })); Value u_73205 = element(t166592, 0.0); Value dir_73206 = element(t166592, 1.0); Value X_73207 = add(get(q2_73203, NM(64), SITE(109543)), u_73205); Value x_73208 = ({ const Value t166593 = K_73202; ({ const Value t166594[] = {X_73207, get(q2_73203, NM(88), SITE(109544))}; invoke(t166593, NM(268), SITE(109545), t166594, uint32_t(2)); }); }); Value y_73209 = add(({ const Value t166595 = K_73202; ({ const Value t166596[] = {({ const Value t166597 = get(K_73202, NM(101), SITE(109546)); ({ const Value t166598[] = {X_73207}; invoke(t166597, NM(344), SITE(109547), t166598, uint32_t(1)); }); }), get(q2_73203, NM(88), SITE(109548))}; invoke(t166595, NM(269), SITE(109549), t166596, uint32_t(2)); }); }), Value(1.0)); Value P14_73210 = ({ const Value t166599[] = {K_73202, x_73208, y_73209, get(T4_73204, NM(200), SITE(109550)), get(T4_73204, NM(205), SITE(109551)), dir_73206}; call(G.pen5_2079, undefined, t166599, uint32_t(6)); }); Value f3_73211 = get(T4_73204, NM(143), SITE(109552));
(void)({ const double t166600 = 0.9; set(get(K_73202, NM(110), SITE(109553)), NM(144), Value(t166600), SITE(109554)); t166600; });
(void)({ const Value t166601 = T4_73204; ({ const Value t166602[] = {x_73208, y_73209, Value(1.6)}; invoke(t166601, NM(289), SITE(109555), t166602, uint32_t(3)); }); });
{ double e_73212 = 0.0;
for (; (e_73212 < 3.0); (e_73212 = (e_73212 + 1.0))) {
{
double a2_73213 = ((-e_73212) * 1.7);
(void)({ const Value t166604 = P14_73210; ({ const Value t166605[] = {Value((a2_73213 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t166606[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_73211, undefined, t166606, uint32_t(1)); })}; invoke(t166604, NM(212), SITE(109556), t166605, uint32_t(5)); }); });
(void)({ const Value t166607 = P14_73210; ({ const Value t166608[] = {Value((a2_73213 - 0.4)), Value(0.18), Value(0.16), ({ const Value t166609[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_73211, undefined, t166609, uint32_t(1)); }), Value(true)}; invoke(t166607, NM(215), SITE(109557), t166608, uint32_t(5)); }); });
(void)({ const Value t166610 = P14_73210; ({ const Value t166611[] = {Value((a2_73213 + 0.4)), Value(0.18), Value(0.16), ({ const Value t166612[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_73211, undefined, t166612, uint32_t(1)); }), Value(true)}; invoke(t166610, NM(215), SITE(109558), t166611, uint32_t(5)); }); });
(void)({ const Value t166613 = P14_73210; ({ const Value t166614[] = {Value((a2_73213 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t166615[] = {({ Value t166617 = G.HUE_2746; element(t166617, double(i32(num(({ Value t166616 = get(q2_73203, NM(92), SITE(109559)); add(t166616, Value(e_73212)); }))) & i32(3.0))); })}; call(f3_73211, undefined, t166615, uint32_t(1)); })}; invoke(t166613, NM(212), SITE(109560), t166614, uint32_t(5)); }); });
(void)({ const Value t166618 = P14_73210; ({ const Value t166619[] = {Value((a2_73213 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t166620[] = {({ Value t166622 = G.HUE_2746; element(t166622, double(i32(num(add(({ Value t166621 = get(q2_73203, NM(92), SITE(109561)); add(t166621, Value(e_73212)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_73211, undefined, t166620, uint32_t(1)); })}; invoke(t166618, NM(212), SITE(109562), t166619, uint32_t(5)); }); });
}
} }
(void)({ const Value t166623[] = {K_73202, add(X_73207, Value((num(dir_73206) * 1.7))), get(q2_73203, NM(88), SITE(109563)), made(SHAPE(1841), {dir_73206, Value((num(u_73205) * 4.6)), Value(((num(get(q2_73203, NM(92), SITE(109564))) * 7.0) + 3.0))})}; call(G.who_2747, undefined, t166623, uint32_t(4)); });
return undefined;
}
// suitrack 90193
Value w12090(const Call& c) { Globals& G = *now_; (void)c;     Value K_73214 = c[0]; Value q2_73215 = c[1]; Value T4_73216 = c[2]; 
Value P14_73217 = ({ const Value t166624[] = {K_73214, T4_73216}; call(G.small7_2738, undefined, t166624, uint32_t(2)); }); Value f3_73218 = get(T4_73216, NM(143), SITE(109565));
(void)({ const Value t166625 = P14_73217; ({ const Value t166626[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t166627[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_73218, undefined, t166627, uint32_t(1)); })}; invoke(t166625, NM(212), SITE(109566), t166626, uint32_t(5)); }); });
(void)({ const Value t166628 = P14_73217; ({ const Value t166629[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t166630[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_73218, undefined, t166630, uint32_t(1)); })}; invoke(t166628, NM(212), SITE(109567), t166629, uint32_t(5)); }); });
(void)({ const Value t166631 = P14_73217; ({ const Value t166632[] = {TX(8265), Value(0.0), Value(2.58), Value(0.3), ({ const Value t166633 = K_73214; ({ const Value t166634[] = {G.WHITE22_2727, Value(0.9)}; invoke(t166633, NM(198), SITE(109568), t166634, uint32_t(2)); }); })}; invoke(t166631, NM(60), SITE(109569), t166632, uint32_t(5)); }); });
for (Walk t166635(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t166635.next();) { Value x_73219 = t166635.now();
(void)({ Value t166641 = ({ const Value t166636 = P14_73217; ({ const Value t166637[] = {x_73219}; invoke(t166636, NM(90), SITE(109570), t166637, uint32_t(1)); }); }); Value t166642 = ({ const Value t166638 = P14_73217; ({ const Value t166639[] = {Value(0.25)}; invoke(t166638, NM(207), SITE(109571), t166639, uint32_t(1)); }); }); double t166643 = (num(get(T4_73216, NM(200), SITE(109572))) * 0.95); f3241(K_73214, t166641, t166642, t166643, made(SHAPE(1842), {Value(1.0), Value(({ double t166640 = (num(get(q2_73215, NM(92), SITE(109573))) * 5.0); (t166640 + (num(x_73219) * 10.0)); })), TX(50), Value(true)})); });
}
return undefined;
}
// sakura 90621
Value w12120(const Call& c) { Globals& G = *now_; (void)c;     Value d_73324 = c[0]; 
return ({ const Value t166795[] = {d_73324, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_2794, undefined, t166795, uint32_t(5)); });
}
// X 93895
double f12300(double x_74332, double k_74330) { 
return (x_74332 * k_74330);
}
// oden 95413
Value w12450(const Call& c) { Globals& G = *now_; (void)c;     Value K_75366 = c[0]; Value q2_75367 = c[1]; Value T4_75368 = c[2]; 
Value P14_75369 = ({ const Value t171697[] = {K_75366, T4_75368}; call(G.at7_2947, undefined, t171697, uint32_t(2)); });
(void)({ const Value t171698 = T4_75368; ({ const Value t171699[] = {get(T4_75368, NM(0), SITE(112154)), get(T4_75368, NM(33), SITE(112155)), Value(1.8)}; invoke(t171698, NM(289), SITE(112156), t171699, uint32_t(3)); }); });
(void)({ const Value t171700[] = {K_75366, P14_75369, Value(3.0), TX(2206), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_75367, NM(92), SITE(112157))}; call(G.stand4_2954, undefined, t171700, uint32_t(7)); });
(void)({ const Value t171701[] = {K_75366, P14_75369, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(26), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_2815, undefined, t171701, uint32_t(8)); });
(void)({ const Value t171702[] = {K_75366, P14_75369, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_75367, NM(92), SITE(112158))}; call(G.steam_2851, undefined, t171702, uint32_t(8)); });
(void)({ const Value t171703 = K_75366; ({ const Value t171704[] = {Value((num(get(q2_75367, NM(64), SITE(112159))) - 0.2)), add(get(q2_75367, NM(88), SITE(112160)), Value(0.4)), ({ Obj* t171705 = object(4); copyInto(t171705, ({ const Value t171706 = K_75366; ({ const Value t171707[] = {get(q2_75367, NM(92), SITE(112161))}; invoke(t171706, NM(330), SITE(112162), t171707, uint32_t(1)); }); })); t171705->put(NM(112), TX(2082)); t171705->put(NM(125), Value(1.0)); t171705->put(NM(126), TX(2082)); Value{t171705}; })}; invoke(t171703, NM(107), SITE(112163), t171704, uint32_t(3)); }); });
{ double e_75370 = 0.0;
for (; (e_75370 < 2.0); (e_75370 = (e_75370 + 1.0))) {
(void)({ const Value t171709 = K_75366; ({ const Value t171710[] = {Value(({ double t171711 = (num(get(q2_75367, NM(64), SITE(112164))) - 1.0); (t171711 + (e_75370 * 1.3)); })), Value((num(get(q2_75367, NM(88), SITE(112165))) - 0.4)), ({ Obj* t171712 = object(4); copyInto(t171712, ({ const Value t171713 = K_75366; ({ const Value t171714[] = {({ Value t171715 = add(get(q2_75367, NM(92), SITE(112166)), Value(2.0)); add(t171715, Value(e_75370)); })}; invoke(t171713, NM(330), SITE(112167), t171714, uint32_t(1)); }); })); t171712->put(NM(95), TX(857)); t171712->put(NM(517), TX(1035)); t171712->put(NM(96), Value((truthy(e_75370) ? (-1.0) : 1.0))); Value{t171712}; })}; invoke(t171709, NM(107), SITE(112168), t171710, uint32_t(3)); }); });
} }
return undefined;
}
// function 96350
Value w12554(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_75925 = c.fn->held_()[0]; const Value X_75921 = c.fn->held_()[1];  Value q2_75932 = c[0]; 
return ({ const Value t173044[] = {({ const Value t173045[] = {sd_75925, Value(610.0), Value((num(add(X_75921, q2_75932)) / 1300.0))}; call(G.noise_30, undefined, t173045, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_28, undefined, t173044, uint32_t(3)); });
}
// function 96998
Value w12574(const Call& c) { (void)c;     Value r_75954 = c[0]; 
return listed({r_75954, ({ const Value t173063 = get(r_75954, NM(1271), SITE(112885)); !t173063.none() ? t173063 : Value(1.0); })});
}
// with 97335
Value w12595(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_76033 = c[0]; Value w_76034 = c[1]; Value h4_76035 = c[2]; Value st4_76036 = c[3]; Value f3_76037 = c[4]; 
return ({ Value t173302 = made(SHAPE(1872), {Value(0.0), Value(0.0), w_76034, h4_76035}); Value t173303 = get(self, NM(30), SITE(113071)); f1924(c2_76033, t173302, t173303, ({ Obj* t173300 = object(9); t173300->put(NM(6), Value(0.5)); t173300->put(NM(150), Value(0.0)); t173300->put(NM(560), Value(0.0)); t173300->put(NM(26), Value(0.0)); t173300->put(NM(105), get(self, NM(105), SITE(113072))); t173300->put(NM(104), ({ const Value t173301 = get(self, NM(82), SITE(113073)); !t173301.none() ? t173301 : Value(13.0); })); t173300->put(NM(429), Value(0.8)); copyInto(t173300, st4_76036); t173300->put(NM(1326), f3_76037); Value{t173300}; })); });
}
// at 98166
Value w12656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_76289 = c[0]; Value X_76290 = c[1]; Value t173738 = c[2]; if (t173738.undef()) t173738 = TX(1876); Value what_76291 = t173738; 
Value u_76292 = ({ const Value t173739[] = {({ double t173741 = ({ double t173740 = (num(X_76290) - num(get(l_76289, NM(64), SITE(113441)))); (t173740 / G.GAP2_3078); }); add(Value(t173741), get(l_76289, NM(97), SITE(113442))); }), Value(0.0), Value((num(lengthOf(get(l_76289, NM(186), SITE(113443)), SITE(113444))) - 1.001))}; call(G.clamp_25, undefined, t173739, uint32_t(3)); }); double i_76293 = std::floor(num(u_76292));
return ({ const Value t173742[] = {element(element(l_76289, what_76291), i_76293), element(element(l_76289, what_76291), (i_76293 + 1.0)), Value((num(u_76292) - i_76293))}; call(G.mix_26, undefined, t173742, uint32_t(3)); });
}
// quad2 98180
Value f12663(Value o0_76327, Value h0_76328, Value k0_76329, Value o1_76330, Value h1_76331, Value k1_76332, Value col_76333, double k_76334, Value L3_76294, Value at14_76296, Value a2_76314, Value b_76315, Value o_76304) { if (missing(k_76334)) k_76334 = 3.0; 
return ({ const Value t173868 = L3_76294; ({ const Value t173869[] = {({ const Value t173870[] = {a2_76314, o0_76327, h0_76328}; call(at14_76296, undefined, t173870, uint32_t(3)); }), ({ const Value t173871[] = {b_76315, o1_76330, h1_76331}; call(at14_76296, undefined, t173871, uint32_t(3)); }), ({ const Value t173872[] = {b_76315, element(k1_76332, 0.0), element(k1_76332, 1.0)}; call(at14_76296, undefined, t173872, uint32_t(3)); }), ({ const Value t173873[] = {a2_76314, element(k0_76329, 0.0), element(k0_76329, 1.0)}; call(at14_76296, undefined, t173873, uint32_t(3)); }), col_76333, Value(k_76334), f12662(a2_76314, o_76304), f12662(b_76315, o_76304), f12662(b_76315, o_76304), f12662(a2_76314, o_76304)}; invoke(t173868, NM(1606), SITE(113521), t173869, uint32_t(10)); }); });
}
// box 99183
Value w12719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_76652 = c[0]; Value X12_76653 = c[1]; Value d0_76654 = c[2]; Value d1_76655 = c[3]; Value y02_76656 = c[4]; Value y12_76657 = c[5]; Value c2_76658 = c[6]; 
(void)({ const Value t174162 = self; ({ const Value t174163[] = {X02_76652, d0_76654, d1_76655, y02_76656, y12_76657, ({ const Value t174164[] = {c2_76658, Value(0.74)}; call(G.dim5_3137, undefined, t174164, uint32_t(2)); })}; invoke(t174162, NM(91), SITE(113733), t174163, uint32_t(6)); }); });
(void)({ const Value t174165 = self; ({ const Value t174166[] = {X12_76653, d0_76654, d1_76655, y02_76656, y12_76657, ({ const Value t174167[] = {c2_76658, Value(0.82)}; call(G.dim5_3137, undefined, t174167, uint32_t(2)); })}; invoke(t174165, NM(91), SITE(113734), t174166, uint32_t(6)); }); });
(void)({ const Value t174168 = self; ({ const Value t174169[] = {X02_76652, X12_76653, y02_76656, y12_76657, d0_76654, ({ const Value t174170[] = {c2_76658, Value(0.92)}; call(G.dim5_3137, undefined, t174170, uint32_t(2)); })}; invoke(t174168, NM(317), SITE(113735), t174169, uint32_t(6)); }); });
(void)({ const Value t174171 = self; ({ const Value t174172[] = {X02_76652, X12_76653, d0_76654, d1_76655, y12_76657, y12_76657, ({ const Value t174173[] = {c2_76658, Value(1.06)}; call(G.dim5_3137, undefined, t174173, uint32_t(2)); })}; invoke(t174171, NM(397), SITE(113736), t174172, uint32_t(7)); }); });
return undefined;
}
// trolley 99320
Value w12734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76773 = c[0]; Value d_76774 = c[1]; 
(void)({ const Value t174373 = self; ({ const Value t174374[] = {X_76773, d_76774}; invoke(t174373, NM(6), SITE(113847), t174374, uint32_t(2)); }); });
Value c2_76775 = listed({Value(156.0), Value(162.0), Value(164.0)});
{ double i_76776 = 0.0;
for (; (i_76776 < 6.0); (i_76776 = (i_76776 + 1.0))) {
(void)({ const Value t174376 = self; ({ const Value t174377[] = {add(X_76773, Value((i_76776 * 0.15))), Value((0.5 - (0.015 * i_76776))), d_76774, add(X_76773, Value((i_76776 * 0.17))), Value(0.95), d_76774, Value(0.015), c2_76775}; invoke(t174376, NM(550), SITE(113848), t174377, uint32_t(8)); }); });
} }
for (Walk t174378(listed({Value(0.5), Value(0.65), Value(0.8), Value(0.95)})); t174378.next();) { Value y_76777 = t174378.now();
{
(void)({ const Value t174379 = self; ({ const Value t174380[] = {X_76773, y_76777, d_76774, add(X_76773, Value(0.88)), y_76777, d_76774, Value(0.018), c2_76775}; invoke(t174379, NM(550), SITE(113849), t174380, uint32_t(8)); }); });
(void)({ const Value t174381 = self; ({ const Value t174382[] = {X_76773, y_76777, add(d_76774, Value(0.5)), add(X_76773, Value(0.88)), y_76777, add(d_76774, Value(0.5)), Value(0.018), ({ const Value t174383[] = {c2_76775, Value(0.8)}; call(G.dim5_3137, undefined, t174383, uint32_t(2)); })}; invoke(t174381, NM(550), SITE(113850), t174382, uint32_t(8)); }); });
}
}
(void)({ const Value t174384 = self; ({ const Value t174385[] = {X_76773, Value(0.22), d_76774, add(X_76773, Value(0.85)), Value(0.22), d_76774, Value(0.025), c2_76775}; invoke(t174384, NM(550), SITE(113851), t174385, uint32_t(8)); }); });
(void)({ const Value t174386 = self; ({ const Value t174387[] = {X_76773, Value(0.22), d_76774, add(X_76773, Value(0.1)), Value(0.5), d_76774, Value(0.025), c2_76775}; invoke(t174386, NM(550), SITE(113852), t174387, uint32_t(8)); }); });
(void)({ const Value t174388 = self; ({ const Value t174389[] = {Value((num(X_76773) - 0.22)), Value(1.0), d_76774, X_76773, Value(0.92), d_76774, Value(0.03), listed({Value(160.0), Value(62.0), Value(50.0)})}; invoke(t174388, NM(550), SITE(113853), t174389, uint32_t(8)); }); });
for (Walk t174390(listed({Value(0.05), Value(0.8)})); t174390.next();) { Value q2_76778 = t174390.now();
(void)({ const Value t174391 = self; ({ const Value t174392[] = {add(X_76773, q2_76778), Value(0.07), Value(0.07), d_76774, get(G.C2_3138, NM(729), SITE(113854))}; invoke(t174391, NM(215), SITE(113855), t174392, uint32_t(5)); }); });
}
return undefined;
}
// build 100328
Value w12836(const Call& c) { Globals& G = *now_; (void)c;     Value K_77496 = c[0]; Value X_77497 = c[1]; Value near13_77498 = c[2]; Value s2_77499 = c[3]; 
Value n3_77500 = get(K_77496, NM(97), SITE(114577));
(void)({ const Value t175956 = K_77496; ({ const Value t175957[] = {add(X_77497, Value(12.0)), Value(3.0)}; invoke(t175956, NM(6), SITE(114578), t175957, uint32_t(2)); }); });
if (less(near13_77498, Value(0.05), 1)) {
(void)({ const Value t175958[] = {K_77496, Value((num(X_77497) - 4.0)), add(X_77497, Value(30.0)), Value(3.0)}; call(G.reeds_3151, undefined, t175958, uint32_t(4)); });
}
(void)({ const Value t175959 = near13_77498; set(K_77496, NM(1661), t175959, SITE(114579)); t175959; });
(void)({ const Value t175960 = K_77496; ({ const Value t175961[] = {Value((num(X_77497) - 3.0)), add(X_77497, Value(28.0)), Value(3.2), Value(0.8)}; invoke(t175960, NM(1662), SITE(114580), t175961, uint32_t(4)); }); });
(void)({ const Value t175962 = K_77496; ({ const Value t175963[] = {Value((num(X_77497) - 3.0)), add(X_77497, Value(28.0)), Value(3.9), Value(1.1), Value(0.46)}; invoke(t175962, NM(1662), SITE(114581), t175963, uint32_t(5)); }); });
(void)({ const double t175964 = 1.0; set(K_77496, NM(1661), Value(t175964), SITE(114582)); t175964; });
Value x_77501 = X_77497;
if (equal(n3_77500, Value((less(s2_77499, Value(0.0), 0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t175965 = K_77496; ({ const Value t175966[] = {add(x_77501, Value(6.0)), Value(8.0)}; invoke(t175965, NM(6), SITE(114583), t175966, uint32_t(2)); }); });
for (Walk t175967(listed({Value(0.6), Value(6.0), Value(11.4)})); t175967.next();) { Value a2_77502 = t175967.now();
for (Walk t175968(listed({Value(8.0), Value(13.0)})); t175968.next();) { Value d_77503 = t175968.now();
(void)({ const Value t175969 = K_77496; ({ const Value t175970[] = {add(x_77501, a2_77502), d_77503, Value(0.0), Value(2.6), Value(0.2), get(G.C2_3138, NM(195), SITE(114584))}; invoke(t175969, NM(440), SITE(114585), t175970, uint32_t(6)); }); });
}
}
(void)({ const Value t175971 = K_77496; ({ const Value t175972[] = {Value((num(x_77501) - 0.6)), add(x_77501, Value(12.6)), Value(7.0), Value(10.5), Value(2.0), Value(4.7), listed({Value(150.0), Value(128.0), Value(86.0)})}; invoke(t175971, NM(397), SITE(114586), t175972, uint32_t(7)); }); });
(void)({ const Value t175973 = K_77496; ({ const Value t175974[] = {Value((num(x_77501) - 0.6)), add(x_77501, Value(12.6)), Value(14.0), Value(10.5), Value(2.0), Value(4.7), ({ const Value t175975[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim5_3137, undefined, t175975, uint32_t(2)); })}; invoke(t175973, NM(397), SITE(114587), t175974, uint32_t(7)); }); });
{ double i_77504 = 0.0;
for (; (i_77504 < 12.0); (i_77504 = (i_77504 + 1.0))) {
(void)({ const Value t175977 = K_77496; ({ const Value t175978[] = {Value(({ double t175979 = (num(x_77501) - 0.6); (t175979 + (i_77504 * 1.1)); })), Value(({ double t175980 = (num(x_77501) - 0.1); (t175980 + (i_77504 * 1.1)); })), Value(1.8), Value(2.05), Value(6.98), ({ const Value t175981[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim5_3137, undefined, t175981, uint32_t(2)); })}; invoke(t175977, NM(317), SITE(114588), t175978, uint32_t(6)); }); });
} }
(void)({ const Value t175982 = K_77496; ({ const Value t175983[] = {add(x_77501, Value(1.0)), add(x_77501, Value(11.0)), Value(8.6), Value(9.4), Value(0.0), Value(1.0), ({ const Value t175984[] = {get(G.C2_3138, NM(596), SITE(114589)), Value(0.9)}; call(G.dim5_3137, undefined, t175984, uint32_t(2)); })}; invoke(t175982, NM(212), SITE(114590), t175983, uint32_t(7)); }); });
{ double i_77505 = 0.0;
for (; (i_77505 < 5.0); (i_77505 = (i_77505 + 1.0))) {
(void)({ const Value t175986 = K_77496; ({ const Value t175987[] = {({ Value t175988 = add(x_77501, Value(1.6)); add(t175988, Value((i_77505 * 2.1))); }), Value(9.8), Value(0.4)}; invoke(t175986, NM(1639), SITE(114591), t175987, uint32_t(3)); }); });
} }
(void)({ const Value t175989 = get(K_77496, NM(226), SITE(114592)); ({ const Value t175990[] = {made(SHAPE(1886), {add(x_77501, Value(6.0)), Value(8.0), Value(2.3), Value(3.0), listed({Value(1.0), Value(0.82), Value(0.54)}), Value(0.42), Value(1.4), Value(1.0)})}; invoke(t175989, NM(5), SITE(114593), t175990, uint32_t(1)); }); });
(void)({ const Value t175991 = K_77496; ({ const Value t175992[] = {add(x_77501, Value(1.0)), add(x_77501, Value(11.0)), Value(2.2), Value(2.25), Value(8.2), get(G.C2_3138, NM(225), SITE(114594)), Value(2.0)}; invoke(t175991, NM(317), SITE(114595), t175992, uint32_t(7)); }); });
(void)(x_77501 = add(x_77501, Value(14.0)));
}
}
if (equal(n3_77500, Value((less(s2_77499, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t175993 = K_77496; ({ const Value t175994[] = {add(X_77497, Value(10.0)), Value(13.0)}; invoke(t175993, NM(6), SITE(114596), t175994, uint32_t(2)); }); });
(void)f3716(K_77496, add(X_77497, Value(5.0)), 13.0);
(void)(x_77501 = add(x_77501, Value(14.0)));
}
}
if (equal(n3_77500, Value((less(s2_77499, Value(0.0), 0) ? (-1.0) : 3.0)))) {
{
(void)({ const Value t175995 = K_77496; ({ const Value t175996[] = {add(X_77497, Value(4.0)), Value(9.0)}; invoke(t175995, NM(6), SITE(114597), t175996, uint32_t(2)); }); });
for (Walk t175997(listed({Value(0.0), Value(2.4)})); t175997.next();) { Value a2_77506 = t175997.now();
for (Walk t175998(listed({Value(9.0), Value(11.4)})); t175998.next();) { Value d_77507 = t175998.now();
(void)({ const Value t175999 = K_77496; ({ const Value t176000[] = {add(add(X_77497, Value(2.0)), a2_77506), d_77507, Value(0.0), Value(5.4), Value(0.16), get(G.C2_3138, NM(2204), SITE(114598))}; invoke(t175999, NM(440), SITE(114599), t176000, uint32_t(6)); }); });
}
}
(void)({ const Value t176001 = K_77496; ({ const Value t176002[] = {add(X_77497, Value(1.7)), add(X_77497, Value(4.7)), Value(8.8), Value(11.6), Value(5.4), Value(7.4), listed({Value(96.0), Value(104.0), Value(100.0)})}; invoke(t176001, NM(212), SITE(114600), t176002, uint32_t(7)); }); });
(void)(x_77501 = add(x_77501, Value(7.0)));
}
}
while (({ Value t176003 = x_77501; less(t176003, add(X_77497, Value(23.0)), 0); })) {
{
Value q2_77508 = ({ const Value t176004 = K_77496; invoke(t176004, NM(108), SITE(114601), nullptr, uint32_t(0)); });
if (({ Value t176006 = ({ const Value t176005 = K_77496; invoke(t176005, NM(108), SITE(114602), nullptr, uint32_t(0)); }); less(t176006, Value((0.3 + (0.7 * num(near13_77498)))), 1); })) {
{
(void)(x_77501 = add(x_77501, Value(7.0)));
continue;
}
}
if (less(q2_77508, Value(0.4), 0)) {
{
(void)({ const Value t176007 = K_77496; ({ const Value t176008[] = {x_77501, Value(6.4)}; invoke(t176007, NM(6), SITE(114603), t176008, uint32_t(2)); }); });
(void)({ const Value t176009 = K_77496; ({ const Value t176010[] = {x_77501, Value(6.4), ({ const Value t176011 = K_77496; ({ const Value t176012[] = {G.CARS2_3141}; invoke(t176011, NM(901), SITE(114604), t176012, uint32_t(1)); }); }), Value(3.0)}; invoke(t176009, NM(1671), SITE(114605), t176010, uint32_t(4)); }); });
(void)({ const Value t176013 = K_77496; ({ const Value t176014[] = {add(x_77501, Value(2.8)), Value(7.2), Value(1.84), Value(1.0)}; invoke(t176013, NM(1639), SITE(114606), t176014, uint32_t(4)); }); });
(void)(x_77501 = add(x_77501, Value(6.4)));
}
} else {
if (less(q2_77508, Value(0.62), 0)) {
{
(void)({ const Value t176015 = K_77496; ({ const Value t176016[] = {x_77501, Value(6.0), Value(3.0), ({ const Value t176017 = K_77496; ({ const Value t176018[] = {listed({get(G.C2_3138, NM(1665), SITE(114607)), get(G.C2_3138, NM(25), SITE(114608)), listed({Value(142.0), Value(74.0), Value(52.0)})})}; invoke(t176017, NM(901), SITE(114609), t176018, uint32_t(1)); }); }), made(SHAPE(575), {listed({listed({Value(142.0), Value(86.0), Value(44.0)}), listed({Value(176.0), Value(140.0), Value(62.0)}), listed({Value(96.0), Value(108.0), Value(54.0)}), listed({Value(120.0), Value(56.0), Value(40.0)})})})}; invoke(t176015, NM(1664), SITE(114610), t176016, uint32_t(5)); }); });
(void)(x_77501 = add(x_77501, Value(4.0)));
}
} else {
if (less(q2_77508, Value(0.8), 0)) {
{
(void)({ const Value t176019 = K_77496; ({ const Value t176020[] = {x_77501, Value(8.0), ({ const Value t176021 = K_77496; ({ const Value t176022[] = {listed({listed({Value(178.0), Value(172.0), Value(156.0)}), listed({Value(150.0), Value(120.0), Value(74.0)}), listed({Value(96.0), Value(112.0), Value(112.0)})})}; invoke(t176021, NM(901), SITE(114611), t176022, uint32_t(1)); }); }), Value(4.8), Value(2.2)}; invoke(t176019, NM(1667), SITE(114612), t176020, uint32_t(5)); }); });
{ double i_77509 = 0.0;
for (; (i_77509 < 4.0); (i_77509 = (i_77509 + 1.0))) {
(void)({ const Value t176024 = K_77496; ({ const Value t176025[] = {({ Value t176026 = add(x_77501, Value(0.5)); add(t176026, Value((i_77509 * 0.75))); }), Value(8.8), Value(2.24), Value(1.0)}; invoke(t176024, NM(1639), SITE(114613), t176025, uint32_t(4)); }); });
} }
(void)(x_77501 = add(x_77501, Value(6.0)));
}
} else {
{
(void)({ const Value t176027 = K_77496; ({ const Value t176028[] = {x_77501, Value(6.0)}; invoke(t176027, NM(6), SITE(114614), t176028, uint32_t(2)); }); });
(void)({ const Value t176029 = K_77496; ({ const Value t176030[] = {add(x_77501, Value(1.4)), Value(6.0), ({ const Value t176031 = K_77496; ({ const Value t176032[] = {listed({get(G.C2_3138, NM(1080), SITE(114615)), get(G.C2_3138, NM(1665), SITE(114616)), get(G.C2_3138, NM(1518), SITE(114617))})}; invoke(t176031, NM(901), SITE(114618), t176032, uint32_t(1)); }); })}; invoke(t176029, NM(1666), SITE(114619), t176030, uint32_t(3)); }); });
(void)({ const Value t176033 = K_77496; ({ const Value t176034[] = {add(x_77501, Value(0.8)), add(x_77501, Value(2.2)), Value(6.0), Value(6.6), Value(0.0), Value(0.7), listed({Value(92.0), Value(74.0), Value(58.0)})}; invoke(t176033, NM(212), SITE(114620), t176034, uint32_t(7)); }); });
(void)({ const Value t176035 = K_77496; ({ const Value t176036[] = {add(x_77501, Value(1.4)), Value(6.9), Value(0.4)}; invoke(t176035, NM(1639), SITE(114621), t176036, uint32_t(3)); }); });
(void)(x_77501 = add(x_77501, Value(4.0)));
}
}
}
}
}
}
if (((Jmod(num(n3_77500), 3.0) == 0.0) && less(X_77497, Value(420.0), 0))) {
(void)({ const Value t176037 = K_77496; ({ const Value t176038[] = {Value((num(X_77497) - 2.4)), Value(2.6)}; invoke(t176037, NM(2983), SITE(114622), t176038, uint32_t(2)); }); });
}
if ((Jmod(num(n3_77500), 3.0) == 1.0)) {
(void)({ const Value t176039 = K_77496; ({ const Value t176040[] = {Value((num(X_77497) - 2.5)), Value(3.2), Value(4.6), ({ const Value t176041 = K_77496; ({ const Value t176042[] = {listed({get(G.C2_3138, NM(1665), SITE(114623)), get(G.C2_3138, NM(25), SITE(114624)), get(G.C2_3138, NM(1080), SITE(114625))})}; invoke(t176041, NM(901), SITE(114626), t176042, uint32_t(1)); }); })}; invoke(t176039, NM(2984), SITE(114627), t176040, uint32_t(4)); }); });
}
return undefined;
}
// build 100390
Value w12838(const Call& c) { Globals& G = *now_; (void)c;     Value K_77511 = c[0]; Value X_77512 = c[1]; Value near13_77513 = c[2]; Value s2_77514 = c[3]; 
Value n3_77515 = get(K_77511, NM(97), SITE(114628));
(void)({ const Value t176043 = K_77511; ({ const Value t176044[] = {add(X_77512, Value(12.0)), Value(1.0)}; invoke(t176043, NM(6), SITE(114629), t176044, uint32_t(2)); }); });
(void)({ const double t176045 = (0.3 + (0.7 * num(near13_77513))); set(K_77511, NM(1661), Value(t176045), SITE(114630)); t176045; });
(void)({ const Value t176046 = K_77511; ({ const Value t176047[] = {X_77512, add(X_77512, Value(25.0)), Value(0.85), Value(0.85)}; invoke(t176046, NM(1662), SITE(114631), t176047, uint32_t(4)); }); });
(void)({ const double t176048 = 1.0; set(K_77511, NM(1661), Value(t176048), SITE(114632)); t176048; });
if (((less(s2_77514, Value(0.0), 0) && (equal(n3_77515, Value(0.0)) || equal(n3_77515, Value(1.0)))) || (less(s2_77514, Value(0.0), 1) && equal(n3_77515, Value(1.0))))) {
{
(void)({ const Value t176049 = K_77511; ({ const Value t176050[] = {add(X_77512, Value(1.0)), Value(22.0), Value(2.4), Value(5.0), listed({Value(170.0), Value(150.0), Value(118.0)})}; invoke(t176049, NM(602), SITE(114633), t176050, uint32_t(5)); }); });
if (equal(n3_77515, Value(0.0))) {
(void)({ const Value t176051 = K_77511; ({ const Value t176052[] = {add(X_77512, Value(24.0)), Value(2.0), Value(3.0)}; invoke(t176051, NM(2988), SITE(114634), t176052, uint32_t(3)); }); });
}
}
} else {
{
Value x_77516 = X_77512;
if (equal(n3_77515, Value((less(s2_77514, Value(0.0), 0) ? 3.0 : 0.0)))) {
{
(void)({ const Value t176053 = K_77511; ({ const Value t176054[] = {add(x_77516, Value(6.0)), Value(7.0)}; invoke(t176053, NM(6), SITE(114635), t176054, uint32_t(2)); }); });
for (Walk t176055(listed({Value(0.4), Value(5.0), Value(9.6)})); t176055.next();) { Value a2_77517 = t176055.now();
(void)({ const Value t176056 = K_77511; ({ const Value t176057[] = {add(x_77516, a2_77517), Value(6.0), Value(0.0), Value(2.7), Value(0.14), get(G.C2_3138, NM(195), SITE(114636))}; invoke(t176056, NM(440), SITE(114637), t176057, uint32_t(6)); }); });
}
(void)({ const Value t176058 = K_77511; ({ const Value t176059[] = {Value((num(x_77516) - 0.8)), add(x_77516, Value(10.8)), Value(5.0), Value(8.4), Value(2.2), Value(4.6), listed({Value(172.0), Value(146.0), Value(98.0)})}; invoke(t176058, NM(397), SITE(114638), t176059, uint32_t(7)); }); });
(void)({ const Value t176060 = K_77511; ({ const Value t176061[] = {Value((num(x_77516) - 0.8)), add(x_77516, Value(10.8)), Value(11.8), Value(8.4), Value(2.2), Value(4.6), ({ const Value t176062[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value(0.82)}; call(G.dim5_3137, undefined, t176062, uint32_t(2)); })}; invoke(t176060, NM(397), SITE(114639), t176061, uint32_t(7)); }); });
(void)({ const Value t176063 = K_77511; ({ const Value t176064[] = {add(x_77516, Value(0.6)), add(x_77516, Value(9.4)), Value(6.4), Value(7.1), Value(0.0), Value(1.08), listed({Value(146.0), Value(112.0), Value(76.0)})}; invoke(t176063, NM(212), SITE(114640), t176064, uint32_t(7)); }); });
(void)({ const Value t176065 = K_77511; ({ const Value t176066[] = {add(x_77516, Value(0.6)), add(x_77516, Value(9.4)), Value(0.4), Value(0.6), Value(6.37), listed({Value(84.0), Value(122.0), Value(124.0)})}; invoke(t176065, NM(317), SITE(114641), t176066, uint32_t(6)); }); });
{ double i_77518 = 0.0;
for (; (i_77518 < 6.0); (i_77518 = (i_77518 + 1.0))) {
{
(void)({ const Value t176068 = K_77511; ({ const Value t176069[] = {({ Value t176070 = add(x_77516, Value(1.2)); add(t176070, Value((i_77518 * 1.5))); }), Value(5.6), Value(0.0), Value(0.7), Value(0.08), get(G.C2_3138, NM(1672), SITE(114642))}; invoke(t176068, NM(440), SITE(114643), t176069, uint32_t(6)); }); });
(void)({ const Value t176071 = K_77511; ({ const Value t176072[] = {({ Value t176073 = add(x_77516, Value(1.2)); add(t176073, Value((i_77518 * 1.5))); }), Value(5.7), Value(0.72), Value(1.0)}; invoke(t176071, NM(1639), SITE(114644), t176072, uint32_t(4)); }); });
}
} }
{ double i_77519 = 0.0;
for (; (i_77519 < 12.0); (i_77519 = (i_77519 + 1.0))) {
(void)({ const Value t176075 = K_77511; ({ const Value t176076[] = {({ Value t176077 = add(x_77516, Value(1.0)); add(t176077, Value((i_77519 * 0.7))); }), ({ Value t176078 = add(x_77516, Value(1.16)); add(t176078, Value((i_77519 * 0.7))); }), Value(1.7), Value(2.02), Value(9.6), ({ const Value t176079 = K_77511; ({ const Value t176080[] = {listed({listed({Value(112.0), Value(140.0), Value(104.0)}), listed({Value(168.0), Value(116.0), Value(64.0)}), listed({Value(150.0), Value(160.0), Value(160.0)})})}; invoke(t176079, NM(901), SITE(114645), t176080, uint32_t(1)); }); })}; invoke(t176075, NM(317), SITE(114646), t176076, uint32_t(6)); }); });
} }
(void)({ const Value t176081 = K_77511; ({ const Value t176082[] = {add(x_77516, Value(0.6)), add(x_77516, Value(9.4)), Value(1.62), Value(1.7), Value(9.6), get(G.C2_3138, NM(596), SITE(114647))}; invoke(t176081, NM(317), SITE(114648), t176082, uint32_t(6)); }); });
(void)({ const Value t176083 = K_77511; ({ const Value t176084[] = {add(x_77516, Value(0.2)), add(x_77516, Value(9.8)), Value(2.24), Value(2.29), Value(5.4), get(G.C2_3138, NM(225), SITE(114649)), Value(2.0)}; invoke(t176083, NM(317), SITE(114650), t176084, uint32_t(7)); }); });
(void)({ const Value t176085 = get(K_77511, NM(226), SITE(114651)); ({ const Value t176086[] = {made(SHAPE(1886), {add(x_77516, Value(5.0)), Value(6.0), Value(2.3), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.44), Value(1.6), Value(1.0)})}; invoke(t176085, NM(5), SITE(114652), t176086, uint32_t(1)); }); });
(void)(x_77516 = add(x_77516, Value(13.0)));
}
}
if (equal(n3_77515, Value((less(s2_77514, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t176087 = K_77511; ({ const Value t176088[] = {add(x_77516, Value(3.0)), Value(10.0)}; invoke(t176087, NM(6), SITE(114653), t176088, uint32_t(2)); }); });
for (Walk t176089(listed({Value(0.0), Value(2.6)})); t176089.next();) { Value a2_77520 = t176089.now();
for (Walk t176090(listed({Value(10.0), Value(12.4)})); t176090.next();) { Value d_77521 = t176090.now();
{
(void)({ const Value t176091 = K_77511; ({ const Value t176092[] = {Value((num(add(add(x_77516, Value(1.6)), a2_77520)) - 0.08)), Value(0.0), d_77521, ({ Value t176093 = add(x_77516, Value(1.8)); add(t176093, Value((num(a2_77520) * 0.8))); }), Value(2.6), d_77521, Value(0.1), get(G.C2_3138, NM(307), SITE(114654))}; invoke(t176091, NM(550), SITE(114655), t176092, uint32_t(8)); }); });
(void)({ const Value t176094 = K_77511; ({ const Value t176095[] = {add(add(x_77516, Value(1.7)), a2_77520), d_77521, Value(0.0), Value(2.6), Value(0.14), get(G.C2_3138, NM(307), SITE(114656))}; invoke(t176094, NM(440), SITE(114657), t176095, uint32_t(6)); }); });
}
}
}
(void)({ const Value t176096 = K_77511; ({ const Value t176097[] = {add(x_77516, Value(1.2)), add(x_77516, Value(4.9)), Value(9.4), Value(12.8), Value(2.6), Value(2.75), get(G.C2_3138, NM(307), SITE(114658))}; invoke(t176096, NM(212), SITE(114659), t176097, uint32_t(7)); }); });
(void)({ const Value t176098 = K_77511; ({ const Value t176099[] = {add(x_77516, Value(1.7)), add(x_77516, Value(4.4)), Value(10.0), Value(12.3), Value(2.75), Value(4.9), listed({Value(176.0), Value(192.0), Value(184.0)})}; invoke(t176098, NM(212), SITE(114660), t176099, uint32_t(7)); }); });
(void)({ const Value t176100 = K_77511; ({ const Value t176101[] = {add(x_77516, Value(2.1)), add(x_77516, Value(4.0)), Value(3.6), Value(4.6), Value(9.97), get(G.C2_3138, NM(236), SITE(114661))}; invoke(t176100, NM(317), SITE(114662), t176101, uint32_t(6)); }); });
(void)({ const Value t176102 = K_77511; ({ const Value t176103[] = {add(x_77516, Value(1.2)), add(x_77516, Value(4.9)), Value(9.2), Value(12.8), Value(5.1), Value(4.8), listed({Value(150.0), Value(74.0), Value(60.0)})}; invoke(t176102, NM(397), SITE(114663), t176103, uint32_t(7)); }); });
(void)({ const Value t176104 = K_77511; ({ const Value t176105[] = {add(x_77516, Value(4.9)), Value(2.6), Value(9.6), add(x_77516, Value(7.4)), Value(0.0), Value(9.6), Value(0.16), get(G.C2_3138, NM(307), SITE(114664))}; invoke(t176104, NM(550), SITE(114665), t176105, uint32_t(8)); }); });
(void)(x_77516 = add(x_77516, Value(9.0)));
}
}
while (({ Value t176106 = x_77516; less(t176106, add(X_77512, Value(24.0)), 0); })) {
{
Value q2_77522 = ({ const Value t176107 = K_77511; invoke(t176107, NM(108), SITE(114666), nullptr, uint32_t(0)); });
if (({ Value t176109 = ({ const Value t176108 = K_77511; invoke(t176108, NM(108), SITE(114667), nullptr, uint32_t(0)); }); less(t176109, Value((0.35 + (0.65 * num(near13_77513)))), 1); })) {
{
(void)(x_77516 = add(x_77516, Value(6.0)));
continue;
}
}
if (less(q2_77522, Value(0.3), 0)) {
{
(void)({ const Value t176110 = K_77511; ({ const Value t176111[] = {add(x_77516, Value(1.4)), Value((5.0 + (5.0 * num(({ const Value t176112 = K_77511; invoke(t176112, NM(108), SITE(114668), nullptr, uint32_t(0)); }))))), ({ const Value t176113 = K_77511; ({ const Value t176114[] = {listed({listed({Value(156.0), Value(70.0), Value(58.0)}), listed({Value(92.0), Value(128.0), Value(138.0)}), listed({Value(196.0), Value(164.0), Value(92.0)}), listed({Value(204.0), Value(198.0), Value(182.0)})})}; invoke(t176113, NM(901), SITE(114669), t176114, uint32_t(1)); }); })}; invoke(t176110, NM(1666), SITE(114670), t176111, uint32_t(3)); }); });
(void)({ const Value t176115 = K_77511; ({ const Value t176116[] = {add(x_77516, Value(0.7)), Value(6.0)}; invoke(t176115, NM(2985), SITE(114671), t176116, uint32_t(2)); }); });
(void)({ const Value t176117 = K_77511; ({ const Value t176118[] = {add(x_77516, Value(2.0)), Value(6.0)}; invoke(t176117, NM(2985), SITE(114672), t176118, uint32_t(2)); }); });
(void)(x_77516 = add(x_77516, Value(3.6)));
}
} else {
if (less(q2_77522, Value(0.5), 0)) {
{
(void)({ const Value t176119 = K_77511; ({ const Value t176120[] = {x_77516, Value(8.0), ({ const Value t176121 = K_77511; ({ const Value t176122[] = {G.CARS2_3141}; invoke(t176121, NM(901), SITE(114673), t176122, uint32_t(1)); }); }), Value(3.0)}; invoke(t176119, NM(1671), SITE(114674), t176120, uint32_t(4)); }); });
(void)(x_77516 = add(x_77516, Value(6.0)));
}
} else {
if (less(q2_77522, Value(0.68), 0)) {
{
(void)({ const Value t176123 = K_77511; ({ const Value t176124[] = {x_77516, Value(5.4), ({ const Value t176125 = K_77511; ({ const Value t176126[] = {listed({listed({Value(190.0), Value(196.0), Value(190.0)}), listed({Value(172.0), Value(150.0), Value(104.0)}), listed({Value(120.0), Value(150.0), Value(152.0)})})}; invoke(t176125, NM(901), SITE(114675), t176126, uint32_t(1)); }); })}; invoke(t176123, NM(1663), SITE(114676), t176124, uint32_t(3)); }); });
(void)(x_77516 = add(x_77516, Value(7.0)));
}
} else {
if (less(q2_77522, Value(0.84), 0)) {
{
(void)({ const Value t176127 = K_77511; ({ const Value t176128[] = {x_77516, Value(9.0), ({ const Value t176129 = K_77511; ({ const Value t176130[] = {listed({listed({Value(150.0), Value(164.0), Value(156.0)}), listed({Value(186.0), Value(180.0), Value(164.0)}), listed({Value(120.0), Value(92.0), Value(70.0)})})}; invoke(t176129, NM(901), SITE(114677), t176130, uint32_t(1)); }); }), Value(4.6), Value(2.0)}; invoke(t176127, NM(1667), SITE(114678), t176128, uint32_t(5)); }); });
(void)({ const Value t176131 = K_77511; ({ const Value t176132[] = {x_77516, Value(9.0)}; invoke(t176131, NM(6), SITE(114679), t176132, uint32_t(2)); }); });
(void)({ const Value t176133 = K_77511; ({ const Value t176134[] = {add(x_77516, Value(0.4)), add(x_77516, Value(3.2)), Value(9.4), Value(10.2), Value(2.06), Value(2.16), listed({Value(196.0), Value(160.0), Value(88.0)})}; invoke(t176133, NM(212), SITE(114680), t176134, uint32_t(7)); }); });
(void)(x_77516 = add(x_77516, Value(6.0)));
}
} else {
{
(void)({ const Value t176135 = K_77511; ({ const Value t176136[] = {x_77516, Value(6.0), Value(3.4), ({ const Value t176137 = K_77511; ({ const Value t176138[] = {G.TENTS_3139}; invoke(t176137, NM(901), SITE(114681), t176138, uint32_t(1)); }); })}; invoke(t176135, NM(1668), SITE(114682), t176136, uint32_t(4)); }); });
(void)({ const Value t176139 = K_77511; ({ const Value t176140[] = {add(x_77516, Value(0.8)), Value(7.0)}; invoke(t176139, NM(2985), SITE(114683), t176140, uint32_t(2)); }); });
(void)({ const Value t176141 = K_77511; ({ const Value t176142[] = {add(x_77516, Value(1.9)), Value(7.0)}; invoke(t176141, NM(2985), SITE(114684), t176142, uint32_t(2)); }); });
(void)(x_77516 = add(x_77516, Value(4.6)));
}
}
}
}
}
}
}
}
}
{ double i_77523 = 0.0;
for (; (i_77523 < 2.0); (i_77523 = (i_77523 + 1.0))) {
if (less(({ const Value t176144 = K_77511; invoke(t176144, NM(108), SITE(114685), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t176145 = K_77511; ({ const Value t176146[] = {({ Value t176148 = add(X_77512, Value(4.0)); add(t176148, Value((22.0 * num(({ const Value t176147 = K_77511; invoke(t176147, NM(108), SITE(114686), nullptr, uint32_t(0)); }))))); }), Value((14.5 + (3.0 * num(({ const Value t176149 = K_77511; invoke(t176149, NM(108), SITE(114687), nullptr, uint32_t(0)); }))))), Value((6.5 + (3.0 * num(({ const Value t176150 = K_77511; invoke(t176150, NM(108), SITE(114688), nullptr, uint32_t(0)); })))))}; invoke(t176145, NM(2989), SITE(114689), t176146, uint32_t(3)); }); });
}
} }
if ((Jmod(num(n3_77515), 2.0) == 0.0)) {
(void)({ const Value t176151 = K_77511; ({ const Value t176152[] = {Value((num(X_77512) - 2.5)), Value(1.4), Value(9.0)}; invoke(t176151, NM(876), SITE(114690), t176152, uint32_t(3)); }); });
}
return undefined;
}
// function 100637
Value w12857(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77540 = c.fn->held_()[0]; const Value lime_77546 = c.fn->held_()[1];  Value a2_77599 = c[0]; 
(void)({ const Value t176559 = K_77540; ({ const Value t176560[] = {add(a2_77599, Value(1.0)), Value(3.6)}; invoke(t176559, NM(6), SITE(114875), t176560, uint32_t(2)); }); });
(void)({ const Value t176561 = K_77540; ({ const Value t176562[] = {a2_77599, add(a2_77599, Value(1.9)), Value(3.4), Value(4.3), Value(0.4), Value(0.47), ({ const Value t176563[] = {lime_77546, Value(0.92)}; call(G.dim5_3137, undefined, t176563, uint32_t(2)); })}; invoke(t176561, NM(212), SITE(114876), t176562, uint32_t(7)); }); });
for (Walk t176564(listed({listed({Value(0.0), Value(3.4)}), listed({Value(1.9), Value(3.4)}), listed({Value(0.0), Value(4.3)}), listed({Value(1.9), Value(4.3)})})); t176564.next();) { const Value t176565 = listOf(t176564.now()); Value f3_77600 = element(t176565, 0.0); Value e_77601 = element(t176565, 1.0);
(void)({ const Value t176566 = K_77540; ({ const Value t176567[] = {add(a2_77599, f3_77600), e_77601, Value(0.0), Value(0.52), Value(0.08), get(G.C2_3138, NM(596), SITE(114877))}; invoke(t176566, NM(440), SITE(114878), t176567, uint32_t(6)); }); });
}
(void)({ const Value t176568 = K_77540; ({ const Value t176569[] = {add(a2_77599, Value(0.5)), Value(3.7), Value(0.45), Value(1.0), Value(1.0)}; invoke(t176568, NM(1639), SITE(114879), t176569, uint32_t(5)); }); });
(void)({ const Value t176570 = K_77540; ({ const Value t176571[] = {add(a2_77599, Value(1.3)), Value(3.8), Value(0.45), Value(1.0), Value(14.0)}; invoke(t176570, NM(1639), SITE(114880), t176571, uint32_t(5)); }); });
(void)({ const Value t176572 = K_77540; ({ const Value t176573[] = {add(a2_77599, Value(2.6)), Value(3.0), listed({Value(58.0), Value(74.0), Value(62.0)}), Value(0.9)}; invoke(t176572, NM(1718), SITE(114881), t176573, uint32_t(4)); }); });
return undefined;
}
// function 100760
Value w12865(const Call& c) { Globals& G = *now_; (void)c;   const Value end_77637 = c.fn->held_()[0]; const Value K_77629 = c.fn->held_()[1]; const Value wallc_77633 = c.fn->held_()[2]; const Value ZONES_77635 = c.fn->held_()[3];  Value x_77640 = c[0]; Value i_77641 = c[1]; 
if (less(x_77640, end_77637, 1)) {
return undefined;
}
for (Walk t176737(listed({listed({Value(0.62), Value(0.5)}), listed({Value(6.6), Value(0.5)}), listed({Value(12.4), Value(0.5)})})); t176737.next();) { const Value t176738 = listOf(t176737.now()); Value d_77642 = element(t176738, 0.0); Value w_77643 = element(t176738, 1.0);
{
(void)({ const Value t176739 = K_77629; ({ const Value t176740[] = {x_77640, d_77642}; invoke(t176739, NM(6), SITE(114969), t176740, uint32_t(2)); }); });
(void)({ const Value t176741 = K_77629; ({ const Value t176742[] = {Value((num(x_77640) - (num(w_77643) / 2.0))), add(x_77640, Value((num(w_77643) / 2.0))), d_77642, add(d_77642, w_77643), Value(0.0), get(get(K_77629, NM(1716), SITE(114970)), NM(217), SITE(114971)), wallc_77633}; invoke(t176741, NM(212), SITE(114972), t176742, uint32_t(7)); }); });
if (less(d_77642, Value(7.0), 0)) {
{
(void)({ const Value t176743 = K_77629; ({ const Value t176744[] = {Value(((num(x_77640) - (num(w_77643) / 2.0)) - 0.01)), add(add(x_77640, Value((num(w_77643) / 2.0))), Value(0.01)), Value(0.12), Value(1.25), Value((num(d_77642) - 0.012)), f12864(x_77640, ZONES_77635)}; invoke(t176743, NM(317), SITE(114973), t176744, uint32_t(6)); }); });
(void)({ const Value t176745 = K_77629; ({ const Value t176746[] = {Value(((num(x_77640) - (num(w_77643) / 2.0)) - 0.012)), d_77642, add(d_77642, w_77643), Value(0.12), Value(1.25), ({ const Value t176747[] = {f12864(x_77640, ZONES_77635), Value(0.9)}; call(G.dim5_3137, undefined, t176747, uint32_t(2)); })}; invoke(t176745, NM(91), SITE(114974), t176746, uint32_t(6)); }); });
}
}
if (less(d_77642, Value(1.0), 0)) {
{
Value t_77644 = ({ const Value t176748 = Value(toStr(Value(Jmod((Jmod(num(i_77641), 100.0) + 100.0), 100.0)))); ({ const Value t176749[] = {Value(2.0), TX(33)}; invoke(t176748, NM(969), SITE(114975), t176749, uint32_t(2)); }); });
(void)({ const Value t176750 = K_77629; ({ const Value t176751[] = {t_77644, x_77640, Value(1.42), Value((num(d_77642) - 0.015)), Value(0.34), get(G.C2_3138, NM(307), SITE(114976))}; invoke(t176750, NM(1714), SITE(114977), t176751, uint32_t(6)); }); });
(void)({ const Value t176752 = K_77629; ({ const Value t176753[] = {t_77644, Value(((num(x_77640) - (num(w_77643) / 2.0)) - 0.015)), Value(2.15), add(d_77642, Value((num(w_77643) / 2.0))), Value(0.4), get(G.C2_3138, NM(307), SITE(114978)), made(SHAPE(1903), {Value(1.0)})}; invoke(t176752, NM(1714), SITE(114979), t176753, uint32_t(7)); }); });
if ((less(x_77640, Value((-10.0)), 1) && less(x_77640, add(get(K_77629, NM(255), SITE(114980)), Value(60.0)), 0))) {
{
{ double j_77645 = 0.0;
for (; (j_77645 < 4.0); (j_77645 = (j_77645 + 1.0))) {
{
(void)({ const Value t176755 = K_77629; ({ const Value t176756[] = {Value((num(x_77640) - 0.62)), Value((({ double t176757 = (num(x_77640) - 0.02); (t176757 - (num(w_77643) / 2.0)); }) + 0.3)), Value((num(d_77642) - 0.1)), add(d_77642, Value(0.62)), Value((j_77645 * 0.22)), Value(((j_77645 * 0.22) + 0.2)), (truthy(double(i32(j_77645) & i32(1.0))) ? ({ const Value t176758[] = {get(G.C2_3138, NM(729), SITE(114981)), Value(1.35)}; call(G.dim5_3137, undefined, t176758, uint32_t(2)); }) : ({ const Value t176759[] = {get(G.C2_3138, NM(307), SITE(114982)), Value(0.82)}; call(G.dim5_3137, undefined, t176759, uint32_t(2)); }))}; invoke(t176755, NM(212), SITE(114983), t176756, uint32_t(7)); }); });
}
} }
}
}
}
}
}
}
return undefined;
}
// function 102296
Value w13009(const Call& c) { (void)c;   const double last3_78278 = num(c.fn->held_()[0]);  Value v_78283 = c[0]; 
return Value(less(v_78283, Value((last3_78278 - 30.0)), 0));
}
// function 102656
Value w13108(const Call& c) { (void)c;   const Value o_78820 = c.fn->held_()[0];  Value f3_78827 = c[0]; 
return Value((num(({ const Value t178622[] = {f3_78827}; call(o_78820, undefined, t178622, uint32_t(1)); })) - 0.7));
}
// km 102833
Value w13162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_79070 = c[0]; Value out9_79071 = c[1]; Value i_79072 = c[2]; 
(void)({ const bool t178892 = true; set(i_79072, NM(840), Value(t178892), SITE(116380)); t178892; });
Value c2_79073 = get(self, NM(110), SITE(116381)); double w_79074 = 96.0; double h4_79075 = 48.0;
(void)({ const double t178893 = w_79074; set(get(c2_79073, NM(1477), SITE(116382)), NM(51), Value(t178893), SITE(116383)); t178893; });
(void)({ const double t178894 = h4_79075; set(get(c2_79073, NM(1477), SITE(116384)), NM(344), Value(t178894), SITE(116385)); t178894; });
(void)({ const Value t178895 = TX(8501); set(c2_79073, NM(49), t178895, SITE(116386)); t178895; });
(void)({ const Value t178896 = c2_79073; ({ const Value t178897[] = {Value(0.0), Value(0.0), Value(w_79074), Value(h4_79075)}; invoke(t178896, NM(243), SITE(116387), t178897, uint32_t(4)); }); });
(void)({ const Value t178898 = TX(8502); set(c2_79073, NM(140), t178898, SITE(116388)); t178898; });
(void)({ const double t178899 = 3.0; set(c2_79073, NM(144), Value(t178899), SITE(116389)); t178899; });
(void)({ const Value t178900 = c2_79073; ({ const Value t178901[] = {Value(2.0), Value(2.0), Value((w_79074 - 4.0)), Value((h4_79075 - 4.0))}; invoke(t178900, NM(338), SITE(116390), t178901, uint32_t(4)); }); });
(void)({ const Value t178902 = TX(8503); set(c2_79073, NM(49), t178902, SITE(116391)); t178902; });
(void)({ const Value t178903 = TX(8504); set(c2_79073, NM(48), t178903, SITE(116392)); t178903; });
(void)({ const Value t178904 = TX(34); set(c2_79073, NM(52), t178904, SITE(116393)); t178904; });
(void)({ const Value t178905 = TX(2412); set(c2_79073, NM(1708), t178905, SITE(116394)); t178905; });
(void)({ const Value t178906 = c2_79073; ({ const Value t178907[] = {get(i_79072, NM(60), SITE(116395)), Value((w_79074 / 2.0)), Value(((h4_79075 / 2.0) + 2.0))}; invoke(t178906, NM(53), SITE(116396), t178907, uint32_t(3)); }); });
Value t_79076 = ({ const Value t178908 = get(self, NM(286), SITE(116397)); ({ const Value t178909[] = {Value(w_79074), Value(h4_79075)}; invoke(t178908, NM(1303), SITE(116398), t178909, uint32_t(2)); }); });
(void)({ const Value t178910 = get(self, NM(286), SITE(116399)); ({ const Value t178911[] = {t_79076, get(c2_79073, NM(1477), SITE(116400))}; invoke(t178910, NM(143), SITE(116401), t178911, uint32_t(2)); }); });
(void)({ const Value t178912 = made(SHAPE(1927), {t_79076, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w13163, "free", 0, {t_79076, self}, 2))}); set(i_79072, NM(1698), t178912, SITE(116402)); t178912; });
Value p_79077 = ({ const Value t178913 = sc_79070; ({ const Value t178914[] = {Value((num(get(i_79072, NM(90), SITE(116403))) - 1.4)), out9_79071}; invoke(t178913, NM(156), SITE(116404), t178914, uint32_t(2)); }); });
(void)({ const Value t178915 = sc_79070; ({ const Value t178916[] = {i_79072, out9_79071, p_79077, Value((-7.4)), get(p_79077, NM(186), SITE(116405))}; invoke(t178915, NM(613), SITE(116406), t178916, uint32_t(5)); }); });
return undefined;
}
// step 102885
Value w13169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t178942 = !truthy(get(self, NM(842), SITE(116458))); !t178942 ? Value(t178942) : get(self, NM(3026), SITE(116459)); }))) {
{
(void)({ const Value t178943 = self; invoke(t178943, NM(70), SITE(116460), nullptr, uint32_t(0)); });
(void)({ const Value t178945 = ({ const Value t178944 = self; invoke(t178944, NM(3026), SITE(116461), nullptr, uint32_t(0)); }); set(self, NM(842), t178945, SITE(116462)); t178945; });
(void)({ const Value t178948 = ({ Arr* t178946 = array(1); spread(t178946, ({ const Value t178947 = get(self, NM(842), SITE(116463)); invoke(t178947, NM(1278), SITE(116464), nullptr, uint32_t(0)); })); Value{t178946}; }); set(self, NM(73), t178948, SITE(116465)); t178948; });
(void)({ const double t178949 = 0.0; set(self, NM(6), Value(t178949), SITE(116466)); t178949; });
return undefined;
}
}
if (!truthy(get(self, NM(842), SITE(116467)))) {
{
(void)({ const Value t178950 = self; invoke(t178950, NM(70), SITE(116468), nullptr, uint32_t(0)); });
(void)({ const Value t178951 = get(self, NM(97), SITE(116469)); set(self, NM(3027), t178951, SITE(116470)); t178951; });
Value D9_79087 = ({ const Value t178952 = construct(global(NM(375), SITE(116471)), nullptr, uint32_t(0)); set(self, NM(842), t178952, SITE(116472)); t178952; }); Value w_79088 = get(get(self, NM(1284), SITE(116473)), NM(30), SITE(116474)); Value q2_79089 = get(self, NM(529), SITE(116475)); Value a2_79090 = ({ const Value t178954 = get(q2_79089, NM(75), SITE(116476)); !t178954.none() ? t178954 : Value(({ Value t178953 = get(q2_79089, NM(1040), SITE(116477)); (num(t178953) - num(get(q2_79089, NM(69), SITE(116478)))); })); }); Value b_79091 = ({ const Value t178956 = get(q2_79089, NM(76), SITE(116479)); !t178956.none() ? t178956 : ({ Value t178955 = get(q2_79089, NM(1040), SITE(116480)); add(t178955, get(q2_79089, NM(69), SITE(116481))); }); });
(void)({ const Value t178957 = construct(global(NM(375), SITE(116482)), nullptr, uint32_t(0)); set(self, NM(891), t178957, SITE(116483)); t178957; });
for (Walk t178958(listed({Value((-1.0)), Value(1.0)})); t178958.next();) { Value side7_79092 = t178958.now();
{
Value Q_79093 = ({ const Value t178959[] = {w_79088, q2_79089, side7_79092}; call(G.place32_2619, undefined, t178959, uint32_t(3)); });
(void)f3143(w_79088, Q_79093, a2_79090, b_79091, Value(function(w13170, "", 2, {Q_79093, D9_79087, side7_79092, self}, 2)), undefined);
}
}
if (!equal(get(q2_79089, NM(9), SITE(116484)), TX(1767))) {
(void)({ const Value t178960 = self; ({ const Value t178961[] = {a2_79090, b_79091}; invoke(t178960, NM(1662), SITE(116485), t178961, uint32_t(2)); }); });
}
(void)({ const Value t178964 = ({ Arr* t178962 = array(1); spread(t178962, ({ const Value t178963 = D9_79087; invoke(t178963, NM(1278), SITE(116486), nullptr, uint32_t(0)); })); Value{t178962}; }); set(self, NM(73), t178964, SITE(116487)); t178964; });
(void)({ const double t178965 = 0.0; set(self, NM(6), Value(t178965), SITE(116488)); t178965; });
return undefined;
}
}
if (({ Value t178966 = get(self, NM(6), SITE(116489)); less(t178966, lengthOf(get(self, NM(73), SITE(116490)), SITE(116491)), 0); })) {
{
(void)({ const Value t178967 = self; ({ const Value t178968[] = {({ Value t178973 = get(self, NM(73), SITE(116492)); element(t178973, ({ const Value t178969 = self; const double t178971 = num(get(t178969, NM(6), SITE(116493))); const double t178972 = (t178971 + 1.0); set(t178969, NM(6), Value(t178972), SITE(116494)); t178971; })); })}; invoke(t178967, NM(3028), SITE(116495), t178968, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(104), SITE(116496)))) {
{
(void)({ const Value t178976 = ({ const Value t178974 = get(self, NM(73), SITE(116497)); ({ const Value t178975[] = {Value(function(w13171, "", 1, {}, 2))}; invoke(t178974, NM(4), SITE(116498), t178975, uint32_t(1)); }); }); set(self, NM(73), t178976, SITE(116499)); t178976; });
(void)({ const Value t178977 = self; invoke(t178977, NM(129), SITE(116500), nullptr, uint32_t(0)); });
(void)({ const Value t178980 = ({ const Value t178978 = get(get(self, NM(1284), SITE(116501)), NM(286), SITE(116502)); ({ const Value t178979[] = {get(self, NM(3024), SITE(116503)), get(self, NM(3025), SITE(116504))}; invoke(t178978, NM(1303), SITE(116505), t178979, uint32_t(2)); }); }); set(self, NM(104), t178980, SITE(116506)); t178980; });
(void)({ const Value t178982 = ({ const Value t178981 = get(self, NM(73), SITE(116507)); invoke(t178981, NM(197), SITE(116508), nullptr, uint32_t(0)); }); set(self, NM(3029), t178982, SITE(116509)); t178982; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(3029), SITE(116510)), SITE(116511)))) {
{
(void)({ const Value t178983 = self; ({ const Value t178984[] = {({ const Value t178985 = get(self, NM(3029), SITE(116512)); invoke(t178985, NM(188), SITE(116513), nullptr, uint32_t(0)); })}; invoke(t178983, NM(427), SITE(116514), t178984, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t178986 = get(get(self, NM(1284), SITE(116515)), NM(286), SITE(116516)); ({ const Value t178987[] = {get(self, NM(104), SITE(116517))}; invoke(t178986, NM(2966), SITE(116518), t178987, uint32_t(1)); }); });
(void)({ const bool t178988 = true; set(self, NM(1826), Value(t178988), SITE(116519)); t178988; });
return undefined;
}
// middle 103496
Value w13225(const Call& c) { Globals& G = *now_; (void)c;     Value p_79394 = c[0]; 
double a2_79395 = 0.0; double x_79396 = 0.0;
{ double i_79397 = 0.0; double j_79398 = (num(lengthOf(p_79394, SITE(116895))) - 1.0);
for (; ({ double t179408 = i_79397; less(Value(t179408), lengthOf(p_79394, SITE(116896)), 0); }); (void)(j_79398 = ({ const double t179406 = i_79397; i_79397 = (t179406 + 1.0); t179406; }))) {
{
double k_79399 = ({ double t179411 = ({ Value t179409 = element(element(p_79394, j_79398), 0.0); (num(t179409) * num(element(element(p_79394, i_79397), 1.0))); }); (t179411 - ({ Value t179410 = element(element(p_79394, i_79397), 0.0); (num(t179410) * num(element(element(p_79394, j_79398), 1.0))); })); });
(void)(a2_79395 = (a2_79395 + k_79399));
(void)(x_79396 = ({ double t179413 = x_79396; (t179413 + (num(({ Value t179412 = element(element(p_79394, j_79398), 0.0); add(t179412, element(element(p_79394, i_79397), 0.0)); })) * k_79399)); }));
}
} }
return (less(({ const Value t179415[] = {Value(a2_79395)}; call(G.abs10_3232, undefined, t179415, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_79394, 0.0), 0.0) : Value(({ double t179414 = (x_79396 / 3.0); (t179414 / a2_79395); })));
}
// roam 104390
Value w13271(const Call& c) { Globals& G = *now_; (void)c;      
return G.roam2_6305;
}
// function 107308
Value w13540(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_80734 = c.fn->held_()[0]; const Value W8_80729 = c.fn->held_()[1];  Value e_80735 = c[0]; 
return Value(({ double t182223 = std::fabs((num(get(e_80735, NM(64), SITE(119242))) - num(m3_80734))); less(Value(t182223), ({ Value t182222 = get(G.STOP_554, NM(80), SITE(119243)); add(t182222, Value((num(W8_80729) / 2.0))); }), 0); }));
}
// function 107745
Value w13605(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_81202 = c[0]; 
return ({ const Value t183053 = self; ({ const Value t183054[] = {k_81202, Value(G.PIECE_3390), Value(10.0), G.NEARD_3399, Value(true)}; invoke(t183053, NM(3078), SITE(120230), t183054, uint32_t(5)); }); });
}
// tend 107991
Value w13626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81289 = c[0]; Value tex2_81290 = c[1]; Value all6_81291 = c[2]; 
Value q2_81292 = get(self, NM(1611), SITE(120611));
if (!truthy(q2_81292)) {
return undefined;
}
(void)({ const Value t183362 = tex2_81290; set(self, NM(1303), t183362, SITE(120612)); t183362; });
Value A3_81293 = ({ const Value t183363 = tex2_81290; ({ const Value t183364[] = {get(q2_81292, NM(1), SITE(120613))}; invoke(t183363, NM(159), SITE(120614), t183364, uint32_t(1)); }); }); Value g_81294 = get(gl_81289, NM(201), SITE(120615));
if (!truthy(A3_81293)) {
return undefined;
}
if (!truthy(get(self, NM(1364), SITE(120616)))) {
{
(void)({ const Value t183366 = self; Value t183365 = get(t183366, NM(1650), SITE(120617)); if (!truthy(t183365)) { t183365 = Value(array()); set(t183366, NM(1650), t183365, SITE(120618)); } t183365; });
Value i_81296 = ({ const Value t183367 = get(self, NM(1650), SITE(120619)); ({ const Value t183368[] = {Value(function(w13627, "", 1, {self}, 2))}; invoke(t183367, NM(480), SITE(120620), t183368, uint32_t(1)); }); });
Value t_81297 = (less(i_81296, Value(0.0), 0) ? null : element(get(self, NM(1650), SITE(120621)), i_81296));
if (((!truthy(t_81297) || ({ Value t183369 = get(t_81297, NM(30), SITE(120622)); !equal(t183369, get(A3_81293, NM(30), SITE(120623))); })) || ({ Value t183370 = get(t_81297, NM(167), SITE(120624)); !equal(t183370, get(A3_81293, NM(167), SITE(120625))); }))) {
{
if (truthy(t_81297)) {
{
(void)({ const Value t183371 = gl_81289; ({ const Value t183372[] = {t_81297}; invoke(t183371, NM(910), SITE(120626), t183372, uint32_t(1)); }); });
(void)({ const Value t183373 = get(self, NM(1650), SITE(120627)); ({ const Value t183374[] = {i_81296, Value(1.0)}; invoke(t183373, NM(292), SITE(120628), t183374, uint32_t(2)); }); });
}
}
(void)({ const Value t183375 = get(self, NM(1650), SITE(120629)); ({ const Value t183376[] = {(t_81297 = ({ const Value t183377 = gl_81289; ({ const Value t183378[] = {get(A3_81293, NM(30), SITE(120630)), get(A3_81293, NM(167), SITE(120631))}; invoke(t183377, NM(1477), SITE(120632), t183378, uint32_t(2)); }); }))}; invoke(t183375, NM(5), SITE(120633), t183376, uint32_t(1)); }); });
}
}
(void)({ const Value t183379 = t_81297; set(q2_81292, NM(104), t183379, SITE(120634)); t183379; });
}
}
Value n3_81295 = (truthy(({ const Value t183380 = all6_81291; truthy(t183380) ? t183380 : Value(!truthy(element(get(self, NM(117), SITE(120636)), 0.0))); })) ? get(A3_81293, NM(167), SITE(120635)) : Value(128.0));
(void)({ const Value t183381 = g_81294; ({ const Value t183382[] = {get(g_81294, NM(3090), SITE(120637)), get(get(q2_81292, NM(104), SITE(120638)), NM(166), SITE(120639))}; invoke(t183381, NM(3091), SITE(120640), t183382, uint32_t(2)); }); });
(void)({ const Value t183383 = g_81294; ({ const Value t183384[] = {Value(0.0), Value(0.0), get(A3_81293, NM(30), SITE(120641)), get(A3_81293, NM(167), SITE(120642))}; invoke(t183383, NM(3092), SITE(120643), t183384, uint32_t(4)); }); });
(void)({ const Value t183385 = g_81294; ({ const Value t183386[] = {get(g_81294, NM(3093), SITE(120644))}; invoke(t183385, NM(1726), SITE(120645), t183386, uint32_t(1)); }); });
(void)({ const Value t183387 = g_81294; ({ const Value t183388[] = {Value(0.0), get(self, NM(1364), SITE(120646)), get(A3_81293, NM(30), SITE(120647)), n3_81295}; invoke(t183387, NM(3094), SITE(120648), t183388, uint32_t(4)); }); });
(void)({ const Value t183389 = g_81294; ({ const Value t183390[] = {get(g_81294, NM(1725), SITE(120649))}; invoke(t183389, NM(3095), SITE(120650), t183390, uint32_t(1)); }); });
(void)({ const Value t183391 = g_81294; ({ const Value t183392[] = {get(g_81294, NM(3096), SITE(120651))}; invoke(t183391, NM(3095), SITE(120652), t183392, uint32_t(1)); }); });
(void)({ const Value t183393 = gl_81289; ({ const Value t183394[] = {A3_81293, Value(0.0)}; invoke(t183393, NM(901), SITE(120653), t183394, uint32_t(2)); }); });
(void)({ const Value t183395 = gl_81289; ({ const Value t183396[] = {TX(2367), made(SHAPE(1985), {Value(0.0)})}; invoke(t183395, NM(573), SITE(120654), t183396, uint32_t(2)); }); });
(void)({ const Value t183397 = g_81294; ({ const Value t183398[] = {get(get(gl_81289, NM(1606), SITE(120655)), NM(150), SITE(120656))}; invoke(t183397, NM(3097), SITE(120657), t183398, uint32_t(1)); }); });
(void)({ const Value t183399 = g_81294; ({ const Value t183400[] = {get(g_81294, NM(3098), SITE(120658)), Value(0.0), Value(4.0)}; invoke(t183399, NM(3099), SITE(120659), t183400, uint32_t(3)); }); });
(void)({ const Value t183401 = g_81294; ({ const Value t183402[] = {get(g_81294, NM(3093), SITE(120660))}; invoke(t183401, NM(3095), SITE(120661), t183402, uint32_t(1)); }); });
(void)({ const Value t183403 = g_81294; ({ const Value t183404[] = {get(g_81294, NM(3090), SITE(120662)), null}; invoke(t183403, NM(3091), SITE(120663), t183404, uint32_t(2)); }); });
(void)({ const Value t183405 = g_81294; ({ const Value t183406[] = {null}; invoke(t183405, NM(3097), SITE(120664), t183406, uint32_t(1)); }); });
(void)({ const Value t183407 = self; const Value t183409 = get(t183407, NM(1364), SITE(120665)); const Value t183410 = add(t183409, n3_81295); set(t183407, NM(1364), t183410, SITE(120666)); t183410; });
if (({ Value t183411 = get(self, NM(1364), SITE(120667)); less(t183411, get(A3_81293, NM(167), SITE(120668)), 3); })) {
{
(void)({ const Value t183412 = null; set(self, NM(1611), t183412, SITE(120669)); t183412; });
(void)({ const Value t183413 = self; ({ const Value t183414[] = {q2_81292}; invoke(t183413, NM(1016), SITE(120670), t183414, uint32_t(1)); }); });
}
}
return undefined;
}
// rungs 110176
Value w13757(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81753 = c[0]; Value x02_81754 = c[1]; Value x12_81755 = c[2]; Value y02_81756 = c[3]; Value y12_81757 = c[4]; Value t184672 = c[5]; if (t184672.undef()) t184672 = Value(6.0); Value n3_81758 = t184672; Value t184673 = c[6]; if (t184673.undef()) t184673 = TX(2521); Value col_81759 = t184673; 
for (Walk t184674(listed({x02_81754, x12_81755})); t184674.next();) { Value x_81760 = t184674.now();
(void)({ const Value t184675 = P14_81753; ({ const Value t184676[] = {glue({TX(1626), x_81760, TX(25), y02_81756, TX(2481), x_81760, TX(25), y12_81757}), Value(2.4), col_81759, Value(1.0)}; invoke(t184675, NM(168), SITE(121341), t184676, uint32_t(4)); }); });
}
{ double i_81761 = 0.0;
for (; less(Value(i_81761), n3_81758, 0); (i_81761 = (i_81761 + 1.0))) {
{
Value y_81762 = ({ const Value t184678[] = {({ const Value t184679[] = {y02_81756, y12_81757, Value(((i_81761 + 0.5) / num(n3_81758)))}; call(G.I_3449, undefined, t184679, uint32_t(3)); })}; call(G.N4_3448, undefined, t184678, uint32_t(1)); });
(void)({ const Value t184680 = P14_81753; ({ const Value t184681[] = {glue({TX(1626), x02_81754, TX(25), y_81762, TX(2481), x12_81755, TX(25), y_81762}), Value(1.9), col_81759, Value(1.0)}; invoke(t184680, NM(168), SITE(121342), t184681, uint32_t(4)); }); });
(void)({ const Value t184682 = P14_81753; ({ const Value t184683[] = {glue({TX(1626), x02_81754, TX(25), Value((num(y_81762) - 1.0)), TX(2481), x12_81755, TX(25), Value((num(y_81762) - 1.0))}), Value(0.5), TX(1415), Value(0.5)}; invoke(t184682, NM(168), SITE(121343), t184683, uint32_t(4)); }); });
}
} }
return undefined;
}
// back 110405
Value w13773(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81805 = c[0]; 
(void)({ const Value t184942[] = {P14_81805, ({ const Value t184943[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx_3451, undefined, t184943, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one6_3494, undefined, t184942, uint32_t(5)); });
(void)({ const Value t184944 = P14_81805; ({ const Value t184945[] = {({ const Value t184946[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx_3451, undefined, t184946, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t184944, NM(166), SITE(121415), t184945, uint32_t(3)); }); });
(void)({ const Value t184947 = P14_81805; ({ const Value t184948[] = {({ const Value t184949[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx_3451, undefined, t184949, uint32_t(5)); }), Value(0.6), TX(2503), Value(0.4)}; invoke(t184947, NM(168), SITE(121416), t184948, uint32_t(4)); }); });
(void)({ const Value t184950 = P14_81805; ({ const Value t184951[] = {({ const Value t184952[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx_3451, undefined, t184952, uint32_t(5)); }), TX(2489), Value(0.7)}; invoke(t184950, NM(166), SITE(121417), t184951, uint32_t(3)); }); });
Value L3_81806 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t184953[] = {P14_81805, L3_81806, TX(8612), Value(true), Value(4.0), TX(2489)}; call(G.lam_6332, undefined, t184953, uint32_t(6)); });
(void)({ const Value t184954[] = {P14_81805, Value(46.0), Value(74.0), TX(1558), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump2_6335, undefined, t184954, uint32_t(7)); });
(void)({ const Value t184955[] = {P14_81805, Value(61.0), TX(1813)}; call(G.plate4_6336, undefined, t184955, uint32_t(3)); });
(void)({ const Value t184956 = P14_81805; ({ const Value t184957[] = {({ const Value t184958[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx_3451, undefined, t184958, uint32_t(5)); }), TX(8564)}; invoke(t184956, NM(76), SITE(121418), t184957, uint32_t(2)); }); });
(void)({ const Value t184959 = P14_81805; ({ const Value t184960[] = {TX(1412), ({ const Value t184961[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx_3451, undefined, t184961, uint32_t(5)); })}; invoke(t184959, NM(225), SITE(121419), t184960, uint32_t(2)); }); });
(void)({ const Value t184962[] = {P14_81805, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe2_3466, undefined, t184962, uint32_t(4)); });
return undefined;
}
// nose 110463
Value w13777(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81816 = c[0]; 
(void)({ const Value t185018 = P14_81816; ({ const Value t185019[] = {({ const Value t185020[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan2_3453, undefined, t185020, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(1407), Value(0.4)}), listed({Value(0.3), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.4)})})}; invoke(t185018, NM(201), SITE(121433), t185019, uint32_t(4)); }); });
(void)({ const Value t185021 = P14_81816; ({ const Value t185022[] = {({ const Value t185023[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3453, undefined, t185023, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(1346), Value(0.1)}), listed({Value(0.5), TX(1346), Value(0.45)}), listed({Value(1.0), TX(1346), Value(0.1)})})}; invoke(t185021, NM(201), SITE(121434), t185022, uint32_t(4)); }); });
(void)({ const Value t185024[] = {P14_81816, TX(8626), TX(8627)}; call(G.line5_3474, undefined, t185024, uint32_t(3)); });
(void)({ Value t185025 = listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4418(P14_81816, t185025, TX(35), made(SHAPE(1993), {Value(196.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t185026[] = {P14_81816, Value(94.0)}; call(G.vanface_3504, undefined, t185026, uint32_t(2)); });
Value d_81817 = ({ const Value t185027[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan2_3453, undefined, t185027, uint32_t(7)); });
(void)({ const Value t185028[] = {P14_81816, d_81817, Value(76.0), Value(100.0)}; call(G.hole2_3476, undefined, t185028, uint32_t(4)); });
(void)({ const Value t185029[] = {P14_81816, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(2503), Value(0.8), Value(1.6)}; call(G.slats_3475, undefined, t185029, uint32_t(9)); });
(void)({ const Value t185030[] = {P14_81816, Value(36.0), Value(72.0), TX(2489), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump2_6335, undefined, t185030, uint32_t(7)); });
(void)({ const Value t185031[] = {P14_81816, ({ const Value t185032[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan2_3453, undefined, t185032, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole2_3476, undefined, t185031, uint32_t(4)); });
(void)({ const Value t185033 = P14_81816; ({ const Value t185034[] = {({ const Value t185035[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3452, undefined, t185035, uint32_t(4)); }), TX(1415)}; invoke(t185033, NM(76), SITE(121435), t185034, uint32_t(2)); }); });
(void)({ const Value t185036[] = {P14_81816, Value(61.0), TX(1813)}; call(G.plate4_6336, undefined, t185036, uint32_t(3)); });
return undefined;
}
// function 112547
Value w13937(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_82178 = c.fn->held_()[0]; const Value O2_82179 = c.fn->held_()[1];   
{ double j_82180 = 0.0;
for (; (j_82180 < 9.0); (j_82180 = (j_82180 + 1.0))) {
{ double i_82181 = (-10.0);
for (; (i_82181 < 11.0); (i_82181 = (i_82181 + 1.0))) {
{
double x_82182 = ({ double t187184 = (i_82181 * 12.0); (t187184 + (double(i32(j_82180) & i32(1.0)) * 6.0)); }); double y_82183 = (294.0 + (j_82180 * 8.4)); double q2_82184 = Jmod((({ double t187185 = (i_82181 * 7.0); (t187185 + (j_82180 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t187186 = P14_82178; ({ const Value t187187[] = {({ const Value t187188[] = {Value(x_82182), Value(y_82183), Value(6.6)}; call(G.ov_3452, undefined, t187188, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_82184)}; invoke(t187186, NM(166), SITE(122057), t187187, uint32_t(2)); }); });
(void)({ const Value t187189 = P14_82178; ({ const Value t187190[] = {({ const Value t187191[] = {Value((x_82182 + 1.4)), Value((y_82183 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov_3452, undefined, t187191, uint32_t(4)); }), TX(1558), Value(0.16)}; invoke(t187189, NM(166), SITE(122058), t187190, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t187192 = P14_82178; ({ const Value t187193[] = {O2_82179, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1415), Value(0.0)})})}; invoke(t187192, NM(201), SITE(122059), t187193, uint32_t(4)); }); });
return undefined;
}
// function 114399
Value w14085(const Call& c) { (void)c;     Value v_82546 = c[0]; 
return ({ Obj* t189400 = object(2); copyInto(t189400, v_82546); t189400->put(NM(0), Value((-num(get(v_82546, NM(0), SITE(122772)))))); Value{t189400}; });
}
// draw 117362
Value w14210(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83395 = c[0]; 
for (Walk t195508(listed({Value((-1.0)), Value(1.0)})); t195508.next();) { Value k_83397 = t195508.now();
(void)({ const Value t195509[] = {P14_83395, listed({listed({Value((num(k_83397) * 5.0)), Value(2.4)}), listed({Value((num(k_83397) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_3617, undefined, t195509, uint32_t(5)); });
}
(void)({ const Value t195510[] = {P14_83395, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_3617, undefined, t195510, uint32_t(5)); });
(void)({ const Value t195511[] = {P14_83395, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim2_3616, undefined, t195511, uint32_t(4)); });
Value h4_83396 = ({ const Value t195512[] = {TX(10060)}; call(G.half2_3605, undefined, t195512, uint32_t(1)); });
(void)({ const Value t195513 = P14_83395; ({ const Value t195514[] = {h4_83396, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t195513, NM(201), SITE(124868), t195514, uint32_t(4)); }); });
(void)({ const Value t195515 = P14_83395; ({ const Value t195516[] = {h4_83396, Value(0.4), TX(1415), Value(0.8)}; invoke(t195515, NM(168), SITE(124869), t195516, uint32_t(4)); }); });
(void)({ const Value t195517 = P14_83395; ({ const Value t195518[] = {({ const Value t195519[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov2_3609, undefined, t195519, uint32_t(3)); }), Value(0.35), TX(1415), Value(0.6)}; invoke(t195517, NM(168), SITE(124870), t195518, uint32_t(4)); }); });
return undefined;
}
// draw 117947
Value w14233(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83473 = c[0]; 
Value c2_83474 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t196772[] = {P14_83473, Value(5.0), Value(25.0)}; call(G.stalks_3619, undefined, t196772, uint32_t(3)); });
Value h4_83475 = ({ const Value t196773[] = {TX(10337)}; call(G.half2_3605, undefined, t196773, uint32_t(1)); });
(void)({ const Value t196774 = P14_83473; ({ const Value t196775[] = {h4_83475, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_83474}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t196774, NM(201), SITE(125280), t196775, uint32_t(4)); }); });
(void)({ const Value t196776 = P14_83473; ({ const Value t196777[] = {({ const Value t196778[] = {TX(10338)}; call(G.run4_3608, undefined, t196778, uint32_t(1)); }), Value(0.4), TX(1415), Value(0.5)}; invoke(t196776, NM(1775), SITE(125281), t196777, uint32_t(4)); }); });
(void)({ const Value t196779 = P14_83473; ({ const Value t196780[] = {({ const Value t196781[] = {TX(10339)}; call(G.arch2_3606, undefined, t196781, uint32_t(1)); }), Value(0.3), TX(1415), Value(0.4)}; invoke(t196779, NM(168), SITE(125282), t196780, uint32_t(4)); }); });
(void)({ const Value t196782[] = {P14_83473, Value(18.8), Value(3.2), c2_83474}; call(G.rim2_3616, undefined, t196782, uint32_t(4)); });
(void)({ const Value t196783 = P14_83473; ({ const Value t196784[] = {({ const Value t196785[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov2_3609, undefined, t196785, uint32_t(3)); }), Value(0.4), TX(1415), Value(0.7)}; invoke(t196783, NM(168), SITE(125283), t196784, uint32_t(4)); }); });
(void)({ const Value t196786 = P14_83473; ({ const Value t196787[] = {({ const Value t196788[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov2_3609, undefined, t196788, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t196786, NM(201), SITE(125284), t196787, uint32_t(4)); }); });
return undefined;
}
// function 120333
Value w14329(const Call& c) { (void)c;     const Value t201071 = listOf(c[0]); Value q2_83991 = element(t201071, 0.0); Value a2_83992 = element(t201071, 1.0); 
return listed({q2_83991, (less(a2_83992, Value(0.0), 0) ? TX(1558) : TX(1415)), Value(std::fabs(num(a2_83992)))});
}
// g 122424
Value f14427(double d_84581) { Globals& G = *now_; 
return ({ const Value t204673[] = {glue({TX(2498), Value((61.0 - d_84581)), TX(11857), Value((61.4 - d_84581)), TX(2497), Value((88.0 + d_84581)), TX(25), Value((61.5 - d_84581)), TX(190), Value((90.0 + d_84581)), TX(25), Value((62.6 - d_84581)), TX(190), Value((90.6 + d_84581)), TX(11889), Value((90.4 + d_84581)), TX(11890), Value((90.0 + d_84581)), TX(25), Value((78.6 + d_84581)), TX(190), Value((88.0 + d_84581)), TX(25), Value((79.6 + d_84581)), TX(11860), Value((79.8 + d_84581)), TX(11891), Value((80.6 + d_84581)), TX(8729), Value((80.8 + d_84581)), TX(2529), Value((80.8 + d_84581))})}; call(G.sym_3656, undefined, t204673, uint32_t(1)); });
}
// draw 125405
Value w14528(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85307 = c[0]; 
Value c2_85308 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t210188[] = {P14_85307, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_85308}; call(G.spoke2_3617, undefined, t210188, uint32_t(5)); });
(void)({ const Value t210189[] = {P14_85307, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_85308}; call(G.spoke2_3617, undefined, t210189, uint32_t(5)); });
(void)({ const Value t210190[] = {P14_85307, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_85308}; call(G.spoke2_3617, undefined, t210190, uint32_t(5)); });
for (Walk t210191(listed({TX(12961), TX(12962), TX(12963)})); t210191.next();) { Value s2_85309 = t210191.now();
(void)({ const Value t210192 = P14_85307; ({ const Value t210193[] = {s2_85309, Value(0.5), TX(1558), Value(0.14)}; invoke(t210192, NM(168), SITE(130286), t210193, uint32_t(4)); }); });
}
(void)({ const Value t210194[] = {P14_85307, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim2_3616, undefined, t210194, uint32_t(4)); });
(void)({ const Value t210195 = P14_85307; ({ const Value t210196[] = {({ const Value t210197[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3609, undefined, t210197, uint32_t(3)); }), c2_85308}; invoke(t210195, NM(166), SITE(130287), t210196, uint32_t(2)); }); });
(void)({ const Value t210198 = P14_85307; ({ const Value t210199[] = {({ const Value t210200[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3609, undefined, t210200, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t210198, NM(168), SITE(130288), t210199, uint32_t(4)); }); });
{ double i_85310 = 0.0;
for (; (i_85310 < 6.0); (i_85310 = (i_85310 + 1.0))) {
{
double t_85311 = (((i_85310 * M_PI) / 3.0) + 0.52);
(void)({ const Value t210202 = P14_85307; ({ const Value t210203[] = {({ const Value t210204[] = {Value((std::cos(t_85311) * 4.3)), Value((std::sin(t_85311) * 4.3)), Value(0.5)}; call(G.ov2_3609, undefined, t210204, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t210202, NM(166), SITE(130289), t210203, uint32_t(2)); }); });
}
} }
(void)({ const Value t210205 = P14_85307; ({ const Value t210206[] = {({ const Value t210207[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3609, undefined, t210207, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t210205, NM(201), SITE(130290), t210206, uint32_t(4)); }); });
(void)({ const Value t210208 = P14_85307; ({ const Value t210209[] = {({ const Value t210210[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3609, undefined, t210210, uint32_t(3)); }), Value(0.35), TX(1415), Value(0.8)}; invoke(t210208, NM(168), SITE(130291), t210209, uint32_t(4)); }); });
return undefined;
}
// changed 127244
Value w14728(const Call& c) { Globals& G = *now_; (void)c;     Value level2_86240 = c[0]; Value r_86241 = c[1]; 
Value l_86242 = element(G.LEVELS3_3822, level2_86240);
return ({ const Value t212868 = ({ const Value t212866 = G.RULES_3819; ({ const Value t212867[] = {Value(function(w14729, "", 1, {}, 2))}; invoke(t212866, NM(41), SITE(131550), t212867, uint32_t(1)); }); }); ({ const Value t212869[] = {Value(function(w14730, "", 1, {l_86242, r_86241}, 2))}; invoke(t212868, NM(4), SITE(131551), t212869, uint32_t(1)); }); });
}
// levelName 127248
Value w14731(const Call& c) { Globals& G = *now_; (void)c;     Value level2_86245 = c[0]; Value r_86246 = c[1]; 
return ({ Value t212877 = get(element(G.LEVELS3_3822, level2_86245), NM(18), SITE(131559)); add(t212877, (truthy(lengthOf(({ const Value t212876[] = {level2_86245, r_86246}; call(G.changed_3823, undefined, t212876, uint32_t(2)); }), SITE(131560))) ? TX(13124) : TX(26))); });
}
// function 128845
Value w14878(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR11_3891;
}
// stamp 128910
Value w14891(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_87244 = c[0]; 
(void)({ const Value t215376 = ({ const Value t215375[] = {get(self, NM(30), SITE(133720))}; call(G.heavenOf_1282, undefined, t215375, uint32_t(1)); }); ({ const Value t215377[] = {K_87244}; invoke(t215376, NM(1170), SITE(133721), t215377, uint32_t(1)); }); });
return K_87244;
}
// door 132020
Value w15199(const Call& c) { (void)c;     Value D9_88787 = c[0]; 
(void)({ const Value t219861 = D9_88787; ({ const Value t219862[] = {TX(13268), Value(0.4), TX(1415), Value(0.7)}; invoke(t219861, NM(168), SITE(137076), t219862, uint32_t(4)); }); });
Value I2_88788 = TX(13447);
(void)({ const Value t219863 = D9_88787; ({ const Value t219864[] = {I2_88788, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t219863, NM(166), SITE(137077), t219864, uint32_t(2)); }); });
(void)({ const Value t219865 = D9_88787; ({ const Value t219866[] = {I2_88788, listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1415), Value(0.05)})})}; invoke(t219865, NM(201), SITE(137078), t219866, uint32_t(2)); }); });
(void)({ const Value t219867 = D9_88787; ({ const Value t219868[] = {I2_88788, Value(0.35), TX(1415), Value(0.6)}; invoke(t219867, NM(313), SITE(137079), t219868, uint32_t(4)); }); });
(void)({ const Value t219869 = D9_88787; ({ const Value t219870[] = {({ const Value t219871 = D9_88787; ({ const Value t219872[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t219871, NM(212), SITE(137080), t219872, uint32_t(5)); }); }), TX(1415)}; invoke(t219869, NM(166), SITE(137081), t219870, uint32_t(2)); }); });
(void)({ const Value t219873 = D9_88787; ({ const Value t219874[] = {({ const Value t219875 = D9_88787; ({ const Value t219876[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t219875, NM(212), SITE(137082), t219876, uint32_t(5)); }); }), TX(2521), Value(1.0), Value(1.2)}; invoke(t219873, NM(166), SITE(137083), t219874, uint32_t(4)); }); });
(void)({ const Value t219877 = D9_88787; ({ const Value t219878[] = {TX(13448), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t219877, NM(166), SITE(137084), t219878, uint32_t(4)); }); });
(void)({ const Value t219879 = D9_88787; ({ const Value t219880[] = {TX(13449), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t219879, NM(168), SITE(137085), t219880, uint32_t(5)); }); });
(void)({ const Value t219881 = D9_88787; ({ const Value t219882[] = {TX(13450), TX(1415), Value(0.9), Value(5.6)}; invoke(t219881, NM(166), SITE(137086), t219882, uint32_t(4)); }); });
(void)({ const Value t219883 = D9_88787; ({ const Value t219884[] = {({ const Value t219885 = D9_88787; ({ const Value t219886[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t219885, NM(40), SITE(137087), t219886, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t219883, NM(166), SITE(137088), t219884, uint32_t(2)); }); });
(void)({ const Value t219887 = D9_88787; ({ const Value t219888[] = {({ const Value t219889 = D9_88787; ({ const Value t219890[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t219889, NM(40), SITE(137089), t219890, uint32_t(3)); }); }), Value(0.4), TX(2503), Value(0.4)}; invoke(t219887, NM(313), SITE(137090), t219888, uint32_t(4)); }); });
{ double k_88789 = (-3.0);
for (; (k_88789 < 4.0); (k_88789 = (k_88789 + 1.0))) {
(void)({ const Value t219892 = D9_88787; ({ const Value t219893[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_88789 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_88789 * 1.3)))})}), Value(0.3), TX(2503), Value(0.35)}; invoke(t219892, NM(168), SITE(137091), t219893, uint32_t(4)); }); });
} }
return undefined;
}
// clamp16 132876
Value w15273(const Call& c) { (void)c;     Value x_89093 = c[0]; Value t220956 = c[1]; if (t220956.undef()) t220956 = Value(0.0); Value a2_89094 = t220956; Value t220957 = c[2]; if (t220957.undef()) t220957 = Value(1.0); Value b_89095 = t220957; 
return (less(x_89093, a2_89094, 0) ? a2_89094 : (less(x_89093, b_89095, 1) ? b_89095 : x_89093));
}
// waveBoth 133414
Value w15310(const Call& c) { Globals& G = *now_; (void)c;     Value o_89261 = c[0]; Value u_89262 = c[1]; 
(void)({ const Value t221206[] = {o_89261, Value(G.STAND2_4045), Value((-3.0)), Value((-10.0)), TX(950), TX(950)}; call(G.pose2_4061, undefined, t221206, uint32_t(6)); });
double s2_89263 = std::sin(((num(u_89262) * G.TAU62_4020) * 1.1));
(void)({ const Value t221207 = o_89261; const Value t221208 = Value(11.0); const Value t221209 = element(t221207, t221208); const Value t221210 = add(t221209, Value((0.14 * s2_89263))); put(t221207, t221208, t221210); t221210; });
(void)({ const Value t221211 = o_89261; const Value t221212 = Value(9.0); const Value t221213 = element(t221211, t221212); const Value t221214 = add(t221213, Value((0.14 * s2_89263))); put(t221211, t221212, t221214); t221214; });
(void)({ const double t221215 = 1.0; put(o_89261, Value(13.0), Value(t221215)); t221215; });
return undefined;
}
// scaleOf 136574
Value w15519(const Call& c) { Globals& G = *now_; (void)c;     Value box10_90742 = c[0]; 
return Value((({ double t225583 = (num(get(box10_90742, NM(30), SITE(141699))) * 1.08); Jmin(t225583, ({ Value t225582 = get(box10_90742, NM(167), SITE(141700)); (num(t225582) * (1.35 - ({ double t225581 = (1.35 - (0.86 * (truthy(({ const Value t225578[] = {box10_90742}; call(G.upright2_3980, undefined, t225578, uint32_t(1)); })) ? 1.0 : G.ZOOM_4120))); (t225581 * num(({ const Value t225579[] = {Value(((({ Value t225580 = get(box10_90742, NM(30), SITE(141701)); (num(t225580) / num(get(box10_90742, NM(167), SITE(141702)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp20_4117, undefined, t225579, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// row4 137292
Value w15603(const Call& c) { (void)c;     Value cars6_91105 = c[0]; Value by2_91106 = c[1]; 
return ({ const Value t226764 = f4554(cars6_91105, by2_91106); ({ const Value t226765[] = {Value(function(w15604, "", 1, {}, 2))}; invoke(t226764, NM(452), SITE(142968), t226765, uint32_t(1)); }); });
}
// clean2 137394
Value w15631(const Call& c) { Globals& G = *now_; (void)c;     Value v_91145 = c[0]; 
return ({ const Value t226915 = ({ const Value t226913 = ({ const Value t226912 = ({ const Value t226910 = ({ const Value t226908 = Value(toStr(({ const Value t226907 = v_91145; !t226907.none() ? t226907 : TX(26); }))); ({ const Value t226909[] = {regex(TX(13621), "g"), TX(190)}; invoke(t226908, NM(1516), SITE(143082), t226909, uint32_t(2)); }); }); ({ const Value t226911[] = {regex(TX(1379), "g"), TX(190)}; invoke(t226910, NM(1516), SITE(143083), t226911, uint32_t(2)); }); }); invoke(t226912, NM(1038), SITE(143084), nullptr, uint32_t(0)); }); ({ const Value t226914[] = {Value(0.0), Value(G.LONG7_4152)}; invoke(t226913, NM(197), SITE(143085), t226914, uint32_t(2)); }); }); invoke(t226915, NM(1038), SITE(143086), nullptr, uint32_t(0)); });
}
// again 137733
Value w15677(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t227346 = self; invoke(t227346, NM(91), SITE(143557), nullptr, uint32_t(0)); });
}
// count 138287
Value w15715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(921), SITE(143916)), NM(3479), SITE(143917)))) {
{
(void)({ const bool t227712 = true; set(get(self, NM(921), SITE(143918)), NM(3479), Value(t227712), SITE(143919)); t227712; });
({ const Value t227713 = self; const Value t227715 = get(t227713, NM(311), SITE(143920)); const double t227716 = (num(t227715) + 1.0); set(t227713, NM(311), Value(t227716), SITE(143921)); t227716; });
}
}
return undefined;
}
// function 138734
Value w15765(const Call& c) { (void)c;   const Value out9_91527 = c.fn->held_()[0];  Value v3_91539 = c[0]; 
return Value(!truthy(({ const Value t228507 = out9_91527; ({ const Value t228508[] = {Value(function(w15766, "", 1, {v3_91539}, 2))}; invoke(t228507, NM(8), SITE(144680), t228508, uint32_t(1)); }); })));
}
// function 138794
Value w15775(const Call& c) { (void)c;     const Value t228582 = listOf(c[0]); Value id_91561 = element(t228582, 0.0); Value group6_91562 = element(t228582, 1.0); Value size2_91563 = element(t228582, 2.0); Value wild3_91564 = element(t228582, 3.0); Value len_91565 = element(t228582, 4.0); Value kB_91566 = element(t228582, 5.0); Value loop2_91567 = element(t228582, 6.0); Value who4_91568 = element(t228582, 7.0); Value say5_91569 = element(t228582, 8.0); 
return made(SHAPE(2211), {id_91561, group6_91562, size2_91563, wild3_91564, len_91565, kB_91566, loop2_91567, who4_91568, say5_91569});
}
// function 139160
Value w15884(const Call& c) { Globals& G = *now_; (void)c;     Value e_91752 = c[0]; 
return Value(({ Value t229562 = ({ const Value t229560[] = {e_91752, TX(168), TX(1888), TX(13812), TX(7714)}; call(G.at12_4200, undefined, t229560, uint32_t(5)); }); (num(t229562) * num(({ Value t229561 = get(e_91752, NM(300), SITE(145439)); add(t229561, Value((0.3 * num(get(e_91752, NM(3535), SITE(145440)))))); }))); }));
}
// function 139252
Value w15970(const Call& c) { Globals& G = *now_; (void)c;     Value e_91838 = c[0]; 
return Value((({ Value t230220 = ({ const Value t230217[] = {e_91838, TX(8152), TX(7077)}; call(G.at12_4200, undefined, t230217, uint32_t(3)); }); (num(t230220) * num(({ const Value t230218 = e_91838; ({ const Value t230219[] = {Value(6.0), Value(14.0)}; invoke(t230218, NM(357), SITE(145732), t230219, uint32_t(2)); }); }))); }) * 0.4));
}
// eve5 139288
Value w16005(const Call& c) { (void)c;     Value e_91875 = c[0]; 
return Value(({ Value t230409 = ({ Value t230408 = get(e_91875, NM(3535), SITE(145838)); add(t230408, get(e_91875, NM(300), SITE(145839))); }); (num(t230409) * double((less(get(e_91875, NM(82), SITE(145840)), Value(4.0), 1) || less(get(e_91875, NM(82), SITE(145841)), Value(1.0), 0)))); }));
}
// function 139410
Value w16068(const Call& c) { (void)c;     Value e_91944 = c[0]; 
return Value(({ double t230733 = ({ double t230732 = (equal(get(e_91944, NM(63), SITE(145992)), TX(11)) ? (0.02 + (0.6 * num(({ const Value t230727 = e_91944; ({ const Value t230728[] = {Value(2200.0)}; invoke(t230727, NM(183), SITE(145990), t230728, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t230729 = e_91944; ({ const Value t230730[] = {Value(2200.0)}; invoke(t230729, NM(183), SITE(145991), t230730, uint32_t(1)); }); }))))); (t230732 * ({ double t230731 = (0.7 + (0.8 * num(get(e_91944, NM(3535), SITE(145993))))); (t230731 + (0.5 * num(get(e_91944, NM(300), SITE(145994))))); })); }); (t230733 * double(less(get(e_91944, NM(167), SITE(145995)), Value(1900.0), 0))); }));
}
// function 139509
Value w16177(const Call& c) { (void)c;     Value e_92053 = c[0]; 
return Value((equal(get(e_92053, NM(398), SITE(146410)), TX(1401)) ? 0.8 : (equal(get(e_92053, NM(398), SITE(146409)), TX(2092)) ? 0.6 : (equal(get(e_92053, NM(398), SITE(146408)), TX(144)) ? 0.5 : 0.0))));
}
// function 139759
Value w16206(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_92152 = c.fn->held_()[0]; const Value b_92154 = c.fn->held_()[1];  Value i_92166 = c[0]; 
return Value((({ Value t231965 = get(i_92166, NM(149), SITE(146845)); equal(t231965, get(m3_92152, NM(807), SITE(146846))); }) && ({ double t231968 = ({ double t231967 = ({ Value t231966 = get(i_92166, NM(64), SITE(146847)); (num(t231966) - num(get(self, NM(1730), SITE(146848)))); }); Jhypot(t231967, num(get(i_92166, NM(88), SITE(146849)))); }); (t231968 < (num(b_92154) * 1.3)); })));
}
// function 139964
Value w16239(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_92290 = c[0]; 
return Value((equal(get(i_92290, NM(149), SITE(147222)), TX(2373)) && (({ double t232351 = ({ Value t232350 = get(i_92290, NM(64), SITE(147223)); (num(t232350) - num(get(self, NM(1730), SITE(147224)))); }); Jhypot(t232351, num(get(i_92290, NM(88), SITE(147225)))); }) < 1500.0)));
}
// pick 141690
Value w16431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_93044 = c[0]; Box* g_93045 = box(c[1]); 
if (truthy(({ Value t234954; t234954 = ({ const Value t234955 = get(self, NM(614), SITE(149686)); if (t234955.none()) goto L234953; get(t234955, NM(74), SITE(149687)); }); L234953: t234954; }))) {
return ({ const Value t234965 = ({ const Value t234956 = self; ({ const Value t234957[] = {g_93045->v}; invoke(t234956, NM(3134), SITE(149688), t234957, uint32_t(1)); }); }); truthy(t234965) ? t234965 : (truthy(({ const Value t234964 = ({ Value t234961 = G.ELSE_4267; element(t234961, g_93045->v); }); !truthy(t234964) ? t234964 : Value(!truthy(({ const Value t234962 = G.NOELSE_4272; ({ const Value t234963[] = {g_93045->v}; invoke(t234962, NM(10), SITE(149690), t234963, uint32_t(1)); }); }))); })) ? ({ const Value t234958 = self; ({ const Value t234959[] = {({ Value t234960 = G.ELSE_4267; element(t234960, g_93045->v); })}; invoke(t234958, NM(3134), SITE(149689), t234959, uint32_t(1)); }); }) : null); });
}
Value V3_93046 = element(get(self, NM(150), SITE(149691)), who4_93044);
if (!truthy(V3_93046)) {
return null;
}
if (truthy(({ const Value t234966 = g_93045->v; ({ const Value t234967[] = {TX(2700)}; invoke(t234966, NM(249), SITE(149692), t234967, uint32_t(1)); }); }))) {
{
const Value t234970 = listOf(({ const Value t234968 = g_93045->v; ({ const Value t234969[] = {TX(2700)}; invoke(t234968, NM(45), SITE(149693), t234969, uint32_t(1)); }); })); Value grp_93057 = element(t234970, 0.0); Value c2_93058 = ({ Value t234972; t234972 = ({ const Value t234973 = element(V3_93046, grp_93057); if (t234973.none()) goto L234971; ({ const Value t234974[] = {Value(function(w16432, "", 1, {Value(reinterpret_cast<uint64_t>(g_93045), 0)}, 2))}; invoke(t234973, NM(332), SITE(149694), t234974, uint32_t(1)); }); }); L234971: t234972; });
if (truthy(c2_93058)) {
return c2_93058;
}
(void)(g_93045->v = grp_93057);
}
}
Value l_93047 = element(V3_93046, g_93045->v);
if (!truthy(l_93047)) {
return (truthy(({ Value t234978 = G.ELSE_4267; element(t234978, g_93045->v); })) ? ({ const Value t234975 = self; ({ const Value t234976[] = {who4_93044, ({ Value t234977 = G.ELSE_4267; element(t234977, g_93045->v); })}; invoke(t234975, NM(901), SITE(149695), t234976, uint32_t(2)); }); }) : null);
}
{
Value q2_93060 = ({ const Value t234979 = l_93047; ({ const Value t234980[] = {Value(function(w16433, "", 1, {who4_93044, self}, 2))}; invoke(t234979, NM(4), SITE(149696), t234980, uint32_t(1)); }); });
if (truthy(lengthOf(q2_93060, SITE(149697)))) {
(void)(l_93047 = q2_93060);
}
}
Value lim9_93048 = ({ Value t234981 = G.LIMIT_4266; element(t234981, get(get(self, NM(162), SITE(149698)), NM(1023), SITE(149699))); }); Value tame2_93049 = ({ const Value t234982 = l_93047; ({ const Value t234983[] = {Value(function(w16434, "", 1, {lim9_93048}, 2))}; invoke(t234982, NM(4), SITE(149700), t234983, uint32_t(1)); }); });
(void)(l_93047 = (truthy(lengthOf(tame2_93049, SITE(149702))) ? tame2_93049 : listed({({ const Value t234984 = l_93047; ({ const Value t234985[] = {Value(function(w16435, "", 2, {}, 2))}; invoke(t234984, NM(478), SITE(149701), t234985, uint32_t(1)); }); })})));
Value past_93050 = ({ const Value t234987 = get(self, NM(3080), SITE(149703)); const Value t234988 = add(who4_93044, g_93045->v); Value t234986 = element(t234987, t234988); if (!truthy(t234986)) { t234986 = Value(array()); put(t234987, t234988, t234986); } t234986; }); double keep4_93051 = std::floor((num(lengthOf(l_93047, SITE(149704))) * 0.7)); Value fresh4_93052 = ({ const Value t234989 = l_93047; ({ const Value t234990[] = {Value(function(w16436, "", 1, {past_93050, Value(keep4_93051)}, 2))}; invoke(t234989, NM(4), SITE(149705), t234990, uint32_t(1)); }); }); Value pool4_93053 = (truthy(lengthOf(fresh4_93052, SITE(149706))) ? fresh4_93052 : l_93047); Value w_93054 = ({ const Value t234991 = pool4_93053; ({ const Value t234992[] = {Value(function(w16437, "", 1, {self}, 2))}; invoke(t234991, NM(41), SITE(149707), t234992, uint32_t(1)); }); });
double r_93055 = ({ Value t234996 = ({ const Value t234993 = self; invoke(t234993, NM(1251), SITE(149708), nullptr, uint32_t(0)); }); (num(t234996) * num(({ const Value t234994 = w_93054; ({ const Value t234995[] = {Value(function(w16438, "", 2, {}, 2)), Value(0.0)}; invoke(t234994, NM(478), SITE(149709), t234995, uint32_t(2)); }); }))); }); double k_93056 = 0.0;
while ((({ double t234997 = k_93056; (t234997 < (num(lengthOf(pool4_93053, SITE(149710))) - 1.0)); }) && ((r_93055 = ({ double t234998 = r_93055; (t234998 - num(element(w_93054, k_93056))); })) > 0.0))) {
(k_93056 = (k_93056 + 1.0));
}
(void)({ const Value t234999 = past_93050; ({ const Value t235000[] = {get(element(pool4_93053, k_93056), NM(1), SITE(149711))}; invoke(t234999, NM(956), SITE(149712), t235000, uint32_t(1)); }); });
(void)({ const double t235001 = Jmin(num(lengthOf(past_93050, SITE(149713))), 40.0); set(past_93050, NM(7), Value(t235001), SITE(149714)); t235001; });
return element(pool4_93053, k_93056);
}
// constructor 141937
Value w16487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_93182 = c[0]; 
(void)({ const Value t235353 = (truthy(el2_93182) ? ({ const Value t235352[] = {el2_93182, null, null}; construct(G.Surface_131, t235352, uint32_t(3)); }) : null); set(self, NM(64), t235353, SITE(149983)); t235353; });
(void)({ const Value t235354 = construct(G.Scene3_4101, nullptr, uint32_t(0)); set(self, NM(1939), t235354, SITE(149984)); t235354; });
(void)({ Value t235357 = get(self, NM(1939), SITE(149987)); ({ const bool t235356 = ({ const bool t235355 = true; set(get(self, NM(1939), SITE(149985)), NM(1180), Value(t235355), SITE(149986)); t235355; }); set(t235357, NM(853), Value(t235356), SITE(149988)); t235356; }); });
(void)({ const Value t235358 = made(SHAPE(2163), {Value(function(w16488, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(150), t235358, SITE(149989)); t235358; });
(void)({ const double t235359 = 0.0; set(self, NM(1040), Value(t235359), SITE(149990)); t235359; });
(void)({ const double t235368 = ({ const double t235367 = ({ const double t235366 = ({ const double t235365 = ({ const double t235364 = ({ const double t235363 = ({ const double t235362 = ({ const double t235361 = ({ const double t235360 = 0.0; set(self, NM(3553), Value(t235360), SITE(149991)); t235360; }); set(self, NM(544), Value(t235361), SITE(149992)); t235361; }); set(self, NM(288), Value(t235362), SITE(149993)); t235362; }); set(self, NM(2099), Value(t235363), SITE(149994)); t235363; }); set(self, NM(470), Value(t235364), SITE(149995)); t235364; }); set(self, NM(1181), Value(t235365), SITE(149996)); t235365; }); set(self, NM(105), Value(t235366), SITE(149997)); t235366; }); set(self, NM(2656), Value(t235367), SITE(149998)); t235367; }); set(self, NM(6), Value(t235368), SITE(149999)); t235368; });
(void)({ const Value t235369 = Value(array()); set(self, NM(2137), t235369, SITE(150000)); t235369; });
(void)({ const Value t235370 = Value(array()); set(self, NM(1253), t235370, SITE(150001)); t235370; });
(void)({ const Value t235372 = ({ const Value t235371[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_133, t235371, uint32_t(3)); }); set(self, NM(739), t235372, SITE(150002)); t235372; });
(void)({ const Value t235373 = made(SHAPE(2289), {TX(932), Value(0.0), null, Value(array()), TX(26), Value(0.0), Value(0.0)}); set(self, NM(1639), t235373, SITE(150003)); t235373; });
return self;
}
// function 142531
Value w16530(const Call& c) { (void)c;     Value q2_93448 = c[0]; 
return Value(less(element(q2_93448, 0.0), Value(300.0), 1));
}
// step 143104
Value w16561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93672 = c[0]; Value t236920 = c[1]; if (t236920.undef()) t236920 = Value(object()); const Value t236921 = t236920; needObject(t236921); Value t236922 = get(t236921, NM(1151), SITE(151313)); if (t236922.undef()) t236922 = Value(true); Value strip5_93673 = t236922; Value t236923 = get(t236921, NM(2253), SITE(151314)); if (t236923.undef()) t236923 = Value(false); Value race_93674 = t236923; Value t236924 = get(t236921, NM(2269), SITE(151315)); if (t236924.undef()) t236924 = null; Value send2_93675 = t236924; Value t236925 = get(t236921, NM(1730), SITE(151316)); if (t236925.undef()) t236925 = Value(0.0); Value pos_93676 = t236925; Value t236926 = get(t236921, NM(150), SITE(151317)); if (t236926.undef()) t236926 = Value(0.0); Value v_93677 = t236926; 
(void)({ const Value t236927 = strip5_93673; set(self, NM(1151), t236927, SITE(151318)); t236927; });
(void)({ const Value t236928 = pos_93676; set(self, NM(6), t236928, SITE(151319)); t236928; });
(void)({ const Value t236929 = v_93677; set(self, NM(881), t236929, SITE(151320)); t236929; });
Value T4_93678 = get(self, NM(3394), SITE(151321));
(void)({ const Value t236930 = T4_93678; invoke(t236930, NM(350), SITE(151322), nullptr, uint32_t(0)); });
Value w_93679 = get(T4_93678, NM(101), SITE(151323));
(void)({ const Value t236931 = self; const Value t236933 = get(t236931, NM(105), SITE(151324)); const Value t236934 = add(t236933, dt_93672); set(t236931, NM(105), t236934, SITE(151325)); t236934; });
(void)({ const Value t236935 = dt_93672; set(self, NM(2364), t236935, SITE(151326)); t236935; });
Value rate_93680 = ({ Value t236936 = get(get(T4_93678, NM(162), SITE(151327)), NM(460), SITE(151328)); f1708(w_93679, t236936, get(T4_93678, NM(82), SITE(151329))); });
(void)({ const Value t236938 = ({ const Value t236937[] = {get(T4_93678, NM(82), SITE(151330)), rate_93680, dt_93672}; call(G.clock2_553, undefined, t236937, uint32_t(3)); }); set(T4_93678, NM(82), t236938, SITE(151331)); t236938; });
if ((!equal(get(self, NM(101), SITE(151332)), w_93679) || (std::fabs(({ Value t236939 = get(self, NM(80), SITE(151333)); (num(t236939) - num(get(T4_93678, NM(1730), SITE(151334)))); })) > 500.0))) {
{
(void)({ const Value t236940 = w_93679; set(self, NM(101), t236940, SITE(151335)); t236940; });
(void)({ const Value t236941 = get(T4_93678, NM(1730), SITE(151336)); set(self, NM(80), t236941, SITE(151337)); t236941; });
(void)({ const Value t236944 = ({ const Value t236942 = self; ({ const Value t236943[] = {w_93679, get(T4_93678, NM(1730), SITE(151338))}; invoke(t236942, NM(2776), SITE(151339), t236943, uint32_t(2)); }); }); set(self, NM(64), t236944, SITE(151340)); t236944; });
(void)({ const Value t236947 = ({ const Value t236945 = self; ({ const Value t236946[] = {w_93679}; invoke(t236945, NM(350), SITE(151341), t236946, uint32_t(1)); }); }); set(self, NM(618), t236947, SITE(151342)); t236947; });
(void)({ const Value t236949 = ({ const Value t236948[] = {get(self, NM(618), SITE(151343))}; construct(G.View_1327, t236948, uint32_t(1)); }); set(self, NM(296), t236949, SITE(151344)); t236949; });
(void)({ const Value t236952 = ({ const Value t236950[] = {({ const Value t236951[] = {w_93679}; call(G.siteOf_3161, undefined, t236951, uint32_t(1)); }), Value(Jround(num(get(self, NM(64), SITE(151345)))))}; construct(G.Cast_3324, t236950, uint32_t(2)); }); set(self, NM(1017), t236952, SITE(151346)); t236952; });
}
}
Value o_93681 = ({ const Value t236953 = get(T4_93678, NM(2188), SITE(151347)); ({ const Value t236954[] = {dt_93672, made(SHAPE(2307), {get(self, NM(64), SITE(151348)), Value(0.0), get(T4_93678, NM(82), SITE(151349)), rate_93680})}; invoke(t236953, NM(376), SITE(151350), t236954, uint32_t(2)); }); });
(void)({ const Value t236959 = ({ const bool t236958 = !truthy(get(self, NM(2074), SITE(151351))); !t236958 ? Value(t236958) : ({ const bool t236957 = !!truthy(race_93674); t236957 ? Value(t236957) : ({ const Value t236955 = G.FAIR_4292; ({ const Value t236956[] = {get(get(T4_93678, NM(2188), SITE(151352)), NM(2766), SITE(151353))}; invoke(t236955, NM(249), SITE(151354), t236956, uint32_t(1)); }); }); }); }); set(self, NM(1143), t236959, SITE(151355)); t236959; });
Value h4_93682 = ({ const Value t236961 = ({ Obj* t236960 = object(4); copyInto(t236960, o_93681); t236960->put(NM(344), Value(0.0)); t236960->put(NM(370), Value(0.0)); t236960->put(NM(432), null); Value{t236960}; }); set(self, NM(102), t236961, SITE(151356)); t236961; });
if (truthy(get(self, NM(1143), SITE(151357)))) {
{
(void)({ const double t236976 = ({ const double t236975 = ({ const double t236974 = ({ const double t236973 = ({ const double t236972 = ({ const double t236971 = ({ const double t236970 = ({ const double t236969 = ({ const double t236968 = ({ const double t236967 = ({ const double t236966 = ({ const double t236965 = ({ const double t236964 = ({ const double t236963 = ({ const double t236962 = 0.0; set(h4_93682, NM(429), Value(t236962), SITE(151358)); t236962; }); set(h4_93682, NM(647), Value(t236963), SITE(151359)); t236963; }); set(h4_93682, NM(2762), Value(t236964), SITE(151360)); t236964; }); set(h4_93682, NM(2782), Value(t236965), SITE(151361)); t236965; }); set(h4_93682, NM(220), Value(t236966), SITE(151362)); t236966; }); set(h4_93682, NM(1650), Value(t236967), SITE(151363)); t236967; }); set(h4_93682, NM(489), Value(t236968), SITE(151364)); t236968; }); set(h4_93682, NM(468), Value(t236969), SITE(151365)); t236969; }); set(h4_93682, NM(1803), Value(t236970), SITE(151366)); t236970; }); set(h4_93682, NM(1163), Value(t236971), SITE(151367)); t236971; }); set(h4_93682, NM(1329), Value(t236972), SITE(151368)); t236972; }); set(h4_93682, NM(1146), Value(t236973), SITE(151369)); t236973; }); set(h4_93682, NM(175), Value(t236974), SITE(151370)); t236974; }); set(h4_93682, NM(1237), Value(t236975), SITE(151371)); t236975; }); set(h4_93682, NM(83), Value(t236976), SITE(151372)); t236976; });
(void)({ const double t236977 = Jmin(num(get(h4_93682, NM(1129), SITE(151373))), 0.25); set(h4_93682, NM(1129), Value(t236977), SITE(151374)); t236977; });
(void)({ const double t236979 = Jmin(num(({ const Value t236978 = get(h4_93682, NM(1162), SITE(151375)); truthy(t236978) ? t236978 : Value(0.0); })), 0.25); set(h4_93682, NM(1162), Value(t236979), SITE(151376)); t236979; });
(void)({ const Value t236981 = ({ const Value t236980[] = {get(h4_93682, NM(245), SITE(151377)), Value((-4.0)), Value(4.0)}; call(G.clamp_25, undefined, t236980, uint32_t(3)); }); set(h4_93682, NM(245), t236981, SITE(151378)); t236981; });
(void)({ const double t236982 = 0.0; set(h4_93682, NM(91), Value(t236982), SITE(151379)); t236982; });
(void)({ const double t236983 = Jmin(num(get(h4_93682, NM(293), SITE(151380))), 4.0); set(h4_93682, NM(293), Value(t236983), SITE(151381)); t236983; });
(void)({ const double t236984 = 0.0; set(h4_93682, NM(1238), Value(t236984), SITE(151382)); t236984; });
(void)({ const double t236985 = Jmax(num(get(h4_93682, NM(169), SITE(151383))), 2500.0); set(h4_93682, NM(169), Value(t236985), SITE(151384)); t236985; });
}
}
if (truthy(get(self, NM(2074), SITE(151385)))) {
{
(void)({ const double t236986 = Jmin(Jmax(num(get(h4_93682, NM(83), SITE(151386))), 0.16), 0.3); set(h4_93682, NM(83), Value(t236986), SITE(151387)); t236986; });
(void)({ const double t236999 = ({ const double t236998 = ({ const double t236997 = ({ const double t236996 = ({ const double t236995 = ({ const double t236994 = ({ const double t236993 = ({ const double t236992 = ({ const double t236991 = ({ const double t236990 = ({ const double t236989 = ({ const double t236988 = ({ const double t236987 = 0.0; set(h4_93682, NM(1650), Value(t236987), SITE(151388)); t236987; }); set(h4_93682, NM(1238), Value(t236988), SITE(151389)); t236988; }); set(h4_93682, NM(91), Value(t236989), SITE(151390)); t236989; }); set(h4_93682, NM(429), Value(t236990), SITE(151391)); t236990; }); set(h4_93682, NM(2762), Value(t236991), SITE(151392)); t236991; }); set(h4_93682, NM(2782), Value(t236992), SITE(151393)); t236992; }); set(h4_93682, NM(220), Value(t236993), SITE(151394)); t236993; }); set(h4_93682, NM(1163), Value(t236994), SITE(151395)); t236994; }); set(h4_93682, NM(1329), Value(t236995), SITE(151396)); t236995; }); set(h4_93682, NM(1146), Value(t236996), SITE(151397)); t236996; }); set(h4_93682, NM(175), Value(t236997), SITE(151398)); t236997; }); set(h4_93682, NM(1237), Value(t236998), SITE(151399)); t236998; }); set(h4_93682, NM(870), Value(t236999), SITE(151400)); t236999; });
(void)({ const double t237001 = ({ const double t237000 = G.FILM_4163; set(h4_93682, NM(489), Value(t237000), SITE(151401)); t237000; }); set(h4_93682, NM(1803), Value(t237001), SITE(151402)); t237001; });
(void)({ const double t237002 = 0.85; set(h4_93682, NM(468), Value(t237002), SITE(151403)); t237002; });
(void)({ const Value t237004 = ({ const Value t237003[] = {get(h4_93682, NM(245), SITE(151404)), Value((-4.0)), Value(4.0)}; call(G.clamp_25, undefined, t237003, uint32_t(3)); }); set(h4_93682, NM(245), t237004, SITE(151405)); t237004; });
(void)({ const double t237005 = Jmin(num(get(h4_93682, NM(293), SITE(151406))), 4.0); set(h4_93682, NM(293), Value(t237005), SITE(151407)); t237005; });
(void)({ const double t237006 = Jmax(num(get(h4_93682, NM(169), SITE(151408))), 2500.0); set(h4_93682, NM(169), Value(t237006), SITE(151409)); t237006; });
}
}
if (truthy(({ const Value t237007 = strip5_93673; !truthy(t237007) ? t237007 : get(self, NM(3644), SITE(151410)); }))) {
{
(void)({ const bool t237008 = true; set(self, NM(1143), Value(t237008), SITE(151411)); t237008; });
for (Walk t237009(listed({TX(6681), TX(13978), TX(6682), TX(1729), TX(1743), TX(13979), TX(13980), TX(13981), TX(13982), TX(4476), TX(13983), TX(2127), TX(13984), TX(1591), TX(1777), TX(173), TX(1576), TX(13985), TX(2874), TX(13986), TX(13987), TX(13988), TX(13989), TX(13990), TX(1207), TX(1727), TX(15)})); t237009.next();) { Value k_93684 = t237009.now();
if (truthy(element(h4_93682, k_93684))) {
(void)({ const double t237010 = 0.0; put(h4_93682, k_93684, Value(t237010)); t237010; });
}
}
(void)({ const double t237011 = 17.0; set(h4_93682, NM(84), Value(t237011), SITE(151412)); t237011; });
(void)({ const double t237012 = 900.0; set(h4_93682, NM(169), Value(t237012), SITE(151413)); t237012; });
(void)({ const double t237013 = 0.1; set(h4_93682, NM(343), Value(t237013), SITE(151414)); t237013; });
(void)({ const double t237014 = 1.0; set(h4_93682, NM(171), Value(t237014), SITE(151415)); t237014; });
(void)({ const double t237015 = 1.0; set(h4_93682, NM(217), Value(t237015), SITE(151416)); t237015; });
}
}
double aim2_93683 = ({ Value t237026 = ({ const Value t237016[] = {Value(({ double t237023 = ({ double t237021 = ({ double t237020 = ({ double t237019 = (1.0 - (0.75 * num(({ const Value t237017[] = {get(h4_93682, NM(83), SITE(151417)), Value(0.05), Value(0.8)}; call(G.ease_28, undefined, t237017, uint32_t(3)); })))); (t237019 - (0.5 * num(({ const Value t237018[] = {get(h4_93682, NM(1163), SITE(151418)), Value(0.1), Value(0.8)}; call(G.ease_28, undefined, t237018, uint32_t(3)); })))); }); (t237020 - (0.4 * num(get(h4_93682, NM(1237), SITE(151419))))); }); (t237021 - (0.5 * num(get(h4_93682, NM(175), SITE(151420))))); }); (t237023 - (0.35 * num(({ const Value t237022[] = {Value((-num(get(h4_93682, NM(84), SITE(151421))))), Value(0.0), Value(10.0)}; call(G.ease_28, undefined, t237022, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t237016, uint32_t(1)); }); (num(t237026) * num(({ const Value t237024[] = {Value(1.0), Value(0.8), ({ const Value t237025[] = {get(h4_93682, NM(1129), SITE(151422)), Value(0.3), Value(0.9)}; call(G.ease_28, undefined, t237025, uint32_t(3)); })}; call(G.mix_26, undefined, t237024, uint32_t(3)); }))); });
(void)({ const Value t237027 = self; const Value t237029 = get(t237027, NM(2705), SITE(151423)); const Value t237030 = add(t237029, Value(({ double t237031 = (Jmax(0.05, aim2_93683) - num(get(self, NM(2705), SITE(151424)))); (t237031 * (1.0 - std::exp(((-num(dt_93672)) / 20.0)))); }))); set(t237027, NM(2705), t237030, SITE(151425)); t237030; });
if (truthy(({ const Value t237036 = send2_93675; !truthy(t237036) ? t237036 : Value((Jmod(({ const Value t237032 = self; const double t237034 = num(get(t237032, NM(97), SITE(151426))); const double t237035 = (t237034 + 1.0); set(t237032, NM(97), Value(t237035), SITE(151427)); t237034; }), 10.0) == 0.0)); }))) {
(void)({ const Value t237037 = self; ({ const Value t237038[] = {send2_93675, strip5_93673}; invoke(t237037, NM(2061), SITE(151428), t237038, uint32_t(2)); }); });
}
return h4_93682;
}
// q2 143558
Value f16628(Value d_94019, Value L3_93966, Value S37_93971, Value lit6_93969, Value cover3_93979, Value snow2_93972, Value hz_93978, Value here3_93967) { Globals& G = *now_; 
Value p_94020 = ({ const Value t237899[] = {({ const Value t237900 = L3_93966; ({ const Value t237901[] = {get(S37_93971, NM(635), SITE(152165))}; invoke(t237900, NM(237), SITE(152166), t237901, uint32_t(1)); }); }), get(S37_93971, NM(635), SITE(152167)), Value((0.2 * num(lit6_93969)))}; call(G.mixc_1469, undefined, t237899, uint32_t(3)); });
return ({ const Value t237902[] = {({ const Value t237903[] = {(less(cover3_93979, Value(0.02), 1) ? ({ const Value t237904[] = {p_94020, snow2_93972, Value((0.9 * num(cover3_93979)))}; call(G.mixc_1469, undefined, t237904, uint32_t(3)); }) : p_94020), get(L3_93966, NM(246), SITE(152168)), f16624(d_94019, here3_93967)}; call(G.mixc_1469, undefined, t237903, uint32_t(3)); })}; call(G.css_1468, undefined, t237902, uint32_t(1)); });
}
// clamp23 143947
Value w16676(const Call& c) { (void)c;     Value x_94318 = c[0]; Value a2_94319 = c[1]; Value b_94320 = c[2]; 
return (less(x_94318, a2_94319, 0) ? a2_94319 : (less(x_94318, b_94320, 1) ? b_94320 : x_94318));
}
// three 144653
Value w16728(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(get(self, NM(162), SITE(153490)), NM(1674), SITE(153491))) && !truthy(get(self, NM(3395), SITE(153492)))));
}
// function 144879
Value w16753(const Call& c) { (void)c;   const Value o_94621 = c.fn->held_()[0];  Value q3_94622 = c[0]; Value i2_94623 = c[1]; 
return Value((std::fabs((num(q3_94622) - num(({ const Value t239570 = element(o_94621, i2_94623); !t239570.none() ? t239570 : Value((-1.0)); })))) > 0.004));
}
// function 145263
Value w16800(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t240171 = self; invoke(t240171, NM(2958), SITE(154710), nullptr, uint32_t(0)); });
}
// X 145417
double f16817(Value u_94910, double v2_94911, Value m3_94882) { Globals& G = *now_; 
return ({ double t240436 = (num(f16816(get(m3_94882, NM(498), SITE(154917)))) * 0.35); (t240436 + ({ double t240435 = ({ double t240433 = (num(u_94910) - 0.28); (t240433 - (0.44 * num(get(m3_94882, NM(498), SITE(154918))))); }); (t240435 * num(({ const Value t240434[] = {Value(5.0), Value(92.0), Value(v2_94911)}; call(G.mix16_4347, undefined, t240434, uint32_t(3)); }))); })); });
}
// none 146806
Value w16976(const Call& c) { (void)c;      
return TX(14565);
}
// lines 146838
Value w16987(const Call& c) { (void)c;      
return listed({listed({TX(26), TX(14588)}), listed({TX(2436), TX(14589), TX(14590)}), listed({TX(26), TX(14591)}), listed({TX(2436), TX(14592), TX(13244)}), listed({TX(2436), TX(14593), TX(13244)}), listed({TX(2436), TX(14594), TX(14595)})});
}
// log 146937
Value w17022(const Call& c) { Globals& G = *now_; (void)c;     Value x_95189 = c[0]; Value k_95190 = c[1]; 
return glue({TX(14690), (equal(k_95190, TX(3536)) ? TX(14691) : (equal(k_95190, TX(14673)) ? glue({TX(14692), G.FOOT_4375, TX(14693)}) : TX(14694)))});
}
// lines 147040
Value w17048(const Call& c) { (void)c;     Value x_95217 = c[0]; 
return listed({listed({TX(2436), TX(14800), TX(14801)}), listed({TX(2436), TX(14802), TX(14803)}), listed({TX(26), TX(14804)}), listed({TX(26), TX(14805)}), listed({TX(14162), TX(14806), TX(14807)}), listed({TX(14808), TX(14809), TX(14807)}), listed({TX(3208), TX(14810), TX(14811)}), listed({TX(1383), TX(14812)}), listed({TX(26), TX(14813)}), listed({TX(14330), TX(14814), TX(14815)}), listed({TX(14326), TX(14816), TX(3938)}), listed({TX(1383), TX(14817)}), listed({TX(26), TX(14818)}), listed({TX(1383), TX(14819)}), listed({TX(2437), TX(14820), TX(14821)}), listed({TX(2438), TX(14822), TX(2877)}), listed({TX(2438), TX(14823), TX(2877)}), listed({TX(26), TX(14824)}), listed({TX(1383), TX(14817)}), listed({TX(14162), TX(14825), TX(14826)})});
}
// tease 147082
Value w17055(const Call& c) { (void)c;      
return TX(14840);
}
// function 147319
Value w17118(const Call& c) { (void)c;     Value x_95289 = c[0]; 
return Value(equal(get(get(x_95289, NM(166), SITE(155616)), NM(1932), SITE(155617)), TX(2862)));
}
// function 147348
Value w17137(const Call& c) { (void)c;     Value x_95309 = c[0]; 
return Value(less(get(x_95309, NM(1948), SITE(155665)), Value(3.0), 1));
}
// given 147680
Value w17163(const Call& c) { (void)c;      
return TX(26);
}
// movesText 147815
Value w17189(const Call& c) { Globals& G = *now_; (void)c;     Value l_95401 = c[0]; 
return ({ const Value t241195 = ({ const Value t241193 = ({ const Value t241192[] = {l_95401}; call(G.added_4469, undefined, t241192, uint32_t(1)); }); ({ const Value t241194[] = {Value(function(w17190, "", 1, {}, 2))}; invoke(t241193, NM(41), SITE(155740), t241194, uint32_t(1)); }); }); ({ const Value t241196[] = {TX(2756)}; invoke(t241195, NM(42), SITE(155741), t241196, uint32_t(1)); }); });
}
// mixPace 147906
Value w17206(const Call& c) { (void)c;     Value car3_95440 = c[0]; 
return Value((!truthy(get(car3_95440, NM(562), SITE(155787))) ? 1.0 : (!truthy(get(get(car3_95440, NM(562), SITE(155785)), NM(1197), SITE(155786))) ? 1.004 : (equal(get(get(car3_95440, NM(562), SITE(155783)), NM(117), SITE(155784)), TX(14350)) ? 0.994 : 1.002))));
}
// tier 148286
Value w17272(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95561 = c[0]; 
return Value((truthy(({ const Value t241521 = ({ const Value t241520 = ({ const Value t241519 = get(get(s2_95561, NM(1988), SITE(155972)), NM(2054), SITE(155973)); truthy(t241519) ? t241519 : get(get(s2_95561, NM(1988), SITE(155974)), NM(2612), SITE(155975)); }); truthy(t241520) ? t241520 : get(get(s2_95561, NM(1988), SITE(155976)), NM(350), SITE(155977)); }); truthy(t241521) ? t241521 : Value(less(get(s2_95561, NM(18), SITE(155978)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t241518 = ({ const Value t241517 = ({ const Value t241516 = ({ const Value t241515 = get(get(s2_95561, NM(1988), SITE(155963)), NM(1707), SITE(155964)); truthy(t241515) ? t241515 : get(get(s2_95561, NM(1988), SITE(155965)), NM(3020), SITE(155966)); }); truthy(t241516) ? t241516 : get(get(s2_95561, NM(1988), SITE(155967)), NM(1596), SITE(155968)); }); truthy(t241517) ? t241517 : get(get(s2_95561, NM(1988), SITE(155969)), NM(356), SITE(155970)); }); truthy(t241518) ? t241518 : Value(less(get(s2_95561, NM(18), SITE(155971)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t241514 = ({ const Value t241511[] = {({ const Value t241512 = global(NM(2), SITE(155959)); ({ const Value t241513[] = {get(s2_95561, NM(1988), SITE(155960))}; invoke(t241512, NM(1278), SITE(155961), t241513, uint32_t(1)); }); })}; call(G.sum3_4400, undefined, t241511, uint32_t(1)); }); truthy(t241514) ? t241514 : Value(less(get(s2_95561, NM(18), SITE(155962)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// rounds 148373
Value w17277(const Call& c) { (void)c;     Value s2_95572 = c[0]; Value t241532 = c[1]; if (t241532.undef()) t241532 = Value(8.0); Value n3_95573 = t241532; 
return made(SHAPE(2381), {TX(3067), n3_95573, glue({TX(15113), n3_95573, TX(15114)})});
}
// function 148603
Value w17378(const Call& c) { (void)c;   const Value id_95664 = c.fn->held_()[0];  Value x_95666 = c[0]; 
return Value(({ Value t241702 = get(x_95666, NM(1), SITE(156128)); equal(t241702, Value(num(id_95664))); }));
}
// hopeless 149373
Value w17472(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95940 = c[0]; 
return Value((((!!truthy(get(s2_95940, NM(1910), SITE(156987))) && less(get(get(s2_95940, NM(1910), SITE(156988)), NM(37), SITE(156989)), Value(4000.0), 1)) && ({ Value t242846 = get(get(s2_95940, NM(1910), SITE(156990)), NM(37), SITE(156991)); less(t242846, Value((num(({ const Value t242843[] = {({ const Value t242844 = get(s2_95940, NM(1376), SITE(156992)); ({ const Value t242845[] = {G.worth_6424}; invoke(t242844, NM(41), SITE(156993), t242845, uint32_t(1)); }); })}; call(G.sum3_4400, undefined, t242843, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_95940, NM(866), SITE(156994)), Value(300.0), 0)));
}
// loanSizes 149380
Value w17477(const Call& c) { (void)c;     Value s2_95946 = c[0]; 
return ({ const Value t242854 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t242855[] = {Value(function(w17478, "", 1, {s2_95946}, 2))}; invoke(t242854, NM(4), SITE(157005), t242855, uint32_t(1)); }); });
}
// function 150455
Value w17531(const Call& c) { (void)c;   const Value s2_96055 = c.fn->held_()[0];  Value k_96061 = c[0]; 
return made(SHAPE(2400), {k_96061, f4880(s2_96055, k_96061)});
}
// function 150618
Value w17649(const Call& c) { Globals& G = *now_; (void)c;     Value t_96287 = c[0]; 
return glue({get(({ Value t244221 = G.CLASSES_4438; element(t244221, get(t_96287, NM(110), SITE(158450))); }), NM(18), SITE(158451)), TX(15775), get(t_96287, NM(33), SITE(158452))});
}
// land 150741
Value w17689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_96365 = ({ Value t244418; t244418 = ({ const Value t244420 = get(({ const Value t244419 = get(self, NM(3402), SITE(158664)); invoke(t244419, NM(3394), SITE(158665), nullptr, uint32_t(0)); }), NM(162), SITE(158666)); if (t244420.none()) goto L244417; get(t244420, NM(63), SITE(158667)); }); L244417: t244418; }); Value l_96366 = ({ const Value t244423 = element(G.LANDS6_4636, v_96365); truthy(t244423) ? t244423 : ({ const Value t244421 = G.LANDS6_4636; ({ const Value t244422[] = {Value(function(w17690, "", 1, {v_96365}, 2))}; invoke(t244421, NM(332), SITE(158668), t244422, uint32_t(1)); }); }); });
return ({ const Value t244424[] = {({ const Value t244428 = ({ Value t244426; t244426 = ({ const Value t244427 = l_96366; if (t244427.none()) goto L244425; get(t244427, NM(1), SITE(158669)); }); L244425: t244426; }); !t244428.none() ? t244428 : v_96365; })}; call(G.landOf3_4535, undefined, t244424, uint32_t(1)); });
}
// drive 150753
Value w17694(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_96370 = c[0]; const Value t244434 = c[1]; needObject(t244434); Value done2_96371 = get(t244434, NM(840), SITE(158677)); Value home2_96372 = get(t244434, NM(426), SITE(158678)); Value t244435 = get(t244434, NM(1595), SITE(158679)); if (t244435.undef()) t244435 = Value(object()); Value more7_96373 = t244435; 
const Value t244436 = get(self, NM(3402), SITE(158680)); needObject(t244436); Value S37_96374 = get(t244436, NM(575), SITE(158681)); Value go4_96375 = get(t244436, NM(900), SITE(158682));
(void)({ const Value t244437 = self; ({ const Value t244438[] = {made(SHAPE(2462), {Value(true), car3_96370, done2_96371, home2_96372, more7_96373, construct(global(NM(433), SITE(158683)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t244437, NM(350), SITE(158684), t244438, uint32_t(1)); }); });
(void)({ const Value t244440 = ({ Obj* t244439 = object(3); copyInto(t244439, get(S37_96374, NM(2279), SITE(158685))); t244439->put(NM(2280), Value(2.0)); t244439->put(NM(420), Value(1.0)); Value{t244439}; }); set(S37_96374, NM(2279), t244440, SITE(158686)); t244440; });
(void)({ const Value t244441 = TX(26); set(S37_96374, NM(1001), t244441, SITE(158687)); t244441; });
Value t_96376 = ({ const Value t244442 = get(self, NM(3402), SITE(158688)); invoke(t244442, NM(3394), SITE(158689), nullptr, uint32_t(0)); });
(void)({ Value t244444 = get(self, NM(1363), SITE(158693)); ({ const Value t244443 = made(SHAPE(2463), {get(t_96376, NM(1730), SITE(158690)), get(t_96376, NM(3256), SITE(158691)), get(t_96376, NM(82), SITE(158692))}); set(t244444, NM(391), t244443, SITE(158694)); t244443; }); });
if (truthy(({ const Value t244447 = ({ const Value t244445 = get(more7_96373, NM(63), SITE(158695)); !truthy(t244445) ? t244445 : Value(less(lengthOf(G.LANDS6_4636, SITE(158696)), Value(1.0), 1)); }); !truthy(t244447) ? t244447 : Value(({ Value t244446 = get(self, NM(63), SITE(158697)); !equal(t244446, get(more7_96373, NM(63), SITE(158698))); })); }))) {
{
Value k_96377 = ({ const Value t244448 = G.LANDS6_4636; ({ const Value t244449[] = {Value(function(w17695, "", 1, {more7_96373}, 2))}; invoke(t244448, NM(480), SITE(158699), t244449, uint32_t(1)); }); }); Value was_96378 = get(get(t_96376, NM(162), SITE(158700)), NM(63), SITE(158701));
if (less(k_96377, Value(0.0), 3)) {
{
(void)({ Value t244451 = get(self, NM(1363), SITE(158702)); ({ const Value t244450 = made(SHAPE(58), {was_96378}); set(t244451, NM(63), t244450, SITE(158703)); t244450; }); });
(void)({ const Value t244452 = self; ({ const Value t244453[] = {(equal(Value(kindOf(was_96378)), TX(1737)) ? k_96377 : get(element(G.LANDS6_4636, k_96377), NM(1), SITE(158704)))}; invoke(t244452, NM(3775), SITE(158705), t244453, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t244454[] = {TX(2686)}; call(go4_96375, undefined, t244454, uint32_t(1)); });
(void)({ const Value t244455 = global(NM(2), SITE(158706)); ({ const Value t244456[] = {get(S37_96374, NM(2253), SITE(158707)), made(SHAPE(2464), {get(t_96376, NM(3256), SITE(158708)), Value(true)})}; invoke(t244455, NM(406), SITE(158709), t244456, uint32_t(2)); }); });
return undefined;
}
// draw 151689
Value w17798(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_96598 = c[0]; Value V3_96599 = c[1]; Value t245048 = c[2]; if (t245048.undef()) t245048 = Value(object()); Value s2_96600 = t245048; 
if (truthy(get(s2_96600, NM(2187), SITE(159500)))) {
return ({ const Value t245049 = self; ({ const Value t245050[] = {x_96598, V3_96599, s2_96600}; invoke(t245049, NM(3794), SITE(159501), t245050, uint32_t(3)); }); });
}
Value sc_96601 = get(self, NM(1128), SITE(159502)); Value v_96602 = ({ Obj* t245051 = object(2); copyInto(t245051, V3_96599); t245051->put(NM(33), Value(({ Value t245054 = get(V3_96599, NM(33), SITE(159503)); (num(t245054) - ({ Value t245053 = ({ const Value t245052 = get(s2_96600, NM(616), SITE(159504)); truthy(t245052) ? t245052 : Value(0.0); }); (num(t245053) * num(get(V3_96599, NM(117), SITE(159505)))); })); }))); Value{t245051}; }); Value k_96603 = get(V3_96599, NM(117), SITE(159506)); Value i_96604 = get(self, NM(92), SITE(159507)); Value L3_96605 = get(sc_96601, NM(832), SITE(159508));
(void)({ const Value t245055 = get(get(sc_96601, NM(3037), SITE(159509)), NM(512), SITE(159510)); set(sc_96601, NM(512), t245055, SITE(159511)); t245055; });
(void)({ const Value t245057 = ({ const Value t245056 = get(s2_96600, NM(202), SITE(159512)); truthy(t245056) ? t245056 : Value(0.0); }); set(sc_96601, NM(202), t245057, SITE(159513)); t245057; });
(void)({ const Value t245058 = null; set(sc_96601, NM(2043), t245058, SITE(159514)); t245058; });
(void)({ const Value t245060 = (truthy(get(s2_96600, NM(248), SITE(159516))) ? Value(0.0) : ({ const Value t245059 = get(s2_96600, NM(1261), SITE(159515)); truthy(t245059) ? t245059 : Value(0.0); })); set(sc_96601, NM(1261), t245060, SITE(159517)); t245060; });
(void)({ const Value t245062 = ({ const Value t245061 = get(s2_96600, NM(841), SITE(159518)); truthy(t245061) ? t245061 : Value(0.0); }); set(sc_96601, NM(3304), t245062, SITE(159519)); t245062; });
(void)({ Value t245064 = get(sc_96601, NM(2362), SITE(159521)); ({ const bool t245063 = !!truthy(get(s2_96600, NM(1085), SITE(159520))); set(t245064, NM(1085), Value(t245063), SITE(159522)); t245063; }); });
(void)({ Value t245067 = get(sc_96601, NM(2362), SITE(159524)); ({ const Value t245066 = ({ const Value t245065 = get(s2_96600, NM(152), SITE(159523)); truthy(t245065) ? t245065 : Value(0.0); }); set(t245067, NM(152), t245066, SITE(159525)); t245066; }); });
(void)({ Value t245070 = get(sc_96601, NM(2362), SITE(159527)); ({ const Value t245069 = ({ const Value t245068 = get(s2_96600, NM(3291), SITE(159526)); truthy(t245068) ? t245068 : Value(0.0); }); set(t245070, NM(3291), t245069, SITE(159528)); t245069; }); });
(void)({ Value t245073 = get(sc_96601, NM(2362), SITE(159530)); ({ const Value t245072 = ({ const Value t245071 = get(s2_96600, NM(450), SITE(159529)); truthy(t245071) ? t245071 : Value(0.0); }); set(t245073, NM(450), t245072, SITE(159531)); t245072; }); });
(void)({ Value t245076 = get(sc_96601, NM(2362), SITE(159533)); ({ const Value t245075 = ({ const Value t245074 = get(s2_96600, NM(2161), SITE(159532)); truthy(t245074) ? t245074 : Value(0.0); }); set(t245076, NM(2161), t245075, SITE(159534)); t245075; }); });
(void)({ Value t245079 = get(sc_96601, NM(2362), SITE(159536)); ({ const Value t245078 = ({ const Value t245077 = get(s2_96600, NM(521), SITE(159535)); truthy(t245077) ? t245077 : Value(0.0); }); set(t245079, NM(521), t245078, SITE(159537)); t245078; }); });
(void)({ const double t245080 = 1.0; set(sc_96601, NM(401), Value(t245080), SITE(159538)); t245080; });
(void)({ const bool t245081 = !!truthy(get(s2_96600, NM(248), SITE(159539))); set(sc_96601, NM(3360), Value(t245081), SITE(159540)); t245081; });
(void)({ const bool t245082 = !!truthy(get(s2_96600, NM(519), SITE(159541))); set(sc_96601, NM(519), Value(t245082), SITE(159542)); t245082; });
(void)({ const Value t245083 = sc_96601; ({ const Value t245084[] = {x_96598, v_96602, made(SHAPE(2476), {({ const Value t245085[] = {i_96604, get(self, NM(1003), SITE(159543))}; call(G.paintOf2_1122, undefined, t245085, uint32_t(2)); }), get(s2_96600, NM(835), SITE(159544)), get(s2_96600, NM(1098), SITE(159545)), Value(!!truthy(get(s2_96600, NM(26), SITE(159546)))), ({ const Value t245086 = get(s2_96600, NM(1109), SITE(159547)); truthy(t245086) ? t245086 : Value(0.0); }), ({ const Value t245088 = ({ const Value t245087 = get(s2_96600, NM(438), SITE(159548)); !t245087.none() ? t245087 : get(s2_96600, NM(521), SITE(159549)); }); !t245088.none() ? t245088 : Value(0.0); })})}; invoke(t245083, NM(912), SITE(159550), t245084, uint32_t(3)); }); });
(void)({ Value t245092 = get(sc_96601, NM(2254), SITE(159553)); ({ const Value t245091 = ({ Value t245090 = get(sc_96601, NM(2254), SITE(159551)); ({ const Value t245089 = ({ 0.0; undefined; }); set(t245090, NM(1098), t245089, SITE(159552)); t245089; }); }); set(t245092, NM(835), t245091, SITE(159554)); t245091; }); });
if (truthy(({ const Value t245093 = get(s2_96600, NM(248), SITE(159555)); !truthy(t245093) ? t245093 : L3_96605; }))) {
{
Value q2_96606 = (truthy(get(get(self, NM(201), SITE(159558)), NM(530), SITE(159559))) ? get(L3_96605, NM(755), SITE(159556)) : get(L3_96605, NM(1261), SITE(159557)));
if (less(({ Value t245095; t245095 = ({ const Value t245096 = q2_96606; if (t245096.none()) goto L245094; lengthOf(t245096, SITE(159560)); }); L245094: t245095; }), Value(2.0), 1)) {
{
(void)({ const Value t245097 = x_96598; invoke(t245097, NM(54), SITE(159561), nullptr, uint32_t(0)); });
(void)({ const Value t245099 = ({ const Value t245098 = TX(72); set(x_96598, NM(139), t245098, SITE(159562)); t245098; }); set(x_96598, NM(138), t245099, SITE(159563)); t245099; });
(void)({ const Value t245100 = TX(1517); set(x_96598, NM(140), t245100, SITE(159564)); t245100; });
(void)({ const double t245101 = Jmax(2.0, (0.06 * num(k_96603))); set(x_96598, NM(144), Value(t245101), SITE(159565)); t245101; });
(void)({ const Value t245102 = x_96598; invoke(t245102, NM(141), SITE(159566), nullptr, uint32_t(0)); });
(void)({ const Value t245103 = q2_96606; ({ const Value t245104[] = {Value(function(w17799, "", 2, {q2_96606, x_96598, v_96602, sc_96601, k_96603}, 2))}; invoke(t245103, NM(12), SITE(159567), t245104, uint32_t(1)); }); });
(void)({ const Value t245105 = x_96598; invoke(t245105, NM(145), SITE(159568), nullptr, uint32_t(0)); });
(void)({ const Value t245106 = x_96598; invoke(t245106, NM(61), SITE(159569), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t245107 = less(get(s2_96600, NM(288), SITE(159570)), Value(0.01), 1); t245107 ? Value(t245107) : get(s2_96600, NM(550), SITE(159571)); }))) {
(void)({ const Value t245108 = self; ({ const Value t245109[] = {x_96598, v_96602, k_96603, s2_96600}; invoke(t245108, NM(963), SITE(159572), t245109, uint32_t(4)); }); });
}
if (truthy(get(s2_96600, NM(835), SITE(159573)))) {
{
Value p_96609 = ({ const Value t245110[] = {x_96598, k_96603}; construct(G.Pen2_1336, t245110, uint32_t(2)); });
for (Walk t245111(get(s2_96600, NM(835), SITE(159574))); t245111.next();) { Value n3_96610 = t245111.now();
{
Value w_96611 = element(get(element(G.ART_1168, i_96604), NM(557), SITE(159575)), n3_96610);
(void)({ const Value t245112 = p_96609; ({ const Value t245113[] = {({ const Value t245114 = v_96602; ({ const Value t245115[] = {({ Value t245116 = get(w_96611, NM(0), SITE(159576)); add(t245116, get(sc_96601, NM(304), SITE(159577))); })}; invoke(t245114, NM(90), SITE(159578), t245115, uint32_t(1)); }); }), Value(({ Value t245117 = get(v_96602, NM(33), SITE(159579)); (num(t245117) - (num(get(w_96611, NM(33), SITE(159580))) * num(k_96603))); })), Value(function(w17800, "", 1, {w_96611, i_96604, s2_96600, n3_96610, self}, 2))}; invoke(t245112, NM(6), SITE(159581), t245113, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 153039
Value w17968(const Call& c) { (void)c;     Value c2_97031 = c[0]; 
return ({ const Value t246186 = c2_97031; ({ const Value t246187[] = {TX(3804), Value(function(w17969, "", 1, {c2_97031}, 2))}; invoke(t246186, NM(2156), SITE(160373), t246187, uint32_t(2)); }); });
}
// function 153073
Value w17980(const Call& c) { (void)c;   const Value c2_97056 = c.fn->held_()[0];  Value p_97057 = c[0]; 
return ({ const Value t246229 = p_97057; ({ const Value t246230[] = {Value(0.36), Value(0.685), Value(function(w17981, "", 1, {c2_97056}, 2))}; invoke(t246229, NM(410), SITE(160422), t246230, uint32_t(3)); }); });
}
// trestle 154147
Value w18166(const Call& c) { (void)c;     Value p_97429 = c[0]; 
(void)({ const Value t247202 = p_97429; ({ const Value t247203[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t247202, NM(289), SITE(161199), t247203, uint32_t(3)); }); });
for (Walk t247204(listed({Value(0.16), Value(1.2)})); t247204.next();) { Value a2_97430 = t247204.now();
{
(void)({ const Value t247205 = p_97429; ({ const Value t247206[] = {listed({listed({Value((num(a2_97430) - 0.1)), Value(0.0)}), listed({a2_97430, Value(0.74)})}), TX(3909), Value(0.04)}; invoke(t247205, NM(168), SITE(161200), t247206, uint32_t(3)); }); });
(void)({ const Value t247207 = p_97429; ({ const Value t247208[] = {listed({listed({add(a2_97430, Value(0.14)), Value(0.0)}), listed({add(a2_97430, Value(0.04)), Value(0.74)})}), TX(3909), Value(0.04)}; invoke(t247207, NM(168), SITE(161201), t247208, uint32_t(3)); }); });
(void)({ const Value t247209 = p_97429; ({ const Value t247210[] = {listed({listed({Value((num(a2_97430) - 0.06)), Value(0.3)}), listed({add(a2_97430, Value(0.1)), Value(0.3)})}), TX(3844), Value(0.03)}; invoke(t247209, NM(168), SITE(161202), t247210, uint32_t(3)); }); });
}
}
(void)({ const Value t247211 = p_97429; ({ const Value t247212[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t247213 = p_97429; ({ const Value t247214[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(16107)}), listed({Value(1.0), TX(16108)})}; invoke(t247213, NM(201), SITE(161203), t247214, uint32_t(6)); }); })}; invoke(t247211, NM(108), SITE(161204), t247212, uint32_t(5)); }); });
(void)({ const Value t247215 = p_97429; ({ const Value t247216[] = {Value(1.3), Value(0.77), Value(0.02), TX(3708)}; invoke(t247215, NM(94), SITE(161205), t247216, uint32_t(4)); }); });
(void)({ const Value t247217 = p_97429; ({ const Value t247218[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(16109), Value(0.0)}; invoke(t247217, NM(108), SITE(161206), t247218, uint32_t(6)); }); });
(void)({ const Value t247219 = listed({listed({Value(0.44), TX(3924), TX(16110)}), listed({Value(0.66), TX(16111), TX(16112)}), listed({Value(0.88), TX(4029), TX(16113)})}); ({ const Value t247220[] = {Value(function(w18167, "", 2, {p_97429}, 2))}; invoke(t247219, NM(12), SITE(161207), t247220, uint32_t(1)); }); });
return undefined;
}
// function 154948
Value w18267(const Call& c) { (void)c;   const Value P14_97679 = c.fn->held_()[0];  Value p_97685 = c[0]; 
return ({ const Value t247985 = p_97685; ({ const Value t247986[] = {get(P14_97679, NM(225), SITE(161752)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t247985, NM(288), SITE(161753), t247986, uint32_t(5)); }); });
}
// function 154958
Value w18270(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97693 = c[0]; 
const Value t248018 = c2_97693; needObject(t248018); Value P14_97694 = get(t248018, NM(614), SITE(161771)); double x_97695 = (num(get(P14_97694, NM(426), SITE(161772))) - 0.82); Value g_97696 = ({ const Value t248019[] = {TX(4195), ({ const Value t248020[] = {P14_97694}; call(G.door3_4841, undefined, t248020, uint32_t(1)); })}; construct(G.Way2_4691, t248019, uint32_t(2)); }); Value h4_97697 = ({ const Value t248021[] = {TX(2781), get(P14_97694, NM(426), SITE(161773))}; construct(G.Way2_4691, t248021, uint32_t(2)); });
(void)({ const Value t248024 = ({ const Value t248022 = g_97696; ({ const Value t248023[] = {Value(x_97695), Value(0.8)}; invoke(t248022, NM(900), SITE(161774), t248023, uint32_t(2)); }); }); ({ const Value t248025[] = {Value(1.0)}; invoke(t248024, NM(625), SITE(161775), t248025, uint32_t(1)); }); });
Value t0_97698 = get(g_97696, NM(104), SITE(161776));
(void)({ const Value t248033 = ({ const Value t248030 = ({ const Value t248028 = ({ const Value t248026 = g_97696; ({ const Value t248027[] = {TX(932), Value(3.2)}; invoke(t248026, NM(904), SITE(161777), t248027, uint32_t(2)); }); }); ({ const Value t248029[] = {TX(48), Value(2.6)}; invoke(t248028, NM(904), SITE(161778), t248029, uint32_t(2)); }); }); ({ const Value t248031[] = {({ const Value t248032[] = {P14_97694}; call(G.door3_4841, undefined, t248032, uint32_t(1)); }), Value(0.9)}; invoke(t248030, NM(900), SITE(161779), t248031, uint32_t(2)); }); }); ({ const Value t248034[] = {Value(1.0)}; invoke(t248033, NM(65), SITE(161780), t248034, uint32_t(1)); }); });
(void)({ const Value t248045 = ({ const Value t248043 = ({ const Value t248041 = ({ const Value t248039 = ({ const Value t248037 = ({ const Value t248035 = h4_97697; ({ const Value t248036[] = {Value(1.0)}; invoke(t248035, NM(625), SITE(161781), t248036, uint32_t(1)); }); }); ({ const Value t248038[] = {TX(4220), add(t0_97698, Value(0.4))}; invoke(t248037, NM(904), SITE(161782), t248038, uint32_t(2)); }); }); ({ const Value t248040[] = {Value((-1.0))}; invoke(t248039, NM(625), SITE(161783), t248040, uint32_t(1)); }); }); ({ const Value t248042[] = {TX(917), Value(1.2)}; invoke(t248041, NM(904), SITE(161784), t248042, uint32_t(2)); }); }); ({ const Value t248044[] = {TX(51), Value(3.0)}; invoke(t248043, NM(904), SITE(161785), t248044, uint32_t(2)); }); }); invoke(t248045, NM(65), SITE(161786), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {({ const Value t248046[] = {g_97696, h4_97697}; call(G.longest_4692, undefined, t248046, uint32_t(2)); }), listed({listed({add(t0_97698, Value(1.0)), TX(4195), (truthy(Jmod(num(get(c2_97693, NM(97), SITE(161787))), 2.0)) ? TX(16198) : TX(16199))})}), Value(array()), Value(function(w18271, "at", 1, {h4_97697, g_97696}, 2))});
}
// lean4 156400
Value w18429(const Call& c) { (void)c;     Value G15_98127 = c[0]; 
return (equal(get(G15_98127, NM(9), SITE(162383)), TX(1217)) ? add(get(G15_98127, NM(1865), SITE(162374)), Value(0.5)) : Value((truthy(({ const Value t249062 = get(G15_98127, NM(530), SITE(162380)); !truthy(t249062) ? t249062 : ({ const Value t249061 = get(G15_98127, NM(2111), SITE(162381)); truthy(t249061) ? t249061 : Value(less(get(G15_98127, NM(1865), SITE(162382)), Value(0.4), 1)); }); })) ? (num(get(G15_98127, NM(514), SITE(162375))) - 0.2) : (truthy(get(G15_98127, NM(530), SITE(162379))) ? (num(get(G15_98127, NM(1865), SITE(162376))) - 0.55) : ({ double t249060 = (num(get(G15_98127, NM(512), SITE(162377))) - 0.15); Jmin(t249060, num(add(get(G15_98127, NM(1865), SITE(162378)), Value(0.62)))); })))));
}
// function 157173
Value w18505(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98315 = c[0]; 
const Value t249416 = c2_98315; needObject(t249416); Value P14_98316 = get(t249416, NM(614), SITE(162668)); double x_98317 = (num(element(get(P14_98316, NM(226), SITE(162669)), 0.0)) - 0.25); Value w_98318 = ({ const Value t249417[] = {TX(2785), get(P14_98316, NM(426), SITE(162670)), made(SHAPE(871), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4691, t249417, uint32_t(3)); });
(void)({ const Value t249420 = ({ const Value t249418 = w_98318; ({ const Value t249419[] = {Value(x_98317), Value(1.15), made(SHAPE(98), {TX(617)})}; invoke(t249418, NM(900), SITE(162671), t249419, uint32_t(3)); }); }); ({ const Value t249421[] = {Value(1.0)}; invoke(t249420, NM(625), SITE(162672), t249421, uint32_t(1)); }); });
Value t0_98319 = get(w_98318, NM(104), SITE(162673));
(void)({ const Value t249428 = ({ const Value t249426 = ({ const Value t249424 = ({ const Value t249422 = w_98318; ({ const Value t249423[] = {TX(781), Value(1.8), made(SHAPE(2543), {Value(1.0)})}; invoke(t249422, NM(904), SITE(162674), t249423, uint32_t(3)); }); }); ({ const Value t249425[] = {TX(753), Value(2.6), made(SHAPE(98), {TX(617)})}; invoke(t249424, NM(904), SITE(162675), t249425, uint32_t(3)); }); }); ({ const Value t249427[] = {get(P14_98316, NM(426), SITE(162676)), Value(1.15), made(SHAPE(98), {TX(617)})}; invoke(t249426, NM(900), SITE(162677), t249427, uint32_t(3)); }); }); invoke(t249428, NM(65), SITE(162678), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_98318, NM(104), SITE(162679)), listed({listed({add(t0_98319, Value(2.2)), TX(2785), TX(16345)})}), ({ const Value t249429 = listed({Value(0.462), Value(1.386)}); ({ const Value t249430[] = {Value(function(w18506, "", 1, {t0_98319}, 2))}; invoke(t249429, NM(41), SITE(162680), t249430, uint32_t(1)); }); }), Value(function(w18507, "at", 1, {w_98318, t0_98319, Value(x_98317)}, 2))});
}
// at 157257
Value w18527(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_98386 = c.fn->held_()[0]; const Value h4_98384 = c.fn->held_()[1]; const Value k_98383 = c.fn->held_()[2]; const double a2_98382 = num(c.fn->held_()[3]);  Value t_98387 = c[0]; 
Value f3_98388 = ({ const Value t249614[] = {Value(((num(t_98387) - num(t0_98386)) / 0.34))}; call(G.clamp41_4931, undefined, t249614, uint32_t(1)); }); double b_98389 = (less(t_98387, add(t0_98386, Value(0.34)), 1) ? ({ double t249615 = (std::fabs(std::sin((((num(t_98387) - num(t0_98386)) - 0.34) * 11.0))) * 0.16); (t249615 * std::exp(((-((num(t_98387) - num(t0_98386)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2507), {({ const Value t249616 = h4_98384; ({ const Value t249617[] = {t_98387}; invoke(t249616, NM(6), SITE(162823), t249617, uint32_t(1)); }); }), listed({({ const Value t249618 = k_98383; ({ const Value t249619[] = {t_98387}; invoke(t249618, NM(6), SITE(162824), t249619, uint32_t(1)); }); })}), (truthy(({ const Value t249620[] = {t_98387, t0_98386, add(t0_98386, Value(2.0))}; call(G.on9_4936, undefined, t249620, uint32_t(3)); })) ? listed({Value(function(w18528, "", 1, {Value(a2_98382), f3_98388, Value(b_98389)}, 2))}) : Value(array()))});
}
// function 157341
Value w18552(const Call& c) { (void)c;     Value p2_98462 = c[0]; 
(void)({ const Value t249824 = p2_98462; ({ const Value t249825[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1718), Value(1.0), Value(0.02)}; invoke(t249824, NM(108), SITE(162988), t249825, uint32_t(7)); }); });
(void)({ const Value t249826 = p2_98462; ({ const Value t249827[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(1718), Value(0.02)}; invoke(t249826, NM(223), SITE(162989), t249827, uint32_t(3)); }); });
return undefined;
}
// function 157389
Value w18573(const Call& c) { (void)c;     Value c2_98501 = c[0]; 
return get(c2_98501, NM(1253), SITE(163048));
}
// ctx 157833
Value w18621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_98609 = get(self, NM(103), SITE(163357));
return (truthy(({ Value t250241; t250241 = ({ const Value t250242 = s2_98609; if (t250242.none()) goto L250240; const Value t250243 = get(t250242, NM(770), SITE(163360)); if (t250243.none()) goto L250240; call(t250243, t250242, nullptr, uint32_t(0)); }); L250240: t250241; })) ? get(get(s2_98609, NM(167), SITE(163358)), NM(1942), SITE(163359)) : null);
}
// function 157920
Value w18643(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_98670 = c[0]; 
return add(v_98670, get(self, NM(908), SITE(163478)));
}
// line 158344
Value w18690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_98808 = c[0]; Value id_98809 = c[1]; 
Value w_98810 = who4_98808; Value got_98811 = (truthy(element(G.BY_4929, id_98809)) ? id_98809 : ({ Value t251067 = ({ const Value t251066 = get(self, NM(2434), SITE(164161)); Value t251065 = get(t251066, NM(1989), SITE(164159)); if (!truthy(t251065)) { t251065 = Value(object()); set(t251066, NM(1989), t251065, SITE(164160)); } t251065; }); f5657(t251067, who4_98808, id_98809, get(get(self, NM(150), SITE(164162)), NM(97), SITE(164163)), undefined); }));
if (truthy(got_98811)) {
(void)({ const Value t251068 = self; ({ const Value t251069[] = {w_98810, got_98811}; invoke(t251068, NM(3811), SITE(164164), t251069, uint32_t(2)); }); });
}
return undefined;
}
// load 158787
Value w18771(const Call& c) { (void)c;   const Value app_99073 = c.fn->held_()[0];   
return ({ const Value t251944 = get(app_99073, NM(1498), SITE(165046)); ({ const Value t251945[] = {TX(1127), Value(object())}; invoke(t251944, NM(159), SITE(165047), t251945, uint32_t(2)); }); });
}
// function 158797
Value w18780(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_99083 = c[0]; 
(void)({ const Value t251970 = e_99083; invoke(t251970, NM(3442), SITE(165061), nullptr, uint32_t(0)); });
if (truthy(get(e_99083, NM(1069), SITE(165062)))) {
{
Value r_99084 = ({ const Value t251971 = get(self, NM(110), SITE(165063)); invoke(t251971, NM(36), SITE(165064), nullptr, uint32_t(0)); });
(void)({ const Value t251972 = get(self, NM(337), SITE(165065)); ({ const Value t251973[] = {Value(({ Value t251974 = get(e_99083, NM(2484), SITE(165066)); (num(t251974) - num(get(r_99084, NM(37), SITE(165067)))); })), Value(({ Value t251975 = get(e_99083, NM(2310), SITE(165068)); (num(t251975) - num(get(r_99084, NM(38), SITE(165069)))); }))}; invoke(t251972, NM(3867), SITE(165070), t251973, uint32_t(2)); }); });
}
} else {
(void)({ const Value t251976 = get(self, NM(337), SITE(165071)); invoke(t251976, NM(474), SITE(165072), nullptr, uint32_t(0)); });
}
(void)({ const bool t251977 = true; set(self, NM(1255), Value(t251977), SITE(165073)); t251977; });
(void)({ const Value t251978 = self; invoke(t251978, NM(1903), SITE(165074), nullptr, uint32_t(0)); });
return undefined;
}
// function 158878
Value w18803(const Call& c) { (void)c;   const Value id_99131 = c.fn->held_()[0];  Value c3_99146 = c[0]; 
return Value(({ Value t252187 = get(c3_99146, NM(1), SITE(165274)); equal(t252187, Value(num(id_99131))); }));
}
// frame 158911
Value w18810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99153 = c[0]; 
Value s2_99154 = get(self, NM(337), SITE(165308)); Value n3_99155 = ({ const Value t252219 = ({ Value t252216; t252216 = ({ const Value t252217 = get(self, NM(3402), SITE(165309)); const Value t252218 = get(t252217, NM(2322), SITE(165310)); if (t252218.none()) goto L252215; call(t252218, t252217, nullptr, uint32_t(0)); }); L252215: t252216; }); !t252219.none() ? t252219 : Value(2.0); });
if (truthy(({ const Value t252225 = ({ const bool t252220 = !truthy(get(get(self, NM(212), SITE(165311)), NM(1802), SITE(165312))); t252220 ? Value(t252220) : get(global(NM(31), SITE(165313)), NM(933), SITE(165314)); }); truthy(t252225) ? t252225 : ({ Value t252222; t252222 = ({ const Value t252223 = get(self, NM(3402), SITE(165315)); const Value t252224 = get(t252223, NM(2737), SITE(165316)); if (t252224.none()) goto L252221; call(t252224, t252223, nullptr, uint32_t(0)); }); L252221: t252222; }); }))) {
return undefined;
}
(void)({ const Value t252226 = get(self, NM(884), SITE(165317)); ({ const Value t252227[] = {get(s2_99154, NM(398), SITE(165318))}; invoke(t252226, NM(350), SITE(165319), t252227, uint32_t(1)); }); });
if (!equal(n3_99155, get(s2_99154, NM(2322), SITE(165320)))) {
{
(void)({ const Value t252228 = n3_99155; set(s2_99154, NM(2322), t252228, SITE(165321)); t252228; });
(void)({ const bool t252229 = true; set(self, NM(1255), Value(t252229), SITE(165322)); t252229; });
}
}
if (!truthy(n3_99155)) {
{
Value at14_99157 = ({ const Value t252230 = listed({get(get(self, NM(110), SITE(165323)), NM(3390), SITE(165324)), get(get(self, NM(110), SITE(165325)), NM(3432), SITE(165326))}); invoke(t252230, NM(42), SITE(165327), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1255), SITE(165328))) && equal(at14_99157, get(self, NM(160), SITE(165329))))) {
return undefined;
}
(void)({ const Value t252231 = at14_99157; set(self, NM(160), t252231, SITE(165330)); t252231; });
(void)({ const Value t252232 = s2_99154; ({ const Value t252233[] = {Value(0.000001)}; invoke(t252232, NM(376), SITE(165331), t252233, uint32_t(1)); }); });
(void)({ const Value t252234 = s2_99154; invoke(t252234, NM(3196), SITE(165332), nullptr, uint32_t(0)); });
(void)({ const Value t252235 = s2_99154; invoke(t252235, NM(279), SITE(165333), nullptr, uint32_t(0)); });
(void)({ const bool t252236 = false; set(self, NM(1255), Value(t252236), SITE(165334)); t252236; });
return undefined;
}
}
Value wait_99156 = ({ const Value t252238 = add(({ const Value t252237 = get(self, NM(837), SITE(165335)); truthy(t252237) ? t252237 : Value(0.0); }), dt_99153); set(self, NM(837), t252238, SITE(165336)); t252238; });
if ((!truthy(get(self, NM(1255), SITE(165337))) && less(wait_99156, Value((truthy(({ const Value t252241 = ({ const Value t252240 = ({ const Value t252239 = get(s2_99154, NM(311), SITE(165338)); truthy(t252239) ? t252239 : get(s2_99154, NM(2061), SITE(165339)); }); truthy(t252240) ? t252240 : get(s2_99154, NM(1989), SITE(165340)); }); truthy(t252241) ? t252241 : Value(!truthy(get(get(s2_99154, NM(1327), SITE(165341)), NM(502), SITE(165342)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t252242 = 0.0; set(self, NM(837), Value(t252242), SITE(165343)); t252242; });
(void)({ const bool t252243 = false; set(self, NM(1255), Value(t252243), SITE(165344)); t252243; });
(void)({ const Value t252244 = s2_99154; ({ const Value t252245[] = {wait_99156}; invoke(t252244, NM(376), SITE(165345), t252245, uint32_t(1)); }); });
(void)({ const Value t252246 = s2_99154; invoke(t252246, NM(279), SITE(165346), nullptr, uint32_t(0)); });
if (({ bool t252249 = !!truthy(get(s2_99154, NM(311), SITE(165347))); !equal(Value(t252249), ({ const Value t252247 = get(get(self, NM(212), SITE(165348)), NM(43), SITE(165349)); ({ const Value t252248[] = {TX(16433)}; invoke(t252247, NM(2300), SITE(165350), t252248, uint32_t(1)); }); })); })) {
(void)({ const Value t252250 = self; invoke(t252250, NM(1903), SITE(165351), nullptr, uint32_t(0)); });
}
return undefined;
}
// play 159245
Value w18865(const Call& c) { (void)c;   const Value d_99289 = c.fn->held_()[0];  Value c2_99290 = c[0]; 
return f5703(c2_99290, d_99289);
}
// function 159599
Value w18915(const Call& c) { (void)c;   const Value q2_99405 = c.fn->held_()[0];  Value c2_99407 = c[0]; 
return Value(({ Value t252785 = get(c2_99407, NM(92), SITE(165767)); equal(t252785, get(q2_99405, NM(92), SITE(165768))); }));
}
// st 159679
Value w18926(const Call& c) { Globals& G = *now_; (void)c;     Value t_99424 = c[0]; Value a2_99425 = c[1]; Value b_99426 = c[2]; 
return ({ const Value t252883[] = {Value(({ double t252884 = (num(t_99424) - num(a2_99425)); (t252884 / (num(b_99426) - num(a2_99425))); }))}; call(G.ease23_5047, undefined, t252883, uint32_t(1)); });
}
// function 160175
Value w19001(const Call& c) { (void)c;   const double o_99792 = num(c.fn->held_()[0]);  Value h4_99794 = c[0]; 
return ({ const Value t253641 = add(TX(33), ({ const Value t253639 = Value(double(i32((num(({ const Value t253638[] = {h4_99794, Value(16.0)}; call(global(NM(1088), SITE(166226)), undefined, t253638, uint32_t(2)); })) * o_99792)) | i32(0.0))); ({ const Value t253640[] = {Value(16.0)}; invoke(t253639, NM(968), SITE(166227), t253640, uint32_t(1)); }); })); ({ const Value t253642[] = {Value((-2.0))}; invoke(t253641, NM(197), SITE(166228), t253642, uint32_t(1)); }); });
}
// engine 160670
Value w19057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_99962 = get(self, NM(1865), SITE(166755));
if ((!truthy(e_99962) || !equal(get(self, NM(81), SITE(166756)), TX(2916)))) {
return undefined;
}
Value t_99963 = get(self, NM(104), SITE(166757)); Value go4_99964 = ({ const Value t254311 = get(get(self, NM(3402), SITE(166758)), NM(914), SITE(166759)); invoke(t254311, NM(1433), SITE(166760), nullptr, uint32_t(0)); }); Value want_99965 = ({ const bool t254320 = !truthy(go4_99964); !t254320 ? Value(t254320) : ({ const Value t254319 = ({ const Value t254312 = G.TRY2_5071; ({ const Value t254313[] = {Value(function(w19058, "", 1, {t_99963}, 2))}; invoke(t254312, NM(8), SITE(166761), t254313, uint32_t(1)); }); }); truthy(t254319) ? t254319 : Value((less(t_99963, Value(G.START3_5072), 3) && ({ ({ const Value t254315 = e_99962; Value t254314 = get(t254315, NM(2647), SITE(166762)); if (t254314.none()) { t254314 = ({ const Value t254316 = global(NM(1010), SITE(166764)); invoke(t254316, NM(921), SITE(166765), nullptr, uint32_t(0)); }); set(t254315, NM(2647), t254314, SITE(166763)); } t254314; }); ((({ Value t254318 = ({ const Value t254317 = global(NM(1010), SITE(166766)); invoke(t254317, NM(921), SITE(166767), nullptr, uint32_t(0)); }); (num(t254318) - num(get(e_99962, NM(2647), SITE(166768)))); }) < 6000.0)); }))); }); });
if (!equal(want_99965, get(e_99962, NM(81), SITE(166769)))) {
{
(void)({ const Value t254321 = want_99965; set(e_99962, NM(81), t254321, SITE(166770)); t254321; });
(void)({ const Value t254322 = get(get(self, NM(3402), SITE(166771)), NM(914), SITE(166772)); ({ const Value t254323[] = {want_99965}; invoke(t254322, NM(341), SITE(166773), t254323, uint32_t(1)); }); });
}
}
return undefined;
}
// function 161089
Value w19092(const Call& c) { Globals& G = *now_; (void)c;   Box* i_100231 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_100233 = num(c.fn->held_()[1]); const double b_100234 = num(c.fn->held_()[2]);  Value v_100237 = c[0]; 
Value e_100238 = ({ double t254999 = (1.1 + (num(v_100237) * 6.9)); add(Value(t254999), ({ const Value t254998[] = {Value(2.0), i_100231->v}; call(G.hash_29, undefined, t254998, uint32_t(2)); })); });
return listed({Value((a2_100233 + (std::cos(num(e_100238)) * ({ double t255001 = (0.088 + (0.008 * num(({ const Value t255000[] = {Value(3.0), i_100231->v}; call(G.hash_29, undefined, t255000, uint32_t(2)); })))); (t255001 - (0.01 * num(v_100237))); })))), Value(({ double t255004 = (b_100234 + (std::sin(num(e_100238)) * ({ double t255003 = (0.078 + (0.01 * num(({ const Value t255002[] = {Value(4.0), i_100231->v}; call(G.hash_29, undefined, t255002, uint32_t(2)); })))); (t255003 - (0.007 * num(v_100237))); }))); (t255004 + (0.008 * (num(v_100237) - 0.5))); }))});
}
// function 161661
Value w19183(const Call& c) { (void)c;   const Value q2_100539 = c.fn->held_()[0];  Value o2_100546 = c[0]; 
return ({ const Value t255757 = o2_100546; ({ const Value t255758[] = {get(q2_100539, NM(92), SITE(167968)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(662), {get(q2_100539, NM(1003), SITE(167969))})}; invoke(t255757, NM(912), SITE(167970), t255758, uint32_t(5)); }); });
}
// function 161744
Value w19200(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_100608 = num(c.fn->held_()[0]); const Value tip2_100607 = c.fn->held_()[1]; const double H6_100609 = num(c.fn->held_()[2]); const double r_100610 = num(c.fn->held_()[3]); const Value q2_100600 = c.fn->held_()[4]; const Value arm3_100601 = c.fn->held_()[5];  Value p2_100613 = c[0]; 
return ({ const Value t255904 = p2_100613; ({ const Value t255905[] = {Value(((-W8_100608) * num(tip2_100607))), Value(0.0), Value(function(w19201, "", 1, {Value(W8_100608), Value(H6_100609), Value(r_100610), q2_100600, tip2_100607, arm3_100601, self}, 2))}; invoke(t255904, NM(410), SITE(168062), t255905, uint32_t(3)); }); });
}
// function 161930
Value w19218(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced_100662 = c.fn->held_()[0];  Value p2_100663 = c[0]; 
(void)({ const Value t256100 = p2_100663; ({ const Value t256101[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(16904), G.INK20_5150, Value(0.006)}; invoke(t256100, NM(108), SITE(168214), t256101, uint32_t(7)); }); });
(void)({ const Value t256102 = p2_100663; ({ const Value t256103[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(16755), G.INK20_5150, Value(0.006)}; invoke(t256102, NM(108), SITE(168215), t256103, uint32_t(7)); }); });
(void)({ const Value t256104 = self; ({ const Value t256105[] = {p2_100663, TX(16756), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(16757), Value(700.0)}; invoke(t256104, NM(60), SITE(168216), t256105, uint32_t(8)); }); });
(void)({ const Value t256106 = p2_100663; ({ const Value t256107[] = {Value(0.5), Value(1.4), Value(0.016), TX(6723), G.INK20_5150, Value(0.006)}; invoke(t256106, NM(94), SITE(168217), t256107, uint32_t(6)); }); });
double W8_100664 = (0.92 / 4.0); double H6_100665 = (1.06 / 5.0);
{ double n3_100666 = 0.0;
for (; ({ double t256109 = n3_100666; (t256109 < G.WEEKS2_5162); }); (n3_100666 = (n3_100666 + 1.0))) {
{
double u_100667 = (0.04 + (Jmod(n3_100666, 4.0) * W8_100664)); double v_100668 = (1.1 - ((double(i32((n3_100666 / 4.0)) | i32(0.0)) + 1.0) * H6_100665));
if (truthy(({ const Value t256110 = raced_100662; ({ const Value t256111[] = {Value((n3_100666 + 1.0))}; invoke(t256110, NM(10), SITE(168218), t256111, uint32_t(1)); }); }))) {
(void)({ const Value t256112 = p2_100663; ({ const Value t256113[] = {Value(u_100667), Value(v_100668), Value(W8_100664), Value(H6_100665), TX(16905), Value(0.0)}; invoke(t256112, NM(108), SITE(168219), t256113, uint32_t(6)); }); });
}
(void)({ const Value t256114 = p2_100663; ({ const Value t256115[] = {Value(u_100667), Value(v_100668), Value(W8_100664), Value(H6_100665), Value(0.0), TX(16758), Value(0.0), Value(0.007)}; invoke(t256114, NM(108), SITE(168220), t256115, uint32_t(8)); }); });
(void)({ const Value t256116 = p2_100663; ({ const Value t256117[] = {Value(toStr(Value((n3_100666 + 1.0)))), Value((u_100667 + (W8_100664 / 2.0))), Value(((v_100668 + (H6_100665 * 0.5)) - 0.042)), Value(0.118), TX(16759)}; invoke(t256116, NM(104), SITE(168221), t256117, uint32_t(5)); }); });
}
} }
return undefined;
}
// live 163106
Value w19402(const Call& c) { Globals& G = *now_; (void)c;     Value p_101320 = c[0]; Value t_101321 = c[1]; 
(void)({ const Value t257669 = p_101320; ({ const Value t257670[] = {Value(4.35), Value(0.0), Value(function(w19403, "", 1, {}, 2))}; invoke(t257669, NM(410), SITE(168919), t257670, uint32_t(3)); }); });
(void)({ const Value t257671[] = {p_101320, Value(1.3), TX(3201), made(SHAPE(2667), {TX(17092), Value(1.0), TX(3924), t_101321, made(SHAPE(1332), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_5182, undefined, t257671, uint32_t(4)); });
(void)({ const Value t257672 = p_101320; ({ const Value t257673[] = {Value(2.0), Value(0.0), Value(function(w19405, "", 1, {}, 2))}; invoke(t257672, NM(410), SITE(168920), t257673, uint32_t(3)); }); });
Value w_101322 = ({ const Value t257674[] = {t_101321, Value(4.2), Value(4.6)}; call(G.st3_5129, undefined, t257674, uint32_t(3)); });
(void)({ const Value t257675[] = {p_101320, Value(3.35), TX(17093), ({ Obj* t257676 = object(2); t257676->put(NM(104), t_101321); copyInto(t257676, (less(t_101321, Value(4.2), 0) ? made(SHAPE(863), {made(SHAPE(1321), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t257677[] = {Value((num(t_101321) * 2.0))}; call(G.sin9_5177, undefined, t257677, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_101321, Value(7.0), 0) ? made(SHAPE(863), {made(SHAPE(1321), {listed({({ const Value t257678[] = {Value(0.36), Value(0.05), w_101322}; call(G.mix38_5174, undefined, t257678, uint32_t(3)); }), ({ const Value t257679[] = {Value(0.12), Value(0.22), w_101322}; call(G.mix38_5174, undefined, t257679, uint32_t(3)); })}), listed({({ const Value t257680[] = {Value(0.34), Value((-0.04)), w_101322}; call(G.mix38_5174, undefined, t257680, uint32_t(3)); }), ({ const Value t257681[] = {Value((-0.06)), Value(0.22), w_101322}; call(G.mix38_5174, undefined, t257681, uint32_t(3)); })}), Value((0.06 + ({ double t257683 = (0.12 * num(({ const Value t257682[] = {Value((num(t_101321) * 5.0))}; call(G.sin9_5177, undefined, t257682, uint32_t(1)); }))); (t257683 * (less(t_101321, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(863), {made(SHAPE(79), {listed({({ const Value t257684[] = {Value(0.05), Value(0.42), ({ const Value t257685[] = {t_101321, Value(7.0), Value(7.5)}; call(G.st3_5129, undefined, t257685, uint32_t(3)); })}; call(G.mix38_5174, undefined, t257684, uint32_t(3)); }), ({ const Value t257686[] = {Value(0.22), Value((-0.05)), ({ const Value t257687[] = {t_101321, Value(7.0), Value(7.5)}; call(G.st3_5129, undefined, t257687, uint32_t(3)); })}; call(G.mix38_5174, undefined, t257686, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t257676}; })}; call(G.man2_5182, undefined, t257675, uint32_t(4)); });
(void)({ const Value t257688 = p_101320; ({ const Value t257689[] = {Value(8.3), Value(0.0), Value(function(w19406, "", 1, {t_101321}, 2))}; invoke(t257688, NM(410), SITE(168921), t257689, uint32_t(3)); }); });
(void)({ const Value t257690[] = {p_101320, Value(9.35), TX(712), made(SHAPE(2648), {t_101321, Value((-1.0)), (less(t_101321, Value(3.6), 0) ? TX(753) : TX(783))})}; call(G.man2_5182, undefined, t257690, uint32_t(4)); });
for (Walk t257691(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t257691.next();) { const Value t257692 = listOf(t257691.now()); Value a2_101330 = element(t257692, 0.0); Value k_101331 = element(t257692, 1.0);
{
double u_101332 = ((num(t_101321) - num(a2_101330)) / 2.8);
if (((u_101332 > 0.0) && (u_101332 < 1.0))) {
(void)({ const Value t257693[] = {p_101320, Value(7.8), Value(0.24), Value(function(w19407, "", 2, {Value(u_101332), k_101331}, 2))}; call(G.px2_5055, undefined, t257693, uint32_t(4)); });
}
}
}
return undefined;
}
// hold 163485
Value w19467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t258194 = ({ const Value t258192 = ({ const Value t258191 = get(self, NM(768), SITE(169118)); !truthy(t258191) ? t258191 : get(get(self, NM(212), SITE(169119)), NM(1802), SITE(169120)); }); !truthy(t258192) ? t258192 : get(get(self, NM(110), SITE(169121)), NM(3390), SITE(169122)); }); !truthy(t258194) ? t258194 : Value((!truthy(get(self, NM(67), SITE(169123))) || ({ Value t258193 = get(self, NM(30), SITE(169124)); !equal(t258193, get(get(self, NM(110), SITE(169125)), NM(3390), SITE(169126))); }))); }))) {
{
(void)({ const Value t258195 = get(get(self, NM(110), SITE(169127)), NM(3390), SITE(169128)); set(self, NM(30), t258195, SITE(169129)); t258195; });
(void)({ const Value t258196 = global(NM(1094), SITE(169130)); set(self, NM(2399), t258196, SITE(169131)); t258196; });
(void)({ const Value t258197 = null; set(self, NM(67), t258197, SITE(169132)); t258197; });
(void)({ const Value t258198 = self; invoke(t258198, NM(279), SITE(169133), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// FLAT2 164202
Value w19551(const Call& c) { (void)c;     Value w_101825 = c[0]; Value low9_101826 = c[1]; Value back4_101827 = c[2]; Value t258916 = c[3]; if (t258916.undef()) t258916 = Value(object()); Value o_101828 = t258916; 
return made(SHAPE(2684), {w_101825, low9_101826, Value(1.0), ({ const Value t258917 = get(o_101828, NM(1126), SITE(169547)); truthy(t258917) ? t258917 : listed({Value(236.0), Value(226.0), Value(206.0)}); }), get(o_101828, NM(226), SITE(169548)), get(o_101828, NM(2065), SITE(169549)), back4_101827, ({ const Value t258918 = get(o_101828, NM(770), SITE(169550)); truthy(t258918) ? t258918 : Value(function(w19552, "", 0, {}, 2)); }), get(o_101828, NM(459), SITE(169551))});
}
// fridge 164259
Value w19565(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t258990[] = {Value(0.82), Value(0.04), Value(function(w19566, "", 4, {}, 2)), made(SHAPE(2688), {listed({listed({Value(0.3), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.14)})}), listed({listed({Value(0.6), TX(4264), Value((-16.0)), Value(0.5)})})})}; call(G.FLAT2_5265, undefined, t258990, uint32_t(4)); });
}
// function 164289
Value w19570(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101863 = c.fn->held_()[0];  Value p2_101873 = c[0]; 
(void)({ const Value t259048 = p2_101873; ({ const Value t259049[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4251), G.INK22_5224, Value(0.002), Value(0.0015)}; invoke(t259048, NM(108), SITE(169608), t259049, uint32_t(8)); }); });
(void)({ const Value t259050 = p2_101873; ({ const Value t259051[] = {Value(0.015), Value(0.04), Value(0.27), Value(0.185), ({ const Value t259052 = p2_101873; ({ const Value t259053[] = {Value(0.0), Value(0.04), Value(0.0), Value(0.225), listed({Value(0.0), TX(17262)}), listed({Value(0.4), TX(17314)}), listed({Value(1.0), TX(17315)})}; invoke(t259052, NM(201), SITE(169609), t259053, uint32_t(7)); }); }), Value(0.0)}; invoke(t259050, NM(108), SITE(169610), t259051, uint32_t(6)); }); });
(void)({ const Value t259054 = p2_101873; ({ const Value t259055[] = {Value(0.15), Value(0.055), Value(function(w19571, "", 1, {q2_101863}, 2))}; invoke(t259054, NM(410), SITE(169611), t259055, uint32_t(3)); }); });
(void)({ const Value t259056[] = {p2_101873, Value(0.15), Value(0.225), TX(17222)}; call(G.magnet_5267, undefined, t259056, uint32_t(4)); });
return undefined;
}
// over 164506
Value w19611(const Call& c) { (void)c;     Value p_101953 = c[0]; 
return ({ const Value t259363 = p_101953; ({ const Value t259364[] = {Value(3.85), Value(0.3), Value(0.55), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t259363, NM(288), SITE(169733), t259364, uint32_t(5)); }); });
}
// function 165023
Value w19692(const Call& c) { Globals& G = *now_; (void)c;   const Value wet6_102169 = c.fn->held_()[0]; const Value t_102168 = c.fn->held_()[1];  Value p2_102170 = c[0]; 
(void)({ const Value t259995 = p2_102170; ({ const Value t259996[] = {TX(17471), TX(329), G.INK22_5224, Value(0.0042)}; invoke(t259995, NM(768), SITE(170007), t259996, uint32_t(4)); }); });
(void)({ const Value t259997 = p2_102170; ({ const Value t259998[] = {TX(17472), TX(5389), G.INK22_5224, Value(0.003)}; invoke(t259997, NM(768), SITE(170008), t259998, uint32_t(4)); }); });
(void)({ const Value t259999 = p2_102170; ({ const Value t260000[] = {listed({listed({Value(0.075), Value(0.06)}), listed({Value(0.13), Value(0.066)})}), TX(17473), Value(0.012)}; invoke(t259999, NM(168), SITE(170009), t260000, uint32_t(3)); }); });
(void)({ const Value t260001 = p2_102170; ({ const Value t260002[] = {TX(17474), TX(17243), Value(0.0)}; invoke(t260001, NM(768), SITE(170010), t260002, uint32_t(3)); }); });
if (truthy(wet6_102169)) {
{ double i_102171 = 0.0;
for (; (i_102171 < 9.0); (i_102171 = (i_102171 + 1.0))) {
{
double u_102172 = Jmod(num(({ double t260005 = (num(t_102168) * 0.35); add(Value(t260005), ({ const Value t260004[] = {Value(i_102171), Value(3.0)}; call(G.hash_29, undefined, t260004, uint32_t(2)); })); })), 1.0);
(void)({ const Value t260006 = p2_102170; ({ const Value t260007[] = {Value(((-0.12) + (0.27 * num(({ const Value t260008[] = {Value(i_102171), Value(1.0)}; call(G.hash_29, undefined, t260008, uint32_t(2)); }))))), Value((0.15 - (0.28 * u_102172))), Value(0.004), Value(0.009), TX(17475), Value(0.0)}; invoke(t260006, NM(599), SITE(170011), t260007, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// function 165192
Value w19733(const Call& c) { Globals& G = *now_; (void)c;     Value p_102297 = c[0]; Value w_102298 = c[1]; Value h4_102299 = c[2]; Value q3_102300 = c[3]; 
bool out9_102301 = less(({ Value t260285; t260285 = ({ const Value t260286 = get(q3_102300, NM(768), SITE(170140)); if (t260286.none()) goto L260284; get(t260286, NM(97), SITE(170141)); }); L260284: t260285; }), Value(20.0), 1);
(void)({ const Value t260287 = p_102297; ({ const Value t260288[] = {Value((-0.1)), Value((-0.1)), add(w_102298, Value(0.2)), add(h4_102299, Value(0.2)), TX(17537), Value(0.0)}; invoke(t260287, NM(108), SITE(170142), t260288, uint32_t(6)); }); });
(void)({ const Value t260289 = p_102297; ({ const Value t260290[] = {Value((-0.1)), Value((-0.1)), add(w_102298, Value(0.2)), Value((num(h4_102299) * 0.2)), ({ const Value t260291 = p_102297; ({ const Value t260292[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_102299) * 0.14)), listed({Value(0.0), TX(17538)}), listed({Value(1.0), TX(17539)})}; invoke(t260291, NM(201), SITE(170143), t260292, uint32_t(6)); }); }), Value(0.0)}; invoke(t260289, NM(108), SITE(170144), t260290, uint32_t(6)); }); });
(void)({ const Value t260293 = p_102297; ({ const Value t260294[] = {listed({listed({Value(0.06), Value((num(h4_102299) * 0.14))}), listed({Value(0.98), Value((num(h4_102299) * 0.14))}), listed({Value(0.98), Value((num(h4_102299) * 0.92))}), listed({Value(0.3), Value((num(h4_102299) * 0.92))})}), ({ const Value t260295 = p_102297; ({ const Value t260296[] = {Value(0.0), Value((num(h4_102299) * 0.14)), Value(0.6), h4_102299, listed({Value(0.0), TX(17540)}), listed({Value(0.6), TX(17541)}), listed({Value(1.0), TX(17542)})}; invoke(t260295, NM(201), SITE(170145), t260296, uint32_t(7)); }); }), G.INK22_5224, Value(0.008)}; invoke(t260293, NM(584), SITE(170146), t260294, uint32_t(4)); }); });
(void)({ const Value t260297 = p_102297; ({ const Value t260298[] = {listed({listed({Value(0.4), Value((num(h4_102299) * 0.16))}), listed({Value(0.55), Value((num(h4_102299) * 0.16))}), listed({Value(0.72), Value((num(h4_102299) * 0.9))}), listed({Value(0.57), Value((num(h4_102299) * 0.9))})}), TX(17543), Value(0.0)}; invoke(t260297, NM(584), SITE(170147), t260298, uint32_t(3)); }); });
(void)({ const Value t260299 = p_102297; ({ const Value t260300[] = {listed({listed({Value(0.0), Value((num(h4_102299) * 0.13))}), listed({Value(1.1), Value((num(h4_102299) * 0.13))}), listed({Value(1.1), Value((num(h4_102299) * 0.16))}), listed({Value(0.0), Value((num(h4_102299) * 0.16))})}), TX(5389), Value(0.0)}; invoke(t260299, NM(584), SITE(170148), t260300, uint32_t(3)); }); });
for (Walk t260301(listed({listed({Value(0.0), Value(0.92)}), listed({Value(0.004), Value(0.4)}), listed({Value((-0.003)), Value(0.3)})})); t260301.next();) { const Value t260302 = listOf(t260301.now()); Value d_102302 = element(t260302, 0.0); Value al_102303 = element(t260302, 1.0);
(void)({ const Value t260303 = p_102297; ({ const Value t260304[] = {TX(17271), add(Value(0.56), d_102302), add(Value(((num(h4_102299) * 0.5) - 0.06)), d_102302), Value(0.25), glue({TX(17544), al_102303, TX(76)}), TX(34), Value(500.0)}; invoke(t260303, NM(104), SITE(170149), t260304, uint32_t(7)); }); });
}
{ double i_102304 = 0.0;
for (; (i_102304 < 70.0); (i_102304 = (i_102304 + 1.0))) {
(void)({ const Value t260306 = p_102297; ({ const Value t260307[] = {Value((0.36 + (0.42 * num(({ const Value t260308[] = {Value(i_102304), Value(1.0)}; call(G.hash_29, undefined, t260308, uint32_t(2)); }))))), Value(({ double t260310 = ((num(h4_102299) * 0.5) - 0.08); (t260310 + (0.22 * num(({ const Value t260309[] = {Value(i_102304), Value(2.0)}; call(G.hash_29, undefined, t260309, uint32_t(2)); })))); })), Value(0.006), Value(0.004), TX(17545), Value(0.0)}; invoke(t260306, NM(108), SITE(170150), t260307, uint32_t(6)); }); });
} }
{ double i_102305 = 0.0;
for (; (i_102305 < 14.0); (i_102305 = (i_102305 + 1.0))) {
(void)({ const Value t260312 = p_102297; ({ const Value t260313[] = {Value((0.38 + (0.36 * num(({ const Value t260314[] = {Value(i_102305), Value(7.0)}; call(G.hash_29, undefined, t260314, uint32_t(2)); }))))), Value(({ double t260316 = ((num(h4_102299) * 0.5) - 0.08); (t260316 - (0.08 * num(({ const Value t260315[] = {Value(i_102305), Value(8.0)}; call(G.hash_29, undefined, t260315, uint32_t(2)); })))); })), Value(0.0022), TX(17546), Value(0.0)}; invoke(t260312, NM(94), SITE(170151), t260313, uint32_t(5)); }); });
} }
if (out9_102301) {
{
(void)({ const Value t260317 = p_102297; ({ const Value t260318[] = {Value(0.72), Value((num(h4_102299) * 0.02)), Value(0.16), Value(0.05), TX(1644), G.INK22_5224, Value(0.02)}; invoke(t260317, NM(108), SITE(170152), t260318, uint32_t(7)); }); });
(void)({ const Value t260319 = p_102297; ({ const Value t260320[] = {Value(0.8), Value(((num(h4_102299) * 0.02) + 0.025)), Value(0.014), TX(5389)}; invoke(t260319, NM(94), SITE(170153), t260320, uint32_t(4)); }); });
}
}
return undefined;
}
// hughnear 165217
Value w19736(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102311 = c[0]; 
return ({ const Value t260337[] = {Value(1.8), Value(0.0), Value(function(w19737, "", 4, {}, 2)), made(SHAPE(2739), {listed({Value(126.0), Value(122.0), Value(126.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(236.0), Value(204.0)}), Value(0.55)}), listed({Value(0.1), Value(0.1), Value(0.8), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4260), Value((-18.0)), Value(0.8), Value(0.6)})}), Value(function(w19738, "live", 3, {}, 2)), Value(function(w19742, "over", 1, {}, 2))})}; call(G.FLAT2_5265, undefined, t260337, uint32_t(4)); });
}
// live 165479
Value w19796(const Call& c) { Globals& G = *now_; (void)c;     Value p_102496 = c[0]; Value t_102497 = c[1]; Value q3_102498 = c[2]; 
(void)({ const Value t260775[] = {p_102496, Value((-0.1)), Value((num(get(q3_102498, NM(186), SITE(170369))) - 0.05)), Value(1.9), Value((num(get(q3_102498, NM(186), SITE(170370))) - 0.1)), Value(0.05), t_102497}; call(G.bunting_5245, undefined, t260775, uint32_t(7)); });
bool chain2_102499 = equal(get(q3_102498, NM(901), SITE(170371)), TX(14673)); bool no_102500 = equal(get(q3_102498, NM(901), SITE(170372)), TX(8508));
(void)({ double t260779 = (num(({ const Value t260776[] = {q3_102498, Value(1.15)}; call(G.pit2_5270, undefined, t260776, uint32_t(2)); })) - 0.1); f5780(p_102496, TX(2465), 0.62, Value(t260779), 1.15, made(SHAPE(2751), {t_102497, TX(910), listed({Value(0.26), Value((chain2_102499 ? (-0.2) : (-0.36)))}), TX(4529), Value(function(w19797, "what", 2, {Value(chain2_102499)}, 2)), ({ const Value t260777 = q3_102498; ({ const Value t260778[] = {TX(2465), t_102497}; invoke(t260777, NM(2233), SITE(170373), t260778, uint32_t(2)); }); }), (equal(get(q3_102498, NM(901), SITE(170374)), TX(3536)) ? TX(4388) : TX(26)), Value((equal(get(q3_102498, NM(901), SITE(170375)), TX(3536)) ? (-0.6) : (no_102500 ? 1.3 : 0.4))), (((no_102500 || chain2_102499) || !truthy(get(q3_102498, NM(901), SITE(170376)))) ? TX(4503) : TX(26))})); });
return undefined;
}
// live 165638
Value w19825(const Call& c) { Globals& G = *now_; (void)c;     Value p_102589 = c[0]; Value t_102590 = c[1]; Value q3_102591 = c[2]; 
double y_102592 = ((num(get(q3_102591, NM(186), SITE(170483))) / 2.0) - 0.15); Value u_102593 = ({ const Value t261014[] = {q3_102591, t_102590, Value(0.6), Value(0.5)}; call(G.since_5271, undefined, t261014, uint32_t(4)); }); Value v_102594 = ({ const Value t261015[] = {q3_102591, t_102590, Value(1.4), Value(1.2)}; call(G.since_5271, undefined, t261015, uint32_t(4)); });
(void)({ const Value t261016 = p_102589; ({ const Value t261017[] = {Value(0.13), Value(y_102592), Value(function(w19826, "", 1, {u_102593, v_102594}, 2)), Value(0.03)}; invoke(t261016, NM(410), SITE(170484), t261017, uint32_t(4)); }); });
(void)f5788(p_102589, TX(4561), Value(0.02), Value((y_102592 + 0.08)), Value(0.15), 0.8, get(G.CUFF_5275, NM(11), SITE(170485)));
(void)({ double t261020 = ((y_102592 + 0.16) + (0.004 * num(({ const Value t261018[] = {t_102590}; call(G.sin11_5227, undefined, t261018, uint32_t(1)); })))); f5788(p_102589, TX(4561), Value(0.53), Value(t261020), Value(0.1), 0.75, ({ Obj* t261019 = object(2); copyInto(t261019, get(G.CUFF_5275, NM(3896), SITE(170486))); t261019->put(NM(96), Value((-1.0))); Value{t261019}; })); });
return undefined;
}
// at14 165937
Value w19888(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_102777 = c.fn->held_()[0];  Value f3_102779 = c[0]; 
return ({ const Value t261442 = p_102777; ({ const Value t261443[] = {Value(0.0), get(self, NM(611), SITE(170777)), f3_102779}; invoke(t261442, NM(6), SITE(170778), t261443, uint32_t(3)); }); });
}
// box10 166803
Value w20067(const Call& c) { (void)c;   const Value on13_103120 = c.fn->held_()[0];  Value x_103124 = c[0]; const Value t262904 = listOf(c[1]); Value y_103125 = element(t262904, 0.0); Value hh_103126 = element(t262904, 1.0); Value id_103127 = c[2]; Value t_103128 = c[3]; 
return glue({TX(4722), x_103124, TX(4723), y_103125, TX(17898), hh_103126, TX(17899), (truthy(({ const Value t262908 = on13_103120; ({ const Value t262909[] = {id_103127}; invoke(t262908, NM(249), SITE(172352), t262909, uint32_t(1)); }); })) ? TX(2400) : (truthy(({ const Value t262907 = ({ const Value t262905 = on13_103120; ({ const Value t262906[] = {TX(2474)}; invoke(t262905, NM(249), SITE(172351), t262906, uint32_t(1)); }); }); !truthy(t262907) ? t262907 : Value(equal(id_103127, TX(563))); })) ? TX(3125) : TX(26))), TX(4726), (truthy(t_103128) ? glue({TX(17900), add(x_103124, Value(15.0)), TX(4723), add(add(y_103125, Value((num(hh_103126) / 2.0))), Value(3.0)), TX(4686), (truthy(({ const Value t262910 = on13_103120; ({ const Value t262911[] = {id_103127}; invoke(t262910, NM(249), SITE(172353), t262911, uint32_t(1)); }); })) ? TX(2400) : TX(26)), TX(4652), t_103128, TX(17901)}) : TX(26))});
}
// best 167237
Value w20145(const Call& c) { Globals& G = *now_; (void)c;     Value i_103247 = c[0]; 
return (truthy(get(G.S36_5332, NM(2253), SITE(172851))) ? null : ({ const Value t263362 = G.store4_4149; ({ const Value t263363[] = {({ const Value t263364[] = {i_103247}; call(G.bestKey_5338, undefined, t263364, uint32_t(1)); }), null}; invoke(t263362, NM(159), SITE(172850), t263363, uint32_t(2)); }); }));
}
// function 167681
Value w20171(const Call& c) { (void)c;   Box* id_103292 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_103289 = c.fn->held_()[1]; const Value up6_103291 = c.fn->held_()[2];  Value e_103295 = c[0]; 
if (({ Value t263673 = get(e_103295, NM(2312), SITE(173089)); equal(t263673, id_103292->v); })) {
{
(void)(id_103292->v = null);
(void)({ const Value t263674 = get(el2_103289, NM(43), SITE(173090)); ({ const Value t263675[] = {TX(2861)}; invoke(t263674, NM(2330), SITE(173091), t263675, uint32_t(1)); }); });
(void)({ Value t263677; t263677 = ({ const Value t263678 = up6_103291; if (t263678.none()) goto L263676; call(t263678, undefined, nullptr, uint32_t(0)); }); L263676: t263677; });
}
}
return undefined;
}
// function 167937
Value w20225(const Call& c) { Globals& G = *now_; (void)c;   const Value i_103322 = c.fn->held_()[0];   
return ({ const Value t263875 = G.tour_5510; ({ const Value t263876[] = {Value((truthy(i_103322) ? 1.0 : (-1.0)))}; invoke(t263875, NM(2339), SITE(173283), t263876, uint32_t(1)); }); });
}
// distance 168218
Value w20273(const Call& c) { Globals& G = *now_; (void)c;     Value name_103376 = c[0]; 
return ((!looseEqual(({ Value t264073; t264073 = ({ const Value t264074 = G.place7_5335; if (t264074.none()) goto L264072; get(t264074, NM(267), SITE(173479)); }); L264072: t264073; }), null) && equal(get(G.S36_5332, NM(1001), SITE(173480)), TX(15))) ? glue({TX(18096), name_103376, TX(18097), get(({ Value t264066 = G.DIST2_110; element(t264066, get(G.place7_5335, NM(267), SITE(173473))); }), NM(18), SITE(173474)), TX(2661), (truthy(get(G.place7_5335, NM(3644), SITE(173475))) ? TX(18098) : TX(18099)), TX(4684)}) : ({ const Value t264067[] = {TX(2425), name_103376, ({ const Value t264070 = ({ const Value t264068 = G.DIST2_110; ({ const Value t264069[] = {Value(0.0), Value(G.SHORT_111)}; invoke(t264068, NM(197), SITE(173476), t264069, uint32_t(2)); }); }); ({ const Value t264071[] = {Value(function(w20274, "", 1, {}, 2))}; invoke(t264070, NM(41), SITE(173477), t264071, uint32_t(1)); }); }), get(G.S36_5332, NM(1321), SITE(173478))}; call(G.ask_5475, undefined, t264067, uint32_t(4)); }));
}
// slide2 168221
Value w20278(const Call& c) { (void)c;     Value k_103380 = c[0]; Value n3_103381 = c[1]; Value v_103382 = c[2]; Value hi_103383 = c[3]; Value t264084 = c[4]; if (t264084.undef()) t264084 = TX(26); Value note2_103384 = t264084; 
return glue({TX(13708), n3_103381, TX(13709), k_103380, TX(18112), k_103380, TX(18113), hi_103383, TX(13713), Value((less(hi_103383, Value(5.0), 1) ? 0.1 : 0.02)), TX(13736), v_103382, TX(18114), note2_103384, TX(13717)});
}
// function 168286
Value w20322(const Call& c) { (void)c;     Value q2_103451 = c[0]; 
return element(q2_103451, 1.0);
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)w109, "germanykit.js:22 long"},
{(const void*)w313, "road.js:151 function"},
{(const void*)w334, "road.js:27 function"},
{(const void*)f336, "road.js:31 idOf3"},
{(const void*)f427, "roadfine.js:63 rider"},
{(const void*)w525, "figure.js:195 beer"},
{(const void*)g860, "stationlocal.js:55 function"}, {(const void*)w860, "stationlocal.js:55 function"},
{(const void*)w864, "stationlocal.js:57 function"},
{(const void*)g885, "stationlocal.js:69 function"}, {(const void*)w885, "stationlocal.js:69 function"},
{(const void*)g949, "stationlocal.js:111 function"}, {(const void*)w949, "stationlocal.js:111 function"},
{(const void*)w1015, "stationlocal.js:147 function"},
{(const void*)w1021, "stationlocal.js:149 function"},
{(const void*)w1033, "stationlocal.js:159 function"},
{(const void*)w1059, "stationwild.js:17 function"},
{(const void*)g1064, "stationwild.js:18 function"}, {(const void*)w1064, "stationwild.js:18 function"},
{(const void*)g1087, "stationwild.js:28 function"}, {(const void*)w1087, "stationwild.js:28 function"},
{(const void*)g1155, "stationwild.js:56 function"}, {(const void*)w1155, "stationwild.js:56 function"},
{(const void*)g1210, "stationrest.js:49 function"}, {(const void*)w1210, "stationrest.js:49 function"},
{(const void*)f1439, "stationlife.js:227 shadow"},
{(const void*)f1449, "roadsky.js:54 X"},
{(const void*)w1500, "bodylight.js:36 function"},
{(const void*)f1698, "weather.js:167 liveAt"},
{(const void*)w1794, "roadpaint.js:18 function"},
{(const void*)f1878, "roadpaint.js:105 lit6"},
{(const void*)f1948, "roadview.js:330 tarOf"},
{(const void*)w1988, "roadview.js:407 function"},
{(const void*)f2020, "roadview.js:440 red"}, {(const void*)w2020, "roadview.js:440 red"},
{(const void*)f2024, "roadview.js:458 w2"},
{(const void*)w2049, "roadview.js:506 tone"},
{(const void*)f2052, "roadview.js:511 h5"},
{(const void*)w2090, "roadview.js:599 function"},
{(const void*)w2134, "roadview.js:671 function"},
{(const void*)w2287, "roadview.js:782 function"},
{(const void*)w2295, "alpsvillage.js:35 function"},
{(const void*)w2469, "nevadacanyon.js:42 function"},
{(const void*)w2483, "nevadacity.js:127 function"},
{(const void*)f2519, "africahouses.js:16 q2"},
{(const void*)w2521, "africahouses.js:23 tinhouse"},
{(const void*)w2554, "africaview.js:88 function"},
{(const void*)w2560, "africaview.js:97 function"},
{(const void*)f2669, "asiaview.js:142 r"},
{(const void*)f2821, "floridaview.js:91 ok2"},
{(const void*)f2870, "floridaplaces.js:56 H6"},
{(const void*)w3149, "mooncity.js:247 paint"},
{(const void*)w3261, "dreamview.js:56 much"},
{(const void*)f3263, "dreamview.js:74 dress3"}, {(const void*)w3263, "dreamview.js:74 dress3"},
{(const void*)f3273, "dreamview.js:98 rocket"},
{(const void*)f3325, "japankit.js:174 X2"},
{(const void*)f3396, "japantokyo.js:146 screen2"},
{(const void*)f3398, "japantokyo.js:161 r"},
{(const void*)w3548, "japanroad.js:24 function"},
{(const void*)f3655, "portal.js:37 one8"},
{(const void*)w3817, "form3.js:36 function"},
{(const void*)f3840, "form3.js:100 clip2"},
{(const void*)f3968, "houses.js:38 ring6"},
{(const void*)f4002, "storypeople.js:34 aside3"},
{(const void*)w4072, "meet.js:99 paint"},
{(const void*)w4078, "meet.js:111 function"},
{(const void*)f4091, "meet.js:128 P14"},
{(const void*)f4094, "lines.js:7 Y"},
{(const void*)f4151, "wetland.js:10 has8"},
{(const void*)f4192, "skin.js:22 mean"},
{(const void*)w4247, "solid.js:25 shape9"},
{(const void*)w4285, "solid.js:60 function"},
{(const void*)w4385, "traffic.js:19 function"},
{(const void*)w4406, "traffic.js:54 front"},
{(const void*)f4412, "traffic.js:150 big"},
{(const void*)f4447, "traffic.js:590 S37"},
{(const void*)w4464, "out.js:82 function"},
{(const void*)w4515, "fork.js:14 function"},
{(const void*)w4542, "crash.js:132 function"},
{(const void*)w4551, "crash.js:143 function"},
{(const void*)w4643, "builder.js:102 function"},
{(const void*)f4715, "builder.js:59 restOf"},
{(const void*)f4742, "story.js:540 joining"},
{(const void*)w4757, "story.js:573 function"},
{(const void*)w4815, "career.js:336 function"},
{(const void*)w4818, "career.js:338 function"},
{(const void*)f4933, "career.js:768 x"},
{(const void*)f4934, "career.js:770 recordRun"},
{(const void*)w4977, "career.js:870 function"},
{(const void*)w5040, "shoprudy.js:25 function"},
{(const void*)w5062, "shoprudy.js:36 function"},
{(const void*)f5080, "shoprudy.js:43 frame3"},
{(const void*)w5088, "shoprudy.js:50 function"},
{(const void*)w5185, "shopollie.js:72 function"},
{(const void*)w5215, "shopollie.js:132 function"},
{(const void*)f5242, "shopdrive.js:33 wall4"},
{(const void*)w5310, "shophome.js:64 function"},
{(const void*)w5412, "shopshed.js:186 function"},
{(const void*)w5426, "shopshed.js:201 fx"},
{(const void*)w5583, "shopacts.js:48 function"},
{(const void*)w5753, "shopbig.js:54 function"},
{(const void*)f5761, "shopbig.js:66 filmOf3"},
{(const void*)w6116, "draw.js:207 constructor"},
{(const void*)f6147, "dials2.js:7 vmax"},
{(const void*)w6250, "dials2.js:274 back"},
{(const void*)w6337, "dials.js:29 figs"},
{(const void*)w6435, "dials.js:256 live"},
{(const void*)w6455, "dials.js:297 pos"},
{(const void*)w6521, "dials.js:380 pos"},
{(const void*)w6548, "dials.js:412 live"},
{(const void*)w6578, "built.js:28 mirrored"},
{(const void*)w6652, "form.js:54 partOf"},
{(const void*)w6695, "germanyview.js:37 burg"},
{(const void*)w6833, "alpsview.js:33 function"},
{(const void*)f6852, "alpsview.js:60 soil"},
{(const void*)w6860, "alpsview.js:70 chairlift"},
{(const void*)w6875, "alpsview.js:79 function"},
{(const void*)f6882, "alpsview.js:96 high4"},
{(const void*)w6979, "germanysights.js:97 function"},
{(const void*)w7005, "germanysights.js:139 function"},
{(const void*)w7098, "germanyland.js:167 function"},
{(const void*)w7118, "germanyregions.js:38 species"},
{(const void*)w7177, "germanylittles.js:94 lookout"},
{(const void*)w7215, "europe.js:68 species"},
{(const void*)w7462, "roadhand.js:65 nerve"},
{(const void*)w7507, "traffic.js:75 halt"},
{(const void*)w7528, "figure.js:6 mid2"},
{(const void*)w7713, "roadbeasts.js:61 own2"},
{(const void*)w7873, "roadstop.js:134 function"},
{(const void*)w7900, "restplace.js:30 mix32"},
{(const void*)g7923, "stationlocal.js:25 function"}, {(const void*)w7923, "stationlocal.js:25 function"},
{(const void*)g8001, "stationplays.js:92 function"}, {(const void*)w8001, "stationplays.js:92 function"},
{(const void*)w8070, "stationlife.js:17 hx4"},
{(const void*)g8086, "stationlife.js:55 home"}, {(const void*)w8086, "stationlife.js:55 home"},
{(const void*)w8102, "stationlife.js:85 put"},
{(const void*)w8130, "stationlife.js:107 snd"},
{(const void*)w8184, "stationlife.js:175 function"},
{(const void*)w8236, "stationlife.js:240 box"},
{(const void*)w8366, "carlines.js:69 moveTo"},
{(const void*)w8404, "paint.js:86 draw"},
{(const void*)w8436, "carart.js:1267 closePath"},
{(const void*)w8599, "roadage.js:91 function"},
{(const void*)w8620, "roadage.js:129 skids"},
{(const void*)w8635, "roadage.js:149 function"},
{(const void*)w8665, "cloudpaint.js:90 tow"},
{(const void*)w8666, "cloudpaint.js:92 cb"},
{(const void*)w8939, "shopthings.js:27 tube"},
{(const void*)w8991, "shopthings.js:107 drum"},
{(const void*)w9042, "shopwrecks.js:9 spud"},
{(const void*)w9097, "roaddust.js:6 dice4"},
{(const void*)w9318, "alpsvillage.js:6 r"},
{(const void*)w9339, "alpsvillage.js:30 runOf"},
{(const void*)w9349, "alpsvillage.js:57 function"},
{(const void*)f9354, "alpsvillage.js:67 H6"},
{(const void*)w9412, "alpsland.js:82 function"},
{(const void*)w9478, "alpslittles.js:58 function"},
{(const void*)w9512, "alps.js:65 cypress"},
{(const void*)w9597, "nevadaview.js:206 function"},
{(const void*)w9656, "nevadaview.js:281 cross"},
{(const void*)f9752, "nevadaland.js:144 r"}, {(const void*)w9752, "nevadaland.js:144 r"},
{(const void*)w9858, "nevadasights.js:53 cliffhouse"},
{(const void*)w9945, "nevadasights.js:155 function"},
{(const void*)w10027, "nevadalittles.js:94 gardeners"},
{(const void*)w10056, "nevadalittles.js:127 function"},
{(const void*)f10063, "nevadalittles.js:134 R3"},
{(const void*)w10110, "nevadacity.js:5 day8"},
{(const void*)w10175, "nevada.js:4 night3"},
{(const void*)f10324, "africalittles.js:56 on13"},
{(const void*)w10334, "africalittles.js:65 maizewomen"},
{(const void*)w10342, "africalittles.js:68 function"},
{(const void*)w10348, "africalittles.js:76 footballkids"},
{(const void*)w10376, "africaview.js:6 at5"},
{(const void*)w10431, "africaview.js:57 function"},
{(const void*)w10574, "asiaview.js:9 function"},
{(const void*)w10604, "asiaview.js:44 banana2"},
{(const void*)w10683, "asiaview.js:300 rear"},
{(const void*)f10845, "asiaplaces.js:243 bunch"},
{(const void*)w10915, "africaplaces.js:154 citygate"},
{(const void*)w10930, "africaplaces.js:170 seaweed"},
{(const void*)w10998, "africa.js:29 sand2"},
{(const void*)w11066, "asiabazaar.js:23 function"},
{(const void*)w11089, "asiabazaar.js:52 back"},
{(const void*)w11098, "asiabazaar.js:56 fronts10"},
{(const void*)w11233, "floridaview.js:164 function"},
{(const void*)w11239, "floridaview.js:173 biglobster"},
{(const void*)w11247, "floridaview.js:182 chickees"},
{(const void*)w11304, "floridaview.js:246 pinkbird"},
{(const void*)w11383, "floridaplaces.js:38 pool3"},
{(const void*)w11384, "floridaplaces.js:38 slough"},
{(const void*)w11523, "floridaplaces.js:276 son"},
{(const void*)w11527, "floridaplaces.js:280 garrison"},
{(const void*)w11618, "florida.js:81 function"},
{(const void*)w11656, "moonlock.js:29 stateOf"},
{(const void*)w11801, "moontown.js:89 chess"},
{(const void*)w11814, "moontown.js:105 pong"},
{(const void*)w12089, "dreamview.js:158 luggage"},
{(const void*)w12090, "dreamview.js:159 suitrack"},
{(const void*)w12120, "japankit.js:15 sakura"},
{(const void*)f12300, "japanplaces.js:35 X"},
{(const void*)w12450, "japanlittles.js:100 oden"},
{(const void*)w12554, "japan.js:32 function"},
{(const void*)w12574, "japan.js:129 function"},
{(const void*)w12595, "stamps.js:13 with"},
{(const void*)w12656, "rails.js:23 at"},
{(const void*)f12663, "rails.js:30 quad2"},
{(const void*)w12719, "sites.js:27 box"},
{(const void*)w12734, "sites.js:49 trolley"},
{(const void*)w12836, "sites.js:194 build"},
{(const void*)w12838, "sites.js:200 build"},
{(const void*)w12857, "sites.js:231 function"},
{(const void*)w12865, "sites.js:254 function"},
{(const void*)w13009, "moon.js:77 function"},
{(const void*)w13108, "moon.js:145 function"},
{(const void*)w13162, "moon.js:170 km"},
{(const void*)w13169, "moon.js:180 step"},
{(const void*)w13225, "form3.js:65 middle"},
{(const void*)w13271, "meet.js:1 roam"},
{(const void*)w13540, "scene.js:198 function"},
{(const void*)w13605, "scene.js:280 function"},
{(const void*)w13626, "sky.js:37 tend"},
{(const void*)w13757, "traffic.js:159 rungs"},
{(const void*)w13773, "traffic.js:191 back"},
{(const void*)w13777, "traffic.js:197 nose"},
{(const void*)w13937, "traffic.js:470 function"},
{(const void*)w14085, "eight.js:13 function"},
{(const void*)w14210, "young.js:268 draw"},
{(const void*)w14233, "young.js:486 draw"},
{(const void*)w14329, "street.js:485 function"},
{(const void*)f14427, "cars3.js:68 g"},
{(const void*)w14528, "groupc.js:73 draw"},
{(const void*)w14728, "rules.js:38 changed"},
{(const void*)w14731, "rules.js:39 levelName"},
{(const void*)w14878, "hall.js:9 function"},
{(const void*)w14891, "view.js:9 stamp"},
{(const void*)w15199, "cars3.js:14 door"},
{(const void*)w15273, "fork.js:3 clamp16"},
{(const void*)w15310, "scene.js:129 waveBoth"},
{(const void*)w15519, "ride.js:6 scaleOf"},
{(const void*)w15603, "order.js:15 row4"},
{(const void*)w15631, "names.js:4 clean2"},
{(const void*)w15677, "garage.js:75 again"},
{(const void*)w15715, "crowd.js:98 count"},
{(const void*)w15765, "crowd.js:244 function"},
{(const void*)w15775, "crowd.js:256 function"},
{(const void*)w15884, "surroundlife.js:87 function"},
{(const void*)w15970, "surroundlife.js:177 function"},
{(const void*)w16005, "surroundlife.js:206 eve5"},
{(const void*)w16068, "surround.js:69 function"},
{(const void*)w16177, "surround.js:166 function"},
{(const void*)w16206, "surround.js:222 function"},
{(const void*)w16239, "surround.js:262 function"},
{(const void*)w16431, "announcer.js:65 pick"},
{(const void*)w16487, "stage.js:21 constructor"},
{(const void*)w16530, "stage.js:119 function"},
{(const void*)w16561, "venue.js:16 step"},
{(const void*)f16628, "venue.js:119 q2"},
{(const void*)w16676, "roaddock.js:11 clamp23"},
{(const void*)w16728, "tour.js:49 three"},
{(const void*)w16753, "tour.js:93 function"},
{(const void*)w16800, "tilt.js:10 function"},
{(const void*)f16817, "hello.js:30 X"},
{(const void*)w16976, "story.js:222 none"},
{(const void*)w16987, "story.js:240 lines"},
{(const void*)w17022, "story.js:294 log"},
{(const void*)w17048, "story.js:339 lines"},
{(const void*)w17055, "story.js:352 tease"},
{(const void*)w17118, "story.js:479 function"},
{(const void*)w17137, "story.js:509 function"},
{(const void*)w17163, "career.js:78 given"},
{(const void*)w17189, "career.js:181 movesText"},
{(const void*)w17206, "career.js:221 mixPace"},
{(const void*)w17272, "career.js:387 tier"},
{(const void*)w17277, "career.js:429 rounds"},
{(const void*)w17378, "career.js:524 function"},
{(const void*)w17472, "career.js:613 hopeless"},
{(const void*)w17477, "career.js:617 loanSizes"},
{(const void*)w17531, "career.js:903 function"},
{(const void*)w17649, "career.js:980 function"},
{(const void*)w17689, "careerrun.js:36 land"},
{(const void*)w17694, "careerrun.js:41 drive"},
{(const void*)w17798, "shopcar.js:8 draw"},
{(const void*)w17968, "shopollie.js:105 function"},
{(const void*)w17980, "shopollie.js:109 function"},
{(const void*)w18166, "shophome.js:29 trestle"},
{(const void*)w18267, "shophome.js:138 function"},
{(const void*)w18270, "shophome.js:140 function"},
{(const void*)w18429, "shopacts.js:43 lean4"},
{(const void*)w18505, "shoplife.js:32 function"},
{(const void*)w18527, "shoplife.js:38 at"},
{(const void*)w18552, "shoplife.js:46 function"},
{(const void*)w18573, "shoplife.js:56 function"},
{(const void*)w18621, "shopsound.js:21 ctx"},
{(const void*)w18643, "shopsound.js:37 function"},
{(const void*)w18690, "shop.js:50 line"},
{(const void*)w18771, "shopview.js:18 load"},
{(const void*)w18780, "shopview.js:19 function"},
{(const void*)w18803, "shopview.js:44 function"},
{(const void*)w18810, "shopview.js:53 frame"},
{(const void*)w18865, "shopdeal.js:107 play"},
{(const void*)w18915, "shopfilm.js:43 function"},
{(const void*)w18926, "firstplaces.js:7 st"},
{(const void*)w19001, "firstplaces.js:124 function"},
{(const void*)w19057, "firstevening.js:74 engine"},
{(const void*)w19092, "firstevening.js:149 function"},
{(const void*)w19183, "tin.js:86 function"},
{(const void*)w19200, "tin.js:108 function"},
{(const void*)w19218, "lastweek.js:41 function"},
{(const void*)w19402, "weekcard.js:150 live"},
{(const void*)w19467, "weekcard.js:198 hold"},
{(const void*)w19551, "storyart.js:79 FLAT2"},
{(const void*)w19565, "storyart.js:87 fridge"},
{(const void*)w19570, "storyart.js:89 function"},
{(const void*)w19611, "storyart.js:108 over"},
{(const void*)w19692, "storyart.js:150 function"},
{(const void*)w19733, "storyart.js:171 function"},
{(const void*)w19736, "storyart.js:172 hughnear"},
{(const void*)w19796, "storyart.js:191 live"},
{(const void*)w19825, "storyart.js:200 live"},
{(const void*)w19888, "storyart.js:245 at14"},
{(const void*)w20067, "careerview.js:222 box10"},
{(const void*)w20145, "main.js:107 best"},
{(const void*)w20171, "main.js:211 function"},
{(const void*)w20225, "main.js:252 function"},
{(const void*)w20273, "main.js:302 distance"},
{(const void*)w20278, "main.js:305 slide2"},
{(const void*)w20322, "main.js:339 function"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
