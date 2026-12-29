#include "game.hpp"
// function 8111
Value w76(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_6985 = c.fn->held_()[0]; const Value sh3_6983 = c.fn->held_()[1]; const Value all6_6987 = c.fn->held_()[2]; const Value name_6982 = c.fn->held_()[3];  Value l_7002 = c[0]; 
return Value(((less(lengthOf(l_7002, SITE(602)), Value(4.0), 1) && !f75(l_7002, sh3_6983, all6_6987, name_6982, kind3_6985)) && ({ Value t806 = ({ const Value t805[] = {l_7002}; call(G.round_267, undefined, t805, uint32_t(1)); }); less(t806, Value((equal(kind3_6985, TX(84)) ? 0.014 : 0.034)), 1); })));
}
// function 8670
Value w128(const Call& c) { (void)c;   const double A3_7472 = num(c.fn->held_()[0]); const Value G15_7467 = c.fn->held_()[1];  Value q2_7480 = c[0]; 
return Value(((equal(get(q2_7480, NM(9), SITE(983)), TX(40)) && ({ Value t1493 = add(Value(A3_7472), G15_7467); less(t1493, Value((num(get(q2_7480, NM(64), SITE(984))) - 60.0)), 1); })) && less(Value(A3_7472), add(get(q2_7480, NM(65), SITE(985)), Value(60.0)), 0)));
}
// paint 8815
Value f132(bool rect_7499) { Globals& G = *now_; 
Value f3_7500 = get(G.c_289, NM(49), SITE(1000));
if (!equal(Value(kindOf(f3_7500)), TX(88))) {
return undefined;
}
double w_7501 = ({ Value t1529 = G.x1_292; (num(t1529) - num(G.x0_290)); }); double h4_7502 = ({ Value t1530 = G.y1_293; (num(t1530) - num(G.y0_291)); }); double W8_7503 = (w_7501 * std::fabs(num(G.kx_297))); double H6_7504 = (h4_7502 * std::fabs(num(G.ky_298)));
if ((((((less(Value(W8_7503), get(G.S3_294, NM(271), SITE(1001)), 1) && !G.up_316) || (W8_7503 < 4.0)) || (H6_7504 < 6.0)) || !truthy(({ const Value t1531[] = {f3_7500}; call(G.solid_315, undefined, t1531, uint32_t(1)); }))) || !equal(get(G.c_289, NM(281), SITE(1002)), TX(99)))) {
return undefined;
}
double a2_7505 = ((Jmin(1.0, ((H6_7504 - 6.0) / 10.0)) * Jmin(1.0, ((W8_7503 - 4.0) / 6.0))) * num(({ const Value t1532[] = {Value(W8_7503)}; call(G.less_317, undefined, t1532, uint32_t(1)); })));
if ((a2_7505 < 0.05)) {
return undefined;
}
(G.n_296 = Value((num(G.n_296) + 1.0)));
double mx_7506 = (num(({ Value t1533 = G.x0_290; add(t1533, G.x1_292); })) / 2.0); double my_7507 = (num(({ Value t1534 = G.y0_291; add(t1534, G.y1_293); })) / 2.0); Value sx_7508 = (G.up_316 ? Value(0.0) : (less(G.kx_297, Value(0.0), 0) ? Value((-num(get(G.S3_294, NM(0), SITE(1003))))) : get(G.S3_294, NM(0), SITE(1004)))); double sy_7509 = ({ double t1535 = (less(G.ky_298, Value(0.0), 0) ? 1.0 : (-1.0)); (t1535 * num((G.up_316 ? Value(1.0) : get(G.S3_294, NM(33), SITE(1005))))); }); double r_7510 = (((std::fabs(num(sx_7508)) * w_7501) + (std::fabs(sy_7509) * h4_7502)) / 2.0); Value g_7511 = ({ const Value t1536 = get(G.P_287, NM(233), SITE(1006)); ({ const Value t1537[] = {G.c_289, Value((mx_7506 + (num(sx_7508) * r_7510))), Value((my_7507 + (sy_7509 * r_7510))), Value((mx_7506 - (num(sx_7508) * r_7510))), Value((my_7507 - (sy_7509 * r_7510)))}; invoke(t1536, NM(280), SITE(1007), t1537, uint32_t(5)); }); });
(void)({ const Value t1538 = g_7511; ({ const Value t1539[] = {Value(0.0), get(G.S3_294, NM(282), SITE(1008))}; invoke(t1538, NM(234), SITE(1009), t1539, uint32_t(2)); }); });
(void)({ const Value t1540 = g_7511; ({ const Value t1541[] = {Value(0.38), get(G.S3_294, NM(283), SITE(1010))}; invoke(t1540, NM(234), SITE(1011), t1541, uint32_t(2)); }); });
(void)({ const Value t1542 = g_7511; ({ const Value t1543[] = {Value(0.5), get(G.S3_294, NM(284), SITE(1012))}; invoke(t1542, NM(234), SITE(1013), t1543, uint32_t(2)); }); });
(void)({ const Value t1544 = g_7511; ({ const Value t1545[] = {Value(1.0), get(G.S3_294, NM(285), SITE(1014))}; invoke(t1544, NM(234), SITE(1015), t1545, uint32_t(2)); }); });
Value A3_7512 = get(G.c_289, NM(163), SITE(1016));
(void)({ Value t1547 = G.c_289; ({ const double t1546 = (num(A3_7512) * a2_7505); set(t1547, NM(163), Value(t1546), SITE(1017)); t1546; }); });
(void)({ const Value t1548 = g_7511; set(G.c_289, NM(49), t1548, SITE(1018)); t1548; });
if (rect_7499) {
(void)({ const Value t1549 = get(G.P_287, NM(243), SITE(1019)); ({ const Value t1550[] = {G.c_289, G.x0_290, G.y0_291, Value(w_7501), Value(h4_7502)}; invoke(t1549, NM(280), SITE(1020), t1550, uint32_t(5)); }); });
} else {
(void)({ const Value t1551 = get(G.P_287, NM(143), SITE(1021)); ({ const Value t1552[] = {G.c_289}; invoke(t1551, NM(280), SITE(1022), t1552, uint32_t(1)); }); });
}
(void)({ const Value t1553 = f3_7500; set(G.c_289, NM(49), t1553, SITE(1023)); t1553; });
(void)({ const Value t1554 = A3_7512; set(G.c_289, NM(163), t1554, SITE(1024)); t1554; });
return undefined;
}
// function 8995
Value w134(const Call& c) { (void)c;     Value v_7517 = c[0]; 
return Value(double(i32(num(v_7517)) | i32(0.0)));
}
// X 14770
Value f241(Value a2_8482, Value x_8454, Value m3_8456) { 
return add(x_8454, Value((num(a2_8482) * num(m3_8456))));
}
Value w241(const Call& c) { (void)c; const Value x_8454 = c.fn->held_()[0]; const Value m3_8456 = c.fn->held_()[1]; return Value(f241(c[0], x_8454, m3_8456)); }
// gab 14784
Value f245(double a2_8494, double w2_8495, double H6_8496, double R3_8497, Value wall4_8498, Value roof4_8499, Value walls2_8472, Value dim10_8466, Value css11_8459, Value mixc14_8460, Value K_8453, Value o_8457, Value L2_8461, Value c2_8458, Value X_8468, Value Yb_8469, Value x_8454, Value m3_8456, Value y_8455) { 
(void)({ const Value t3618 = walls2_8472; ({ const Value t3619[] = {listed({Value(a2_8494), Value(w2_8495), Value(H6_8496), Value(R3_8497)})}; invoke(t3618, NM(5), SITE(2314), t3619, uint32_t(1)); }); });
(void)({ Value t3620 = listed({listed({Value(a2_8494), Value(0.0)}), listed({Value(a2_8494), Value(H6_8496)}), listed({Value((a2_8494 + (w2_8495 / 2.0))), Value((H6_8496 + R3_8497))}), listed({Value((a2_8494 + w2_8495)), Value(H6_8496)}), listed({Value((a2_8494 + w2_8495)), Value(0.0)})}); f243(t3620, f239(wall4_8498, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461), c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
(void)({ Value t3621 = listed({listed({Value((a2_8494 - 0.5)), Value((H6_8496 - 0.4))}), listed({Value((a2_8494 + (w2_8495 / 2.0))), Value(((H6_8496 + R3_8497) + 0.5))}), listed({Value(((a2_8494 + w2_8495) + 0.5)), Value((H6_8496 - 0.4))}), listed({Value((a2_8494 + (w2_8495 / 2.0))), Value(((H6_8496 + R3_8497) - 0.8))})}); f243(t3621, f240(roof4_8499, K_8453, dim10_8466, css11_8459, mixc14_8460, o_8457, L2_8461), c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
return undefined;
}
// chimney3 14882
Value f250(Value form_8528, Value r_8511, Value P14_8512, Value w_8518, double H6_8522, bool behind6_8529, Value o_8509) { 
if ((!equal(form_8528, TX(150)) && less(({ const Value t3856[] = {Value(5.0)}; call(r_8511, undefined, t3856, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t3857 = P14_8512; ({ const Value t3858[] = {Value((num(w_8518) * (less(({ const Value t3861[] = {Value(19.0)}; call(r_8511, undefined, t3861, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t3859[] = {Value(6.0)}; call(r_8511, undefined, t3859, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t3860[] = {Value(6.0)}; call(r_8511, undefined, t3860, uint32_t(1)); }))))))), Value((H6_8522 + (behind6_8529 ? (num(w_8518) * 0.2) : Jmin(2.2, (truthy(get(o_8509, NM(360), SITE(2454))) ? (num(get(o_8509, NM(360), SITE(2453))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_8529 ? (2.4 + (num(w_8518) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t3857, NM(212), SITE(2455), t3858, uint32_t(5)); }); });
}
return undefined;
}
// function 17128
Value w291(const Call& c) { (void)c;   Box* a2_8916 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_8919 = c[0]; 
return Value((({ Value t4616 = add(a2_8916->v, Value(900.0)); less(t4616, element(t_8919, 0.0), 1); }) && ({ double t4617 = (num(a2_8916->v) - 900.0); less(Value(t4617), element(t_8919, 1.0), 0); })));
}
// prev 16902
Value f339(Value c2_9078, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658) { 
return (truthy(get(c2_9078, NM(92), SITE(3035))) ? ({ Value t4774 = f331(get(c2_9078, NM(333), SITE(3031)), journeys9_8668, JOURNEYS_8662, seed2_8658); element(t4774, (num(get(c2_9078, NM(92), SITE(3032))) - 1.0)); }) : ({ const Value t4775 = f331(Value((num(get(c2_9078, NM(333), SITE(3033))) - 1.0)), journeys9_8668, JOURNEYS_8662, seed2_8658); ({ const Value t4776[] = {Value((-1.0))}; invoke(t4775, NM(6), SITE(3034), t4776, uint32_t(1)); }); }));
}
// rider 17852
Value f427(Value c2_9458, Value o_9459, Value T4_9460, Value ink_9461, double w_9462, double m3_9463) { Globals& G = *now_; 
Value R3_9464 = ({ Value t5399 = G.RIDER_584; element(t5399, get(o_9459, NM(117), SITE(3479))); });
if (truthy(({ const bool t5400 = !truthy(R3_9464); t5400 ? Value(t5400) : get(o_9459, NM(519), SITE(3480)); }))) {
return undefined;
}
double id_9465 = double(i32(num(get(o_9459, NM(1), SITE(3481)))) | i32(0.0)); double turn4_9466 = ((-num(({ const Value t5401 = get(o_9459, NM(521), SITE(3482)); truthy(t5401) ? t5401 : Value(0.0); }))) * 1.1); Value sk_9467 = ({ const Value t5402[] = {({ Value t5406 = G.SKIN3_568; element(t5406, ({ const Value t5403[] = {({ const Value t5405 = ({ Value t5404 = G.LOOK2_575; element(t5404, get(o_9459, NM(70), SITE(3483))); }); truthy(t5405) ? t5405 : get(G.LOOK2_575, NM(516), SITE(3484)); }), Value(id_9465), Value(1.0)}; call(G.of_567, undefined, t5403, uint32_t(3)); })); })}; call(T4_9460, undefined, t5402, uint32_t(1)); }); Value jac_9468 = ({ const Value t5407[] = {(truthy(get(R3_9464, NM(248), SITE(3485))) ? ({ const Value t5408[] = {listed({TX(231), TX(232), TX(233), TX(234), TX(235), TX(236)}), Value(id_9465), Value(2.0)}; call(G.of_567, undefined, t5408, uint32_t(3)); }) : ({ const Value t5409[] = {G.JACKET_571, Value(id_9465), Value(2.0)}; call(G.of_567, undefined, t5409, uint32_t(3)); }))}; call(T4_9460, undefined, t5407, uint32_t(1)); }); Value leg3_9469 = ({ const Value t5410[] = {(truthy(get(R3_9464, NM(248), SITE(3486))) ? TX(237) : ({ const Value t5411[] = {G.LEGS2_573, Value(id_9465), Value(3.0)}; call(G.of_567, undefined, t5411, uint32_t(3)); }))}; call(T4_9460, undefined, t5410, uint32_t(1)); }); Value foot7_9470 = ({ const Value t5412[] = {TX(238)}; call(T4_9460, undefined, t5412, uint32_t(1)); }); bool big3_9471 = (m3_9463 > 8.0);



if (truthy(get(R3_9464, NM(522), SITE(3487)))) {
{
(void)f430(M_PI, Value(true), R3_9464, leg3_9469, sk_9467, foot7_9470, turn4_9466, c2_9458, big3_9471, ink_9461, w_9462);
(void)f431(0.03, R3_9464, jac_9468, sk_9467, T4_9460, c2_9458, big3_9471, ink_9461, w_9462);
}
}
(void)f428(listed({get(R3_9464, NM(523), SITE(3488)), listed({Value((num(element(get(R3_9464, NM(524), SITE(3489)), 0.0)) - 0.02)), Value((num(element(get(R3_9464, NM(524), SITE(3490)), 1.0)) - 0.06))})}), 0.23, jac_9468, c2_9458, big3_9471, ink_9461, w_9462);
if (truthy(get(R3_9464, NM(522), SITE(3491)))) {
{
const Value t5413 = listOf(listed({f429(0.0, R3_9464, turn4_9466), f429(M_PI, R3_9464, turn4_9466)})); Value a2_9493 = element(t5413, 0.0); Value b_9494 = element(t5413, 1.0);
(void)({ const Value t5415 = ({ const Value t5414[] = {TX(239)}; call(T4_9460, undefined, t5414, uint32_t(1)); }); set(c2_9458, NM(140), t5415, SITE(3492)); t5415; });
(void)({ const Value t5417 = ({ const Value t5416[] = {Value(0.03), Value(w_9462)}; call(G.max_562, undefined, t5416, uint32_t(2)); }); set(c2_9458, NM(144), t5417, SITE(3493)); t5417; });
(void)({ const Value t5418[] = {c2_9458, listed({a2_9493, b_9494})}; call(G.line2_574, undefined, t5418, uint32_t(2)); });
(void)({ const Value t5419 = c2_9458; invoke(t5419, NM(145), SITE(3494), nullptr, uint32_t(0)); });
}
}
(void)f430(0.0, undefined, R3_9464, leg3_9469, sk_9467, foot7_9470, turn4_9466, c2_9458, big3_9471, ink_9461, w_9462);
double lean5_9476 = ({ Value t5420 = element(get(R3_9464, NM(524), SITE(3495)), 0.0); (num(t5420) - num(element(get(R3_9464, NM(523), SITE(3496)), 0.0))); }); Value hx7_9477 = add(add(element(get(R3_9464, NM(524), SITE(3497)), 0.0), Value(0.05)), Value((lean5_9476 * 0.22))); Value hy2_9478 = add(element(get(R3_9464, NM(524), SITE(3498)), 1.0), Value(0.16));
(void)({ Value t5421 = listed({listed({element(get(R3_9464, NM(524), SITE(3499)), 0.0), Value((num(element(get(R3_9464, NM(524), SITE(3500)), 1.0)) - 0.02))}), listed({hx7_9477, Value((num(hy2_9478) - 0.06))})}); f428(t5421, 0.09, (less(get(R3_9464, NM(525), SITE(3501)), Value(1.0), 1) ? jac_9468 : sk_9467), c2_9458, big3_9471, ink_9461, w_9462); });
(void)({ const double t5422 = w_9462; set(c2_9458, NM(144), Value(t5422), SITE(3502)); t5422; });
(void)({ const Value t5423 = ink_9461; set(c2_9458, NM(140), t5423, SITE(3503)); t5423; });
if (less(get(R3_9464, NM(525), SITE(3504)), Value(1.0), 1)) {
{
(void)({ const Value t5426 = ({ const Value t5424[] = {({ const Value t5425[] = {G.HELM_572, Value(id_9465), Value(4.0)}; call(G.of_567, undefined, t5425, uint32_t(3)); })}; call(T4_9460, undefined, t5424, uint32_t(1)); }); set(c2_9458, NM(49), t5426, SITE(3505)); t5426; });
(void)({ const Value t5427 = c2_9458; invoke(t5427, NM(141), SITE(3506), nullptr, uint32_t(0)); });
(void)({ const Value t5428 = c2_9458; ({ const Value t5429[] = {add(hx7_9477, Value(0.01)), add(hy2_9478, Value(0.02)), Value(0.145), Value(0.138), Value((-0.1)), Value(0.0), Value(G.TAU11_560)}; invoke(t5428, NM(142), SITE(3507), t5429, uint32_t(7)); }); });
(void)({ const Value t5430 = c2_9458; invoke(t5430, NM(143), SITE(3508), nullptr, uint32_t(0)); });
if (big3_9471) {
(void)({ const Value t5431 = c2_9458; invoke(t5431, NM(145), SITE(3509), nullptr, uint32_t(0)); });
}
(void)({ const Value t5433 = ({ const Value t5432[] = {TX(240)}; call(T4_9460, undefined, t5432, uint32_t(1)); }); set(c2_9458, NM(49), t5433, SITE(3510)); t5433; });
(void)({ const Value t5434 = c2_9458; invoke(t5434, NM(141), SITE(3511), nullptr, uint32_t(0)); });
(void)({ const Value t5435 = c2_9458; ({ const Value t5436[] = {add(hx7_9477, Value(0.03)), add(hy2_9478, Value(0.07))}; invoke(t5435, NM(148), SITE(3512), t5436, uint32_t(2)); }); });
(void)({ const Value t5437 = c2_9458; ({ const Value t5438[] = {add(hx7_9477, Value(0.15)), add(hy2_9478, Value(0.06))}; invoke(t5437, NM(147), SITE(3513), t5438, uint32_t(2)); }); });
(void)({ const Value t5439 = c2_9458; ({ const Value t5440[] = {add(hx7_9477, Value(0.17)), hy2_9478, add(hx7_9477, Value(0.14)), Value((num(hy2_9478) - 0.035))}; invoke(t5439, NM(329), SITE(3514), t5440, uint32_t(4)); }); });
(void)({ const Value t5441 = c2_9458; ({ const Value t5442[] = {add(hx7_9477, Value(0.05)), Value((num(hy2_9478) - 0.02))}; invoke(t5441, NM(147), SITE(3515), t5442, uint32_t(2)); }); });
(void)({ const Value t5443 = c2_9458; invoke(t5443, NM(143), SITE(3516), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t5444 = sk_9467; set(c2_9458, NM(49), t5444, SITE(3517)); t5444; });
(void)({ const Value t5445 = c2_9458; invoke(t5445, NM(141), SITE(3518), nullptr, uint32_t(0)); });
(void)({ const Value t5446 = c2_9458; ({ const Value t5447[] = {add(hx7_9477, Value(0.01)), hy2_9478, Value(0.1), Value(0.12), Value((-0.1)), Value(0.0), Value(G.TAU11_560)}; invoke(t5446, NM(142), SITE(3519), t5447, uint32_t(7)); }); });
(void)({ const Value t5448 = c2_9458; invoke(t5448, NM(143), SITE(3520), nullptr, uint32_t(0)); });
if (big3_9471) {
(void)({ const Value t5449 = c2_9458; invoke(t5449, NM(145), SITE(3521), nullptr, uint32_t(0)); });
}
Value hat3_9495 = ({ const Value t5451 = get(R3_9464, NM(525), SITE(3522)); truthy(t5451) ? t5451 : Value(less(({ const Value t5450[] = {Value(id_9465), Value(58.0)}; call(G.hash_29, undefined, t5450, uint32_t(2)); }), Value(0.5), 0)); });
(void)({ const Value t5455 = ({ const Value t5452[] = {(truthy(hat3_9495) ? ({ const Value t5453[] = {G.HELM_572, Value(id_9465), Value(4.0)}; call(G.of_567, undefined, t5453, uint32_t(3)); }) : ({ const Value t5454[] = {G.HAIR2_569, Value(id_9465), Value(3.0)}; call(G.of_567, undefined, t5454, uint32_t(3)); }))}; call(T4_9460, undefined, t5452, uint32_t(1)); }); set(c2_9458, NM(49), t5455, SITE(3523)); t5455; });
(void)({ const Value t5456 = c2_9458; invoke(t5456, NM(141), SITE(3524), nullptr, uint32_t(0)); });
if (truthy(hat3_9495)) {
{
(void)({ const Value t5457 = c2_9458; ({ const Value t5458[] = {Value((num(hx7_9477) - 0.015)), add(hy2_9478, Value(0.045)), Value(0.14), Value(0.095), Value((-0.12)), Value(0.0), Value(M_PI)}; invoke(t5457, NM(142), SITE(3525), t5458, uint32_t(7)); }); });
(void)({ const Value t5459 = c2_9458; invoke(t5459, NM(146), SITE(3526), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t5460 = c2_9458; ({ const Value t5461[] = {Value((num(hx7_9477) - 0.01)), add(hy2_9478, Value(0.02)), Value(0.115), Value(0.35), Value((M_PI * 1.2))}; invoke(t5460, NM(158), SITE(3527), t5461, uint32_t(5)); }); });
}
(void)({ const Value t5462 = c2_9458; invoke(t5462, NM(143), SITE(3528), nullptr, uint32_t(0)); });
if (truthy(({ const bool t5463 = big3_9471; !t5463 ? Value(t5463) : hat3_9495; }))) {
(void)({ const Value t5464 = c2_9458; invoke(t5464, NM(145), SITE(3529), nullptr, uint32_t(0)); });
}
}
}
(void)f431(0.0, R3_9464, jac_9468, sk_9467, T4_9460, c2_9458, big3_9471, ink_9461, w_9462);
if (less(get(o_9459, NM(526), SITE(3530)), Value(0.0), 1)) {
{
Value a2_9496 = listed({element(get(R3_9464, NM(524), SITE(3531)), 0.0), Value((num(element(get(R3_9464, NM(524), SITE(3532)), 1.0)) - 0.05))});
(void)f428(listed({a2_9496, listed({add(element(a2_9496, 0.0), Value(0.2)), add(element(a2_9496, 1.0), Value(0.16))}), listed({({ Value t5467 = add(element(a2_9496, 0.0), Value(0.26)); add(t5467, Value((0.05 * num(({ const Value t5465[] = {Value((num(({ const Value t5466 = get(o_9459, NM(105), SITE(3533)); truthy(t5466) ? t5466 : Value(0.0); })) * 9.0))}; call(G.sin_565, undefined, t5465, uint32_t(1)); }))))); }), add(element(a2_9496, 1.0), Value(0.44))})}), 0.085, jac_9468, c2_9458, big3_9471, ink_9461, w_9462);
}
}
return undefined;
}
// steer 19934
Value f464(Value g_9769, Value S37_9770, Value Y_9771, Value dir_9772, double b_9773, Value dt_9774, double pull2_9775, Value a2_9776, Value two6_9777, Value trailer2_9778) { Globals& G = *now_; if (missing(pull2_9775)) pull2_9775 = 0.0; if (missing(a2_9776)) a2_9776 = Value(0.0); if (missing(two6_9777)) two6_9777 = Value(false); if (missing(trailer2_9778)) trailer2_9778 = null; 
double ds_9779 = ((num(S37_9770) - num(get(g_9769, NM(575), SITE(4166)))) * num(dir_9772)); double dy_9780 = ((num(Y_9771) - num(get(g_9769, NM(207), SITE(4167)))) * num(dir_9772));
if (!((std::fabs(ds_9779) < 8.0) && (std::fabs(dy_9780) < 1.6))) {
(void)({ const Value t6192 = global(NM(2), SITE(4168)); ({ const Value t6193[] = {g_9769, made(SHAPE(74), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t6192, NM(406), SITE(4169), t6193, uint32_t(2)); }); });
} else {
if (less(dt_9774, Value(0.0), 1)) {
{
if ((ds_9779 >= 0.0)) {
(void)({ const Value t6196 = ({ const Value t6194[] = {Value(({ double t6195 = ((b_9773 * std::sin(num(get(g_9769, NM(576), SITE(4170))))) + dy_9780); std::atan2(t6195, ((b_9773 * std::cos(num(get(g_9769, NM(576), SITE(4171))))) + ds_9779)); })), Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t6194, uint32_t(3)); }); set(g_9769, NM(576), t6196, SITE(4172)); t6196; });
} else {
(void)({ const Value t6197 = g_9769; const Value t6199 = get(t6197, NM(576), SITE(4173)); const double t6200 = (num(t6199) * std::exp((ds_9779 / 2.0))); set(t6197, NM(576), Value(t6200), SITE(4174)); t6200; });
}
Value vy_9781 = ({ const Value t6201[] = {Value((dy_9780 / num(dt_9774))), Value((-9.0)), Value(9.0)}; call(G.clamp_25, undefined, t6201, uint32_t(3)); }); Value v2_9782 = ({ Value t6203 = get(g_9769, NM(579), SITE(4175)); add(t6203, Value(({ double t6202 = (num(vy_9781) - num(get(g_9769, NM(579), SITE(4176)))); (t6202 * Jmin(1.0, (num(dt_9774) * 12.0))); }))); });
(void)({ const Value t6204 = g_9769; const Value t6206 = get(t6204, NM(580), SITE(4177)); const Value t6207 = add(t6206, Value(({ double t6210 = ({ Value t6209 = ({ const Value t6208[] = {Value(((num(v2_9782) - num(get(g_9769, NM(579), SITE(4178)))) / num(dt_9774))), Value((-9.0)), Value(9.0)}; call(G.clamp_25, undefined, t6208, uint32_t(3)); }); (num(t6209) - num(get(g_9769, NM(580), SITE(4179)))); }); (t6210 * Jmin(1.0, (num(dt_9774) * 10.0))); }))); set(t6204, NM(580), t6207, SITE(4180)); t6207; });
(void)({ const Value t6211 = v2_9782; set(g_9769, NM(579), t6211, SITE(4181)); t6211; });
Value side7_9783 = ({ Value t6213 = get(g_9769, NM(580), SITE(4182)); add(t6213, ({ const Value t6212[] = {Value(pull2_9775), Value((-8.0)), Value(8.0)}; call(G.clamp_25, undefined, t6212, uint32_t(3)); })); });
(void)({ const Value t6214 = g_9769; const Value t6216 = get(t6214, NM(521), SITE(4183)); const Value t6217 = add(t6216, Value(({ double t6221 = ({ Value t6220 = (truthy(two6_9777) ? Value((-num(({ const Value t6218[] = {Value(std::atan((num(side7_9783) / 9.8))), Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t6218, uint32_t(3)); })))) : ({ const Value t6219[] = {Value((num(side7_9783) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp_25, undefined, t6219, uint32_t(3)); })); (num(t6220) - num(get(g_9769, NM(521), SITE(4184)))); }); (t6221 * Jmin(1.0, (num(dt_9774) * (truthy(two6_9777) ? 9.0 : 7.0)))); }))); set(t6214, NM(521), t6217, SITE(4185)); t6217; });
(void)({ const Value t6222 = g_9769; const Value t6224 = get(t6222, NM(578), SITE(4186)); const Value t6225 = add(t6224, Value(({ double t6229 = ({ double t6228 = ({ Value t6227 = ({ const Value t6226[] = {Value((num(a2_9776) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp_25, undefined, t6226, uint32_t(3)); }); (num(t6227) * (truthy(two6_9777) ? 0.6 : 1.0)); }); (t6228 - num(get(g_9769, NM(578), SITE(4187)))); }); (t6229 * Jmin(1.0, (num(dt_9774) * 6.0))); }))); set(t6222, NM(578), t6225, SITE(4188)); t6225; });
if (truthy(trailer2_9778)) {
{
double h4_9784 = Jmax(1.0, (b_9773 * 1.8)); double L2_9785 = (num(get(trailer2_9778, NM(11), SITE(4189))) * 0.75); double y12_9786 = ((-std::sin(num(get(g_9769, NM(576), SITE(4190))))) * h4_9784); Value y02_9787 = ({ const Value t6230 = get(g_9769, NM(581), SITE(4191)); !t6230.none() ? t6230 : Value(y12_9786); }); double dh_9788 = ((dy_9780 + y12_9786) - num(y02_9787));
(void)({ const double t6231 = y12_9786; set(g_9769, NM(581), Value(t6231), SITE(4192)); t6231; });
if ((ds_9779 >= 0.0)) {
(void)({ const Value t6234 = ({ const Value t6232[] = {Value(({ double t6233 = ((L2_9785 * std::sin(num(get(g_9769, NM(577), SITE(4193))))) + dh_9788); std::atan2(t6233, ((L2_9785 * std::cos(num(get(g_9769, NM(577), SITE(4194))))) + ds_9779)); })), Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t6232, uint32_t(3)); }); set(g_9769, NM(577), t6234, SITE(4195)); t6234; });
} else {
(void)({ const Value t6235 = g_9769; const Value t6237 = get(t6235, NM(577), SITE(4196)); const double t6238 = (num(t6237) * std::exp((ds_9779 / 4.0))); set(t6235, NM(577), Value(t6238), SITE(4197)); t6238; });
}
(void)({ const double t6240 = (y12_9786 - (({ double t6239 = std::sin(num(get(g_9769, NM(577), SITE(4198)))); (t6239 * num(get(trailer2_9778, NM(11), SITE(4199)))); }) / 2.0)); set(g_9769, NM(514), Value(t6240), SITE(4200)); t6240; });
}
}
}
}
}
(void)({ const Value t6241 = S37_9770; set(g_9769, NM(575), t6241, SITE(4201)); t6241; });
(void)({ const Value t6242 = Y_9771; set(g_9769, NM(207), t6242, SITE(4202)); t6242; });
return g_9769;
}
// f3 19989
double f469(double s2_9812, Value q2_9805, Value p_9804) { 
return ({ Value t6289 = ({ Value t6286 = get(q2_9805, NM(33), SITE(4256)); add(t6286, Value(({ double t6285 = std::tan(num(get(q2_9805, NM(75), SITE(4257)))); (t6285 * (s2_9812 - num(get(q2_9805, NM(64), SITE(4258))))); }))); }); (num(t6289) - num(({ Value t6288 = get(p_9804, NM(33), SITE(4259)); add(t6288, Value(({ double t6287 = std::tan(num(get(p_9804, NM(75), SITE(4260)))); (t6287 * (s2_9812 - num(get(p_9804, NM(64), SITE(4261))))); }))); }))); });
}
// necks 23970
Value f637(Box* c2_10279, Value nc_10368, Value N8_10346, Value W8_10340, Value C4_10341, Value q2_10285, bool young_10290, Value eat_10318, Value R3_10334, Value crest2_10348) { 
(void)({ const Value t8682 = c2_10279->v; invoke(t8682, NM(141), SITE(5619), nullptr, uint32_t(0)); });
(void)f614(N8_10346, W8_10340, C4_10341, q2_10285, young_10290, eat_10318, R3_10334, crest2_10348, c2_10279);
(void)({ const Value t8683 = nc_10368; set(c2_10279->v, NM(49), t8683, SITE(5620)); t8683; });
(void)({ const Value t8684 = c2_10279->v; invoke(t8684, NM(143), SITE(5621), nullptr, uint32_t(0)); });
return undefined;
}
// edge5 24669
Value f655(double k_10734, bool fine_10652, Value al_10695, Value c2_10639, Value line8_10656, double lw_10655) { 
if (!fine_10652) {
return undefined;
}
(void)({ const double t9737 = (num(al_10695) * 0.7); set(c2_10639, NM(163), Value(t9737), SITE(6357)); t9737; });
(void)({ const Value t9738 = line8_10656; set(c2_10639, NM(140), t9738, SITE(6358)); t9738; });
(void)({ const double t9739 = (lw_10655 * k_10734); set(c2_10639, NM(144), Value(t9739), SITE(6359)); t9739; });
(void)({ const Value t9740 = c2_10639; invoke(t9740, NM(145), SITE(6360), nullptr, uint32_t(0)); });
(void)({ const Value t9741 = al_10695; set(c2_10639, NM(163), t9741, SITE(6361)); t9741; });
return undefined;
}
// gravel 26571
Value f709(Value K_11242, Value i_11243, Value XS_11244) { Globals& G = *now_; 
const Value t11396 = K_11242; needObject(t11396); Value c2_11245 = get(t11396, NM(110), SITE(7290)); Value world_11246 = get(t11396, NM(101), SITE(7291)); Value css11_11247 = get(t11396, NM(198), SITE(7292)); Value mixc14_11248 = get(t11396, NM(199), SITE(7293)); Value L2_11249 = get(t11396, NM(154), SITE(7294)); Value PX_11250 = get(t11396, NM(268), SITE(7295)); Value PY_11251 = get(t11396, NM(269), SITE(7296)); Value g_11252 = ({ const Value t11400 = ({ Value t11398; t11398 = ({ const Value t11399 = get(get(world_11246, NM(63), SITE(7297)), NM(501), SITE(7298)); if (t11399.none()) goto L11397; get(t11399, NM(446), SITE(7299)); }); L11397: t11398; }); truthy(t11400) ? t11400 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_11253 = ({ const Value t11401[] = {({ const Value t11402 = L2_11249; ({ const Value t11403[] = {g_11252}; invoke(t11402, NM(237), SITE(7300), t11403, uint32_t(1)); }); }), get(L2_11249, NM(63), SITE(7301)), Value(0.35)}; call(mixc14_11248, undefined, t11401, uint32_t(3)); });
for (Walk t11404(listed({Value((-1.0)), Value(1.0)})); t11404.next();) { Value side7_11254 = t11404.now();
{
Value l_11255 = ({ const Value t11405 = XS_11244; ({ const Value t11406[] = {Value(function(w710, "", 1, {i_11243, side7_11254}, 2))}; invoke(t11405, NM(4), SITE(7302), t11406, uint32_t(1)); }); });
if (less(lengthOf(l_11255, SITE(7303)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t11407 = c2_11245; invoke(t11407, NM(141), SITE(7304), nullptr, uint32_t(0)); });
for (Walk t11408(l_11255); t11408.next();) { Value X_11257 = t11408.now();
(void)({ const Value t11409 = c2_11245; ({ const Value t11410[] = {({ const Value t11411[] = {X_11257, add(({ const Value t11412[] = {Value((num(X_11257) - num(get(i_11243, NM(64), SITE(7305)))))}; call(G.tarmac_869, undefined, t11412, uint32_t(1)); }), Value(0.4))}; call(PX_11250, undefined, t11411, uint32_t(2)); }), ({ const Value t11413[] = {({ const Value t11414 = world_11246; ({ const Value t11415[] = {X_11257}; invoke(t11414, NM(344), SITE(7306), t11415, uint32_t(1)); }); }), add(({ const Value t11416[] = {Value((num(X_11257) - num(get(i_11243, NM(64), SITE(7307)))))}; call(G.tarmac_869, undefined, t11416, uint32_t(1)); }), Value(0.4))}; call(PY_11251, undefined, t11413, uint32_t(2)); })}; invoke(t11409, NM(147), SITE(7308), t11410, uint32_t(2)); }); });
}
for (Walk t11417(({ const Value t11418 = l_11255; invoke(t11418, NM(187), SITE(7309), nullptr, uint32_t(0)); })); t11417.next();) { Value X_11258 = t11417.now();
(void)({ const Value t11419 = c2_11245; ({ const Value t11420[] = {({ const Value t11421[] = {X_11258, ({ const Value t11422[] = {Value((num(X_11258) - num(get(i_11243, NM(64), SITE(7310)))))}; call(G.verge_870, undefined, t11422, uint32_t(1)); })}; call(PX_11250, undefined, t11421, uint32_t(2)); }), ({ const Value t11423[] = {({ const Value t11424 = world_11246; ({ const Value t11425[] = {X_11258}; invoke(t11424, NM(344), SITE(7311), t11425, uint32_t(1)); }); }), ({ const Value t11426[] = {Value((num(X_11258) - num(get(i_11243, NM(64), SITE(7312)))))}; call(G.verge_870, undefined, t11426, uint32_t(1)); })}; call(PY_11251, undefined, t11423, uint32_t(2)); })}; invoke(t11419, NM(147), SITE(7313), t11420, uint32_t(2)); }); });
}
(void)({ const Value t11427 = c2_11245; invoke(t11427, NM(146), SITE(7314), nullptr, uint32_t(0)); });
(void)({ const Value t11432 = ({ const Value t11428[] = {(less(get(K_11242, NM(307), SITE(7317)), Value(0.3), 1) ? ({ const Value t11429[] = {q2_11253, ({ const Value t11430 = L2_11249; ({ const Value t11431[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t11430, NM(237), SITE(7315), t11431, uint32_t(1)); }); }), Value((0.8 * num(get(K_11242, NM(307), SITE(7316)))))}; call(mixc14_11248, undefined, t11429, uint32_t(3)); }) : q2_11253)}; call(css11_11247, undefined, t11428, uint32_t(1)); }); set(c2_11245, NM(49), t11432, SITE(7318)); t11432; });
(void)({ const Value t11433[] = {Value(function(w711, "", 0, {c2_11245}, 2))}; call(G.plain_321, undefined, t11433, uint32_t(1)); });
}
}
return undefined;
}
// function 27562
Value w790(const Call& c) { (void)c;   const Value B12_11738 = c.fn->held_()[0]; const Value K_11736 = c.fn->held_()[1]; const bool m3_11741 = truthy(c.fn->held_()[2]); const Value x_11740 = c.fn->held_()[3];  Value p_11743 = c[0]; Value n3_11744 = c[1]; 
return ({ const Value t12598 = B12_11738; ({ const Value t12599[] = {({ const Value t12607 = ({ Value t12601; t12601 = ({ const Value t12602 = get(get(K_11736, NM(101), SITE(8072)), NM(63), SITE(8073)); const Value t12603 = get(t12602, NM(864), SITE(8074)); if (t12603.none()) goto L12600; ({ const Value t12604[] = {p_11743}; call(t12603, t12602, t12604, uint32_t(1)); }); }); L12600: t12601; }); !t12607.none() ? t12607 : ({ const Value t12605 = (m3_11741 ? Value((num(p_11743) * 1.9)) : p_11743); ({ const Value t12606[] = {Value(2.0)}; invoke(t12605, NM(157), SITE(8075), t12606, uint32_t(1)); }); }); }), x_11740, Value((4.55 - (num(n3_11744) * 0.72))), Value(0.62), ({ const Value t12608 = K_11736; ({ const Value t12609[] = {(truthy(n3_11744) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t12608, NM(198), SITE(8076), t12609, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t12598, NM(60), SITE(8077), t12599, uint32_t(7)); }); });
}
// function 28338
Value w838(const Call& c) { (void)c;     Value v_11974 = c[0]; 
return Value((num(v_11974) * 0.82));
}
// function 29492
static Sleeper g997(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12345 = c[0]; 
Value a2_12346 = ({ const Value t15260 = S37_12345; ({ const Value t15261[] = {TX(661), ({ const Value t15262 = S37_12345; ({ const Value t15263[] = {TX(35), TX(32)}; invoke(t15262, NM(899), SITE(9763), t15263, uint32_t(2)); }); })}; invoke(t15260, NM(900), SITE(9764), t15261, uint32_t(2)); }); });
(void)({ const Value t15264 = TX(1032); set(a2_12346, NM(10), t15264, SITE(9765)); t15264; });
(void)({ const Value t15266 = ({ const Value t15265 = TX(909); set(a2_12346, NM(95), t15265, SITE(9766)); t15265; }); set(a2_12346, NM(438), t15266, SITE(9767)); t15266; });
(void)(co_await Each{({ const Value t15267 = a2_12346; ({ const Value t15268[] = {get(S37_12345, NM(0), SITE(9768)), get(S37_12345, NM(88), SITE(9769)), made(SHAPE(180), {Value(true), Value(0.8)})}; invoke(t15267, NM(898), SITE(9770), t15268, uint32_t(3)); }); })});
Value b_12347 = ({ const Value t15269 = S37_12345; ({ const Value t15270[] = {TX(674)}; invoke(t15269, NM(900), SITE(9771), t15270, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15271 = b_12347; ({ const Value t15272[] = {add(get(S37_12345, NM(0), SITE(9772)), Value(1.0)), get(S37_12345, NM(88), SITE(9773))}; invoke(t15271, NM(898), SITE(9774), t15272, uint32_t(2)); }); })});
(void)({ const double t15273 = 1.0; set(a2_12346, NM(96), Value(t15273), SITE(9775)); t15273; });
(void)({ const double t15274 = (-1.0); set(b_12347, NM(96), Value(t15274), SITE(9776)); t15274; });
(void)(co_await Each{({ const Value t15275 = b_12347; ({ const Value t15276[] = {TX(459), Value(2.0)}; invoke(t15275, NM(902), SITE(9777), t15276, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15277 = b_12347; ({ const Value t15278[] = {TX(978), Value(3.0)}; invoke(t15277, NM(902), SITE(9778), t15278, uint32_t(2)); }); })});
(void)({ const Value t15279 = S37_12345; ({ const Value t15280[] = {TX(941), Value((-24.0)), b_12347}; invoke(t15279, NM(882), SITE(9779), t15280, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15281 = b_12347; ({ const Value t15282[] = {TX(909), Value(1.5), made(SHAPE(98), {TX(1033)})}; invoke(t15281, NM(902), SITE(9780), t15282, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15283 = S37_12345; ({ const Value t15284[] = {({ const Value t15285 = a2_12346; ({ const Value t15286[] = {TX(1015), Value(2.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t15285, NM(902), SITE(9781), t15286, uint32_t(3)); }); }), ({ const Value t15287 = b_12347; ({ const Value t15288[] = {TX(1015), Value(2.0)}; invoke(t15287, NM(902), SITE(9782), t15288, uint32_t(2)); }); })}; invoke(t15283, NM(240), SITE(9783), t15284, uint32_t(2)); }); })});
(void)({ const Value t15289 = S37_12345; ({ const Value t15290[] = {({ const Value t15291 = b_12347; invoke(t15291, NM(904), SITE(9784), nullptr, uint32_t(0)); })}; invoke(t15289, NM(291), SITE(9785), t15290, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15292 = a2_12346; ({ const Value t15293[] = {Value(0.0), made(SHAPE(180), {Value(true), Value(0.8)})}; invoke(t15292, NM(904), SITE(9786), t15293, uint32_t(2)); }); })});
co_return undefined;
}
Value w997(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g997(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29949
static Sleeper g1075(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12505 = c[0]; 
Value a2_12506 = ({ const Value t16340 = S37_12505; ({ const Value t16341[] = {TX(711), TX(35)}; invoke(t16340, NM(900), SITE(10438), t16341, uint32_t(2)); }); }); Value k_12507 = ({ const Value t16342 = S37_12505; ({ const Value t16343[] = {TX(1111), TX(35)}; invoke(t16342, NM(900), SITE(10439), t16343, uint32_t(2)); }); }); Value m3_12508 = ({ const Value t16344 = S37_12505; ({ const Value t16345[] = {({ const Value t16346 = S37_12505; ({ const Value t16347[] = {TX(662), TX(876)}; invoke(t16346, NM(899), SITE(10440), t16347, uint32_t(2)); }); }), TX(35)}; invoke(t16344, NM(900), SITE(10441), t16345, uint32_t(2)); }); });
(void)({ const Value t16348 = m3_12508; const Value t16350 = get(t16348, NM(0), SITE(10442)); const double t16351 = (num(t16350) - 1.4); set(t16348, NM(0), Value(t16351), SITE(10443)); t16351; });
(void)(co_await Each{({ const Value t16352 = S37_12505; ({ const Value t16353[] = {({ const Value t16354 = a2_12506; ({ const Value t16355[] = {Value((num(get(S37_12505, NM(0), SITE(10444))) - 0.8)), get(S37_12505, NM(88), SITE(10445))}; invoke(t16354, NM(898), SITE(10446), t16355, uint32_t(2)); }); }), ({ const Value t16356 = k_12507; ({ const Value t16357[] = {add(get(S37_12505, NM(0), SITE(10447)), Value(0.7)), get(S37_12505, NM(88), SITE(10448))}; invoke(t16356, NM(898), SITE(10449), t16357, uint32_t(2)); }); }), ({ const Value t16358 = m3_12508; ({ const Value t16359[] = {Value((num(get(S37_12505, NM(0), SITE(10450))) - 2.0)), get(S37_12505, NM(88), SITE(10451))}; invoke(t16358, NM(898), SITE(10452), t16359, uint32_t(2)); }); })}; invoke(t16352, NM(240), SITE(10453), t16353, uint32_t(3)); }); })});
(void)({ const double t16360 = 1.0; set(a2_12506, NM(96), Value(t16360), SITE(10454)); t16360; });
Value b_12509 = ({ const Value t16361 = S37_12505; ({ const Value t16362[] = {TX(1112), get(a2_12506, NM(0), SITE(10455)), Value((num(get(S37_12505, NM(88), SITE(10456))) - 0.1)), made(SHAPE(226), {Value(3.0), Value(1.0)})}; invoke(t16361, NM(907), SITE(10457), t16362, uint32_t(4)); }); });
(void)({ const Value t16363 = S37_12505; ({ const Value t16364[] = {({ const Value t16365 = m3_12508; ({ const Value t16366[] = {TX(49), Value(14.0), made(SHAPE(98), {TX(49)})}; invoke(t16365, NM(902), SITE(10458), t16366, uint32_t(3)); }); })}; invoke(t16363, NM(291), SITE(10459), t16364, uint32_t(1)); }); });
(void)({ const Value t16367 = S37_12505; ({ const Value t16368[] = {({ const Value t16369 = a2_12506; ({ const Value t16370[] = {TX(909), Value(14.0)}; invoke(t16369, NM(902), SITE(10460), t16370, uint32_t(2)); }); })}; invoke(t16367, NM(291), SITE(10461), t16368, uint32_t(1)); }); });
{ double i_12510 = 0.0;
for (; (i_12510 < 5.0); (i_12510 = (i_12510 + 1.0))) {
{
(void)(co_await Each{({ const Value t16372 = k_12507; ({ const Value t16373[] = {({ Value t16376 = get(S37_12505, NM(0), SITE(10462)); add(t16376, ({ const Value t16374 = S37_12505; ({ const Value t16375[] = {Value(0.2), Value(2.2)}; invoke(t16374, NM(97), SITE(10463), t16375, uint32_t(2)); }); })); }), get(S37_12505, NM(88), SITE(10464)), made(SHAPE(185), {Value(true)})}; invoke(t16372, NM(898), SITE(10465), t16373, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16377 = k_12507; ({ const Value t16378[] = {TX(940), ({ const Value t16379 = S37_12505; ({ const Value t16380[] = {Value(1.2), Value(2.2)}; invoke(t16379, NM(97), SITE(10466), t16380, uint32_t(2)); }); })}; invoke(t16377, NM(902), SITE(10467), t16378, uint32_t(2)); }); })});
if (truthy(({ const Value t16381 = S37_12505; ({ const Value t16382[] = {Value(0.5)}; invoke(t16381, NM(584), SITE(10468), t16382, uint32_t(1)); }); }))) {
(void)({ const Value t16383 = S37_12505; ({ const Value t16384[] = {TX(948), Value((-18.0)), k_12507}; invoke(t16383, NM(882), SITE(10469), t16384, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t16385 = true; set(b_12509, NM(908), Value(t16385), SITE(10470)); t16385; });
(void)(co_await Each{({ const Value t16386 = S37_12505; ({ const Value t16387[] = {({ const Value t16388 = a2_12506; ({ const Value t16389[] = {Value(1.0)}; invoke(t16388, NM(904), SITE(10471), t16389, uint32_t(1)); }); }), ({ const Value t16390 = k_12507; ({ const Value t16391[] = {Value(1.0)}; invoke(t16390, NM(904), SITE(10472), t16391, uint32_t(1)); }); }), ({ const Value t16392 = m3_12508; ({ const Value t16393[] = {Value(1.0)}; invoke(t16392, NM(904), SITE(10473), t16393, uint32_t(1)); }); })}; invoke(t16386, NM(240), SITE(10474), t16387, uint32_t(3)); }); })});
co_return undefined;
}
Value w1075(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1075(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30289
Value w1111(const Call& c) { (void)c;     Value a2_12610 = c[0]; Value i_12611 = c[1]; 
return ({ const Value t17224 = a2_12610; ({ const Value t17225[] = {(truthy(i_12611) ? TX(931) : TX(50)), Value(2.0), made(SHAPE(177), {Value((truthy(i_12611) ? (-1.0) : 1.0))})}; invoke(t17224, NM(902), SITE(11048), t17225, uint32_t(3)); }); });
}
// walkies 32507
static Sleeper g1341(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13250 = c[0]; Value car3_13251 = c[1]; 
(void)(co_await Each{({ const Value t21611 = S37_13250; ({ const Value t21612[] = {({ const Value t21613 = S37_13250; ({ const Value t21614[] = {Value(2.0), Value(6.0)}; invoke(t21613, NM(97), SITE(13944), t21614, uint32_t(2)); }); })}; invoke(t21611, NM(835), SITE(13945), t21612, uint32_t(1)); }); })});
Value o_13252 = ({ const Value t21615 = car3_13251; ({ const Value t21616[] = {({ const Value t21617 = S37_13250; ({ const Value t21618[] = {TX(876), TX(662), TX(708), TX(661)}; invoke(t21617, NM(899), SITE(13946), t21618, uint32_t(4)); }); }), Value(0.8)}; invoke(t21615, NM(904), SITE(13947), t21616, uint32_t(2)); }); }); Value L2_13253 = get(get(S37_13250, NM(919), SITE(13948)), NM(63), SITE(13949)); Value k_13254 = (truthy(({ const Value t21622 = S37_13250; ({ const Value t21623[] = {Value(0.8)}; invoke(t21622, NM(584), SITE(13951), t21623, uint32_t(1)); }); })) ? ({ const Value t21619[] = {S37_13250}; call(G.breed_989, undefined, t21619, uint32_t(1)); }) : ({ const Value t21620 = S37_13250; ({ const Value t21621[] = {((equal(L2_13253, TX(19)) || equal(L2_13253, TX(12))) ? listed({TX(686), TX(900), TX(710), TX(707)}) : (equal(L2_13253, TX(643)) ? listed({TX(900), TX(707), TX(710), TX(900)}) : (equal(L2_13253, TX(60)) ? listed({TX(1018), TX(900), TX(1019), TX(1020)}) : (equal(L2_13253, TX(10)) ? listed({TX(590), TX(900), TX(1010), TX(707)}) : (equal(L2_13253, TX(11)) ? listed({TX(1011), TX(900), TX(1289), TX(686)}) : listed({TX(686), TX(1018), TX(900)}))))))}; invoke(t21620, NM(899), SITE(13950), t21621, uint32_t(1)); }); })); Value d_13255 = ({ const Value t21624 = S37_13250; ({ const Value t21625[] = {k_13254, o_13252}; invoke(t21624, NM(901), SITE(13952), t21625, uint32_t(2)); }); }); Value spot6_13256 = ({ const Value t21626 = S37_13250; ({ const Value t21627[] = {Value(({ Value t21630 = get(car3_13251, NM(0), SITE(13953)); (num(t21630) - num(({ const Value t21628 = S37_13250; ({ const Value t21629[] = {Value(3.0), Value(7.0)}; invoke(t21628, NM(97), SITE(13954), t21629, uint32_t(2)); }); }))); })), ({ Value t21633 = get(car3_13251, NM(0), SITE(13955)); add(t21633, ({ const Value t21631 = S37_13250; ({ const Value t21632[] = {Value(3.0), Value(7.0)}; invoke(t21631, NM(97), SITE(13956), t21632, uint32_t(2)); }); })); })}; invoke(t21626, NM(899), SITE(13957), t21627, uint32_t(2)); }); }); Value z_13257 = (truthy(({ const Value t21634 = S37_13250; ({ const Value t21635[] = {Value(0.6)}; invoke(t21634, NM(584), SITE(13960), t21635, uint32_t(1)); }); })) ? get(G.Z_986, NM(953), SITE(13958)) : get(G.Z_986, NM(513), SITE(13959)));
if (truthy(({ const Value t21636 = S37_13250; ({ const Value t21637[] = {Value(0.4)}; invoke(t21636, NM(584), SITE(13961), t21637, uint32_t(1)); }); }))) {
(void)({ const Value t21638[] = {S37_13250, d_13255}; call(G.bark_990, undefined, t21638, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t21639 = o_13252; ({ const Value t21640[] = {(equal(z_13257, get(G.Z_986, NM(513), SITE(13962))) ? Value((less(spot6_13256, Value(0.0), 0) ? Jmin(num(spot6_13256), (-12.0)) : Jmax(num(spot6_13256), 17.5))) : spot6_13256), z_13257}; invoke(t21639, NM(898), SITE(13963), t21640, uint32_t(2)); }); })});
(void)({ const Value t21641 = TX(49); set(o_13252, NM(95), t21641, SITE(13964)); t21641; });
(void)({ const Value t21642 = TX(49); set(o_13252, NM(10), t21642, SITE(13965)); t21642; });
(void)(co_await Each{({ const Value t21643[] = {S37_13250, d_13255, ({ const Value t21644 = S37_13250; ({ const Value t21645[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t21644, NM(899), SITE(13966), t21645, uint32_t(3)); }); })}; call(G.sniff_5573, undefined, t21643, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21646[] = {S37_13250, d_13255}; call(G.pee_5574, undefined, t21646, uint32_t(2)); })});
if (truthy(({ const Value t21647 = S37_13250; ({ const Value t21648[] = {Value(0.4)}; invoke(t21647, NM(584), SITE(13967), t21648, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21649[] = {S37_13250, d_13255, Value(1.0)}; call(G.sniff_5573, undefined, t21649, uint32_t(3)); })});
Value p_13258 = (co_await Each{({ const Value t21650[] = {S37_13250, d_13255, Value((truthy(({ const Value t21651 = G.SMALL_988; ({ const Value t21652[] = {k_13254}; invoke(t21651, NM(10), SITE(13968), t21652, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_5575, undefined, t21650, uint32_t(3)); })});
(void)({ const Value t21653 = TX(51); set(o_13252, NM(95), t21653, SITE(13969)); t21653; });
(void)({ const Value t21654 = ({ 0.0; undefined; }); set(o_13252, NM(10), t21654, SITE(13970)); t21654; });
(void)(co_await Each{({ const Value t21655[] = {S37_13250, o_13252, p_13258}; call(G.pickup_5576, undefined, t21655, uint32_t(3)); })});
}
}
(void)({ const Value t21656 = TX(51); set(o_13252, NM(95), t21656, SITE(13971)); t21656; });
(void)({ const Value t21657 = ({ 0.0; undefined; }); set(o_13252, NM(10), t21657, SITE(13972)); t21657; });
(void)({ const bool t21658 = false; set(d_13255, NM(903), Value(t21658), SITE(13973)); t21658; });
if (truthy(({ const Value t21659 = S37_13250; ({ const Value t21660[] = {Value(0.35)}; invoke(t21659, NM(584), SITE(13974), t21660, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21661 = o_13252; ({ const Value t21662[] = {add(get(car3_13251, NM(0), SITE(13975)), Value(1.8)), get(car3_13251, NM(91), SITE(13976))}; invoke(t21661, NM(898), SITE(13977), t21662, uint32_t(2)); }); })});
Value b_13259 = ({ const Value t21663 = S37_13250; ({ const Value t21664[] = {TX(822), add(get(o_13252, NM(0), SITE(13978)), Value(0.6)), Value((num(get(o_13252, NM(88), SITE(13979))) - 0.05))}; invoke(t21663, NM(907), SITE(13980), t21664, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21665 = o_13252; ({ const Value t21666[] = {TX(335), Value(1.2), made(SHAPE(98), {TX(804)})}; invoke(t21665, NM(902), SITE(13981), t21666, uint32_t(3)); }); })});
(void)({ const bool t21667 = true; set(d_13255, NM(903), Value(t21667), SITE(13982)); t21667; });
(void)(co_await Each{({ const Value t21668 = d_13255; ({ const Value t21669[] = {Value((num(get(b_13259, NM(0), SITE(13983))) - 0.5)), Value((num(get(o_13252, NM(88), SITE(13984))) - 0.06))}; invoke(t21668, NM(898), SITE(13985), t21669, uint32_t(2)); }); })});
(void)({ const double t21670 = 1.0; set(d_13255, NM(96), Value(t21670), SITE(13986)); t21670; });
(void)({ const double t21671 = 0.9; set(d_13255, NM(738), Value(t21671), SITE(13987)); t21671; });
(void)({ const Value t21672 = S37_13250; ({ const Value t21673[] = {TX(903), Value((-26.0)), d_13255}; invoke(t21672, NM(882), SITE(13988), t21673, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21674 = o_13252; ({ const Value t21675[] = {TX(752), ({ const Value t21676 = S37_13250; ({ const Value t21677[] = {Value(4.0), Value(8.0)}; invoke(t21676, NM(97), SITE(13989), t21677, uint32_t(2)); }); })}; invoke(t21674, NM(902), SITE(13990), t21675, uint32_t(2)); }); })});
(void)({ const double t21678 = 0.0; set(d_13255, NM(738), Value(t21678), SITE(13991)); t21678; });
(void)({ const bool t21679 = false; set(d_13255, NM(903), Value(t21679), SITE(13992)); t21679; });
(void)({ const bool t21680 = true; set(b_13259, NM(908), Value(t21680), SITE(13993)); t21680; });
}
}
(void)(co_await Each{({ const Value t21681 = car3_13251; ({ const Value t21682[] = {o_13252, Value(0.8)}; invoke(t21681, NM(911), SITE(13994), t21682, uint32_t(2)); }); })});
co_return undefined;
}
Value w1341(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1341(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33639
Value w1354(const Call& c) { (void)c;     Value a2_13308 = c[0]; 
return ({ const Value t21901 = a2_13308; ({ const Value t21902[] = {TX(672), Value(2.4), made(SHAPE(177), {Value(1.0)})}; invoke(t21901, NM(902), SITE(14128), t21902, uint32_t(3)); }); });
}
// head5 36570
Value f1454(Value f3_13738, Value c2_13681, Value q2_13687, double turn4_13706, double bob_13700) { 
return f1453(Value(function(w1455, "", 0, {c2_13681, q2_13687, Value(turn4_13706), f3_13738}, 2)), c2_13681, bob_13700);
}
// function 37986
Value w1484(const Call& c) { (void)c;     Value p_13910 = c[0]; 
return element(p_13910, 0.0);
}
// function 38237
Value w1499(const Call& c) { (void)c;     Value a2_14095 = c[0]; 
return listed({element(a2_14095, 0.0), element(a2_14095, 1.0), add(element(a2_14095, 1.0), Value(4.0))});
}
// function 41438
Value w1533(const Call& c) { (void)c;     Value t_14438 = c[0]; 
return get(t_14438, NM(1006), SITE(16325));
}
// kits 42201
Value f1613(Value L2_14923, Value lv_14762, bool tiny_14773, Value o_14754, double fin2_14764, double fin_14763, bool bare6_14765, double W8_14774, Value ink_14768, Value ctx_14749, Value P14_14766, Value fill_14769, Value base9_14777, Value d_14756, Value tone3_14767, Value p_14757, Value inked2_14803, double u_14775, Value grey_14788, Value edge5_14782, Value sun_14771, Value lum2_14770, Value topL_14780, Value footL_14781, Value rgb8_14787, Value night10_14801) { Globals& G = *now_; 
if (!truthy(L2_14923)) {
return undefined;
}
for (Walk t25996(L2_14923); t25996.next();) { Value q2_14924 = t25996.now();
{
if (truthy(({ const Value t26000 = ({ const bool t25998 = less(get(q2_14924, NM(1096), SITE(17160)), lv_14762, 1); t25998 ? Value(t25998) : ({ const bool t25997 = tiny_14773; !t25997 ? Value(t25997) : get(q2_14924, NM(1096), SITE(17161)); }); }); truthy(t26000) ? t26000 : ({ const Value t25999 = get(o_14754, NM(1097), SITE(17162)); !truthy(t25999) ? t25999 : get(q2_14924, NM(393), SITE(17163)); }); }))) {
continue;
}
double al_14925 = (equal(get(q2_14924, NM(1096), SITE(17165)), Value(2.0)) ? fin2_14764 : (truthy(get(q2_14924, NM(1096), SITE(17164))) ? fin_14763 : 1.0));
if ((al_14925 <= 0.0)) {
continue;
}
if (bare6_14765) {
{
(void)f1589(Value((W8_14774 * 0.8)), Value(0.8), u_14775, ctx_14749, base9_14777);
(void)({ const Value t26001 = ink_14768; set(ctx_14749, NM(140), t26001, SITE(17166)); t26001; });
(void)({ const Value t26002 = ctx_14749; ({ const Value t26003[] = {get(q2_14924, NM(584), SITE(17167))}; invoke(t26002, NM(145), SITE(17168), t26003, uint32_t(1)); }); });
continue;
}
}
if (!truthy(get(q2_14924, NM(30), SITE(17169)))) {
{
if (!truthy(P14_14766)) {
{
if (!truthy(({ const Value t26004 = regex(TX(1504), ""); ({ const Value t26005[] = {get(q2_14924, NM(1066), SITE(17170))}; invoke(t26004, NM(196), SITE(17171), t26005, uint32_t(1)); }); }))) {
(void)f1590(get(q2_14924, NM(584), SITE(17172)), fill_14769, Value((W8_14774 * 0.7)), Value((0.6 * al_14925)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775);
}
continue;
}
}
if (equal(get(q2_14924, NM(1066), SITE(17173)), TX(1430))) {
{
(void)f1605(get(q2_14924, NM(584), SITE(17174)), (W8_14774 * 0.8), (0.9 * al_14925), undefined, P14_14766, fill_14769, base9_14777, ctx_14749, o_14754, lv_14762, d_14756, edge5_14782, grey_14788, ink_14768, u_14775, sun_14771, lum2_14770, topL_14780, footL_14781, rgb8_14787);
continue;
}
}
if (equal(get(q2_14924, NM(1066), SITE(17175)), TX(1344))) {
{
(void)({ const double t26006 = (num(base9_14777) * al_14925); set(ctx_14749, NM(163), Value(t26006), SITE(17176)); t26006; });
(void)({ const Value t26007 = TX(1505); set(ctx_14749, NM(49), t26007, SITE(17177)); t26007; });
(void)({ const Value t26008 = ctx_14749; ({ const Value t26009[] = {get(q2_14924, NM(584), SITE(17178))}; invoke(t26008, NM(143), SITE(17179), t26009, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t26011 = ({ const bool t26010 = equal(element(get(q2_14924, NM(1066), SITE(17180)), 0.0), TX(1506)); !t26010 ? Value(t26010) : get(o_14754, NM(1015), SITE(17181)); }); !truthy(t26011) ? t26011 : get(d_14756, NM(241), SITE(17182)); }))) {
{
(void)({ const Value t26012 = ctx_14749; invoke(t26012, NM(54), SITE(17183), nullptr, uint32_t(0)); });
(void)({ const Value t26013 = base9_14777; set(ctx_14749, NM(163), t26013, SITE(17184)); t26013; });
(void)({ const Value t26017 = ({ const Value t26014[] = {({ const Value t26015 = get(q2_14924, NM(1066), SITE(17185)); ({ const Value t26016[] = {Value(1.0)}; invoke(t26015, NM(197), SITE(17186), t26016, uint32_t(1)); }); })}; call(tone3_14767, undefined, t26014, uint32_t(1)); }); set(ctx_14749, NM(49), t26017, SITE(17187)); t26017; });
(void)({ const Value t26018 = ctx_14749; ({ const Value t26019[] = {get(q2_14924, NM(584), SITE(17188))}; invoke(t26018, NM(143), SITE(17189), t26019, uint32_t(1)); }); });
(void)({ const Value t26020 = ctx_14749; ({ const Value t26021[] = {get(q2_14924, NM(584), SITE(17190))}; invoke(t26020, NM(262), SITE(17191), t26021, uint32_t(1)); }); });
Value m3_14930 = ({ Value t26022 = get(p_14757, NM(904), SITE(17192)); f1502(t26022, d_14756, Jmin(3.0, (1500.0 / num(get(d_14756, NM(11), SITE(17193))))), undefined, MISSING); });
if (truthy(m3_14930)) {
(void)f1601(m3_14930, 1.0, ctx_14749, base9_14777, o_14754, P14_14766, sun_14771, lum2_14770);
}
(void)({ const Value t26023 = ctx_14749; invoke(t26023, NM(61), SITE(17194), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(element(get(q2_14924, NM(1066), SITE(17195)), 0.0), TX(1506))) {
{
(void)({ Value t26027 = get(q2_14924, NM(584), SITE(17196)); f1605(t26027, (W8_14774 * 0.5), (0.35 * al_14925), ({ const Value t26024[] = {({ const Value t26025 = get(q2_14924, NM(1066), SITE(17197)); ({ const Value t26026[] = {Value(1.0)}; invoke(t26025, NM(197), SITE(17198), t26026, uint32_t(1)); }); })}; call(tone3_14767, undefined, t26024, uint32_t(1)); }), P14_14766, fill_14769, base9_14777, ctx_14749, o_14754, lv_14762, d_14756, edge5_14782, grey_14788, ink_14768, u_14775, sun_14771, lum2_14770, topL_14780, footL_14781, rgb8_14787); });
continue;
}
}
if (equal(get(q2_14924, NM(1066), SITE(17199)), TX(1507))) {
{
if (truthy(get(P14_14766, NM(429), SITE(17200)))) {
(void)({ Value t26029 = get(q2_14924, NM(584), SITE(17201)); f1605(t26029, (W8_14774 * 0.8), (0.9 * al_14925), ({ const Value t26028[] = {get(P14_14766, NM(429), SITE(17202))}; call(tone3_14767, undefined, t26028, uint32_t(1)); }), P14_14766, fill_14769, base9_14777, ctx_14749, o_14754, lv_14762, d_14756, edge5_14782, grey_14788, ink_14768, u_14775, sun_14771, lum2_14770, topL_14780, footL_14781, rgb8_14787); });
}
continue;
}
}
if (equal(get(q2_14924, NM(1066), SITE(17203)), TX(1508))) {
{
(void)({ Value t26032 = get(q2_14924, NM(584), SITE(17204)); f1605(t26032, (W8_14774 * 0.8), (0.9 * al_14925), ({ const Value t26030[] = {({ const Value t26031 = get(P14_14766, NM(1037), SITE(17205)); truthy(t26031) ? t26031 : TX(211); })}; call(tone3_14767, undefined, t26030, uint32_t(1)); }), P14_14766, fill_14769, base9_14777, ctx_14749, o_14754, lv_14762, d_14756, edge5_14782, grey_14788, ink_14768, u_14775, sun_14771, lum2_14770, topL_14780, footL_14781, rgb8_14787); });
continue;
}
}
(void)({ const double t26034 = ({ double t26033 = (num(base9_14777) * al_14925); (t26033 * (equal(get(q2_14924, NM(1066), SITE(17206)), TX(1509)) ? 0.62 : 1.0)); }); set(ctx_14749, NM(163), Value(t26034), SITE(17207)); t26034; });
(void)({ const Value t26035 = f1611(get(q2_14924, NM(1066), SITE(17208)), q2_14924, night10_14801, ctx_14749, tone3_14767); set(ctx_14749, NM(49), t26035, SITE(17209)); t26035; });
(void)({ const Value t26036 = ctx_14749; ({ const Value t26037[] = {get(q2_14924, NM(584), SITE(17210))}; invoke(t26036, NM(143), SITE(17211), t26037, uint32_t(1)); }); });
(void)({ double t26038 = (W8_14774 * (equal(get(q2_14924, NM(1096), SITE(17212)), Value(2.0)) ? 0.5 : 0.65)); f1589(Value(t26038), Value(((equal(get(q2_14924, NM(1096), SITE(17213)), Value(2.0)) ? 0.6 : 0.8) * al_14925)), u_14775, ctx_14749, base9_14777); });
(void)({ const Value t26041 = (truthy(({ const Value t26039 = regex(TX(1511), ""); ({ const Value t26040[] = {get(q2_14924, NM(1066), SITE(17214))}; invoke(t26039, NM(196), SITE(17215), t26040, uint32_t(1)); }); })) ? inked2_14803 : TX(1510)); set(ctx_14749, NM(140), t26041, SITE(17216)); t26041; });
(void)({ const Value t26042 = ctx_14749; ({ const Value t26043[] = {get(q2_14924, NM(584), SITE(17217))}; invoke(t26042, NM(145), SITE(17218), t26043, uint32_t(1)); }); });
continue;
}
}
double px4_14926 = (num(get(q2_14924, NM(30), SITE(17219))) * u_14775); Value dark4_14927 = ({ const Value t26044 = regex(TX(1511), ""); ({ const Value t26045[] = {get(q2_14924, NM(1066), SITE(17220))}; invoke(t26044, NM(196), SITE(17221), t26045, uint32_t(1)); }); }); Value T4_14928 = ({ const Value t26055 = ({ Value t26047; t26047 = ({ const Value t26049 = ({ Value t26048 = G.STUFF_1152; element(t26048, get(q2_14924, NM(1066), SITE(17222))); }); if (t26049.none()) goto L26046; element(t26049, 1.0); }); L26046: t26047; }); truthy(t26055) ? t26055 : (equal(get(q2_14924, NM(1066), SITE(17229)), TX(1430)) ? (truthy(P14_14766) ? listed({({ const Value t26050[] = {get(P14_14766, NM(110), SITE(17223)), TX(1482), Value(0.55)}; call(G.mix4_1170, undefined, t26050, uint32_t(3)); }), ({ const Value t26051[] = {get(P14_14766, NM(110), SITE(17224)), TX(1482), Value(0.12)}; call(G.mix4_1170, undefined, t26051, uint32_t(3)); }), ({ const Value t26052[] = {get(P14_14766, NM(110), SITE(17225)), TX(259), Value(0.4)}; call(G.mix4_1170, undefined, t26052, uint32_t(3)); })}) : null) : listed({({ const Value t26053[] = {get(q2_14924, NM(1066), SITE(17226)), TX(1482), Value(0.5)}; call(G.mix4_1170, undefined, t26053, uint32_t(3)); }), get(q2_14924, NM(1066), SITE(17227)), ({ const Value t26054[] = {get(q2_14924, NM(1066), SITE(17228)), TX(259), Value(0.45)}; call(G.mix4_1170, undefined, t26054, uint32_t(3)); })})); });
(void)({ const Value t26056 = (truthy(get(q2_14924, NM(40), SITE(17230))) ? TX(72) : TX(656)); set(ctx_14749, NM(139), t26056, SITE(17231)); t26056; });
(void)({ const double t26057 = (num(base9_14777) * al_14925); set(ctx_14749, NM(163), Value(t26057), SITE(17232)); t26057; });
if (!truthy(P14_14766)) {
{
if ((px4_14926 > 2.2)) {
{
(void)({ const Value t26058 = ink_14768; set(ctx_14749, NM(140), t26058, SITE(17233)); t26058; });
(void)({ const Value t26059 = get(q2_14924, NM(30), SITE(17234)); set(ctx_14749, NM(144), t26059, SITE(17235)); t26059; });
(void)({ const Value t26060 = ctx_14749; ({ const Value t26061[] = {get(q2_14924, NM(584), SITE(17236))}; invoke(t26060, NM(145), SITE(17237), t26061, uint32_t(1)); }); });
(void)({ const Value t26062 = fill_14769; set(ctx_14749, NM(140), t26062, SITE(17238)); t26062; });
(void)({ const double t26063 = (num(get(q2_14924, NM(30), SITE(17239))) - (1.2 / u_14775)); set(ctx_14749, NM(144), Value(t26063), SITE(17240)); t26063; });
(void)({ const Value t26064 = ctx_14749; ({ const Value t26065[] = {get(q2_14924, NM(584), SITE(17241))}; invoke(t26064, NM(145), SITE(17242), t26065, uint32_t(1)); }); });
}
} else {
{
(void)f1589(Value(0.8), Value((0.6 * al_14925)), u_14775, ctx_14749, base9_14777);
(void)({ const Value t26066 = ink_14768; set(ctx_14749, NM(140), t26066, SITE(17243)); t26066; });
(void)({ const Value t26067 = ctx_14749; ({ const Value t26068[] = {get(q2_14924, NM(584), SITE(17244))}; invoke(t26067, NM(145), SITE(17245), t26068, uint32_t(1)); }); });
}
}
(void)({ const Value t26069 = TX(72); set(ctx_14749, NM(139), t26069, SITE(17246)); t26069; });
continue;
}
}
if ((px4_14926 < 1.7)) {
{
(void)({ const Value t26071 = ({ const Value t26070[] = {element(T4_14928, 1.0)}; call(tone3_14767, undefined, t26070, uint32_t(1)); }); set(ctx_14749, NM(140), t26071, SITE(17247)); t26071; });
(void)({ const double t26072 = Jmax(num(get(q2_14924, NM(30), SITE(17248))), (0.55 / u_14775)); set(ctx_14749, NM(144), Value(t26072), SITE(17249)); t26072; });
(void)({ const Value t26073 = ctx_14749; ({ const Value t26074[] = {get(q2_14924, NM(584), SITE(17250))}; invoke(t26073, NM(145), SITE(17251), t26074, uint32_t(1)); }); });
(void)({ const Value t26075 = TX(72); set(ctx_14749, NM(139), t26075, SITE(17252)); t26075; });
continue;
}
}
(void)({ const Value t26077 = (truthy(dark4_14927) ? inked2_14803 : ({ const Value t26076[] = {TX(1480)}; call(tone3_14767, undefined, t26076, uint32_t(1)); })); set(ctx_14749, NM(140), t26077, SITE(17253)); t26077; });
(void)({ const Value t26078 = add(get(q2_14924, NM(30), SITE(17254)), Value(Jmin(0.5, (0.9 / u_14775)))); set(ctx_14749, NM(144), t26078, SITE(17255)); t26078; });
(void)({ const Value t26079 = ctx_14749; ({ const Value t26080[] = {get(q2_14924, NM(584), SITE(17256))}; invoke(t26079, NM(145), SITE(17257), t26080, uint32_t(1)); }); });
(void)({ const Value t26082 = ({ const Value t26081[] = {element(T4_14928, 0.0)}; call(tone3_14767, undefined, t26081, uint32_t(1)); }); set(ctx_14749, NM(140), t26082, SITE(17258)); t26082; });
(void)({ const Value t26083 = get(q2_14924, NM(30), SITE(17259)); set(ctx_14749, NM(144), t26083, SITE(17260)); t26083; });
(void)({ const Value t26084 = ctx_14749; ({ const Value t26085[] = {get(q2_14924, NM(584), SITE(17261))}; invoke(t26084, NM(145), SITE(17262), t26085, uint32_t(1)); }); });
double h4_14929 = (num(get(q2_14924, NM(30), SITE(17263))) * 0.13);
(void)({ const Value t26086 = ctx_14749; invoke(t26086, NM(54), SITE(17264), nullptr, uint32_t(0)); });
(void)({ const Value t26087 = ctx_14749; ({ const Value t26088[] = {Value((num(element(get(q2_14924, NM(97), SITE(17265)), 0.0)) * h4_14929)), Value((num(element(get(q2_14924, NM(97), SITE(17266)), 1.0)) * h4_14929))}; invoke(t26087, NM(165), SITE(17267), t26088, uint32_t(2)); }); });
(void)({ const Value t26090 = ({ const Value t26089[] = {element(T4_14928, 1.0)}; call(tone3_14767, undefined, t26089, uint32_t(1)); }); set(ctx_14749, NM(140), t26090, SITE(17268)); t26090; });
(void)({ const double t26091 = (num(get(q2_14924, NM(30), SITE(17269))) * 0.66); set(ctx_14749, NM(144), Value(t26091), SITE(17270)); t26091; });
(void)({ const Value t26092 = ctx_14749; ({ const Value t26093[] = {get(q2_14924, NM(584), SITE(17271))}; invoke(t26092, NM(145), SITE(17272), t26093, uint32_t(1)); }); });
if ((px4_14926 > 3.0)) {
{
(void)({ const Value t26094 = ctx_14749; ({ const Value t26095[] = {Value(((num(element(get(q2_14924, NM(97), SITE(17273)), 0.0)) * h4_14929) * 0.7)), Value(((num(element(get(q2_14924, NM(97), SITE(17274)), 1.0)) * h4_14929) * 0.7))}; invoke(t26094, NM(165), SITE(17275), t26095, uint32_t(2)); }); });
(void)({ const Value t26097 = ({ const Value t26096[] = {element(T4_14928, 2.0)}; call(tone3_14767, undefined, t26096, uint32_t(1)); }); set(ctx_14749, NM(140), t26097, SITE(17276)); t26097; });
(void)({ const double t26098 = (num(get(q2_14924, NM(30), SITE(17277))) * 0.24); set(ctx_14749, NM(144), Value(t26098), SITE(17278)); t26098; });
(void)({ const Value t26099 = ctx_14749; ({ const Value t26100[] = {get(q2_14924, NM(584), SITE(17279))}; invoke(t26099, NM(145), SITE(17280), t26100, uint32_t(1)); }); });
}
}
(void)({ const Value t26101 = ctx_14749; invoke(t26101, NM(61), SITE(17281), nullptr, uint32_t(0)); });
(void)({ const Value t26102 = TX(72); set(ctx_14749, NM(139), t26102, SITE(17282)); t26102; });
}
}
return undefined;
}
// function 49899
Value w1791(const Call& c) { (void)c;     Value q2_16705 = c[0]; 
return Value(!equal(get(get(q2_16705, NM(117), SITE(19405)), NM(9), SITE(19406)), TX(5)));
}
// function 50169
Value w1840(const Call& c) { Globals& G = *now_; (void)c;   Box* l_16987 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t30244 = G.OURS_33; (t30244 + ({ double t30243 = G.LANE_32; (t30243 * (num(l_16987->v) - 0.5)); })); }));
}
// fan3 51936
Value f2158(Value x_19751, Value y_19752, Value ux_19753, Value uy_19754, Value most_19755, Box* facing_17758, Box* sunX_17756, Box* yh_17747) { Globals& G = *now_; 
return ((less(facing_17758->v, Value(0.0), 1) && less(uy_19754, Value(0.0), 1)) ? ({ const Value t37699[] = {ux_19753, ({ const Value t37700[] = {Value(({ double t37701 = (num(uy_19754) * (num(x_19751) - num(sunX_17756->v))); (t37701 / Jmax(6.0, (num(y_19752) - num(yh_17747->v)))); })), Value((-num(most_19755))), most_19755}; call(G.clamp_25, undefined, t37700, uint32_t(3)); }), facing_17758->v}; call(G.mix_26, undefined, t37699, uint32_t(3)); }) : ux_19753);
}
// seaRaw 52004
bool f2191(Value X_19822, Value world_17716, Box* RG_17728) { 
const Value t37794 = listOf(({ const Value t37792 = world_17716; ({ const Value t37793[] = {X_19822}; invoke(t37792, NM(379), SITE(24104), t37793, uint32_t(1)); }); })); Value a2_19823 = element(t37794, 0.0); Value b_19824 = element(t37794, 1.0); Value t_19825 = element(t37794, 2.0);
return !!truthy(({ const Value t37797 = ({ const Value t37795 = get(element(RG_17728->v, a2_19823), NM(439), SITE(24105)); !truthy(t37795) ? t37795 : Value(less(t_19825, Value(0.985), 0)); }); truthy(t37797) ? t37797 : ({ const Value t37796 = get(element(RG_17728->v, b_19824), NM(439), SITE(24106)); !truthy(t37796) ? t37796 : Value(less(t_19825, Value(0.015), 1)); }); }));
}
// function 55343
Value w2255(const Call& c) { (void)c;     Value a2_20142 = c[0]; Value b_20143 = c[1]; 
return Value(({ Value t38115 = element(b_20143, 0.0); (num(t38115) - num(element(a2_20142, 0.0))); }));
}
// function 55789
Value w2265(const Call& c) { (void)c;   Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* myX_17965 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carY_17964 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* me_17953 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* zMe_17952 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value laneZ3_17954 = c.fn->held_()[6]; Box* T4_17950 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* highK_17782 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box10_17715 = c.fn->held_()[18]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value world_17716 = c.fn->held_()[20]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[21].b); const Value st4_17717 = c.fn->held_()[22]; Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t38235 = WX_17772->v; ({ const Value t38236[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), made(SHAPE(406), {myX_17965->v, carY_17964->v, me_17953->v, zMe_17952->v, len_17733->v, laneZ3_17954, get(T4_17950->v, NM(168), SITE(24434)), Value(Jmax(num(lampK_17781->v), num(highK_17782->v)))})}; invoke(t38235, NM(336), SITE(24435), t38236, uint32_t(2)); }); });
}
// function 55825
Value w2273(const Call& c) { (void)c;   const Value c2_20225 = c.fn->held_()[0]; const Value x_20229 = c.fn->held_()[1]; const double a2_20234 = num(c.fn->held_()[2]); const Value b_20235 = c.fn->held_()[3]; const Value w_20231 = c.fn->held_()[4]; const double base9_20249 = num(c.fn->held_()[5]); Box* lo_20245 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span6_20248 = num(c.fn->held_()[7]); const Value h4_20232 = c.fn->held_()[8]; const Value air_20247 = c.fn->held_()[9];  Value q2_20281 = c[0]; Value i_20282 = c[1]; 
return ({ const Value t38460 = c2_20225; const Value t38461 = element(t38460, (truthy(i_20282) ? TX(89) : TX(90))); ({ const Value t38462[] = {f2269(element(q2_20281, 0.0), x_20229, a2_20234, b_20235, w_20231), Value(f2270(element(q2_20281, 1.0), base9_20249, lo_20245, span6_20248, h4_20232, air_20247))}; call(t38461, t38460, t38462, uint32_t(2)); }); });
}
// skyline2 61095
Value f2420(Value K_21288, Value zr_21289) { Globals& G = *now_; 
const Value t40450 = K_21288; needObject(t40450); Value world_21290 = get(t40450, NM(101), SITE(25883)); Value sd_21291 = get(world_21290, NM(86), SITE(25884)); Value on13_21292 = ({ const Value t40451[] = {K_21288, TX(1895)}; call(G.share_1794, undefined, t40451, uint32_t(2)); }); Value towns2_21293 = ({ const Value t40452 = get(K_21288, NM(183), SITE(25885)); ({ const Value t40453[] = {Value(function(w2421, "", 1, {}, 2))}; invoke(t40452, NM(4), SITE(25886), t40453, uint32_t(1)); }); }); Value great__21294 = ({ const Value t40454 = towns2_21293; ({ const Value t40455[] = {Value(function(w2422, "", 1, {K_21288}, 2))}; invoke(t40454, NM(452), SITE(25887), t40455, uint32_t(1)); }); });
Value set__21296 = (equal(zr_21289, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_21289, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t40456(set__21296); t40456.next();) { const Value t40457 = listOf(t40456.now()); Value z_21304 = element(t40457, 0.0); Value G15_21305 = element(t40457, 1.0); Value lo_21306 = element(t40457, 2.0); Value hi_21307 = element(t40457, 3.0); Value w0_21308 = element(t40457, 4.0); Value w1_21309 = element(t40457, 5.0); Value p_21310 = element(t40457, 6.0);
{
double m3_21311 = ({ Value t40458 = get(K_21288, NM(166), SITE(25888)); (num(t40458) / num(add(z_21304, get(K_21288, NM(257), SITE(25889))))); }); Value xl_21312 = ({ const Value t40459 = K_21288; ({ const Value t40460[] = {get(K_21288, NM(64), SITE(25890)), z_21304}; invoke(t40459, NM(268), SITE(25891), t40460, uint32_t(2)); }); }); double a2_21313 = (std::floor((({ Value t40461 = get(K_21288, NM(64), SITE(25892)); (num(t40461) - ((num(xl_21312) - num(get(get(K_21288, NM(212), SITE(25893)), NM(0), SITE(25894)))) / m3_21311)); }) / num(G15_21305))) - 2.0); double b_21314 = (std::ceil((num(({ Value t40462 = get(K_21288, NM(64), SITE(25895)); add(t40462, Value(((num(get(K_21288, NM(272), SITE(25896))) - num(xl_21312)) / m3_21311))); })) / num(G15_21305))) + 1.0);
{ Box* g_21315 = box(Value(a2_21313));
for (bool t40463 = false;; t40463 = true) { if (t40463) { g_21315 = box(g_21315->v); (g_21315->v = Value((num(g_21315->v) + 1.0)));
 } if (!less(g_21315->v, Value(b_21314), 2)) break;
{
Value r_21316 = Value(function(w2426, "r", 1, {sd_21291, zr_21289, Value(reinterpret_cast<uint64_t>(g_21315), 0)}, 2)); double X_21317 = (num(({ Value t40464 = g_21315->v; add(t40464, Value((0.24 * num(f2426(Value(1.0), sd_21291, zr_21289, g_21315))))); })) * num(G15_21305)); Value W8_21318 = ({ const Value t40465[] = {w0_21308, w1_21309, f2426(Value(2.0), sd_21291, zr_21289, g_21315)}; call(G.mix_26, undefined, t40465, uint32_t(3)); }); Value H6_21319 = ({ const Value t40466[] = {lo_21306, hi_21307, Value(Jpow(num(f2426(Value(3.0), sd_21291, zr_21289, g_21315)), 1.3))}; call(G.mix_26, undefined, t40466, uint32_t(3)); });
if ((((less(f2426(Value(0.0), sd_21291, zr_21289, g_21315), p_21310, 1) || less(({ const Value t40467[] = {Value((X_21317 + (num(W8_21318) / 2.0)))}; call(on13_21292, undefined, t40467, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t40468 = towns2_21293; ({ const Value t40469[] = {Value(function(w2427, "", 1, {Value(X_21317), W8_21318}, 2))}; invoke(t40468, NM(8), SITE(25897), t40469, uint32_t(1)); }); }))) || !f2423(X_21317, W8_21318, z_21304, great__21294, K_21288))) {
continue;
}
Value x_21320 = ({ const Value t40470 = K_21288; ({ const Value t40471[] = {Value(X_21317), z_21304}; invoke(t40470, NM(268), SITE(25898), t40471, uint32_t(2)); }); }); Value y_21321 = add(({ const Value t40472 = K_21288; ({ const Value t40473[] = {({ const Value t40474 = get(K_21288, NM(63), SITE(25899)); ({ const Value t40475[] = {Value((X_21317 + (num(W8_21318) / 2.0))), z_21304}; invoke(t40474, NM(6), SITE(25900), t40475, uint32_t(2)); }); }), z_21304}; invoke(t40472, NM(269), SITE(25901), t40473, uint32_t(2)); }); }), Value(2.0));
if ((less(x_21320, add(get(K_21288, NM(272), SITE(25902)), Value(20.0)), 1) || ({ Value t40476 = add(x_21320, Value((num(W8_21318) * m3_21311))); less(t40476, Value((num(get(get(K_21288, NM(212), SITE(25903)), NM(0), SITE(25904))) - 20.0)), 0); }))) {
continue;
}
double s2_21322 = double(i32(num(add(Value((num(g_21315->v) * 13.0)), zr_21289))) & i32(1023.0));
(void)({ const Value t40477 = K_21288; ({ const Value t40478[] = {glue({TX(1258), zr_21289, TX(103), g_21315->v}), x_21320, y_21321, Value(m3_21311), listed({Value((-2.0)), add(H6_21319, Value(6.0)), add(W8_21318, Value(3.0)), Value((equal(zr_21289, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2428, "", 2, {zr_21289, W8_21318, H6_21319, Value(s2_21322), world_21290, Value(X_21317), towns2_21293, G15_21305, Value(reinterpret_cast<uint64_t>(g_21315), 0), sd_21291}, 2)), Value(function(w2429, "", 1, {x_21320, y_21321, Value(m3_21311), z_21304, r_21316}, 2))}; invoke(t40477, NM(619), SITE(25905), t40478, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// function 69832
Value w2631(const Call& c) { (void)c;   const Value c2_22711 = c.fn->held_()[0];  Value p_22734 = c[0]; Value i_22735 = c[1]; 
return ({ const Value t43611 = c2_22711; const Value t43612 = element(t43611, (truthy(i_22735) ? TX(89) : TX(90))); ({ const Value t43613[] = {element(p_22734, 0.0), element(p_22734, 1.0)}; call(t43612, t43611, t43613, uint32_t(2)); }); });
}
// stupas 72188
Value f2701(Value K_23390, Value z_23391, Value i0_23392, Value N8_23393, Value x02_23394, Value dx_23395, Value SP_23396, Value Y_23397) { Globals& G = *now_; 
const Value t45018 = listOf(element(G.FIELD2_2164, z_23391)); Value G15_23398 = element(t45018, 0.0); Value p_23399 = element(t45018, 1.0); Value lo_23400 = element(t45018, 2.0); Value hi_23401 = element(t45018, 3.0); Value pw_23402 = element(t45018, 4.0); Value sd_23403 = get(get(K_23390, NM(101), SITE(28665)), NM(86), SITE(28666)); double m3_23404 = ({ Value t45019 = get(K_23390, NM(166), SITE(28667)); (num(t45019) / num(add(z_23391, get(K_23390, NM(257), SITE(28668))))); }); const Value t45020 = K_23390; needObject(t45020); Value c2_23405 = get(t45020, NM(110), SITE(28669)); Value L2_23406 = get(t45020, NM(154), SITE(28670)); Value tone3_23407 = get(t45020, NM(256), SITE(28671)); Value mixc14_23408 = get(t45020, NM(199), SITE(28672)); Value css11_23409 = get(t45020, NM(198), SITE(28673)); Value air_23410 = ({ const Value t45021 = K_23390; ({ const Value t45022[] = {z_23391}; invoke(t45021, NM(264), SITE(28674), t45022, uint32_t(1)); }); }); Value mat5_23411 = Value(function(w2702, "mat5", 1, {css11_23409, mixc14_23408, tone3_23407, z_23391, L2_23406}, 2)); Value block6_23412 = ({ const Value t45023 = get(K_23390, NM(183), SITE(28675)); ({ const Value t45024[] = {Value(function(w2703, "", 1, {z_23391}, 2))}; invoke(t45023, NM(4), SITE(28676), t45024, uint32_t(1)); }); });
{ Box* i_23415 = box(Value((std::floor(((num(i0_23392) * num(dx_23395)) / num(G15_23398))) - 1.0)));
for (bool t45025 = false;; t45025 = true) { if (t45025) { i_23415 = box(i_23415->v); (i_23415->v = Value((num(i_23415->v) + 1.0)));
 } if (!({ Value t45026 = i_23415->v; less(t45026, Value((std::ceil(((num(add(i0_23392, N8_23393)) * num(dx_23395)) / num(G15_23398))) + 1.0)), 2); })) break;
{
Value r_23416 = Value(function(w2704, "r", 1, {sd_23403, z_23391, Value(reinterpret_cast<uint64_t>(i_23415), 0)}, 2)); double X_23417 = (num(({ Value t45027 = add(i_23415->v, Value(0.15)); add(t45027, Value((0.7 * num(f2704(Value(1.0), sd_23403, z_23391, i_23415))))); })) * num(G15_23398)); Value on13_23418 = ({ const Value t45028 = get(K_23390, NM(101), SITE(28677)); ({ const Value t45029[] = {Value(X_23417), Value(function(w2705, "", 1, {}, 2))}; invoke(t45028, NM(274), SITE(28678), t45029, uint32_t(2)); }); });
if (({ Value t45033 = f2704(Value(0.0), sd_23403, z_23391, i_23415); less(t45033, Value(({ double t45032 = (num(p_23399) * num(on13_23418)); (t45032 * (0.45 + (1.1 * num(({ const Value t45030[] = {({ const Value t45031[] = {sd_23403, Value(2311.0), Value((X_23417 / 1500.0))}; call(G.noise_30, undefined, t45031, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_28, undefined, t45030, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_23419 = ({ const Value t45034[] = {lo_23400, hi_23401, Value(Jpow(num(f2704(Value(2.0), sd_23403, z_23391, i_23415)), num(pw_23402)))}; call(G.mix_26, undefined, t45034, uint32_t(3)); }); Value x_23420 = ({ const Value t45035 = K_23390; ({ const Value t45036[] = {Value(X_23417), z_23391}; invoke(t45035, NM(268), SITE(28679), t45036, uint32_t(2)); }); }); double big3_23421 = (num(h4_23419) * m3_23404);
if (truthy(({ const Value t45045 = ({ const Value t45042 = ({ const bool t45039 = (less(x_23420, Value((num(get(get(K_23390, NM(212), SITE(28680)), NM(0), SITE(28681))) - big3_23421)), 0) || less(x_23420, add(get(K_23390, NM(272), SITE(28682)), Value(big3_23421)), 1)); t45039 ? Value(t45039) : ({ const Value t45037 = block6_23412; ({ const Value t45038[] = {Value(function(w2706, "", 1, {Value(X_23417), z_23391}, 2))}; invoke(t45037, NM(8), SITE(28683), t45038, uint32_t(1)); }); }); }); truthy(t45042) ? t45042 : Value(!truthy(({ const Value t45040 = K_23390; ({ const Value t45041[] = {Value(X_23417), Value((less(z_23391, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t45040, NM(277), SITE(28684), t45041, uint32_t(2)); }); }))); }); truthy(t45045) ? t45045 : Value(less(({ const Value t45043 = get(K_23390, NM(63), SITE(28685)); ({ const Value t45044[] = {Value(X_23417), z_23391}; invoke(t45043, NM(278), SITE(28686), t45044, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_23422 = (less(h4_23419, Value((num(hi_23401) * 0.55)), 1) ? (less(f2704(Value(3.0), sd_23403, z_23391, i_23415), Value(0.4), 0) ? 3.0 : 1.0) : (less(f2704(Value(3.0), sd_23403, z_23391, i_23415), Value(0.34), 0) ? 0.0 : (less(f2704(Value(3.0), sd_23403, z_23391, i_23415), Value(0.62), 0) ? 1.0 : (less(f2704(Value(3.0), sd_23403, z_23391, i_23415), Value(0.88), 0) ? 2.0 : 4.0)))); Value P14_23423 = ({ const Value t45046[] = {K_23390, x_23420, add(element(Y_23397, ({ const Value t45047[] = {Value(Jround(((num(x_23420) - num(x02_23394)) / num(SP_23396)))), Value(0.0), Value((num(N8_23393) - 1.0))}; call(G.clamp_25, undefined, t45047, uint32_t(3)); })), Value(1.0)), Value(m3_23404), ({ const Value t45048[] = {get(K_23390, NM(204), SITE(28687)), Value((0.62 * (1.0 - num(air_23410))))}; call(css11_23409, undefined, t45048, uint32_t(2)); }), Value((less(f2704(Value(4.0), sd_23403, z_23391, i_23415), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2078, undefined, t45046, uint32_t(6)); });
(void)({ const double t45049 = 0.8; set(c2_23405, NM(144), Value(t45049), SITE(28688)); t45049; });
(void)f2698(K_23390, P14_23423, 0.0, h4_23419, Value(kind3_23422), mat5_23411, r_23416, 10.0, (big3_23421 > 17.0));
if ((less(get(L2_23406, NM(189), SITE(28689)), Value(0.05), 1) && ((kind3_23422 == 3.0) || less(f2704(Value(5.0), sd_23403, z_23391, i_23415), Value(0.12), 0)))) {
(void)({ const Value t45050[] = {K_23390, x_23420, ({ const Value t45051 = P14_23423; ({ const Value t45052[] = {Value((num(h4_23419) * 0.4))}; invoke(t45051, NM(207), SITE(28690), t45052, uint32_t(1)); }); }), Value(((big3_23421 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t45053 = (0.42 * num(get(L2_23406, NM(189), SITE(28691)))); (t45053 * (1.0 - num(air_23410))); }))}; call(G.glow2_2079, undefined, t45050, uint32_t(6)); });
}
}
} }
return undefined;
}
// kind3 72205
double f2709(double X_23451, Value sd_23443) { Globals& G = *now_; 
return (less(({ const Value t45217[] = {sd_23443, Value(2320.0), Value((X_23451 / 1900.0))}; call(G.noise_30, undefined, t45217, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// function 74134
Value w2774(const Call& c) { (void)c;   const Value w_24070 = c.fn->held_()[0];  Value __24087 = c[0]; Value e_24088 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_24088) * (num(w_24070) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_24088) * (num(w_24070) - 0.6)) / 11.0))), Value(4.6)})});
}
// hotel2 80021
Value f2844(Value K_24716, Value P14_24717, Value r_24718, Value mat5_24719, Value i_24720, Value G15_24721, Value X_24722) { Globals& G = *now_; 
const Value t47698 = K_24716; needObject(t47698); Value L2_24723 = get(t47698, NM(154), SITE(30217)); double fl_24724 = (2.0 + double(i32((num(({ const Value t47699[] = {Value(1.0)}; call(r_24718, undefined, t47699, uint32_t(1)); })) * 2.6)) | i32(0.0))); double h4_24725 = 3.1; double y02_24726 = 4.0; double top2_24727 = (y02_24726 + (fl_24724 * h4_24725)); double a2_24728 = 0.7; double w_24729 = ({ double t47701 = (num(G15_24721) - 1.6); (t47701 - (2.4 * num(({ const Value t47700[] = {Value(2.0)}; call(r_24718, undefined, t47700, uint32_t(1)); })))); }); double mid__24730 = (a2_24728 + (w_24729 / 2.0)); double kind3_24731 = double(i32((num(({ const Value t47702[] = {Value(3.0)}; call(r_24718, undefined, t47702, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall4_24732 = ({ const Value t47703[] = {({ Value t47705 = G.PASTEL_2308; element(t47705, double(i32((num(({ const Value t47704[] = {Value(4.0)}; call(r_24718, undefined, t47704, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_24719, undefined, t47703, uint32_t(1)); }); Value trim_24733 = ({ const Value t47706[] = {({ Value t47708 = G.TRIM_2309; element(t47708, double(i32((num(({ const Value t47707[] = {Value(5.0)}; call(r_24718, undefined, t47707, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_24719, undefined, t47706, uint32_t(1)); }); Value pale2_24734 = ({ const Value t47709[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_24719, undefined, t47709, uint32_t(1)); }); Value col_24735 = ({ Value t47712 = G.NEON3_2073; element(t47712, ({ Value t47711 = G.TUBES_2310; element(t47711, double(i32((num(({ const Value t47710[] = {Value(6.0)}; call(r_24718, undefined, t47710, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value two6_24736 = ({ Value t47715 = G.NEON3_2073; element(t47715, ({ Value t47714 = G.TUBES_2310; element(t47714, double(i32((num(({ const Value t47713[] = {Value(7.0)}; call(r_24718, undefined, t47713, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value name_24737 = ({ Value t47717 = G.HOTELS_2364; element(t47717, Jmod((Jmod(({ double t47716 = (num(i_24720) * 5.0); (t47716 + double(i32(num(get(get(K_24716, NM(101), SITE(30218)), NM(86), SITE(30219)))) | i32(0.0))); }), 12.0) + 12.0), 12.0)); }); bool big3_24738 = less(get(P14_24717, NM(200), SITE(30220)), Value(4.0), 1); bool vert_24739 = ((kind3_24731 == 2.0) || ((!(kind3_24731 == 1.0) && less(lengthOf(name_24737, SITE(30221)), Value(8.0), 0)) && less(({ const Value t47718[] = {Value(15.0)}; call(r_24718, undefined, t47718, uint32_t(1)); }), Value(0.6), 0))); Value sign4_24740 = ({ const Value t47719 = K_24716; ({ const Value t47720[] = {({ const Value t47721 = col_24735; ({ const Value t47722[] = {Value(function(w2845, "", 1, {}, 2))}; invoke(t47721, NM(41), SITE(30222), t47722, uint32_t(1)); }); }), col_24735, ({ const Value t47723[] = {get(L2_24723, NM(189), SITE(30223)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t47723, uint32_t(3)); })}; invoke(t47719, NM(199), SITE(30224), t47720, uint32_t(3)); }); }); double W8_24741 = ((kind3_24731 == 2.0) ? (w_24729 * 0.3) : (w_24729 * 0.26)); bool night10_24742 = less(get(L2_24723, NM(189), SITE(30225)), Value(0.01), 1);
if ((kind3_24731 == 1.0)) {
(void)({ const Value t47724 = P14_24717; ({ const Value t47725[] = {listed({listed({Value(a2_24728), Value(0.0)}), listed({Value(a2_24728), Value(top2_24727)}), listed({Value(((a2_24728 + w_24729) - 2.4)), Value(top2_24727)}), listed({Value((a2_24728 + w_24729)), Value(top2_24727), Value((a2_24728 + w_24729)), Value((top2_24727 - 2.4))}), listed({Value((a2_24728 + w_24729)), Value(0.0)})}), wall4_24732}; invoke(t47724, NM(461), SITE(30226), t47725, uint32_t(2)); }); });
} else {
(void)({ const Value t47726 = P14_24717; ({ const Value t47727[] = {Value(a2_24728), Value(0.0), Value(w_24729), Value(top2_24727), wall4_24732}; invoke(t47726, NM(212), SITE(30227), t47727, uint32_t(5)); }); });
}
double cx_24743 = ((kind3_24731 == 2.0) ? ((a2_24728 + (W8_24741 / 2.0)) + 0.6) : mid__24730); double H6_24744 = ((kind3_24731 == 2.0) ? 4.2 : (1.5 + (1.2 * num(({ const Value t47728[] = {Value(9.0)}; call(r_24718, undefined, t47728, uint32_t(1)); })))));
(void)({ const Value t47729 = P14_24717; ({ const Value t47730[] = {Value((a2_24728 - 0.1)), Value((top2_24727 - 0.15)), Value((w_24729 + ((kind3_24731 == 1.0) ? (-2.0) : 0.2))), Value(0.5), trim_24733}; invoke(t47729, NM(212), SITE(30228), t47730, uint32_t(5)); }); });
if (!(kind3_24731 == 1.0)) {
{
(void)({ const Value t47731 = P14_24717; ({ const Value t47732[] = {listed({listed({Value((cx_24743 - W8_24741)), Value(top2_24727)}), listed({Value((cx_24743 - W8_24741)), Value((top2_24727 + (H6_24744 * 0.4)))}), listed({Value((cx_24743 - (W8_24741 * 0.62))), Value((top2_24727 + (H6_24744 * 0.4)))}), listed({Value((cx_24743 - (W8_24741 * 0.62))), Value((top2_24727 + (H6_24744 * 0.75)))}), listed({Value((cx_24743 - (W8_24741 * 0.3))), Value((top2_24727 + (H6_24744 * 0.75)))}), listed({Value((cx_24743 - (W8_24741 * 0.3))), Value((top2_24727 + H6_24744))}), listed({Value((cx_24743 + (W8_24741 * 0.3))), Value((top2_24727 + H6_24744))}), listed({Value((cx_24743 + (W8_24741 * 0.3))), Value((top2_24727 + (H6_24744 * 0.75)))}), listed({Value((cx_24743 + (W8_24741 * 0.62))), Value((top2_24727 + (H6_24744 * 0.75)))}), listed({Value((cx_24743 + (W8_24741 * 0.62))), Value((top2_24727 + (H6_24744 * 0.4)))}), listed({Value((cx_24743 + W8_24741)), Value((top2_24727 + (H6_24744 * 0.4)))}), listed({Value((cx_24743 + W8_24741)), Value(top2_24727)})}), wall4_24732}; invoke(t47731, NM(211), SITE(30229), t47732, uint32_t(2)); }); });
(void)({ const Value t47733 = P14_24717; ({ const Value t47734[] = {Value((cx_24743 - (W8_24741 * 0.62))), Value((y02_24726 - 0.4)), Value((W8_24741 * 1.24)), Value(((top2_24727 - y02_24726) + (H6_24744 * 0.75))), wall4_24732, Value(true)}; invoke(t47733, NM(212), SITE(30230), t47734, uint32_t(6)); }); });
}
}
{ double e_24750 = 0.0;
for (; (e_24750 < fl_24724); (e_24750 = (e_24750 + 1.0))) {
{
double y_24751 = ((y02_24726 + (e_24750 * h4_24725)) + 0.75);
if ((kind3_24731 == 1.0)) {
{
{ double q2_24752 = 0.0;
for (; (q2_24752 < 6.0); (q2_24752 = (q2_24752 + 1.0))) {
(void)({ const Value t47737 = P14_24717; ({ const Value t47738[] = {Value(((a2_24728 + 0.8) + ((q2_24752 * (w_24729 - 1.6)) / 6.0))), Value(y_24751), Value((((w_24729 - 1.6) / 6.0) - 0.12)), Value(1.5), ({ const Value t47739[] = {K_24716, ({ const Value t47740[] = {i_24720, Value(e_24750), Value(q2_24752)}; call(G.hash_29, undefined, t47740, uint32_t(3)); })}; call(G.pane3_2077, undefined, t47739, uint32_t(2)); }), Value(big3_24738)}; invoke(t47737, NM(212), SITE(30231), t47738, uint32_t(6)); }); });
} }
(void)({ const Value t47741 = P14_24717; ({ const Value t47742[] = {Value((a2_24728 - 0.1)), Value((y_24751 + 1.62)), Value((w_24729 + 0.3)), Value(0.22), trim_24733}; invoke(t47741, NM(212), SITE(30232), t47742, uint32_t(5)); }); });
(void)({ const Value t47743 = P14_24717; ({ const Value t47744[] = {Value((a2_24728 - 0.1)), Value((y_24751 - 0.3)), Value((w_24729 + 0.3)), Value(0.16), pale2_24734, Value(false)}; invoke(t47743, NM(212), SITE(30233), t47744, uint32_t(6)); }); });
}
} else {
{
Value l_24753 = listed({listed({Value((a2_24728 + 0.8)), Value(((cx_24743 - (W8_24741 * 0.62)) - 0.4))}), listed({Value(((cx_24743 + (W8_24741 * 0.62)) + 0.4)), Value(((a2_24728 + w_24729) - 0.8))})});
for (Walk t47745(l_24753); t47745.next();) { const Value t47746 = listOf(t47745.now()); Value p_24754 = element(t47746, 0.0); Value q2_24755 = element(t47746, 1.0);
{
double n3_24756 = Jmax(0.0, std::floor(((num(q2_24755) - num(p_24754)) / 2.3)));
{ double v_24757 = 0.0;
for (; (v_24757 < n3_24756); (v_24757 = (v_24757 + 1.0))) {
{
double x_24758 = (num(add(p_24754, Value((({ double t47748 = (v_24757 + 0.5); (t47748 * (num(q2_24755) - num(p_24754))); }) / n3_24756)))) - 0.85);
(void)({ const Value t47749 = P14_24717; ({ const Value t47750[] = {Value(x_24758), Value(y_24751), Value(1.7), Value(1.5), ({ const Value t47751[] = {K_24716, ({ const Value t47752[] = {i_24720, Value(e_24750), Value(double(i32(num(add(Value(v_24757), p_24754))) | i32(0.0)))}; call(G.hash_29, undefined, t47752, uint32_t(3)); })}; call(G.pane3_2077, undefined, t47751, uint32_t(2)); }), Value(big3_24738)}; invoke(t47749, NM(212), SITE(30234), t47750, uint32_t(6)); }); });
if (big3_24738) {
(void)({ const Value t47753 = P14_24717; ({ const Value t47754[] = {listed({listed({listed({Value((x_24758 + 0.85)), Value(y_24751)}), listed({Value((x_24758 + 0.85)), Value((y_24751 + 1.5))})})}), ({ const Value t47755 = K_24716; ({ const Value t47756[] = {G.BLACK14_2306, Value(0.3)}; invoke(t47755, NM(198), SITE(30235), t47756, uint32_t(2)); }); }), Value(0.7)}; invoke(t47753, NM(213), SITE(30236), t47754, uint32_t(3)); }); });
}
}
} }
if (truthy(n3_24756)) {
(void)({ const Value t47757 = P14_24717; ({ const Value t47758[] = {Value((num(p_24754) - 0.2)), Value((y_24751 + 1.62)), Value(((num(q2_24755) - num(p_24754)) + 0.4)), Value(0.24), pale2_24734}; invoke(t47757, NM(212), SITE(30237), t47758, uint32_t(5)); }); });
}
}
}
if (((less(({ const Value t47759[] = {Value(10.0)}; call(r_24718, undefined, t47759, uint32_t(1)); }), Value(0.5), 0) && !(kind3_24731 == 2.0)) && !(less(lengthOf(name_24737, SITE(30238)), Value(8.0), 0) && less(({ const Value t47760[] = {Value(15.0)}; call(r_24718, undefined, t47760, uint32_t(1)); }), Value(0.6), 0)))) {
(void)({ const Value t47761 = P14_24717; ({ const Value t47762[] = {Value((cx_24743 - 0.9)), Value(y_24751), Value(1.8), Value(1.5), ({ const Value t47763[] = {K_24716, ({ const Value t47764[] = {i_24720, Value(e_24750), Value(77.0)}; call(G.hash_29, undefined, t47764, uint32_t(3)); })}; call(G.pane3_2077, undefined, t47763, uint32_t(2)); }), Value(big3_24738)}; invoke(t47761, NM(212), SITE(30239), t47762, uint32_t(6)); }); });
}
}
}
}
} }
if (!(kind3_24731 == 1.0)) {
{
Value fins_24759 = (less(({ const Value t47765[] = {Value(10.0)}; call(r_24718, undefined, t47765, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(((-W8_24741) * 0.5)), Value((W8_24741 * 0.5))}) : (vert_24739 ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-0.8)), Value(0.0), Value(0.8)})));
(void)({ const Value t47766 = P14_24717; ({ const Value t47767[] = {({ const Value t47768 = fins_24759; ({ const Value t47769[] = {Value(function(w2846, "", 1, {Value(cx_24743), Value(y02_24726), Value(top2_24727), Value(H6_24744)}, 2))}; invoke(t47768, NM(41), SITE(30240), t47769, uint32_t(1)); }); }), trim_24733, Value(Jmax(1.4, (0.26 * num(get(P14_24717, NM(200), SITE(30241))))))}; invoke(t47766, NM(213), SITE(30242), t47767, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t47770 = P14_24717; ({ const Value t47771[] = {({ Arr* t47772 = array(3); t47772->push(listed({listed({Value((a2_24728 + 1.0)), Value((top2_24727 + 1.1))}), listed({Value(((a2_24728 + w_24729) - 3.0)), Value((top2_24727 + 1.1))})})); t47772->push(listed({listed({Value((a2_24728 + 1.0)), Value((top2_24727 + 0.6))}), listed({Value(((a2_24728 + w_24729) - 3.0)), Value((top2_24727 + 0.6))})})); spread(t47772, ({ const Value t47773 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t47774[] = {Value(function(w2847, "", 1, {Value(a2_24728), Value(w_24729), Value(top2_24727)}, 2))}; invoke(t47773, NM(41), SITE(30243), t47774, uint32_t(1)); }); })); Value{t47772}; }), pale2_24734, Value(1.1)}; invoke(t47770, NM(213), SITE(30244), t47771, uint32_t(3)); }); });
(void)({ const Value t47775 = P14_24717; ({ const Value t47776[] = {listed({listed({listed({Value((a2_24728 + 3.0)), Value((top2_24727 + 0.4))}), listed({Value((a2_24728 + 3.0)), Value((top2_24727 + 6.0))})})}), trim_24733, Value(1.5)}; invoke(t47775, NM(213), SITE(30245), t47776, uint32_t(3)); }); });
for (Walk t47777(listed({Value(1.4), Value(2.8)})); t47777.next();) { Value x_24762 = t47777.now();
(void)({ const Value t47778 = P14_24717; ({ const Value t47779[] = {Value(((a2_24728 + w_24729) - num(x_24762))), Value(2.2), Value(0.45), ({ const Value t47780[] = {K_24716, ({ const Value t47781[] = {Value(11.0)}; call(r_24718, undefined, t47781, uint32_t(1)); })}; call(G.pane3_2077, undefined, t47780, uint32_t(2)); })}; invoke(t47778, NM(215), SITE(30246), t47779, uint32_t(4)); }); });
}
}
}
(void)({ const Value t47782 = P14_24717; ({ const Value t47783[] = {Value((a2_24728 + 0.5)), Value(0.5), Value((w_24729 - 1.0)), Value(2.6), ({ const Value t47784 = K_24716; ({ const Value t47785[] = {({ const Value t47786 = K_24716; ({ const Value t47787[] = {({ const Value t47788 = L2_24723; ({ const Value t47789[] = {listed({Value(86.0), Value(78.0), Value(74.0)})}; invoke(t47788, NM(237), SITE(30247), t47789, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.8 * num(get(L2_24723, NM(189), SITE(30248)))))}; invoke(t47786, NM(199), SITE(30249), t47787, uint32_t(3)); }); })}; invoke(t47784, NM(198), SITE(30250), t47785, uint32_t(1)); }); })}; invoke(t47782, NM(212), SITE(30251), t47783, uint32_t(5)); }); });
{ double e_24763 = 0.0;
for (; (e_24763 < 4.0); (e_24763 = (e_24763 + 1.0))) {
(void)({ const Value t47791 = P14_24717; ({ const Value t47792[] = {Value(((a2_24728 + 1.2) + ((e_24763 * (w_24729 - 2.6)) / 4.0))), Value(0.7), Value((((w_24729 - 2.6) / 4.0) - 0.4)), Value(2.1), ({ const Value t47793 = K_24716; ({ const Value t47794[] = {({ const Value t47795 = K_24716; ({ const Value t47796[] = {({ const Value t47797 = L2_24723; ({ const Value t47798[] = {listed({Value(112.0), Value(146.0), Value(152.0)})}; invoke(t47797, NM(237), SITE(30252), t47798, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L2_24723, NM(189), SITE(30253)))))}; invoke(t47795, NM(199), SITE(30254), t47796, uint32_t(3)); }); })}; invoke(t47793, NM(198), SITE(30255), t47794, uint32_t(1)); }); }), Value(false)}; invoke(t47791, NM(212), SITE(30256), t47792, uint32_t(6)); }); });
} }
(void)f229(K_24716, P14_24717, Value((a2_24728 + 1.0)), 0.7, (w_24729 - 2.4), 2.1, i_24720, get(L2_24723, NM(189), SITE(30257)));
(void)({ const Value t47799 = P14_24717; ({ const Value t47800[] = {Value((a2_24728 - 0.5)), Value(3.1), Value((w_24729 + 1.0)), Value(0.5), pale2_24734}; invoke(t47799, NM(212), SITE(30258), t47800, uint32_t(5)); }); });
(void)({ const Value t47801 = P14_24717; ({ const Value t47802[] = {Value((a2_24728 - 0.5)), Value(3.1), Value((w_24729 + 1.0)), Value(0.16), trim_24733, Value(false)}; invoke(t47801, NM(212), SITE(30259), t47802, uint32_t(6)); }); });
(void)({ const Value t47803 = P14_24717; ({ const Value t47804[] = {({ const Value t47805 = global(NM(136), SITE(30260)); ({ const Value t47806[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w2848, "", 2, {Value(a2_24728), Value(w_24729)}, 2))}; invoke(t47805, NM(80), SITE(30261), t47806, uint32_t(2)); }); }), pale2_24734, Value(Jmax(1.3, (0.2 * num(get(P14_24717, NM(200), SITE(30262))))))}; invoke(t47803, NM(213), SITE(30263), t47804, uint32_t(3)); }); });
(void)({ const Value t47807 = P14_24717; ({ const Value t47808[] = {Value((a2_24728 - 0.3)), Value(0.0), Value((w_24729 + 0.6)), Value(0.75), ({ const Value t47809[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(mat5_24719, undefined, t47809, uint32_t(1)); })}; invoke(t47807, NM(212), SITE(30264), t47808, uint32_t(5)); }); });
if (less(({ const Value t47810[] = {Value(12.0)}; call(r_24718, undefined, t47810, uint32_t(1)); }), Value(0.75), 0)) {
{
Value q2_24766 = ({ const Value t47811[] = {({ Value t47813 = G.SHADE_2311; element(t47813, double(i32((num(({ const Value t47812[] = {Value(13.0)}; call(r_24718, undefined, t47812, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_24719, undefined, t47811, uint32_t(1)); });
{ double e_24767 = 0.0;
for (; (e_24767 < 3.0); (e_24767 = (e_24767 + 1.0))) {
(void)({ const Value t47815[] = {K_24716, P14_24717, Value(((a2_24728 + 2.0) + ((e_24767 * (w_24729 - 4.0)) / 2.0))), Value(2.9), q2_24766, Value(0.0)}; call(G.parasol2_2352, undefined, t47815, uint32_t(6)); });
} }
}
}
if (less(get(L2_24723, NM(189), SITE(30265)), Value(0.97), 0)) {
{
{ double e_24768 = 0.0;
for (; (e_24768 < 3.0); (e_24768 = (e_24768 + 1.0))) {
if (less(({ const Value t47817[] = {Value((20.0 + e_24768))}; call(r_24718, undefined, t47817, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t47818 = K_24716; ({ const Value t47819[] = {({ Value t47820 = add(add(X_24722, Value(a2_24728)), Value(2.6)); add(t47820, Value(((e_24768 * w_24729) * 0.3))); }), Value(58.6), ({ Obj* t47821 = object(3); copyInto(t47821, ({ const Value t47822 = K_24716; ({ const Value t47823[] = {Value(({ double t47824 = (num(i_24720) * 3.0); (t47824 + e_24768); }))}; invoke(t47822, NM(330), SITE(30266), t47823, uint32_t(1)); }); })); t47821->put(NM(95), (truthy(double(i32(e_24768) & i32(1.0))) ? TX(856) : TX(51))); t47821->put(NM(96), Value((less(({ const Value t47825[] = {Value((24.0 + e_24768))}; call(r_24718, undefined, t47825, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t47821}; })}; invoke(t47818, NM(107), SITE(30267), t47819, uint32_t(3)); }); });
}
} }
}
}
double t_24745 = Jmod((Jmod(num(get(get(K_24716, NM(103), SITE(30268)), NM(104), SITE(30269))), 24.0) + 24.0), 24.0); double on13_24746 = ({ Value t47830 = ({ const Value t47826[] = {Value(t_24745), Value(16.5), Value(17.5)}; call(G.ease_28, undefined, t47826, uint32_t(3)); }); Jmax(num(t47830), (1.0 - num(({ const Value t47827[] = {Value(t_24745), Value((3.0 + (2.0 * num(({ const Value t47828[] = {Value(14.0)}; call(r_24718, undefined, t47828, uint32_t(1)); }))))), Value((3.6 + (2.0 * num(({ const Value t47829[] = {Value(14.0)}; call(r_24718, undefined, t47829, uint32_t(1)); })))))}; call(G.ease_28, undefined, t47827, uint32_t(3)); })))); }); double wink_24747 = ((less(({ const Value t47831[] = {i_24720, Value(5.0)}; call(G.hash_29, undefined, t47831, uint32_t(2)); }), Value(0.12), 0) && less(({ const Value t47832[] = {i_24720, Value(std::floor((num(get(K_24716, NM(105), SITE(30270))) * 7.0)))}; call(G.hash_29, undefined, t47832, uint32_t(2)); }), Value(0.25), 0)) ? 0.35 : 1.0); double lit6_24748 = (on13_24746 * wink_24747);
if ((kind3_24731 == 1.0)) {
(void)({ const Value t47833[] = {K_24716, P14_24717, name_24737, Value((mid__24730 - 0.6)), Value((top2_24727 + 1.5)), Value(1.35), sign4_24740, Value(lit6_24748)}; call(G.neonText2_2081, undefined, t47833, uint32_t(8)); });
} else {
if (vert_24739) {
{
Value n3_24769 = lengthOf(name_24737, SITE(30271)); double sh3_24770 = Jmin(1.1, ((((top2_24727 + (H6_24744 * 0.6)) - y02_24726) - 0.4) / num(n3_24769)));
{ double q2_24771 = 0.0;
for (; less(Value(q2_24771), n3_24769, 0); (q2_24771 = (q2_24771 + 1.0))) {
(void)({ const Value t47835[] = {K_24716, P14_24717, element(name_24737, q2_24771), Value(cx_24743), Value(((top2_24727 + (H6_24744 * 0.62)) - ((q2_24771 + 1.0) * sh3_24770))), Value((sh3_24770 * 0.92)), sign4_24740, Value(lit6_24748)}; call(G.neonText2_2081, undefined, t47835, uint32_t(8)); });
} }
}
} else {
(void)({ const Value t47836[] = {K_24716, P14_24717, name_24737, Value(cx_24743), Value(3.75), Value(1.15), sign4_24740, Value(lit6_24748)}; call(G.neonText2_2081, undefined, t47836, uint32_t(8)); });
}
}
if ((night10_24742 || (kind3_24731 == 1.0))) {
{ double e_24772 = 0.0;
for (; (e_24772 < fl_24724); (e_24772 = (e_24772 + 1.0))) {
{
double y_24773 = ((y02_24726 + (e_24772 * h4_24725)) + 2.4);
(void)({ const Value t47838[] = {K_24716, P14_24717, ((kind3_24731 == 1.0) ? listed({listed({listed({Value(a2_24728), Value((y_24773 + 0.3))}), listed({Value((a2_24728 + w_24729)), Value((y_24773 + 0.3))})})}) : listed({listed({listed({Value((a2_24728 + 0.6)), Value((y_24773 + 0.24))}), listed({Value(((cx_24743 - (W8_24741 * 0.62)) - 0.2)), Value((y_24773 + 0.24))})}), listed({listed({Value(((cx_24743 + (W8_24741 * 0.62)) + 0.2)), Value((y_24773 + 0.24))}), listed({Value(((a2_24728 + w_24729) - 0.6)), Value((y_24773 + 0.24))})})})), (truthy(double(i32(e_24772) & i32(1.0))) ? two6_24736 : col_24735), Value(1.2), Value(lit6_24748)}; call(G.tube4_2080, undefined, t47838, uint32_t(6)); });
}
} }
}
if (night10_24742) {
{
(void)({ const Value t47839[] = {K_24716, P14_24717, listed({listed({listed({Value((a2_24728 - 0.5)), Value(3.06)}), listed({Value(((a2_24728 + w_24729) + 0.5)), Value(3.06)})})}), two6_24736, Value(1.3), Value(lit6_24748)}; call(G.tube4_2080, undefined, t47839, uint32_t(6)); });
if (!(kind3_24731 == 1.0)) {
(void)({ const Value t47840[] = {K_24716, P14_24717, listed({listed({listed({Value((cx_24743 - W8_24741)), Value((top2_24727 + 0.1))}), listed({Value((cx_24743 - W8_24741)), Value((top2_24727 + (H6_24744 * 0.4)))}), listed({Value((cx_24743 - (W8_24741 * 0.62))), Value((top2_24727 + (H6_24744 * 0.4)))}), listed({Value((cx_24743 - (W8_24741 * 0.62))), Value((top2_24727 + (H6_24744 * 0.75)))}), listed({Value((cx_24743 - (W8_24741 * 0.3))), Value((top2_24727 + (H6_24744 * 0.75)))}), listed({Value((cx_24743 - (W8_24741 * 0.3))), Value((top2_24727 + H6_24744))}), listed({Value((cx_24743 + (W8_24741 * 0.3))), Value((top2_24727 + H6_24744))}), listed({Value((cx_24743 + (W8_24741 * 0.3))), Value((top2_24727 + (H6_24744 * 0.75)))}), listed({Value((cx_24743 + (W8_24741 * 0.62))), Value((top2_24727 + (H6_24744 * 0.75)))}), listed({Value((cx_24743 + (W8_24741 * 0.62))), Value((top2_24727 + (H6_24744 * 0.4)))}), listed({Value((cx_24743 + W8_24741)), Value((top2_24727 + (H6_24744 * 0.4)))}), listed({Value((cx_24743 + W8_24741)), Value((top2_24727 + 0.1))})})}), col_24735, Value(1.3), Value(lit6_24748)}; call(G.tube4_2080, undefined, t47840, uint32_t(6)); });
}
(void)({ const Value t47841[] = {K_24716, ({ const Value t47842 = P14_24717; ({ const Value t47843[] = {Value(cx_24743)}; invoke(t47842, NM(90), SITE(30272), t47843, uint32_t(1)); }); }), ({ const Value t47844 = P14_24717; ({ const Value t47845[] = {Value((top2_24727 - 2.0))}; invoke(t47844, NM(207), SITE(30273), t47845, uint32_t(1)); }); }), Value((9.0 * num(get(P14_24717, NM(200), SITE(30274))))), col_24735, Value(((0.24 * num(get(L2_24723, NM(189), SITE(30275)))) * lit6_24748))}; call(G.glow2_2079, undefined, t47841, uint32_t(6)); });
}
}
(void)({ double t47849 = (9.0 + (4.0 * num(({ const Value t47846[] = {Value(16.0)}; call(r_24718, undefined, t47846, uint32_t(1)); })))); double t47850 = ((num(i_24720) * 7.0) + 1.0); Value t47851 = ({ const Value t47847[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_24719, undefined, t47847, uint32_t(1)); }); f2823(K_24716, P14_24717, Value((-0.4)), Value(t47849), Value(t47850), t47851, (less(({ const Value t47848[] = {Value(17.0)}; call(r_24718, undefined, t47848, uint32_t(1)); }), Value(0.6), 0) ? TX(2032) : TX(2033))); });
return undefined;
}
Value w2844(const Call& c) { (void)c;  return Value(f2844(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// rooster 80857
Value f2889(Value P14_25176, Value mat5_25177, Value a2_25178, double h4_25179, Value i_25180) { Globals& G = *now_; 
double k_25181 = (h4_25179 / 1.9); Value q2_25182 = ({ Value t48824 = G.LOUD_2413; element(t48824, Jmod(double(i32(num(i_25180)) & i32(1023.0)), 8.0)); });
(void)({ const Value t48825 = P14_25176; ({ const Value t48826[] = {Value((num(a2_25178) - (0.4 * k_25181))), Value(0.0), Value((0.8 * k_25181)), Value((0.25 * k_25181)), ({ const Value t48827[] = {G.CREAM3_2378}; call(mat5_25177, undefined, t48827, uint32_t(1)); })}; invoke(t48825, NM(212), SITE(30699), t48826, uint32_t(5)); }); });
(void)({ const Value t48828 = P14_25176; ({ const Value t48829[] = {listed({listed({f2890((-0.1), 0.25, a2_25178, k_25181), f2890((-0.05), 0.7, a2_25178, k_25181)}), listed({f2890(0.12, 0.25, a2_25178, k_25181), f2890(0.05, 0.7, a2_25178, k_25181)})}), ({ const Value t48830[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_25177, undefined, t48830, uint32_t(1)); }), Value(1.6)}; invoke(t48828, NM(213), SITE(30700), t48829, uint32_t(3)); }); });
(void)({ const Value t48831 = P14_25176; ({ const Value t48832[] = {listed({f2890(0.3, 1.25, a2_25178, k_25181), f2890(0.1, 0.6, a2_25178, k_25181), ({ Arr* t48833 = array(2); spread(t48833, f2890((-0.4), 0.55, a2_25178, k_25181)); spread(t48833, f2890((-0.45), 1.0, a2_25178, k_25181)); Value{t48833}; }), ({ Arr* t48834 = array(2); spread(t48834, f2890((-0.9), 1.1, a2_25178, k_25181)); spread(t48834, f2890((-0.8), 1.7, a2_25178, k_25181)); Value{t48834}; }), ({ Arr* t48835 = array(2); spread(t48835, f2890((-0.4), 1.5, a2_25178, k_25181)); spread(t48835, f2890((-0.3), 1.15, a2_25178, k_25181)); Value{t48835}; }), ({ Arr* t48836 = array(2); spread(t48836, f2890(0.0, 1.1, a2_25178, k_25181)); spread(t48836, f2890(0.1, 1.65, a2_25178, k_25181)); Value{t48836}; }), f2890(0.4, 1.7, a2_25178, k_25181)}), ({ const Value t48837[] = {q2_25182}; call(mat5_25177, undefined, t48837, uint32_t(1)); })}; invoke(t48831, NM(461), SITE(30701), t48832, uint32_t(2)); }); });
(void)({ const Value t48838 = P14_25176; ({ const Value t48839[] = {add(a2_25178, Value((0.24 * k_25181))), Value((1.68 * k_25181)), Value((0.17 * k_25181)), ({ const Value t48840[] = {q2_25182}; call(mat5_25177, undefined, t48840, uint32_t(1)); })}; invoke(t48838, NM(215), SITE(30702), t48839, uint32_t(4)); }); });
(void)({ const Value t48841 = P14_25176; ({ const Value t48842[] = {listed({f2890(0.12, 1.82, a2_25178, k_25181), f2890(0.16, 2.0, a2_25178, k_25181), f2890(0.24, 1.86, a2_25178, k_25181), f2890(0.32, 2.0, a2_25178, k_25181), f2890(0.38, 1.8, a2_25178, k_25181)}), ({ const Value t48843[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_25177, undefined, t48843, uint32_t(1)); })}; invoke(t48841, NM(211), SITE(30703), t48842, uint32_t(2)); }); });
(void)({ const Value t48844 = P14_25176; ({ const Value t48845[] = {listed({f2890(0.38, 1.72, a2_25178, k_25181), f2890(0.56, 1.64, a2_25178, k_25181), f2890(0.38, 1.6, a2_25178, k_25181)}), ({ const Value t48846[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_25177, undefined, t48846, uint32_t(1)); })}; invoke(t48844, NM(211), SITE(30704), t48845, uint32_t(2)); }); });
return undefined;
}
// function 89213
Value w3231(const Call& c) { (void)c;   Box* q2_27587 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __27588 = c[0]; Value e_27589 = c[1]; 
return listed({Value(((-24.6) + (num(e_27589) * 0.54))), Value(({ double t54506 = (0.02 + (num(q2_27587->v) * 0.035)); (t54506 + (0.012 * std::sin(num(({ double t54505 = (num(e_27589) * 0.9); add(Value(t54505), q2_27587->v); }))))); }))});
}
// at14 89576
Value f3261(double p_27839, Value q2_27840, double x_27829, double u_27835, double v_27836, Value y_27830) { 
return listed({Value(((x_27829 + (p_27839 * u_27835)) - (num(q2_27840) * v_27836))), ({ Value t55005 = add(y_27830, Value((p_27839 * v_27836))); add(t55005, Value((num(q2_27840) * u_27835))); })});
}
// function 91882
Value w3368(const Call& c) { (void)c;     Value v_28701 = c[0]; 
return Value((num(v_28701) * 0.9));
}
// function 92616
Value w3450(const Call& c) { (void)c;   const double x_29187 = num(c.fn->held_()[0]); const double pw_29197 = num(c.fn->held_()[1]); const double y_29198 = num(c.fn->held_()[2]);  Value d_29199 = c[0]; 
return listed({listed({Value((x_29187 + ((num(d_29199) * pw_29197) * 0.46))), Value(0.6)}), listed({Value((x_29187 + ((num(d_29199) * pw_29197) * 0.46))), Value(y_29198)})});
}
// dress4 95768
Value f3543(Value K_29984, Value o_29985, Value z_29986, Value H6_29987) { Globals& G = *now_; 
if (!truthy(({ const Value t60438 = G.DRESSED3_2971; ({ const Value t60439[] = {get(o_29985, NM(117), SITE(37355))}; invoke(t60438, NM(10), SITE(37356), t60439, uint32_t(1)); }); }))) {
return undefined;
}
Value x_29988 = ({ const Value t60440 = K_29984; ({ const Value t60441[] = {get(o_29985, NM(64), SITE(37357)), z_29986}; invoke(t60440, NM(268), SITE(37358), t60441, uint32_t(2)); }); }); double m3_29989 = ({ Value t60442 = get(K_29984, NM(166), SITE(37359)); (num(t60442) / num(add(z_29986, get(K_29984, NM(257), SITE(37360))))); }); Value y_29990 = ({ const Value t60443 = K_29984; ({ const Value t60444[] = {({ const Value t60445[] = {get(o_29985, NM(64), SITE(37361))}; call(H6_29987, undefined, t60445, uint32_t(1)); }), z_29986}; invoke(t60443, NM(269), SITE(37362), t60444, uint32_t(2)); }); }); const Value t60446 = K_29984; needObject(t60446); Value c2_29991 = get(t60446, NM(110), SITE(37363)); Value L2_29992 = get(t60446, NM(154), SITE(37364)); Value time_29993 = get(t60446, NM(105), SITE(37365));
if (((less(x_29988, Value((num(get(get(K_29984, NM(212), SITE(37366)), NM(0), SITE(37367))) - (9.0 * m3_29989))), 0) || less(x_29988, add(get(K_29984, NM(272), SITE(37368)), Value((9.0 * m3_29989))), 1)) || (m3_29989 < 4.0))) {
return undefined;
}
double id_29994 = double(i32(std::fabs(num(({ const Value t60447 = get(o_29985, NM(1), SITE(37369)); !t60447.none() ? t60447 : Value(Jround(num(get(o_29985, NM(64), SITE(37370))))); })))) | i32(0.0));
(void)({ const Value t60448 = c2_29991; invoke(t60448, NM(54), SITE(37371), nullptr, uint32_t(0)); });
(void)({ const Value t60449 = c2_29991; ({ const Value t60450[] = {x_29988, y_29990}; invoke(t60449, NM(165), SITE(37372), t60450, uint32_t(2)); }); });
(void)({ const Value t60451 = c2_29991; ({ const Value t60452[] = {Value((-std::atan((({ Value t60455 = ({ const Value t60453[] = {add(get(o_29985, NM(64), SITE(37373)), Value(1.0))}; call(H6_29987, undefined, t60453, uint32_t(1)); }); (num(t60455) - num(({ const Value t60454[] = {Value((num(get(o_29985, NM(64), SITE(37374))) - 1.0))}; call(H6_29987, undefined, t60454, uint32_t(1)); }))); }) / 2.0))))}; invoke(t60451, NM(531), SITE(37375), t60452, uint32_t(1)); }); });
Value P14_29996 = ({ const Value t60456[] = {K_29984, Value(0.0), Value(0.0), Value(m3_29989), ({ const Value t60457 = K_29984; ({ const Value t60458[] = {get(K_29984, NM(204), SITE(37376)), Value(0.7)}; invoke(t60457, NM(198), SITE(37377), t60458, uint32_t(2)); }); }), get(o_29985, NM(96), SITE(37378))}; call(G.pen6_2792, undefined, t60456, uint32_t(6)); }); Value on13_29998 = (truthy(get(o_29985, NM(833), SITE(37379))) ? Value(0.0) : ({ const Value t60459[] = {K_29984}; call(G.eve3_2801, undefined, t60459, uint32_t(1)); }));
(void)({ const double t60460 = 0.8; set(c2_29991, NM(144), Value(t60460), SITE(37380)); t60460; });
if (equal(get(o_29985, NM(117), SITE(37381)), TX(2293))) {
{
(void)({ const Value t60461 = P14_29996; ({ const Value t60462[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on13_29998, Value(0.05), 1) ? ({ const Value t60463 = K_29984; ({ const Value t60464[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on13_29998))))}; invoke(t60463, NM(198), SITE(37382), t60464, uint32_t(2)); }); }) : f3545(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K_29984))}; invoke(t60461, NM(212), SITE(37383), t60462, uint32_t(5)); }); });
if (less(on13_29998, Value(0.1), 1)) {
(void)({ const Value t60465[] = {K_29984, ({ const Value t60466 = P14_29996; ({ const Value t60467[] = {Value(0.0)}; invoke(t60466, NM(90), SITE(37384), t60467, uint32_t(1)); }); }), ({ const Value t60468 = P14_29996; ({ const Value t60469[] = {Value(1.86)}; invoke(t60468, NM(207), SITE(37385), t60469, uint32_t(1)); }); }), Value((1.1 * m3_29989)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on13_29998)))}; call(G.glow2_2079, undefined, t60465, uint32_t(6)); });
}
(void)({ const Value t60470 = P14_29996; ({ const Value t60471[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t60472 = K_29984; ({ const Value t60473[] = {(less(f3544(1.0, id_29994), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on13_29998))))}; invoke(t60472, NM(198), SITE(37386), t60473, uint32_t(2)); }); }), Value(false)}; invoke(t60470, NM(212), SITE(37387), t60471, uint32_t(6)); }); });
}
} else {
if (equal(get(o_29985, NM(117), SITE(37388)), TX(2345))) {
{
Value q2_30002 = element(G.LINER_2970, Jmod(id_29994, 4.0));
(void)({ const Value t60474 = P14_29996; ({ const Value t60475[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f3545(q2_30002, MISSING, K_29984), Value(false)}; invoke(t60474, NM(212), SITE(37389), t60475, uint32_t(6)); }); });
(void)({ const Value t60476 = P14_29996; ({ const Value t60477[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f3545(q2_30002, MISSING, K_29984), Value(false)}; invoke(t60476, NM(212), SITE(37390), t60477, uint32_t(6)); }); });
(void)({ const Value t60478 = P14_29996; ({ const Value t60479[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f3545(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K_29984)}; invoke(t60478, NM(212), SITE(37391), t60479, uint32_t(5)); }); });
(void)({ const Value t60480 = P14_29996; ({ const Value t60481[] = {add(element(listed({TX(2346), TX(2347), TX(2348), TX(2349), TX(2350)}), Jmod(id_29994, 5.0)), TX(2351)), Value((less(get(o_29985, NM(96), SITE(37392)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t60482 = K_29984; ({ const Value t60483[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on13_29998))))}; invoke(t60482, NM(198), SITE(37393), t60483, uint32_t(2)); }); })}; invoke(t60480, NM(60), SITE(37394), t60481, uint32_t(5)); }); });
if (less(on13_29998, Value(0.05), 1)) {
{
Value lit6_30003 = ({ const Value t60484 = K_29984; ({ const Value t60485[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on13_29998)))}; invoke(t60484, NM(198), SITE(37395), t60485, uint32_t(2)); }); });
for (Walk t60486(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t60486.next();) { const Value t60487 = listOf(t60486.now()); Value a2_30004 = element(t60487, 0.0); Value b_30005 = element(t60487, 1.0);
(void)({ const Value t60488 = P14_29996; ({ const Value t60489[] = {a2_30004, Value(1.36), Value((num(b_30005) - num(a2_30004))), Value(1.04), lit6_30003, Value(false)}; invoke(t60488, NM(212), SITE(37396), t60489, uint32_t(6)); }); });
}
for (Walk t60490(listed({Value((-0.28)), Value(0.37)})); t60490.next();) { Value a2_30006 = t60490.now();
(void)({ const Value t60491 = P14_29996; ({ const Value t60492[] = {a2_30006, Value(0.56), Value(0.57), Value(1.94), lit6_30003, Value(false)}; invoke(t60491, NM(212), SITE(37397), t60492, uint32_t(6)); }); });
}
{ double e_30007 = 0.0;
for (; (e_30007 < 6.0); (e_30007 = (e_30007 + 1.0))) {
if (less(f3544((10.0 + e_30007), id_29994), Value(0.7), 0)) {
{
Value x2_30008 = ({ Value t60494 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t60494, e_30007); }); Value q3_30009 = ({ const Value t60495 = K_29984; ({ const Value t60496[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on13_29998)))}; invoke(t60495, NM(198), SITE(37398), t60496, uint32_t(2)); }); });
(void)({ const Value t60497 = P14_29996; ({ const Value t60498[] = {x2_30008, Value(1.84), Value(0.13), q3_30009, Value(false)}; invoke(t60497, NM(215), SITE(37399), t60498, uint32_t(5)); }); });
(void)({ const Value t60499 = P14_29996; ({ const Value t60500[] = {listed({listed({Value((num(x2_30008) - 0.24)), Value(1.36)}), listed({Value((num(x2_30008) - 0.17)), Value(1.68)}), listed({add(x2_30008, Value(0.17)), Value(1.68)}), listed({add(x2_30008, Value(0.24)), Value(1.36)})}), q3_30009, Value(false)}; invoke(t60499, NM(211), SITE(37400), t60500, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_29985, NM(117), SITE(37401)), TX(2352))) {
{
Value q2_30010 = element(G.LINER_2970, Jmod(id_29994, 5.0));
(void)({ const Value t60501 = P14_29996; ({ const Value t60502[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f3545(q2_30010, MISSING, K_29984), Value(false)}; invoke(t60501, NM(212), SITE(37402), t60502, uint32_t(6)); }); });
(void)({ const Value t60503 = P14_29996; ({ const Value t60504[] = {element(listed({TX(2353), TX(2354), TX(2355), TX(2356), TX(2357)}), Jmod(id_29994, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f3545(G.WHITE23_2781, 0.05, K_29984)}; invoke(t60503, NM(60), SITE(37403), t60504, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_29985, NM(117), SITE(37404)), TX(2236)) || equal(get(o_29985, NM(117), SITE(37405)), TX(2240))) || equal(get(o_29985, NM(117), SITE(37406)), TX(2330)))) {
{
if ((m3_29989 > 7.0)) {
(void)({ const Value t60505 = P14_29996; ({ const Value t60506[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f3545(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K_29984), Value(false)}; invoke(t60505, NM(212), SITE(37407), t60506, uint32_t(6)); }); });
}
if (((equal(get(o_29985, NM(117), SITE(37408)), TX(2330)) && !truthy(get(o_29985, NM(519), SITE(37409)))) && less(f3544(1.0, id_29994), Value(0.62), 0))) {
{
Value u_30011 = f3544(2.0, id_29994);
if (less(u_30011, Value(0.3), 0)) {
{
{ double e_30012 = 0.0;
for (; (e_30012 < 4.0); (e_30012 = (e_30012 + 1.0))) {
(void)({ const Value t60508 = P14_29996; ({ const Value t60509[] = {Value(((-1.6) + (e_30012 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t60510[] = {Value(id_29994), Value(e_30012)}; call(G.hash_29, undefined, t60510, uint32_t(2)); }))))), f3545(({ Value t60511 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t60511, Jmod(e_30012, 3.0)); }), MISSING, K_29984)}; invoke(t60508, NM(212), SITE(37410), t60509, uint32_t(5)); }); });
} }
}
} else {
if (less(u_30011, Value(0.55), 0)) {
{
(void)({ const Value t60512 = P14_29996; ({ const Value t60513[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f3545(listed({Value(118.0), Value(138.0), Value(87.0)}), MISSING, K_29984)}; invoke(t60512, NM(211), SITE(37411), t60513, uint32_t(2)); }); });
}
} else {
if (less(u_30011, Value(0.8), 0)) {
{
(void)({ const Value t60514 = P14_29996; ({ const Value t60515[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f3545(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K_29984), Value(1.3)}; invoke(t60514, NM(213), SITE(37412), t60515, uint32_t(3)); }); });
(void)({ const Value t60516 = P14_29996; ({ const Value t60517[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f3545(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K_29984)}; invoke(t60516, NM(212), SITE(37413), t60517, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t60518 = P14_29996; ({ const Value t60519[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f3545(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K_29984)}; invoke(t60518, NM(212), SITE(37414), t60519, uint32_t(5)); }); });
(void)({ const Value t60520 = P14_29996; ({ const Value t60521[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t60522 = K_29984; ({ const Value t60523[] = {G.BLACK20_2784, Value(0.3)}; invoke(t60522, NM(198), SITE(37415), t60523, uint32_t(2)); }); }), Value(0.7)}; invoke(t60520, NM(213), SITE(37416), t60521, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_29985, NM(117), SITE(37417)), TX(2358))) {
{
Value a2_30013 = ({ const Value t60524 = K_29984; ({ const Value t60525[] = {add(TX(2359), Value(Jmod(id_29994, 40.0))), Value(1.4)}; invoke(t60524, NM(341), SITE(37418), t60525, uint32_t(2)); }); });
(void)({ const Value t60526 = c2_29991; invoke(t60526, NM(141), SITE(37419), nullptr, uint32_t(0)); });
{ double e_30014 = 0.0;
for (; (e_30014 < 4.0); (e_30014 = (e_30014 + 1.0))) {
{
double u_30015 = Jmod((Jmod(num(add(a2_30013, Value((e_30014 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t60528 = c2_29991; ({ const Value t60529[] = {({ const Value t60530 = P14_29996; ({ const Value t60531[] = {Value((((-3.4) + (u_30015 * 1.2)) + e_30014))}; invoke(t60530, NM(90), SITE(37420), t60531, uint32_t(1)); }); }), ({ const Value t60532 = P14_29996; ({ const Value t60533[] = {Value(1.6)}; invoke(t60532, NM(207), SITE(37421), t60533, uint32_t(1)); }); })}; invoke(t60528, NM(148), SITE(37422), t60529, uint32_t(2)); }); });
(void)({ const Value t60534 = c2_29991; ({ const Value t60535[] = {({ const Value t60536 = P14_29996; ({ const Value t60537[] = {Value((((-2.4) + u_30015) + e_30014))}; invoke(t60536, NM(90), SITE(37423), t60537, uint32_t(1)); }); }), ({ const Value t60538 = P14_29996; ({ const Value t60539[] = {Value(2.4)}; invoke(t60538, NM(207), SITE(37424), t60539, uint32_t(1)); }); }), ({ const Value t60540 = P14_29996; ({ const Value t60541[] = {Value((((-2.2) + (u_30015 * 1.2)) + e_30014))}; invoke(t60540, NM(90), SITE(37425), t60541, uint32_t(1)); }); }), ({ const Value t60542 = P14_29996; ({ const Value t60543[] = {Value(3.3)}; invoke(t60542, NM(207), SITE(37426), t60543, uint32_t(1)); }); })}; invoke(t60534, NM(329), SITE(37427), t60535, uint32_t(4)); }); });
}
} }
(void)({ const Value t60544 = f3545(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K_29984); set(c2_29991, NM(140), t60544, SITE(37428)); t60544; });
(void)({ const double t60545 = 1.4; set(c2_29991, NM(144), Value(t60545), SITE(37429)); t60545; });
(void)({ const Value t60546 = c2_29991; invoke(t60546, NM(145), SITE(37430), nullptr, uint32_t(0)); });
}
} else {
{
Value pic2_30016 = element(G.BAND_2788, Jmod(id_29994, 7.0));
(void)({ const Value t60547 = P14_29996; ({ const Value t60548[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f3545(({ const Value t60549 = K_29984; ({ const Value t60550[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic2_30016, Value(0.3)}; invoke(t60549, NM(199), SITE(37431), t60550, uint32_t(3)); }); }), 0.1, K_29984)}; invoke(t60547, NM(212), SITE(37432), t60548, uint32_t(5)); }); });
(void)({ const Value t60551 = P14_29996; ({ const Value t60552[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f3545(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K_29984), Value(false)}; invoke(t60551, NM(461), SITE(37433), t60552, uint32_t(3)); }); });
(void)({ const Value t60553 = P14_29996; ({ const Value t60554[] = {Value(1.7), Value(2.5), Value(0.56), f3545(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K_29984), Value(false)}; invoke(t60553, NM(215), SITE(37434), t60554, uint32_t(5)); }); });
(void)({ const Value t60555 = P14_29996; ({ const Value t60556[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f3545(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K_29984), Value(false)}; invoke(t60555, NM(211), SITE(37435), t60556, uint32_t(3)); }); });
if (less(on13_29998, Value(0.05), 1)) {
{
Value cols_30017 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_30018 = std::floor((num(time_29993) * 1.6));
for (Walk t60557(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t60557.next();) { const Value t60558 = listOf(t60557.now()); Value yy_30019 = element(t60558, 0.0); Value a2_30020 = element(t60558, 1.0); Value b_30021 = element(t60558, 2.0); Value n3_30022 = element(t60558, 3.0); Value s2_30023 = element(t60558, 4.0);
(void)({ const Value t60559[] = {K_29984, P14_29996, ({ const Value t60560 = global(NM(136), SITE(37436)); ({ const Value t60561[] = {made(SHAPE(10), {n3_30022}), Value(function(w3546, "", 2, {a2_30020, b_30021, n3_30022, yy_30019}, 2))}; invoke(t60560, NM(80), SITE(37437), t60561, uint32_t(2)); }); }), element(cols_30017, Jmod(num(add(s2_30023, Value(k_30018))), 4.0)), on13_29998, Value(1.3)}; call(G.lampRow_2128, undefined, t60559, uint32_t(6)); });
}
(void)({ const Value t60562 = c2_29991; invoke(t60562, NM(54), SITE(37438), nullptr, uint32_t(0)); });
(void)({ const Value t60563 = c2_29991; ({ const Value t60564[] = {Value(1.0), Value(0.22)}; invoke(t60563, NM(137), SITE(37439), t60564, uint32_t(2)); }); });
(void)({ const Value t60565[] = {K_29984, Value(0.0), Value(0.0), Value((7.0 * m3_29989)), element(cols_30017, Jmod(k_30018, 4.0)), Value((0.5 * num(on13_29998)))}; call(G.glow2_2079, undefined, t60565, uint32_t(6)); });
(void)({ const Value t60566 = c2_29991; invoke(t60566, NM(61), SITE(37440), nullptr, uint32_t(0)); });
(void)({ const Value t60567[] = {K_29984, P14_29996, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols_30017, Jmod((k_30018 + 2.0), 4.0)), Value(1.3), on13_29998}; call(G.tube4_2080, undefined, t60567, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t60568 = c2_29991; invoke(t60568, NM(61), SITE(37441), nullptr, uint32_t(0)); });
return undefined;
}
Value w3543(const Call& c) { (void)c;  return Value(f3543(c[0], c[1], c[2], c[3])); }
// either3 95935
Value f3548(Value k_30038, Value A3_30035, Value B12_30036) { 
return ({ const Value t60581 = element(A3_30035, k_30038); truthy(t60581) ? t60581 : element(B12_30036, k_30038); });
}
// h4 97724
Value f3611(double e_30487, Value sd_30448, double k_30462) { Globals& G = *now_; 
return ({ const Value t61122[] = {sd_30448, Value((763.0 + e_30487)), Value(k_30462)}; call(G.hash_29, undefined, t61122, uint32_t(3)); });
}
// wet6 98406
double f3637(double y_30667, Value B12_30633) { Globals& G = *now_; 
return (less(get(B12_30633, NM(1652), SITE(37898)), Value(1.0), 1) ? 1.0 : (1.0 - (0.22 * (1.0 - num(({ const Value t61502[] = {Value(y_30667), Value(0.0), Value(1.6)}; call(G.ease_28, undefined, t61502, uint32_t(3)); }))))));
}
// build4 98551
Value f3653(Value sc_30790, Value L2_30791, Value P14_30792, Value at__30793, Value out8_30794, Value step4_30795) { Globals& G = *now_; 
Value w_30796 = get(sc_30790, NM(30), SITE(37944)); Value S03_30797 = get(out8_30794, NM(64), SITE(37945)); Value S110_30798 = add(S03_30797, get(out8_30794, NM(11), SITE(37946))); Value C4_30799 = construct(global(NM(375), SITE(37947)), nullptr, uint32_t(0)); Value F6_30800 = Value(function(w3654, "F6", 1, {C4_30799, sc_30790, out8_30794}, 2)); Value R3_30801 = Value(function(w3655, "R3", 3, {at__30793}, 2));
for (Walk t61632(({ const Value t61633 = w_30796; ({ const Value t61634[] = {S03_30797, S110_30798, TX(44)}; invoke(t61633, NM(73), SITE(37948), t61634, uint32_t(3)); }); })); t61632.next();) { Value b_30813 = t61632.now();
{
double a0_30814 = Jmax(num(get(b_30813, NM(64), SITE(37949))), num(S03_30797)); double a1_30815 = Jmin(num(get(b_30813, NM(65), SITE(37950))), num(S110_30798));
if (((a1_30815 - a0_30814) < 0.05)) {
continue;
}
Value X_30816 = listed({Value(a0_30814)});
{ Value s2_30819 = Value((std::ceil(((a0_30814 + 0.5) / num(step4_30795))) * num(step4_30795)));
for (; less(s2_30819, Value((a1_30815 - 0.5)), 0); (void)(s2_30819 = add(s2_30819, step4_30795))) {
(void)({ const Value t61636 = X_30816; ({ const Value t61637[] = {s2_30819}; invoke(t61636, NM(5), SITE(37951), t61637, uint32_t(1)); }); });
} }
(void)({ const Value t61638 = X_30816; ({ const Value t61639[] = {Value(a1_30815)}; invoke(t61638, NM(5), SITE(37952), t61639, uint32_t(1)); }); });
double deep4_30817 = (less(get(b_30813, NM(11), SITE(37953)), Value(200.0), 1) ? 2.3 : 1.75);
{ double i_30820 = 0.0;
for (; ({ double t61641 = (i_30820 + 1.0); less(Value(t61641), lengthOf(X_30816, SITE(37954)), 0); }); (i_30820 = (i_30820 + 1.0))) {
{
Value p_30821 = f3654(element(X_30816, i_30820), C4_30799, sc_30790, out8_30794); Value q2_30822 = f3654(element(X_30816, (i_30820 + 1.0)), C4_30799, sc_30790, out8_30794);
for (Walk t61642(listed({Value((-1.0)), Value(1.0)})); t61642.next();) { Value side7_30829 = t61642.now();
{
double s__30831 = (less(side7_30829, Value(0.0), 0) ? 0.92 : 0.84);
(void)({ Value t61644 = f3658(0.02, side7_30829); Value t61645 = f3658(0.02, side7_30829); f3657(t61644, 0.0, t61645, 0.17, ({ const Value t61643[] = {G.CONCRETE2_3105, Value(0.8)}; call(G.dim4_3109, undefined, t61643, uint32_t(2)); }), R3_30801, p_30821, q2_30822, at__30793, L2_30791); });
(void)({ Value t61649 = f3658(0.02, side7_30829); Value t61650 = f3658(0.55, side7_30829); f3657(t61649, 0.17, t61650, 0.17, ({ const Value t61646 = sc_30790; ({ const Value t61647[] = {({ const Value t61648[] = {G.CONCRETE2_3105, Value(1.1)}; call(G.dim4_3109, undefined, t61648, uint32_t(2)); }), Value(0.9)}; invoke(t61646, NM(253), SITE(37955), t61647, uint32_t(2)); }); }), R3_30801, p_30821, q2_30822, at__30793, L2_30791); });
(void)({ Value t61652 = f3658(0.55, side7_30829); Value t61653 = f3658(0.55, side7_30829); f3657(t61652, 0.17, t61653, (-0.5), ({ const Value t61651[] = {G.CONCRETE2_3105, Value(s__30831)}; call(G.dim4_3109, undefined, t61651, uint32_t(2)); }), R3_30801, p_30821, q2_30822, at__30793, L2_30791); });
(void)({ Value t61655 = f3658(0.55, side7_30829); Value t61656 = f3658((-1.1), side7_30829); f3657(t61655, (-0.5), t61656, (-0.72), ({ const Value t61654[] = {G.CONCRETE2_3105, Value(0.42)}; call(G.dim4_3109, undefined, t61654, uint32_t(2)); }), R3_30801, p_30821, q2_30822, at__30793, L2_30791); });
(void)({ Value t61658 = f3658((-1.1), side7_30829); Value t61659 = f3658((-1.1), side7_30829); f3657(t61658, (-0.72), t61659, (-deep4_30817), ({ const Value t61657[] = {G.CONCRETE2_3105, Value((0.68 * s__30831))}; call(G.dim4_3109, undefined, t61657, uint32_t(2)); }), R3_30801, p_30821, q2_30822, at__30793, L2_30791); });

(void)f3660(0.24, 0.82, 0.94, ({ const Value t61660[] = {G.STEEL5_3106, Value(0.86)}; call(G.dim4_3109, undefined, t61660, uint32_t(2)); }), L2_30791, R3_30801, p_30821, q2_30822, side7_30829, at__30793);
(void)f3660(0.24, 0.94, 1.1, G.STEEL5_3106, L2_30791, R3_30801, p_30821, q2_30822, side7_30829, at__30793);
(void)f3660(0.24, 1.1, 1.13, listed({Value(196.0), Value(200.0), Value(202.0)}), L2_30791, R3_30801, p_30821, q2_30822, side7_30829, at__30793);
(void)f3660(0.26, 0.48, 0.56, ({ const Value t61661[] = {G.STEEL5_3106, Value(0.84)}; call(G.dim4_3109, undefined, t61661, uint32_t(2)); }), L2_30791, R3_30801, p_30821, q2_30822, side7_30829, at__30793);
}
}
(void)({ Value t61663 = f3655(p_30821, Value(((-num(get(p_30821, NM(1646), SITE(37956)))) + 1.1)), Value((-deep4_30817)), at__30793); Value t61664 = f3655(p_30821, Value((num(get(p_30821, NM(1650), SITE(37957))) - 1.1)), Value((-deep4_30817)), at__30793); Value t61665 = f3655(q2_30822, Value((num(get(q2_30822, NM(1650), SITE(37958))) - 1.1)), Value((-deep4_30817)), at__30793); Value t61666 = f3655(q2_30822, Value(((-num(get(q2_30822, NM(1646), SITE(37959)))) + 1.1)), Value((-deep4_30817)), at__30793); f3656(t61663, t61664, t61665, t61666, ({ const Value t61662[] = {G.CONCRETE2_3105, Value(0.36)}; call(G.dim4_3109, undefined, t61662, uint32_t(2)); }), L2_30791); });
}
} }
{ double s2_30839 = (std::ceil((a0_30814 / 4.0)) * 4.0);
for (; (s2_30839 < a1_30815); (void)(s2_30839 = (s2_30839 + 4.0))) {
{
Value p_30840 = f3654(Value(s2_30839), C4_30799, sc_30790, out8_30794);
for (Walk t61668(listed({Value((-1.0)), Value(1.0)})); t61668.next();) { Value side7_30841 = t61668.now();
(void)({ const Value t61669 = sc_30790; ({ const Value t61670[] = {L2_30791, p_30840, at__30793, Value((num(side7_30841) * num(add((less(side7_30841, Value(0.0), 0) ? get(p_30840, NM(1646), SITE(37960)) : get(p_30840, NM(1650), SITE(37961))), Value(0.32))))), Value(0.1), Value(0.94), Value(0.1), G.POLE2_3107, Value(0.17)}; invoke(t61669, NM(861), SITE(37962), t61670, uint32_t(9)); }); });
}
}
} }
double n3_30818 = Jmax(1.0, Jround(({ Value t61671 = get(b_30813, NM(11), SITE(37963)); (num(t61671) / G.SPAN2_3110); })));
{ double i_30842 = 1.0;
for (; (i_30842 < n3_30818); (i_30842 = (i_30842 + 1.0))) {
{
Value s2_30843 = ({ Value t61674 = get(b_30813, NM(64), SITE(37964)); add(t61674, Value((({ Value t61673 = get(b_30813, NM(11), SITE(37965)); (num(t61673) * i_30842); }) / n3_30818))); });
if ((less(s2_30843, S03_30797, 0) || less(s2_30843, S110_30798, 3))) {
continue;
}
(void)f3661(sc_30790, L2_30791, F6_30800, R3_30801, b_30813, s2_30843, deep4_30817, out8_30794);
}
} }
for (Walk t61675(listed({listed({get(b_30813, NM(64), SITE(37966)), Value(1.0)}), listed({get(b_30813, NM(65), SITE(37967)), Value((-1.0))})})); t61675.next();) { const Value t61676 = listOf(t61675.now()); Value m3_30844 = element(t61676, 0.0); Value dir_30845 = element(t61676, 1.0);
if ((((less(m3_30844, Value((num(S03_30797) - 2.1)), 3) && less(m3_30844, add(S110_30798, Value(2.1)), 0)) && less(add(m3_30844, Value((num(dir_30845) * 2.0))), S03_30797, 3)) && less(add(m3_30844, Value((num(dir_30845) * 2.0))), S110_30798, 0))) {
{
Value p_30846 = f3654(add(m3_30844, Value((num(dir_30845) * 2.0))), C4_30799, sc_30790, out8_30794); Value g_30847 = f3654(Value((num(m3_30844) - (num(dir_30845) * 0.6))), C4_30799, sc_30790, out8_30794); double l_30848 = ((-num(get(p_30846, NM(1646), SITE(37968)))) - 0.55); Value r_30849 = add(get(p_30846, NM(1650), SITE(37969)), Value(0.55)); double D9_30850 = ((-G.HEAD2_3111) - 1.0);
(void)({ Value t61678 = f3655(p_30846, Value(l_30848), Value(D9_30850), at__30793); Value t61679 = f3655(p_30846, r_30849, Value(D9_30850), at__30793); Value t61680 = f3655(p_30846, r_30849, Value((-0.5)), at__30793); Value t61681 = f3655(p_30846, Value(l_30848), Value((-0.5)), at__30793); f3656(t61678, t61679, t61680, t61681, ({ const Value t61677[] = {G.CONCRETE2_3105, Value(0.72)}; call(G.dim4_3109, undefined, t61677, uint32_t(2)); }), L2_30791); });
for (Walk t61682(listed({listed({Value(l_30848), Value(0.9)}), listed({r_30849, Value(0.8)})})); t61682.next();) { const Value t61683 = listOf(t61682.now()); Value o_30851 = element(t61683, 0.0); Value k_30852 = element(t61683, 1.0);
(void)({ Value t61685 = f3655(g_30847, o_30851, Value(D9_30850), at__30793); Value t61686 = f3655(p_30846, o_30851, Value(D9_30850), at__30793); Value t61687 = f3655(p_30846, o_30851, Value(0.17), at__30793); Value t61688 = f3655(g_30847, o_30851, Value(0.17), at__30793); f3656(t61685, t61686, t61687, t61688, ({ const Value t61684[] = {G.CONCRETE2_3105, k_30852}; call(G.dim4_3109, undefined, t61684, uint32_t(2)); }), L2_30791); });
}
}
}
}
}
}
return undefined;
}
// function 98645
Value w3674(const Call& c) { (void)c;     Value t_30947 = c[0]; 
return get(t_30947, NM(167), SITE(38063));
}
// verge5 100098
Value f3750(double s2_31415, Value i_31387, Value sc_31385, Value out8_31389) { Globals& G = *now_; 
double d_31416 = (s2_31415 - num(get(i_31387, NM(64), SITE(38436)))); Value a3_31417 = add(f3747(Value(s2_31415), sc_31385, out8_31389), Value(0.55)); double b_31418 = (({ Value t62607 = ({ const Value t62606[] = {Value(d_31416)}; call(G.slip_554, undefined, t62606, uint32_t(1)); }); (num(t62607) * num(get(G.YARD_862, NM(748), SITE(38437)))); }) - 1.75);
return listed({a3_31417, Value(Jmax(num(a3_31417), b_31418))});
}
// atCut 102230
Value f3800(Value a2_31771, Value b_31772, Value cut3_31758, Value c0_31759, Value c1_31760) { Globals& G = *now_; 
return ({ const Value t63659 = cut3_31758; !truthy(t63659) ? t63659 : Value((((!truthy(element(cut3_31758, 2.0)) && less(({ const Value t63655[] = {Value((num(element(a2_31771, 0.0)) - num(c0_31759)))}; call(G.abs10_3211, undefined, t63655, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t63656[] = {Value((num(element(b_31772, 0.0)) - num(c0_31759)))}; call(G.abs10_3211, undefined, t63656, uint32_t(1)); }), Value(0.001), 0)) || ((!truthy(element(cut3_31758, 3.0)) && less(({ const Value t63657[] = {Value((num(element(a2_31771, 0.0)) - num(c1_31760)))}; call(G.abs10_3211, undefined, t63657, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t63658[] = {Value((num(element(b_31772, 0.0)) - num(c1_31760)))}; call(G.abs10_3211, undefined, t63658, uint32_t(1)); }), Value(0.001), 0)))); });
}
// function 102369
Value w3839(const Call& c) { (void)c;   Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_31788 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_31991 = c[0]; 
return listed({element(q2_31991, 0.0), element(q2_31991, 1.0), add(B12_31787->v, D9_31788->v)});
}
// rise 102812
Value f3918(Value x_32420, Value lots_32404, Value drawn_32396, Value ground4_32395, Value off3_32394, Value sg_32398, Value M7_32399, Value cols_32400, Value sc_32390, Value out8_32392) { 
(void)(x_32420 = Value((Jround((num(x_32420) * 2.0)) / 2.0)));
Value v_32421 = ({ const Value t64425 = lots_32404; ({ const Value t64426[] = {x_32420}; invoke(t64425, NM(159), SITE(40063), t64426, uint32_t(1)); }); });
if (({ Value t64427 = v_32421; equal(t64427, ({ 0.0; undefined; })); })) {
{
Value a2_32422 = f3917(x_32420, 0.0, ground4_32395, off3_32394, sg_32398, M7_32399, cols_32400, sc_32390, out8_32392);
(void)({ const Value t64428 = lots_32404; ({ const Value t64429[] = {x_32420, (v_32421 = listed({Value((num(a2_32422) - num(({ const Value t64430[] = {x_32420}; call(drawn_32396, undefined, t64430, uint32_t(1)); })))), Value(std::fabs(({ Value t64431 = f3917(add(x_32420, Value(5.0)), 0.0, ground4_32395, off3_32394, sg_32398, M7_32399, cols_32400, sc_32390, out8_32392); (num(t64431) - num(f3917(Value((num(x_32420) - 5.0)), 0.0, ground4_32395, off3_32394, sg_32398, M7_32399, cols_32400, sc_32390, out8_32392))); })))}))}; invoke(t64428, NM(162), SITE(40064), t64429, uint32_t(2)); }); });
}
}
return v_32421;
}
// function 104222
Value w4052(const Call& c) { (void)c;   const Value k_33281 = c.fn->held_()[0];  Value v_33287 = c[0]; 
return Value((num(v_33287) * (0.92 + (0.22 * num(k_33281)))));
}
// function 106369
Value w4095(const Call& c) { Globals& G = *now_; (void)c;   const Value r_33490 = c.fn->held_()[0]; const double k_33493 = num(c.fn->held_()[1]);  Value e_33497 = c[0]; Value j_33498 = c[1]; 
return ({ const Value t66069[] = {e_33497, element(get(r_33490, NM(97), SITE(41090)), j_33498), Value(k_33493)}; call(G.mix_26, undefined, t66069, uint32_t(3)); });
}
// weld 106376
Value w4096(const Call& c) { Globals& G = *now_; (void)c;     Value c2_33499 = c[0]; const Value t66070 = c[1]; needObject(t66070); Value own8_33500 = get(t66070, NM(74), SITE(41091)); Value S37_33501 = get(t66070, NM(575), SITE(41092)); Value high4_33502 = get(t66070, NM(407), SITE(41093)); Value A3_33503 = get(t66070, NM(91), SITE(41094)); Value ends4_33504 = get(t66070, NM(483), SITE(41095)); Value len_33505 = get(t66070, NM(11), SITE(41096)); Value base9_33506 = get(t66070, NM(67), SITE(41097)); Value belt2_33507 = get(t66070, NM(636), SITE(41098)); Value body3_33508 = get(t66070, NM(32), SITE(41099)); Value trim_33509 = get(t66070, NM(1037), SITE(41100)); Value two6_33510 = get(t66070, NM(477), SITE(41101)); Value edge5_33511 = get(t66070, NM(172), SITE(41102)); Value first3_33512 = get(t66070, NM(436), SITE(41103)); Value last3_33513 = get(t66070, NM(1252), SITE(41104)); Value pipe6_33514 = get(t66070, NM(720), SITE(41105)); Value cuts2_33515 = get(t66070, NM(1339), SITE(41106)); Value joints_33516 = get(t66070, NM(1735), SITE(41107)); 
Value im_33517 = ({ const Value t66071 = c2_33499; ({ const Value t66072[] = {Value(0.0), Value(0.0), S37_33501, high4_33502}; invoke(t66071, NM(1021), SITE(41108), t66072, uint32_t(4)); }); }); Value D9_33518 = get(im_33517, NM(607), SITE(41109)); Value body__33523 = f4100(body3_33508); Value trim__33524 = ({ const Value t66073 = trim_33509; !truthy(t66073) ? t66073 : f4100(trim_33509); });



for (Walk t66074(cuts2_33515); t66074.next();) { const Value t66075 = listOf(t66074.now()); Value z0_33582 = element(t66075, 0.0); Value z1_33583 = element(t66075, 1.0); Value y02_33584 = element(t66075, 2.0); Value y12_33585 = element(t66075, 3.0);
{
Value a2_33587 = f4110(z0_33582, (-1.0), y02_33584, y12_33585, trim__33524, two6_33510, body__33523, D9_33518, A3_33503, high4_33502, S37_33501); Value b_33588 = f4110(z1_33583, 1.0, y02_33584, y12_33585, trim__33524, two6_33510, body__33523, D9_33518, A3_33503, high4_33502, S37_33501);
if ((!truthy(a2_33587) && !truthy(b_33588))) {
continue;
}
{ double Y_33598 = std::ceil(f4099(y12_33585, A3_33503));
for (; ({ double t66077 = Y_33598; (t66077 < f4099(y02_33584, A3_33503)); }); (Y_33598 = (Y_33598 + 1.0))) {
{
Value n3_33599 = ({ const Value t66078[] = {Value(Jround(((({ double t66080 = ({ Value t66079 = get(A3_33503, NM(33), SITE(41110)); (num(t66079) - Y_33598); }); (t66080 / num(get(A3_33503, NM(117), SITE(41111)))); }) - num(y02_33584)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_33585) - num(y02_33584)) * 2.0)) - 1.0))}; call(G.clamp_25, undefined, t66078, uint32_t(3)); }); double X02_33600 = Jround(num(f4098(z0_33582, A3_33503))); double X12_33601 = Jround(num(f4098(z1_33583, A3_33503)));
{ double X_33602 = X02_33600;
for (; (X_33602 <= X12_33601); (X_33602 = (X_33602 + 1.0))) {
{
double i_33603 = (({ double t66082 = (Y_33598 * num(S37_33501)); (t66082 + X_33602); }) * 4.0); double u_33604 = ((X_33602 - X02_33600) / (X12_33601 - X02_33600));
if (less(element(D9_33518, (i_33603 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_33605 = 0.0;
for (; (e_33605 < 3.0); (e_33605 = (e_33605 + 1.0))) {
(void)({ double t66090 = (i_33603 + e_33605); ({ const Value t66089 = ({ const Value t66084[] = {element(({ Value t66086 = ({ const Value t66085 = a2_33587; truthy(t66085) ? t66085 : b_33588; }); element(t66086, e_33605); }), n3_33599), element(({ Value t66088 = ({ const Value t66087 = b_33588; truthy(t66087) ? t66087 : a2_33587; }); element(t66088, e_33605); }), n3_33599), Value(u_33604)}; call(G.mix_26, undefined, t66084, uint32_t(3)); }); put(D9_33518, Value(t66090), t66089); t66089; }); });
} }
(void)({ const double t66091 = 255.0; put(D9_33518, Value((i_33603 + 3.0)), Value(t66091)); t66091; });
}
} }
}
} }
}
}
{ Value y_33606 = base9_33506;
for (; ({ Value t66094 = y_33606; less(t66094, add(belt2_33507, Value((truthy(own8_33500) ? 60.0 : 0.0))), 0); }); (void)(y_33606 = ({ Value t66092 = y_33606; add(t66092, Value((1.0 / num(get(A3_33503, NM(117), SITE(41112)))))); }))) {
{
Value a2_33607 = ({ const Value t66095[] = {y_33606}; call(first3_33512, undefined, t66095, uint32_t(1)); }); Value b_33608 = ({ const Value t66096[] = {y_33606}; call(last3_33513, undefined, t66096, uint32_t(1)); });
if (equal(a2_33607, null)) {
continue;
}
Value z0_33609 = (({ Value t66098 = y_33606; less(t66098, element(pipe6_33514, 1.0), 0); }) ? Value(({ Value t66097 = add(a2_33607, Value(2.0)); Jmax(num(t66097), num(add(element(pipe6_33514, 0.0), Value(1.0)))); })) : add(a2_33607, Value(2.0)));
(void)({ Value t66100 = y_33606; f4103((-1.0), z0_33609, t66100, ({ Value t66099 = f4098(z0_33609, A3_33503); f4097(t66099, f4099(y_33606, A3_33503), high4_33502, S37_33501); }), D9_33518, high4_33502, S37_33501, A3_33503); });
(void)({ double t66102 = (num(b_33608) - 2.0); Value t66103 = add(len_33505, Value(1.0)); Value t66104 = y_33606; f4103(t66102, t66103, t66104, ({ Value t66101 = f4098(Value((num(b_33608) - 2.0)), A3_33503); f4097(t66101, f4099(y_33606, A3_33503), high4_33502, S37_33501); }), D9_33518, high4_33502, S37_33501, A3_33503); });
}
} }
Value one7_33530 = listed({Value(0.0)});
for (Walk t66105(ends4_33504); t66105.next();) { Value q2_33623 = t66105.now();
{
double N8_33624 = std::floor((num(get(edge5_33511, NM(407), SITE(41113))) - num(base9_33506))); Value l_33625 = Value(array());
{ double n3_33634 = 0.0;
for (; (n3_33634 < N8_33624); (n3_33634 = (n3_33634 + 1.0))) {
{
Value y_33635 = add(add(base9_33506, Value(n3_33634)), Value(0.5)); Value z_33636 = ({ const Value t66107 = q2_33623; ({ const Value t66108[] = {y_33635}; invoke(t66107, NM(464), SITE(41114), t66108, uint32_t(1)); }); }); Value x_33637 = ({ const Value t66109 = q2_33623; ({ const Value t66110[] = {y_33635}; invoke(t66109, NM(271), SITE(41115), t66110, uint32_t(1)); }); }); Value p_33638 = f4101(y_33635, trim__33524, two6_33510, body__33523); Value r_33639 = Value(array()); Value s2_33640 = Value(array());
{ double d2_33643 = 1.0;
for (; (d2_33643 < 6.0); (void)(d2_33643 = (d2_33643 + 0.5))) {
{
(void)({ const Value t66112 = r_33639; ({ const Value t66113[] = {Value(({ Value t66117 = ({ Value t66115 = element(get(q2_33623, NM(0), SITE(41116)), 0.0); add(t66115, Value(({ double t66114 = (num(x_33637) - d2_33643); (t66114 * num(get(q2_33623, NM(117), SITE(41117)))); }))); }); f4097(t66117, ({ Value t66116 = get(q2_33623, NM(33), SITE(41118)); (num(t66116) - (num(y_33635) * num(get(q2_33623, NM(117), SITE(41119))))); }), high4_33502, S37_33501); }))}; invoke(t66112, NM(5), SITE(41120), t66113, uint32_t(1)); }); });
(void)({ const Value t66118 = s2_33640; ({ const Value t66119[] = {Value(({ Value t66121 = f4098(add(z_33636, Value(({ Value t66120 = get(q2_33623, NM(96), SITE(41121)); (num(t66120) * d2_33643); }))), A3_33503); f4097(t66121, f4099(y_33635, A3_33503), high4_33502, S37_33501); }))}; invoke(t66118, NM(5), SITE(41122), t66119, uint32_t(1)); }); });
}
} }
Value a2_33641 = f4104(r_33639, p_33638, undefined, D9_33518); Value b_33642 = f4104(s2_33640, p_33638, undefined, D9_33518);
(void)({ const Value t66122 = l_33625; ({ const Value t66123[] = {(truthy(({ const Value t66126 = a2_33641; !truthy(t66126) ? t66126 : b_33642; })) ? ({ const Value t66124 = a2_33641; ({ const Value t66125[] = {Value(function(w4115, "", 2, {b_33642}, 2))}; invoke(t66124, NM(41), SITE(41123), t66125, uint32_t(1)); }); }) : null)}; invoke(t66122, NM(5), SITE(41124), t66123, uint32_t(1)); }); });
}
} }
Value d_33626 = f4105(l_33625, 4.0);
if (!truthy(d_33626)) {
continue;
}
double near13_33627 = 20.0; double far6_33628 = 30.0; Value W22_33629 = ({ const Value t66127[] = {Value(257.0)}; construct(global(NM(403), SITE(41125)), t66127, uint32_t(1)); });
{ double i_33647 = 0.0;
for (; (i_33647 < 257.0); (i_33647 = (i_33647 + 1.0))) {
(void)({ double t66131 = i_33647; ({ const double t66130 = (0.5 * num(({ const Value t66129[] = {Value((i_33647 / 256.0))}; call(G.soft8_3400, undefined, t66129, uint32_t(1)); }))); put(W22_33629, Value(t66131), Value(t66130)); t66130; }); });
} }
Value more7_33632 = ({ const Value t66132 = get(q2_33623, NM(0), SITE(41126)); ({ const Value t66133[] = {Value(function(w4118, "", 1, {q2_33623}, 2))}; invoke(t66132, NM(41), SITE(41127), t66133, uint32_t(1)); }); });
{ double Y_33650 = std::ceil(({ Value t66136 = get(q2_33623, NM(33), SITE(41128)); (num(t66136) - ({ Value t66135 = add(base9_33506, Value(N8_33624)); (num(t66135) * num(get(q2_33623, NM(117), SITE(41129)))); })); }));
for (; ({ double t66138 = Y_33650; (t66138 < ({ Value t66137 = get(q2_33623, NM(33), SITE(41130)); (num(t66137) - (num(base9_33506) * num(get(q2_33623, NM(117), SITE(41131))))); })); }); (Y_33650 = (Y_33650 + 1.0))) {
{
double y_33651 = ({ double t66140 = ({ Value t66139 = get(q2_33623, NM(33), SITE(41132)); (num(t66139) - Y_33650); }); (t66140 / num(get(q2_33623, NM(117), SITE(41133)))); }); Value n3_33652 = ({ const Value t66141[] = {Value(std::floor((y_33651 - num(base9_33506)))), Value(0.0), Value((N8_33624 - 1.0))}; call(G.clamp_25, undefined, t66141, uint32_t(3)); });
if (!f4116(n3_33652, d_33626)) {
continue;
}
Value x_33653 = ({ const Value t66142 = q2_33623; ({ const Value t66143[] = {Value(y_33651)}; invoke(t66142, NM(271), SITE(41134), t66143, uint32_t(1)); }); }); Value p_33654 = f4101(Value(y_33651), trim__33524, two6_33510, body__33523); double a2_33655 = Jmax(0.0, ({ double t66144 = (num(x_33653) - near13_33627); (t66144 * num(get(q2_33623, NM(117), SITE(41135)))); })); double b_33656 = ({ Value t66145 = add(x_33653, Value(4.0)); (num(t66145) * num(get(q2_33623, NM(117), SITE(41136)))); });
for (Walk t66146(listed({Value(1.0), Value((-1.0))})); t66146.next();) { Value s2_33657 = t66146.now();
{ double v_33658 = std::floor(a2_33655);
for (; (v_33658 < b_33656); (v_33658 = (v_33658 + 1.0))) {
{
double X_33659 = Jround(num(({ Value t66148 = element(get(q2_33623, NM(0), SITE(41137)), 0.0); add(t66148, Value((num(s2_33657) * v_33658))); })));
if (({ double t66149 = std::fabs((X_33659 - num(element(get(q2_33623, NM(0), SITE(41138)), 0.0)))); (t66149 >= (num(get(q2_33623, NM(321), SITE(41139))) - 1.0)); })) {
break;
}
(void)({ double t66151 = (((Y_33650 * num(S37_33501)) + X_33659) * 4.0); Value t66152 = f4117(((num(x_33653) - ({ double t66150 = v_33658; (t66150 / num(get(q2_33623, NM(117), SITE(41140)))); })) / near13_33627), W22_33629); f4114(t66151, t66152, d_33626, n3_33652, p_33654, more7_33632, (less(Value(y_33651), add(belt2_33507, Value(3.0)), 1) ? 0.5 : 0.16), one7_33530, D9_33518); });
}
} }
}
}
} }
Value neg_33633 = ({ const Value t66153 = d_33626; ({ const Value t66154[] = {Value(function(w4119, "", 1, {}, 2))}; invoke(t66153, NM(41), SITE(41141), t66154, uint32_t(1)); }); });
{ double Y_33662 = std::ceil(f4099(add(base9_33506, Value(N8_33624)), A3_33503));
for (; ({ double t66156 = Y_33662; (t66156 < f4099(base9_33506, A3_33503)); }); (Y_33662 = (Y_33662 + 1.0))) {
{
double y_33663 = ({ double t66158 = ({ Value t66157 = get(A3_33503, NM(33), SITE(41142)); (num(t66157) - Y_33662); }); (t66158 / num(get(A3_33503, NM(117), SITE(41143)))); }); Value n3_33664 = ({ const Value t66159[] = {Value(std::floor((y_33663 - num(base9_33506)))), Value(0.0), Value((N8_33624 - 1.0))}; call(G.clamp_25, undefined, t66159, uint32_t(3)); });
if (!f4116(n3_33664, d_33626)) {
continue;
}
Value z_33665 = ({ const Value t66160 = q2_33623; ({ const Value t66161[] = {Value(y_33663)}; invoke(t66160, NM(464), SITE(41144), t66161, uint32_t(1)); }); }); Value p_33666 = f4101(Value(y_33663), trim__33524, two6_33510, body__33523); Value a2_33667 = f4098(Value((less(get(q2_33623, NM(96), SITE(41145)), Value(0.0), 1) ? (num(z_33665) - 4.0) : (num(z_33665) - far6_33628))), A3_33503); Value b_33668 = f4098((less(get(q2_33623, NM(96), SITE(41146)), Value(0.0), 1) ? add(z_33665, Value(far6_33628)) : add(z_33665, Value(4.0))), A3_33503);
{ double X_33669 = Jmax(0.0, std::floor(num(a2_33667)));
for (; (X_33669 < Jmin(num(S37_33501), num(b_33668))); (X_33669 = (X_33669 + 1.0))) {
(void)({ double t66167 = (({ double t66163 = (Y_33662 * num(S37_33501)); (t66163 + X_33669); }) * 4.0); Value t66168 = f4117((({ double t66166 = (({ double t66165 = ({ double t66164 = X_33669; (t66164 - num(get(A3_33503, NM(0), SITE(41147)))); }); (t66165 / num(get(A3_33503, NM(117), SITE(41148)))); }) - num(z_33665)); (t66166 * num(get(q2_33623, NM(96), SITE(41149)))); }) / far6_33628), W22_33629); f4114(t66167, t66168, neg_33633, n3_33664, p_33666, one7_33530, (less(Value(y_33663), add(belt2_33507, Value(3.0)), 1) ? 0.5 : 0.16), one7_33530, D9_33518); });
} }
}
} }
}
}
{
double N8_33670 = std::floor(num(len_33505)); Value l_33671 = Value(array()); Value h4_33672 = Value(array());
{ double n3_33675 = 0.0;
for (; (n3_33675 < N8_33670); (n3_33675 = (n3_33675 + 1.0))) {
{
Value y_33676 = ({ const Value t66170[] = {Value((n3_33675 + 0.5))}; call(edge5_33511, undefined, t66170, uint32_t(1)); });
(void)({ const Value t66171 = h4_33672; ({ const Value t66172[] = {y_33676}; invoke(t66171, NM(5), SITE(41150), t66172, uint32_t(1)); }); });
if (equal(y_33676, null)) {
{
(void)({ const Value t66173 = l_33671; ({ const Value t66174[] = {null}; invoke(t66173, NM(5), SITE(41151), t66174, uint32_t(1)); }); });
continue;
}
}
Value s2_33677 = Value(array());
{ double d2_33679 = 0.5;
for (; (d2_33679 < 5.0); (void)(d2_33679 = (d2_33679 + 0.5))) {
(void)({ const Value t66176 = s2_33677; ({ const Value t66177[] = {Value(({ Value t66178 = f4098(Value((n3_33675 + 0.5)), A3_33503); f4097(t66178, f4099(Value((num(y_33676) - d2_33679)), A3_33503), high4_33502, S37_33501); }))}; invoke(t66176, NM(5), SITE(41152), t66177, uint32_t(1)); }); });
} }
Value m3_33678 = f4104(s2_33677, f4101(y_33676, trim__33524, two6_33510, body__33523), undefined, D9_33518);
(void)({ const Value t66179 = l_33671; ({ const Value t66180[] = {({ const Value t66183 = m3_33678; !truthy(t66183) ? t66183 : ({ const Value t66181 = m3_33678; ({ const Value t66182[] = {Value(function(w4121, "", 2, {y_33676, trim__33524, two6_33510, body__33523}, 2))}; invoke(t66181, NM(41), SITE(41153), t66182, uint32_t(1)); }); }); })}; invoke(t66179, NM(5), SITE(41154), t66180, uint32_t(1)); }); });
}
} }
Value d_33673 = f4105(l_33671, 5.0); Value on13_33674 = ({ const Value t66184[] = {({ const Value t66185 = h4_33672; ({ const Value t66186[] = {Value(function(w4122, "", 1, {}, 2))}; invoke(t66185, NM(41), SITE(41155), t66186, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_3401, undefined, t66184, uint32_t(2)); });
if (truthy(d_33673)) {
{ double X_33683 = Jmax(0.0, std::ceil(num(f4098(Value(0.0), A3_33503))));
for (; ({ double t66188 = X_33683; (t66188 < Jmin(num(S37_33501), num(f4098(Value(N8_33670), A3_33503)))); }); (X_33683 = (X_33683 + 1.0))) {
{
Value n3_33684 = ({ const Value t66189[] = {Value(std::floor(({ double t66191 = ({ double t66190 = X_33683; (t66190 - num(get(A3_33503, NM(0), SITE(41156)))); }); (t66191 / num(get(A3_33503, NM(117), SITE(41157)))); }))), Value(0.0), Value((N8_33670 - 1.0))}; call(G.clamp_25, undefined, t66189, uint32_t(3)); }); Value y_33685 = element(h4_33672, n3_33684);
if (equal(y_33685, null)) {
continue;
}
Value p_33686 = f4101(y_33685, trim__33524, two6_33510, body__33523); Value w_33687 = ({ const Value t66192[] = {Value(((num(element(on13_33674, n3_33684)) * 2.0) - 1.0))}; call(G.clamp_25, undefined, t66192, uint32_t(1)); });
{ double Y_33688 = std::floor(f4099(add(y_33685, Value(4.0)), A3_33503));
for (; ({ double t66194 = Y_33688; (t66194 < f4099(Value((num(y_33685) - 11.0)), A3_33503)); }); (Y_33688 = (Y_33688 + 1.0))) {
(void)({ double t66199 = (({ double t66195 = (Y_33688 * num(S37_33501)); (t66195 + X_33683); }) * 4.0); f4114(t66199, Value((num(w_33687) * num(({ const Value t66196[] = {Value(((num(y_33685) - ({ double t66198 = ({ Value t66197 = get(A3_33503, NM(33), SITE(41158)); (num(t66197) - Y_33688); }); (t66198 / num(get(A3_33503, NM(117), SITE(41159)))); })) / 11.0))}; call(G.soft8_3400, undefined, t66196, uint32_t(1)); })))), d_33673, n3_33684, p_33686, undefined, MISSING, one7_33530, D9_33518); });
} }
}
} }
}
}
if (truthy(({ const Value t66200 = own8_33500; !truthy(t66200) ? t66200 : Value(less(element(f4101(add(belt2_33507, Value(9.0)), trim__33524, two6_33510, body__33523), 4.0), Value(90.0), 1)); }))) {
{
Value q2_33689 = element(ends4_33504, 0.0); Value more7_33690 = ({ const Value t66201 = get(q2_33689, NM(0), SITE(41160)); ({ const Value t66202[] = {Value(function(w4123, "", 1, {q2_33689}, 2))}; invoke(t66201, NM(41), SITE(41161), t66202, uint32_t(1)); }); }); double half5_33691 = ({ double t66206 = (num(get(q2_33689, NM(321), SITE(41162))) - 2.0); Jmin(t66206, ({ Value t66205 = ({ const Value t66203 = q2_33689; ({ const Value t66204[] = {belt2_33507}; invoke(t66203, NM(271), SITE(41163), t66204, uint32_t(1)); }); }); (num(t66205) * num(get(q2_33689, NM(117), SITE(41164)))); })); });
{ double Y_33693 = std::floor(({ Value t66209 = get(q2_33689, NM(33), SITE(41165)); (num(t66209) - ({ Value t66208 = add(get(edge5_33511, NM(407), SITE(41166)), Value(16.0)); (num(t66208) * num(get(q2_33689, NM(117), SITE(41167)))); })); }));
for (; ({ double t66212 = Y_33693; (t66212 < ({ Value t66211 = get(q2_33689, NM(33), SITE(41168)); (num(t66211) - ({ Value t66210 = add(belt2_33507, Value(1.0)); (num(t66210) * num(get(q2_33689, NM(117), SITE(41169)))); })); })); }); (Y_33693 = (Y_33693 + 1.0))) {
{
double y_33694 = ({ double t66214 = ({ Value t66213 = get(q2_33689, NM(33), SITE(41170)); (num(t66213) - Y_33693); }); (t66214 / num(get(q2_33689, NM(117), SITE(41171)))); }); Value p_33695 = f4101(Value(y_33694), trim__33524, two6_33510, body__33523); double w_33696 = (0.9 * num(({ const Value t66215[] = {Value((((y_33694 - num(belt2_33507)) - 1.0) / 9.0))}; call(G.clamp_25, undefined, t66215, uint32_t(1)); })));
{ double X_33697 = std::ceil((-half5_33691));
for (; (X_33697 < half5_33691); (X_33697 = (X_33697 + 1.0))) {
{
double i_33698 = (({ double t66218 = (Y_33693 * num(S37_33501)); (t66218 + Jround(num(({ Value t66217 = element(get(q2_33689, NM(0), SITE(41172)), 0.0); add(t66217, Value(X_33697)); })))); }) * 4.0); double k_33699 = (f4102(Value(i_33698), p_33695, Value(0.6), D9_33518) * w_33696);
if ((k_33699 > 0.01)) {
{ double e_33700 = 0.0;
for (; (e_33700 < 3.0); (e_33700 = (e_33700 + 1.0))) {
{
double d_33701 = (({ Value t66220 = element(p_33695, e_33700); (num(t66220) - num(element(D9_33518, (i_33698 + e_33700)))); }) * k_33699);
for (Walk t66221(more7_33690); t66221.next();) { Value o_33702 = t66221.now();
(void)({ const Value t66222 = D9_33518; const Value t66223 = ({ Value t66226 = add(Value(i_33698), o_33702); add(t66226, Value(e_33700)); }); const Value t66224 = element(t66222, t66223); const Value t66225 = add(t66224, Value(d_33701)); put(t66222, t66223, t66225); t66225; });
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
Value q2_33703 = element(ends4_33504, 0.0); double half5_33704 = std::floor(num(add(({ const Value t66227 = q2_33703; ({ const Value t66228[] = {belt2_33507}; invoke(t66227, NM(271), SITE(41173), t66228, uint32_t(1)); }); }), Value(4.0)))); Value more7_33705 = ({ const Value t66229 = get(q2_33703, NM(0), SITE(41174)); ({ const Value t66230[] = {Value(function(w4124, "", 1, {q2_33703}, 2))}; invoke(t66229, NM(41), SITE(41175), t66230, uint32_t(1)); }); });
for (Walk t66231(joints_33516); t66231.next();) { const Value t66232 = listOf(t66231.now()); Value y_33707 = element(t66232, 0.0); Value s2_33708 = element(t66232, 1.0);
{
Value p_33709 = f4101(y_33707, trim__33524, two6_33510, body__33523); Value l_33710 = Value(array());
{ double x_33712 = 0.0;
for (; (x_33712 < half5_33704); (x_33712 = (x_33712 + 1.0))) {
{
Value g_33713 = Value(array());
{ double d2_33715 = 0.6;
for (; (d2_33715 < 4.0); (void)(d2_33715 = (d2_33715 + 0.7))) {
(void)({ const Value t66235 = g_33713; ({ const Value t66236[] = {Value(({ Value t66241 = ({ Value t66238 = element(get(q2_33703, NM(0), SITE(41176)), 0.0); add(t66238, Value(({ double t66237 = (x_33712 + 0.5); (t66237 * num(get(q2_33703, NM(117), SITE(41177)))); }))); }); f4097(t66241, ({ Value t66240 = get(q2_33703, NM(33), SITE(41178)); (num(t66240) - ({ double t66239 = (num(y_33707) - (num(s2_33708) * d2_33715)); (t66239 * num(get(q2_33703, NM(117), SITE(41179)))); })); }), high4_33502, S37_33501); }))}; invoke(t66235, NM(5), SITE(41180), t66236, uint32_t(1)); }); });
} }
Value m3_33714 = f4104(g_33713, p_33709, Value(0.6), D9_33518);
(void)({ const Value t66242 = l_33710; ({ const Value t66243[] = {({ const Value t66246 = m3_33714; !truthy(t66246) ? t66246 : ({ const Value t66244 = m3_33714; ({ const Value t66245[] = {Value(function(w4125, "", 2, {p_33709}, 2))}; invoke(t66244, NM(41), SITE(41181), t66245, uint32_t(1)); }); }); })}; invoke(t66242, NM(5), SITE(41182), t66243, uint32_t(1)); }); });
}
} }
Value d_33711 = ({ const bool t66249 = less(lengthOf(({ const Value t66247 = l_33710; ({ const Value t66248[] = {Value(function(w4126, "", 1, {}, 2))}; invoke(t66247, NM(4), SITE(41183), t66248, uint32_t(1)); }); }), SITE(41184)), Value((half5_33704 * 0.15)), 1); !t66249 ? Value(t66249) : f4105(l_33710, 3.0); });
if (truthy(d_33711)) {
{ double Y_33719 = std::floor(({ Value t66252 = get(q2_33703, NM(33), SITE(41185)); (num(t66252) - ({ Value t66251 = add(y_33707, Value((less(s2_33708, Value(0.0), 1) ? 3.0 : 12.0))); (num(t66251) * num(get(q2_33703, NM(117), SITE(41186)))); })); }));
for (; ({ double t66255 = Y_33719; (t66255 < ({ Value t66254 = get(q2_33703, NM(33), SITE(41187)); (num(t66254) - ({ double t66253 = (num(y_33707) - (less(s2_33708, Value(0.0), 1) ? 12.0 : 3.0)); (t66253 * num(get(q2_33703, NM(117), SITE(41188)))); })); })); }); (Y_33719 = (Y_33719 + 1.0))) {
{
Value w_33720 = ({ const Value t66256[] = {Value((((num(y_33707) - ({ double t66258 = ({ Value t66257 = get(q2_33703, NM(33), SITE(41189)); (num(t66257) - Y_33719); }); (t66258 / num(get(q2_33703, NM(117), SITE(41190)))); })) * num(s2_33708)) / 12.0))}; call(G.soft8_3400, undefined, t66256, uint32_t(1)); });
{ double X_33721 = std::ceil(((-half5_33704) * num(get(q2_33703, NM(117), SITE(41191)))));
for (; ({ double t66260 = X_33721; (t66260 < (half5_33704 * num(get(q2_33703, NM(117), SITE(41192))))); }); (X_33721 = (X_33721 + 1.0))) {
(void)({ double t66264 = (({ double t66262 = (Y_33719 * num(S37_33501)); (t66262 + Jround(num(({ Value t66261 = element(get(q2_33703, NM(0), SITE(41193)), 0.0); add(t66261, Value(X_33721)); })))); }) * 4.0); f4114(t66264, w_33720, d_33711, Value(Jmin((half5_33704 - 1.0), std::floor(({ double t66263 = std::fabs(X_33721); (t66263 / num(get(q2_33703, NM(117), SITE(41194)))); })))), p_33709, more7_33705, 0.6, one7_33530, D9_33518); });
} }
}
} }
}
}
}
}
(void)({ const Value t66265 = c2_33499; ({ const Value t66266[] = {im_33517, Value(0.0), Value(0.0)}; invoke(t66265, NM(608), SITE(41195), t66266, uint32_t(3)); }); });
return undefined;
}
// slim2 106898
Value f4193(double x_34084, Value y_34085, Value z_34086, Value E2_33818) { Globals& G = *now_; 
Value g_34087 = get(E2_33818, NM(1734), SITE(41751));
if ((!truthy(g_34087) || less(z_34086, element(({ const Value t67259 = get(g_34087, NM(6), SITE(41752)); ({ const Value t67260[] = {Value((-1.0))}; invoke(t67259, NM(6), SITE(41753), t67260, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_34084);
}
double f3_34088 = ({ Value t67265 = ({ const Value t67261[] = {g_34087, y_34085}; call(G.round8_3402, undefined, t67261, uint32_t(2)); }); (num(t67265) * num(({ const Value t67262[] = {Value(((num(element(({ const Value t67263 = get(g_34087, NM(6), SITE(41754)); ({ const Value t67264[] = {Value((-1.0))}; invoke(t67263, NM(6), SITE(41755), t67264, uint32_t(1)); }); }), 0.0)) - num(z_34086)) / 14.0))}; call(G.clamp_25, undefined, t67262, uint32_t(1)); }))); });
return (truthy(f3_34088) ? ({ const Value t67266[] = {Value(x_34084), Value(Jmin(x_34084, num(({ const Value t67267[] = {get(g_34087, NM(6), SITE(41756)), z_34086}; call(G.line4_3406, undefined, t67267, uint32_t(2)); })))), Value(f3_34088)}; call(G.mix_26, undefined, t67266, uint32_t(3)); }) : Value(x_34084));
}
// function 107284
Value w4285(const Call& c) { (void)c;   const Value liftH_33860 = c.fn->held_()[0]; const double d_34583 = num(c.fn->held_()[1]);  Value x_34584 = c[0]; 
return ({ const Value t67642[] = {x_34584, Value((d_34583 + 14.0))}; call(liftH_33860, undefined, t67642, uint32_t(2)); });
}
// front 108122
Value w4328(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_34722 = c.fn->held_()[0]; const Value low9_34726 = c.fn->held_()[1]; const Value s2_34723 = c.fn->held_()[2];  Value P14_34730 = c[0]; 
for (Walk t68064(({ const Value t68065 = get(q2_34722, NM(1763), SITE(42098)); truthy(t68065) ? t68065 : get(q2_34722, NM(104), SITE(42099)); })); t68064.next();) { Value t_34731 = t68064.now();
(void)({ const Value t68066 = P14_34730; ({ Arr* t68067 = array(1); spread(t68067, t_34731); const Value t68067r = invoke(t68066, NM(518), SITE(42100), t68067->a, uint32_t(t68067->n)); keep(t68067); t68067r; }); });
}
if (truthy(element(({ const Value t68068 = get(q2_34722, NM(1763), SITE(42101)); truthy(t68068) ? t68068 : get(q2_34722, NM(104), SITE(42102)); }), 0.0))) {
(void)({ const Value t68069[] = {P14_34730, Value(({ Value t68072 = element(element(({ const Value t68070 = get(q2_34722, NM(1763), SITE(42103)); truthy(t68070) ? t68070 : get(q2_34722, NM(104), SITE(42104)); }), 0.0), 0.0); (num(t68072) - (num(element(element(({ const Value t68071 = get(q2_34722, NM(1763), SITE(42105)); truthy(t68071) ? t68071 : get(q2_34722, NM(104), SITE(42106)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t68073 = get(q2_34722, NM(402), SITE(42107)); !t68073.none() ? t68073 : Value((num(low9_34726) - 8.0)); }), ({ const Value t68074 = get(q2_34722, NM(1271), SITE(42108)); !t68074.none() ? t68074 : Value(12.0); })}; call(G.below_3427, undefined, t68069, uint32_t(4)); });
}
(void)({ Value t68076; t68076 = ({ const Value t68077 = q2_34722; const Value t68078 = get(t68077, NM(436), SITE(42109)); if (t68078.none()) goto L68075; ({ const Value t68079[] = {P14_34730, Value(0.0)}; call(t68078, t68077, t68079, uint32_t(2)); }); }); L68075: t68076; });
(void)({ const Value t68080 = P14_34730; ({ const Value t68081[] = {({ const Value t68082[] = {s2_34723}; call(G.shell2_3418, undefined, t68082, uint32_t(1)); }), get(q2_34722, NM(156), SITE(42110))}; invoke(t68080, NM(166), SITE(42111), t68081, uint32_t(2)); }); });
(void)({ const Value t68083[] = {P14_34730, ({ const Value t68084[] = {s2_34723}; call(G.shell2_3418, undefined, t68084, uint32_t(1)); }), Value(function(w4329, "", 0, {q2_34722, P14_34730}, 2))}; call(G.inside9_3420, undefined, t68083, uint32_t(3)); });
(void)f4296(P14_34730, s2_34723, ({ const Value t68085 = get(q2_34722, NM(117), SITE(42112)); !t68085.none() ? t68085 : Value(0.35); }));
(void)({ const Value t68086 = q2_34722; ({ const Value t68087[] = {P14_34730}; invoke(t68086, NM(512), SITE(42113), t68087, uint32_t(1)); }); });
if (truthy(get(q2_34722, NM(1740), SITE(42114)))) {
(void)({ Arr* t68088 = array(4); t68088->push(P14_34730); spread(t68088, ({ const Value t68089 = get(q2_34722, NM(1740), SITE(42115)); ({ const Value t68090[] = {Value(0.0), Value(4.0)}; invoke(t68089, NM(197), SITE(42116), t68090, uint32_t(2)); }); })); t68088->push(Value(false)); t68088->push(element(get(q2_34722, NM(1740), SITE(42117)), 4.0)); const Value t68088r = call(G.bigear_3458, undefined, t68088->a, uint32_t(t68088->n)); keep(t68088); t68088r; });
}
if (!equal(get(q2_34722, NM(192), SITE(42118)), Value(0.0))) {
(void)({ const Value t68091 = P14_34730; ({ const Value t68092[] = {({ const Value t68093[] = {s2_34723}; call(G.shell2_3418, undefined, t68093, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.5)}; invoke(t68091, NM(168), SITE(42119), t68092, uint32_t(4)); }); });
}
(void)({ Value t68095; t68095 = ({ const Value t68096 = q2_34722; const Value t68097 = get(t68096, NM(459), SITE(42120)); if (t68097.none()) goto L68094; ({ const Value t68098[] = {P14_34730, Value(0.0)}; call(t68097, t68096, t68098, uint32_t(2)); }); }); L68094: t68095; });
return undefined;
}
// function 125460
Value w4393(const Call& c) { (void)c;   const Value b_35066 = c.fn->held_()[0]; const Value a2_35065 = c.fn->held_()[1];  Value h4_35073 = c[0]; 
return Value(((!equal(get(h4_35073, NM(9), SITE(42539)), TX(1766)) && less(get(h4_35073, NM(75), SITE(42540)), b_35066, 0)) && less(get(h4_35073, NM(76), SITE(42541)), a2_35065, 1)));
}
// pane8 134348
Value w4456(const Call& c) { Globals& G = *now_; (void)c;     Value x_35547 = c[0]; Value w_35548 = c[1]; const Value t69857 = c[2]; needObject(t69857); Value k_35549 = get(t69857, NM(117), SITE(43018)); Value cx_35550 = get(t69857, NM(1039), SITE(43019)); Value cy_35551 = get(t69857, NM(1038), SITE(43020)); Value dark4_35552 = get(t69857, NM(189), SITE(43021)); Value side7_35553 = get(t69857, NM(91), SITE(43022)); 
Value u_35554 = get(w_35548, NM(104), SITE(43023)); Value h4_35555 = get(w_35548, NM(1288), SITE(43024));
if ((less(h4_35555, Value(0.28), 0) || !equal(get(w_35548, NM(9), SITE(43025)), TX(2547)))) {
return undefined;
}
Value s2_35556 = get(w_35548, NM(86), SITE(43026)); Value g_35557 = ({ const Value t69858[] = {Value(((num(u_35554) - 0.02) / 0.16))}; call(G.ease10_4061, undefined, t69858, uint32_t(1)); }); Value stars_35558 = ({ Arr* t69859 = array(3); t69859->push(listed({Value(({ double t69860 = (num(side7_35553) * 26.0); (t69860 + (num(element(s2_35556, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_35556, 1.0)) * 5.0))), Value(1.0)})); spread(t69859, (less(h4_35555, Value(0.5), 1) ? listed({listed({Value(({ double t69861 = ((-num(side7_35553)) * 20.0); (t69861 + (num(element(s2_35556, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_35556, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t69859, (less(h4_35555, Value(0.8), 1) ? listed({listed({Value((num(element(s2_35556, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t69859}; }); Value pale2_35559 = ({ const Value t69862[] = {Value(225.0), Value(120.0), dark4_35552}; call(G.mix14_4060, undefined, t69862, uint32_t(3)); });
if (less(g_35557, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t69863 = TX(72); set(x_35547, NM(139), t69863, SITE(43027)); t69863; });
(void)({ const Value t69864 = stars_35558; ({ const Value t69865[] = {Value(function(w4458, "", 2, {h4_35555, g_35557, s2_35556, pale2_35559, x_35547, k_35549, cx_35550, cy_35551}, 2))}; invoke(t69864, NM(12), SITE(43028), t69865, uint32_t(1)); }); });
if ((less(h4_35555, Value(0.45), 1) && less(u_35554, Value(1.6), 0))) {
{
(void)({ const Value t69866 = glue({TX(75), pale2_35559, TX(25), add(pale2_35559, Value(8.0)), TX(25), add(pale2_35559, Value(12.0)), TX(2548)}); set(x_35547, NM(49), t69866, SITE(43029)); t69866; });
{ double i_35588 = 0.0;
for (; (i_35588 < 34.0); (i_35588 = (i_35588 + 1.0))) {
{
double t_35589 = ({ double t69869 = (num(u_35554) - 0.05); (t69869 - (0.05 * num(({ const Value t69868[] = {Value((i_35588 + 60.0))}; call(G.rand_4065, undefined, t69868, uint32_t(1)); })))); }); const Value t69871 = listOf(element(stars_35558, ({ double t69870 = i_35588; Jmod(t69870, num(lengthOf(stars_35558, SITE(43030)))); }))); Value a2_35590 = element(t69871, 0.0); Value b_35591 = element(t69871, 1.0);
if ((t_35589 < 0.0)) {
continue;
}
Value X_35592 = ({ Value t69874 = add(a2_35590, Value(((num(({ const Value t69872[] = {Value(i_35588)}; call(G.rand_4065, undefined, t69872, uint32_t(1)); })) - 0.5) * 26.0))); add(t69874, Value((((num(({ const Value t69873[] = {Value((i_35588 + 9.0))}; call(G.rand_4065, undefined, t69873, uint32_t(1)); })) - 0.5) * 90.0) * t_35589))); }); double Y_35593 = (num(({ Value t69877 = add(b_35591, Value(((num(({ const Value t69875[] = {Value((i_35588 + 5.0))}; call(G.rand_4065, undefined, t69875, uint32_t(1)); })) - 0.3) * 14.0))); add(t69877, Value(((20.0 + (60.0 * num(({ const Value t69876[] = {Value((i_35588 + 12.0))}; call(G.rand_4065, undefined, t69876, uint32_t(1)); })))) * t_35589))); })) - ((320.0 * t_35589) * t_35589)); double r_35594 = ((0.22 + (0.5 * num(({ const Value t69878[] = {Value((i_35588 + 20.0))}; call(G.rand_4065, undefined, t69878, uint32_t(1)); })))) * (1.0 + (1.6 * t_35589))); double q2_35595 = ({ double t69880 = i_35588; (t69880 + (t_35589 * (8.0 + (20.0 * num(({ const Value t69879[] = {Value((i_35588 + 30.0))}; call(G.rand_4065, undefined, t69879, uint32_t(1)); })))))); });
if ((Y_35593 < (-60.0))) {
continue;
}
const Value t69881 = listOf(f4457(X_35592, Value(Y_35593), cx_35550, k_35549, cy_35551)); Value c2_35596 = element(t69881, 0.0); Value d_35597 = element(t69881, 1.0);
(void)({ const Value t69882 = x_35547; invoke(t69882, NM(141), SITE(43031), nullptr, uint32_t(0)); });
{ double n3_35598 = 0.0;
for (; (n3_35598 < 3.0); (n3_35598 = (n3_35598 + 1.0))) {
(void)({ const Value t69884 = x_35547; const Value t69885 = element(t69884, (truthy(n3_35598) ? TX(89) : TX(90))); ({ const Value t69886[] = {add(c2_35596, Value(((std::cos((q2_35595 + (n3_35598 * 2.1))) * r_35594) * num(k_35549)))), add(d_35597, Value(({ double t69887 = ((std::sin((q2_35595 + (n3_35598 * 2.1))) * r_35594) * num(k_35549)); (t69887 * (truthy(n3_35598) ? 1.0 : 0.6)); })))}; call(t69885, t69884, t69886, uint32_t(2)); }); });
} }
(void)({ const Value t69888 = x_35547; invoke(t69888, NM(146), SITE(43032), nullptr, uint32_t(0)); });
(void)({ const Value t69889 = x_35547; invoke(t69889, NM(143), SITE(43033), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// wide4 135268
Value f4480(double cx_35679, double cy_35680, double rx_35681, double ry_35682, Value list4_35683, Value x_35662) { 
(void)({ const Value t70108 = x_35662; invoke(t70108, NM(54), SITE(43161), nullptr, uint32_t(0)); });
(void)({ const Value t70109 = x_35662; ({ const Value t70110[] = {Value(cx_35679), Value(cy_35680)}; invoke(t70109, NM(165), SITE(43162), t70110, uint32_t(2)); }); });
(void)({ const Value t70111 = x_35662; ({ const Value t70112[] = {Value(1.0), Value((ry_35682 / rx_35681))}; invoke(t70111, NM(137), SITE(43163), t70112, uint32_t(2)); }); });
Value g2_35684 = ({ const Value t70113 = x_35662; ({ const Value t70114[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_35681)}; invoke(t70113, NM(244), SITE(43164), t70114, uint32_t(6)); }); });
for (Walk t70115(list4_35683); t70115.next();) { const Value t70116 = listOf(t70115.now()); Value t_35685 = element(t70116, 0.0); Value c3_35686 = element(t70116, 1.0);
(void)({ const Value t70117 = g2_35684; ({ const Value t70118[] = {t_35685, c3_35686}; invoke(t70117, NM(234), SITE(43165), t70118, uint32_t(2)); }); });
}
(void)({ const Value t70119 = g2_35684; set(x_35662, NM(49), t70119, SITE(43166)); t70119; });
(void)({ const Value t70120 = x_35662; ({ const Value t70121[] = {Value((-rx_35681)), Value((-rx_35681)), Value((2.0 * rx_35681)), Value((2.0 * rx_35681))}; invoke(t70120, NM(243), SITE(43167), t70121, uint32_t(4)); }); });
(void)({ const Value t70122 = x_35662; invoke(t70122, NM(61), SITE(43168), nullptr, uint32_t(0)); });
return undefined;
}
// function 135694
Value w4487(const Call& c) { (void)c;   const Value g_35706 = c.fn->held_()[0];  Value v_35720 = c[0]; Value i_35721 = c[1]; 
return Value((num(element(g_35706, i_35721)) - num(v_35720)));
}
// function 139098
Value w4498(const Call& c) { (void)c;   const Value n3_35792 = c.fn->held_()[0]; const Value left_35790 = c.fn->held_()[1];  Value q3_35798 = c[0]; 
return Value(({ double t70334 = (num(element(n3_35792, get(q3_35798, NM(46), SITE(43284)))) * 2.0); less(Value(t70334), lengthOf(left_35790, SITE(43285)), 1); }));
}
// function 143370
Value w4526(const Call& c) { (void)c;   Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_36019 = c.fn->held_()[1]; const Value c2_36017 = c.fn->held_()[2];  Value x_36022 = c[0]; 
return ({ const bool t70603 = equal(get(element(FAULTS2_35932->v, get(x_36022, NM(166), SITE(43504))), NM(1736), SITE(43505)), TX(242)); !t70603 ? Value(t70603) : ({ const Value t70602 = ({ const Value t70598 = get(o_36019, NM(1838), SITE(43506)); ({ const Value t70599[] = {Value(function(w4527, "", 1, {x_36022}, 2))}; invoke(t70598, NM(8), SITE(43507), t70599, uint32_t(1)); }); }); truthy(t70602) ? t70602 : Value(!truthy(({ const Value t70600 = get(get(c2_36017, NM(428), SITE(43508)), NM(1537), SITE(43509)); ({ const Value t70601[] = {get(x_36022, NM(166), SITE(43510))}; invoke(t70600, NM(249), SITE(43511), t70601, uint32_t(1)); }); }))); }); });
}
// amends 143618
Value f4540(Value s2_36057, Value k_36058, Value id_36059, Box* own8_35943, Box* makeCar2_35957, Box* between6_35946, Box* pick7_35947, Box* worth3_35969, Box* stamp3_35942, Box* note2_35935, Box* carName2_35952, Box* low9_35961) { Globals& G = *now_; 
Value D9_36060 = element(G.DOOMED_164, k_36058); Value lost2_36061 = ({ const Value t70688[] = {s2_36057, id_36059}; call(own8_35943->v, undefined, t70688, uint32_t(2)); }); Value was_36062 = ({ const Value t70692 = ({ Value t70690; t70690 = ({ const Value t70691 = lost2_36061; if (t70691.none()) goto L70689; get(t70691, NM(1103), SITE(43631)); }); L70689: t70690; }); !t70692.none() ? t70692 : Value(0.0); }); Value n3_36063 = ({ const Value t70693[] = {s2_36057, Value(19.0), Value(0.72)}; call(makeCar2_35957->v, undefined, t70693, uint32_t(3)); });
(void)({ const Value t70694 = global(NM(2), SITE(43632)); ({ const Value t70695[] = {n3_36063, made(SHAPE(669), {Value(Jmax(46.0, num(get(n3_36063, NM(1817), SITE(43633))))), Value(Jmax(40.0, num(get(n3_36063, NM(1837), SITE(43634))))), Value(Jmax(30.0, num(get(n3_36063, NM(1845), SITE(43635))))), Value(Jmax(45.0, num(get(n3_36063, NM(1847), SITE(43636))))), Value(Jmin(num(get(n3_36063, NM(32), SITE(43637))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t70696[] = {s2_36057, Value(0.0), Value(600.0)}; call(between6_35946->v, undefined, t70696, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(670), {TX(2592), Value(true), Value(true), Value(0.3)}), made(SHAPE(670), {TX(753), Value(true), Value(true), Value(0.5)}), made(SHAPE(667), {({ const Value t70697[] = {s2_36057, listed({TX(2599), TX(2600), TX(2601)})}; call(pick7_35947->v, undefined, t70697, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(2602)})}; invoke(t70694, NM(406), SITE(43638), t70695, uint32_t(2)); }); });
(void)({ const double t70698 = 290000.0; set(n3_36063, NM(1181), Value(t70698), SITE(43639)); t70698; });
(void)({ Value t70700 = get(n3_36063, NM(1664), SITE(43642)); ({ const double t70699 = Jmax(35.0, num(get(get(n3_36063, NM(1664), SITE(43640)), NM(37), SITE(43641)))); set(t70700, NM(37), Value(t70699), SITE(43643)); t70699; }); });
{ double g_36064 = 0.0;
for (; ((g_36064 < 12.0) && ({ Value t70703 = ({ const Value t70702[] = {n3_36063}; call(worth3_35969->v, undefined, t70702, uint32_t(1)); }); less(t70703, Value((0.85 * num(was_36062))), 1); })); (g_36064 = (g_36064 + 1.0))) {
{
(void)({ const double t70704 = Jmax(32.0, (num(get(n3_36063, NM(32), SITE(43644))) - 4.0)); set(n3_36063, NM(32), Value(t70704), SITE(43645)); t70704; });
(void)({ const Value t70705 = n3_36063; const Value t70707 = get(t70705, NM(1859), SITE(43646)); const Value t70708 = add(t70707, Value(20000.0)); set(t70705, NM(1859), t70708, SITE(43647)); t70708; });
}
} }
(void)({ const Value t70711 = ({ const Value t70709 = get(s2_36057, NM(1375), SITE(43648)); ({ const Value t70710[] = {Value(function(w4541, "", 1, {id_36059}, 2))}; invoke(t70709, NM(4), SITE(43649), t70710, uint32_t(1)); }); }); set(s2_36057, NM(1375), t70711, SITE(43650)); t70711; });
(void)({ const Value t70714 = ({ const Value t70712 = get(s2_36057, NM(1861), SITE(43651)); ({ const Value t70713[] = {Value(function(w4542, "", 1, {id_36059}, 2))}; invoke(t70712, NM(4), SITE(43652), t70713, uint32_t(1)); }); }); set(s2_36057, NM(1861), t70714, SITE(43653)); t70714; });
(void)({ const Value t70715 = get(s2_36057, NM(1375), SITE(43654)); ({ const Value t70716[] = {n3_36063}; invoke(t70715, NM(5), SITE(43655), t70716, uint32_t(1)); }); });
(void)f4575(s2_36057, TX(2603), made(SHAPE(671), {element(get(D9_36060, NM(916), SITE(43656)), 0.0), element(get(D9_36060, NM(916), SITE(43657)), 1.0)}));
(void)({ const Value t70719 = ({ const Value t70718 = get(s2_36057, NM(1852), SITE(43660)); Value t70717 = get(t70718, NM(1862), SITE(43658)); if (!truthy(t70717)) { t70717 = Value(array()); set(t70718, NM(1862), t70717, SITE(43659)); } t70717; }); ({ const Value t70720[] = {made(SHAPE(672), {k_36058, Value(0.0), add(({ const Value t70721[] = {s2_36057}; call(stamp3_35942->v, undefined, t70721, uint32_t(1)); }), Value(3.0))})}; invoke(t70719, NM(5), SITE(43661), t70720, uint32_t(1)); }); });
(void)({ const Value t70722[] = {s2_36057, get(D9_36060, NM(1863), SITE(43662))}; call(note2_35935->v, undefined, t70722, uint32_t(2)); });
(void)({ const Value t70723[] = {s2_36057, glue({TX(2604), ({ const Value t70724[] = {get(D9_36060, NM(32), SITE(43663))}; call(carName2_35952->v, undefined, t70724, uint32_t(1)); }), TX(2605), ({ const Value t70725[] = {element(get(D9_36060, NM(916), SITE(43664)), 0.0)}; call(low9_35961->v, undefined, t70725, uint32_t(1)); }), TX(2606), element(get(D9_36060, NM(916), SITE(43665)), 1.0)})}; call(note2_35935->v, undefined, t70723, uint32_t(2)); });
(void)f4539(s2_36057, k_36058);
return undefined;
}
// function 143766
Value w4564(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_35949 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_36130 = c.fn->held_()[1]; Box* cap3_35960 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_36133 = c.fn->held_()[3]; Box* cond2_35951 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_36135 = c.fn->held_()[5];  Value e_36140 = c[0]; 
return ({ const Value t70971[] = {(truthy(({ Value t70976; t70976 = ({ const Value t70977 = get(e_36140, NM(1077), SITE(43918)); if (t70977.none()) goto L70975; get(t70977, NM(240), SITE(43919)); }); L70975: t70976; })) ? TX(2697) : (truthy(({ Value t70973; t70973 = lengthOf(({ const Value t70974 = get(e_36140, NM(1077), SITE(43915)); if (t70974.none()) goto L70972; get(t70974, NM(838), SITE(43916)); }), SITE(43917)); L70972: t70973; })) ? TX(2698) : TX(2699))), listed({TX(2700), get(c2_36130, NM(1), SITE(43920)), get(e_36140, NM(1), SITE(43921))}), made(SHAPE(680), {Value((truthy(({ Value t70979; t70979 = ({ const Value t70980 = get(e_36140, NM(1077), SITE(43922)); if (t70980.none()) goto L70978; get(t70980, NM(240), SITE(43923)); }); L70978: t70979; })) ? G.GASKETS_4322 : 0.0)), Value((truthy(({ Value t70982; t70982 = ({ const Value t70983 = get(e_36140, NM(1077), SITE(43924)); if (t70983.none()) goto L70981; get(t70983, NM(240), SITE(43925)); }); L70981: t70982; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t70984[] = {get(q2_36133, NM(122), SITE(43926))}; call(cap3_35960->v, undefined, t70984, uint32_t(1)); }), TX(2701), (truthy(get(e_36140, NM(382), SITE(43928))) ? TX(2702) : ({ const Value t70985[] = {get(e_36140, NM(1843), SITE(43927))}; call(cond2_35951->v, undefined, t70985, uint32_t(1)); })), TX(2645)}), ({ const Value t70986 = off3_36135; truthy(t70986) ? t70986 : (truthy(get(c2_36130, NM(1888), SITE(43929))) ? TX(2703) : TX(26)); })})}; call(ch2_35949->v, undefined, t70971, uint32_t(3)); });
}
// function 143468
Value w4606(const Call& c) { (void)c;   Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_36247 = c[0]; 
return ({ const Value t71234 = listed({TX(2595), TX(2596)}); ({ const Value t71235[] = {get(element(FAULTS2_35932->v, f4_36247), NM(1736), SITE(44203))}; invoke(t71234, NM(249), SITE(44204), t71235, uint32_t(1)); }); });
}
// callBefore 145884
Value f4786(Value s2_36829) { Globals& G = *now_; 
Value e_36830 = get(s2_36829, NM(1934), SITE(45985));
if ((!truthy(e_36830) || !equal(get(e_36830, NM(1717), SITE(45986)), TX(501)))) {
return null;
}
Value race_36831 = ({ const bool t73231 = equal(get(e_36830, NM(1000), SITE(45987)), TX(2819)); !t73231 ? Value(t73231) : get(e_36830, NM(2002), SITE(45988)); });
if (!truthy(get(get(s2_36829, NM(1839), SITE(45989)), NM(1432), SITE(45990)))) {
return TX(3102);
}
if (!truthy(race_36831)) {
return null;
}
if ((less(get(e_36830, NM(942), SITE(45991)), Value(1.0), 1) && ({ Value t73232 = get(e_36830, NM(40), SITE(45992)); equal(t73232, get(e_36830, NM(942), SITE(45993))); }))) {
return TX(3103);
}
Value m3_36832 = ({ Value t73233 = get(s2_36829, NM(1877), SITE(45994)); element(t73233, get(e_36830, NM(2002), SITE(45995))); });
if (truthy(({ const bool t73236 = equal(get(e_36830, NM(9), SITE(45996)), TX(3013)); t73236 ? Value(t73236) : ({ const Value t73235 = m3_36832; !truthy(t73235) ? t73235 : Value(less(({ Value t73234 = get(m3_36832, NM(30), SITE(45997)); add(t73234, get(m3_36832, NM(168), SITE(45998))); }), Value(1.0), 1)); }); }))) {
return TX(3104);
}
if (((equal(get(e_36830, NM(9), SITE(45999)), TX(518)) && equal(get(e_36830, NM(40), SITE(46000)), Value(1.0))) && !truthy(get(e_36830, NM(2021), SITE(46001))))) {
{
Value l_36833 = ({ const Value t73237 = global(NM(2), SITE(46002)); ({ const Value t73238[] = {G.CLASSES_4370}; invoke(t73237, NM(421), SITE(46003), t73238, uint32_t(1)); }); }); Value k_36834 = ({ const Value t73239 = l_36833; ({ const Value t73240[] = {get(e_36830, NM(1960), SITE(46004))}; invoke(t73239, NM(334), SITE(46005), t73240, uint32_t(1)); }); }); Value was_36835 = ({ const Value t73241 = l_36833; ({ const Value t73242[] = {({ const Value t73243 = get(get(s2_36829, NM(1852), SITE(46006)), NM(2022), SITE(46007)); !t73243.none() ? t73243 : get(e_36830, NM(1960), SITE(46008)); })}; invoke(t73241, NM(334), SITE(46009), t73242, uint32_t(1)); }); });
if (less(k_36834, ({ const Value t73244 = get(get(s2_36829, NM(1852), SITE(46010)), NM(2023), SITE(46011)); !t73244.none() ? t73244 : k_36834; }), 1)) {
return TX(613);
}
if (less(k_36834, was_36835, 0)) {
return TX(3105);
}
}
}
return null;
}
// function 146473
Value w4832(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37013 = c.fn->held_()[0];  Value c3_37025 = c[0]; 
return ({ const Value t74209 = ({ const Value t74208[] = {s2_37013, c3_37025}; call(G.ready6_4427, undefined, t74208, uint32_t(2)); }); truthy(t74209) ? t74209 : Value(less(get(c3_37025, NM(1817), SITE(47046)), Value(20.0), 1)); });
}
// car3 146554
Value f4841(Value c2_37044) { Globals& G = *now_; 
if ((!truthy(c2_37044) || !truthy(({ Value t74272 = G.CARS4_4344; element(t74272, get(c2_37044, NM(92), SITE(47097))); })))) {
return undefined;
}
Value w_37045 = ({ const Value t74273[] = {Value((1.0 - (num(({ Value t74275 = ({ Value t74274 = get(c2_37044, NM(1817), SITE(47098)); add(t74274, get(c2_37044, NM(1837), SITE(47099))); }); add(t74275, get(c2_37044, NM(32), SITE(47100))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp29_4329, undefined, t74273, uint32_t(3)); });
(void)({ const Value t74277 = c2_37044; Value t74276 = get(t74277, NM(1859), SITE(47101)); if (t74276.none()) { t74276 = Value((Jround((({ double t74282 = ({ Value t74280 = ({ const Value t74279 = ({ Value t74278 = G.ODO_4408; element(t74278, get(c2_37044, NM(92), SITE(47103))); }); truthy(t74279) ? t74279 : Value(0.0); }); (num(t74280) * (0.65 + (0.7 * num(w_37045)))); }); (t74282 * (0.9 + (0.02 * ({ const double t74281 = Jmod((num(get(c2_37044, NM(1), SITE(47104))) * 7.0), 10.0); truthy(t74281) ? t74281 : 0.0; })))); }) / 100.0)) * 100.0)); set(t74277, NM(1859), t74276, SITE(47102)); } t74276; });
(void)({ const Value t74284 = c2_37044; Value t74283 = get(t74284, NM(1181), SITE(47105)); if (t74283.none()) { t74283 = get(c2_37044, NM(1859), SITE(47107)); set(t74284, NM(1181), t74283, SITE(47106)); } t74283; });
(void)({ const Value t74286 = c2_37044; Value t74285 = get(t74286, NM(1900), SITE(47108)); if (t74285.none()) { t74285 = Value(Jround(Jmin(45.0, (num(({ const Value t74287 = get(c2_37044, NM(1432), SITE(47110)); truthy(t74287) ? t74287 : Value(0.0); })) * 0.5)))); set(t74286, NM(1900), t74285, SITE(47109)); } t74285; });
return undefined;
}
Value w4841(const Call& c) { (void)c;  return Value(f4841(c[0])); }
// function 146584
Value w4858(const Call& c) { (void)c;   const Value day17_37082 = c.fn->held_()[0];  Value r_37086 = c[0]; 
return Value(equal(get(get(r_37086, NM(529), SITE(47249)), NM(231), SITE(47250)), day17_37082));
}
// function 147523
Value w4905(const Call& c) { (void)c;     Value p2_37307 = c[0]; 
for (Walk t74963(listed({Value(0.15), Value(0.85)})); t74963.next();) { Value a2_37308 = t74963.now();
(void)({ const Value t74964 = p2_37307; ({ const Value t74965[] = {add(a2_37308, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(1618), Value(0.02)}; invoke(t74964, NM(94), SITE(47592), t74965, uint32_t(6)); }); });
}
(void)({ const Value t74966 = p2_37307; ({ const Value t74967[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(3567), Value(0.025)}; invoke(t74966, NM(168), SITE(47593), t74967, uint32_t(3)); }); });
(void)({ const Value t74968 = p2_37307; ({ const Value t74969[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(3567), Value(0.025)}; invoke(t74968, NM(168), SITE(47594), t74969, uint32_t(3)); }); });
(void)({ const Value t74970 = p2_37307; ({ const Value t74971[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(3567), Value(0.025)}; invoke(t74970, NM(168), SITE(47595), t74971, uint32_t(3)); }); });
return undefined;
}
// function 148885
Value w5033(const Call& c) { (void)c;     Value p2_37735 = c[0]; 
(void)({ const Value t75835 = p2_37735; ({ const Value t75836[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(3733)}; invoke(t75835, NM(108), SITE(48138), t75836, uint32_t(5)); }); });
(void)({ const Value t75837 = p2_37735; ({ const Value t75838[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(3734)}; invoke(t75837, NM(108), SITE(48139), t75838, uint32_t(5)); }); });
return undefined;
}
// function 148892
Value w5035(const Call& c) { Globals& G = *now_; (void)c;     Value __37737 = c[0]; Value n3_37738 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t75851 = add(n3_37738, Value(0.5)); (num(t75851) * num(G.TAU70_4630)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t75852 = add(n3_37738, Value(0.5)); (num(t75852) * num(G.TAU70_4630)); }) / 8.0)) * 0.225)))});
}
// function 150213
Value w5140(const Call& c) { (void)c;   const double c2_38090 = num(c.fn->held_()[0]); const Value W8_38094 = c.fn->held_()[1];  Value n3_38105 = c[0]; Value k_38106 = c[1]; 
return ({ Value t76969 = add(TX(3937), k_38106); double t76970 = ((c2_38090 - 0.3) + (num(k_38106) * 0.38)); f5139(t76969, t76970, 1.93, TX(138), made(SHAPE(190), {listed({Value(0.34), Value(0.2)})}), W8_38094); });
}
// view 151706
Value w5226(const Call& c) { Globals& G = *now_; (void)c;   const Value X_38344 = c.fn->held_()[0];  Value t_38348 = c[0]; 
return (less(t_38348, Value(7.6), 0) ? listed({X_38344, Value(0.95), ({ const Value t77746[] = {Value(1.55), Value(1.85), ({ const Value t77747[] = {t_38348, Value(0.0), Value(6.0)}; call(G.S19_4773, undefined, t77747, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77746, uint32_t(3)); })}) : (less(t_38348, Value(12.9), 0) ? listed({({ const Value t77748[] = {add(X_38344, Value(0.02)), Value((num(X_38344) - 0.28)), ({ const Value t77749[] = {t_38348, Value(10.0), Value(11.2)}; call(G.S19_4773, undefined, t77749, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77748, uint32_t(3)); }), ({ const Value t77750[] = {Value(0.66), Value(0.36), ({ const Value t77751[] = {t_38348, Value(10.0), Value(11.2)}; call(G.S19_4773, undefined, t77751, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77750, uint32_t(3)); }), ({ const Value t77752[] = {Value(6.0), Value(8.0), ({ const Value t77753[] = {t_38348, Value(10.0), Value(11.2)}; call(G.S19_4773, undefined, t77753, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77752, uint32_t(3)); })}) : listed({Value((num(X_38344) - 0.1)), Value(0.95), Value(1.7)})));
}
// view 151994
Value w5297(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_38539 = c.fn->held_()[0]; const double mid6_38543 = num(c.fn->held_()[1]);  Value t_38547 = c[0]; 
return (truthy(({ const Value t78181[] = {t_38547, Value(8.6), Value(10.6)}; call(G.on6_4774, undefined, t78181, uint32_t(3)); })) ? listed({add(get(G15_38539, NM(512), SITE(49397)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid6_38543), Value(1.1), ({ const Value t78179[] = {Value(1.2), Value(1.32), ({ const Value t78180[] = {t_38547, Value(4.0), Value(5.4)}; call(G.S19_4773, undefined, t78180, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78179, uint32_t(3)); })}));
}
// x 152012
double f5306(Value t_38572) { Globals& G = *now_; 
return ((-9.0) * ({ double t78220 = (1.0 - (num(({ const Value t78218[] = {Value(Jmin(1.0, (num(t_38572) / 4.0)))}; call(G.ease17_4770, undefined, t78218, uint32_t(1)); })) * 0.2)); (t78220 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t78219[] = {Value((num(t_38572) / 4.0))}; call(G.clamp38_4769, undefined, t78219, uint32_t(1)); }))), 2.0)))); }));
}
// function 152195
Value w5377(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38773 = c.fn->held_()[0]; const Value X_38770 = c.fn->held_()[1]; const bool v_38769 = truthy(c.fn->held_()[2]);  Value p_38777 = c[0]; 
if (truthy(({ const Value t78552[] = {t_38773, Value(3.6), Value(8.0)}; call(G.on6_4774, undefined, t78552, uint32_t(3)); }))) {
(void)({ const Value t78553 = p_38777; ({ const Value t78554[] = {add(X_38770, Value(0.58)), Value(1.1), Value(function(w5378, "", 1, {Value(v_38769)}, 2))}; invoke(t78553, NM(410), SITE(49662), t78554, uint32_t(3)); }); });
}
if (less(t_38773, Value(9.0), 1)) {
(void)({ const Value t78555 = p_38777; ({ const Value t78556[] = {add(X_38770, Value(0.72)), Value(1.12), Value(function(w5379, "", 1, {}, 2))}; invoke(t78555, NM(410), SITE(49663), t78556, uint32_t(3)); }); });
}
return undefined;
}
// passes 152281
Value f5394(Value G15_38820, double a2_38821, double b_38822, double c2_38823, double d_38824) { 
Value x02_38825 = get(G15_38820, NM(514), SITE(49764)); Value x12_38826 = get(G15_38820, NM(512), SITE(49765)); double go4_38827 = Jmin((num(get(G15_38820, NM(11), SITE(49766))) * 0.74), (2.35 * (b_38822 - a2_38821))); double top2_38828 = Jmin(({ Value t78729 = get(G15_38820, NM(407), SITE(49767)); (num(t78729) - (truthy(get(G15_38820, NM(1114), SITE(49768))) ? 0.3 : 0.2)); }), 1.72); double low9_38829 = Jmax(num(add(get(G15_38820, NM(508), SITE(49769)), Value(0.16))), 0.5); double m3_38830 = ((top2_38828 + low9_38829) / 2.0); Value tall_38831 = (less(get(G15_38820, NM(407), SITE(49771)), Value(2.1), 1) ? Value(2.0) : add(get(G15_38820, NM(407), SITE(49770)), Value(0.3))); Value from3_38832 = add(x02_38825, Value((equal(get(G15_38820, NM(9), SITE(49774)), TX(1275)) ? (num(get(G15_38820, NM(11), SITE(49772))) * 0.29) : ((num(get(G15_38820, NM(11), SITE(49773))) - go4_38827) * 0.1)))); double back4_38833 = (num(x12_38826) - (go4_38827 * 0.98));
return made(SHAPE(896), {Value(top2_38828), Value(low9_38829), Value(function(w5395, "at", 1, {Value(b_38822), Value(a2_38821), from3_38832, Value(go4_38827), Value(top2_38828), G15_38820, x02_38825, x12_38826, tall_38831, Value(m3_38830), Value(c2_38823), Value(d_38824), Value(back4_38833), Value(low9_38829)}, 0))});
}
// at 152781
Value w5495(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_39248 = c.fn->held_()[0]; const Value c2_39246 = c.fn->held_()[1]; const double mx_39250 = num(c.fn->held_()[2]); const Value wy_39249 = c.fn->held_()[3];  Value t_39251 = c[0]; 
Value arc2_39252 = ({ const Value t79435 = ({ const Value t79433[] = {t_39251, Value(0.5), Value(1.5)}; call(G.on8_4832, undefined, t79433, uint32_t(3)); }); truthy(t79435) ? t79435 : ({ const Value t79434[] = {t_39251, Value(1.8), Value(3.0)}; call(G.on8_4832, undefined, t79434, uint32_t(3)); }); }); double f3_39253 = (truthy(arc2_39252) ? (0.55 + (0.45 * std::fabs(({ double t79436 = std::sin((num(t_39251) * 91.0)); (t79436 * std::sin(((num(t_39251) * 57.0) + 1.0))); })))) : 0.0); Value wux_39254 = add(wx_39248, Value((0.2 * num(({ const Value t79437[] = {Value(((num(t_39251) - 0.5) / 2.5))}; call(G.clamp40_4828, undefined, t79437, uint32_t(1)); }))))); Value m3_39255 = ({ Value t79438 = get(c2_39246, NM(889), SITE(50190)); Value t79439 = listed({listed({Value(0.0), Value(mx_39250), TX(2123), made(SHAPE(938), {TX(4266), Value(1.0)})}), listed({Value(3.15), Value(mx_39250), TX(2123), made(SHAPE(938), {TX(4272), Value(1.0)})})}); f4980(t_39251, t79438, t79439, made(SHAPE(177), {Value(1.0)})); }); Value gr_39256 = ({ const Value t79440[] = {t_39251, Value(3.4), Value(4.3)}; call(G.on8_4832, undefined, t79440, uint32_t(3)); }); Value gx_39257 = ({ Value t79442 = add(wx_39248, Value(0.02)); add(t79442, Value((0.17 * num(({ const Value t79441[] = {t_39251, Value(3.4), Value(4.3)}; call(G.S21_4831, undefined, t79441, uint32_t(3)); }))))); }); double lift6_39258 = ({ double t79445 = (0.1 * (1.0 - num(({ const Value t79443[] = {t_39251, Value(3.15), Value(3.4)}; call(G.S21_4831, undefined, t79443, uint32_t(3)); })))); (t79445 + (0.12 * num(({ const Value t79444[] = {t_39251, Value(4.3), Value(4.5)}; call(G.S21_4831, undefined, t79444, uint32_t(3)); })))); });
if (less(t_39251, Value(3.15), 0)) {
(void)({ double t79447 = (num(wux_39254) - 0.16); f4981(m3_39255, Value(t79447), ({ Value t79446 = add(wy_39249, Value(0.05)); add(t79446, Value((0.008 * std::sin((num(t_39251) * 21.0))))); }), undefined); });
} else {
(void)({ double t79448 = (num(gx_39257) - 0.19); Value t79449 = add(add(wy_39249, Value(0.1)), Value(lift6_39258)); f4981(m3_39255, Value(t79448), t79449, made(SHAPE(900), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(942), {Value(object()), listed({m3_39255}), listed({Value(function(w5496, "", 1, {wx_39248, wy_39249, t_39251, wux_39254, arc2_39252, gx_39257}, 2))}), made(SHAPE(941), {wux_39254, wy_39249, Value(f3_39253)}), gr_39256, Value(function(w5497, "fx", 3, {arc2_39252, wux_39254, wy_39249, t_39251, gr_39256, gx_39257}, 2))});
}
// function 160365
Value w5643(const Call& c) { (void)c;   const Value l_39893 = c.fn->held_()[0];   
return ({ const Value t80589 = l_39893; const Value t80590 = element(t80589, get(global(NM(2189), SITE(51047)), NM(2190), SITE(51048))); call(t80590, t80589, nullptr, uint32_t(0)); });
}
// function 256
Value w5774(const Call& c) { (void)c;     Value q2_40250 = c[0]; 
return ({ const Value t82547 = global(NM(2348), SITE(53247)); ({ const Value t82548[] = {q2_40250}; invoke(t82547, NM(2349), SITE(53248), t82548, uint32_t(1)); }); });
}
// live 2381
Value w6012(const Call& c) { (void)c;   const Value fuel2_41248 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value volt2_41250 = c.fn->held_()[3]; const Value SOFT7_41259 = c.fn->held_()[4];  Value p_41439 = c[0]; Value S37_41440 = c[1]; Value D9_41441 = c[2]; Value v_41442 = c[3]; 
Value t_41443 = get(v_41442, NM(104), SITE(55403));
double y_41444 = (12.0 - (76.0 * num(({ const Value t85183[] = {t_41443, D9_41441}; call(fuel2_41248, undefined, t85183, uint32_t(2)); }))));
(void)({ const Value t85184 = p_41439; ({ const Value t85185[] = {Value(81.0), Value((y_41444 - 1.4)), Value(12.0), Value(2.8), TX(4974)}; invoke(t85184, NM(235), SITE(55404), t85185, uint32_t(5)); }); });
(void)({ const Value t85186 = p_41439; ({ const Value t85187[] = {Value(114.0), Value((-34.0)), ({ const Value t85188[] = {Value(((-44.0) + (88.0 * num(({ const Value t85189[] = {({ const Value t85190[] = {t_41443}; call(volt2_41250, undefined, t85190, uint32_t(1)); })}; call(clamp51_41244, undefined, t85189, uint32_t(1)); })))))}; call(clk2_41242, undefined, t85188, uint32_t(1)); }), TX(924), Value(25.0), Value(1.8), TX(4968), Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t85186, NM(527), SITE(55405), t85187, uint32_t(9)); }); });
(void)({ const Value t85191 = p_41439; ({ const Value t85192[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(4975), ({ const Value t85193 = get(v_41442, NM(81), SITE(55406)); !truthy(t85193) ? t85193 : Value(!truthy(get(t_41443, NM(2211), SITE(55407)))); }), TX(4964)}; invoke(t85191, NM(225), SITE(55408), t85192, uint32_t(6)); }); });
(void)f5979(p_41439, get(v_41442, NM(879), SITE(55409)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(4968), TX(4976), SOFT7_41259);
(void)({ const Value t85194 = p_41439; ({ const Value t85195[] = {get(v_41442, NM(2473), SITE(55410)), Value((-34.0)), Value(50.4), Value(7.0), TX(4973), made(SHAPE(1073), {Value(1.0), Value(40.0)})}; invoke(t85194, NM(60), SITE(55411), t85195, uint32_t(6)); }); });
(void)({ const Value t85196 = p_41439; ({ const Value t85197[] = {get(v_41442, NM(57), SITE(55412)), Value(37.0), Value(47.0), Value(14.0), ({ const Value t85198 = v_41442; ({ const Value t85199[] = {TX(4966), TX(4977)}; invoke(t85198, NM(205), SITE(55413), t85199, uint32_t(2)); }); }), ({ Obj* t85200 = object(2); copyInto(t85200, SOFT7_41259); t85200->put(NM(2435), Value(18.0)); Value{t85200}; })}; invoke(t85196, NM(2464), SITE(55414), t85197, uint32_t(6)); }); });
(void)({ const Value t85201 = p_41439; ({ const Value t85202[] = {Value((-34.0)), Value((-14.0)), ({ const Value t85203 = p_41439; ({ const Value t85204[] = {S37_41440, get(v_41442, NM(28), SITE(55415))}; invoke(t85203, NM(1369), SITE(55416), t85204, uint32_t(2)); }); }), TX(924), Value(62.0), Value(2.8), TX(4978), Value(12.0)}; invoke(t85201, NM(527), SITE(55417), t85202, uint32_t(8)); }); });
(void)({ const Value t85205 = p_41439; ({ const Value t85206[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(4972)}; invoke(t85205, NM(215), SITE(55418), t85206, uint32_t(4)); }); });
return undefined;
}
// max 2685
Value w6028(const Call& c) { (void)c;      
return Value(8000.0);
}
// function 4077
Value w6154(const Call& c) { (void)c;   const Value p_42483 = c.fn->held_()[0];  const Value t87748 = listOf(c[0]); Value c2_42495 = element(t87748, 0.0); Value on13_42496 = element(t87748, 1.0); Value i_42497 = c[1]; 
return ({ const Value t87749 = p_42483; ({ const Value t87750[] = {Value(((-29.0) + (num(i_42497) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on13_42496) ? c2_42495 : TX(5134))}; invoke(t87749, NM(212), SITE(56882), t87750, uint32_t(6)); }); });
}
// function 6924
Value w6372(const Call& c) { (void)c;   const Value p_43634 = c.fn->held_()[0]; const Value f3_43638 = c.fn->held_()[1];  Value i_43641 = c[0]; Value q2_43642 = c[1]; 
return ({ const Value t90979 = p_43634; ({ const Value t90980[] = {Value((78.0 + (num(i_43641) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_43642, f3_43638, 0) ? TX(5932) : TX(5926))}; invoke(t90979, NM(235), SITE(58954), t90980, uint32_t(5)); }); });
}
// rings 7916
Value w6437(const Call& c) { Globals& G = *now_; (void)c;     Value wide4_43960 = c[0]; 
return ({ Value t91734 = G.RINGS_251; element(t91734, Jmax(1.0, Jmin(8.0, std::ceil((num(wide4_43960) / 1.6))))); });
}
// rowers 9693
Value w6531(const Call& c) { Globals& G = *now_; (void)c;     Value K_44386 = c[0]; Value i_44387 = c[1]; Value T4_44388 = c[2]; 
const Value t92562 = T4_44388; needObject(t92562); Value r_44389 = get(t92562, NM(108), SITE(60228)); Value R3_44390 = ({ const Value t92563[] = {K_44386}; call(G.river_350, undefined, t92563, uint32_t(1)); });
if (((!truthy(R3_44390) || less(get(get(K_44386, NM(154), SITE(60229)), NM(328), SITE(60230)), Value((-2.5)), 0)) || less(get(get(K_44386, NM(102), SITE(60231)), NM(84), SITE(60232)), Value(8.0), 0))) {
return undefined;
}
double z_44391 = (130.0 + (30.0 * num(({ const Value t92564[] = {Value(1.0)}; call(r_44389, undefined, t92564, uint32_t(1)); })))); double dir_44392 = (less(({ const Value t92565[] = {Value(2.0)}; call(r_44389, undefined, t92565, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_44393 = ({ Value t92566 = get(K_44386, NM(166), SITE(60233)); (num(t92566) / num(add(Value(z_44391), get(K_44386, NM(257), SITE(60234))))); }); Value y_44394 = ({ const Value t92567 = K_44386; ({ const Value t92568[] = {get(R3_44390, NM(401), SITE(60235)), Value(z_44391)}; invoke(t92567, NM(269), SITE(60236), t92568, uint32_t(2)); }); }); double h4_44395 = Jmod(num(get(get(K_44386, NM(103), SITE(60237)), NM(104), SITE(60238))), 24.0); bool eight_44396 = ((h4_44395 < 10.0) || (h4_44395 > 16.5)); Value x_44397 = ({ Value t92571 = get(i_44387, NM(64), SITE(60239)); add(t92571, ({ const Value t92569[] = {K_44386, Value(400.0), Value((eight_44396 ? 4.6 : 1.4)), ({ const Value t92570[] = {Value(3.0)}; call(r_44389, undefined, t92570, uint32_t(1)); }), Value(dir_44392)}; call(G.run2_351, undefined, t92569, uint32_t(5)); })); }); const Value t92572 = K_44386; needObject(t92572); Value c2_44398 = get(t92572, NM(110), SITE(60240));
{ double b_44399 = 0.0;
for (; (b_44399 < (eight_44396 ? 1.0 : 4.0)); (b_44399 = (b_44399 + 1.0))) {
{
Value X_44400 = ({ const Value t92574 = K_44386; ({ const Value t92575[] = {Value((num(add(x_44397, Value((b_44399 * 9.0)))) - 12.0)), Value((z_44391 + (b_44399 * 3.0)))}; invoke(t92574, NM(268), SITE(60241), t92575, uint32_t(2)); }); }); double L2_44401 = (eight_44396 ? 17.6 : 4.4); double n3_44402 = (eight_44396 ? 9.0 : 1.0);
if ((less(X_44400, Value((num(get(get(K_44386, NM(212), SITE(60242)), NM(0), SITE(60243))) - 40.0)), 0) || less(X_44400, add(get(K_44386, NM(272), SITE(60244)), Value(40.0)), 1))) {
continue;
}
Value P14_44403 = ({ const Value t92576[] = {K_44386, X_44400, y_44394, Value(m3_44393), get(T4_44388, NM(204), SITE(60245)), Value(dir_44392)}; call(G.pen_346, undefined, t92576, uint32_t(6)); });
(void)({ const double t92577 = 0.7; set(get(K_44386, NM(110), SITE(60246)), NM(144), Value(t92577), SITE(60247)); t92577; });
(void)({ const Value t92578 = P14_44403; ({ const Value t92579[] = {listed({listed({Value(((-L2_44401) / 2.0)), Value(0.05)}), listed({Value((((-L2_44401) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L2_44401 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L2_44401 / 2.0)), Value(0.05)})}), ({ const Value t92580 = T4_44388; ({ const Value t92581[] = {(eight_44396 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t92582 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t92582, Jmod(b_44399, 3.0)); }))}; invoke(t92580, NM(206), SITE(60248), t92581, uint32_t(1)); }); })}; invoke(t92578, NM(211), SITE(60249), t92579, uint32_t(2)); }); });
double beat3_44404 = (({ Value t92583 = get(K_44386, NM(105), SITE(60250)); (num(t92583) * G.TAU9_341); }) / (eight_44396 ? 2.0 : 2.6)); double lean5_44405 = (0.34 * std::sin(beat3_44404));
{ double e_44406 = 0.0;
for (; (e_44406 < n3_44402); (e_44406 = (e_44406 + 1.0))) {
{
double a2_44407 = (eight_44396 ? ((-6.6) + (e_44406 * 1.55)) : 0.0);
(void)({ const Value t92585 = P14_44403; ({ const Value t92586[] = {listed({listed({listed({Value(a2_44407), Value(0.3)}), listed({Value((a2_44407 + lean5_44405)), Value(1.1)})})}), ({ const Value t92587 = T4_44388; ({ const Value t92588[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t92587, NM(206), SITE(60251), t92588, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_44393)))}; invoke(t92585, NM(213), SITE(60252), t92586, uint32_t(3)); }); });
(void)({ const Value t92591 = ({ const Value t92589 = T4_44388; ({ const Value t92590[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t92589, NM(206), SITE(60253), t92590, uint32_t(1)); }); }); set(c2_44398, NM(49), t92591, SITE(60254)); t92591; });
(void)({ const Value t92592 = c2_44398; invoke(t92592, NM(141), SITE(60255), nullptr, uint32_t(0)); });
(void)({ const Value t92593 = c2_44398; ({ const Value t92594[] = {({ const Value t92595 = P14_44403; ({ const Value t92596[] = {Value((a2_44407 + (lean5_44405 * 1.1)))}; invoke(t92595, NM(90), SITE(60256), t92596, uint32_t(1)); }); }), ({ const Value t92597 = P14_44403; ({ const Value t92598[] = {Value(1.28)}; invoke(t92597, NM(207), SITE(60257), t92598, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_44393))), Value(0.0), Value(G.TAU9_341)}; invoke(t92593, NM(158), SITE(60258), t92594, uint32_t(5)); }); });
(void)({ const Value t92599 = c2_44398; invoke(t92599, NM(143), SITE(60259), nullptr, uint32_t(0)); });
if ((e_44406 < 8.0)) {
{
double q2_44408 = (std::cos(beat3_44404) * 1.3);
(void)({ const Value t92600 = P14_44403; ({ const Value t92601[] = {listed({listed({listed({Value((a2_44407 + lean5_44405)), Value(0.75)}), listed({Value((a2_44407 + q2_44408)), Value((0.02 + ((std::sin(beat3_44404) > 0.0) ? 0.5 : 0.0)))})})}), get(T4_44388, NM(204), SITE(60260)), Value(0.7)}; invoke(t92600, NM(213), SITE(60261), t92601, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// foot7 11515
double f6683(double X_45319, Value K_45289, Value z_45297) { 
return (num(({ const Value t94937 = get(K_45289, NM(63), SITE(61777)); ({ const Value t94938[] = {Value(X_45319), z_45297}; invoke(t94937, NM(6), SITE(61778), t94938, uint32_t(2)); }); })) - 1.0);
}
// sag 11589
Value f6690(Value p_45365, Value q2_45366, double u2_45367, double d_45368) { Globals& G = *now_; 
return listed({({ const Value t95052[] = {element(p_45365, 0.0), element(q2_45366, 0.0), Value(u2_45367)}; call(G.mix_26, undefined, t95052, uint32_t(3)); }), Value((num(({ const Value t95053[] = {element(p_45365, 1.0), element(q2_45366, 1.0), Value(u2_45367)}; call(G.mix_26, undefined, t95053, uint32_t(3)); })) - (((d_45368 * 4.0) * u2_45367) * (1.0 - u2_45367))))});
}
// race 12745
Value w6762(const Call& c) { (void)c;     Value K_45898 = c[0]; Value q2_45899 = c[1]; Value T4_45900 = c[2]; 
{ double j_45901 = 0.0;
for (; (j_45901 < 9.0); (j_45901 = (j_45901 + 1.0))) {
(void)({ const Value t96788 = K_45898; ({ const Value t96789[] = {({ Value t96790 = get(q2_45899, NM(64), SITE(63166)); add(t96790, Value(((j_45901 - 4.0) * 1.5))); }), get(q2_45899, NM(88), SITE(63167)), ({ Obj* t96791 = object(4); copyInto(t96791, ({ const Value t96792 = K_45898; ({ const Value t96793[] = {({ Value t96794 = get(q2_45899, NM(92), SITE(63168)); add(t96794, Value(j_45901)); })}; invoke(t96792, NM(330), SITE(63169), t96793, uint32_t(1)); }); })); t96791->put(NM(95), ((Jmod(({ double t96800 = ({ Value t96797 = get(K_45898, NM(105), SITE(63170)); (num(t96797) * (1.0 + (0.6 * num(({ const Value t96795 = T4_45900; ({ const Value t96796[] = {Value((40.0 + j_45901))}; invoke(t96795, NM(108), SITE(63171), t96796, uint32_t(1)); }); }))))); }); (t96800 + (9.0 * num(({ const Value t96798 = T4_45900; ({ const Value t96799[] = {Value((50.0 + j_45901))}; invoke(t96798, NM(108), SITE(63172), t96799, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(949) : TX(51))); t96791->put(NM(96), Value((truthy(double(i32(j_45901) & i32(1.0))) ? 1.0 : (-1.0)))); t96791->put(NM(117), Value(((Jmod(j_45901, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t96791}; })}; invoke(t96788, NM(107), SITE(63173), t96789, uint32_t(3)); }); });
} }
(void)({ Value t96802 = ({ Value t96801 = get(T4_45900, NM(0), SITE(63174)); add(t96801, Value((7.0 * num(get(T4_45900, NM(200), SITE(63175)))))); }); Value t96803 = get(T4_45900, NM(33), SITE(63176)); f196(K_45898, t96802, t96803, get(T4_45900, NM(200), SITE(63177)), 3.0, Value(1.0)); });
(void)({ double t96805 = ({ Value t96804 = get(T4_45900, NM(0), SITE(63178)); (num(t96804) - (8.0 * num(get(T4_45900, NM(200), SITE(63179))))); }); Value t96806 = get(T4_45900, NM(33), SITE(63180)); f196(K_45898, Value(t96805), t96806, get(T4_45900, NM(200), SITE(63181)), 3.0, Value(2.0)); });
return undefined;
}
// function 13819
Value w6819(const Call& c) { (void)c;   const double a2_46405 = num(c.fn->held_()[0]); const double w_46407 = num(c.fn->held_()[1]); const double h4_46406 = num(c.fn->held_()[2]);  Value q2_46411 = c[0]; 
return listed({listed({Value((a2_46405 - (w_46407 * 0.42))), Value(((h4_46406 * num(q2_46411)) / 6.0))}), listed({Value((a2_46405 + (w_46407 * 0.36))), Value((((h4_46406 * num(q2_46411)) / 6.0) + 1.0))})});
}
// interchange 14060
Value w6832(const Call& c) { Globals& G = *now_; (void)c;     Value K_46534 = c[0]; Value i_46535 = c[1]; Value T4_46536 = c[2]; 
Value P14_46537 = f92(K_46534, T4_46536, undefined); double D9_46538 = 8.4; double W8_46539 = 230.0;
(void)({ const Value t98712 = P14_46537; ({ const Value t98713[] = {listed({listed({Value(((-W8_46539) - 130.0)), Value((-1.0))}), listed({Value((-W8_46539)), Value((D9_46538 - 1.6))}), listed({Value(W8_46539), Value((D9_46538 - 1.6))}), listed({Value((W8_46539 + 130.0)), Value((-1.0))})}), get(T4_46536, NM(1269), SITE(64332)), Value(false)}; invoke(t98712, NM(211), SITE(64333), t98713, uint32_t(3)); }); });
(void)({ const Value t98714 = P14_46537; ({ const Value t98715[] = {listed({listed({Value(((-W8_46539) - 130.0)), Value((-0.6))}), listed({Value((-W8_46539)), Value(D9_46538)}), listed({Value(W8_46539), Value(D9_46538)}), listed({Value((W8_46539 + 130.0)), Value((-0.6))}), listed({Value((W8_46539 + 130.0)), Value((-2.0))}), listed({Value(W8_46539), Value((D9_46538 - 1.7))}), listed({Value((-W8_46539)), Value((D9_46538 - 1.7))}), listed({Value(((-W8_46539) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t98714, NM(211), SITE(64334), t98715, uint32_t(2)); }); });
(void)({ const Value t98716 = P14_46537; ({ const Value t98717[] = {listed({listed({Value((-60.0)), Value((D9_46538 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D9_46538 - 1.6))})}), ({ const Value t98718 = K_46534; ({ const Value t98719[] = {({ const Value t98720 = K_46534; ({ const Value t98721[] = {({ const Value t98722 = K_46534; ({ const Value t98723[] = {get(i_46535, NM(88), SITE(64335))}; invoke(t98722, NM(256), SITE(64336), t98723, uint32_t(1)); }); }), get(get(K_46534, NM(154), SITE(64337)), NM(63), SITE(64338)), Value(0.45)}; invoke(t98720, NM(199), SITE(64339), t98721, uint32_t(3)); }); })}; invoke(t98718, NM(198), SITE(64340), t98719, uint32_t(1)); }); }), Value(false)}; invoke(t98716, NM(211), SITE(64341), t98717, uint32_t(3)); }); });
for (Walk t98724(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t98724.next();) { Value a2_46541 = t98724.now();
(void)({ const Value t98725 = P14_46537; ({ const Value t98726[] = {Value((num(a2_46541) - 1.0)), Value((-3.0)), Value(2.0), Value((D9_46538 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t98725, NM(212), SITE(64342), t98726, uint32_t(5)); }); });
}
(void)({ const Value t98727 = P14_46537; ({ const Value t98728[] = {listed({listed({listed({Value((-W8_46539)), Value((D9_46538 + 1.0))}), listed({Value(W8_46539), Value((D9_46538 + 1.0))})})}), get(P14_46537, NM(205), SITE(64343)), Value(0.8)}; invoke(t98727, NM(213), SITE(64344), t98728, uint32_t(3)); }); });

{ double e_46543 = 0.0;
for (; (e_46543 < 13.0); (e_46543 = (e_46543 + 1.0))) {
{
double d_46544 = (truthy(double(i32(e_46543) & i32(1.0))) ? 1.0 : (-1.0)); Value x_46545 = ({ const Value t98730[] = {K_46534, Value(1300.0), Value(({ double t98732 = ((Jmod(e_46543, 4.0) == 1.0) ? 23.0 : 31.0); (t98732 + (2.0 * num(({ const Value t98731[] = {get(i_46535, NM(86), SITE(64345)), Value(e_46543)}; call(G.hash_29, undefined, t98731, uint32_t(2)); })))); })), ({ const Value t98733[] = {get(i_46535, NM(86), SITE(64346)), Value((e_46543 + 9.0))}; call(G.hash_29, undefined, t98733, uint32_t(2)); }), Value(d_46544)}; call(G.run_281, undefined, t98730, uint32_t(5)); });
if ((std::fabs(num(x_46545)) > (W8_46539 + 120.0))) {
continue;
}
bool lorry_46546 = (Jmod(e_46543, 4.0) == 1.0); double b_46547 = f6833(x_46545, D9_46538, W8_46539);
if (lorry_46546) {
{
(void)({ const Value t98734 = P14_46537; ({ const Value t98735[] = {Value((num(x_46545) - 6.0)), Value((b_46547 + 1.0)), Value(12.0), Value(2.9), ({ Value t98736 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t98736, Jmod(double(i32(e_46543) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t98734, NM(212), SITE(64347), t98735, uint32_t(5)); }); });
(void)({ const Value t98737 = P14_46537; ({ const Value t98738[] = {((d_46544 > 0.0) ? add(x_46545, Value(6.4)) : Value((num(x_46545) - 8.6))), Value((b_46547 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t98737, NM(212), SITE(64348), t98738, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t98739 = P14_46537; ({ const Value t98740[] = {listed({listed({Value((num(x_46545) - 2.2)), Value((b_46547 + 0.3))}), listed({Value((num(x_46545) - 2.1)), Value((b_46547 + 0.9))}), listed({Value((num(x_46545) - 1.2)), Value((b_46547 + 1.45))}), listed({add(x_46545, Value(0.8)), Value((b_46547 + 1.45))}), listed({add(x_46545, Value(1.6)), Value((b_46547 + 0.95))}), listed({add(x_46545, Value(2.2)), Value((b_46547 + 0.8))}), listed({add(x_46545, Value(2.2)), Value((b_46547 + 0.3))})}), ({ Value t98741 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t98741, Jmod(e_46543, 4.0)); }), Value(less(get(T4_46536, NM(200), SITE(64349)), Value(1.4), 1))}; invoke(t98739, NM(211), SITE(64350), t98740, uint32_t(3)); }); });
}
}
(void)({ const Value t98742 = P14_46537; ({ const Value t98743[] = {add(x_46545, Value((d_46544 * (lorry_46546 ? 8.4 : 2.2)))), Value((b_46547 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t98742, NM(225), SITE(64351), t98743, uint32_t(6)); }); });
(void)({ const Value t98744 = P14_46537; ({ const Value t98745[] = {Value((num(x_46545) - (d_46544 * (lorry_46546 ? 6.0 : 2.2)))), Value((b_46547 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t98744, NM(225), SITE(64352), t98745, uint32_t(6)); }); });
}
} }
(void)({ const Value t98746 = P14_46537; ({ const Value t98747[] = {Value((-128.0)), Value(D9_46538), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t98746, NM(212), SITE(64353), t98747, uint32_t(5)); }); });
(void)({ const Value t98748 = P14_46537; ({ const Value t98749[] = {Value((-128.0)), Value((D9_46538 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t98748, NM(212), SITE(64354), t98749, uint32_t(5)); }); });
if (less(get(T4_46536, NM(200), SITE(64355)), Value(1.0), 1)) {
(void)({ const Value t98750 = P14_46537; ({ const Value t98751[] = {listed({listed({listed({Value((-126.0)), Value((D9_46538 + 6.6))}), listed({Value((-119.0)), Value((D9_46538 + 6.6))})}), listed({listed({Value((-126.0)), Value((D9_46538 + 5.4))}), listed({Value((-121.0)), Value((D9_46538 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t98750, NM(213), SITE(64356), t98751, uint32_t(3)); }); });
}
return undefined;
}
// port 14354
Value w6863(const Call& c) { Globals& G = *now_; (void)c;     Value X_46715 = c[0]; Value z_46716 = c[1]; Value base9_46717 = c[2]; Value k_46718 = c[3]; Value sd_46719 = c[4]; Value w_46720 = c[5]; 
Value V3_46721 = get(G.LEVEL2_467, NM(369), SITE(64687)); Value B12_46722 = ({ const Value t99320[] = {w_46720, X_46715}; call(G.far2_358, undefined, t99320, uint32_t(2)); }); Value q2_46723 = ({ const Value t99321[] = {sd_46719, add(Value(1440.0), k_46718), Value((num(X_46715) / ((num(z_46716) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t99321, uint32_t(3)); });
if (less(z_46716, Value(62.0), 0)) {
return Value((num(base9_46717) - 0.8));
}
if (less(z_46716, Value(80.0), 0)) {
return Value(({ Value t99322 = add(V3_46721, Value(2.6)); Jmax(num(t99322), (num(base9_46717) - 5.0)); }));
}
if (((less(z_46716, Value(262.0), 0) && less(z_46716, B12_46722, 0)) || (less(z_46716, Value(300.0), 0) && less(B12_46722, Value(262.0), 1)))) {
return Value((num(V3_46721) - 4.0));
}
if (less(z_46716, Value(1000.0), 0)) {
return ({ Value t99323 = add(V3_46721, Value(5.6)); add(t99323, Value((0.5 * num(q2_46723)))); });
}
return ({ Value t99327 = ({ Value t99326 = add(V3_46721, Value(8.0)); add(t99326, Value(({ double t99325 = (less(z_46716, Value(3000.0), 1) ? 26.0 : 9.0); (t99325 * num(add(Value(0.5), ({ const Value t99324[] = {sd_46719, add(Value(1441.0), k_46718), Value((num(X_46715) / ((num(z_46716) * 0.8) + 300.0)))}; call(G.noise_30, undefined, t99324, uint32_t(3)); })))); }))); }); add(t99327, Value((2.0 * num(q2_46723)))); });
}
// tanks 14600
Value w6882(const Call& c) { Globals& G = *now_; (void)c;     Value P14_46902 = c[0]; Value r_46903 = c[1]; Value s2_46904 = c[2]; 
double n3_46905 = (3.0 + double(i32((num(({ const Value t99714[] = {Value(2.0)}; call(r_46903, undefined, t99714, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_46906 = 0.0;
for (; (e_46906 < n3_46905); (e_46906 = (e_46906 + 1.0))) {
{
double w_46907 = (15.0 + (7.0 * num(({ const Value t99716[] = {s2_46904, Value(e_46906)}; call(G.hash_29, undefined, t99716, uint32_t(2)); })))); double a2_46908 = ((e_46906 - (n3_46905 / 2.0)) * 23.0); double h4_46909 = (11.0 + (5.0 * num(({ const Value t99717[] = {s2_46904, Value(e_46906), Value(1.0)}; call(G.hash_29, undefined, t99717, uint32_t(3)); }))));
(void)({ const Value t99718 = P14_46902; ({ const Value t99719[] = {Value(a2_46908), Value((-1.0)), Value(w_46907), Value((h4_46909 + 1.0)), ({ Value t99721 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t99721, double(i32((num(({ const Value t99720[] = {s2_46904, Value(e_46906), Value(2.0)}; call(G.hash_29, undefined, t99720, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t99718, NM(223), SITE(64923), t99719, uint32_t(5)); }); });
(void)({ const Value t99722 = P14_46902; ({ const Value t99723[] = {listed({listed({listed({Value(a2_46908), Value(h4_46909)}), listed({Value((a2_46908 + w_46907)), Value(h4_46909)})}), listed({listed({Value((a2_46908 + (w_46907 * 0.2))), Value(0.0)}), listed({Value((a2_46908 + (w_46907 * 0.7))), Value(h4_46909)})})}), get(P14_46902, NM(205), SITE(64924)), Value(0.7)}; invoke(t99722, NM(213), SITE(64925), t99723, uint32_t(3)); }); });
}
} }
(void)({ const Value t99724 = P14_46902; ({ const Value t99725[] = {listed({listed({listed({Value(((-n3_46905) * 11.5)), Value(2.0)}), listed({Value((n3_46905 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t99724, NM(213), SITE(64926), t99725, uint32_t(3)); }); });
return undefined;
}
// function 16260
Value w7016(const Call& c) { (void)c;     Value e_47558 = c[0]; 
return listed({listed({Value(((-num(e_47558)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_47558) * 0.8))), Value(0.05)})});
}
// tailOf 19992
Value w7228(const Call& c) { Globals& G = *now_; (void)c;     Value o_48418 = c[0]; 
Value p_48419 = ({ const Value t103441[] = {o_48418}; call(G.partsOf_663, undefined, t103441, uint32_t(1)); }); double way2_48420 = (truthy(({ Value t103444; t103444 = ({ const Value t103445 = p_48419; if (t103445.none()) goto L103443; element(t103445, 1.0); }); L103443: t103444; })) ? (num(get(element(p_48419, 1.0), NM(11), SITE(67963))) * 0.75) : (less(({ const Value t103442 = get(o_48418, NM(11), SITE(67965)); truthy(t103442) ? t103442 : Value(4.5); }), Value(6.0), 1) ? (num(get(o_48418, NM(11), SITE(67964))) * 0.4) : 0.0));
return Value((truthy(way2_48420) ? Jmin(1.6, ((1.45 * way2_48420) / Jmax(5.0, num(({ const Value t103446 = get(o_48418, NM(150), SITE(67966)); truthy(t103446) ? t103446 : Value(0.0); }))))) : 0.0));
}
// strip 20524
Value w7283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_48720 = c[0]; Value t1_48721 = c[1]; Value o_48722 = c[2]; 
Value a2_48723 = get(self, NM(1415), SITE(68596)); Value i_48724 = ({ const Value t104090[] = {Value(Jround((num(t0_48720) / G.STEP2_678))), Value(0.0), Value(G.SEE_679)}; call(G.clamp_25, undefined, t104090, uint32_t(3)); }); Value j_48725 = ({ const Value t104091[] = {Value(std::ceil((num(t1_48721) / G.STEP2_678))), i_48724, Value(G.SEE_679)}; call(G.clamp_25, undefined, t104091, uint32_t(3)); });
double lo_48726 = 99.0; double hi_48727 = (-99.0);
{ Value k_48733 = i_48724;
for (; less(k_48733, j_48725, 2); (k_48733 = Value((num(k_48733) + 1.0)))) {
{
(void)(lo_48726 = ({ double t104093 = lo_48726; Jmin(t104093, num(element(a2_48723, k_48733))); }));
(void)(hi_48727 = ({ double t104094 = hi_48727; Jmax(t104094, num(element(a2_48723, k_48733))); }));
}
} }
if (truthy(({ const Value t104096 = ({ const Value t104095 = o_48722; !truthy(t104095) ? t104095 : Value(less(get(o_48722, NM(96), SITE(68597)), Value(0.0), 1)); }); !truthy(t104096) ? t104096 : Value(less(t0_48720, Value(1.2), 0)); }))) {
{
Value g_48734 = ({ const Value t104097 = self; ({ const Value t104098[] = {get(self, NM(498), SITE(68598))}; invoke(t104097, NM(33), SITE(68599), t104098, uint32_t(1)); }); });
(void)(lo_48726 = ({ double t104099 = lo_48726; Jmin(Jmin(t104099, num(g_48734)), Jmax(num(element(a2_48723, 0.0)), num(g_48734))); }));
(void)(hi_48727 = ({ double t104100 = hi_48727; Jmax(Jmax(t104100, num(g_48734)), Jmin(num(element(a2_48723, 0.0)), num(g_48734))); }));
}
}
Value h4_48728 = ({ const Value t104101[] = {get(self, NM(809), SITE(68600))}; call(G.halfOf_674, undefined, t104101, uint32_t(1)); }); Value q2_48729 = get(get(self, NM(809), SITE(68601)), NM(447), SITE(68602)); Value z_48730 = ({ const Value t104102 = get(get(self, NM(809), SITE(68603)), NM(30), SITE(68604)); ({ const Value t104103[] = {(truthy(o_48722) ? get(o_48722, NM(64), SITE(68605)) : get(get(self, NM(809), SITE(68606)), NM(64), SITE(68607)))}; invoke(t104102, NM(98), SITE(68608), t104103, uint32_t(1)); }); }); double e_48731 = (truthy(({ const Value t104110 = ({ const Value t104108 = o_48722; !truthy(t104108) ? t104108 : Value(!equal(get(self, NM(117), SITE(68613)), null)); }); !truthy(t104110) ? t104110 : Value(({ double t104109 = lo_48726; (t104109 > (num(get(q2_48729, NM(97), SITE(68614))) - 0.5)); })); })) ? ({ Value t104107 = ({ double t104106 = ({ double t104105 = G.LANE_32; (t104105 * ({ Value t104104 = get(z_48730, NM(97), SITE(68609)); (num(t104104) - num(get(q2_48729, NM(97), SITE(68610)))); })); }); add(Value(t104106), get(z_48730, NM(1289), SITE(68611))); }); (num(t104107) - num(get(q2_48729, NM(1289), SITE(68612)))); }) : 0.0);
double off3_48732 = (({ Value t104111 = get(get(self, NM(809), SITE(68615)), NM(844), SITE(68616)); less(t104111, Value(Jmax((num(t1_48721) * num(get(get(self, NM(809), SITE(68617)), NM(150), SITE(68618)))), 100.0)), 0); }) ? 4.2 : 0.0);
return made(SHAPE(1265), {Value((((({ double t104113 = G.OURS_33; (t104113 + ({ double t104112 = G.LANE_32; (t104112 * lo_48726); })); }) - num(h4_48728)) + e_48731) - off3_48732)), add(add(Value(({ double t104115 = G.OURS_33; (t104115 + ({ double t104114 = G.LANE_32; (t104114 * hi_48727); })); })), h4_48728), Value(e_48731)), t1_48721});
}
// constructor 20973
Value w7311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_48953 = c[0]; 
(void)({ const Value t104820 = w_48953; set(self, NM(30), t104820, SITE(69365)); t104820; });
(void)({ const Value t104821 = f460(get(w_48953, NM(63), SITE(69366))); set(self, NM(809), t104821, SITE(69367)); t104821; });
(void)({ const Value t104823 = ({ const Value t104822[] = {w_48953}; construct(G.Way_644, t104822, uint32_t(1)); }); set(self, NM(1180), t104823, SITE(69368)); t104823; });
(void)({ const Value t104824 = Value(array()); set(self, NM(168), t104824, SITE(69369)); t104824; });
(void)({ const Value t104825 = null; set(self, NM(105), t104825, SITE(69370)); t104825; });
(void)({ const double t104826 = 0.0; set(self, NM(64), Value(t104826), SITE(69371)); t104826; });
(void)({ const double t104827 = 0.0; set(self, NM(150), Value(t104827), SITE(69372)); t104827; });
(void)({ const double t104828 = 0.0; set(self, NM(904), Value(t104828), SITE(69373)); t104828; });
(void)({ const double t104829 = 0.0; set(self, NM(1441), Value(t104829), SITE(69374)); t104829; });
(void)({ const double t104830 = 99.0; set(self, NM(2355), Value(t104830), SITE(69375)); t104830; });
(void)({ const double t104831 = 0.0; set(self, NM(97), Value(t104831), SITE(69376)); t104831; });
(void)({ const Value t104832 = Value(array()); set(self, NM(1319), t104832, SITE(69377)); t104832; });
(void)({ const Value t104833 = Value(array()); set(self, NM(183), t104833, SITE(69378)); t104833; });
(void)({ const double t104834 = 0.0; set(self, NM(1096), Value(t104834), SITE(69379)); t104834; });
(void)({ const double t104835 = 4.6; set(self, NM(11), Value(t104835), SITE(69380)); t104835; });
(void)({ const bool t104837 = ({ const bool t104836 = false; set(self, NM(2029), Value(t104836), SITE(69381)); t104836; }); set(self, NM(2538), Value(t104837), SITE(69382)); t104837; });
(void)({ const double t104838 = 0.0; set(self, NM(407), Value(t104838), SITE(69383)); t104838; });
(void)({ const double t104839 = 0.0; set(self, NM(1782), Value(t104839), SITE(69384)); t104839; });
(void)({ const bool t104840 = false; set(self, NM(37), Value(t104840), SITE(69385)); t104840; });
(void)({ const double t104841 = 260.0; set(self, NM(312), Value(t104841), SITE(69386)); t104841; });
(void)({ const double t104842 = 0.0; set(self, NM(208), Value(t104842), SITE(69387)); t104842; });
(void)({ const Value t104843 = Value(array()); set(self, NM(2576), t104843, SITE(69388)); t104843; });
(void)({ const Value t104845 = ({ const Value t104844[] = {self}; construct(G.Honking_631, t104844, uint32_t(1)); }); set(self, NM(1316), t104845, SITE(69389)); t104845; });
(void)({ const Value t104847 = ({ const Value t104846[] = {self}; construct(G.Fast_649, t104846, uint32_t(1)); }); set(self, NM(504), t104847, SITE(69390)); t104847; });
(void)({ const Value t104849 = ({ const Value t104848[] = {self}; construct(G.Close_655, t104848, uint32_t(1)); }); set(self, NM(812), t104849, SITE(69391)); t104849; });
(void)({ const Value t104851 = ({ const Value t104850[] = {self}; construct(G.Known_660, t104850, uint32_t(1)); }); set(self, NM(1800), t104851, SITE(69392)); t104851; });
(void)({ const Value t104853 = ({ const Value t104852[] = {self}; construct(G.Lights_656, t104852, uint32_t(1)); }); set(self, NM(26), t104853, SITE(69393)); t104853; });
(void)({ const Value t104854 = G.nearOf_42; set(self, NM(2581), t104854, SITE(69394)); t104854; });
(void)({ const Value t104855 = G.farOf_43; set(self, NM(2582), t104855, SITE(69395)); t104855; });
(void)({ const double t104856 = 0.0; set(self, NM(1440), Value(t104856), SITE(69396)); t104856; });
(void)({ const double t104857 = 0.0; set(self, NM(2604), Value(t104857), SITE(69397)); t104857; });
(void)({ const bool t104858 = false; set(self, NM(1696), Value(t104858), SITE(69398)); t104858; });
(void)({ const Value t104859 = Value(function(w7312, "", 0, {self}, 2)); set(self, NM(521), t104859, SITE(69399)); t104859; });
(void)({ const Value t104861 = ({ const Value t104860[] = {self}; construct(G.Hand_682, t104860, uint32_t(1)); }); set(self, NM(527), t104861, SITE(69400)); t104861; });
(void)({ const Value t104863 = ({ const Value t104862[] = {self}; construct(G.Solid_673, t104862, uint32_t(1)); }); set(self, NM(958), t104863, SITE(69401)); t104863; });
return self;
}
// over 21154
Value w7332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out8_49036 = c[0]; 
return (truthy(({ const Value t105120 = get(self, NM(447), SITE(69690)); !truthy(t105120) ? t105120 : Value(less(out8_49036, Value(0.0), 1)); })) ? Value((num(({ const Value t105119[] = {get(self, NM(447), SITE(69689)), out8_49036}; call(G.oursAt_41, undefined, t105119, uint32_t(2)); })) / 3.7)) : out8_49036);
}
// sitsip 22278
Value w7393(const Call& c) { Globals& G = *now_; (void)c;     Value t_49396 = c[0]; 
Value u_49397 = ({ const Value t106276[] = {t_49396, Value(5.0), Value(2.4)}; call(G.tog_719, undefined, t106276, uint32_t(3)); });
return made(SHAPE(1289), {Value(0.47), Value(0.03), ({ const Value t106277[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_49397}; call(G.mid2_720, undefined, t106277, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_49397)))});
}
// bend 23362
Value w7499(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_49561 = c[0]; Value ay2_49562 = c[1]; Value bx2_49563 = c[2]; Value by2_49564 = c[3]; Value la_49565 = c[4]; Value lb_49566 = c[5]; Value sg_49567 = c[6]; 
double dx_49568 = (num(bx2_49563) - num(ax2_49561)); double dy_49569 = (num(by2_49564) - num(ay2_49562)); Value d_49570 = ({ const Value t106578 = ({ const Value t106577[] = {Value(dx_49568), Value(dy_49569)}; call(G.hypot3_735, undefined, t106577, uint32_t(2)); }); truthy(t106578) ? t106578 : Value(0.000001); });
double m3_49571 = (num(add(la_49565, lb_49566)) * 0.9995);
if (less(d_49570, Value(m3_49571), 1)) {
(void)(d_49570 = Value(m3_49571));
}
Value a2_49572 = ({ const Value t106579[] = {Value(({ double t106583 = ({ double t106582 = ({ double t106580 = (num(la_49565) * num(la_49565)); (t106580 - (num(lb_49566) * num(lb_49566))); }); (t106582 + ({ Value t106581 = d_49570; (num(t106581) * num(d_49570)); })); }); (t106583 / (2.0 * num(d_49570))); })), Value((-num(la_49565))), la_49565}; call(G.clamp_25, undefined, t106579, uint32_t(3)); }); Value h4_49573 = ({ const Value t106584[] = {({ const Value t106585[] = {Value(0.0), Value(({ double t106586 = (num(la_49565) * num(la_49565)); (t106586 - (num(a2_49572) * num(a2_49572))); }))}; call(G.max3_731, undefined, t106585, uint32_t(2)); })}; call(G.sqrt3_733, undefined, t106584, uint32_t(1)); }); Value l_49574 = ({ const Value t106588 = ({ const Value t106587[] = {Value(dx_49568), Value(dy_49569)}; call(G.hypot3_735, undefined, t106587, uint32_t(2)); }); truthy(t106588) ? t106588 : Value(0.000001); });
(void)(dx_49568 = (dx_49568 / num(l_49574)));
(void)(dy_49569 = (dy_49569 / num(l_49574)));
return listed({Value(({ Value t106589 = add(ax2_49561, Value((dx_49568 * num(a2_49572)))); (num(t106589) - ((dy_49569 * num(h4_49573)) * num(sg_49567))); })), ({ Value t106590 = add(ay2_49562, Value((dy_49569 * num(a2_49572)))); add(t106590, Value(((dx_49568 * num(h4_49573)) * num(sg_49567)))); })});
}
// postOff 26310
Value w7553(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49794 = c[0]; Value side7_49795 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t106940[] = {q2_49794, side7_49795}; call(G.paved_842, undefined, t106940, uint32_t(2)); })))));
}
// function 27729
Value w7685(const Call& c) { (void)c;     Value g_50265 = c[0]; 
return Value(!truthy(get(g_50265, NM(2651), SITE(72419))));
}
// at14 27771
Value f7699(Value q2_50309, Value i_50292) { Globals& G = *now_; 
return ({ const Value t108449[] = {i_50292, q2_50309}; call(G.dockAt_555, undefined, t108449, uint32_t(2)); });
}
// on13 27970
Value f7717(Value g_50340) { 
(void)({ const bool t108889 = true; set(g_50340, NM(908), Value(t108889), SITE(73035)); t108889; });
(void)({ const bool t108892 = ({ const bool t108891 = ({ const bool t108890 = false; set(g_50340, NM(519), Value(t108890), SITE(73036)); t108890; }); set(g_50340, NM(1254), Value(t108891), SITE(73037)); t108891; }); set(g_50340, NM(479), Value(t108892), SITE(73038)); t108892; });
return undefined;
}
// function 32764
Value w7817(const Call& c) { (void)c;   const Value buy2_50716 = c.fn->held_()[0];   
return get(buy2_50716, NM(838), SITE(74060));
}
// function 33001
static Sleeper g7832(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50764 = c[0]; 
Value a2_50765 = ({ const Value t110672 = S37_50764; ({ const Value t110673[] = {({ const Value t110674 = S37_50764; ({ const Value t110675[] = {TX(679), TX(669), TX(708)}; invoke(t110674, NM(899), SITE(74374), t110675, uint32_t(3)); }); }), ({ const Value t110676 = S37_50764; ({ const Value t110677[] = {TX(35), TX(32)}; invoke(t110676, NM(899), SITE(74375), t110677, uint32_t(2)); }); })}; invoke(t110672, NM(900), SITE(74376), t110673, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t110678 = a2_50765; ({ const Value t110679[] = {get(S37_50764, NM(0), SITE(74377)), get(S37_50764, NM(88), SITE(74378))}; invoke(t110678, NM(898), SITE(74379), t110679, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110680 = a2_50765; ({ const Value t110681[] = {TX(1207), Value(3.2)}; invoke(t110680, NM(902), SITE(74380), t110681, uint32_t(2)); }); })});
(void)({ const Value t110682 = a2_50765; ({ const Value t110683[] = {TX(1207), Value((-22.0))}; invoke(t110682, NM(947), SITE(74381), t110683, uint32_t(2)); }); });
(void)({ const Value t110684 = TX(1206); set(a2_50765, NM(438), t110684, SITE(74382)); t110684; });
(void)(co_await Each{({ const Value t110685 = a2_50765; ({ const Value t110686[] = {TX(619), Value(2.0)}; invoke(t110685, NM(902), SITE(74383), t110686, uint32_t(2)); }); })});
(void)({ const Value t110687 = a2_50765; ({ const Value t110688[] = {TX(997), Value((-24.0))}; invoke(t110687, NM(947), SITE(74384), t110688, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t110689 = a2_50765; ({ const Value t110690[] = {TX(1206), ({ const Value t110691 = S37_50764; ({ const Value t110692[] = {Value(20.0), Value(45.0)}; invoke(t110691, NM(97), SITE(74385), t110692, uint32_t(2)); }); })}; invoke(t110689, NM(902), SITE(74386), t110690, uint32_t(2)); }); })});
if (truthy(({ const Value t110693 = S37_50764; ({ const Value t110694[] = {Value(0.5)}; invoke(t110693, NM(584), SITE(74387), t110694, uint32_t(1)); }); }))) {
{
Value f3_50766 = ({ const Value t110695 = S37_50764; ({ const Value t110696[] = {TX(934)}; invoke(t110695, NM(900), SITE(74388), t110696, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t110697 = f3_50766; ({ const Value t110698[] = {add(get(S37_50764, NM(0), SITE(74389)), Value(0.8)), get(S37_50764, NM(88), SITE(74390))}; invoke(t110697, NM(898), SITE(74391), t110698, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110699 = f3_50766; ({ const Value t110700[] = {TX(459), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t110699, NM(902), SITE(74392), t110700, uint32_t(3)); }); })});
(void)({ const Value t110701 = S37_50764; ({ const Value t110702[] = {TX(948), Value((-20.0)), f3_50766}; invoke(t110701, NM(882), SITE(74393), t110702, uint32_t(3)); }); });
(void)({ const Value t110703 = S37_50764; ({ const Value t110704[] = {({ const Value t110705 = f3_50766; ({ const Value t110706[] = {Value(0.0), made(SHAPE(185), {Value(true)})}; invoke(t110705, NM(904), SITE(74394), t110706, uint32_t(2)); }); })}; invoke(t110703, NM(291), SITE(74395), t110704, uint32_t(1)); }); });
(void)({ const double t110707 = 0.0; set(a2_50765, NM(438), Value(t110707), SITE(74396)); t110707; });
(void)(co_await Each{({ const Value t110708 = a2_50765; ({ const Value t110709[] = {TX(619), Value(2.0)}; invoke(t110708, NM(902), SITE(74397), t110709, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110710 = a2_50765; ({ const Value t110711[] = {TX(978), Value(2.0)}; invoke(t110710, NM(902), SITE(74398), t110711, uint32_t(2)); }); })});
}
}
(void)({ const double t110712 = 0.0; set(a2_50765, NM(438), Value(t110712), SITE(74399)); t110712; });
(void)({ const Value t110713 = TX(51); set(a2_50765, NM(95), t110713, SITE(74400)); t110713; });
(void)(co_await Each{({ const Value t110714 = a2_50765; ({ const Value t110715[] = {TX(720), Value(3.0)}; invoke(t110714, NM(902), SITE(74401), t110715, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110716 = a2_50765; invoke(t110716, NM(904), SITE(74402), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7832(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7832(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34670
Value w7949(const Call& c) { (void)c;   const Value g_51140 = c.fn->held_()[0];   
return Value(less(get(g_51140, NM(104), SITE(75713)), Value(0.0), 3));
}
// play 34901
Value w7979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_51227 = c[0]; Value spot6_51228 = c[1]; 
Value S37_51229 = ({ const Value t112821[] = {self, p_51227, spot6_51228}; construct(G.Scene_1037, t112821, uint32_t(3)); });
(void)({ const Value t112822 = self; ({ const Value t112823[] = {S37_51229, ({ const Value t112824 = p_51227; ({ const Value t112825[] = {S37_51229}; invoke(t112824, NM(869), SITE(76060), t112825, uint32_t(1)); }); })}; invoke(t112822, NM(311), SITE(76061), t112823, uint32_t(2)); }); });
return S37_51229;
}
// Y 35296
double f8067(Value v_51500, Value y_51492, Value m3_51493) { 
return (num(y_51492) - (num(v_51500) * num(m3_51493)));
}
Value w8067(const Call& c) { (void)c; const Value y_51492 = c.fn->held_()[0]; const Value m3_51493 = c.fn->held_()[1]; return Value(f8067(c[0], y_51492, m3_51493)); }
// cart 35612
Value w8121(const Call& c) { Globals& G = *now_; (void)c;     Value K_51907 = c[0]; Value a2_51908 = c[1]; Value x_51909 = c[2]; Value y_51910 = c[3]; Value m3_51911 = c[4]; Value t_51912 = c[5]; Value line8_51913 = c[6]; 
Value P14_51914 = ({ const Value t114010[] = {K_51907, a2_51908, x_51909, y_51910, m3_51911, line8_51913}; call(G.pen2_1045, undefined, t114010, uint32_t(6)); }); Value q2_51915 = ({ const Value t114011[] = {({ const Value t114012 = get(a2_51908, NM(131), SITE(76915)); truthy(t114012) ? t114012 : TX(828); })}; call(t_51912, undefined, t114011, uint32_t(1)); });
(void)({ const Value t114013[] = {P14_51914, t_51912, Value((-0.6)), Value(0.24)}; call(G.wheel2_1046, undefined, t114013, uint32_t(4)); });
(void)({ const Value t114014[] = {P14_51914, t_51912, Value(0.6), Value(0.24)}; call(G.wheel2_1046, undefined, t114014, uint32_t(4)); });
(void)({ const Value t114015 = P14_51914; ({ const Value t114016[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t114017[] = {TX(393)}; call(t_51912, undefined, t114017, uint32_t(1)); })}; invoke(t114015, NM(212), SITE(76916), t114016, uint32_t(5)); }); });
(void)({ const Value t114018 = P14_51914; ({ const Value t114019[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_51915, Value(false)}; invoke(t114018, NM(212), SITE(76917), t114019, uint32_t(6)); }); });
(void)({ const Value t114020 = P14_51914; ({ const Value t114021[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t114022[] = {TX(71)}; call(t_51912, undefined, t114022, uint32_t(1)); })}; invoke(t114020, NM(204), SITE(76918), t114021, uint32_t(2)); }); });
(void)({ const Value t114023 = P14_51914; ({ const Value t114024[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t114025[] = {TX(71)}; call(t_51912, undefined, t114025, uint32_t(1)); })}; invoke(t114023, NM(204), SITE(76919), t114024, uint32_t(2)); }); });
(void)({ const Value t114026 = P14_51914; ({ const Value t114027[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_51915}; invoke(t114026, NM(250), SITE(76920), t114027, uint32_t(2)); }); });
{ double i_51916 = 0.0;
for (; (i_51916 < 4.0); (i_51916 = (i_51916 + 1.0))) {
(void)({ const Value t114029 = P14_51914; ({ const Value t114030[] = {Value(((-0.92) + (i_51916 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t114031[] = {TX(983)}; call(t_51912, undefined, t114031, uint32_t(1)); }), Value(false)}; invoke(t114029, NM(212), SITE(76921), t114030, uint32_t(6)); }); });
} }
{ double i_51917 = 0.0;
for (; (i_51917 < 6.0); (i_51917 = (i_51917 + 1.0))) {
(void)({ const Value t114033 = P14_51914; ({ const Value t114034[] = {Value(((-0.65) + (i_51917 * 0.22))), Value(1.0), Value(0.07), ({ const Value t114035[] = {(truthy(get(a2_51908, NM(892), SITE(76925))) ? ({ Value t114037 = get(a2_51908, NM(892), SITE(76922)); element(t114037, ({ double t114036 = i_51917; Jmod(t114036, num(lengthOf(get(a2_51908, NM(892), SITE(76923)), SITE(76924)))); })); }) : ({ Value t114038 = listed({TX(395), TX(397)}); element(t114038, double(i32(i_51917) & i32(1.0))); }))}; call(t_51912, undefined, t114035, uint32_t(1)); }), Value(false)}; invoke(t114033, NM(215), SITE(76926), t114034, uint32_t(5)); }); });
} }
if (truthy(get(a2_51908, NM(891), SITE(76927)))) {
{
(void)({ const Value t114039 = get(K_51907, NM(110), SITE(76928)); invoke(t114039, NM(54), SITE(76929), nullptr, uint32_t(0)); });
{ double i_51918 = 0.0;
for (; (i_51918 < 4.0); (i_51918 = (i_51918 + 1.0))) {
{
Value u_51919 = ({ Value t114041 = get(K_51907, NM(105), SITE(76930)); f47(t114041, 0.35, i_51918, Value(4.0), undefined); });
(void)({ Value t114043 = get(K_51907, NM(110), SITE(76931)); ({ const double t114042 = (0.28 * (1.0 - num(u_51919))); set(t114043, NM(163), Value(t114042), SITE(76932)); t114042; }); });
(void)({ const Value t114044 = P14_51914; ({ const Value t114045[] = {Value((0.1 + (0.15 * std::sin(({ double t114046 = (num(u_51919) * 6.0); (t114046 + i_51918); }))))), Value((1.1 + (num(u_51919) * 1.1))), Value((0.08 + (0.16 * num(u_51919)))), ({ const Value t114047[] = {TX(6348)}; call(t_51912, undefined, t114047, uint32_t(1)); }), Value(false)}; invoke(t114044, NM(215), SITE(76933), t114045, uint32_t(5)); }); });
}
} }
(void)({ const Value t114048 = get(K_51907, NM(110), SITE(76934)); invoke(t114048, NM(61), SITE(76935), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_51908, NM(60), SITE(76936)))) {
{
(void)({ Value t114053 = get(P14_51914, NM(110), SITE(76938)); ({ const Value t114052 = ({ const Value t114049 = K_51907; ({ const Value t114050[] = {({ const Value t114051[] = {Value(7.0), Value((0.22 * num(m3_51911)))}; call(G.max8_1022, undefined, t114051, uint32_t(2)); }), Value(700.0)}; invoke(t114049, NM(255), SITE(76937), t114050, uint32_t(2)); }); }); set(t114053, NM(48), t114052, SITE(76939)); t114052; }); });
(void)({ const Value t114054 = TX(34); set(get(P14_51914, NM(110), SITE(76940)), NM(52), t114054, SITE(76941)); t114054; });
(void)({ Value t114057 = get(P14_51914, NM(110), SITE(76942)); ({ const Value t114056 = ({ const Value t114055[] = {TX(960)}; call(t_51912, undefined, t114055, uint32_t(1)); }); set(t114057, NM(49), t114056, SITE(76943)); t114056; }); });
(void)({ const Value t114058 = get(P14_51914, NM(110), SITE(76944)); ({ const Value t114059[] = {get(a2_51908, NM(60), SITE(76945)), ({ const Value t114060 = P14_51914; ({ const Value t114061[] = {Value(0.0)}; invoke(t114060, NM(90), SITE(76946), t114061, uint32_t(1)); }); }), ({ const Value t114062 = P14_51914; ({ const Value t114063[] = {Value(0.62)}; invoke(t114062, NM(207), SITE(76947), t114063, uint32_t(1)); }); })}; invoke(t114058, NM(53), SITE(76948), t114059, uint32_t(3)); }); });
(void)({ const Value t114064 = TX(35); set(get(P14_51914, NM(110), SITE(76949)), NM(52), t114064, SITE(76950)); t114064; });
}
}
return undefined;
}
// P8 36185
Value w8157(const Call& c) { Globals& G = *now_; (void)c;     Value t_52147 = c[0]; 
return (truthy(({ const Value t114835 = t_52147; !truthy(t114835) ? t114835 : Value(G.DOM6_1056); })) ? ({ const Value t114834[] = {t_52147}; construct(global(NM(348), SITE(77533)), t114834, uint32_t(1)); }) : t_52147);
}
// function 37116
Value w8192(const Call& c) { (void)c;   const Value K_52336 = c.fn->held_()[0]; const Value p_52343 = c.fn->held_()[1]; const Value q2_52342 = c.fn->held_()[2];   
return ({ const Value t115210 = K_52336; ({ const Value t115211[] = {get(p_52343, NM(117), SITE(77901)), get(q2_52342, NM(90), SITE(77902)), get(q2_52342, NM(88), SITE(77903)), get(p_52343, NM(94), SITE(77904))}; invoke(t115210, NM(926), SITE(77905), t115211, uint32_t(4)); }); });
}
// function 41877
Value w8280(const Call& c) { (void)c;     const Value t115922 = listOf(c[0]); Value x_52722 = element(t115922, 0.0); Value y_52723 = element(t115922, 1.0); 
return made(SHAPE(73), {Value((num(x_52722) / 100.0)), Value((num(y_52723) / 100.0))});
}
// pen 43210
Value w8311(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen3_1415;
}
// FIRES 43223
Value w8319(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_1352;
}
// clamp 43238
Value w8334(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp7_1328;
}
// function 43325
Value w8382(const Call& c) { (void)c;     Value q2_52784 = c[0]; 
return ({ const Value t116091 = get(q2_52784, NM(1537), SITE(78363)); truthy(t116091) ? t116091 : Value(0.0); });
}
// lights3 43486
Value f8428(Value a2_52955, Value b_52956, double m3_52957, Value N8_52913) { 
return ({ const Value t116452 = get(N8_52913, NM(26), SITE(78597)); ({ const Value t116453[] = {Value(function(w8429, "", 1, {a2_52955, Value(m3_52957), b_52956}, 2))}; invoke(t116452, NM(8), SITE(78598), t116453, uint32_t(1)); }); });
}
// function 43537
Value w8437(const Call& c) { Globals& G = *now_; (void)c;   const double S03_52912 = num(c.fn->held_()[0]); const Value someLane_52926 = c.fn->held_()[1]; const Value on13_52935 = c.fn->held_()[2]; const Value area5_52918 = c.fn->held_()[3]; const Value w_52910 = c.fn->held_()[4]; const Value free4_52920 = c.fn->held_()[5]; const Value N8_52913 = c.fn->held_()[6]; const Value out8_52909 = c.fn->held_()[7];  Value h4_52997 = c[0]; 
double X_52998 = (S03_52912 + (5.0 * num(({ const Value t116492[] = {Value((1.0 + (9.0 * num(({ const Value t116493[] = {Value(0.0)}; call(h4_52997, undefined, t116493, uint32_t(1)); })))))}; call(G.floor4_1185, undefined, t116492, uint32_t(1)); })))); double o_52999 = ({ double t116498 = f8433(Value(X_52998), ({ const Value t116494[] = {Value(1.0)}; call(h4_52997, undefined, t116494, uint32_t(1)); }), w_52910); (t116498 + ({ double t116497 = (less(({ const Value t116495[] = {Value(2.0)}; call(h4_52997, undefined, t116495, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t116497 * (1.25 + (0.3 * num(({ const Value t116496[] = {Value(3.0)}; call(h4_52997, undefined, t116496, uint32_t(1)); }))))); })); }); double a2_53000 = (0.3 + (0.4 * num(({ const Value t116499[] = {Value(4.0)}; call(h4_52997, undefined, t116499, uint32_t(1)); })))); double b_53001 = (0.25 + (0.3 * num(({ const Value t116500[] = {Value(5.0)}; call(h4_52997, undefined, t116500, uint32_t(1)); }))));
if (truthy(f8435(Value((X_52998 - 2.0)), Value((X_52998 + 2.0)), free4_52920, N8_52913))) {
(void)f8423(listed({listed({Value((X_52998 - a2_53000)), Value((o_52999 - b_53001))}), listed({Value((X_52998 + (a2_53000 * 0.8))), Value((o_52999 - (b_53001 * 0.9)))}), listed({Value((X_52998 + a2_53000)), Value((o_52999 + (b_53001 * 0.8)))}), listed({Value((X_52998 - (a2_53000 * 0.7))), Value((o_52999 + b_53001))})}), Value(0.66), undefined, out8_52909);
}
return undefined;
}
// function 43590
Value w8444(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_52912 = num(c.fn->held_()[0]); const Value someLane_52926 = c.fn->held_()[1]; const Value on13_52935 = c.fn->held_()[2]; const Value j_52908 = c.fn->held_()[3]; const Value line8_52919 = c.fn->held_()[4]; const double wide4_53002 = num(c.fn->held_()[5]); const Value w_52910 = c.fn->held_()[6]; const Value free4_52920 = c.fn->held_()[7]; const Value N8_52913 = c.fn->held_()[8]; const Value out8_52909 = c.fn->held_()[9];  Value h4_53053 = c[0]; 
double X02_53054 = (S03_52912 + ({ Value t116626 = ({ const Value t116625[] = {Value(0.0)}; call(h4_53053, undefined, t116625, uint32_t(1)); }); (num(t116626) * G.CELL7_1181); })); double l_53055 = (9.0 + (30.0 * Jpow(num(({ const Value t116627[] = {Value(1.0)}; call(h4_53053, undefined, t116627, uint32_t(1)); })), 1.3))); double c2_53056 = f8433(Value(X02_53054), ({ const Value t116628[] = {Value(2.0)}; call(h4_53053, undefined, t116628, uint32_t(1)); }), w_52910); double o0_53057 = (c2_53056 + (less(({ const Value t116632[] = {Value(3.0)}; call(h4_53053, undefined, t116632, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t116631 = (less(({ const Value t116629[] = {Value(4.0)}; call(h4_53053, undefined, t116629, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t116631 * (1.0 + (0.25 * num(({ const Value t116630[] = {Value(5.0)}; call(h4_53053, undefined, t116630, uint32_t(1)); }))))); })));
if (!truthy(f8435(Value(X02_53054), Value((X02_53054 + l_53055)), free4_52920, N8_52913))) {
return undefined;
}
Value p_53058 = Value(array());
double o_53059 = o0_53057;
{ double s2_53060 = 0.0;
for (; (s2_53060 <= l_53055); (void)(s2_53060 = ({ double t116638 = s2_53060; (t116638 + (1.6 + (1.4 * num(({ const Value t116633 = self; ({ const Value t116634[] = {Value(202.0), ({ double t116635 = (num(j_52908) * 8.0); add(Value(t116635), lengthOf(p_53058, SITE(78629))); }), ({ const Value t116636[] = {Value((num(({ const Value t116637[] = {Value(6.0)}; call(h4_53053, undefined, t116637, uint32_t(1)); })) * 999.0))}; call(G.floor4_1185, undefined, t116636, uint32_t(1)); })}; invoke(t116633, NM(167), SITE(78630), t116634, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t116640 = p_53058; ({ const Value t116641[] = {listed({Value((X02_53054 + s2_53060)), Value(o_53059)})}; invoke(t116640, NM(5), SITE(78631), t116641, uint32_t(1)); }); });
(void)(o_53059 = (o0_53057 + ({ double t116648 = (num(({ const Value t116642 = self; ({ const Value t116643[] = {Value(203.0), ({ double t116644 = (num(j_52908) * 8.0); add(Value(t116644), lengthOf(p_53058, SITE(78632))); }), ({ const Value t116645[] = {Value((num(({ const Value t116646[] = {Value(6.0)}; call(h4_53053, undefined, t116646, uint32_t(1)); })) * 999.0))}; call(G.floor4_1185, undefined, t116645, uint32_t(1)); })}; invoke(t116642, NM(167), SITE(78633), t116643, uint32_t(3)); }); })) - 0.5); (t116648 * (less(({ const Value t116647[] = {Value(3.0)}; call(h4_53053, undefined, t116647, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f8424(p_53058, Value(wide4_53002), Value(0.5), undefined, out8_52909);
return undefined;
}
// ageOf 43751
Value w8476(const Call& c) { Globals& G = *now_; (void)c;     Value w_53225 = c[0]; 
Value a2_53226 = ({ const Value t116931 = G.own4_1205; ({ const Value t116932[] = {w_53225}; invoke(t116931, NM(159), SITE(78712), t116932, uint32_t(1)); }); });
if (!truthy(a2_53226)) {
(void)({ const Value t116933 = G.own4_1205; ({ const Value t116934[] = {w_53225, (a2_53226 = ({ const Value t116935[] = {w_53225}; construct(G.Age_1204, t116935, uint32_t(1)); }))}; invoke(t116933, NM(162), SITE(78713), t116934, uint32_t(2)); }); });
}
return a2_53226;
}
// blank 45602
Value w8577(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1456), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD5_1282)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// winter 46033
Value w8601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t118939 = c[0]; if (t118939.undef()) t118939 = get(self, NM(104), SITE(80005)); Value t_54175 = t118939; 
double d_54176 = Jmod(num(({ Value t118940 = get(get(self, NM(101), SITE(80006)), NM(327), SITE(80007)); add(t118940, Value((num(t_54175) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t118945 = ({ const Value t118944 = ({ const Value t118943 = ({ const Value t118942 = get(get(self, NM(63), SITE(80008)), NM(2734), SITE(80009)); !t118942.none() ? t118942 : ({ Value t118941 = G.WINTER_1296; element(t118941, get(get(self, NM(63), SITE(80010)), NM(1), SITE(80011))); }); }); !truthy(t118943) ? t118943 : Value(((d_54176 > 288.0) || (d_54176 < 105.0))); }); truthy(t118944) ? t118944 : Value(equal(get(self, NM(919), SITE(80012)), TX(6464))); }); truthy(t118945) ? t118945 : Value(equal(get(self, NM(919), SITE(80013)), TX(6466))); })) ? 1.0 : 0.0));
}
// launch 46203
Value w8623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54225 = c[0]; Value k_54226 = c[1]; 
Value R3_54227 = element(G.RATES2_1311, k_54226); Value r_54228 = get(self, NM(1250), SITE(80165)); Value z_54229 = ({ const Value t119092[] = {element(get(R3_54227, NM(88), SITE(80166)), 0.0), element(get(R3_54227, NM(88), SITE(80167)), 1.0), call(r_54228, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t119092, uint32_t(3)); }); double m3_54230 = ({ Value t119093 = get(K_54225, NM(166), SITE(80168)); (num(t119093) / num(add(z_54229, get(K_54225, NM(257), SITE(80169))))); }); Value L2_54231 = ({ Value t119097 = get(K_54225, NM(64), SITE(80170)); add(t119097, Value((({ Value t119096 = get(get(K_54225, NM(212), SITE(80171)), NM(0), SITE(80172)); (num(t119096) - num(({ const Value t119094 = K_54225; ({ const Value t119095[] = {get(K_54225, NM(64), SITE(80173)), z_54229}; invoke(t119094, NM(268), SITE(80174), t119095, uint32_t(2)); }); }))); }) / m3_54230))); }); Value Q_54232 = ({ Value t119101 = get(K_54225, NM(64), SITE(80175)); add(t119101, Value((({ Value t119100 = get(K_54225, NM(272), SITE(80176)); (num(t119100) - num(({ const Value t119098 = K_54225; ({ const Value t119099[] = {get(K_54225, NM(64), SITE(80177)), z_54229}; invoke(t119098, NM(268), SITE(80178), t119099, uint32_t(2)); }); }))); }) / m3_54230))); }); double W8_54233 = (num(Q_54232) - num(L2_54231)); double wd_54234 = (less(get(get(K_54225, NM(102), SITE(80179)), NM(245), SITE(80180)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_54235 = ({ const Value t119102 = get(get(K_54225, NM(103), SITE(80181)), NM(150), SITE(80182)); truthy(t119102) ? t119102 : Value(0.0); });
if (truthy(({ const Value t119104 = ({ const Value t119103 = get(K_54225, NM(393), SITE(80183)); !truthy(t119103) ? t119103 : get(R3_54227, NM(798), SITE(80184)); }); !truthy(t119104) ? t119104 : Value(less(z_54229, Value(45.0), 0)); }))) {
return null;
}
double sp_54236 = ({ double t119105 = Jmax(5.0, std::fabs(num(get(get(K_54225, NM(102), SITE(80185)), NM(245), SITE(80186))))); (t119105 * num(get(R3_54227, NM(166), SITE(80187)))); });
double rel_54237 = ((wd_54234 * sp_54236) - num(v_54235));
double s2_54238 = ((rel_54237 < 0.0) ? (-1.0) : 1.0);
(void)(rel_54237 = (s2_54238 * num(({ const Value t119106[] = {Value(std::fabs(rel_54237)), Value((W8_54233 / 13.0)), Value((W8_54233 / num(get(R3_54227, NM(809), SITE(80188)))))}; call(G.clamp_25, undefined, t119106, uint32_t(3)); }))));
Value X_54239 = ((s2_54238 < 0.0) ? add(Q_54232, Value(3.0)) : Value((num(L2_54231) - 3.0)));
Value e_54240 = made(SHAPE(1464), {k_54226, z_54229, X_54239, add(Value(rel_54237), v_54235), Value(rel_54237), Value(s2_54238), Value(wd_54234), Value(0.0), Value(({ double t119111 = (({ const Value t119107 = self; const Value t119109 = get(t119107, NM(97), SITE(80189)); const double t119110 = (num(t119109) + 1.0); set(t119107, NM(97), Value(t119110), SITE(80190)); t119110; }) * 7.0); (t119111 + double(i32((num(call(r_54228, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R3_54227, NM(798), SITE(80193))) ? Value(0.0) : ({ const Value t119112[] = {get(R3_54227, NM(2741), SITE(80191)), get(R3_54227, NM(2742), SITE(80192)), call(r_54228, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t119112, uint32_t(3)); })), call(r_54228, undefined, nullptr, uint32_t(0)), Value(({ double t119113 = (less(call(r_54228, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t119113 * (1.5 + (3.0 * num(call(r_54228, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t119114 = get(self, NM(168), SITE(80194)); ({ const Value t119115[] = {e_54240}; invoke(t119114, NM(5), SITE(80195), t119115, uint32_t(1)); }); });
return e_54240;
}
// puff 47292
Value w8710(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54735 = c[0]; Value x_54736 = c[1]; Value y_54737 = c[2]; Value m3_54738 = c[3]; Value d_54739 = c[4]; Value X_54740 = c[5]; Value B12_54741 = c[6]; 
Value p_54742 = ({ const Value t120679 = get(B12_54741, NM(584), SITE(81418)); truthy(t120679) ? t120679 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t120680 = get(self, NM(1022), SITE(81419)); ({ const Value t120681[] = {K_54735, add(x_54736, Value(((num(d_54739) * num(({ Value t120682 = element(p_54742, 0.0); add(t120682, Value((less(get(B12_54741, NM(407), SITE(81420)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_54738)))), Value((num(y_54737) - (num(add(element(p_54742, 1.0), Value(0.12))) * num(m3_54738)))), m3_54738, d_54739, Value((num(X_54740) * 3.1)), Value((less(get(B12_54741, NM(407), SITE(81421)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t120680, NM(2748), SITE(81422), t120681, uint32_t(7)); }); });
return undefined;
}
// litter 47970
Value w8757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55461 = c[0]; Value A3_55462 = c[1]; 
const Value t121914 = K_55461; needObject(t121914); Value c2_55463 = get(t121914, NM(110), SITE(82454)); Value css11_55464 = get(t121914, NM(198), SITE(82455)); Value L2_55465 = get(t121914, NM(154), SITE(82456)); Value here3_55466 = get(t121914, NM(102), SITE(82457)); Value f3_55467 = get(t121914, NM(166), SITE(82458)); Value dz_55468 = get(t121914, NM(257), SITE(82459)); Value PX_55469 = get(t121914, NM(268), SITE(82460)); Value PY_55470 = get(t121914, NM(269), SITE(82461)); Value world_55471 = get(t121914, NM(101), SITE(82462)); Value box10_55472 = get(t121914, NM(212), SITE(82463)); Value time_55473 = get(t121914, NM(105), SITE(82464)); Value st4_55474 = ({ const Value t121915[] = {Value(std::fabs(num(get(here3_55466, NM(245), SITE(82465))))), Value(7.0), Value(26.0)}; call(G.ease_28, undefined, t121915, uint32_t(3)); });
if ((less(st4_55474, Value(0.03), 0) || (less(get(here3_55466, NM(2727), SITE(82466)), Value(0.4), 1) && less(get(here3_55466, NM(868), SITE(82467)), Value(0.5), 1)))) {
return undefined;
}
Value R3_55475 = ({ Value t121916 = get(K_55461, NM(351), SITE(82468)); element(t121916, get(here3_55466, NM(355), SITE(82469))); }); double green4_55476 = (truthy(get(R3_55475, NM(458), SITE(82471))) ? 0.0 : (1.0 - num(get(K_55461, NM(248), SITE(82470))))); double n3_55477 = Jround(({ double t121917 = ((5.0 + (34.0 * num(st4_55474))) * (0.25 + (0.75 * green4_55476))); (t121917 * num(get(self, NM(875), SITE(82472)))); })); Value cols_55478 = (less(get(K_55461, NM(252), SITE(82473)), Value(0.2), 1) ? listed({listed({Value(158.0), Value(104.0), Value(44.0)}), listed({Value(178.0), Value(140.0), Value(56.0)}), listed({Value(130.0), Value(78.0), Value(40.0)})}) : listed({listed({Value(96.0), Value(118.0), Value(60.0)}), listed({Value(122.0), Value(130.0), Value(70.0)}), listed({Value(110.0), Value(96.0), Value(60.0)})}));
if ((n3_55477 < 1.0)) {
return undefined;
}
{ double k_55479 = 0.0;
for (; (k_55479 < 3.0); (k_55479 = (k_55479 + 1.0))) {
{
(void)({ const Value t121919 = c2_55463; invoke(t121919, NM(141), SITE(82474), nullptr, uint32_t(0)); });
{ double i_55480 = k_55479;
for (; (i_55480 < n3_55477); (void)(i_55480 = (i_55480 + 3.0))) {
{
double z_55481 = (18.0 + (60.0 * num(({ const Value t121921[] = {Value(51.0), Value(i_55480)}; call(G.hash_29, undefined, t121921, uint32_t(2)); })))); double m3_55482 = (num(f3_55467) / num(add(Value(z_55481), dz_55468))); double W8_55483 = (((num(get(box10_55472, NM(30), SITE(82475))) * (z_55481 + 26.0)) / num(f3_55467)) + 8.0); double X02_55484 = (num(({ Value t121924 = get(K_55461, NM(64), SITE(82476)); add(t121924, Value((({ Value t121923 = get(box10_55472, NM(0), SITE(82477)); (num(t121923) - num(({ const Value t121922[] = {get(K_55461, NM(64), SITE(82478)), Value(1.0)}; call(PX_55469, undefined, t121922, uint32_t(2)); }))); }) / m3_55482))); })) - 4.0); const Value t121929 = listOf(({ const Value t121925[] = {({ const Value t121926[] = {Value(52.0), Value(i_55480)}; call(G.hash_29, undefined, t121926, uint32_t(2)); }), Value(W8_55483), Value((({ Value t121928 = get(self, NM(1173), SITE(82479)); (num(t121928) * (0.75 + (0.3 * num(({ const Value t121927[] = {Value(53.0), Value(i_55480)}; call(G.hash_29, undefined, t121927, uint32_t(2)); }))))); }) + X02_55484))}; call(G.pass_1316, undefined, t121925, uint32_t(3)); })); Value d_55485 = element(t121929, 0.0); Value j_55486 = element(t121929, 1.0); Value x_55487 = ({ const Value t121930[] = {add(Value(X02_55484), d_55485), Value(z_55481)}; call(PX_55469, undefined, t121930, uint32_t(2)); }); double hop2_55488 = std::fabs(std::sin(({ double t121932 = (num(time_55473) * num(add(Value(1.1), ({ const Value t121931[] = {Value(54.0), Value(i_55480)}; call(G.hash_29, undefined, t121931, uint32_t(2)); })))); (t121932 + i_55480); }))); Value y_55489 = ({ const Value t121933[] = {({ Value t121939 = ({ const Value t121934 = world_55471; ({ const Value t121935[] = {({ Value t121936 = get(K_55461, NM(64), SITE(82480)); add(t121936, Value(((num(x_55487) - num(get(A3_55462, NM(1168), SITE(82481)))) / m3_55482))); })}; invoke(t121934, NM(344), SITE(82482), t121935, uint32_t(1)); }); }); add(t121939, Value((hop2_55488 * (0.4 + ({ double t121938 = (5.5 * num(st4_55474)); (t121938 * num(({ const Value t121937[] = {Value(55.0), Value(i_55480), j_55486}; call(G.hash_29, undefined, t121937, uint32_t(3)); }))); }))))); }), Value(z_55481)}; call(PY_55470, undefined, t121933, uint32_t(2)); }); double q2_55490 = ({ double t121941 = (num(time_55473) * (4.0 + (6.0 * num(({ const Value t121940[] = {Value(56.0), Value(i_55480)}; call(G.hash_29, undefined, t121940, uint32_t(2)); }))))); (t121941 + (i_55480 * 1.7)); }); double r_55491 = Jmax(1.0, (0.13 * m3_55482)); double a2_55492 = (std::cos(q2_55490) * r_55491); double b_55493 = (std::sin((q2_55490 * 1.3)) * r_55491);
if (((z_55481 > 27.4) && (z_55481 < 36.6))) {
continue;
}
(void)({ const Value t121942 = c2_55463; ({ const Value t121943[] = {Value((num(x_55487) - a2_55492)), Value((num(y_55489) - b_55493))}; invoke(t121942, NM(148), SITE(82483), t121943, uint32_t(2)); }); });
(void)({ const Value t121944 = c2_55463; ({ const Value t121945[] = {add(x_55487, Value((b_55493 * 0.4))), Value((num(y_55489) - (a2_55492 * 0.4)))}; invoke(t121944, NM(147), SITE(82484), t121945, uint32_t(2)); }); });
(void)({ const Value t121946 = c2_55463; ({ const Value t121947[] = {add(x_55487, Value(a2_55492)), add(y_55489, Value(b_55493))}; invoke(t121946, NM(147), SITE(82485), t121947, uint32_t(2)); }); });
(void)({ const Value t121948 = c2_55463; ({ const Value t121949[] = {Value((num(x_55487) - (b_55493 * 0.4))), add(y_55489, Value((a2_55492 * 0.4)))}; invoke(t121948, NM(147), SITE(82486), t121949, uint32_t(2)); }); });
(void)({ const Value t121950 = c2_55463; invoke(t121950, NM(146), SITE(82487), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t121954 = ({ const Value t121951[] = {({ const Value t121952 = L2_55465; ({ const Value t121953[] = {element(cols_55478, k_55479)}; invoke(t121952, NM(237), SITE(82488), t121953, uint32_t(1)); }); }), Value(0.9)}; call(css11_55464, undefined, t121951, uint32_t(2)); }); set(c2_55463, NM(49), t121954, SITE(82489)); t121954; });
(void)({ const Value t121955 = c2_55463; invoke(t121955, NM(143), SITE(82490), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 48263
Value w8793(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_55647 = c.fn->held_()[0]; const Value R3_55645 = c.fn->held_()[1]; const Value s2_55644 = c.fn->held_()[2];   
(void)({ const Value t122215 = p2_55647; ({ const Value t122216[] = {Value(0.0), Value(0.0), R3_55645, (truthy(get(s2_55644, NM(1254), SITE(82676))) ? ({ const Value t122217 = p2_55647; ({ const Value t122218[] = {Value((-num(R3_55645))), R3_55645, R3_55645, Value((-num(R3_55645))), listed({Value(0.0), TX(6497)}), listed({Value(0.45), TX(3789)}), listed({Value(1.0), TX(6498)})}; invoke(t122217, NM(201), SITE(82674), t122218, uint32_t(7)); }); }) : ({ const Value t122219 = p2_55647; ({ const Value t122220[] = {Value((-num(R3_55645))), R3_55645, R3_55645, Value((-num(R3_55645))), listed({Value(0.0), TX(6499)}), listed({Value(0.5), TX(6500)}), listed({Value(1.0), TX(6501)})}; invoke(t122219, NM(201), SITE(82675), t122220, uint32_t(7)); }); }))}; invoke(t122215, NM(94), SITE(82677), t122216, uint32_t(4)); }); });
(void)({ const Value t122221 = p2_55647; ({ const Value t122222[] = {Value(0.0), Value(0.0), Value((num(R3_55645) * 0.62)), TX(1618)}; invoke(t122221, NM(94), SITE(82678), t122222, uint32_t(4)); }); });
if (!truthy(get(s2_55644, NM(1254), SITE(82679)))) {
for (Walk t122223(listed({Value(0.72), Value(0.8), Value(0.9)})); t122223.next();) { Value q2_55648 = t122223.now();
(void)({ const Value t122224 = p2_55647; ({ const Value t122225[] = {Value(0.0), Value(0.0), Value((num(R3_55645) * num(q2_55648))), Value(0.0), Value(G.TAU27_1327), TX(6502), Value(0.003)}; invoke(t122224, NM(158), SITE(82680), t122225, uint32_t(7)); }); });
}
} else {
{ double n3_55649 = 0.0;
for (; (n3_55649 < 10.0); (n3_55649 = (n3_55649 + 1.0))) {
(void)({ const Value t122227 = p2_55647; ({ const Value t122228[] = {Value(((std::cos(((({ double t122229 = n3_55649; (t122229 * G.TAU27_1327); }) / 10.0) + 0.3)) * num(R3_55645)) * 0.82)), Value(((std::sin(((({ double t122230 = n3_55649; (t122230 * G.TAU27_1327); }) / 10.0) + 0.3)) * num(R3_55645)) * 0.82)), Value(0.006), TX(6503), Value(0.0)}; invoke(t122227, NM(94), SITE(82681), t122228, uint32_t(5)); }); });
} }
}
return undefined;
}
// drum 48594
Value w8823(const Call& c) { (void)c;     Value p_55748 = c[0]; Value t122585 = c[1]; if (t122585.undef()) t122585 = Value(object()); Value s2_55749 = t122585; 
(void)({ const Value t122586 = p_55748; ({ const Value t122587[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t122586, NM(289), SITE(82859), t122587, uint32_t(3)); }); });
Value C4_55750 = ({ const Value t122588 = get(s2_55749, NM(110), SITE(82860)); truthy(t122588) ? t122588 : TX(6552); });
(void)({ const Value t122589 = p_55748; ({ const Value t122590[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t122591 = p_55748; ({ const Value t122592[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(6553)}), listed({Value(0.3), C4_55750}), listed({Value(0.42), TX(3599)}), listed({Value(1.0), TX(6554)})}; invoke(t122591, NM(201), SITE(82861), t122592, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t122589, NM(108), SITE(82862), t122590, uint32_t(7)); }); });
for (Walk t122593(listed({Value(0.29), Value(0.59)})); t122593.next();) { Value y_55751 = t122593.now();
{
(void)({ const Value t122594 = p_55748; ({ const Value t122595[] = {listed({listed({Value(0.0), y_55751}), listed({Value(0.585), y_55751})}), TX(6555), Value(0.022)}; invoke(t122594, NM(168), SITE(82863), t122595, uint32_t(3)); }); });
(void)({ const Value t122596 = p_55748; ({ const Value t122597[] = {listed({listed({Value(0.01), add(y_55751, Value(0.012))}), listed({Value(0.575), add(y_55751, Value(0.012))})}), TX(6556), Value(0.008)}; invoke(t122596, NM(168), SITE(82864), t122597, uint32_t(3)); }); });
}
}
if (truthy(get(s2_55749, NM(1167), SITE(82865)))) {
{
(void)({ const Value t122598 = p_55748; ({ const Value t122599[] = {TX(6557), Value(0.29), Value(0.5), Value(0.05), TX(6558), TX(34), Value(600.0)}; invoke(t122598, NM(104), SITE(82866), t122599, uint32_t(7)); }); });
double l_55752 = (less(lengthOf(get(s2_55749, NM(1167), SITE(82867)), SITE(82868)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t122600 = p_55748; ({ const Value t122601[] = {get(s2_55749, NM(1167), SITE(82869)), Value(0.29), Value(0.42), Value(l_55752), TX(6558)}; invoke(t122600, NM(104), SITE(82870), t122601, uint32_t(5)); }); });
}
}
(void)({ const Value t122602 = p_55748; ({ const Value t122603[] = {TX(6559), TX(6560), Value(0.0)}; invoke(t122602, NM(766), SITE(82871), t122603, uint32_t(3)); }); });
return undefined;
}
// robot 48803
Value w8851(const Call& c) { (void)c;     Value p_55859 = c[0]; Value t122946 = c[1]; if (t122946.undef()) t122946 = Value(object()); Value s2_55860 = t122946; 
(void)({ const Value t122947 = p_55859; ({ const Value t122948[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t122947, NM(289), SITE(83063), t122948, uint32_t(3)); }); });
(void)({ const Value t122949 = p_55859; ({ const Value t122950[] = {TX(6645), TX(326)}; invoke(t122949, NM(766), SITE(83064), t122950, uint32_t(2)); }); });
(void)({ const Value t122951 = p_55859; ({ const Value t122952[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(1611), Value(0.0)}; invoke(t122951, NM(108), SITE(83065), t122952, uint32_t(6)); }); });
(void)({ const Value t122953 = p_55859; ({ const Value t122954[] = {Value((less(get(s2_55860, NM(96), SITE(83066)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_55860, NM(104), SITE(83067))), 1.2) < 0.6) ? TX(6646) : TX(6647)), Value(0.0)}; invoke(t122953, NM(94), SITE(83068), t122954, uint32_t(5)); }); });
if (truthy(get(s2_55860, NM(652), SITE(83069)))) {
(void)({ const Value t122955 = p_55859; ({ const Value t122956[] = {Value(0.0), Value(0.09), Value(function(w8852, "", 1, {}, 2))}; invoke(t122955, NM(410), SITE(83070), t122956, uint32_t(3)); }); });
}
return undefined;
}
// begin 51042
Value w8998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_56407 = c[0]; Value sig_56408 = c[1]; 
if (!equal(d_56407, get(self, NM(766), SITE(83702)))) {
(void)({ const Value t124010 = self; invoke(t124010, NM(161), SITE(83703), nullptr, uint32_t(0)); });
}
(void)({ const Value t124011 = d_56407; set(self, NM(766), t124011, SITE(83704)); t124011; });
(void)({ const Value t124012 = sig_56408; set(self, NM(2779), t124012, SITE(83705)); t124012; });
({ const Value t124013 = self; const Value t124015 = get(t124013, NM(97), SITE(83706)); const double t124016 = (num(t124015) + 1.0); set(t124013, NM(97), Value(t124016), SITE(83707)); t124016; });
(void)({ const double t124017 = 320000.0; set(self, NM(37), Value(t124017), SITE(83708)); t124017; });
(void)({ const double t124019 = ({ const double t124018 = 0.0; set(self, NM(303), Value(t124018), SITE(83709)); t124018; }); set(self, NM(20), Value(t124019), SITE(83710)); t124019; });
if ((Jmod(num(get(self, NM(97), SITE(83711))), 40.0) == 0.0)) {
{
for (Walk t124020(get(self, NM(200), SITE(83712))); t124020.next();) { const Value t124021 = listOf(t124020.now()); Value k_56409 = element(t124021, 0.0); Value e_56410 = element(t124021, 1.0);
if (({ double t124024 = ({ Value t124022 = get(self, NM(97), SITE(83713)); (num(t124022) - num(get(e_56410, NM(2704), SITE(83714)))); }); (t124024 > (({ Value t124023 = get(self, NM(2778), SITE(83715)); less(t124023, Value((G.MOST7_1524 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t124025 = self; ({ const Value t124026[] = {k_56409, e_56410}; invoke(t124025, NM(893), SITE(83716), t124026, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(1949), SITE(83717)), NM(160), SITE(83718)), Value(4000.0), 1)) {
(void)({ const Value t124027 = get(self, NM(1949), SITE(83719)); invoke(t124027, NM(161), SITE(83720), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 58138
Value w9301(const Call& c) { (void)c;   const Value P14_58073 = c.fn->held_()[0];  const Value t127900 = listOf(c[0]); Value t_58074 = element(t127900, 0.0); Value a2_58075 = element(t127900, 1.0); 
(void)({ const Value t127901 = P14_58073; ({ const Value t127902[] = {Value((num(a2_58075) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t127901, NM(212), SITE(86144), t127902, uint32_t(5)); }); });
(void)({ const Value t127903 = P14_58073; ({ const Value t127904[] = {Value((num(a2_58075) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t127903, NM(212), SITE(86145), t127904, uint32_t(5)); }); });
(void)({ const Value t127905 = P14_58073; ({ const Value t127906[] = {t_58074, a2_58075, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t127905, NM(60), SITE(86146), t127906, uint32_t(5)); }); });
return undefined;
}
// head3 58915
Value w9381(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58420 = c[0]; Value x_58421 = c[1]; Value y_58422 = c[2]; Value r_58423 = c[3]; Value n3_58424 = c[4]; 
Value l_58425 = Value(array());
{ double e_58426 = 0.0;
for (; less(Value(e_58426), n3_58424, 0); (e_58426 = (e_58426 + 1.0))) {
{
double a2_58427 = ({ double t128598 = (e_58426 / num(n3_58424)); (t128598 * G.TAU33_1722); }); double k_58428 = (num(r_58423) * ({ double t128600 = (truthy(double(i32(e_58426) & i32(1.0))) ? 0.8 : 1.04); (t128600 + (0.14 * (num(({ const Value t128599[] = {s2_58420, Value(e_58426), n3_58424}; call(G.hash_29, undefined, t128599, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t128601 = l_58425; ({ const Value t128602[] = {listed({add(x_58421, Value((std::cos(a2_58427) * k_58428))), Value(Jmax(0.02, num(add(y_58422, Value(((std::sin(a2_58427) * k_58428) * 0.8))))))})}; invoke(t128601, NM(5), SITE(86553), t128602, uint32_t(1)); }); });
}
} }
return l_58425;
}
// burros 60013
Value w9458(const Call& c) { (void)c;     Value K_58890 = c[0]; Value q2_58891 = c[1]; Value T4_58892 = c[2]; 
(void)({ const Value t130218 = K_58890; ({ const Value t130219[] = {q2_58891, TX(761), made(SHAPE(1154), {Value(double(i32((2.0 + (num(({ const Value t130220 = T4_58892; ({ const Value t130221[] = {Value(1.0)}; invoke(t130220, NM(108), SITE(87571), t130221, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_58891, NM(88), SITE(87572)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(6962), TX(6963)}), listed({TX(764), TX(6964)}), listed({TX(6965), TX(6966)}), listed({TX(6967), TX(6968)})})})}; invoke(t130218, NM(1429), SITE(87573), t130219, uint32_t(3)); }); });
return undefined;
}
// plot 60320
Value w9498(const Call& c) { Globals& G = *now_; (void)c;     Value sd_59125 = c[0]; Value i_59126 = c[1]; 
double b_59127 = std::floor((num(i_59126) / 16.0)); Value l_59128 = f2362(sd_59125, b_59127); Value k_59129 = element(l_59128, (num(i_59126) - (b_59127 * 16.0))); double N8_59130 = (equal(k_59129, Value(0.0)) ? 9.0 : 4.0); Value all6_59131 = lengthOf(({ const Value t130856 = l_59128; ({ const Value t130857[] = {Value(function(w9499, "", 1, {k_59129}, 2))}; invoke(t130856, NM(4), SITE(88008), t130857, uint32_t(1)); }); }), SITE(88009)); Value o_59132 = lengthOf(({ const Value t130860 = ({ const Value t130858 = l_59128; ({ const Value t130859[] = {Value(0.0), Value((num(i_59126) - (b_59127 * 16.0)))}; invoke(t130858, NM(197), SITE(88010), t130859, uint32_t(2)); }); }); ({ const Value t130861[] = {Value(function(w9500, "", 1, {k_59129}, 2))}; invoke(t130860, NM(4), SITE(88011), t130861, uint32_t(1)); }); }), SITE(88012)); double at14_59133 = ((N8_59130 == 9.0) ? Jmod((Jmod(num(add(o_59132, Value((b_59127 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_59131, Value(1.0)) ? (1.0 + double(i32(b_59127) & i32(1.0))) : (equal(o_59132, Value((num(all6_59131) - 1.0))) ? 3.0 : Jmod(num(o_59132), 3.0))));
return made(SHAPE(1533), {element(element(G.KIND10_1777, k_59129), 0.0), element(element(G.KIND10_1777, k_59129), 1.0), Value((less(k_59129, Value(2.0), 0) ? 6.0 : ((equal(k_59129, Value(3.0)) || equal(k_59129, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at14_59133 + 0.5) / N8_59130))});
}
// function 61947
Value w9621(const Call& c) { (void)c;   const Value K_59550 = c.fn->held_()[0]; const Value k_59551 = c.fn->held_()[1];  Value X_59552 = c[0]; 
return ({ const Value t131509 = get(K_59550, NM(101), SITE(88350)); ({ const Value t131510[] = {X_59552, Value(function(w9622, "", 1, {k_59551}, 2))}; invoke(t131509, NM(274), SITE(88351), t131510, uint32_t(2)); }); });
}
// speedrun 62474
Value w9661(const Call& c) { Globals& G = *now_; (void)c;     Value K_59725 = c[0]; Value i_59726 = c[1]; Value T4_59727 = c[2]; 
Value P14_59728 = ({ const Value t131791[] = {K_59725, T4_59727}; call(G.kit3_1879, undefined, t131791, uint32_t(2)); }); Value r_59729 = get(T4_59727, NM(108), SITE(88522));
if (!truthy(({ const Value t131792[] = {K_59725}; call(G.day6_1880, undefined, t131792, uint32_t(1)); }))) {
{
(void)({ const Value t131793 = P14_59728; ({ const Value t131794[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t131793, NM(212), SITE(88523), t131794, uint32_t(5)); }); });
(void)({ const Value t131795 = P14_59728; ({ const Value t131796[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_59726, NM(86), SITE(88524))}; invoke(t131795, NM(222), SITE(88525), t131796, uint32_t(9)); }); });
return undefined;
}
}
double w_59730 = 360.0; double u_59731 = Jmod(num(({ double t131798 = (num(get(K_59725, NM(105), SITE(88526))) * 0.055); add(Value(t131798), ({ const Value t131797[] = {Value(1.0)}; call(r_59729, undefined, t131797, uint32_t(1)); })); })), 1.0); double d_59732 = (less(({ const Value t131799[] = {Value(2.0)}; call(r_59729, undefined, t131799, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_59733 = ((d_59732 * ((u_59731 * 2.0) - 1.0)) * w_59730); double al_59734 = ({ Value t131802 = ({ const Value t131800[] = {Value(u_59731), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t131800, uint32_t(3)); }); (num(t131802) * (1.0 - num(({ const Value t131801[] = {Value(u_59731), Value(0.94), Value(1.0)}; call(G.ease_28, undefined, t131801, uint32_t(3)); })))); });
(void)({ const Value t131803 = P14_59728; ({ const Value t131804[] = {listed({listed({listed({Value((-w_59730)), Value((-1.2))}), listed({Value(w_59730), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t131803, NM(213), SITE(88527), t131804, uint32_t(3)); }); });
{ double e_59735 = (-5.0);
for (; (e_59735 < 6.0); (e_59735 = (e_59735 + 1.0))) {
{
(void)({ const Value t131806 = P14_59728; ({ const Value t131807[] = {listed({listed({listed({Value((e_59735 * 60.0)), Value((-1.2))}), listed({Value((e_59735 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t131806, NM(213), SITE(88528), t131807, uint32_t(3)); }); });
(void)({ const Value t131808 = P14_59728; ({ const Value t131809[] = {Value((e_59735 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t131808, NM(212), SITE(88529), t131809, uint32_t(6)); }); });
}
} }
{ double e_59736 = 0.0;
for (; (e_59736 < 3.0); (e_59736 = (e_59736 + 1.0))) {
{
double a2_59737 = ((-26.0) + (e_59736 * 9.0));
(void)({ const Value t131811 = P14_59728; ({ const Value t131812[] = {listed({listed({Value(a2_59737), Value(0.0)}), listed({Value(a2_59737), Value(2.4)}), listed({Value((a2_59737 + 3.0)), Value(4.0)}), listed({Value((a2_59737 + 6.0)), Value(2.4)}), listed({Value((a2_59737 + 6.0)), Value(0.0)})}), ({ Value t131813 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t131813, e_59736); })}; invoke(t131811, NM(211), SITE(88530), t131812, uint32_t(2)); }); });
}
} }
(void)({ const Value t131814 = get(K_59725, NM(110), SITE(88531)); const Value t131816 = get(t131814, NM(163), SITE(88532)); const double t131817 = (num(t131816) * al_59734); set(t131814, NM(163), Value(t131817), SITE(88533)); t131817; });
{ double e_59738 = 11.0;
for (; (e_59738 > 0.0); (e_59738 = (e_59738 - 1.0))) {
(void)({ Value t131826 = get(K_59725, NM(110), SITE(88534)); Value t131827 = ({ const Value t131819 = P14_59728; ({ const Value t131820[] = {Value((x_59733 - ((d_59732 * e_59738) * 6.5)))}; invoke(t131819, NM(90), SITE(88535), t131820, uint32_t(1)); }); }); Value t131828 = ({ const Value t131821 = P14_59728; ({ const Value t131822[] = {Value((0.4 + (e_59738 * 0.22)))}; invoke(t131821, NM(207), SITE(88536), t131822, uint32_t(1)); }); }); double t131829 = ({ double t131823 = (0.8 + (e_59738 * 0.34)); (t131823 * num(get(P14_59728, NM(200), SITE(88537)))); }); Value t131830 = ({ const Value t131824 = K_59725; ({ const Value t131825[] = {get(get(K_59725, NM(154), SITE(88538)), NM(63), SITE(88539)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K_59725, NM(154), SITE(88540)), NM(231), SITE(88541))))))}; invoke(t131824, NM(199), SITE(88542), t131825, uint32_t(3)); }); }); double t131831 = (0.4 * (1.0 - (e_59738 / 12.0))); f55(t131826, t131827, t131828, t131829, t131830, Value(t131831), Value(e_59738)); });
} }
(void)({ const Value t131832 = P14_59728; ({ const Value t131833[] = {({ const Value t131834 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t131835[] = {Value(function(w9662, "", 1, {Value(x_59733), Value(d_59732)}, 2))}; invoke(t131834, NM(41), SITE(88543), t131835, uint32_t(1)); }); }), ({ Value t131837 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t131837, double(i32((num(({ const Value t131836[] = {Value(3.0)}; call(r_59729, undefined, t131836, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t131832, NM(211), SITE(88544), t131833, uint32_t(2)); }); });
(void)({ const Value t131838 = P14_59728; ({ const Value t131839[] = {({ const Value t131840 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t131841[] = {Value(function(w9663, "", 1, {Value(x_59733), Value(d_59732)}, 2))}; invoke(t131840, NM(41), SITE(88545), t131841, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t131838, NM(211), SITE(88546), t131839, uint32_t(2)); }); });
(void)({ const Value t131842 = get(K_59725, NM(110), SITE(88547)); const Value t131844 = get(t131842, NM(163), SITE(88548)); const double t131845 = (num(t131844) / ({ const double t131846 = al_59734; truthy(t131846) ? t131846 : 1.0; })); set(t131842, NM(163), Value(t131845), SITE(88549)); t131845; });
(void)({ const Value t131847[] = {K_59725, i_59726, Value((num(get(i_59726, NM(88), SITE(88550))) - 1.0)), listed({listed({Value((-40.0)), TX(1274), element(G.PAINT_1889, 2.0)}), listed({Value(14.0), TX(2040), element(G.PAINT_1889, 3.0), Value((-1.0))}), listed({Value(22.0), TX(306), TX(7264), Value(1.0), Value(7.0)})})}; call(G.cars2_1886, undefined, t131847, uint32_t(4)); });
(void)({ const Value t131848[] = {K_59725, i_59726, Value((num(get(i_59726, NM(88), SITE(88551))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(3), {TX(49), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(3), {TX(949), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1545), {TX(51), Value(1.0), Value(2.0)})})})}; call(G.people3_1885, undefined, t131848, uint32_t(4)); });
return undefined;
}
// function 63289
Value w9730(const Call& c) { (void)c;   const Value b_60202 = c.fn->held_()[0];  Value __60203 = c[0]; Value e_60204 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_60204) * 3.0))), Value((equal(b_60202, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_60204) * 3.0))), add(b_60202, Value(0.9))})});
}
// function 63689
Value w9769(const Call& c) { (void)c;     Value a2_60466 = c[0]; 
return listed({listed({a2_60466, Value(0.0)}), listed({a2_60466, Value(8.4)})});
}
// oldtractors 64997
Value w9927(const Call& c) { Globals& G = *now_; (void)c;     Value K_61316 = c[0]; Value q2_61317 = c[1]; Value T4_61318 = c[2]; 
Value g_61319 = ({ const Value t136049[] = {K_61316, Value(110.0), Value(3.4), Value((num(({ const Value t136050 = T4_61318; ({ const Value t136051[] = {Value(1.0)}; invoke(t136050, NM(108), SITE(91151), t136051, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t136049, uint32_t(4)); }); Value d_61320 = ({ const Value t136052 = get(g_61319, NM(96), SITE(91152)); truthy(t136052) ? t136052 : Value(1.0); });
{ double e_61321 = 0.0;
for (; (e_61321 < 4.0); (e_61321 = (e_61321 + 1.0))) {
{
double X_61322 = ({ Value t136055 = ({ Value t136054 = get(q2_61317, NM(64), SITE(91153)); add(t136054, get(g_61319, NM(0), SITE(91154))); }); (num(t136055) - ((num(d_61320) * e_61321) * 5.4)); }); const Value t136058 = listOf(({ const Value t136056 = T4_61318; ({ const Value t136057[] = {Value(X_61322)}; invoke(t136056, NM(6), SITE(91155), t136057, uint32_t(1)); }); })); Value x_61323 = element(t136058, 0.0); Value y_61324 = element(t136058, 1.0);
(void)({ const Value t136059 = G.small3_1920; ({ const Value t136060[] = {K_61316, ({ Obj* t136061 = object(2); copyInto(t136061, q2_61317); t136061->put(NM(92), ({ Value t136062 = get(q2_61317, NM(92), SITE(91156)); add(t136062, Value(e_61321)); })); Value{t136061}; }), ({ Obj* t136063 = object(4); copyInto(t136063, T4_61318); t136063->put(NM(0), x_61323); t136063->put(NM(33), y_61324); t136063->put(NM(108), Value(function(w9928, "r", 0, {d_61320}, 2))); Value{t136063}; })}; invoke(t136059, NM(2837), SITE(91157), t136060, uint32_t(3)); }); });
(void)({ const Value t136064 = get(K_61316, NM(110), SITE(91158)); invoke(t136064, NM(54), SITE(91159), nullptr, uint32_t(0)); });
(void)({ const Value t136065 = get(K_61316, NM(110), SITE(91160)); ({ const Value t136066[] = {Value(0.0), Value(((-0.72) * num(get(T4_61318, NM(200), SITE(91161)))))}; invoke(t136065, NM(165), SITE(91162), t136066, uint32_t(2)); }); });
(void)({ const Value t136067 = K_61316; ({ const Value t136068[] = {Value((X_61322 - (0.72 * num(d_61320)))), get(q2_61317, NM(88), SITE(91163)), ({ Obj* t136069 = object(5); copyInto(t136069, ({ const Value t136070 = K_61316; ({ const Value t136071[] = {({ Value t136072 = get(q2_61317, NM(92), SITE(91164)); add(t136072, Value(e_61321)); })}; invoke(t136070, NM(330), SITE(91165), t136071, uint32_t(1)); }); })); t136069->put(NM(95), TX(856)); t136069->put(NM(96), d_61320); t136069->put(NM(125), Value(2.0)); t136069->put(NM(117), Value(0.96)); Value{t136069}; })}; invoke(t136067, NM(107), SITE(91166), t136068, uint32_t(3)); }); });
(void)({ const Value t136073 = get(K_61316, NM(110), SITE(91167)); invoke(t136073, NM(61), SITE(91168), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 65326
Value w9960(const Call& c) { Globals& G = *now_; (void)c;   const double s2_61528 = num(c.fn->held_()[0]);  Value u_61532 = c[0]; 
return listed({Value((s2_61528 * ({ Value t136640 = f9957((num(u_61532) * 56.0)); (num(t136640) - num(({ const Value t136639[] = {Value(11.0), Value(7.0), u_61532}; call(G.mix_26, undefined, t136639, uint32_t(3)); }))); }))), Value(({ double t136641 = (num(u_61532) * 56.0); (t136641 - (truthy(u_61532) ? 0.0 : 8.0)); }))});
}
// raftcamp 65675
Value w9989(const Call& c) { Globals& G = *now_; (void)c;     Value K_61753 = c[0]; Value i_61754 = c[1]; Value T4_61755 = c[2]; 
Value P14_61756 = ({ const Value t137260[] = {K_61753, ({ const Value t137261[] = {K_61753, i_61754, T4_61755}; call(G.atRoad_1923, undefined, t137261, uint32_t(3)); })}; call(G.kit4_1921, undefined, t137260, uint32_t(2)); });
{
Value G15_61761 = get(({ Value t137264 = get(K_61753, NM(351), SITE(91877)); element(t137264, get(({ const Value t137262 = get(K_61753, NM(101), SITE(91878)); ({ const Value t137263[] = {get(i_61754, NM(64), SITE(91879)), Value(12.0)}; invoke(t137262, NM(6), SITE(91880), t137263, uint32_t(2)); }); }), NM(355), SITE(91881))); }), NM(342), SITE(91882));
(void)({ const Value t137265 = P14_61756; ({ const Value t137266[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t137267 = K_61753; ({ const Value t137268[] = {({ const Value t137269 = K_61753; ({ const Value t137270[] = {Value(0.0), ({ const Value t137271 = get(K_61753, NM(154), SITE(91883)); ({ const Value t137272[] = {(truthy(({ const Value t137273 = global(NM(136), SITE(91884)); ({ const Value t137274[] = {G15_61761}; invoke(t137273, NM(1445), SITE(91885), t137274, uint32_t(1)); }); })) ? G15_61761 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t137271, NM(237), SITE(91886), t137272, uint32_t(1)); }); })}; invoke(t137269, NM(256), SITE(91887), t137270, uint32_t(2)); }); })}; invoke(t137267, NM(198), SITE(91888), t137268, uint32_t(1)); }); }), Value(false)}; invoke(t137265, NM(211), SITE(91889), t137266, uint32_t(3)); }); });
}
(void)f9990((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P14_61756);
(void)f9990((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P14_61756);
for (Walk t137275(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t137275.next();) { const Value t137276 = listOf(t137275.now()); Value a2_61762 = element(t137276, 0.0); Value q2_61763 = element(t137276, 1.0);
{
(void)({ const Value t137277 = P14_61756; ({ const Value t137278[] = {listed({listed({Value((num(a2_61762) - 1.7)), Value(0.0)}), listed({Value((num(a2_61762) - 0.3)), Value(1.3)}), listed({add(a2_61762, Value(0.4)), Value(1.3)}), listed({add(a2_61762, Value(1.7)), Value(0.0)})}), q2_61763}; invoke(t137277, NM(211), SITE(91890), t137278, uint32_t(2)); }); });
(void)({ const Value t137279 = P14_61756; ({ const Value t137280[] = {listed({listed({add(a2_61762, Value(0.4)), Value(1.3)}), listed({add(a2_61762, Value(1.7)), Value(0.0)}), listed({add(a2_61762, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t137279, NM(218), SITE(91891), t137280, uint32_t(2)); }); });
if (less(get(get(K_61753, NM(154), SITE(91892)), NM(189), SITE(91893)), Value(0.3), 1)) {
(void)({ const Value t137281 = P14_61756; ({ const Value t137282[] = {a2_61762, Value(0.5), Value(2.0), G.WARM3_275, Value(0.5)}; invoke(t137281, NM(227), SITE(91894), t137282, uint32_t(5)); }); });
}
}
}
(void)({ const Value t137283 = P14_61756; ({ const Value t137284[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t137283, NM(212), SITE(91895), t137284, uint32_t(5)); }); });
(void)({ const Value t137285 = P14_61756; ({ const Value t137286[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P14_61756, NM(205), SITE(91896)), Value(1.0)}; invoke(t137285, NM(213), SITE(91897), t137286, uint32_t(3)); }); });
(void)({ const Value t137287 = P14_61756; ({ const Value t137288[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t137287, NM(212), SITE(91898), t137288, uint32_t(5)); }); });
(void)({ const Value t137289 = P14_61756; ({ const Value t137290[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t137289, NM(228), SITE(91899), t137290, uint32_t(7)); }); });
if (less(get(get(K_61753, NM(154), SITE(91900)), NM(189), SITE(91901)), Value(0.3), 1)) {
(void)({ const Value t137291 = P14_61756; ({ const Value t137292[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t137291, NM(227), SITE(91902), t137292, uint32_t(5)); }); });
}
if (less(get(get(K_61753, NM(102), SITE(91903)), NM(83), SITE(91904)), Value(0.3), 0)) {
(void)({ const Value t137293 = listed({listed({Value((-8.0)), made(SHAPE(1560), {Value((-1.0)), TX(615), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1208), {Value(1.0), TX(615)})}), listed({Value(4.4), made(SHAPE(1208), {Value((-1.0)), TX(856)})}), listed({Value(5.4), made(SHAPE(1208), {Value((-1.0)), TX(856)})}), listed({Value(9.6), made(SHAPE(181), {Value((-1.0)), TX(613)})})}); ({ const Value t137294[] = {Value(function(w9992, "", 2, {K_61753, i_61754}, 2))}; invoke(t137293, NM(12), SITE(91905), t137294, uint32_t(1)); }); });
}
return undefined;
}
// species 66266
Value w10013(const Call& c) { (void)c;     Value r_61832 = c[0]; 
return (less(r_61832, Value(0.4), 0) ? listed({TX(7237), Value(7.0), Value(12.0)}) : (less(r_61832, Value(0.7), 0) ? listed({TX(7056), Value(1.0), Value(2.0)}) : listed({TX(7057), Value(1.0), Value(2.0)})));
}
// umbrella 66594
Value w10054(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137679[] = {Value(7.0), G.umbrella4_1962}; call(G.set5_1954, undefined, t137679, uint32_t(2)); });
}
// function 67845
Value w10246(const Call& c) { (void)c;   const Value K_62899 = c.fn->held_()[0]; const Value i_62900 = c.fn->held_()[1];   
{ double j_62907 = 0.0;
for (; (j_62907 < 5.0); (j_62907 = (j_62907 + 1.0))) {
(void)({ const Value t139844 = K_62899; ({ const Value t139845[] = {({ Value t139846 = add(get(i_62900, NM(64), SITE(93405)), Value(10.0)); add(t139846, Value((j_62907 * 1.3))); }), Value((num(get(i_62900, NM(88), SITE(93406))) - 1.0)), ({ Obj* t139847 = object(4); copyInto(t139847, ({ const Value t139848 = K_62899; ({ const Value t139849[] = {Value(Jmod(num(({ Value t139850 = get(i_62900, NM(86), SITE(93407)); add(t139850, Value(j_62907)); })), 67.0))}; invoke(t139848, NM(330), SITE(93408), t139849, uint32_t(1)); }); })); t139847->put(NM(112), ({ Value t139851 = listed({TX(7361), TX(7519), TX(7361), TX(7520), TX(703)}); element(t139851, j_62907); })); t139847->put(NM(117), Value(((j_62907 == 2.0) ? 0.7 : 1.0))); t139847->put(NM(96), Value((truthy(double(i32(j_62907) & i32(1.0))) ? (-1.0) : 1.0))); Value{t139847}; })}; invoke(t139844, NM(107), SITE(93409), t139845, uint32_t(3)); }); });
} }
return undefined;
}
// function 68780
Value w10319(const Call& c) { (void)c;   const Value X_63305 = c.fn->held_()[0]; const Value z_63306 = c.fn->held_()[1]; const Value n3_63304 = c.fn->held_()[2]; const Value o_63307 = c.fn->held_()[3];  Value K2_63308 = c[0]; 
return f10314(K2_63308, X_63305, z_63306, Value(function(w10320, "", 0, {K2_63308, n3_63304, X_63305, z_63306, o_63307}, 2)));
}
// function 68958
Value w10339(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63363 = c.fn->held_()[0];   
{ double e_63366 = 0.0;
for (; (e_63366 < 5.0); (e_63366 = (e_63366 + 1.0))) {
(void)({ double t141219 = ((-1.5) + (e_63366 * 0.74)); double t141220 = (0.34 + (0.16 * num(({ const Value t141215 = S37_63363; ({ const Value t141216[] = {Value((20.0 + e_63366))}; invoke(t141215, NM(108), SITE(94325), t141216, uint32_t(1)); }); })))); Value t141221 = ({ Value t141218 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_2049, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t141218, Jmod(double(i32(num(({ double t141217 = e_63366; add(Value(t141217), get(S37_63363, NM(92), SITE(94326))); }))) & i32(7.0)), 5.0)); }); f2588(S37_63363, t141219, 0.08, 0.68, t141220, t141221, 4.0, (e_63366 * 7.0)); });
} }
(void)({ const Value t141222 = get(S37_63363, NM(968), SITE(94327)); ({ const Value t141223[] = {add(get(S37_63363, NM(90), SITE(94328)), Value(0.2)), add(get(S37_63363, NM(88), SITE(94329)), Value(0.3)), ({ Obj* t141224 = object(6); copyInto(t141224, ({ const Value t141225 = get(S37_63363, NM(968), SITE(94330)); ({ const Value t141226[] = {Value(double(i32(num(get(S37_63363, NM(92), SITE(94331)))) & i32(1023.0)))}; invoke(t141225, NM(330), SITE(94332), t141226, uint32_t(1)); }); })); t141224->put(NM(95), TX(856)); t141224->put(NM(517), TX(918)); t141224->put(NM(96), Value(1.0)); t141224->put(NM(125), Value(2.0)); t141224->put(NM(126), TX(740)); Value{t141224}; })}; invoke(t141222, NM(107), SITE(94333), t141223, uint32_t(3)); }); });
return undefined;
}
// hens 69030
Value w10350(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63400 = c[0]; 
const Value t141310 = S37_63400; needObject(t141310); Value P14_63401 = get(t141310, NM(614), SITE(94380)); Value mat5_63402 = get(t141310, NM(206), SITE(94381)); Value K_63403 = get(t141310, NM(968), SITE(94382)); Value cane2_63404 = ({ const Value t141311[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_63402, undefined, t141311, uint32_t(1)); });
(void)({ const Value t141312[] = {S37_63400, Value(0.2), ({ const Value t141313 = S37_63400; ({ const Value t141314[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141313, NM(899), SITE(94383), t141314, uint32_t(2)); }); })}; call(G.sunshade_5763, undefined, t141312, uint32_t(3)); });
(void)({ const Value t141315 = S37_63400; ({ const Value t141316[] = {Value(function(w10351, "", 0, {P14_63401, K_63403, S37_63400, cane2_63404, mat5_63402}, 2))}; invoke(t141315, NM(1015), SITE(94384), t141316, uint32_t(1)); }); });
(void)({ const Value t141317[] = {S37_63400, Value(0.6)}; call(G.seller_2055, undefined, t141317, uint32_t(2)); });
(void)({ const Value t141318[] = {S37_63400, listed({Value((-2.4))})}; call(G.buyers_2056, undefined, t141318, uint32_t(2)); });
return undefined;
}
// spices 69189
Value w10373(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63473 = c[0]; 
const Value t141581 = S37_63473; needObject(t141581); Value P14_63474 = get(t141581, NM(614), SITE(94546)); Value mat5_63475 = get(t141581, NM(206), SITE(94547));
(void)({ const Value t141582[] = {S37_63473, Value(0.0), Value(3.8), Value(2.1), ({ const Value t141583 = S37_63473; ({ const Value t141584[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141583, NM(899), SITE(94548), t141584, uint32_t(2)); }); }), made(SHAPE(1672), {(truthy(double(i32(num(get(S37_63473, NM(92), SITE(94549)))) & i32(1.0))) ? G.WHITE11_2038 : ({ 0.0; undefined; }))})}; call(G.tarp_5762, undefined, t141582, uint32_t(6)); });
(void)({ const Value t141585[] = {S37_63473, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_2046, undefined, t141585, uint32_t(4)); });
(void)({ const Value t141586 = S37_63473; ({ const Value t141587[] = {Value(function(w10374, "", 0, {S37_63473, P14_63474, mat5_63475}, 2))}; invoke(t141586, NM(1015), SITE(94550), t141587, uint32_t(1)); }); });
(void)({ const Value t141588[] = {S37_63473, Value(0.4)}; call(G.seller_2055, undefined, t141588, uint32_t(2)); });
(void)({ const Value t141589[] = {S37_63473, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_2056, undefined, t141589, uint32_t(2)); });
(void)({ const Value t141590 = S37_63473; ({ const Value t141591[] = {Value(0.2), Value(1.95)}; invoke(t141590, NM(1526), SITE(94551), t141591, uint32_t(2)); }); });
return undefined;
}
// disc 69480
Value w10409(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_63566 = c.fn->held_()[0]; const Value X_63567 = c.fn->held_()[1]; const Value Y_63568 = c.fn->held_()[2]; const Value m3_63563 = c.fn->held_()[3]; const Value ink_63564 = c.fn->held_()[4]; const Value x_63561 = c.fn->held_()[5]; const Value dir_63565 = c.fn->held_()[6]; const Value y_63562 = c.fn->held_()[7];  Value a2_63592 = c[0]; Value b_63593 = c[1]; Value r_63594 = c[2]; Value f3_63595 = c[3]; Value s2_63596 = c[4]; 
(void)({ const Value t141921 = c2_63566; invoke(t141921, NM(141), SITE(94757), nullptr, uint32_t(0)); });
(void)({ const Value t141922 = c2_63566; ({ const Value t141923[] = {f10403(a2_63592, x_63561, m3_63563, dir_63565), Value(f10404(b_63593, y_63562, m3_63563)), Value(std::fabs((num(r_63594) * num(m3_63563)))), Value(0.0), Value(G.TAU38_2067)}; invoke(t141922, NM(158), SITE(94758), t141923, uint32_t(5)); }); });
if (truthy(f3_63595)) {
{
(void)({ const Value t141924 = f3_63595; set(c2_63566, NM(49), t141924, SITE(94759)); t141924; });
(void)({ const Value t141925 = c2_63566; invoke(t141925, NM(143), SITE(94760), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_63596)) {
{
(void)({ const Value t141926 = ink_63564; set(c2_63566, NM(140), t141926, SITE(94761)); t141926; });
(void)({ const Value t141927 = c2_63566; invoke(t141927, NM(145), SITE(94762), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// neonText2 69516
Value w10413(const Call& c) { Globals& G = *now_; (void)c;     Value K_63620 = c[0]; Value P14_63621 = c[1]; Value t_63622 = c[2]; Value a2_63623 = c[3]; Value b_63624 = c[4]; Value h4_63625 = c[5]; Value col_63626 = c[6]; Value t141975 = c[7]; if (t141975.undef()) t141975 = Value(1.0); Value on13_63627 = t141975; Value t141976 = c[8]; if (t141976.undef()) t141976 = TX(34); Value al_63628 = t141976; 
double n3_63629 = (num(get(get(K_63620, NM(154), SITE(94792)), NM(189), SITE(94793))) * num(on13_63627)); const Value t141977 = K_63620; needObject(t141977); Value c2_63630 = get(t141977, NM(110), SITE(94794));
if (((num(h4_63625) * num(get(P14_63621, NM(200), SITE(94795)))) < 3.4)) {
return undefined;
}
(void)({ const Value t141980 = ({ const Value t141978 = K_63620; ({ const Value t141979[] = {Value((num(h4_63625) * num(get(P14_63621, NM(200), SITE(94796))))), Value(700.0)}; invoke(t141978, NM(255), SITE(94797), t141979, uint32_t(2)); }); }); set(c2_63630, NM(48), t141980, SITE(94798)); t141980; });
(void)({ const Value t141981 = al_63628; set(c2_63630, NM(52), t141981, SITE(94799)); t141981; });
Value q2_63631 = ({ const Value t141982[] = {Value(n3_63629), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t141982, uint32_t(3)); });
if ((n3_63629 > 0.02)) {
{
(void)({ const Value t141985 = ({ const Value t141983 = K_63620; ({ const Value t141984[] = {col_63626, Value((0.3 * n3_63629))}; invoke(t141983, NM(198), SITE(94800), t141984, uint32_t(2)); }); }); set(c2_63630, NM(140), t141985, SITE(94801)); t141985; });
(void)({ const double t141986 = 3.0; set(c2_63630, NM(144), Value(t141986), SITE(94802)); t141986; });
(void)({ const Value t141987 = c2_63630; ({ const Value t141988[] = {t_63622, ({ const Value t141989 = P14_63621; ({ const Value t141990[] = {a2_63623}; invoke(t141989, NM(90), SITE(94803), t141990, uint32_t(1)); }); }), ({ const Value t141991 = P14_63621; ({ const Value t141992[] = {b_63624}; invoke(t141991, NM(207), SITE(94804), t141992, uint32_t(1)); }); })}; invoke(t141987, NM(1701), SITE(94805), t141988, uint32_t(3)); }); });
}
}
(void)({ const Value t142005 = ({ const Value t141993 = K_63620; ({ const Value t141994[] = {({ const Value t141995 = K_63620; ({ const Value t141996[] = {({ const Value t141997 = K_63620; ({ const Value t141998[] = {({ const Value t141999 = get(K_63620, NM(154), SITE(94806)); ({ const Value t142000[] = {({ const Value t142001 = K_63620; ({ const Value t142002[] = {col_63626, G.WHITE12_2068, Value(0.3)}; invoke(t142001, NM(199), SITE(94807), t142002, uint32_t(3)); }); })}; invoke(t141999, NM(237), SITE(94808), t142000, uint32_t(1)); }); }), get(get(K_63620, NM(154), SITE(94809)), NM(63), SITE(94810)), Value(0.15)}; invoke(t141997, NM(199), SITE(94811), t141998, uint32_t(3)); }); }), ({ const Value t142003 = K_63620; ({ const Value t142004[] = {col_63626, G.WHITE12_2068, Value(0.45)}; invoke(t142003, NM(199), SITE(94812), t142004, uint32_t(3)); }); }), q2_63631}; invoke(t141995, NM(199), SITE(94813), t141996, uint32_t(3)); }); }), Value((1.0 - ((num(q2_63631) * 0.7) * (1.0 - n3_63629))))}; invoke(t141993, NM(198), SITE(94814), t141994, uint32_t(2)); }); }); set(c2_63630, NM(49), t142005, SITE(94815)); t142005; });
(void)({ const Value t142006 = c2_63630; ({ const Value t142007[] = {t_63622, ({ const Value t142008 = P14_63621; ({ const Value t142009[] = {a2_63623}; invoke(t142008, NM(90), SITE(94816), t142009, uint32_t(1)); }); }), ({ const Value t142010 = P14_63621; ({ const Value t142011[] = {b_63624}; invoke(t142010, NM(207), SITE(94817), t142011, uint32_t(1)); }); })}; invoke(t142006, NM(53), SITE(94818), t142007, uint32_t(3)); }); });
(void)({ const Value t142012 = TX(35); set(c2_63630, NM(52), t142012, SITE(94819)); t142012; });
(void)({ const double t142013 = 1.0; set(c2_63630, NM(144), Value(t142013), SITE(94820)); t142013; });
return undefined;
}
// longhouses 70576
Value w10470(const Call& c) { Globals& G = *now_; (void)c;     Value K_63977 = c[0]; Value i_63978 = c[1]; Value T4_63979 = c[2]; 
const Value t142732 = T4_63979; needObject(t142732); Value r_63980 = get(t142732, NM(108), SITE(95218)); Value P14_63981 = ({ const Value t142733[] = {K_63977, get(T4_63979, NM(90), SITE(95219)), add(get(T4_63979, NM(33), SITE(95220)), Value(1.0)), get(T4_63979, NM(200), SITE(95221)), get(T4_63979, NM(204), SITE(95222))}; call(G.pen5_2078, undefined, t142733, uint32_t(5)); }); double n3_63982 = (2.0 + double(i32((num(({ const Value t142734[] = {Value(1.0)}; call(r_63980, undefined, t142734, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t142735 = 0.9; set(get(K_63977, NM(110), SITE(95223)), NM(144), Value(t142735), SITE(95224)); t142735; });
{ double j_63983 = 0.0;
for (; (j_63983 < n3_63982); (j_63983 = (j_63983 + 1.0))) {
{
double a2_63984 = ({ double t142738 = ((j_63983 - (n3_63982 / 2.0)) * 17.0); (t142738 + (5.0 * num(({ const Value t142737[] = {Value((4.0 + j_63983))}; call(r_63980, undefined, t142737, uint32_t(1)); })))); }); double w_63985 = (9.0 + (4.0 * num(({ const Value t142739[] = {Value((8.0 + j_63983))}; call(r_63980, undefined, t142739, uint32_t(1)); })))); double up6_63986 = 1.7; double y_63987 = (1.5 * double(i32(j_63983) & i32(1.0))); Value wood4_63988 = ({ const Value t142740 = T4_63979; ({ const Value t142741[] = {({ Value t142743 = G.TEAK_2117; element(t142743, double(i32((num(({ const Value t142742[] = {Value((12.0 + j_63983))}; call(r_63980, undefined, t142742, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t142740, NM(206), SITE(95225), t142741, uint32_t(1)); }); }); Value l_63989 = Value(array());
{ double e_63990 = 0.0;
for (; (e_63990 <= 5.0); (e_63990 = (e_63990 + 1.0))) {
(void)({ const Value t142745 = l_63989; ({ const Value t142746[] = {listed({listed({Value((a2_63984 + ((w_63985 * e_63990) / 5.0))), Value((y_63987 - 1.0))}), listed({Value((a2_63984 + ((w_63985 * e_63990) / 5.0))), Value((y_63987 + up6_63986))})})}; invoke(t142745, NM(5), SITE(95226), t142746, uint32_t(1)); }); });
} }
(void)({ const Value t142747 = P14_63981; ({ const Value t142748[] = {l_63989, ({ const Value t142749 = T4_63979; ({ const Value t142750[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t142749, NM(206), SITE(95227), t142750, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_63979, NM(200), SITE(95228))))))}; invoke(t142747, NM(213), SITE(95229), t142748, uint32_t(3)); }); });
(void)({ const Value t142751 = P14_63981; ({ const Value t142752[] = {Value(a2_63984), Value((y_63987 + up6_63986)), Value(w_63985), Value(2.1), wood4_63988}; invoke(t142751, NM(212), SITE(95230), t142752, uint32_t(5)); }); });
(void)({ const Value t142753 = P14_63981; ({ const Value t142754[] = {Value((a2_63984 + (w_63985 * 0.4))), Value((y_63987 + up6_63986)), Value(0.9), Value(1.7), ({ const Value t142755[] = {K_63977, ({ const Value t142756[] = {Value((16.0 + j_63983))}; call(r_63980, undefined, t142756, uint32_t(1)); }), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t142755, uint32_t(3)); })}; invoke(t142753, NM(212), SITE(95231), t142754, uint32_t(5)); }); });
(void)({ const Value t142757 = P14_63981; ({ const Value t142758[] = {listed({listed({Value((a2_63984 - 1.5)), Value(((y_63987 + up6_63986) + 1.3))}), listed({Value((a2_63984 + 1.1)), Value(((y_63987 + up6_63986) + 4.9))}), listed({Value(((a2_63984 + w_63985) - 1.1)), Value(((y_63987 + up6_63986) + 4.9))}), listed({Value(((a2_63984 + w_63985) + 1.5)), Value(((y_63987 + up6_63986) + 1.3))})}), ({ const Value t142759 = T4_63979; ({ const Value t142760[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t142759, NM(206), SITE(95232), t142760, uint32_t(1)); }); })}; invoke(t142757, NM(211), SITE(95233), t142758, uint32_t(2)); }); });
if (less(get(T4_63979, NM(200), SITE(95234)), Value(2.2), 1)) {
(void)({ const Value t142761 = P14_63981; ({ const Value t142762[] = {({ const Value t142763 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t142764[] = {Value(function(w10471, "", 1, {Value(a2_63984), Value(w_63985), Value(y_63987), Value(up6_63986)}, 2))}; invoke(t142763, NM(41), SITE(95235), t142764, uint32_t(1)); }); }), ({ const Value t142765 = K_63977; ({ const Value t142766[] = {G.BLACK11_2070, Value(0.16)}; invoke(t142765, NM(198), SITE(95236), t142766, uint32_t(2)); }); }), Value(0.6)}; invoke(t142761, NM(213), SITE(95237), t142762, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 70738
Value w10480(const Call& c) { (void)c;   Box* j_64088 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_64091 = c[0]; 
return Value(function(w10481, "", 2, {q2_64091, Value(reinterpret_cast<uint64_t>(j_64088), 0)}, 2));
}
// fan 72051
Value w10572(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64864 = c[0]; Value x_64865 = c[1]; Value y_64866 = c[2]; Value r_64867 = c[3]; Value t145450 = c[4]; if (t145450.undef()) t145450 = Value(15.0); Value n3_64868 = t145450; 
Value l_64869 = Value(array());
{ double i_64870 = 0.0;
for (; ({ double t145452 = i_64870; (t145452 < (num(n3_64868) * 2.0)); }); (i_64870 = (i_64870 + 1.0))) {
{
double a2_64871 = ({ double t145454 = ({ double t145453 = i_64870; (t145453 / (num(n3_64868) * 2.0)); }); (t145454 * G.TAU39_2143); }); double q2_64872 = (truthy(double(i32(i_64870) & i32(1.0))) ? 0.56 : (0.86 + (0.28 * num(({ const Value t145455[] = {s2_64864, Value(i_64870)}; call(G.hash_29, undefined, t145455, uint32_t(2)); })))));
(void)({ const Value t145456 = l_64869; ({ const Value t145457[] = {listed({add(x_64865, Value(((std::cos(a2_64871) * num(r_64867)) * q2_64872))), add(y_64866, Value((((std::sin(a2_64871) * num(r_64867)) * q2_64872) * 0.92)))})}; invoke(t145456, NM(5), SITE(97084), t145457, uint32_t(1)); }); });
}
} }
return l_64869;
}
// kampung 73293
Value w10643(const Call& c) { Globals& G = *now_; (void)c;     Value K_65409 = c[0]; Value i_65410 = c[1]; Value T4_65411 = c[2]; 
const Value t147020 = T4_65411; needObject(t147020); Value r_65412 = get(t147020, NM(108), SITE(97967)); Value P14_65413 = ({ const Value t147021[] = {K_65409, T4_65411, Value((less(({ const Value t147022[] = {Value(1.0)}; call(r_65412, undefined, t147022, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2148, undefined, t147021, uint32_t(4)); }); double n3_65414 = (2.0 + double(i32((num(({ const Value t147023[] = {Value(2.0)}; call(r_65412, undefined, t147023, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_65415 = box(Value(((-n3_65414) * 8.6)));
(void)({ const Value t147024[] = {K_65409, P14_65413, Value((num(a2_65415->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t147025 = T4_65411; ({ const Value t147026[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t147025, NM(206), SITE(97968), t147026, uint32_t(1)); }); })}; call(G.plant3_2122, undefined, t147024, uint32_t(6)); });
{ double j_65416 = 0.0;
for (; (j_65416 < n3_65414); (j_65416 = (j_65416 + 1.0))) {
{
double w_65417 = (9.0 + (2.6 * num(({ const Value t147028[] = {Value((10.0 + j_65416))}; call(r_65412, undefined, t147028, uint32_t(1)); })))); double up6_65418 = 1.4; Value wall4_65419 = ({ const Value t147029 = T4_65411; ({ const Value t147030[] = {({ Value t147032 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t147032, double(i32((num(({ const Value t147031[] = {Value((20.0 + j_65416))}; call(r_65412, undefined, t147031, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t147029, NM(206), SITE(97969), t147030, uint32_t(1)); }); }); Value trim_65420 = ({ const Value t147033 = T4_65411; ({ const Value t147034[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t147033, NM(206), SITE(97970), t147034, uint32_t(1)); }); }); Value roof4_65421 = ({ const Value t147035 = T4_65411; ({ const Value t147036[] = {({ Value t147038 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t147038, double(i32((num(({ const Value t147037[] = {Value((30.0 + j_65416))}; call(r_65412, undefined, t147037, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t147035, NM(206), SITE(97971), t147036, uint32_t(1)); }); });
(void)({ const Value t147039 = P14_65413; ({ const Value t147040[] = {({ const Value t147041 = global(NM(136), SITE(97972)); ({ const Value t147042[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w10644, "", 2, {Value(reinterpret_cast<uint64_t>(a2_65415), 0), Value(w_65417), Value(up6_65418)}, 2))}; invoke(t147041, NM(80), SITE(97973), t147042, uint32_t(2)); }); }), ({ const Value t147043 = T4_65411; ({ const Value t147044[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t147043, NM(206), SITE(97974), t147044, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T4_65411, NM(200), SITE(97975))))))}; invoke(t147039, NM(213), SITE(97976), t147040, uint32_t(3)); }); });
(void)({ const Value t147045 = P14_65413; ({ const Value t147046[] = {a2_65415->v, Value(up6_65418), Value(w_65417), Value(2.8), wall4_65419}; invoke(t147045, NM(212), SITE(97977), t147046, uint32_t(5)); }); });
{ double e_65424 = 0.0;
for (; (e_65424 < 4.0); (e_65424 = (e_65424 + 1.0))) {
{
double x_65425 = num(({ Value t147048 = add(a2_65415->v, Value(0.7)); add(t147048, Value(((e_65424 * (w_65417 - 1.2)) / 4.0))); }));
(void)({ const Value t147049 = P14_65413; ({ const Value t147050[] = {Value(x_65425), Value((up6_65418 + 0.25)), Value(1.1), Value(2.1), ({ const Value t147051[] = {K_65409, ({ const Value t147052[] = {Value(({ double t147053 = (40.0 + (j_65416 * 4.0)); (t147053 + e_65424); }))}; call(r_65412, undefined, t147052, uint32_t(1)); })}; call(G.pane3_2077, undefined, t147051, uint32_t(2)); })}; invoke(t147049, NM(212), SITE(97978), t147050, uint32_t(5)); }); });
(void)({ const Value t147054 = P14_65413; ({ const Value t147055[] = {listed({listed({listed({Value((x_65425 + 0.55)), Value((up6_65418 + 0.25))}), listed({Value((x_65425 + 0.55)), Value((up6_65418 + 2.35))})}), listed({listed({Value(x_65425), Value((up6_65418 + 0.9))}), listed({Value((x_65425 + 1.1)), Value((up6_65418 + 0.9))})})}), trim_65420, Value(0.8)}; invoke(t147054, NM(213), SITE(97979), t147055, uint32_t(3)); }); });
}
} }
(void)({ const Value t147056 = P14_65413; ({ const Value t147057[] = {listed({listed({Value((num(a2_65415->v) - 1.0)), Value((up6_65418 + 2.6))}), listed({add(a2_65415->v, Value(1.6)), Value((up6_65418 + 5.4))}), listed({Value((num(add(a2_65415->v, Value(w_65417))) - 1.6)), Value((up6_65418 + 5.4))}), listed({add(add(a2_65415->v, Value(w_65417)), Value(1.0)), Value((up6_65418 + 2.6))})}), roof4_65421}; invoke(t147056, NM(211), SITE(97980), t147057, uint32_t(2)); }); });
(void)({ const Value t147058 = P14_65413; ({ const Value t147059[] = {listed({listed({add(a2_65415->v, Value((w_65417 * 0.3))), Value((up6_65418 + 2.6))}), listed({add(a2_65415->v, Value((w_65417 * 0.5))), Value((up6_65418 + 4.8))}), listed({add(a2_65415->v, Value((w_65417 * 0.7))), Value((up6_65418 + 2.6))})}), wall4_65419}; invoke(t147058, NM(211), SITE(97981), t147059, uint32_t(2)); }); });
(void)({ const Value t147060 = P14_65413; ({ const Value t147061[] = {listed({listed({listed({add(a2_65415->v, Value((w_65417 * 0.27))), Value((up6_65418 + 2.5))}), listed({add(a2_65415->v, Value((w_65417 * 0.5))), Value((up6_65418 + 5.0))}), listed({add(a2_65415->v, Value((w_65417 * 0.73))), Value((up6_65418 + 2.5))})})}), trim_65420, Value(Jmax(1.0, (0.16 * num(get(T4_65411, NM(200), SITE(97982))))))}; invoke(t147060, NM(213), SITE(97983), t147061, uint32_t(3)); }); });
(void)({ const Value t147062 = P14_65413; ({ const Value t147063[] = {listed({listed({Value((num(a2_65415->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_65415->v) - 2.2)), Value(0.9), Value((num(a2_65415->v) - 0.4)), Value((up6_65418 + 0.5))}), listed({a2_65415->v, Value((up6_65418 + 0.5))}), listed({a2_65415->v, Value(0.0)})}), ({ const Value t147064 = T4_65411; ({ const Value t147065[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t147064, NM(206), SITE(97984), t147065, uint32_t(1)); }); })}; invoke(t147062, NM(461), SITE(97985), t147063, uint32_t(2)); }); });
(void)({ const Value t147066 = P14_65413; ({ const Value t147067[] = {listed({listed({listed({Value((num(a2_65415->v) - 2.0)), Value(0.4)}), listed({a2_65415->v, Value(0.4)})}), listed({listed({Value((num(a2_65415->v) - 1.4)), Value(0.8)}), listed({a2_65415->v, Value(0.8)})})}), ({ const Value t147068 = T4_65411; ({ const Value t147069[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t147068, NM(206), SITE(97986), t147069, uint32_t(1)); }); }), Value(1.0)}; invoke(t147066, NM(213), SITE(97987), t147067, uint32_t(3)); }); });
if (less(({ const Value t147070[] = {Value((50.0 + j_65416))}; call(r_65412, undefined, t147070, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t147071[] = {K_65409, ({ Value t147073 = get(i_65410, NM(64), SITE(97988)); add(t147073, Value(({ Value t147072 = get(P14_65413, NM(96), SITE(97989)); (num(t147072) * num(add(a2_65415->v, Value((w_65417 * 0.5))))); }))); }), Value((num(get(i_65410, NM(88), SITE(97990))) - 1.6)), Value(double(i32(num(({ double t147074 = j_65416; add(Value(t147074), get(i_65410, NM(86), SITE(97991))); }))) & i32(7.0)))}; call(G.scoot_2135, undefined, t147071, uint32_t(4)); });
}
(void)({ const Value t147075[] = {K_65409, P14_65413, add(add(a2_65415->v, Value(w_65417)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t147076[] = {Value((60.0 + j_65416))}; call(r_65412, undefined, t147076, uint32_t(1)); }))))), Value((2.0 + j_65416)), ({ const Value t147077 = T4_65411; ({ const Value t147078[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t147077, NM(206), SITE(97992), t147078, uint32_t(1)); }); })}; call(G.plant3_2122, undefined, t147075, uint32_t(6)); });
(void)(a2_65415->v = ({ Value t147080 = a2_65415->v; add(t147080, Value(((w_65417 + 5.0) + (2.0 * num(({ const Value t147079[] = {Value((70.0 + j_65416))}; call(r_65412, undefined, t147079, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K_65409, NM(154), SITE(97993)), NM(189), SITE(97994)), Value(0.01), 1)) {
(void)({ const Value t147081[] = {K_65409, P14_65413, listed({listed({Value((((-n3_65414) * 8.6) - 0.4)), Value(3.4)})}), G.WARM12_2145, Value(1.0), Value(2.4)}; call(G.lampRow_2128, undefined, t147081, uint32_t(6)); });
}
return undefined;
}
// tukrank 73699
Value w10674(const Call& c) { Globals& G = *now_; (void)c;     Value K_65693 = c[0]; Value q2_65694 = c[1]; Value T4_65695 = c[2]; 
double n3_65696 = (3.0 + double(i32((num(({ const Value t147896 = T4_65695; ({ const Value t147897[] = {Value(1.0)}; invoke(t147896, NM(108), SITE(98519), t147897, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_65697 = 0.0;
for (; (e_65697 < n3_65696); (e_65697 = (e_65697 + 1.0))) {
(void)({ const Value t147899 = K_65693; ({ const Value t147900[] = {made(SHAPE(472), {TX(1980), ({ Value t147901 = get(q2_65694, NM(92), SITE(98520)); add(t147901, Value(e_65697)); }), ({ Value t147902 = get(q2_65694, NM(64), SITE(98521)); add(t147902, Value(((e_65697 - (n3_65696 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(3.6), ({ Value t147904 = listed({TX(7559), TX(7571), TX(7572), TX(7570), TX(7619)}); element(t147904, Jmod(double(i32(num(({ Value t147903 = get(q2_65694, NM(92), SITE(98522)); add(t147903, Value(e_65697)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_65694, NM(88), SITE(98523)), ({ const Value t147905[] = {K_65693, q2_65694}; call(G.verge3_2174, undefined, t147905, uint32_t(2)); })}; invoke(t147899, NM(1454), SITE(98524), t147900, uint32_t(3)); }); });
} }
(void)({ const Value t147906 = K_65693; ({ const Value t147907[] = {Value(((num(get(q2_65694, NM(64), SITE(98525))) - (n3_65696 * 2.4)) - 1.0)), get(q2_65694, NM(88), SITE(98526)), ({ Obj* t147908 = object(4); copyInto(t147908, ({ const Value t147909 = K_65693; ({ const Value t147910[] = {get(q2_65694, NM(92), SITE(98527))}; invoke(t147909, NM(330), SITE(98528), t147910, uint32_t(1)); }); })); t147908->put(NM(95), TX(856)); t147908->put(NM(517), TX(1034)); t147908->put(NM(96), Value(1.0)); Value{t147908}; })}; invoke(t147906, NM(107), SITE(98529), t147907, uint32_t(3)); }); });
(void)({ const Value t147911 = K_65693; ({ const Value t147912[] = {Value(((num(get(q2_65694, NM(64), SITE(98530))) - (n3_65696 * 2.4)) - 2.6)), get(q2_65694, NM(88), SITE(98531)), ({ Obj* t147913 = object(3); copyInto(t147913, ({ const Value t147914 = K_65693; ({ const Value t147915[] = {add(get(q2_65694, NM(92), SITE(98532)), Value(1.0))}; invoke(t147914, NM(330), SITE(98533), t147915, uint32_t(1)); }); })); t147913->put(NM(95), TX(49)); t147913->put(NM(96), Value(1.0)); Value{t147913}; })}; invoke(t147911, NM(107), SITE(98534), t147912, uint32_t(3)); }); });
return undefined;
}
// tentsouk 74598
Value w10738(const Call& c) { Globals& G = *now_; (void)c;     Value K_66121 = c[0]; Value i_66122 = c[1]; Value T4_66123 = c[2]; 
const Value t148972 = T4_66123; needObject(t148972); Value r_66124 = get(t148972, NM(108), SITE(99108)); Value P14_66125 = ({ const Value t148973[] = {K_66121, T4_66123}; call(G.P02_2186, undefined, t148973, uint32_t(2)); });
{ double y_66126 = 1.0;
for (; (y_66126 >= 0.0); (y_66126 = (y_66126 - 1.0))) {
{ double e_66127 = 0.0;
for (; (e_66127 < 8.0); (e_66127 = (e_66127 + 1.0))) {
{
double a2_66128 = ({ double t148976 = ((-30.0) + (e_66127 * 7.6)); (t148976 + (y_66126 * 3.0)); }); double b_66129 = (y_66126 * 1.4); Value q2_66130 = ({ Value t148979 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t148979, Jmod(num(({ double t148978 = ({ double t148977 = (e_66127 * 3.0); (t148977 + y_66126); }); add(Value(t148978), get(i_66122, NM(86), SITE(99109))); })), 4.0)); });
(void)({ const Value t148980 = P14_66125; ({ const Value t148981[] = {listed({listed({Value(a2_66128), Value((b_66129 + 1.6))}), listed({Value((a2_66128 + 1.4)), Value((b_66129 + 2.0)), Value((a2_66128 + 2.8)), Value((b_66129 + 3.2))}), listed({Value((a2_66128 + 4.2)), Value((b_66129 + 2.0)), Value((a2_66128 + 5.6)), Value((b_66129 + 1.6))})}), ({ const Value t148982 = T4_66123; ({ const Value t148983[] = {q2_66130}; invoke(t148982, NM(206), SITE(99110), t148983, uint32_t(1)); }); })}; invoke(t148980, NM(461), SITE(99111), t148981, uint32_t(2)); }); });
(void)({ const Value t148984 = P14_66125; ({ const Value t148985[] = {listed({listed({listed({Value(a2_66128), Value((b_66129 + 1.6))}), listed({Value((a2_66128 - 0.5)), Value(b_66129)})}), listed({listed({Value((a2_66128 + 5.6)), Value((b_66129 + 1.6))}), listed({Value((a2_66128 + 6.1)), Value(b_66129)})}), listed({listed({Value((a2_66128 + 2.8)), Value(b_66129)}), listed({Value((a2_66128 + 2.8)), Value((b_66129 + 3.0))})})}), ({ const Value t148986 = T4_66123; ({ const Value t148987[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t148986, NM(206), SITE(99112), t148987, uint32_t(1)); }); }), Value(0.9)}; invoke(t148984, NM(213), SITE(99113), t148985, uint32_t(3)); }); });
if (!truthy(y_66126)) {
{ double k_66131 = 0.0;
for (; (k_66131 < 6.0); (k_66131 = (k_66131 + 1.0))) {
(void)({ const Value t148989 = P14_66125; ({ const Value t148990[] = {Value(((a2_66128 + 0.6) + (k_66131 * 0.8))), Value(0.26), Value(0.3), ({ const Value t148991 = T4_66123; ({ const Value t148992[] = {({ Value t148994 = listed({listed({Value(118.0), Value(137.0), Value(87.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t148994, Jmod(({ double t148993 = e_66127; (t148993 + double(i32(k_66131) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t148991, NM(206), SITE(99114), t148992, uint32_t(1)); }); }), Value(less(get(T4_66123, NM(200), SITE(99115)), Value(3.0), 1))}; invoke(t148989, NM(215), SITE(99116), t148990, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t148995[] = {K_66121, ({ const Value t148996[] = {K_66121, get(i_66122, NM(86), SITE(99117))}; call(G.day10_1981, undefined, t148996, uint32_t(2)); }), Value(function(w10739, "", 0, {K_66121, i_66122}, 2))}; call(G.show_1983, undefined, t148995, uint32_t(3)); });
(void)({ r_66124; undefined; });
return undefined;
}
// function 74845
Value w10762(const Call& c) { (void)c;     Value __66309 = c[0]; Value e_66310 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_66310) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_66310) * 3.44))), Value(14.6)})});
}
// night4 75228
Value w10809(const Call& c) { (void)c;     Value e_66592 = c[0]; 
return Value(less(get(e_66592, NM(189), SITE(100011)), Value(0.75), 1));
}
// roll2 75233
Value w10814(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66597 = c[0]; Value k_66598 = c[1]; Value X_66599 = c[2]; Value z_66600 = c[3]; 
return Value(({ double t150395 = ({ double t150393 = (num(({ const Value t150391[] = {sd_66597, k_66598, Value((num(X_66599) / ((num(z_66600) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t150391, uint32_t(3)); })) * 0.6); (t150393 + (num(({ const Value t150392[] = {sd_66597, add(k_66598, Value(40.0)), Value((num(X_66599) / ((num(z_66600) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t150392, uint32_t(3)); })) * 0.28)); }); (t150395 + (num(({ const Value t150394[] = {sd_66597, add(k_66598, Value(80.0)), Value((num(X_66599) / ((num(z_66600) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t150394, uint32_t(3)); })) * 0.12)); }));
}
// soup 76575
Value w10880(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66776 = c[0]; 
const Value t150606 = S37_66776; needObject(t150606); Value P14_66777 = get(t150606, NM(614), SITE(100088)); Value mat5_66778 = get(t150606, NM(206), SITE(100089)); Value K_66779 = get(t150606, NM(968), SITE(100090));
(void)({ const Value t150607[] = {S37_66776, Value((-1.2)), ({ const Value t150608 = S37_66776; ({ const Value t150609[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t150608, NM(899), SITE(100091), t150609, uint32_t(2)); }); }), made(SHAPE(209), {Value(2.5)})}; call(G.sunshade_5763, undefined, t150607, uint32_t(4)); });
(void)({ const Value t150610[] = {S37_66776, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_2257, undefined, t150610, uint32_t(4)); });
(void)({ const Value t150611 = P14_66777; ({ const Value t150612[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t150613 = K_66779; ({ const Value t150614[] = {({ const Value t150615 = K_66779; ({ const Value t150616[] = {({ const Value t150617 = get(K_66779, NM(154), SITE(100092)); ({ const Value t150618[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t150617, NM(237), SITE(100093), t150618, uint32_t(1)); }); }), G.WARM10_2037, Value(({ double t150619 = (0.7 * num(get(S37_66776, NM(190), SITE(100094)))); (t150619 * num(get(S37_66776, NM(904), SITE(100095)))); }))}; invoke(t150615, NM(199), SITE(100096), t150616, uint32_t(3)); }); }), Value(0.7)}; invoke(t150613, NM(198), SITE(100097), t150614, uint32_t(2)); }); })}; invoke(t150611, NM(212), SITE(100098), t150612, uint32_t(5)); }); });
(void)({ const Value t150620 = P14_66777; ({ const Value t150621[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t150622[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_66778, undefined, t150622, uint32_t(1)); })}; invoke(t150620, NM(211), SITE(100099), t150621, uint32_t(2)); }); });
(void)({ const Value t150623 = S37_66776; ({ const Value t150624[] = {Value(function(w10881, "", 0, {S37_66776}, 2))}; invoke(t150623, NM(1015), SITE(100100), t150624, uint32_t(1)); }); });
(void)f2593(S37_66776, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t150625 = S37_66776; ({ const Value t150626[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t150625, NM(1526), SITE(100101), t150626, uint32_t(3)); }); });
return undefined;
}
// function 76666
Value w10893(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_66806 = c.fn->held_()[0];  Value __66812 = c[0]; Value e_66813 = c[1]; 
return listed({listed({Value((0.95 + (num(e_66813) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_66813) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t150769[] = {get(S37_66806, NM(92), SITE(100178)), e_66813}; call(G.hash_29, undefined, t150769, uint32_t(2)); })))))})});
}
// species 77387
Value w10971(const Call& c) { (void)c;     Value r_67098 = c[0]; 
return (less(r_67098, Value(0.74), 0) ? listed({TX(7034), Value(7.0), Value(14.0)}) : (less(r_67098, Value(0.86), 0) ? listed({TX(1026), Value(2.4), Value(4.0)}) : listed({TX(7673), Value(5.0), Value(9.0)})));
}
// ground 77461
Value w10974(const Call& c) { Globals& G = *now_; (void)c;     Value d_67101 = c[0]; 
return ({ const Value t151405[] = {d_67101}; call(G.rice_2085, undefined, t151405, uint32_t(1)); });
}
// species 77610
Value w10978(const Call& c) { (void)c;     Value r_67105 = c[0]; 
return (less(r_67105, Value(0.4), 0) ? listed({TX(93), Value(8.0), Value(15.0)}) : (less(r_67105, Value(0.6), 0) ? listed({TX(7676), Value(2.4), Value(4.6)}) : (less(r_67105, Value(0.8), 0) ? listed({TX(7673), Value(6.0), Value(11.0)}) : listed({TX(1026), Value(2.4), Value(4.0)}))));
}
// bigorange 79007
Value w11080(const Call& c) { Globals& G = *now_; (void)c;     Value K_67712 = c[0]; Value i_67713 = c[1]; Value T4_67714 = c[2]; 
Value P14_67715 = ({ const Value t153094[] = {K_67712, i_67713, T4_67714}; call(G.begin_2315, undefined, t153094, uint32_t(3)); }); Value mat5_67716 = ({ const Value t153095[] = {K_67712}; call(G.near6_2075, undefined, t153095, uint32_t(1)); }); const Value t153096 = K_67712; needObject(t153096); Value c2_67717 = get(t153096, NM(110), SITE(101505)); Value L2_67718 = get(t153096, NM(154), SITE(101506)); Value q2_67719 = ({ const Value t153097[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_67716, undefined, t153097, uint32_t(1)); });
(void)({ const Value t153098 = P14_67715; ({ const Value t153099[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t153100[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_67716, undefined, t153100, uint32_t(1)); })}; invoke(t153098, NM(212), SITE(101507), t153099, uint32_t(5)); }); });
(void)({ const Value t153101 = P14_67715; ({ const Value t153102[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t153103[] = {listed({Value(108.0), Value(129.0), Value(84.0)})}; call(mat5_67716, undefined, t153103, uint32_t(1)); })}; invoke(t153101, NM(211), SITE(101508), t153102, uint32_t(2)); }); });
(void)({ const Value t153104 = P14_67715; ({ const Value t153105[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t153106 = K_67712; ({ const Value t153107[] = {({ const Value t153108 = K_67712; ({ const Value t153109[] = {({ const Value t153110 = L2_67718; ({ const Value t153111[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t153110, NM(237), SITE(101509), t153111, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L2_67718, NM(189), SITE(101510)))))}; invoke(t153108, NM(199), SITE(101511), t153109, uint32_t(3)); }); })}; invoke(t153106, NM(198), SITE(101512), t153107, uint32_t(1)); }); })}; invoke(t153104, NM(212), SITE(101513), t153105, uint32_t(5)); }); });
{ double e_67720 = 0.0;
for (; (e_67720 < 9.0); (e_67720 = (e_67720 + 1.0))) {
{ double v_67721 = 0.0;
for (; (v_67721 < 2.0); (v_67721 = (v_67721 + 1.0))) {
(void)({ const Value t153114 = P14_67715; ({ const Value t153115[] = {Value(((-15.4) + (e_67720 * 1.3))), Value((1.15 + (v_67721 * 0.5))), Value(0.24), ({ const Value t153116[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_67716, undefined, t153116, uint32_t(1)); }), Value(false)}; invoke(t153114, NM(215), SITE(101514), t153115, uint32_t(5)); }); });
} }
} }
(void)({ const Value t153117 = P14_67715; ({ const Value t153118[] = {TX(7769), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t153119 = K_67712; ({ const Value t153120[] = {G.WHITE15_2304, Value(0.96)}; invoke(t153119, NM(198), SITE(101515), t153120, uint32_t(2)); }); })}; invoke(t153117, NM(60), SITE(101516), t153118, uint32_t(5)); }); });
(void)({ const Value t153121 = c2_67717; invoke(t153121, NM(141), SITE(101517), nullptr, uint32_t(0)); });
(void)({ const Value t153122 = c2_67717; ({ const Value t153123[] = {({ const Value t153124 = P14_67715; ({ const Value t153125[] = {Value(5.0)}; invoke(t153124, NM(90), SITE(101518), t153125, uint32_t(1)); }); }), ({ const Value t153126 = P14_67715; ({ const Value t153127[] = {Value(5.6)}; invoke(t153126, NM(207), SITE(101519), t153127, uint32_t(1)); }); }), Value((6.2 * num(get(P14_67715, NM(200), SITE(101520))))), Value(0.0), Value(G.TAU41_2303)}; invoke(t153122, NM(158), SITE(101521), t153123, uint32_t(5)); }); });
(void)({ const Value t153128 = c2_67717; invoke(t153128, NM(54), SITE(101522), nullptr, uint32_t(0)); });
(void)({ const Value t153129 = c2_67717; invoke(t153129, NM(262), SITE(101523), nullptr, uint32_t(0)); });
(void)({ const Value t153130 = q2_67719; set(c2_67717, NM(49), t153130, SITE(101524)); t153130; });
(void)({ const Value t153131 = c2_67717; invoke(t153131, NM(143), SITE(101525), nullptr, uint32_t(0)); });
(void)({ const Value t153132 = P14_67715; ({ const Value t153133[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t153134 = K_67712; ({ const Value t153135[] = {({ const Value t153136 = K_67712; ({ const Value t153137[] = {({ const Value t153138 = L2_67718; ({ const Value t153139[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t153138, NM(237), SITE(101526), t153139, uint32_t(1)); }); }), get(L2_67718, NM(63), SITE(101527)), Value(0.05)}; invoke(t153136, NM(199), SITE(101528), t153137, uint32_t(3)); }); }), Value(0.55)}; invoke(t153134, NM(198), SITE(101529), t153135, uint32_t(2)); }); })}; invoke(t153132, NM(215), SITE(101530), t153133, uint32_t(4)); }); });
(void)({ const Value t153140 = P14_67715; ({ const Value t153141[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t153142[] = {listed({Value(120.0), Value(129.0), Value(86.0)})}; call(mat5_67716, undefined, t153142, uint32_t(1)); })}; invoke(t153140, NM(212), SITE(101531), t153141, uint32_t(5)); }); });
(void)({ const Value t153143 = c2_67717; invoke(t153143, NM(61), SITE(101532), nullptr, uint32_t(0)); });
(void)({ const Value t153144 = c2_67717; invoke(t153144, NM(141), SITE(101533), nullptr, uint32_t(0)); });
(void)({ const Value t153145 = c2_67717; ({ const Value t153146[] = {({ const Value t153147 = P14_67715; ({ const Value t153148[] = {Value(5.0)}; invoke(t153147, NM(90), SITE(101534), t153148, uint32_t(1)); }); }), ({ const Value t153149 = P14_67715; ({ const Value t153150[] = {Value(5.6)}; invoke(t153149, NM(207), SITE(101535), t153150, uint32_t(1)); }); }), Value((6.2 * num(get(P14_67715, NM(200), SITE(101536))))), Value(0.92), Value(((G.TAU41_2303 / 2.0) - 0.92)), Value(true)}; invoke(t153145, NM(158), SITE(101537), t153146, uint32_t(6)); }); });
(void)({ const Value t153151 = c2_67717; invoke(t153151, NM(145), SITE(101538), nullptr, uint32_t(0)); });
if (less(get(P14_67715, NM(200), SITE(101539)), Value(3.0), 1)) {
{ double e_67722 = 0.0;
for (; (e_67722 < 26.0); (e_67722 = (e_67722 + 1.0))) {
(void)({ const Value t153153 = P14_67715; ({ const Value t153154[] = {Value((5.0 + ({ double t153156 = (5.4 * std::sqrt(num(({ const Value t153155[] = {Value(e_67722), Value(1.0)}; call(G.hash_29, undefined, t153155, uint32_t(2)); })))); (t153156 * std::cos((e_67722 * 2.4))); }))), Value((6.0 + ({ double t153158 = (5.0 * std::sqrt(num(({ const Value t153157[] = {Value(e_67722), Value(1.0)}; call(G.hash_29, undefined, t153157, uint32_t(2)); })))); (t153158 * std::sin((e_67722 * 2.4))); }))), Value(0.09), ({ const Value t153159[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_67716, undefined, t153159, uint32_t(1)); }), Value(false)}; invoke(t153153, NM(215), SITE(101540), t153154, uint32_t(5)); }); });
} }
}
(void)({ const Value t153160 = P14_67715; ({ const Value t153161[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t153162[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(mat5_67716, undefined, t153162, uint32_t(1)); })}; invoke(t153160, NM(211), SITE(101541), t153161, uint32_t(2)); }); });
(void)({ const Value t153163 = P14_67715; ({ const Value t153164[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t153165 = K_67712; ({ const Value t153166[] = {({ const Value t153167 = K_67712; ({ const Value t153168[] = {({ const Value t153169 = L2_67718; ({ const Value t153170[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t153169, NM(237), SITE(101542), t153170, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L2_67718, NM(189), SITE(101543)))))}; invoke(t153167, NM(199), SITE(101544), t153168, uint32_t(3)); }); })}; invoke(t153165, NM(198), SITE(101545), t153166, uint32_t(1)); }); })}; invoke(t153163, NM(212), SITE(101546), t153164, uint32_t(5)); }); });
(void)({ const Value t153171 = P14_67715; ({ const Value t153172[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t153173[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_67716, undefined, t153173, uint32_t(1)); })}; invoke(t153171, NM(212), SITE(101547), t153172, uint32_t(5)); }); });
(void)({ const Value t153174 = K_67712; ({ const Value t153175[] = {add(get(i_67713, NM(64), SITE(101548)), Value(4.4)), add(get(i_67713, NM(88), SITE(101549)), Value(0.4)), ({ Obj* t153176 = object(2); copyInto(t153176, ({ const Value t153177 = K_67712; ({ const Value t153178[] = {get(i_67713, NM(86), SITE(101550))}; invoke(t153177, NM(330), SITE(101551), t153178, uint32_t(1)); }); })); t153176->put(NM(96), Value((-1.0))); Value{t153176}; })}; invoke(t153174, NM(107), SITE(101552), t153175, uint32_t(3)); }); });
(void)({ const Value t153179 = K_67712; ({ const Value t153180[] = {add(get(i_67713, NM(64), SITE(101553)), Value(0.6)), Value((num(get(i_67713, NM(88), SITE(101554))) - 1.8)), ({ Obj* t153181 = object(3); copyInto(t153181, ({ const Value t153182 = K_67712; ({ const Value t153183[] = {add(get(i_67713, NM(86), SITE(101555)), Value(3.0))}; invoke(t153182, NM(330), SITE(101556), t153183, uint32_t(1)); }); })); t153181->put(NM(96), Value(1.0)); t153181->put(NM(10), TX(613)); Value{t153181}; })}; invoke(t153179, NM(107), SITE(101557), t153180, uint32_t(3)); }); });
(void)({ const Value t153184 = P14_67715; ({ const Value t153185[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t153186[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_67716, undefined, t153186, uint32_t(1)); })}; invoke(t153184, NM(212), SITE(101558), t153185, uint32_t(5)); }); });
(void)({ const Value t153187 = P14_67715; ({ const Value t153188[] = {TX(7770), Value(5.0), Value(5.25), Value(1.02), ({ const Value t153189 = K_67712; ({ const Value t153190[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t153189, NM(198), SITE(101559), t153190, uint32_t(1)); }); })}; invoke(t153187, NM(60), SITE(101560), t153188, uint32_t(5)); }); });
(void)({ const Value t153191[] = {K_67712, P14_67715, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_2073, NM(25), SITE(101561)), Value(1.3)}; call(G.tube4_2080, undefined, t153191, uint32_t(5)); });
(void)({ const Value t153192[] = {K_67712, i_67713, Value((num(get(i_67713, NM(88), SITE(101562))) - 5.0)), listed({listed({Value((-13.0)), TX(2042), ({ Value t153193 = G.COATS4_2320; element(t153193, Jmod(num(get(i_67713, NM(86), SITE(101563))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(2040), ({ Value t153194 = G.COATS4_2320; element(t153194, Jmod(double(i32(num(get(i_67713, NM(86), SITE(101564)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2318, undefined, t153192, uint32_t(4)); });
(void)({ const Value t153195[] = {K_67712, P14_67715, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM14_2305}; call(G.lampRow_2128, undefined, t153195, uint32_t(4)); });
return undefined;
}
// skater 79499
Value w11117(const Call& c) { Globals& G = *now_; (void)c;     Value K_68040 = c[0]; Value q2_68041 = c[1]; Value T4_68042 = c[2]; 
const Value t154170 = T4_68042; needObject(t154170); Value r_68043 = get(t154170, NM(108), SITE(102137)); Value m3_68044 = get(t154170, NM(200), SITE(102138)); const Value t154174 = listOf(({ const Value t154171[] = {({ Value t154173 = get(K_68040, NM(105), SITE(102139)); add(t154173, Value((num(({ const Value t154172[] = {Value(2.0)}; call(r_68043, undefined, t154172, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_2348, undefined, t154171, uint32_t(3)); })); Value at14_68045 = element(t154174, 0.0); Value dir_68046 = element(t154174, 1.0); Value X_68047 = add(get(q2_68041, NM(64), SITE(102140)), at14_68045); const Value t154176 = listOf(({ const Value t154175[] = {K_68040, X_68047, get(q2_68041, NM(88), SITE(102141))}; call(G.foot4_2120, undefined, t154175, uint32_t(3)); })); Value x_68048 = element(t154176, 0.0); Value y_68049 = element(t154176, 1.0); Value P14_68050 = ({ const Value t154177[] = {K_68040, x_68048, y_68049, m3_68044, get(T4_68042, NM(205), SITE(102142)), dir_68046}; call(G.pen5_2078, undefined, t154177, uint32_t(6)); }); double s2_68051 = std::sin(num(({ double t154178 = (num(get(K_68040, NM(105), SITE(102143))) * 3.4); add(Value(t154178), get(q2_68041, NM(92), SITE(102144))); }))); double k_68052 = double(i32(double(u32(num(get(q2_68041, NM(92), SITE(102145)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_68053 = (Jmax(0.0, s2_68051) * 0.1);
if ((less(x_68048, Value((num(get(get(K_68040, NM(212), SITE(102146)), NM(0), SITE(102147))) - 40.0)), 0) || less(x_68048, add(get(K_68040, NM(272), SITE(102148)), Value(40.0)), 1))) {
return undefined;
}
Value F6_68054 = listed({listed({Value((0.12 + (0.3 * s2_68051))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_68051))), Value(up6_68053)})});
(void)({ const Value t154179[] = {K_68040, X_68047, get(q2_68041, NM(88), SITE(102149)), Value(k_68052), made(SHAPE(1719), {dir_68046, Value(0.0), Value(1.0), element(listed({TX(7804), TX(7805), TX(7806), TX(7583), TX(7807), TX(7808), TX(7805), TX(7809)}), k_68052), TX(7810), TX(6159), Value(4.0), (truthy(double(i32(k_68052) & i32(1.0))) ? TX(2081) : TX(7810)), Value(0.1), made(SHAPE(1316), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_68051))), Value(((-0.34) + (0.1 * std::fabs(s2_68051))))}), listed({Value((0.06 + (0.3 * s2_68051))), Value(((-0.36) + (0.1 * std::fabs(s2_68051))))}), F6_68054})})}; call(G.swim_2322, undefined, t154179, uint32_t(5)); });
for (Walk t154180(F6_68054); t154180.next();) { const Value t154181 = listOf(t154180.now()); Value a2_68055 = element(t154181, 0.0); Value b_68056 = element(t154181, 1.0);
{
(void)({ const Value t154182 = P14_68050; ({ const Value t154183[] = {Value((num(a2_68055) - 0.07)), add(Value(0.05), b_68056), Value(0.26), Value(0.05), ({ const Value t154184 = T4_68042; ({ const Value t154185[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t154184, NM(143), SITE(102150), t154185, uint32_t(1)); }); })}; invoke(t154182, NM(212), SITE(102151), t154183, uint32_t(5)); }); });
for (Walk t154186(listed({Value(0.0), Value(0.13)})); t154186.next();) { Value w_68057 = t154186.now();
(void)({ const Value t154187 = P14_68050; ({ const Value t154188[] = {add(a2_68055, w_68057), add(Value(0.05), b_68056), Value(0.045), ({ const Value t154189 = T4_68042; ({ const Value t154190[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t154189, NM(143), SITE(102152), t154190, uint32_t(1)); }); }), Value(false)}; invoke(t154187, NM(215), SITE(102153), t154188, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 81157
Value w11237(const Call& c) { (void)c;     Value x_68759 = c[0]; 
return listed({x_68759, Value(3.6)});
}
// teatro 81183
Value w11239(const Call& c) { Globals& G = *now_; (void)c;     Value K_68773 = c[0]; Value i_68774 = c[1]; Value T4_68775 = c[2]; 
Value P14_68776 = ({ const Value t156155[] = {K_68773, i_68774, T4_68775}; call(G.PT3_2380, undefined, t156155, uint32_t(3)); }); Value mat5_68777 = ({ const Value t156156[] = {K_68773}; call(G.near6_2075, undefined, t156156, uint32_t(1)); }); const Value t156157 = K_68773; needObject(t156157); Value L2_68778 = get(t156157, NM(154), SITE(103411)); Value q2_68779 = ({ Value t156161 = listed({({ const Value t156158[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_68777, undefined, t156158, uint32_t(1)); }), ({ const Value t156159[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_68777, undefined, t156159, uint32_t(1)); }), ({ const Value t156160[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_68777, undefined, t156160, uint32_t(1)); })}); element(t156161, Jmod(num(get(i_68774, NM(86), SITE(103412))), 3.0)); }); Value pale2_68780 = ({ const Value t156162[] = {G.CREAM3_2378}; call(mat5_68777, undefined, t156162, uint32_t(1)); }); Value on13_68781 = ({ const Value t156163[] = {get(L2_68778, NM(189), SITE(103413)), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t156163, uint32_t(3)); });
(void)({ const Value t156164 = P14_68776; ({ const Value t156165[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_68779}; invoke(t156164, NM(212), SITE(103414), t156165, uint32_t(5)); }); });
(void)({ const Value t156166 = P14_68776; ({ const Value t156167[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_68779}; invoke(t156166, NM(211), SITE(103415), t156167, uint32_t(2)); }); });
{ double e_68782 = 0.0;
for (; (e_68782 < 5.0); (e_68782 = (e_68782 + 1.0))) {
(void)({ const Value t156169 = P14_68776; ({ const Value t156170[] = {Value(((-11.4) + (e_68782 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_68780, Value(false)}; invoke(t156169, NM(212), SITE(103416), t156170, uint32_t(6)); }); });
} }
{ double e_68783 = 0.0;
for (; (e_68783 < 5.0); (e_68783 = (e_68783 + 1.0))) {
(void)({ const Value t156172 = P14_68776; ({ const Value t156173[] = {Value((4.6 + (e_68783 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_68780, Value(false)}; invoke(t156172, NM(212), SITE(103417), t156173, uint32_t(6)); }); });
} }
(void)({ const Value t156174 = P14_68776; ({ const Value t156175[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t156176 = K_68773; ({ const Value t156177[] = {({ const Value t156178 = K_68773; ({ const Value t156179[] = {({ const Value t156180 = L2_68778; ({ const Value t156181[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t156180, NM(237), SITE(103418), t156181, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L2_68778, NM(189), SITE(103419)))))}; invoke(t156178, NM(199), SITE(103420), t156179, uint32_t(3)); }); })}; invoke(t156176, NM(198), SITE(103421), t156177, uint32_t(1)); }); })}; invoke(t156174, NM(212), SITE(103422), t156175, uint32_t(5)); }); });
(void)({ const Value t156182 = P14_68776; ({ const Value t156183[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t156184[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_68777, undefined, t156184, uint32_t(1)); })}; invoke(t156182, NM(212), SITE(103423), t156183, uint32_t(5)); }); });
(void)({ const Value t156185 = P14_68776; ({ const Value t156186[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t156187 = K_68773; ({ const Value t156188[] = {({ const Value t156189 = K_68773; ({ const Value t156190[] = {({ const Value t156191 = L2_68778; ({ const Value t156192[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t156191, NM(237), SITE(103424), t156192, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on13_68781}; invoke(t156189, NM(199), SITE(103425), t156190, uint32_t(3)); }); })}; invoke(t156187, NM(198), SITE(103426), t156188, uint32_t(1)); }); })}; invoke(t156185, NM(211), SITE(103427), t156186, uint32_t(2)); }); });
(void)({ const Value t156193 = P14_68776; ({ const Value t156194[] = {({ Value t156195 = listed({TX(7865), TX(7866), TX(7867)}); element(t156195, Jmod(num(get(i_68774, NM(86), SITE(103428))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t156196[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_68777, undefined, t156196, uint32_t(1)); })}; invoke(t156193, NM(60), SITE(103429), t156194, uint32_t(5)); }); });
(void)({ const Value t156197 = P14_68776; ({ const Value t156198[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t156199[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_68777, undefined, t156199, uint32_t(1)); })}; invoke(t156197, NM(212), SITE(103430), t156198, uint32_t(5)); }); });
(void)({ const Value t156202 = ({ const Value t156200 = TX(7868); ({ const Value t156201[] = {TX(26)}; invoke(t156200, NM(45), SITE(103431), t156201, uint32_t(1)); }); }); ({ const Value t156203[] = {Value(function(w11240, "", 2, {K_68773, P14_68776}, 2))}; invoke(t156202, NM(12), SITE(103432), t156203, uint32_t(1)); }); });
(void)({ const Value t156204[] = {K_68773, P14_68776, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_2073, NM(876), SITE(103433)), Value(1.4)}; call(G.tube4_2080, undefined, t156204, uint32_t(5)); });
(void)({ const Value t156205[] = {K_68773, P14_68776, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_2073, NM(1516), SITE(103434)), Value(1.3)}; call(G.tube4_2080, undefined, t156205, uint32_t(5)); });
if (less(get(L2_68778, NM(189), SITE(103435)), Value(0.01), 1)) {
{
(void)({ const Value t156206[] = {K_68773, ({ const Value t156207 = P14_68776; ({ const Value t156208[] = {Value(0.0)}; invoke(t156207, NM(90), SITE(103436), t156208, uint32_t(1)); }); }), ({ const Value t156209 = P14_68776; ({ const Value t156210[] = {Value(12.0)}; invoke(t156209, NM(207), SITE(103437), t156210, uint32_t(1)); }); }), Value((13.0 * num(get(P14_68776, NM(200), SITE(103438))))), get(G.NEON3_2073, NM(786), SITE(103439)), Value((0.3 * num(get(L2_68778, NM(189), SITE(103440)))))}; call(G.glow2_2079, undefined, t156206, uint32_t(6)); });
(void)({ const Value t156211[] = {K_68773, P14_68776, ({ const Value t156212 = global(NM(136), SITE(103441)); ({ const Value t156213[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w11241, "", 2, {}, 2))}; invoke(t156212, NM(80), SITE(103442), t156213, uint32_t(2)); }); }), G.WARM15_2372, Value(1.0), Value(0.8)}; call(G.lampRow_2128, undefined, t156211, uint32_t(6)); });
}
}
{ double e_68788 = 0.0;
for (; (e_68788 < 4.0); (e_68788 = (e_68788 + 1.0))) {
(void)({ const Value t156215[] = {K_68773, P14_68776, Value(({ double t156216 = (num(get(i_68774, NM(64), SITE(103443))) - 7.0); (t156216 + (e_68788 * 1.1)); })), Value(59.4), ({ Obj* t156217 = object(2); copyInto(t156217, ({ const Value t156218 = K_68773; ({ const Value t156219[] = {({ Value t156220 = get(i_68774, NM(86), SITE(103444)); add(t156220, Value(e_68788)); })}; invoke(t156218, NM(330), SITE(103445), t156219, uint32_t(1)); }); })); t156217->put(NM(96), Value(1.0)); Value{t156217}; })}; call(G.folkAt_2386, undefined, t156215, uint32_t(5)); });
} }
return undefined;
}
// boardwalk 82078
Value w11326(const Call& c) { Globals& G = *now_; (void)c;     Value K_69398 = c[0]; Value i_69399 = c[1]; Value T4_69400 = c[2]; 
Value P14_69401 = ({ const Value t158310[] = {K_69398, T4_69400}; call(G.P04_2379, undefined, t158310, uint32_t(2)); }); const Value t158311 = T4_69400; needObject(t158311); Value mat5_69402 = get(t158311, NM(206), SITE(104538)); Value r_69403 = get(t158311, NM(108), SITE(104539)); Value w_69404 = ({ const Value t158312[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_69402, undefined, t158312, uint32_t(1)); });
(void)({ const double t158313 = 0.9; set(get(K_69398, NM(110), SITE(104540)), NM(144), Value(t158313), SITE(104541)); t158313; });
for (Walk t158314(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t158314.next();) { const Value t158315 = listOf(t158314.now()); Value x_69405 = element(t158315, 0.0); Value h4_69406 = element(t158315, 1.0); Value d_69407 = element(t158315, 2.0);
(void)({ Value t158317 = add(get(i_69399, NM(86), SITE(104542)), d_69407); f2823(K_69398, P14_69401, x_69405, h4_69406, t158317, ({ const Value t158316[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_69402, undefined, t158316, uint32_t(1)); }), TX(7886)); });
}
(void)({ const Value t158318 = P14_69401; ({ const Value t158319[] = {({ const Value t158320[] = {P14_69401, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__2419, undefined, t158320, uint32_t(6)); }), w_69404, Value(Jmax(1.3, (0.2 * num(get(P14_69401, NM(200), SITE(104543))))))}; invoke(t158318, NM(213), SITE(104544), t158319, uint32_t(3)); }); });
(void)({ const Value t158321 = P14_69401; ({ const Value t158322[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_69404}; invoke(t158321, NM(212), SITE(104545), t158322, uint32_t(5)); }); });
if (truthy(({ const Value t158323[] = {K_69398}; call(G.day13_2384, undefined, t158323, uint32_t(1)); }))) {
{
double n3_69408 = 4.0;
{ double e_69409 = 0.0;
for (; (e_69409 < n3_69408); (e_69409 = (e_69409 + 1.0))) {
{
const Value t158328 = listOf(((e_69409 < 2.0) ? listed({Value(e_69409)}) : ({ const Value t158325[] = {({ Value t158327 = get(K_69398, NM(105), SITE(104546)); add(t158327, Value((num(({ const Value t158326[] = {Value(e_69409)}; call(r_69403, undefined, t158326, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn_2348, undefined, t158325, uint32_t(3)); }))); Value u_69410 = element(t158328, 0.0); Value a2_69411 = ({ Value t158329 = add(Value((-10.0)), u_69410); add(t158329, Value(((e_69409 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t158330 = P14_69401; ({ const Value t158331[] = {listed({listed({listed({Value((num(a2_69411) - 0.1)), Value(1.05)}), listed({a2_69411, Value(1.8)})}), listed({listed({add(a2_69411, Value(0.12)), Value(1.05)}), listed({a2_69411, Value(1.8)})})}), ({ const Value t158332[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_69402, undefined, t158332, uint32_t(1)); }), Value(1.7)}; invoke(t158330, NM(213), SITE(104547), t158331, uint32_t(3)); }); });
(void)({ const Value t158333 = P14_69401; ({ const Value t158334[] = {Value((num(a2_69411) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t158335[] = {({ Value t158337 = G.SHADE_2311; element(t158337, Jmod(num(({ double t158336 = e_69409; add(Value(t158336), get(i_69399, NM(86), SITE(104548))); })), 6.0)); })}; call(mat5_69402, undefined, t158335, uint32_t(1)); }), Value(false)}; invoke(t158333, NM(212), SITE(104549), t158334, uint32_t(6)); }); });
(void)({ const Value t158338 = P14_69401; ({ const Value t158339[] = {a2_69411, Value(2.72), Value(0.15), ({ const Value t158340[] = {({ Value t158341 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t158341, double(i32(e_69409) & i32(1.0))); })}; call(mat5_69402, undefined, t158340, uint32_t(1)); }), Value(false)}; invoke(t158338, NM(215), SITE(104550), t158339, uint32_t(5)); }); });
(void)({ const Value t158342 = P14_69401; ({ const Value t158343[] = {listed({listed({Value((num(a2_69411) - 0.28)), Value(2.8)}), listed({Value((num(a2_69411) - 0.1)), Value(2.98)}), listed({add(a2_69411, Value(0.12)), Value(2.98)}), listed({add(a2_69411, Value(0.3)), Value(2.8)})}), ({ const Value t158344[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_69402, undefined, t158344, uint32_t(1)); }), Value(false)}; invoke(t158342, NM(211), SITE(104551), t158343, uint32_t(3)); }); });
if ((e_69409 < 2.0)) {
(void)({ const Value t158345 = P14_69401; ({ const Value t158346[] = {listed({listed({listed({add(a2_69411, Value(0.1)), Value(2.4)}), listed({add(a2_69411, Value(0.6)), Value((2.7 + (0.4 * e_69409)))})})}), ({ const Value t158347[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_69402, undefined, t158347, uint32_t(1)); }), Value(1.6)}; invoke(t158345, NM(213), SITE(104552), t158346, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t158348 = P14_69401; ({ const Value t158349[] = {({ Arr* t158350 = array(3); t158350->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t158350->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t158350, ({ const Value t158351[] = {P14_69401, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__2419, undefined, t158351, uint32_t(6)); })); Value{t158350}; }), w_69404, Value(1.2)}; invoke(t158348, NM(213), SITE(104553), t158349, uint32_t(3)); }); });
(void)({ const Value t158352 = P14_69401; ({ const Value t158353[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t158354[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_69402, undefined, t158354, uint32_t(1)); })}; invoke(t158352, NM(212), SITE(104554), t158353, uint32_t(5)); }); });
(void)({ const Value t158355 = P14_69401; ({ const Value t158356[] = {TX(7887), Value(23.2), Value(1.9), Value(0.34), ({ const Value t158357 = K_69398; ({ const Value t158358[] = {G.WHITE16_2371, Value(0.9)}; invoke(t158357, NM(198), SITE(104555), t158358, uint32_t(2)); }); })}; invoke(t158355, NM(60), SITE(104556), t158356, uint32_t(5)); }); });
return undefined;
}
// kept 84279
Value w11524(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept5_2530, NM(160), SITE(105547)), G.sum_2531});
}
// dpr 84280
Value w11525(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159906[] = {({ const Value t159907 = get(global(NM(1092), SITE(105548)), NM(1093), SITE(105549)); truthy(t159907) ? t159907 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp_25, undefined, t159906, uint32_t(3)); });
}
// boat 84986
Value w11607(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70617 = c[0]; Value w_70618 = c[1]; Value h4_70619 = c[2]; Value sd_70620 = c[3]; 
Value q2_70621 = ({ Value t160859 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t160859, double(i32(num(sd_70620)) & i32(3.0))); });
(void)({ const Value t160860 = B12_70617; ({ const Value t160861[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_70621}; invoke(t160860, NM(211), SITE(105924), t160861, uint32_t(2)); }); });
(void)({ const Value t160862 = B12_70617; ({ const Value t160863[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE17_2539, Value(0.12)}; invoke(t160862, NM(204), SITE(105925), t160863, uint32_t(3)); }); });
(void)({ const Value t160864 = B12_70617; ({ const Value t160865[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST_2559, Value(0.11)}; invoke(t160864, NM(204), SITE(105926), t160865, uint32_t(3)); }); });
(void)({ const Value t160866 = B12_70617; ({ const Value t160867[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t160866, NM(211), SITE(105927), t160867, uint32_t(3)); }); });
return undefined;
}
// hives 85043
Value w11618(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70668 = c[0]; 
(void)({ const Value t160947 = E2_70668; ({ const Value t160948[] = {TX(8001), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t160947, NM(427), SITE(105974), t160948, uint32_t(5)); }); });
(void)({ const Value t160949 = E2_70668; ({ const Value t160950[] = {Value(1.0), Value(2.7), made(SHAPE(1747), {TX(173), Value((-1.0)), Value(2.0), TX(8002), TX(8002), TX(8002), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t160949, NM(889), SITE(105975), t160950, uint32_t(3)); }); });
(void)({ Value t160954 = get(get(E2_70668, NM(968), SITE(105977)), NM(110), SITE(105978)); ({ const Value t160953 = ({ const Value t160951 = E2_70668; ({ const Value t160952[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t160951, NM(156), SITE(105976), t160952, uint32_t(1)); }); }); set(t160954, NM(49), t160953, SITE(105979)); t160953; }); });
{ double i_70669 = 0.0;
for (; (i_70669 < 9.0); (i_70669 = (i_70669 + 1.0))) {
{
double a2_70670 = ({ double t160958 = ({ Value t160957 = get(E2_70668, NM(104), SITE(105980)); (num(t160957) * num(add(Value(1.2), ({ const Value t160956[] = {Value(i_70669), Value(3.0)}; call(G.hash_29, undefined, t160956, uint32_t(2)); })))); }); (t160958 + (i_70669 * 2.0)); });
(void)({ const Value t160959 = get(get(E2_70668, NM(968), SITE(105981)), NM(110), SITE(105982)); ({ const Value t160960[] = {({ const Value t160961 = get(E2_70668, NM(614), SITE(105983)); ({ const Value t160962[] = {Value((std::sin(a2_70670) * num(add(Value(1.0), ({ const Value t160963[] = {Value(i_70669), Value(4.0)}; call(G.hash_29, undefined, t160963, uint32_t(2)); })))))}; invoke(t160961, NM(90), SITE(105984), t160962, uint32_t(1)); }); }), ({ const Value t160964 = get(E2_70668, NM(614), SITE(105985)); ({ const Value t160965[] = {Value((1.1 + (0.7 * std::sin(((a2_70670 * 1.7) + i_70669)))))}; invoke(t160964, NM(207), SITE(105986), t160965, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t160959, NM(243), SITE(105987), t160960, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 87721
Value w11756(const Call& c) { (void)c;     Value p_71101 = c[0]; 
return ({ const Value t161901 = p_71101; ({ const Value t161902[] = {Value(0.0), Value(4.0)}; invoke(t161901, NM(197), SITE(106629), t161902, uint32_t(2)); }); });
}
// probe 90097
Value w11918(const Call& c) { Globals& G = *now_; (void)c;     Value K_72075 = c[0]; Value q2_72076 = c[1]; Value T4_72077 = c[2]; 
Value P14_72078 = ({ const Value t164595[] = {K_72075, T4_72077}; call(G.small7_2737, undefined, t164595, uint32_t(2)); }); Value f3_72079 = get(T4_72077, NM(143), SITE(108243));
(void)({ const Value t164596 = T4_72077; ({ const Value t164597[] = {get(T4_72077, NM(0), SITE(108244)), get(T4_72077, NM(33), SITE(108245)), Value(1.3)}; invoke(t164596, NM(289), SITE(108246), t164597, uint32_t(3)); }); });
(void)({ const Value t164598 = P14_72078; ({ const Value t164599[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t164598, NM(213), SITE(108247), t164599, uint32_t(3)); }); });
(void)({ const Value t164600 = P14_72078; ({ const Value t164601[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t164602[] = {G.GOLD3_2734}; call(f3_72079, undefined, t164602, uint32_t(1)); })}; invoke(t164600, NM(211), SITE(108248), t164601, uint32_t(2)); }); });
(void)f3260(K_72075, P14_72078, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t164603[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_72079, undefined, t164603, uint32_t(1)); }), undefined);
(void)({ const Value t164604 = P14_72078; ({ const Value t164605[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t164604, NM(213), SITE(108249), t164605, uint32_t(3)); }); });
(void)({ const Value t164606[] = {K_72075, P14_72078, Value((-0.5)), Value(1.62), G.CYAN2_2728, Value(((Jmod(num(({ Value t164607 = get(K_72075, NM(105), SITE(108250)); add(t164607, get(q2_72076, NM(92), SITE(108251))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_2755, undefined, t164606, uint32_t(6)); });
return undefined;
}
// species 90382
Value w11937(const Call& c) { (void)c;     Value r_72144 = c[0]; 
return (less(r_72144, Value(0.8), 0) ? listed({TX(8060), Value(0.7), Value(3.4)}) : listed({TX(8061), Value(0.5), Value(1.6)}));
}
// fireworks 90519
Value w11957(const Call& c) { (void)c;     Value d_72185 = c[0]; 
return Value((less(d_72185, Value(200.0), 1) && less(d_72185, Value(244.0), 0)));
}
// function 90532
Value w11967(const Call& c) { Globals& G = *now_; (void)c;   const Value g_72199 = c.fn->held_()[0]; const Value w_72200 = c.fn->held_()[1];  Value d_72201 = c[0]; 
return ({ const Value t164748[] = {g_72199, w_72200, Value(({ Value t164751 = ({ const Value t164749[] = {d_72201, Value(312.0), Value(350.0)}; call(G.ease_28, undefined, t164749, uint32_t(3)); }); Jmax(num(t164751), (1.0 - num(({ const Value t164750[] = {d_72201, Value(78.0), Value(116.0)}; call(G.ease_28, undefined, t164750, uint32_t(3)); })))); }))}; call(G.rgb4_2796, undefined, t164748, uint32_t(3)); });
}
// way 91332
Value w12028(const Call& c) { Globals& G = *now_; (void)c;     Value time_72611 = c[0]; Value v_72612 = c[1]; Value len_72613 = c[2]; Value t165526 = c[3]; if (t165526.undef()) t165526 = Value(0.0); Value off3_72614 = t165526; Value t165527 = c[4]; if (t165527.undef()) t165527 = Value(6.0); Value r_72615 = t165527; 
double u_72616 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_72611) * num(v_72612))), off3_72614)), num(len_72613))), len_72613)), num(len_72613));
return listed({Value((u_72616 - (num(len_72613) / 2.0))), ({ const Value t165528[] = {Value(u_72616), Value(0.0), len_72613, r_72615}; call(G.fadeAt_2851, undefined, t165528, uint32_t(4)); })});
}
// noticeboard 94182
Value w12161(const Call& c) { Globals& G = *now_; (void)c;     Value K_73484 = c[0]; Value i_73485 = c[1]; Value T4_73486 = c[2]; 
Value P14_73487 = ({ const Value t167573[] = {K_73484, T4_73486}; call(G.at6_2906, undefined, t167573, uint32_t(2)); }); Value f3_73488 = ({ const Value t167574[] = {K_73484}; call(G.near6_2075, undefined, t167574, uint32_t(1)); });
(void)({ const Value t167575 = P14_73487; ({ const Value t167576[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t167577[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_73488, undefined, t167577, uint32_t(1)); })}; invoke(t167575, NM(212), SITE(109678), t167576, uint32_t(5)); }); });
(void)({ const Value t167578 = P14_73487; ({ const Value t167579[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t167580[] = {element(G.WOOD4_2895, 0.0)}; call(f3_73488, undefined, t167580, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P14_73487, NM(200), SITE(109679))))))}; invoke(t167578, NM(213), SITE(109680), t167579, uint32_t(3)); }); });
for (Walk t167581(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(8122)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(8123)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(8124)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2259)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(8125)})})); t167581.next();) { const Value t167582 = listOf(t167581.now()); Value a2_73489 = element(t167582, 0.0); Value b_73490 = element(t167582, 1.0); Value w_73491 = element(t167582, 2.0); Value t_73492 = element(t167582, 3.0);
{
(void)({ const Value t167583 = P14_73487; ({ const Value t167584[] = {a2_73489, b_73490, w_73491, Value(0.84), ({ const Value t167585[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_73488, undefined, t167585, uint32_t(1)); })}; invoke(t167583, NM(212), SITE(109681), t167584, uint32_t(5)); }); });
(void)({ const Value t167586 = P14_73487; ({ const Value t167587[] = {t_73492, add(a2_73489, Value((num(w_73491) / 2.0))), add(b_73490, Value(0.22)), Value(0.46), ({ const Value t167588[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_73488, undefined, t167588, uint32_t(1)); })}; invoke(t167586, NM(60), SITE(109682), t167587, uint32_t(5)); }); });
}
}
(void)({ const Value t167589[] = {K_73484, P14_73487, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t167590[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_73488, undefined, t167590, uint32_t(1)); }), made(SHAPE(1820), {TX(146), Value(0.4), Value(0.5), Value(true)})}; call(G.roof2_2810, undefined, t167589, uint32_t(8)); });
(void)({ const Value t167591[] = {K_73484, P14_73487, Value(5.4), Value(2.0)}; call(G.lantern_2900, undefined, t167591, uint32_t(4)); });
(void)({ const Value t167592[] = {K_73484, P14_73487, Value(8.4), Value(6.0), TX(2238), ({ const Value t167593[] = {get(i_73485, NM(86), SITE(109683)), Value(6.0)}; call(G.mod2_2855, undefined, t167593, uint32_t(2)); })}; call(G.grow2_2842, undefined, t167592, uint32_t(6)); });
return undefined;
}
// fire3 94454
Value w12188(const Call& c) { Globals& G = *now_; (void)c;     Value K_73689 = c[0]; Value P14_73690 = c[1]; Value a2_73691 = c[2]; Value s2_73692 = c[3]; 
Value n3_73693 = ({ const Value t168155[] = {Value(double(i32(num(s2_73692)) & i32(63.0))), Value(5.0), Value((num(get(K_73689, NM(105), SITE(109953))) * 4.0))}; call(G.noise_30, undefined, t168155, uint32_t(3)); });
Value n22_73694 = ({ const Value t168156[] = {Value(double(i32(num(s2_73692)) & i32(63.0))), Value(9.0), Value((num(get(K_73689, NM(105), SITE(109954))) * 5.0))}; call(G.noise_30, undefined, t168156, uint32_t(3)); }); double t_73695 = (0.06 * num(({ const Value t168157[] = {Value(double(i32(num(s2_73692)) & i32(63.0))), Value(2.0), Value((num(get(K_73689, NM(105), SITE(109955))) * 3.0))}; call(G.noise_30, undefined, t168157, uint32_t(3)); })));
(void)({ const Value t168158 = P14_73690; ({ const Value t168159[] = {listed({listed({Value((num(a2_73691) - 0.3)), Value(0.1)}), listed({Value((num(a2_73691) - 0.44)), Value(0.34), Value((num(a2_73691) - 0.2)), Value((0.56 + (0.12 * num(n22_73694))))}), listed({Value((num(a2_73691) - 0.2)), Value(0.4), Value((num(a2_73691) - 0.08)), Value(0.44)}), listed({Value((num(a2_73691) - 0.08)), Value(0.7), add(add(a2_73691, Value(0.04)), Value(t_73695)), Value((0.9 + (0.2 * num(n3_73693))))}), listed({add(a2_73691, Value(0.06)), Value(0.6), add(a2_73691, Value(0.16)), Value(0.46)}), listed({add(a2_73691, Value(0.24)), Value(0.5), add(a2_73691, Value(0.24)), Value((0.66 - (0.1 * num(n22_73694))))}), listed({add(a2_73691, Value(0.44)), Value(0.4), add(a2_73691, Value(0.3)), Value(0.1)})}), ({ const Value t168160 = K_73689; ({ const Value t168161[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t168160, NM(198), SITE(109956), t168161, uint32_t(2)); }); }), Value(false)}; invoke(t168158, NM(461), SITE(109957), t168159, uint32_t(3)); }); });
(void)({ const Value t168162 = P14_73690; ({ const Value t168163[] = {listed({listed({Value((num(a2_73691) - 0.16)), Value(0.1)}), listed({Value((num(a2_73691) - 0.22)), Value(0.3), Value((num(a2_73691) - 0.02)), Value((0.5 + (0.1 * num(n3_73693))))}), listed({add(a2_73691, Value(0.2)), Value(0.32), add(a2_73691, Value(0.16)), Value(0.1)})}), ({ const Value t168164 = K_73689; ({ const Value t168165[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t168164, NM(198), SITE(109958), t168165, uint32_t(2)); }); }), Value(false)}; invoke(t168162, NM(461), SITE(109959), t168163, uint32_t(3)); }); });
(void)({ const Value t168166 = P14_73690; ({ const Value t168167[] = {listed({listed({listed({Value((num(a2_73691) - 0.5)), Value(0.05)}), listed({add(a2_73691, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_73691) - 0.5)), Value(0.16)}), listed({add(a2_73691, Value(0.5)), Value(0.05)})})}), ({ const Value t168169 = ({ const Value t168168[] = {K_73689}; call(G.near6_2075, undefined, t168168, uint32_t(1)); }); ({ const Value t168170[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t168169, undefined, t168170, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P14_73690, NM(200), SITE(109960))))))}; invoke(t168166, NM(213), SITE(109961), t168167, uint32_t(3)); }); });
(void)({ const Value t168171[] = {K_73689, ({ const Value t168172 = P14_73690; ({ const Value t168173[] = {a2_73691}; invoke(t168172, NM(90), SITE(109962), t168173, uint32_t(1)); }); }), ({ const Value t168174 = P14_73690; ({ const Value t168175[] = {Value(0.5)}; invoke(t168174, NM(207), SITE(109963), t168175, uint32_t(1)); }); }), Value(({ double t168176 = (3.0 + (0.5 * num(n3_73693))); (t168176 * num(get(P14_73690, NM(200), SITE(109964)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t168177[] = {K_73689}; call(G.eve3_2801, undefined, t168177, uint32_t(1)); })))))}; call(G.glow2_2079, undefined, t168171, uint32_t(6)); });
return undefined;
}
// pilgrims 95095
Value w12252(const Call& c) { Globals& G = *now_; (void)c;     Value K_74075 = c[0]; Value q2_74076 = c[1]; Value T4_74077 = c[2]; 
(void)({ const Value t169209[] = {K_74075, q2_74076, T4_74077, Value((2.0 + double(i32((num(({ const Value t169210 = T4_74077; ({ const Value t169211[] = {Value(3.0)}; invoke(t169210, NM(108), SITE(110561), t169211, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w12253, "", 4, {K_74075, q2_74076, T4_74077}, 2))}; call(G.walkers3_2949, undefined, t169209, uint32_t(7)); });
return undefined;
}
// ground 98018
Value w12479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75130 = c[0]; Value lat2_75131 = c[1]; 
Value c2_75132 = get(self, NM(110), SITE(112069)); Value p_75133 = ({ Obj* t171654 = object(4); t171654->put(NM(64), X_75130); t171654->put(NM(186), ({ const Value t171655 = get(c2_75132, NM(30), SITE(112070)); ({ const Value t171656[] = {X_75130}; invoke(t171655, NM(344), SITE(112071), t171656, uint32_t(1)); }); })); t171654->put(NM(1646), Value((num(({ const Value t171657[] = {({ const Value t171658 = get(c2_75132, NM(30), SITE(112072)); ({ const Value t171659[] = {X_75130}; invoke(t171658, NM(98), SITE(112073), t171659, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t171657, uint32_t(1)); })) - 30.0))); copyInto(t171654, ({ const Value t171660 = get(c2_75132, NM(104), SITE(112074)); ({ const Value t171661[] = {X_75130, Value(object())}; invoke(t171660, NM(961), SITE(112075), t171661, uint32_t(2)); }); })); Value{t171654}; }); Value h4_75134 = ({ const Value t171662 = c2_75132; ({ const Value t171663[] = {p_75133, Value((-1.0)), Value((-num(lat2_75131))), X_75130}; invoke(t171662, NM(1147), SITE(112076), t171663, uint32_t(4)); }); }); Value w_75135 = ({ const Value t171664 = c2_75132; ({ const Value t171665[] = {X_75130, ({ const Value t171666 = c2_75132; ({ const Value t171667[] = {p_75133, lat2_75131}; invoke(t171666, NM(2920), SITE(112077), t171667, uint32_t(2)); }); }), h4_75134}; invoke(t171664, NM(1450), SITE(112078), t171665, uint32_t(3)); }); });
return (equal(w_75135, null) ? h4_75134 : Value(Jmax(num(h4_75134), num(w_75135))));
}
// bare 98099
Value w12492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines3_75231 = c[0]; Value X_75232 = c[1]; Value z_75233 = c[2]; 
for (Walk t171810(lines3_75231); t171810.next();) { Value l_75234 = t171810.now();
if ((({ double t171811 = std::fabs((num(X_75232) - num(get(l_75234, NM(64), SITE(112165))))); (t171811 < (num(get(l_75234, NM(321), SITE(112166))) - 60.0)); }) && less(z_75233, Value(((num(get(l_75234, NM(88), SITE(112167))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// function 98166
Value w12501(const Call& c) { (void)c;      
return Value(0.0);
}
// stall 98992
Value w12551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75593 = c[0]; Value d_75594 = c[1]; Value w_75595 = c[2]; Value c2_75596 = c[3]; Value t172236 = c[4]; if (t172236.undef()) t172236 = Value(object()); Value o_75597 = t172236; 
(void)({ const Value t172237 = self; ({ const Value t172238[] = {X_75593, d_75594}; invoke(t172237, NM(6), SITE(112441), t172238, uint32_t(2)); }); });
double y_75598 = 2.45; Value D9_75599 = add(d_75594, Value(2.2));
(void)({ const Value t172239 = self; ({ const Value t172240[] = {X_75593, add(X_75593, w_75595), Value(0.0), Value(2.2), D9_75599, ({ const Value t172241[] = {({ const Value t172242 = get(o_75597, NM(513), SITE(112442)); truthy(t172242) ? t172242 : get(G.C2_3128, NM(365), SITE(112443)); }), Value(0.55)}; call(G.dim5_3127, undefined, t172241, uint32_t(2)); })}; invoke(t172239, NM(317), SITE(112444), t172240, uint32_t(6)); }); });
(void)({ const Value t172243 = self; ({ const Value t172244[] = {X_75593, add(d_75594, Value(0.7)), D9_75599, Value(0.0), Value(2.3), ({ const Value t172245[] = {get(G.C2_3128, NM(365), SITE(112445)), Value(0.6)}; call(G.dim5_3127, undefined, t172245, uint32_t(2)); })}; invoke(t172243, NM(91), SITE(112446), t172244, uint32_t(6)); }); });
(void)({ const Value t172246 = self; ({ const Value t172247[] = {add(X_75593, w_75595), add(d_75594, Value(0.7)), D9_75599, Value(0.0), Value(2.3), ({ const Value t172248[] = {get(G.C2_3128, NM(365), SITE(112447)), Value(0.66)}; call(G.dim5_3127, undefined, t172248, uint32_t(2)); })}; invoke(t172246, NM(91), SITE(112448), t172247, uint32_t(6)); }); });
(void)({ const Value t172249 = self; ({ const Value t172250[] = {add(X_75593, Value((num(w_75595) * (0.3 + (0.4 * num(({ const Value t172251 = self; invoke(t172251, NM(108), SITE(112449), nullptr, uint32_t(0)); }))))))), add(d_75594, Value(1.35)), Value(0.4)}; invoke(t172249, NM(1638), SITE(112450), t172250, uint32_t(3)); }); });
(void)({ const Value t172252 = self; ({ const Value t172253[] = {X_75593, add(X_75593, w_75595), d_75594, add(d_75594, Value(0.8)), Value(0.0), Value(0.96), ({ const Value t172254 = get(o_75597, NM(336), SITE(112451)); truthy(t172254) ? t172254 : get(G.C2_3128, NM(596), SITE(112452)); })}; invoke(t172252, NM(212), SITE(112453), t172253, uint32_t(7)); }); });
Value l_75600 = ({ const Value t172255 = get(o_75597, NM(892), SITE(112454)); truthy(t172255) ? t172255 : listed({listed({Value(170.0), Value(96.0), Value(52.0)}), listed({Value(104.0), Value(116.0), Value(60.0)}), listed({Value(184.0), Value(150.0), Value(84.0)}), listed({Value(128.0), Value(60.0), Value(44.0)}), listed({Value(196.0), Value(186.0), Value(160.0)})}); }); double m3_75601 = Jmax(3.0, Jround((num(w_75595) / 0.55)));
{ double i_75604 = 0.0;
for (; (i_75604 < m3_75601); (i_75604 = (i_75604 + 1.0))) {
(void)({ const Value t172257 = self; ({ const Value t172258[] = {add(X_75593, Value((((i_75604 + 0.12) * num(w_75595)) / m3_75601))), add(X_75593, Value((((i_75604 + 0.88) * num(w_75595)) / m3_75601))), Value(0.96), Value((1.06 + (0.16 * num(({ const Value t172259 = self; invoke(t172259, NM(108), SITE(112455), nullptr, uint32_t(0)); }))))), add(d_75594, Value(0.2)), ({ const Value t172260 = self; ({ const Value t172261[] = {l_75600}; invoke(t172260, NM(899), SITE(112456), t172261, uint32_t(1)); }); })}; invoke(t172257, NM(317), SITE(112457), t172258, uint32_t(6)); }); });
} }
double k_75602 = Jmax(4.0, Jround((num(w_75595) / 0.5))); Value c22_75603 = ({ const Value t172263 = get(o_75597, NM(2923), SITE(112458)); truthy(t172263) ? t172263 : ({ const Value t172262[] = {get(G.C2_3128, NM(1476), SITE(112459)), Value(1.02)}; call(G.dim5_3127, undefined, t172262, uint32_t(2)); }); });
{ double i_75605 = 0.0;
for (; (i_75605 < k_75602); (i_75605 = (i_75605 + 1.0))) {
{
double a2_75606 = ({ double t172266 = (num(X_75593) - 0.15); (t172266 + (({ Value t172265 = add(w_75595, Value(0.3)); (num(t172265) * i_75605); }) / k_75602)); }); double b_75607 = ({ double t172268 = (num(X_75593) - 0.15); (t172268 + (({ Value t172267 = add(w_75595, Value(0.3)); (num(t172267) * (i_75605 + 1.0)); }) / k_75602)); });
(void)({ const Value t172269 = self; ({ const Value t172270[] = {Value(a2_75606), Value(b_75607), Value((num(d_75594) - 0.7)), D9_75599, Value((y_75598 - 0.35)), Value((y_75598 + 0.45)), (truthy(double(i32(i_75605) & i32(1.0))) ? c2_75596 : c22_75603)}; invoke(t172269, NM(397), SITE(112460), t172270, uint32_t(7)); }); });
(void)({ const Value t172271 = self; ({ const Value t172272[] = {Value(a2_75606), Value(b_75607), Value((y_75598 - 0.55)), Value((y_75598 - 0.34)), Value((num(d_75594) - 0.7)), ({ const Value t172273[] = {(truthy(double(i32(i_75605) & i32(1.0))) ? c2_75596 : c22_75603), Value(0.85)}; call(G.dim5_3127, undefined, t172273, uint32_t(2)); })}; invoke(t172271, NM(317), SITE(112461), t172272, uint32_t(6)); }); });
}
} }
(void)({ const Value t172274 = self; ({ const Value t172275[] = {add(X_75593, Value(0.3)), Value((num(add(X_75593, w_75595)) - 0.3)), Value(1.92), Value(1.98), add(d_75594, Value(0.3)), ({ const Value t172276 = get(o_75597, NM(241), SITE(112462)); truthy(t172276) ? t172276 : get(G.C2_3128, NM(225), SITE(112463)); }), Value(2.0)}; invoke(t172274, NM(317), SITE(112464), t172275, uint32_t(7)); }); });
(void)({ const Value t172277 = get(self, NM(226), SITE(112465)); ({ const Value t172278[] = {made(SHAPE(1847), {add(X_75593, Value((num(w_75595) / 2.0))), add(d_75594, Value(0.2)), Value(1.95), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.2), Value(1.0)})}; invoke(t172277, NM(5), SITE(112466), t172278, uint32_t(1)); }); });
return undefined;
}
// build 99344
Value w12587(const Call& c) { Globals& G = *now_; (void)c;     Value K_75802 = c[0]; Value X_75803 = c[1]; Value near13_75804 = c[2]; Value s2_75805 = c[3]; 
(void)({ const Value t172789 = K_75802; ({ const Value t172790[] = {add(X_75803, Value(12.0)), Value(0.5)}; invoke(t172789, NM(6), SITE(112743), t172790, uint32_t(2)); }); });
(void)({ const Value t172791 = G.FENCE_3133; ({ const Value t172792[] = {K_75802, Value((num(X_75803) - 4.0)), add(X_75803, Value(30.0))}; invoke(t172791, NM(2931), SITE(112744), t172792, uint32_t(3)); }); });
(void)({ const double t172793 = (0.35 + (0.65 * num(near13_75804))); set(K_75802, NM(1656), Value(t172793), SITE(112745)); t172793; });
(void)({ const Value t172794 = K_75802; ({ const Value t172795[] = {Value((num(X_75803) - 4.0)), add(X_75803, Value(30.0)), Value(0.7), Value(0.7), Value(0.38)}; invoke(t172794, NM(1657), SITE(112746), t172795, uint32_t(5)); }); });
(void)({ const Value t172796 = K_75802; ({ const Value t172797[] = {Value((num(X_75803) - 4.0)), add(X_75803, Value(30.0)), Value(1.4), Value(1.0), Value(0.42)}; invoke(t172796, NM(1657), SITE(112747), t172797, uint32_t(5)); }); });
(void)({ const double t172798 = 1.0; set(K_75802, NM(1656), Value(t172798), SITE(112748)); t172798; });
Value gl_75806 = listed({listed({Value(172.0), Value(86.0), Value(44.0)}), listed({Value(186.0), Value(142.0), Value(60.0)}), listed({Value(104.0), Value(120.0), Value(62.0)}), listed({Value(136.0), Value(52.0), Value(40.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(148.0), Value(92.0), Value(48.0)})});
double x_75807 = (num(X_75803) - 3.4);
while (({ double t172799 = x_75807; less(Value(t172799), add(X_75803, Value(27.0)), 0); })) {
{
double w_75810 = (2.6 + (1.4 * num(({ const Value t172800 = K_75802; invoke(t172800, NM(108), SITE(112749), nullptr, uint32_t(0)); }))));
(void)({ const Value t172801 = K_75802; ({ const Value t172802[] = {Value(x_75807), Value(3.2), Value(w_75810), ({ const Value t172803 = K_75802; ({ const Value t172804[] = {listed({listed({Value(150.0), Value(58.0), Value(48.0)}), listed({Value(66.0), Value(98.0), Value(90.0)}), listed({Value(72.0), Value(92.0), Value(122.0)}), listed({Value(176.0), Value(132.0), Value(64.0)}), listed({Value(112.0), Value(74.0), Value(96.0)})})}; invoke(t172803, NM(899), SITE(112750), t172804, uint32_t(1)); }); }), made(SHAPE(1850), {gl_75806, ({ const Value t172805 = K_75802; ({ const Value t172806[] = {listed({listed({Value(122.0), Value(130.0), Value(128.0)}), get(G.C2_3128, NM(596), SITE(112751)), listed({Value(92.0), Value(112.0), Value(104.0)})})}; invoke(t172805, NM(899), SITE(112752), t172806, uint32_t(1)); }); })})}; invoke(t172801, NM(1659), SITE(112753), t172802, uint32_t(5)); }); });
if (less(({ const Value t172807 = K_75802; invoke(t172807, NM(108), SITE(112754), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
{ double i_75811 = 0.0;
for (; (i_75811 < 3.0); (i_75811 = (i_75811 + 1.0))) {
(void)({ const Value t172809 = K_75802; ({ const Value t172810[] = {Value(({ double t172811 = (x_75807 + 0.5); (t172811 + (i_75811 * 0.8)); })), Value(1.62), Value(0.13), Value(3.5), listed({Value(210.0), Value(78.0), Value(48.0)}), Value(2.0)}; invoke(t172809, NM(215), SITE(112755), t172810, uint32_t(6)); }); });
} }
}
(void)(x_75807 = (x_75807 + (w_75810 + 0.5)));
if (less(({ const Value t172812 = K_75802; invoke(t172812, NM(108), SITE(112756), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t172813 = K_75802; ({ const Value t172814[] = {Value(x_75807), Value(4.0)}; invoke(t172813, NM(6), SITE(112757), t172814, uint32_t(2)); }); });
{ double i_75812 = 0.0;
for (; (i_75812 < 3.0); (i_75812 = (i_75812 + 1.0))) {
{
(void)({ const Value t172816 = K_75802; ({ const Value t172817[] = {Value(({ double t172818 = x_75807; (t172818 + (i_75812 * 0.5)); })), Value(({ double t172819 = (x_75807 + 0.3); (t172819 + (i_75812 * 0.5)); })), Value(4.0), Value(4.3), Value(0.0), Value(0.42), listed({Value(150.0), Value(62.0), Value(54.0)})}; invoke(t172816, NM(212), SITE(112758), t172817, uint32_t(7)); }); });
if (truthy(double(i32(i_75812) & i32(1.0)))) {
(void)({ const Value t172820 = K_75802; ({ const Value t172821[] = {Value(({ double t172822 = (x_75807 + 0.15); (t172822 + (i_75812 * 0.5)); })), Value(4.2), Value(0.42), Value(1.0)}; invoke(t172820, NM(1638), SITE(112759), t172821, uint32_t(4)); }); });
}
}
} }
(void)(x_75807 = (x_75807 + 1.7));
}
}
}
}
(void)({ const Value t172823 = K_75802; ({ const Value t172824[] = {add(X_75803, Value(12.0)), Value(10.0)}; invoke(t172823, NM(6), SITE(112760), t172824, uint32_t(2)); }); });
double q2_75808 = (num(X_75803) - 4.0);
double deep4_75809 = 9.5;
while (({ double t172825 = q2_75808; less(Value(t172825), add(X_75803, Value(29.9)), 0); })) {
{
double w_75813 = ({ double t172828 = ({ Value t172826 = add(X_75803, Value(30.0)); (num(t172826) - q2_75808); }); Jmin(t172828, (4.6 + (2.4 * num(({ const Value t172827 = K_75802; invoke(t172827, NM(108), SITE(112761), nullptr, uint32_t(0)); }))))); }); double fl_75814 = (2.0 + double(i32((num(({ const Value t172829 = K_75802; invoke(t172829, NM(108), SITE(112762), nullptr, uint32_t(0)); })) * 3.0)) | i32(0.0))); Value c2_75815 = ({ const Value t172830 = K_75802; ({ const Value t172831[] = {listed({listed({Value(176.0), Value(160.0), Value(132.0)}), listed({Value(140.0), Value(150.0), Value(142.0)}), listed({Value(168.0), Value(138.0), Value(114.0)}), listed({Value(152.0), Value(152.0), Value(144.0)}), listed({Value(184.0), Value(172.0), Value(140.0)}), listed({Value(120.0), Value(132.0), Value(140.0)})})}; invoke(t172830, NM(899), SITE(112763), t172831, uint32_t(1)); }); }); double h4_75816 = (3.5 + (fl_75814 * 3.1));
(void)({ const Value t172832 = K_75802; ({ const Value t172833[] = {Value(q2_75808), Value(((q2_75808 + w_75813) - 0.06)), Value(deep4_75809), Value((deep4_75809 + 11.0)), Value(0.0), Value(h4_75816), c2_75815}; invoke(t172832, NM(212), SITE(112764), t172833, uint32_t(7)); }); });
(void)({ const Value t172834 = K_75802; ({ const Value t172835[] = {Value((q2_75808 + 0.35)), Value(((q2_75808 + w_75813) - 0.4)), Value(0.1), Value(2.8), Value((deep4_75809 - 0.04)), (less(({ const Value t172836 = K_75802; invoke(t172836, NM(108), SITE(112765), nullptr, uint32_t(0)); }), Value(0.55), 0) ? listed({Value(120.0), Value(112.0), Value(92.0)}) : listed({Value(84.0), Value(88.0), Value(88.0)}))}; invoke(t172834, NM(317), SITE(112766), t172835, uint32_t(6)); }); });
if (less(({ const Value t172837 = K_75802; invoke(t172837, NM(108), SITE(112767), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t172838 = K_75802; ({ const Value t172839[] = {Value((q2_75808 + 0.5)), Value(((q2_75808 + w_75813) - 0.55)), Value(0.3), Value(2.6), Value((deep4_75809 - 0.05)), listed({Value(214.0), Value(176.0), Value(112.0)}), Value(2.0)}; invoke(t172838, NM(317), SITE(112768), t172839, uint32_t(7)); }); });
}
(void)({ const Value t172840 = K_75802; ({ const Value t172841[] = {Value(q2_75808), Value(((q2_75808 + w_75813) - 0.06)), Value((deep4_75809 - 1.3)), Value(deep4_75809), Value(3.0), Value(3.4), ({ const Value t172842 = K_75802; ({ const Value t172843[] = {listed({listed({Value(122.0), Value(72.0), Value(56.0)}), listed({Value(92.0), Value(104.0), Value(100.0)}), listed({Value(136.0), Value(124.0), Value(98.0)})})}; invoke(t172842, NM(899), SITE(112769), t172843, uint32_t(1)); }); })}; invoke(t172840, NM(397), SITE(112770), t172841, uint32_t(7)); }); });
{ double f3_75817 = 0.0;
for (; (f3_75817 < fl_75814); (f3_75817 = (f3_75817 + 1.0))) {
{
double y_75818 = (3.9 + (f3_75817 * 3.1));
(void)({ const Value t172845 = K_75802; ({ const Value t172846[] = {Value((q2_75808 + 0.2)), Value(((q2_75808 + w_75813) - 0.25)), Value((y_75818 - 0.2)), Value((y_75818 - 0.08)), Value((deep4_75809 - 0.5)), ({ const Value t172847[] = {c2_75815, Value(0.8)}; call(G.dim5_3127, undefined, t172847, uint32_t(2)); })}; invoke(t172845, NM(317), SITE(112771), t172846, uint32_t(6)); }); });
{ double i_75819 = 0.0;
for (; (i_75819 < 2.0); (i_75819 = (i_75819 + 1.0))) {
{
double a2_75820 = ({ double t172849 = (q2_75808 + 0.45); (t172849 + ((i_75819 * (w_75813 - 0.7)) / 2.0)); });
(void)({ const Value t172850 = K_75802; ({ Arr* t172851 = array(6); t172851->push(Value(a2_75820)); t172851->push(Value((a2_75820 + ((w_75813 - 1.4) / 2.0)))); t172851->push(Value((y_75818 + 0.5))); t172851->push(Value((y_75818 + 2.1))); t172851->push(Value((deep4_75809 - 0.04))); spread(t172851, (less(({ const Value t172852 = K_75802; invoke(t172852, NM(108), SITE(112773), nullptr, uint32_t(0)); }), Value(0.3), 0) ? listed({listed({Value(226.0), Value(180.0), Value(110.0)}), Value(2.0)}) : listed({get(G.C2_3128, NM(236), SITE(112772)), Value(3.0)}))); const Value t172851r = invoke(t172850, NM(317), SITE(112774), t172851->a, uint32_t(t172851->n)); keep(t172851); t172851r; }); });
}
} }
(void)({ const Value t172853 = K_75802; ({ const Value t172854[] = {Value((q2_75808 + 0.2)), Value(((q2_75808 + w_75813) - 0.25)), Value((y_75818 + 0.1)), Value((y_75818 + 0.16)), Value((deep4_75809 - 0.5)), get(G.C2_3128, NM(1667), SITE(112775))}; invoke(t172853, NM(317), SITE(112776), t172854, uint32_t(6)); }); });
if (less(({ const Value t172855 = K_75802; invoke(t172855, NM(108), SITE(112777), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t172856 = K_75802; ({ const Value t172857[] = {Value(((q2_75808 + w_75813) - 1.4)), Value(((q2_75808 + w_75813) - 0.7)), Value((deep4_75809 - 0.4)), Value(deep4_75809), Value((y_75818 + 2.3)), Value((y_75818 + 2.8)), listed({Value(168.0), Value(168.0), Value(162.0)})}; invoke(t172856, NM(212), SITE(112778), t172857, uint32_t(7)); }); });
}
}
} }
if (less(({ const Value t172858 = K_75802; invoke(t172858, NM(108), SITE(112779), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t172859 = K_75802; ({ const Value t172860[] = {Value((q2_75808 + 1.0)), Value((q2_75808 + 2.2)), Value((deep4_75809 + 3.0)), Value((deep4_75809 + 4.2)), Value(h4_75816), Value((h4_75816 + 1.5)), listed({Value(92.0), Value(110.0), Value(126.0)})}; invoke(t172859, NM(212), SITE(112780), t172860, uint32_t(7)); }); });
}
(void)(q2_75808 = (q2_75808 + w_75813));
}
}
(void)({ const Value t172861 = K_75802; ({ const Value t172862[] = {Value((num(X_75803) - 2.0)), Value(2.4), Value(0.0), Value(8.4), Value(0.22), get(G.C2_3128, NM(2926), SITE(112781))}; invoke(t172861, NM(440), SITE(112782), t172862, uint32_t(6)); }); });
for (Walk t172863(listed({Value(7.4), Value(7.9), Value(8.2)})); t172863.next();) { Value y_75821 = t172863.now();
{
(void)({ const Value t172864 = K_75802; ({ const Value t172865[] = {Value((num(X_75803) - 2.0)), y_75821, Value(2.4), add(X_75803, Value(15.0)), Value((num(y_75821) - 0.7)), Value(2.4), Value(0.03), get(G.C2_3128, NM(189), SITE(112783))}; invoke(t172864, NM(550), SITE(112784), t172865, uint32_t(8)); }); });
(void)({ const Value t172866 = K_75802; ({ const Value t172867[] = {add(X_75803, Value(15.0)), Value((num(y_75821) - 0.7)), Value(2.4), add(X_75803, Value(32.0)), y_75821, Value(2.4), Value(0.03), get(G.C2_3128, NM(189), SITE(112785))}; invoke(t172866, NM(550), SITE(112786), t172867, uint32_t(8)); }); });
}
}
(void)({ const Value t172868 = K_75802; ({ const Value t172869[] = {Value((num(X_75803) - 2.0)), add(X_75803, Value(15.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t172868, NM(2932), SITE(112787), t172869, uint32_t(6)); }); });
(void)({ const Value t172870 = K_75802; ({ const Value t172871[] = {add(X_75803, Value(15.0)), add(X_75803, Value(32.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t172870, NM(2932), SITE(112788), t172871, uint32_t(6)); }); });
(void)({ const Value t172872 = K_75802; ({ const Value t172873[] = {Value((num(X_75803) - 2.1)), Value((num(X_75803) - 1.9)), Value(1.2), Value(2.4), Value(7.1), Value(7.2), get(G.C2_3128, NM(1667), SITE(112789))}; invoke(t172872, NM(212), SITE(112790), t172873, uint32_t(7)); }); });
(void)({ const Value t172874 = K_75802; ({ const Value t172875[] = {Value((num(X_75803) - 2.35)), Value((num(X_75803) - 1.65)), Value(0.8), Value(1.4), Value(7.0), Value(7.2), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t172874, NM(212), SITE(112791), t172875, uint32_t(7)); }); });
(void)({ const Value t172876 = K_75802; ({ const Value t172877[] = {Value((num(X_75803) - 2.0)), Value(1.1), Value(7.0), made(SHAPE(1851), {Value(4.2), Value(0.8), listed({Value(1.0), Value(0.86), Value(0.62)}), Value(2.6)})}; invoke(t172876, NM(225), SITE(112792), t172877, uint32_t(4)); }); });
return undefined;
}
// V3 101028
Value f12778(double i_76757, double j_76758, double nu_76725, double nv_76726, Value d_76709, Value F6_76712, Value pt_76713, Value G15_76724, Value out8_76717) { 
double u_76759 = (((i_76757 / nu_76725) * M_PI) * 2.0); double e_76760 = ((Jpow((j_76758 / nv_76726), 0.86) * M_PI) / 2.0); double r_76761 = std::cos(e_76760); Value X_76762 = ({ Value t174688 = get(d_76709, NM(1039), SITE(113902)); add(t174688, Value(((num(get(d_76709, NM(69), SITE(113903))) * r_76761) * std::cos(u_76759)))); }); Value z_76763 = ({ Value t174689 = get(d_76709, NM(1601), SITE(113904)); add(t174689, Value(((num(get(d_76709, NM(69), SITE(113905))) * r_76761) * std::sin(u_76759)))); }); Value f3_76764 = ({ const Value t174690[] = {X_76762}; call(F6_76712, undefined, t174690, uint32_t(1)); }); Value p_76765 = ({ const Value t174691[] = {f3_76764, Value((30.0 - num(z_76763))), Value(0.0)}; call(pt_76713, undefined, t174691, uint32_t(3)); });
(void)({ const double t174693 = ({ double t174692 = (num(G15_76724) - num(get(out8_76717, NM(33), SITE(113906)))); (t174692 + (num(get(d_76709, NM(407), SITE(113907))) * std::sin(e_76760))); }); put(p_76765, Value(1.0), Value(t174693)); t174693; });
(void)({ const Value t174694 = p_76765; ({ const Value t174695[] = {X_76762, Value((30.0 - num(z_76763)))}; invoke(t174694, NM(5), SITE(113908), t174695, uint32_t(2)); }); });
return p_76765;
}
// drop 101402
Value w12889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(104), SITE(114347)))) {
(void)({ const Value t175284 = get(get(self, NM(1283), SITE(114348)), NM(286), SITE(114349)); ({ const Value t175285[] = {get(self, NM(104), SITE(114350))}; invoke(t175284, NM(908), SITE(114351), t175285, uint32_t(1)); }); });
}
(void)({ const Value t175286 = null; set(self, NM(104), t175286, SITE(114352)); t175286; });
return undefined;
}
// add10 101647
Value f12918(Value key7_77428, double w_77429, double lo_77430, double hi_77431, double want_77432, Value paint4_77433, Value sun_77434, Value D9_77424) { if (missing(sun_77434)) sun_77434 = Value(false); 
if (!truthy(({ const Value t175596 = D9_77424; ({ const Value t175597[] = {key7_77428}; invoke(t175596, NM(10), SITE(114694), t175597, uint32_t(1)); }); }))) {
(void)({ const Value t175598 = D9_77424; ({ const Value t175599[] = {key7_77428, made(SHAPE(1874), {key7_77428, Value(w_77429), Value(lo_77430), Value(hi_77431), Value(30.0), Value(want_77432), paint4_77433, TX(150), sun_77434})}; invoke(t175598, NM(162), SITE(114695), t175599, uint32_t(2)); }); });
}
return undefined;
}
// inside8 101737
Value w12939(const Call& c) { (void)c;     Value p_77546 = c[0]; Value x_77547 = c[1]; Value y_77548 = c[2]; 
bool q2_77549 = false;
{ double i_77550 = 0.0; double j_77551 = (num(lengthOf(p_77546, SITE(114774))) - 1.0);
for (; ({ double t175701 = i_77550; less(Value(t175701), lengthOf(p_77546, SITE(114775)), 0); }); (void)(j_77551 = ({ const double t175699 = i_77550; i_77550 = (t175699 + 1.0); t175699; }))) {
if ((({ bool t175702 = less(element(element(p_77546, i_77550), 1.0), y_77548, 1); !(t175702 == less(element(element(p_77546, j_77551), 1.0), y_77548, 1)); }) && less(x_77547, ({ double t175707 = ({ double t175706 = ({ double t175704 = ({ Value t175703 = element(element(p_77546, j_77551), 0.0); (num(t175703) - num(element(element(p_77546, i_77550), 0.0))); }); (t175704 * (num(y_77548) - num(element(element(p_77546, i_77550), 1.0)))); }); (t175706 / ({ Value t175705 = element(element(p_77546, j_77551), 1.0); (num(t175705) - num(element(element(p_77546, i_77550), 1.0))); })); }); add(Value(t175707), element(element(p_77546, i_77550), 0.0)); }), 0))) {
(void)(q2_77549 = !q2_77549);
}
} }
return Value(q2_77549);
}
// clamp12 103160
Value w13005(const Call& c) { (void)c;     Value x_77712 = c[0]; Value t176021 = c[1]; if (t176021.undef()) t176021 = Value(0.0); Value a2_77713 = t176021; Value t176022 = c[2]; if (t176022.undef()) t176022 = Value(1.0); Value b_77714 = t176022; 
return (less(x_77712, a2_77713, 0) ? a2_77713 : (less(x_77712, b_77714, 1) ? b_77714 : x_77712));
}
// between3 103170
Value w13009(const Call& c) { Globals& G = *now_; (void)c;     Value a2_77718 = c[0]; Value b_77719 = c[1]; 
return add(a2_77718, Value(({ double t176026 = (num(b_77719) - num(a2_77718)); (t176026 * num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)))); })));
}
// both 104580
Value w13091(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value a2_78059 = c.fn->held_()[0]; const Value t_78061 = c.fn->held_()[1]; const Value b_78060 = c.fn->held_()[2];  Value k_78070 = c[0]; 
Value p_78071 = ({ const Value t176838 = self; ({ const Value t176839[] = {element(element(get(get(self, NM(63), SITE(115573)), NM(351), SITE(115574)), a2_78059), k_78070)}; invoke(t176838, NM(919), SITE(115575), t176839, uint32_t(1)); }); }); Value q2_78072 = ((less(t_78061, Value(0.002), 1) && !equal(a2_78059, b_78060)) ? ({ const Value t176840 = self; ({ const Value t176841[] = {element(element(get(get(self, NM(63), SITE(115576)), NM(351), SITE(115577)), b_78060), k_78070)}; invoke(t176840, NM(919), SITE(115578), t176841, uint32_t(1)); }); }) : p_78071);
return (truthy(({ const Value t176844 = p_78071; !truthy(t176844) ? t176844 : q2_78072; })) ? ({ const Value t176842[] = {p_78071, q2_78072, t_78061}; call(G.mixc8_3363, undefined, t176842, uint32_t(3)); }) : ({ const Value t176843 = p_78071; truthy(t176843) ? t176843 : q2_78072; }));
}
// function 104644
Value w13115(const Call& c) { (void)c;     Value g_78174 = c[0]; 
return Value(less(get(g_78174, NM(88), SITE(115990)), Value(420.0), 2));
}
// function 105000
Value w13192(const Call& c) { (void)c;   Box* X_78507 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_78511 = c[0]; 
return Value((({ Value t177779 = X_78507->v; less(t177779, get(q2_78511, NM(64), SITE(116422)), 1); }) && ({ Value t177780 = X_78507->v; less(t177780, get(q2_78511, NM(65), SITE(116423)), 0); })));
}
// w 105126
double f13218(Value X_78636, Value q2_78630) { Globals& G = *now_; 
return ({ Value t177983 = get(G.BAY_832, NM(271), SITE(116597)); (num(t177983) * ({ Value t177982 = ({ const Value t177978[] = {X_78636, get(q2_78630, NM(75), SITE(116598)), ({ Value t177979 = get(q2_78630, NM(75), SITE(116599)); add(t177979, get(G.BAY_832, NM(311), SITE(116600))); })}; call(G.ease_28, undefined, t177978, uint32_t(3)); }); Jmin(num(t177982), (1.0 - num(({ const Value t177980[] = {X_78636, Value(({ Value t177981 = get(q2_78630, NM(76), SITE(116601)); (num(t177981) - num(get(G.BAY_832, NM(311), SITE(116602)))); })), get(q2_78630, NM(76), SITE(116603))}; call(G.ease_28, undefined, t177980, uint32_t(3)); })))); })); });
}
// N4 107330
Value w13393(const Call& c) { (void)c;     Value v_79685 = c[0]; 
return Value(num(({ const Value t180150 = v_79685; ({ const Value t180151[] = {Value(2.0)}; invoke(t180150, NM(157), SITE(118877), t180151, uint32_t(1)); }); })));
}
// nose 107598
Value w13421(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79802 = c[0]; 
Value d_79803 = ({ const Value t180345[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx_3413, undefined, t180345, uint32_t(5)); });
(void)({ const Value t180346[] = {P14_79802, d_79803, Value(50.0), Value(72.0)}; call(G.hole2_3438, undefined, t180346, uint32_t(4)); });
(void)({ const Value t180347[] = {P14_79802, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(2448), Value(0.5)}; call(G.slats_3437, undefined, t180347, uint32_t(8)); });
(void)({ const Value t180348 = P14_79802; ({ const Value t180349[] = {d_79803, Value(1.0), TX(1413), Value(0.8)}; invoke(t180348, NM(168), SITE(118930), t180349, uint32_t(4)); }); });
(void)f4309(P14_79802, TX(173), Value(58.0), 61.0, 8.4, TX(1413), undefined);
(void)({ const Value t180350 = P14_79802; ({ const Value t180351[] = {TX(1838), ({ const Value t180352[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx_3413, undefined, t180352, uint32_t(5)); })}; invoke(t180350, NM(225), SITE(118931), t180351, uint32_t(2)); }); });
(void)({ const Value t180353 = P14_79802; ({ const Value t180354[] = {({ const Value t180355[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3413, undefined, t180355, uint32_t(4)); }), TX(2434)}; invoke(t180353, NM(76), SITE(118932), t180354, uint32_t(2)); }); });
return undefined;
}
// lid 107804
Value w13434(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79823 = c[0]; 
(void)({ const Value t180514 = P14_79823; ({ const Value t180515[] = {({ const Value t180516[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3415, undefined, t180516, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(0.4), TX(1345), Value(0.6)}), listed({Value(1.0), TX(1345), Value(0.15)})})}; invoke(t180514, NM(201), SITE(118978), t180515, uint32_t(4)); }); });
return undefined;
}
// face 108062
Value w13455(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79867 = c[0]; 
if (equal(({ const Value t180760 = get(get(P14_79867, NM(94), SITE(119052)), NM(538), SITE(119053)); truthy(t180760) ? t180760 : TX(279); }), TX(279))) {
(void)({ const Value t180761[] = {P14_79867, G.PATOKA_3453, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_3446, undefined, t180761, uint32_t(3)); });
}
return undefined;
}
// lid2 111010
Value w13681(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80420 = c[0]; Value y_80421 = c[1]; Value col_80422 = c[2]; Value front6_80423 = c[3]; Value t183927 = c[4]; if (t183927.undef()) t183927 = TX(2434); Value stripe_80424 = t183927; Value t183928 = c[5]; if (t183928.undef()) t183928 = Value(12.6); Value r_80425 = t183928; 
(void)({ const Value t183929 = P14_80420; ({ const Value t183930[] = {({ const Value t183931[] = {Value((-7.0)), Value((num(y_80421) - 18.0)), Value(7.0), Value((num(y_80421) - 6.0)), Value(3.0)}; call(G.bx_3413, undefined, t183931, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t183929, NM(166), SITE(119977), t183930, uint32_t(2)); }); });
Value d_80426 = ({ const Value t183932[] = {listed({Value(((-num(r_80425)) * 0.78)), Value((num(y_80421) - (num(r_80425) * 1.12))), Value(5.0)}), listed({Value((num(r_80425) * 0.78)), Value((num(y_80421) - (num(r_80425) * 1.12))), Value(5.0)}), listed({r_80425, Value((num(y_80421) - 1.0)), Value(9.0)}), listed({Value((num(r_80425) * 0.86)), add(y_80421, Value((num(r_80425) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_80421, Value((num(r_80425) * 1.36))), Value(14.0)}), listed({Value(((-num(r_80425)) * 0.86)), add(y_80421, Value((num(r_80425) * 0.9))), Value(10.0)}), listed({Value((-num(r_80425))), Value((num(y_80421) - 1.0)), Value(9.0)})}; call(G.pp_3412, undefined, t183932, uint32_t(7)); });
(void)({ const Value t183933 = P14_80420; ({ const Value t183934[] = {d_80426, col_80422}; invoke(t183933, NM(166), SITE(119978), t183934, uint32_t(2)); }); });
if (!truthy(front6_80423)) {
{
(void)({ const Value t183935 = P14_80420; ({ const Value t183936[] = {({ const Value t183937[] = {Value((-1.8)), Value((num(y_80421) - num(r_80425))), Value(1.8), add(y_80421, Value((num(r_80425) * 1.1))), Value(1.0)}; call(G.bx_3413, undefined, t183937, uint32_t(5)); }), stripe_80424, Value(0.8)}; invoke(t183935, NM(166), SITE(119979), t183936, uint32_t(3)); }); });
(void)({ const Value t183938 = P14_80420; ({ const Value t183939[] = {({ const Value t183940[] = {Value(((-num(r_80425)) * 0.7)), Value((num(y_80421) - (num(r_80425) * 1.05))), Value((num(r_80425) * 0.7)), Value((num(y_80421) - (num(r_80425) * 0.72))), Value(2.0)}; call(G.bx_3413, undefined, t183940, uint32_t(5)); }), TX(1414), Value(0.6)}; invoke(t183938, NM(166), SITE(119980), t183939, uint32_t(3)); }); });
}
}
(void)({ const Value t183941 = P14_80420; ({ const Value t183942[] = {d_80426, Value((num(y_80421) - (num(r_80425) * 1.2))), add(y_80421, Value((num(r_80425) * 1.2))), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.55), TX(1414), Value(0.0)}), listed({Value(0.8), TX(1557), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t183941, NM(201), SITE(119981), t183942, uint32_t(4)); }); });
if (truthy(front6_80423)) {
{
Value v_80427 = ({ const Value t183943[] = {Value((num(y_80421) - 4.6)), Value((num(r_80425) * 0.82)), add(y_80421, Value(5.0)), Value((num(r_80425) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan2_3415, undefined, t183943, uint32_t(7)); });
(void)({ const Value t183944 = P14_80420; ({ const Value t183945[] = {v_80427, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t183944, NM(166), SITE(119982), t183945, uint32_t(2)); }); });
(void)({ const Value t183946 = P14_80420; ({ const Value t183947[] = {v_80427, Value((num(y_80421) - 5.0)), add(y_80421, Value(6.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), G.SKY3_3423, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t183946, NM(201), SITE(119983), t183947, uint32_t(4)); }); });
(void)({ const Value t183948 = P14_80420; ({ const Value t183949[] = {v_80427, Value(0.6), TX(1414), Value(0.8)}; invoke(t183948, NM(168), SITE(119984), t183949, uint32_t(4)); }); });
for (Walk t183950(listed({Value(0.0)})); t183950.next();) { Value x_80428 = t183950.now();
(void)({ const Value t183951 = P14_80420; ({ const Value t183952[] = {({ const Value t183953[] = {Value((-4.0)), Value((num(y_80421) - (num(r_80425) * 0.92))), Value(4.0), Value((num(y_80421) - (num(r_80425) * 0.78))), Value(0.6)}; call(G.bx_3413, undefined, t183953, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t183951, NM(166), SITE(119985), t183952, uint32_t(3)); }); });
}
}
}
(void)({ const Value t183954 = P14_80420; ({ const Value t183955[] = {d_80426, Value(0.5), TX(1414), Value(0.6)}; invoke(t183954, NM(168), SITE(119986), t183955, uint32_t(4)); }); });
return undefined;
}
// lid 111654
Value w13715(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80533 = c[0]; 
(void)({ const Value t184828 = P14_80533; ({ const Value t184829[] = {({ const Value t184830[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3413, undefined, t184830, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t184828, NM(166), SITE(120296), t184829, uint32_t(3)); }); });
return undefined;
}
// back 111866
Value w13738(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80582 = c[0]; 
(void)({ const Value t185005[] = {P14_80582, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_3535, undefined, t185005, uint32_t(5)); });
Value d_80583 = ({ const Value t185006[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx_3413, undefined, t185006, uint32_t(5)); });
(void)({ const Value t185007 = P14_80582; ({ const Value t185008[] = {d_80583, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t185007, NM(166), SITE(120344), t185008, uint32_t(2)); }); });
(void)({ const Value t185009 = P14_80582; ({ const Value t185010[] = {d_80583, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t185009, NM(201), SITE(120345), t185010, uint32_t(4)); }); });
(void)({ const Value t185011 = P14_80582; ({ const Value t185012[] = {d_80583, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t185011, NM(168), SITE(120346), t185012, uint32_t(4)); }); });
(void)({ const Value t185013 = P14_80582; ({ const Value t185014[] = {({ const Value t185015[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx_3413, undefined, t185015, uint32_t(5)); }), Value(0.6), TX(1414), Value(0.5)}; invoke(t185013, NM(168), SITE(120347), t185014, uint32_t(4)); }); });
(void)({ const Value t185016[] = {P14_80582, ({ const Value t185017[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov_3414, undefined, t185017, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one5_3456, undefined, t185016, uint32_t(5)); });
(void)({ const Value t185018 = P14_80582; ({ const Value t185019[] = {({ const Value t185020[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov_3414, undefined, t185020, uint32_t(3)); }), Value(3.0), TX(2447), Value(1.0)}; invoke(t185018, NM(168), SITE(120348), t185019, uint32_t(4)); }); });
(void)({ const Value t185021 = P14_80582; ({ const Value t185022[] = {TX(8613), Value(2.0), TX(2447), Value(1.0)}; invoke(t185021, NM(168), SITE(120349), t185022, uint32_t(4)); }); });
(void)({ const Value t185023 = P14_80582; ({ const Value t185024[] = {({ const Value t185025[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov_3414, undefined, t185025, uint32_t(3)); }), TX(2447)}; invoke(t185023, NM(76), SITE(120350), t185024, uint32_t(2)); }); });
(void)({ const Value t185026 = P14_80582; ({ const Value t185027[] = {({ const Value t185028[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov_3414, undefined, t185028, uint32_t(3)); }), TX(2447)}; invoke(t185026, NM(76), SITE(120351), t185027, uint32_t(2)); }); });
(void)({ const Value t185029[] = {P14_80582, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_3457, undefined, t185029, uint32_t(6)); });
(void)({ const Value t185030[] = {P14_80582, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(8614), Value(false), Value(2.0)}; call(G.lam_6156, undefined, t185030, uint32_t(5)); });
(void)({ const Value t185031[] = {P14_80582, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents_3476, undefined, t185031, uint32_t(6)); });
(void)({ const Value t185032 = P14_80582; ({ const Value t185033[] = {({ const Value t185034[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3413, undefined, t185034, uint32_t(5)); }), TX(2448), Value(0.7)}; invoke(t185032, NM(166), SITE(120352), t185033, uint32_t(3)); }); });
(void)({ const Value t185035 = P14_80582; ({ const Value t185036[] = {({ const Value t185037[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3413, undefined, t185037, uint32_t(5)); }), Value(0.7), TX(1414), Value(0.7)}; invoke(t185035, NM(168), SITE(120353), t185036, uint32_t(4)); }); });
return undefined;
}
// back 112253
Value w13774(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80649 = c[0]; 
Value d_80650 = ({ const Value t185434[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx_3413, undefined, t185434, uint32_t(5)); });
(void)({ const Value t185435 = P14_80649; ({ const Value t185436[] = {d_80650, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t185435, NM(166), SITE(120466), t185436, uint32_t(2)); }); });
(void)({ const Value t185437 = P14_80649; ({ const Value t185438[] = {d_80650, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t185437, NM(201), SITE(120467), t185438, uint32_t(4)); }); });
{ double x_80651 = 12.0;
for (; (x_80651 < 120.0); (void)(x_80651 = (x_80651 + 18.0))) {
(void)({ const Value t185440 = P14_80649; ({ const Value t185441[] = {glue({TX(1625), Value(x_80651), TX(8635), Value(x_80651), TX(8636)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t185440, NM(1753), SITE(120468), t185441, uint32_t(4)); }); });
} }
for (Walk t185442(listed({Value(186.0), Value(250.0)})); t185442.next();) { Value y_80652 = t185442.now();
(void)({ const Value t185443 = P14_80649; ({ const Value t185444[] = {({ const Value t185445[] = {Value((-120.0)), y_80652, Value(120.0), add(y_80652, Value(9.0))}; call(G.bx_3413, undefined, t185445, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t185443, NM(166), SITE(120469), t185444, uint32_t(2)); }); });
}
(void)({ const Value t185446 = P14_80649; ({ const Value t185447[] = {d_80650, Value(0.9), TX(1414), Value(0.8)}; invoke(t185446, NM(168), SITE(120470), t185447, uint32_t(4)); }); });
(void)({ const Value t185448 = P14_80649; ({ const Value t185449[] = {({ const Value t185450[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx_3413, undefined, t185450, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t185448, NM(166), SITE(120471), t185449, uint32_t(2)); }); });
(void)({ const Value t185451 = P14_80649; ({ const Value t185452[] = {({ const Value t185453[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov_3414, undefined, t185453, uint32_t(4)); }), TX(2448)}; invoke(t185451, NM(166), SITE(120472), t185452, uint32_t(2)); }); });
(void)({ const Value t185454 = P14_80649; ({ const Value t185455[] = {({ const Value t185456[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx_3413, undefined, t185456, uint32_t(4)); }), TX(1414)}; invoke(t185454, NM(166), SITE(120473), t185455, uint32_t(2)); }); });
(void)({ const Value t185457[] = {P14_80649, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_3535, undefined, t185457, uint32_t(5)); });
(void)({ const Value t185458[] = {P14_80649, Value(120.0), Value(92.0)}; call(G.moontail_3533, undefined, t185458, uint32_t(3)); });
return undefined;
}
// dash 114165
Value w13849(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81124 = c[0]; 
Value TW_81125 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t189243 = P14_81124; ({ const Value t189244[] = {({ const Value t189245[] = {TX(9412)}; call(G.s_3542, undefined, t189245, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t189243, NM(166), SITE(121790), t189244, uint32_t(2)); }); });
(void)({ const Value t189246 = P14_81124; ({ const Value t189247[] = {({ const Value t189248[] = {TX(9412)}; call(G.s_3542, undefined, t189248, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t189246, NM(201), SITE(121791), t189247, uint32_t(4)); }); });
(void)({ const Value t189249 = P14_81124; ({ const Value t189250[] = {({ const Value t189251[] = {TX(9413)}; call(G.s_3542, undefined, t189251, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t189249, NM(166), SITE(121792), t189250, uint32_t(2)); }); });
(void)({ const Value t189252 = P14_81124; ({ const Value t189253[] = {({ const Value t189254[] = {TX(9413)}; call(G.s_3542, undefined, t189254, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t189252, NM(201), SITE(121793), t189253, uint32_t(4)); }); });
for (Walk t189255(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t189255.next();) { Value x_81132 = t189255.now();
(void)({ const Value t189256 = P14_81124; ({ const Value t189257[] = {glue({TX(1625), x_81132, TX(9414), add(x_81132, Value(12.0)), TX(9415)}), Value(0.7), TX(1414), Value(0.9)}; invoke(t189256, NM(168), SITE(121794), t189257, uint32_t(4)); }); });
}
(void)({ const Value t189258 = P14_81124; ({ const Value t189259[] = {({ const Value t189260[] = {TX(9416)}; call(G.s_3542, undefined, t189260, uint32_t(1)); }), Value(0.7), TX(1414), Value(1.0)}; invoke(t189258, NM(168), SITE(121795), t189259, uint32_t(4)); }); });
(void)({ const Value t189261 = P14_81124; ({ const Value t189262[] = {({ const Value t189263[] = {TX(9417)}; call(G.s_3542, undefined, t189263, uint32_t(1)); }), Value(0.7), TX(1414), Value(1.0)}; invoke(t189261, NM(168), SITE(121796), t189262, uint32_t(4)); }); });
Value K_81127 = ({ const Value t189264[] = {TX(9418)}; call(G.s_3542, undefined, t189264, uint32_t(1)); });
(void)({ const Value t189265 = P14_81124; ({ const Value t189266[] = {K_81127, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t189265, NM(166), SITE(121797), t189266, uint32_t(2)); }); });
(void)({ const Value t189267 = P14_81124; ({ const Value t189268[] = {K_81127, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t189267, NM(201), SITE(121798), t189268, uint32_t(4)); }); });
(void)({ const Value t189269 = P14_81124; ({ const Value t189270[] = {K_81127, Value(0.4), TX(1414), Value(0.8)}; invoke(t189269, NM(168), SITE(121799), t189270, uint32_t(4)); }); });
(void)({ const Value t189271 = P14_81124; ({ const Value t189272[] = {TX(9419), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t189271, NM(168), SITE(121800), t189272, uint32_t(4)); }); });
(void)({ const Value t189273 = P14_81124; ({ const Value t189274[] = {({ const Value t189275[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring3_3545, undefined, t189275, uint32_t(3)); }), TX(1416), Value(0.85)}; invoke(t189273, NM(166), SITE(121801), t189274, uint32_t(3)); }); });
(void)({ const Value t189276 = P14_81124; ({ const Value t189277[] = {({ const Value t189278[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring3_3545, undefined, t189278, uint32_t(3)); }), TX(1414)}; invoke(t189276, NM(166), SITE(121802), t189277, uint32_t(2)); }); });
(void)({ const Value t189279 = P14_81124; ({ const Value t189280[] = {({ const Value t189281[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring3_3545, undefined, t189281, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t189279, NM(166), SITE(121803), t189280, uint32_t(2)); }); });
(void)({ const Value t189282 = P14_81124; ({ const Value t189283[] = {({ const Value t189284[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring3_3545, undefined, t189284, uint32_t(3)); }), TX(1557), Value(0.3)}; invoke(t189282, NM(166), SITE(121804), t189283, uint32_t(3)); }); });
for (Walk t189285(listed({Value((-27.6)), Value((-30.4))})); t189285.next();) { Value y_81133 = t189285.now();
{
(void)({ const Value t189286 = P14_81124; ({ const Value t189287[] = {({ const Value t189288[] = {Value(28.6), y_81133, Value(1.0)}; call(G.ring3_3545, undefined, t189288, uint32_t(3)); }), TX(2466)}; invoke(t189286, NM(166), SITE(121805), t189287, uint32_t(2)); }); });
(void)({ const Value t189289 = P14_81124; ({ const Value t189290[] = {glue({TX(9420), y_81133, TX(9421), add(y_81133, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t189289, NM(168), SITE(121806), t189290, uint32_t(4)); }); });
}
}
(void)({ const Value t189291 = P14_81124; ({ const Value t189292[] = {({ const Value t189293[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box5_3546, undefined, t189293, uint32_t(5)); }), TX(1414)}; invoke(t189291, NM(166), SITE(121807), t189292, uint32_t(2)); }); });
{ double y_81134 = (-38.2);
for (; (y_81134 < (-34.0)); (void)(y_81134 = (y_81134 + 1.2))) {
(void)({ const Value t189295 = P14_81124; ({ const Value t189296[] = {glue({TX(9422), Value(y_81134), TX(9423), Value(y_81134)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t189295, NM(168), SITE(121808), t189296, uint32_t(4)); }); });
} }
Value Q_81128 = ({ const Value t189297[] = {TX(9424)}; call(G.s_3542, undefined, t189297, uint32_t(1)); });
(void)({ const Value t189298 = P14_81124; ({ const Value t189299[] = {Q_81128, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t189298, NM(166), SITE(121809), t189299, uint32_t(2)); }); });
(void)({ const Value t189300 = P14_81124; ({ const Value t189301[] = {Q_81128, Value(0.35), TX(1414), Value(0.8)}; invoke(t189300, NM(168), SITE(121810), t189301, uint32_t(4)); }); });
for (Walk t189302(listed({Value((-20.8)), Value((-24.4))})); t189302.next();) { Value y_81135 = t189302.now();
{ double x_81136 = 41.0;
for (; (x_81136 < 57.0); (void)(x_81136 = (x_81136 + 3.0))) {
{
(void)({ const Value t189304 = P14_81124; ({ const Value t189305[] = {({ const Value t189306[] = {Value(x_81136), y_81135, Value(1.0)}; call(G.ring3_3545, undefined, t189306, uint32_t(3)); }), TX(1414)}; invoke(t189304, NM(166), SITE(121811), t189305, uint32_t(2)); }); });
(void)({ const Value t189307 = P14_81124; ({ const Value t189308[] = {({ const Value t189309[] = {Value(x_81136), y_81135, Value(0.5)}; call(G.ring3_3545, undefined, t189309, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t189307, NM(166), SITE(121812), t189308, uint32_t(2)); }); });
}
} }
}
for (Walk t189310(listed({Value((-29.4)), Value((-34.2))})); t189310.next();) { Value y_81137 = t189310.now();
{ double x_81138 = 41.6;
for (; (x_81138 < 56.0); (void)(x_81138 = (x_81138 + 4.4))) {
{
(void)({ const Value t189312 = P14_81124; ({ const Value t189313[] = {({ const Value t189314[] = {Value(x_81138), y_81137, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_3546, undefined, t189314, uint32_t(5)); }), TX(1414)}; invoke(t189312, NM(166), SITE(121813), t189313, uint32_t(2)); }); });
(void)({ const Value t189315 = P14_81124; ({ const Value t189316[] = {({ const Value t189317[] = {Value(x_81138), y_81137, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_3546, undefined, t189317, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t189315, NM(168), SITE(121814), t189316, uint32_t(4)); }); });
}
} }
}
{ double x_81139 = 41.0;
for (; (x_81139 < 57.0); (void)(x_81139 = (x_81139 + 3.0))) {
{
(void)({ const Value t189319 = P14_81124; ({ const Value t189320[] = {({ const Value t189321[] = {Value(x_81139), Value((-39.4)), Value(1.0)}; call(G.ring3_3545, undefined, t189321, uint32_t(3)); }), TX(1414)}; invoke(t189319, NM(166), SITE(121815), t189320, uint32_t(2)); }); });
(void)({ const Value t189322 = P14_81124; ({ const Value t189323[] = {({ const Value t189324[] = {Value(x_81139), Value((-39.4)), Value(0.5)}; call(G.ring3_3545, undefined, t189324, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t189322, NM(166), SITE(121816), t189323, uint32_t(2)); }); });
}
} }
for (Walk t189325(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t189325.next();) { const Value t189326 = listOf(t189325.now()); Value x_81140 = element(t189326, 0.0); Value c2_81141 = element(t189326, 1.0);
{
(void)({ const Value t189327 = P14_81124; ({ const Value t189328[] = {({ const Value t189329[] = {x_81140, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box5_3546, undefined, t189329, uint32_t(5)); }), TX(1414)}; invoke(t189327, NM(166), SITE(121817), t189328, uint32_t(2)); }); });
(void)({ const Value t189330 = P14_81124; ({ const Value t189331[] = {({ const Value t189332[] = {x_81140, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box5_3546, undefined, t189332, uint32_t(5)); }), c2_81141}; invoke(t189330, NM(166), SITE(121818), t189331, uint32_t(2)); }); });
}
}
Value Z6_81129 = ({ const Value t189333[] = {TX(9425)}; call(G.s_3542, undefined, t189333, uint32_t(1)); });
(void)({ const Value t189334 = P14_81124; ({ const Value t189335[] = {Z6_81129, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t189334, NM(166), SITE(121819), t189335, uint32_t(2)); }); });
(void)({ const Value t189336 = P14_81124; ({ const Value t189337[] = {Z6_81129, Value(0.35), TX(1414), Value(0.8)}; invoke(t189336, NM(168), SITE(121820), t189337, uint32_t(4)); }); });
(void)({ const Value t189338 = P14_81124; ({ const Value t189339[] = {({ const Value t189340[] = {TX(9426)}; call(G.s_3542, undefined, t189340, uint32_t(1)); }), TX(1414)}; invoke(t189338, NM(166), SITE(121821), t189339, uint32_t(2)); }); });
{ double y_81142 = (-36.0);
for (; (y_81142 < (-31.6)); (void)(y_81142 = (y_81142 + 1.1))) {
(void)({ const Value t189342 = P14_81124; ({ const Value t189343[] = {glue({TX(9427), Value(y_81142), TX(9428), Value(y_81142)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t189342, NM(168), SITE(121822), t189343, uint32_t(4)); }); });
} }
(void)f13850(TX(9429), 3.2, P14_81124);
(void)({ const Value t189344 = P14_81124; ({ const Value t189345[] = {({ const Value t189346[] = {TX(9430)}; call(G.s_3542, undefined, t189346, uint32_t(1)); }), TW_81125}; invoke(t189344, NM(166), SITE(121823), t189345, uint32_t(2)); }); });
(void)({ const Value t189347 = P14_81124; ({ const Value t189348[] = {({ const Value t189349[] = {TX(9430)}; call(G.s_3542, undefined, t189349, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.02)})})}; invoke(t189347, NM(201), SITE(121824), t189348, uint32_t(4)); }); });
(void)({ const Value t189350 = P14_81124; ({ const Value t189351[] = {({ const Value t189352[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring3_3545, undefined, t189352, uint32_t(3)); }), TX(1414)}; invoke(t189350, NM(166), SITE(121825), t189351, uint32_t(2)); }); });
(void)({ const Value t189353 = P14_81124; ({ const Value t189354[] = {({ const Value t189355[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring3_3545, undefined, t189355, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t189353, NM(168), SITE(121826), t189354, uint32_t(4)); }); });
(void)({ const Value t189356 = P14_81124; ({ const Value t189357[] = {({ const Value t189358[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring3_3545, undefined, t189358, uint32_t(3)); }), TX(1557), Value(0.25)}; invoke(t189356, NM(166), SITE(121827), t189357, uint32_t(3)); }); });
(void)({ const Value t189359 = P14_81124; ({ const Value t189360[] = {({ const Value t189361[] = {TX(8817)}; call(G.s_3542, undefined, t189361, uint32_t(1)); }), TX(1414)}; invoke(t189359, NM(166), SITE(121828), t189360, uint32_t(2)); }); });
(void)({ const Value t189362 = P14_81124; ({ const Value t189363[] = {({ const Value t189364[] = {TX(9431)}; call(G.s_3542, undefined, t189364, uint32_t(1)); }), TX(1414)}; invoke(t189362, NM(166), SITE(121829), t189363, uint32_t(2)); }); });
(void)({ const Value t189365 = P14_81124; ({ const Value t189366[] = {({ const Value t189367[] = {TX(9432)}; call(G.s_3542, undefined, t189367, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t189365, NM(166), SITE(121830), t189366, uint32_t(2)); }); });
return undefined;
}
// function 114564
Value w13871(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81262 = c[0]; 
return ({ const Value t190050[] = {({ const Value t190051[] = {s2_81262}; call(G.list_3564, undefined, t190051, uint32_t(1)); }), Value(true)}; call(G.curve2_3565, undefined, t190050, uint32_t(2)); });
}
// D9 114574
double f13876(Value m3_81287, Value n3_81288) { 
return ({ const double t190073 = ({ double t190072 = ({ Value t190070 = element(m3_81287, 0.0); (num(t190070) - num(element(n3_81288, 0.0))); }); Jhypot(t190072, ({ Value t190071 = element(m3_81287, 1.0); (num(t190071) - num(element(n3_81288, 1.0))); })); }); truthy(t190073) ? t190073 : 0.000001; });
}
// draw 115331
Value w13915(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81525 = c[0]; 
for (Walk t191644(listed({Value((-1.0)), Value(1.0)})); t191644.next();) { Value k_81527 = t191644.now();
(void)({ const Value t191645[] = {P14_81525, listed({listed({Value((num(k_81527) * 5.0)), Value(2.4)}), listed({Value((num(k_81527) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_3579, undefined, t191645, uint32_t(5)); });
}
(void)({ const Value t191646[] = {P14_81525, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_3579, undefined, t191646, uint32_t(5)); });
(void)({ const Value t191647[] = {P14_81525, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim2_3578, undefined, t191647, uint32_t(4)); });
Value h4_81526 = ({ const Value t191648[] = {TX(9821)}; call(G.half2_3567, undefined, t191648, uint32_t(1)); });
(void)({ const Value t191649 = P14_81525; ({ const Value t191650[] = {h4_81526, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t191649, NM(201), SITE(122596), t191650, uint32_t(4)); }); });
(void)({ const Value t191651 = P14_81525; ({ const Value t191652[] = {h4_81526, Value(0.4), TX(1414), Value(0.8)}; invoke(t191651, NM(168), SITE(122597), t191652, uint32_t(4)); }); });
(void)({ const Value t191653 = P14_81525; ({ const Value t191654[] = {({ const Value t191655[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov2_3571, undefined, t191655, uint32_t(3)); }), Value(0.35), TX(1414), Value(0.6)}; invoke(t191653, NM(168), SITE(122598), t191654, uint32_t(4)); }); });
return undefined;
}
// draw 117154
Value w13992(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81897 = c[0]; 
Value o_81898 = ({ const Value t195179[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3620, undefined, t195179, uint32_t(3)); });
(void)({ const Value t195180 = P14_81897; ({ const Value t195181[] = {o_81898, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t195180, NM(168), SITE(123778), t195181, uint32_t(4)); }); });
(void)({ const Value t195182 = P14_81897; ({ const Value t195183[] = {({ const Value t195184[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3620, undefined, t195184, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t195182, NM(168), SITE(123779), t195183, uint32_t(4)); }); });
(void)({ const Value t195185 = P14_81897; ({ const Value t195186[] = {({ const Value t195187[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3620, undefined, t195187, uint32_t(3)); }), Value(0.3), TX(22), Value(0.7)}; invoke(t195185, NM(168), SITE(123780), t195186, uint32_t(4)); }); });
(void)({ const Value t195188 = P14_81897; ({ const Value t195189[] = {TX(10490), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t195188, NM(76), SITE(123781), t195189, uint32_t(2)); }); });
(void)({ const Value t195190 = P14_81897; ({ const Value t195191[] = {TX(10491), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t195190, NM(166), SITE(123782), t195191, uint32_t(2)); }); });
Value H6_81899 = TX(10492);
(void)({ const Value t195192 = P14_81897; ({ const Value t195193[] = {H6_81899, TX(2434)}; invoke(t195192, NM(166), SITE(123783), t195193, uint32_t(2)); }); });
(void)({ const Value t195194 = P14_81897; ({ const Value t195195[] = {H6_81899, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t195194, NM(201), SITE(123784), t195195, uint32_t(4)); }); });
(void)({ const Value t195196 = P14_81897; ({ const Value t195197[] = {H6_81899, Value(0.4), TX(1414), Value(0.8)}; invoke(t195196, NM(168), SITE(123785), t195197, uint32_t(4)); }); });
(void)({ const Value t195198 = P14_81897; ({ const Value t195199[] = {({ const Value t195200[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box7_3621, undefined, t195200, uint32_t(5)); }), TX(22)}; invoke(t195198, NM(166), SITE(123786), t195199, uint32_t(2)); }); });
return undefined;
}
// front 117555
Value w14004(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81960 = c[0]; 
Value D9_81961 = ({ const Value t195817[] = {G.F21_3635}; call(G.sym_3618, undefined, t195817, uint32_t(1)); });
(void)({ const Value t195818 = P14_81960; ({ const Value t195819[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t195818, NM(518), SITE(124045), t195819, uint32_t(3)); }); });
(void)({ const Value t195820 = P14_81960; ({ const Value t195821[] = {D9_81961}; invoke(t195820, NM(166), SITE(124046), t195821, uint32_t(1)); }); });
(void)({ const Value t195822[] = {P14_81960, D9_81961, Value(89.6), Value(19.0), Value(144.2)}; call(G.round11_3622, undefined, t195822, uint32_t(5)); });
Value W8_81962 = TX(10648);
(void)({ const Value t195823[] = {P14_81960, W8_81962, TX(10649), Value(95.0), Value(136.0), listed({listed({Value(36.0), Value(115.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3625, undefined, t195823, uint32_t(6)); });
(void)({ const Value t195824 = P14_81960; ({ const Value t195825[] = {({ const Value t195826[] = {Value(0.0), Value(130.0), Value(22.0), Value(6.0), Value(1.6)}; call(G.box7_3621, undefined, t195826, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t195824, NM(166), SITE(124047), t195825, uint32_t(3)); }); });
(void)({ const Value t195827 = P14_81960; ({ const Value t195828[] = {TX(10650), Value(0.9), TX(1414), Value(1.0)}; invoke(t195827, NM(168), SITE(124048), t195828, uint32_t(4)); }); });
(void)({ const Value t195829 = P14_81960; ({ const Value t195830[] = {TX(10651), Value(0.9), TX(1414), Value(1.0)}; invoke(t195829, NM(168), SITE(124049), t195830, uint32_t(4)); }); });
Value N8_81963 = TX(10652);
(void)({ const Value t195831 = P14_81960; ({ const Value t195832[] = {N8_81963, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(1345), Value(0.7)}), listed({Value(0.4), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.16)})})}; invoke(t195831, NM(201), SITE(124050), t195832, uint32_t(4)); }); });
(void)({ const Value t195833 = P14_81960; ({ const Value t195834[] = {TX(10653), Value(0.5), TX(2429), Value(0.85)}; invoke(t195833, NM(1753), SITE(124051), t195834, uint32_t(4)); }); });
(void)({ const Value t195835 = P14_81960; ({ const Value t195836[] = {TX(10654), Value(1.6), TX(1406), Value(0.28)}; invoke(t195835, NM(1753), SITE(124052), t195836, uint32_t(4)); }); });
Value G15_81964 = TX(10655);
(void)({ const Value t195837 = P14_81960; ({ const Value t195838[] = {G15_81964, TX(1414)}; invoke(t195837, NM(166), SITE(124053), t195838, uint32_t(2)); }); });
{ double x_81968 = (-36.0);
for (; (x_81968 <= 36.0); (void)(x_81968 = (x_81968 + 4.0))) {
(void)({ const Value t195840 = P14_81960; ({ const Value t195841[] = {glue({TX(1625), Value((x_81968 - 2.0)), TX(10656), Value((x_81968 - 2.0)), TX(10657)}), Value(0.35), TX(2448), Value(0.5)}; invoke(t195840, NM(168), SITE(124054), t195841, uint32_t(4)); }); });
} }
(void)({ const Value t195842 = P14_81960; ({ const Value t195843[] = {TX(10658), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t195842, NM(168), SITE(124055), t195843, uint32_t(4)); }); });
(void)({ const Value t195844 = P14_81960; ({ const Value t195845[] = {G15_81964, Value(0.5), TX(2429), Value(0.8)}; invoke(t195844, NM(168), SITE(124056), t195845, uint32_t(4)); }); });
(void)({ const Value t195846 = P14_81960; ({ const Value t195847[] = {({ const Value t195848[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_3620, undefined, t195848, uint32_t(3)); }), TX(1414)}; invoke(t195846, NM(166), SITE(124057), t195847, uint32_t(2)); }); });
(void)({ const Value t195849 = P14_81960; ({ const Value t195850[] = {({ const Value t195851[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_3620, undefined, t195851, uint32_t(3)); }), TX(2448), Value(0.9)}; invoke(t195849, NM(166), SITE(124058), t195850, uint32_t(3)); }); });
(void)({ const Value t195852 = P14_81960; ({ const Value t195853[] = {({ const Value t195854[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_3620, undefined, t195854, uint32_t(3)); }), TX(1414), Value(0.7)}; invoke(t195852, NM(166), SITE(124059), t195853, uint32_t(3)); }); });
(void)({ const Value t195855 = P14_81960; ({ const Value t195856[] = {({ const Value t195857[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_3620, undefined, t195857, uint32_t(3)); }), Value(0.7), TX(2466), Value(0.9)}; invoke(t195855, NM(168), SITE(124060), t195856, uint32_t(4)); }); });
Value L2_81965 = TX(10659);
(void)({ const Value t195858 = P14_81960; ({ const Value t195859[] = {L2_81965, TX(1414)}; invoke(t195858, NM(76), SITE(124061), t195859, uint32_t(2)); }); });
(void)({ const Value t195860 = P14_81960; ({ const Value t195861[] = {TX(10660), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t195860, NM(76), SITE(124062), t195861, uint32_t(2)); }); });
(void)({ const Value t195862 = P14_81960; ({ const Value t195863[] = {TX(1838), TX(10661), TX(1416)}; invoke(t195862, NM(225), SITE(124063), t195863, uint32_t(3)); }); });
(void)({ const Value t195864 = P14_81960; ({ const Value t195865[] = {({ const Value t195866[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_3620, undefined, t195866, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t195864, NM(76), SITE(124064), t195865, uint32_t(2)); }); });
(void)({ const Value t195867 = P14_81960; ({ const Value t195868[] = {TX(173), ({ const Value t195869[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_3620, undefined, t195869, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t195867, NM(225), SITE(124065), t195868, uint32_t(3)); }); });
(void)({ const Value t195870 = P14_81960; ({ const Value t195871[] = {({ const Value t195872[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_3620, undefined, t195872, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t195870, NM(76), SITE(124066), t195871, uint32_t(2)); }); });
(void)({ const Value t195873 = P14_81960; ({ const Value t195874[] = {({ const Value t195875[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_3620, undefined, t195875, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t195873, NM(76), SITE(124067), t195874, uint32_t(2)); }); });
(void)({ const Value t195876 = P14_81960; ({ const Value t195877[] = {TX(8301), TX(10662), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t195876, NM(225), SITE(124068), t195877, uint32_t(3)); }); });
(void)({ const Value t195878 = P14_81960; ({ const Value t195879[] = {TX(10663), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t195878, NM(76), SITE(124069), t195879, uint32_t(2)); }); });
(void)({ const Value t195880 = P14_81960; ({ const Value t195881[] = {TX(10664), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t195880, NM(1753), SITE(124070), t195881, uint32_t(4)); }); });
(void)({ const Value t195882 = P14_81960; ({ const Value t195883[] = {L2_81965, Value(0.5), TX(2429), Value(0.8)}; invoke(t195882, NM(1753), SITE(124071), t195883, uint32_t(4)); }); });
Value M7_81966 = TX(10665);
(void)({ const Value t195884 = P14_81960; ({ const Value t195885[] = {M7_81966, TX(1414)}; invoke(t195884, NM(166), SITE(124072), t195885, uint32_t(2)); }); });
{ double r_81969 = 0.0;
for (; (r_81969 < 4.0); (r_81969 = (r_81969 + 1.0))) {
{ double x_81970 = ((-36.0) + (Jmod(r_81969, 2.0) * 2.0));
for (; (x_81970 <= 36.0); (void)(x_81970 = (x_81970 + 4.0))) {
if (({ double t195888 = std::fabs(x_81970); (t195888 < (34.0 + (r_81969 * 1.6))); })) {
(void)({ const Value t195889 = P14_81960; ({ const Value t195890[] = {glue({TX(1625), Value((x_81970 - 1.6)), TX(25), Value((30.4 + (r_81969 * 3.0))), TX(10666)}), Value(0.35), TX(2448), Value(0.5)}; invoke(t195889, NM(168), SITE(124073), t195890, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t195891 = P14_81960; ({ const Value t195892[] = {M7_81966, Value(0.5), TX(2429), Value(0.7)}; invoke(t195891, NM(168), SITE(124074), t195892, uint32_t(4)); }); });
Value F6_81967 = TX(10667);
(void)({ const Value t195893 = P14_81960; ({ const Value t195894[] = {F6_81967, TX(1414)}; invoke(t195893, NM(76), SITE(124075), t195894, uint32_t(2)); }); });
for (Walk t195895(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t195895.next();) { const Value t195896 = listOf(t195895.now()); Value y_81971 = element(t195896, 0.0); Value x_81972 = element(t195896, 1.0); Value q2_81973 = element(t195896, 2.0);
{
(void)({ const Value t195897 = P14_81960; ({ const Value t195898[] = {glue({TX(1625), q2_81973, TX(25), add(y_81971, Value(0.6)), TX(10668), add(y_81971, Value(0.4)), TX(10669), Value((num(y_81971) - 0.4)), TX(190), x_81972, TX(25), Value((num(y_81971) - 1.6)), TX(10670), Value((num(y_81971) - 1.6)), TX(10671), Value((num(y_81971) - 1.8)), TX(190), Value((num(q2_81973) - 0.5)), TX(25), Value((num(y_81971) - 1.4)), TX(2427)}), TX(2434)}; invoke(t195897, NM(76), SITE(124076), t195898, uint32_t(2)); }); });
(void)({ const Value t195899 = P14_81960; ({ const Value t195900[] = {glue({TX(1625), Value((num(q2_81973) - 0.2)), TX(25), add(y_81971, Value(0.5)), TX(10668), add(y_81971, Value(0.3)), TX(10669), Value((num(y_81971) - 0.5)), TX(190), x_81972, TX(25), Value((num(y_81971) - 1.6))}), Value(0.5), TX(2448), Value(0.8)}; invoke(t195899, NM(1753), SITE(124077), t195900, uint32_t(4)); }); });
}
}
(void)({ const Value t195901 = P14_81960; ({ const Value t195902[] = {F6_81967, Value(0.45), TX(2429), Value(0.6)}; invoke(t195901, NM(1753), SITE(124078), t195902, uint32_t(4)); }); });
(void)({ const Value t195903 = P14_81960; ({ const Value t195904[] = {TX(10672), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t195903, NM(201), SITE(124079), t195904, uint32_t(4)); }); });
(void)({ const Value t195905 = P14_81960; ({ const Value t195906[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t195905, NM(547), SITE(124080), t195906, uint32_t(4)); }); });
(void)({ const Value t195907 = P14_81960; ({ const Value t195908[] = {TX(10673), TX(1414)}; invoke(t195907, NM(166), SITE(124081), t195908, uint32_t(2)); }); });
(void)({ const Value t195909 = P14_81960; ({ const Value t195910[] = {TX(10674), Value(0.4), TX(2429), Value(0.5)}; invoke(t195909, NM(1753), SITE(124082), t195910, uint32_t(4)); }); });
(void)({ const Value t195911 = P14_81960; ({ const Value t195912[] = {TX(10675), Value(0.4), TX(2429), Value(0.35)}; invoke(t195911, NM(1753), SITE(124083), t195912, uint32_t(4)); }); });
return undefined;
}
// rocker 120272
Value w14122(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82644 = c[0]; Value x_82645 = c[1]; Value y_82646 = c[2]; Value t200551 = c[3]; if (t200551.undef()) t200551 = Value(2.6); Value w_82647 = t200551; Value t200552 = c[4]; if (t200552.undef()) t200552 = Value(4.2); Value h4_82648 = t200552; Value t200553 = c[5]; if (t200553.undef()) t200553 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face4_82649 = t200553; 
(void)({ const Value t200554 = P14_82644; ({ const Value t200555[] = {({ const Value t200556[] = {x_82645, y_82646, w_82647, h4_82648, Value(0.3)}; call(G.box7_3621, undefined, t200556, uint32_t(5)); }), TX(1414)}; invoke(t200554, NM(166), SITE(125902), t200555, uint32_t(2)); }); });
(void)({ const Value t200557 = P14_82644; ({ const Value t200558[] = {({ const Value t200559[] = {x_82645, y_82646, w_82647, h4_82648, Value(0.3)}; call(G.box7_3621, undefined, t200559, uint32_t(5)); }), Value(0.3), TX(2466), Value(0.85)}; invoke(t200557, NM(168), SITE(125903), t200558, uint32_t(4)); }); });
(void)({ const Value t200560 = P14_82644; ({ const Value t200561[] = {({ const Value t200562[] = {x_82645, y_82646, Value((num(w_82647) - 0.9)), Value((num(h4_82648) - 1.0)), Value(0.2)}; call(G.box7_3621, undefined, t200562, uint32_t(5)); }), Value((num(y_82646) - (num(h4_82648) / 2.0))), add(y_82646, Value((num(h4_82648) / 2.0))), listed({listed({Value(0.0), face4_82649, Value(0.5)}), listed({Value(0.5), face4_82649}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t200560, NM(201), SITE(125904), t200561, uint32_t(4)); }); });
return undefined;
}
// front 122304
Value w14192(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83193 = c[0]; 
(void)({ const Value t204188 = P14_83193; ({ const Value t204189[] = {({ const Value t204190[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_3572, undefined, t204190, uint32_t(4)); }), TX(1414)}; invoke(t204188, NM(166), SITE(127280), t204189, uint32_t(2)); }); });
(void)({ const Value t204191 = P14_83193; ({ const Value t204192[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t204191, NM(518), SITE(127281), t204192, uint32_t(3)); }); });
(void)({ const Value t204193 = P14_83193; ({ const Value t204194[] = {({ const Value t204195[] = {G.E55f_3706}; call(G.half2_3567, undefined, t204195, uint32_t(1)); })}; invoke(t204193, NM(166), SITE(127282), t204194, uint32_t(1)); }); });
(void)({ const Value t204196 = P14_83193; ({ const Value t204197[] = {({ const Value t204198[] = {G.E55f_3706}; call(G.half2_3567, undefined, t204198, uint32_t(1)); }), Value(22.0), Value(48.0), listed({listed({Value(0.0), TX(1748), Value(0.75)}), listed({Value(1.0), TX(1748), Value(0.08)})})}; invoke(t204196, NM(201), SITE(127283), t204197, uint32_t(4)); }); });
(void)({ const Value t204199[] = {P14_83193, get(get(P14_83193, NM(94), SITE(127284)), NM(1037), SITE(127285)), Value(function(w14193, "", 0, {P14_83193}, 2))}; call(G.dress5_3577, undefined, t204199, uint32_t(3)); });
if (truthy(({ const Value t204200[] = {P14_83193}; call(G.LIT4_3582, undefined, t204200, uint32_t(1)); }))) {
{
(void)({ const Value t204201 = P14_83193; ({ const Value t204202[] = {({ const Value t204203[] = {TX(12323)}; call(G.shut_3569, undefined, t204203, uint32_t(1)); }), TX(1414)}; invoke(t204201, NM(76), SITE(127286), t204202, uint32_t(2)); }); });
(void)({ const Value t204204[] = {P14_83193, get(get(P14_83193, NM(94), SITE(127287)), NM(1037), SITE(127288)), Value(function(w14194, "", 0, {P14_83193}, 2))}; call(G.dress5_3577, undefined, t204204, uint32_t(3)); });
(void)({ const Value t204205 = P14_83193; ({ const Value t204206[] = {TX(173), ({ const Value t204207[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_3572, undefined, t204207, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t204205, NM(225), SITE(127289), t204206, uint32_t(3)); }); });
(void)({ const Value t204208 = P14_83193; ({ const Value t204209[] = {({ const Value t204210[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_3572, undefined, t204210, uint32_t(5)); }), Value(0.8), TX(2448), Value(0.9)}; invoke(t204208, NM(1753), SITE(127290), t204209, uint32_t(4)); }); });
}
} else {
(void)({ Value t204212; t204212 = ({ const Value t204213 = get(get(P14_83193, NM(94), SITE(127291)), NM(456), SITE(127292)); if (t204213.none()) goto L204211; ({ const Value t204214[] = {made(SHAPE(1928), {TX(173), listed({Value(40.4), Value(67.0), Value(58.0), Value(82.0)})})}; invoke(t204213, NM(5), SITE(127293), t204214, uint32_t(1)); }); }); L204211: t204212; });
}
(void)({ const Value t204215 = P14_83193; ({ const Value t204216[] = {({ const Value t204217[] = {TX(12324)}; call(G.half2_3567, undefined, t204217, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t204215, NM(166), SITE(127294), t204216, uint32_t(2)); }); });
for (Walk t204218(listed({Value(60.0), Value(62.6), Value(65.2), Value(67.8)})); t204218.next();) { Value y_83194 = t204218.now();
(void)({ const Value t204219 = P14_83193; ({ const Value t204220[] = {glue({TX(12325), y_83194, TX(12326)}), Value(0.55), listed({Value(80.0), Value(84.0), Value(87.0)}), Value(0.85)}; invoke(t204219, NM(168), SITE(127295), t204220, uint32_t(4)); }); });
}
(void)({ const Value t204221[] = {P14_83193, get(get(P14_83193, NM(94), SITE(127296)), NM(1037), SITE(127297)), Value(function(w14195, "", 0, {P14_83193}, 2))}; call(G.dress5_3577, undefined, t204221, uint32_t(3)); });
(void)({ const Value t204222 = P14_83193; ({ const Value t204223[] = {TX(1838), ({ const Value t204224[] = {TX(12327)}; call(G.shut_3569, undefined, t204224, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t204222, NM(225), SITE(127298), t204223, uint32_t(3)); }); });
(void)({ const Value t204225 = P14_83193; ({ const Value t204226[] = {({ const Value t204227[] = {TX(12327)}; call(G.shut_3569, undefined, t204227, uint32_t(1)); }), Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1414), Value(0.25)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t204225, NM(1754), SITE(127299), t204226, uint32_t(4)); }); });
(void)({ const Value t204228 = P14_83193; ({ const Value t204229[] = {({ const Value t204230[] = {TX(12328)}; call(G.run4_3570, undefined, t204230, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t204228, NM(1753), SITE(127300), t204229, uint32_t(4)); }); });
(void)({ const Value t204231 = P14_83193; ({ const Value t204232[] = {({ const Value t204233[] = {TX(12329)}; call(G.half2_3567, undefined, t204233, uint32_t(1)); }), Value(55.0), Value(62.0), listed({listed({Value(0.0), TX(1414)}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t204231, NM(201), SITE(127301), t204232, uint32_t(4)); }); });
(void)({ const Value t204234[] = {P14_83193, get(get(P14_83193, NM(94), SITE(127302)), NM(1037), SITE(127303)), Value(function(w14196, "", 0, {P14_83193}, 2))}; call(G.dress5_3577, undefined, t204234, uint32_t(3)); });
(void)({ const Value t204235 = P14_83193; ({ const Value t204236[] = {({ const Value t204237[] = {TX(12330)}; call(G.half2_3567, undefined, t204237, uint32_t(1)); }), TX(1414)}; invoke(t204235, NM(166), SITE(127304), t204236, uint32_t(2)); }); });
for (Walk t204238(listed({Value(47.2), Value(49.8), Value(52.4)})); t204238.next();) { Value y_83197 = t204238.now();
(void)({ const Value t204239 = P14_83193; ({ const Value t204240[] = {glue({TX(10591), y_83197, TX(12331)}), Value(0.5), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.85)}; invoke(t204239, NM(168), SITE(127305), t204240, uint32_t(4)); }); });
}
(void)({ const Value t204241 = P14_83193; ({ const Value t204242[] = {TX(1838), ({ const Value t204243[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_3572, undefined, t204243, uint32_t(5)); }), listed({Value(204.0), Value(98.0), Value(38.0)})}; invoke(t204241, NM(225), SITE(127306), t204242, uint32_t(3)); }); });
(void)({ const Value t204244 = P14_83193; ({ const Value t204245[] = {({ const Value t204246[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_3572, undefined, t204246, uint32_t(5)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t204244, NM(1754), SITE(127307), t204245, uint32_t(4)); }); });
(void)({ const Value t204247 = P14_83193; ({ const Value t204248[] = {({ const Value t204249[] = {TX(12330)}; call(G.half2_3567, undefined, t204249, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t204247, NM(168), SITE(127308), t204248, uint32_t(4)); }); });
(void)({ const Value t204250 = P14_83193; ({ const Value t204251[] = {({ const Value t204252[] = {TX(12332)}; call(G.half2_3567, undefined, t204252, uint32_t(1)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(0.7), TX(1345), Value(0.08)}), listed({Value(1.0), TX(1345), Value(0.24)})})}; invoke(t204250, NM(201), SITE(127309), t204251, uint32_t(4)); }); });
(void)({ const Value t204253 = P14_83193; ({ const Value t204254[] = {({ const Value t204255[] = {TX(12333)}; call(G.half2_3567, undefined, t204255, uint32_t(1)); }), TX(1414), Value(0.85)}; invoke(t204253, NM(166), SITE(127310), t204254, uint32_t(3)); }); });
for (Walk t204256(listed({Value((-43.0)), Value(43.0)})); t204256.next();) { Value x_83198 = t204256.now();
{
(void)({ const Value t204257 = P14_83193; ({ const Value t204258[] = {({ const Value t204259[] = {Value((num(x_83198) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_3572, undefined, t204259, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t204257, NM(166), SITE(127311), t204258, uint32_t(2)); }); });
(void)({ const Value t204260 = P14_83193; ({ const Value t204261[] = {({ const Value t204262[] = {Value((num(x_83198) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_3572, undefined, t204262, uint32_t(5)); }), Value(0.4), TX(2448), Value(0.5)}; invoke(t204260, NM(168), SITE(127312), t204261, uint32_t(4)); }); });
}
}
(void)({ const Value t204263 = P14_83193; ({ const Value t204264[] = {({ const Value t204265[] = {TX(12334)}; call(G.half2_3567, undefined, t204265, uint32_t(1)); }), Value(22.0), Value(28.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t204263, NM(201), SITE(127313), t204264, uint32_t(4)); }); });
(void)({ const Value t204266 = P14_83193; ({ const Value t204267[] = {({ const Value t204268[] = {TX(12335)}; call(G.arch2_3568, undefined, t204268, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t204266, NM(168), SITE(127314), t204267, uint32_t(4)); }); });
(void)({ const Value t204269 = P14_83193; ({ const Value t204270[] = {Value(0.0), Value(37.6), Value(33.0), Value(16.4)}; invoke(t204269, NM(547), SITE(127315), t204270, uint32_t(4)); }); });
(void)({ const Value t204271 = P14_83193; ({ const Value t204272[] = {({ const Value t204273[] = {TX(12336)}; call(G.run4_3570, undefined, t204273, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t204271, NM(1753), SITE(127316), t204272, uint32_t(4)); }); });
return undefined;
}
// flick2 123171
Value w14226(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83388 = c[0]; Value x_83389 = c[1]; Value y_83390 = c[2]; 
(void)({ const Value t205957 = P14_83388; ({ const Value t205958[] = {({ const Value t205959[] = {x_83389, y_83390, Value(1.3)}; call(G.ov2_3571, undefined, t205959, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t205957, NM(166), SITE(127874), t205958, uint32_t(2)); }); });
(void)({ const Value t205960 = P14_83388; ({ const Value t205961[] = {({ const Value t205962[] = {x_83389, y_83390, Value(0.8)}; call(G.ov2_3571, undefined, t205962, uint32_t(3)); }), TX(1414)}; invoke(t205960, NM(166), SITE(127875), t205961, uint32_t(2)); }); });
(void)({ const Value t205963 = P14_83388; ({ const Value t205964[] = {glue({TX(1625), x_83389, TX(25), y_83390, TX(12640)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t205963, NM(168), SITE(127876), t205964, uint32_t(4)); }); });
return undefined;
}
// swell 123799
Value w14245(const Call& c) { (void)c;     Value P14_83553 = c[0]; Value x02_83554 = c[1]; Value x12_83555 = c[2]; Value y02_83556 = c[3]; Value y12_83557 = c[4]; Value h4_83558 = c[5]; Value t207046 = c[6]; if (t207046.undef()) t207046 = Value(8.0); Value s2_83559 = t207046; Value t207047 = c[7]; if (t207047.undef()) t207047 = Value(object()); Value o_83560 = t207047; 
(void)({ Value t207049; t207049 = ({ const Value t207050 = get(get(P14_83553, NM(94), SITE(128272)), NM(361), SITE(128273)); if (t207050.none()) goto L207048; ({ const Value t207051[] = {({ Obj* t207052 = object(7); t207052->put(NM(304), x02_83554); t207052->put(NM(610), x12_83555); t207052->put(NM(611), y02_83556); t207052->put(NM(612), y12_83557); t207052->put(NM(167), h4_83558); t207052->put(NM(64), s2_83559); copyInto(t207052, o_83560); Value{t207052}; })}; invoke(t207050, NM(5), SITE(128274), t207051, uint32_t(1)); }); }); L207048: t207049; });
return undefined;
}
// draw 123989
Value w14277(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83734 = c[0]; Value L2_83735 = c[1]; Value X_83736 = c[2]; 
const Value t207461 = listOf(({ const Value t207460[] = {P14_83734, L2_83735, X_83736, made(SHAPE(1962), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap2_3732, undefined, t207460, uint32_t(4)); })); Value x_83737 = element(t207461, 0.0); Value y_83738 = element(t207461, 1.0);
(void)({ const Value t207462[] = {P14_83734, glue({TX(2443), ({ const Value t207463[] = {Value((num(y_83738) * 0.18))}; call(G.N5_3728, undefined, t207463, uint32_t(1)); }), TX(2442), ({ const Value t207464[] = {Value((num(x_83737) * 0.62))}; call(G.N5_3728, undefined, t207464, uint32_t(1)); }), TX(25), ({ const Value t207465[] = {Value((num(y_83738) * 0.18))}; call(G.N5_3728, undefined, t207465, uint32_t(1)); }), TX(190), ({ const Value t207466[] = {Value((num(x_83737) * 0.56))}; call(G.N5_3728, undefined, t207466, uint32_t(1)); }), TX(25), ({ const Value t207467[] = {Value((num(y_83738) * 0.9))}; call(G.N5_3728, undefined, t207467, uint32_t(1)); }), TX(2474), ({ const Value t207468[] = {Value((num(y_83738) * 0.94))}; call(G.N5_3728, undefined, t207468, uint32_t(1)); }), TX(2442), ({ const Value t207469[] = {Value(((-num(x_83737)) * 0.56))}; call(G.N5_3728, undefined, t207469, uint32_t(1)); }), TX(25), ({ const Value t207470[] = {Value((num(y_83738) * 0.9))}; call(G.N5_3728, undefined, t207470, uint32_t(1)); }), TX(190), ({ const Value t207471[] = {Value(((-num(x_83737)) * 0.62))}; call(G.N5_3728, undefined, t207471, uint32_t(1)); }), TX(25), ({ const Value t207472[] = {Value((num(y_83738) * 0.18))}; call(G.N5_3728, undefined, t207472, uint32_t(1)); }), TX(2474), ({ const Value t207473[] = {Value((num(y_83738) * 0.18))}; call(G.N5_3728, undefined, t207473, uint32_t(1)); }), TX(2427)}), Value(0.0), y_83738, Value(0.15)}; call(G.raise_3735, undefined, t207462, uint32_t(5)); });
(void)({ const Value t207474[] = {P14_83734, Value(0.0), Value(0.0), Value((num(y_83738) * 0.14)), Value((num(y_83738) * 0.96)), Value(5.0), Value((num(x_83737) * 0.5)), made(SHAPE(1967), {Value(26.0), Value(34.0)})}; call(G.wing2_3730, undefined, t207474, uint32_t(8)); });
(void)({ const Value t207475[] = {P14_83734, Value((num(x_83737) * 1.42)), Value((num(x_83737) * 1.4)), Value(0.0), add(L2_83735, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1959), {Value(4.0)})}; call(G.wing2_3730, undefined, t207475, uint32_t(8)); });
if (!truthy(get(get(P14_83734, NM(94), SITE(128354)), NM(361), SITE(128355)))) {
(void)({ const Value t207476[] = {P14_83734, glue({TX(2443), ({ const Value t207477[] = {Value((num(y_83738) * 0.18))}; call(G.N5_3728, undefined, t207477, uint32_t(1)); }), TX(2442), ({ const Value t207478[] = {Value((num(x_83737) * 0.62))}; call(G.N5_3728, undefined, t207478, uint32_t(1)); }), TX(25), ({ const Value t207479[] = {Value((num(y_83738) * 0.18))}; call(G.N5_3728, undefined, t207479, uint32_t(1)); }), TX(190), ({ const Value t207480[] = {Value((num(x_83737) * 0.56))}; call(G.N5_3728, undefined, t207480, uint32_t(1)); }), TX(25), ({ const Value t207481[] = {Value((num(y_83738) * 0.9))}; call(G.N5_3728, undefined, t207481, uint32_t(1)); }), TX(2474), ({ const Value t207482[] = {Value((num(y_83738) * 0.94))}; call(G.N5_3728, undefined, t207482, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_3734, undefined, t207476, uint32_t(4)); });
}

(void)({ const Value t207483 = P14_83734; ({ const Value t207484[] = {f14278(0.0, 8.0, L2_83735), TX(1414), Value(0.9)}; invoke(t207483, NM(166), SITE(128356), t207484, uint32_t(3)); }); });
(void)({ const Value t207485 = P14_83734; ({ const Value t207486[] = {f14278(21.0, 8.0, L2_83735), TX(1414), Value(0.9)}; invoke(t207485, NM(76), SITE(128357), t207486, uint32_t(3)); }); });
(void)({ const Value t207487 = P14_83734; ({ const Value t207488[] = {f14278(0.0, 8.0, L2_83735), Value(0.7), TX(1413), Value(0.8)}; invoke(t207487, NM(168), SITE(128358), t207488, uint32_t(4)); }); });
(void)({ const Value t207489 = P14_83734; ({ const Value t207490[] = {f14278(21.0, 8.0, L2_83735), Value(0.7), TX(1413), Value(0.8)}; invoke(t207489, NM(1753), SITE(128359), t207490, uint32_t(4)); }); });
(void)({ const Value t207491 = P14_83734; ({ const Value t207492[] = {({ const Value t207493[] = {Value((num(x_83737) * 0.74)), Value((num(y_83738) * 0.52)), Value((num(x_83737) * 1.08)), Value(((num(y_83738) * 0.52) + 3.2)), Value(0.6)}; call(G.box8_3737, undefined, t207493, uint32_t(5)); }), TX(10232)}; invoke(t207491, NM(76), SITE(128360), t207492, uint32_t(2)); }); });
(void)({ const Value t207494 = P14_83734; ({ const Value t207495[] = {({ const Value t207496[] = {Value((num(x_83737) * 0.98)), Value(((num(y_83738) * 0.52) - 0.4)), Value((num(x_83737) * 1.03)), Value(((num(y_83738) * 0.52) + 3.6)), Value(0.4)}; call(G.box8_3737, undefined, t207496, uint32_t(5)); }), TX(1413)}; invoke(t207494, NM(76), SITE(128361), t207495, uint32_t(2)); }); });
return undefined;
}
// quad 124423
Value w14336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84012 = c[0]; Value n3_84013 = c[1]; Value col_84014 = c[2]; Value uv_84015 = c[3]; 
if (!truthy(({ const Value t208131 = global(NM(136), SITE(128487)); ({ const Value t208132[] = {element(n3_84013, 0.0)}; invoke(t208131, NM(1445), SITE(128488), t208132, uint32_t(1)); }); }))) {
(void)(n3_84013 = listed({n3_84013, n3_84013, n3_84013, n3_84013}));
}

(void)({ const Value t208133 = self; ({ const Value t208134[] = {f14337(p_84012), f14337(n3_84013), col_84014, f14337(uv_84015)}; invoke(t208133, NM(3053), SITE(128489), t208134, uint32_t(4)); }); });
(void)({ const Value t208135 = self; ({ const Value t208136[] = {f14338(p_84012), f14338(n3_84013), col_84014, f14338(uv_84015)}; invoke(t208135, NM(3053), SITE(128490), t208136, uint32_t(4)); }); });
return undefined;
}
// function 124476
Value w14357(const Call& c) { Globals& G = *now_; (void)c;   const Value tail3_84091 = c.fn->held_()[0];  Value x_84095 = c[0]; 
return ({ const Value t208256[] = {x_84095, tail3_84091}; call(G.at9_3757, undefined, t208256, uint32_t(2)); });
}
// function 124765
Value w14396(const Call& c) { (void)c;     Value c2_84262 = c[0]; 
return get(c2_84262, NM(356), SITE(128807));
}
// paintSky 124861
Value w14405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84290 = c[0]; 
(void)({ const Value t208639 = self; ({ const Value t208640[] = {TX(1258), get(q2_84290, NM(97), SITE(128930)), ({ const Value t208641 = get(self, NM(295), SITE(128931)); ({ const Value t208642[] = {q2_84290}; invoke(t208641, NM(237), SITE(128932), t208642, uint32_t(1)); }); })}; invoke(t208639, NM(947), SITE(128933), t208640, uint32_t(3)); }); });
(void)({ const Value t208643 = get(self, NM(286), SITE(128934)); invoke(t208643, NM(519), SITE(128935), nullptr, uint32_t(0)); });
return undefined;
}
// changed 125213
Value w14433(const Call& c) { Globals& G = *now_; (void)c;     Value level2_84370 = c[0]; Value r_84371 = c[1]; 
Value l_84372 = element(G.LEVELS3_3784, level2_84370);
return ({ const Value t209004 = ({ const Value t209002 = G.RULES_3781; ({ const Value t209003[] = {Value(function(w14434, "", 1, {}, 2))}; invoke(t209002, NM(41), SITE(129278), t209003, uint32_t(1)); }); }); ({ const Value t209005[] = {Value(function(w14435, "", 1, {l_84372, r_84371}, 2))}; invoke(t209004, NM(4), SITE(129279), t209005, uint32_t(1)); }); });
}
// far 125570
Value w14487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_84632 = c[0]; Value wide4_84633 = c[1]; Value O2_84634 = c[2]; 
Value gl_84635 = get(self, NM(286), SITE(129713)); Value N8_84636 = get(get(get(self, NM(1369), SITE(129714)), NM(1740), SITE(129715)), NM(183), SITE(129716));
(void)({ const Value t209510 = gl_84635; ({ const Value t209511[] = {TX(8020), made(SHAPE(425), {Value(0.0)})}; invoke(t209510, NM(573), SITE(129717), t209511, uint32_t(2)); }); });
Box* was_84637 = box(null);

for (Walk t209512(({ const Value t209514 = ({ Arr* t209513 = array(1); spread(t209513, wide4_84633); Value{t209513}; }); ({ const Value t209515[] = {Value(function(w14489, "", 2, {}, 2))}; invoke(t209514, NM(21), SITE(129718), t209515, uint32_t(1)); }); })); t209512.next();) { Value q2_84643 = t209512.now();
{ Value n3_84644 = lengthOf(get(q2_84643, NM(419), SITE(129719)), SITE(129720));
for (; truthy(({ const double t209517 = num(n3_84644); n3_84644 = Value((t209517 - 1.0)); t209517; })); ) {
{
Value i_84645 = ({ Value t209518 = get(q2_84643, NM(419), SITE(129721)); element(t209518, n3_84644); });
if ((!truthy(({ Value t209520; t209520 = ({ const Value t209521 = i_84645; if (t209521.none()) goto L209519; get(t209521, NM(200), SITE(129722)); }); L209519: t209520; })) || !equal(get(get(i_84645, NM(200), SITE(129723)), NM(9), SITE(129724)), TX(8020)))) {
continue;
}
Value f3_84646 = ({ const Value t209522 = N8_84636; ({ const Value t209523[] = {Value(std::floor(({ Value t209524 = get(i_84645, NM(90), SITE(129725)); (num(t209524) / G.CHUNK_3188); })))}; invoke(t209522, NM(159), SITE(129726), t209523, uint32_t(1)); }); });
if (truthy(({ Value t209526; t209526 = ({ const Value t209528 = ({ const Value t209527 = f3_84646; if (t209527.none()) goto L209525; get(t209527, NM(419), SITE(129727)); }); ({ const Value t209529[] = {Value(function(w14490, "", 1, {}, 2))}; invoke(t209528, NM(8), SITE(129728), t209529, uint32_t(1)); }); }); L209525: t209526; }))) {
continue;
}
(void)f14488(q2_84643, i_84645, was_84637, gl_84635, O2_84634);
}
} }
}
for (Walk t209530(near13_84632); t209530.next();) { Value q2_84648 = t209530.now();
for (Walk t209531(get(q2_84648, NM(419), SITE(129729))); t209531.next();) { Value i_84649 = t209531.now();
if (truthy(({ const Value t209536 = ({ const Value t209535 = ({ Value t209533; t209533 = ({ const Value t209534 = i_84649; if (t209534.none()) goto L209532; get(t209534, NM(200), SITE(129730)); }); L209532: t209533; }); !truthy(t209535) ? t209535 : get(i_84649, NM(104), SITE(129731)); }); !truthy(t209536) ? t209536 : Value(equal(get(get(i_84649, NM(200), SITE(129732)), NM(9), SITE(129733)), TX(8020))); }))) {
(void)f14488(q2_84648, i_84649, was_84637, gl_84635, O2_84634);
}
}
}
(void)({ const Value t209537 = self; invoke(t209537, NM(1564), SITE(129734), nullptr, uint32_t(0)); });
return undefined;
}
// function 126559
Value w14554(const Call& c) { (void)c;   const Value was_85161 = c.fn->held_()[0]; const Value i_85159 = c.fn->held_()[1]; const Value v_85160 = c.fn->held_()[2];  Value q2_85164 = c[0]; Value n3_85165 = c[1]; 
return ({ const Value t211055 = global(NM(2), SITE(131036)); ({ const Value t211056[] = {({ const Value t211057 = element(was_85161, n3_85165); truthy(t211057) ? t211057 : Value(object()); }), element(q2_85164, 3.0), made(SHAPE(2014), {Value(({ Value t211059 = ({ Value t211058 = get(i_85159, NM(90), SITE(131037)); add(t211058, element(q2_85164, 1.0)); }); (num(t211059) - num(get(v_85160, NM(64), SITE(131038)))); })), get(v_85160, NM(91), SITE(131039)), add(Value((num(get(v_85160, NM(92), SITE(131040))) * 8.0)), n3_85165), Value(0.0), ({ const Value t211060 = get(element(q2_85164, 3.0), NM(833), SITE(131041)); truthy(t211060) ? t211060 : Value(1.0); })})}; invoke(t211055, NM(406), SITE(131042), t211056, uint32_t(3)); }); });
}
// h4 126769
double f14576(double q3_85350, Box* i_85340, Value seed2_85334) { 
double s2_85351 = (std::sin(({ double t211381 = ((num(add(i_85340->v, Value(1.0))) * 12.99) + (q3_85350 * 78.23)); (t211381 + (num(seed2_85334) * 3.7)); })) * 43758.5);
return (s2_85351 - std::floor(s2_85351));
}
// w 127285
double f14631(double i_85625, Value L2_85613) { 
return Jmin(1.0, num(({ const Value t212401 = L2_85613; ({ const Value t212402[] = {Value(((i_85625 + 0.5) / 6.0)), Value(0.55)}; invoke(t212401, NM(239), SITE(132248), t212402, uint32_t(2)); }); })));
}
// side7 128746
Value w14806(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double H6_86565 = num(c.fn->held_()[0]); const Value base9_86567 = c.fn->held_()[1]; const Value vf_86562 = c.fn->held_()[2];  Value k_86575 = c[0]; Value t214387 = c[1]; if (t214387.undef()) t214387 = Value(0.0); Value o_86576 = t214387; Value t214388 = c[2]; if (t214388.undef()) t214388 = Value(0.0); Value g_86577 = t214388; 
return ({ const Value t214389 = listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.4), Value(0.5)}), listed({Value(3.4), Value(0.18)}), listed({Value(7.0), Value(0.0)}), listed({Value((H6_86565 * 0.25)), Value(0.0)}), listed({Value((H6_86565 * 0.5)), Value(0.0)}), listed({Value((H6_86565 * 0.75)), Value(0.0)}), listed({Value(H6_86565), Value(0.0)}), listed({Value((H6_86565 * 1.35)), Value(0.0)})}); ({ const Value t214390[] = {Value(function(w14807, "", 1, {Value(H6_86565), k_86575, base9_86567, g_86577, vf_86562, o_86576, self}, 2))}; invoke(t214389, NM(41), SITE(133969), t214390, uint32_t(1)); }); });
}
// speaker3 129599
Value w14869(const Call& c) { (void)c;     Value D9_86803 = c[0]; Value b_86804 = c[1]; Value h4_86805 = c[2]; Value r_86806 = c[3]; Value t215490 = c[4]; if (t215490.undef()) t215490 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_86807 = t215490; 
(void)({ const Value t215491 = D9_86803; ({ const Value t215492[] = {({ const Value t215493 = D9_86803; ({ const Value t215494[] = {b_86804, h4_86805, r_86806}; invoke(t215493, NM(40), SITE(134524), t215494, uint32_t(3)); }); }), col_86807}; invoke(t215491, NM(166), SITE(134525), t215492, uint32_t(2)); }); });
(void)({ const Value t215495 = D9_86803; ({ const Value t215496[] = {({ const Value t215497 = D9_86803; ({ const Value t215498[] = {b_86804, h4_86805, r_86806}; invoke(t215497, NM(40), SITE(134526), t215498, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t215495, NM(313), SITE(134527), t215496, uint32_t(4)); }); });
(void)({ const Value t215499 = D9_86803; ({ const Value t215500[] = {({ const Value t215501 = D9_86803; ({ const Value t215502[] = {b_86804, h4_86805, Value((num(r_86806) * 0.72))}; invoke(t215501, NM(40), SITE(134528), t215502, uint32_t(3)); }); }), Value(0.3), TX(1414), Value(0.8)}; invoke(t215499, NM(313), SITE(134529), t215500, uint32_t(4)); }); });
return undefined;
}
// function 132256
Value w15073(const Call& c) { Globals& G = *now_; (void)c;   const Value coat3_87622 = c.fn->held_()[0];  Value q2_87626 = c[0]; 
return Value(less(({ const Value t218105[] = {element(q2_87626, 0.0), coat3_87622}; call(G.apart3_4025, undefined, t218105, uint32_t(2)); }), Value(125.0), 1));
}
// function 132407
Value w15092(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_87732 = c.fn->held_()[0];  Value q2_87735 = c[0]; 
(void)({ Value t218502 = get(self, NM(777), SITE(136567)); ({ const double t218501 = 0.0; put(t218502, add(i_87732, Value(9.0)), Value(t218501)); t218501; }); });
(void)({ const Value t218503 = TX(1395); set(q2_87735, NM(10), t218503, SITE(136568)); t218503; });
return undefined;
}
// engine 134219
Value w15192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_88711 = get(self, NM(489), SITE(139140));
return Value(({ Value t221355 = (truthy(get(self, NM(74), SITE(139150))) ? ({ Value t221352 = get(get(self, NM(584), SITE(139141)), NM(345), SITE(139142)); add(t221352, get(get(self, NM(110), SITE(139143)), NM(1842), SITE(139144))); }) : Value(({ Value t221354 = ({ Value t221353 = get(f3_88711, NM(304), SITE(139145)); add(t221353, get(get(self, NM(110), SITE(139146)), NM(1842), SITE(139147))); }); (num(t221354) - num(get(get(self, NM(110), SITE(139148)), NM(530), SITE(139149)))); }))); (num(t221355) - (num(get(get(self, NM(584), SITE(139151)), NM(1776), SITE(139152))) * 0.5)); }));
}
// headOf 135139
Value w15286(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89158 = c[0]; 
return ({ const Value t222683 = ({ const Value t222682 = ({ Value t222676 = G.OWN8_4090; element(t222676, ({ const Value t222675 = get(c2_89158, NM(1817), SITE(140540)); !t222675.none() ? t222675 : get(c2_89158, NM(92), SITE(140541)); })); }); truthy(t222682) ? t222682 : ({ Value t222678; t222678 = ({ const Value t222681 = ({ const Value t222679 = G.HEADS2_4089; ({ const Value t222680[] = {Value(function(w15287, "", 1, {c2_89158}, 2))}; invoke(t222679, NM(332), SITE(140542), t222680, uint32_t(1)); }); }); if (t222681.none()) goto L222677; element(t222681, 0.0); }); L222677: t222678; }); }); truthy(t222683) ? t222683 : G.FUN_4092; });
}
// function 135184
Value w15304(const Call& c) { Globals& G = *now_; (void)c;     Value p_89180 = c[0]; 
return Value(({ Value t222738 = get(p_89180, NM(1), SITE(140574)); equal(t222738, get(G.D7_4105, NM(919), SITE(140575))); }));
}
// beside4 135380
Value w15328(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_89237 = c[0]; 
Value l_89238 = ({ const Value t222902[] = {({ const Value t222907 = ({ Value t222904; t222904 = ({ const Value t222905 = get(self, NM(3339), SITE(140756)); const Value t222906 = get(t222905, NM(73), SITE(140757)); if (t222906.none()) goto L222903; call(t222906, t222905, nullptr, uint32_t(0)); }); L222903: t222904; }); truthy(t222907) ? t222907 : get(get(self, NM(3339), SITE(140758)), NM(1375), SITE(140759)); }), ({ const Value t222908 = get(get(self, NM(3339), SITE(140760)), NM(1497), SITE(140761)); ({ const Value t222909[] = {TX(13391), TX(2552)}; invoke(t222908, NM(159), SITE(140762), t222909, uint32_t(2)); }); })}; call(G.row4_4095, undefined, t222902, uint32_t(2)); });
return element(l_89238, ({ Value t222913 = ({ Value t222912 = add(({ const Value t222910 = l_89238; ({ const Value t222911[] = {get(self, NM(92), SITE(140763))}; invoke(t222910, NM(334), SITE(140764), t222911, uint32_t(1)); }); }), d_89237); add(t222912, lengthOf(l_89238, SITE(140765))); }); Jmod(num(t222913), num(lengthOf(l_89238, SITE(140766)))); }));
}
// expect 135826
Value w15380(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89383 = c[0]; 
return ({ const bool t223371 = ({ Value t223369 = get(c2_89383, NM(2396), SITE(141267)); less(t223369, Value(G.RUN3_4124), 0); }); !t223371 ? Value(t223371) : Value(({ Value t223370 = get(get(get(c2_89383, NM(919), SITE(141268)), NM(2234), SITE(141269)), NM(912), SITE(141270)); double(i32(num(t223370)) | i32(num(get(get(c2_89383, NM(919), SITE(141271)), NM(1972), SITE(141272))))); })); });
}
// stalled 136094
Value w15399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_89416 = get(self, NM(3012), SITE(141516)); Value W8_89417 = get(self, NM(1022), SITE(141517)); Value n3_89418 = get(self, NM(919), SITE(141518));
({ const Value t223650 = p_89416; const Value t223652 = get(t223650, NM(1529), SITE(141519)); const double t223653 = (num(t223652) + 1.0); set(t223650, NM(1529), Value(t223653), SITE(141520)); t223653; });
(void)({ const double t223654 = 0.0; set(self, NM(3391), Value(t223654), SITE(141521)); t223654; });
Value c2_89419 = get(p_89416, NM(1529), SITE(141522));
if (less(c2_89419, Value(1.0), 1)) {
(void)({ const Value t223655 = self; ({ const Value t223656[] = {Value(0.15), Value(1.0), TX(13529), made(SHAPE(2132), {Value(1.2)})}; invoke(t223655, NM(3404), SITE(141523), t223656, uint32_t(4)); }); });
}
if (equal(c2_89419, Value(1.0))) {
(void)({ const Value t223657 = self; ({ const Value t223658[] = {Value(0.55), Value(1.0), listed({TX(13521), TX(13525), TX(13526)}), made(SHAPE(2130), {Value(0.15)})}; invoke(t223657, NM(3404), SITE(141524), t223658, uint32_t(4)); }); });
} else {
if (equal(c2_89419, Value(2.0))) {
(void)({ const Value t223659 = self; ({ const Value t223660[] = {Value(0.85), Value(1.0), TX(721), made(SHAPE(2130), {Value(0.3)})}; invoke(t223659, NM(3404), SITE(141525), t223660, uint32_t(4)); }); });
} else {
if ((equal(c2_89419, Value(3.0)) || (Jmod(num(c2_89419), 4.0) == 3.0))) {
{
(void)({ const Value t223661 = self; ({ const Value t223662[] = {Value(2.0), TX(721), made(SHAPE(2130), {Value(0.8)})}; invoke(t223661, NM(2613), SITE(141526), t223662, uint32_t(3)); }); });
(void)({ const Value t223663 = self; ({ const Value t223664[] = {W8_89417, Value(1.0), listed({TX(13520), TX(309), TX(1210)}), made(SHAPE(2132), {Value(1.8)})}; invoke(t223663, NM(3404), SITE(141527), t223664, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_89419), 4.0) == 0.0)) {
(void)({ const Value t223665 = self; ({ const Value t223666[] = {Value(0.8), Value(1.0), (less(W8_89417, Value(0.5), 1) ? listed({TX(13531), TX(964)}) : TX(964)), made(SHAPE(2135), {Value(0.4), Value(0.6)})}; invoke(t223665, NM(3404), SITE(141528), t223666, uint32_t(4)); }); });
} else {
(void)({ const Value t223667 = self; ({ const Value t223668[] = {Value(0.5), Value(1.0), (less(W8_89417, Value(0.6), 1) ? listed({TX(13527), TX(721), TX(13525)}) : listed({TX(13525), TX(721)})), made(SHAPE(2130), {Value(0.3)})}; invoke(t223667, NM(3404), SITE(141529), t223668, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t223669 = get(self, NM(104), SITE(141530)); set(n3_89418, NM(3399), t223669, SITE(141531)); t223669; });
return undefined;
}
// stir 136422
Value w15421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89496 = c[0]; 
(void)({ const Value t224130 = ({ const Value t224129[] = {add(get(self, NM(3390), SITE(141980)), x_89496)}; call(G.lim2_4138, undefined, t224129, uint32_t(1)); }); set(self, NM(3390), t224130, SITE(141981)); t224130; });
return undefined;
}
// seated 136471
Value w15428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_89530 = c[0]; 
return ({ const Value t224240 = get(self, NM(517), SITE(142047)); const Value t224241 = get(c2_89530, NM(889), SITE(142048)); Value t224239 = element(t224240, t224241); if (!truthy(t224239)) { t224239 = made(SHAPE(2143), {Value(({ double t224244 = (less(({ const Value t224242 = self; invoke(t224242, NM(1250), SITE(142049), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t224244 * (0.15 + (0.7 * num(({ const Value t224243 = self; invoke(t224243, NM(1250), SITE(142050), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t224245 = self; invoke(t224245, NM(1250), SITE(142051), nullptr, uint32_t(0)); })))))}); put(t224240, t224241, t224239); } t224239; });
}
// function 136573
Value w15454(const Call& c) { (void)c;     Value r_89602 = c[0]; 
return ({ const Value t224491 = r_89602; invoke(t224491, NM(1197), SITE(142322), nullptr, uint32_t(0)); });
}
// function 136867
Value w15495(const Call& c) { (void)c;     Value e_89725 = c[0]; 
return Value(({ double t224941 = (({ double t224940 = ({ Value t224937 = ({ const Value t224933 = e_89725; ({ const Value t224934[] = {TX(1835), TX(1781), TX(13547), TX(40)}; invoke(t224933, NM(6), SITE(142753), t224934, uint32_t(4)); }); }); (num(t224937) * num(({ const Value t224935 = e_89725; ({ const Value t224936[] = {Value((-3.0)), Value(3.0)}; invoke(t224935, NM(357), SITE(142754), t224936, uint32_t(2)); }); }))); }); (t224940 * num(({ const Value t224938 = e_89725; ({ const Value t224939[] = {Value(94.0), Value(202.0)}; invoke(t224938, NM(374), SITE(142755), t224939, uint32_t(2)); }); }))); }) * 0.8); (t224941 * double(less(get(e_89725, NM(167), SITE(142756)), Value(1500.0), 0))); }));
}
// function 136885
Value w15513(const Call& c) { Globals& G = *now_; (void)c;     Value e_89743 = c[0]; 
return Value((({ double t225105 = ({ Value t225102 = ({ Value t225098 = ({ const Value t225095 = e_89743; ({ const Value t225096[] = {TX(143)}; invoke(t225095, NM(6), SITE(142836), t225096, uint32_t(1)); }); }); add(t225098, Value((0.35 * num(({ const Value t225097[] = {e_89743, TX(13004), TX(2006)}; call(G.at11_4146, undefined, t225097, uint32_t(3)); }))))); }); (num(t225102) * num(({ Value t225101 = ({ const Value t225099 = e_89743; ({ const Value t225100[] = {Value((-6.0)), Value(0.0)}; invoke(t225099, NM(357), SITE(142837), t225100, uint32_t(2)); }); }); add(t225101, Value((0.2 * num(get(e_89743, NM(300), SITE(142838)))))); }))); }); (t225105 * num(({ const Value t225103 = e_89743; ({ const Value t225104[] = {Value(60.0), Value(165.0)}; invoke(t225103, NM(374), SITE(142839), t225104, uint32_t(2)); }); }))); }) * 0.9));
}
// function 136917
Value w15542(const Call& c) { Globals& G = *now_; (void)c;     Value e_89772 = c[0]; 
return Value((({ double t225332 = ({ Value t225329 = ({ const Value t225327[] = {e_89772, TX(13565), TX(7231), TX(6244), TX(13562)}; call(G.at11_4146, undefined, t225327, uint32_t(5)); }); (num(t225329) * num(({ Value t225328 = get(e_89772, NM(300), SITE(142949)); add(t225328, Value((0.5 * num(get(e_89772, NM(3473), SITE(142950)))))); }))); }); (t225332 * num(({ const Value t225330 = e_89772; ({ const Value t225331[] = {Value(75.0), Value(262.0)}; invoke(t225330, NM(374), SITE(142951), t225331, uint32_t(2)); }); }))); }) * 0.8));
}
// function 136925
Value w15550(const Call& c) { (void)c;     Value e_89780 = c[0]; 
return Value((({ Value t225387 = ({ const Value t225383 = e_89780; ({ const Value t225384[] = {TX(2031), TX(13564)}; invoke(t225383, NM(6), SITE(142975), t225384, uint32_t(2)); }); }); (num(t225387) * num(({ const Value t225385 = e_89780; ({ const Value t225386[] = {Value(0.0), Value(5.0)}; invoke(t225385, NM(357), SITE(142976), t225386, uint32_t(2)); }); }))); }) * 0.5));
}
// function 137007
Value w15625(const Call& c) { Globals& G = *now_; (void)c;     Value e_89855 = c[0]; 
return Value((({ double t225896 = ({ Value t225894 = ({ Value t225892 = ({ const Value t225888 = e_89855; ({ const Value t225889[] = {Value(1800.0)}; invoke(t225888, NM(183), SITE(143210), t225889, uint32_t(1)); }); }); add(t225892, Value((0.5 * num(({ const Value t225890 = e_89855; ({ const Value t225891[] = {TX(40)}; invoke(t225890, NM(6), SITE(143211), t225891, uint32_t(1)); }); }))))); }); (num(t225894) * num(({ const Value t225893[] = {e_89855}; call(G.work_4149, undefined, t225893, uint32_t(1)); }))); }); (t225896 * num(({ const Value t225895[] = {get(e_89855, NM(84), SITE(143212)), Value((-4.0)), Value(3.0)}; call(G.up3_4144, undefined, t225895, uint32_t(3)); }))); }) * 0.3));
}
// function 137014
Value w15632(const Call& c) { (void)c;     Value e_89862 = c[0]; 
return Value((({ double t225977 = ({ double t225974 = ({ Value t225973 = ({ const Value t225969 = e_89862; ({ const Value t225970[] = {TX(1781)}; invoke(t225969, NM(6), SITE(143238), t225970, uint32_t(1)); }); }); (num(t225973) * num(({ Value t225972 = get(e_89862, NM(3472), SITE(143239)); add(t225972, Value(({ double t225971 = (0.6 * num(get(e_89862, NM(231), SITE(143240)))); (t225971 * num(get(e_89862, NM(3474), SITE(143241)))); }))); }))); }); (t225974 * (equal(get(e_89862, NM(1826), SITE(143242)), Value(0.0)) ? 0.0 : 1.0)); }); (t225977 * num(({ const Value t225975 = e_89862; ({ const Value t225976[] = {Value(155.0), Value(245.0)}; invoke(t225975, NM(374), SITE(143243), t225976, uint32_t(2)); }); }))); }) * 0.3));
}
// function 137093
Value w15700(const Call& c) { (void)c;     Value e_89933 = c[0]; 
return Value(1.0);
}
// function 137163
Value w15721(const Call& c) { (void)c;     Value e_89959 = c[0]; 
return Value((({ double t226429 = ({ Value t226426 = ({ const Value t226422 = e_89959; ({ const Value t226423[] = {TX(1835), TX(13547)}; invoke(t226422, NM(6), SITE(143453), t226423, uint32_t(2)); }); }); (num(t226426) * num(({ const Value t226424 = e_89959; ({ const Value t226425[] = {Value((-2.0)), Value(3.0)}; invoke(t226424, NM(357), SITE(143454), t226425, uint32_t(2)); }); }))); }); (t226429 * num(({ const Value t226427 = e_89959; ({ const Value t226428[] = {Value(78.0), Value(265.0)}; invoke(t226427, NM(374), SITE(143455), t226428, uint32_t(2)); }); }))); }) * 0.7));
}
// function 137185
Value w15743(const Call& c) { (void)c;     Value e_89981 = c[0]; 
return Value(({ double t226603 = ({ double t226602 = ({ Value t226599 = ({ const Value t226595 = e_89981; ({ const Value t226596[] = {TX(13553), TX(1781)}; invoke(t226595, NM(6), SITE(143542), t226596, uint32_t(2)); }); }); (num(t226599) * num(({ const Value t226597 = e_89981; ({ const Value t226598[] = {Value(1.0), Value(8.0)}; invoke(t226597, NM(357), SITE(143543), t226598, uint32_t(2)); }); }))); }); (t226602 * num(({ const Value t226600 = e_89981; ({ const Value t226601[] = {Value(150.0), Value(270.0)}; invoke(t226600, NM(374), SITE(143544), t226601, uint32_t(2)); }); }))); }); (t226603 * (truthy(get(e_89981, NM(2914), SITE(143545))) ? 0.02 : 0.09)); }));
}
// function 137288
Value w15853(const Call& c) { Globals& G = *now_; (void)c;     Value e_90091 = c[0]; 
return Value(({ double t227364 = ({ double t227361 = ({ Value t227358 = ({ const Value t227355 = e_90091; ({ const Value t227356[] = {Value(140.0), Value(280.0)}; invoke(t227355, NM(374), SITE(143966), t227356, uint32_t(2)); }); }); (num(t227358) * num(({ const Value t227357[] = {get(e_90091, NM(84), SITE(143967)), Value(24.0), Value(30.0)}; call(G.up4_4166, undefined, t227357, uint32_t(3)); }))); }); (t227361 * num(({ const Value t227359 = e_90091; ({ const Value t227360[] = {Value(6.0), Value(20.0)}; invoke(t227359, NM(357), SITE(143968), t227360, uint32_t(2)); }); }))); }); (t227364 * num(({ const Value t227362 = e_90091; ({ const Value t227363[] = {TX(2031), TX(13564), TX(40)}; invoke(t227362, NM(6), SITE(143969), t227363, uint32_t(3)); }); }))); }));
}
// function 137539
Value w15886(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_90194 = c.fn->held_()[0]; const Value b_90196 = c.fn->held_()[1];  Value i_90208 = c[0]; 
return Value((({ Value t227875 = get(i_90208, NM(149), SITE(144419)); equal(t227875, get(m3_90194, NM(805), SITE(144420))); }) && ({ double t227878 = ({ double t227877 = ({ Value t227876 = get(i_90208, NM(64), SITE(144421)); (num(t227876) - num(get(self, NM(1716), SITE(144422)))); }); Jhypot(t227877, num(get(i_90208, NM(88), SITE(144423)))); }); (t227878 < (num(b_90196) * 1.3)); })));
}
// function 138544
Value w16010(const Call& c) { (void)c;      
return null;
}
// function 139211
Value w16071(const Call& c) { (void)c;   const Value c2_90944 = c.fn->held_()[0]; const Value b_90947 = c.fn->held_()[1];  Value ok2_90955 = c[0]; Value no_90956 = c[1]; 
Value p_90957 = ({ const Value t230503 = c2_90944; ({ const Value t230504[] = {b_90947, ok2_90955, no_90956}; invoke(t230503, NM(3455), SITE(146974), t230504, uint32_t(3)); }); });
(void)({ Value t230506; t230506 = ({ const Value t230507 = p_90957; if (t230507.none()) goto L230505; const Value t230508 = get(t230507, NM(1200), SITE(146975)); if (t230508.none()) goto L230505; ({ const Value t230509[] = {ok2_90955, no_90956}; call(t230508, t230507, t230509, uint32_t(2)); }); }); L230505: t230506; });
return undefined;
}
// function 141325
Value w16298(const Call& c) { (void)c;   const Value T4_92084 = c.fn->held_()[0]; const Value v_92085 = c.fn->held_()[1];  Value o_92088 = c[0]; 
return Value(((((less(get(o_92088, NM(96), SITE(149525)), Value(0.0), 1) && !truthy(get(o_92088, NM(502), SITE(149526)))) && ({ Value t233468 = get(o_92088, NM(6), SITE(149527)); less(t233468, Value((num(get(T4_92084, NM(904), SITE(149528))) - 0.2)), 0); })) && ({ double t233471 = ({ Value t233469 = get(o_92088, NM(64), SITE(149529)); (num(t233469) - num(get(T4_92084, NM(64), SITE(149530)))); }); (t233471 > (((-num(({ Value t233470 = get(o_92088, NM(11), SITE(149531)); add(t233470, get(T4_92084, NM(11), SITE(149532))); }))) / 2.0) - 0.5)); })) && ({ double t233475 = ({ Value t233472 = get(o_92088, NM(64), SITE(149533)); (num(t233472) - num(get(T4_92084, NM(64), SITE(149534)))); }); (t233475 < ({ double t233474 = ((num(({ Value t233473 = get(o_92088, NM(11), SITE(149535)); add(t233473, get(T4_92084, NM(11), SITE(149536))); })) / 2.0) + 0.5); (t233474 + (Jmax(0.0, (num(v_92085) - num(get(o_92088, NM(150), SITE(149537))))) * 1.2)); })); })));
}
// function 142558
Value w16418(const Call& c) { Globals& G = *now_; (void)c;   const Value x_92473 = c.fn->held_()[0]; const double n3_92590 = num(c.fn->held_()[1]); const Value range3_92518 = c.fn->held_()[2]; const double e_92497 = num(c.fn->held_()[3]); const double y2_92585 = num(c.fn->held_()[4]); Box* X_92592 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pour_92509 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_92510 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_92512 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value L2_92586 = c.fn->held_()[9]; const double gap3_92591 = num(c.fn->held_()[10]);  const Value t235187 = listOf(c[0]); Value s2_92601 = element(t235187, 0.0); Value c2_92602 = element(t235187, 3.0); Value sign4_92603 = element(t235187, 4.0); Value k_92604 = c[1]; 
(void)({ const Value t235189 = ({ const Value t235188 = c2_92602; truthy(t235188) ? t235188 : get(G.C_113, NM(59), SITE(151600)); }); set(x_92473, NM(49), t235189, SITE(151601)); t235189; });
if (truthy(({ const bool t235191 = equal(k_92604, Value(n3_92590)); !t235191 ? Value(t235191) : ({ const double t235190 = n3_92590; truthy(t235190) ? Value(t235190) : Value(equal(s2_92601, range3_92518)); }); }))) {
{
(void)({ const Value t235192 = TX(32); set(x_92473, NM(52), t235192, SITE(151602)); t235192; });
(void)({ const Value t235193 = x_92473; ({ const Value t235194[] = {s2_92601, Value(e_92497), Value(y2_92585)}; invoke(t235193, NM(53), SITE(151603), t235194, uint32_t(3)); }); });
(void)({ const Value t235195 = TX(35); set(x_92473, NM(52), t235195, SITE(151604)); t235195; });
}
} else {
{
if (truthy(({ const Value t235196 = sign4_92603; !truthy(t235196) ? t235196 : s2_92601; }))) {
(void)({ const Value t235197[] = {X_92592->v, Value(y2_92585)}; call(sign4_92603, undefined, t235197, uint32_t(2)); });
}
if (truthy(({ const Value t235198 = pour_92509->v; !truthy(t235198) ? t235198 : Value(equal(s2_92601, fuel2_92510->v)); }))) {
{
(void)({ const Value t235199[] = {X_92592->v, Value(y2_92585)}; call(level2_92512->v, undefined, t235199, uint32_t(2)); });
(void)({ const Value t235200 = TX(13834); set(x_92473, NM(49), t235200, SITE(151605)); t235200; });
}
}
(void)({ const Value t235201 = x_92473; ({ const Value t235202[] = {s2_92601, ({ Value t235203 = X_92592->v; add(t235203, Value((truthy(sign4_92603) ? 16.0 : 0.0))); }), Value(y2_92585)}; invoke(t235201, NM(53), SITE(151606), t235202, uint32_t(3)); }); });
}
}
(void)(X_92592->v = ({ Value t235204 = X_92592->v; add(t235204, add(f16413(element(L2_92586, k_92604), x_92473), Value(gap3_92591))); }));
return undefined;
}
// function 144250
Value w16581(const Call& c) { (void)c;     const Value t236196 = listOf(c[0]); Value n3_92993 = element(t236196, 0.0); Value name_92994 = element(t236196, 1.0); Value note2_92995 = element(t236196, 2.0); Value price2_92996 = element(t236196, 3.0); Value joke_92997 = element(t236196, 4.0); Value too_92998 = element(t236196, 5.0); 
return made(SHAPE(2304), {n3_92993, name_92994, note2_92995, price2_92996, Value(!!truthy(joke_92997)), listed({TX(2441), too_92998}), Value(true)});
}
// dealer 144276
Value w16596(const Call& c) { Globals& G = *now_; (void)c;     Value car3_93015 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t236249[] = {car3_93015}; call(G.told2_4452, undefined, t236249, uint32_t(1)); })))));
}
// function 144680
Value w16692(const Call& c) { (void)c;     Value x_93114 = c[0]; 
return Value(!truthy(get(x_93114, NM(1800), SITE(152586))));
}
// loan 145183
Value w16764(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93306 = c[0]; Value v_93307 = c[1]; 
(void)({ const Value t237127[] = {s2_93306}; call(G.free2_4494, undefined, t237127, uint32_t(1)); });
(void)(v_93307 = Value(num(v_93307)));
(void)({ const Value t237128[] = {Value(!truthy(get(s2_93306, NM(1887), SITE(153050)))), TX(14056)}; call(G.need2_4493, undefined, t237128, uint32_t(2)); });
(void)({ const Value t237129[] = {Value((!truthy(get(get(s2_93306, NM(1852), SITE(153051)), NM(3693), SITE(153052))) || ({ Value t237131 = get(get(s2_93306, NM(1852), SITE(153053)), NM(3693), SITE(153054)); less(t237131, ({ const Value t237130[] = {s2_93306}; call(G.stamp2_4429, undefined, t237130, uint32_t(1)); }), 2); }))), TX(14057)}; call(G.need2_4493, undefined, t237129, uint32_t(2)); });
(void)({ const Value t237132[] = {({ const Value t237134 = ({ const Value t237133[] = {s2_93306}; call(G.loanSizes_4506, undefined, t237133, uint32_t(1)); }); ({ const Value t237135[] = {v_93307}; invoke(t237134, NM(249), SITE(153055), t237135, uint32_t(1)); }); }), TX(14058)}; call(G.need2_4493, undefined, t237132, uint32_t(2)); });
(void)({ const Value t237136 = made(SHAPE(715), {Value(Jround((num(v_93307) * 1.12))), v_93307}); set(s2_93306, NM(1887), t237136, SITE(153056)); t237136; });
(void)f4660(s2_93306, v_93307, TX(2817));
(void)({ const Value t237137[] = {s2_93306, glue({TX(14059), ({ const Value t237138[] = {v_93307}; call(G.money_4333, undefined, t237138, uint32_t(1)); }), TX(14060)})}; call(G.note_4400, undefined, t237137, uint32_t(2)); });
return undefined;
}
// function 145319
Value w16778(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93320 = c.fn->held_()[0];  Value c3_93339 = c[0]; 
return ({ const Value t237446 = ({ const Value t237445 = ({ const Value t237444[] = {s2_93320, c3_93339}; call(G.fit_4485, undefined, t237444, uint32_t(2)); }); !truthy(t237445) ? t237445 : Value(less(get(get(c3_93339, NM(1664), SITE(153304)), NM(37), SITE(153305)), Value(35.0), 1)); }); !truthy(t237446) ? t237446 : Value(less(get(c3_93339, NM(1845), SITE(153306)), Value(30.0), 1)); });
}
// function 145664
Value w16825(const Call& c) { Globals& G = *now_; (void)c;     Value i_93441 = c[0]; 
return element(G.T3_4349, i_93441);
}
// event 146662
Value w16887(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93563 = c[0]; Value key7_93564 = c[1]; 
Value q2_93565 = f4749(s2_93563, key7_93564);
if (!truthy(q2_93565)) {
return ({ const Value t238008 = G.V2_4556; ({ const Value t238009[] = {s2_93563}; invoke(t238008, NM(1826), SITE(153919), t238009, uint32_t(1)); }); });
}
Value refs_93566 = ({ Arr* t238010 = array(3); spread(t238010, ({ const Value t238011 = get(s2_93563, NM(1375), SITE(153920)); ({ const Value t238012[] = {Value(function(w16888, "", 1, {}, 2))}; invoke(t238011, NM(41), SITE(153921), t238012, uint32_t(1)); }); })); spread(t238010, (truthy(get(s2_93563, NM(1926), SITE(153922))) ? listed({TX(3069)}) : Value(array()))); spread(t238010, ({ const Value t238013 = get(s2_93563, NM(1932), SITE(153923)); ({ const Value t238014[] = {Value(function(w16889, "", 2, {}, 2))}; invoke(t238013, NM(41), SITE(153924), t238014, uint32_t(1)); }); })); Value{t238010}; }); Value g_93567 = Value(array());
if (truthy(get(q2_93565, NM(890), SITE(153925)))) {
(void)({ const Value t238015 = g_93567; ({ const Value t238016[] = {made(SHAPE(2334), {get(q2_93565, NM(890), SITE(153926)), TX(26), listed({({ const Value t238017[] = {glue({TX(14242), ({ const Value t238018[] = {get(q2_93565, NM(890), SITE(153927))}; call(G.carName_4350, undefined, t238018, uint32_t(1)); })}), listed({TX(14243), key7_93564, TX(3092)}), made(SHAPE(2335), {TX(14244), Value(true)})}; call(G.ch_4550, undefined, t238017, uint32_t(3)); })})})}; invoke(t238015, NM(5), SITE(153928), t238016, uint32_t(1)); }); });
}
if (truthy(get(q2_93565, NM(201), SITE(153929)))) {
{
Value r_93571 = ({ Value t238019 = G.RIVALS_4387; element(t238019, get(get(q2_93565, NM(201), SITE(153930)), NM(1718), SITE(153931))); }); Value m3_93572 = ({ Value t238020 = get(s2_93563, NM(1877), SITE(153932)); element(t238020, get(get(q2_93565, NM(201), SITE(153933)), NM(1718), SITE(153934))); }); double k_93573 = num(element(({ const Value t238021 = key7_93564; ({ const Value t238022[] = {TX(103)}; invoke(t238021, NM(45), SITE(153935), t238022, uint32_t(1)); }); }), 1.0));
(void)({ const Value t238023 = g_93567; ({ const Value t238024[] = {made(SHAPE(2336), {get(r_93571, NM(97), SITE(153936)), glue({get(r_93571, NM(97), SITE(153937)), TX(2701), ({ const Value t238025[] = {get(r_93571, NM(92), SITE(153938))}; call(G.carName_4350, undefined, t238025, uint32_t(1)); })}), glue({get(r_93571, NM(204), SITE(153939)), TX(14245), ({ const Value t238026[] = {r_93571}; call(G.his_4396, undefined, t238026, uint32_t(1)); }), TX(14246), ({ const Value t238027[] = {get(get(q2_93565, NM(201), SITE(153940)), NM(1991), SITE(153941))}; call(G.sec4_4335, undefined, t238027, uint32_t(1)); }), TX(14247), (truthy(get(m3_93572, NM(1106), SITE(153951))) ? glue({TX(14248), ({ const Value t238028[] = {(({ Value t238034 = get(m3_93572, NM(1106), SITE(153948)); less(t238034, Value((num(element(get(({ Value t238033 = G.T3_4349; element(t238033, get(r_93571, NM(92), SITE(153949))); }), NM(1811), SITE(153950)), 0.0)) * 1.3)), 1); }) ? Value(({ double t238032 = ({ Value t238030 = get(m3_93572, NM(1106), SITE(153942)); (num(t238030) * num(element(get(({ Value t238029 = G.T3_4349; element(t238029, get(r_93571, NM(92), SITE(153943))); }), NM(1811), SITE(153944)), 0.0))); }); (t238032 / num(element(get(({ Value t238031 = G.T3_4349; element(t238031, get(r_93571, NM(92), SITE(153945))); }), NM(1811), SITE(153946)), 2.0))); })) : get(m3_93572, NM(1106), SITE(153947)))}; call(G.sec4_4335, undefined, t238028, uint32_t(1)); }), TX(2645)}) : TX(26)), TX(190), (truthy(({ Value t238035 = get(m3_93572, NM(30), SITE(153955)); add(t238035, get(m3_93572, NM(168), SITE(153956))); })) ? glue({TX(14249), get(m3_93572, NM(168), SITE(153952)), TX(2701), (equal(get(r_93571, NM(3662), SITE(153953)), TX(1336)) ? TX(13887) : TX(13888)), TX(190), get(m3_93572, NM(30), SITE(153954)), TX(2645)}) : TX(14250)), (truthy(get(m3_93572, NM(1947), SITE(153960))) ? add(({ Value t238041 = add(add(TX(190), ({ const Value t238036[] = {({ const Value t238037[] = {r_93571}; call(G.he_4395, undefined, t238037, uint32_t(1)); })}; call(G.cap2_4397, undefined, t238036, uint32_t(1)); })), TX(14251)); add(t238041, ({ const Value t238038[] = {Value(({ Value t238040 = element(get(({ Value t238039 = G.T3_4349; element(t238039, get(r_93571, NM(92), SITE(153957))); }), NM(1811), SITE(153958)), 0.0); (num(t238040) * num(get(r_93571, NM(833), SITE(153959)))); }))}; call(G.sec4_4335, undefined, t238038, uint32_t(1)); })); }), TX(2645)) : TX(26)), (truthy(get(get(q2_93565, NM(201), SITE(153963)), NM(1167), SITE(153964))) ? add(add(TX(14252), get(get(q2_93565, NM(201), SITE(153961)), NM(1167), SITE(153962))), TX(14253)) : TX(26))}), get(r_93571, NM(92), SITE(153965)), ({ Arr* t238042 = array(3); t238042->push(({ const Value t238043[] = {TX(14254), listed({TX(14255), Value(k_93573), TX(2594)}), made(SHAPE(689), {TX(14256), (less(get(get(q2_93565, NM(201), SITE(153966)), NM(1891), SITE(153967)), Value(2.0), 3) ? TX(14257) : TX(26))})}; call(G.ch_4550, undefined, t238043, uint32_t(3)); })); spread(t238042, (truthy(get(get(q2_93565, NM(201), SITE(153973)), NM(786), SITE(153974))) ? Value(array()) : listed({({ const Value t238044[] = {TX(14258), listed({TX(14255), Value(k_93573), TX(14259)}), made(SHAPE(746), {(less(get(get(q2_93565, NM(201), SITE(153971)), NM(1891), SITE(153972)), Value(2.0), 3) ? TX(14257) : (({ double t238045 = (num(get(get(q2_93565, NM(201), SITE(153968)), NM(1969), SITE(153969))) * 2.0); less(Value(t238045), get(m3_93572, NM(1918), SITE(153970)), 1); }) ? TX(14151) : TX(26)))})}; call(G.ch_4550, undefined, t238044, uint32_t(3)); })}))); t238042->push(({ const Value t238046[] = {TX(14260), listed({TX(2627), Value(k_93573)})}; call(G.ch_4550, undefined, t238046, uint32_t(2)); })); Value{t238042}; })})}; invoke(t238023, NM(5), SITE(153975), t238024, uint32_t(1)); }); });
}
}
for (Walk t238047((truthy(get(q2_93565, NM(890), SITE(153976))) ? Value(array()) : refs_93566)); t238047.next();) { Value ref_93574 = t238047.now();
{
Value m3_93575 = f4757(s2_93563, key7_93564, ref_93574);
if (truthy(({ const bool t238050 = !truthy(get(m3_93575, NM(910), SITE(153977))); t238050 ? Value(t238050) : ({ const Value t238048 = regex(TX(14261), ""); ({ const Value t238049[] = {get(m3_93575, NM(833), SITE(153978))}; invoke(t238048, NM(196), SITE(153979), t238049, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_93576 = get(m3_93575, NM(910), SITE(153980)); bool own__93577 = (!truthy(get(c2_93576, NM(1878), SITE(153981))) && !truthy(get(m3_93575, NM(1997), SITE(153982)))); Value l_93578 = ({ const Value t238051[] = {c2_93576, get(q2_93565, NM(1320), SITE(153983)), get(q2_93565, NM(342), SITE(153984))}; call(G.lastRuns_4425, undefined, t238051, uint32_t(3)); }); Value txt_93579 = glue({(truthy(get(m3_93575, NM(1997), SITE(153990))) ? glue({get(({ Value t238052 = G.RIVALS_4387; element(t238052, get(get(m3_93575, NM(1997), SITE(153985)), NM(1718), SITE(153986))); }), NM(97), SITE(153987)), TX(14262), ({ const Value t238053[] = {get(get(m3_93575, NM(1997), SITE(153988)), NM(1927), SITE(153989))}; call(G.money_4333, undefined, t238053, uint32_t(1)); }), TX(14263)}) : TX(26)), TX(14264), ({ const Value t238054[] = {({ const Value t238055[] = {c2_93576, get(q2_93565, NM(1320), SITE(153991)), get(q2_93565, NM(342), SITE(153992))}; call(G.expected_4426, undefined, t238055, uint32_t(3)); })}; call(G.sec4_4335, undefined, t238054, uint32_t(1)); }), (less(lengthOf(l_93578, SITE(153993)), Value(2.0), 0) ? TX(14265) : TX(26)), TX(14266), ({ const Value t238056[] = {get(c2_93576, NM(1817), SITE(153994))}; call(G.cond_4549, undefined, t238056, uint32_t(1)); }), TX(2701), ({ const Value t238058 = get(({ Value t238057 = G.TYRES2_4358; element(t238057, get(get(c2_93576, NM(1664), SITE(153995)), NM(9), SITE(153996))); }), NM(18), SITE(153997)); invoke(t238058, NM(1908), SITE(153998), nullptr, uint32_t(0)); }), TX(14267), Value(Jround(num(get(get(c2_93576, NM(1664), SITE(153999)), NM(37), SITE(154000))))), TX(14268), (truthy(({ const Value t238060 = get(q2_93565, NM(201), SITE(154005)); !truthy(t238060) ? t238060 : get(get(q2_93565, NM(201), SITE(154006)), NM(912), SITE(154007)); })) ? glue({TX(190), (less(get(get(q2_93565, NM(201), SITE(154001)), NM(912), SITE(154002)), Value(0.0), 1) ? TX(14269) : TX(14270)), TX(190), ({ const Value t238059[] = {Value(std::fabs(num(get(get(q2_93565, NM(201), SITE(154003)), NM(912), SITE(154004)))))}; call(G.sec4_4335, undefined, t238059, uint32_t(1)); }), TX(3187)}) : TX(26))}); Value ch__93580 = Value(array());
Value fee_93581 = (truthy(get(m3_93575, NM(1997), SITE(154009))) ? Value(0.0) : get(m3_93575, NM(1998), SITE(154008))); Value r_93582 = Value(toStr(ref_93574));
if (!truthy(get(m3_93575, NM(1999), SITE(154010)))) {
(void)({ const Value t238061 = ch__93580; ({ const Value t238062[] = {({ const Value t238063[] = {(truthy(({ const bool t238064 = equal(get(q2_93565, NM(231), SITE(154011)), TX(3021)); !t238064 ? Value(t238064) : get(q2_93565, NM(201), SITE(154012)); })) ? TX(14271) : TX(13497)), listed({TX(14243), key7_93564, r_93582}), made(SHAPE(2337), {fee_93581, get(m3_93575, NM(833), SITE(154013)), Value((equal(get(q2_93565, NM(231), SITE(154014)), TX(3021)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_93565, NM(201), SITE(154020))) ? (truthy(get(get(q2_93565, NM(201), SITE(154017)), NM(786), SITE(154018))) ? TX(14272) : glue({TX(14273), ({ const Value t238065[] = {get(get(q2_93565, NM(201), SITE(154015)), NM(1969), SITE(154016))}; call(G.money_4333, undefined, t238065, uint32_t(1)); }), TX(2645)})) : ({ const Value t238066[] = {get(m3_93575, NM(511), SITE(154019))}; call(G.partsText_4521, undefined, t238066, uint32_t(1)); }))})}; call(G.ch_4550, undefined, t238063, uint32_t(3)); })}; invoke(t238061, NM(5), SITE(154021), t238062, uint32_t(1)); }); });
}
if ((((own__93577 && !truthy(get(q2_93565, NM(201), SITE(154022)))) && !equal(get(q2_93565, NM(9), SITE(154023)), TX(3012))) && !truthy(({ const Value t238067 = regex(TX(14274), ""); ({ const Value t238068[] = {get(m3_93575, NM(833), SITE(154024))}; invoke(t238067, NM(196), SITE(154025), t238068, uint32_t(1)); }); })))) {
(void)({ const Value t238069 = ch__93580; ({ const Value t238070[] = {({ const Value t238071[] = {TX(14275), listed({TX(14243), key7_93564, r_93582, Value(1.0)}), made(SHAPE(2338), {add(fee_93581, ({ const Value t238072[] = {s2_93563, c2_93576}; call(G.premiumOf_4513, undefined, t238072, uint32_t(2)); })), get(m3_93575, NM(1999), SITE(154026)), ({ const Value t238075 = get(m3_93575, NM(833), SITE(154027)); truthy(t238075) ? t238075 : (({ Value t238074 = get(s2_93563, NM(1929), SITE(154028)); less(t238074, ({ const Value t238073[] = {s2_93563}; call(G.stamp2_4429, undefined, t238073, uint32_t(1)); }), 1); }) ? TX(3090) : TX(26)); }), glue({({ const Value t238076[] = {({ Arr* t238077 = array(2); spread(t238077, get(m3_93575, NM(511), SITE(154029))); t238077->push(listed({TX(14276), ({ const Value t238078[] = {s2_93563, c2_93576}; call(G.premiumOf_4513, undefined, t238078, uint32_t(2)); })})); Value{t238077}; })}; call(G.partsText_4521, undefined, t238076, uint32_t(1)); }), TX(2606), (truthy(get(m3_93575, NM(1999), SITE(154030))) ? TX(14277) : TX(26)), TX(14278), ({ const Value t238079[] = {({ const Value t238080[] = {s2_93563, c2_93576}; call(G.riskOf_4514, undefined, t238080, uint32_t(2)); })}; call(G.money_4333, undefined, t238079, uint32_t(1)); }), TX(14279)})})}; call(G.ch_4550, undefined, t238071, uint32_t(3)); })}; invoke(t238069, NM(5), SITE(154031), t238070, uint32_t(1)); }); });
}
for (Walk t238081((truthy(({ const Value t238082 = regex(TX(3402), ""); ({ const Value t238083[] = {get(m3_93575, NM(833), SITE(154033))}; invoke(t238082, NM(196), SITE(154034), t238083, uint32_t(1)); }); })) ? get(m3_93575, NM(1812), SITE(154032)) : Value(array()))); t238081.next();) { Value k_93583 = t238081.now();
(void)({ const Value t238084 = ch__93580; ({ const Value t238085[] = {({ const Value t238086[] = {get(element(G.GEAR_4431, k_93583), NM(18), SITE(154035)), listed({TX(2544), k_93583, get(c2_93576, NM(1), SITE(154036))}), made(SHAPE(2339), {get(element(G.GEAR_4431, k_93583), NM(457), SITE(154037)), ({ const Value t238087 = get(element(G.GEAR_4431, k_93583), NM(1885), SITE(154038)); truthy(t238087) ? t238087 : Value(0.0); }), glue({TX(14280), get(element(G.GEAR_4431, k_93583), NM(1957), SITE(154039)), TX(2645)})})}; call(G.ch_4550, undefined, t238086, uint32_t(3)); })}; invoke(t238084, NM(5), SITE(154040), t238085, uint32_t(1)); }); });
}
(void)({ const Value t238088 = g_93567; ({ const Value t238089[] = {made(SHAPE(2340), {get(c2_93576, NM(92), SITE(154041)), ({ const Value t238090[] = {c2_93576}; call(G.coatOf_4413, undefined, t238090, uint32_t(1)); }), get(c2_93576, NM(1), SITE(154042)), ({ const Value t238091[] = {get(c2_93576, NM(92), SITE(154043))}; call(G.ours2_4353, undefined, t238091, uint32_t(1)); }), add(txt_93579, (truthy(({ const Value t238092[] = {s2_93563, q2_93565, c2_93576}; call(G.isThere_4519, undefined, t238092, uint32_t(3)); })) ? TX(14281) : TX(26))), ch__93580})}; invoke(t238088, NM(5), SITE(154044), t238089, uint32_t(1)); }); });
}
}
if (truthy(get(q2_93565, NM(1430), SITE(154045)))) {
{
for (Walk t238093(get(s2_93563, NM(1375), SITE(154046))); t238093.next();) { Value c2_93584 = t238093.now();
if (truthy(({ const Value t238098 = ({ const Value t238096 = ({ const Value t238094[] = {get(c2_93584, NM(92), SITE(154047))}; call(G.roadable_4410, undefined, t238094, uint32_t(1)); }); !truthy(t238096) ? t238096 : ({ const Value t238095[] = {s2_93563, c2_93584}; call(G.ready6_4427, undefined, t238095, uint32_t(2)); }); }); !truthy(t238098) ? t238098 : Value(!truthy(({ const Value t238097[] = {s2_93563, q2_93565, c2_93584}; call(G.isThere_4519, undefined, t238097, uint32_t(3)); }))); }))) {
(void)({ Value t238100; t238100 = ({ const Value t238104 = ({ const Value t238103 = ({ const Value t238101 = g_93567; ({ const Value t238102[] = {Value(function(w16890, "", 1, {c2_93584}, 2))}; invoke(t238101, NM(332), SITE(154048), t238102, uint32_t(1)); }); }); if (t238103.none()) goto L238099; get(t238103, NM(1879), SITE(154049)); }); ({ const Value t238105[] = {made(SHAPE(2341), {TX(14282), get(c2_93584, NM(1), SITE(154050)), get(q2_93565, NM(1430), SITE(154051)), Value(1.0), glue({({ const Value t238106[] = {Value((num(get(q2_93565, NM(1479), SITE(154052))) * 2.0))}; call(G.kms_4548, undefined, t238106, uint32_t(1)); }), TX(14283), ({ const Value t238107[] = {({ const Value t238108[] = {s2_93563, c2_93584, Value((num(get(q2_93565, NM(1479), SITE(154053))) * 2.0)), get(q2_93565, NM(1430), SITE(154054))}; call(G.fuelBill_4468, undefined, t238108, uint32_t(4)); })}; call(G.money_4333, undefined, t238107, uint32_t(1)); }), TX(14284), ({ const Value t238109[] = {Value(6.0)}; call(G.kms_4548, undefined, t238109, uint32_t(1)); }), TX(14285)}), (truthy(get(s2_93563, NM(1885), SITE(154055))) ? TX(26) : TX(2773))})}; invoke(t238104, NM(5), SITE(154056), t238105, uint32_t(1)); }); }); L238099: t238100; });
}
}
}
}
if ((!truthy(lengthOf(g_93567, SITE(154057))) || (!truthy(lengthOf(refs_93566, SITE(154058))) && !truthy(get(q2_93565, NM(890), SITE(154059)))))) {
(void)({ const Value t238110 = g_93567; ({ const Value t238111[] = {made(SHAPE(679), {TX(14286), TX(14287), listed({({ const Value t238112[] = {TX(1918), listed({TX(3379)})}; call(G.go_4551, undefined, t238112, uint32_t(2)); }), ({ const Value t238113[] = {TX(14288), listed({TX(3379)})}; call(G.go_4551, undefined, t238113, uint32_t(2)); })})})}; invoke(t238110, NM(5), SITE(154060), t238111, uint32_t(1)); }); });
}
return made(SHAPE(2342), {TX(3404), get(q2_93565, NM(18), SITE(154061)), get(q2_93565, NM(231), SITE(154062)), ({ const Value t238115 = glue({get(q2_93565, NM(60), SITE(154063)), TX(190), ({ const Value t238114[] = {q2_93565, s2_93563}; call(G.paid_4555, undefined, t238114, uint32_t(2)); })}); invoke(t238115, NM(1037), SITE(154064), nullptr, uint32_t(0)); }), listed({listed({TX(14289), (truthy(get(q2_93565, NM(1917), SITE(154066))) ? ({ const Value t238116[] = {get(q2_93565, NM(1917), SITE(154065))}; call(G.money_4333, undefined, t238116, uint32_t(1)); }) : TX(196))}), listed({TX(3396), ({ const Value t238117[] = {get(s2_93563, NM(864), SITE(154067))}; call(G.money_4333, undefined, t238117, uint32_t(1)); })})}), g_93567});
}
// function 146718
Value w16899(const Call& c) { (void)c;   const Value id_93609 = c.fn->held_()[0];  Value c3_93619 = c[0]; 
return Value(({ Value t238373 = get(c3_93619, NM(1), SITE(154291)); equal(t238373, Value(num(id_93609))); }));
}
// season 146736
Value w16918(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93646 = c[0]; 
Value o_93647 = get(s2_93646, NM(459), SITE(154351)); Value k_93648 = ({ const Value t238449 = ({ const Value t238447 = ({ const Value t238445 = global(NM(2), SITE(154352)); ({ const Value t238446[] = {get(o_93647, NM(1875), SITE(154353))}; invoke(t238445, NM(3), SITE(154354), t238446, uint32_t(1)); }); }); ({ const Value t238448[] = {Value(function(w16919, "", 1, {}, 2))}; invoke(t238447, NM(4), SITE(154355), t238448, uint32_t(1)); }); }); ({ const Value t238450[] = {Value(function(w16920, "", 2, {}, 2))}; invoke(t238449, NM(21), SITE(154356), t238450, uint32_t(1)); }); }); Value c2_93649 = element(get(s2_93646, NM(1375), SITE(154357)), 0.0);
return made(SHAPE(2359), {TX(13755), (truthy(lengthOf(get(o_93647, NM(1865), SITE(154358)), SITE(154359))) ? TX(14403) : TX(26)), (truthy(get(o_93647, NM(2051), SITE(154361))) ? TX(14404) : glue({TX(14405), get(o_93647, NM(374), SITE(154360))})), ({ Value t238455 = (truthy(get(o_93647, NM(2051), SITE(154362))) ? TX(14406) : TX(26)); add(t238455, ({ const Value t238453 = ({ const Value t238451 = get(o_93647, NM(213), SITE(154363)); ({ const Value t238452[] = {Value(function(w16921, "", 1, {o_93647}, 2))}; invoke(t238451, NM(4), SITE(154364), t238452, uint32_t(1)); }); }); ({ const Value t238454[] = {TX(190)}; invoke(t238453, NM(42), SITE(154365), t238454, uint32_t(1)); }); })); }), ({ Arr* t238456 = array(2); spread(t238456, ({ const Value t238457 = k_93648; ({ const Value t238458[] = {Value(function(w16922, "", 1, {}, 2))}; invoke(t238457, NM(41), SITE(154366), t238458, uint32_t(1)); }); })); t238456->push(listed({TX(14407), ({ const Value t238459[] = {({ const Value t238460[] = {({ const Value t238461 = k_93648; ({ const Value t238462[] = {Value(function(w16923, "", 1, {}, 2))}; invoke(t238461, NM(41), SITE(154367), t238462, uint32_t(1)); }); })}; call(G.sum3_4332, undefined, t238460, uint32_t(1)); })}; call(G.money_4333, undefined, t238459, uint32_t(1)); })})); Value{t238456}; }), listed({made(SHAPE(679), {TX(14408), TX(14409), listed({({ const Value t238463[] = {TX(14410), listed({TX(3807), TX(615)}), made(SHAPE(2360), {Value(G.WINTERPAY_4384), Value(true)})}; call(G.ch_4550, undefined, t238463, uint32_t(3)); }), ({ const Value t238464[] = {TX(14411), listed({TX(3807), TX(14412)}), made(SHAPE(684), {(truthy(({ const Value t238470 = get(s2_93646, NM(1375), SITE(154371)); ({ const Value t238471[] = {Value(function(w16924, "", 1, {}, 2))}; invoke(t238470, NM(8), SITE(154372), t238471, uint32_t(1)); }); })) ? ({ const Value t238465[] = {element(({ const Value t238468 = ({ const Value t238466 = get(s2_93646, NM(1375), SITE(154368)); ({ const Value t238467[] = {Value(function(w16925, "", 1, {}, 2))}; invoke(t238466, NM(4), SITE(154369), t238467, uint32_t(1)); }); }); ({ const Value t238469[] = {Value(function(w16926, "", 2, {}, 2))}; invoke(t238468, NM(21), SITE(154370), t238469, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_4536, undefined, t238465, uint32_t(1)); }) : Value(0.0)), TX(14413), (truthy(({ const Value t238472 = get(s2_93646, NM(1375), SITE(154373)); ({ const Value t238473[] = {Value(function(w16927, "", 1, {}, 2))}; invoke(t238472, NM(8), SITE(154374), t238473, uint32_t(1)); }); })) ? TX(26) : TX(3358))})}; call(G.ch_4550, undefined, t238464, uint32_t(3)); }), ({ const Value t238474[] = {TX(14414), listed({TX(3807), TX(152)}), made(SHAPE(684), {Value(G.SOUTH3_4385), glue({TX(14415), Value(Jround((num(get(({ const Value t238475[] = {s2_93646}; call(G.southern_4537, undefined, t238475, uint32_t(1)); }), NM(584), SITE(154375))) * 100.0))), TX(14416), ({ const Value t238476[] = {get(({ const Value t238477[] = {s2_93646}; call(G.southern_4537, undefined, t238477, uint32_t(1)); }), NM(841), SITE(154376))}; call(G.money_4333, undefined, t238476, uint32_t(1)); }), TX(14417)}), (truthy(({ const Value t238478 = get(s2_93646, NM(1375), SITE(154377)); ({ const Value t238479[] = {Value(function(w16928, "", 1, {}, 2))}; invoke(t238478, NM(8), SITE(154378), t238479, uint32_t(1)); }); })) ? TX(26) : TX(3361))})}; call(G.ch_4550, undefined, t238474, uint32_t(3)); })})})})});
}
// function 148196
Value w17143(const Call& c) { (void)c;   const Value c2_94174 = c.fn->held_()[0];  Value p_94175 = c[0]; 
return ({ Value t240146 = get(get(get(get(c2_94174, NM(614), SITE(156248)), NM(6), SITE(156249)), NM(2077), SITE(156250)), NM(30), SITE(156251)); Value t240147 = get(get(get(get(c2_94174, NM(614), SITE(156252)), NM(6), SITE(156253)), NM(2077), SITE(156254)), NM(167), SITE(156255)); Value t240148 = get(c2_94174, NM(64), SITE(156256)); f4888(p_94175, t240146, t240147, t240148, get(c2_94174, NM(104), SITE(156257)), TX(2370)); });
}
// function 148197
Value w17144(const Call& c) { (void)c;     Value c2_94176 = c[0]; 
Value w_94177 = get(get(c2_94176, NM(1471), SITE(156258)), NM(317), SITE(156259));
(void)({ const Value t240149 = get(c2_94176, NM(1471), SITE(156260)); ({ Arr* t240150 = array(3); t240150->push(get(c2_94176, NM(0), SITE(156261))); t240150->push(made(SHAPE(2405), {({ const Value t240151 = get(get(c2_94176, NM(64), SITE(156262)), NM(28), SITE(156263)); truthy(t240151) ? t240151 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_94176, NM(64), SITE(156264)), NM(311), SITE(156265))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t240150, w_94177); const Value t240150r = invoke(t240149, NM(1881), SITE(156266), t240150->a, uint32_t(t240150->n)); keep(t240150); t240150r; }); });
const Value t240152 = listOf(w_94177); Value a2_94178 = element(t240152, 0.0); Value b_94179 = element(t240152, 1.0); Value W8_94180 = element(t240152, 2.0); Value H6_94181 = element(t240152, 3.0); double u_94182 = (Jmod(num(get(c2_94176, NM(104), SITE(156267))), 9.0) / 7.0);
if (truthy(get(get(c2_94176, NM(64), SITE(156268)), NM(3726), SITE(156269)))) {
{
(void)({ const Value t240153 = TX(14685); set(get(c2_94176, NM(0), SITE(156270)), NM(49), t240153, SITE(156271)); t240153; });
(void)({ const Value t240154 = get(c2_94176, NM(0), SITE(156272)); ({ const Value t240155[] = {add(a2_94178, Value(3.0)), add(b_94179, Value(3.0)), Value((num(W8_94180) - 6.0)), Value(17.0)}; invoke(t240154, NM(243), SITE(156273), t240155, uint32_t(4)); }); });
(void)({ const Value t240156 = get(c2_94176, NM(584), SITE(156274)); ({ const Value t240157[] = {add(a2_94178, Value((num(W8_94180) / 2.0))), add(b_94179, Value(15.0)), Value(function(w17145, "", 1, {c2_94176}, 2))}; invoke(t240156, NM(6), SITE(156275), t240157, uint32_t(3)); }); });
}
}
if ((u_94182 < 1.0)) {
{
(void)({ const Value t240158 = TX(14686); set(get(c2_94176, NM(0), SITE(156276)), NM(49), t240158, SITE(156277)); t240158; });
(void)({ const Value t240159 = get(c2_94176, NM(0), SITE(156278)); ({ const Value t240160[] = {({ Value t240161 = add(a2_94178, Value(6.0)); add(t240161, Value(((num(W8_94180) - 12.0) * u_94182))); }), add(b_94179, Value(22.0)), Value(1.4), Value((num(H6_94181) - 36.0))}; invoke(t240159, NM(243), SITE(156279), t240160, uint32_t(4)); }); });
}
}
return undefined;
}
// function 148231
Value w17151(const Call& c) { (void)c;     Value c2_94193 = c[0]; 
return ({ const Value t240185 = get(c2_94193, NM(584), SITE(156307)); ({ const Value t240186[] = {({ const Value t240187 = c2_94193; ({ const Value t240188[] = {add(get(get(get(get(c2_94193, NM(614), SITE(156308)), NM(6), SITE(156309)), NM(2180), SITE(156310)), NM(0), SITE(156311)), Value(0.72))}; invoke(t240187, NM(90), SITE(156312), t240188, uint32_t(1)); }); }), Value(({ Value t240189 = get(get(c2_94193, NM(2101), SITE(156313)), NM(67), SITE(156314)); (num(t240189) - (1.45 * num(get(get(c2_94193, NM(2101), SITE(156315)), NM(117), SITE(156316))))); })), Value(function(w17152, "", 1, {c2_94193}, 2))}; invoke(t240185, NM(6), SITE(156317), t240186, uint32_t(3)); }); });
}
// end 148380
Value w17185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_94268 = c[0]; 
(void)({ const Value t240340 = get(self, NM(117), SITE(156474)); ({ const Value t240341[] = {listed({get(self, NM(104), SITE(156475)), get(self, NM(0), SITE(156476)), TX(51), made(SHAPE(2410), {get(self, NM(96), SITE(156477)), gone2_94268})})}; invoke(t240340, NM(5), SITE(156478), t240341, uint32_t(1)); }); });
return self;
}
// HIGH 148401
Value w17194(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH5_4639);
}
// function 149606
Value w17384(const Call& c) { (void)c;     Value c2_94719 = c[0]; 
return Value(!less(get(c2_94719, NM(468), SITE(157286)), Value(0.0), 1));
}
// rng5 150185
Value w17472(const Call& c) { (void)c;     Box* s2_94842 = box(c[0]); 
return Value(function(w17473, "", 0, {Value(reinterpret_cast<uint64_t>(s2_94842), 0)}, 2));
}
// trestle 150304
Value w17489(const Call& c) { (void)c;     Value p_94879 = c[0]; 
(void)({ const Value t241934 = p_94879; ({ const Value t241935[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t241934, NM(289), SITE(157645), t241935, uint32_t(3)); }); });
for (Walk t241936(listed({Value(0.16), Value(1.2)})); t241936.next();) { Value a2_94880 = t241936.now();
{
(void)({ const Value t241937 = p_94879; ({ const Value t241938[] = {listed({listed({Value((num(a2_94880) - 0.1)), Value(0.0)}), listed({a2_94880, Value(0.74)})}), TX(3798), Value(0.04)}; invoke(t241937, NM(168), SITE(157646), t241938, uint32_t(3)); }); });
(void)({ const Value t241939 = p_94879; ({ const Value t241940[] = {listed({listed({add(a2_94880, Value(0.14)), Value(0.0)}), listed({add(a2_94880, Value(0.04)), Value(0.74)})}), TX(3798), Value(0.04)}; invoke(t241939, NM(168), SITE(157647), t241940, uint32_t(3)); }); });
(void)({ const Value t241941 = p_94879; ({ const Value t241942[] = {listed({listed({Value((num(a2_94880) - 0.06)), Value(0.3)}), listed({add(a2_94880, Value(0.1)), Value(0.3)})}), TX(3733), Value(0.03)}; invoke(t241941, NM(168), SITE(157648), t241942, uint32_t(3)); }); });
}
}
(void)({ const Value t241943 = p_94879; ({ const Value t241944[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t241945 = p_94879; ({ const Value t241946[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(14900)}), listed({Value(1.0), TX(14901)})}; invoke(t241945, NM(201), SITE(157649), t241946, uint32_t(6)); }); })}; invoke(t241943, NM(108), SITE(157650), t241944, uint32_t(5)); }); });
(void)({ const Value t241947 = p_94879; ({ const Value t241948[] = {Value(1.3), Value(0.77), Value(0.02), TX(3596)}; invoke(t241947, NM(94), SITE(157651), t241948, uint32_t(4)); }); });
(void)({ const Value t241949 = p_94879; ({ const Value t241950[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(14902), Value(0.0)}; invoke(t241949, NM(108), SITE(157652), t241950, uint32_t(6)); }); });
(void)({ const Value t241951 = listed({listed({Value(0.44), TX(3813), TX(14903)}), listed({Value(0.66), TX(14904), TX(14905)}), listed({Value(0.88), TX(3918), TX(14906)})}); ({ const Value t241952[] = {Value(function(w17490, "", 2, {p_94879}, 2))}; invoke(t241951, NM(12), SITE(157653), t241952, uint32_t(1)); }); });
return undefined;
}
// function 150384
Value w17501(const Call& c) { (void)c;   Box* n3_94906 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_94907 = c[0]; 
return ({ const Value t242087 = p2_94907; ({ const Value t242088[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_94906->v)) & i32(1.0))) ? TX(14928) : TX(3725)), Value(0.017)}; invoke(t242087, NM(168), SITE(157717), t242088, uint32_t(3)); }); });
}
// mowed 150409
Value w17504(const Call& c) { (void)c;     Value p_94917 = c[0]; Value t_94918 = c[1]; Value run9_94919 = c[2]; 
(void)({ const Value t242115 = p_94917; ({ const Value t242116[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t242115, NM(289), SITE(157736), t242116, uint32_t(3)); }); });
double j_94920 = (truthy(run9_94919) ? (std::sin((num(t_94918) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t242117 = p_94917; ({ const Value t242118[] = {Value(0.0), Value(j_94920), Value(function(w17505, "", 1, {}, 2))}; invoke(t242117, NM(410), SITE(157737), t242118, uint32_t(3)); }); });
return undefined;
}
// function 151441
Value w17642(const Call& c) { (void)c;     Value c2_95252 = c[0]; 
double a2_95253 = (std::sin((num(get(c2_95252, NM(104), SITE(158409))) * 0.9)) * 0.05);
(void)({ const Value t243112 = get(c2_95252, NM(584), SITE(158410)); ({ const Value t243113[] = {({ const Value t243114 = c2_95252; ({ const Value t243115[] = {Value((num(get(get(c2_95252, NM(614), SITE(158411)), NM(110), SITE(158412))) - 0.1))}; invoke(t243114, NM(90), SITE(158413), t243115, uint32_t(1)); }); }), Value(({ Value t243116 = get(get(c2_95252, NM(2101), SITE(158414)), NM(67), SITE(158415)); (num(t243116) - (2.6 * num(get(get(c2_95252, NM(2101), SITE(158416)), NM(117), SITE(158417))))); })), Value(function(w17643, "", 1, {c2_95252, Value(a2_95253)}, 2))}; invoke(t243112, NM(6), SITE(158418), t243113, uint32_t(3)); }); });
return undefined;
}
// glitter 151900
Value w17728(const Call& c) { (void)c;     Value p_95487 = c[0]; Value x_95488 = c[1]; Value u_95489 = c[2]; Value t_95490 = c[3]; 
(void)({ const Value t243678 = p_95487; ({ const Value t243679[] = {glue({TX(1625), Value((num(x_95488) - (0.16 * num(u_95489)))), TX(15102), x_95488, TX(190), Value(0.03), TX(190), add(x_95488, Value((0.2 * num(u_95489)))), TX(15102), add(x_95488, Value(0.05)), TX(15116), Value((num(x_95488) - (0.16 * num(u_95489)))), TX(15104)}), TX(4145), Value(0.0)}; invoke(t243678, NM(766), SITE(158751), t243679, uint32_t(3)); }); });
{ double n3_95491 = 0.0;
for (; (n3_95491 < 16.0); (n3_95491 = (n3_95491 + 1.0))) {
{
Value a2_95492 = add(x_95488, Value(((((Jmod((n3_95491 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_95489))));
if ((std::sin(({ double t243681 = (num(t_95490) * 3.0); (t243681 + (n3_95491 * 2.0)); })) > (-0.2))) {
(void)({ const Value t243682 = p_95487; ({ const Value t243683[] = {a2_95492, Value((0.012 + ((Jmod((n3_95491 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_95491) & i32(1.0))) ? TX(15117) : TX(3501)), Value(0.0)}; invoke(t243682, NM(94), SITE(158752), t243683, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 152279
Value w17741(const Call& c) { (void)c;   const Value c2_95529 = c.fn->held_()[0];  Value n3_95530 = c[0]; 
return ({ const Value t243728[] = {({ const Value t243729 = c2_95529; ({ const Value t243730[] = {n3_95530, add(n3_95530, Value(2.0))}; invoke(t243729, NM(197), SITE(158774), t243730, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(158773)), undefined, t243728, uint32_t(2)); });
}
// function 153824
Value w17931(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_96037 = c.fn->held_()[0]; Box* kind3_96036 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_96039 = ({ const Value t244899 = x_96037; invoke(t244899, NM(3558), SITE(159735), nullptr, uint32_t(0)); }); Value h4_96040 = ({ Value t244900 = kind3_96036->v; f5528(t244900, get(x_96037, NM(3555), SITE(159736)), undefined); }); Value b_96041 = ({ const Value t244901 = x_96037; ({ const Value t244902[] = {Value(2.0), lengthOf(element(h4_96040, 0.0), SITE(159737)), get(x_96037, NM(3555), SITE(159738))}; invoke(t244901, NM(3556), SITE(159739), t244902, uint32_t(3)); }); });
(void)({ const Value t244903 = h4_96040; ({ const Value t244904[] = {Value(function(w17932, "", 2, {b_96041}, 2))}; invoke(t244903, NM(12), SITE(159740), t244904, uint32_t(1)); }); });
(void)({ const bool t244905 = false; set(c2_96039, NM(3559), Value(t244905), SITE(159741)); t244905; });
(void)({ const Value t244906 = b_96041; set(c2_96039, NM(1643), t244906, SITE(159742)); t244906; });
Value l_96042 = ({ const Value t244907 = x_96037; invoke(t244907, NM(3453), SITE(159743), nullptr, uint32_t(0)); });
(void)({ const Value t244908 = TX(13544); set(l_96042, NM(68), t244908, SITE(159744)); t244908; });
(void)({ const double t244909 = 160.0; set(get(l_96042, NM(3454), SITE(159745)), NM(475), Value(t244909), SITE(159746)); t244909; });
(void)({ const Value t244910 = l_96042; ({ const Value t244911[] = {c2_96039}; invoke(t244910, NM(3444), SITE(159747), t244911, uint32_t(1)); }); });
(void)({ const Value t244912 = c2_96039; ({ const Value t244913[] = {get(self, NM(562), SITE(159748))}; invoke(t244912, NM(3444), SITE(159749), t244913, uint32_t(1)); }); });
return l_96042;
}
// tune 154059
Value w17962(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96100 = c[0]; Value b_96101 = c[1]; 
return undefined;
Value f3_96102 = ({ const Value t245087 = b_96101; ({ const Value t245088[] = {Value(0.0)}; invoke(t245087, NM(3557), SITE(159901), t245088, uint32_t(1)); }); }); double n3_96103 = double(i32((num(get(b_96101, NM(3555), SITE(159902))) * 0.003)) | i32(0.0)); Value e_96104 = Value(array());
Box* top2_96105 = box(Value(0.0));
{ double i_96110 = 0.0;
for (; ({ double t245090 = (i_96110 + n3_96103); less(Value(t245090), lengthOf(f3_96102, SITE(159903)), 2); }); (void)(i_96110 = (i_96110 + n3_96103))) {
{
double s2_96111 = 0.0;
{ double j_96112 = i_96110;
for (; ({ double t245092 = j_96112; (t245092 < (i_96110 + n3_96103)); }); (j_96112 = (j_96112 + 1.0))) {
(void)(s2_96111 = ({ double t245094 = s2_96111; (t245094 + ({ Value t245093 = element(f3_96102, j_96112); (num(t245093) * num(element(f3_96102, j_96112))); })); }));
} }
(void)({ const Value t245095 = e_96104; ({ const Value t245096[] = {Value(s2_96111)}; invoke(t245095, NM(5), SITE(159904), t245096, uint32_t(1)); }); });
if (({ double t245097 = s2_96111; less(Value(t245097), top2_96105->v, 1); })) {
(void)(top2_96105->v = Value(s2_96111));
}
}
} }
double at14_96106 = (num(({ const Value t245098 = e_96104; ({ const Value t245099[] = {Value(function(w17963, "", 1, {Value(reinterpret_cast<uint64_t>(top2_96105), 0)}, 2))}; invoke(t245098, NM(480), SITE(159905), t245099, uint32_t(1)); }); })) * 0.003); Value d_96107 = ({ double t245102 = (at14_96106 - num(get(({ const Value t245100 = self; ({ const Value t245101[] = {k_96100}; invoke(t245100, NM(3772), SITE(159906), t245101, uint32_t(1)); }); }), NM(167), SITE(159907)))); add(Value(t245102), get(self, NM(906), SITE(159908))); });
if ((std::fabs(num(d_96107)) < 0.1)) {
(void)({ const Value t245103 = get(self, NM(1923), SITE(159909)); ({ const Value t245104[] = {d_96107}; invoke(t245103, NM(5), SITE(159910), t245104, uint32_t(1)); }); });
}
Value l_96108 = ({ const Value t245106 = ({ Arr* t245105 = array(1); spread(t245105, get(self, NM(1923), SITE(159911))); Value{t245105}; }); ({ const Value t245107[] = {Value(function(w17964, "", 2, {}, 2))}; invoke(t245106, NM(21), SITE(159912), t245107, uint32_t(1)); }); }); Value m3_96109 = ({ const Value t245108 = element(l_96108, double(i32(num(lengthOf(l_96108, SITE(159913)))) >> (u32(1.0) & 31))); truthy(t245108) ? t245108 : Value(0.0); });
(void)({ const Value t245109 = ((std::fabs(num(m3_96109)) > 0.006) ? m3_96109 : Value(0.0)); set(self, NM(906), t245109, SITE(159914)); t245109; });
}
// HOST 154275
Value w17981(const Call& c) { Globals& G = *now_; (void)c;     Value room7_96178 = c[0]; 
return (truthy(element(G.OWN9_4812, room7_96178)) ? get(element(G.OWN9_4812, room7_96178), NM(2086), SITE(160185)) : room7_96178);
}
// bonnet 154846
Value w18073(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_96463 = c[0]; Value V3_96464 = c[1]; Value G15_96465 = c[2]; Value rudy_96466 = c[3]; Value R3_96467 = c[4]; 
Value L2_96468 = get(get(get(self, NM(910), SITE(161350)), NM(1127), SITE(161351)), NM(830), SITE(161352)); Value q2_96469 = ({ const Value t246523 = L2_96468; !truthy(t246523) ? t246523 : (truthy(get(G15_96465, NM(530), SITE(161355))) ? get(L2_96468, NM(753), SITE(161353)) : get(L2_96468, NM(1260), SITE(161354))); });
if ((!truthy(q2_96469) || less(lengthOf(q2_96469, SITE(161356)), Value(3.0), 0))) {
return undefined;
}
double w_96470 = ({ Value t246526 = element(({ const Value t246524 = q2_96469; ({ const Value t246525[] = {Value((-1.0))}; invoke(t246524, NM(6), SITE(161357), t246525, uint32_t(1)); }); }), 0.0); (num(t246526) - num(element(element(q2_96469, 0.0), 0.0))); }); Value m3_96471 = (truthy(R3_96467) ? get(get(self, NM(424), SITE(161358)), NM(1746), SITE(161359)) : (truthy(rudy_96466) ? Value((num(get(get(get(get(self, NM(424), SITE(161360)), NM(6), SITE(161361)), NM(1470), SITE(161362)), NM(0), SITE(161363))) - 0.02)) : add(get(get(get(get(self, NM(424), SITE(161364)), NM(6), SITE(161365)), NM(613), SITE(161366)), NM(0), SITE(161367)), Value(0.1))));
(void)({ const Value t246527 = p_96463; ({ const Value t246528[] = {({ const Value t246529 = V3_96464; ({ const Value t246530[] = {m3_96471}; invoke(t246529, NM(90), SITE(161368), t246530, uint32_t(1)); }); }), ({ Value t246531 = get(V3_96464, NM(67), SITE(161369)); add(t246531, Value((0.05 * num(get(V3_96464, NM(117), SITE(161370)))))); }), Value(function(w18074, "", 1, {Value(w_96470), self}, 2))}; invoke(t246527, NM(6), SITE(161371), t246528, uint32_t(3)); }); });
return undefined;
}
// function 156104
Value w18284(const Call& c) { Globals& G = *now_; (void)c;     Value p2_97062 = c[0]; 
(void)({ const Value t248009 = p2_97062; ({ const Value t248010[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU80_4966), TX(1679), Value(0.035)}; invoke(t248009, NM(158), SITE(162466), t248010, uint32_t(7)); }); });
return undefined;
}
// out8 156204
Value f18296(Value b_97129, double n3_97130, double big3_97131, Value col_97132, double al_97133, Value life_97134, Value t_97112, Value ex_97116, Value p_97109) { Globals& G = *now_; 
double a2_97135 = (num(t_97112) - num(b_97129));
if (((a2_97135 <= 0.0) || less(Value(a2_97135), life_97134, 1))) {
return undefined;
}
double q2_97136 = (a2_97135 / num(life_97134)); double s2_97137 = (1.0 - std::exp(((-a2_97135) * 1.9))); double X_97138 = (({ double t248132 = (num(get(ex_97116, NM(0), SITE(162531))) - 0.05); (t248132 - (((big3_97131 * 1.15) * s2_97137) * (0.7 + (0.5 * num(({ const Value t248131[] = {Value(9.0), Value(n3_97130)}; call(G.hash_29, undefined, t248131, uint32_t(2)); })))))); }) - (0.1 * a2_97135)); Value Y_97139 = add(({ Value t248134 = get(ex_97116, NM(33), SITE(162532)); add(t248134, Value(((0.16 + (0.3 * num(({ const Value t248133[] = {Value(8.0), Value(n3_97130)}; call(G.hash_29, undefined, t248133, uint32_t(2)); })))) * a2_97135))); }), Value((0.05 * std::sin(((a2_97135 * 2.0) + n3_97130))))); double g_97140 = f18295(X_97138, Y_97139);
(void)({ const Value t248135[] = {p_97109, Value(X_97138), Value(Jmax(num(Y_97139), 0.05)), Value(((0.05 + ((big3_97131 * 0.5) * std::sqrt(q2_97136))) * (0.7 + (0.5 * num(({ const Value t248136[] = {Value(7.0), Value(n3_97130)}; call(G.hash_29, undefined, t248136, uint32_t(2)); })))))), ({ const Value t248137 = col_97132; ({ const Value t248138[] = {Value(function(w18297, "", 1, {Value(g_97140)}, 2))}; invoke(t248137, NM(41), SITE(162533), t248138, uint32_t(1)); }); }), Value(((al_97133 * Jmin(1.0, (a2_97135 * 9.0))) * Jpow((1.0 - q2_97136), 1.1))), Value(n3_97130)}; call(G.smoke4_4981, undefined, t248135, uint32_t(7)); });
return undefined;
}
// label 156743
Value w18374(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_97385 = ({ Value t248903; t248903 = ({ const Value t248904 = get(self, NM(2049), SITE(163068)); if (t248904.none()) goto L248902; ({ const Value t248905[] = {Value(function(w18375, "", 1, {self}, 2))}; invoke(t248904, NM(332), SITE(163069), t248905, uint32_t(1)); }); }); L248902: t248903; }); bool key7_97386 = ({ const bool t248910 = !!truthy(({ Value t248907; t248907 = get(({ const Value t248908 = get(self, NM(3339), SITE(163070)); const Value t248909 = get(t248908, NM(3812), SITE(163071)); if (t248909.none()) goto L248906; call(t248909, t248908, nullptr, uint32_t(0)); }), NM(421), SITE(163072)); L248906: t248907; })); set(self, NM(421), Value(t248910), SITE(163073)); t248910; });
for (Keys t248911(get(self, NM(3799), SITE(163074))); t248911.next();) { Value id_97388 = t248911.now();
{
(void)({ const Value t248912 = element(get(self, NM(3799), SITE(163075)), id_97388); ({ const Value t248913[] = {TX(4490), Value(toStr(Value(equal(id_97388, get(self, NM(81), SITE(163076))))))}; invoke(t248912, NM(2249), SITE(163077), t248913, uint32_t(2)); }); });
(void)({ const Value t248914 = get(element(get(self, NM(3799), SITE(163078)), id_97388), NM(43), SITE(163079)); ({ const Value t248915[] = {TX(2376), Value(equal(id_97388, ({ const Value t248916 = get(self, NM(81), SITE(163080)); truthy(t248916) ? t248916 : get(self, NM(1252), SITE(163081)); })))}; invoke(t248914, NM(44), SITE(163082), t248915, uint32_t(2)); }); });
}
}
(void)({ const Value t248917 = get(get(self, NM(212), SITE(163083)), NM(43), SITE(163084)); ({ const Value t248918[] = {TX(15494), Value(!!truthy(get(self, NM(81), SITE(163085))))}; invoke(t248917, NM(44), SITE(163086), t248918, uint32_t(2)); }); });
(void)({ const Value t248919 = get(get(self, NM(212), SITE(163087)), NM(43), SITE(163088)); ({ const Value t248920[] = {TX(15227), Value(((!!truthy(get(self, NM(81), SITE(163089))) && !truthy(get(self, NM(502), SITE(163090)))) && ({ Value t248922 = get(self, NM(104), SITE(163091)); less(t248922, ({ Value t248921 = G.END_5033; element(t248921, get(self, NM(81), SITE(163092))); }), 0); })))}; invoke(t248919, NM(44), SITE(163093), t248920, uint32_t(2)); }); });
(void)({ Value t248930 = get(self, NM(1991), SITE(163098)); ({ const Value t248929 = (truthy(s2_97385) ? glue({TX(15495), ({ const Value t248928 = ({ Value t248924; t248924 = ({ const Value t248925 = get(self, NM(3339), SITE(163094)); const Value t248926 = get(t248925, NM(1642), SITE(163095)); if (t248926.none()) goto L248923; ({ const Value t248927[] = {get(s2_97385, NM(60), SITE(163096))}; call(t248926, t248925, t248927, uint32_t(1)); }); }); L248923: t248924; }); !t248928.none() ? t248928 : get(s2_97385, NM(60), SITE(163097)); }), TX(15496), (key7_97386 ? TX(15497) : TX(15498)), TX(15499)}) : glue({TX(15500), (key7_97386 ? TX(15497) : TX(15498)), TX(15501)})); set(t248930, NM(2246), t248929, SITE(163099)); t248929; }); });
return undefined;
}
// turning 156836
Value w18382(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_97418 = get(self, NM(104), SITE(163220));
return ({ const bool t249060 = (equal(get(self, NM(81), SITE(163221)), TX(2807)) && !truthy(get(self, NM(311), SITE(163222)))); !t249060 ? Value(t249060) : ({ const Value t249059 = ({ const Value t249057 = G.TRY2_4994; ({ const Value t249058[] = {Value(function(w18383, "", 1, {t_97418}, 2))}; invoke(t249057, NM(8), SITE(163223), t249058, uint32_t(1)); }); }); truthy(t249059) ? t249059 : Value(less(t_97418, Value(G.START3_4995), 3)); }); });
}
// function 157451
Value w18460(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_97868 = c.fn->held_()[0]; const double up6_97840 = num(c.fn->held_()[1]);  Value v_97869 = c[0]; Value i_97870 = c[1]; 
return ({ const Value t250093[] = {v_97869, element(b2_97868, i_97870), Value(up6_97840)}; call(G.mix35_5025, undefined, t250093, uint32_t(3)); });
}
// function 157655
Value w18485(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at14_97914 = c.fn->held_()[0];   
return Value((num(at14_97914) - num(get(self, NM(104), SITE(164212)))));
}
// function 157767
Value w18500(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_97975 = c.fn->held_()[0]; const Value k_97974 = c.fn->held_()[1];  Value p2_97978 = c[0]; 
for (Walk t250402(listed({Value(0.16), Value(0.84)})); t250402.next();) { Value a2_97979 = t250402.now();
{
(void)({ const Value t250403 = p2_97978; ({ const Value t250404[] = {Value((num(a2_97979) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(6534)}; invoke(t250403, NM(108), SITE(164358), t250404, uint32_t(5)); }); });
}
}
(void)({ const Value t250405 = p2_97978; ({ const Value t250406[] = {Value(0.0), Value((-0.046)), Value(G.WIDE13_5054), Value(0.03), TX(15634), Value(0.0)}; invoke(t250405, NM(108), SITE(164359), t250406, uint32_t(6)); }); });
(void)({ const Value t250407 = self; ({ const Value t250408[] = {p2_97978}; invoke(t250407, NM(1676), SITE(164360), t250408, uint32_t(1)); }); });
for (Walk t250409(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(15635), TX(15544)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(15636), TX(15544)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(15637), TX(15544)})})); t250409.next();) { const Value t250410 = listOf(t250409.now()); Value a2_97980 = element(t250410, 0.0); Value w_97981 = element(t250410, 1.0); Value h4_97982 = element(t250410, 2.0); Value c2_97983 = element(t250410, 3.0); Value e_97984 = element(t250410, 4.0);
(void)({ const Value t250411 = p2_97978; ({ const Value t250412[] = {a2_97980, Value(0.0), Value(function(w18501, "", 1, {w_97981, h4_97982, c2_97983, e_97984}, 2))}; invoke(t250411, NM(410), SITE(164361), t250412, uint32_t(3)); }); });
}
(void)({ const Value t250413 = self; ({ const Value t250414[] = {p2_97978}; invoke(t250413, NM(3821), SITE(164362), t250414, uint32_t(1)); }); });
(void)({ const Value t250415 = TX(72); set(x_97975, NM(139), t250415, SITE(164363)); t250415; });
(void)({ const Value t250416 = x_97975; invoke(t250416, NM(141), SITE(164364), nullptr, uint32_t(0)); });
{ double i_97986 = 0.0;
for (; (i_97986 <= 30.0); (i_97986 = (i_97986 + 1.0))) {
(void)({ const Value t250418 = x_97975; ({ const Value t250419[] = {Value(({ double t250420 = (i_97986 / 30.0); (t250420 * G.WIDE13_5054); })), ({ const Value t250421 = self; ({ const Value t250422[] = {Value((i_97986 / 30.0))}; invoke(t250421, NM(204), SITE(164365), t250422, uint32_t(1)); }); })}; invoke(t250418, NM(147), SITE(164366), t250419, uint32_t(2)); }); });
} }
(void)({ const Value t250423 = TX(15638); set(x_97975, NM(140), t250423, SITE(164367)); t250423; });
(void)({ const double t250424 = ((0.0036 * num(k_97974)) / num(k_97974)); set(x_97975, NM(144), Value(t250424), SITE(164368)); t250424; });
(void)({ const Value t250425 = x_97975; invoke(t250425, NM(145), SITE(164369), nullptr, uint32_t(0)); });
return undefined;
}
// function 158793
Value w18643(const Call& c) { (void)c;   const Value q2_98555 = c.fn->held_()[0];  Value p3_98566 = c[0]; 
return ({ Value t251857 = get(get(q2_98555, NM(825), SITE(165148)), NM(92), SITE(165149)); f1717(p3_98566, t251857, made(SHAPE(808), {Value(1.0)})); });
}
// function 159098
Value w18695(const Call& c) { Globals& G = *now_; (void)c;   const Value t_98696 = c.fn->held_()[0]; const bool up6_98698 = truthy(c.fn->held_()[1]);  Value p2_98701 = c[0]; 
(void)({ const Value t252176 = p2_98701; ({ const Value t252177[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t252176, NM(289), SITE(165290), t252177, uint32_t(4)); }); });
bool sits_98702 = (less(t_98696, Value(4.3), 1) && less(t_98696, Value(7.0), 0));
if (sits_98702) {
(void)({ const Value t252178 = p2_98701; ({ const Value t252179[] = {Value(0.62), Value(0.03), Value(function(w18696, "", 1, {t_98696}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t252180[] = {Value(0.62), Value(1.0), Value(({ Value t252183 = ({ const Value t252181[] = {t_98696, Value(4.3), Value(4.6)}; call(G.st3_5052, undefined, t252181, uint32_t(3)); }); (num(t252183) * (1.0 - num(({ const Value t252182[] = {t_98696, Value(6.75), Value(7.0)}; call(G.st3_5052, undefined, t252182, uint32_t(3)); })))); }))}; call(G.mix38_5097, undefined, t252180, uint32_t(3)); }))))}; invoke(t252178, NM(410), SITE(165291), t252179, uint32_t(6)); }); });
} else {
(void)({ const Value t252184[] = {p2_98701, made(SHAPE(2589), {t_98696, (up6_98698 ? TX(780) : Value(0.0)), Value((up6_98698 ? 1.0 : 0.0)), Value(((up6_98698 || (less(t_98696, Value(7.4), 1) && less(t_98696, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_98698 ? 1.0 : 0.0)), Value((less(t_98696, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t252185[] = {Value((num(t_98696) * 2.4))}; call(G.sin9_5100, undefined, t252185, uint32_t(1)); })))) : (up6_98698 ? 0.0 : (0.35 * (1.0 - num(({ const Value t252186[] = {t_98696, Value(8.4), Value(9.2)}; call(G.st3_5052, undefined, t252186, uint32_t(3)); })))))))})}; call(G.dog_1385, undefined, t252184, uint32_t(2)); });
}
return undefined;
}
// function 160128
Value w18868(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99092 = c[0]; 
return Value((less(get(get(c2_99092, NM(1664), SITE(166364)), NM(37), SITE(166365)), Value(40.0), 1) && equal(get(({ Value t253622 = G.CARS4_4344; element(t253622, get(c2_99092, NM(92), SITE(166366))); }), NM(9), SITE(166367)), TX(2441))));
}
// function 160297
Value w18953(const Call& c) { (void)c;     Value l_99284 = c[0]; 
return Value(equal(get(l_99284, NM(1000), SITE(166919)), TX(2819)));
}
// function 160301
Value w18957(const Call& c) { (void)c;     Value p_99292 = c[0]; Value k_99293 = c[1]; 
return (truthy(p_99292) ? listed({Value(((2.0 * num(k_99293)) + 2.0))}) : Value(array()));
}
// burnHow 160537
Value w18999(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t254472 = get(get(G.S36_5175, NM(910), SITE(167222)), NM(907), SITE(167223)); truthy(t254472) ? t254472 : Value(!truthy(call(G.live2_5231, undefined, nullptr, uint32_t(0)))); })) ? TX(26) : (equal(get(G.S36_5175, NM(92), SITE(167221)), Value(22.0)) ? TX(16231) : (truthy(({ const Value t254469 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t254470[] = {({ const Value t254471[] = {get(G.S36_5175, NM(92), SITE(167219))}; call(G.bodyOf_160, undefined, t254471, uint32_t(1)); })}; invoke(t254469, NM(249), SITE(167220), t254470, uint32_t(1)); }); })) ? TX(16232) : TX(16233))));
}
// tankful 160581
Value w19005(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99361 = c[0]; 
Value l_99362 = (((({ Value t254498 = G.filled_5192; equal(t254498, get(G.S36_5175, NM(92), SITE(167259))); }) && ({ Value t254499 = get(G.S36_5175, NM(2210), SITE(167260)); equal(t254499, get(G.S36_5175, NM(92), SITE(167261))); })) && less(get(get(G.host3_5156, NM(919), SITE(167262)), NM(2275), SITE(167263)), Value(0.0), 1)) ? get(get(G.host3_5156, NM(919), SITE(167255)), NM(2275), SITE(167256)) : Value(({ double t254497 = ((70.0 + (10.0 * chance())) / 100.0); (t254497 * (less(get(c2_99361, NM(2417), SITE(167258)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_99361, NM(500), SITE(167257))))))); })));
(void)(G.filled_5192 = get(G.S36_5175, NM(92), SITE(167264)));
return Value(Jmin(num(get(get(c2_99361, NM(1973), SITE(167265)), NM(260), SITE(167266))), num(l_99362)));
}
// lampStep 161218
Value w19061(const Call& c) { Globals& G = *now_; (void)c;     Value t_99425 = c[0]; Value dark4_99426 = c[1]; 
bool p_99427 = less(get(t_99425, NM(1378), SITE(167597)), Value(0.0), 1);
(void)({ Value t254907 = G.lamps2_5245; ({ const bool t254906 = !!truthy(dark4_99426); set(t254907, NM(189), Value(t254906), SITE(167598)); t254906; }); });
if (!p_99427) {
{
(void)({ const bool t254908 = true; set(G.lamps2_5245, NM(1355), Value(t254908), SITE(167599)); t254908; });
(void)call(G.lampUp_5248, undefined, nullptr, uint32_t(0));
}
}
(void)({ Value t254911 = G.lamps2_5245; ({ const double t254910 = (truthy(({ const bool t254909 = p_99427; !t254909 ? Value(t254909) : (truthy(get(G.lamps2_5245, NM(1355), SITE(167601))) ? dark4_99426 : get(G.lamps2_5245, NM(2202), SITE(167600))); })) ? 1.0 : 0.0); set(t254911, NM(429), Value(t254910), SITE(167602)); t254910; }); });
(void)({ Value t254913 = G.lamps2_5245; ({ const double t254912 = (p_99427 ? Jmax((less(get(t_99425, NM(515), SITE(167604)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_99425, NM(515), SITE(167603))))) : 0.0), 0.0) : 0.0); set(t254913, NM(515), Value(t254912), SITE(167605)); t254912; }); });
(void)({ Value t254915 = G.LAMP6_5250; ({ const bool t254914 = (!!truthy(get(get(G.S36_5175, NM(910), SITE(167606)), NM(907), SITE(167607))) && !truthy(call(G.live2_5231, undefined, nullptr, uint32_t(0)))); set(t254915, NM(931), Value(t254914), SITE(167608)); t254914; }); });
Value b_99428 = G.LIGHTS2_5251;
if (({ Value t254918 = ({ const Value t254916 = get(b_99428, NM(43), SITE(167609)); ({ const Value t254917[] = {TX(2376)}; invoke(t254916, NM(2240), SITE(167610), t254917, uint32_t(1)); }); }); !equal(t254918, Value(less(get(G.lamps2_5245, NM(429), SITE(167611)), Value(0.0), 1))); })) {
{
(void)({ const Value t254919 = get(b_99428, NM(43), SITE(167612)); ({ const Value t254920[] = {TX(2376), Value(less(get(G.lamps2_5245, NM(429), SITE(167613)), Value(0.0), 1))}; invoke(t254919, NM(44), SITE(167614), t254920, uint32_t(2)); }); });
(void)({ const Value t254921 = b_99428; ({ const Value t254922[] = {TX(4490), Value(less(get(G.lamps2_5245, NM(429), SITE(167615)), Value(0.0), 1))}; invoke(t254921, NM(2249), SITE(167616), t254922, uint32_t(2)); }); });
}
}
return undefined;
}
// function 161788
Value w19223(const Call& c) { Globals& G = *now_; (void)c;     Value k_99601 = c[0]; 
return ({ const Value t255686 = ({ const Value t255683 = G.TOUCH_5338; ({ const Value t255684[] = {k_99601}; invoke(t255683, NM(249), SITE(168360), t255684, uint32_t(1)); }); }); truthy(t255686) ? t255686 : Value(({ Value t255685 = element(get(G.S36_5175, NM(2254), SITE(168361)), k_99601); equal(t255685, element(G.CONTROLS_5173, k_99601)); })); });
}
// function 161914
Value w19237(const Call& c) { Globals& G = *now_; (void)c;   const Value b_99609 = c.fn->held_()[0];  Value t_99625 = c[0]; 
if (truthy(({ const Value t255917 = G.drivers_4108; ({ const Value t255918[] = {t_99625}; invoke(t255917, NM(3857), SITE(168540), t255918, uint32_t(1)); }); }))) {
(void)({ const Value t255919 = global(NM(2331), SITE(168541)); invoke(t255919, NM(3842), SITE(168542), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t255920 = TX(16712); set(b_99609, NM(2205), t255920, SITE(168543)); t255920; });
}
return undefined;
}
// pedal 162348
Value w19312(const Call& c) { Globals& G = *now_; (void)c;     Value n3_99683 = c[0]; Value v_99684 = c[1]; 
return ({ const Value t256146 = (equal(n3_99683, TX(4456)) ? G.setGas_5222 : (equal(n3_99683, TX(4528)) ? G.setBrake_5223 : (equal(n3_99683, TX(2572)) ? Value(function(w19313, "", 1, {}, 2)) : G.pull_5240))); ({ const Value t256147[] = {v_99684}; call(t256146, undefined, t256147, uint32_t(1)); }); });
}
// higher 162591
Value w19360(const Call& c) { Globals& G = *now_; (void)c;     Value t_99715 = c[0]; Value am_99716 = c[1]; 
return (less(get(t_99715, NM(57), SITE(168848)), Value(0.0), 0) ? TX(16756) : (truthy(am_99716) ? TX(14381) : (equal(get(t_99715, NM(57), SITE(168847)), Value(0.0)) ? TX(16758) : (truthy(call(G.pro_5227, undefined, nullptr, uint32_t(0))) ? TX(16759) : TX(16648)))));
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)w76, "leafwork.js:17 function"},
{(const void*)w128, "germanykit.js:64 function"},
{(const void*)f132, "form.js:23 paint"},
{(const void*)w134, "form.js:50 function"},
{(const void*)f241, "germanyland.js:84 X"}, {(const void*)w241, "germanyland.js:84 X"},
{(const void*)f245, "germanyland.js:85 gab"},
{(const void*)f250, "germanyland.js:117 chimney3"},
{(const void*)w291, "road.js:125 function"},
{(const void*)f339, "road.js:32 prev"},
{(const void*)f427, "roadfine.js:63 rider"},
{(const void*)f464, "roadsolid.js:9 steer"},
{(const void*)f469, "roadsolid.js:26 f3"},
{(const void*)f637, "fauna.js:196 necks"},
{(const void*)f655, "fauna.js:280 edge5"},
{(const void*)f709, "roadyard.js:17 gravel"},
{(const void*)w790, "roadstop.js:72 function"},
{(const void*)w838, "restplace.js:71 function"},
{(const void*)g997, "stationlocal.js:133 function"}, {(const void*)w997, "stationlocal.js:133 function"},
{(const void*)g1075, "stationwild.js:20 function"}, {(const void*)w1075, "stationwild.js:20 function"},
{(const void*)w1111, "stationwild.js:39 function"},
{(const void*)g1341, "stationplays.js:62 walkies"}, {(const void*)w1341, "stationplays.js:62 walkies"},
{(const void*)w1354, "stationmoon.js:16 function"},
{(const void*)f1454, "africabeasts.js:95 head5"},
{(const void*)w1484, "carforms.js:384 function"},
{(const void*)w1499, "bodylight.js:34 function"},
{(const void*)w1533, "carart.js:1203 function"},
{(const void*)f1613, "carart.js:1378 kits"},
{(const void*)w1791, "roadpaint.js:17 function"},
{(const void*)w1840, "roadpaint.js:69 function"},
{(const void*)f2158, "roadview.js:159 fan3"},
{(const void*)f2191, "roadview.js:184 seaRaw"},
{(const void*)w2255, "roadview.js:672 function"},
{(const void*)w2265, "roadview.js:743 function"},
{(const void*)w2273, "roadview.js:759 function"},
{(const void*)f2420, "nevadaland.js:124 skyline2"},
{(const void*)w2631, "asiaview.js:98 function"},
{(const void*)f2701, "asiaplaces.js:50 stupas"},
{(const void*)f2709, "asiaplaces.js:58 kind3"},
{(const void*)w2774, "africaplaces.js:86 function"},
{(const void*)f2844, "floridaview.js:322 hotel2"}, {(const void*)w2844, "floridaview.js:322 hotel2"},
{(const void*)f2889, "floridaplaces.js:122 rooster"},
{(const void*)w3231, "moonrest.js:40 function"},
{(const void*)f3261, "dreamview.js:95 at14"},
{(const void*)w3368, "japantokyo.js:134 function"},
{(const void*)w3450, "japantowns.js:17 function"},
{(const void*)f3543, "japancars.js:21 dress4"}, {(const void*)w3543, "japancars.js:21 dress4"},
{(const void*)f3548, "japanview.js:10 either3"},
{(const void*)f3611, "coarse.js:78 h4"},
{(const void*)f3637, "portal.js:33 wet6"},
{(const void*)f3653, "bridges.js:11 build4"},
{(const void*)w3674, "bridges.js:42 function"},
{(const void*)f3750, "stop.js:17 verge5"},
{(const void*)f3800, "form3.js:100 atCut"},
{(const void*)w3839, "form3.js:112 function"},
{(const void*)f3918, "houses.js:32 rise"},
{(const void*)w4052, "cliffs.js:13 function"},
{(const void*)w4095, "skin.js:15 function"},
{(const void*)w4096, "skin.js:17 weld"},
{(const void*)f4193, "solid.js:58 slim2"},
{(const void*)w4285, "solid.js:126 function"},
{(const void*)w4328, "traffic.js:153 front"},
{(const void*)w4393, "moonview.js:28 function"},
{(const void*)w4456, "crash.js:135 pane8"},
{(const void*)f4480, "garage.js:5 wide4"},
{(const void*)w4487, "rival.js:13 function"},
{(const void*)w4498, "radio.js:22 function"},
{(const void*)w4526, "builder.js:23 function"},
{(const void*)f4540, "builder.js:64 amends"},
{(const void*)w4564, "builder.js:118 function"},
{(const void*)w4606, "builder.js:42 function"},
{(const void*)f4786, "career.js:702 callBefore"},
{(const void*)w4832, "career.js:834 function"},
{(const void*)f4841, "career.js:848 car3"}, {(const void*)w4841, "career.js:848 car3"},
{(const void*)w4858, "career.js:861 function"},
{(const void*)w4905, "shoprudy.js:25 function"},
{(const void*)w5033, "shopollie.js:65 function"},
{(const void*)w5035, "shopollie.js:65 function"},
{(const void*)w5140, "shophome.js:17 function"},
{(const void*)w5226, "shopshed.js:121 view"},
{(const void*)w5297, "shopshed.js:216 view"},
{(const void*)f5306, "shopshed.js:223 x"},
{(const void*)w5377, "shopshed.js:287 function"},
{(const void*)f5394, "shoppaint.js:10 passes"},
{(const void*)w5495, "shopacts.js:131 at"},
{(const void*)w5643, "main.js:19 function"},
{(const void*)w5774, "report.js:46 function"},
{(const void*)w6012, "dials2.js:72 live"},
{(const void*)w6028, "dials2.js:130 max"},
{(const void*)w6154, "dials2.js:432 function"},
{(const void*)w6372, "dials.js:399 function"},
{(const void*)w6437, "shadows.js:11 rings"},
{(const void*)w6531, "germanyview.js:57 rowers"},
{(const void*)f6683, "alpsview.js:54 foot7"},
{(const void*)f6690, "alpsview.js:63 sag"},
{(const void*)w6762, "alpsview.js:162 race"},
{(const void*)w6819, "germanysights.js:104 function"},
{(const void*)w6832, "germanysights.js:131 interchange"},
{(const void*)w6863, "germanyland.js:15 port"},
{(const void*)w6882, "germanyland.js:44 tanks"},
{(const void*)w7016, "germanylittles.js:101 function"},
{(const void*)w7228, "roadsolid.js:28 tailOf"},
{(const void*)w7283, "roadhand.js:40 strip"},
{(const void*)w7311, "traffic.js:15 constructor"},
{(const void*)w7332, "traffic.js:49 over"},
{(const void*)w7393, "figure.js:42 sitsip"},
{(const void*)w7499, "fauna.js:99 bend"},
{(const void*)w7553, "roadside.js:14 postOff"},
{(const void*)w7685, "roadstop.js:114 function"},
{(const void*)f7699, "roadstop.js:128 at14"},
{(const void*)f7717, "roadstop.js:173 on13"},
{(const void*)w7817, "stationplays.js:81 function"},
{(const void*)g7832, "stationplays.js:91 function"}, {(const void*)w7832, "stationplays.js:91 function"},
{(const void*)w7949, "stationlife.js:104 function"},
{(const void*)w7979, "stationlife.js:136 play"},
{(const void*)f8067, "stationlife.js:239 Y"}, {(const void*)w8067, "stationlife.js:239 Y"},
{(const void*)w8121, "stationlife.js:259 cart"},
{(const void*)w8157, "africabeasts.js:5 P8"},
{(const void*)w8192, "roadherd.js:64 function"},
{(const void*)w8280, "carart.js:1310 function"},
{(const void*)w8311, "shopwrecks.js:1 pen"},
{(const void*)w8319, "shopthings.js:1 FIRES"},
{(const void*)w8334, "shopthings.js:1 clamp"},
{(const void*)w8382, "roadage.js:45 function"},
{(const void*)f8428, "roadage.js:90 lights3"},
{(const void*)w8437, "roadage.js:104 function"},
{(const void*)w8444, "roadage.js:117 function"},
{(const void*)w8476, "roadage.js:158 ageOf"},
{(const void*)w8577, "weather.js:37 blank"},
{(const void*)w8601, "weather.js:147 winter"},
{(const void*)w8623, "wild.js:39 launch"},
{(const void*)w8710, "weatherview.js:59 puff"},
{(const void*)w8757, "weatherview.js:186 litter"},
{(const void*)w8793, "shopthings.js:54 function"},
{(const void*)w8823, "shopthings.js:107 drum"},
{(const void*)w8851, "shopthings.js:133 robot"},
{(const void*)w8998, "stills.js:16 begin"},
{(const void*)w9301, "alpslittles.js:56 function"},
{(const void*)w9381, "nevadaview.js:36 head3"},
{(const void*)w9458, "nevadaview.js:263 burros"},
{(const void*)w9498, "nevadaview.js:311 plot"},
{(const void*)w9621, "nevadacanyon.js:29 function"},
{(const void*)w9661, "nevadasights.js:29 speedrun"},
{(const void*)w9730, "nevadasights.js:112 function"},
{(const void*)w9769, "nevadasights.js:155 function"},
{(const void*)w9927, "nevadalittles.js:181 oldtractors"},
{(const void*)w9960, "nevadacity.js:51 function"},
{(const void*)w9989, "nevadacity.js:113 raftcamp"},
{(const void*)w10013, "nevada.js:52 species"},
{(const void*)w10054, "africaplants.js:32 umbrella"},
{(const void*)w10246, "africaview.js:47 function"},
{(const void*)w10319, "stalls.js:22 function"},
{(const void*)w10339, "africamarket.js:13 function"},
{(const void*)w10350, "africamarket.js:23 hens"},
{(const void*)w10373, "africamarket.js:40 spices"},
{(const void*)w10409, "asiaview.js:16 disc"},
{(const void*)w10413, "asiaview.js:20 neonText2"},
{(const void*)w10470, "asiaview.js:228 longhouses"},
{(const void*)w10480, "asiaview.js:250 function"},
{(const void*)w10572, "asiaplaces.js:12 fan"},
{(const void*)w10643, "asiaplaces.js:208 kampung"},
{(const void*)w10674, "asiaplaces.js:248 tukrank"},
{(const void*)w10738, "africaplaces.js:152 tentsouk"},
{(const void*)w10762, "africaplaces.js:178 function"},
{(const void*)w10809, "africa.js:9 night4"},
{(const void*)w10814, "africa.js:12 roll2"},
{(const void*)w10880, "asiabazaar.js:14 soup"},
{(const void*)w10893, "asiabazaar.js:23 function"},
{(const void*)w10971, "asia.js:61 species"},
{(const void*)w10974, "asia.js:70 ground"},
{(const void*)w10978, "asia.js:86 species"},
{(const void*)w11080, "floridaview.js:190 bigorange"},
{(const void*)w11117, "floridaview.js:235 skater"},
{(const void*)w11237, "floridaplaces.js:161 function"},
{(const void*)w11239, "floridaplaces.js:165 teatro"},
{(const void*)w11326, "floridaplaces.js:247 boardwalk"},
{(const void*)w11524, "moonstamp.js:33 kept"},
{(const void*)w11525, "moonstamp.js:34 dpr"},
{(const void*)w11607, "moontown.js:65 boat"},
{(const void*)w11618, "moontown.js:79 hives"},
{(const void*)w11756, "moonlockview.js:25 function"},
{(const void*)w11918, "dreamview.js:162 probe"},
{(const void*)w11937, "dream.js:34 species"},
{(const void*)w11957, "japankit.js:16 fireworks"},
{(const void*)w11967, "japankit.js:21 function"},
{(const void*)w12028, "japankit.js:187 way"},
{(const void*)w12161, "japanplaces.js:70 noticeboard"},
{(const void*)w12188, "japanplaces.js:99 fire3"},
{(const void*)w12252, "japanlittles.js:80 pilgrims"},
{(const void*)w12479, "rails.js:22 ground"},
{(const void*)w12492, "rails.js:49 bare"},
{(const void*)w12501, "rails.js:70 function"},
{(const void*)w12551, "sites.js:40 stall"},
{(const void*)w12587, "sites.js:101 build"},
{(const void*)f12778, "moon.js:118 V3"},
{(const void*)w12889, "moon.js:176 drop"},
{(const void*)f12918, "moon.js:222 add10"},
{(const void*)w12939, "form3.js:10 inside8"},
{(const void*)w13005, "loose.js:4 clamp12"},
{(const void*)w13009, "loose.js:5 between3"},
{(const void*)w13091, "scene.js:62 both"},
{(const void*)w13115, "scene.js:82 function"},
{(const void*)w13192, "scene.js:136 function"},
{(const void*)f13218, "scene.js:160 w"},
{(const void*)w13393, "traffic.js:6 N4"},
{(const void*)w13421, "traffic.js:75 nose"},
{(const void*)w13434, "traffic.js:100 lid"},
{(const void*)w13455, "traffic.js:141 face"},
{(const void*)w13681, "traffic.js:539 lid2"},
{(const void*)w13715, "traffic.js:609 lid"},
{(const void*)w13738, "traffic.js:638 back"},
{(const void*)w13774, "traffic.js:673 back"},
{(const void*)w13849, "eight.js:630 dash"},
{(const void*)w13871, "young.js:13 function"},
{(const void*)f13876, "young.js:16 D9"},
{(const void*)w13915, "young.js:268 draw"},
{(const void*)w13992, "street.js:102 draw"},
{(const void*)w14004, "street.js:230 front"},
{(const void*)w14122, "cars3.js:8 rocker"},
{(const void*)w14192, "cars2.js:168 front"},
{(const void*)w14226, "groupc.js:6 flick2"},
{(const void*)w14245, "hoods.js:7 swell"},
{(const void*)w14277, "hoods.js:57 draw"},
{(const void*)w14336, "out.js:18 quad"},
{(const void*)w14357, "out.js:40 function"},
{(const void*)w14396, "maker.js:25 function"},
{(const void*)w14405, "maker.js:40 paintSky"},
{(const void*)w14433, "rules.js:38 changed"},
{(const void*)w14487, "moonview.js:59 far"},
{(const void*)w14554, "others.js:45 function"},
{(const void*)f14576, "fall.js:36 h4"},
{(const void*)f14631, "view.js:81 w"},
{(const void*)w14806, "room.js:51 side7"},
{(const void*)w14869, "icons.js:2 speaker3"},
{(const void*)w15073, "scene.js:355 function"},
{(const void*)w15092, "scene.js:404 function"},
{(const void*)w15192, "crash.js:108 engine"},
{(const void*)w15286, "order.js:7 headOf"},
{(const void*)w15304, "profile.js:12 function"},
{(const void*)w15328, "garage.js:32 beside4"},
{(const void*)w15380, "crowd.js:28 expect"},
{(const void*)w15399, "crowd.js:104 stalled"},
{(const void*)w15421, "crowd.js:207 stir"},
{(const void*)w15428, "crowd.js:225 seated"},
{(const void*)w15454, "crowd.js:256 function"},
{(const void*)w15495, "surroundlife.js:15 function"},
{(const void*)w15513, "surroundlife.js:33 function"},
{(const void*)w15542, "surroundlife.js:64 function"},
{(const void*)w15550, "surroundlife.js:72 function"},
{(const void*)w15625, "surroundlife.js:152 function"},
{(const void*)w15632, "surroundlife.js:159 function"},
{(const void*)w15700, "surroundlife.js:210 function"},
{(const void*)w15721, "surround.js:42 function"},
{(const void*)w15743, "surround.js:64 function"},
{(const void*)w15853, "surround.js:166 function"},
{(const void*)w15886, "surround.js:222 function"},
{(const void*)w16010, "station.js:155 function"},
{(const void*)w16071, "radio.js:49 function"},
{(const void*)w16298, "roaddock.js:14 function"},
{(const void*)w16418, "tour.js:195 function"},
{(const void*)w16581, "career.js:280 function"},
{(const void*)w16596, "career.js:298 dealer"},
{(const void*)w16692, "career.js:466 function"},
{(const void*)w16764, "career.js:553 loan"},
{(const void*)w16778, "career.js:567 function"},
{(const void*)w16825, "career.js:642 function"},
{(const void*)w16887, "career.js:900 event"},
{(const void*)w16899, "career.js:926 function"},
{(const void*)w16918, "career.js:934 season"},
{(const void*)w17143, "shopmarta.js:32 function"},
{(const void*)w17144, "shopmarta.js:33 function"},
{(const void*)w17151, "shopmarta.js:37 function"},
{(const void*)w17185, "shopway.js:25 end"},
{(const void*)w17194, "shopollie.js:1 HIGH"},
{(const void*)w17384, "shopollie.js:191 function"},
{(const void*)w17472, "shophome.js:5 rng5"},
{(const void*)w17489, "shophome.js:29 trestle"},
{(const void*)w17501, "shophome.js:36 function"},
{(const void*)w17504, "shophome.js:39 mowed"},
{(const void*)w17642, "shopshed.js:57 function"},
{(const void*)w17728, "shopshed.js:181 glitter"},
{(const void*)w17741, "shoppaint.js:8 function"},
{(const void*)w17931, "shopvoice.js:68 function"},
{(const void*)w17962, "shopsound.js:36 tune"},
{(const void*)w17981, "shop.js:9 HOST"},
{(const void*)w18073, "shop.js:107 bonnet"},
{(const void*)w18284, "firstplaces.js:68 function"},
{(const void*)f18296, "firstplaces.js:92 out8"},
{(const void*)w18374, "firstevening.js:55 label"},
{(const void*)w18382, "firstevening.js:75 turning"},
{(const void*)w18460, "firstevening.js:187 function"},
{(const void*)w18485, "tin.js:50 function"},
{(const void*)w18500, "tin.js:76 function"},
{(const void*)w18643, "weekcard.js:99 function"},
{(const void*)w18695, "weekcard.js:131 function"},
{(const void*)w18868, "careerview.js:138 function"},
{(const void*)w18953, "careerview.js:231 function"},
{(const void*)w18957, "careerview.js:235 function"},
{(const void*)w18999, "main.js:74 burnHow"},
{(const void*)w19005, "main.js:82 tankful"},
{(const void*)w19061, "main.js:229 lampStep"},
{(const void*)w19223, "main.js:353 function"},
{(const void*)w19237, "main.js:373 function"},
{(const void*)w19312, "main.js:441 pedal"},
{(const void*)w19360, "main.js:482 higher"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
