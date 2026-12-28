#include "game.hpp"
// of2 9092
Value f180(Value l_6779, double e_6780, Value n3_6767, Value land_6766) { 
return element(l_6779, double(i32(({ Value t1668 = f179(e_6780, n3_6767, land_6766); (num(t1668) * num(lengthOf(l_6779, SITE(970)))); })) | i32(0.0)));
}
// function 9784
Value w227(const Call& c) { (void)c;     Value q2_7185 = c[0]; 
return Value((truthy(q2_7185) ? ({ Value t2180 = element(q2_7185, 1.0); (num(t2180) - num(element(q2_7185, 0.0))); }) : 1.0));
}
// fronts 13971
Value f346(Value K_8236) { 
const Value t4311 = K_8236; needObject(t4311); Value c2_8237 = get(t4311, NM(127), SITE(2609)); Value world_8238 = get(t4311, NM(308), SITE(2610)); Value items_8239 = get(t4311, NM(346), SITE(2611)); Value s2_8240 = get(t4311, NM(283), SITE(2612)); Value f3_8241 = get(t4311, NM(101), SITE(2613)); Value dz_8242 = get(t4311, NM(409), SITE(2614)); double z_8243 = 60.0; double m3_8244 = (num(f3_8241) / num(add(Value(z_8243), dz_8242))); double G14_8245 = 15.5; double a2_8246 = std::floor((((num(s2_8240) - ((num(s2_8240) - num(get(K_8236, NM(306), SITE(2615)))) * 1.3)) - 30.0) / G14_8245)); double b_8247 = std::ceil((num(add(s2_8240, Value(((num(get(K_8236, NM(307), SITE(2616))) - num(s2_8240)) * 1.3)))) / G14_8245));
for (Walk t4312(items_8239); t4312.next();) { Value t_8248 = t4312.now();
if (equal(get(t_8248, NM(9), SITE(2617)), TX(253))) {
{
double i_8249 = Jround(((num(({ Value t4313 = get(t_8248, NM(283), SITE(2618)); add(t4313, get(t_8248, NM(85), SITE(2619))); })) / 2.0) / G14_8245)); double X_8250 = (i_8249 * G14_8245); double zc_8251 = 94.0;
if (truthy(({ const bool t4316 = ((((i_8249 >= (a2_8246 - 6.0)) && (i_8249 <= (b_8247 + 6.0))) && less(Value(X_8250), add(get(t_8248, NM(283), SITE(2620)), Value(90.0)), 1)) && (X_8250 < (num(get(t_8248, NM(85), SITE(2621))) - 110.0))); !t4316 ? Value(t4316) : ({ const Value t4314 = K_8236; ({ const Value t4315[] = {Value((X_8250 + 7.0)), Value(22.0)}; invoke(t4314, NM(427), SITE(2622), t4315, uint32_t(2)); }); }); }))) {
(void)({ Value t4323 = ({ const Value t4317 = K_8236; ({ const Value t4318[] = {Value(X_8250), Value(zc_8251)}; invoke(t4317, NM(419), SITE(2623), t4318, uint32_t(2)); }); }); Value t4324 = add(({ const Value t4319 = K_8236; ({ const Value t4320[] = {({ const Value t4321 = get(K_8236, NM(287), SITE(2624)); ({ const Value t4322[] = {Value((X_8250 + 6.0)), Value(zc_8251)}; invoke(t4321, NM(6), SITE(2625), t4322, uint32_t(2)); }); }), Value(zc_8251)}; invoke(t4319, NM(420), SITE(2626), t4320, uint32_t(2)); }); }), Value(3.0)); double t4325 = (num(f3_8241) / num(add(Value(zc_8251), dz_8242))); f333(K_8236, t4323, t4324, Value(t4325), made(SHAPE(30), {Value(std::fabs(i_8249))})); });
}
}
}
}
{ Box* i_8252 = box(Value(a2_8246));
for (bool t4326 = false;; t4326 = true) { if (t4326) { i_8252 = box(i_8252->v); (i_8252->v = Value((num(i_8252->v) + 1.0)));
 } if (!less(i_8252->v, Value(b_8247), 2)) break;
{
double X_8253 = (num(i_8252->v) * G14_8245); Value t_8255 = ({ const Value t4327 = items_8239; ({ const Value t4328[] = {Value(function(w348, "", 1, {Value(X_8253)}, 2))}; invoke(t4327, NM(469), SITE(2627), t4328, uint32_t(1)); }); });
if ((!truthy(t_8255) || !truthy(({ const Value t4329 = K_8236; ({ const Value t4330[] = {Value((X_8253 + 7.0)), Value(22.0)}; invoke(t4329, NM(427), SITE(2628), t4330, uint32_t(2)); }); })))) {
continue;
}
Value x_8256 = ({ const Value t4331 = K_8236; ({ const Value t4332[] = {Value(X_8253), Value(z_8243)}; invoke(t4331, NM(419), SITE(2629), t4332, uint32_t(2)); }); }); Value y_8257 = add(({ const Value t4333 = K_8236; ({ const Value t4334[] = {({ const Value t4335 = world_8238; ({ const Value t4336[] = {Value((X_8253 + 6.0))}; invoke(t4335, NM(481), SITE(2630), t4336, uint32_t(1)); }); }), Value(z_8243)}; invoke(t4333, NM(420), SITE(2631), t4334, uint32_t(2)); }); }), Value(2.0));
if ((less(x_8256, add(get(K_8236, NM(422), SITE(2632)), Value(10.0)), 1) || less(x_8256, Value((num(get(get(K_8236, NM(259), SITE(2633)), NM(0), SITE(2634))) - (24.0 * m3_8244))), 0))) {
continue;
}
double mid6_8258 = Jround(((num(({ Value t4337 = get(t_8255, NM(283), SITE(2635)); add(t4337, get(t_8255, NM(85), SITE(2636))); })) / 2.0) / G14_8245));
if (((equal(i_8252->v, Value(mid6_8258)) || equal(i_8252->v, Value((mid6_8258 + 1.0)))) || less(f347(0.0, world_8238, i_8252), Value(0.12), 0))) {
continue;
}
bool inn_8259 = less(f347(1.0, world_8238, i_8252), Value(0.16), 0); double w_8260 = (inn_8259 ? 14.4 : (9.0 + (5.0 * num(f347(2.0, world_8238, i_8252))))); double fl_8261 = (inn_8259 ? 2.0 : (1.0 + (less(f347(3.0, world_8238, i_8252), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f327(K_8236, x_8256, y_8257, Value(m3_8244), made(SHAPE(31), {Value(w_8260), Value(fl_8261), ({ Value t4338 = get(world_8238, NM(296), SITE(2637)); add(t4338, Value((num(i_8252->v) * 13.0))); }), Value(less(f347(4.0, world_8238, i_8252), Value(0.62), 0)), Value((inn_8259 || less(f347(5.0, world_8238, i_8252), Value(0.25), 0)))}));
if ((inn_8259 || less(f347(5.0, world_8238, i_8252), Value(0.25), 0))) {
{
double j_8264 = Jmod((Jmod(num(i_8252->v), 6.0) + 6.0), 6.0); double half5_8265 = (less(f347(6.0, world_8238, i_8252), Value(0.5), 0) ? 6.0 : 0.0); Value n3_8266 = (inn_8259 ? element(listed({TX(264), TX(265), TX(266), TX(267), TX(268), TX(269), TX(270), TX(271), TX(272), TX(273), TX(274), TX(275)}), (j_8264 + half5_8265)) : element(listed({TX(276), TX(277), TX(278), TX(279), TX(280), TX(281), TX(282), TX(283), TX(284), TX(285), TX(286), TX(287)}), (j_8264 + half5_8265)));
(void)({ const Value t4341 = ({ const Value t4339 = K_8236; ({ const Value t4340[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_8244)))), Value(700.0)}; invoke(t4339, NM(407), SITE(2638), t4340, uint32_t(2)); }); }); set(c2_8237, NM(48), t4341, SITE(2639)); t4341; });
Value W6_8267 = add(get(({ const Value t4342 = c2_8237; ({ const Value t4343[] = {n3_8266}; invoke(t4342, NM(50), SITE(2640), t4343, uint32_t(1)); }); }), NM(51), SITE(2641)), Value(6.0)); double h4_8268 = (1.25 * m3_8244);
(void)({ const Value t4348 = ({ const Value t4344 = K_8236; ({ const Value t4345[] = {({ const Value t4346 = get(K_8236, NM(97), SITE(2642)); ({ const Value t4347[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t4346, NM(393), SITE(2643), t4347, uint32_t(1)); }); })}; invoke(t4344, NM(359), SITE(2644), t4345, uint32_t(1)); }); }); set(c2_8237, NM(49), t4348, SITE(2645)); t4348; });
(void)({ const Value t4349 = c2_8237; ({ const Value t4350[] = {Value(({ Value t4351 = add(x_8256, Value(((w_8260 / 2.0) * m3_8244))); (num(t4351) - (num(W6_8267) / 2.0)); })), Value((num(y_8257) - (3.4 * m3_8244))), W6_8267, Value(h4_8268)}; invoke(t4349, NM(73), SITE(2646), t4350, uint32_t(4)); }); });
(void)({ const Value t4355 = ({ const Value t4352 = K_8236; ({ const Value t4353[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t4354 = (0.55 + (0.4 * num(get(get(K_8236, NM(97), SITE(2647)), NM(389), SITE(2648))))); (t4354 + (0.3 * num(get(get(K_8236, NM(97), SITE(2649)), NM(79), SITE(2650))))); }))}; invoke(t4352, NM(359), SITE(2651), t4353, uint32_t(2)); }); }); set(c2_8237, NM(49), t4355, SITE(2652)); t4355; });
(void)({ const Value t4356 = TX(34); set(c2_8237, NM(52), t4356, SITE(2653)); t4356; });
(void)({ const Value t4357 = c2_8237; ({ const Value t4358[] = {n3_8266, add(x_8256, Value(((w_8260 / 2.0) * m3_8244))), Value((num(y_8257) - (2.42 * m3_8244)))}; invoke(t4357, NM(53), SITE(2654), t4358, uint32_t(3)); }); });
(void)({ const Value t4359 = TX(35); set(c2_8237, NM(52), t4359, SITE(2655)); t4359; });
}
}
if (((less(get(get(K_8236, NM(97), SITE(2656)), NM(79), SITE(2657)), Value(0.01), 1) && less(get(K_8236, NM(445), SITE(2658)), Value(0.5), 1)) && less(f347(7.0, world_8238, i_8252), Value(0.6), 0))) {
{
{ double e_8269 = 0.0;
for (; (e_8269 <= 12.0); (e_8269 = (e_8269 + 1.0))) {
{
(void)({ const Value t4365 = ({ const Value t4361 = K_8236; ({ const Value t4362[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t4363 = get(K_8236, NM(97), SITE(2659)); ({ const Value t4364[] = {f347(22.0, world_8238, i_8252), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t4363, NM(84), SITE(2660), t4364, uint32_t(4)); }); }))))}; invoke(t4361, NM(359), SITE(2661), t4362, uint32_t(2)); }); }); set(c2_8237, NM(49), t4365, SITE(2662)); t4365; });
(void)({ const Value t4366 = c2_8237; ({ const Value t4367[] = {add(x_8256, Value((((w_8260 * m3_8244) * e_8269) / 12.0))), Value((num(y_8257) - ((3.1 + (0.3 * std::sin((e_8269 * 1.05)))) * m3_8244))), Value(1.3), Value(1.3)}; invoke(t4366, NM(73), SITE(2663), t4367, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w346(const Call& c) { (void)c;  return Value(f346(c[0])); }
// bend3 18082
Value f401(Value q2_8767, Value arcs_8641, Value want_8642) { Globals& G = *now_; 
double a2_8768 = (-1.0); Value b_8769 = lengthOf(arcs_8641, SITE(3362));
while ((({ Value t5527 = b_8769; (num(t5527) - a2_8768); }) > 1.0)) {
{
double h4_8776 = double(i32(num(({ double t5528 = a2_8768; add(Value(t5528), b_8769); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_8641, h4_8776), NM(0), SITE(3363)), q2_8767, 2)) {
(void)(a2_8768 = h4_8776);
} else {
(void)(b_8769 = Value(h4_8776));
}
}
}
if ((a2_8768 < 0.0)) {
return listed({Value(0.0), element(want_8642, 0.0)});
}
Value o_8770 = element(arcs_8641, a2_8768); double u_8771 = (num(q2_8767) - num(get(o_8770, NM(0), SITE(3364))));
if (less(Value(u_8771), get(o_8770, NM(11), SITE(3365)), 3)) {
return listed({Value(0.0), ({ Value t5532 = ({ Value t5529 = element(want_8642, 0.0); add(t5529, get(o_8770, NM(549), SITE(3366))); }); add(t5532, Value(({ Value t5531 = get(o_8770, NM(88), SITE(3367)); (num(t5531) * ({ Value t5530 = get(o_8770, NM(11), SITE(3368)); (num(t5530) - num(get(o_8770, NM(548), SITE(3369)))); })); }))); })});
}
double end_8772 = (u_8771 - ({ Value t5533 = get(o_8770, NM(11), SITE(3370)); (num(t5533) - num(get(o_8770, NM(548), SITE(3371)))); })); double v_8773 = Jmin(u_8771, ({ Value t5534 = get(o_8770, NM(11), SITE(3372)); (num(t5534) - num(get(o_8770, NM(548), SITE(3373)))); })); double into2_8774 = (less(Value(v_8773), get(o_8770, NM(548), SITE(3377)), 0) ? ({ Value t5536 = get(o_8770, NM(548), SITE(3374)); (num(t5536) * num(({ const Value t5535[] = {Value((v_8773 / num(get(o_8770, NM(548), SITE(3375)))))}; call(G.area2_555, undefined, t5535, uint32_t(1)); }))); }) : (v_8773 - (num(get(o_8770, NM(548), SITE(3376))) / 2.0))); double away3_8775 = ((end_8772 > 0.0) ? (end_8772 - ({ Value t5538 = get(o_8770, NM(548), SITE(3378)); (num(t5538) * num(({ const Value t5537[] = {Value((end_8772 / num(get(o_8770, NM(548), SITE(3379)))))}; call(G.area2_555, undefined, t5537, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t5541 = get(o_8770, NM(88), SITE(3380)); (num(t5541) * num((less(Value(u_8771), get(o_8770, NM(548), SITE(3383)), 0) ? ({ const Value t5539[] = {Value((u_8771 / num(get(o_8770, NM(548), SITE(3381)))))}; call(G.S_26, undefined, t5539, uint32_t(1)); }) : Value(((end_8772 > 0.0) ? (1.0 - num(({ const Value t5540[] = {Value((end_8772 / num(get(o_8770, NM(548), SITE(3382)))))}; call(G.S_26, undefined, t5540, uint32_t(1)); }))) : 1.0))))); })), ({ Value t5543 = ({ Value t5542 = element(want_8642, 0.0); add(t5542, get(o_8770, NM(549), SITE(3384))); }); add(t5543, Value((num(get(o_8770, NM(88), SITE(3385))) * (into2_8774 + away3_8775)))); })});
}
Value w401(const Call& c) { (void)c; const Value arcs_8641 = c.fn->held_()[0]; const Value want_8642 = c.fn->held_()[1]; return Value(f401(c[0], arcs_8641, want_8642)); }
// name 18145
Value w414(const Call& c) { (void)c;   const Value r_8611 = c.fn->held_()[0]; const Value c2_8609 = c.fn->held_()[1]; Box* NAMES12_8546 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f448(r_8611, get(c2_8609, NM(291), SITE(3422)), NAMES12_8546);
}
// function 18193
Value w425(const Call& c) { (void)c;   const Value high4_8640 = c.fn->held_()[0]; const Value e_8847 = c.fn->held_()[1]; const Value humps_8638 = c.fn->held_()[2]; const double m3_8629 = num(c.fn->held_()[3]); const Value X_8627 = c.fn->held_()[4]; const Value E2_8635 = c.fn->held_()[5]; const Value H5_8633 = c.fn->held_()[6]; const Value G14_8634 = c.fn->held_()[7];  Value u_8849 = c[0]; 
return Value(std::fabs(num(element(f399(add(e_8847, u_8849), humps_8638, m3_8629, X_8627, E2_8635, H5_8633, G14_8634), 1.0))));
}
// beacon 19403
Value f569(Value kind3_9536, Value time_9537, Value id_9538) { if (missing(id_9538)) id_9538 = Value(0.0); 
double t_9539 = ({ double t6813 = (num(time_9537) * (equal(kind3_9536, TX(433)) ? 2.3 : 2.0)); (t6813 + (num(id_9538) * 0.37)); });
return listed({Value(f570(0.0, t_9539)), Value(f570((equal(kind3_9536, TX(22)) ? 0.4 : 0.5), t_9539))});
}
// function 23830
Value w633(const Call& c) { (void)c;   Box* c2_9898 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_9903 = c.fn->held_()[1]; const Value line8_9917 = c.fn->held_()[2]; const double lw_9916 = num(c.fn->held_()[3]);   
(void)({ const Value t8654 = c2_9898->v; invoke(t8654, NM(148), SITE(5647), nullptr, uint32_t(0)); });
(void)({ const Value t8655 = c2_9898->v; ({ const Value t8656[] = {Value((-0.22)), Value(0.99)}; invoke(t8655, NM(149), SITE(5648), t8656, uint32_t(2)); }); });
(void)({ const Value t8657 = c2_9898->v; ({ const Value t8658[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t8657, NM(157), SITE(5649), t8658, uint32_t(4)); }); });
(void)({ const Value t8659 = c2_9898->v; ({ const Value t8660[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t8659, NM(157), SITE(5650), t8660, uint32_t(4)); }); });
(void)({ const Value t8661 = c2_9898->v; ({ const Value t8662[] = {Value(0.19), Value(1.16)}; invoke(t8661, NM(62), SITE(5651), t8662, uint32_t(2)); }); });
(void)({ const Value t8663 = c2_9898->v; ({ const Value t8664[] = {Value(0.22), Value(1.02)}; invoke(t8663, NM(62), SITE(5652), t8664, uint32_t(2)); }); });
(void)({ const Value t8665 = c2_9898->v; ({ const Value t8666[] = {Value(0.14), Value(0.74)}; invoke(t8665, NM(62), SITE(5653), t8666, uint32_t(2)); }); });
(void)({ const Value t8667 = c2_9898->v; ({ const Value t8668[] = {Value((-0.14)), Value(0.74)}; invoke(t8667, NM(62), SITE(5654), t8668, uint32_t(2)); }); });
(void)({ const Value t8669 = c2_9898->v; invoke(t8669, NM(158), SITE(5655), nullptr, uint32_t(0)); });
(void)({ Value t8673 = c2_9898->v; ({ const Value t8672 = (truthy(get(o_9903, NM(91), SITE(5657))) ? ({ const Value t8670 = o_9903; ({ const Value t8671[] = {TX(517)}; invoke(t8670, NM(91), SITE(5656), t8671, uint32_t(1)); }); }) : TX(517)); set(t8673, NM(49), t8672, SITE(5658)); t8672; }); });
(void)({ const Value t8674 = c2_9898->v; invoke(t8674, NM(74), SITE(5659), nullptr, uint32_t(0)); });
(void)({ const Value t8675 = line8_9917; set(c2_9898->v, NM(146), t8675, SITE(5660)); t8675; });
(void)({ const double t8676 = lw_9916; set(c2_9898->v, NM(147), Value(t8676), SITE(5661)); t8676; });
(void)({ const Value t8677 = c2_9898->v; invoke(t8677, NM(150), SITE(5662), nullptr, uint32_t(0)); });
(void)({ const Value t8678 = c2_9898->v; invoke(t8678, NM(148), SITE(5663), nullptr, uint32_t(0)); });
(void)({ const Value t8679 = c2_9898->v; ({ const Value t8680[] = {Value(0.0), Value(0.76)}; invoke(t8679, NM(149), SITE(5664), t8680, uint32_t(2)); }); });
(void)({ const Value t8681 = c2_9898->v; ({ const Value t8682[] = {Value(0.02), Value(0.5)}; invoke(t8681, NM(62), SITE(5665), t8682, uint32_t(2)); }); });
(void)({ const double t8683 = 0.02; set(c2_9898->v, NM(147), Value(t8683), SITE(5666)); t8683; });
(void)({ Value t8687 = c2_9898->v; ({ const Value t8686 = (truthy(get(o_9903, NM(91), SITE(5668))) ? ({ const Value t8684 = o_9903; ({ const Value t8685[] = {TX(518)}; invoke(t8684, NM(91), SITE(5667), t8685, uint32_t(1)); }); }) : TX(518)); set(t8687, NM(146), t8686, SITE(5669)); t8686; }); });
(void)({ const Value t8688 = c2_9898->v; invoke(t8688, NM(150), SITE(5670), nullptr, uint32_t(0)); });
return undefined;
}
// function 24351
Value w640(const Call& c) { (void)c;   const Value o_10263 = c.fn->held_()[0];  Value v_10348 = c[0]; 
return (truthy(get(o_10263, NM(91), SITE(6298))) ? ({ const Value t9604 = o_10263; ({ const Value t9605[] = {v_10348}; invoke(t9604, NM(91), SITE(6297), t9605, uint32_t(1)); }); }) : v_10348);
}
// function 26871
Value w727(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_10950 = c.fn->held_()[0]; const Value p_10955 = c.fn->held_()[1]; const Value T4_10945 = c.fn->held_()[2]; const Value css11_10952 = c.fn->held_()[3]; const Value I2_10967 = c.fn->held_()[4]; const Value n3_10957 = c.fn->held_()[5]; const Value r_10965 = c.fn->held_()[6]; const Value heap5_10993 = c.fn->held_()[7]; const Value c2_10951 = c.fn->held_()[8]; const Value G14_10964 = c.fn->held_()[9];   
Value V3_11079 = ({ const Value t11975[] = {get(G.IN_888, NM(845), SITE(7673))}; call(box10_10950, undefined, t11975, uint32_t(1)); }); const Value t11976 = listOf(get(p_10955, NM(540), SITE(7674))); Value x_11080 = element(t11976, 0.0); Value e_11081 = element(t11976, 1.0); double w_11082 = (num(e_11081) - num(x_11080));
(void)({ const Value t11977 = V3_11079; ({ const Value t11978[] = {x_11080, Value(0.0), Value(w_11082), Value(1.32), f710(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957)}; invoke(t11977, NM(391), SITE(7675), t11978, uint32_t(5)); }); });
(void)f723(V3_11079, add(x_11080, Value(0.03)), 0.1, (w_11082 - 0.06), 1.18, 3.0, Value(90.0), undefined, r_10965, heap5_10993);
(void)f720(MISSING, heap5_10993, c2_10951, G14_10964, css11_10952, I2_10967, T4_10945, n3_10957);
(void)({ const Value t11979 = V3_11079; ({ const Value t11980[] = {({ const Value t11981 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t11982[] = {Value(function(w728, "", 1, {x_11080, Value(w_11082)}, 2))}; invoke(t11981, NM(41), SITE(7676), t11982, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t11979, NM(372), SITE(7677), t11980, uint32_t(3)); }); });
(void)({ const Value t11983 = V3_11079; ({ const Value t11984[] = {Value((num(x_11080) - 0.04)), Value(1.32), Value((w_11082 + 0.08)), Value(0.06), f710(get(T4_10945, NM(842), SITE(7678)), undefined, css11_10952, I2_10967, T4_10945, n3_10957), Value(false)}; invoke(t11983, NM(391), SITE(7679), t11984, uint32_t(6)); }); });
return undefined;
}
// function 27695
Value w773(const Call& c) { Globals& G = *now_; (void)c;   const Value K_11326 = c.fn->held_()[0]; const double z_11333 = num(c.fn->held_()[1]); const Value i_11327 = c.fn->held_()[2]; const Value s2_11329 = c.fn->held_()[3]; const double x_11334 = num(c.fn->held_()[4]); const double px3_11335 = num(c.fn->held_()[5]); const Value ahead2_11331 = c.fn->held_()[6]; const Value c2_11332 = c.fn->held_()[7]; const Value me_11328 = c.fn->held_()[8];   
double m3_11336 = ({ Value t12440 = get(K_11326, NM(101), SITE(8004)); (num(t12440) / num(add(Value(z_11333), get(K_11326, NM(409), SITE(8005))))); }); double sx_11338 = ((num(s2_11329) - num(get(i_11327, NM(283), SITE(8006)))) + x_11334); Value a2_11339 = f774((px3_11335 + 0.4), 1.4, get(G.AT_892, NM(854), SITE(8007)), K_11326, i_11327); Value b_11340 = (truthy(ahead2_11331) ? f774((sx_11338 + 0.98), 0.9, Value(z_11333), K_11326, i_11327) : f774((sx_11338 + 0.1), 0.86, Value(16.8), K_11326, i_11327)); Value mid6_11341 = (truthy(ahead2_11331) ? f774((sx_11338 + 0.1), (-0.35), Value(z_11333), K_11326, i_11327) : f774(((px3_11335 + sx_11338) / 2.0), 0.15, Value(17.4), K_11326, i_11327));
if (truthy(ahead2_11331)) {
{
Value q2_11348 = f774((sx_11338 - 0.55), 1.3, Value(z_11333), K_11326, i_11327);
(void)({ const Value t12441 = element(q2_11348, 0.0); put(a2_11339, Value(0.0), t12441); t12441; });
(void)({ const Value t12442 = element(q2_11348, 1.0); put(a2_11339, Value(1.0), t12442); t12442; });
}
}
(void)({ const Value t12445 = ({ const Value t12443 = K_11326; ({ const Value t12444[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t12443, NM(359), SITE(8008), t12444, uint32_t(1)); }); }); set(c2_11332, NM(146), t12445, SITE(8009)); t12445; });
(void)({ const double t12446 = Jmax(1.2, (0.07 * m3_11336)); set(c2_11332, NM(147), Value(t12446), SITE(8010)); t12446; });
if (equal(get(me_11328, NM(633), SITE(8011)), TX(670))) {
{
(void)({ const Value t12447 = c2_11332; invoke(t12447, NM(148), SITE(8012), nullptr, uint32_t(0)); });
(void)({ const Value t12448 = c2_11332; ({ Arr* t12449 = array(1); spread(t12449, a2_11339); const Value t12449r = invoke(t12448, NM(149), SITE(8013), t12449->a, uint32_t(t12449->n)); keep(t12449); t12449r; }); });
(void)({ const Value t12450 = c2_11332; ({ Arr* t12451 = array(2); spread(t12451, mid6_11341); spread(t12451, b_11340); const Value t12451r = invoke(t12450, NM(157), SITE(8014), t12451->a, uint32_t(t12451->n)); keep(t12451); t12451r; }); });
(void)({ const Value t12452 = c2_11332; invoke(t12452, NM(150), SITE(8015), nullptr, uint32_t(0)); });
}
}
const Value t12453 = listOf(f774((sx_11338 + 0.55), 0.0, Value(z_11333), K_11326, i_11327)); Value X_11342 = element(t12453, 0.0); Value Y_11343 = element(t12453, 1.0); Value tint4_11344 = Value(function(w775, "tint4", 1, {K_11326}, 2));
(void)f33(c2_11332, X_11342, Y_11343, Value(m3_11336), ({ Obj* t12454 = object(7); t12454->put(NM(94), (equal(get(me_11328, NM(633), SITE(8016)), TX(670)) ? TX(670) : TX(217))); t12454->put(NM(121), Value((truthy(ahead2_11331) ? 1.0 : (-1.0)))); t12454->put(NM(90), get(K_11326, NM(90), SITE(8017))); copyInto(t12454, G.DRIVER_917); copyInto(t12454, ((equal(get(get(get(K_11326, NM(308), SITE(8018)), NM(287), SITE(8019)), NM(1), SITE(8020)), TX(210)) && !truthy(({ const Value t12457 = get(get(K_11326, NM(308), SITE(8021)), NM(287), SITE(8022)); ({ const Value t12458[] = {get(K_11326, NM(308), SITE(8023)), get(i_11327, NM(283), SITE(8024))}; invoke(t12457, NM(862), SITE(8025), t12458, uint32_t(2)); }); }))) ? ({ const Value t12455[] = {K_11326, ({ Obj* t12456 = object(2); copyInto(t12456, G.DRIVER_917); t12456->put(NM(9), TX(645)); Value{t12456}; })}; call(G.outfit_877, undefined, t12455, uint32_t(2)); }) : Value(0.0))); t12454->put(NM(91), tint4_11344); t12454->put(NM(92), ({ const Value t12459 = K_11326; ({ const Value t12460[] = {({ const Value t12461 = K_11326; ({ const Value t12462[] = {get(K_11326, NM(92), SITE(8026)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t12461, NM(360), SITE(8027), t12462, uint32_t(3)); }); }), Value(0.85)}; invoke(t12459, NM(359), SITE(8028), t12460, uint32_t(2)); }); })); Value{t12454}; }));
return undefined;
}
// at11 27746
Value f779(Value X_11380, Value z_11381, Value PX_11357, Value PY_11358, Value world_11353) { 
return listed({({ const Value t12571[] = {X_11380, z_11381}; call(PX_11357, undefined, t12571, uint32_t(2)); }), ({ const Value t12572[] = {({ const Value t12573 = world_11353; ({ const Value t12574[] = {X_11380}; invoke(t12573, NM(481), SITE(8118), t12574, uint32_t(1)); }); }), z_11381}; call(PY_11358, undefined, t12572, uint32_t(2)); })});
}
// warm14 27827
Value f794(Value a2_11445, Value css11_11410, Value n3_11421) { if (missing(a2_11445)) a2_11445 = Value(1.0); 
return ({ const Value t12663[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_11421))) * num(a2_11445)))}; call(css11_11410, undefined, t12663, uint32_t(2)); });
}
Value w794(const Call& c) { (void)c; const Value css11_11410 = c.fn->held_()[0]; const Value n3_11421 = c.fn->held_()[1]; return Value(f794(c[0], css11_11410, n3_11421)); }
// when 28479
Value w858(const Call& c) { (void)c;     Value N8_11694 = c[0]; 
return Value((less(get(N8_11694, NM(389), SITE(8709)), Value(325.0), 1) || less(get(N8_11694, NM(389), SITE(8710)), Value(10.0), 0)));
}
// function 28529
Value w875(const Call& c) { (void)c;     Value a2_11719 = c[0]; 
return ({ const Value t13819 = a2_11719; ({ const Value t13820[] = {TX(741), Value(3.3)}; invoke(t13819, NM(899), SITE(8794), t13820, uint32_t(2)); }); });
}
// function 28533
static Sleeper g878(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11722 = c[0]; 
Value a2_11723 = ({ const Value t13828 = S37_11722; ({ const Value t13829[] = {({ Obj* t13830 = object(7); copyInto(t13830, ({ const Value t13831 = S37_11722; ({ const Value t13832[] = {TX(16)}; invoke(t13831, NM(886), SITE(8798), t13832, uint32_t(1)); }); })); t13830->put(NM(183), Value(2.0)); t13830->put(NM(168), TX(975)); t13830->put(NM(145), TX(48)); t13830->put(NM(135), Value(1.0)); t13830->put(NM(175), Value(2.0)); t13830->put(NM(10), ({ 0.0; undefined; })); Value{t13830}; }), TX(35)}; invoke(t13828, NM(897), SITE(8799), t13829, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13833 = a2_11723; ({ const Value t13834[] = {Value((num(get(S37_11722, NM(0), SITE(8800))) - 1.5)), get(S37_11722, NM(298), SITE(8801))}; invoke(t13833, NM(895), SITE(8802), t13834, uint32_t(2)); }); })});
(void)({ const double t13835 = 1.0; set(a2_11723, NM(121), Value(t13835), SITE(8803)); t13835; });
(void)({ const Value t13837 = ({ const Value t13836 = TX(772); set(a2_11723, NM(94), t13836, SITE(8804)); t13836; }); set(a2_11723, NM(574), t13837, SITE(8805)); t13837; });
Value h4_11724 = ({ const Value t13838 = S37_11722; ({ const Value t13839[] = {TX(452), Value((num(get(S37_11722, NM(0), SITE(8806))) - 0.9)), get(S37_11722, NM(298), SITE(8807))}; invoke(t13838, NM(904), SITE(8808), t13839, uint32_t(3)); }); });
{ double i_11725 = 0.0;
for (; (i_11725 < 3.0); (i_11725 = (i_11725 + 1.0))) {
{
(void)({ const Value t13841 = S37_11722; ({ const Value t13842[] = {TX(744), Value((-10.0)), a2_11723}; invoke(t13841, NM(879), SITE(8809), t13842, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13843 = S37_11722; ({ const Value t13844[] = {({ const Value t13845 = S37_11722; ({ const Value t13846[] = {Value(9.0), Value(13.0)}; invoke(t13845, NM(304), SITE(8810), t13846, uint32_t(2)); }); })}; invoke(t13843, NM(831), SITE(8811), t13844, uint32_t(1)); }); })});
}
} }
(void)({ const bool t13847 = true; set(h4_11724, NM(905), Value(t13847), SITE(8812)); t13847; });
(void)({ const double t13848 = 0.0; set(a2_11723, NM(574), Value(t13848), SITE(8813)); t13848; });
(void)({ const Value t13849 = S37_11722; ({ const Value t13850[] = {TX(976), Value((-18.0)), a2_11723}; invoke(t13849, NM(879), SITE(8814), t13850, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13851 = a2_11723; ({ const Value t13852[] = {TX(919), Value(2.4)}; invoke(t13851, NM(899), SITE(8815), t13852, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13853 = a2_11723; ({ const Value t13854[] = {Value((-1.0))}; invoke(t13853, NM(901), SITE(8816), t13854, uint32_t(1)); }); })});
co_return undefined;
}
Value w878(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g878(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29950
static Sleeper g1100(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12175 = c.fn->held_()[0]; const Value i_12200 = c.fn->held_()[1]; const Value a2_12199 = c.fn->held_()[2]; const Value D9_12177 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t17067 = S37_12175; ({ const Value t17068[] = {Value((num(i_12200) * 0.5))}; invoke(t17067, NM(831), SITE(10993), t17068, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17069 = a2_12199; ({ const Value t17070[] = {Value((num(D9_12177) - (num(i_12200) * 0.6))), get(G.Z_961, NM(93), SITE(10994)), made(SHAPE(181), {Value(true)})}; invoke(t17069, NM(895), SITE(10995), t17070, uint32_t(3)); }); })});
co_return undefined;
}
Value w1100(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1100(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30348
static Sleeper g1128(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_12276 = c.fn->held_()[0]; const Value f3_12270 = c.fn->held_()[1]; const Value S37_12267 = c.fn->held_()[2];  
(void)({ const Value t17823 = TX(1162); set(b_12276, NM(923), t17823, SITE(11523)); t17823; });
(void)(co_await Each{({ const Value t17824 = b_12276; ({ const Value t17825[] = {({ Value t17828 = get(f3_12270, NM(0), SITE(11524)); add(t17828, ({ const Value t17826 = S37_12267; ({ const Value t17827[] = {Value((-1.8)), Value(1.4)}; invoke(t17826, NM(304), SITE(11525), t17827, uint32_t(2)); }); })); }), get(b_12276, NM(298), SITE(11526)), made(SHAPE(171), {Value(1.8)})}; invoke(t17824, NM(895), SITE(11527), t17825, uint32_t(3)); }); })});
(void)({ const Value t17829 = TX(1163); set(b_12276, NM(923), t17829, SITE(11528)); t17829; });
(void)({ const double t17830 = 1.0; set(b_12276, NM(737), Value(t17830), SITE(11529)); t17830; });
(void)(co_await Each{({ const Value t17831 = S37_12267; ({ const Value t17832[] = {({ const Value t17833 = S37_12267; ({ const Value t17834[] = {Value(2.0), Value(5.0)}; invoke(t17833, NM(304), SITE(11530), t17834, uint32_t(2)); }); })}; invoke(t17831, NM(831), SITE(11531), t17832, uint32_t(1)); }); })});
(void)({ const double t17835 = 0.0; set(b_12276, NM(737), Value(t17835), SITE(11532)); t17835; });
co_return undefined;
}
Value w1128(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1128(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30601
static Sleeper g1160(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12331 = c.fn->held_()[0]; const Value v_12327 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18282 = a2_12331; ({ const Value t18283[] = {get(v_12327, NM(0), SITE(11864)), get(v_12327, NM(301), SITE(11865)), made(SHAPE(181), {Value(true)})}; invoke(t18282, NM(895), SITE(11866), t18283, uint32_t(3)); }); })});
(void)({ const bool t18284 = true; set(a2_12331, NM(905), Value(t18284), SITE(11867)); t18284; });
co_return undefined;
}
Value w1160(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1160(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// resting 30812
Value f1182(Value P14_12382) { Globals& G = *now_; 
Value R3_12383 = made(SHAPE(238), {TX(18)}); Value HOT3_12384 = listed({TX(11), TX(10), TX(225), TX(226)}); Value EU_12385 = listed({TX(12), TX(19)});
(void)({ const Value t18565[] = {TX(1181), Value(0.0), ({ Obj* t18566 = object(3); copyInto(t18566, R3_12383); t18566->put(NM(878), TX(675)); t18566->put(NM(294), Value(5.0)); Value{t18566}; }), ({ const Value t18567[] = {made(SHAPE(239), {listed({TX(684), TX(897), TX(955), TX(732), TX(729)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_951, undefined, t18567, uint32_t(1)); })}; call(P14_12382, undefined, t18565, uint32_t(4)); });
(void)({ const Value t18568[] = {TX(1182), Value(0.0), ({ Obj* t18569 = object(3); copyInto(t18569, R3_12383); t18569->put(NM(878), TX(675)); t18569->put(NM(294), Value(3.0)); Value{t18569}; }), ({ const Value t18570[] = {made(SHAPE(240), {listed({TX(16), TX(683), TX(684), TX(897)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_951, undefined, t18570, uint32_t(1)); })}; call(P14_12382, undefined, t18568, uint32_t(4)); });
(void)({ const Value t18571[] = {TX(1183), Value(0.0), ({ Obj* t18572 = object(3); copyInto(t18572, R3_12383); t18572->put(NM(878), TX(675)); t18572->put(NM(294), Value(0.0)); Value{t18572}; }), ({ const Value t18573[] = {made(SHAPE(241), {listed({TX(700), TX(690)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(32)})}; call(G.meal_951, undefined, t18573, uint32_t(1)); })}; call(P14_12382, undefined, t18571, uint32_t(4)); });
(void)({ const Value t18574[] = {TX(1184), Value(0.0), ({ Obj* t18575 = object(3); copyInto(t18575, R3_12383); t18575->put(NM(878), TX(675)); t18575->put(NM(294), Value(0.0)); Value{t18575}; }), ({ const Value t18576[] = {made(SHAPE(240), {listed({TX(690), TX(998)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_951, undefined, t18576, uint32_t(1)); })}; call(P14_12382, undefined, t18574, uint32_t(4)); });
(void)({ const Value t18577[] = {TX(1185), Value(0.0), ({ Obj* t18578 = object(3); copyInto(t18578, R3_12383); t18578->put(NM(878), TX(675)); t18578->put(NM(294), Value(12.0)); Value{t18578}; }), ({ const Value t18579[] = {made(SHAPE(242), {listed({TX(954)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1020), TX(705)}), listed({TX(1020), TX(638)}), listed({TX(1179), TX(688), TX(1180)})})})}; call(G.meal_951, undefined, t18579, uint32_t(1)); })}; call(P14_12382, undefined, t18577, uint32_t(4)); });
(void)({ const Value t18580[] = {TX(1186), Value(0.0), ({ Obj* t18581 = object(3); copyInto(t18581, R3_12383); t18581->put(NM(878), TX(675)); t18581->put(NM(294), Value(10.0)); Value{t18581}; }), ({ const Value t18582[] = {made(SHAPE(242), {listed({TX(729)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1179), TX(688), TX(1180)}), listed({TX(1020), TX(705)}), listed({TX(877), TX(216)})})})}; call(G.meal_951, undefined, t18582, uint32_t(1)); })}; call(P14_12382, undefined, t18580, uint32_t(4)); });
(void)({ const Value t18583[] = {TX(1187), Value(1.0), ({ Obj* t18584 = object(3); copyInto(t18584, R3_12383); t18584->put(NM(878), TX(675)); t18584->put(NM(294), Value(10.0)); Value{t18584}; }), ({ const Value t18585[] = {made(SHAPE(243), {listed({TX(16), TX(683), TX(684)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(1021), TX(704)}), listed({TX(877), TX(704)}), listed({TX(877), ({ 0.0; undefined; })})}), Value(function(w1183, "each", 2, {}, 0))})}; call(G.meal_951, undefined, t18585, uint32_t(1)); })}; call(P14_12382, undefined, t18583, uint32_t(4)); });
(void)({ const Value t18586[] = {TX(1188), Value(0.0), ({ Obj* t18587 = object(3); copyInto(t18587, R3_12383); t18587->put(NM(878), TX(675)); t18587->put(NM(294), Value(4.0)); Value{t18587}; }), ({ const Value t18588[] = {made(SHAPE(244), {listed({Value(1.0), Value(2.0)}), Value(function(w1184, "each", 3, {}, 0))})}; call(G.meal_951, undefined, t18588, uint32_t(1)); })}; call(P14_12382, undefined, t18586, uint32_t(4)); });
(void)({ const Value t18589[] = {TX(1189), Value(0.0), ({ Obj* t18590 = object(4); copyInto(t18590, R3_12383); t18590->put(NM(878), TX(203)); t18590->put(NM(881), Value(1.0)); t18590->put(NM(603), Value(true)); Value{t18590}; }), Value(function(w1188, "", 1, {}, 0))}; call(P14_12382, undefined, t18589, uint32_t(4)); });
(void)({ const Value t18591[] = {TX(1190), Value(0.0), ({ Obj* t18592 = object(5); copyInto(t18592, R3_12383); t18592->put(NM(878), TX(710)); t18592->put(NM(881), Value(1.0)); t18592->put(NM(603), Value(true)); t18592->put(NM(884), Value(function(w1189, "when", 2, {}, 2))); Value{t18592}; }), Value(function(w1190, "", 1, {}, 0))}; call(P14_12382, undefined, t18591, uint32_t(4)); });
(void)({ const Value t18593[] = {TX(1191), Value(0.0), ({ Obj* t18594 = object(4); copyInto(t18594, R3_12383); t18594->put(NM(878), TX(710)); t18594->put(NM(32), Value(3.0)); t18594->put(NM(294), Value(9.0)); Value{t18594}; }), Value(function(w1191, "", 1, {}, 0))}; call(P14_12382, undefined, t18593, uint32_t(4)); });
(void)({ const Value t18595[] = {TX(1192), Value(0.0), ({ Obj* t18596 = object(4); copyInto(t18596, R3_12383); t18596->put(NM(942), get(G.WC_921, NM(343), SITE(12066))); t18596->put(NM(878), TX(218)); t18596->put(NM(881), Value(1.0)); Value{t18596}; }), Value(function(w1193, "", 1, {}, 0))}; call(P14_12382, undefined, t18595, uint32_t(4)); });
(void)({ const Value t18597[] = {TX(1193), Value(0.0), ({ Obj* t18598 = object(5); copyInto(t18598, R3_12383); t18598->put(NM(942), Value((num(get(G.WC_921, NM(835), SITE(12067))) - 2.0))); t18598->put(NM(878), TX(218)); t18598->put(NM(881), Value(1.0)); t18598->put(NM(603), Value(true)); Value{t18598}; }), Value(function(w1194, "", 1, {}, 0))}; call(P14_12382, undefined, t18597, uint32_t(4)); });
(void)({ const Value t18599[] = {TX(1194), Value(0.0), ({ Obj* t18600 = object(5); copyInto(t18600, R3_12383); t18600->put(NM(942), get(G.WC_921, NM(835), SITE(12068))); t18600->put(NM(878), TX(218)); t18600->put(NM(881), Value(1.0)); t18600->put(NM(603), Value(true)); Value{t18600}; }), Value(function(w1199, "", 1, {}, 0))}; call(P14_12382, undefined, t18599, uint32_t(4)); });
(void)({ const Value t18601[] = {TX(1195), Value(2.0), ({ Obj* t18602 = object(5); copyInto(t18602, R3_12383); t18602->put(NM(942), get(G.WC_921, NM(835), SITE(12069))); t18602->put(NM(878), TX(218)); t18602->put(NM(881), Value(1.0)); t18602->put(NM(603), Value(true)); Value{t18602}; }), Value(function(w1200, "", 1, {}, 0))}; call(P14_12382, undefined, t18601, uint32_t(4)); });
(void)({ const Value t18603[] = {TX(1196), Value(0.0), ({ Obj* t18604 = object(5); copyInto(t18604, R3_12383); t18604->put(NM(942), Value(G.BOARD_924)); t18604->put(NM(878), TX(218)); t18604->put(NM(881), Value(1.0)); t18604->put(NM(603), Value(true)); Value{t18604}; }), Value(function(w1201, "", 1, {}, 0))}; call(P14_12382, undefined, t18603, uint32_t(4)); });
(void)({ const Value t18605[] = {TX(1197), Value(0.0), ({ Obj* t18606 = object(5); copyInto(t18606, R3_12383); t18606->put(NM(942), Value(G.SCOPE_925)); t18606->put(NM(878), TX(203)); t18606->put(NM(881), Value(1.0)); t18606->put(NM(926), listed({TX(210)})); Value{t18606}; }), Value(function(w1207, "", 1, {}, 0))}; call(P14_12382, undefined, t18605, uint32_t(4)); });
(void)({ const Value t18607[] = {TX(1198), Value(0.0), ({ Obj* t18608 = object(3); copyInto(t18608, R3_12383); t18608->put(NM(878), TX(203)); t18608->put(NM(32), Value(3.0)); Value{t18608}; }), Value(function(w1208, "", 1, {}, 0))}; call(P14_12382, undefined, t18607, uint32_t(4)); });
(void)({ const Value t18609[] = {TX(1199), Value(0.0), ({ Obj* t18610 = object(4); copyInto(t18610, R3_12383); t18610->put(NM(878), listed({TX(203), TX(681)})); t18610->put(NM(32), Value(3.4)); t18610->put(NM(294), Value(15.0)); Value{t18610}; }), Value(function(w1210, "", 1, {}, 0))}; call(P14_12382, undefined, t18609, uint32_t(4)); });
(void)({ const Value t18611[] = {TX(1200), Value(0.0), ({ Obj* t18612 = object(4); copyInto(t18612, R3_12383); t18612->put(NM(878), TX(203)); t18612->put(NM(32), Value(4.4)); t18612->put(NM(294), Value(7.0)); Value{t18612}; }), Value(function(w1211, "", 1, {}, 0))}; call(P14_12382, undefined, t18611, uint32_t(4)); });
(void)({ const Value t18613[] = {TX(1201), Value(0.0), ({ Obj* t18614 = object(4); copyInto(t18614, R3_12383); t18614->put(NM(878), TX(203)); t18614->put(NM(32), Value(7.0)); t18614->put(NM(294), Value(8.0)); Value{t18614}; }), Value(function(w1217, "", 1, {}, 0))}; call(P14_12382, undefined, t18613, uint32_t(4)); });
(void)({ const Value t18615[] = {TX(1202), Value(0.0), ({ Obj* t18616 = object(4); copyInto(t18616, R3_12383); t18616->put(NM(878), TX(203)); t18616->put(NM(32), Value(8.0)); t18616->put(NM(294), Value(12.0)); Value{t18616}; }), Value(function(w1220, "", 1, {}, 0))}; call(P14_12382, undefined, t18615, uint32_t(4)); });
(void)({ const Value t18617[] = {TX(1203), Value(0.0), ({ Obj* t18618 = object(3); copyInto(t18618, R3_12383); t18618->put(NM(878), TX(203)); t18618->put(NM(32), Value(7.0)); Value{t18618}; }), Value(function(w1221, "", 1, {}, 0))}; call(P14_12382, undefined, t18617, uint32_t(4)); });
(void)({ const Value t18619[] = {TX(1204), Value(0.0), ({ Obj* t18620 = object(4); copyInto(t18620, R3_12383); t18620->put(NM(878), TX(218)); t18620->put(NM(32), Value(3.0)); t18620->put(NM(294), Value(4.0)); Value{t18620}; }), Value(function(w1222, "", 1, {}, 0))}; call(P14_12382, undefined, t18619, uint32_t(4)); });
(void)({ const Value t18621[] = {TX(1205), Value(0.0), ({ Obj* t18622 = object(4); copyInto(t18622, R3_12383); t18622->put(NM(878), TX(681)); t18622->put(NM(32), Value(4.0)); t18622->put(NM(294), Value(9.0)); Value{t18622}; }), Value(function(w1224, "", 1, {}, 0))}; call(P14_12382, undefined, t18621, uint32_t(4)); });
(void)({ const Value t18623[] = {TX(1206), Value(1.0), ({ Obj* t18624 = object(4); copyInto(t18624, R3_12383); t18624->put(NM(878), listed({TX(681), TX(203)})); t18624->put(NM(32), Value(4.0)); t18624->put(NM(294), Value(7.0)); Value{t18624}; }), Value(function(w1234, "", 1, {}, 0))}; call(P14_12382, undefined, t18623, uint32_t(4)); });
(void)({ const Value t18625[] = {TX(1207), Value(1.0), ({ Obj* t18626 = object(4); t18626->put(NM(882), TX(755)); copyInto(t18626, R3_12383); t18626->put(NM(878), TX(675)); t18626->put(NM(294), Value(12.0)); Value{t18626}; }), Value(function(w1235, "", 1, {}, 0))}; call(P14_12382, undefined, t18625, uint32_t(4)); });
(void)({ const Value t18627[] = {TX(1208), Value(1.0), ({ Obj* t18628 = object(5); copyInto(t18628, R3_12383); t18628->put(NM(878), TX(203)); t18628->put(NM(32), Value(3.0)); t18628->put(NM(294), Value(12.0)); t18628->put(NM(79), Value(false)); Value{t18628}; }), Value(function(w1236, "", 1, {}, 0))}; call(P14_12382, undefined, t18627, uint32_t(4)); });
(void)({ const Value t18629[] = {TX(1209), Value(1.0), ({ Obj* t18630 = object(4); copyInto(t18630, R3_12383); t18630->put(NM(878), TX(203)); t18630->put(NM(32), Value(2.6)); t18630->put(NM(79), Value(false)); Value{t18630}; }), Value(function(w1238, "", 1, {}, 0))}; call(P14_12382, undefined, t18629, uint32_t(4)); });
(void)({ const Value t18631[] = {TX(1210), Value(2.0), ({ Obj* t18632 = object(5); copyInto(t18632, R3_12383); t18632->put(NM(878), TX(203)); t18632->put(NM(32), Value(3.0)); t18632->put(NM(294), Value(23.0)); t18632->put(NM(877), HOT3_12384); Value{t18632}; }), Value(function(w1239, "", 1, {}, 0))}; call(P14_12382, undefined, t18631, uint32_t(4)); });
(void)({ const Value t18633[] = {TX(1211), Value(2.0), ({ Obj* t18634 = object(5); copyInto(t18634, R3_12383); t18634->put(NM(878), listed({TX(218), TX(681)})); t18634->put(NM(32), Value(3.0)); t18634->put(NM(294), Value(13.0)); t18634->put(NM(79), Value(false)); Value{t18634}; }), Value(function(w1240, "", 1, {}, 0))}; call(P14_12382, undefined, t18633, uint32_t(4)); });
(void)({ const Value t18635[] = {TX(1212), Value(2.0), ({ Obj* t18636 = object(3); copyInto(t18636, R3_12383); t18636->put(NM(878), TX(675)); t18636->put(NM(294), Value(3.0)); Value{t18636}; }), Value(function(w1241, "", 1, {}, 0))}; call(P14_12382, undefined, t18635, uint32_t(4)); });
(void)({ const Value t18637[] = {TX(1213), Value(2.0), ({ Obj* t18638 = object(6); t18638->put(NM(882), TX(755)); copyInto(t18638, R3_12383); t18638->put(NM(877), listed({TX(12), TX(19), TX(11), TX(10)})); t18638->put(NM(878), TX(203)); t18638->put(NM(32), Value(6.0)); t18638->put(NM(294), Value(6.0)); Value{t18638}; }), Value(function(w1242, "", 1, {}, 0))}; call(P14_12382, undefined, t18637, uint32_t(4)); });
(void)({ const Value t18639[] = {TX(1214), Value(2.0), ({ Obj* t18640 = object(5); copyInto(t18640, R3_12383); t18640->put(NM(878), TX(675)); t18640->put(NM(294), Value(2.0)); t18640->put(NM(79), Value(false)); t18640->put(NM(877), ({ Arr* t18641 = array(3); spread(t18641, EU_12385); t18641->push(TX(225)); t18641->push(TX(11)); Value{t18641}; })); Value{t18640}; }), Value(function(w1249, "", 1, {}, 0))}; call(P14_12382, undefined, t18639, uint32_t(4)); });
(void)({ const Value t18642[] = {TX(1215), Value(2.0), ({ Obj* t18643 = object(5); copyInto(t18643, R3_12383); t18643->put(NM(878), TX(203)); t18643->put(NM(32), Value(6.0)); t18643->put(NM(877), ({ Arr* t18644 = array(2); spread(t18644, EU_12385); t18644->push(TX(225)); Value{t18644}; })); t18643->put(NM(79), Value(false)); Value{t18643}; }), Value(function(w1252, "", 1, {}, 0))}; call(P14_12382, undefined, t18642, uint32_t(4)); });
(void)({ const Value t18645[] = {TX(1216), Value(0.0), ({ Obj* t18646 = object(3); copyInto(t18646, R3_12383); t18646->put(NM(878), TX(681)); t18646->put(NM(32), Value(2.6)); Value{t18646}; }), Value(function(w1257, "", 1, {}, 0))}; call(P14_12382, undefined, t18645, uint32_t(4)); });
return undefined;
}
// idle 31933
static Sleeper g1312(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12770 = c[0]; Value a2_12771 = c[1]; Value secs_12772 = c[2]; 
Value t_12773 = secs_12772;
while (less(t_12773, Value(0.0), 1)) {
{
Value s2_12774 = ({ const Value t21026 = S37_12770; ({ const Value t21027[] = {Value(2.5), Value(7.0)}; invoke(t21026, NM(304), SITE(13602), t21027, uint32_t(2)); }); }); Value k_12775 = ({ const Value t21028 = S37_12770; ({ const Value t21029[] = {TX(217), TX(217), TX(216), TX(216), TX(773), TX(952), TX(999), TX(1230), TX(741), TX(746), TX(693)}; invoke(t21028, NM(896), SITE(13603), t21029, uint32_t(11)); }); });
(void)(t_12773 = Value((num(t_12773) - num(s2_12774))));
if (truthy(({ const bool t21030 = less(get(get(S37_12770, NM(916), SITE(13604)), NM(924), SITE(13605)), Value(0.55), 1); !t21030 ? Value(t21030) : get(S37_12770, NM(824), SITE(13606)); }))) {
{
(void)({ const Value t21031 = a2_12771; ({ const Value t21032[] = {get(S37_12770, NM(824), SITE(13607))}; invoke(t21031, NM(494), SITE(13608), t21032, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21033 = a2_12771; ({ const Value t21034[] = {({ const Value t21035 = S37_12770; ({ const Value t21036[] = {TX(827), TX(773), TX(937), TX(484)}; invoke(t21035, NM(896), SITE(13609), t21036, uint32_t(4)); }); }), Value(2.4)}; invoke(t21033, NM(899), SITE(13610), t21034, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_12775, TX(1230))) {
(void)({ const Value t21037 = a2_12771; ({ const Value t21038[] = {TX(1230), Value((-24.0))}; invoke(t21037, NM(944), SITE(13611), t21038, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t21039 = a2_12771; ({ const Value t21040[] = {k_12775, ((equal(k_12775, TX(1230)) || equal(k_12775, TX(741))) ? Value(3.3) : s2_12774), made(SHAPE(200), {((equal(k_12775, TX(216)) || equal(k_12775, TX(746))) ? TX(216) : get(a2_12771, NM(10), SITE(13612))), (truthy(({ const Value t21041 = S37_12770; ({ const Value t21042[] = {Value(0.3)}; invoke(t21041, NM(702), SITE(13615), t21042, uint32_t(1)); }); })) ? Value((-num(get(a2_12771, NM(121), SITE(13613))))) : get(a2_12771, NM(121), SITE(13614)))})}; invoke(t21039, NM(899), SITE(13616), t21040, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1312(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1312(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// board2 36775
Value f1452(Value K_13391, double X_13392, Value g_13393) { Globals& G = *now_; 
const Value t23471 = K_13391; needObject(t23471); Value c2_13394 = get(t23471, NM(127), SITE(15513)); Value css11_13395 = get(t23471, NM(359), SITE(15514)); Value mixc12_13396 = get(t23471, NM(360), SITE(15515)); Value L2_13397 = get(t23471, NM(97), SITE(15516)); Value f3_13398 = get(t23471, NM(101), SITE(15517)); Value dz_13399 = get(t23471, NM(409), SITE(15518)); Value WHITE30_13400 = get(t23471, NM(1001), SITE(15519)); Value BLACK22_13401 = get(t23471, NM(1002), SITE(15520)); Value land_13402 = get(t23471, NM(287), SITE(15521)); Value world_13403 = get(t23471, NM(308), SITE(15522)); double z_13404 = 36.9; double m3_13405 = (num(f3_13398) / num(add(Value(z_13404), dz_13399))); Value x_13406 = ({ const Value t23472 = K_13391; ({ const Value t23473[] = {Value(X_13392), Value(z_13404)}; invoke(t23472, NM(419), SITE(15523), t23473, uint32_t(2)); }); }); Value y_13407 = ({ const Value t23474 = K_13391; ({ const Value t23475[] = {({ const Value t23476 = world_13403; ({ const Value t23477[] = {Value(X_13392)}; invoke(t23476, NM(481), SITE(15524), t23477, uint32_t(1)); }); }), Value(z_13404)}; invoke(t23474, NM(420), SITE(15525), t23475, uint32_t(2)); }); }); double up6_13408 = (2.5 * m3_13405); double R3_13409 = 12.5; double lit6_13410 = (0.5 + (0.5 * (1.0 - num(get(L2_13397, NM(437), SITE(15526)))))); bool usa_13411 = equal(({ Value t23479; t23479 = ({ const Value t23480 = get(get(world_13403, NM(287), SITE(15527)), NM(686), SITE(15528)); if (t23480.none()) goto L23478; get(t23480, NM(687), SITE(15529)); }); L23478: t23479; }), TX(1363));
if ((less(x_13406, Value((num(get(get(K_13391, NM(259), SITE(15530)), NM(0), SITE(15531))) - 30.0)), 0) || less(x_13406, add(get(K_13391, NM(422), SITE(15532)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land_13402; undefined; });
(void)({ const Value t23482 = ({ const Value t23481[] = {get(L2_13397, NM(92), SITE(15533)), Value(0.9)}; call(css11_13395, undefined, t23481, uint32_t(2)); }); set(c2_13394, NM(146), t23482, SITE(15534)); t23482; });
(void)({ const double t23483 = 1.2; set(c2_13394, NM(147), Value(t23483), SITE(15535)); t23483; });
(void)({ const Value t23484 = c2_13394; invoke(t23484, NM(148), SITE(15536), nullptr, uint32_t(0)); });
(void)({ const Value t23485 = c2_13394; ({ const Value t23486[] = {x_13406, y_13407}; invoke(t23485, NM(149), SITE(15537), t23486, uint32_t(2)); }); });
(void)({ const Value t23487 = c2_13394; ({ const Value t23488[] = {x_13406, Value(((num(y_13407) - up6_13408) + (R3_13409 * 0.6)))}; invoke(t23487, NM(62), SITE(15538), t23488, uint32_t(2)); }); });
(void)({ const Value t23489 = c2_13394; invoke(t23489, NM(150), SITE(15539), nullptr, uint32_t(0)); });
(void)({ const Value t23490 = c2_13394; invoke(t23490, NM(148), SITE(15540), nullptr, uint32_t(0)); });
if (usa_13411) {
{
(void)({ const Value t23491 = c2_13394; ({ const Value t23492[] = {x_13406, Value(((num(y_13407) - up6_13408) - R3_13409))}; invoke(t23491, NM(149), SITE(15541), t23492, uint32_t(2)); }); });
(void)({ const Value t23493 = c2_13394; ({ const Value t23494[] = {add(x_13406, Value(R3_13409)), Value((num(y_13407) - up6_13408))}; invoke(t23493, NM(62), SITE(15542), t23494, uint32_t(2)); }); });
(void)({ const Value t23495 = c2_13394; ({ const Value t23496[] = {x_13406, Value(((num(y_13407) - up6_13408) + R3_13409))}; invoke(t23495, NM(62), SITE(15543), t23496, uint32_t(2)); }); });
(void)({ const Value t23497 = c2_13394; ({ const Value t23498[] = {Value((num(x_13406) - R3_13409)), Value((num(y_13407) - up6_13408))}; invoke(t23497, NM(62), SITE(15544), t23498, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t23499 = c2_13394; ({ const Value t23500[] = {x_13406, Value(((num(y_13407) - up6_13408) - (R3_13409 * 1.05)))}; invoke(t23499, NM(149), SITE(15545), t23500, uint32_t(2)); }); });
(void)({ const Value t23501 = c2_13394; ({ const Value t23502[] = {add(x_13406, Value((R3_13409 * 1.1))), Value(((num(y_13407) - up6_13408) + (R3_13409 * 0.8)))}; invoke(t23501, NM(62), SITE(15546), t23502, uint32_t(2)); }); });
(void)({ const Value t23503 = c2_13394; ({ const Value t23504[] = {Value((num(x_13406) - (R3_13409 * 1.1))), Value(((num(y_13407) - up6_13408) + (R3_13409 * 0.8)))}; invoke(t23503, NM(62), SITE(15547), t23504, uint32_t(2)); }); });
}
}
(void)({ const Value t23505 = c2_13394; invoke(t23505, NM(158), SITE(15548), nullptr, uint32_t(0)); });
(void)({ const Value t23508 = ({ const Value t23506[] = {({ const Value t23507[] = {get(L2_13397, NM(287), SITE(15549)), (usa_13411 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE30_13400), Value((0.85 * lit6_13410))}; call(mixc12_13396, undefined, t23507, uint32_t(3)); })}; call(css11_13395, undefined, t23506, uint32_t(1)); }); set(c2_13394, NM(49), t23508, SITE(15550)); t23508; });
(void)({ const Value t23509 = c2_13394; invoke(t23509, NM(74), SITE(15551), nullptr, uint32_t(0)); });
(void)({ const Value t23510 = TX(51); set(c2_13394, NM(125), t23510, SITE(15552)); t23510; });
(void)({ const Value t23513 = (usa_13411 ? TX(71) : ({ const Value t23511[] = {({ const Value t23512[] = {get(L2_13397, NM(287), SITE(15553)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit6_13410)}; call(mixc12_13396, undefined, t23512, uint32_t(3)); })}; call(css11_13395, undefined, t23511, uint32_t(1)); })); set(c2_13394, NM(146), t23513, SITE(15554)); t23513; });
(void)({ const double t23514 = (usa_13411 ? 1.2 : 2.4); set(c2_13394, NM(147), Value(t23514), SITE(15555)); t23514; });
(void)({ const Value t23515 = c2_13394; invoke(t23515, NM(150), SITE(15556), nullptr, uint32_t(0)); });
Value B8_13412 = ({ const Value t23520 = ({ Value t23517; t23517 = ({ const Value t23518 = get(get(get(K_13391, NM(308), SITE(15557)), NM(287), SITE(15558)), NM(994), SITE(15559)); if (t23518.none()) goto L23516; element(t23518, get(g_13393, NM(88), SITE(15560))); }); L23516: t23517; }); truthy(t23520) ? t23520 : ({ Value t23519 = G.BEASTS_795; element(t23519, get(g_13393, NM(88), SITE(15561))); }); });
if (!truthy(B8_13412)) {
return undefined;
}
Value dark4_13413 = TX(71); Value tall_13414 = ({ const Value t23521 = get(B8_13412, NM(978), SITE(15562)); truthy(t23521) ? t23521 : get(B8_13412, NM(543), SITE(15563)); }); double k_13415 = (({ double t23522 = (10.5 / num(tall_13414)); Jmin(t23522, (14.0 / (truthy(get(B8_13412, NM(64), SITE(15566))) ? (num(get(B8_13412, NM(64), SITE(15564))) * 2.0) : (num(get(B8_13412, NM(543), SITE(15565))) * 1.9)))); }) * (usa_13411 ? 1.05 : 0.82)); double yy_13416 = ({ double t23523 = (num(y_13407) - up6_13408); (t23523 + (usa_13411 ? ((num(tall_13414) * k_13415) / 2.0) : (R3_13409 * 0.56))); });
(void)({ const Value t23524 = c2_13394; invoke(t23524, NM(54), SITE(15567), nullptr, uint32_t(0)); });
if (truthy(get(B8_13412, NM(429), SITE(15568)))) {
(void)({ const Value t23525 = B8_13412; ({ const Value t23526[] = {c2_13394, x_13406, Value(yy_13416), Value(k_13415), made(SHAPE(276), {Value(1.0), Value(0.0), Value(function(w1453, "tone", 0, {dark4_13413}, 2)), dark4_13413, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t23525, NM(429), SITE(15569), t23526, uint32_t(5)); }); });
} else {
(void)({ Value t23528; t23528 = ({ const Value t23529 = K_13391; const Value t23530 = get(t23529, NM(496), SITE(15570)); if (t23530.none()) goto L23527; ({ const Value t23531[] = {get(g_13393, NM(88), SITE(15571)), x_13406, Value(yy_13416), Value(k_13415), dark4_13413}; call(t23530, t23529, t23531, uint32_t(5)); }); }); L23527: t23528; });
}
(void)({ const Value t23532 = c2_13394; invoke(t23532, NM(61), SITE(15572), nullptr, uint32_t(0)); });
return undefined;
}
// pic2 38036
Value f1484(Value q3_13773, double w_13743, double h4_13744) { 
Value c3_13774 = ({ const Value t24142 = global(NM(30), SITE(15827)); ({ const Value t24143[] = {TX(453)}; invoke(t24142, NM(721), SITE(15828), t24143, uint32_t(1)); }); });
(void)({ const double t24144 = w_13743; set(c3_13774, NM(51), Value(t24144), SITE(15829)); t24144; });
(void)({ const double t24145 = h4_13744; set(c3_13774, NM(481), Value(t24145), SITE(15830)); t24145; });
(void)({ const Value t24148 = ({ const Value t24146 = c3_13774; ({ const Value t24147[] = {TX(454)}; invoke(t24146, NM(722), SITE(15831), t24147, uint32_t(1)); }); }); ({ const Value t24149[] = {q3_13773, Value(0.0), Value(0.0)}; invoke(t24148, NM(725), SITE(15832), t24149, uint32_t(3)); }); });
return c3_13774;
}
// function 38529
Value w1492(const Call& c) { (void)c;     Value q2_13856 = c[0]; 
return element(q2_13856, 0.0);
}
// moto 41368
Value f1541(Value st4_14221) { Globals& G = *now_; 
const Value t25010 = listOf(({ const Value t25008 = ({ const Value t25006 = ({ const Value t25004 = st4_14221; ({ const Value t25005[] = {Value(5.0)}; invoke(t25004, NM(358), SITE(16394), t25005, uint32_t(1)); }); }); ({ const Value t25007[] = {TX(1409)}; invoke(t25006, NM(45), SITE(16395), t25007, uint32_t(1)); }); }); ({ const Value t25009[] = {Value(function(w1542, "", 1, {}, 2))}; invoke(t25008, NM(41), SITE(16396), t25009, uint32_t(1)); }); })); Value a2_14222 = element(t25010, 0.0); Value rim4_14223 = element(t25010, 1.0); Value disc_14224 = element(t25010, 2.0); Value hub2_14225 = element(t25010, 3.0); Value laced_14226 = ({ const Value t25011 = a2_14222; ({ const Value t25012[] = {TX(1418)}; invoke(t25011, NM(468), SITE(16397), t25012, uint32_t(1)); }); }); double n3_14227 = (truthy(laced_14226) ? num(element(({ const Value t25013 = a2_14222; ({ const Value t25014[] = {TX(335)}; invoke(t25013, NM(45), SITE(16398), t25014, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate5_14228 = construct(global(NM(485), SITE(16399)), nullptr, uint32_t(0)); Value hole3_14229 = construct(global(NM(485), SITE(16400)), nullptr, uint32_t(0)); const Value t25018 = listOf(({ const Value t25016 = ({ const Value t25015 = hub2_14225; truthy(t25015) ? t25015 : TX(1419); }); ({ const Value t25017[] = {TX(25)}; invoke(t25016, NM(45), SITE(16401), t25017, uint32_t(1)); }); })); Value hr_14230 = element(t25018, 0.0); Value t25019 = element(t25018, 1.0); if (t25019.undef()) t25019 = TX(1420); Value hm_14231 = t25019; Value p_14232 = construct(global(NM(485), SITE(16402)), nullptr, uint32_t(0)); Value q2_14233 = construct(global(NM(485), SITE(16403)), nullptr, uint32_t(0));
if (truthy(laced_14226)) {
{ double i_14235 = 0.0;
for (; (i_14235 < n3_14227); (i_14235 = (i_14235 + 1.0))) {
{
double t_14236 = (({ double t25021 = i_14235; (t25021 * G.TAU22_1114); }) / n3_14227); double g_14237 = ((Jmod(i_14235, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_14238 = 0.2; double b_14239 = (t_14236 + (g_14237 * 0.98));
(void)({ const Value t25022 = p_14232; ({ const Value t25023[] = {Value((h4_14238 * std::cos(b_14239))), Value((h4_14238 * std::sin(b_14239)))}; invoke(t25022, NM(149), SITE(16404), t25023, uint32_t(2)); }); });
(void)({ const Value t25024 = p_14232; ({ const Value t25025[] = {Value((0.95 * std::cos(t_14236))), Value((0.95 * std::sin(t_14236)))}; invoke(t25024, NM(62), SITE(16405), t25025, uint32_t(2)); }); });
if ((Jmod(i_14235, 4.0) == 0.0)) {
{
(void)({ const Value t25026 = q2_14233; ({ const Value t25027[] = {Value((0.1 * std::cos(t_14236))), Value((0.1 * std::sin(t_14236)))}; invoke(t25026, NM(149), SITE(16406), t25027, uint32_t(2)); }); });
(void)({ const Value t25028 = q2_14233; ({ const Value t25029[] = {Value((0.95 * std::cos(t_14236))), Value((0.95 * std::sin(t_14236)))}; invoke(t25028, NM(62), SITE(16407), t25029, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t25030 = plate5_14228; ({ const Value t25031[] = {Value(1.0), Value(0.0)}; invoke(t25030, NM(149), SITE(16408), t25031, uint32_t(2)); }); });
(void)({ const Value t25032 = plate5_14228; ({ const Value t25033[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1114)}; invoke(t25032, NM(162), SITE(16409), t25033, uint32_t(5)); }); });
(void)({ const Value t25034 = plate5_14228; invoke(t25034, NM(158), SITE(16410), nullptr, uint32_t(0)); });
(void)f1516(plate5_14228, hole3_14229, element(({ const Value t25037 = ({ const Value t25035 = a2_14222; ({ const Value t25036[] = {Value(5.0)}; invoke(t25035, NM(358), SITE(16411), t25036, uint32_t(1)); }); }); ({ const Value t25038[] = {TX(502)}; invoke(t25037, NM(45), SITE(16412), t25038, uint32_t(1)); }); }), 0.0), Value(true));
(void)f1516(p_14232, q2_14233, ({ const Value t25039 = a2_14222; ({ const Value t25040[] = {Value(5.0)}; invoke(t25039, NM(358), SITE(16413), t25040, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t25041 = global(NM(2), SITE(16414)); ({ const Value t25042[] = {listed({p_14232, q2_14233, Value(0.0)}), made(SHAPE(294), {made(SHAPE(295), {laced_14226, Value(n3_14227), plate5_14228, ({ const Value t25044 = ({ const Value t25043[] = {rim4_14223}; call(global(NM(1054), SITE(16415)), undefined, t25043, uint32_t(1)); }); truthy(t25044) ? t25044 : Value(1.6); }), element(({ const Value t25046 = ({ const Value t25045 = rim4_14223; truthy(t25045) ? t25045 : TX(26); }); ({ const Value t25047[] = {TX(25)}; invoke(t25046, NM(45), SITE(16416), t25047, uint32_t(1)); }); }), 1.0), (truthy(disc_14224) ? ({ const Value t25050 = ({ const Value t25048 = disc_14224; ({ const Value t25049[] = {TX(25)}; invoke(t25048, NM(45), SITE(16417), t25049, uint32_t(1)); }); }); ({ const Value t25051[] = {global(NM(1021), SITE(16418))}; invoke(t25050, NM(41), SITE(16419), t25051, uint32_t(1)); }); }) : null), Value(num(hr_14230)), hm_14231})})}; invoke(t25041, NM(542), SITE(16420), t25042, uint32_t(2)); }); });
}
// function 43963
Value w1689(const Call& c) { (void)c;     Value v_15193 = c[0]; 
return Value(Jround((num(v_15193) * 24.0)));
}
// function 43965
Value w1690(const Call& c) { (void)c;   const Value m3_15188 = c.fn->held_()[0];  Value v_15194 = c[0]; Value i_15195 = c[1]; 
return Value(((num(v_15194) * Jround((num(element(get(m3_15188, NM(101), SITE(18298)), i_15195)) * 24.0))) / 24.0));
}
// function 44246
Value w1755(const Call& c) { (void)c;     Value q2_15490 = c[0]; 
return Value((f1744(q2_15490) + 0.6));
}
// hourAt 46762
Value f1826(Value tz_16588, Value when_16589) { if (missing(when_16589)) when_16589 = construct(global(NM(625), SITE(19512)), nullptr, uint32_t(0)); 
{ try {
Value p_16590 = ({ const Value t29804 = global(NM(2), SITE(19513)); ({ const Value t29805[] = {({ const Value t29809 = ({ const Value t29807 = ({ const Value t29806[] = {TX(1637), made(SHAPE(325), {tz_16588, TX(1638), TX(1638), TX(1639)})}; construct(get(global(NM(1277), SITE(19514)), NM(1278), SITE(19515)), t29806, uint32_t(2)); }); ({ const Value t29808[] = {when_16589}; invoke(t29807, NM(1279), SITE(19516), t29808, uint32_t(1)); }); }); ({ const Value t29810[] = {Value(function(w1827, "", 1, {}, 2))}; invoke(t29809, NM(41), SITE(19517), t29810, uint32_t(1)); }); })}; invoke(t29804, NM(1062), SITE(19518), t29805, uint32_t(1)); }); });
return Value(({ double t29811 = num(get(p_16590, NM(292), SITE(19519))); (t29811 + (num(get(p_16590, NM(1275), SITE(19520))) / 60.0)); }));
}
 catch (Thrown& t29803) { (void)t29803; 
return ({ Value t29814 = ({ const Value t29812 = when_16589; invoke(t29812, NM(1280), SITE(19521), nullptr, uint32_t(0)); }); add(t29814, Value((num(({ const Value t29813 = when_16589; invoke(t29813, NM(1281), SITE(19522), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// function 49056
Value w1858(const Call& c) { (void)c;   const Value M1_16752 = c.fn->held_()[0]; const double grey_16747 = num(c.fn->held_()[1]); const Value land_16754 = c.fn->held_()[2]; const Value dusty2_16749 = c.fn->held_()[3]; const double share__16748 = num(c.fn->held_()[4]);  Value o_16881 = c[0]; 
return f1856(o_16881, M1_16752, grey_16747, land_16754, dusty2_16749, share__16748);
}
// glareLow 50967
Value f1900(double q2_17591, Box* inTunnel_17277, Box* L2_17220, Box* w_17172, Box* yh_17196, Box* here3_17191, Box* sunX_17205, Value box10_17168, Box* c2_17167, Box* bot_17197) { Globals& G = *now_; 
if (truthy(({ const Value t32611 = inTunnel_17277->v; truthy(t32611) ? t32611 : Value(less(get(L2_17220->v, NM(1296), SITE(21196)), Value(0.02), 0)); }))) {
return undefined;
}
double R3_17592 = (num(w_17172->v) * 0.74); double Y02_17593 = (num(yh_17196->v) - 6.0); double A4_17594 = ({ double t32615 = ({ double t32612 = ((0.3 * q2_17591) * num(get(L2_17220->v, NM(1296), SITE(21197)))); (t32612 * (1.0 - (0.5 * num(get(here3_17191->v, NM(333), SITE(21198)))))); }); (t32615 * (1.0 - num(({ const Value t32613[] = {Value(std::fabs(({ double t32614 = (num(sunX_17205->v) - num(get(box10_17168, NM(0), SITE(21199)))); (t32614 - (num(w_17172->v) / 2.0)); }))), Value((num(w_17172->v) * 0.5)), Value((num(w_17172->v) * 1.1))}; call(G.ease_27, undefined, t32613, uint32_t(3)); })))); });
if ((A4_17594 < 0.006)) {
return undefined;
}
Value g_17595 = ({ const Value t32616 = c2_17167->v; ({ const Value t32617[] = {sunX_17205->v, Value(Y02_17593), Value(0.0), sunX_17205->v, Value(Y02_17593), Value(R3_17592)}; invoke(t32616, NM(282), SITE(21200), t32617, uint32_t(6)); }); });
for (Walk t32618(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t32618.next();) { const Value t32619 = listOf(t32618.now()); Value u_17597 = element(t32619, 0.0); Value e_17598 = element(t32619, 1.0);
(void)({ const Value t32620 = g_17595; ({ const Value t32621[] = {u_17597, ({ const Value t32622[] = {get(L2_17220->v, NM(130), SITE(21201)), Value((A4_17594 * num(e_17598)))}; call(G.css_1335, undefined, t32622, uint32_t(2)); })}; invoke(t32620, NM(68), SITE(21202), t32621, uint32_t(2)); }); });
}
(void)({ const Value t32623 = g_17595; set(c2_17167->v, NM(49), t32623, SITE(21203)); t32623; });
double y02_17596 = Jmax(num(get(box10_17168, NM(33), SITE(21204))), (Y02_17593 - R3_17592));
(void)({ const Value t32624 = c2_17167->v; ({ const Value t32625[] = {get(box10_17168, NM(0), SITE(21205)), Value(y02_17596), w_17172->v, Value((Jmin(num(bot_17197->v), (Y02_17593 + R3_17592)) - y02_17596))}; invoke(t32624, NM(73), SITE(21206), t32625, uint32_t(4)); }); });
return undefined;
}
// function 50200
Value w2134(const Call& c) { (void)c;   const Value q2_19198 = c.fn->held_()[0]; const Value a2_19199 = c.fn->held_()[1];  Value K2_19200 = c[0]; 
return ({ const Value t36975 = K2_19200; const Value t36976 = element(t36975, q2_19198); ({ Arr* t36977 = array(1); spread(t36977, a2_19199); const Value t36977r = call(t36976, t36975, t36977->a, uint32_t(t36977->n)); keep(t36977); t36977r; }); });
}
// function 52666
Value w2186(const Call& c) { (void)c;   Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17294 = num(c.fn->held_()[2]); const Value A3_17300 = c.fn->held_()[3]; Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17169 = c.fn->held_()[5]; Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_17298 = c.fn->held_()[8]; const Value V3_17299 = c.fn->held_()[9]; Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_19446 = c[0]; Value k2_19447 = c[1]; 
return ({ const Value t37273 = c2_17167->v; const Value t37274 = element(t37273, (truthy(k2_19447) ? TX(56) : TX(57))); ({ Arr* t37275 = array(1); spread(t37275, f2184(i_19446, X02_17295, dX_17294, A3_17300, seaNow_17285, world_17169, PX_17199, PY_17200, P14_17298, V3_17299, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193)); const Value t37275r = call(t37274, t37273, t37275->a, uint32_t(t37275->n)); keep(t37275); t37275r; }); });
}
// function 56464
Value w2337(const Call& c) { (void)c;   const Value tall_20562 = c.fn->held_()[0];  Value q2_20584 = c[0]; 
return Value(({ Value t39219 = element(q2_20584, 2.0); less(t39219, Value((num(element(tall_20562, 0.0)) * 0.5)), 1); }));
}
// function 56556
Value w2348(const Call& c) { (void)c;     Value q2_20677 = c[0]; 
return Value((truthy(get(q2_20677, NM(1118), SITE(25121))) ? 1.0 : 0.0));
}
// function 58931
Value w2387(const Call& c) { (void)c;   const Value c2_20979 = c.fn->held_()[0]; const Value x_20990 = c.fn->held_()[1]; const double u_20991 = num(c.fn->held_()[2]); const Value far6_20986 = c.fn->held_()[3]; const Value base9_20994 = c.fn->held_()[4];  Value r_21028 = c[0]; Value i_21029 = c[1]; 
return ({ const Value t40242 = c2_20979; const Value t40243 = element(t40242, (truthy(i_21029) ? TX(56) : TX(57))); ({ const Value t40244[] = {add(x_20990, Value((num(r_21028) * u_20991))), Value((f2383((f2384(r_21028, far6_20986) - 380.0), base9_20994, u_20991) - 0.3))}; call(t40243, t40242, t40244, uint32_t(2)); }); });
}
// function 59132
Value w2411(const Call& c) { (void)c;     Value q2_21232 = c[0]; 
return Value(equal(get(q2_21232, NM(9), SITE(25882)), TX(18)));
}
// r 59823
Value f2463(double n4_21710, Value s2_21696) { Globals& G = *now_; 
return ({ const Value t41723[] = {s2_21696, Value(n4_21710), Value(33.0)}; call(G.hash_28, undefined, t41723, uint32_t(3)); });
}
// P14 61005
Value f2561(Value i_22348, Value lo_22267, Value q2_22239, Value hi_22268, Box* S37_22240) { 
return (less(i_22348, Value(0.0), 0) ? lo_22267 : (less(i_22348, get(q2_22239, NM(1531), SITE(27413)), 3) ? hi_22268 : element(get(S37_22240->v, NM(702), SITE(27412)), i_22348)));
}
// t 62855
Value f2617(Value q2_22789, Value K_22777) { 
return ({ const Value t44275 = K_22777; ({ const Value t44276[] = {({ const Value t44277 = K_22777; ({ const Value t44278[] = {({ const Value t44279 = get(K_22777, NM(97), SITE(28028)); ({ const Value t44280[] = {q2_22789}; invoke(t44279, NM(393), SITE(28029), t44280, uint32_t(1)); }); }), get(get(K_22777, NM(97), SITE(28030)), NM(287), SITE(28031)), Value(0.1)}; invoke(t44277, NM(360), SITE(28032), t44278, uint32_t(3)); }); })}; invoke(t44275, NM(359), SITE(28033), t44276, uint32_t(1)); }); });
}
// function 63101
Value w2641(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_22858 = c.fn->held_()[0]; const Value seen2_22866 = c.fn->held_()[1]; const Value at11_22870 = c.fn->held_()[2]; const Value K_22856 = c.fn->held_()[3]; const Value Q_22857 = c.fn->held_()[4]; const Value U2_22871 = c.fn->held_()[5]; const Value thing2_22868 = c.fn->held_()[6]; const Value busy3_22863 = c.fn->held_()[7]; const Value time_22861 = c.fn->held_()[8]; const Value c2_22859 = c.fn->held_()[9]; const Value row7_22869 = c.fn->held_()[10];  Value i_22942 = c[0]; Value r_22943 = c[1]; 
double X_22944 = (num(({ Value t44655 = add(i_22942, Value(0.5)); add(t44655, Value((0.5 * (num(({ const Value t44654[] = {Value(1.0)}; call(r_22943, undefined, t44654, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_22945 = ({ const Value t44656[] = {Value(0.0)}; call(r_22943, undefined, t44656, uint32_t(1)); }); double z_22946 = (52.0 + (3.0 * num(({ const Value t44657[] = {Value(2.0)}; call(r_22943, undefined, t44657, uint32_t(1)); })))); double sd_22947 = std::floor((num(({ const Value t44658[] = {Value(3.0)}; call(r_22943, undefined, t44658, uint32_t(1)); })) * 12.0));
if (truthy(get(st4_22858, NM(555), SITE(28249)))) {
{
double g_22948 = Jmod((Jmod(num(i_22942), 24.0) + 24.0), 24.0); double C3_22949 = (num(add(i_22942, Value(0.5))) * 9.0);
if (truthy(({ const Value t44660 = ({ const Value t44659 = get(st4_22858, NM(492), SITE(28250)); !truthy(t44659) ? t44659 : Value((g_22948 > 9.0)); }); !truthy(t44660) ? t44660 : Value((g_22948 < 13.0)); }))) {
{
if (((g_22948 == 11.0) && f2629(Value(C3_22949), Value(54.0), Value(16.0), K_22856, Q_22857))) {
(void)f2638(Value(54.0), Value(function(w2642, "", 0, {K_22856, Q_22857, U2_22871, st4_22858, Value(C3_22949), r_22943, i_22942}, 2)), row7_22869);
}
return undefined;
}
}
if (truthy(double(i32(num(i_22942)) & i32(1.0)))) {
{
Value own8_22950 = ({ const Value t44661[] = {st4_22858, get(Q_22857, NM(296), SITE(28251)), i_22942}; call(G.landmark2_1852, undefined, t44661, uint32_t(3)); });
if (truthy(({ const Value t44663 = ({ const Value t44662 = own8_22950; truthy(t44662) ? t44662 : Value(less(q2_22945, get(st4_22858, NM(14), SITE(28252)), 0)); }); !truthy(t44663) ? t44663 : Value(f2629(Value(C3_22949), Value(z_22946), Value(6.0), K_22856, Q_22857)); }))) {
{
Value it_22951 = ({ const Value t44666 = own8_22950; truthy(t44666) ? t44666 : ({ const Value t44664[] = {st4_22858, ({ const Value t44665[] = {Value(4.0)}; call(r_22943, undefined, t44665, uint32_t(1)); })}; call(G.pickItem_1853, undefined, t44664, uint32_t(2)); }); });
(void)f2638(Value(z_22946), Value(function(w2643, "", 0, {K_22856, Q_22857, U2_22871, it_22951, Value(C3_22949), Value(z_22946), r_22943, i_22942}, 2)), row7_22869);
return undefined;
}
}
}
}
}
}
if (!f2629(Value(X_22944), Value(z_22946), undefined, K_22856, Q_22857)) {
return undefined;
}
if (less(q2_22945, get(st4_22858, NM(868), SITE(28253)), 0)) {
(void)f2638(Value(z_22946), Value(function(w2644, "", 0, {st4_22858, thing2_22868, Value(X_22944), Value(z_22946), Value(sd_22947), seen2_22866, K_22856, Q_22857}, 2)), row7_22869);
} else {
if ((less(q2_22945, add(get(st4_22858, NM(868), SITE(28254)), Value(0.1)), 0) && !equal(get(Q_22857, NM(9), SITE(28255)), TX(1666)))) {
(void)f2638(Value(z_22946), Value(function(w2645, "", 0, {thing2_22868, Value(X_22944), Value(z_22946), Value(sd_22947), seen2_22866, K_22856, Q_22857}, 2)), row7_22869);
} else {
if (truthy(({ const bool t44667 = less(q2_22945, add(get(st4_22858, NM(868), SITE(28256)), Value(0.18)), 0); !t44667 ? Value(t44667) : get(st4_22858, NM(1562), SITE(28257)); }))) {
(void)f2638(Value(z_22946), Value(function(w2646, "", 0, {Value(X_22944), K_22856, Q_22857, Value(z_22946), r_22943, busy3_22863}, 2)), row7_22869);
} else {
if (truthy(({ const bool t44668 = less(q2_22945, add(get(st4_22858, NM(868), SITE(28258)), Value(0.24)), 0); !t44668 ? Value(t44668) : get(st4_22858, NM(1562), SITE(28259)); }))) {
(void)f2638(Value(z_22946), Value(function(w2647, "", 0, {thing2_22868, Value(X_22944), Value(z_22946), Value(sd_22947), seen2_22866, K_22856, Q_22857}, 2)), row7_22869);
} else {
if (truthy(({ const bool t44669 = less(q2_22945, add(get(st4_22858, NM(868), SITE(28260)), Value(0.27)), 0); !t44669 ? Value(t44669) : get(st4_22858, NM(866), SITE(28261)); }))) {
(void)f2638(Value(z_22946), Value(function(w2648, "", 0, {thing2_22868, Value(X_22944), Value(z_22946), busy3_22863, time_22861, r_22943, K_22856, seen2_22866, Q_22857}, 2)), row7_22869);
} else {
if (truthy(({ const bool t44670 = less(q2_22945, add(get(st4_22858, NM(868), SITE(28262)), Value(0.3)), 0); !t44670 ? Value(t44670) : get(st4_22858, NM(866), SITE(28263)); }))) {
(void)f2638(Value(z_22946), Value(function(w2649, "", 0, {thing2_22868, Value(X_22944), Value(z_22946), K_22856, c2_22859, time_22861, Q_22857, seen2_22866}, 2)), row7_22869);
}
}
}
}
}
}
if ((less(({ const Value t44671[] = {Value(20.0)}; call(r_22943, undefined, t44671, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q_22857, NM(9), SITE(28264)), TX(1666)))) {
(void)f2638(Value(43.0), Value(function(w2650, "", 0, {seen2_22866, Value(X_22944), thing2_22868, r_22943, busy3_22863, K_22856, i_22942, Q_22857}, 2)), row7_22869);
}
return undefined;
}
// function 63162
Value w2654(const Call& c) { (void)c;   const Value K_22856 = c.fn->held_()[0]; const Value Q_22857 = c.fn->held_()[1]; const double S37_22872 = num(c.fn->held_()[2]); const Value st4_22858 = c.fn->held_()[3];   
return f2620(K_22856, Q_22857, 39.7, (-2.9), 90.0, (0.5 * S37_22872), 4.0, ({ Obj* t44716 = object(4); copyInto(t44716, st4_22858); t44716->put(NM(100), Value(true)); t44716->put(NM(1548), Value(0.2)); t44716->put(NM(1549), Value(0.1)); Value{t44716}; }));
}
// nebula 64488
Value f2805(Value sd_23885) { Globals& G = *now_; 
if (!equal(({ Value t46879; t46879 = ({ const Value t46880 = G.cloudy2_1927; if (t46880.none()) goto L46878; get(t46880, NM(1543), SITE(29626)); }); L46878: t46879; }), sd_23885)) {
{
(void)(G.cloudy2_1927 = null);
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
Value el2_23889 = ({ const Value t46881 = global(NM(30), SITE(29627)); ({ const Value t46882[] = {TX(453)}; invoke(t46881, NM(721), SITE(29628), t46882, uint32_t(1)); }); });
(void)({ const double t46883 = G.NW_1928; set(el2_23889, NM(51), Value(t46883), SITE(29629)); t46883; });
(void)({ const double t46884 = G.NT_1930; set(el2_23889, NM(481), Value(t46884), SITE(29630)); t46884; });
Value g_23890 = ({ const Value t46885 = el2_23889; ({ const Value t46886[] = {TX(454)}; invoke(t46885, NM(722), SITE(29631), t46886, uint32_t(1)); }); }); Value im2_23891 = ({ Value t46888; t46888 = ({ const Value t46889 = g_23890; if (t46889.none()) goto L46887; const Value t46890 = get(t46889, NM(723), SITE(29632)); if (t46890.none()) goto L46887; ({ const Value t46891[] = {Value(G.NW_1928), Value(G.NT_1930)}; call(t46890, t46889, t46891, uint32_t(2)); }); }); L46887: t46888; });
if (!truthy(({ Value t46893; t46893 = ({ const Value t46894 = im2_23891; if (t46894.none()) goto L46892; get(t46894, NM(724), SITE(29633)); }); L46892: t46893; }))) {
return null;
}
(void)(G.cloudy2_1927 = made(SHAPE(480), {sd_23885, el2_23889, g_23890, im2_23891, Value(0.0)}));
}
}
Value q2_23886 = G.cloudy2_1927;
if (({ Value t46895 = get(q2_23886, NM(470), SITE(29634)); less(t46895, Value(G.NT_1930), 3); })) {
return get(q2_23886, NM(435), SITE(29635));
}
Value im_23888 = get(q2_23886, NM(1570), SITE(29636));
{ double n3_23901 = 0.0;
for (; ((n3_23901 < 6.0) && ({ Value t46901 = get(q2_23886, NM(470), SITE(29639)); less(t46901, Value(G.NT_1930), 0); })); (n3_23901 = (n3_23901 + 1.0)), ({ const Value t46896 = q2_23886; const Value t46898 = get(t46896, NM(470), SITE(29637)); const double t46899 = (num(t46898) + 1.0); set(t46896, NM(470), Value(t46899), SITE(29638)); t46899; })) {
{ double i_23902 = 0.0;
for (; ({ double t46903 = i_23902; (t46903 < G.NW_1928); }); (i_23902 = (i_23902 + 1.0))) {
{
Value j_23903 = get(q2_23886, NM(470), SITE(29640)); double x_23904 = ({ double t46905 = ({ double t46904 = i_23902; (t46904 / G.NW_1928); }); (t46905 * G.TAU38_1914); }); double y_23905 = (((num(j_23903) / G.NH_1929) - 0.5) * 2.0); double line8_23906 = ((y_23905 + 0.42) - (0.52 * std::sin((x_23904 + 1.0)))); double o_23907 = (({ double t46906 = (num(j_23903) * G.NW_1928); (t46906 + i_23902); }) * 4.0);
if ((std::fabs(line8_23906) > 0.75)) {
{
(void)({ const double t46907 = 0.0; put(get(im_23888, NM(724), SITE(29641)), Value((o_23907 + 3.0)), Value(t46907)); t46907; });
continue;
}
}
double f1_23908 = f2806(3300.0, (x_23904 * 1.4), (y_23905 * 2.4), sd_23885); double f22_23909 = f2806(3330.0, ((x_23904 * 2.0) + 2.0), (y_23905 * 3.0), sd_23885); double band5_23910 = ((0.8 * std::exp((-Jpow((line8_23906 / 0.13), 2.0)))) + (0.34 * std::exp((-Jpow((line8_23906 / 0.34), 2.0))))); double core_23911 = (std::exp((-Jpow((line8_23906 / 0.1), 2.0))) * std::exp((-Jpow((std::sin(((x_23904 - 1.2) / 2.0)) / 0.34), 2.0)))); double dust2_23912 = (num(({ const Value t46908[] = {Value((f22_23909 + (0.35 * f1_23908))), Value((-0.16)), Value(0.3)}; call(G.ease_27, undefined, t46908, uint32_t(3)); })) * std::exp((-Jpow(((line8_23906 - (0.05 * f1_23908)) / 0.085), 2.0)))); double k_23913 = (Jmax(0.0, ((band5_23910 * (0.55 + (0.75 * num(({ const Value t46909[] = {Value(f1_23908), Value((-0.45)), Value(0.6)}; call(G.ease_27, undefined, t46909, uint32_t(3)); }))))) + (0.75 * core_23911))) * (1.0 - (0.84 * dust2_23912)));
(void)({ const double t46910 = 150.0; put(get(im_23888, NM(724), SITE(29642)), Value(o_23907), Value(t46910)); t46910; });
(void)({ const double t46911 = (152.0 - (6.0 * core_23911)); put(get(im_23888, NM(724), SITE(29643)), Value((o_23907 + 1.0)), Value(t46911)); t46911; });
(void)({ const double t46912 = (170.0 - (40.0 * core_23911)); put(get(im_23888, NM(724), SITE(29644)), Value((o_23907 + 2.0)), Value(t46912)); t46912; });
(void)({ const double t46913 = Jmin(230.0, (176.0 * k_23913)); put(get(im_23888, NM(724), SITE(29645)), Value((o_23907 + 3.0)), Value(t46913)); t46913; });
}
} }
} }
if (({ Value t46914 = get(q2_23886, NM(470), SITE(29646)); less(t46914, Value(G.NT_1930), 3); })) {
(void)({ const Value t46915 = get(q2_23886, NM(362), SITE(29647)); ({ const Value t46916[] = {im_23888, Value(0.0), Value(0.0)}; invoke(t46915, NM(725), SITE(29648), t46916, uint32_t(3)); }); });
}
return null;
}
// guests 64592
Value f2811(Value E2_23959, double view10_23960, Value turn4_23961, double big3_23962) { Globals& G = *now_; 
const Value t46972 = E2_23959; needObject(t46972); Value w_23963 = get(t46972, NM(308), SITE(29705)); Value c2_23964 = get(t46972, NM(127), SITE(29706)); Value L2_23965 = get(t46972, NM(97), SITE(29707)); Value box10_23966 = get(t46972, NM(259), SITE(29708)); Value right_23967 = get(t46972, NM(422), SITE(29709)); Value yh_23968 = get(t46972, NM(705), SITE(29710)); Value f3_23969 = get(t46972, NM(101), SITE(29711)); Value time_23970 = get(t46972, NM(90), SITE(29712)); Value seed2_23971 = get(w_23963, NM(296), SITE(29713)); double wide3_23972 = (truthy(get(get(E2_23959, NM(310), SITE(29716)), NM(40), SITE(29717))) ? Jmin(1.0, (((num(right_23967) - num(get(box10_23966, NM(0), SITE(29714)))) / 2.0) / num(f3_23969))) : std::atan((((num(right_23967) - num(get(box10_23966, NM(0), SITE(29715)))) / 2.0) / num(f3_23969)))); double bright2_23973 = (0.75 + (0.25 * num(get(L2_23965, NM(437), SITE(29718)))));
{
Value e_23974 = f2795(seed2_23971, TX(331), time_23970);
if (truthy(e_23974)) {
{
Value v0_23975 = ({ const Value t46973[] = {w_23963, TX(331), get(e_23974, NM(304), SITE(29719)), Value(view10_23960)}; call(G.start_1932, undefined, t46973, uint32_t(4)); }); double d_23976 = (less(({ const Value t46974 = e_23974; ({ const Value t46975[] = {Value(4.0)}; invoke(t46974, NM(313), SITE(29720), t46975, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_23977 = ({ const Value t46976[] = {add(v0_23975, Value(((d_23976 * ((1.3 * wide3_23972) + 0.3)) * ((2.0 * num(get(e_23974, NM(827), SITE(29721)))) - 1.0)))), Value(({ double t46979 = (0.3 + (0.14 * num(({ const Value t46977 = e_23974; ({ const Value t46978[] = {Value(5.0)}; invoke(t46977, NM(313), SITE(29722), t46978, uint32_t(1)); }); })))); (t46979 - (0.1 * Jpow(((2.0 * num(get(e_23974, NM(827), SITE(29723)))) - 1.0), 2.0))); }))}; call(turn4_23961, undefined, t46976, uint32_t(2)); });
if (truthy(p_23977)) {
{
(void)({ const Value t46980[] = {c2_23964, element(p_23977, 0.0), element(p_23977, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright2_23973)}; call(G.dot_1934, undefined, t46980, uint32_t(6)); });
(void)({ const Value t46982 = ({ const Value t46981[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright2_23973))}; call(G.css_1335, undefined, t46981, uint32_t(2)); }); set(c2_23964, NM(49), t46982, SITE(29724)); t46982; });
(void)({ const Value t46983 = c2_23964; ({ const Value t46984[] = {Value((num(element(p_23977, 0.0)) - 4.5)), Value((num(element(p_23977, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t46983, NM(73), SITE(29725), t46984, uint32_t(4)); }); });
(void)({ const Value t46985 = c2_23964; ({ const Value t46986[] = {add(element(p_23977, 0.0), Value(1.5)), Value((num(element(p_23977, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t46985, NM(73), SITE(29726), t46986, uint32_t(4)); }); });
if ((Jmod(num(time_23970), 2.4) < 0.16)) {
(void)({ const Value t46987[] = {c2_23964, element(p_23977, 0.0), element(p_23977, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp4_1933, undefined, t46987, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_23978 = f2795(seed2_23971, TX(1915), time_23970);
if (truthy(e_23978)) {
{
Value v0_23979 = ({ const Value t46988[] = {w_23963, TX(1915), get(e_23978, NM(304), SITE(29727)), Value(view10_23960)}; call(G.start_1932, undefined, t46988, uint32_t(4)); }); Value t_23980 = get(e_23978, NM(89), SITE(29728)); double h4_23981 = ((1.9 * num(t_23980)) * num(t_23980)); double d_23982 = (less(({ const Value t46989 = e_23978; ({ const Value t46990[] = {Value(4.0)}; invoke(t46989, NM(313), SITE(29729), t46990, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_23983 = ((d_23982 * num(({ const Value t46991[] = {t_23980, Value(18.0), Value(95.0)}; call(G.ease_27, undefined, t46991, uint32_t(3)); }))) * 7600.0); double D9_23984 = 17000.0; Value p_23985 = ({ const Value t46992[] = {add(add(v0_23979, Value((((num(({ const Value t46993 = e_23978; ({ const Value t46994[] = {Value(5.0)}; invoke(t46993, NM(313), SITE(29730), t46994, uint32_t(1)); }); })) - 0.5) * wide3_23972) * 0.9))), Value(std::atan((X_23983 / D9_23984)))), Value(std::atan((h4_23981 / D9_23984)))}; call(turn4_23961, undefined, t46992, uint32_t(2)); });
if (truthy(({ const Value t46996 = p_23985; !truthy(t46996) ? t46996 : Value(({ Value t46995 = element(p_23985, 1.0); less(t46995, Value((num(get(box10_23966, NM(33), SITE(29731))) - 40.0)), 1); })); }))) {
{
const Value t46997 = listOf(p_23985); Value x_23986 = element(t46997, 0.0); Value y_23987 = element(t46997, 1.0); double a2_23988 = Jmin(1.0, (num(t_23980) / 2.0)); double lean4_23989 = ((d_23982 * num(({ const Value t46998[] = {t_23980, Value(14.0), Value(80.0)}; call(G.ease_27, undefined, t46998, uint32_t(3)); }))) * 1.05);
(void)({ const Value t46999 = c2_23964; invoke(t46999, NM(54), SITE(29732), nullptr, uint32_t(0)); });
(void)({ const Value t47000 = c2_23964; ({ const Value t47001[] = {x_23986, y_23987}; invoke(t47000, NM(120), SITE(29733), t47001, uint32_t(2)); }); });
(void)({ const Value t47002 = c2_23964; ({ const Value t47003[] = {Value(((-lean4_23989) * (-1.0)))}; invoke(t47002, NM(124), SITE(29734), t47003, uint32_t(1)); }); });
Value g_23990 = ({ const Value t47004 = c2_23964; ({ const Value t47005[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_23980))) * big3_23962))}; invoke(t47004, NM(66), SITE(29735), t47005, uint32_t(4)); }); }); double W6_23991 = ((3.0 + (0.22 * num(t_23980))) * big3_23962); double l_23992 = ((20.0 + (0.5 * num(t_23980))) * big3_23962);
(void)({ const Value t47006 = g_23990; ({ const Value t47007[] = {Value(0.0), ({ const Value t47008[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_23988))}; call(G.css_1335, undefined, t47008, uint32_t(2)); })}; invoke(t47006, NM(68), SITE(29736), t47007, uint32_t(2)); }); });
(void)({ const Value t47009 = g_23990; ({ const Value t47010[] = {Value(1.0), ({ const Value t47011[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css_1335, undefined, t47011, uint32_t(2)); })}; invoke(t47009, NM(68), SITE(29737), t47010, uint32_t(2)); }); });
(void)({ const Value t47012 = g_23990; set(c2_23964, NM(49), t47012, SITE(29738)); t47012; });
(void)({ const Value t47013 = c2_23964; invoke(t47013, NM(148), SITE(29739), nullptr, uint32_t(0)); });
(void)({ const Value t47014 = c2_23964; ({ const Value t47015[] = {Value((-1.0)), Value(0.0)}; invoke(t47014, NM(149), SITE(29740), t47015, uint32_t(2)); }); });
(void)({ const Value t47016 = c2_23964; ({ const Value t47017[] = {Value(((-W6_23991) * 0.8)), Value((l_23992 * 0.3)), Value((-W6_23991)), Value(l_23992)}; invoke(t47016, NM(157), SITE(29741), t47017, uint32_t(4)); }); });
(void)({ const Value t47018 = c2_23964; ({ const Value t47019[] = {Value(W6_23991), Value(l_23992)}; invoke(t47018, NM(62), SITE(29742), t47019, uint32_t(2)); }); });
(void)({ const Value t47020 = c2_23964; ({ const Value t47021[] = {Value((W6_23991 * 0.8)), Value((l_23992 * 0.3)), Value(1.0), Value(0.0)}; invoke(t47020, NM(157), SITE(29743), t47021, uint32_t(4)); }); });
(void)({ const Value t47022 = c2_23964; invoke(t47022, NM(74), SITE(29744), nullptr, uint32_t(0)); });
(void)({ const Value t47023 = c2_23964; invoke(t47023, NM(61), SITE(29745), nullptr, uint32_t(0)); });
(void)({ const Value t47024[] = {c2_23964, x_23986, y_23987, Value((12.0 * big3_23962)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_23988))}; call(G.lamp4_1933, undefined, t47024, uint32_t(6)); });
(void)({ const Value t47025[] = {c2_23964, x_23986, y_23987, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_23988)}; call(G.dot_1934, undefined, t47025, uint32_t(6)); });
if (less(t_23980, Value(26.0), 0)) {
(void)({ const Value t47026[] = {c2_23964, element(p_23985, 0.0), Value((num(yh_23968) - 2.0)), Value((60.0 * big3_23962)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_23980) / 26.0))))}; call(G.lamp4_1933, undefined, t47026, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_23993 = f2795(seed2_23971, TX(1094), time_23970);
if (truthy(e_23993)) {
{
Value v0_23994 = ({ const Value t47027[] = {w_23963, TX(1094), get(e_23993, NM(304), SITE(29746)), Value(view10_23960)}; call(G.start_1932, undefined, t47027, uint32_t(4)); }); Value way2_23995 = ({ Value t47031 = G.WAYS_1922; element(t47031, std::floor(({ Value t47030 = ({ const Value t47028 = e_23993; ({ const Value t47029[] = {Value(3.0)}; invoke(t47028, NM(313), SITE(29747), t47029, uint32_t(1)); }); }); (num(t47030) * num(lengthOf(G.WAYS_1922, SITE(29748)))); }))); }); double d_23996 = (less(({ const Value t47032 = e_23993; ({ const Value t47033[] = {Value(4.0)}; invoke(t47032, NM(313), SITE(29749), t47033, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_23997 = (0.2 + (0.16 * num(({ const Value t47034 = e_23993; ({ const Value t47035[] = {Value(5.0)}; invoke(t47034, NM(313), SITE(29750), t47035, uint32_t(1)); }); })))); Value u_23998 = get(e_23993, NM(827), SITE(29751));
if (equal(way2_23995, TX(1368))) {
{
Value p_24002 = ({ double t47037 = ((d_23996 * (wide3_23972 + 0.06)) * ((2.0 * num(u_23998)) - 1.0)); f2812(Value(t47037), ({ double t47036 = (el2_23997 + (0.02 * std::sin((num(u_23998) * 9.0)))); (t47036 + (0.012 * std::sin((num(time_23970) * 0.7)))); }), turn4_23961, v0_23994); }); double a2_24003 = (bright2_23973 * (0.62 + (0.38 * std::sin(({ double t47038 = (num(time_23970) * 0.9); (t47038 + (2.0 * std::sin((num(time_23970) * 0.23)))); })))));
if (truthy(p_24002)) {
{
(void)({ const Value t47039[] = {c2_23964, element(p_24002, 0.0), element(p_24002, 1.0), Value((15.0 * big3_23962)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_24003))}; call(G.lamp4_1933, undefined, t47039, uint32_t(6)); });
(void)({ const Value t47040[] = {c2_23964, element(p_24002, 0.0), element(p_24002, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_24003)}; call(G.dot_1934, undefined, t47040, uint32_t(6)); });
}
}
}
} else {
if (equal(way2_23995, TX(1916))) {
for (Walk t47041(listed({Value(0.0), Value(1.0)})); t47041.next();) { Value k_24004 = t47041.now();
{
double q2_24005 = ({ double t47042 = (num(time_23970) * 0.5); (t47042 + (num(k_24004) * M_PI)); }); Value p_24006 = ({ double t47043 = (((d_23996 * (wide3_23972 + 0.06)) * ((2.0 * num(u_23998)) - 1.0)) + (0.022 * std::cos(q2_24005))); f2812(Value(t47043), ((el2_23997 + (0.012 * std::sin(q2_24005))) + (0.03 * num(u_23998))), turn4_23961, v0_23994); });
if (truthy(p_24006)) {
{
(void)({ const Value t47044[] = {c2_23964, element(p_24006, 0.0), element(p_24006, 1.0), Value((11.0 * big3_23962)), (truthy(k_24004) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright2_23973))}; call(G.lamp4_1933, undefined, t47044, uint32_t(6)); });
(void)({ const Value t47045[] = {c2_23964, element(p_24006, 0.0), element(p_24006, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright2_23973)}; call(G.dot_1934, undefined, t47045, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way2_23995, TX(1917))) {
{
Value m3_24007 = f2812(Value(((d_23996 * (wide3_23972 + 0.2)) * ((2.0 * num(u_23998)) - 1.0))), (el2_23997 + 0.06), turn4_23961, v0_23994); double R3_24008 = (21.0 * big3_23962);
if (truthy(m3_24007)) {
{
double q2_24009 = ((-0.12) * d_23996); Value l_24010 = ({ const Value t47046 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t47047[] = {Value(function(w2813, "", 1, {Value(q2_24009), Value(d_23996), m3_24007, Value(R3_24008)}, 2))}; invoke(t47046, NM(41), SITE(29752), t47047, uint32_t(1)); }); });
(void)({ const Value t47048 = c2_23964; invoke(t47048, NM(148), SITE(29753), nullptr, uint32_t(0)); });
(void)({ const Value t47049 = l_24010; ({ const Value t47050[] = {Value(function(w2814, "", 2, {c2_23964}, 2))}; invoke(t47049, NM(12), SITE(29754), t47050, uint32_t(1)); }); });
(void)({ const Value t47051 = c2_23964; invoke(t47051, NM(158), SITE(29755), nullptr, uint32_t(0)); });
(void)({ const Value t47052 = TX(1918); set(c2_23964, NM(49), t47052, SITE(29756)); t47052; });
(void)({ const Value t47053 = c2_23964; invoke(t47053, NM(74), SITE(29757), nullptr, uint32_t(0)); });
(void)({ const Value t47055 = ({ const Value t47054[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css_1335, undefined, t47054, uint32_t(2)); }); set(c2_23964, NM(146), t47055, SITE(29758)); t47055; });
(void)({ const double t47056 = 0.8; set(c2_23964, NM(147), Value(t47056), SITE(29759)); t47056; });
(void)({ const Value t47057 = c2_23964; invoke(t47057, NM(150), SITE(29760), nullptr, uint32_t(0)); });
for (Walk t47058(l_24010); t47058.next();) { Value p_24015 = t47058.now();
{
(void)({ const Value t47059[] = {c2_23964, element(p_24015, 0.0), element(p_24015, 1.0), Value((8.0 * big3_23962)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright2_23973))}; call(G.lamp4_1933, undefined, t47059, uint32_t(6)); });
(void)({ const Value t47060[] = {c2_23964, element(p_24015, 0.0), element(p_24015, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright2_23973))}; call(G.dot_1934, undefined, t47060, uint32_t(6)); });
}
}
(void)({ const Value t47061[] = {c2_23964, element(m3_24007, 0.0), element(m3_24007, 1.0), Value((10.0 * big3_23962)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_23970) * 1.1)))))}; call(G.lamp4_1933, undefined, t47061, uint32_t(6)); });
}
}
}
} else {
{
Value t_24016 = get(e_23993, NM(89), SITE(29761)); Value T4_24017 = get(e_23993, NM(1284), SITE(29762)); double off3_24018 = ({ double t47064 = (M_PI - num(v0_23994)); (t47064 - ({ double t47063 = G.TAU38_1914; (t47063 * Jround(({ double t47062 = (M_PI - num(v0_23994)); (t47062 / G.TAU38_1914); }))); })); }); double stay_24019 = ((((((off3_24018 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t47065 = e_23993; ({ const Value t47066[] = {Value(6.0)}; invoke(t47065, NM(313), SITE(29763), t47066, uint32_t(1)); }); }))))) * wide3_23972); double go4_24020 = (num(T4_24017) - 1.1); double k_24021 = (less(t_24016, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_24016) / 9.0)), 3.0)) : 1.0); double q2_24022 = (less(t_24016, Value(go4_24020), 1) ? Jpow(((num(t_24016) - go4_24020) / 1.1), 2.4) : 0.0); Value p_24023 = ({ Value t47068 = add(({ const Value t47067[] = {Value(((-d_23996) * (wide3_23972 + 0.1))), Value(stay_24019), Value(k_24021)}; call(G.mix_25, undefined, t47067, uint32_t(3)); }), Value((((d_23996 * q2_24022) * 2.2) * wide3_23972))); f2812(t47068, (((el2_23997 + ((0.012 * std::sin((num(time_23970) * 0.6))) * (1.0 - q2_24022))) + (0.14 * (1.0 - k_24021))) + (0.5 * q2_24022)), turn4_23961, v0_23994); });
if (truthy(p_24023)) {
{
double r_24024 = (11.0 * big3_23962); const Value t47069 = listOf(p_24023); Value x_24025 = element(t47069, 0.0); Value y_24026 = element(t47069, 1.0);
if ((q2_24022 > 0.0)) {
{
(void)({ const Value t47071 = ({ const Value t47070[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css_1335, undefined, t47070, uint32_t(2)); }); set(c2_23964, NM(146), t47071, SITE(29764)); t47071; });
(void)({ const double t47072 = 2.0; set(c2_23964, NM(147), Value(t47072), SITE(29765)); t47072; });
(void)({ const Value t47073 = c2_23964; invoke(t47073, NM(148), SITE(29766), nullptr, uint32_t(0)); });
(void)({ const Value t47074 = c2_23964; ({ const Value t47075[] = {x_24025, y_24026}; invoke(t47074, NM(149), SITE(29767), t47075, uint32_t(2)); }); });
(void)({ const Value t47076 = c2_23964; ({ const Value t47077[] = {Value((num(x_24025) - (((d_23996 * 90.0) * big3_23962) * Jmin(1.0, (q2_24022 * 6.0))))), add(y_24026, Value(((22.0 * big3_23962) * Jmin(1.0, (q2_24022 * 6.0)))))}; invoke(t47076, NM(62), SITE(29768), t47077, uint32_t(2)); }); });
(void)({ const Value t47078 = c2_23964; invoke(t47078, NM(150), SITE(29769), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47079[] = {c2_23964, x_24025, add(y_24026, Value(2.0)), Value((r_24024 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_23970) * 1.7)))))}; call(G.lamp4_1933, undefined, t47079, uint32_t(6)); });
(void)({ const Value t47080 = c2_23964; invoke(t47080, NM(54), SITE(29770), nullptr, uint32_t(0)); });
(void)({ const Value t47081 = c2_23964; ({ const Value t47082[] = {x_24025, y_24026}; invoke(t47081, NM(120), SITE(29771), t47082, uint32_t(2)); }); });
(void)({ const Value t47083 = c2_23964; ({ const Value t47084[] = {Value(((-0.06) * d_23996))}; invoke(t47083, NM(124), SITE(29772), t47084, uint32_t(1)); }); });
(void)({ const Value t47085 = c2_23964; invoke(t47085, NM(148), SITE(29773), nullptr, uint32_t(0)); });
(void)({ const Value t47086 = c2_23964; ({ const Value t47087[] = {Value((-r_24024)), Value(0.0)}; invoke(t47086, NM(149), SITE(29774), t47087, uint32_t(2)); }); });
(void)({ const Value t47088 = c2_23964; ({ const Value t47089[] = {Value(((-r_24024) * 0.4)), Value(((-r_24024) * 0.34)), Value(0.0), Value(((-r_24024) * 0.36))}; invoke(t47088, NM(157), SITE(29775), t47089, uint32_t(4)); }); });
(void)({ const Value t47090 = c2_23964; ({ const Value t47091[] = {Value((r_24024 * 0.4)), Value(((-r_24024) * 0.34)), Value(r_24024), Value(0.0)}; invoke(t47090, NM(157), SITE(29776), t47091, uint32_t(4)); }); });
(void)({ const Value t47092 = c2_23964; ({ const Value t47093[] = {Value((r_24024 * 0.4)), Value((r_24024 * 0.2)), Value(0.0), Value((r_24024 * 0.21))}; invoke(t47092, NM(157), SITE(29777), t47093, uint32_t(4)); }); });
(void)({ const Value t47094 = c2_23964; ({ const Value t47095[] = {Value(((-r_24024) * 0.4)), Value((r_24024 * 0.2)), Value((-r_24024)), Value(0.0)}; invoke(t47094, NM(157), SITE(29778), t47095, uint32_t(4)); }); });
(void)({ const Value t47098 = ({ const Value t47096[] = {({ const Value t47097[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L2_23965, NM(389), SITE(29779)))))}; call(G.mixc_1336, undefined, t47097, uint32_t(3)); })}; call(G.css_1335, undefined, t47096, uint32_t(1)); }); set(c2_23964, NM(49), t47098, SITE(29780)); t47098; });
(void)({ const Value t47099 = c2_23964; invoke(t47099, NM(74), SITE(29781), nullptr, uint32_t(0)); });
(void)({ const Value t47101 = ({ const Value t47100[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css_1335, undefined, t47100, uint32_t(2)); }); set(c2_23964, NM(146), t47101, SITE(29782)); t47101; });
(void)({ const double t47102 = 0.8; set(c2_23964, NM(147), Value(t47102), SITE(29783)); t47102; });
(void)({ const Value t47103 = c2_23964; invoke(t47103, NM(150), SITE(29784), nullptr, uint32_t(0)); });
{ double i_24027 = 0.0;
for (; (i_24027 < 5.0); (i_24027 = (i_24027 + 1.0))) {
{
double a2_24028 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t47105 = (num(time_23970) * 2.2); (t47105 - (i_24027 * 1.1)); })))));
(void)({ const Value t47107 = ({ const Value t47106[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_24028)}; call(G.css_1335, undefined, t47106, uint32_t(2)); }); set(c2_23964, NM(49), t47107, SITE(29785)); t47107; });
(void)({ const Value t47108 = c2_23964; ({ const Value t47109[] = {Value(((((i_24027 - 2.0) * r_24024) * 0.34) - 0.7)), Value((r_24024 * 0.06)), Value(1.4), Value(1.4)}; invoke(t47108, NM(73), SITE(29786), t47109, uint32_t(4)); }); });
}
} }
(void)({ const Value t47110 = c2_23964; invoke(t47110, NM(61), SITE(29787), nullptr, uint32_t(0)); });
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
// at11 64636
Value f2812(Value az_24000, double h4_24001, Value turn4_23961, Value v0_23994) { 
return ({ const Value t47111[] = {add(v0_23994, az_24000), Value(h4_24001)}; call(turn4_23961, undefined, t47111, uint32_t(2)); });
}
// stands 67271
Value f2915(Value K_24802, Value w_24803) { Globals& G = *now_; 
double m3_24804 = ({ Value t48894 = get(K_24802, NM(101), SITE(30841)); (num(t48894) / num(({ Value t48893 = get(w_24803, NM(298), SITE(30842)); add(t48893, get(K_24802, NM(409), SITE(30843))); }))); }); Value x_24805 = ({ const Value t48895 = K_24802; ({ const Value t48896[] = {get(w_24803, NM(300), SITE(30844)), get(w_24803, NM(298), SITE(30845))}; invoke(t48895, NM(419), SITE(30846), t48896, uint32_t(2)); }); });
if ((less(x_24805, Value((num(get(get(K_24802, NM(259), SITE(30847)), NM(0), SITE(30848))) - 20.0)), 0) || less(x_24805, add(get(K_24802, NM(422), SITE(30849)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_24803, NM(112), SITE(30850)))) {
(void)({ Value t48903 = ({ const Value t48897 = K_24802; ({ const Value t48898[] = {add(({ const Value t48899 = get(K_24802, NM(308), SITE(30851)); ({ const Value t48900[] = {get(w_24803, NM(300), SITE(30852))}; invoke(t48899, NM(481), SITE(30853), t48900, uint32_t(1)); }); }), Value(0.22)), get(w_24803, NM(298), SITE(30854))}; invoke(t48897, NM(420), SITE(30855), t48898, uint32_t(2)); }); }); f2832(K_24802, x_24805, t48903, m3_24804, made(SHAPE(495), {get(w_24803, NM(1), SITE(30856)), get(w_24803, NM(121), SITE(30857)), get(w_24803, NM(94), SITE(30858)), ({ const Value t48901 = K_24802; ({ const Value t48902[] = {G.BLACK12_2026, Value(0.55)}; invoke(t48901, NM(359), SITE(30859), t48902, uint32_t(2)); }); }), Value(function(w2916, "tone", 1, {K_24802}, 2))})); });
} else {
(void)({ Value t48905 = get(w_24803, NM(300), SITE(30860)); Value t48906 = get(w_24803, NM(298), SITE(30861)); f2614(K_24802, t48905, t48906, ({ Obj* t48904 = object(7); copyInto(t48904, f2611(get(w_24803, NM(1), SITE(30862)))); copyInto(t48904, (truthy(get(w_24803, NM(1576), SITE(30863))) ? made(SHAPE(496), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t48904, (truthy(get(w_24803, NM(655), SITE(30864))) ? made(SHAPE(497), {Value(4.0), TX(1953), TX(1344)}) : Value(0.0))); t48904->put(NM(121), get(w_24803, NM(121), SITE(30865))); t48904->put(NM(94), get(w_24803, NM(94), SITE(30866))); t48904->put(NM(1), Value(Jmod(num(get(w_24803, NM(1), SITE(30867))), 97.0))); t48904->put(NM(1033), Value(0.8)); Value{t48904}; }), 0.22); });
}
return undefined;
}
// w 69080
Value f2980(Value x_25156, double ha_25146, double hb_25147, Value a2_25144, Value b_25145) { Globals& G = *now_; 
return ({ const Value t49916[] = {Value(ha_25146), Value(hb_25147), ({ const Value t49917[] = {Value(({ double t49918 = (num(x_25156) - num(a2_25144)); (t49918 / (num(b_25145) - num(a2_25144))); }))}; call(G.clamp_24, undefined, t49917, uint32_t(1)); })}; call(G.mix_25, undefined, t49916, uint32_t(3)); });
}
// lanes 70219
Value w3125(const Call& c) { (void)c;      
return Value(0.0);
}
// function 70416
Value w3150(const Call& c) { (void)c;   const double f3_26118 = num(c.fn->held_()[0]);  Value v_26119 = c[0]; 
return Value((num(v_26119) * f3_26118));
}
// to 77359
Value f3275(Value q2_26932, Value w_26933, double bare6_26930) { 
return ({ const Value t52843 = q2_26932; ({ const Value t52844[] = {Value(function(w3276, "", 2, {w_26933, Value(bare6_26930)}, 2))}; invoke(t52843, NM(41), SITE(33768), t52844, uint32_t(1)); }); });
}
// tint4 83561
Value f3427(Value q2_27999, Value K_27989) { 
return ({ const Value t55053 = K_27989; ({ const Value t55054[] = {({ const Value t55055 = K_27989; ({ const Value t55056[] = {({ const Value t55057 = get(K_27989, NM(97), SITE(35126)); ({ const Value t55058[] = {({ const Value t55059 = K_27989; ({ const Value t55060[] = {q2_27999}; invoke(t55059, NM(1448), SITE(35127), t55060, uint32_t(1)); }); })}; invoke(t55057, NM(393), SITE(35128), t55058, uint32_t(1)); }); }), get(get(K_27989, NM(97), SITE(35129)), NM(287), SITE(35130)), Value(0.15)}; invoke(t55055, NM(360), SITE(35131), t55056, uint32_t(3)); }); })}; invoke(t55053, NM(359), SITE(35132), t55054, uint32_t(1)); }); });
}
Value w3427(const Call& c) { (void)c; const Value K_27989 = c.fn->held_()[0]; return Value(f3427(c[0], K_27989)); }
// function 86333
Value w3531(const Call& c) { (void)c;     Value q2_28798 = c[0]; 
return ({ const Value t56625 = get(q2_28798, NM(1512), SITE(36154)); truthy(t56625) ? t56625 : Value(0.0); });
}
// coralhouse 88152
Value f3589(Value K_29329, Value P14_29330, Value r_29331, Value mat5_29332, Value i_29333, Value W6_29334, Value X_29335) { Globals& G = *now_; 
const Value t57744 = K_29329; needObject(t57744); Value L2_29336 = get(t57744, NM(97), SITE(36743)); Value w_29337 = add(W6_29334, Value(0.03)); double fl_29338 = (less(({ const Value t57745[] = {Value(1.0)}; call(r_29331, undefined, t57745, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_29339 = (3.6 * fl_29338); Value wall4_29341 = ({ const Value t57746[] = {({ Value t57748 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t57748, f3590(({ const Value t57747[] = {Value(2.0)}; call(r_29331, undefined, t57747, uint32_t(1)); }), i_29333)); })}; call(mat5_29332, undefined, t57746, uint32_t(1)); }); Value wood4_29342 = ({ const Value t57749[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_29332, undefined, t57749, uint32_t(1)); }); Value roof4_29343 = ({ const Value t57750[] = {({ Value t57752 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t57752, double(i32((num(({ const Value t57751[] = {Value(3.0)}; call(r_29331, undefined, t57751, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_29332, undefined, t57750, uint32_t(1)); }); Value sh2_29344 = ({ const Value t57753[] = {({ Value t57755 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t57755, f3590(({ const Value t57754[] = {Value(4.0)}; call(r_29331, undefined, t57754, uint32_t(1)); }), i_29333)); })}; call(mat5_29332, undefined, t57753, uint32_t(1)); }); bool big3_29345 = less(get(P14_29330, NM(361), SITE(36744)), Value(4.0), 1);
(void)({ const Value t57756 = P14_29330; ({ const Value t57757[] = {Value(0.0), Value(0.0), w_29337, Value(h4_29339), wall4_29341}; invoke(t57756, NM(259), SITE(36745), t57757, uint32_t(5)); }); });
if (big3_29345) {
{ double e_29348 = 0.0;
for (; (e_29348 < 4.0); (e_29348 = (e_29348 + 1.0))) {
(void)({ const Value t57759 = P14_29330; ({ const Value t57760[] = {({ const Value t57761[] = {Value(double(i32(({ double t57762 = (num(i_29333) * 3.0); (t57762 + e_29348); })) & i32(1023.0))), Value((num(w_29337) * num(({ const Value t57763[] = {Value((50.0 + e_29348))}; call(r_29331, undefined, t57763, uint32_t(1)); })))), Value((h4_29339 * num(({ const Value t57764[] = {Value((55.0 + e_29348))}; call(r_29331, undefined, t57764, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob_1580, undefined, t57761, uint32_t(7)); }), ({ const Value t57765[] = {K_29329, Value(0.07)}; call(G.shade7_2744, undefined, t57765, uint32_t(2)); }), Value(false)}; invoke(t57759, NM(129), SITE(36746), t57760, uint32_t(3)); }); });
} }
}
(void)({ const Value t57766 = P14_29330; ({ const Value t57767[] = {listed({listed({Value((-0.4)), Value(h4_29339)}), listed({Value((num(w_29337) * 0.15)), Value((h4_29339 + 1.8))}), listed({Value((num(w_29337) * 0.85)), Value((h4_29339 + 1.8))}), listed({add(w_29337, Value(0.4)), Value(h4_29339)})}), roof4_29343}; invoke(t57766, NM(129), SITE(36747), t57767, uint32_t(2)); }); });
double x_29346 = (num(w_29337) * (0.26 + (0.4 * num(({ const Value t57768[] = {Value(5.0)}; call(r_29331, undefined, t57768, uint32_t(1)); })))));
(void)({ const Value t57769 = P14_29330; ({ const Value t57770[] = {Value((x_29346 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood4_29342}; invoke(t57769, NM(259), SITE(36748), t57770, uint32_t(5)); }); });
(void)({ const Value t57771 = P14_29330; ({ const Value t57772[] = {Value((x_29346 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t57773[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_29332, undefined, t57773, uint32_t(1)); })}; invoke(t57771, NM(259), SITE(36749), t57772, uint32_t(5)); }); });
(void)({ const Value t57774 = P14_29330; ({ const Value t57775[] = {Value((x_29346 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t57776[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_29332, undefined, t57776, uint32_t(1)); })}; invoke(t57774, NM(259), SITE(36750), t57775, uint32_t(5)); }); });
if (big3_29345) {
{ double e_29349 = 0.0;
for (; (e_29349 < 8.0); (e_29349 = (e_29349 + 1.0))) {
(void)({ const Value t57778 = P14_29330; ({ const Value t57779[] = {Value(((x_29346 - 0.34) + (double(i32(e_29349) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_29349) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t57780[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_29332, undefined, t57780, uint32_t(1)); }), Value(false)}; invoke(t57778, NM(130), SITE(36751), t57779, uint32_t(5)); }); });
} }
}
if (less(({ const Value t57781[] = {Value(6.0)}; call(r_29331, undefined, t57781, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_29350 = ((x_29346 < (num(w_29337) / 2.0)) ? (num(w_29337) * 0.6) : 0.4); double b_29351 = (num(w_29337) * 0.32);
(void)({ const Value t57782 = P14_29330; ({ const Value t57783[] = {Value(a2_29350), Value(0.2), Value(b_29351), Value(2.2), ({ const Value t57784 = K_29329; ({ const Value t57785[] = {({ const Value t57786 = K_29329; ({ const Value t57787[] = {({ const Value t57788 = L2_29336; ({ const Value t57789[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t57788, NM(393), SITE(36752), t57789, uint32_t(1)); }); }), G.OIL_2741, Value((0.75 * num(get(L2_29336, NM(79), SITE(36753)))))}; invoke(t57786, NM(360), SITE(36754), t57787, uint32_t(3)); }); })}; invoke(t57784, NM(359), SITE(36755), t57785, uint32_t(1)); }); })}; invoke(t57782, NM(259), SITE(36756), t57783, uint32_t(5)); }); });
{ double e_29352 = 0.0;
for (; (e_29352 < 4.0); (e_29352 = (e_29352 + 1.0))) {
(void)({ const Value t57791 = P14_29330; ({ const Value t57792[] = {Value(((a2_29350 + 0.1) + ((e_29352 * b_29351) / 4.2))), Value(0.2), Value((b_29351 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t57793[] = {i_29333, Value(e_29352)}; call(G.hash_28, undefined, t57793, uint32_t(2)); }))))), ({ const Value t57794[] = {({ Value t57795 = G.STRONG_2621; element(t57795, Jmod(double(i32(num(add(Value(e_29352), i_29333))) & i32(255.0)), 9.0)); })}; call(mat5_29332, undefined, t57794, uint32_t(1)); }), Value(false)}; invoke(t57791, NM(259), SITE(36757), t57792, uint32_t(6)); }); });
} }
}
}
{ double f3_29353 = 1.0;
for (; (f3_29353 < fl_29338); (f3_29353 = (f3_29353 + 1.0))) {
(void)({ const Value t57797[] = {K_29329, P14_29330, Value(0.3), Value((num(w_29337) - 0.6)), Value(((3.6 * f3_29353) + 0.7)), Value(3.0), Value(1.7), r_29331, Value((20.0 + (f3_29353 * 4.0))), sh2_29344, Value(less(({ const Value t57798[] = {Value(7.0)}; call(r_29331, undefined, t57798, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_2761, undefined, t57797, uint32_t(11)); });
} }
if (less(({ const Value t57799[] = {Value(8.0)}; call(r_29331, undefined, t57799, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t57800 = P14_29330; ({ const Value t57801[] = {Value(0.2), Value(3.5), Value((num(w_29337) - 0.4)), Value(0.2), wood4_29342}; invoke(t57800, NM(259), SITE(36758), t57801, uint32_t(5)); }); });
(void)({ const Value t57802 = P14_29330; ({ const Value t57803[] = {({ Arr* t57804 = array(2); t57804->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_29337) - 0.2)), Value(4.6)})})); spread(t57804, ({ const Value t57805 = global(NM(319), SITE(36759)); ({ const Value t57806[] = {made(SHAPE(14), {Value(12.0)}), Value(function(w3591, "", 2, {w_29337}, 2))}; invoke(t57805, NM(320), SITE(36760), t57806, uint32_t(2)); }); })); Value{t57804}; }), wood4_29342, Value(1.0)}; invoke(t57802, NM(372), SITE(36761), t57803, uint32_t(3)); }); });
if ((fl_29338 > 2.0)) {
(void)({ const Value t57807 = P14_29330; ({ const Value t57808[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_29337) - 0.3)), Value(4.6)}), listed({Value((num(w_29337) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_29337) - 0.1)), Value(7.0)})})}), wood4_29342, Value(1.4)}; invoke(t57807, NM(372), SITE(36762), t57808, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t57809[] = {Value(9.0)}; call(r_29331, undefined, t57809, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t57810[] = {K_29329, i_29333}; call(G.day10_2613, undefined, t57810, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t57811 = K_29329; ({ const Value t57812[] = {add(add(X_29335, Value(x_29346)), Value(1.6)), Value(60.0), ({ Obj* t57813 = object(3); copyInto(t57813, ({ const Value t57814 = K_29329; ({ const Value t57815[] = {i_29333}; invoke(t57814, NM(466), SITE(36763), t57815, uint32_t(1)); }); })); t57813->put(NM(94), TX(877)); t57813->put(NM(649), TX(939)); Value{t57813}; })}; invoke(t57811, NM(312), SITE(36764), t57812, uint32_t(3)); }); });
}
if (less(get(L2_29336, NM(79), SITE(36765)), Value(0.01), 1)) {
(void)({ const Value t57816[] = {K_29329, P14_29330, listed({listed({Value(x_29346), Value(3.1)})}), G.WARM17_2738, Value(1.0), Value(2.0)}; call(G.lampRow_1616, undefined, t57816, uint32_t(6)); });
}
return undefined;
}
Value w3589(const Call& c) { (void)c;  return Value(f3589(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 93987
Value w3649(const Call& c) { (void)c;   const Value dim6_29912 = c.fn->held_()[0]; const Value c2_29911 = c.fn->held_()[1];  Value p_29915 = c[0]; Value v_29916 = c[1]; Value t58967 = c[2]; if (t58967.undef()) t58967 = Value(true); Value s2_29917 = t58967; 
(void)({ const Value t58969 = ({ const Value t58968[] = {v_29916}; call(dim6_29912, undefined, t58968, uint32_t(1)); }); set(c2_29911, NM(49), t58969, SITE(37468)); t58969; });
(void)({ const Value t58970 = c2_29911; ({ const Value t58971[] = {p_29915}; invoke(t58970, NM(74), SITE(37469), t58971, uint32_t(1)); }); });
if (truthy(s2_29917)) {
(void)({ const Value t58972 = c2_29911; ({ const Value t58973[] = {p_29915}; invoke(t58972, NM(150), SITE(37470), t58973, uint32_t(1)); }); });
}
return undefined;
}
// deco 94028
bool f3654(double X_29949, Value world_29931) { 
return equal(get(({ const Value t59015 = world_29931; ({ const Value t59016[] = {Value(X_29949), Value(12.0)}; invoke(t59015, NM(6), SITE(37523), t59016, uint32_t(2)); }); }), NM(491), SITE(37524)), TX(2144));
}
// callehouse 94836
Value f3705(Value K_30407, Value P14_30408, Value r_30409, Value mat5_30410, Value i_30411, Value W6_30412, Value X_30413) { Globals& G = *now_; 
const Value t60041 = K_30407; needObject(t60041); Value L2_30414 = get(t60041, NM(97), SITE(37992)); Value w_30415 = add(W6_30412, Value(0.03)); double kind3_30416 = double(i32((num(({ const Value t60042[] = {Value(1.0)}; call(r_30409, undefined, t60042, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_30417 = ({ Value t60044 = G.LOUD_2969; element(t60044, double(i32((num(({ const Value t60043[] = {Value(2.0)}; call(r_30409, undefined, t60043, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall4_30418 = ({ const Value t60045[] = {wall0_30417}; call(mat5_30410, undefined, t60045, uint32_t(1)); }); Value trim_30419 = ({ const Value t60046[] = {G.CREAM3_2934}; call(mat5_30410, undefined, t60046, uint32_t(1)); }); Value q2_30420 = ({ const Value t60047[] = {({ Value t60051 = G.LOUD_2969; element(t60051, Jmod(double(i32(({ double t60050 = ((num(({ const Value t60048[] = {Value(2.0)}; call(r_30409, undefined, t60048, uint32_t(1)); })) * 8.0) + 2.0); (t60050 + (3.0 * num(({ const Value t60049[] = {Value(3.0)}; call(r_30409, undefined, t60049, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_30410, undefined, t60047, uint32_t(1)); }); Value name_30421 = ({ Value t60052 = G.TIENDA_2970; element(t60052, Jmod(double(i32((num(i_30411) * 7.0)) & i32(1023.0)), 10.0)); }); bool big3_30422 = less(get(P14_30408, NM(361), SITE(37993)), Value(4.0), 1); bool open10_30423 = (less(get(get(K_30407, NM(310), SITE(37994)), NM(89), SITE(37995)), Value(6.0), 1) && less(get(get(K_30407, NM(310), SITE(37996)), NM(89), SITE(37997)), Value(23.0), 0)); double h4_30424 = ((kind3_30416 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t60053[] = {Value(4.0)}; call(r_30409, undefined, t60053, uint32_t(1)); })))));
(void)({ const Value t60054 = P14_30408; ({ const Value t60055[] = {Value(0.0), Value(0.0), w_30415, Value(h4_30424), wall4_30418}; invoke(t60054, NM(259), SITE(37998), t60055, uint32_t(5)); }); });
if ((kind3_30416 == 0.0)) {
{
(void)({ const Value t60056 = P14_30408; ({ const Value t60057[] = {listed({listed({Value((num(w_30415) * 0.2)), Value(h4_30424)}), listed({Value((num(w_30415) * 0.28)), Value((h4_30424 + 1.4))}), listed({Value((num(w_30415) * 0.72)), Value((h4_30424 + 1.4))}), listed({Value((num(w_30415) * 0.8)), Value(h4_30424)})}), wall4_30418}; invoke(t60056, NM(129), SITE(37999), t60057, uint32_t(2)); }); });
(void)({ const Value t60058 = P14_30408; ({ const Value t60059[] = {Value((-0.1)), Value((h4_30424 - 0.1)), add(w_30415, Value(0.2)), Value(0.3), trim_30419}; invoke(t60058, NM(259), SITE(38000), t60059, uint32_t(5)); }); });
}
} else {
if ((kind3_30416 == 2.0)) {
{
(void)({ const Value t60060 = P14_30408; ({ const Value t60061[] = {listed({listed({Value((-0.3)), Value((h4_30424 - 0.2))}), listed({Value((-0.1)), Value((h4_30424 + 0.9))}), listed({add(w_30415, Value(0.1)), Value((h4_30424 + 0.9))}), listed({add(w_30415, Value(0.3)), Value((h4_30424 - 0.2))})}), ({ const Value t60062[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_30410, undefined, t60062, uint32_t(1)); })}; invoke(t60060, NM(129), SITE(38001), t60061, uint32_t(2)); }); });
}
} else {
(void)({ const Value t60063 = P14_30408; ({ const Value t60064[] = {Value((-0.15)), Value(h4_30424), add(w_30415, Value(0.3)), Value(0.45), trim_30419}; invoke(t60063, NM(259), SITE(38002), t60064, uint32_t(5)); }); });
}
}
Value front5_30425 = ({ const Value t60065 = K_30407; ({ const Value t60066[] = {({ const Value t60067 = K_30407; ({ const Value t60068[] = {({ const Value t60069 = L2_30414; ({ const Value t60070[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t60069, NM(393), SITE(38003), t60070, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L2_30414, NM(79), SITE(38004)))) * (open10_30423 ? 1.0 : 0.15)))}; invoke(t60067, NM(360), SITE(38005), t60068, uint32_t(3)); }); })}; invoke(t60065, NM(359), SITE(38006), t60066, uint32_t(1)); }); });
(void)({ const Value t60071 = P14_30408; ({ const Value t60072[] = {Value(0.5), Value(0.1), Value((num(w_30415) - 1.0)), Value(2.5), front5_30425}; invoke(t60071, NM(259), SITE(38007), t60072, uint32_t(5)); }); });
(void)({ const Value t60073 = P14_30408; ({ const Value t60074[] = {Value((num(w_30415) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall4_30418, Value(false)}; invoke(t60073, NM(259), SITE(38008), t60074, uint32_t(6)); }); });
double a2_30426 = 0.7; double b_30427 = ((num(w_30415) * 0.4) - 0.4);
if (less(({ const Value t60075[] = {Value(5.0)}; call(r_30409, undefined, t60075, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t60076 = P14_30408; ({ const Value t60077[] = {Value(a2_30426), Value(0.1), Value(b_30427), Value(1.05), ({ const Value t60078[] = {({ Value t60079 = G.LOUD_2969; element(t60079, double(i32(num(i_30411)) & i32(7.0))); })}; call(mat5_30410, undefined, t60078, uint32_t(1)); })}; invoke(t60076, NM(259), SITE(38009), t60077, uint32_t(5)); }); });
(void)({ const Value t60080 = P14_30408; ({ const Value t60081[] = {Value((a2_30426 - 0.15)), Value(1.1), Value((b_30427 + 0.3)), Value(0.14), trim_30419}; invoke(t60080, NM(259), SITE(38010), t60081, uint32_t(5)); }); });
if (big3_30422) {
{ double e_30430 = 0.0;
for (; (e_30430 < 4.0); (e_30430 = (e_30430 + 1.0))) {
(void)({ const Value t60083 = P14_30408; ({ const Value t60084[] = {Value(((a2_30426 + 0.3) + ((e_30430 * b_30427) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t60085[] = {(truthy(double(i32(e_30430) & i32(1.0))) ? G.CREAM3_2934 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_30410, undefined, t60085, uint32_t(1)); }), Value(false)}; invoke(t60083, NM(259), SITE(38011), t60084, uint32_t(6)); }); });
} }
}
if (open10_30423) {
{
(void)({ const Value t60086[] = {K_30407, add(add(X_30413, Value(a2_30426)), Value((b_30427 * 0.3))), i_30411, made(SHAPE(177), {Value(1.0), TX(638)})}; call(G.person3_2968, undefined, t60086, uint32_t(4)); });
if (less(({ const Value t60087[] = {Value(6.0)}; call(r_30409, undefined, t60087, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t60088[] = {K_30407, add(add(X_30413, Value(a2_30426)), Value((b_30427 * 0.9))), add(i_30411, Value(1.0)), made(SHAPE(173), {Value((-1.0))})}; call(G.person3_2968, undefined, t60088, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t60089 = P14_30408; ({ const Value t60090[] = {Value((a2_30426 + 0.2)), Value(0.3), Value((b_30427 - 0.4)), Value(1.9), ({ const Value t60091[] = {K_30407, ({ const Value t60092[] = {Value(7.0)}; call(r_30409, undefined, t60092, uint32_t(1)); })}; call(G.glass_2943, undefined, t60091, uint32_t(2)); })}; invoke(t60089, NM(259), SITE(38012), t60090, uint32_t(5)); }); });
}
if (big3_30422) {
{
Value g_30431 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_30432 = (num(w_30415) * 0.48); double ww_30433 = ((num(w_30415) - 0.7) - x02_30432);
if (truthy(({ const Value t60093 = regex(TX(2170), ""); ({ const Value t60094[] = {name_30421}; invoke(t60093, NM(357), SITE(38013), t60094, uint32_t(1)); }); }))) {
{ double e_30434 = 0.0;
for (; (e_30434 < 3.0); (e_30434 = (e_30434 + 1.0))) {
{
double x_30435 = (x02_30432 + ((e_30434 * ww_30433) / 3.0)); double q3_30436 = ((ww_30433 / 3.0) - 0.14);
(void)({ const Value t60096 = P14_30408; ({ const Value t60097[] = {Value(x_30435), Value(0.1), Value(q3_30436), Value(0.55), ({ const Value t60098[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_30410, undefined, t60098, uint32_t(1)); })}; invoke(t60096, NM(259), SITE(38014), t60097, uint32_t(5)); }); });
{ double v_30437 = 0.0;
for (; (v_30437 < 7.0); (v_30437 = (v_30437 + 1.0))) {
(void)({ const Value t60100 = P14_30408; ({ const Value t60101[] = {Value(({ double t60102 = ((x_30435 + 0.12) + ((Jmod(v_30437, 4.0) * (q3_30436 - 0.24)) / 3.0)); (t60102 + ((v_30437 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_30437 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t60103[] = {element(g_30431, Jmod(double(i32(num(add(Value(e_30434), i_30411))) & i32(1023.0)), 5.0))}; call(mat5_30410, undefined, t60103, uint32_t(1)); }), Value(false)}; invoke(t60100, NM(130), SITE(38015), t60101, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_30438 = 0.0;
for (; (y2_30438 < 3.0); (y2_30438 = (y2_30438 + 1.0))) {
{
(void)({ const Value t60105 = P14_30408; ({ const Value t60106[] = {Value(x02_30432), Value((0.5 + (y2_30438 * 0.6))), Value(ww_30433), Value(0.06), ({ const Value t60107[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_30410, undefined, t60107, uint32_t(1)); }), Value(false)}; invoke(t60105, NM(259), SITE(38016), t60106, uint32_t(6)); }); });
{ double e_30439 = 0.0;
for (; (e_30439 < 7.0); (e_30439 = (e_30439 + 1.0))) {
if (less(({ const Value t60109[] = {i_30411, Value(y2_30438), Value(e_30439)}; call(G.hash_28, undefined, t60109, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t60110 = P14_30408; ({ const Value t60111[] = {Value(((x02_30432 + 0.08) + ((e_30439 * ww_30433) / 7.0))), Value((0.56 + (y2_30438 * 0.6))), Value(((ww_30433 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t60112[] = {Value(e_30439), Value(y2_30438), i_30411}; call(G.hash_28, undefined, t60112, uint32_t(3)); }))))), ({ const Value t60113[] = {({ const Value t60115 = element(g_30431, Jmod(double(i32(num(add(Value(({ double t60114 = (e_30439 * 2.0); (t60114 + y2_30438); })), i_30411))) & i32(1023.0)), 5.0)); ({ const Value t60116[] = {Value(function(w3706, "", 1, {}, 2))}; invoke(t60115, NM(41), SITE(38017), t60116, uint32_t(1)); }); })}; call(mat5_30410, undefined, t60113, uint32_t(1)); }), Value(false)}; invoke(t60110, NM(259), SITE(38018), t60111, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t60117 = P14_30408; ({ const Value t60118[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_30415, Value(0.1)), Value(2.35)}), listed({Value((num(w_30415) - 0.2)), Value(2.9)})}), q2_30420}; invoke(t60117, NM(129), SITE(38019), t60118, uint32_t(2)); }); });
if (big3_30422) {
(void)({ const Value t60119 = P14_30408; ({ const Value t60120[] = {({ const Value t60121 = global(NM(319), SITE(38020)); ({ const Value t60122[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w3707, "", 2, {w_30415}, 2))}; invoke(t60121, NM(320), SITE(38021), t60122, uint32_t(2)); }); }), trim_30419, Value(1.0)}; invoke(t60119, NM(372), SITE(38022), t60120, uint32_t(3)); }); });
}
double y_30428 = ((kind3_30416 == 1.0) ? 3.0 : (h4_30424 - 1.1)); Value lit6_30429 = ({ const Value t60123[] = {get(L2_30414, NM(79), SITE(38023)), Value(0.02), Value(0.5)}; call(G.ease_27, undefined, t60123, uint32_t(3)); });
if (less(({ const Value t60124[] = {Value(8.0)}; call(r_30409, undefined, t60124, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t60125[] = {K_30407, P14_30408, name_30421, Value((num(w_30415) / 2.0)), Value(y_30428), Value(0.85), ({ const Value t60126 = K_30407; ({ const Value t60127[] = {(less(({ Value t60129 = ({ Value t60128 = element(wall0_30417, 0.0); add(t60128, element(wall0_30417, 1.0)); }); add(t60129, element(wall0_30417, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t60132 = G.NEON2_1561; element(t60132, ({ Value t60131 = listed({TX(2153), TX(2151), TX(1765), TX(22)}); element(t60131, double(i32((num(({ const Value t60130[] = {Value(9.0)}; call(r_30409, undefined, t60130, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t60133[] = {get(L2_30414, NM(79), SITE(38024)), Value(0.0), Value(0.3)}; call(G.ease_27, undefined, t60133, uint32_t(3)); })}; invoke(t60126, NM(360), SITE(38025), t60127, uint32_t(3)); }); }), Value((open10_30423 ? 1.0 : 0.3))}; call(G.neonText_1569, undefined, t60125, uint32_t(8)); });
 } else { (void)({ const Value t60134 = P14_30408; ({ const Value t60135[] = {name_30421, Value((num(w_30415) / 2.0)), Value(y_30428), Value(0.8), ({ const Value t60136 = K_30407; ({ const Value t60137[] = {({ const Value t60138 = K_30407; ({ const Value t60139[] = {({ const Value t60140 = L2_30414; ({ const Value t60141[] = {(less(({ Value t60143 = ({ Value t60142 = element(wall0_30417, 0.0); add(t60142, element(wall0_30417, 1.0)); }); add(t60143, element(wall0_30417, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t60140, NM(393), SITE(38026), t60141, uint32_t(1)); }); }), G.WARM19_2928, Value((0.3 * num(lit6_30429)))}; invoke(t60138, NM(360), SITE(38027), t60139, uint32_t(3)); }); })}; invoke(t60136, NM(359), SITE(38028), t60137, uint32_t(1)); }); })}; invoke(t60134, NM(60), SITE(38029), t60135, uint32_t(5)); }); });
 }
if ((kind3_30416 == 1.0)) {
{
for (Walk t60144(listed({Value(0.12), Value(0.42), Value(0.72)})); t60144.next();) { Value u_30443 = t60144.now();
{
(void)({ const Value t60145 = P14_30408; ({ const Value t60146[] = {Value((num(w_30415) * num(u_30443))), Value(4.3), Value((num(w_30415) * 0.16)), Value(2.0), ({ const Value t60147[] = {K_30407, ({ const Value t60148[] = {i_30411, Value(double(i32((num(u_30443) * 9.0)) | i32(0.0)))}; call(G.hash_28, undefined, t60148, uint32_t(2)); })}; call(G.pane2_1565, undefined, t60147, uint32_t(2)); })}; invoke(t60145, NM(259), SITE(38030), t60146, uint32_t(5)); }); });
}
}
(void)({ const Value t60149 = P14_30408; ({ const Value t60150[] = {Value((-0.2)), Value(4.0), add(w_30415, Value(0.4)), Value(0.2), trim_30419}; invoke(t60149, NM(259), SITE(38031), t60150, uint32_t(5)); }); });
(void)({ const Value t60151 = P14_30408; ({ const Value t60152[] = {({ Arr* t60153 = array(2); t60153->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_30415, Value(0.1)), Value(5.0)})})); spread(t60153, ({ const Value t60154 = global(NM(319), SITE(38032)); ({ const Value t60155[] = {made(SHAPE(14), {Value(17.0)}), Value(function(w3708, "", 2, {w_30415}, 2))}; invoke(t60154, NM(320), SITE(38033), t60155, uint32_t(2)); }); })); Value{t60153}; }), ({ const Value t60156[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_30410, undefined, t60156, uint32_t(1)); }), Value(1.0)}; invoke(t60151, NM(372), SITE(38034), t60152, uint32_t(3)); }); });
if (less(({ const Value t60157[] = {Value(10.0)}; call(r_30409, undefined, t60157, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t60158 = P14_30408; ({ const Value t60159[] = {listed({listed({listed({Value((num(w_30415) * 0.26)), Value(5.86)}), listed({Value((num(w_30415) * 0.5)), Value(5.76)}), listed({Value((num(w_30415) * 0.72)), Value(5.86)})})}), ({ const Value t60160[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_30410, undefined, t60160, uint32_t(1)); }), Value(0.8)}; invoke(t60158, NM(372), SITE(38035), t60159, uint32_t(3)); }); });
(void)({ const Value t60161 = P14_30408; ({ const Value t60162[] = {Value((num(w_30415) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t60163[] = {({ Value t60165 = G.LOUD_2969; element(t60165, double(i32((num(({ const Value t60164[] = {Value(11.0)}; call(r_30409, undefined, t60164, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_30410, undefined, t60163, uint32_t(1)); }), Value(false)}; invoke(t60161, NM(259), SITE(38036), t60162, uint32_t(6)); }); });
(void)({ const Value t60166 = P14_30408; ({ const Value t60167[] = {Value(((num(w_30415) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t60168[] = {G.CREAM3_2934}; call(mat5_30410, undefined, t60168, uint32_t(1)); }), Value(false)}; invoke(t60166, NM(259), SITE(38037), t60167, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t60169[] = {Value(12.0)}; call(r_30409, undefined, t60169, uint32_t(1)); }), Value(0.3), 0)) {
(void)f3709(P14_30408, mat5_30410, add(w_30415, Value(0.1)), 1.9, i_30411);
} else {
if (less(({ const Value t60170[] = {Value(12.0)}; call(r_30409, undefined, t60170, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t60174 = (7.0 + (3.0 * num(({ const Value t60171[] = {Value(13.0)}; call(r_30409, undefined, t60171, uint32_t(1)); })))); Value t60175 = ({ const Value t60172[] = {G.LEAF3_2931}; call(mat5_30410, undefined, t60172, uint32_t(1)); }); f3641(K_30407, P14_30408, w_30415, Value(t60174), i_30411, t60175, (less(({ const Value t60173[] = {Value(14.0)}; call(r_30409, undefined, t60173, uint32_t(1)); }), Value(0.5), 0) ? TX(2138) : TX(2137))); });
}
}
return undefined;
}
Value w3705(const Call& c) { (void)c;  return Value(f3705(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// shrines 98623
Value f3772(Value K_30966, Value i_30967, Value T4_30968) { Globals& G = *now_; 
Value P14_30969 = ({ const Value t61684[] = {K_30966, T4_30968}; call(G.at6_3053, undefined, t61684, uint32_t(2)); }); Value s2_30970 = get(i_30967, NM(296), SITE(38711)); Value f3_30971 = ({ const Value t61685[] = {K_30966}; call(G.near6_1563, undefined, t61685, uint32_t(1)); }); bool red_30972 = less(({ const Value t61686 = T4_30968; ({ const Value t61687[] = {Value(1.0)}; invoke(t61686, NM(313), SITE(38712), t61687, uint32_t(1)); }); }), Value(0.4), 0); double w_30973 = (8.0 + (3.0 * num(({ const Value t61688 = T4_30968; ({ const Value t61689[] = {Value(2.0)}; invoke(t61688, NM(313), SITE(38713), t61689, uint32_t(1)); }); }))));
(void)({ const Value t61690[] = {K_30966, P14_30969, listed({listed({Value((-12.0)), Value(16.0), TX(2244)}), listed({Value((-8.0)), Value(13.0), TX(1839)}), listed({Value(9.0), Value(15.0), TX(2244)}), listed({Value(13.0), Value(18.0), TX(2244)}), listed({Value(17.0), Value(11.0), TX(1839)})}), s2_30970}; call(G.trees_3058, undefined, t61690, uint32_t(4)); });
(void)f3735(K_30966, P14_30969, 2.0, w_30973, made(SHAPE(567), {s2_30970, Value(red_30972)}));
(void)({ const Value t61691[] = {K_30966, P14_30969, Value((-7.6)), Value(5.4), (red_30972 ? G.VERM_1637 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(568), {(less(({ const Value t61694 = T4_30968; ({ const Value t61695[] = {Value(3.0)}; invoke(t61694, NM(313), SITE(38714), t61695, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t61693 = listed({TX(2248), TX(2249), TX(2250), TX(2251)}); element(t61693, ({ const Value t61692[] = {s2_30970, Value(4.0)}; call(G.mod2_1706, undefined, t61692, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_30972)})}; call(G.torii_1663, undefined, t61691, uint32_t(6)); });
for (Walk t61696(listed({Value((-11.6)), Value((-4.0))})); t61696.next();) { Value a2_30974 = t61696.now();
(void)({ const Value t61697[] = {K_30966, P14_30969, a2_30974, Value(1.9)}; call(G.lantern_3047, undefined, t61697, uint32_t(4)); });
}
(void)({ const Value t61698 = P14_30969; ({ const Value t61699[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t61700[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_30971, undefined, t61700, uint32_t(1)); })}; invoke(t61698, NM(259), SITE(38715), t61699, uint32_t(5)); }); });
(void)({ const Value t61701 = P14_30969; ({ const Value t61702[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t61703[] = {element(G.WOOD3_3042, 0.0)}; call(f3_30971, undefined, t61703, uint32_t(1)); }), Value(1.6)}; invoke(t61701, NM(372), SITE(38716), t61702, uint32_t(3)); }); });
(void)({ const Value t61704 = P14_30969; ({ const Value t61705[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t61706[] = {element(G.TILE5_3041, 0.0)}; call(f3_30971, undefined, t61706, uint32_t(1)); })}; invoke(t61704, NM(129), SITE(38717), t61705, uint32_t(2)); }); });
if (((less(({ const Value t61707 = T4_30968; ({ const Value t61708[] = {Value(5.0)}; invoke(t61707, NM(313), SITE(38718), t61708, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t61709[] = {K_30966}; call(G.hourOf_1641, undefined, t61709, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t61710[] = {K_30966}; call(G.hourOf_1641, undefined, t61710, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t61711 = K_30966; ({ const Value t61712[] = {add(get(i_30967, NM(283), SITE(38719)), Value(1.0)), Value((num(get(i_30967, NM(298), SITE(38720))) - 0.3)), ({ Obj* t61713 = object(2); copyInto(t61713, ({ const Value t61714 = K_30966; ({ const Value t61715[] = {s2_30970}; invoke(t61714, NM(466), SITE(38721), t61715, uint32_t(1)); }); })); t61713->put(NM(121), Value(1.0)); Value{t61713}; })}; invoke(t61711, NM(312), SITE(38722), t61712, uint32_t(3)); }); });
}
return undefined;
}
Value w3772(const Call& c) { (void)c;  return Value(f3772(c[0], c[1], c[2])); }
// uR 103348
Value f3933(Value x_32027, Value y_32028, Value r_32029, double tw_31852, double kE_31854, double S37_31842, double sideY_31851, double th_31853, double TT_31844) { 
return listed({Value((((tw_31852 / 2.0) + (num(x_32027) * kE_31854)) / S37_31842)), Value((({ double t64331 = (((sideY_31851 + (num(r_32029) * th_31853)) + th_31853) - 2.0); (t64331 - (num(y_32028) * kE_31854)); }) / TT_31844))});
}
// N8 103568
Value f3996(double t_32320) { 
return listed({Value(0.0), Value(std::sin(t_32320)), Value(std::cos(t_32320))});
}
// function 103695
Value w4017(const Call& c) { (void)c;     Value v_32503 = c[0]; 
return Value((num(v_32503) * 0.001));
}
// line6 108793
Value f4109(Value p_32920, Value shut3_32921) { Globals& G = *now_; 
Value n3_32922 = lengthOf(p_32920, SITE(40773));

Value o_32926 = glue({TX(2295), ({ const Value t65853[] = {get(element(p_32920, 0.0), NM(0), SITE(40774))}; call(G.n2_3331, undefined, t65853, uint32_t(1)); }), TX(25), ({ const Value t65854[] = {get(element(p_32920, 0.0), NM(33), SITE(40775))}; call(G.n2_3331, undefined, t65854, uint32_t(1)); })});
{ double i_32939 = 0.0;
for (; ({ double t65856 = i_32939; less(Value(t65856), (truthy(shut3_32921) ? n3_32922 : Value((num(n3_32922) - 1.0))), 0); }); (i_32939 = (i_32939 + 1.0))) {
{
Value a2_32940 = f4110(i_32939, shut3_32921, p_32920, n3_32922); Value b_32941 = f4110((i_32939 + 1.0), shut3_32921, p_32920, n3_32922); double l_32942 = (f4111(a2_32940, b_32941) / 3.0); Value g_32943 = f4112(i_32939, undefined, shut3_32921, p_32920, n3_32922); Value h4_32944 = f4112((i_32939 + 1.0), undefined, shut3_32921, p_32920, n3_32922);
(void)(o_32926 = ({ Value t65877 = o_32926; add(t65877, ((!truthy(g_32943) && !truthy(h4_32944)) ? glue({TX(2296), ({ const Value t65857[] = {get(b_32941, NM(0), SITE(40776))}; call(G.n2_3331, undefined, t65857, uint32_t(1)); }), TX(25), ({ const Value t65858[] = {get(b_32941, NM(33), SITE(40777))}; call(G.n2_3331, undefined, t65858, uint32_t(1)); })}) : glue({TX(2312), ({ const Value t65859[] = {(truthy(g_32943) ? ({ Value t65860 = get(a2_32940, NM(0), SITE(40778)); add(t65860, Value((num(element(g_32943, 0.0)) * l_32942))); }) : ({ Value t65862 = get(a2_32940, NM(0), SITE(40779)); add(t65862, Value((({ Value t65861 = get(b_32941, NM(0), SITE(40780)); (num(t65861) - num(get(a2_32940, NM(0), SITE(40781)))); }) / 3.0))); }))}; call(G.n2_3331, undefined, t65859, uint32_t(1)); }), TX(25), ({ const Value t65863[] = {(truthy(g_32943) ? ({ Value t65864 = get(a2_32940, NM(33), SITE(40782)); add(t65864, Value((num(element(g_32943, 1.0)) * l_32942))); }) : ({ Value t65866 = get(a2_32940, NM(33), SITE(40783)); add(t65866, Value((({ Value t65865 = get(b_32941, NM(33), SITE(40784)); (num(t65865) - num(get(a2_32940, NM(33), SITE(40785)))); }) / 3.0))); }))}; call(G.n2_3331, undefined, t65863, uint32_t(1)); }), TX(335), ({ const Value t65867[] = {Value((truthy(h4_32944) ? ({ Value t65868 = get(b_32941, NM(0), SITE(40786)); (num(t65868) - (num(element(h4_32944, 0.0)) * l_32942)); }) : ({ Value t65870 = get(b_32941, NM(0), SITE(40787)); (num(t65870) - (({ Value t65869 = get(b_32941, NM(0), SITE(40788)); (num(t65869) - num(get(a2_32940, NM(0), SITE(40789)))); }) / 3.0)); })))}; call(G.n2_3331, undefined, t65867, uint32_t(1)); }), TX(25), ({ const Value t65871[] = {Value((truthy(h4_32944) ? ({ Value t65872 = get(b_32941, NM(33), SITE(40790)); (num(t65872) - (num(element(h4_32944, 1.0)) * l_32942)); }) : ({ Value t65874 = get(b_32941, NM(33), SITE(40791)); (num(t65874) - (({ Value t65873 = get(b_32941, NM(33), SITE(40792)); (num(t65873) - num(get(a2_32940, NM(33), SITE(40793)))); }) / 3.0)); })))}; call(G.n2_3331, undefined, t65871, uint32_t(1)); }), TX(335), ({ const Value t65875[] = {get(b_32941, NM(0), SITE(40794))}; call(G.n2_3331, undefined, t65875, uint32_t(1)); }), TX(25), ({ const Value t65876[] = {get(b_32941, NM(33), SITE(40795))}; call(G.n2_3331, undefined, t65876, uint32_t(1)); })}))); }));
}
} }
return ({ Value t65878 = o_32926; add(t65878, (truthy(shut3_32921) ? TX(2297) : TX(26))); });
}
// function 127031
Value w4153(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_33214 = c.fn->held_()[0];  Value p2_33233 = c[0]; 
return ({ const Value t66537[] = {p2_33233, Value(0.05), Value(less(hot3_33214, Value(0.7), 1))}; call(G.spud_3776, undefined, t66537, uint32_t(3)); });
}
// heard 139055
Value f4299(Value s2_34071) { 
return ({ const Value t68287 = get(get(s2_34071, NM(1815), SITE(42544)), NM(1763), SITE(42545)); truthy(t68287) ? t68287 : Value(object()); });
}
// sellengine 139275
Value w4338(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33854 = c.fn->held_()[0]; const Value need3_33825 = c.fn->held_()[1]; Box* pay2_33822 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_33821 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_33848 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_33849 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_34172 = c[0]; Value eid_34173 = c[1]; 
(void)({ const Value t68597[] = {s2_34172}; call(free4_33854, undefined, t68597, uint32_t(1)); });
Value e_34174 = ({ const Value t68598 = f4292(s2_34172); ({ const Value t68599[] = {Value(function(w4339, "", 1, {eid_34173}, 2))}; invoke(t68598, NM(469), SITE(42813), t68599, uint32_t(1)); }); });
(void)({ const Value t68600[] = {e_34174, TX(2747)}; call(need3_33825, undefined, t68600, uint32_t(2)); });
Value v_34175 = f4311(e_34174, round53_33849);
(void)({ const Value t68601[] = {s2_34172, v_34175, TX(2742)}; call(pay2_33822->v, undefined, t68601, uint32_t(3)); });
(void)({ Value t68605 = get(s2_34172, NM(1063), SITE(42815)); ({ const Value t68604 = ({ const Value t68602 = f4292(s2_34172); ({ const Value t68603[] = {Value(function(w4340, "", 1, {e_34174}, 2))}; invoke(t68602, NM(4), SITE(42814), t68603, uint32_t(1)); }); }); set(t68605, NM(1860), t68604, SITE(42816)); t68604; }); });
(void)({ const Value t68606[] = {s2_34172, glue({TX(2762), get(({ Value t68607 = G.KITS_158; element(t68607, get(e_34174, NM(88), SITE(42817))); }), NM(165), SITE(42818)), TX(2763), ({ const Value t68608[] = {v_34175}; call(money2_33848->v, undefined, t68608, uint32_t(1)); }), TX(2764)})}; call(note2_33821->v, undefined, t68606, uint32_t(2)); });
return undefined;
}
// entrants 139914
Value f4392(Value s2_34343, Value cls_34344) { Globals& G = *now_; 
Value n3_34345 = ({ const Value t69074 = ({ const Value t69072 = global(NM(2), SITE(43220)); ({ const Value t69073[] = {G.RIVALS_4178}; invoke(t69072, NM(557), SITE(43221), t69073, uint32_t(1)); }); }); ({ const Value t69075[] = {Value(function(w4393, "", 1, {cls_34344, s2_34343}, 2))}; invoke(t69074, NM(4), SITE(43222), t69075, uint32_t(1)); }); });
return ({ const Value t69080 = ({ Arr* t69076 = array(2); spread(t69076, n3_34345); spread(t69076, ({ const Value t69078 = ({ const Value t69077[] = {s2_34343, element(get(s2_34343, NM(1835), SITE(43223)), cls_34344)}; call(G.shuffle_4132, undefined, t69077, uint32_t(2)); }); ({ const Value t69079[] = {Value(function(w4394, "", 1, {}, 2))}; invoke(t69078, NM(41), SITE(43224), t69079, uint32_t(1)); }); })); Value{t69076}; }); ({ const Value t69081[] = {Value(0.0), Value(16.0)}; invoke(t69080, NM(358), SITE(43225), t69081, uint32_t(2)); }); });
}
// function 140240
Value w4437(const Call& c) { Globals& G = *now_; (void)c;   const Value t_34469 = c.fn->held_()[0]; const Value s2_34467 = c.fn->held_()[1];  Value i_34480 = c[0]; 
return Value(((!equal(i_34480, Value(15.0)) && ({ Value t69613 = get(element(G.CARS3_4135, i_34480), NM(1838), SITE(43676)); less(t69613, add(t_34469, Value(1.0)), 2); })) && (less(get(element(G.CARS3_4135, i_34480), NM(1878), SITE(43677)), Value(60000.0), 0) || less(get(s2_34467, NM(18), SITE(43678)), Value(35.0), 3))));
}
// function 141341
Value w4472(const Call& c) { Globals& G = *now_; (void)c;     Value c2_34608 = c[0]; 
return ({ const Value t69991 = get(get(G.GROUPS2_4163, NM(1883), SITE(44008)), NM(1371), SITE(44009)); ({ const Value t69992[] = {get(c2_34608, NM(302), SITE(44010))}; invoke(t69991, NM(401), SITE(44011), t69992, uint32_t(1)); }); });
}
// function 143760
Value w4681(const Call& c) { (void)c;     Value q2_35348 = c[0]; 
return Value(!equal(get(q2_35348, NM(84), SITE(46277)), TX(341)));
}
// down3 144083
Value f4700(Value c2_35418, Value what_35419) { Globals& G = *now_; 
const Value t72616 = c2_35418; needObject(t72616); Value G14_35420 = get(t72616, NM(540), SITE(46381)); Value up6_35421 = ({ const Value t72617[] = {G14_35420}; call(G.heightFor_4408, undefined, t72617, uint32_t(1)); }); Value X_35422 = ({ const Value t72618[] = {get(G14_35420, NM(259), SITE(46382)), Value((num(get(G14_35420, NM(127), SITE(46383))) - 1.1)), add(get(G14_35420, NM(127), SITE(46384)), Value(1.1))}; call(G.clamp33_4401, undefined, t72618, uint32_t(3)); }); double d_35423 = (({ Value t72619 = get(G14_35420, NM(259), SITE(46385)); less(t72619, get(G14_35420, NM(127), SITE(46386)), 1); }) ? (-1.0) : 1.0); double y02_35424 = (num(add(up6_35421, get(G14_35420, NM(642), SITE(46387)))) - 0.03); double y12_35425 = 0.19; Value x_35426 = add(X_35422, Value((d_35423 * 0.66))); bool clu_35427 = equal(what_35419, TX(2548)); double s2_35428 = (equal(what_35419, TX(2547)) ? 1.0 : 0.0);
return made(SHAPE(758), {what_35419, listed({add(X_35422, Value((d_35423 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t72620 = get(c2_35418, NM(1330), SITE(46388)); truthy(t72620) ? t72620 : get(c2_35418, NM(886), SITE(46389)); }), what_35419})}), listed({listed({Value(0.02), TX(3642)}), listed({Value(0.92), TX(3643), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(342)}), listed({Value(3.8), TX(342)}), listed({Value(4.22), TX(3642)})}), Value(function(w4701, "at", 1, {Value(y02_35424), Value(y12_35425), c2_35418, x_35426, Value(d_35423), X_35422, up6_35421, G14_35420, Value(clu_35427)}, 0))});
}
// function 144991
Value w4794(const Call& c) { (void)c;     Value p3_35728 = c[0]; 
(void)({ const Value t73325 = p3_35728; ({ const Value t73326[] = {TX(3789), TX(3790)}; invoke(t73325, NM(285), SITE(46754), t73326, uint32_t(2)); }); });
(void)({ const Value t73327 = p3_35728; ({ const Value t73328[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(3791)}; invoke(t73327, NM(284), SITE(46755), t73328, uint32_t(5)); }); });
return undefined;
}
// function 146259
Value w4890(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_35996 = c.fn->held_()[0];  Value p2_36066 = c[0]; 
if (truthy(({ const Value t74464[] = {H5_35996, TX(3893)}; call(G.has7_4520, undefined, t74464, uint32_t(2)); }))) {
{
(void)({ const Value t74465 = p2_36066; ({ const Value t74466[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(3987)}; invoke(t74465, NM(313), SITE(47340), t74466, uint32_t(5)); }); });
if (less(get(p2_36066, NM(88), SITE(47341)), Value(40.0), 1)) {
{ double a2_36068 = 0.06;
for (; (a2_36068 < 1.24); (void)(a2_36068 = (a2_36068 + 0.08))) {
{ double b_36069 = 0.06;
for (; (b_36069 < 0.76); (void)(b_36069 = (b_36069 + 0.08))) {
(void)({ const Value t74469 = p2_36066; ({ const Value t74470[] = {Value(a2_36068), Value(b_36069), Value(0.011), Value(0.011), TX(3988), Value(0.0)}; invoke(t74469, NM(313), SITE(47342), t74470, uint32_t(6)); }); });
} }
} }
}
Value n3_36067 = ({ const Value t74471[] = {Value(std::floor(((num(get(H5_35996, NM(1862), SITE(47343))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp36_4503, undefined, t74471, uint32_t(3)); });
{ double i_36070 = 0.0;
for (; (i_36070 < 11.0); (i_36070 = (i_36070 + 1.0))) {
{
double a2_36071 = (0.08 + (i_36070 * 0.072)); double L2_36072 = (0.13 + (i_36070 * 0.017));
if ((i_36070 == 3.0)) {
{
(void)({ const Value t74473 = p2_36066; ({ const Value t74474[] = {Value(a2_36071), Value((0.68 - L2_36072)), Value(function(w4891, "", 1, {Value(L2_36072)}, 2))}; invoke(t74473, NM(546), SITE(47344), t74474, uint32_t(3)); }); });
(void)({ const Value t74475 = p2_36066; ({ const Value t74476[] = {TX(3989), Value(a2_36071), Value(((0.69 - L2_36072) - 0.06)), Value(0.035), TX(3888)}; invoke(t74475, NM(89), SITE(47345), t74476, uint32_t(5)); }); });
}
} else {
if (({ double t74477 = i_36070; less(Value(t74477), add(n3_36067, Value(1.0)), 0); })) {
(void)({ const Value t74478 = p2_36066; ({ const Value t74479[] = {Value(a2_36071), Value((0.68 - L2_36072)), Value(function(w4893, "", 1, {Value(L2_36072)}, 2))}; invoke(t74478, NM(546), SITE(47346), t74479, uint32_t(3)); }); });
} else {
(void)({ const Value t74480 = p2_36066; ({ const Value t74481[] = {Value(a2_36071), Value((0.68 - L2_36072)), Value(function(w4894, "", 1, {Value(L2_36072)}, 2))}; invoke(t74480, NM(546), SITE(47347), t74481, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t74482 = p2_36066; ({ const Value t74483[] = {Value(1.0), Value(0.3), Value(function(w4896, "", 1, {}, 2))}; invoke(t74482, NM(546), SITE(47348), t74483, uint32_t(3)); }); });
(void)({ const Value t74484 = p2_36066; ({ const Value t74485[] = {Value(1.14), Value(0.32), Value(function(w4897, "", 1, {}, 2))}; invoke(t74484, NM(546), SITE(47349), t74485, uint32_t(3)); }); });
(void)({ const Value t74486 = p2_36066; ({ const Value t74487[] = {Value(0.5), Value(0.16), Value(function(w4898, "", 1, {}, 2))}; invoke(t74486, NM(546), SITE(47350), t74487, uint32_t(3)); }); });
(void)({ const Value t74488 = p2_36066; ({ const Value t74489[] = {TX(3990), Value(0.3), Value(0.06), Value(0.035), TX(3888)}; invoke(t74488, NM(89), SITE(47351), t74489, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t74490 = p2_36066; ({ const Value t74491[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(3698), Value(0.03)}; invoke(t74490, NM(381), SITE(47352), t74491, uint32_t(3)); }); });
for (Walk t74492(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t74492.next();) { const Value t74493 = listOf(t74492.now()); Value a2_36079 = element(t74493, 0.0); Value L2_36080 = element(t74493, 1.0);
{
(void)({ const Value t74494 = p2_36066; ({ const Value t74495[] = {listed({listed({a2_36079, Value(0.5)}), listed({a2_36079, Value(0.46)})}), G.INK13_4506, Value(0.008)}; invoke(t74494, NM(330), SITE(47353), t74495, uint32_t(3)); }); });
(void)({ const Value t74496 = p2_36066; ({ const Value t74497[] = {a2_36079, Value((0.44 - num(L2_36080))), Value(function(w4899, "", 1, {L2_36080}, 2))}; invoke(t74496, NM(546), SITE(47354), t74497, uint32_t(3)); }); });
}
}
(void)({ const Value t74498 = p2_36066; ({ const Value t74499[] = {Value(0.7), Value(0.16), Value(function(w4900, "", 1, {}, 2))}; invoke(t74498, NM(546), SITE(47355), t74499, uint32_t(3)); }); });
(void)({ const Value t74500 = p2_36066; ({ const Value t74501[] = {Value(0.98), Value(0.2), Value(function(w4901, "", 1, {}, 2))}; invoke(t74500, NM(546), SITE(47356), t74501, uint32_t(3)); }); });
}
}
return undefined;
}
// blanket 146866
Value f4939(Value p_36194, Value w_36195, Value h4_36196, Value u_36197, double x_36198, double y_36199, Value t_36200) { Globals& G = *now_; 
Value P14_36201 = listed({listed({Value(((-num(w_36195)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_36195)) - 0.06)), Value((num(h4_36196) * 0.5))}), listed({Value(((-num(w_36195)) + 0.02)), Value((num(h4_36196) * 0.9))}), listed({Value(((-num(w_36195)) * 0.45)), add(h4_36196, Value(0.015))}), listed({Value(0.0), add(h4_36196, Value(0.03))}), listed({Value((num(w_36195) * 0.5)), add(h4_36196, Value(0.01))}), listed({Value((num(w_36195) - 0.02)), Value((num(h4_36196) * 0.88))}), listed({add(w_36195, Value(0.07)), Value((num(h4_36196) * 0.45))}), listed({add(w_36195, Value(0.12)), Value(0.02)}), listed({Value((num(w_36195) * 0.6)), Value(0.05)}), listed({Value((num(w_36195) * 0.2)), Value(0.0)}), listed({Value(((-num(w_36195)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_36195)) * 0.7)), Value(0.01)})}); Value n3_36202 = lengthOf(P14_36201, SITE(47533)); Value Q_36203 = ({ const Value t74823 = P14_36201; ({ const Value t74824[] = {Value(function(w4940, "", 2, {u_36197, n3_36202, Value(x_36198), t_36200, Value(y_36199)}, 2))}; invoke(t74823, NM(41), SITE(47534), t74824, uint32_t(1)); }); });
(void)({ const Value t74825 = p_36194; ({ const Value t74826[] = {Q_36203, TX(4071), G.INK14_4555, Value(0.012)}; invoke(t74825, NM(702), SITE(47535), t74826, uint32_t(4)); }); });
if (less(u_36197, Value(0.5), 0)) {
{
(void)({ const Value t74827 = get(p_36194, NM(0), SITE(47536)); invoke(t74827, NM(54), SITE(47537), nullptr, uint32_t(0)); });
(void)({ const Value t74828 = get(p_36194, NM(0), SITE(47538)); const Value t74830 = get(t74828, NM(72), SITE(47539)); const double t74831 = (num(t74830) * (1.0 - (num(u_36197) * 2.0))); set(t74828, NM(72), Value(t74831), SITE(47540)); t74831; });
for (Walk t74832(listed({listed({Value(1.0), Value(7.0), TX(4072)}), listed({Value(0.0), Value(8.0), TX(3778)})})); t74832.next();) { const Value t74833 = listOf(t74832.now()); Value i_36210 = element(t74833, 0.0); Value j_36211 = element(t74833, 1.0); Value c2_36212 = element(t74833, 2.0);
(void)({ const Value t74834 = p_36194; ({ const Value t74835[] = {listed({element(Q_36203, i_36210), ({ const Value t74836 = element(Q_36203, (equal(i_36210, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t74837[] = {Value(function(w4941, "", 2, {Q_36203, i_36210, j_36211}, 2))}; invoke(t74836, NM(41), SITE(47541), t74837, uint32_t(1)); }); }), element(Q_36203, j_36211)}), c2_36212, Value(0.03)}; invoke(t74834, NM(330), SITE(47542), t74835, uint32_t(3)); }); });
}
for (Walk t74838(listed({Value(3.0), Value(5.0)})); t74838.next();) { Value i_36215 = t74838.now();
(void)({ const Value t74839 = p_36194; ({ const Value t74840[] = {listed({element(Q_36203, i_36215), listed({Value((num(element(element(Q_36203, i_36215), 0.0)) * 1.1)), Value((num(element(element(Q_36203, i_36215), 1.0)) * 0.35))})}), TX(4073), Value(0.02)}; invoke(t74839, NM(330), SITE(47543), t74840, uint32_t(3)); }); });
}
(void)({ const Value t74841 = p_36194; ({ const Value t74842[] = {TX(4074), Value(0.0), Value((num(h4_36196) * 0.3)), Value(0.085), TX(4072), TX(34), Value(600.0)}; invoke(t74841, NM(89), SITE(47544), t74842, uint32_t(7)); }); });
(void)({ const Value t74843 = get(p_36194, NM(0), SITE(47545)); invoke(t74843, NM(61), SITE(47546), nullptr, uint32_t(0)); });
}
}
{ double i_36216 = 0.0;
for (; (i_36216 < 6.0); (i_36216 = (i_36216 + 1.0))) {
(void)({ const Value t74845 = p_36194; ({ const Value t74846[] = {listed({listed({Value(({ double t74847 = (num(element(element(Q_36203, 8.0), 0.0)) - 0.02); (t74847 - (i_36216 * 0.03)); })), element(element(Q_36203, 8.0), 1.0)}), listed({Value(({ double t74848 = (num(element(element(Q_36203, 8.0), 0.0)) - 0.02); (t74848 - (i_36216 * 0.03)); })), Value((num(element(element(Q_36203, 8.0), 1.0)) - 0.03))})}), TX(4072), Value(0.008)}; invoke(t74845, NM(330), SITE(47547), t74846, uint32_t(3)); }); });
} }
return undefined;
}
// function 146867
Value w4940(const Call& c) { Globals& G = *now_; (void)c;   const Value u_36197 = c.fn->held_()[0]; const Value n3_36202 = c.fn->held_()[1]; const double x_36198 = num(c.fn->held_()[2]); const Value t_36200 = c.fn->held_()[3]; const double y_36199 = num(c.fn->held_()[4]);  const Value t74849 = listOf(c[0]); Value a2_36204 = element(t74849, 0.0); Value b_36205 = element(t74849, 1.0); Value i_36206 = c[1]; 
Value e_36207 = ({ const Value t74850[] = {Value(({ double t74851 = (num(u_36197) * 1.6); (t74851 - ((1.0 - (less(i_36206, Value(9.0), 0) ? (num(i_36206) / 8.0) : ((num(n3_36202) - num(i_36206)) / 5.0))) * 0.6)); }))}; call(G.clamp37_4552, undefined, t74850, uint32_t(1)); }); double g_36208 = ((num(i_36206) * num(G.TAU71_4554)) / num(n3_36202)); Value f3_36209 = ({ const Value t74852[] = {e_36207}; call(G.ease16_4553, undefined, t74852, uint32_t(1)); });
return listed({({ Value t74855 = ({ const Value t74853[] = {a2_36204, Value((x_36198 + (0.17 * std::cos(g_36208)))), f3_36209}; call(G.mix24_4551, undefined, t74853, uint32_t(3)); }); add(t74855, Value((({ double t74854 = ((0.02 * std::sin(num(add(Value((num(t_36200) * 7.0)), i_36206)))) * num(u_36197)); (t74854 * (1.0 - num(u_36197))); }) * 4.0))); }), ({ Value t74857 = ({ const Value t74856[] = {b_36205, Value(((y_36199 - 0.16) + ((0.3 * std::sin(g_36208)) * 0.8))), f3_36209}; call(G.mix24_4551, undefined, t74856, uint32_t(3)); }); add(t74857, Value((0.34 * std::sin((M_PI * num(f3_36209)))))); })});
}
// sink 147571
Value f5002(Value t_36383, double dead2_36378) { Globals& G = *now_; 
return ({ const Value t75286[] = {Value((-0.05)), Value(G.CHIN_4577), Value(Jpow(num(({ const Value t75287[] = {Value((((num(t_36383) - dead2_36378) + 0.2) / 1.1))}; call(G.clamp37_4552, undefined, t75287, uint32_t(1)); })), 2.0))}; call(G.mix24_4551, undefined, t75286, uint32_t(3)); });
}
// function 147705
Value w5051(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36515 = c.fn->held_()[0]; const double push_36527 = num(c.fn->held_()[1]); const Value t_36525 = c.fn->held_()[2];  Value p_36534 = c[0]; 
(void)({ const Value t75515[] = {p_36534, add(get(P14_36515, NM(454), SITE(47973)), Value(0.6)), Value(5.0), Value((push_36527 * 0.3)), Value(1.0)}; call(G.tyres_4567, undefined, t75515, uint32_t(5)); });
if (less(t_36525, Value(9.6), 0)) {
(void)({ const Value t75516 = p_36534; ({ const Value t75517[] = {add(get(P14_36515, NM(330), SITE(47974)), Value(0.72)), Value(0.02), Value(function(w5052, "", 1, {}, 2))}; invoke(t75516, NM(546), SITE(47975), t75517, uint32_t(3)); }); });
}
if (truthy(({ const Value t75518[] = {t_36525, Value(9.0), Value(10.2)}; call(G.on6_4557, undefined, t75518, uint32_t(3)); }))) {
(void)({ const Value t75519 = p_36534; ({ const Value t75520[] = {add(get(P14_36515, NM(330), SITE(47976)), Value(0.62)), Value((0.3 + (num(({ const Value t75521[] = {t_36525, Value(9.4), Value(10.2)}; call(G.S19_4556, undefined, t75521, uint32_t(3)); })) * 1.3))), Value(function(w5053, "", 1, {}, 2))}; invoke(t75519, NM(546), SITE(47977), t75520, uint32_t(3)); }); });
}
return undefined;
}
// function 147819
Value w5094(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36647 = c.fn->held_()[0]; const Value X_36644 = c.fn->held_()[1]; const bool v_36643 = truthy(c.fn->held_()[2]);  Value p_36651 = c[0]; 
if (truthy(({ const Value t75701[] = {t_36647, Value(3.6), Value(8.0)}; call(G.on6_4557, undefined, t75701, uint32_t(3)); }))) {
(void)({ const Value t75702 = p_36651; ({ const Value t75703[] = {add(X_36644, Value(0.58)), Value(1.1), Value(function(w5095, "", 1, {Value(v_36643)}, 2))}; invoke(t75702, NM(546), SITE(48100), t75703, uint32_t(3)); }); });
}
if (less(t_36647, Value(9.0), 1)) {
(void)({ const Value t75704 = p_36651; ({ const Value t75705[] = {add(X_36644, Value(0.72)), Value(1.12), Value(function(w5096, "", 1, {}, 2))}; invoke(t75704, NM(546), SITE(48101), t75705, uint32_t(3)); }); });
}
return undefined;
}
// function 147879
Value w5109(const Call& c) { (void)c;   const Value d1_36686 = c.fn->held_()[0]; const Value d0_36685 = c.fn->held_()[1];  Value q2_36692 = c[0]; 
return Value(({ Value t75873 = get(q2_36692, NM(1), SITE(48198)); equal(t75873, ({ Value t75870; t75870 = ({ const Value t75872 = ({ const Value t75871 = d1_36686; truthy(t75871) ? t75871 : d0_36685; }); if (t75872.none()) goto L75869; get(t75872, NM(1), SITE(48199)); }); L75869: t75870; })); }));
}
// function 148379
Value w5210(const Call& c) { Globals& G = *now_; (void)c;   const Value X_37110 = c.fn->held_()[0]; const double y_37111 = num(c.fn->held_()[1]); const Value t_37113 = c.fn->held_()[2]; const bool w_37116 = truthy(c.fn->held_()[3]); const Value a2_37115 = c.fn->held_()[4];  Value p_37117 = c[0]; 
(void)({ const Value t76569 = p_37117; ({ const Value t76570[] = {X_37110, Value(y_37111), Value(0.17), Value(0.1), glue({TX(4235), Value((0.85 * (1.0 - num(({ const Value t76571[] = {t_37113, Value(1.0), Value(3.2)}; call(G.S21_4614, undefined, t76571, uint32_t(3)); }))))), TX(43)}), Value(0.0)}; invoke(t76569, NM(284), SITE(48616), t76570, uint32_t(6)); }); });
if (w_37116) {
(void)({ const Value t76572 = p_37117; ({ const Value t76573[] = {Value((num(a2_37115) - 0.07)), Value((y_37111 - 0.035)), Value(0.14), Value(0.07), TX(4236), Value(1.0), Value(0.01)}; invoke(t76572, NM(313), SITE(48617), t76573, uint32_t(7)); }); });
}
if (w_37116) {
{ double n3_37118 = 0.0;
for (; (n3_37118 < 6.0); (n3_37118 = (n3_37118 + 1.0))) {
{
Value f3_37119 = f22(t_37113, 1.7, n3_37118, Value(6.0), undefined);
(void)({ const Value t76575 = p_37117; ({ const Value t76576[] = {add(X_37110, Value((0.2 * std::sin((n3_37118 * 7.0))))), Value((y_37111 - (num(f3_37119) * (y_37111 - 0.02)))), Value(0.007), glue({TX(4237), Value((0.8 * (1.0 - num(f3_37119)))), TX(43)}), Value(0.0)}; invoke(t76575, NM(133), SITE(48618), t76576, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 151028
Value w5293(const Call& c) { (void)c;   const Value l2_37515 = c.fn->held_()[0];  Value q2_37516 = c[0]; 
return Value(({ Value t77324 = get(q2_37516, NM(1), SITE(49164)); equal(t77324, get(l2_37515, NM(1), SITE(49165))); }));
}
// function 151197
Value w5340(const Call& c) { (void)c;     Value p2_37675 = c[0]; 
(void)({ const Value t77505 = p2_37675; ({ const Value t77506[] = {TX(4330), TX(4331)}; invoke(t77505, NM(285), SITE(49289), t77506, uint32_t(2)); }); });
(void)({ const Value t77507 = p2_37675; ({ const Value t77508[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4331), Value(0.026)}; invoke(t77507, NM(330), SITE(49290), t77508, uint32_t(3)); }); });
(void)({ const Value t77509 = p2_37675; ({ const Value t77510[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(349), Value(0.014)}; invoke(t77509, NM(162), SITE(49291), t77510, uint32_t(7)); }); });
return undefined;
}
// shape 439
Value w5516(const Call& c) { (void)c;     Value id_38188 = c[0]; Value n3_38189 = c[1]; Value m3_38190 = c[2]; Value sep_38191 = c[3]; Value hard_38192 = c[4]; Value far6_38193 = c[5]; Value rail2_38194 = c[6]; Value mid6_38195 = c[7]; Value edge5_38196 = c[8]; 
return made(SHAPE(983), {id_38188, n3_38189, m3_38190, sep_38191, hard_38192, far6_38193, rail2_38194, mid6_38195, edge5_38196, Value(0.0)});
}
// streak 610
Value w5532(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38237 = c[0]; Value l_38238 = c[1]; Value e_38239 = c[2]; Value n3_38240 = c[3]; 
return (less(l_38238, n3_38240, 0) ? add(Value(({ double t79898 = G.OURS_32; (t79898 + ({ double t79897 = G.LANE_31; (t79897 * Jmin(num(l_38238), (num(get(q2_38237, NM(304), SITE(51815))) - 1.0))); })); })), e_38239) : add(({ Value t79902 = ({ const Value t79899[] = {q2_38237}; call(G.base_38, undefined, t79899, uint32_t(1)); }); add(t79902, Value(({ double t79901 = G.LANE_31; (t79901 * ({ double t79900 = (num(l_38238) - num(n3_38240)); Jmin(t79900, Jmax(0.0, (num(get(q2_38237, NM(361), SITE(51816))) - 1.0))); })); }))); }), e_38239));
}
// line 898
Value w5555(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_38410 = c[0]; Value css11_38411 = c[1]; Value x_38412 = c[2]; Value y_38413 = c[3]; Value l_38414 = c[4]; Value col_38415 = c[5]; Value a2_38416 = c[6]; Value w_38417 = c[7]; 
Value g_38418 = ({ const Value t80299 = c2_38410; ({ const Value t80300[] = {x_38412, Value(0.0), add(x_38412, l_38414), Value(0.0)}; invoke(t80299, NM(66), SITE(52157), t80300, uint32_t(4)); }); });
(void)({ const Value t80301 = g_38418; ({ const Value t80302[] = {Value(0.0), ({ const Value t80303[] = {col_38415, a2_38416}; call(css11_38411, undefined, t80303, uint32_t(2)); })}; invoke(t80301, NM(68), SITE(52158), t80302, uint32_t(2)); }); });
(void)({ const Value t80304 = g_38418; ({ const Value t80305[] = {Value(0.35), ({ const Value t80306[] = {col_38415, Value((num(a2_38416) * 0.42))}; call(css11_38411, undefined, t80306, uint32_t(2)); })}; invoke(t80304, NM(68), SITE(52159), t80305, uint32_t(2)); }); });
(void)({ const Value t80307 = g_38418; ({ const Value t80308[] = {Value(1.0), ({ const Value t80309[] = {col_38415, Value(0.0)}; call(css11_38411, undefined, t80309, uint32_t(2)); })}; invoke(t80307, NM(68), SITE(52160), t80308, uint32_t(2)); }); });
(void)({ const Value t80310 = g_38418; set(c2_38410, NM(49), t80310, SITE(52161)); t80310; });
(void)({ const Value t80311 = c2_38410; invoke(t80311, NM(148), SITE(52162), nullptr, uint32_t(0)); });
(void)({ const Value t80312 = c2_38410; ({ const Value t80313[] = {x_38412, Value((num(y_38413) - (num(w_38417) / 2.0)))}; invoke(t80312, NM(149), SITE(52163), t80313, uint32_t(2)); }); });
(void)({ const Value t80314 = c2_38410; ({ const Value t80315[] = {add(x_38412, l_38414), Value((num(y_38413) - (num(w_38417) * 0.2)))}; invoke(t80314, NM(62), SITE(52164), t80315, uint32_t(2)); }); });
(void)({ const Value t80316 = c2_38410; ({ const Value t80317[] = {add(x_38412, l_38414), add(y_38413, Value((num(w_38417) * 0.2)))}; invoke(t80316, NM(62), SITE(52165), t80317, uint32_t(2)); }); });
(void)({ const Value t80318 = c2_38410; ({ const Value t80319[] = {x_38412, add(y_38413, Value((num(w_38417) / 2.0)))}; invoke(t80318, NM(62), SITE(52166), t80319, uint32_t(2)); }); });
(void)({ const Value t80320 = c2_38410; invoke(t80320, NM(74), SITE(52167), nullptr, uint32_t(0)); });
return undefined;
}
// F 1221
Value w5582(const Call& c) { (void)c;     Value px3_38665 = c[0]; Value t80710 = c[1]; if (t80710.undef()) t80710 = Value(500.0); Value w_38666 = t80710; 
return glue({w_38666, TX(335), px3_38665, TX(4649)});
}
// back 2131
Value w5705(const Call& c) { (void)c;   const Value LEAN4_39116 = c.fn->held_()[0];  Value p_39205 = c[0]; Value S37_39206 = c[1]; Value D9_39207 = c[2]; 
(void)({ const Value t81895 = p_39205; ({ const Value t81896[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -106.0, 44.0, -86.0, 150.0, -78.0, 154.0, 70.0, 44.0, 88.0, -56.0, 106.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(4801), TX(4802), Value(1.4)}; invoke(t81895, NM(402), SITE(53554), t81896, uint32_t(5)); }); });
(void)({ const Value t81897 = p_39205; ({ const Value t81898[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(4778)}; invoke(t81897, NM(130), SITE(53555), t81898, uint32_t(4)); }); });
(void)({ const Value t81899 = p_39205; ({ const Value t81900[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(2404)}; invoke(t81899, NM(450), SITE(53556), t81900, uint32_t(5)); }); });
(void)({ const Value t81901 = p_39205; ({ const Value t81902[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(4803), TX(4804)}; invoke(t81901, NM(196), SITE(53557), t81902, uint32_t(5)); }); });
(void)({ const Value t81903 = p_39205; ({ const Value t81904[] = {S37_39206, get(S37_39206, NM(278), SITE(53558)), get(S37_39206, NM(412), SITE(53559)), Value(87.0), Value(8.0), TX(4805)}; invoke(t81903, NM(878), SITE(53560), t81904, uint32_t(6)); }); });
(void)({ const Value t81905 = p_39205; ({ const Value t81906[] = {S37_39206, Value(91.0), made(SHAPE(1023), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(4806), TX(4806), TX(407)})})}; invoke(t81905, NM(2430), SITE(53561), t81906, uint32_t(3)); }); });
(void)({ const Value t81907 = p_39205; ({ const Value t81908[] = {S37_39206, Value(65.0), Value(14.5), TX(4806), made(SHAPE(1021), {LEAN4_39116, TX(4807)})}; invoke(t81907, NM(2431), SITE(53562), t81908, uint32_t(5)); }); });
(void)({ const Value t81909 = p_39205; ({ const Value t81910[] = {add(add(TX(4794), get(S37_39206, NM(2432), SITE(53563))), TX(4808)), Value((-56.0)), Value(32.0), Value(8.0), TX(4809), made(SHAPE(956), {Value(1.0)})}; invoke(t81909, NM(696), SITE(53564), t81910, uint32_t(6)); }); });
(void)({ const Value t81911 = p_39205; ({ const Value t81912[] = {TX(4810), Value((-56.0)), Value((-30.0)), Value(6.6), TX(4811), made(SHAPE(956), {Value(1.0)})}; invoke(t81911, NM(696), SITE(53565), t81912, uint32_t(6)); }); });
(void)({ const Value t81913 = p_39205; ({ const Value t81914[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(4812), TX(4813)}; invoke(t81913, NM(259), SITE(53566), t81914, uint32_t(7)); }); });
(void)({ const Value t81915 = p_39205; ({ const Value t81916[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(4223), TX(4814), Value(1.2)}; invoke(t81915, NM(259), SITE(53567), t81916, uint32_t(8)); }); });
(void)({ const Value t81917 = p_39205; ({ const Value t81918[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(4815), TX(4816)}; invoke(t81917, NM(259), SITE(53568), t81918, uint32_t(7)); }); });
{ double i_39208 = 0.0;
for (; (i_39208 < 5.0); (i_39208 = (i_39208 + 1.0))) {
(void)({ const Value t81920 = p_39205; ({ const Value t81921[] = {Value((58.0 + (i_39208 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(4817)}; invoke(t81920, NM(259), SITE(53569), t81921, uint32_t(6)); }); });
} }
return undefined;
}
// back 2342
Value w5723(const Call& c) { (void)c;   const Value SOFT7_39118 = c.fn->held_()[0]; const Value clk2_39101 = c.fn->held_()[1];  Value p_39292 = c[0]; Value S37_39293 = c[1]; 
(void)({ const Value t82232 = p_39292; ({ const Value t82233[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t82234 = p_39292; ({ const Value t82235[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(4917), TX(4918), TX(4919)}; invoke(t82234, NM(1040), SITE(53749), t82235, uint32_t(7)); }); }), TX(4920), Value(1.2)}; invoke(t82232, NM(259), SITE(53750), t82233, uint32_t(8)); }); });
(void)({ const Value t82236 = p_39292; ({ const Value t82237[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(3767)}; invoke(t82236, NM(259), SITE(53751), t82237, uint32_t(6)); }); });
{ double i_39294 = 0.0;
for (; (i_39294 < 16.0); (i_39294 = (i_39294 + 1.0))) {
(void)({ const Value t82239 = p_39292; ({ const Value t82240[] = {Value((66.0 + (i_39294 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(4920)}; invoke(t82239, NM(259), SITE(53752), t82240, uint32_t(6)); }); });
} }
(void)({ const Value t82241 = p_39292; ({ const Value t82242[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t82243 = p_39292; ({ const Value t82244[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(4921), TX(4922), TX(4923)}; invoke(t82243, NM(1040), SITE(53753), t82244, uint32_t(7)); }); }), TX(4924), Value(1.4)}; invoke(t82241, NM(402), SITE(53754), t82242, uint32_t(5)); }); });
(void)({ const Value t82245 = p_39292; ({ const Value t82246[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(4925)}; invoke(t82245, NM(130), SITE(53755), t82246, uint32_t(4)); }); });
(void)({ const Value t82247 = p_39292; ({ const Value t82248[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(4926), TX(4927)}; invoke(t82247, NM(196), SITE(53756), t82248, uint32_t(5)); }); });
(void)({ const Value t82249 = p_39292; ({ const Value t82250[] = {S37_39293, Value(68.0), made(SHAPE(1020), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(4928), TX(4928), TX(4929)}), TX(4930)})}; invoke(t82249, NM(2430), SITE(53757), t82250, uint32_t(3)); }); });
(void)({ const Value t82251 = p_39292; ({ const Value t82252[] = {S37_39293, get(S37_39293, NM(278), SITE(53758)), get(S37_39293, NM(412), SITE(53759)), Value(69.0), Value(2.6), TX(4930)}; invoke(t82251, NM(878), SITE(53760), t82252, uint32_t(6)); }); });
(void)({ const Value t82253 = p_39292; ({ const Value t82254[] = {S37_39293, Value(49.0), Value(14.0), TX(4928), made(SHAPE(1021), {SOFT7_39118, TX(4930)})}; invoke(t82253, NM(2431), SITE(53761), t82254, uint32_t(5)); }); });
(void)({ const Value t82255 = p_39292; ({ const Value t82256[] = {add(TX(4888), get(S37_39293, NM(2432), SITE(53762))), Value((-34.0)), Value(13.0), Value(7.6), TX(4931)}; invoke(t82255, NM(696), SITE(53763), t82256, uint32_t(5)); }); });
(void)({ const Value t82257 = p_39292; ({ const Value t82258[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t82259 = p_39292; ({ const Value t82260[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(4921), TX(4932)}; invoke(t82259, NM(1040), SITE(53764), t82260, uint32_t(6)); }); }), TX(4924), Value(1.2)}; invoke(t82257, NM(259), SITE(53765), t82258, uint32_t(8)); }); });
(void)({ const Value t82261 = p_39292; ({ const Value t82262[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(4926), TX(4924)}; invoke(t82261, NM(259), SITE(53766), t82262, uint32_t(7)); }); });
{ double i_39295 = 0.0;
for (; (i_39295 <= 4.0); (i_39295 = (i_39295 + 1.0))) {
(void)({ const Value t82264 = p_39292; ({ const Value t82265[] = {((i_39295 == 4.0) ? TX(4930) : TX(4928)), Value(1.4), Value(80.0), Value(((-64.0) + (i_39295 * 19.0))), Value(87.0), Value(((-64.0) + (i_39295 * 19.0)))}; invoke(t82264, NM(92), SITE(53767), t82265, uint32_t(6)); }); });
} }
(void)({ const Value t82266 = p_39292; ({ const Value t82267[] = {TX(4893), Value(87.0), Value(22.0), Value(7.0), TX(4933), made(SHAPE(1032), {Value(5.6), Value(28.0)})}; invoke(t82266, NM(696), SITE(53768), t82267, uint32_t(6)); }); });
(void)({ const Value t82268 = p_39292; ({ const Value t82269[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(4926), TX(4924)}; invoke(t82268, NM(259), SITE(53769), t82269, uint32_t(7)); }); });
(void)({ const Value t82270 = p_39292; ({ const Value t82271[] = {TX(4870), Value(114.0), Value((-21.0)), Value(7.0), TX(4933), made(SHAPE(1032), {Value(5.6), Value(24.0)})}; invoke(t82270, NM(696), SITE(53770), t82271, uint32_t(6)); }); });
{ double i_39296 = 0.0;
for (; (i_39296 < 3.0); (i_39296 = (i_39296 + 1.0))) {
{
Value a2_39297 = ({ const Value t82273[] = {Value(((-38.0) + (i_39296 * 38.0)))}; call(clk2_39101, undefined, t82273, uint32_t(1)); });
(void)({ const Value t82274 = p_39292; ({ const Value t82275[] = {TX(4928), Value(1.4), Value((114.0 + (std::cos(num(a2_39297)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_39297)) * 26.0))), Value((114.0 + (std::cos(num(a2_39297)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_39297)) * 20.0)))}; invoke(t82274, NM(92), SITE(53771), t82275, uint32_t(6)); }); });
}
} }
return undefined;
}
// back 5282
Value w5940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_40809 = c[0]; Value S37_40810 = c[1]; 
Value H5_40811 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t85760 = p_40809; ({ const Value t85761[] = {H5_40811, Value(5.0), TX(5187), TX(5450), Value(1.6)}; invoke(t85760, NM(402), SITE(55856), t85761, uint32_t(5)); }); });
(void)({ const Value t85762 = p_40809; ({ const Value t85763[] = {({ const Value t85764 = H5_40811; ({ const Value t85765[] = {Value(function(w5941, "", 2, {}, 2))}; invoke(t85764, NM(41), SITE(55857), t85765, uint32_t(1)); }); }), Value(4.0), ({ const Value t85766 = p_40809; ({ const Value t85767[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5451), TX(3487)}; invoke(t85766, NM(1040), SITE(55858), t85767, uint32_t(6)); }); })}; invoke(t85762, NM(402), SITE(55859), t85763, uint32_t(3)); }); });
(void)({ const Value t85768 = self; ({ const Value t85769[] = {p_40809, S37_40810, Value(function(w5942, "", 2, {S37_40810}, 2))}; invoke(t85768, NM(918), SITE(55860), t85769, uint32_t(3)); }); });
(void)({ const Value t85770 = p_40809; ({ const Value t85771[] = {S37_40810, Value(91.0), Value(12.5), TX(5452), made(SHAPE(1021), {({ Obj* t85772 = object(2); copyInto(t85772, G.SQUARE_189); t85772->put(NM(2422), Value(0.16)); Value{t85772}; }), TX(5453)})}; invoke(t85770, NM(2431), SITE(55861), t85771, uint32_t(5)); }); });
(void)({ const Value t85773 = p_40809; ({ const Value t85774[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(5454)}; invoke(t85773, NM(402), SITE(55862), t85774, uint32_t(3)); }); });
(void)({ const Value t85775 = p_40809; ({ const Value t85776[] = {add(TX(5455), get(S37_40810, NM(2432), SITE(55863))), Value(0.0), Value(45.5), Value(7.5), TX(3874), made(SHAPE(956), {Value(1.0)})}; invoke(t85775, NM(696), SITE(55864), t85776, uint32_t(6)); }); });
(void)({ const Value t85777 = p_40809; ({ const Value t85778[] = {TX(4869), Value((-100.0)), Value(71.0), Value(7.0), TX(5456), made(SHAPE(1064), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t85777, NM(696), SITE(55865), t85778, uint32_t(6)); }); });
return undefined;
}
// X 6719
Value w6070(const Call& c) { (void)c;     Value f3_41444 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_41444))));
}
// call 7693
Value w6162(const Call& c) { Globals& G = *now_; (void)c;     Value t_41831 = c[0]; 
return made(SHAPE(1105), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t88830[] = {Value(0.0), ({ const Value t88831[] = {Value((num(t_41831) * 1.3))}; call(G.sin_238, undefined, t88831, uint32_t(1)); })}; call(G.max_241, undefined, t88830, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t88832[] = {Value((num(t_41831) * 0.6))}; call(G.sin_238, undefined, t88832, uint32_t(1)); })))), Value(0.03)});
}
// engine 7738
Value w6180(const Call& c) { Globals& G = *now_; (void)c;     Value t_41859 = c[0]; 
return made(SHAPE(1109), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t88882[] = {Value((num(t_41859) * 4.0))}; call(G.sin_238, undefined, t88882, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t88883[] = {Value((num(t_41859) * 5.0))}; call(G.sin_238, undefined, t88883, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t88884[] = {Value((num(t_41859) * 1.4))}; call(G.sin_238, undefined, t88884, uint32_t(1)); })))))});
}
// round 9586
Value w6336(const Call& c) { Globals& G = *now_; (void)c;     Value l_42119 = c[0]; 
double p_42120 = 0.0;
{ double i_42121 = 0.0; double j_42122 = (num(lengthOf(l_42119, SITE(58094))) - 1.0);
for (; ({ double t89283 = i_42121; less(Value(t89283), lengthOf(l_42119, SITE(58095)), 0); }); (void)(j_42122 = ({ const double t89281 = i_42121; i_42121 = (t89281 + 1.0); t89281; }))) {
(void)(p_42120 = ({ double t89287 = p_42120; (t89287 + ({ double t89286 = ({ Value t89284 = element(element(l_42119, i_42121), 0.0); (num(t89284) - num(element(element(l_42119, j_42122), 0.0))); }); Jhypot(t89286, ({ Value t89285 = element(element(l_42119, i_42121), 1.0); (num(t89285) - num(element(element(l_42119, j_42122), 1.0))); })); })); }));
} }
return Value(({ Value t89291 = ({ const Value t89288[] = {l_42119}; call(G.area_331, undefined, t89288, uint32_t(1)); }); (num(t89291) / ({ const double t89290 = ({ double t89289 = p_42120; (t89289 * p_42120); }); truthy(t89290) ? t89290 : 1.0; })); }));
}
// band 13572
Value w6605(const Call& c) { Globals& G = *now_; (void)c;     Value K_43807 = c[0]; Value q2_43808 = c[1]; Value T4_43809 = c[2]; 
const Value t93631 = K_43807; needObject(t93631); Value c2_43810 = get(t93631, NM(127), SITE(61085)); const Value t93632 = T4_43809; needObject(t93632); Value m3_43811 = get(t93632, NM(361), SITE(61086));
{ double j_43812 = 0.0;
for (; (j_43812 < 9.0); (j_43812 = (j_43812 + 1.0))) {
{
Value X_43813 = ({ Value t93634 = get(q2_43808, NM(283), SITE(61087)); add(t93634, Value(((j_43812 - 4.0) * 1.35))); }); const Value t93637 = listOf(({ const Value t93635 = T4_43809; ({ const Value t93636[] = {X_43813}; invoke(t93635, NM(6), SITE(61088), t93636, uint32_t(1)); }); })); Value x_43814 = element(t93637, 0.0); Value y_43815 = element(t93637, 1.0);
(void)({ const Value t93638 = K_43807; ({ const Value t93639[] = {X_43813, get(q2_43808, NM(298), SITE(61089)), made(SHAPE(1184), {TX(6058), TX(6059), Value(2.0), TX(6060), Value(1.0), TX(638)})}; invoke(t93638, NM(312), SITE(61090), t93639, uint32_t(3)); }); });
(void)({ const Value t93643 = ({ const Value t93642 = ({ const Value t93640 = T4_43809; ({ const Value t93641[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t93640, NM(74), SITE(61091), t93641, uint32_t(1)); }); }); set(c2_43810, NM(49), t93642, SITE(61092)); t93642; }); set(c2_43810, NM(146), t93643, SITE(61093)); t93643; });
if ((Jmod(j_43812, 4.0) == 3.0)) {
{
(void)({ const Value t93646 = ({ const Value t93644 = T4_43809; ({ const Value t93645[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t93644, NM(74), SITE(61094), t93645, uint32_t(1)); }); }); set(c2_43810, NM(49), t93646, SITE(61095)); t93646; });
(void)({ const Value t93647 = c2_43810; invoke(t93647, NM(148), SITE(61096), nullptr, uint32_t(0)); });
(void)({ const Value t93648 = c2_43810; ({ const Value t93649[] = {add(x_43814, Value((0.4 * num(m3_43811)))), Value((num(y_43815) - (1.05 * num(m3_43811)))), Value((0.2 * num(m3_43811))), Value((0.42 * num(m3_43811))), Value(0.0), Value(0.0), Value(G.TAU12_450)}; invoke(t93648, NM(170), SITE(61097), t93649, uint32_t(7)); }); });
(void)({ const Value t93650 = c2_43810; invoke(t93650, NM(74), SITE(61098), nullptr, uint32_t(0)); });
(void)({ const Value t93651 = get(T4_43809, NM(365), SITE(61099)); set(c2_43810, NM(146), t93651, SITE(61100)); t93651; });
(void)({ const double t93652 = 0.7; set(c2_43810, NM(147), Value(t93652), SITE(61101)); t93652; });
(void)({ const Value t93653 = c2_43810; invoke(t93653, NM(150), SITE(61102), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t93654 = Jmax(1.0, (0.07 * num(m3_43811))); set(c2_43810, NM(147), Value(t93654), SITE(61103)); t93654; });
(void)({ const Value t93655 = c2_43810; invoke(t93655, NM(148), SITE(61104), nullptr, uint32_t(0)); });
(void)({ const Value t93656 = c2_43810; ({ const Value t93657[] = {add(x_43814, Value((0.16 * num(m3_43811)))), Value((num(y_43815) - (1.5 * num(m3_43811))))}; invoke(t93656, NM(149), SITE(61105), t93657, uint32_t(2)); }); });
(void)({ const Value t93658 = c2_43810; ({ const Value t93659[] = {add(x_43814, Value((0.7 * num(m3_43811)))), Value((num(y_43815) - (1.46 * num(m3_43811))))}; invoke(t93658, NM(62), SITE(61106), t93659, uint32_t(2)); }); });
(void)({ const Value t93660 = c2_43810; invoke(t93660, NM(150), SITE(61107), nullptr, uint32_t(0)); });
(void)({ const Value t93661 = c2_43810; invoke(t93661, NM(148), SITE(61108), nullptr, uint32_t(0)); });
(void)({ const Value t93662 = c2_43810; ({ const Value t93663[] = {add(x_43814, Value((0.66 * num(m3_43811)))), Value((num(y_43815) - (1.47 * num(m3_43811))))}; invoke(t93662, NM(149), SITE(61109), t93663, uint32_t(2)); }); });
(void)({ const Value t93664 = c2_43810; ({ const Value t93665[] = {add(x_43814, Value((0.92 * num(m3_43811)))), Value((num(y_43815) - (1.64 * num(m3_43811))))}; invoke(t93664, NM(62), SITE(61110), t93665, uint32_t(2)); }); });
(void)({ const Value t93666 = c2_43810; ({ const Value t93667[] = {add(x_43814, Value((0.92 * num(m3_43811)))), Value((num(y_43815) - (1.3 * num(m3_43811))))}; invoke(t93666, NM(62), SITE(61111), t93667, uint32_t(2)); }); });
(void)({ const Value t93668 = c2_43810; invoke(t93668, NM(74), SITE(61112), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t93669 = K_43807; ({ const Value t93670[] = {add(get(q2_43808, NM(283), SITE(61113)), Value(7.4)), get(q2_43808, NM(298), SITE(61114)), ({ Obj* t93671 = object(5); copyInto(t93671, ({ const Value t93672 = K_43807; ({ const Value t93673[] = {get(q2_43808, NM(302), SITE(61115))}; invoke(t93672, NM(466), SITE(61116), t93673, uint32_t(1)); }); })); t93671->put(NM(94), TX(970)); t93671->put(NM(121), Value((-1.0))); t93671->put(NM(183), Value(2.0)); t93671->put(NM(168), TX(6060)); Value{t93671}; })}; invoke(t93669, NM(312), SITE(61117), t93670, uint32_t(3)); }); });
return undefined;
}
// busstop 13648
Value w6610(const Call& c) { Globals& G = *now_; (void)c;     Value K_43846 = c[0]; Value q2_43847 = c[1]; Value T4_43848 = c[2]; 
const Value t93793 = K_43846; needObject(t93793); Value c2_43849 = get(t93793, NM(127), SITE(61208)); Value css11_43850 = get(t93793, NM(359), SITE(61209)); Value L2_43851 = get(t93793, NM(97), SITE(61210)); const Value t93794 = T4_43848; needObject(t93794); Value x_43852 = get(t93794, NM(0), SITE(61211)); Value y_43853 = get(t93794, NM(33), SITE(61212)); Value m3_43854 = get(t93794, NM(361), SITE(61213)); Value ink_43855 = get(t93794, NM(365), SITE(61214));
(void)({ const Value t93795 = ink_43855; set(c2_43849, NM(146), t93795, SITE(61215)); t93795; });
(void)({ const double t93796 = 1.0; set(c2_43849, NM(147), Value(t93796), SITE(61216)); t93796; });
(void)({ const Value t93799 = ({ const Value t93797 = T4_43848; ({ const Value t93798[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t93797, NM(74), SITE(61217), t93798, uint32_t(1)); }); }); set(c2_43849, NM(49), t93799, SITE(61218)); t93799; });
(void)({ const Value t93800 = c2_43849; invoke(t93800, NM(148), SITE(61219), nullptr, uint32_t(0)); });
(void)({ const Value t93801 = c2_43849; ({ const Value t93802[] = {Value((num(x_43852) - (1.8 * num(m3_43854)))), Value((num(y_43853) - (2.3 * num(m3_43854)))), Value((3.4 * num(m3_43854))), Value((2.3 * num(m3_43854)))}; invoke(t93801, NM(391), SITE(61220), t93802, uint32_t(4)); }); });
(void)({ const Value t93803 = c2_43849; invoke(t93803, NM(74), SITE(61221), nullptr, uint32_t(0)); });
(void)({ const Value t93804 = c2_43849; invoke(t93804, NM(150), SITE(61222), nullptr, uint32_t(0)); });
(void)({ const Value t93810 = ({ const Value t93805[] = {({ const Value t93806 = K_43846; ({ const Value t93807[] = {({ const Value t93808 = L2_43851; ({ const Value t93809[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t93808, NM(393), SITE(61223), t93809, uint32_t(1)); }); }), G.WARM4_452, Value((0.3 * num(get(L2_43851, NM(79), SITE(61224)))))}; invoke(t93806, NM(360), SITE(61225), t93807, uint32_t(3)); }); })}; call(css11_43850, undefined, t93805, uint32_t(1)); }); set(c2_43849, NM(49), t93810, SITE(61226)); t93810; });
(void)({ const Value t93811 = c2_43849; ({ const Value t93812[] = {Value((num(x_43852) - (1.6 * num(m3_43854)))), Value((num(y_43853) - (2.0 * num(m3_43854)))), Value((3.0 * num(m3_43854))), Value((1.9 * num(m3_43854)))}; invoke(t93811, NM(73), SITE(61227), t93812, uint32_t(4)); }); });
(void)({ const Value t93813 = c2_43849; invoke(t93813, NM(148), SITE(61228), nullptr, uint32_t(0)); });
(void)({ const Value t93814 = c2_43849; ({ const Value t93815[] = {Value((num(x_43852) - (2.2 * num(m3_43854)))), Value((num(y_43853) - (2.25 * num(m3_43854))))}; invoke(t93814, NM(149), SITE(61229), t93815, uint32_t(2)); }); });
(void)({ const Value t93816 = c2_43849; ({ const Value t93817[] = {add(x_43852, Value((2.0 * num(m3_43854)))), Value((num(y_43853) - (2.25 * num(m3_43854))))}; invoke(t93816, NM(62), SITE(61230), t93817, uint32_t(2)); }); });
(void)({ const Value t93818 = c2_43849; ({ const Value t93819[] = {add(x_43852, Value((1.6 * num(m3_43854)))), Value((num(y_43853) - (3.0 * num(m3_43854))))}; invoke(t93818, NM(62), SITE(61231), t93819, uint32_t(2)); }); });
(void)({ const Value t93820 = c2_43849; ({ const Value t93821[] = {Value((num(x_43852) - (1.8 * num(m3_43854)))), Value((num(y_43853) - (3.0 * num(m3_43854))))}; invoke(t93820, NM(62), SITE(61232), t93821, uint32_t(2)); }); });
(void)({ const Value t93822 = c2_43849; invoke(t93822, NM(158), SITE(61233), nullptr, uint32_t(0)); });
(void)({ const Value t93825 = ({ const Value t93823 = T4_43848; ({ const Value t93824[] = {(less(get(K_43846, NM(445), SITE(61234)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t93823, NM(74), SITE(61235), t93824, uint32_t(1)); }); }); set(c2_43849, NM(49), t93825, SITE(61236)); t93825; });
(void)({ const Value t93826 = c2_43849; invoke(t93826, NM(74), SITE(61237), nullptr, uint32_t(0)); });
(void)({ const Value t93827 = c2_43849; invoke(t93827, NM(150), SITE(61238), nullptr, uint32_t(0)); });
(void)({ const Value t93828 = c2_43849; invoke(t93828, NM(148), SITE(61239), nullptr, uint32_t(0)); });
(void)({ const Value t93829 = c2_43849; ({ const Value t93830[] = {add(x_43852, Value((2.8 * num(m3_43854)))), y_43853}; invoke(t93829, NM(149), SITE(61240), t93830, uint32_t(2)); }); });
(void)({ const Value t93831 = c2_43849; ({ const Value t93832[] = {add(x_43852, Value((2.8 * num(m3_43854)))), Value((num(y_43853) - (2.4 * num(m3_43854))))}; invoke(t93831, NM(62), SITE(61241), t93832, uint32_t(2)); }); });
(void)({ const Value t93833 = c2_43849; invoke(t93833, NM(150), SITE(61242), nullptr, uint32_t(0)); });
(void)({ const Value t93834 = c2_43849; invoke(t93834, NM(148), SITE(61243), nullptr, uint32_t(0)); });
(void)({ const Value t93835 = c2_43849; ({ const Value t93836[] = {add(x_43852, Value((2.8 * num(m3_43854)))), Value((num(y_43853) - (2.7 * num(m3_43854)))), Value((0.34 * num(m3_43854))), Value(0.0), Value(G.TAU12_450)}; invoke(t93835, NM(162), SITE(61244), t93836, uint32_t(5)); }); });
(void)({ const Value t93839 = ({ const Value t93837 = T4_43848; ({ const Value t93838[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t93837, NM(74), SITE(61245), t93838, uint32_t(1)); }); }); set(c2_43849, NM(49), t93839, SITE(61246)); t93839; });
(void)({ const Value t93840 = c2_43849; invoke(t93840, NM(74), SITE(61247), nullptr, uint32_t(0)); });
(void)({ const Value t93841 = c2_43849; invoke(t93841, NM(150), SITE(61248), nullptr, uint32_t(0)); });
(void)({ const Value t93844 = ({ const Value t93842 = T4_43848; ({ const Value t93843[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t93842, NM(74), SITE(61249), t93843, uint32_t(1)); }); }); set(c2_43849, NM(49), t93844, SITE(61250)); t93844; });
(void)({ const Value t93845 = c2_43849; ({ const Value t93846[] = {Value((num(x_43852) - (1.5 * num(m3_43854)))), Value((num(y_43853) - (0.46 * num(m3_43854)))), Value((2.8 * num(m3_43854))), Value((0.09 * num(m3_43854)))}; invoke(t93845, NM(73), SITE(61251), t93846, uint32_t(4)); }); });
for (Walk t93847(listed({Value((-1.35)), Value(1.05)})); t93847.next();) { Value a2_43856 = t93847.now();
(void)({ const Value t93848 = c2_43849; ({ const Value t93849[] = {add(x_43852, Value((num(a2_43856) * num(m3_43854)))), Value((num(y_43853) - (0.4 * num(m3_43854)))), Value((0.1 * num(m3_43854))), Value((0.4 * num(m3_43854)))}; invoke(t93848, NM(73), SITE(61252), t93849, uint32_t(4)); }); });
}
if (less(get(L2_43851, NM(465), SITE(61253)), Value((-4.0)), 1)) {
{
(void)({ const Value t93850 = K_43846; ({ const Value t93851[] = {Value((num(get(q2_43847, NM(283), SITE(61254))) - 0.8)), get(q2_43847, NM(298), SITE(61255)), ({ Obj* t93852 = object(2); copyInto(t93852, ({ const Value t93853 = K_43846; ({ const Value t93854[] = {get(q2_43847, NM(302), SITE(61256))}; invoke(t93853, NM(466), SITE(61257), t93854, uint32_t(1)); }); })); t93852->put(NM(94), TX(877)); Value{t93852}; })}; invoke(t93850, NM(312), SITE(61258), t93851, uint32_t(3)); }); });
if (less(({ const Value t93855 = T4_43848; ({ const Value t93856[] = {Value(1.0)}; invoke(t93855, NM(313), SITE(61259), t93856, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t93857 = K_43846; ({ const Value t93858[] = {add(get(q2_43847, NM(283), SITE(61260)), Value(0.9)), get(q2_43847, NM(298), SITE(61261)), ({ Obj* t93859 = object(3); copyInto(t93859, ({ const Value t93860 = K_43846; ({ const Value t93861[] = {add(get(q2_43847, NM(302), SITE(61262)), Value(2.0))}; invoke(t93860, NM(466), SITE(61263), t93861, uint32_t(1)); }); })); t93859->put(NM(94), TX(216)); t93859->put(NM(10), ({ 0.0; undefined; })); Value{t93859}; })}; invoke(t93857, NM(312), SITE(61264), t93858, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 15313
Value w6711(const Call& c) { Globals& G = *now_; (void)c;   const Value K_44723 = c.fn->held_()[0]; const Value T4_44725 = c.fn->held_()[1]; const Value g_44726 = c.fn->held_()[2]; const Value i_44724 = c.fn->held_()[3];   
return ({ const Value t96641[] = {f228(K_44723, T4_44725, made(SHAPE(1202), {Value((num(g_44726) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_44724, NM(296), SITE(63016))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_343}; call(G.kirk_484, undefined, t96641, uint32_t(4)); });
}
// function 16140
Value w6787(const Call& c) { Globals& G = *now_; (void)c;   const Value k_45164 = c.fn->held_()[0];  Value K_45165 = c[0]; Value i_45166 = c[1]; Value T4_45167 = c[2]; 
if (truthy(({ const Value t97539[] = {K_45165, i_45166, get(i_45166, NM(298), SITE(63564))}; call(G.wet2_525, undefined, t97539, uint32_t(3)); }))) {
(void)({ const Value t97540 = G.sights2_479; const Value t97541 = element(t97540, k_45164); ({ const Value t97542[] = {K_45165, i_45166, T4_45167}; call(t97541, t97540, t97542, uint32_t(3)); }); });
}
return undefined;
}
// snackstand 17069
Value w6859(const Call& c) { Globals& G = *now_; (void)c;     Value K_45497 = c[0]; Value q2_45498 = c[1]; Value T4_45499 = c[2]; 
Value P14_45500 = f228(K_45497, T4_45499, undefined);
(void)({ const Value t98274 = T4_45499; ({ const Value t98275[] = {get(T4_45499, NM(0), SITE(64023)), get(T4_45499, NM(33), SITE(64024)), Value(2.6)}; invoke(t98274, NM(82), SITE(64025), t98275, uint32_t(3)); }); });
(void)({ const Value t98276 = P14_45500; ({ const Value t98277[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t98280 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t98280, double(i32((num(({ const Value t98278 = T4_45499; ({ const Value t98279[] = {Value(1.0)}; invoke(t98278, NM(313), SITE(64026), t98279, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t98276, NM(259), SITE(64027), t98277, uint32_t(5)); }); });
(void)({ const Value t98281 = P14_45500; ({ const Value t98282[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t98283 = K_45497; ({ const Value t98284[] = {({ const Value t98285 = K_45497; ({ const Value t98286[] = {({ const Value t98287 = get(K_45497, NM(97), SITE(64028)); ({ const Value t98288[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t98287, NM(393), SITE(64029), t98288, uint32_t(1)); }); }), G.WARM2_340, Value((0.85 * num(({ const Value t98289 = get(K_45497, NM(97), SITE(64030)); ({ const Value t98290[] = {({ const Value t98291 = T4_45499; ({ const Value t98292[] = {Value(2.0)}; invoke(t98291, NM(313), SITE(64031), t98292, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t98289, NM(84), SITE(64032), t98290, uint32_t(4)); }); }))))}; invoke(t98285, NM(360), SITE(64033), t98286, uint32_t(3)); }); })}; invoke(t98283, NM(359), SITE(64034), t98284, uint32_t(1)); }); })}; invoke(t98281, NM(259), SITE(64035), t98282, uint32_t(5)); }); });
(void)({ const Value t98293[] = {P14_45500, K_45497, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_45498, NM(302), SITE(64036))}; call(G.inside2_547, undefined, t98293, uint32_t(7)); });
(void)({ const Value t98294 = P14_45500; ({ const Value t98295[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t98294, NM(259), SITE(64037), t98295, uint32_t(5)); }); });
(void)({ const Value t98296 = P14_45500; ({ const Value t98297[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t98296, NM(259), SITE(64038), t98297, uint32_t(5)); }); });
(void)({ const Value t98298 = P14_45500; ({ const Value t98299[] = {TX(6113), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t98298, NM(60), SITE(64039), t98299, uint32_t(5)); }); });
(void)({ const Value t98300 = P14_45500; ({ const Value t98301[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P14_45500, NM(365), SITE(64040)), Value(1.4)}; invoke(t98300, NM(372), SITE(64041), t98301, uint32_t(3)); }); });
(void)({ const Value t98302 = P14_45500; ({ const Value t98303[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t98302, NM(386), SITE(64042), t98303, uint32_t(7)); }); });
for (Walk t98304(listed({Value(3.4), Value(5.0)})); t98304.next();) { Value a2_45501 = t98304.now();
{
(void)({ const Value t98305 = P14_45500; ({ const Value t98306[] = {listed({listed({listed({a2_45501, Value(0.0)}), listed({a2_45501, Value(1.05)})})}), get(P14_45500, NM(365), SITE(64043)), Value(1.1)}; invoke(t98305, NM(372), SITE(64044), t98306, uint32_t(3)); }); });
(void)({ const Value t98307 = P14_45500; ({ const Value t98308[] = {a2_45501, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t98307, NM(374), SITE(64045), t98308, uint32_t(5)); }); });
}
}
if ((less(get(get(K_45497, NM(97), SITE(64046)), NM(465), SITE(64047)), Value((-12.0)), 1) && less(get(get(K_45497, NM(309), SITE(64048)), NM(293), SITE(64049)), Value(0.4), 0))) {
{ double e_45502 = 0.0;
for (; (e_45502 < 5.0); (e_45502 = (e_45502 + 1.0))) {
(void)({ const Value t98310[] = {K_45497, q2_45498, ({ Value t98311 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t98311, e_45502); }), made(SHAPE(177), {Value((((e_45502 == 0.0) || (e_45502 > 2.0)) ? 1.0 : (-1.0))), ((e_45502 < 3.0) ? TX(638) : ({ 0.0; undefined; }))}), Value(e_45502)}; call(G.one2_541, undefined, t98310, uint32_t(5)); });
} }
}
return undefined;
}
// function 18587
Value w6924(const Call& c) { (void)c;   const Value c2_45794 = c.fn->held_()[0];  Value q2_45796 = c[0]; Value i_45797 = c[1]; 
return ({ const Value t99054 = c2_45794; const Value t99055 = element(t99054, (truthy(i_45797) ? TX(56) : TX(57))); ({ const Value t99056[] = {element(q2_45796, 0.0), element(q2_45796, 1.0)}; call(t99055, t99054, t99056, uint32_t(2)); }); });
}
// function 18967
Value w6936(const Call& c) { (void)c;     Value i_45829 = c[0]; 
return glue({TX(2295), Value(((-10.8) + (num(i_45829) * 0.61))), TX(6144)});
}
// bikes 19072
Value w6949(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45856 = c[0]; Value a2_45857 = c[1]; Value b_45858 = c[2]; Value y_45859 = c[3]; 
double m3_45860 = (num(add(a2_45857, b_45858)) / 2.0); double r_45861 = 0.3;
for (Walk t99167(listed({Value((m3_45860 - 0.48)), Value((m3_45860 + 0.48))})); t99167.next();) { Value x_45862 = t99167.now();
{
(void)({ const Value t99168 = c2_45856; ({ const Value t99169[] = {add(x_45862, Value(r_45861)), add(y_45859, Value(0.38))}; invoke(t99168, NM(149), SITE(64555), t99169, uint32_t(2)); }); });
(void)({ const Value t99170 = c2_45856; ({ const Value t99171[] = {x_45862, add(y_45859, Value(0.38)), Value(r_45861), Value(0.0), Value(G.TAU14_604)}; invoke(t99170, NM(162), SITE(64556), t99171, uint32_t(5)); }); });
}
}
(void)({ const Value t99172 = c2_45856; ({ const Value t99173[] = {Value((m3_45860 - 0.48)), add(y_45859, Value(0.38))}; invoke(t99172, NM(149), SITE(64557), t99173, uint32_t(2)); }); });
(void)({ const Value t99174 = c2_45856; ({ const Value t99175[] = {Value((m3_45860 - 0.15)), add(y_45859, Value(0.82))}; invoke(t99174, NM(62), SITE(64558), t99175, uint32_t(2)); }); });
(void)({ const Value t99176 = c2_45856; ({ const Value t99177[] = {Value((m3_45860 + 0.36)), add(y_45859, Value(0.86))}; invoke(t99176, NM(62), SITE(64559), t99177, uint32_t(2)); }); });
(void)({ const Value t99178 = c2_45856; ({ const Value t99179[] = {Value(m3_45860), add(y_45859, Value(0.36))}; invoke(t99178, NM(62), SITE(64560), t99179, uint32_t(2)); }); });
(void)({ const Value t99180 = c2_45856; invoke(t99180, NM(158), SITE(64561), nullptr, uint32_t(0)); });
(void)({ const Value t99181 = c2_45856; ({ const Value t99182[] = {Value((m3_45860 - 0.18)), add(y_45859, Value(0.92))}; invoke(t99181, NM(149), SITE(64562), t99182, uint32_t(2)); }); });
(void)({ const Value t99183 = c2_45856; ({ const Value t99184[] = {Value(m3_45860), add(y_45859, Value(0.36))}; invoke(t99183, NM(62), SITE(64563), t99184, uint32_t(2)); }); });
(void)({ const Value t99185 = c2_45856; ({ const Value t99186[] = {Value((m3_45860 + 0.3)), add(y_45859, Value(0.98))}; invoke(t99185, NM(149), SITE(64564), t99186, uint32_t(2)); }); });
(void)({ const Value t99187 = c2_45856; ({ const Value t99188[] = {Value((m3_45860 + 0.48)), add(y_45859, Value(0.38))}; invoke(t99187, NM(62), SITE(64565), t99188, uint32_t(2)); }); });
(void)({ const Value t99189 = c2_45856; ({ const Value t99190[] = {Value((m3_45860 - 0.28)), add(y_45859, Value(0.92))}; invoke(t99189, NM(149), SITE(64566), t99190, uint32_t(2)); }); });
(void)({ const Value t99191 = c2_45856; ({ const Value t99192[] = {Value((m3_45860 - 0.06)), add(y_45859, Value(0.92))}; invoke(t99191, NM(62), SITE(64567), t99192, uint32_t(2)); }); });
(void)({ const Value t99193 = c2_45856; ({ const Value t99194[] = {a2_45857, add(y_45859, Value(0.06))}; invoke(t99193, NM(149), SITE(64568), t99194, uint32_t(2)); }); });
(void)({ const Value t99195 = c2_45856; ({ const Value t99196[] = {add(b_45858, Value(0.1)), add(y_45859, Value(0.06))}; invoke(t99195, NM(62), SITE(64569), t99196, uint32_t(2)); }); });
return undefined;
}
// function 21484
Value w7143(const Call& c) { (void)c;     Value p_46790 = c[0]; Value q3_46791 = c[1]; 
return Value(({ Value t101621 = get(p_46790, NM(1153), SITE(67081)); (num(t101621) - num(get(q3_46791, NM(1153), SITE(67082)))); }));
}
// step 21925
Value w7176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_46991 = c[0]; 
if (truthy(({ const Value t102288 = get(st4_46991, NM(829), SITE(67800)); truthy(t102288) ? t102288 : Value((std::fabs(({ Value t102287 = get(st4_46991, NM(283), SITE(67801)); (num(t102287) - num(get(self, NM(283), SITE(67802)))); })) > 400.0)); }))) {
(void)({ const bool t102289 = false; set(self, NM(271), Value(t102289), SITE(67803)); t102289; });
} else {
if (truthy(({ const Value t102291 = ({ const Value t102290 = get(get(self, NM(657), SITE(67804)), NM(84), SITE(67805)); !truthy(t102290) ? t102290 : Value(!truthy(get(st4_46991, NM(657), SITE(67806)))); }); !truthy(t102291) ? t102291 : Value(!equal(get(get(self, NM(657), SITE(67807)), NM(88), SITE(67808)), null)); }))) {
(void)({ const bool t102292 = true; set(self, NM(271), Value(t102292), SITE(67809)); t102292; });
} else {
if (truthy(({ const Value t102295 = ({ const Value t102293 = get(self, NM(271), SITE(67810)); !truthy(t102293) ? t102293 : Value(equal(get(get(self, NM(657), SITE(67811)), NM(88), SITE(67812)), null)); }); !truthy(t102295) ? t102295 : Value(({ Value t102294 = get(self, NM(901), SITE(67813)); less(t102294, Value((num(get(self, NM(1372), SITE(67814))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t102296 = false; set(self, NM(271), Value(t102296), SITE(67815)); t102296; });
(void)({ const bool t102297 = ((!truthy(get(self, NM(910), SITE(67816))) && less(get(get(self, NM(657), SITE(67817)), NM(330), SITE(67818)), Value(0.0), 1)) && less(get(self, NM(1372), SITE(67819)), Value(1.0), 1)); set(self, NM(37), Value(t102297), SITE(67820)); t102297; });
(void)({ const double t102298 = 0.0; set(self, NM(895), Value(t102298), SITE(67821)); t102298; });
(void)({ const double t102299 = 0.0; set(self, NM(891), Value(t102299), SITE(67822)); t102299; });
}
}
}
}
(void)({ Value t102302 = get(self, NM(657), SITE(67825)); ({ const Value t102301 = ({ const bool t102300 = !!truthy(get(st4_46991, NM(657), SITE(67823))); t102300 ? Value(t102300) : get(self, NM(271), SITE(67824)); }); set(t102302, NM(84), t102301, SITE(67826)); t102301; }); });
const Value t102303 = st4_46991; needObject(t102303); Value s2_46992 = get(t102303, NM(283), SITE(67827)); Value v_46993 = get(t102303, NM(321), SITE(67828)); Value time_46994 = get(t102303, NM(90), SITE(67829)); Value w_46995 = get(self, NM(32), SITE(67830)); double a2_46996 = std::fabs(num(v_46993)); Value R3_46997 = add(({ const Value t102305 = ({ const Value t102304 = get(st4_46991, NM(449), SITE(67831)); truthy(t102304) ? t102304 : Value(260.0); }); set(self, NM(449), t102305, SITE(67832)); t102305; }), Value((a2_46996 * 2.5))); double back4_46998 = (170.0 + a2_46996);
double dt_46999 = (equal(get(self, NM(90), SITE(67834)), null) ? 9.0 : (num(time_46994) - num(get(self, NM(90), SITE(67833)))));
(void)({ const Value t102306 = get(st4_46991, NM(79), SITE(67835)); set(self, NM(79), t102306, SITE(67836)); t102306; });
(void)({ const Value t102308 = ({ Obj* t102307 = object(4); t102307->put(NM(445), Value(0.0)); t102307->put(NM(1377), Value(false)); copyInto(t102307, get(st4_46991, NM(916), SITE(67837))); t102307->put(NM(79), get(st4_46991, NM(79), SITE(67838))); Value{t102307}; }); set(self, NM(916), t102308, SITE(67839)); t102308; });
(void)({ const Value t102309 = get(st4_46991, NM(1373), SITE(67840)); set(self, NM(1373), t102309, SITE(67841)); t102309; });
(void)({ const Value t102311 = ({ const Value t102310 = get(st4_46991, NM(11), SITE(67842)); truthy(t102310) ? t102310 : Value(4.6); }); set(self, NM(11), t102311, SITE(67843)); t102311; });
bool jump_47000 = (std::fabs(({ double t102312 = (num(s2_46992) - num(get(self, NM(283), SITE(67844)))); (t102312 - (num(v_46993) * dt_46999)); })) > (25.0 + (a2_46996 * 0.5)));
(void)({ const Value t102313 = time_46994; set(self, NM(90), t102313, SITE(67845)); t102313; });
Value here3_47001 = ({ const Value t102314 = w_46995; ({ const Value t102315[] = {s2_46992, ({ const Value t102316 = get(st4_46991, NM(89), SITE(67846)); truthy(t102316) ? t102316 : Value(0.0); })}; invoke(t102314, NM(6), SITE(67847), t102315, uint32_t(2)); }); }); bool moto2_47002 = ({ const bool t102317 = equal(get(here3_47001, NM(527), SITE(67848)), TX(313)); set(self, NM(1050), Value(t102317), SITE(67849)); t102317; });
(void)({ const Value t102320 = ({ const Value t102318 = w_46995; ({ const Value t102319[] = {s2_46992}; invoke(t102318, NM(305), SITE(67850), t102319, uint32_t(1)); }); }); set(self, NM(583), t102320, SITE(67851)); t102320; });
(void)({ const Value t102322 = ({ const Value t102321[] = {get(self, NM(583), SITE(67852)), Value(1.0)}; call(G.lanesOf_43, undefined, t102321, uint32_t(2)); }); set(self, NM(1372), t102322, SITE(67853)); t102322; });
(void)({ const Value t102323 = get(get(self, NM(657), SITE(67854)), NM(131), SITE(67855)); ({ const Value t102324[] = {here3_47001, get(get(self, NM(916), SITE(67856)), NM(445), SITE(67857)), ({ Value t102326; t102326 = ({ const Value t102327 = w_46995; const Value t102328 = get(t102327, NM(20), SITE(67858)); if (t102328.none()) goto L102325; ({ const Value t102329[] = {s2_46992}; call(t102328, t102327, t102329, uint32_t(1)); }); }); L102325: t102326; })}; invoke(t102323, NM(1863), SITE(67859), t102324, uint32_t(3)); }); });
double busy3_47003 = ({ double t102338 = ({ Value t102333 = ({ const Value t102330 = get(st4_46991, NM(14), SITE(67860)); !t102330.none() ? t102330 : Value(1.0); }); (num(t102333) * num(({ const Value t102332 = get(({ Value t102331 = get(get(w_46995, NM(287), SITE(67861)), NM(507), SITE(67862)); element(t102331, get(here3_47001, NM(491), SITE(67863))); }), NM(14), SITE(67864)); !t102332.none() ? t102332 : Value(1.0); }))); }); (t102338 * num(({ const Value t102334[] = {Value(1.0), ({ const Value t102337 = get(get(self, NM(807), SITE(67865)), NM(437), SITE(67866)); !t102337.none() ? t102337 : Value(Jmin(0.95, (num(({ const Value t102335 = self; ({ const Value t102336[] = {get(st4_46991, NM(89), SITE(67867))}; invoke(t102335, NM(437), SITE(67868), t102336, uint32_t(1)); }); })) * (moto2_47002 ? 1.0 : 1.4)))); }), get(st4_46991, NM(79), SITE(67869))}; call(G.mix_25, undefined, t102334, uint32_t(3)); }))); }); double flow2_47004 = ((num(({ const Value t102340 = ({ Value t102339 = get(get(self, NM(807), SITE(67870)), NM(2597), SITE(67871)); element(t102339, get(here3_47001, NM(527), SITE(67872))); }); truthy(t102340) ? t102340 : Value(150.0); })) / 3600.0) * busy3_47003);
(void)({ const double t102341 = busy3_47003; set(self, NM(900), Value(t102341), SITE(67873)); t102341; });
(void)({ const double t102343 = Jmax(0.0, num(({ const Value t102342 = get(st4_46991, NM(369), SITE(67874)); truthy(t102342) ? t102342 : Value(0.0); }))); set(self, NM(369), Value(t102343), SITE(67875)); t102343; });
Value lamps3_47005 = get(st4_46991, NM(384), SITE(67876));
(void)({ const bool t102344 = (((!!truthy(lamps3_47005) && !(less(get(lamps3_47005, NM(565), SITE(67877)), Value(0.05), 1) || less(get(lamps3_47005, NM(543), SITE(67878)), Value(0.05), 1))) && (less(get(st4_46991, NM(79), SITE(67879)), Value(0.35), 1) || !!truthy(get(here3_47001, NM(569), SITE(67880))))) && !truthy(get(st4_46991, NM(829), SITE(67881)))); set(self, NM(2505), Value(t102344), SITE(67882)); t102344; });
(void)({ const bool t102345 = (equal(get(st4_46991, NM(1374), SITE(67883)), Value(false)) && !truthy(get(st4_46991, NM(829), SITE(67884)))); set(self, NM(1993), Value(t102345), SITE(67885)); t102345; });
(void)({ const Value t102347 = (((a2_46996 < 3.0) && (dt_46999 < 2.0)) ? ({ Value t102346 = get(self, NM(1748), SITE(67886)); add(t102346, Value(Jmax(0.0, dt_46999))); }) : Value(0.0)); set(self, NM(1748), t102347, SITE(67887)); t102347; });
if (truthy(lamps3_47005)) {
{
if (((less(get(lamps3_47005, NM(543), SITE(67888)), Value(0.3), 1) && less(get(self, NM(543), SITE(67889)), Value(0.3), 2)) && !truthy(get(st4_46991, NM(829), SITE(67890))))) {
(void)({ const Value t102348 = get(self, NM(1304), SITE(67891)); invoke(t102348, NM(677), SITE(67892), nullptr, uint32_t(0)); });
}
(void)({ const Value t102350 = ({ const Value t102349 = get(lamps3_47005, NM(543), SITE(67893)); truthy(t102349) ? t102349 : Value(0.0); }); set(self, NM(543), t102350, SITE(67894)); t102350; });
}
}
if ((((dt_46999 < 0.0) || (dt_46999 > 2.0)) || jump_47000)) {
{
(void)({ const double t102351 = 0.0; set(get(self, NM(330), SITE(67895)), NM(7), Value(t102351), SITE(67896)); t102351; });
(void)({ const double t102352 = Jmod(((std::fabs(Jround(num(s2_46992))) * 7.0) + Jround(num(time_46994))), 100000.0); set(self, NM(304), Value(t102352), SITE(67897)); t102352; });
(void)(dt_46999 = 0.0);
(void)({ const Value t102354 = ({ const Value t102353 = v_46993; set(self, NM(321), t102353, SITE(67898)); t102353; }); set(self, NM(1092), t102354, SITE(67899)); t102354; });
(void)({ const Value t102355 = get(self, NM(638), SITE(67900)); invoke(t102355, NM(1321), SITE(67901), nullptr, uint32_t(0)); });
(void)({ const Value t102356 = get(self, NM(811), SITE(67902)); invoke(t102356, NM(1321), SITE(67903), nullptr, uint32_t(0)); });
(void)({ const Value t102357 = get(self, NM(1763), SITE(67904)); invoke(t102357, NM(1321), SITE(67905), nullptr, uint32_t(0)); });
(void)({ const Value t102358 = get(self, NM(657), SITE(67906)); invoke(t102358, NM(1321), SITE(67907), nullptr, uint32_t(0)); });
(void)({ const bool t102359 = false; set(self, NM(271), Value(t102359), SITE(67908)); t102359; });
(void)({ Value t102361 = get(self, NM(657), SITE(67910)); ({ const bool t102360 = !!truthy(get(st4_46991, NM(657), SITE(67909))); set(t102361, NM(84), Value(t102360), SITE(67911)); t102360; }); });
(void)({ const double t102364 = ({ const double t102363 = ({ const double t102362 = 0.0; set(self, NM(1439), Value(t102362), SITE(67912)); t102362; }); set(self, NM(1440), Value(t102363), SITE(67913)); t102363; }); set(self, NM(901), Value(t102364), SITE(67914)); t102364; });
(void)({ const double t102365 = 99.0; set(self, NM(2319), Value(t102365), SITE(67915)); t102365; });
double q0_47006 = (num(v_46993) * 8.0); Value per_47007 = ({ const Value t102366 = self; ({ const Value t102367[] = {here3_47001}; invoke(t102366, NM(1834), SITE(67916), t102367, uint32_t(1)); }); });
(void)({ const double t102368 = (num(s2_46992) - q0_47006); set(self, NM(283), Value(t102368), SITE(67917)); t102368; });
(void)({ const bool t102369 = (a2_46996 < 0.5); set(self, NM(301), Value(t102369), SITE(67918)); t102369; });
if (truthy(({ const Value t102370 = get(self, NM(301), SITE(67919)); !truthy(t102370) ? t102370 : Value(!truthy(get(st4_46991, NM(829), SITE(67920)))); }))) {
(void)({ const double t102372 = ({ const double t102371 = (-1.0); set(self, NM(1440), Value(t102371), SITE(67921)); t102371; }); set(self, NM(901), Value(t102372), SITE(67922)); t102372; });
}
if (truthy(flow2_47004)) {
{
for (Walk t102373(listed({Value((-1.0)), Value(1.0)})); t102373.next();) { Value dir_47010 = t102373.now();
{ double q2_47011 = ({ double t102375 = (num(s2_46992) - 130.0); (t102375 - (less(dir_47010, Value(0.0), 0) ? 0.0 : q0_47006)); });
for (; ({ double t102377 = q2_47011; less(Value(t102377), ({ Value t102376 = add(add(s2_46992, get(self, NM(449), SITE(67923))), Value(40.0)); add(t102376, Value((less(dir_47010, Value(0.0), 0) ? (num(per_47007) * 8.0) : 0.0))); }), 0); }); (void)(q2_47011 = (q2_47011 + 14.0))) {
if (({ Value t102379 = ({ const Value t102378 = self; invoke(t102378, NM(1282), SITE(67924), nullptr, uint32_t(0)); }); less(t102379, Value(((flow2_47004 / num(per_47007)) * 14.0)), 0); })) {
(void)({ const Value t102380 = self; ({ const Value t102381[] = {Value(q2_47011), dir_47010, ({ const Value t102382 = w_46995; ({ const Value t102383[] = {Value(q2_47011), Value(0.0)}; invoke(t102382, NM(6), SITE(67925), t102383, uint32_t(2)); }); }), Value(0.0), get(st4_46991, NM(1373), SITE(67926))}; invoke(t102380, NM(573), SITE(67927), t102381, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_47012 = (num(lengthOf(get(self, NM(330), SITE(67928)), SITE(67929))) - 1.0);
for (; (i_47012 >= 0.0); (i_47012 = (i_47012 - 1.0))) {
if ((less(get(({ Value t102385 = get(self, NM(330), SITE(67930)); element(t102385, i_47012); }), NM(121), SITE(67931)), Value(0.0), 1) && (std::fabs(({ Value t102387 = get(({ Value t102386 = get(self, NM(330), SITE(67932)); element(t102386, i_47012); }), NM(283), SITE(67933)); (num(t102387) - num(get(self, NM(283), SITE(67934)))); })) < 16.0))) {
(void)({ const Value t102388 = get(self, NM(330), SITE(67935)); ({ const Value t102389[] = {Value(i_47012), Value(1.0)}; invoke(t102388, NM(87), SITE(67936), t102389, uint32_t(2)); }); });
}
} }
Value calm2_47008 = lengthOf(get(self, NM(1307), SITE(67937)), SITE(67938)); Value quiet3_47009 = get(get(self, NM(1304), SITE(67939)), NM(1971), SITE(67940));
(void)({ const double t102390 = 1000000000000.0; set(get(self, NM(1304), SITE(67941)), NM(1971), Value(t102390), SITE(67942)); t102390; });
{ double t_47013 = 8.0;
for (; (t_47013 > 0.000001); (void)(t_47013 = (t_47013 - 0.05))) {
(void)({ const Value t102392 = self; ({ const Value t102393[] = {Value(0.05), Value((num(s2_46992) - (num(v_46993) * Jmax(0.0, (t_47013 - 0.05))))), v_46993, here3_47001, Value(moto2_47002), Value(0.0), R3_46997, Value(back4_46998), st4_46991, Value(true)}; invoke(t102392, NM(2270), SITE(67943), t102393, uint32_t(10)); }); });
} }
(void)({ const Value t102394 = quiet3_47009; set(get(self, NM(1304), SITE(67944)), NM(1971), t102394, SITE(67945)); t102394; });
(void)({ Value t102396 = get(self, NM(1307), SITE(67948)); ({ const double t102395 = Jmin(num(calm2_47008), num(lengthOf(get(self, NM(1307), SITE(67946)), SITE(67947)))); set(t102396, NM(7), Value(t102395), SITE(67949)); t102395; }); });
}
}
{ double left_47014 = Jmin(dt_46999, 1.0);
for (; (left_47014 > 0.0); (void)(left_47014 = (left_47014 - 0.05))) {
(void)({ const Value t102398 = self; ({ const Value t102399[] = {Value(Jmin(0.05, left_47014)), Value((num(s2_46992) - (num(v_46993) * Jmax(0.0, (left_47014 - 0.05))))), v_46993, here3_47001, Value(moto2_47002), Value(flow2_47004), R3_46997, Value(back4_46998), st4_46991}; invoke(t102398, NM(2270), SITE(67950), t102399, uint32_t(9)); }); });
} }
(void)({ const Value t102400 = get(self, NM(1763), SITE(67951)); ({ const Value t102401[] = {Value(Jmin(dt_46999, 1.0)), s2_46992, v_46993, R3_46997, Value(back4_46998)}; invoke(t102400, NM(512), SITE(67952), t102401, uint32_t(5)); }); });
(void)({ const Value t102402 = s2_46992; set(self, NM(283), t102402, SITE(67953)); t102402; });
(void)({ const Value t102403 = v_46993; set(self, NM(321), t102403, SITE(67954)); t102403; });
(void)({ const Value t102404 = v_46993; set(self, NM(1092), t102404, SITE(67955)); t102404; });
(void)({ const Value t102405 = get(self, NM(638), SITE(67956)); ({ const Value t102406[] = {st4_46991}; invoke(t102405, NM(1859), SITE(67957), t102406, uint32_t(1)); }); });
return self;
}
// free 22431
Value w7184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_47177 = c[0]; 
Value r_47178 = ({ const Value t103031 = self; ({ const Value t103032[] = {o_47177, Value(1.0), G.F2_694}; invoke(t103031, NM(494), SITE(68804), t103032, uint32_t(3)); }); });
return Value((less(get(r_47178, NM(473), SITE(68805)), Value(4.0), 1) && ({ Value t103034 = get(r_47178, NM(107), SITE(68806)); less(t103034, Value((6.0 + (Jmax(0.0, ({ Value t103033 = get(r_47178, NM(2593), SITE(68807)); (num(t103033) - num(get(o_47177, NM(321), SITE(68808)))); })) * 3.0))), 1); })));
}
// function 23120
Value w7215(const Call& c) { Globals& G = *now_; (void)c;     Value __47356 = c[0]; Value i_47357 = c[1]; 
double x_47358 = ((-0.8) + (1.45 * num(({ const Value t103444[] = {Value(5.0), i_47357}; call(G.hash_28, undefined, t103444, uint32_t(2)); })))); double y_47359 = (0.42 + (0.58 * num(({ const Value t103445[] = {Value(6.0), i_47357}; call(G.hash_28, undefined, t103445, uint32_t(2)); })))); double r_47360 = (0.016 + (0.05 * Jpow(num(({ const Value t103446[] = {Value(7.0), i_47357}; call(G.hash_28, undefined, t103446, uint32_t(2)); })), 2.0)));
return glue({TX(2295), Value((x_47358 - r_47360)), TX(335), Value(y_47359), TX(1444), Value(r_47360), TX(335), Value(r_47360), TX(6190), Value((2.0 * r_47360)), TX(6191), Value(r_47360), TX(335), Value(r_47360), TX(6190), Value(((-2.0) * r_47360)), TX(6192)});
}
// paintOf 27735
Value w7432(const Call& c) { (void)c;     Value K_48190 = c[0]; 
return Value(function(w7433, "", 1, {K_48190}, 2));
}
// function 30747
Value w7482(const Call& c) { (void)c;   const Value S37_48340 = c.fn->held_()[0]; const Value o_48339 = c.fn->held_()[1]; const Value from3_48343 = c.fn->held_()[2];  Value __48349 = c[0]; Value i_48350 = c[1]; 
Value a2_48351 = ({ const Value t106495 = S37_48340; ({ const Value t106496[] = {({ const Value t106497 = S37_48340; ({ const Value t106498[] = {({ const Value t106499 = get(o_48339, NM(886), SITE(71683)); truthy(t106499) ? t106499 : listed({TX(684), TX(897), TX(955), TX(732), TX(16), TX(683), TX(729)}); })}; invoke(t106497, NM(896), SITE(71684), t106498, uint32_t(1)); }); }), from3_48343}; invoke(t106495, NM(897), SITE(71685), t106496, uint32_t(2)); }); });
(void)({ const Value t106500 = a2_48351; const Value t106502 = get(t106500, NM(0), SITE(71686)); const double t106503 = (num(t106502) - ((num(get(a2_48351, NM(121), SITE(71687))) * num(i_48350)) * 0.9)); set(t106500, NM(0), Value(t106503), SITE(71688)); t106503; });
return a2_48351;
}
// function 32194
static Sleeper g7503(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48394 = c[0]; 
Value a2_48395 = ({ const Value t106611 = S37_48394; ({ const Value t106612[] = {({ const Value t106613 = S37_48394; ({ const Value t106614[] = {TX(684), TX(897), TX(725), TX(690), TX(16)}; invoke(t106613, NM(896), SITE(71773), t106614, uint32_t(5)); }); })}; invoke(t106611, NM(897), SITE(71774), t106612, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106615 = a2_48395; ({ const Value t106616[] = {get(S37_48394, NM(0), SITE(71775)), get(S37_48394, NM(298), SITE(71776))}; invoke(t106615, NM(895), SITE(71777), t106616, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106617[] = {S37_48394, a2_48395, ({ const Value t106618 = S37_48394; ({ const Value t106619[] = {Value(18.0), Value(40.0)}; invoke(t106618, NM(304), SITE(71778), t106619, uint32_t(2)); }); })}; call(G.smoker_5342, undefined, t106617, uint32_t(3)); })});
(void)(co_await Each{({ const Value t106620 = a2_48395; invoke(t106620, NM(901), SITE(71779), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7503(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7503(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// table 34562
Value w7684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48968 = c[0]; Value t109637 = c[1]; if (t109637.undef()) t109637 = Value(0.0); Value x_48969 = t109637; 
Value F6_48970 = ({ const Value t109639 = ({ const Value t109638 = get(self, NM(1664), SITE(74111)); truthy(t109638) ? t109638 : Value(array()); }); ({ const Value t109640[] = {Value(function(w7685, "", 1, {}, 2))}; invoke(t109639, NM(4), SITE(74112), t109640, uint32_t(1)); }); });
if ((!truthy(lengthOf(F6_48970, SITE(74113))) || ((!truthy(get(get(S37_48968, NM(866), SITE(74114)), NM(1123), SITE(74115))) && less(lengthOf(F6_48970, SITE(74116)), Value(2.0), 0)) && !truthy(get(self, NM(271), SITE(74117)))))) {
return null;
}
Value t_48971 = element(({ const Value t109641 = F6_48970; ({ const Value t109642[] = {Value(function(w7686, "", 2, {x_48969}, 2))}; invoke(t109641, NM(21), SITE(74118), t109642, uint32_t(1)); }); }), 0.0);
(void)({ const Value t109643 = S37_48968; set(t_48971, NM(1752), t109643, SITE(74119)); t109643; });
return t_48971;
}
// X 34933
Value f7767(Value v_49232, Value x_49224, Value m3_49226, Value d_49229) { 
return add(x_49224, Value(((num(v_49232) * num(m3_49226)) * num(d_49229))));
}
Value w7767(const Call& c) { (void)c; const Value x_49224 = c.fn->held_()[0]; const Value m3_49226 = c.fn->held_()[1]; const Value d_49229 = c.fn->held_()[2]; return Value(f7767(c[0], x_49224, m3_49226, d_49229)); }
// cooler 35122
Value w7797(const Call& c) { Globals& G = *now_; (void)c;     Value K_49444 = c[0]; Value a2_49445 = c[1]; Value x_49446 = c[2]; Value y_49447 = c[3]; Value m3_49448 = c[4]; Value t_49449 = c[5]; Value line8_49450 = c[6]; 
Value P14_49451 = ({ const Value t110554[] = {K_49444, a2_49445, x_49446, y_49447, m3_49448, line8_49450}; call(G.pen2_1020, undefined, t110554, uint32_t(6)); });
(void)({ const Value t110555 = P14_49451; ({ const Value t110556[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t110557[] = {({ const Value t110558 = get(a2_49445, NM(159), SITE(74829)); truthy(t110558) ? t110558 : TX(840); })}; call(t_49449, undefined, t110557, uint32_t(1)); })}; invoke(t110555, NM(259), SITE(74830), t110556, uint32_t(5)); }); });
(void)({ const Value t110559 = P14_49451; ({ const Value t110560[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t110561[] = {TX(1004)}; call(t_49449, undefined, t110561, uint32_t(1)); })}; invoke(t110559, NM(259), SITE(74831), t110560, uint32_t(5)); }); });
return undefined;
}
// balls 35152
Value w7809(const Call& c) { Globals& G = *now_; (void)c;     Value K_49533 = c[0]; Value a2_49534 = c[1]; Value x_49535 = c[2]; Value y_49536 = c[3]; Value m3_49537 = c[4]; Value t_49538 = c[5]; 
Value P14_49539 = ({ const Value t110624[] = {K_49533, a2_49534, x_49535, y_49536, m3_49537}; call(G.pen2_1020, undefined, t110624, uint32_t(5)); });
{ double i_49540 = 0.0;
for (; (i_49540 < 9.0); (i_49540 = (i_49540 + 1.0))) {
(void)({ const Value t110626 = P14_49539; ({ const Value t110627[] = {Value(({ double t110630 = (Jmod((i_49540 * 0.37), 1.0) - 0.5); (t110630 + (({ Value t110629 = ({ const Value t110628[] = {Value((num(get(a2_49534, NM(89), SITE(74855))) / 2.0))}; call(G.clamp6_1002, undefined, t110628, uint32_t(1)); }); (num(t110629) * (i_49540 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t110632 = ({ const Value t110631[] = {Value(0.0), Value((0.5 - num(get(a2_49534, NM(89), SITE(74856)))))}; call(G.max8_997, undefined, t110631, uint32_t(2)); }); (num(t110632) * i_49540); }) * 0.1))), Value(0.05), ({ const Value t110633[] = {({ Value t110634 = listed({TX(140), TX(165), TX(174)}); element(t110634, Jmod(i_49540, 3.0)); })}; call(t_49538, undefined, t110633, uint32_t(1)); }), Value(false)}; invoke(t110626, NM(130), SITE(74857), t110627, uint32_t(5)); }); });
} }
return undefined;
}
// constructor 36557
Value w7869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_49943 = c[0]; 
(void)({ const Value t111704 = w_49943; set(self, NM(32), t111704, SITE(75603)); t111704; });
(void)({ const Value t111705 = null; set(self, NM(89), t111705, SITE(75604)); t111705; });
(void)({ const double t111706 = 0.0; set(self, NM(283), Value(t111706), SITE(75605)); t111706; });
(void)({ const double t111707 = 0.0; set(self, NM(321), Value(t111707), SITE(75606)); t111707; });
(void)({ const Value t111708 = construct(global(NM(511), SITE(75607)), nullptr, uint32_t(0)); set(self, NM(766), t111708, SITE(75608)); t111708; });
(void)({ const Value t111709 = construct(global(NM(511), SITE(75609)), nullptr, uint32_t(0)); set(self, NM(834), t111709, SITE(75610)); t111709; });
(void)({ const Value t111710 = construct(global(NM(511), SITE(75611)), nullptr, uint32_t(0)); set(self, NM(777), t111710, SITE(75612)); t111710; });
(void)({ const double t111711 = 0.0; set(self, NM(1428), Value(t111711), SITE(75613)); t111711; });
(void)({ const double t111712 = 0.0; set(self, NM(79), Value(t111712), SITE(75614)); t111712; });
return self;
}
// function 40937
Value w7959(const Call& c) { (void)c;     Value p_50355 = c[0]; Value q2_50356 = c[1]; Value from3_50357 = c[2]; Value to_50358 = c[3]; Value H5_50359 = c[4]; 
double n3_50360 = (num(lengthOf(q2_50356, SITE(76185))) - 1.0); Value h4_50361 = ({ const Value t112530 = H5_50359; truthy(t112530) ? t112530 : ({ const Value t112528 = ({ const Value t112526 = q2_50356; ({ const Value t112527[] = {Value(1.0)}; invoke(t112526, NM(358), SITE(76186), t112527, uint32_t(1)); }); }); ({ const Value t112529[] = {Value(function(w7960, "", 2, {q2_50356}, 2))}; invoke(t112528, NM(41), SITE(76187), t112529, uint32_t(1)); }); }); }); Value T4_50362 = Value(object());
for (Walk t112531(listed({TX(1977), TX(5384)})); t112531.next();) { Value k_50365 = t112531.now();
{
Value s2_50366 = ({ const Value t112532 = h4_50361; ({ const Value t112533[] = {Value(function(w7961, "", 2, {q2_50356, k_50365}, 2))}; invoke(t112532, NM(41), SITE(76188), t112533, uint32_t(1)); }); }); Value A3_50367 = listed({Value(0.0)}); Value B8_50368 = listed({Value(1.0)}); Value C3_50369 = listed({Value(1.0)}); Value R3_50370 = listed({Value((2.0 * num(element(s2_50366, 0.0))))});
{ double i_50374 = 1.0;
for (; (i_50374 < n3_50360); (i_50374 = (i_50374 + 1.0))) {
{
(void)({ const Value t112535 = A3_50367; ({ const Value t112536[] = {element(h4_50361, i_50374)}; invoke(t112535, NM(5), SITE(76189), t112536, uint32_t(1)); }); });
(void)({ const Value t112537 = B8_50368; ({ const Value t112538[] = {Value((2.0 * num(({ Value t112539 = element(h4_50361, (i_50374 - 1.0)); add(t112539, element(h4_50361, i_50374)); }))))}; invoke(t112537, NM(5), SITE(76190), t112538, uint32_t(1)); }); });
(void)({ const Value t112540 = C3_50369; ({ const Value t112541[] = {element(h4_50361, (i_50374 - 1.0))}; invoke(t112540, NM(5), SITE(76191), t112541, uint32_t(1)); }); });
(void)({ const Value t112542 = R3_50370; ({ const Value t112543[] = {Value((3.0 * ({ double t112546 = ({ Value t112544 = element(h4_50361, i_50374); (num(t112544) * num(element(s2_50366, (i_50374 - 1.0)))); }); (t112546 + ({ Value t112545 = element(h4_50361, (i_50374 - 1.0)); (num(t112545) * num(element(s2_50366, i_50374))); })); })))}; invoke(t112542, NM(5), SITE(76192), t112543, uint32_t(1)); }); });
}
} }
(void)({ const Value t112547 = A3_50367; ({ const Value t112548[] = {Value(1.0)}; invoke(t112547, NM(5), SITE(76193), t112548, uint32_t(1)); }); });
(void)({ const Value t112549 = B8_50368; ({ const Value t112550[] = {Value(1.0)}; invoke(t112549, NM(5), SITE(76194), t112550, uint32_t(1)); }); });
(void)({ const Value t112551 = C3_50369; ({ const Value t112552[] = {Value(0.0)}; invoke(t112551, NM(5), SITE(76195), t112552, uint32_t(1)); }); });
(void)({ const Value t112553 = R3_50370; ({ const Value t112554[] = {Value((2.0 * num(element(s2_50366, (n3_50360 - 1.0)))))}; invoke(t112553, NM(5), SITE(76196), t112554, uint32_t(1)); }); });
if ((n3_50360 == 1.0)) {
{
(void)({ const Value t112555 = listed({element(s2_50366, 0.0), element(s2_50366, 0.0)}); put(T4_50362, k_50365, t112555); t112555; });
continue;
}
}
if ((n3_50360 > 1.0)) {
{ double i_50375 = 1.0;
for (; (i_50375 <= n3_50360); (i_50375 = (i_50375 + 1.0))) {
{
double w_50376 = ({ Value t112557 = element(A3_50367, i_50375); (num(t112557) / num(element(B8_50368, (i_50375 - 1.0)))); });
(void)({ const Value t112558 = B8_50368; const Value t112559 = Value(i_50375); const Value t112560 = element(t112558, t112559); const double t112561 = (num(t112560) - (w_50376 * num(element(C3_50369, (i_50375 - 1.0))))); put(t112558, t112559, Value(t112561)); t112561; });
(void)({ const Value t112562 = R3_50370; const Value t112563 = Value(i_50375); const Value t112564 = element(t112562, t112563); const double t112565 = (num(t112564) - (w_50376 * num(element(R3_50370, (i_50375 - 1.0))))); put(t112562, t112563, Value(t112565)); t112565; });
}
} }
}
Value t_50371 = ({ const Value t112566 = Value(array()); put(T4_50362, k_50365, t112566); t112566; });
(void)({ const double t112568 = ({ Value t112567 = element(R3_50370, n3_50360); (num(t112567) / num(element(B8_50368, n3_50360))); }); put(t_50371, Value(n3_50360), Value(t112568)); t112568; });
{ double i_50377 = (n3_50360 - 1.0);
for (; (i_50377 >= 0.0); (i_50377 = (i_50377 - 1.0))) {
(void)({ double t112574 = i_50377; ({ const double t112573 = ({ double t112572 = ({ Value t112571 = element(R3_50370, i_50377); (num(t112571) - ({ Value t112570 = element(C3_50369, i_50377); (num(t112570) * num(element(t_50371, (i_50377 + 1.0)))); })); }); (t112572 / num(element(B8_50368, i_50377))); }); put(t_50371, Value(t112574), Value(t112573)); t112573; }); });
} }
}
}
{ Value i_50378 = from3_50357;
for (; less(i_50378, to_50358, 0); (i_50378 = Value((num(i_50378) + 1.0)))) {
{
Value a2_50379 = element(q2_50356, i_50378); Value b_50380 = element(q2_50356, add(i_50378, Value(1.0))); double d_50381 = (num(element(h4_50361, i_50378)) / 3.0);
(void)({ const Value t112576 = p_50355; ({ const Value t112577[] = {({ Value t112579 = get(a2_50379, NM(0), SITE(76197)); add(t112579, Value((num(({ Value t112578 = get(T4_50362, NM(0), SITE(76198)); element(t112578, i_50378); })) * d_50381))); }), ({ Value t112581 = get(a2_50379, NM(33), SITE(76199)); add(t112581, Value((num(({ Value t112580 = get(T4_50362, NM(33), SITE(76200)); element(t112580, i_50378); })) * d_50381))); }), Value(({ Value t112583 = get(b_50380, NM(0), SITE(76201)); (num(t112583) - (num(({ Value t112582 = get(T4_50362, NM(0), SITE(76202)); element(t112582, add(i_50378, Value(1.0))); })) * d_50381)); })), Value(({ Value t112585 = get(b_50380, NM(33), SITE(76203)); (num(t112585) - (num(({ Value t112584 = get(T4_50362, NM(33), SITE(76204)); element(t112584, add(i_50378, Value(1.0))); })) * d_50381)); })), get(b_50380, NM(0), SITE(76205)), get(b_50380, NM(33), SITE(76206))}; invoke(t112576, NM(477), SITE(76207), t112577, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 43681
Value w8085(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50767 = num(c.fn->held_()[0]); const Value someLane_50781 = c.fn->held_()[1]; const Value on13_50790 = c.fn->held_()[2]; const Value area5_50773 = c.fn->held_()[3]; const Value j_50763 = c.fn->held_()[4]; const Value D9_50787 = c.fn->held_()[5]; const Value w_50765 = c.fn->held_()[6]; const Value free4_50775 = c.fn->held_()[7]; const Value N8_50768 = c.fn->held_()[8]; const Value out7_50764 = c.fn->held_()[9];  Value h4_50890 = c[0]; 
double X_50891 = (S03_50767 + ({ Value t113571 = ({ const Value t113570[] = {Value(0.0)}; call(h4_50890, undefined, t113570, uint32_t(1)); }); (num(t113571) * G.CELL7_1168); })); double o_50892 = ({ double t113577 = f8077(Value(X_50891), ({ const Value t113572[] = {Value(1.0)}; call(h4_50890, undefined, t113572, uint32_t(1)); }), w_50765); (t113577 + ({ double t113576 = ({ double t113574 = (less(({ const Value t113573[] = {Value(2.0)}; call(h4_50890, undefined, t113573, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t113574 * G.TRACK_59); }); (t113576 * (0.7 + (0.6 * num(({ const Value t113575[] = {Value(3.0)}; call(h4_50890, undefined, t113575, uint32_t(1)); }))))); })); }); double n3_50893 = (less(({ const Value t113578[] = {Value(4.0)}; call(h4_50890, undefined, t113578, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f8079(Value((X_50891 - 3.0)), Value((X_50891 + 5.0)), free4_50775, N8_50768))) {
{ double e_50894 = 0.0;
for (; (e_50894 < n3_50893); (e_50894 = (e_50894 + 1.0))) {
(void)({ Value t113594 = ({ const Value t113580 = self; ({ const Value t113581[] = {Value((X_50891 + ({ double t113583 = e_50894; (t113583 * (1.0 + (1.5 * num(({ const Value t113582[] = {Value(5.0)}; call(h4_50890, undefined, t113582, uint32_t(1)); }))))); }))), Value((o_50892 + (({ double t113585 = e_50894; (t113585 * (num(({ const Value t113584[] = {Value(6.0)}; call(h4_50890, undefined, t113584, uint32_t(1)); })) - 0.5)); }) * 1.2))), Value((0.28 + ({ double t113587 = (0.42 * num(({ const Value t113586[] = {Value(7.0)}; call(h4_50890, undefined, t113586, uint32_t(1)); }))); (t113587 / (1.0 + e_50894)); }))), Value((0.75 + (0.6 * num(({ const Value t113588[] = {Value(8.0)}; call(h4_50890, undefined, t113588, uint32_t(1)); }))))), ({ double t113592 = ({ double t113589 = (num(j_50763) * 7.0); (t113589 + (e_50894 * 3.0)); }); add(Value(t113592), ({ const Value t113590[] = {Value((num(({ const Value t113591[] = {Value(9.0)}; call(h4_50890, undefined, t113591, uint32_t(1)); })) * 900.0))}; call(G.floor4_1172, undefined, t113590, uint32_t(1)); })); })}; invoke(t113580, NM(1702), SITE(76868), t113581, uint32_t(5)); }); }); Value t113595 = add(D9_50787, Value((0.14 * num(({ const Value t113593[] = {Value(10.0)}; call(h4_50890, undefined, t113593, uint32_t(1)); }))))); f8067(t113594, t113595, made(SHAPE(1386), {Value(1.0), Value(0.8)}), out7_50764); });
} }
}
return undefined;
}
// skin 44656
Value w8144(const Call& c) { Globals& G = *now_; (void)c;     const Value t114077 = c[0]; needObject(t114077); Value S37_51212 = get(t114077, NM(131), SITE(77020)); Value Z5_51213 = get(t114077, NM(716), SITE(77021)); Value C3_51214 = get(t114077, NM(747), SITE(77022)); Value seed2_51215 = c[1]; Value ph_51216 = c[2]; const Value t114078 = c[3]; needObject(t114078); Value t114079 = get(t114078, NM(335), SITE(77023)); if (t114079.undef()) t114079 = Value(0.06); Value foot7_51217 = t114079; Value t114080 = get(t114078, NM(1106), SITE(77024)); if (t114080.undef()) t114080 = Value(1.0); Value crisp_51218 = t114080; Value t114081 = get(t114078, NM(2663), SITE(77025)); if (t114081.undef()) t114081 = Value(0.0); Value torn_51219 = t114081; Value t114082 = get(t114078, NM(79), SITE(77026)); if (t114082.undef()) t114082 = Value(0.5); Value dark4_51220 = t114082; Value t114083 = get(t114078, NM(543), SITE(77027)); if (t114083.undef()) t114083 = Value(0.5); Value high4_51221 = t114083; Value t114084 = get(t114078, NM(808), SITE(77028)); if (t114084.undef()) t114084 = Value(0.024); Value base9_51222 = t114084; Value t114085 = get(t114078, NM(604), SITE(77029)); if (t114085.undef()) t114085 = Value(0.0); Value hazy2_51223 = t114085; 
Value ox_51224 = ({ const Value t114086[] = {seed2_51215, Value(1.0)}; call(G.hash_28, undefined, t114086, uint32_t(2)); }); Value oy_51225 = ({ Value t114088 = ({ const Value t114087[] = {seed2_51215, Value(2.0)}; call(G.hash_28, undefined, t114087, uint32_t(2)); }); add(t114088, Value((num(ph_51216) * 0.012))); });
return Value(function(w8145, "", 3, {S37_51212, ox_51224, oy_51225, foot7_51217, torn_51219, crisp_51218, base9_51222, hazy2_51223, Z5_51213, dark4_51220, high4_51221, C3_51214}, 2));
}
// function 45580
Value w8202(const Call& c) { (void)c;     const Value t114828 = listOf(c[0]); Value z_51774 = element(t114828, 0.0); Value gap3_51775 = element(t114828, 1.0); Value far6_51776 = element(t114828, 2.0); Value i_51777 = c[1]; 
return listed({made(SHAPE(1400), {TX(1624), Value((num(z_51774) * 1.04)), Value((num(gap3_51775) * 1.7)), (truthy(far6_51776) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far6_51776) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_51777, Value((less(i_51777, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1400), {TX(1625), z_51774, gap3_51775, (truthy(far6_51776) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far6_51776) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_51777, Value((less(i_51777, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// function 47526
Value w8323(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52380 = c.fn->held_()[0]; const Value e_52386 = c.fn->held_()[1];   
return ({ const Value t117157 = self; ({ const Value t117158[] = {K_52380, e_52386}; invoke(t117157, NM(917), SITE(79151), t117158, uint32_t(2)); }); });
}
// some2 48115
double f8378(Value X_52782, Value world_52738) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t118061[] = {get(world_52738, NM(296), SITE(79946)), Value(2116.0), Value(Jround(num(X_52782)))}; call(G.hash_28, undefined, t118061, uint32_t(3)); }))));
}
Value w8378(const Call& c) { (void)c; const Value world_52738 = c.fn->held_()[0]; return Value(f8378(c[0], world_52738)); }
// function 48803
Value w8432(const Call& c) { (void)c;     Value r_53507 = c[0]; 
return element(r_53507, 0.0);
}
// constructor 54251
Value w8531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_53988 = c[0]; Value world_53989 = c[1]; Value seed2_53990 = c[2]; Value opt_53991 = c[3]; 
(void)({ const Value t120225 = gl_53988; set(self, NM(75), t120225, SITE(81474)); t120225; });
(void)({ const Value t120226 = world_53989; set(self, NM(766), t120226, SITE(81475)); t120226; });
(void)({ const Value t120230 = ({ Value t120229 = ({ const Value t120227 = seed2_53990; !t120227.none() ? t120227 : get(world_53989, NM(296), SITE(81476)); }); f384(t120229, ({ Obj* t120228 = object(4); t120228->put(NM(287), get(world_53989, NM(287), SITE(81477))); t120228->put(NM(389), get(world_53989, NM(464), SITE(81478))); t120228->put(NM(510), get(world_53989, NM(510), SITE(81479))); copyInto(t120228, opt_53991); Value{t120228}; })); }); set(self, NM(32), t120230, SITE(81480)); t120230; });
(void)({ Value t120232 = get(self, NM(32), SITE(81482)); ({ const Value t120231 = get(world_53989, NM(525), SITE(81481)); set(t120232, NM(525), t120231, SITE(81483)); t120231; }); });
(void)({ const Value t120234 = ({ const Value t120233[] = {Value(512.0), Value(384.0)}; call(G.sheet_1474, undefined, t120233, uint32_t(2)); }); set(self, NM(494), t120234, SITE(81484)); t120234; });
(void)({ const Value t120235 = construct(global(NM(511), SITE(81485)), nullptr, uint32_t(0)); set(self, NM(492), t120235, SITE(81486)); t120235; });
(void)({ const Value t120236 = Value(array()); set(self, NM(2756), t120236, SITE(81487)); t120236; });
(void)({ const double t120237 = 20.0; set(self, NM(90), Value(t120237), SITE(81488)); t120237; });
(void)({ const Value t120239 = made(SHAPE(1436), {construct(global(NM(511), SITE(81489)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t120238[] = {Value(G.TREE_1472), Value(G.TREE_1472)}; call(G.sheet_1474, undefined, t120238, uint32_t(2)); })}); set(self, NM(868), t120239, SITE(81490)); t120239; });
(void)({ const double t120240 = 0.0; set(self, NM(825), Value(t120240), SITE(81491)); t120240; });
(void)({ Value t120242 = get(self, NM(32), SITE(81492)); ({ const Value t120241 = Value(function(w8532, "", 1, {self}, 2)); set(t120242, NM(605), t120241, SITE(81493)); t120241; }); });
(void)({ const Value t120245 = ({ const Value t120243 = gl_53988; ({ const Value t120244[] = {Value(2048.0), Value(2048.0)}; invoke(t120243, NM(1291), SITE(81494), t120244, uint32_t(2)); }); }); set(self, NM(2351), t120245, SITE(81495)); t120245; });
(void)({ const bool t120246 = false; set(self, NM(1019), Value(t120246), SITE(81496)); t120246; });
(void)({ const bool t120247 = false; set(self, NM(900), Value(t120247), SITE(81497)); t120247; });
return self;
}
// bow2 54861
Value w8594(const Call& c) { (void)c;     Value p_54292 = c[0]; Value o_54293 = c[1]; 
Value k_54294 = (less(o_54293, Value(0.0), 0) ? get(p_54292, NM(2771), SITE(82092)) : get(p_54292, NM(1391), SITE(82093))); double d_54295 = std::fabs(num(o_54293));
if ((!less(k_54294, Value(0.00002), 1) || (d_54295 < 60.0))) {
return o_54293;
}
double R3_54296 = ((0.9 / num(k_54294)) - 60.0);
return Value((Jsign(num(o_54293)) * (60.0 + (R3_54296 * std::tanh(((d_54295 - 60.0) / R3_54296))))));
}
// arc2 55187
Value f8623(double r_54445, Value g_54446, double j_54447, Value o_54385, Value R3_54442, double high4_54441) { 
double t_54448 = ((M_PI * j_54447) / 6.0);
return listed({add(o_54385, Value(((num(R3_54442) * r_54445) * std::cos(t_54448)))), Value(((num(g_54446) - 2.0) + (((high4_54441 + 2.0) * r_54445) * std::sin(t_54448))))});
}
// broad 55783
Value w8663(const Call& c) { (void)c;     Value h4_54710 = c[0]; Value t121434 = c[1]; if (t121434.undef()) t121434 = Value(0.2); Value beam2_54711 = t121434; 
return Value(((less(h4_54710, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_54711), std::fabs(num(h4_54710)))));
}
// rise 55785
double f8665(Value d_54722, double L2_54714, double R3_54715) { 
double a2_54723 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_54722)) - 105.0) / ((L2_54714 + R3_54715) - 105.0))));
return (5.0 + (((30.0 * a2_54723) * a2_54723) * (3.0 - (2.0 * a2_54723))));
}
// dayOf 55807
Value w8670(const Call& c) { (void)c;     Value K_54732 = c[0]; 
return Value(Jmod(num(({ Value t121448 = get(get(K_54732, NM(308), SITE(82468)), NM(464), SITE(82469)); add(t121448, Value((num(get(get(K_54732, NM(310), SITE(82470)), NM(89), SITE(82471))) / 24.0))); })), 365.0));
}
// shrinerock 57307
Value w8763(const Call& c) { Globals& G = *now_; (void)c;     Value K_55407 = c[0]; Value i_55408 = c[1]; Value T4_55409 = c[2]; 
Value P14_55410 = ({ const Value t123177[] = {K_55407, get(T4_55409, NM(300), SITE(83520)), add(get(T4_55409, NM(33), SITE(83521)), Value(2.0)), get(T4_55409, NM(361), SITE(83522)), get(T4_55409, NM(92), SITE(83523))}; call(G.pen3_1566, undefined, t123177, uint32_t(5)); }); const Value t123178 = T4_55409; needObject(t123178); Value r_55411 = get(t123178, NM(313), SITE(83524)); const Value t123179 = K_55407; needObject(t123179); Value c2_55412 = get(t123179, NM(127), SITE(83525));
(void)({ const double t123180 = 0.9; set(c2_55412, NM(147), Value(t123180), SITE(83526)); t123180; });
(void)({ const Value t123181 = P14_55410; ({ const Value t123182[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t123183 = T4_55409; ({ const Value t123184[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t123183, NM(366), SITE(83527), t123184, uint32_t(1)); }); })}; invoke(t123181, NM(129), SITE(83528), t123182, uint32_t(2)); }); });
(void)({ const Value t123185 = P14_55410; ({ const Value t123186[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t123187 = K_55407; ({ const Value t123188[] = {G.BLACK7_1558, Value(0.3)}; invoke(t123187, NM(359), SITE(83529), t123188, uint32_t(2)); }); }), Value(0.9)}; invoke(t123185, NM(372), SITE(83530), t123186, uint32_t(3)); }); });
Value Q_55413 = ({ const Value t123189[] = {K_55407, ({ const Value t123190 = P14_55410; ({ const Value t123191[] = {Value((-1.0))}; invoke(t123190, NM(300), SITE(83531), t123191, uint32_t(1)); }); }), ({ const Value t123192 = P14_55410; ({ const Value t123193[] = {Value(5.2)}; invoke(t123192, NM(367), SITE(83532), t123193, uint32_t(1)); }); }), get(T4_55409, NM(361), SITE(83533)), get(T4_55409, NM(92), SITE(83534))}; call(G.pen3_1566, undefined, t123189, uint32_t(5)); });
(void)({ const Value t123194 = Q_55413; ({ const Value t123195[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t123196 = T4_55409; ({ const Value t123197[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t123196, NM(366), SITE(83535), t123197, uint32_t(1)); }); })}; invoke(t123194, NM(259), SITE(83536), t123195, uint32_t(5)); }); });
(void)({ const Value t123198 = Q_55413; ({ const Value t123199[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t123200[] = {K_55407, Value(0.05), G.KEROSENE_1603}; call(G.pane2_1565, undefined, t123200, uint32_t(3)); })}; invoke(t123198, NM(259), SITE(83537), t123199, uint32_t(5)); }); });
(void)({ const Value t123201 = Q_55413; ({ const Value t123202[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t123203 = T4_55409; ({ const Value t123204[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t123203, NM(366), SITE(83538), t123204, uint32_t(1)); }); })}; invoke(t123201, NM(596), SITE(83539), t123202, uint32_t(2)); }); });
(void)({ const Value t123205[] = {K_55407, Q_55413, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON2_1561, NM(278), SITE(83540)), Value(1.0), Value(1.6)}; call(G.lampRow_1616, undefined, t123205, uint32_t(6)); });
(void)({ const Value t123206 = Q_55413; ({ const Value t123207[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T4_55409, NM(92), SITE(83541)), Value(0.8)}; invoke(t123206, NM(372), SITE(83542), t123207, uint32_t(3)); }); });
for (Walk t123208(listed({Value((-2.9)), Value(2.9)})); t123208.next();) { Value d_55414 = t123208.now();
(void)({ const Value t123209 = Q_55413; ({ const Value t123210[] = {d_55414, Value(1.6), Value(0.24), ({ const Value t123211 = T4_55409; ({ const Value t123212[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t123211, NM(366), SITE(83543), t123212, uint32_t(1)); }); })}; invoke(t123209, NM(130), SITE(83544), t123210, uint32_t(4)); }); });
}
{ double e_55415 = 0.0;
for (; (e_55415 < 4.0); (e_55415 = (e_55415 + 1.0))) {
{
Value u_55416 = ({ Value t123214 = get(K_55407, NM(90), SITE(83545)); f22(t123214, 0.16, e_55415, Value(4.0), undefined); });
(void)({ Value t123223 = ({ const Value t123215 = Q_55413; ({ const Value t123216[] = {Value((0.6 + (std::sin(({ double t123217 = (num(u_55416) * 7.0); (t123217 + e_55415); })) * 0.4)))}; invoke(t123215, NM(300), SITE(83546), t123216, uint32_t(1)); }); }); Value t123224 = ({ const Value t123218 = Q_55413; ({ const Value t123219[] = {Value((0.8 + (num(u_55416) * 5.0)))}; invoke(t123218, NM(367), SITE(83547), t123219, uint32_t(1)); }); }); double t123225 = ({ double t123220 = (0.12 + (num(u_55416) * 0.6)); (t123220 * num(get(T4_55409, NM(361), SITE(83548)))); }); Value t123226 = ({ const Value t123221 = K_55407; ({ const Value t123222[] = {get(get(K_55407, NM(97), SITE(83549)), NM(399), SITE(83550)), G.WHITE11_1556, Value(0.3)}; invoke(t123221, NM(360), SITE(83551), t123222, uint32_t(3)); }); }); double t123227 = (0.38 * (1.0 - num(u_55416))); f191(c2_55412, t123223, t123224, t123225, t123226, Value(t123227), Value(e_55415)); });
}
} }
(void)({ const Value t123228 = P14_55410; ({ const Value t123229[] = {({ const Value t123230[] = {get(i_55408, NM(296), SITE(83552)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob_1580, undefined, t123230, uint32_t(7)); }), ({ const Value t123231 = T4_55409; ({ const Value t123232[] = {listed({Value(72.0), Value(104.0), Value(56.0)})}; invoke(t123231, NM(366), SITE(83553), t123232, uint32_t(1)); }); })}; invoke(t123228, NM(129), SITE(83554), t123229, uint32_t(2)); }); });
(void)({ const Value t123233 = P14_55410; ({ const Value t123234[] = {({ const Value t123235[] = {add(get(i_55408, NM(296), SITE(83555)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob_1580, undefined, t123235, uint32_t(7)); }), ({ const Value t123236 = T4_55409; ({ const Value t123237[] = {listed({Value(82.0), Value(114.0), Value(60.0)})}; invoke(t123236, NM(366), SITE(83556), t123237, uint32_t(1)); }); })}; invoke(t123233, NM(129), SITE(83557), t123234, uint32_t(2)); }); });
(void)({ r_55411; undefined; });
return undefined;
}
// crop2 58462
Value w8862(const Call& c) { (void)c;     Value d_56071 = c[0]; 
(void)(d_56071 = Value(Jmod((Jmod(num(d_56071), 365.0) + 365.0), 365.0)));
for (Walk t125057(listed({listed({Value(108.0), Value(128.0), TX(214)}), listed({Value(128.0), Value(156.0), TX(13)}), listed({Value(156.0), Value(230.0), TX(20)}), listed({Value(230.0), Value(268.0), TX(1765)})})); t125057.next();) { const Value t125058 = listOf(t125057.now()); Value a2_56072 = element(t125058, 0.0); Value b_56073 = element(t125058, 1.0); Value k_56074 = element(t125058, 2.0);
if ((less(d_56071, a2_56072, 3) && less(d_56071, b_56073, 0))) {
return listed({k_56074, Value(({ double t125059 = (num(d_56071) - num(a2_56072)); (t125059 / (num(b_56073) - num(a2_56072))); }))});
}
}
return listed({TX(1766), Value((less(d_56071, Value(268.0), 1) ? ((num(d_56071) - 268.0) / 205.0) : (num(add(d_56071, Value(97.0))) / 205.0)))});
}
// windows2 58503
Value w8869(const Call& c) { Globals& G = *now_; (void)c;     Value K_56096 = c[0]; Value u_56097 = c[1]; Value p_56098 = c[2]; 
return Value(({ Value t125109 = ({ const Value t125102 = get(K_56096, NM(97), SITE(84857)); ({ const Value t125103[] = {u_56097, p_56098}; invoke(t125102, NM(395), SITE(84858), t125103, uint32_t(2)); }); }); Jmax(num(t125109), ((Jmod(num(get(get(K_56096, NM(310), SITE(84861)), NM(89), SITE(84862))), 24.0) > 12.0) ? ({ double t125108 = ({ Value t125107 = ({ const Value t125104[] = {({ const Value t125105[] = {K_56096}; call(G.eve_1652, undefined, t125105, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_56097)))), Value((0.4 + (0.6 * num(u_56097))))}; call(G.ease_27, undefined, t125104, uint32_t(3)); }); (num(t125107) * num(({ const Value t125106[] = {get(get(K_56096, NM(97), SITE(84859)), NM(79), SITE(84860)), Value(0.75), Value(0.35)}; call(G.ease_27, undefined, t125106, uint32_t(3)); }))); }); (t125108 * (less(u_56097, add(p_56098, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// chigi 58613
Value w8882(const Call& c) { (void)c;     Value K_56211 = c[0]; Value P14_56212 = c[1]; Value x_56213 = c[2]; Value R3_56214 = c[3]; Value y_56215 = c[4]; Value col_56216 = c[5]; Value t125332 = c[6]; if (t125332.undef()) t125332 = Value(1.0); Value k_56217 = t125332; 
(void)({ const Value t125333 = P14_56212; ({ const Value t125334[] = {({ const Value t125335 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t125336[] = {Value(function(w8883, "", 1, {x_56213, R3_56214, k_56217, y_56215}, 2))}; invoke(t125335, NM(588), SITE(84980), t125336, uint32_t(1)); }); }), col_56216, Value(Jmax(1.0, ({ double t125337 = (0.16 * num(k_56217)); (t125337 * num(get(P14_56212, NM(361), SITE(84981)))); })))}; invoke(t125333, NM(372), SITE(84982), t125334, uint32_t(3)); }); });
double n3_56218 = 5.0;
{ double i_56220 = 0.0;
for (; (i_56220 < n3_56218); (i_56220 = (i_56220 + 1.0))) {
(void)({ const Value t125339 = P14_56212; ({ const Value t125340[] = {Value(({ Value t125341 = add(x_56213, Value((((i_56220 - ((n3_56218 - 1.0) / 2.0)) * num(R3_56214)) * 0.34))); (num(t125341) - (0.3 * num(k_56217))); })), add(y_56215, Value(0.22)), Value((0.6 * num(k_56217))), Value((0.28 * num(k_56217))), col_56216, Value(less(get(P14_56212, NM(361), SITE(84983)), Value(8.0), 1))}; invoke(t125339, NM(259), SITE(84984), t125340, uint32_t(6)); }); });
} }
return undefined;
}
// signOn 59278
Value w8931(const Call& c) { Globals& G = *now_; (void)c;     Value K_56502 = c[0]; 
Value t_56503 = ({ const Value t125847[] = {K_56502}; call(G.hourOf_1641, undefined, t125847, uint32_t(1)); });
return Value(((less(t_56503, Value(5.0), 1) && less(t_56503, Value(15.5), 0)) ? 0.35 : ((less(t_56503, Value(2.0), 0) || less(t_56503, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// villa 60021
Value w8972(const Call& c) { Globals& G = *now_; (void)c;     Value l_56703 = restArgs(c, 0); 
return ({ Arr* t126099 = array(3); t126099->push(TX(6549)); t126099->push(G.villa__5497); spread(t126099, l_56703); const Value t126099r = call(G.whole_1710, undefined, t126099->a, uint32_t(t126099->n)); keep(t126099); t126099r; });
}
// kit 60761
Value w9017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56909 = c[0]; 
Box* k_56910 = box(null);
{ try {
(void)({ const Value t126487 = get(self, NM(310), SITE(85605)); ({ const Value t126488[] = {s2_56909, Value(function(w9018, "", 1, {Value(reinterpret_cast<uint64_t>(k_56910), 0)}, 2))}; invoke(t126487, NM(2757), SITE(85606), t126488, uint32_t(2)); }); });
}
 catch (Thrown& t126486) { (void)t126486; 
} }
return k_56910->v;
}
// tree 61653
Value w9110(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57362 = c[0]; Value w_57363 = c[1]; Value h4_57364 = c[2]; Value sd_57365 = c[3]; 
double k_57367 = Jmod(num(sd_57365), 3.0); Value tr_57368 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t127273 = B8_57362; ({ const Value t127274[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f9111(1.0, sd_57365)) - 0.5)) * num(w_57363))), Value((num(h4_57364) * 0.5))})}), tr_57368, Value((num(h4_57364) * 0.045))}; invoke(t127273, NM(92), SITE(86047), t127274, uint32_t(3)); }); });
if ((k_57367 == 2.0)) {
{
{ double i_57370 = 0.0;
for (; (i_57370 < 7.0); (i_57370 = (i_57370 + 1.0))) {
{
double y_57371 = (num(h4_57364) * (0.2 + (0.11 * i_57370))); double W6_57372 = ({ double t127276 = (num(w_57363) * 0.42); (t127276 * (1.0 - (i_57370 / 8.0))); });
(void)({ const Value t127277 = B8_57362; ({ const Value t127278[] = {listed({listed({Value((-W6_57372)), Value(y_57371)}), listed({Value(((-W6_57372) * 0.3)), Value((y_57371 + (num(h4_57364) * 0.2)))}), listed({Value((W6_57372 * 0.3)), Value((y_57371 + (num(h4_57364) * 0.2)))}), listed({Value(W6_57372), Value(y_57371)})}), element(G.LEAFS_1808, 2.0), Value(0.16)}; invoke(t127277, NM(129), SITE(86048), t127278, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t127279(listed({Value((-0.2)), Value(0.22)})); t127279.next();) { Value x_57373 = t127279.now();
(void)({ const Value t127280 = B8_57362; ({ const Value t127281[] = {listed({listed({Value(0.0), Value((num(h4_57364) * 0.34))}), listed({Value((num(x_57373) * num(w_57363))), Value((num(h4_57364) * 0.6))})}), tr_57368, Value((num(h4_57364) * 0.025))}; invoke(t127280, NM(92), SITE(86049), t127281, uint32_t(3)); }); });
}
{ double e_57374 = 0.0;
for (; (e_57374 < 3.0); (e_57374 = (e_57374 + 1.0))) {
{
Value c2_57375 = get(B8_57362, NM(127), SITE(86050));
(void)({ const Value t127283 = c2_57375; invoke(t127283, NM(148), SITE(86051), nullptr, uint32_t(0)); });
{ double i_57376 = 0.0;
for (; (i_57376 < 9.0); (i_57376 = (i_57376 + 1.0))) {
{
double a2_57377 = ({ double t127285 = (i_57376 / 9.0); (t127285 * G.TAU35_1798); }); double R3_57378 = (num(w_57363) * (0.13 + (0.07 * num(f9111(({ double t127286 = i_57376; (t127286 + (e_57374 * 9.0)); }), sd_57365))))); double X_57379 = ({ double t127288 = ({ double t127287 = (std::cos(a2_57377) * num(w_57363)); (t127287 * (0.27 - (0.06 * e_57374))); }); (t127288 + (((e_57374 - 1.0) * 0.04) * num(w_57363))); }); double Y_57380 = ({ double t127290 = (num(h4_57364) * (0.66 + (0.03 * e_57374))); (t127290 + ({ double t127289 = (std::sin(a2_57377) * num(h4_57364)); (t127289 * (0.19 - (0.05 * e_57374))); })); });
(void)({ const Value t127291 = c2_57375; ({ const Value t127292[] = {Value((X_57379 + R3_57378)), Value(Y_57380)}; invoke(t127291, NM(149), SITE(86052), t127292, uint32_t(2)); }); });
(void)({ const Value t127293 = c2_57375; ({ const Value t127294[] = {Value(X_57379), Value(Y_57380), Value(R3_57378), Value(0.0), Value(G.TAU35_1798)}; invoke(t127293, NM(162), SITE(86053), t127294, uint32_t(5)); }); });
}
} }
(void)({ const Value t127299 = ({ const Value t127295 = B8_57362; ({ const Value t127296[] = {({ const Value t127297[] = {({ Value t127298 = G.LEAFS_1808; element(t127298, double(i32(num(add(sd_57365, Value(k_57367)))) & i32(3.0))); }), (truthy(e_57374) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_57374) ? (0.1 * e_57374) : 0.3))}; call(G.mixc3_1801, undefined, t127297, uint32_t(3)); })}; invoke(t127295, NM(659), SITE(86054), t127296, uint32_t(1)); }); }); set(c2_57375, NM(49), t127299, SITE(86055)); t127299; });
(void)({ const Value t127300 = c2_57375; invoke(t127300, NM(74), SITE(86056), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// slide 61978
Value w9149(const Call& c) { (void)c;     Value B8_57580 = c[0]; 
(void)({ const Value t127749 = B8_57580; ({ const Value t127750[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t127749, NM(92), SITE(86238), t127750, uint32_t(3)); }); });
(void)({ const Value t127751 = B8_57580; ({ const Value t127752[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t127751, NM(92), SITE(86239), t127752, uint32_t(3)); }); });
{ double y_57581 = 0.4;
for (; (y_57581 < 3.4); (void)(y_57581 = (y_57581 + 0.36))) {
(void)({ const Value t127754 = B8_57580; ({ const Value t127755[] = {listed({listed({Value((-2.0)), Value(y_57581)}), listed({Value((-1.2)), Value(y_57581)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t127754, NM(92), SITE(86240), t127755, uint32_t(3)); }); });
} }
(void)({ const Value t127756 = B8_57580; ({ const Value t127757[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t127756, NM(259), SITE(86241), t127757, uint32_t(5)); }); });
(void)({ const Value t127758 = B8_57580; ({ const Value t127759[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t127758, NM(129), SITE(86242), t127759, uint32_t(2)); }); });
(void)({ const Value t127760 = B8_57580; ({ const Value t127761[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t127760, NM(92), SITE(86243), t127761, uint32_t(3)); }); });
(void)({ const Value t127762 = B8_57580; ({ const Value t127763[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t127762, NM(92), SITE(86244), t127763, uint32_t(3)); }); });
return undefined;
}
// kid2 62092
Value w9168(const Call& c) { (void)c;     Value E2_57653 = c[0]; Value k_57654 = c[1]; Value x_57655 = c[2]; Value o_57656 = c[3]; 
return ({ const Value t127925 = E2_57653; ({ const Value t127926[] = {k_57654, x_57655, ({ Obj* t127927 = object(5); t127927->put(NM(88), Value((0.6 + (0.12 * num(({ const Value t127928 = E2_57653; ({ const Value t127929[] = {add(k_57654, Value(30.0))}; invoke(t127928, NM(313), SITE(86322), t127929, uint32_t(1)); }); })))))); t127927->put(NM(156), Value(0.0)); t127927->put(NM(175), Value(0.0)); t127927->put(NM(137), Value(0.0)); copyInto(t127927, o_57656); Value{t127927}; })}; invoke(t127925, NM(886), SITE(86323), t127926, uint32_t(3)); }); });
}
// swing 62133
Value w9174(const Call& c) { Globals& G = *now_; (void)c;     Value E2_57672 = c[0]; 
(void)({ const Value t127993 = E2_57672; ({ const Value t127994[] = {TX(1351), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t127993, NM(563), SITE(86369), t127994, uint32_t(5)); }); });
double L2_57673 = 3.5;
for (Walk t127995(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t127995.next();) { const Value t127996 = listOf(t127995.now()); Value k_57674 = element(t127996, 0.0); Value x_57675 = element(t127996, 1.0); Value T4_57676 = element(t127996, 2.0);
{
double a2_57677 = (truthy(({ const bool t128000 = less(get(E2_57672, NM(900), SITE(86371)), Value(0.3), 1); !t128000 ? Value(t128000) : get(E2_57672, NM(389), SITE(86372)); })) ? (0.55 * std::sin(({ double t127999 = ({ Value t127997 = add(get(E2_57672, NM(89), SITE(86370)), T4_57676); (num(t127997) * G.TAU36_1820); }); (t127999 / ({ double t127998 = G.TAU36_1820; (t127998 * std::sqrt((L2_57673 / G.G6_1821))); })); }))) : 0.0); Value sx_57678 = add(x_57675, Value((((equal(k_57674, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_57677)) * L2_57673))); double sy_57679 = (4.2 - (std::cos(a2_57677) * L2_57673));
(void)({ const Value t128001 = get(E2_57672, NM(99), SITE(86373)); ({ const Value t128002[] = {listed({listed({listed({x_57675, Value(4.2)}), listed({sx_57678, Value(sy_57679)})})}), ({ const Value t128003 = E2_57672; ({ const Value t128004[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t128003, NM(368), SITE(86374), t128004, uint32_t(1)); }); }), Value(1.0)}; invoke(t128001, NM(372), SITE(86375), t128002, uint32_t(3)); }); });
(void)({ const Value t128005 = get(E2_57672, NM(99), SITE(86376)); ({ const Value t128006[] = {Value((num(sx_57678) - 0.25)), Value((sy_57679 - 0.05)), Value(0.5), Value(0.06), ({ const Value t128007 = E2_57672; ({ const Value t128008[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t128007, NM(368), SITE(86377), t128008, uint32_t(1)); }); }), Value(false)}; invoke(t128005, NM(259), SITE(86378), t128006, uint32_t(6)); }); });
if (truthy(({ const bool t128009 = less(get(E2_57672, NM(900), SITE(86379)), Value(0.3), 1); !t128009 ? Value(t128009) : get(E2_57672, NM(389), SITE(86380)); }))) {
(void)({ const Value t128010[] = {E2_57672, k_57674, Value((num(sx_57678) - 0.1)), made(SHAPE(1497), {TX(877), Value(1.0), Value((sy_57679 - 0.3))})}; call(G.kid2_1848, undefined, t128010, uint32_t(4)); });
}
}
}
return undefined;
}
// hx5 62511
Value w9209(const Call& c) { (void)c;     Value s2_57806 = c[0]; 
return ({ const Value t128351 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t128352[] = {Value(function(w9210, "", 1, {s2_57806}, 2))}; invoke(t128351, NM(41), SITE(86634), t128352, uint32_t(1)); }); });
}
// function 62550
Value w9226(const Call& c) { (void)c;   const Value d_57857 = c.fn->held_()[0]; const Value w_57856 = c.fn->held_()[1];   

return made(SHAPE(1520), {d_57857, add(TX(5382), get(d_57857, NM(296), SITE(86680))), get(d_57857, NM(296), SITE(86681)), TX(1421), Value(function(w9228, "a", 1, {d_57857}, 2)), Value(function(w9229, "b", 1, {d_57857}, 2)), Value(function(w9230, "ground", 1, {w_57856, d_57857}, 2)), Value(function(w9231, "may", 2, {d_57857}, 2))});
}
// rock 65419
Value w9340(const Call& c) { Globals& G = *now_; (void)c;     Value K_58370 = c[0]; Value i_58371 = c[1]; Value B8_58372 = c[2]; Value T4_58373 = c[3]; Value P14_58374 = c[4]; Value mat5_58375 = c[5]; Value F6_58376 = c[6]; 
const Value t129875 = K_58370; needObject(t129875); Value c2_58377 = get(t129875, NM(127), SITE(87584)); Value L2_58378 = get(t129875, NM(97), SITE(87585)); double y_58379 = 5.4;
for (Walk t129876(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t129876.next();) { Value x_58380 = t129876.now();
(void)({ const Value t129877 = P14_58374; ({ const Value t129878[] = {listed({listed({listed({x_58380, Value((y_58379 + 0.4))}), listed({x_58380, Value((y_58379 + 60.0))})})}), ({ const Value t129879[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_58375, undefined, t129879, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P14_58374, NM(361), SITE(87586))))))}; invoke(t129877, NM(372), SITE(87587), t129878, uint32_t(3)); }); });
}
for (Walk t129880(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t129880.next();) { Value x_58381 = t129880.now();
{
(void)({ const Value t129882 = ({ const Value t129881[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_58375, undefined, t129881, uint32_t(1)); }); set(c2_58377, NM(146), t129882, SITE(87588)); t129882; });
(void)({ const double t129883 = Jmax(1.0, (0.14 * num(get(P14_58374, NM(361), SITE(87589))))); set(c2_58377, NM(147), Value(t129883), SITE(87590)); t129883; });
(void)({ const Value t129884 = c2_58377; invoke(t129884, NM(148), SITE(87591), nullptr, uint32_t(0)); });
(void)({ const Value t129885 = c2_58377; ({ const Value t129886[] = {({ const Value t129887 = B8_58372; ({ const Value t129888[] = {x_58381}; invoke(t129887, NM(300), SITE(87592), t129888, uint32_t(1)); }); }), ({ const Value t129889 = B8_58372; ({ const Value t129890[] = {Value(y_58379)}; invoke(t129889, NM(367), SITE(87593), t129890, uint32_t(1)); }); })}; invoke(t129885, NM(149), SITE(87594), t129886, uint32_t(2)); }); });
(void)({ const Value t129891 = c2_58377; ({ const Value t129892[] = {({ const Value t129893 = F6_58376; ({ const Value t129894[] = {x_58381}; invoke(t129893, NM(300), SITE(87595), t129894, uint32_t(1)); }); }), ({ const Value t129895 = F6_58376; ({ const Value t129896[] = {Value(y_58379)}; invoke(t129895, NM(367), SITE(87596), t129896, uint32_t(1)); }); })}; invoke(t129891, NM(62), SITE(87597), t129892, uint32_t(2)); }); });
(void)({ const Value t129897 = c2_58377; invoke(t129897, NM(150), SITE(87598), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t129898 = P14_58374; ({ const Value t129899[] = {({ Arr* t129900 = array(3); t129900->push(listed({listed({Value((-14.0)), Value((y_58379 + 0.5))}), listed({Value(14.0), Value((y_58379 + 0.5))})})); t129900->push(listed({listed({Value((-14.0)), Value(y_58379)}), listed({Value(14.0), Value(y_58379)})})); spread(t129900, ({ const Value t129901 = global(NM(319), SITE(87599)); ({ const Value t129902[] = {made(SHAPE(14), {Value(14.0)}), Value(function(w9341, "", 2, {Value(y_58379)}, 2))}; invoke(t129901, NM(320), SITE(87600), t129902, uint32_t(2)); }); })); Value{t129900}; }), ({ const Value t129903[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_58375, undefined, t129903, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_58374, NM(361), SITE(87601))))))}; invoke(t129898, NM(372), SITE(87602), t129899, uint32_t(3)); }); });
{ double e_58384 = (-3.0);
for (; (e_58384 <= 3.0); (e_58384 = (e_58384 + 1.0))) {
{
double x_58385 = (e_58384 * 4.0);
(void)({ const Value t129905 = P14_58374; ({ const Value t129906[] = {Value((x_58385 - 0.9)), Value((y_58379 - 0.28)), Value(1.8), Value(0.24), ({ const Value t129907[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_58375, undefined, t129907, uint32_t(1)); })}; invoke(t129905, NM(259), SITE(87603), t129906, uint32_t(5)); }); });
(void)({ const Value t129910 = ({ const Value t129908 = K_58370; ({ const Value t129909[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t129908, NM(359), SITE(87604), t129909, uint32_t(2)); }); }); set(c2_58377, NM(49), t129910, SITE(87605)); t129910; });
(void)({ const Value t129911 = c2_58377; ({ const Value t129912[] = {({ const Value t129913 = P14_58374; ({ const Value t129914[] = {Value((x_58385 - 0.8))}; invoke(t129913, NM(300), SITE(87606), t129914, uint32_t(1)); }); }), ({ const Value t129915 = P14_58374; ({ const Value t129916[] = {Value((y_58379 - 0.28))}; invoke(t129915, NM(367), SITE(87607), t129916, uint32_t(1)); }); }), Value((1.6 * num(get(P14_58374, NM(361), SITE(87608))))), Value(Jmax(1.4, (0.07 * num(get(P14_58374, NM(361), SITE(87609))))))}; invoke(t129911, NM(73), SITE(87610), t129912, uint32_t(4)); }); });
(void)({ const Value t129917[] = {K_58370, ({ const Value t129918 = P14_58374; ({ const Value t129919[] = {Value(x_58385)}; invoke(t129918, NM(300), SITE(87611), t129919, uint32_t(1)); }); }), ({ const Value t129920 = P14_58374; ({ const Value t129921[] = {Value((y_58379 - 0.4))}; invoke(t129920, NM(367), SITE(87612), t129921, uint32_t(1)); }); }), Value((2.4 * num(get(P14_58374, NM(361), SITE(87613))))), G.WARM10_1948, Value((0.1 + (0.2 * num(get(L2_58378, NM(79), SITE(87614))))))}; call(G.glow_1567, undefined, t129917, uint32_t(6)); });
}
} }
(void)({ const Value t129922[] = {K_58370, P14_58374, Value((-13.7)), Value(y_58379), Value(2.6), Value(3.0), mat5_58375}; call(G.vine_1963, undefined, t129922, uint32_t(7)); });
(void)({ const Value t129923[] = {K_58370, P14_58374, Value(13.4), Value(y_58379), Value(1.7), Value(5.0), mat5_58375}; call(G.vine_1963, undefined, t129923, uint32_t(7)); });
return undefined;
}
// panelAt 66886
Value w9459(const Call& c) { Globals& G = *now_; (void)c;     Value q2_59018 = c[0]; Value i_59019 = c[1]; Value j_59020 = c[2]; 
Value u_59021 = ({ const Value t131520[] = {q2_59018, i_59019}; call(G.role_2033, undefined, t131520, uint32_t(2)); }); Value l_59022 = element(G.ORDER_2043, u_59021); double n3_59023 = Jround(({ double t131523 = ({ Value t131522 = ({ Value t131521 = get(q2_59018, NM(1530), SITE(88565)); element(t131521, add(i_59019, Value(1.0))); }); (num(t131522) - num(element(get(q2_59018, NM(1530), SITE(88566)), i_59019))); }); (t131523 / G.P12_2029); })); bool back4_59024 = less(get(q2_59018, NM(301), SITE(88567)), Value(0.0), 0);
Value k_59025 = element(l_59022, ({ Value t131524 = (back4_59024 ? Value(((n3_59023 - 1.0) - num(j_59020))) : j_59020); Jmod(num(t131524), num(lengthOf(l_59022, SITE(88568)))); }));
if ((equal(k_59025, TX(300)) && !equal(get(q2_59018, NM(9), SITE(88569)), TX(1421)))) {
(void)(k_59025 = (truthy(Jmod(num(j_59020), 2.0)) ? TX(1949) : TX(1951)));
}
return k_59025;
}
// F 67308
Value w9472(const Call& c) { (void)c;     Value h4_59069 = c[0]; Value t131599 = c[1]; if (t131599.undef()) t131599 = Value(700.0); Value w2_59070 = t131599; 
return glue({w2_59070, TX(335), h4_59069, TX(4649)});
}
// function 67533
Value w9523(const Call& c) { (void)c;     Value p_59261 = c[0]; Value q3_59262 = c[1]; 
return Value(({ Value t131892 = get(p_59261, NM(80), SITE(88866)); (num(t131892) - num(get(q3_59262, NM(80), SITE(88867)))); }));
}
// function 67591
Value w9547(const Call& c) { (void)c;     Value f3_59329 = c[0]; 
return add(get(f3_59329, NM(1484), SITE(88920)), Value(0.8));
}
// constructor 68448
Value w9743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M6_60338 = c[0]; Value id_60339 = c[1]; Value q2_60340 = c[2]; 
(void)({ const Value t133445[] = {M6_60338, id_60339, q2_60340}; superCall(self, c.fn, t133445, uint32_t(3), fresh); });
(void)({ const double t133446 = (G.SHEET_2059 / 2.0); set(self, NM(2837), Value(t133446), SITE(89924)); t133446; });
return self;
}
// function 68460
Value w9746(const Call& c) { Globals& G = *now_; (void)c;   Box* i_60354 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B8_60355 = c[0]; 
return ({ const Value t133463[] = {i_60354->v, B8_60355}; call(G.lockHull_2053, undefined, t133463, uint32_t(2)); });
}
// now 70708
Value w9857(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60770 = c[0]; 
return (equal(Value(kindOf(q2_60770)), TX(252)) ? ({ const Value t134357[] = {get(self, NM(446), SITE(90549))}; call(q2_60770, undefined, t134357, uint32_t(1)); }) : q2_60770);
}
// function 70943
Value w9904(const Call& c) { (void)c;   const double k2_61025 = num(c.fn->held_()[0]);  Value v_61026 = c[0]; 
return Value((num(v_61026) * k2_61025));
}
// function 71271
Value w9969(const Call& c) { (void)c;   const Value X_61353 = c.fn->held_()[0]; const Value z_61343 = c.fn->held_()[1];  Value q3_61377 = c[0]; 
return Value(((less(X_61353, Value((num(get(q3_61377, NM(283), SITE(91530))) - 6.0)), 1) && less(X_61353, add(get(q3_61377, NM(85), SITE(91531)), Value(6.0)), 0)) && less(z_61343, Value(300.0), 0)));
}
// free4 71291
Value w9974(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_61395 = c.fn->held_()[0]; const Value tun_61391 = c.fn->held_()[1]; const Value bri_61392 = c.fn->held_()[2];  Value X_61407 = c[0]; Value r_61408 = c[1]; 
return Value(((!truthy(({ const Value t135658 = get(self, NM(436), SITE(91674)); !truthy(t135658) ? t135658 : ({ const Value t135657 = ({ const Value t135654[] = {w_61395, X_61407}; call(G.domeAt_1785, undefined, t135654, uint32_t(2)); }); truthy(t135657) ? t135657 : lengthOf(({ const Value t135655 = get(self, NM(436), SITE(91675)); ({ const Value t135656[] = {Value((num(X_61407) - num(r_61408))), add(X_61407, r_61408)}; invoke(t135655, NM(2143), SITE(91676), t135656, uint32_t(2)); }); }), SITE(91677)); }); })) && !truthy(({ const Value t135659 = tun_61391; ({ const Value t135660[] = {Value(function(w9975, "", 1, {X_61407, r_61408}, 2))}; invoke(t135659, NM(8), SITE(91678), t135660, uint32_t(1)); }); }))) && !truthy(({ const Value t135661 = bri_61392; ({ const Value t135662[] = {Value(function(w9976, "", 1, {X_61407, r_61408}, 2))}; invoke(t135661, NM(8), SITE(91679), t135662, uint32_t(1)); }); }))));
}
// LANDS 72719
Value w10124(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS2_3168;
}
// function 73410
Value w10180(const Call& c) { (void)c;   const double N8_62922 = num(c.fn->held_()[0]); const Value i_62913 = c.fn->held_()[1]; const double z1_62920 = num(c.fn->held_()[2]); const Value K_62912 = c.fn->held_()[3]; const Value s0_62919 = c.fn->held_()[4]; const double dir_62915 = num(c.fn->held_()[5]);  Value __62931 = c[0]; Value e_62932 = c[1]; 
return f10179((num(e_62932) / N8_62922), i_62913, z1_62920, K_62912, s0_62919, dir_62915);
}
// function 74124
Value w10278(const Call& c) { (void)c;   const Value c2_63352 = c.fn->held_()[0];   
return ({ const Value t140197 = c2_63352; invoke(t140197, NM(74), SITE(95149), nullptr, uint32_t(0)); });
}
// sign3 74195
Value w10281(const Call& c) { (void)c;     Value K_63418 = c[0]; Value P14_63419 = c[1]; Value t_63420 = c[2]; Value w_63421 = c[3]; Value b_63422 = c[4]; Value t140210 = c[5]; if (t140210.undef()) t140210 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_63423 = t140210; 
const Value t140211 = K_63418; needObject(t140211); Value c2_63424 = get(t140211, NM(127), SITE(95160));
(void)({ const Value t140214 = ({ const Value t140212 = K_63418; ({ const Value t140213[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P14_63419, NM(361), SITE(95161))))))), Value(700.0)}; invoke(t140212, NM(407), SITE(95162), t140213, uint32_t(2)); }); }); set(c2_63424, NM(48), t140214, SITE(95163)); t140214; });
Value W6_63425 = add(get(({ const Value t140215 = c2_63424; ({ const Value t140216[] = {t_63420}; invoke(t140215, NM(50), SITE(95164), t140216, uint32_t(1)); }); }), NM(51), SITE(95165)), Value(6.0));
if (less(W6_63425, Value((num(w_63421) * num(get(P14_63419, NM(361), SITE(95166))))), 1)) {
return undefined;
}
(void)({ const Value t140217 = P14_63419; ({ const Value t140218[] = {Value(({ double t140219 = (num(w_63421) / 2.0); (t140219 - ((num(W6_63425) / num(get(P14_63419, NM(361), SITE(95167)))) / 2.0)); })), b_63422, Value((num(W6_63425) / num(get(P14_63419, NM(361), SITE(95168))))), Value(Jmax(0.95, (9.0 / num(get(P14_63419, NM(361), SITE(95169)))))), q2_63423, Value(false)}; invoke(t140217, NM(259), SITE(95170), t140218, uint32_t(6)); }); });
(void)({ const Value t140223 = ({ const Value t140220 = K_63418; ({ const Value t140221[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t140222 = (0.55 + (0.4 * num(get(get(K_63418, NM(97), SITE(95171)), NM(389), SITE(95172))))); (t140222 + (0.3 * num(get(get(K_63418, NM(97), SITE(95173)), NM(79), SITE(95174))))); }))}; invoke(t140220, NM(359), SITE(95175), t140221, uint32_t(2)); }); }); set(c2_63424, NM(49), t140223, SITE(95176)); t140223; });
(void)({ const Value t140224 = TX(34); set(c2_63424, NM(52), t140224, SITE(95177)); t140224; });
(void)({ const Value t140225 = c2_63424; ({ const Value t140226[] = {t_63420, ({ const Value t140227 = P14_63419; ({ const Value t140228[] = {Value((num(w_63421) / 2.0))}; invoke(t140227, NM(300), SITE(95178), t140228, uint32_t(1)); }); }), ({ const Value t140229 = P14_63419; ({ const Value t140230[] = {add(b_63422, Value(0.16))}; invoke(t140229, NM(367), SITE(95179), t140230, uint32_t(1)); }); })}; invoke(t140225, NM(53), SITE(95180), t140226, uint32_t(3)); }); });
(void)({ const Value t140231 = TX(35); set(c2_63424, NM(52), t140231, SITE(95181)); t140231; });
return undefined;
}
// kerbstones 74950
Value w10360(const Call& c) { Globals& G = *now_; (void)c;     Value K_63732 = c[0]; Value q2_63733 = c[1]; Value T4_63734 = c[2]; 
Value P14_63735 = f228(K_63732, T4_63734, undefined);
{ double e_63736 = 0.0;
for (; (e_63736 < 12.0); (e_63736 = (e_63736 + 1.0))) {
{
const Value t140831 = listOf(({ const Value t140828 = T4_63734; ({ const Value t140829[] = {({ Value t140830 = get(q2_63733, NM(283), SITE(95563)); add(t140830, Value(((e_63736 - 5.5) * 3.2))); })}; invoke(t140828, NM(6), SITE(95564), t140829, uint32_t(1)); }); })); Value x_63737 = element(t140831, 0.0); Value y_63738 = element(t140831, 1.0); Value Q_63739 = f228(K_63732, ({ Obj* t140832 = object(3); copyInto(t140832, T4_63734); t140832->put(NM(0), x_63737); t140832->put(NM(33), y_63738); Value{t140832}; }), undefined); double h4_63740 = (0.75 + (0.2 * num(({ const Value t140833[] = {get(q2_63733, NM(302), SITE(95565)), Value(e_63736)}; call(G.hash_28, undefined, t140833, uint32_t(2)); }))));
(void)({ const Value t140834 = Q_63739; ({ const Value t140835[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_63740 * 0.8))}), listed({Value((-0.1)), Value(h4_63740)}), listed({Value(0.12), Value((h4_63740 * 0.98))}), listed({Value(0.22), Value((h4_63740 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t140834, NM(129), SITE(95566), t140835, uint32_t(2)); }); });
if (less(get(K_63732, NM(445), SITE(95567)), Value(0.3), 1)) {
(void)({ const Value t140836 = Q_63739; ({ const Value t140837[] = {Value((-0.2)), Value((h4_63740 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t140836, NM(259), SITE(95568), t140837, uint32_t(6)); }); });
}
}
} }
(void)({ P14_63735; undefined; });
return undefined;
}
// snowcat 75039
Value w10370(const Call& c) { Globals& G = *now_; (void)c;     Value K_63791 = c[0]; Value q2_63792 = c[1]; Value T4_63793 = c[2]; 
if (!truthy(({ const Value t140971[] = {K_63791}; call(G.snowy3_2340, undefined, t140971, uint32_t(1)); }))) {
return undefined;
}
Value g_63794 = (less(get(get(K_63791, NM(97), SITE(95665)), NM(465), SITE(95666)), Value((-1.0)), 0) ? ({ const Value t140972[] = {K_63791, Value(50.0), Value(2.4), Value((num(({ const Value t140973 = T4_63793; ({ const Value t140974[] = {Value(1.0)}; invoke(t140973, NM(313), SITE(95664), t140974, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t140972, uint32_t(4)); }) : made(SHAPE(1638), {Value(0.0), Value(1.0)})); const Value t140978 = listOf(({ const Value t140975 = T4_63793; ({ const Value t140976[] = {({ Value t140977 = get(q2_63792, NM(283), SITE(95667)); add(t140977, get(g_63794, NM(0), SITE(95668))); })}; invoke(t140975, NM(6), SITE(95669), t140976, uint32_t(1)); }); })); Value x_63795 = element(t140978, 0.0); Value y_63796 = element(t140978, 1.0); Value P14_63797 = ({ Value t140980 = ({ Obj* t140979 = object(3); copyInto(t140979, T4_63793); t140979->put(NM(0), x_63795); t140979->put(NM(33), y_63796); Value{t140979}; }); f228(K_63791, t140980, made(SHAPE(173), {get(g_63794, NM(121), SITE(95670))})); });
(void)({ const Value t140981 = P14_63797; ({ const Value t140982[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t140981, NM(129), SITE(95671), t140982, uint32_t(2)); }); });
(void)({ const Value t140983 = P14_63797; ({ const Value t140984[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t140983, NM(259), SITE(95672), t140984, uint32_t(5)); }); });
(void)({ const Value t140985 = P14_63797; ({ const Value t140986[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t140987 = K_63791; ({ const Value t140988[] = {({ const Value t140989 = K_63791; ({ const Value t140990[] = {({ const Value t140991 = get(K_63791, NM(97), SITE(95673)); ({ const Value t140992[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t140991, NM(393), SITE(95674), t140992, uint32_t(1)); }); }), G.WARM2_340, Value((0.4 * num(get(get(K_63791, NM(97), SITE(95675)), NM(79), SITE(95676)))))}; invoke(t140989, NM(360), SITE(95677), t140990, uint32_t(3)); }); })}; invoke(t140987, NM(359), SITE(95678), t140988, uint32_t(1)); }); })}; invoke(t140985, NM(129), SITE(95679), t140986, uint32_t(2)); }); });
(void)({ const Value t140993 = P14_63797; ({ const Value t140994[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P14_63797, NM(361), SITE(95680))))))}; invoke(t140993, NM(372), SITE(95681), t140994, uint32_t(3)); }); });
(void)({ const Value t140995 = P14_63797; ({ const Value t140996[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t140995, NM(129), SITE(95682), t140996, uint32_t(2)); }); });
(void)({ const Value t140997 = P14_63797; ({ const Value t140998[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t140997, NM(259), SITE(95683), t140998, uint32_t(5)); }); });
(void)({ const Value t140999 = P14_63797; ({ const Value t141000[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t140999, NM(383), SITE(95684), t141000, uint32_t(6)); }); });
(void)({ const Value t141001 = P14_63797; ({ const Value t141002[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t141001, NM(385), SITE(95685), t141002, uint32_t(6)); }); });
return undefined;
}
// function 76144
Value w10456(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64126 = c.fn->held_()[0]; const Value i_64127 = c.fn->held_()[1];   
return ({ const Value t141688[] = {K_64126, i_64127, Value(3.4), Value((num(get(i_64127, NM(298), SITE(96056))) - 4.5)), Value(Jmod(num(get(i_64127, NM(296), SITE(96057))), 89.0)), made(SHAPE(1647), {TX(208), TX(638)})}; call(G.people2_2402, undefined, t141688, uint32_t(6)); });
}
// dogs 76793
Value w10520(const Call& c) { Globals& G = *now_; (void)c;     Value K_64572 = c[0]; Value q2_64573 = c[1]; Value T4_64574 = c[2]; 
Value P14_64575 = ({ const Value t143196[] = {K_64572, q2_64573, T4_64574}; call(G.straight_2405, undefined, t143196, uint32_t(3)); });
Value lies3_64576 = (less(({ const Value t143200 = T4_64574; ({ const Value t143201[] = {Value(1.0)}; invoke(t143200, NM(313), SITE(97055), t143201, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t143197[] = {K_64572, ({ const Value t143198 = T4_64574; ({ const Value t143199[] = {Value(5.0)}; invoke(t143198, NM(313), SITE(97054), t143199, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__2400, undefined, t143197, uint32_t(4)); }));
(void)({ const Value t143202[] = {K_64572, lies3_64576, Value(function(w10521, "", 0, {K_64572, P14_64575, q2_64573, T4_64574}, 2))}; call(G.shown_2401, undefined, t143202, uint32_t(3)); });
if (less(lies3_64576, Value(0.985), 0)) {
{
double u_64577 = Jmod(num(({ double t143205 = (num(get(K_64572, NM(90), SITE(97056))) / 30.0); add(Value(t143205), ({ const Value t143203 = T4_64574; ({ const Value t143204[] = {Value(3.0)}; invoke(t143203, NM(313), SITE(97057), t143204, uint32_t(1)); }); })); })), 2.0); double go4_64578 = (((u_64577 < 1.0) ? u_64577 : (2.0 - u_64577)) * 34.0); double dir_64579 = ((u_64577 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t143206[] = {K_64572, Value((1.0 - num(lies3_64576))), Value(function(w10522, "", 0, {K_64572, q2_64573, Value(go4_64578), Value(dir_64579)}, 2))}; call(G.shown_2401, undefined, t143206, uint32_t(3)); });
}
}
return undefined;
}
// function 78305
Value w10651(const Call& c) { Globals& G = *now_; (void)c;     Value e_65107 = c[0]; 
return ({ const Value t144260 = ({ const Value t144259[] = {e_65107}; call(G.warm7_2480, undefined, t144259, uint32_t(1)); }); !truthy(t144260) ? t144260 : Value(less(get(get(e_65107, NM(309), SITE(97712)), NM(294), SITE(97713)), Value(22.0), 1)); });
}
// species 78994
Value w10678(const Call& c) { (void)c;     Value r_65181 = c[0]; 
return (less(r_65181, Value(0.5), 0) ? listed({TX(7006), Value(0.8), Value(2.0)}) : (less(r_65181, Value(0.72), 0) ? listed({TX(7212), Value(2.0), Value(4.6)}) : (less(r_65181, Value(0.86), 0) ? listed({TX(7008), Value(0.6), Value(1.4)}) : listed({TX(251), Value(0.7), Value(2.8)}))));
}
// function 80361
Value w10810(const Call& c) { (void)c;     Value a2_66048 = c[0]; 
return listed({listed({a2_66048, Value(0.0)}), listed({a2_66048, Value(8.4)})});
}
// ropeteam 80725
Value w10860(const Call& c) { Globals& G = *now_; (void)c;     Value K_66308 = c[0]; Value q2_66309 = c[1]; Value T4_66310 = c[2]; 
Value P14_66311 = f228(K_66308, T4_66310, undefined);
(void)({ const Value t147405 = P14_66311; ({ const Value t147406[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t147405, NM(129), SITE(99634), t147406, uint32_t(2)); }); });
(void)({ const Value t147407 = P14_66311; ({ const Value t147408[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t147407, NM(376), SITE(99635), t147408, uint32_t(2)); }); });
(void)({ const Value t147409 = P14_66311; ({ const Value t147410[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t147409, NM(372), SITE(99636), t147410, uint32_t(3)); }); });
double b_66312 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t147411 = (num(get(K_66308, NM(90), SITE(99637))) * 0.1); add(Value(t147411), get(q2_66309, NM(302), SITE(99638))); })))))));
(void)({ const Value t147412 = P14_66311; ({ const Value t147413[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_66312 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t147412, NM(372), SITE(99639), t147413, uint32_t(3)); }); });
(void)({ const Value t147414[] = {K_66308, get(q2_66309, NM(298), SITE(99640)), ({ const Value t147415 = P14_66311; ({ const Value t147416[] = {Value((-1.6))}; invoke(t147415, NM(300), SITE(99641), t147416, uint32_t(1)); }); }), ({ const Value t147417 = P14_66311; ({ const Value t147418[] = {Value((b_66312 - 0.85))}; invoke(t147417, NM(367), SITE(99642), t147418, uint32_t(1)); }); }), Value(((num(get(q2_66309, NM(302), SITE(99643))) * 3.0) + 9.0)), made(SHAPE(1680), {Value(1.0), TX(7260), TX(7261), Value(4.0), TX(7262), made(SHAPE(1111), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K_66308, NM(90), SITE(99644))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_2538, undefined, t147414, uint32_t(6)); });
(void)({ const Value t147419[] = {K_66308, q2_66309, Value((-3.8)), made(SHAPE(1212), {TX(640), Value(1.0), Value(4.0), TX(1883)})}; call(G.one4_2537, undefined, t147419, uint32_t(4)); });
(void)({ const Value t147420[] = {K_66308, q2_66309, Value(5.8), made(SHAPE(7), {TX(877), Value((-1.0))}), Value(1.0)}; call(G.one4_2537, undefined, t147420, uint32_t(5)); });
return undefined;
}
// ranger 81503
Value w10947(const Call& c) { Globals& G = *now_; (void)c;     Value K_66773 = c[0]; Value q2_66774 = c[1]; Value T4_66775 = c[2]; 
(void)({ const Value t148533[] = {K_66773, q2_66774, Value((-4.6)), TX(1763), Value(4.9), TX(2183)}; call(G.lying_2542, undefined, t148533, uint32_t(6)); });
(void)({ const Value t148534[] = {K_66773, q2_66774, Value(0.2), made(SHAPE(1722), {Value(1.0), Value(2.0), TX(7330), TX(7331), TX(7332), TX(640)})}; call(G.one4_2537, undefined, t148534, uint32_t(4)); });
{ double e_66776 = 0.0;
for (; (e_66776 < 4.0); (e_66776 = (e_66776 + 1.0))) {
(void)({ const Value t148536[] = {K_66773, q2_66774, Value((2.0 + (e_66776 * 0.9))), made(SHAPE(1695), {Value((-1.0)), Value((((e_66776 == 1.0) || (e_66776 == 3.0)) ? 0.7 : 1.0)), ((e_66776 == 2.0) ? TX(639) : ({ 0.0; undefined; }))}), Value((e_66776 + 1.0))}; call(G.one4_2537, undefined, t148536, uint32_t(5)); });
} }
return undefined;
}
// boardwalk 81508
Value w10948(const Call& c) { Globals& G = *now_; (void)c;     Value K_66777 = c[0]; Value q2_66778 = c[1]; Value T4_66779 = c[2]; 
Value P14_66780 = f228(K_66777, T4_66779, undefined); Value l_66781 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t148537 = P14_66780; ({ const Value t148538[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t148537, NM(259), SITE(100309), t148538, uint32_t(5)); }); });
{ double a2_66782 = (-9.0);
for (; (a2_66782 <= 9.0); (void)(a2_66782 = (a2_66782 + 2.25))) {
(void)({ const Value t148540 = l_66781; ({ const Value t148541[] = {listed({listed({Value(a2_66782), Value(0.0)}), listed({Value(a2_66782), Value(1.15)})})}; invoke(t148540, NM(5), SITE(100310), t148541, uint32_t(1)); }); });
} }
(void)({ const Value t148542 = P14_66780; ({ const Value t148543[] = {l_66781, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t148542, NM(372), SITE(100311), t148543, uint32_t(3)); }); });
if ((less(get(get(K_66777, NM(309), SITE(100312)), NM(293), SITE(100313)), Value(0.3), 0) && less(get(get(K_66777, NM(97), SITE(100314)), NM(465), SITE(100315)), Value((-4.0)), 1))) {
(void)({ const Value t148544 = K_66777; ({ const Value t148545[] = {({ Obj* t148546 = object(1); copyInto(t148546, q2_66778); Value{t148546}; }), Value(7.0), Value(0.8), ({ const Value t148547 = K_66777; ({ const Value t148548[] = {get(q2_66778, NM(302), SITE(100316))}; invoke(t148547, NM(466), SITE(100317), t148548, uint32_t(1)); }); }), Value(0.0), ({ const Value t148549 = K_66777; ({ const Value t148550[] = {add(get(q2_66778, NM(302), SITE(100318)), Value(2.0))}; invoke(t148549, NM(466), SITE(100319), t148550, uint32_t(1)); }); })}; invoke(t148544, NM(1452), SITE(100320), t148545, uint32_t(6)); }); });
}
(void)({ const Value t148551[] = {P14_66780, TX(7333), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board5_2543, undefined, t148551, uint32_t(7)); });
return undefined;
}
// balewagon 81529
Value w10951(const Call& c) { Globals& G = *now_; (void)c;     Value K_66794 = c[0]; Value q2_66795 = c[1]; Value T4_66796 = c[2]; 
Value g_66797 = ({ const Value t148573[] = {K_66794, Value(120.0), Value(2.4), Value((num(({ const Value t148574 = T4_66796; ({ const Value t148575[] = {Value(1.0)}; invoke(t148574, NM(313), SITE(100336), t148575, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t148573, uint32_t(4)); }); Value d_66798 = ({ const Value t148576 = get(g_66797, NM(121), SITE(100337)); truthy(t148576) ? t148576 : Value(1.0); }); Value X_66799 = ({ Value t148577 = get(q2_66795, NM(283), SITE(100338)); add(t148577, get(g_66797, NM(0), SITE(100339))); }); const Value t148580 = listOf(({ const Value t148578 = T4_66796; ({ const Value t148579[] = {Value((num(X_66799) - (6.6 * num(d_66798))))}; invoke(t148578, NM(6), SITE(100340), t148579, uint32_t(1)); }); })); Value x_66800 = element(t148580, 0.0); Value y_66801 = element(t148580, 1.0); Value P14_66802 = ({ Value t148582 = ({ Obj* t148581 = object(3); copyInto(t148581, T4_66796); t148581->put(NM(0), x_66800); t148581->put(NM(33), y_66801); Value{t148581}; }); f228(K_66794, t148582, made(SHAPE(173), {d_66798})); });
(void)({ const Value t148583 = K_66794; ({ const Value t148584[] = {made(SHAPE(380), {TX(1680), X_66799, d_66798, Value(2.4), Value(5.0), TX(1684), get(g_66797, NM(0), SITE(100341))}), get(q2_66795, NM(298), SITE(100342)), Value(function(w10952, "", 1, {K_66794, q2_66795}, 2))}; invoke(t148583, NM(1450), SITE(100343), t148584, uint32_t(3)); }); });
(void)({ const Value t148585 = P14_66802; ({ const Value t148586[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t148585, NM(259), SITE(100344), t148586, uint32_t(5)); }); });
(void)({ const Value t148587 = P14_66802; ({ const Value t148588[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P14_66802, NM(365), SITE(100345)), Value(1.4)}; invoke(t148587, NM(372), SITE(100346), t148588, uint32_t(3)); }); });
for (Walk t148589(listed({Value((-2.2)), Value(1.8)})); t148589.next();) { Value a2_66804 = t148589.now();
(void)({ const Value t148590 = P14_66802; ({ const Value t148591[] = {a2_66804, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t148590, NM(130), SITE(100347), t148591, uint32_t(4)); }); });
}
{ double r_66805 = 0.0;
for (; (r_66805 < 3.0); (r_66805 = (r_66805 + 1.0))) {
{ double e_66806 = 0.0;
for (; (e_66806 < 5.0); (e_66806 = (e_66806 + 1.0))) {
(void)({ const Value t148594 = P14_66802; ({ const Value t148595[] = {Value(((-3.2) + (e_66806 * 1.28))), Value((1.0 + (r_66805 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t148596 = r_66805; (t148596 + e_66806); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t148594, NM(259), SITE(100348), t148595, uint32_t(5)); }); });
} }
} }
return undefined;
}
// banana2 83169
Value w11081(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67572 = c[0]; 
Value L2_67573 = Value(array()); double n3_67574 = 7.0;
{ double i_67575 = 0.0;
for (; (i_67575 < n3_67574); (i_67575 = (i_67575 + 1.0))) {
{
double a2_67576 = ({ double t150389 = ((-1.15) + ((2.3 * i_67575) / (n3_67574 - 1.0))); (t150389 + (0.2 * (num(({ const Value t150388[] = {s2_67572, Value(i_67575)}; call(G.hash_28, undefined, t150388, uint32_t(2)); })) - 0.5))); }); double r_67577 = (0.62 + (0.2 * num(({ const Value t150390[] = {s2_67572, Value(i_67575), Value(2.0)}; call(G.hash_28, undefined, t150390, uint32_t(3)); })))); double x_67578 = ((std::sin(a2_67576) * r_67577) * 0.8); double y_67579 = (0.28 + ((std::cos(a2_67576) * r_67577) * 0.86)); double w_67580 = 0.07;
(void)({ const Value t150391 = L2_67573; ({ const Value t150392[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_67578 * 0.5) - w_67580)), Value((0.26 + ((y_67579 - 0.22) * 0.62)))}), listed({Value(((x_67578 * 0.86) - (w_67580 * 0.4))), Value(y_67579)}), listed({Value(x_67578), Value((y_67579 - 0.1))}), listed({Value(((x_67578 * 0.8) + w_67580)), Value((y_67579 - 0.16))}), listed({Value(((x_67578 * 0.4) + w_67580)), Value((0.26 + ((y_67579 - 0.3) * 0.4)))})})}; invoke(t150391, NM(5), SITE(101392), t150392, uint32_t(1)); }); });
}
} }
return ({ const Value t150393[] = {L2_67573, listed({({ const Value t150394[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick3_2588, undefined, t150394, uint32_t(6)); }), ({ const Value t150395[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick3_2588, undefined, t150395, uint32_t(6)); })})}; call(G.many3_2587, undefined, t150393, uint32_t(2)); });
}
// mopane 83264
Value w11113(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t150506[] = {Value(6.0), G.mopane_2603}; call(G.set6_2586, undefined, t150506, uint32_t(2)); });
}
// papyrus 83264
Value w11115(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t150509[] = {({ const Value t150510[] = {Value(5.0), G.reed2_2605}; call(G.set6_2586, undefined, t150510, uint32_t(2)); })}; call(G.bare_2610, undefined, t150509, uint32_t(1)); });
}
// termites 83654
Value w11168(const Call& c) { Globals& G = *now_; (void)c;     Value K_67879 = c[0]; Value q2_67880 = c[1]; Value T4_67881 = c[2]; 
Value P14_67882 = ({ const Value t150824[] = {K_67879, q2_67880, T4_67881}; call(G.straight2_2630, undefined, t150824, uint32_t(3)); }); Value n3_67883 = ({ const Value t150825[] = {T4_67881, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2631, undefined, t150825, uint32_t(4)); });
{ double j_67884 = 0.0;
for (; less(Value(j_67884), n3_67883, 0); (j_67884 = (j_67884 + 1.0))) {
{
double x_67885 = (j_67884 * 3.4); double h4_67886 = (1.3 + (1.7 * num(({ const Value t150827 = T4_67881; ({ const Value t150828[] = {Value((3.0 + j_67884))}; invoke(t150827, NM(313), SITE(101590), t150828, uint32_t(1)); }); })))); Value l_67887 = Value(array()); Value r_67888 = Value(array());
{ double e_67889 = 0.0;
for (; (e_67889 <= 6.0); (e_67889 = (e_67889 + 1.0))) {
{
double u_67890 = (e_67889 / 6.0); double w_67891 = (((Jpow((1.0 - u_67890), 0.7) * h4_67886) * 0.36) + 0.05);
(void)({ const Value t150830 = l_67887; ({ const Value t150831[] = {listed({Value(((x_67885 - (w_67891 * (0.85 + (0.3 * num(({ const Value t150832 = T4_67881; ({ const Value t150833[] = {Value(({ double t150834 = (10.0 + (j_67884 * 9.0)); (t150834 + e_67889); }))}; invoke(t150832, NM(313), SITE(101591), t150833, uint32_t(1)); }); })))))) + (u_67890 * 0.14))), Value((u_67890 * h4_67886))})}; invoke(t150830, NM(5), SITE(101592), t150831, uint32_t(1)); }); });
(void)({ const Value t150835 = r_67888; ({ const Value t150836[] = {listed({Value(((x_67885 + (w_67891 * (0.85 + (0.3 * num(({ const Value t150837 = T4_67881; ({ const Value t150838[] = {Value(({ double t150839 = (40.0 + (j_67884 * 9.0)); (t150839 + e_67889); }))}; invoke(t150837, NM(313), SITE(101593), t150838, uint32_t(1)); }); })))))) + (u_67890 * 0.14))), Value((u_67890 * h4_67886))})}; invoke(t150835, NM(951), SITE(101594), t150836, uint32_t(1)); }); });
}
} }
(void)({ const Value t150840 = T4_67881; ({ const Value t150841[] = {({ const Value t150842 = P14_67882; ({ const Value t150843[] = {Value(x_67885)}; invoke(t150842, NM(300), SITE(101595), t150843, uint32_t(1)); }); }), ({ const Value t150844 = P14_67882; ({ const Value t150845[] = {Value(0.0)}; invoke(t150844, NM(367), SITE(101596), t150845, uint32_t(1)); }); }), Value(0.9)}; invoke(t150840, NM(82), SITE(101597), t150841, uint32_t(3)); }); });
(void)({ const Value t150846 = P14_67882; ({ const Value t150847[] = {({ Arr* t150848 = array(2); spread(t150848, l_67887); spread(t150848, r_67888); Value{t150848}; }), ({ const Value t150849 = T4_67881; ({ const Value t150850[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t150849, NM(74), SITE(101598), t150850, uint32_t(1)); }); })}; invoke(t150846, NM(129), SITE(101599), t150847, uint32_t(2)); }); });
(void)({ const Value t150851 = P14_67882; ({ const Value t150852[] = {({ Arr* t150853 = array(3); t150853->push(listed({Value((x_67885 + 0.1)), Value((h4_67886 * 0.98))})); spread(t150853, ({ const Value t150854 = r_67888; ({ const Value t150855[] = {Value(0.0), Value(7.0)}; invoke(t150854, NM(358), SITE(101600), t150855, uint32_t(2)); }); })); t150853->push(listed({Value((x_67885 + 0.1)), Value(0.0)})); Value{t150853}; }), ({ const Value t150856 = K_67879; ({ const Value t150857[] = {G.BLACK14_2620, Value(0.15)}; invoke(t150856, NM(359), SITE(101601), t150857, uint32_t(2)); }); }), Value(false)}; invoke(t150851, NM(129), SITE(101602), t150852, uint32_t(3)); }); });
}
} }
return undefined;
}
// at5 84159
Value w11242(const Call& c) { Globals& G = *now_; (void)c;     Value K_68242 = c[0]; Value i_68243 = c[1]; Value T4_68244 = c[2]; Value t151896 = c[3]; if (t151896.undef()) t151896 = Value(0.0); Value a2_68245 = t151896; 
Value P14_68246 = ({ const Value t151897[] = {K_68242, add(get(i_68243, NM(283), SITE(102248)), a2_68245), get(i_68243, NM(298), SITE(102249)), get(T4_68244, NM(92), SITE(102250))}; call(G.spot3_2624, undefined, t151897, uint32_t(4)); });
(void)({ const double t151898 = 0.9; set(get(K_68242, NM(127), SITE(102251)), NM(147), Value(t151898), SITE(102252)); t151898; });
(void)({ Value t151900 = get(K_68242, NM(127), SITE(102254)); ({ const Value t151899 = get(T4_68244, NM(92), SITE(102253)); set(t151900, NM(146), t151899, SITE(102255)); t151899; }); });
return P14_68246;
}
// function 84243
Value w11253(const Call& c) { (void)c;   const Value K_68312 = c.fn->held_()[0]; const Value i_68313 = c.fn->held_()[1]; const Value P14_68315 = c.fn->held_()[2]; const double top2_68318 = num(c.fn->held_()[3]); const double k_68316 = num(c.fn->held_()[4]);   
(void)({ const Value t152060 = K_68312; ({ const Value t152061[] = {TX(1163), add(get(i_68313, NM(283), SITE(102367)), Value(1.4)), get(i_68313, NM(298), SITE(102368)), made(SHAPE(877), {Value(1.0), ({ const Value t152062 = P14_68315; ({ const Value t152063[] = {Value((top2_68318 + (4.1 * k_68316)))}; invoke(t152062, NM(367), SITE(102369), t152063, uint32_t(1)); }); })})}; invoke(t152060, NM(923), SITE(102370), t152061, uint32_t(4)); }); });
return undefined;
}
// church 84487
Value w11286(const Call& c) { Globals& G = *now_; (void)c;     Value K_68481 = c[0]; Value i_68482 = c[1]; Value T4_68483 = c[2]; 
if (!truthy(({ const Value t152613[] = {K_68481, i_68482, Value((-18.0)), Value(18.0)}; call(G.wide2_2651, undefined, t152613, uint32_t(4)); }))) {
return undefined;
}
Value w_68484 = ({ const Value t152614 = T4_68483; ({ const Value t152615[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t152614, NM(366), SITE(102750), t152615, uint32_t(1)); }); }); Value roof4_68485 = ({ const Value t152616 = T4_68483; ({ const Value t152617[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t152616, NM(366), SITE(102751), t152617, uint32_t(1)); }); }); Value P14_68486 = ({ const Value t152618[] = {K_68481, i_68482, T4_68483}; call(G.at5_2650, undefined, t152618, uint32_t(3)); }); Value lit6_68487 = ({ const Value t152619[] = {K_68481, get(i_68482, NM(296), SITE(102752))}; call(G.inside6_2649, undefined, t152619, uint32_t(2)); });
(void)({ const Value t152620 = P14_68486; ({ const Value t152621[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_68484}; invoke(t152620, NM(259), SITE(102753), t152621, uint32_t(5)); }); });
(void)({ const Value t152622 = P14_68486; ({ const Value t152623[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof4_68485}; invoke(t152622, NM(129), SITE(102754), t152623, uint32_t(2)); }); });
for (Walk t152624(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t152624.next();) { Value x_68488 = t152624.now();
(void)({ const Value t152625 = P14_68486; ({ const Value t152626[] = {listed({listed({x_68488, Value(1.3)}), listed({x_68488, Value(3.0)}), listed({add(x_68488, Value(0.5)), Value(3.7)}), listed({add(x_68488, Value(1.0)), Value(3.0)}), listed({add(x_68488, Value(1.0)), Value(1.3)})}), ({ const Value t152627 = T4_68483; ({ const Value t152628[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t152627, NM(366), SITE(102755), t152628, uint32_t(1)); }); })}; invoke(t152625, NM(129), SITE(102756), t152626, uint32_t(2)); }); });
if (less(lit6_68487, Value(0.02), 1)) { (void)({ const Value t152629 = P14_68486; ({ const Value t152630[] = {listed({listed({x_68488, Value(1.3)}), listed({x_68488, Value(3.0)}), listed({add(x_68488, Value(0.5)), Value(3.7)}), listed({add(x_68488, Value(1.0)), Value(3.0)}), listed({add(x_68488, Value(1.0)), Value(1.3)})}), ({ const Value t152631 = K_68481; ({ const Value t152632[] = {G.WARM14_2619, Value((0.8 * num(lit6_68487)))}; invoke(t152631, NM(359), SITE(102757), t152632, uint32_t(2)); }); }), Value(false)}; invoke(t152629, NM(129), SITE(102758), t152630, uint32_t(3)); }); });
 }
}
(void)({ const Value t152633 = P14_68486; ({ const Value t152634[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_68484}; invoke(t152633, NM(259), SITE(102759), t152634, uint32_t(5)); }); });
(void)({ const Value t152635 = P14_68486; ({ const Value t152636[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof4_68485}; invoke(t152635, NM(129), SITE(102760), t152636, uint32_t(2)); }); });
(void)({ const Value t152637 = P14_68486; ({ const Value t152638[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T4_68483, NM(92), SITE(102761)), Value(1.0)}; invoke(t152637, NM(372), SITE(102762), t152638, uint32_t(3)); }); });
(void)({ const Value t152639 = P14_68486; ({ const Value t152640[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t152641 = T4_68483; ({ const Value t152642[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t152641, NM(366), SITE(102763), t152642, uint32_t(1)); }); })}; invoke(t152639, NM(259), SITE(102764), t152640, uint32_t(5)); }); });
(void)({ const Value t152643 = P14_68486; ({ const Value t152644[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t152645 = T4_68483; ({ const Value t152646[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t152645, NM(366), SITE(102765), t152646, uint32_t(1)); }); })}; invoke(t152643, NM(129), SITE(102766), t152644, uint32_t(2)); }); });
(void)({ double t152647 = (num(get(i_68482, NM(283), SITE(102767))) - 12.0); Value t152648 = add(get(i_68482, NM(298), SITE(102768)), Value(2.0)); Value t152649 = get(i_68482, NM(296), SITE(102769)); f3420(K_68481, TX(7460), Value(t152647), t152648, Value(14.0), t152649, get(T4_68483, NM(366), SITE(102770)), undefined, undefined); });
(void)({ const Value t152650[] = {K_68481, ({ const Value t152651[] = {K_68481, get(i_68482, NM(296), SITE(102771)), Value(0.8)}; call(G.day10_2613, undefined, t152651, uint32_t(3)); }), Value(function(w11287, "", 0, {K_68481, i_68482}, 2))}; call(G.show_2615, undefined, t152650, uint32_t(3)); });
return undefined;
}
// function 85417
Value w11353(const Call& c) { (void)c;   const Value K_68844 = c.fn->held_()[0]; const Value i_68845 = c.fn->held_()[1];   
return ({ const Value t153846 = get(K_68844, NM(308), SITE(103602)); ({ const Value t153847[] = {get(i_68845, NM(283), SITE(103603))}; invoke(t153846, NM(481), SITE(103604), t153847, uint32_t(1)); }); });
}
// function 85442
Value w11365(const Call& c) { (void)c;   const Value heap5_68906 = c.fn->held_()[0]; const Value land_68900 = c.fn->held_()[1]; const Value k_68902 = c.fn->held_()[2];   
return ({ const Value t153922 = ({ const Value t153918 = ({ const Value t153913 = heap5_68906; !truthy(t153913) ? t153913 : Value(!truthy(({ Value t153910; t153910 = ({ const Value t153911 = get(land_68900, NM(1409), SITE(103635)); if (t153911.none()) goto L153909; ({ const Value t153912[] = {k_68902}; invoke(t153911, NM(10), SITE(103636), t153912, uint32_t(1)); }); }); L153909: t153910; }))); }); !truthy(t153918) ? t153918 : Value(!truthy(({ Value t153915; t153915 = ({ const Value t153916 = get(land_68900, NM(1405), SITE(103637)); if (t153916.none()) goto L153914; ({ const Value t153917[] = {k_68902}; invoke(t153916, NM(10), SITE(103638), t153917, uint32_t(1)); }); }); L153914: t153915; }))); }); !truthy(t153922) ? t153922 : Value(!truthy(({ Value t153920; t153920 = ({ const Value t153921 = get(land_68900, NM(1467), SITE(103639)); if (t153921.none()) goto L153919; element(t153921, k_68902); }); L153919: t153920; }))); });
}
// cones 86127
Value w11449(const Call& c) { (void)c;     Value sd_69172 = c[0]; Value X_69173 = c[1]; 
double i_69174 = std::floor((num(X_69173) / 19000.0));
return ({ const Value t154726 = listed({Value((i_69174 - 1.0)), Value(i_69174), Value((i_69174 + 1.0))}); ({ const Value t154727[] = {Value(function(w11450, "", 1, {sd_69172}, 2))}; invoke(t154726, NM(41), SITE(104107), t154727, uint32_t(1)); }); });
}
// function 86921
Value w11474(const Call& c) { (void)c;     Value __69374 = c[0]; Value e_69375 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_69375) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_69375) * 1.36))), Value(7.9)})});
}
// r 87193
Value f11500(double e_69599, Value i_69579, Box* j_69587) { Globals& G = *now_; 
return ({ const Value t156016[] = {get(i_69579, NM(296), SITE(104843)), Value(((num(j_69587->v) * 9.0) + e_69599))}; call(G.hash_28, undefined, t156016, uint32_t(2)); });
}
// berrystall 87589
Value w11531(const Call& c) { Globals& G = *now_; (void)c;     Value K_69873 = c[0]; Value q2_69874 = c[1]; Value T4_69875 = c[2]; 
Value P14_69876 = ({ const Value t156786[] = {K_69873, get(T4_69875, NM(0), SITE(105298)), get(T4_69875, NM(33), SITE(105299)), get(T4_69875, NM(361), SITE(105300)), get(T4_69875, NM(365), SITE(105301))}; call(G.pen3_1566, undefined, t156786, uint32_t(5)); }); Value f3_69877 = get(T4_69875, NM(74), SITE(105302)); const Value t156787 = K_69873; needObject(t156787); Value L2_69878 = get(t156787, NM(97), SITE(105303));
(void)({ const Value t156788 = T4_69875; ({ const Value t156789[] = {get(T4_69875, NM(0), SITE(105304)), get(T4_69875, NM(33), SITE(105305)), Value(2.4)}; invoke(t156788, NM(82), SITE(105306), t156789, uint32_t(3)); }); });
(void)({ const double t156790 = 0.9; set(get(K_69873, NM(127), SITE(105307)), NM(147), Value(t156790), SITE(105308)); t156790; });
(void)({ const Value t156791 = P14_69876; ({ const Value t156792[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t156793[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_69877, undefined, t156793, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_69875, NM(361), SITE(105309))))))}; invoke(t156791, NM(372), SITE(105310), t156792, uint32_t(3)); }); });
{ double e_69879 = 0.0;
for (; (e_69879 < 8.0); (e_69879 = (e_69879 + 1.0))) {
(void)({ const Value t156795 = P14_69876; ({ const Value t156796[] = {listed({listed({Value(((-2.6) + (e_69879 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_69879 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_69879 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_69879 * 0.65))), Value(2.3)})}), ({ const Value t156797[] = {(truthy(double(i32(e_69879) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_69877, undefined, t156797, uint32_t(1)); }), Value(false)}; invoke(t156795, NM(129), SITE(105311), t156796, uint32_t(3)); }); });
} }
(void)({ const Value t156798 = P14_69876; ({ const Value t156799[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t156798, NM(372), SITE(105312), t156799, uint32_t(1)); }); });
(void)({ const Value t156800 = K_69873; ({ const Value t156801[] = {add(get(q2_69874, NM(283), SITE(105313)), Value(0.5)), add(get(q2_69874, NM(298), SITE(105314)), Value(0.4)), ({ Obj* t156802 = object(4); copyInto(t156802, ({ const Value t156803 = K_69873; ({ const Value t156804[] = {get(q2_69874, NM(302), SITE(105315))}; invoke(t156803, NM(466), SITE(105316), t156804, uint32_t(1)); }); })); t156802->put(NM(121), Value((-1.0))); t156802->put(NM(183), Value(3.0)); t156802->put(NM(94), TX(208)); Value{t156802}; })}; invoke(t156800, NM(312), SITE(105317), t156801, uint32_t(3)); }); });
(void)({ const Value t156805 = P14_69876; ({ const Value t156806[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t156807[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_69877, undefined, t156807, uint32_t(1)); })}; invoke(t156805, NM(259), SITE(105318), t156806, uint32_t(5)); }); });
{ double j_69880 = 0.0;
for (; (j_69880 < 4.0); (j_69880 = (j_69880 + 1.0))) {
{
(void)({ const Value t156809 = P14_69876; ({ const Value t156810[] = {Value(((-1.9) + j_69880)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t156811[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_69877, undefined, t156811, uint32_t(1)); })}; invoke(t156809, NM(259), SITE(105319), t156810, uint32_t(5)); }); });
{ double e_69881 = 0.0;
for (; (e_69881 < 5.0); (e_69881 = (e_69881 + 1.0))) {
(void)({ const Value t156813 = P14_69876; ({ const Value t156814[] = {Value(({ double t156815 = ((-1.76) + j_69880); (t156815 + (e_69881 * 0.13)); })), Value((1.02 + (double(i32(e_69881) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t156816[] = {((j_69880 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_69880 == 3.0) ? listed({Value(92.0), Value(124.0), Value(66.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_69877, undefined, t156816, uint32_t(1)); }), Value(false)}; invoke(t156813, NM(130), SITE(105320), t156814, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t156817 = T4_69875; ({ const Value t156818[] = {Value(1.0)}; invoke(t156817, NM(313), SITE(105321), t156818, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156819 = K_69873; ({ const Value t156820[] = {Value((num(get(q2_69874, NM(283), SITE(105322))) - 3.0)), get(q2_69874, NM(298), SITE(105323)), ({ Obj* t156821 = object(3); copyInto(t156821, ({ const Value t156822 = K_69873; ({ const Value t156823[] = {add(get(q2_69874, NM(302), SITE(105324)), Value(2.0))}; invoke(t156822, NM(466), SITE(105325), t156823, uint32_t(1)); }); })); t156821->put(NM(121), Value(1.0)); t156821->put(NM(10), TX(638)); Value{t156821}; })}; invoke(t156819, NM(312), SITE(105326), t156820, uint32_t(3)); }); });
}
if (less(get(L2_69878, NM(79), SITE(105327)), Value(0.01), 1)) {
(void)({ const Value t156824[] = {K_69873, P14_69876, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM16_2701, Value(1.0), Value(1.8)}; call(G.lampRow_1616, undefined, t156824, uint32_t(6)); });
}
return undefined;
}
// seaglow 87764
Value w11546(const Call& c) { Globals& G = *now_; (void)c;     Value K_69998 = c[0]; Value q2_69999 = c[1]; Value T4_70000 = c[2]; 
const Value t157203 = K_69998; needObject(t157203); Value c2_70001 = get(t157203, NM(127), SITE(105584)); Value css11_70002 = get(t157203, NM(359), SITE(105585)); Value L2_70003 = get(t157203, NM(97), SITE(105586)); Value time_70004 = get(t157203, NM(90), SITE(105587));
{ double j_70005 = 0.0;
for (; (j_70005 < 60.0); (j_70005 = (j_70005 + 1.0))) {
{
double z_70006 = (104.0 + (60.0 * Jpow(num(({ const Value t157205[] = {get(q2_69999, NM(302), SITE(105588)), Value(j_70005)}; call(G.hash_28, undefined, t157205, uint32_t(2)); })), 2.0))); Value X_70007 = ({ Value t157207 = get(q2_69999, NM(283), SITE(105589)); add(t157207, Value(((num(({ const Value t157206[] = {get(q2_69999, NM(302), SITE(105590)), Value(j_70005), Value(1.0)}; call(G.hash_28, undefined, t157206, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_70008 = Jpow(Jmax(0.0, std::sin(({ double t157209 = ((num(time_70004) * 1.1) + (z_70006 * 0.3)); (t157209 + (2.0 * num(({ const Value t157208[] = {get(q2_69999, NM(302), SITE(105591)), Value(j_70005), Value(2.0)}; call(G.hash_28, undefined, t157208, uint32_t(3)); })))); }))), 3.0); Value x_70009 = ({ const Value t157210 = K_69998; ({ const Value t157211[] = {X_70007, Value(z_70006)}; invoke(t157210, NM(419), SITE(105592), t157211, uint32_t(2)); }); }); Value y_70010 = ({ const Value t157212 = K_69998; ({ const Value t157213[] = {Value(0.0), Value(z_70006)}; invoke(t157212, NM(420), SITE(105593), t157213, uint32_t(2)); }); });
if (((((p_70008 < 0.05) || less(x_70009, get(get(K_69998, NM(259), SITE(105594)), NM(0), SITE(105595)), 0)) || less(x_70009, get(K_69998, NM(422), SITE(105596)), 1)) || less(({ const Value t157214 = get(K_69998, NM(287), SITE(105597)); ({ const Value t157215[] = {X_70007, Value(104.0)}; invoke(t157214, NM(6), SITE(105598), t157215, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t157217 = ({ const Value t157216[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_70008) * num(get(L2_70003, NM(79), SITE(105599)))))}; call(css11_70002, undefined, t157216, uint32_t(2)); }); set(c2_70001, NM(49), t157217, SITE(105600)); t157217; });
(void)({ const Value t157218 = c2_70001; ({ const Value t157219[] = {Value(((num(x_70009) - 2.0) - (3.0 * p_70008))), y_70010, Value((4.0 + (7.0 * p_70008))), Value(1.1)}; invoke(t157218, NM(73), SITE(105601), t157219, uint32_t(4)); }); });
}
} }
(void)({ T4_70000; undefined; });
return undefined;
}
// kasbah 88604
Value w11606(const Call& c) { Globals& G = *now_; (void)c;     Value K_70382 = c[0]; Value i_70383 = c[1]; Value T4_70384 = c[2]; 
const Value t158125 = T4_70384; needObject(t158125); Value r_70385 = get(t158125, NM(313), SITE(106087)); Value P14_70386 = ({ const Value t158126[] = {K_70382, T4_70384, ({ const Value t158127[] = {T4_70384}; call(G.flip_2745, undefined, t158127, uint32_t(1)); }), Value(2.0)}; call(G.P02_2742, undefined, t158126, uint32_t(4)); }); Value q2_70387 = ({ Value t158129 = G.MUD_2759; element(t158129, double(i32((num(({ const Value t158128[] = {Value(2.0)}; call(r_70385, undefined, t158128, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_70388 = ({ const Value t158130 = T4_70384; ({ const Value t158131[] = {q2_70387}; invoke(t158130, NM(366), SITE(106088), t158131, uint32_t(1)); }); }); Value dk_70389 = ({ const Value t158132 = T4_70384; ({ const Value t158133[] = {({ const Value t158134 = K_70382; ({ const Value t158135[] = {q2_70387, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t158134, NM(360), SITE(106089), t158135, uint32_t(3)); }); })}; invoke(t158132, NM(366), SITE(106090), t158133, uint32_t(1)); }); });
(void)({ const Value t158136 = P14_70386; ({ const Value t158137[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_70389}; invoke(t158136, NM(259), SITE(106091), t158137, uint32_t(5)); }); });
{ double y_70390 = 0.0;
for (; (y_70390 < 2.0); (y_70390 = (y_70390 + 1.0))) {
{ double e_70391 = 0.0;
for (; (e_70391 < 5.0); (e_70391 = (e_70391 + 1.0))) {
(void)({ const Value t158140 = P14_70386; ({ const Value t158141[] = {listed({listed({Value((((-6.6) + (e_70391 * 3.0)) - 0.4)), Value((2.0 + (y_70390 * 3.0)))}), listed({Value((((-6.6) + (e_70391 * 3.0)) - 0.4)), Value((3.0 + (y_70390 * 3.0)))}), listed({Value((((-6.6) + (e_70391 * 3.0)) - 0.4)), Value((3.6 + (y_70390 * 3.0))), Value(((-6.6) + (e_70391 * 3.0))), Value((3.7 + (y_70390 * 3.0)))}), listed({Value((((-6.6) + (e_70391 * 3.0)) + 0.4)), Value((3.6 + (y_70390 * 3.0))), Value((((-6.6) + (e_70391 * 3.0)) + 0.4)), Value((3.0 + (y_70390 * 3.0)))}), listed({Value((((-6.6) + (e_70391 * 3.0)) + 0.4)), Value((2.0 + (y_70390 * 3.0)))})}), ({ const Value t158142[] = {K_70382, ({ const Value t158143[] = {Value(({ double t158144 = (10.0 + e_70391); (t158144 + (y_70390 * 5.0)); }))}; call(r_70385, undefined, t158143, uint32_t(1)); }), G.OIL_2741}; call(G.pane2_1565, undefined, t158142, uint32_t(3)); })}; invoke(t158140, NM(596), SITE(106092), t158141, uint32_t(2)); }); });
} }
} }
for (Walk t158145(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t158145.next();) { const Value t158146 = listOf(t158145.now()); Value a2_70392 = element(t158146, 0.0); Value h4_70393 = element(t158146, 1.0);
{
(void)({ const Value t158147 = P14_70386; ({ const Value t158148[] = {listed({listed({Value((num(a2_70392) - 2.6)), Value(0.0)}), listed({Value((num(a2_70392) - 1.9)), h4_70393}), listed({add(a2_70392, Value(1.9)), h4_70393}), listed({add(a2_70392, Value(2.6)), Value(0.0)})}), col_70388}; invoke(t158147, NM(129), SITE(106093), t158148, uint32_t(2)); }); });
for (Walk t158149(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t158149.next();) { Value d_70394 = t158149.now();
(void)({ const Value t158150 = P14_70386; ({ const Value t158151[] = {listed({listed({add(a2_70392, d_70394), h4_70393}), listed({add(add(a2_70392, d_70394), Value(0.1)), add(h4_70393, Value(0.9))}), listed({add(add(a2_70392, d_70394), Value(0.55)), add(h4_70393, Value(1.3))}), listed({add(add(a2_70392, d_70394), Value(1.0)), add(h4_70393, Value(0.9))}), listed({add(add(a2_70392, d_70394), Value(1.1)), h4_70393})}), col_70388}; invoke(t158150, NM(129), SITE(106094), t158151, uint32_t(2)); }); });
}
if (less(get(T4_70384, NM(361), SITE(106095)), Value(2.4), 1)) {
{
(void)({ const Value t158152 = P14_70386; ({ const Value t158153[] = {listed({listed({listed({Value((num(a2_70392) - 1.8)), Value((num(h4_70393) - 0.7))}), listed({add(a2_70392, Value(1.8)), Value((num(h4_70393) - 0.7))})}), listed({listed({Value((num(a2_70392) - 1.9)), Value((num(h4_70393) - 3.0))}), listed({add(a2_70392, Value(1.9)), Value((num(h4_70393) - 3.0))})})}), ({ const Value t158154[] = {K_70382, Value(0.26)}; call(G.shade7_2744, undefined, t158154, uint32_t(2)); }), Value(0.9)}; invoke(t158152, NM(372), SITE(106096), t158153, uint32_t(3)); }); });
{ double e_70395 = 0.0;
for (; (e_70395 < 3.0); (e_70395 = (e_70395 + 1.0))) {
(void)({ const Value t158156 = P14_70386; ({ const Value t158157[] = {listed({listed({Value(({ double t158158 = (num(a2_70392) - 1.4); (t158158 + (e_70395 * 1.1)); })), Value((num(h4_70393) - 2.6))}), listed({Value(({ double t158159 = (num(a2_70392) - 0.9); (t158159 + (e_70395 * 1.1)); })), Value((num(h4_70393) - 1.1))}), listed({Value(({ double t158160 = (num(a2_70392) - 0.4); (t158160 + (e_70395 * 1.1)); })), Value((num(h4_70393) - 2.6))})}), ({ const Value t158161[] = {K_70382, Value(0.24)}; call(G.shade7_2744, undefined, t158161, uint32_t(2)); }), Value(false)}; invoke(t158156, NM(129), SITE(106097), t158157, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t158162 = P14_70386; ({ const Value t158163[] = {Value((num(a2_70392) - 0.3)), Value((num(h4_70393) * 0.55)), Value(0.6), Value(0.9), ({ const Value t158164[] = {K_70382, ({ const Value t158165[] = {add(a2_70392, Value(40.0))}; call(r_70385, undefined, t158165, uint32_t(1)); }), G.OIL_2741}; call(G.pane2_1565, undefined, t158164, uint32_t(3)); })}; invoke(t158162, NM(259), SITE(106098), t158163, uint32_t(5)); }); });
}
}
(void)({ const Value t158166 = P14_70386; ({ const Value t158167[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t158168 = T4_70384; ({ const Value t158169[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t158168, NM(366), SITE(106099), t158169, uint32_t(1)); }); })}; invoke(t158166, NM(596), SITE(106100), t158167, uint32_t(2)); }); });
for (Walk t158170(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t158170.next();) { Value a2_70396 = t158170.now();
(void)({ Value t158173 = ({ Value t158171 = get(i_70383, NM(283), SITE(106101)); add(t158171, Value((num(get(P14_70386, NM(121), SITE(106102))) * num(a2_70396)))); }); Value t158174 = add(get(i_70383, NM(298), SITE(106103)), Value(1.0)); double t158175 = (8.0 + (4.0 * num(({ const Value t158172[] = {add(a2_70396, Value(50.0))}; call(r_70385, undefined, t158172, uint32_t(1)); })))); double t158176 = double(i32(num(a2_70396)) & i32(7.0)); f3420(K_70382, TX(7518), t158173, t158174, Value(t158175), Value(t158176), get(T4_70384, NM(366), SITE(106104)), undefined, undefined); });
}
return undefined;
}
// function 90680
Value w11759(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_71084 = c.fn->held_()[0]; const Value K_71086 = c.fn->held_()[1]; const Value S37_71083 = c.fn->held_()[2]; const Value mat5_71085 = c.fn->held_()[3];   
(void)({ const Value t159955 = P14_71084; ({ const Value t159956[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t159957 = K_71086; ({ const Value t159958[] = {({ const Value t159959 = K_71086; ({ const Value t159960[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t159961 = (num(get(K_71086, NM(90), SITE(107165))) * 5.0); add(Value(t159961), get(S37_71083, NM(302), SITE(107166))); }))))))}; invoke(t159959, NM(360), SITE(107167), t159960, uint32_t(3)); }); }), Value(0.9)}; invoke(t159957, NM(359), SITE(107168), t159958, uint32_t(2)); }); }), Value(false)}; invoke(t159955, NM(259), SITE(107169), t159956, uint32_t(6)); }); });
{ double e_71087 = 0.0;
for (; (e_71087 < 7.0); (e_71087 = (e_71087 + 1.0))) {
(void)({ const Value t159963 = P14_71084; ({ const Value t159964[] = {listed({listed({listed({Value(((-0.7) + (e_71087 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_71087 * 0.22))), Value(1.5)})})}), ({ const Value t159965[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_71085, undefined, t159965, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S37_71083, NM(361), SITE(107170))))))}; invoke(t159963, NM(372), SITE(107171), t159964, uint32_t(3)); }); });
} }
(void)({ const Value t159966 = S37_71083; ({ const Value t159967[] = {Value(1.6), made(SHAPE(1789), {Value(0.1), TX(640), Value((-1.0))})}; invoke(t159966, NM(312), SITE(107172), t159967, uint32_t(2)); }); });
(void)({ const Value t159968[] = {S37_71083, Value((-1.9)), Value(3.0), made(SHAPE(173), {Value(1.0)})}; call(G.sit_2809, undefined, t159968, uint32_t(4)); });
return undefined;
}
// function 90702
Value w11763(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71088 = c.fn->held_()[0];  Value __71094 = c[0]; Value e_71095 = c[1]; 
return listed({listed({Value((0.95 + (num(e_71095) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_71095) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t160000[] = {get(S37_71088, NM(302), SITE(107191)), e_71095}; call(G.hash_28, undefined, t160000, uint32_t(2)); })))))})});
}
// function 91900
Value w11858(const Call& c) { Globals& G = *now_; (void)c;     Value K_71403 = c[0]; 
Value t_71404 = ({ const Value t160656 = get(K_71403, NM(346), SITE(107540)); ({ const Value t160657[] = {Value(function(w11859, "", 1, {K_71403}, 2))}; invoke(t160656, NM(469), SITE(107541), t160657, uint32_t(1)); }); }); Value look7_71405 = ({ const Value t160662 = t_71404; !truthy(t160662) ? t160662 : get(({ Value t160661 = get(K_71403, NM(487), SITE(107542)); element(t160661, get(({ const Value t160658 = get(K_71403, NM(308), SITE(107543)); ({ const Value t160659[] = {Value((num(({ Value t160660 = get(t_71404, NM(283), SITE(107544)); add(t160660, get(t_71404, NM(85), SITE(107545))); })) / 2.0))}; invoke(t160658, NM(289), SITE(107546), t160659, uint32_t(1)); }); }), NM(291), SITE(107547))); }), NM(494), SITE(107548)); });
if (truthy(({ const Value t160663 = t_71404; !truthy(t160663) ? t160663 : Value(!equal(look7_71405, TX(16))); }))) {
(void)({ const Value t160664[] = {K_71403, Value((equal(look7_71405, TX(290)) ? 0.34 : (truthy(look7_71405) ? 0.92 : 0.6)))}; call(G.stalls2_2824, undefined, t160664, uint32_t(2)); });
}
return undefined;
}
// park 91953
Value w11869(const Call& c) { (void)c;     Value K_71440 = c[0]; Value o_71441 = c[1]; Value z_71442 = c[2]; Value H5_71443 = c[3]; 
return ({ const Value t160719 = K_71440; ({ const Value t160720[] = {({ Obj* t160721 = object(2); copyInto(t160721, o_71441); t160721->put(NM(1373), Value(equal(Value(kindOf(get(o_71441, NM(88), SITE(107613)))), TX(1608)))); Value{t160721}; }), z_71442, H5_71443}; invoke(t160719, NM(1450), SITE(107614), t160720, uint32_t(3)); }); });
}
// either2 92150
Value w11898(const Call& c) { (void)c;     Value K_71565 = c[0]; Value k_71566 = c[1]; 
return ({ const Value t160933 = element(({ Value t160931 = get(K_71565, NM(487), SITE(107688)); element(t160931, get(K_71565, NM(488), SITE(107689))); }), k_71566); truthy(t160933) ? t160933 : element(({ Value t160932 = get(K_71565, NM(487), SITE(107690)); element(t160932, get(K_71565, NM(490), SITE(107691))); }), k_71566); });
}
// function 93320
Value w11972(const Call& c) { (void)c;   const Value K_72168 = c.fn->held_()[0]; const Value i_72169 = c.fn->held_()[1];  Value X_72184 = c[0]; 
return ({ const Value t163038 = get(K_72168, NM(287), SITE(108925)); ({ const Value t163039[] = {X_72184, Value((num(get(i_72169, NM(298), SITE(108926))) - 3.0))}; invoke(t163038, NM(6), SITE(108927), t163039, uint32_t(2)); }); });
}
// function 96325
Value w12222(const Call& c) { (void)c;     Value __73859 = c[0]; Value e_73860 = c[1]; 
return listed({Value(((-2.2) + (num(e_73860) * 0.2))), Value((truthy(double(i32(num(e_73860)) & i32(1.0))) ? 2.26 : 2.42))});
}
// r 96632
Value w12252(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_74009 = c.fn->held_()[0];  Value n3_74014 = c[0]; 
return ({ const Value t168402[] = {seed2_74009, n3_74014}; call(G.hash_28, undefined, t168402, uint32_t(2)); });
}
// function 96763
Value w12267(const Call& c) { (void)c;   const double a2_74067 = num(c.fn->held_()[0]);  Value __74073 = c[0]; Value e_74074 = c[1]; 
return listed({listed({Value(((a2_74067 + 6.5) + (num(e_74074) * 6.5))), Value(4.0)}), listed({Value(((a2_74067 + 6.5) + (num(e_74074) * 6.5))), Value(31.0)})});
}
// function 97001
Value w12290(const Call& c) { (void)c;     Value e_74135 = c[0]; 
return Value(less(get(get(e_74135, NM(309), SITE(112182)), NM(293), SITE(112183)), Value(0.3), 0));
}
// at11 97695
double f12331(Value z_74184, Value K_74177, Value q2_74178, Value eye3_74181) { 
return ({ double t168699 = (num(({ const Value t168697 = get(K_74177, NM(287), SITE(112239)); ({ const Value t168698[] = {get(q2_74178, NM(283), SITE(112240)), z_74184}; invoke(t168697, NM(6), SITE(112241), t168698, uint32_t(2)); }); })) - num(eye3_74181)); (t168699 / num(add(z_74184, get(K_74177, NM(409), SITE(112242))))); });
}
// lovehotel 99219
Value w12399(const Call& c) { Globals& G = *now_; (void)c;     Value K_74626 = c[0]; Value i_74627 = c[1]; Value T4_74628 = c[2]; 
Value P14_74629 = ({ const Value t169709[] = {K_74626, T4_74628}; call(G.at6_3053, undefined, t169709, uint32_t(2)); }); Value f3_74630 = ({ const Value t169710[] = {K_74626}; call(G.near6_1563, undefined, t169710, uint32_t(1)); }); Value s2_74631 = get(i_74627, NM(296), SITE(112741)); Value q2_74632 = ({ Value t169712 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t169712, ({ const Value t169711[] = {s2_74631, Value(3.0)}; call(G.mod2_1706, undefined, t169711, uint32_t(2)); })); }); Value wall4_74633 = ({ const Value t169713[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_74630, undefined, t169713, uint32_t(1)); }); Value top2_74634 = ({ const Value t169714[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_74630, undefined, t169714, uint32_t(1)); });
(void)({ const Value t169715 = P14_74629; ({ const Value t169716[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall4_74633}; invoke(t169715, NM(259), SITE(112742), t169716, uint32_t(5)); }); });
(void)({ const Value t169717[] = {K_74626, P14_74629, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_74631, made(SHAPE(426), {Value(0.34), Value(0.5)})}; call(G.panes3_1659, undefined, t169717, uint32_t(10)); });
for (Walk t169718(listed({Value((-13.0)), Value(13.0)})); t169718.next();) { Value x_74635 = t169718.now();
{
(void)({ const Value t169719 = P14_74629; ({ const Value t169720[] = {Value((num(x_74635) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall4_74633}; invoke(t169719, NM(259), SITE(112743), t169720, uint32_t(5)); }); });
(void)({ const Value t169721 = P14_74629; ({ const Value t169722[] = {listed({listed({Value((num(x_74635) - 3.0)), Value(17.0)}), listed({x_74635, Value(24.0)}), listed({add(x_74635, Value(3.0)), Value(17.0)})}), top2_74634}; invoke(t169721, NM(129), SITE(112744), t169722, uint32_t(2)); }); });
}
}
(void)({ const Value t169723 = P14_74629; ({ const Value t169724[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall4_74633}; invoke(t169723, NM(259), SITE(112745), t169724, uint32_t(5)); }); });
(void)({ const Value t169725 = P14_74629; ({ const Value t169726[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top2_74634}; invoke(t169725, NM(129), SITE(112746), t169726, uint32_t(2)); }); });
{ double e_74636 = 0.0;
for (; (e_74636 < 8.0); (e_74636 = (e_74636 + 1.0))) {
(void)({ const Value t169728 = P14_74629; ({ const Value t169729[] = {Value(((-12.0) + (e_74636 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall4_74633, Value(false)}; invoke(t169728, NM(259), SITE(112747), t169729, uint32_t(6)); }); });
} }
(void)({ const Value t169730[] = {K_74626, P14_74629, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(7888), q2_74632, Value(object())}; call(G.plate2_1658, undefined, t169730, uint32_t(9)); });
(void)({ const Value t169731[] = {K_74626, P14_74629, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_74632, Value(1.4)}; call(G.tube3_1568, undefined, t169731, uint32_t(5)); });
return undefined;
}
// function 99291
Value w12406(const Call& c) { (void)c;   const double a2_74687 = num(c.fn->held_()[0]);  Value __74688 = c[0]; Value k_74689 = c[1]; 
return listed({listed({Value(a2_74687), Value((0.4 + (num(k_74689) * 0.42)))}), listed({Value((a2_74687 + 2.8)), Value((0.4 + (num(k_74689) * 0.42)))})});
}
// rail 100165
Value w12489(const Call& c) { Globals& G = *now_; (void)c;     Value t_75264 = c[0]; 
return Value(Jmin(1.0, ({ double t171467 = ({ double t171465 = (0.06 + (0.7 * num(({ const Value t171463[] = {t_75264, Value(8.2), Value(1.2)}; call(G.bump_3109, undefined, t171463, uint32_t(3)); })))); (t171465 + (0.4 * num(({ const Value t171464[] = {t_75264, Value(13.0), Value(3.0)}; call(G.bump_3109, undefined, t171464, uint32_t(3)); })))); }); (t171467 + (0.9 * num(({ const Value t171466[] = {t_75264, Value(19.6), Value(2.0)}; call(G.bump_3109, undefined, t171466, uint32_t(3)); })))); })));
}
// species 102172
Value w12663(const Call& c) { (void)c;     Value r_76223 = c[0]; 
return (less(r_76223, Value(0.56), 0) ? listed({TX(2244), Value(13.0), Value(26.0)}) : (less(r_76223, Value(0.8), 0) ? listed({TX(6529), Value(7.0), Value(13.0)}) : (less(r_76223, Value(0.9), 0) ? listed({TX(2207), Value(5.0), Value(9.0)}) : listed({TX(2270), Value(3.0), Value(5.0)}))));
}
// f 102707
Value w12708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_76412 = c[0]; Value t174580 = c[1]; if (t174580.undef()) t174580 = TX(1457); Value col_76413 = t174580; Value t174581 = c[2]; if (t174581.undef()) t174581 = Value(1.0); Value a2_76414 = t174581; 
(void)({ const Value t174582 = self; ({ const Value t174583[] = {element(({ const Value t174584[] = {d_76412}; call(G.path3_3184, undefined, t174584, uint32_t(1)); }), 0.0), col_76413, a2_76414}; invoke(t174582, NM(3012), SITE(115651), t174583, uint32_t(3)); }); });
return undefined;
}
// lid 104815
Value w12827(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76801 = c[0]; 
(void)({ const Value t175716 = P14_76801; ({ const Value t175717[] = {({ const Value t175718[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_3203, undefined, t175718, uint32_t(6)); }), TX(2349), Value(0.9)}; invoke(t175716, NM(101), SITE(116023), t175717, uint32_t(3)); }); });
(void)({ const Value t175719 = P14_76801; ({ const Value t175720[] = {({ const Value t175721[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_3203, undefined, t175721, uint32_t(8)); }), TX(2349), Value(0.5)}; invoke(t175719, NM(101), SITE(116024), t175720, uint32_t(3)); }); });
return undefined;
}
// back 106564
Value w12958(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77087 = c[0]; 
(void)({ const Value t177568 = P14_77087; ({ const Value t177569[] = {TX(8199), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t177568, NM(101), SITE(116541), t177569, uint32_t(2)); }); });
for (Walk t177570(listed({Value(40.0), Value(84.0)})); t177570.next();) { Value x_77090 = t177570.now();
(void)({ const Value t177571 = P14_77087; ({ const Value t177572[] = {glue({TX(2295), x_77090, TX(8200), Value((num(x_77090) - 4.0)), TX(8201), add(x_77090, Value(5.0)), TX(8202), x_77090, TX(8203)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t177571, NM(1710), SITE(116542), t177572, uint32_t(4)); }); });
}
double y02_77088 = 98.0; double y12_77089 = 254.0;
{ double i_77091 = 0.0;
for (; (i_77091 < 6.0); (i_77091 = (i_77091 + 1.0))) {
{
Value y_77092 = ({ const Value t177574[] = {Value(y02_77088), Value(y12_77089), Value((i_77091 / 6.0))}; call(G.I_3202, undefined, t177574, uint32_t(3)); }); Value d_77093 = ({ const Value t177575[] = {Value((-114.0)), add(y_77092, Value(1.5)), Value(114.0), add(y_77092, Value(24.0)), Value(1.0)}; call(G.bx_3204, undefined, t177575, uint32_t(5)); });
(void)({ const Value t177576 = P14_77087; ({ const Value t177577[] = {d_77093, (truthy(Jmod(i_77091, 2.0)) ? TX(1457) : TX(1368))}; invoke(t177576, NM(101), SITE(116543), t177577, uint32_t(2)); }); });
(void)({ const Value t177578 = P14_77087; ({ const Value t177579[] = {d_77093, y_77092, add(y_77092, Value(24.0)), listed({listed({Value(0.0), TX(1435), Value(0.32)}), listed({Value(0.3), TX(1435), Value(0.04)}), listed({Value(1.0), TX(1578), Value(0.06)})})}; invoke(t177578, NM(362), SITE(116544), t177579, uint32_t(4)); }); });
}
} }
for (Walk t177580(listed({Value(0.0), Value(78.0), Value(114.0)})); t177580.next();) { Value x_77094 = t177580.now();
(void)({ const Value t177581 = P14_77087; ({ const Value t177582[] = {({ const Value t177583[] = {Value((num(x_77094) - (truthy(x_77094) ? 4.0 : 0.0))), Value(y02_77088), add(x_77094, Value(4.0)), Value(y12_77089), Value(1.0)}; call(G.bx_3204, undefined, t177583, uint32_t(5)); }), TX(2349)}; invoke(t177581, NM(343), SITE(116545), t177582, uint32_t(2)); }); });
}
for (Walk t177584(listed({Value(40.0)})); t177584.next();) { Value x_77095 = t177584.now();
{
(void)({ const Value t177585 = P14_77087; ({ const Value t177586[] = {({ const Value t177587[] = {x_77095, Value(176.0), Value(16.0)}; call(G.ov_3205, undefined, t177587, uint32_t(3)); }), TX(2349)}; invoke(t177585, NM(343), SITE(116546), t177586, uint32_t(2)); }); });
(void)({ const Value t177588 = P14_77087; ({ const Value t177589[] = {({ const Value t177590[] = {x_77095, Value(176.0), Value(10.0)}; call(G.ov_3205, undefined, t177590, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t177588, NM(343), SITE(116547), t177589, uint32_t(2)); }); });
(void)({ const Value t177591 = P14_77087; ({ const Value t177592[] = {({ const Value t177593[] = {x_77095, Value(176.0), Value(4.0)}; call(G.ov_3205, undefined, t177593, uint32_t(3)); }), TX(2349)}; invoke(t177591, NM(343), SITE(116548), t177592, uint32_t(2)); }); });
}
}
(void)f4090(P14_77087, 96.0, made(SHAPE(1881), {Value(116.0), TX(16)}));
{ double x_77096 = 12.0;
for (; (x_77096 < 110.0); (void)(x_77096 = (x_77096 + 24.0))) {
(void)({ const Value t177595 = P14_77087; ({ const Value t177596[] = {({ const Value t177597[] = {Value(x_77096), Value(91.0), Value(2.6)}; call(G.ov_3205, undefined, t177597, uint32_t(3)); }), ((Jmod(x_77096, 48.0) == 12.0) ? TX(1437) : TX(22))}; invoke(t177595, NM(343), SITE(116549), t177596, uint32_t(2)); }); });
} }
return undefined;
}
// nose 108191
Value w13077(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77415 = c[0]; 
(void)({ Value t179569 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f4073(P14_77415, t179569, TX(35), made(SHAPE(1892), {Value(120.0), Value(0.01), Value(0.0), Value(0.8), Value(0.0), Value(2.4)})); });
(void)({ const Value t179570 = P14_77415; ({ const Value t179571[] = {({ const Value t179572[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_3203, undefined, t179572, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1435), Value(0.05)})})}; invoke(t179570, NM(1711), SITE(117203), t179571, uint32_t(4)); }); });
(void)({ const Value t179573[] = {P14_77415, TX(318), ({ const Value t179574[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_3203, undefined, t179574, uint32_t(4)); })}; call(G.strip2_3321, undefined, t179573, uint32_t(3)); });
(void)({ const Value t179575[] = {P14_77415, TX(1738), ({ const Value t179576[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx_3204, undefined, t179576, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179575, uint32_t(3)); });
(void)({ const Value t179577 = P14_77415; ({ const Value t179578[] = {({ const Value t179579[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx_3204, undefined, t179579, uint32_t(5)); }), TX(2349)}; invoke(t179577, NM(101), SITE(117204), t179578, uint32_t(2)); }); });
return undefined;
}
// nose 108522
Value w13108(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77484 = c[0]; 
Value d_77485 = ({ const Value t179896[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx_3204, undefined, t179896, uint32_t(5)); });
(void)({ const Value t179897 = P14_77484; ({ const Value t179898[] = {d_77485, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t179897, NM(101), SITE(117295), t179898, uint32_t(2)); }); });
(void)({ const Value t179899 = P14_77484; ({ const Value t179900[] = {d_77485, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.14)})})}; invoke(t179899, NM(362), SITE(117296), t179900, uint32_t(4)); }); });
(void)({ const Value t179901 = P14_77484; ({ const Value t179902[] = {d_77485, Value(0.6), TX(1435), Value(0.8)}; invoke(t179901, NM(330), SITE(117297), t179902, uint32_t(4)); }); });
(void)({ const Value t179903 = P14_77484; ({ const Value t179904[] = {({ const Value t179905[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov_3205, undefined, t179905, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t179903, NM(343), SITE(117298), t179904, uint32_t(2)); }); });
(void)({ const Value t179906 = P14_77484; ({ const Value t179907[] = {({ const Value t179908[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov_3205, undefined, t179908, uint32_t(3)); }), TX(1578), Value(0.8)}; invoke(t179906, NM(343), SITE(117299), t179907, uint32_t(3)); }); });
(void)({ const Value t179909[] = {P14_77484, TX(318), ({ const Value t179910[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3204, undefined, t179910, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179909, uint32_t(3)); });
(void)({ const Value t179911[] = {P14_77484, TX(1738), ({ const Value t179912[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3204, undefined, t179912, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179911, uint32_t(3)); });
return undefined;
}
// front 111719
Value w13265(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78390 = c[0]; 
(void)({ const Value t186161 = P14_78390; ({ const Value t186162[] = {({ const Value t186163[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box5_3363, undefined, t186163, uint32_t(4)); }), TX(1435)}; invoke(t186161, NM(101), SITE(119432), t186162, uint32_t(2)); }); });
(void)({ const Value t186164 = P14_78390; ({ const Value t186165[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t186164, NM(650), SITE(119433), t186165, uint32_t(3)); }); });
(void)({ const Value t186166 = P14_78390; ({ const Value t186167[] = {({ const Value t186168[] = {G.E56f_3393}; call(G.half2_3358, undefined, t186168, uint32_t(1)); }), TX(1457)}; invoke(t186166, NM(101), SITE(119434), t186167, uint32_t(2)); }); });
(void)({ const Value t186169[] = {P14_78390, ({ const Value t186170[] = {TX(9511)}; call(G.half2_3358, undefined, t186170, uint32_t(1)); }), ({ const Value t186171[] = {TX(9512)}; call(G.half2_3358, undefined, t186171, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane5_3367, undefined, t186169, uint32_t(5)); });
(void)({ const Value t186172 = P14_78390; ({ const Value t186173[] = {({ const Value t186174[] = {TX(9513)}; call(G.shut_3360, undefined, t186174, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t186172, NM(343), SITE(119435), t186173, uint32_t(3)); }); });
(void)({ const Value t186175 = P14_78390; ({ const Value t186176[] = {({ const Value t186177[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box5_3363, undefined, t186177, uint32_t(5)); }), TX(1435), Value(0.85)}; invoke(t186175, NM(101), SITE(119436), t186176, uint32_t(3)); }); });
Value b_78391 = ({ const Value t186178[] = {TX(9514)}; call(G.half2_3358, undefined, t186178, uint32_t(1)); });
(void)({ const Value t186179 = P14_78390; ({ const Value t186180[] = {b_78391}; invoke(t186179, NM(101), SITE(119437), t186180, uint32_t(1)); }); });
(void)({ const Value t186181 = P14_78390; ({ const Value t186182[] = {b_78391, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1648), Value(0.85)}), listed({Value(0.18), TX(1648), Value(0.42)}), listed({Value(0.4), TX(1648), Value(0.04)}), listed({Value(0.62), TX(1368), Value(0.05)}), listed({Value(0.66), TX(1368), Value(0.4)}), listed({Value(0.86), TX(1368), Value(0.22)}), listed({Value(1.0), TX(1368), Value(0.02)})})}; invoke(t186181, NM(362), SITE(119438), t186182, uint32_t(4)); }); });
(void)({ const Value t186183 = P14_78390; ({ const Value t186184[] = {b_78391, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1648), Value(0.6)}), listed({Value(0.09), TX(1648), Value(0.2)}), listed({Value(0.2), TX(1648), Value(0.0)}), listed({Value(0.8), TX(1648), Value(0.0)}), listed({Value(0.91), TX(1648), Value(0.2)}), listed({Value(1.0), TX(1648), Value(0.6)})})}; invoke(t186183, NM(1709), SITE(119439), t186184, uint32_t(4)); }); });
(void)({ const Value t186185 = P14_78390; ({ const Value t186186[] = {({ const Value t186187[] = {TX(9515)}; call(G.half2_3358, undefined, t186187, uint32_t(1)); }), TX(1435), Value(0.85)}; invoke(t186185, NM(101), SITE(119440), t186186, uint32_t(3)); }); });
(void)({ const Value t186188 = P14_78390; ({ const Value t186189[] = {({ const Value t186190[] = {TX(9516)}; call(G.run4_3361, undefined, t186190, uint32_t(1)); }), Value(0.9), TX(1435), Value(0.9)}; invoke(t186188, NM(1710), SITE(119441), t186189, uint32_t(4)); }); });
(void)({ const Value t186191 = P14_78390; ({ const Value t186192[] = {({ const Value t186193[] = {TX(9517)}; call(G.arch_3359, undefined, t186193, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t186191, NM(330), SITE(119442), t186192, uint32_t(4)); }); });
(void)({ const Value t186194 = P14_78390; ({ const Value t186195[] = {({ const Value t186196[] = {TX(9518)}; call(G.run4_3361, undefined, t186196, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.75)}; invoke(t186194, NM(1710), SITE(119443), t186195, uint32_t(4)); }); });
(void)({ const Value t186197 = P14_78390; ({ const Value t186198[] = {({ const Value t186199[] = {TX(9519)}; call(G.run4_3361, undefined, t186199, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.28)}; invoke(t186197, NM(1710), SITE(119444), t186198, uint32_t(4)); }); });
(void)({ const Value t186200 = P14_78390; ({ const Value t186201[] = {({ const Value t186202[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov2_3362, undefined, t186202, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(0.5), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t186200, NM(362), SITE(119445), t186201, uint32_t(4)); }); });
Value lid6_78392 = ({ const Value t186203[] = {TX(9520)}; call(G.shut_3360, undefined, t186203, uint32_t(1)); });
(void)({ const Value t186204 = P14_78390; ({ const Value t186205[] = {lid6_78392, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(1368), Value(0.16)}), listed({Value(1.0), TX(1368), Value(0.02)})})}; invoke(t186204, NM(1711), SITE(119446), t186205, uint32_t(4)); }); });
(void)({ const Value t186206 = P14_78390; ({ const Value t186207[] = {lid6_78392, Value(0.5), TX(2299), Value(0.75)}; invoke(t186206, NM(1710), SITE(119447), t186207, uint32_t(4)); }); });
if (truthy(({ const Value t186208[] = {P14_78390}; call(G.LIT4_3373, undefined, t186208, uint32_t(1)); }))) {
{
(void)({ const Value t186209 = P14_78390; ({ const Value t186210[] = {({ const Value t186211[] = {TX(9521)}; call(G.shut_3360, undefined, t186211, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.7), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t186209, NM(1711), SITE(119448), t186210, uint32_t(4)); }); });
(void)({ const Value t186212 = P14_78390; ({ const Value t186213[] = {({ const Value t186214[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov2_3362, undefined, t186214, uint32_t(3)); }), TX(1435)}; invoke(t186212, NM(343), SITE(119449), t186213, uint32_t(2)); }); });
(void)({ const Value t186215 = P14_78390; ({ const Value t186216[] = {TX(318), ({ const Value t186217[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov2_3362, undefined, t186217, uint32_t(3)); })}; invoke(t186215, NM(383), SITE(119450), t186216, uint32_t(2)); }); });
}
} else {
(void)({ Value t186219; t186219 = ({ const Value t186220 = get(get(P14_78390, NM(133), SITE(119451)), NM(592), SITE(119452)); if (t186220.none()) goto L186218; ({ const Value t186221[] = {made(SHAPE(1869), {TX(318), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t186220, NM(5), SITE(119453), t186221, uint32_t(1)); }); }); L186218: t186219; });
}
(void)({ const Value t186222 = P14_78390; ({ const Value t186223[] = {({ const Value t186224[] = {TX(9522)}; call(G.arch_3359, undefined, t186224, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.8)}; invoke(t186222, NM(330), SITE(119454), t186223, uint32_t(4)); }); });
(void)({ const Value t186225 = P14_78390; ({ const Value t186226[] = {({ const Value t186227[] = {TX(9523)}; call(G.half2_3358, undefined, t186227, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(1427), Value(0.12)}), listed({Value(1.0), TX(1427), Value(0.0)})})}; invoke(t186225, NM(362), SITE(119455), t186226, uint32_t(4)); }); });
Value lamp8_78393 = TX(9524);
(void)({ const Value t186228 = P14_78390; ({ const Value t186229[] = {({ const Value t186230[] = {TX(9525)}; call(G.shut_3360, undefined, t186230, uint32_t(1)); }), TX(1435), Value(0.8)}; invoke(t186228, NM(343), SITE(119456), t186229, uint32_t(3)); }); });
(void)({ const Value t186231 = P14_78390; ({ const Value t186232[] = {TX(1738), ({ const Value t186233[] = {lamp8_78393}; call(G.shut_3360, undefined, t186233, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t186231, NM(383), SITE(119457), t186232, uint32_t(3)); }); });
(void)({ const Value t186234 = P14_78390; ({ const Value t186235[] = {TX(8019), ({ const Value t186236[] = {TX(9526)}; call(G.shut_3360, undefined, t186236, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t186234, NM(383), SITE(119458), t186235, uint32_t(3)); }); });
for (Walk t186237(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t186237.next();) { Value x_78394 = t186237.now();
(void)({ const Value t186238 = P14_78390; ({ const Value t186239[] = {glue({TX(2295), x_78394, TX(9527)}), Value(0.3), TX(2318), Value(0.5)}; invoke(t186238, NM(1710), SITE(119459), t186239, uint32_t(4)); }); });
}
(void)({ const Value t186240 = P14_78390; ({ const Value t186241[] = {({ const Value t186242[] = {TX(9528)}; call(G.half2_3358, undefined, t186242, uint32_t(1)); }), TX(1435)}; invoke(t186240, NM(101), SITE(119460), t186241, uint32_t(2)); }); });
(void)({ const Value t186243 = P14_78390; ({ const Value t186244[] = {({ const Value t186245[] = {TX(9529)}; call(G.half2_3358, undefined, t186245, uint32_t(1)); }), TX(2304)}; invoke(t186243, NM(101), SITE(119461), t186244, uint32_t(2)); }); });
(void)({ const Value t186246 = P14_78390; ({ const Value t186247[] = {({ const Value t186248[] = {TX(9530)}; call(G.arch_3359, undefined, t186248, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t186246, NM(330), SITE(119462), t186247, uint32_t(4)); }); });
(void)({ const Value t186249 = P14_78390; ({ const Value t186250[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t186249, NM(676), SITE(119463), t186250, uint32_t(4)); }); });
(void)({ const Value t186251 = P14_78390; ({ const Value t186252[] = {({ const Value t186253[] = {TX(9531)}; call(G.shut_3360, undefined, t186253, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t186251, NM(343), SITE(119464), t186252, uint32_t(2)); }); });
(void)({ const Value t186254 = P14_78390; ({ const Value t186255[] = {({ const Value t186256[] = {TX(9532)}; call(G.run4_3361, undefined, t186256, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.75)}; invoke(t186254, NM(1710), SITE(119465), t186255, uint32_t(4)); }); });
return undefined;
}
// pillar 115065
Value w13416(const Call& c) { (void)c;     Value P14_79169 = c[0]; Value x02_79170 = c[1]; Value y02_79171 = c[2]; Value x12_79172 = c[3]; Value y12_79173 = c[4]; Value a2_79174 = c[5]; Value b_79175 = c[6]; Value t192334 = c[7]; if (t192334.undef()) t192334 = listed({Value(24.0), Value(26.0), Value(28.0)}); Value col_79176 = t192334; 
double m3_79177 = ({ double t192335 = (num(add(x02_79170, x12_79172)) / 2.0); (t192335 + ((num(x12_79172) - num(x02_79170)) * 0.08)); }); double h4_79178 = (num(add(y02_79171, y12_79173)) / 2.0); Value d_79179 = glue({TX(2295), Value((num(x02_79170) - (num(a2_79174) / 2.0))), TX(25), y02_79171, TX(8021), Value((m3_79177 - (num(add(a2_79174, b_79175)) / 4.0))), TX(25), Value(h4_79178), TX(335), Value((num(x12_79172) - (num(b_79175) / 2.0))), TX(25), y12_79173, TX(2296), add(x12_79172, Value((num(b_79175) / 2.0))), TX(25), y12_79173, TX(8021), Value((m3_79177 + (num(add(a2_79174, b_79175)) / 4.0))), TX(25), Value(h4_79178), TX(335), add(x02_79170, Value((num(a2_79174) / 2.0))), TX(25), y02_79171, TX(2297)}); double i_79180 = (less(x02_79170, x12_79172, 0) ? (-1.0) : 1.0);
(void)({ const Value t192336 = P14_79169; ({ const Value t192337[] = {d_79179, col_79176}; invoke(t192336, NM(101), SITE(121668), t192337, uint32_t(2)); }); });
(void)({ const Value t192338 = P14_79169; ({ const Value t192339[] = {glue({TX(2295), add(x02_79170, Value(((i_79180 * num(a2_79174)) / 2.0))), TX(25), y02_79171, TX(8021), Value((m3_79177 + ((i_79180 * num(add(a2_79174, b_79175))) / 4.0))), TX(25), Value(h4_79178), TX(335), add(x12_79172, Value(((i_79180 * num(b_79175)) / 2.0))), TX(25), y12_79173}), Value(0.6), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.7)}; invoke(t192338, NM(330), SITE(121669), t192339, uint32_t(4)); }); });
return undefined;
}
// c2 116798
Value f13479(Value u_79557, Value v_79558, Value x02_79548, Box* x_79555, Value y12_79551, Value y02_79550, Value x12_79549, Value P14_79547, Value col_79553, Value a2_79554) { 
double k0_79559 = Jmax(0.0, ({ double t195325 = (num(x02_79548) - num(x_79555->v)); (t195325 / (num(y12_79551) - num(y02_79550))); })); double k1_79560 = Jmin(1.0, ({ double t195326 = (num(x12_79549) - num(x_79555->v)); (t195326 / (num(y12_79551) - num(y02_79550))); }));
if ((k1_79560 > k0_79559)) {
(void)({ const Value t195327 = P14_79547; ({ const Value t195328[] = {glue({TX(2295), ({ Value t195329 = x_79555->v; add(t195329, Value(((num(y12_79551) - num(y02_79550)) * k0_79559))); }), TX(25), add(u_79557, Value(((num(v_79558) - num(u_79557)) * k0_79559))), TX(2296), ({ Value t195330 = x_79555->v; add(t195330, Value(((num(y12_79551) - num(y02_79550)) * k1_79560))); }), TX(25), add(u_79557, Value(((num(v_79558) - num(u_79557)) * k1_79560)))}), Value(0.4), col_79553, a2_79554}; invoke(t195327, NM(1710), SITE(122817), t195328, uint32_t(4)); }); });
}
return undefined;
}
// dash 120284
Value w13596(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80431 = c[0]; 
Value W6_80432 = ({ const Value t201765[] = {TX(12587)}; call(G.half2_3358, undefined, t201765, uint32_t(1)); });
(void)({ const Value t201766 = P14_80431; ({ const Value t201767[] = {W6_80432, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t201766, NM(101), SITE(125172), t201767, uint32_t(3)); }); });
(void)({ const Value t201768 = P14_80431; ({ const Value t201769[] = {W6_80432, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t201768, NM(362), SITE(125173), t201769, uint32_t(4)); }); });
(void)({ const Value t201770 = P14_80431; ({ const Value t201771[] = {({ const Value t201772[] = {TX(12588)}; call(G.run4_3361, undefined, t201772, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t201770, NM(330), SITE(125174), t201771, uint32_t(4)); }); });
(void)({ const Value t201773 = P14_80431; ({ const Value t201774[] = {({ const Value t201775[] = {TX(12589)}; call(G.run4_3361, undefined, t201775, uint32_t(1)); }), Value(1.6), TX(1578), Value(0.1)}; invoke(t201773, NM(330), SITE(125175), t201774, uint32_t(4)); }); });
Value R3_80433 = ({ const Value t201776[] = {TX(12590)}; call(G.half2_3358, undefined, t201776, uint32_t(1)); });
(void)({ const Value t201777 = P14_80431; ({ const Value t201778[] = {R3_80433, TX(1457)}; invoke(t201777, NM(101), SITE(125176), t201778, uint32_t(2)); }); });
(void)({ const Value t201779 = P14_80431; ({ const Value t201780[] = {R3_80433, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.6), TX(1435), Value(0.1)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t201779, NM(362), SITE(125177), t201780, uint32_t(4)); }); });
{ double x_80436 = 3.0;
for (; (x_80436 < 34.0); (void)(x_80436 = (x_80436 + 3.1))) {
for (Walk t201782(listed({Value(1.0), Value((-1.0))})); t201782.next();) { Value s2_80437 = t201782.now();
(void)({ const Value t201783 = P14_80431; ({ const Value t201784[] = {({ const Value t201785[] = {Value((num(s2_80437) * x_80436)), Value(((-18.5) - (Jpow((x_80436 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov2_3362, undefined, t201785, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t201783, NM(101), SITE(125178), t201784, uint32_t(3)); }); });
}
} }
Value I2_80434 = ({ const Value t201786[] = {TX(12591)}; call(G.half2_3358, undefined, t201786, uint32_t(1)); });
(void)({ const Value t201787 = P14_80431; ({ const Value t201788[] = {I2_80434, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t201787, NM(101), SITE(125179), t201788, uint32_t(2)); }); });
(void)({ const Value t201789 = P14_80431; ({ const Value t201790[] = {I2_80434, Value(1.1), TX(1435), Value(0.85)}; invoke(t201789, NM(330), SITE(125180), t201790, uint32_t(4)); }); });
(void)({ const Value t201791 = P14_80431; ({ const Value t201792[] = {I2_80434, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t201791, NM(362), SITE(125181), t201792, uint32_t(4)); }); });
Value D9_80435 = ({ const Value t201793[] = {TX(12592)}; call(G.half2_3358, undefined, t201793, uint32_t(1)); });
(void)({ const Value t201794 = P14_80431; ({ const Value t201795[] = {D9_80435, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t201794, NM(101), SITE(125182), t201795, uint32_t(2)); }); });
(void)({ const Value t201796 = P14_80431; ({ const Value t201797[] = {D9_80435, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t201796, NM(362), SITE(125183), t201797, uint32_t(4)); }); });
(void)({ const Value t201798 = P14_80431; ({ const Value t201799[] = {D9_80435, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t201798, NM(330), SITE(125184), t201799, uint32_t(4)); }); });
(void)({ const Value t201800[] = {P14_80431, Value(10.6), Value((-34.0))}; call(G.flick2_3514, undefined, t201800, uint32_t(3)); });
(void)({ const Value t201801[] = {P14_80431, Value((-10.6)), Value((-34.0))}; call(G.flick2_3514, undefined, t201801, uint32_t(3)); });
(void)({ const Value t201802 = P14_80431; ({ const Value t201803[] = {({ const Value t201804[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov2_3362, undefined, t201804, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t201802, NM(101), SITE(125185), t201803, uint32_t(2)); }); });
(void)({ const Value t201805[] = {P14_80431, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_3513, undefined, t201805, uint32_t(5)); });
(void)({ const Value t201806 = P14_80431; ({ const Value t201807[] = {TX(12593), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t201806, NM(330), SITE(125186), t201807, uint32_t(4)); }); });
(void)({ const Value t201808 = P14_80431; ({ const Value t201809[] = {TX(12594), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t201808, NM(330), SITE(125187), t201809, uint32_t(4)); }); });
(void)({ const Value t201810 = P14_80431; ({ const Value t201811[] = {TX(12595), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t201810, NM(330), SITE(125188), t201811, uint32_t(4)); }); });
(void)({ const Value t201812 = P14_80431; ({ const Value t201813[] = {({ const Value t201814[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov2_3362, undefined, t201814, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t201812, NM(101), SITE(125189), t201813, uint32_t(2)); }); });
(void)({ const Value t201815 = P14_80431; ({ const Value t201816[] = {({ const Value t201817[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov2_3362, undefined, t201817, uint32_t(3)); }), TX(1578), Value(0.4)}; invoke(t201815, NM(101), SITE(125190), t201816, uint32_t(3)); }); });
return undefined;
}
// empty 120992
Value w13685(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t202888(get(self, NM(3020), SITE(125419))); t202888.next();) { Value q2_80891 = t202888.now();
(void)({ const Value t202889 = self; ({ Arr* t202890 = array(1); spread(t202890, q2_80891); const Value t202890r = invoke(t202889, NM(944), SITE(125420), t202890->a, uint32_t(t202890->n)); keep(t202890); t202890r; }); });
}
(void)({ const double t202891 = 0.0; set(get(self, NM(3020), SITE(125421)), NM(7), Value(t202891), SITE(125422)); t202891; });
return undefined;
}
// num 122812
Value w13877(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_81911 = c[0]; Value x_81912 = c[1]; Value y_81913 = c[2]; Value h4_81914 = c[3]; Value c2_81915 = c[4]; Value t205952 = c[5]; if (t205952.undef()) t205952 = G.DIN2_3599; Value st4_81916 = t205952; 
return Value((({ double t205955 = (num(h4_81914) * num(get(self, NM(3119), SITE(128335)))); (t205955 < (G.LEAST_3597 * 0.98)); }) ? 0.0 : ({ ({ const Value t205953 = self; ({ const Value t205954[] = {s2_81911, x_81912, y_81913, h4_81914, c2_81915, st4_81916}; invoke(t205953, NM(2429), SITE(128334), t205954, uint32_t(6)); }); }); (1.0); })));
}
// function 123237
Value w13918(const Call& c) { (void)c;     Value c3_82096 = c[0]; 
return ({ const bool t206260 = equal(get(c3_82096, NM(88), SITE(128605)), TX(12706)); !t206260 ? Value(t206260) : get(c3_82096, NM(1852), SITE(128606)); });
}
// strip 123812
Value w13984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_82493 = c[0]; Value h1_82494 = c[1]; Value t207160 = c[2]; if (t207160.undef()) t207160 = Value((-14.0)); Value from3_82495 = t207160; Value t207161 = c[3]; if (t207161.undef()) t207161 = Value(60.0); Value to_82496 = t207161; 
Value a2_82497 = (truthy(({ const Value t207162 = global(NM(319), SITE(129416)); ({ const Value t207163[] = {h0_82493}; invoke(t207162, NM(1661), SITE(129417), t207163, uint32_t(1)); }); })) ? h0_82493 : listed({h0_82493, h0_82493})); Value b_82498 = (truthy(({ const Value t207164 = global(NM(319), SITE(129418)); ({ const Value t207165[] = {h1_82494}; invoke(t207164, NM(1661), SITE(129419), t207165, uint32_t(1)); }); })) ? h1_82494 : listed({h1_82494, h1_82494})); double n3_82499 = 6.0; Value q2_82500 = Value(array()); double m3_82501 = Jmin(num(to_82496), num(add(get(self, NM(449), SITE(129420)), Value(4.0))));
{ double i_82502 = 0.0;
for (; (i_82502 <= n3_82499); (i_82502 = (i_82502 + 1.0))) {
{
double t_82503 = (i_82502 / n3_82499);
(void)({ const Value t207167 = q2_82500; ({ const Value t207168[] = {listed({({ const Value t207169[] = {from3_82495, Value(m3_82501), Value(t_82503)}; call(G.mix9_3634, undefined, t207169, uint32_t(3)); }), ({ const Value t207170[] = {element(a2_82497, 0.0), element(a2_82497, 1.0), Value(t_82503)}; call(G.mix9_3634, undefined, t207170, uint32_t(3)); }), Value(((i_82502 == 0.0) || (i_82502 == n3_82499)))})}; invoke(t207167, NM(5), SITE(129421), t207168, uint32_t(1)); }); });
}
} }
{ double i_82504 = n3_82499;
for (; (i_82504 >= 0.0); (i_82504 = (i_82504 - 1.0))) {
{
double t_82505 = (i_82504 / n3_82499);
(void)({ const Value t207172 = q2_82500; ({ const Value t207173[] = {listed({({ const Value t207174[] = {from3_82495, Value(m3_82501), Value(t_82505)}; call(G.mix9_3634, undefined, t207174, uint32_t(3)); }), ({ const Value t207175[] = {element(b_82498, 0.0), element(b_82498, 1.0), Value(t_82505)}; call(G.mix9_3634, undefined, t207175, uint32_t(3)); }), Value(((i_82504 == 0.0) || (i_82504 == n3_82499)))})}; invoke(t207172, NM(5), SITE(129422), t207173, uint32_t(1)); }); });
}
} }
return q2_82500;
}
// door 124481
Value w14048(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82756 = c[0]; 
(void)({ const Value t208106 = D9_82756; ({ const Value t208107[] = {TX(12835), Value(0.3), G.STITCH_3646, Value(0.75)}; invoke(t208106, NM(330), SITE(129893), t208107, uint32_t(4)); }); });
(void)({ const Value t208108 = D9_82756; ({ const Value t208109[] = {TX(12836), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t208108, NM(101), SITE(129894), t208109, uint32_t(2)); }); });
(void)({ const Value t208110 = D9_82756; ({ const Value t208111[] = {TX(12836), Value(0.4), TX(1435), Value(0.7)}; invoke(t208110, NM(450), SITE(129895), t208111, uint32_t(4)); }); });
(void)({ const Value t208112 = D9_82756; ({ const Value t208113[] = {TX(12837), Value(0.3), G.STITCH_3646, Value(0.6)}; invoke(t208112, NM(330), SITE(129896), t208113, uint32_t(4)); }); });
(void)({ const Value t208114 = D9_82756; ({ const Value t208115[] = {({ const Value t208116 = D9_82756; ({ const Value t208117[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t208116, NM(259), SITE(129897), t208117, uint32_t(5)); }); }), TX(1435)}; invoke(t208114, NM(101), SITE(129898), t208115, uint32_t(2)); }); });
(void)({ const Value t208118 = D9_82756; ({ const Value t208119[] = {TX(12838), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t208118, NM(362), SITE(129899), t208119, uint32_t(3)); }); });
(void)({ const Value t208120 = D9_82756; ({ const Value t208121[] = {TX(12839), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t208120, NM(101), SITE(129900), t208121, uint32_t(4)); }); });
(void)({ const Value t208122 = D9_82756; ({ const Value t208123[] = {TX(12840), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t208122, NM(330), SITE(129901), t208123, uint32_t(5)); }); });
return undefined;
}
// tube7 124632
Value f14058(Value t_82782, double w_82783, Value P14_82770, Value D9_82769) { 
(void)({ const Value t208305 = P14_82770; ({ const Value t208306[] = {({ const Value t208307 = D9_82769; ({ const Value t208308[] = {t_82782, Value(false)}; invoke(t208307, NM(702), SITE(129992), t208308, uint32_t(2)); }); }), Value((w_82783 + 0.7)), TX(1435), Value(0.6)}; invoke(t208305, NM(330), SITE(129993), t208306, uint32_t(4)); }); });
(void)({ const Value t208309 = P14_82770; ({ const Value t208310[] = {({ const Value t208311 = D9_82769; ({ const Value t208312[] = {t_82782, Value(false)}; invoke(t208311, NM(702), SITE(129994), t208312, uint32_t(2)); }); }), Value(w_82783), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t208309, NM(330), SITE(129995), t208310, uint32_t(4)); }); });
(void)({ const Value t208313 = P14_82770; ({ const Value t208314[] = {({ const Value t208315 = D9_82769; ({ const Value t208316[] = {({ const Value t208317 = t_82782; ({ const Value t208318[] = {Value(function(w14059, "", 1, {Value(w_82783)}, 2))}; invoke(t208317, NM(41), SITE(129996), t208318, uint32_t(1)); }); }), Value(false)}; invoke(t208315, NM(702), SITE(129997), t208316, uint32_t(2)); }); }), Value((w_82783 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t208313, NM(330), SITE(129998), t208314, uint32_t(4)); }); });
return undefined;
}
// door 124679
Value w14063(const Call& c) { (void)c;     Value D9_82798 = c[0]; 
(void)({ const Value t208374 = D9_82798; ({ const Value t208375[] = {({ const Value t208376 = D9_82798; ({ const Value t208377[] = {Value(0.0), Value(60.0)}; invoke(t208376, NM(1183), SITE(130025), t208377, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1435), Value(0.82)}), listed({Value(0.6), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1435), Value(0.06)})})}; invoke(t208374, NM(362), SITE(130026), t208375, uint32_t(2)); }); });
Value I2_82799 = TX(12876);
(void)({ const Value t208378 = D9_82798; ({ const Value t208379[] = {I2_82799, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t208378, NM(101), SITE(130027), t208379, uint32_t(2)); }); });
(void)({ const Value t208380 = D9_82798; ({ const Value t208381[] = {I2_82799, listed({listed({Value(0.0), TX(1435), Value(0.6)}), listed({Value(1.0), TX(1435), Value(0.0)})})}; invoke(t208380, NM(362), SITE(130028), t208381, uint32_t(2)); }); });
(void)({ const Value t208382 = D9_82798; ({ const Value t208383[] = {I2_82799, Value(0.5), TX(1435), Value(0.8)}; invoke(t208382, NM(450), SITE(130029), t208383, uint32_t(4)); }); });
for (Walk t208384(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t208384.next();) { const Value t208385 = listOf(t208384.now()); Value b_82800 = element(t208385, 0.0); Value h4_82801 = element(t208385, 1.0);
(void)({ const Value t208386 = D9_82798; ({ const Value t208387[] = {({ const Value t208388 = D9_82798; ({ const Value t208389[] = {b_82800, h4_82801, Value(0.6)}; invoke(t208388, NM(40), SITE(130030), t208389, uint32_t(3)); }); }), TX(2336)}; invoke(t208386, NM(101), SITE(130031), t208387, uint32_t(2)); }); });
}
(void)({ const Value t208390 = D9_82798; ({ const Value t208391[] = {TX(12877), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t208390, NM(330), SITE(130032), t208391, uint32_t(5)); }); });
(void)({ const Value t208392 = D9_82798; ({ const Value t208393[] = {({ const Value t208394 = D9_82798; ({ const Value t208395[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t208394, NM(259), SITE(130033), t208395, uint32_t(5)); }); }), TX(1435)}; invoke(t208392, NM(101), SITE(130034), t208393, uint32_t(2)); }); });
(void)({ const Value t208396 = D9_82798; ({ const Value t208397[] = {TX(12878), Value(0.9), TX(2336), Value(1.0), Value(2.0)}; invoke(t208396, NM(330), SITE(130035), t208397, uint32_t(5)); }); });
return undefined;
}
// tube7 124691
Value f14065(Value t_82806, double w_82807, Value P14_82803, Value D9_82802) { 
(void)({ const Value t208402 = P14_82803; ({ const Value t208403[] = {({ const Value t208404 = D9_82802; ({ const Value t208405[] = {t_82806, Value(false)}; invoke(t208404, NM(702), SITE(130038), t208405, uint32_t(2)); }); }), Value((w_82807 + 0.6)), TX(1435), Value(0.35)}; invoke(t208402, NM(330), SITE(130039), t208403, uint32_t(4)); }); });
(void)({ const Value t208406 = P14_82803; ({ const Value t208407[] = {({ const Value t208408 = D9_82802; ({ const Value t208409[] = {t_82806, Value(false)}; invoke(t208408, NM(702), SITE(130040), t208409, uint32_t(2)); }); }), Value(w_82807), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t208406, NM(330), SITE(130041), t208407, uint32_t(4)); }); });
(void)({ const Value t208410 = P14_82803; ({ const Value t208411[] = {({ const Value t208412 = D9_82802; ({ const Value t208413[] = {t_82806, Value(false)}; invoke(t208412, NM(702), SITE(130042), t208413, uint32_t(2)); }); }), Value((w_82807 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t208410, NM(330), SITE(130043), t208411, uint32_t(4)); }); });
(void)({ const Value t208414 = P14_82803; ({ const Value t208415[] = {({ const Value t208416 = D9_82802; ({ const Value t208417[] = {t_82806, Value(false)}; invoke(t208416, NM(702), SITE(130044), t208417, uint32_t(2)); }); }), Value((w_82807 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t208414, NM(330), SITE(130045), t208415, uint32_t(4)); }); });
return undefined;
}
// draw 125750
Value w14146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83116 = c[0]; Value box10_83117 = c[1]; Value q2_83118 = c[2]; 
if (({ Value t209694 = get(self, NM(301), SITE(130869)); !equal(t209694, get(q2_83118, NM(301), SITE(130870))); })) {
{
(void)({ const Value t209695 = get(q2_83118, NM(301), SITE(130871)); set(self, NM(301), t209695, SITE(130872)); t209695; });
(void)({ const Value t209696 = get(self, NM(836), SITE(130873)); ({ const Value t209697[] = {Value(0.0)}; invoke(t209696, NM(74), SITE(130874), t209697, uint32_t(1)); }); });
(void)({ const double t209700 = ({ const double t209699 = ({ const double t209698 = 0.0; set(self, NM(895), Value(t209698), SITE(130875)); t209698; }); set(self, NM(89), Value(t209699), SITE(130876)); t209699; }); set(self, NM(6), Value(t209700), SITE(130877)); t209700; });
}
}
(void)({ const Value t209701 = self; ({ const Value t209702[] = {q2_83118}; invoke(t209701, NM(512), SITE(130878), t209702, uint32_t(1)); }); });
Value D9_83119 = get(self, NM(836), SITE(130879)); Value k_83120 = get(q2_83118, NM(88), SITE(130880)); Value cx_83121 = ({ Value t209704 = get(box10_83117, NM(0), SITE(130881)); add(t209704, ({ const Value t209703 = get(q2_83118, NM(658), SITE(130882)); !t209703.none() ? t209703 : Value((num(get(box10_83117, NM(32), SITE(130883))) / 2.0)); })); }); Value cy_83122 = ({ Value t209705 = get(box10_83117, NM(33), SITE(130884)); add(t209705, get(q2_83118, NM(1732), SITE(130885))); }); Value L2_83123 = get(q2_83118, NM(77), SITE(130886)); Value sky2_83124 = ({ const Value t209706[] = {get(L2_83123, NM(399), SITE(130887)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L2_83123, NM(389), SITE(130888)))))}; call(G.mix10_3684, undefined, t209706, uint32_t(3)); }); Value lamp8_83125 = listed({Value(92.0), Value(90.0), Value(84.0)}); Value hi_83126 = ({ const Value t209707 = sky2_83124; ({ const Value t209708[] = {Value(function(w14147, "", 2, {lamp8_83125, q2_83118}, 2))}; invoke(t209707, NM(41), SITE(130889), t209708, uint32_t(1)); }); }); Value low9_83127 = ({ const Value t209709 = L2_83123; ({ const Value t209710[] = {listed({Value(54.0), Value(60.0), Value(58.0)})}; invoke(t209709, NM(393), SITE(130890), t209710, uint32_t(1)); }); });
(void)({ const Value t209711 = x_83116; invoke(t209711, NM(54), SITE(130891), nullptr, uint32_t(0)); });
(void)({ const Value t209712 = x_83116; invoke(t209712, NM(148), SITE(130892), nullptr, uint32_t(0)); });
(void)({ const Value t209713 = x_83116; ({ const Value t209714[] = {get(box10_83117, NM(0), SITE(130893)), get(box10_83117, NM(33), SITE(130894)), get(box10_83117, NM(32), SITE(130895)), get(box10_83117, NM(103), SITE(130896))}; invoke(t209713, NM(391), SITE(130897), t209714, uint32_t(4)); }); });
(void)({ const Value t209715 = x_83116; invoke(t209715, NM(414), SITE(130898), nullptr, uint32_t(0)); });

(void)f14148(Value(function(w14149, "", 4, {x_83116}, 2)), x_83116, D9_83119, cx_83121, k_83120, cy_83122);
(void)({ const Value t209717 = ({ const Value t209716[] = {low9_83127, Value(0.26)}; call(G.css6_3685, undefined, t209716, uint32_t(2)); }); set(x_83116, NM(49), t209717, SITE(130899)); t209717; });
(void)({ const Value t209718 = x_83116; invoke(t209718, NM(74), SITE(130900), nullptr, uint32_t(0)); });
(void)f14148(Value(function(w14150, "", 4, {x_83116}, 2)), x_83116, D9_83119, cx_83121, k_83120, cy_83122);
(void)({ const Value t209720 = ({ const Value t209719[] = {hi_83126, Value(0.56)}; call(G.css6_3685, undefined, t209719, uint32_t(2)); }); set(x_83116, NM(49), t209720, SITE(130901)); t209720; });
(void)({ const Value t209721 = x_83116; invoke(t209721, NM(74), SITE(130902), nullptr, uint32_t(0)); });
(void)f14148(Value(function(w14151, "", 4, {x_83116}, 2)), x_83116, D9_83119, cx_83121, k_83120, cy_83122);
(void)({ const Value t209725 = ({ const Value t209722[] = {({ const Value t209723 = low9_83127; ({ const Value t209724[] = {Value(function(w14152, "", 1, {}, 2))}; invoke(t209723, NM(41), SITE(130903), t209724, uint32_t(1)); }); }), Value(0.42)}; call(G.css6_3685, undefined, t209722, uint32_t(2)); }); set(x_83116, NM(146), t209725, SITE(130904)); t209725; });
(void)({ const double t209726 = 0.7; set(x_83116, NM(147), Value(t209726), SITE(130905)); t209726; });
(void)({ const Value t209727 = x_83116; invoke(t209727, NM(150), SITE(130906), nullptr, uint32_t(0)); });
if (truthy(({ const Value t209728 = get(self, NM(895), SITE(130907)); truthy(t209728) ? t209728 : Value(less(get(self, NM(603), SITE(130908)), Value(0.02), 1)); }))) {
for (Walk t209729(({ const Value t209731 = self; ({ const Value t209732[] = {get(q2_83118, NM(301), SITE(130909))}; invoke(t209731, NM(1082), SITE(130910), t209732, uint32_t(1)); }); })); t209729.next();) { const Value t209730 = listOf(t209729.now()); Value fx2_83147 = element(t209730, 0.0); Value fy2_83148 = element(t209730, 1.0); Value r0_83149 = element(t209730, 2.0); Value r12_83150 = element(t209730, 3.0); Value dir_83151 = element(t209730, 4.0); Value u0_83152 = element(t209730, 5.0); Value u1_83153 = element(t209730, 6.0);
{
double w_83154 = ({ Value t209734 = add(u0_83152, Value(({ double t209733 = (num(u1_83153) - num(u0_83152)); (t209733 * num(get(self, NM(6), SITE(130911)))); }))); (num(t209734) * G.RAD9_3683); });
(void)({ const Value t209735 = TX(51); set(x_83116, NM(126), t209735, SITE(130912)); t209735; });
(void)({ const Value t209736 = TX(12997); set(x_83116, NM(146), t209736, SITE(130913)); t209736; });
(void)({ const double t209737 = Jmax(1.2, (0.95 * num(k_83120))); set(x_83116, NM(147), Value(t209737), SITE(130914)); t209737; });
(void)({ const Value t209738 = x_83116; invoke(t209738, NM(148), SITE(130915), nullptr, uint32_t(0)); });
(void)({ const Value t209739 = x_83116; ({ const Value t209740[] = {f14153(r0_83149, cx_83121, fx2_83147, w_83154, dir_83151, k_83120), Value(f14154(r0_83149, cy_83122, fy2_83148, w_83154, k_83120))}; invoke(t209739, NM(149), SITE(130916), t209740, uint32_t(2)); }); });
(void)({ const Value t209741 = x_83116; ({ const Value t209742[] = {f14153(r12_83150, cx_83121, fx2_83147, w_83154, dir_83151, k_83120), Value(f14154(r12_83150, cy_83122, fy2_83148, w_83154, k_83120))}; invoke(t209741, NM(62), SITE(130917), t209742, uint32_t(2)); }); });
(void)({ const Value t209743 = x_83116; invoke(t209743, NM(150), SITE(130918), nullptr, uint32_t(0)); });
(void)({ const double t209744 = Jmax(1.6, (1.5 * num(k_83120))); set(x_83116, NM(147), Value(t209744), SITE(130919)); t209744; });
(void)({ const Value t209745 = x_83116; invoke(t209745, NM(148), SITE(130920), nullptr, uint32_t(0)); });
(void)({ const Value t209746 = x_83116; ({ const Value t209747[] = {f14153(Value(0.0), cx_83121, fx2_83147, w_83154, dir_83151, k_83120), Value(f14154(Value(0.0), cy_83122, fy2_83148, w_83154, k_83120))}; invoke(t209746, NM(149), SITE(130921), t209747, uint32_t(2)); }); });
(void)({ const Value t209748 = x_83116; ({ const Value t209749[] = {f14153(Value((num(add(r0_83149, r12_83150)) / 2.0)), cx_83121, fx2_83147, w_83154, dir_83151, k_83120), Value(f14154(Value((num(add(r0_83149, r12_83150)) / 2.0)), cy_83122, fy2_83148, w_83154, k_83120))}; invoke(t209748, NM(62), SITE(130922), t209749, uint32_t(2)); }); });
(void)({ const Value t209750 = x_83116; invoke(t209750, NM(150), SITE(130923), nullptr, uint32_t(0)); });
(void)({ const Value t209752 = ({ const Value t209751[] = {hi_83126, Value(0.16)}; call(G.css6_3685, undefined, t209751, uint32_t(2)); }); set(x_83116, NM(146), t209752, SITE(130924)); t209752; });
(void)({ const double t209753 = 0.7; set(x_83116, NM(147), Value(t209753), SITE(130925)); t209753; });
(void)({ const Value t209754 = x_83116; invoke(t209754, NM(148), SITE(130926), nullptr, uint32_t(0)); });
(void)({ const Value t209755 = x_83116; ({ const Value t209756[] = {f14153(Value(2.0), cx_83121, fx2_83147, w_83154, dir_83151, k_83120), Value(({ double t209757 = f14154(Value(2.0), cy_83122, fy2_83148, w_83154, k_83120); (t209757 - (0.45 * num(k_83120))); }))}; invoke(t209755, NM(149), SITE(130927), t209756, uint32_t(2)); }); });
(void)({ const Value t209758 = x_83116; ({ const Value t209759[] = {f14153(Value((num(add(r0_83149, r12_83150)) / 2.0)), cx_83121, fx2_83147, w_83154, dir_83151, k_83120), Value(({ double t209760 = f14154(Value((num(add(r0_83149, r12_83150)) / 2.0)), cy_83122, fy2_83148, w_83154, k_83120); (t209760 - (0.45 * num(k_83120))); }))}; invoke(t209758, NM(62), SITE(130928), t209759, uint32_t(2)); }); });
(void)({ const Value t209761 = x_83116; invoke(t209761, NM(150), SITE(130929), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t209762 = x_83116; invoke(t209762, NM(61), SITE(130930), nullptr, uint32_t(0)); });
return undefined;
}
// lamp 126030
Value w14211(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp6_3762;
}
// mug 126035
Value w14216(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_3738;
}
// g 126221
Value w14254(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83247 = c[0]; Value b_83248 = c[1]; Value c2_83249 = c[2]; Value d_83250 = c[3]; Value s2_83251 = restArgs(c, 4); 
Value q2_83252 = ({ const Value t209917 = get(self, NM(0), SITE(131032)); ({ const Value t209918[] = {a2_83247, b_83248, c2_83249, d_83250}; invoke(t209917, NM(66), SITE(131033), t209918, uint32_t(4)); }); });
(void)({ const Value t209919 = s2_83251; ({ const Value t209920[] = {Value(function(w14255, "", 1, {q2_83252}, 2))}; invoke(t209919, NM(12), SITE(131034), t209920, uint32_t(1)); }); });
return q2_83252;
}
// function 126223
Value w14255(const Call& c) { (void)c;   const Value q2_83252 = c.fn->held_()[0];  const Value t209921 = listOf(c[0]); Value u_83253 = element(t209921, 0.0); Value v_83254 = element(t209921, 1.0); 
return ({ const Value t209922 = q2_83252; ({ const Value t209923[] = {u_83253, v_83254}; invoke(t209922, NM(68), SITE(131035), t209923, uint32_t(2)); }); });
}
// turbo 126489
Value w14278(const Call& c) { Globals& G = *now_; (void)c;     Value p_83347 = c[0]; Value t210145 = c[1]; if (t210145.undef()) t210145 = Value(object()); Value s2_83348 = t210145; 
Value C3_83349 = (truthy(get(s2_83348, NM(1321), SITE(131168))) ? TX(2399) : TX(13028)); Value H5_83350 = (truthy(get(s2_83348, NM(1321), SITE(131169))) ? TX(13029) : G.RUST3_3704);
(void)({ const Value t210146 = p_83347; ({ const Value t210147[] = {TX(13030), H5_83350}; invoke(t210146, NM(285), SITE(131170), t210147, uint32_t(2)); }); });
(void)({ const Value t210148 = p_83347; ({ const Value t210149[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(13031)}; invoke(t210148, NM(133), SITE(131171), t210149, uint32_t(4)); }); });
(void)({ const Value t210150 = p_83347; ({ const Value t210151[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(2404)}; invoke(t210150, NM(313), SITE(131172), t210151, uint32_t(5)); }); });
(void)({ const Value t210152 = p_83347; ({ const Value t210153[] = {Value(0.085), Value(0.1), Value(0.085), C3_83349}; invoke(t210152, NM(133), SITE(131173), t210153, uint32_t(4)); }); });
(void)({ const Value t210154 = p_83347; ({ const Value t210155[] = {Value(0.085), Value(0.1), Value(0.045), TX(2397)}; invoke(t210154, NM(133), SITE(131174), t210155, uint32_t(4)); }); });
(void)({ const Value t210156 = p_83347; ({ const Value t210157[] = {Value(0.085), Value(0.1), Value(function(w14279, "", 1, {}, 2)), ({ const Value t210158 = get(s2_83348, NM(644), SITE(131175)); truthy(t210158) ? t210158 : Value(0.0); })}; invoke(t210156, NM(546), SITE(131176), t210157, uint32_t(4)); }); });
(void)({ const Value t210159 = p_83347; ({ const Value t210160[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C3_83349}; invoke(t210159, NM(702), SITE(131177), t210160, uint32_t(2)); }); });
return undefined;
}
// spanner 126601
Value w14291(const Call& c) { (void)c;     Value p_83395 = c[0]; Value L2_83396 = c[1]; Value t210335 = c[2]; if (t210335.undef()) t210335 = TX(3754); Value c2_83397 = t210335; 
(void)({ const Value t210336 = p_83395; ({ const Value t210337[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L2_83396) - 0.02))})}), c2_83397, Value(0.016)}; invoke(t210336, NM(330), SITE(131262), t210337, uint32_t(3)); }); });
(void)({ const Value t210338 = p_83395; ({ const Value t210339[] = {Value(0.0), Value((num(L2_83396) - 0.012)), Value(0.02), Value(0.0), c2_83397, Value(0.012)}; invoke(t210338, NM(133), SITE(131263), t210339, uint32_t(6)); }); });
(void)({ const Value t210340 = p_83395; ({ const Value t210341[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_83397, Value(0.013)}; invoke(t210340, NM(162), SITE(131264), t210341, uint32_t(7)); }); });
return undefined;
}
// gears 126897
Value w14335(const Call& c) { Globals& G = *now_; (void)c;     Value p_83541 = c[0]; 
(void)({ const Value t210827 = p_83541; ({ const Value t210828[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL6_3703, Value(0.02)}; invoke(t210827, NM(381), SITE(131540), t210828, uint32_t(3)); }); });
(void)({ const Value t210829 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t210830[] = {Value(function(w14336, "", 1, {p_83541}, 2))}; invoke(t210829, NM(12), SITE(131541), t210830, uint32_t(1)); }); });
return undefined;
}
// function 127133
Value w14371(const Call& c) { Globals& G = *now_; (void)c;     Value p3_83620 = c[0]; 
(void)({ const Value t210992 = p3_83620; ({ const Value t210993[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(3941), Value(0.03)}; invoke(t210992, NM(330), SITE(131638), t210993, uint32_t(3)); }); });
(void)({ const Value t210994 = p3_83620; ({ const Value t210995[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(2486), G.INK6_3767, Value(0.008)}; invoke(t210994, NM(702), SITE(131639), t210995, uint32_t(4)); }); });
(void)({ const Value t210996 = p3_83620; ({ const Value t210997[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(13194), Value(0.0)}; invoke(t210996, NM(702), SITE(131640), t210997, uint32_t(3)); }); });
return undefined;
}
// step 127377
Value w14394(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_83699 = c[0]; Value dt_83700 = c[1]; Value wind_83701 = c[2]; 
bool on13_83702 = less(get(t_83699, NM(2178), SITE(131722)), Value(0.0), 1); double want_83703 = (on13_83702 ? ({ double t211160 = (0.75 * num(({ const Value t211158[] = {Value(((num(get(t_83699, NM(3161), SITE(131723))) - 430.0) / 420.0))}; call(G.clamp17_3789, undefined, t211158, uint32_t(1)); }))); (t211160 + (0.25 * num(({ const Value t211159[] = {Value(((num(get(t_83699, NM(2436), SITE(131724))) - 70.0) / 40.0))}; call(G.clamp17_3789, undefined, t211159, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t211161 = self; const Value t211163 = get(t211161, NM(1735), SITE(131725)); const Value t211164 = add(t211163, Value(({ double t211165 = (want_83703 - num(get(self, NM(1735), SITE(131726)))); (t211165 * Jmin(1.0, (num(dt_83700) / (less(Value(want_83703), get(self, NM(1735), SITE(131727)), 1) ? 5.0 : 22.0)))); }))); set(t211161, NM(1735), t211164, SITE(131728)); t211164; });
(void)({ const Value t211166 = self; const Value t211168 = get(t211166, NM(398), SITE(131729)); const Value t211169 = add(t211168, Value(({ double t211170 = (num(wind_83701) - num(get(self, NM(398), SITE(131730)))); (t211170 * Jmin(1.0, (num(dt_83700) * 2.0))); }))); set(t211166, NM(398), t211169, SITE(131731)); t211169; });
(void)({ const Value t211171 = self; const Value t211173 = get(t211171, NM(90), SITE(131732)); const Value t211174 = add(t211173, dt_83700); set(t211171, NM(90), t211174, SITE(131733)); t211174; });
for (Walk t211175(get(self, NM(330), SITE(131734))); t211175.next();) { Value q2_83704 = t211175.now();
(void)({ const Value t211176 = q2_83704; const Value t211178 = get(t211176, NM(1151), SITE(131735)); const Value t211179 = add(t211178, Value((num(dt_83700) * (1.0 + (num(get(self, NM(398), SITE(131736))) * 0.12))))); set(t211176, NM(1151), t211179, SITE(131737)); t211179; });
}
if (truthy(({ const Value t211180 = get(self, NM(330), SITE(131738)); ({ const Value t211181[] = {Value(function(w14395, "", 1, {}, 2))}; invoke(t211180, NM(8), SITE(131739), t211181, uint32_t(1)); }); }))) {
(void)({ const Value t211184 = ({ const Value t211182 = get(self, NM(330), SITE(131740)); ({ const Value t211183[] = {Value(function(w14396, "", 1, {}, 2))}; invoke(t211182, NM(4), SITE(131741), t211183, uint32_t(1)); }); }); set(self, NM(330), t211184, SITE(131742)); t211184; });
}
if (((({ const Value t211185 = self; const Value t211187 = get(t211185, NM(831), SITE(131743)); const double t211188 = (num(t211187) - num(dt_83700)); set(t211185, NM(831), Value(t211188), SITE(131744)); t211188; }) <= 0.0) && less(get(self, NM(1735), SITE(131745)), Value(0.12), 1))) {
{
Value R3_83707 = get(global(NM(39), SITE(131746)), NM(1283), SITE(131747)); Value h4_83708 = get(self, NM(1735), SITE(131748));
if (less(lengthOf(get(self, NM(330), SITE(131749)), SITE(131750)), Value(5.0), 0)) {
(void)({ const Value t211189 = get(self, NM(330), SITE(131751)); ({ const Value t211190[] = {made(SHAPE(1985), {Value(((num(call(R3_83707, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t211192 = (0.13 + ({ double t211191 = (0.22 * num(call(R3_83707, undefined, nullptr, uint32_t(0)))); (t211191 * num(call(R3_83707, undefined, nullptr, uint32_t(0)))); })); (t211192 + (0.06 * num(h4_83708))); })), Value(({ double t211193 = (0.28 + (0.42 * num(call(R3_83707, undefined, nullptr, uint32_t(0))))); (t211193 * (0.6 + (0.5 * num(h4_83708)))); })), Value((0.45 + (0.6 * num(call(R3_83707, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R3_83707, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R3_83707, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t211194 = double(i32(num(add(get(self, NM(304), SITE(131752)), Value(7717.0)))) | i32(0.0)); set(self, NM(304), Value(t211194), SITE(131753)); t211194; }))})}; invoke(t211189, NM(5), SITE(131754), t211190, uint32_t(1)); }); });
}
(void)({ const double t211197 = ({ double t211196 = (0.15 + ({ double t211195 = (0.8 * num(call(R3_83707, undefined, nullptr, uint32_t(0)))); (t211195 * num(call(R3_83707, undefined, nullptr, uint32_t(0)))); })); (t211196 / num(add(Value(0.4), h4_83708))); }); set(self, NM(831), Value(t211197), SITE(131755)); t211197; });
}
}
return undefined;
}
// spray 127782
Value w14438(const Call& c) { Globals& G = *now_; (void)c;     Value o_83903 = c[0]; Value u_83904 = c[1]; 
(void)({ const Value t211516[] = {o_83903, Value((G.STAND2_3823 - 0.1)), Value(9.0), Value(8.0), TX(930), TX(691)}; call(G.pose2_3839, undefined, t211516, uint32_t(6)); });
(void)({ const double t211517 = 0.24; put(o_83903, Value(3.0), Value(t211517)); t211517; });
(void)({ const double t211518 = (-0.26); put(o_83903, Value(6.0), Value(t211518)); t211518; });
(void)({ const double t211519 = ((-18.0) * G.D5_3799); put(o_83903, Value(8.0), Value(t211519)); t211519; });
(void)({ const double t211520 = (G.AN_3819 + 0.05); put(o_83903, Value(7.0), Value(t211520)); t211520; });
(void)({ const Value t211521 = o_83903; const Value t211522 = Value(11.0); const Value t211523 = element(t211521, t211522); const Value t211524 = add(t211523, Value((0.05 * std::sin((num(u_83904) * 2.7))))); put(t211521, t211522, t211524); t211524; });
(void)({ const Value t211525 = o_83903; const Value t211526 = Value(12.0); const Value t211527 = element(t211525, t211526); const Value t211528 = add(t211527, Value((0.06 * std::sin((num(u_83904) * 3.9))))); put(t211525, t211526, t211528); t211528; });
return undefined;
}
// stand 130187
Value w14589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84893 = c[0]; Value u_84894 = c[1]; Value h4_84895 = c[2]; Value pitch_84896 = c[3]; Value heave_84897 = c[4]; Value lie2_84898 = c[5]; 
Value C3_84899 = get(self, NM(127), SITE(134718)); Value s2_84900 = get(self, NM(296), SITE(134719)); double big3_84901 = Jmin(1.0, num(h4_84895)); Value k_84902 = get(C3_84899, NM(9), SITE(134720)); double heavy_84903 = ((equal(k_84902, TX(1298)) || equal(k_84902, TX(3598))) ? 0.35 : 1.0); double sw_84904 = (1.0 - std::exp(((-Jmax(0.0, (num(u_84894) - 0.03))) * 5.5))); double way2_84905 = ({ const double t214827 = (less(element(s2_84900, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(1212), Value(t214827), SITE(134721)); t214827; });
(void)({ const double t214828 = ((((way2_84905 * (0.06 + (0.17 * std::fabs(num(element(s2_84900, 0.0)))))) * big3_84901) * sw_84904) * heavy_84903); set(p_84893, NM(828), Value(t214828), SITE(134722)); t214828; });
(void)({ const double t214831 = ({ double t214830 = (-std::sin(num(get(p_84893, NM(828), SITE(134723))))); (t214830 * ({ double t214829 = (num(get(C3_84899, NM(11), SITE(134724))) / 2.0); (t214829 - num(get(p_84893, NM(1738), SITE(134725)))); })); }); set(p_84893, NM(301), Value(t214831), SITE(134726)); t214831; });
(void)({ const double t214834 = ({ double t214833 = ({ double t214832 = ((((way2_84905 * 0.1) * big3_84901) * heavy_84903) * std::exp(((-num(u_84894)) * 2.6))); (t214832 * std::sin(((num(u_84894) * G.TAU61_3885) * 1.35))); }); (t214833 + ((num(element(s2_84900, 1.0)) * 0.012) * big3_84901)); }); set(p_84893, NM(652), Value(t214834), SITE(134727)); t214834; });
(void)({ const Value t214835 = heave_84897; set(p_84893, NM(104), t214835, SITE(134728)); t214835; });
if (truthy(pitch_84896)) {
(void)({ const Value t214836 = self; ({ const Value t214837[] = {p_84893, pitch_84896, get(C3_84899, NM(473), SITE(134729))}; invoke(t214836, NM(109), SITE(134730), t214837, uint32_t(3)); }); });
}
if (less(lie2_84898, Value(0.0), 1)) {
{
(void)({ const double t214839 = ({ double t214838 = ((way2_84905 * num(lie2_84898)) * 82.0); (t214838 * G.D6_3886); }); set(p_84893, NM(652), Value(t214839), SITE(134731)); t214839; });
(void)({ const Value t214840 = p_84893; const Value t214842 = get(t214840, NM(104), SITE(134732)); const Value t214843 = add(t214842, Value((0.16 * num(lie2_84898)))); set(t214840, NM(104), t214843, SITE(134733)); t214843; });
(void)({ const Value t214844 = p_84893; const Value t214846 = get(t214844, NM(323), SITE(134734)); const double t214847 = (num(t214846) * (1.0 - num(lie2_84898))); set(t214844, NM(323), Value(t214847), SITE(134735)); t214847; });
}
}
return undefined;
}
// blaze 130665
Value w14618(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85295 = c[0]; Value q2_85296 = c[1]; Value time_85297 = c[2]; Value in__85298 = c[3]; 
Value f3_85299 = get(self, NM(1219), SITE(135455));
if (less(f3_85299, Value(0.02), 0)) {
return undefined;
}
double m3_85300 = 70.0; double W6_85301 = 256.0; double H5_85302 = 256.0;
(void)({ const Value t215692 = self; ({ const Value t215693[] = {A3_85295, TX(4735), Value(W6_85301), Value(H5_85302), Value(m3_85300), Value(function(w14619, "", 1, {Value(W6_85301), Value(H5_85302), Value(m3_85300), f3_85299, time_85297, self}, 2)), ({ const Value t215694 = self; ({ const Value t215695[] = {A3_85295, q2_85296, ({ const Value t215696 = self; invoke(t215696, NM(1780), SITE(135456), nullptr, uint32_t(0)); }), get(get(self, NM(702), SITE(135457)), NM(301), SITE(135458)), Value((({ Value t215701 = get(get(self, NM(127), SITE(135459)), NM(103), SITE(135460)); (num(t215701) * (0.52 - (0.2 * num(({ const Value t215700 = ({ Value t215698; t215698 = ({ const Value t215699 = get(get(self, NM(623), SITE(135461)), NM(2003), SITE(135462)); if (t215699.none()) goto L215697; get(t215699, NM(2692), SITE(135463)); }); L215697: t215698; }); truthy(t215700) ? t215700 : Value(0.0); }))))); }) - (4.0 / m3_85300)))}; invoke(t215694, NM(6), SITE(135464), t215695, uint32_t(5)); }); }), null, ({ const Value t215702 = in__85298; truthy(t215702) ? t215702 : Value(true); })}; invoke(t215692, NM(1599), SITE(135465), t215693, uint32_t(9)); }); });
return undefined;
}
// clean2 131604
Value w14725(const Call& c) { Globals& G = *now_; (void)c;     Value v_85677 = c[0]; 
return ({ const Value t216951 = ({ const Value t216949 = ({ const Value t216948 = ({ const Value t216946 = ({ const Value t216944 = Value(toStr(({ const Value t216943 = v_85677; !t216943.none() ? t216943 : TX(26); }))); ({ const Value t216945[] = {regex(TX(13320), "g"), TX(335)}; invoke(t216944, NM(1653), SITE(136795), t216945, uint32_t(2)); }); }); ({ const Value t216947[] = {regex(TX(1400), "g"), TX(335)}; invoke(t216946, NM(1653), SITE(136796), t216947, uint32_t(2)); }); }); invoke(t216948, NM(1034), SITE(136797), nullptr, uint32_t(0)); }); ({ const Value t216950[] = {Value(0.0), Value(G.LONG6_3930)}; invoke(t216949, NM(358), SITE(136798), t216950, uint32_t(2)); }); }); invoke(t216951, NM(1034), SITE(136799), nullptr, uint32_t(0)); });
}
// function 131867
Value w14759(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t217251 = self; invoke(t217251, NM(3313), SITE(137123), nullptr, uint32_t(0)); });
}
// function 132567
Value w14813(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_85914 = c[0]; 
return ({ const Value t217922 = get(v_85914, NM(355), SITE(137803)); !truthy(t217922) ? t217922 : Value((({ Value t217921 = get(self, NM(89), SITE(137804)); (num(t217921) - num(get(v_85914, NM(320), SITE(137805)))); }) < 1.6)); });
}
// function 132910
Value w14859(const Call& c) { (void)c;   const Value below2_86068 = c.fn->held_()[0];  Value p_86072 = c[0]; 
return ({ const bool t218565 = less(get(p_86072, NM(3358), SITE(138425)), below2_86068, 1); t218565 ? Value(t218565) : get(p_86072, NM(3346), SITE(138426)); });
}
// function 133294
Value w14971(const Call& c) { Globals& G = *now_; (void)c;     Value e_86268 = c[0]; 
return Value((({ Value t219579 = ({ const Value t219576[] = {e_86268, TX(2013), TX(7451), TX(314), TX(13511)}; call(G.at9_3969, undefined, t219576, uint32_t(5)); }); (num(t219579) * num(({ const Value t219577 = e_86268; ({ const Value t219578[] = {Value((-2.0)), Value(3.0)}; invoke(t219577, NM(493), SITE(139148), t219578, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133348
Value w15021(const Call& c) { Globals& G = *now_; (void)c;     Value e_86318 = c[0]; 
return Value((({ double t219904 = ({ Value t219901 = ({ const Value t219898[] = {e_86318, TX(13525), TX(314), TX(13523), TX(2111), TX(13524)}; call(G.at9_3969, undefined, t219898, uint32_t(6)); }); (num(t219901) * num(({ const Value t219899 = e_86318; ({ const Value t219900[] = {Value((-2.0)), Value(3.0)}; invoke(t219899, NM(493), SITE(139306), t219900, uint32_t(2)); }); }))); }); (t219904 * num(({ const Value t219902 = e_86318; ({ const Value t219903[] = {Value(112.0), Value(206.0)}; invoke(t219902, NM(510), SITE(139307), t219903, uint32_t(2)); }); }))); }) * 1.1));
}
// function 133372
Value w15043(const Call& c) { Globals& G = *now_; (void)c;     Value e_86340 = c[0]; 
return Value((({ Value t220117 = ({ Value t220113 = ({ const Value t220109 = e_86340; ({ const Value t220110[] = {TX(253)}; invoke(t220109, NM(6), SITE(139389), t220110, uint32_t(1)); }); }); add(t220113, Value((0.4 * num(({ const Value t220111 = e_86340; ({ const Value t220112[] = {Value(500.0)}; invoke(t220111, NM(346), SITE(139390), t220112, uint32_t(1)); }); }))))); }); (num(t220117) * num(({ Value t220116 = ({ const Value t220114[] = {e_86340, Value(6.5), Value(9.2)}; call(G.hours_3970, undefined, t220114, uint32_t(3)); }); add(t220116, ({ const Value t220115[] = {e_86340, Value(18.0), Value(20.6)}; call(G.hours_3970, undefined, t220115, uint32_t(3)); })); }))); }) * 0.5));
}
// function 133382
Value w15053(const Call& c) { Globals& G = *now_; (void)c;     Value e_86350 = c[0]; 
return Value((({ double t220198 = ({ Value t220194 = ({ const Value t220191[] = {e_86350, TX(2127), TX(7451), TX(13509), TX(13543), TX(13510), TX(2013)}; call(G.at9_3969, undefined, t220191, uint32_t(7)); }); (num(t220194) * num(add(({ const Value t220192 = e_86350; ({ const Value t220193[] = {Value(1600.0)}; invoke(t220192, NM(346), SITE(139423), t220193, uint32_t(1)); }); }), Value(0.4)))); }); (t220198 * num(({ Value t220197 = ({ const Value t220195[] = {e_86350, Value(6.0), Value(9.0)}; call(G.hours_3970, undefined, t220195, uint32_t(3)); }); add(t220197, Value((0.8 * num(({ const Value t220196[] = {e_86350, Value(15.5), Value(18.4)}; call(G.hours_3970, undefined, t220196, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 133441
Value w15101(const Call& c) { Globals& G = *now_; (void)c;     Value e_86401 = c[0]; 
return Value(({ Value t220441 = ({ const Value t220440[] = {get(e_86401, NM(398), SITE(139555)), Value(2.0), Value(5.0)}; call(G.up3_3967, undefined, t220440, uint32_t(3)); }); (num(t220441) * num(get(e_86401, NM(389), SITE(139556)))); }));
}
// function 133448
Value w15108(const Call& c) { (void)c;     Value e_86408 = c[0]; 
return Value(1.0);
}
// function 133628
Value w15232(const Call& c) { (void)c;     Value e_86537 = c[0]; 
return Value(({ double t221252 = ({ Value t221249 = ({ const Value t221245 = e_86537; ({ const Value t221246[] = {TX(2136), TX(253), TX(13503)}; invoke(t221245, NM(6), SITE(139980), t221246, uint32_t(3)); }); }); (num(t221249) * num(({ const Value t221247 = e_86537; ({ const Value t221248[] = {Value((-3.0)), Value(2.0)}; invoke(t221247, NM(493), SITE(139981), t221248, uint32_t(2)); }); }))); }); (t221252 * num(add(Value(0.3), ({ const Value t221250 = e_86537; ({ const Value t221251[] = {Value(35.0), Value(230.0)}; invoke(t221250, NM(510), SITE(139982), t221251, uint32_t(2)); }); })))); }));
}
// sense 133695
Value w15270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86578 = c[0]; 
const Value t221538 = o_86578; needObject(t221538); Value land_86579 = get(t221538, NM(287), SITE(140168)); Value t221539 = get(t221538, NM(605), SITE(140169)); if (t221539.undef()) t221539 = Value(object()); Value a2_86580 = t221539; Value t221540 = get(t221538, NM(292), SITE(140170)); if (t221540.undef()) t221540 = Value(12.0); Value hour_86581 = t221540; Value t221541 = get(t221538, NM(389), SITE(140171)); if (t221541.undef()) t221541 = Value(160.0); Value day17_86582 = t221541; Value t221542 = get(t221538, NM(510), SITE(140172)); if (t221542.undef()) t221542 = Value(2026.0); Value year_86583 = t221542; Value region2_86584 = (truthy(({ const Value t221547 = get(a2_86580, NM(491), SITE(140174)); !truthy(t221547) ? t221547 : Value(({ Value t221546 = ({ Value t221544; t221544 = ({ const Value t221545 = element(G.TAG_3991, land_86579); if (t221545.none()) goto L221543; element(t221545, get(a2_86580, NM(491), SITE(140175))); }); L221543: t221544; }); !equal(t221546, ({ 0.0; undefined; })); })); })) ? get(a2_86580, NM(491), SITE(140173)) : element(G.HOME3_3992, land_86579)); Value h4_86585 = ({ const Value t221548 = get(a2_86580, NM(481), SITE(140176)); !t221548.none() ? t221548 : Value(300.0); }); Value tags_86586 = ({ const Value t221549[] = {({ const Value t221554 = ({ const Value t221553 = ({ Value t221551; t221551 = ({ const Value t221552 = element(G.TAG_3991, land_86579); if (t221552.none()) goto L221550; element(t221552, region2_86584); }); L221550: t221551; }); truthy(t221553) ? t221553 : TX(26); }); ({ const Value t221555[] = {TX(335)}; invoke(t221554, NM(45), SITE(140177), t221555, uint32_t(1)); }); })}; construct(global(NM(161), SITE(140178)), t221549, uint32_t(1)); });
if ((equal(land_86579, TX(19)) || (equal(region2_86584, TX(314)) && equal(land_86579, TX(12))))) {
{
if (less(h4_86585, Value(1950.0), 1)) {
(void)({ const Value t221556 = tags_86586; ({ const Value t221557[] = {TX(1735)}; invoke(t221556, NM(611), SITE(140179), t221557, uint32_t(1)); }); });
}
if (less(h4_86585, Value(1300.0), 0)) {
(void)({ const Value t221558 = tags_86586; ({ const Value t221559[] = {TX(13492)}; invoke(t221558, NM(611), SITE(140180), t221559, uint32_t(1)); }); });
}
if (less(h4_86585, Value(2300.0), 1)) {
(void)({ const Value t221560 = tags_86586; ({ const Value t221561[] = {TX(1681)}; invoke(t221560, NM(611), SITE(140181), t221561, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t221564 = get(a2_86580, NM(290), SITE(140182)); !truthy(t221564) ? t221564 : Value(!truthy(({ const Value t221562 = tags_86586; ({ const Value t221563[] = {TX(253)}; invoke(t221562, NM(10), SITE(140183), t221563, uint32_t(1)); }); }))); }))) {
(void)({ const Value t221565 = tags_86586; ({ const Value t221566[] = {TX(253)}; invoke(t221565, NM(573), SITE(140184), t221566, uint32_t(1)); }); });
}
double doy_86587 = (Jmod((Jmod((num(add(day17_86582, Value(std::floor((num(hour_86581) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_86588 = Jmod((Jmod(num(hour_86581), 24.0) + 24.0), 24.0); Value sun_86589 = ({ const Value t221573 = get(o_86578, NM(388), SITE(140185)); !t221573.none() ? t221573 : Value((truthy(({ Value t221571; t221571 = ({ const Value t221572 = get(o_86578, NM(308), SITE(140191)); if (t221572.none()) goto L221570; get(t221572, NM(432), SITE(140192)); }); L221570: t221571; })) ? ({ Value t221569 = get(get(({ const Value t221567 = get(o_86578, NM(308), SITE(140186)); ({ const Value t221568[] = {hour_86581}; invoke(t221567, NM(432), SITE(140187), t221568, uint32_t(1)); }); }), NM(388), SITE(140188)), NM(435), SITE(140189)); (num(t221569) * G.DEG_3990); }) : (less(get(o_86578, NM(79), SITE(140190)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_86590 = (truthy(get(o_86578, NM(406), SITE(140193))) ? (hr_86588 < 12.5) : (hr_86588 < 12.8)); Value rain2_86591 = ({ const Value t221574[] = {((({ Value t221578 = get(a2_86580, NM(606), SITE(140197)); !equal(t221578, ({ 0.0; undefined; })); }) && !truthy(get(a2_86580, NM(569), SITE(140198)))) ? ({ const Value t221575 = get(a2_86580, NM(293), SITE(140194)); !t221575.none() ? t221575 : Value(0.0); }) : ({ const Value t221577 = ({ const Value t221576 = get(a2_86580, NM(293), SITE(140195)); !t221576.none() ? t221576 : get(o_86578, NM(293), SITE(140196)); }); !t221577.none() ? t221577 : Value(0.0); }))}; call(G.lim4_3988, undefined, t221574, uint32_t(1)); });
if (less(rain2_86591, Value(0.08), 1)) {
{
(void)({ const Value t221579 = get(self, NM(89), SITE(140199)); set(self, NM(3419), t221579, SITE(140200)); t221579; });
(void)({ const bool t221580 = true; set(self, NM(3420), Value(t221580), SITE(140201)); t221580; });
}
}
Value S37_86592 = self; Value dayly_86593 = ({ const Value t221581[] = {sun_86589, Value((-3.0)), Value(6.0)}; call(G.up4_3989, undefined, t221581, uint32_t(3)); }); Value E2_86594 = made(SHAPE(2084), {land_86579, region2_86584, tags_86586, Value(doy_86587), Value(hr_86588), sun_86589, Value((am_86590 ? 1.0 : 0.0)), Value((less(sun_86589, Value(38.0), 1) || (((hr_86588 > 11.0) && (hr_86588 < 15.5)) && less(sun_86589, Value(12.0), 1)))), h4_86585, ({ const Value t221583 = ({ const Value t221582 = get(a2_86580, NM(294), SITE(140202)); !t221582.none() ? t221582 : get(o_86578, NM(294), SITE(140203)); }); !t221583.none() ? t221583 : Value(15.0); }), (less(get(a2_86580, NM(865), SITE(140204)), Value(0.5), 1) ? Value(0.0) : rain2_86591), (less(get(a2_86580, NM(865), SITE(140205)), Value(0.5), 1) ? rain2_86591 : Value(0.0)), ({ const Value t221588 = ({ const Value t221586 = ({ const Value t221584 = get(self, NM(3420), SITE(140206)); !truthy(t221584) ? t221584 : Value(less(rain2_86591, Value(0.06), 0)); }); !truthy(t221586) ? t221586 : Value((({ Value t221585 = get(self, NM(89), SITE(140207)); (num(t221585) - num(get(self, NM(3419), SITE(140208)))); }) < 600.0)); }); !truthy(t221588) ? t221588 : Value((({ Value t221587 = get(self, NM(89), SITE(140209)); (num(t221587) - num(get(self, NM(3419), SITE(140210)))); }) > 4.0)); }), ({ const Value t221589[] = {({ const Value t221590 = get(a2_86580, NM(825), SITE(140211)); !t221590.none() ? t221590 : Value(0.0); })}; call(G.lim4_3988, undefined, t221589, uint32_t(1)); }), ({ const Value t221591 = get(a2_86580, NM(430), SITE(140212)); !t221591.none() ? t221591 : Value(3.0); }), ({ const Value t221592[] = {({ const Value t221593 = get(a2_86580, NM(1195), SITE(140213)); !t221593.none() ? t221593 : Value(0.0); })}; call(G.lim4_3988, undefined, t221592, uint32_t(1)); }), ({ const Value t221594[] = {({ const Value t221595 = get(a2_86580, NM(337), SITE(140214)); !t221595.none() ? t221595 : Value(0.0); })}; call(G.lim4_3988, undefined, t221594, uint32_t(1)); }), ({ const Value t221596 = get(a2_86580, NM(1162), SITE(140215)); !t221596.none() ? t221596 : Value(0.0); }), Value((!!truthy(get(a2_86580, NM(569), SITE(140216))) && !(equal(land_86579, TX(1580)) && !equal(({ Value t221598; t221598 = ({ const Value t221600 = ({ const Value t221599 = get(o_86578, NM(308), SITE(140217)); if (t221599.none()) goto L221597; get(t221599, NM(287), SITE(140218)); }); if (t221600.none()) goto L221597; const Value t221601 = get(t221600, NM(1753), SITE(140219)); if (t221601.none()) goto L221597; ({ const Value t221602[] = {get(o_86578, NM(308), SITE(140220)), get(self, NM(1621), SITE(140221))}; call(t221601, t221600, t221602, uint32_t(2)); }); }); L221597: t221598; }), TX(668))))), (equal(land_86579, TX(1580)) ? ({ const Value t221609 = ({ Value t221604; t221604 = ({ const Value t221606 = ({ const Value t221605 = get(o_86578, NM(308), SITE(140222)); if (t221605.none()) goto L221603; get(t221605, NM(287), SITE(140223)); }); if (t221606.none()) goto L221603; const Value t221607 = get(t221606, NM(1753), SITE(140224)); if (t221607.none()) goto L221603; ({ const Value t221608[] = {get(o_86578, NM(308), SITE(140225)), get(self, NM(1621), SITE(140226))}; call(t221607, t221606, t221608, uint32_t(2)); }); }); L221603: t221604; }); truthy(t221609) ? t221609 : TX(26); }) : TX(26)), dayly_86593, ({ const Value t221610[] = {Value((-num(sun_86589))), Value(5.0), Value(11.0)}; call(G.up4_3989, undefined, t221610, uint32_t(3)); }), Value((am_86590 ? 0.0 : ({ Value t221613 = ({ const Value t221611[] = {sun_86589, Value((-10.0)), Value((-3.0))}; call(G.up4_3989, undefined, t221611, uint32_t(3)); }); (num(t221613) * (1.0 - num(({ const Value t221612[] = {sun_86589, Value(5.0), Value(12.0)}; call(G.up4_3989, undefined, t221612, uint32_t(3)); })))); }))), Value((am_86590 ? ({ Value t221616 = ({ const Value t221614[] = {sun_86589, Value((-11.0)), Value((-4.0))}; call(G.up4_3989, undefined, t221614, uint32_t(3)); }); (num(t221616) * (1.0 - num(({ const Value t221615[] = {sun_86589, Value(8.0), Value(18.0)}; call(G.up4_3989, undefined, t221615, uint32_t(3)); })))); }) : 0.0)), ({ const Value t221620 = ({ const Value t221617[] = {({ const Value t221618 = global(NM(625), SITE(140227)); ({ const Value t221619[] = {year_86583, Value(0.0), Value(doy_86587)}; invoke(t221618, NM(626), SITE(140228), t221619, uint32_t(3)); }); })}; construct(global(NM(625), SITE(140229)), t221617, uint32_t(1)); }); invoke(t221620, NM(3425), SITE(140230), nullptr, uint32_t(0)); }), Value(function(w15271, "sees", 2, {S37_86592}, 2)), Value(equal(({ const Value t221624 = ({ const Value t221621[] = {({ const Value t221622 = global(NM(625), SITE(140231)); ({ const Value t221623[] = {year_86583, Value(0.0), Value(doy_86587)}; invoke(t221622, NM(626), SITE(140232), t221623, uint32_t(3)); }); })}; construct(global(NM(625), SITE(140233)), t221621, uint32_t(1)); }); invoke(t221624, NM(3425), SITE(140234), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t221625 = S37_86592; ({ const Value t221626[] = {TX(319), Value(900.0)}; invoke(t221625, NM(3426), SITE(140235), t221626, uint32_t(2)); }); }), Value(function(w15272, "at", 0, {tags_86586}, 2)), Value(function(w15274, "sun_", 2, {sun_86589}, 2)), Value(function(w15275, "year", 2, {Value(doy_86587)}, 2)), Value(function(w15276, "near", 1, {S37_86592}, 2)), Value(function(w15277, "wave", 1, {S37_86592}, 2))});
(void)({ const double t221634 = (truthy(({ const Value t221632 = E2_86594; ({ const Value t221633[] = {TX(13550), TX(1596)}; invoke(t221632, NM(6), SITE(140238), t221633, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t221631 = ({ const Value t221627 = E2_86594; ({ const Value t221628[] = {TX(329), TX(1600)}; invoke(t221627, NM(6), SITE(140236), t221628, uint32_t(2)); }); }); !truthy(t221631) ? t221631 : Value(!truthy(({ const Value t221629 = E2_86594; ({ const Value t221630[] = {TX(253)}; invoke(t221629, NM(6), SITE(140237), t221630, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_86594, NM(155), Value(t221634), SITE(140239)); t221634; });
(void)({ const bool t221635 = less(get(E2_86594, NM(825), SITE(140240)), Value(0.5), 1); set(E2_86594, NM(3427), Value(t221635), SITE(140241)); t221635; });
(void)({ const Value t221658 = (truthy(({ const Value t221656 = tags_86586; ({ const Value t221657[] = {TX(13551)}; invoke(t221656, NM(10), SITE(140250), t221657, uint32_t(1)); }); })) ? TX(13551) : (truthy(({ const Value t221654 = tags_86586; ({ const Value t221655[] = {TX(304)}; invoke(t221654, NM(10), SITE(140249), t221655, uint32_t(1)); }); })) ? TX(304) : (truthy(({ const Value t221652 = tags_86586; ({ const Value t221653[] = {TX(253)}; invoke(t221652, NM(10), SITE(140248), t221653, uint32_t(1)); }); })) ? TX(253) : (truthy(({ const bool t221651 = (equal(land_86579, TX(19)) || (equal(region2_86584, TX(314)) && equal(land_86579, TX(12)))); t221651 ? Value(t221651) : ({ const Value t221649 = tags_86586; ({ const Value t221650[] = {TX(13486)}; invoke(t221649, NM(10), SITE(140247), t221650, uint32_t(1)); }); }); })) ? TX(13499) : (truthy(({ const Value t221647 = tags_86586; ({ const Value t221648[] = {TX(1644)}; invoke(t221647, NM(10), SITE(140246), t221648, uint32_t(1)); }); })) ? TX(1644) : (truthy(({ const Value t221646 = ({ const Value t221643 = ({ const Value t221640 = ({ const Value t221636 = tags_86586; ({ const Value t221637[] = {TX(1735)}; invoke(t221636, NM(10), SITE(140242), t221637, uint32_t(1)); }); }); !truthy(t221640) ? t221640 : Value(!truthy(({ const Value t221638 = tags_86586; ({ const Value t221639[] = {TX(343)}; invoke(t221638, NM(10), SITE(140243), t221639, uint32_t(1)); }); }))); }); truthy(t221643) ? t221643 : ({ const Value t221641 = tags_86586; ({ const Value t221642[] = {TX(7569)}; invoke(t221641, NM(10), SITE(140244), t221642, uint32_t(1)); }); }); }); truthy(t221646) ? t221646 : ({ const Value t221644 = tags_86586; ({ const Value t221645[] = {TX(2136)}; invoke(t221644, NM(10), SITE(140245), t221645, uint32_t(1)); }); }); })) ? TX(1735) : TX(343))))))); set(E2_86594, NM(3428), t221658, SITE(140251)); t221658; });
return E2_86594;
}
// murmur 133976
Value w15309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_86715 = c[0]; 
Value t_86716 = get(self, NM(89), SITE(140719)); Value e_86717 = get(self, NM(284), SITE(140720));
if (truthy(({ const Value t222135 = ({ const Value t222134 = ({ const bool t222133 = (less(t_86716, get(self, NM(59), SITE(140721)), 0) || less(kmh_86715, Value(40.0), 1)); t222133 ? Value(t222133) : get(e_86717, NM(569), SITE(140722)); }); truthy(t222134) ? t222134 : Value(less(get(self, NM(2614), SITE(140723)), t_86716, 1)); }); truthy(t222135) ? t222135 : Value(less(get(e_86717, NM(293), SITE(140724)), Value(0.35), 1)); }))) {
return undefined;
}
Value W6_86718 = Value(array());
double sum5_86719 = 0.0;
for (Keys t222136(G.VOX_3995); t222136.next();) { Value v2_86731 = t222136.now();
{
Value m4_86732 = element(element(G.VOX_3995, v2_86731), 7.0);
if (truthy(({ const Value t222140 = ({ const Value t222138 = ({ const Value t222137 = get(m4_86732, NM(1411), SITE(140725)); truthy(t222137) ? t222137 : get(m4_86732, NM(3435), SITE(140726)); }); truthy(t222138) ? t222138 : get(m4_86732, NM(3207), SITE(140727)); }); truthy(t222140) ? t222140 : Value(!truthy(({ const Value t222139 = get(m4_86732, NM(3438), SITE(140728)); truthy(t222139) ? t222139 : get(m4_86732, NM(886), SITE(140729)); }))); }))) {
continue;
}
double w_86733 = ({ double t222143 = std::sqrt(num(({ const Value t222141 = self; ({ const Value t222142[] = {v2_86731}; invoke(t222141, NM(1776), SITE(140730), t222142, uint32_t(1)); }); }))); (t222143 * (truthy(get(m4_86732, NM(886), SITE(140731))) ? 0.5 : 1.0)); });
if ((w_86733 > 0.1)) {
{
(void)({ const Value t222144 = W6_86718; ({ const Value t222145[] = {listed({v2_86731, Value(w_86733)})}; invoke(t222144, NM(5), SITE(140732), t222145, uint32_t(1)); }); });
(void)(sum5_86719 = (sum5_86719 + w_86733));
}
}
}
}
(void)({ const Value t222151 = add(t_86716, Value(({ double t222150 = ({ double t222148 = (({ double t222147 = (1.2 + (6.5 * Jpow(num(({ const Value t222146 = self; invoke(t222146, NM(1282), SITE(140733), nullptr, uint32_t(0)); })), 1.5))); (t222147 * (less(get(e_86717, NM(437), SITE(140734)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t222148 * (1.0 + (2.5 * num(get(e_86717, NM(155), SITE(140735)))))); }); (t222150 / num(({ const Value t222149[] = {Value((sum5_86719 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_3988, undefined, t222149, uint32_t(3)); }))); }))); set(self, NM(59), t222151, SITE(140736)); t222151; });
if (!truthy(lengthOf(W6_86718, SITE(140737)))) {
return undefined;
}
double q2_86720 = ({ Value t222153 = ({ const Value t222152 = self; invoke(t222152, NM(1282), SITE(140738), nullptr, uint32_t(0)); }); (num(t222153) * sum5_86719); }); Value v_86721 = element(element(W6_86718, 0.0), 0.0);
for (Walk t222154(W6_86718); t222154.next();) { const Value t222155 = listOf(t222154.now()); Value n3_86734 = element(t222155, 0.0); Value w_86735 = element(t222155, 1.0);
if (((q2_86720 = (q2_86720 - num(w_86735))) <= 0.0)) {
{
(void)(v_86721 = n3_86734);
break;
}
}
}
Value V3_86722 = ({ Value t222156 = G.VOX_3995; element(t222156, v_86721); }); Value m3_86723 = element(V3_86722, 7.0); Value old2_86724 = Value(function(w15310, "old2", 1, {t_86716, self}, 2)); Value L2_86725 = ({ const Value t222159 = ({ const Value t222157 = self; ({ const Value t222158[] = {v_86721}; invoke(t222157, NM(3437), SITE(140739), t222158, uint32_t(1)); }); }); ({ const Value t222160[] = {Value(function(w15311, "", 1, {old2_86724}, 2))}; invoke(t222159, NM(4), SITE(140740), t222160, uint32_t(1)); }); });
if (({ Value t222161 = lengthOf(L2_86725, SITE(140741)); less(t222161, Value((truthy(get(m3_86723, NM(1662), SITE(140742))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_86726 = element(L2_86725, double(i32(({ Value t222163 = ({ const Value t222162 = self; invoke(t222162, NM(1282), SITE(140743), nullptr, uint32_t(0)); }); (num(t222163) * num(lengthOf(L2_86725, SITE(140744)))); })) | i32(0.0))); double want_86727 = (13.0 + (13.0 * Jpow(num(({ const Value t222164 = self; invoke(t222164, NM(1282), SITE(140745), nullptr, uint32_t(0)); })), 1.4))); double z_86728 = ({ double t222167 = (truthy(get(m3_86723, NM(886), SITE(140746))) ? 3000.0 : 1300.0); Jmin(t222167, ({ Value t222166 = element(element(V3_86722, 2.0), 1.0); (num(t222166) * (1.1 + (1.6 * num(({ const Value t222165 = self; invoke(t222165, NM(1282), SITE(140747), nullptr, uint32_t(0)); }))))); })); }); Value x_86729 = ({ Value t222169 = get(self, NM(1621), SITE(140748)); add(t222169, Value((z_86728 * ((2.4 * num(({ const Value t222168 = self; invoke(t222168, NM(1282), SITE(140749), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_86730 = Jmin(want_86727, num(({ const Value t222170 = self; ({ const Value t222171[] = {element(V3_86722, 1.0), x_86729, Value(z_86728), ({ const Value t222172 = get(m3_86723, NM(103), SITE(140750)); truthy(t222172) ? t222172 : Value(0.0); })}; invoke(t222170, NM(3442), SITE(140751), t222171, uint32_t(4)); }); })));
if ((spl_86730 < 11.0)) {
return undefined;
}
(void)({ const Value t222173 = get(self, NM(2675), SITE(140752)); ({ const Value t222174[] = {k_86726, t_86716}; invoke(t222173, NM(328), SITE(140753), t222174, uint32_t(2)); }); });
(void)({ const Value t222175 = get(self, NM(133), SITE(140754)); ({ const Value t222176[] = {made(SHAPE(2090), {k_86726, add(v_86721, TX(1407)), x_86729, Value(z_86728), ({ const Value t222177 = get(m3_86723, NM(103), SITE(140755)); truthy(t222177) ? t222177 : Value(0.0); }), Value(0.0), Value(spl_86730), Value((0.95 + (0.1 * num(({ const Value t222178 = self; invoke(t222178, NM(1282), SITE(140756), nullptr, uint32_t(0)); }))))), null})}; invoke(t222175, NM(866), SITE(140757), t222176, uint32_t(1)); }); });
(void)({ Value t222180; t222180 = ({ const Value t222181 = self; const Value t222182 = get(t222181, NM(1802), SITE(140758)); if (t222182.none()) goto L222179; ({ const Value t222183[] = {made(SHAPE(2091), {t_86716, k_86726, v_86721, Value(spl_86730), Value((num(x_86729) - num(get(self, NM(1621), SITE(140759))))), Value(z_86728), ({ const Value t222184 = get(self, NM(133), SITE(140760)); ({ const Value t222185[] = {k_86726}; invoke(t222184, NM(169), SITE(140761), t222185, uint32_t(1)); }); }), kmh_86715, Value(1.0)})}; call(t222182, t222181, t222183, uint32_t(1)); }); }); L222179: t222180; });
return undefined;
}
// function 134781
Value w15399(const Call& c) { (void)c;   const Value g_87083 = c.fn->held_()[0]; const Value s2_87082 = c.fn->held_()[1];   
{ try {
(void)({ const Value t223462 = g_87083; invoke(t223462, NM(3312), SITE(141962), nullptr, uint32_t(0)); });
(void)({ const Value t223463 = s2_87082; invoke(t223463, NM(3312), SITE(141963), nullptr, uint32_t(0)); });
}
 catch (Thrown& t223461) { (void)t223461; 
} }
return undefined;
}
// recall 134794
Value w15400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87085 = c[0]; 
(void)({ const Value t223464 = get(self, NM(3459), SITE(141964)); ({ const Value t223465[] = {k_87085}; invoke(t223464, NM(5), SITE(141965), t223465, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(3459), SITE(141966)), SITE(141967)), Value(2.0), 1)) {
(void)({ const Value t223466 = get(self, NM(3459), SITE(141968)); invoke(t223466, NM(369), SITE(141969), nullptr, uint32_t(0)); });
}
return undefined;
}
// duo 135825
Value w15530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment_87584 = c[0]; Value t224988 = c[1]; if (t224988.undef()) t224988 = Value(1.0); Value chance_87585 = t224988; 
if ((less(lengthOf(({ const Value t224989 = global(NM(2), SITE(143415)); ({ const Value t224990[] = {get(self, NM(321), SITE(143416))}; invoke(t224989, NM(557), SITE(143417), t224990, uint32_t(1)); }); }), SITE(143418)), Value(2.0), 0) || less(({ const Value t224991 = self; invoke(t224991, NM(1282), SITE(143419), nullptr, uint32_t(0)); }), chance_87585, 1))) {
return Value(false);
}
Value now3_87586 = ({ const Value t224992 = global(NM(1006), SITE(143420)); invoke(t224992, NM(916), SITE(143421), nullptr, uint32_t(0)); }); Value told4_87587 = ({ const Value t224994 = self; Value t224993 = get(t224994, NM(2201), SITE(143422)); if (!truthy(t224993)) { t224993 = Value(object()); set(t224994, NM(2201), t224993, SITE(143423)); } t224993; }); Value n3_87588 = ({ const Value t224996 = ({ const Value t224995 = element(G.DUO_4034, moment_87584); truthy(t224995) ? t224995 : Value(array()); }); ({ const Value t224997[] = {Value(function(w15531, "", 1, {now3_87586, told4_87587, self}, 2))}; invoke(t224996, NM(4), SITE(143424), t224997, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_87588, SITE(143425)))) {
return Value(false);
}
Value k_87589 = element(n3_87588, std::floor(({ Value t224999 = ({ const Value t224998 = self; invoke(t224998, NM(1282), SITE(143426), nullptr, uint32_t(0)); }); (num(t224999) * num(lengthOf(n3_87588, SITE(143427)))); }))); Value seq_87590 = ({ const Value t225007 = ({ Arr* t225000 = array(2); spread(t225000, ({ const Value t225002 = ({ Value t225001 = get(get(self, NM(321), SITE(143428)), NM(314), SITE(143429)); element(t225001, add(TX(13618), k_87589)); }); ({ const Value t225003[] = {Value(function(w15532, "", 1, {}, 2))}; invoke(t225002, NM(41), SITE(143430), t225003, uint32_t(1)); }); })); spread(t225000, ({ const Value t225005 = ({ Value t225004 = get(get(self, NM(321), SITE(143431)), NM(543), SITE(143432)); element(t225004, add(TX(13618), k_87589)); }); ({ const Value t225006[] = {Value(function(w15533, "", 1, {}, 2))}; invoke(t225005, NM(41), SITE(143433), t225006, uint32_t(1)); }); })); Value{t225000}; }); ({ const Value t225008[] = {Value(function(w15534, "", 2, {}, 2))}; invoke(t225007, NM(21), SITE(143434), t225008, uint32_t(1)); }); });
if (truthy(({ const Value t225009 = seq_87590; ({ const Value t225010[] = {Value(function(w15535, "", 1, {self}, 2))}; invoke(t225009, NM(8), SITE(143435), t225010, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t225011 = now3_87586; put(told4_87587, k_87589, t225011); t225011; });
for (Walk t225012(seq_87590); t225012.next();) { const Value t225013 = listOf(t225012.now()); Value w_87597 = element(t225013, 0.0); Value c2_87598 = element(t225013, 1.0);
(void)({ const Value t225014 = self; ({ const Value t225015[] = {listed({Value(0.22), c2_87598}), Value(false), w_87597}; invoke(t225014, NM(866), SITE(143436), t225015, uint32_t(3)); }); });
}
return Value(true);
}
// screen 136494
Value w15583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87849 = c[0]; Value t_87850 = c[1]; Value X02_87851 = c[2]; Value Y02_87852 = c[3]; Value w_87853 = c[4]; Value h4_87854 = c[5]; 
(void)({ const Value t225828 = TX(13641); set(x_87849, NM(49), t225828, SITE(144148)); t225828; });
(void)({ const Value t225829 = G.INK8_4041; set(x_87849, NM(146), t225829, SITE(144149)); t225829; });
(void)({ const double t225830 = 2.0; set(x_87849, NM(147), Value(t225830), SITE(144150)); t225830; });
(void)({ const Value t225831 = x_87849; invoke(t225831, NM(148), SITE(144151), nullptr, uint32_t(0)); });
(void)({ const Value t225832 = x_87849; ({ const Value t225833[] = {X02_87851, Y02_87852, w_87853, h4_87854}; invoke(t225832, NM(391), SITE(144152), t225833, uint32_t(4)); }); });
(void)({ const Value t225834 = x_87849; invoke(t225834, NM(74), SITE(144153), nullptr, uint32_t(0)); });
(void)({ const Value t225835 = x_87849; invoke(t225835, NM(150), SITE(144154), nullptr, uint32_t(0)); });
(void)({ const Value t225836 = TX(13646); set(x_87849, NM(146), t225836, SITE(144155)); t225836; });
(void)({ const double t225837 = 0.8; set(x_87849, NM(147), Value(t225837), SITE(144156)); t225837; });
(void)({ const Value t225838 = x_87849; ({ const Value t225839[] = {add(X02_87851, Value(1.5)), add(Y02_87852, Value(1.5)), Value((num(w_87853) - 3.0)), Value((num(h4_87854) - 3.0))}; invoke(t225838, NM(475), SITE(144157), t225839, uint32_t(4)); }); });
if (!truthy(get(self, NM(1965), SITE(144158)))) {
return undefined;
}
Value a2_87855 = ({ const Value t225840 = G.U_106; ({ const Value t225841[] = {TX(4351), element(get(self, NM(38), SITE(144159)), 0.0)}; invoke(t225840, NM(424), SITE(144160), t225841, uint32_t(2)); }); }); Value b_87856 = ({ const Value t225842 = G.U_106; ({ const Value t225843[] = {TX(4212), element(get(self, NM(38), SITE(144161)), 1.0)}; invoke(t225842, NM(424), SITE(144162), t225843, uint32_t(2)); }); }); double one7_87857 = Jmax(num(a2_87855), num(b_87856)); Value tops2_87858 = (((one7_87857 / Jmin(num(a2_87855), num(b_87856))) < 2.2) ? listed({Value(one7_87857), Value(one7_87857)}) : listed({a2_87855, b_87856})); double max13_87859 = ({ Value t225847 = ({ const Value t225844 = get(get(self, NM(1965), SITE(144163)), NM(28), SITE(144164)); ({ const Value t225845[] = {Value((-1.0))}; invoke(t225844, NM(6), SITE(144165), t225845, uint32_t(1)); }); }); Jmax(num(t225847), num(({ const Value t225846 = get(get(self, NM(907), SITE(144166)), NM(1749), SITE(144167)); truthy(t225846) ? t225846 : Value(0.0); }))); }); double axis_87860 = (less(h4_87854, Value(56.0), 1) ? 13.0 : 3.0); Value x02_87861 = add(X02_87851, Value(6.0)); double y12_87862 = (num(add(Y02_87852, h4_87854)) - axis_87860); double H5_87863 = ((num(h4_87854) - (less(h4_87854, Value(56.0), 1) ? 29.0 : 23.0)) - axis_87860); Value P14_87864 = Value(function(w15584, "P14", 3, {x02_87861, w_87853, Value(max13_87859), Value(y12_87862), Value(H5_87863), tops2_87858}, 2));
double step3_87866 = ((max13_87859 > 9000.0) ? 3000.0 : ((max13_87859 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t225848 = TX(34); set(x_87849, NM(52), t225848, SITE(144168)); t225848; });
(void)({ const Value t225850 = ({ const Value t225849[] = {Value(10.0), Value(500.0)}; call(G.F_113, undefined, t225849, uint32_t(2)); }); set(x_87849, NM(48), t225850, SITE(144169)); t225850; });
{ double r_87879 = step3_87866;
for (; (r_87879 < (max13_87859 * 0.97)); (void)(r_87879 = (r_87879 + step3_87866))) {
{
Value q2_87880 = element(({ const Value t225852[] = {Value(r_87879), Value(0.0), Value(0.0)}; call(P14_87864, undefined, t225852, uint32_t(3)); }), 0.0);
(void)({ const Value t225853 = TX(13647); set(x_87849, NM(49), t225853, SITE(144170)); t225853; });
(void)({ const Value t225854 = x_87849; ({ const Value t225855[] = {q2_87880, Value((y12_87862 - H5_87863)), Value(1.0), Value(H5_87863)}; invoke(t225854, NM(73), SITE(144171), t225855, uint32_t(4)); }); });
if ((axis_87860 > 5.0)) {
{
(void)({ const Value t225856 = get(G.C_112, NM(376), SITE(144172)); set(x_87849, NM(49), t225856, SITE(144173)); t225856; });
(void)({ const Value t225857 = x_87849; ({ const Value t225858[] = {add(Value((r_87879 / 1000.0)), TX(4737)), q2_87880, Value((y12_87862 + 9.0))}; invoke(t225857, NM(53), SITE(144174), t225858, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t225859 = TX(13648); set(x_87849, NM(49), t225859, SITE(144175)); t225859; });
(void)({ const Value t225860 = x_87849; ({ const Value t225861[] = {x02_87861, Value(y12_87862), Value((num(w_87853) - 12.0)), Value(1.0)}; invoke(t225860, NM(73), SITE(144176), t225861, uint32_t(4)); }); });
Value now3_87869 = f15587(get(self, NM(2054), SITE(144177))); Value was_87870 = (truthy(lengthOf(get(self, NM(1284), SITE(144179)), SITE(144180))) ? f15587(get(self, NM(1284), SITE(144178))) : Value(array()));
for (Walk t225862(listed({Value(1.0), Value(0.0)})); t225862.next();) { Value n3_87893 = t225862.now();
{
(void)f15586(({ const Value t225865 = ({ const Value t225863 = get(get(self, NM(1965), SITE(144181)), NM(28), SITE(144182)); ({ const Value t225864[] = {Value(function(w15590, "", 2, {self}, 2))}; invoke(t225863, NM(41), SITE(144183), t225864, uint32_t(1)); }); }); ({ const Value t225866[] = {Value(function(w15591, "", 1, {}, 2))}; invoke(t225865, NM(4), SITE(144184), t225866, uint32_t(1)); }); }), n3_87893, TX(13649), 1.0, x_87849, P14_87864);
if (truthy(lengthOf(was_87870, SITE(144185)))) {
(void)f15586(was_87870, n3_87893, (truthy(n3_87893) ? TX(13650) : TX(13651)), 1.0, x_87849, P14_87864);
}
(void)f15586(now3_87869, n3_87893, (truthy(n3_87893) ? get(G.C_112, NM(876), SITE(144186)) : get(G.C_112, NM(1475), SITE(144187))), 1.8, x_87849, P14_87864);
}
}
Value live3_87871 = ({ const Value t225867 = get(self, NM(1631), SITE(144188)); truthy(t225867) ? t225867 : Value(less(lengthOf(now3_87869, SITE(144189)), Value(4.0), 0)); }); Value best2_87872 = ({ const Value t225868 = listed({Value(0.0), Value(1.0)}); ({ const Value t225869[] = {Value(function(w15592, "", 1, {now3_87869}, 2))}; invoke(t225868, NM(41), SITE(144190), t225869, uint32_t(1)); }); }); Value say5_87873 = Value(function(w15594, "say5", 2, {live3_87871, t_87850, tops2_87858, best2_87872, x_87849, Y02_87852, self}, 2));
(void)({ const Value t225870[] = {Value(1.0), add(({ const Value t225871[] = {Value(0.0), add(X02_87851, Value(7.0))}; call(say5_87873, undefined, t225871, uint32_t(2)); }), Value(7.0))}; call(say5_87873, undefined, t225870, uint32_t(2)); });
(void)({ const Value t225872 = TX(32); set(x_87849, NM(52), t225872, SITE(144191)); t225872; });
(void)({ const Value t225873 = get(G.C_112, NM(376), SITE(144192)); set(x_87849, NM(49), t225873, SITE(144193)); t225873; });
(void)({ const Value t225875 = ({ const Value t225874[] = {Value(11.0), Value(500.0)}; call(G.F_113, undefined, t225874, uint32_t(2)); }); set(x_87849, NM(48), t225875, SITE(144194)); t225875; });
(void)({ const Value t225876 = x_87849; ({ const Value t225877[] = {(!truthy(live3_87871) ? TX(13652) : (equal(get(get(self, NM(2108), SITE(144197)), NM(9), SITE(144198)), TX(6681)) ? TX(26) : (less(get(t_87850, NM(57), SITE(144196)), Value(0.0), 1) ? glue({TX(13653), get(t_87850, NM(57), SITE(144195))}) : TX(13476)))), Value((num(add(X02_87851, w_87853)) - 7.0)), add(Y02_87852, Value(15.0))}; invoke(t225876, NM(53), SITE(144199), t225877, uint32_t(3)); }); });
if (!truthy(live3_87871)) {
for (Walk t225878(listed({Value(1.0), Value(0.0)})); t225878.next();) { Value n3_87907 = t225878.now();
{
Value p_87908 = ({ Arr* t225879 = array(2); spread(t225879, element(best2_87872, n3_87907)); t225879->push(n3_87907); const Value t225879r = call(P14_87864, undefined, t225879->a, uint32_t(t225879->n)); keep(t225879); t225879r; });
(void)({ const Value t225880 = get(G.C_112, NM(60), SITE(144200)); set(x_87849, NM(49), t225880, SITE(144201)); t225880; });
(void)({ const Value t225881 = x_87849; invoke(t225881, NM(148), SITE(144202), nullptr, uint32_t(0)); });
(void)({ const Value t225882 = x_87849; ({ Arr* t225883 = array(4); spread(t225883, p_87908); t225883->push(Value(2.1)); t225883->push(Value(0.0)); t225883->push(Value(G.TAU63_4039)); const Value t225883r = invoke(t225882, NM(162), SITE(144203), t225883->a, uint32_t(t225883->n)); keep(t225883); t225883r; }); });
(void)({ const Value t225884 = x_87849; invoke(t225884, NM(74), SITE(144204), nullptr, uint32_t(0)); });
if ((H5_87863 > 26.0)) {
{
(void)({ const Value t225886 = ({ const Value t225885[] = {Value(10.0), Value(500.0)}; call(G.F_113, undefined, t225885, uint32_t(2)); }); set(x_87849, NM(48), t225886, SITE(144205)); t225886; });
(void)({ const Value t225887 = TX(34); set(x_87849, NM(52), t225887, SITE(144206)); t225887; });
(void)({ const Value t225888 = x_87849; ({ const Value t225889[] = {Value(toStr(element(element(best2_87872, n3_87907), 0.0))), Value(({ Value t225890 = element(p_87908, 0.0); Jmin(num(t225890), (num(add(X02_87851, w_87853)) - 16.0)); })), ({ Value t225895 = element(p_87908, 1.0); add(t225895, Value(((({ Value t225892 = element(p_87908, 1.0); less(t225892, element(({ Arr* t225891 = array(2); spread(t225891, element(best2_87872, (1.0 - num(n3_87907)))); t225891->push(Value((1.0 - num(n3_87907)))); const Value t225891r = call(P14_87864, undefined, t225891->a, uint32_t(t225891->n)); keep(t225891); t225891r; }), 1.0), 1); }) || (!truthy(n3_87907) && ({ Value t225894 = element(p_87908, 1.0); equal(t225894, element(({ Arr* t225893 = array(2); spread(t225893, element(best2_87872, 1.0)); t225893->push(Value(1.0)); const Value t225893r = call(P14_87864, undefined, t225893->a, uint32_t(t225893->n)); keep(t225893); t225893r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t225888, NM(53), SITE(144207), t225889, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_87850, NM(28), SITE(144208)), Value(200.0), 1) && less(get(t_87850, NM(1741), SITE(144209)), Value(0.0), 1))) {
{
(void)({ const Value t225896 = get(G.C_112, NM(60), SITE(144210)); set(x_87849, NM(49), t225896, SITE(144211)); t225896; });
for (Walk t225897(listed({Value(1.0), Value(0.0)})); t225897.next();) { Value n3_87909 = t225897.now();
{
(void)({ const Value t225898 = x_87849; invoke(t225898, NM(148), SITE(144212), nullptr, uint32_t(0)); });
(void)({ const Value t225899 = x_87849; ({ Arr* t225900 = array(4); spread(t225900, ({ const Value t225901[] = {get(t_87850, NM(28), SITE(144213)), (truthy(n3_87909) ? get(t_87850, NM(29), SITE(144214)) : get(t_87850, NM(1741), SITE(144215))), n3_87909}; call(P14_87864, undefined, t225901, uint32_t(3)); })); t225900->push(Value(2.0)); t225900->push(Value(0.0)); t225900->push(Value(G.TAU63_4039)); const Value t225900r = invoke(t225899, NM(162), SITE(144216), t225900->a, uint32_t(t225900->n)); keep(t225900); t225900r; }); });
(void)({ const Value t225902 = x_87849; invoke(t225902, NM(74), SITE(144217), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t225903 = TX(35); set(x_87849, NM(52), t225903, SITE(144218)); t225903; });
return undefined;
}
// function 136867
Value w15606(const Call& c) { (void)c;   const Value b_87996 = c.fn->held_()[0]; const Value x_87987 = c.fn->held_()[1]; const Value k_87988 = c.fn->held_()[2];  Value h4_88021 = c[0]; Value n3_88022 = c[1]; 
for (Walk t226302(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t226302.next();) { const Value t226303 = listOf(t226302.now()); Value part_88023 = element(t226303, 0.0); Value al_88024 = element(t226303, 1.0);
{
(void)({ const Value t226305 = glue({TX(13673), Value(({ double t226304 = (num(al_88024) * num(add(n3_88022, Value(1.0)))); (t226304 * (0.85 - (0.3 * num(b_87996)))); })), TX(43)}); set(x_87987, NM(146), t226305, SITE(144526)); t226305; });
(void)({ const double t226306 = Jmax(0.7, (0.013 * num(k_87988))); set(x_87987, NM(147), Value(t226306), SITE(144527)); t226306; });
(void)({ const Value t226307 = x_87987; invoke(t226307, NM(148), SITE(144528), nullptr, uint32_t(0)); });
{ double i_88025 = 0.0;
for (; ({ double t226309 = i_88025; less(Value(t226309), lengthOf(h4_88021, SITE(144529)), 0); }); (void)(i_88025 = (i_88025 + 4.0))) {
{
const Value t226310 = listOf(listed({element(h4_88021, i_88025), element(h4_88021, (i_88025 + 1.0)), element(h4_88021, (i_88025 + 2.0)), element(h4_88021, (i_88025 + 3.0))})); Value a2_88026 = element(t226310, 0.0); Value c2_88027 = element(t226310, 1.0); Value w_88028 = element(t226310, 2.0); Value d_88029 = element(t226310, 3.0); double o_88030 = ((1.0 - num(part_88023)) / 2.0);
(void)({ const Value t226311 = x_87987; ({ const Value t226312[] = {add(a2_88026, Value((num(w_88028) * o_88030))), Value((num(c2_88027) - (num(d_88029) * o_88030)))}; invoke(t226311, NM(149), SITE(144530), t226312, uint32_t(2)); }); });
(void)({ const Value t226313 = x_87987; ({ const Value t226314[] = {add(a2_88026, Value((num(w_88028) * num(add(Value(o_88030), part_88023))))), Value((num(c2_88027) - (num(d_88029) * num(add(Value(o_88030), part_88023)))))}; invoke(t226313, NM(62), SITE(144531), t226314, uint32_t(2)); }); });
}
} }
(void)({ const Value t226315 = x_87987; invoke(t226315, NM(150), SITE(144532), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 136956
Value w15611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88062 = c[0]; Value light4_88063 = c[1]; 
if (!truthy(get(get(self, NM(283), SITE(144601)), NM(0), SITE(144602)))) {
return undefined;
}
if (!truthy(get(G.CHIP_123, NM(1812), SITE(144603)))) {
(void)({ Value t226413; t226413 = ({ const Value t226415 = ({ const Value t226414 = get(G.CHIP_123, NM(407), SITE(144604)); if (t226414.none()) goto L226412; get(t226414, NM(2052), SITE(144605)); }); if (t226415.none()) goto L226412; ({ const Value t226416[] = {Value(false)}; invoke(t226415, NM(2273), SITE(144606), t226416, uint32_t(1)); }); }); L226412: t226413; });
}
(void)({ Value t226418; t226418 = ({ const Value t226419 = get(self, NM(283), SITE(144607)); const Value t226420 = get(t226419, NM(2273), SITE(144608)); if (t226420.none()) goto L226417; ({ const Value t226421[] = {get(G.CHIP_123, NM(1812), SITE(144609))}; call(t226420, t226419, t226421, uint32_t(1)); }); }); L226417: t226418; });
{ Finally fin_226422([&] {
(void)({ Value t226424; t226424 = ({ const Value t226425 = get(self, NM(283), SITE(144610)); const Value t226426 = get(t226425, NM(85), SITE(144611)); if (t226426.none()) goto L226423; call(t226426, t226425, nullptr, uint32_t(0)); }); L226423: t226424; });
});
{
(void)({ const Value t226427 = self; ({ const Value t226428[] = {t_88062, light4_88063}; invoke(t226427, NM(393), SITE(144612), t226428, uint32_t(2)); }); });
}
}
return undefined;
}
// paint 136982
Value w15613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88077 = c[0]; Value light4_88078 = c[1]; 
Value x_88079 = ({ const Value t226453 = get(self, NM(283), SITE(144639)); invoke(t226453, NM(1201), SITE(144640), nullptr, uint32_t(0)); });
if ((!truthy(x_88079) || ({ Value t226454 = get(self, NM(302), SITE(144641)); equal(t226454, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t226455 = get(self, NM(283), SITE(144642)); needObject(t226455); Value w_88080 = get(t226455, NM(32), SITE(144643)); Value h4_88081 = get(t226455, NM(103), SITE(144644)); Value v_88082 = get(self, NM(321), SITE(144645));
(void)({ const Value t226456 = self; ({ const Value t226457[] = {w_88080, h4_88081}; invoke(t226456, NM(560), SITE(144646), t226457, uint32_t(2)); }); });
Value s2_88083 = get(self, NM(283), SITE(144647)); Value F6_88084 = (equal(get(x_88079, NM(75), SITE(144649)), Value(true)) ? get(x_88079, NM(407), SITE(144648)) : null); double PW2_88085 = Jround(({ Value t226458 = get(s2_88083, NM(32), SITE(144650)); (num(t226458) * num(get(s2_88083, NM(285), SITE(144651)))); })); double PH2_88086 = Jround(({ Value t226459 = get(s2_88083, NM(103), SITE(144652)); (num(t226459) * num(get(s2_88083, NM(285), SITE(144653)))); })); Value fresh4_88087 = ({ const Value t226462 = ({ const Value t226461 = ({ const Value t226460 = get(s2_88083, NM(2228), SITE(144654)); truthy(t226460) ? t226460 : Value(!truthy(get(self, NM(3137), SITE(144655)))); }); truthy(t226461) ? t226461 : Value(!equal(get(get(self, NM(3137), SITE(144656)), NM(51), SITE(144657)), Value(PW2_88085))); }); truthy(t226462) ? t226462 : Value(!equal(get(get(self, NM(3137), SITE(144658)), NM(481), SITE(144659)), Value(PH2_88086))); });
if (truthy(fresh4_88087)) {
{
(void)({ const bool t226463 = false; set(s2_88083, NM(2228), Value(t226463), SITE(144660)); t226463; });
(void)({ const Value t226466 = ({ const Value t226464 = global(NM(30), SITE(144661)); ({ const Value t226465[] = {TX(453)}; invoke(t226464, NM(721), SITE(144662), t226465, uint32_t(1)); }); }); set(self, NM(3137), t226466, SITE(144663)); t226466; });
(void)({ const double t226467 = PW2_88085; set(get(self, NM(3137), SITE(144664)), NM(51), Value(t226467), SITE(144665)); t226467; });
(void)({ const double t226468 = PH2_88086; set(get(self, NM(3137), SITE(144666)), NM(481), Value(t226468), SITE(144667)); t226468; });
Value b_88093 = ({ const Value t226469 = get(self, NM(3137), SITE(144668)); ({ const Value t226470[] = {TX(454)}; invoke(t226469, NM(722), SITE(144669), t226470, uint32_t(1)); }); });
(void)({ const Value t226471 = b_88093; ({ const Value t226472[] = {get(s2_88083, NM(285), SITE(144670)), Value(0.0), Value(0.0), get(s2_88083, NM(285), SITE(144671)), Value(0.0), Value(0.0)}; invoke(t226471, NM(1017), SITE(144672), t226472, uint32_t(6)); }); });
(void)({ const Value t226473 = self; ({ const Value t226474[] = {b_88093, w_88080, h4_88081}; invoke(t226473, NM(534), SITE(144673), t226474, uint32_t(3)); }); });
(void)({ const double t226475 = 0.0; set(self, NM(2523), Value(t226475), SITE(144674)); t226475; });
}
}
if (truthy(({ const bool t226482 = (({ Value t226476 = get(self, NM(90), SITE(144675)); less(t226476, get(self, NM(2523), SITE(144676)), 3); }) || ({ Value t226477 = get(self, NM(2523), SITE(144677)); less(t226477, add(get(self, NM(90), SITE(144678)), Value(1.0)), 1); })); t226482 ? Value(t226482) : ({ const Value t226481 = F6_88084; !truthy(t226481) ? t226481 : Value(({ Value t226480 = ({ const Value t226478 = get(F6_88084, NM(1291), SITE(144679)); ({ const Value t226479[] = {get(self, NM(3137), SITE(144680))}; invoke(t226478, NM(325), SITE(144681), t226479, uint32_t(1)); }); }); !equal(t226480, get(self, NM(3518), SITE(144682))); })); }); }))) {
{
(void)({ const Value t226483 = add(get(self, NM(90), SITE(144683)), Value(0.08)); set(self, NM(2523), t226483, SITE(144684)); t226483; });
if (truthy(F6_88084)) {
(void)({ const Value t226484 = self; ({ const Value t226485[] = {F6_88084, t_88077}; invoke(t226484, NM(2490), SITE(144685), t226485, uint32_t(2)); }); });
} else {
(void)({ const Value t226486 = self; ({ Arr* t226487 = array(3); t226487->push(({ const Value t226488 = get(self, NM(3137), SITE(144686)); ({ const Value t226489[] = {TX(454)}; invoke(t226488, NM(722), SITE(144687), t226489, uint32_t(1)); }); })); t226487->push(t_88077); spread(t226487, get(self, NM(454), SITE(144688))); const Value t226487r = invoke(t226486, NM(1845), SITE(144689), t226487->a, uint32_t(t226487->n)); keep(t226487); t226487r; }); });
}
}
}
(void)({ const Value t226490 = x_88079; invoke(t226490, NM(54), SITE(144690), nullptr, uint32_t(0)); });
(void)({ const Value t226491 = x_88079; ({ const Value t226492[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t226491, NM(1017), SITE(144691), t226492, uint32_t(6)); }); });
(void)({ const Value t226493 = x_88079; ({ const Value t226494[] = {get(self, NM(3137), SITE(144692)), Value(0.0), Value(0.0)}; invoke(t226493, NM(329), SITE(144693), t226494, uint32_t(3)); }); });
(void)({ const Value t226495 = x_88079; invoke(t226495, NM(61), SITE(144694), nullptr, uint32_t(0)); });
(void)({ const Value t226496 = self; ({ const Value t226497[] = {x_88079}; invoke(t226496, NM(2456), SITE(144695), t226497, uint32_t(1)); }); });
(void)({ const Value t226498 = self; ({ const Value t226499[] = {x_88079}; invoke(t226498, NM(3519), SITE(144696), t226499, uint32_t(1)); }); });
Value A3_88088 = ({ Value t226500 = G.ART_1142; element(t226500, get(self, NM(302), SITE(144697))); }); Value X_88089 = get(v_88082, NM(300), SITE(144698)); bool bike_88090 = equal(get(get(self, NM(2108), SITE(144699)), NM(9), SITE(144700)), TX(1239)); Value whirl_88091 = ({ const Value t226501[] = {Value(((num(get(self, NM(876), SITE(144701))) - 12.0) / 20.0))}; call(G.clamp22_4038, undefined, t226501, uint32_t(1)); });
(void)({ Value t226505 = ({ const Value t226502[] = {Value((num(({ Value t226503 = get(A3_88088, NM(171), SITE(144702)); add(t226503, get(A3_88088, NM(646), SITE(144703))); })) / 2.0))}; call(X_88089, undefined, t226502, uint32_t(1)); }); double t226506 = (num(get(v_88082, NM(33), SITE(144704))) - 1.0); double t226507 = ({ double t226504 = (num(lengthOf(A3_88088, SITE(144705))) * 0.55); (t226504 * num(get(v_88082, NM(88), SITE(144706)))); }); double t226508 = (0.13 * num(get(v_88082, NM(88), SITE(144707)))); f1835(x_88079, t226505, Value(t226506), Value(t226507), Value(t226508), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t226509 = self; ({ const Value t226510[] = {x_88079}; invoke(t226509, NM(538), SITE(144708), t226510, uint32_t(1)); }); });
(void)({ const Value t226511 = self; ({ const Value t226512[] = {x_88079, t_88077}; invoke(t226511, NM(3520), SITE(144709), t226512, uint32_t(2)); }); });
(void)({ const Value t226513 = self; ({ const Value t226514[] = {x_88079, Value(true)}; invoke(t226513, NM(210), SITE(144710), t226514, uint32_t(2)); }); });
(void)({ const Value t226515 = self; ({ const Value t226516[] = {x_88079}; invoke(t226515, NM(3521), SITE(144711), t226516, uint32_t(1)); }); });
Value sc_88092 = get(self, NM(2108), SITE(144712));
(void)({ const Value t226517 = sc_88092; ({ const Value t226518[] = {x_88079, v_88082}; invoke(t226517, NM(1359), SITE(144713), t226518, uint32_t(2)); }); });
if (less(get(sc_88092, NM(537), SITE(144714)), Value(1.0), 1)) {
(void)({ const Value t226519 = sc_88092; ({ const Value t226520[] = {x_88079, ({ const Value t226521[] = {get(sc_88092, NM(442), SITE(144715))}; call(X_88089, undefined, t226521, uint32_t(1)); }), get(v_88082, NM(33), SITE(144716)), get(v_88082, NM(88), SITE(144717)), get(self, NM(3137), SITE(144718))}; invoke(t226519, NM(622), SITE(144719), t226520, uint32_t(5)); }); });
}
(void)({ const Value t226522 = sc_88092; ({ const Value t226523[] = {x_88079, v_88082, made(SHAPE(2173), {light4_88078, whirl_88091, Value(0.0)})}; invoke(t226522, NM(907), SITE(144720), t226523, uint32_t(3)); }); });
(void)({ const Value t226524 = sc_88092; ({ const Value t226525[] = {x_88079, v_88082}; invoke(t226524, NM(473), SITE(144721), t226525, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1689), SITE(144722)), NM(2407), SITE(144723)))) {
(void)({ const Value t226526 = self; ({ const Value t226527[] = {x_88079}; invoke(t226526, NM(1870), SITE(144724), t226527, uint32_t(1)); }); });
}
(void)({ const Value t226528 = self; ({ const Value t226529[] = {x_88079, Value(false)}; invoke(t226528, NM(210), SITE(144725), t226529, uint32_t(2)); }); });
if ((bike_88090 || equal(get(sc_88092, NM(9), SITE(144726)), TX(6681)))) {
for (Walk t226530(listed({({ const Value t226531 = get(A3_88088, NM(683), SITE(144727)); ({ const Value t226532[] = {Value((-1.0))}; invoke(t226531, NM(6), SITE(144728), t226532, uint32_t(1)); }); })})); t226530.next();) { Value a2_88094 = t226530.now();
for (Walk t226533(listed({Value((-1.0)), Value(1.0)})); t226533.next();) { Value d_88095 = t226533.now();
{
Value q2_88096 = ({ const Value t226534[] = {({ Value t226536 = ({ Value t226535 = get(a2_88094, NM(0), SITE(144729)); add(t226535, (bike_88090 ? Value(0.0) : get(sc_88092, NM(442), SITE(144730)))); }); add(t226536, Value(((num(d_88095) * num(get(a2_88094, NM(313), SITE(144731)))) * 0.82))); })}; call(X_88089, undefined, t226534, uint32_t(1)); }); double s3_88097 = (0.2 * num(get(v_88082, NM(88), SITE(144732))));
(void)({ const Value t226537 = (bike_88090 ? TX(3624) : TX(13645)); set(x_88079, NM(49), t226537, SITE(144733)); t226537; });
(void)({ const Value t226538 = G.INK8_4041; set(x_88079, NM(146), t226538, SITE(144734)); t226538; });
(void)({ const double t226539 = 0.9; set(x_88079, NM(147), Value(t226539), SITE(144735)); t226539; });
(void)({ const Value t226540 = x_88079; invoke(t226540, NM(148), SITE(144736), nullptr, uint32_t(0)); });
(void)({ const Value t226541 = x_88079; ({ const Value t226542[] = {Value((num(q2_88096) - ({ double t226543 = (num(d_88095) * 0.02); (t226543 * num(get(v_88082, NM(88), SITE(144737)))); }))), get(v_88082, NM(33), SITE(144738))}; invoke(t226541, NM(149), SITE(144739), t226542, uint32_t(2)); }); });
(void)({ const Value t226544 = x_88079; ({ const Value t226545[] = {add(q2_88096, Value((num(d_88095) * s3_88097))), get(v_88082, NM(33), SITE(144740))}; invoke(t226544, NM(62), SITE(144741), t226545, uint32_t(2)); }); });
(void)({ const Value t226546 = x_88079; ({ const Value t226547[] = {add(q2_88096, Value((num(d_88095) * s3_88097))), Value(({ Value t226548 = get(v_88082, NM(33), SITE(144742)); (num(t226548) - (0.05 * num(get(v_88082, NM(88), SITE(144743))))); }))}; invoke(t226546, NM(62), SITE(144744), t226547, uint32_t(2)); }); });
(void)({ const Value t226549 = x_88079; ({ const Value t226550[] = {add(q2_88096, Value(({ double t226551 = (num(d_88095) * 0.06); (t226551 * num(get(v_88082, NM(88), SITE(144745)))); }))), Value(({ Value t226552 = get(v_88082, NM(33), SITE(144746)); (num(t226552) - (0.17 * num(get(v_88082, NM(88), SITE(144747))))); }))}; invoke(t226549, NM(62), SITE(144748), t226550, uint32_t(2)); }); });
(void)({ const Value t226553 = x_88079; invoke(t226553, NM(158), SITE(144749), nullptr, uint32_t(0)); });
(void)({ const Value t226554 = x_88079; invoke(t226554, NM(74), SITE(144750), nullptr, uint32_t(0)); });
(void)({ const Value t226555 = x_88079; invoke(t226555, NM(150), SITE(144751), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t226556 = self; ({ const Value t226557[] = {x_88079}; invoke(t226556, NM(3522), SITE(144752), t226557, uint32_t(1)); }); });
(void)({ const Value t226558 = self; ({ const Value t226559[] = {x_88079, w_88080}; invoke(t226558, NM(1956), SITE(144753), t226559, uint32_t(2)); }); });
return undefined;
}
// show 140298
Value w15947(const Call& c) { (void)c;     Value s2_89168 = c[0]; Value t229550 = c[1]; if (t229550.undef()) t229550 = Value(4.0); Value n3_89169 = t229550; 
return made(SHAPE(2234), {TX(2934), n3_89169, glue({TX(13828), n3_89169, TX(13829)}), Value(true)});
}
// text 140369
Value w15986(const Call& c) { (void)c;      
return TX(13856);
}
// jobShow 140426
Value w16033(const Call& c) { (void)c;     Value s2_89235 = c[0]; 
return ({ const Value t229657 = get(s2_89235, NM(1012), SITE(147970)); truthy(t229657) ? t229657 : null; });
}
// repay 140899
Value w16091(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89416 = c[0]; Value v_89417 = c[1]; 
(void)({ const Value t230339[] = {s2_89416}; call(G.free2_4282, undefined, t230339, uint32_t(1)); });
(void)({ const Value t230340[] = {get(s2_89416, NM(1851), SITE(148428)), TX(13979)}; call(G.need2_4281, undefined, t230340, uint32_t(2)); });
(void)(v_89417 = Value(({ double t230341 = num(v_89417); Jmin(t230341, std::ceil(num(get(get(s2_89416, NM(1851), SITE(148429)), NM(37), SITE(148430))))); })));
(void)({ const Value t230342[] = {s2_89416, v_89417}; call(G.cash_4284, undefined, t230342, uint32_t(2)); });
(void)f4379(s2_89416, Value((-num(v_89417))), TX(2793));
(void)({ const Value t230343 = get(s2_89416, NM(1851), SITE(148431)); const Value t230345 = get(t230343, NM(37), SITE(148432)); const double t230346 = (num(t230345) - num(v_89417)); set(t230343, NM(37), Value(t230346), SITE(148433)); t230346; });
if (less(get(get(s2_89416, NM(1851), SITE(148434)), NM(37), SITE(148435)), Value(0.0), 2)) {
{
(void)({ const Value t230347 = null; set(s2_89416, NM(1851), t230347, SITE(148436)); t230347; });
(void)({ const Value t230348[] = {s2_89416, TX(13980), TX(2606)}; call(G.note_4191, undefined, t230348, uint32_t(3)); });
}
}
return undefined;
}
// function 140914
Value w16093(const Call& c) { (void)c;     Value x_89420 = c[0]; Value y_89421 = c[1]; 
return Value(({ double t230368 = f4383(x_89420); (t230368 - f4383(y_89421)); }));
}
// function 141071
Value w16105(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89426 = c.fn->held_()[0];  Value c3_89451 = c[0]; 
return ({ const Value t230642 = ({ const Value t230641 = ({ const Value t230639[] = {s2_89426, c3_89451}; call(G.fit_4273, undefined, t230639, uint32_t(2)); }); !truthy(t230641) ? t230641 : Value(equal(get(({ Value t230640 = G.CARS3_4135; element(t230640, get(c3_89451, NM(302), SITE(148673))); }), NM(9), SITE(148674)), TX(2311))); }); !truthy(t230642) ? t230642 : Value(less(get(get(c3_89451, NM(1824), SITE(148675)), NM(37), SITE(148676)), Value(20.0), 1)); });
}
// function 141131
Value w16110(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89426 = c.fn->held_()[0];  Value c3_89460 = c[0]; 
return Value((!truthy(get(c3_89460, NM(1804), SITE(148685))) && ({ Value t230653 = get(c3_89460, NM(901), SITE(148686)); less(t230653, ({ const Value t230652[] = {s2_89426}; call(G.stamp2_4217, undefined, t230652, uint32_t(1)); }), 2); })));
}
// fits 141267
Value w16130(const Call& c) { Globals& G = *now_; (void)c;     Value i_89511 = c[0]; 
return Value(equal(get(element(G.CARS3_4135, i_89511), NM(9), SITE(148827)), TX(2311)));
}
// summary 142231
Value w16170(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89598 = c[0]; 
return (truthy(s2_89598) ? made(SHAPE(2248), {get(s2_89598, NM(886), SITE(148964)), get(s2_89598, NM(510), SITE(148965)), get(s2_89598, NM(1789), SITE(148966)), get(s2_89598, NM(861), SITE(148967)), ({ const Value t230947 = get(s2_89598, NM(1371), SITE(148968)); ({ const Value t230948[] = {Value(function(w16171, "", 1, {}, 2))}; invoke(t230947, NM(41), SITE(148969), t230948, uint32_t(1)); }); }), glue({TX(3314), get(s2_89598, NM(510), SITE(148970)), TX(14095), get(s2_89598, NM(1789), SITE(148971)), TX(2582), ({ const Value t230949[] = {get(s2_89598, NM(861), SITE(148972))}; call(G.money_4124, undefined, t230949, uint32_t(1)); }), (truthy(lengthOf(get(s2_89598, NM(1371), SITE(148975)), SITE(148976))) ? glue({TX(2677), ({ const Value t230950[] = {get(element(get(s2_89598, NM(1371), SITE(148973)), 0.0), NM(302), SITE(148974))}; call(G.ours2_4144, undefined, t230950, uint32_t(1)); })}) : TX(14096)), (truthy(({ const Value t230953[] = {s2_89598}; call(G.place5_4323, undefined, t230953, uint32_t(1)); })) ? glue({TX(2582), ({ const Value t230951[] = {({ const Value t230952[] = {s2_89598}; call(G.place5_4323, undefined, t230952, uint32_t(1)); })}; call(G.cap2_4188, undefined, t230951, uint32_t(1)); })}) : TX(26)), TX(2621)})}) : null);
}
// garage 142399
Value w16249(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89759 = c[0]; Value id_89760 = c[1]; 
Value g_89761 = Value(array());
if ((looseEqual(id_89760, null) || !truthy(({ const Value t231614[] = {s2_89759, id_89760}; call(G.own7_4218, undefined, t231614, uint32_t(2)); })))) {
{
for (Walk t231615(get(s2_89759, NM(1371), SITE(149693))); t231615.next();) { Value c3_89769 = t231615.now();
(void)({ const Value t231616 = g_89761; ({ const Value t231617[] = {made(SHAPE(2285), {TX(2311), get(c3_89769, NM(302), SITE(149694)), c3_89769, ({ const Value t231618[] = {get(c3_89769, NM(302), SITE(149695))}; call(G.ours2_4144, undefined, t231618, uint32_t(1)); }), ({ const Value t231619[] = {c3_89769}; call(G.coatOf_4204, undefined, t231619, uint32_t(1)); }), (({ Value t231624 = get(c3_89769, NM(901), SITE(149706)); less(t231624, ({ const Value t231623[] = {s2_89759}; call(G.stamp2_4217, undefined, t231623, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t231621 = ({ const Value t231620 = get(c3_89769, NM(2042), SITE(149696)); !truthy(t231620) ? t231620 : Value(!truthy(get(c3_89769, NM(1431), SITE(149697)))); }); !truthy(t231621) ? t231621 : Value(!truthy(get(c3_89769, NM(1470), SITE(149698)))); })) ? TX(14326) : TX(3348)) : (truthy(get(c3_89769, NM(1804), SITE(149705))) ? TX(3349) : (truthy(get(c3_89769, NM(1818), SITE(149704))) ? ((less(get(c3_89769, NM(1780), SITE(149699)), Value(0.0), 1) && less(get(c3_89769, NM(1800), SITE(149700)), Value(0.0), 1)) ? TX(14327) : TX(14328)) : glue({get(({ Value t231622 = G.CARS3_4135; element(t231622, get(c3_89769, NM(302), SITE(149701))); }), NM(510), SITE(149702)), TX(2582), get(c3_89769, NM(1431), SITE(149703)), TX(14329)})))), listed({({ const Value t231625[] = {TX(14330), (equal(({ Value t231627; t231627 = ({ const Value t231628 = get(c3_89769, NM(1804), SITE(149709)); if (t231628.none()) goto L231626; get(t231628, NM(286), SITE(149710)); }); L231626: t231627; }), TX(2562)) ? listed({TX(1121), Value(toStr(get(c3_89769, NM(1), SITE(149707))))}) : listed({TX(330), get(c3_89769, NM(1), SITE(149708))}))}; call(G.go_4334, undefined, t231625, uint32_t(2)); })})})}; invoke(t231616, NM(5), SITE(149711), t231617, uint32_t(1)); }); });
}
(void)({ const Value t231629 = g_89761; ({ const Value t231630[] = {made(SHAPE(2286), {Value(1.0), TX(14331), ({ const Value t231639 = ({ const Value t231637 = ({ const Value t231635 = ({ const Value t231633 = ({ const Value t231631 = global(NM(2), SITE(149712)); ({ const Value t231632[] = {G.GEAR_4219}; invoke(t231631, NM(557), SITE(149713), t231632, uint32_t(1)); }); }); ({ const Value t231634[] = {Value(function(w16250, "", 1, {s2_89759}, 2))}; invoke(t231633, NM(4), SITE(149714), t231634, uint32_t(1)); }); }); ({ const Value t231636[] = {Value(function(w16251, "", 1, {}, 2))}; invoke(t231635, NM(41), SITE(149715), t231636, uint32_t(1)); }); }); ({ const Value t231638[] = {TX(2677)}; invoke(t231637, NM(42), SITE(149716), t231638, uint32_t(1)); }); }); truthy(t231639) ? t231639 : TX(14332); }), ({ const Value t231644 = ({ const Value t231642 = ({ const Value t231640 = global(NM(2), SITE(149717)); ({ const Value t231641[] = {G.GEAR_4219}; invoke(t231640, NM(557), SITE(149718), t231641, uint32_t(1)); }); }); ({ const Value t231643[] = {Value(function(w16252, "", 1, {s2_89759}, 2))}; invoke(t231642, NM(4), SITE(149719), t231643, uint32_t(1)); }); }); ({ const Value t231645[] = {Value(function(w16253, "", 1, {}, 2))}; invoke(t231644, NM(41), SITE(149720), t231645, uint32_t(1)); }); })})}; invoke(t231629, NM(5), SITE(149721), t231630, uint32_t(1)); }); });
(void)({ const Value t231646 = g_89761; ({ Arr* t231647 = array(1); spread(t231647, ({ const Value t231648 = G.W5_4340; ({ const Value t231649[] = {s2_89759}; invoke(t231648, NM(845), SITE(149722), t231649, uint32_t(1)); }); })); const Value t231647r = invoke(t231646, NM(5), SITE(149723), t231647->a, uint32_t(t231647->n)); keep(t231647); t231647r; }); });
if (!truthy(lengthOf(get(s2_89759, NM(1371), SITE(149724)), SITE(149725)))) {
(void)({ const Value t231650 = g_89761; ({ const Value t231651[] = {made(SHAPE(634), {TX(14333), TX(14334), listed({({ const Value t231652[] = {TX(2042), listed({TX(3344)})}; call(G.go_4334, undefined, t231652, uint32_t(2)); })})})}; invoke(t231650, NM(951), SITE(149726), t231651, uint32_t(1)); }); });
}
return made(SHAPE(2287), {TX(330), TX(14335), g_89761, G.SCREENS_4336});
}
}
if (truthy(get(({ const Value t231653[] = {s2_89759, id_89760}; call(G.own7_4218, undefined, t231653, uint32_t(2)); }), NM(1818), SITE(149727)))) {
return ({ const Value t231654 = G.W5_4340; ({ const Value t231655[] = {s2_89759, ({ const Value t231656[] = {s2_89759, id_89760}; call(G.own7_4218, undefined, t231656, uint32_t(2)); })}; invoke(t231654, NM(1794), SITE(149728), t231655, uint32_t(2)); }); });
}
if (equal(({ Value t231658; t231658 = ({ const Value t231660 = get(({ const Value t231659[] = {s2_89759, id_89760}; call(G.own7_4218, undefined, t231659, uint32_t(2)); }), NM(1804), SITE(149729)); if (t231660.none()) goto L231657; get(t231660, NM(286), SITE(149730)); }); L231657: t231658; }), TX(2562))) {
return ({ const Value t231661 = G.W5_4340; ({ const Value t231662[] = {s2_89759, Value(toStr(id_89760))}; invoke(t231661, NM(1793), SITE(149731), t231662, uint32_t(2)); }); });
}
Value c2_89762 = ({ const Value t231663[] = {s2_89759, id_89760}; call(G.own7_4218, undefined, t231663, uint32_t(2)); }); Value k_89763 = ({ Value t231664 = G.CARS3_4135; element(t231664, get(c2_89762, NM(302), SITE(149732))); }); Value heard_89764 = ({ const Value t231665 = get(c2_89762, NM(1801), SITE(149733)); ({ const Value t231666[] = {Value(function(w16254, "", 1, {}, 2))}; invoke(t231665, NM(4), SITE(149734), t231666, uint32_t(1)); }); }); bool away3_89765 = ({ Value t231668 = get(c2_89762, NM(901), SITE(149735)); less(t231668, ({ const Value t231667[] = {s2_89759}; call(G.stamp2_4217, undefined, t231667, uint32_t(1)); }), 1); }); Value jobs_89766 = ({ const Value t231674 = ({ Arr* t231669 = array(8); spread(t231669, ({ const Value t231672 = ({ const Value t231670 = heard_89764; ({ const Value t231671[] = {Value(function(w16255, "", 1, {}, 2))}; invoke(t231670, NM(4), SITE(149736), t231671, uint32_t(1)); }); }); ({ const Value t231673[] = {Value(function(w16256, "", 1, {}, 2))}; invoke(t231672, NM(41), SITE(149737), t231673, uint32_t(1)); }); })); t231669->push(TX(2964)); t231669->push(TX(2955)); t231669->push(TX(2954)); t231669->push(TX(387)); t231669->push(TX(2548)); spread(t231669, (truthy(get(k_89763, NM(1807), SITE(149738))) ? listed({TX(2546)}) : Value(array()))); spread(t231669, (less(get(c2_89762, NM(31), SITE(149739)), Value(80.0), 0) ? listed({TX(1457)}) : Value(array()))); Value{t231669}; }); ({ const Value t231675[] = {Value(function(w16257, "", 1, {c2_89762, k_89763}, 2))}; invoke(t231674, NM(4), SITE(149740), t231675, uint32_t(1)); }); });
(void)({ const Value t231676 = g_89761; ({ const Value t231677[] = {made(SHAPE(634), {TX(14283), (truthy(lengthOf(heard_89764, SITE(149744))) ? ({ const Value t231680 = ({ const Value t231678 = heard_89764; ({ const Value t231679[] = {Value(function(w16258, "", 1, {s2_89759, c2_89762}, 2))}; invoke(t231678, NM(41), SITE(149741), t231679, uint32_t(1)); }); }); ({ const Value t231681[] = {TX(335)}; invoke(t231680, NM(42), SITE(149742), t231681, uint32_t(1)); }); }) : (truthy(get(c2_89762, NM(1813), SITE(149743))) ? TX(14336) : TX(14337))), listed({({ const Value t231682[] = {TX(14338), listed({TX(1308), get(c2_89762, NM(1), SITE(149745))}), made(SHAPE(640), {Value(1.0), (less(({ const Value t231683 = get(c2_89762, NM(1863), SITE(149746)); truthy(t231683) ? t231683 : Value(0.0); }), Value(70.0), 3) ? TX(14339) : TX(14340)), (truthy(({ const bool t231684 = away3_89765; t231684 ? Value(t231684) : get(c2_89762, NM(1804), SITE(149747)); })) ? TX(2631) : TX(26))})}; call(G.ch_4333, undefined, t231682, uint32_t(3)); }), ({ const Value t231685[] = {TX(14341), listed({TX(1965), get(c2_89762, NM(1), SITE(149748)), TX(2705)}), made(SHAPE(639), {Value(50.0), TX(14342), (truthy(({ const bool t231686 = away3_89765; t231686 ? Value(t231686) : get(c2_89762, NM(1804), SITE(149749)); })) ? TX(2631) : TX(26))})}; call(G.ch_4333, undefined, t231685, uint32_t(3)); }), ({ const Value t231687[] = {TX(14343), listed({TX(1965), get(c2_89762, NM(1), SITE(149750)), TX(2707)}), made(SHAPE(639), {Value(140.0), TX(14344), (truthy(({ const bool t231688 = away3_89765; t231688 ? Value(t231688) : get(c2_89762, NM(1804), SITE(149751)); })) ? TX(2631) : TX(26))})}; call(G.ch_4333, undefined, t231687, uint32_t(3)); }), ({ const Value t231689[] = {TX(2725), listed({TX(2553), get(c2_89762, NM(1), SITE(149752))}), made(SHAPE(642), {Value(200.0), Value(1.0), TX(14345), (truthy(({ const Value t231690[] = {s2_89759, c2_89762}; call(G.ready5_4215, undefined, t231690, uint32_t(2)); })) ? TX(26) : TX(2862))})}; call(G.ch_4333, undefined, t231689, uint32_t(3)); })})})}; invoke(t231676, NM(5), SITE(149753), t231677, uint32_t(1)); }); });
if (truthy(({ const Value t231693 = ({ const Value t231691[] = {s2_89759, c2_89762}; call(G.ready5_4215, undefined, t231691, uint32_t(2)); }); !truthy(t231693) ? t231693 : ({ const Value t231692[] = {get(c2_89762, NM(302), SITE(149754))}; call(G.roadable_4201, undefined, t231692, uint32_t(1)); }); }))) {
(void)({ const Value t231694 = g_89761; ({ const Value t231695[] = {made(SHAPE(631), {TX(26), listed({made(SHAPE(2288), {TX(2723), listed({TX(2607), get(c2_89762, NM(1), SITE(149755))}), (less(get(c2_89762, NM(1470), SITE(149756)), Value(800.0), 0) ? TX(14346) : TX(14347))})})})}; invoke(t231694, NM(5), SITE(149757), t231695, uint32_t(1)); }); });
}
if (truthy(get(c2_89762, NM(1804), SITE(149758)))) {
(void)({ const Value t231696 = g_89761; ({ const Value t231697[] = {made(SHAPE(634), {TX(2694), glue({({ const Value t231703 = ({ Value t231699; t231699 = ({ const Value t231701 = ({ Value t231700 = G.JOBS_4275; element(t231700, get(get(c2_89762, NM(1804), SITE(149759)), NM(286), SITE(149760))); }); if (t231701.none()) goto L231698; get(t231701, NM(18), SITE(149761)); }); L231698: t231699; }); truthy(t231703) ? t231703 : get(({ Value t231702 = G.FAULTS_4151; element(t231702, get(get(c2_89762, NM(1804), SITE(149762)), NM(286), SITE(149763))); }), NM(18), SITE(149764)); }), TX(2582), get(get(c2_89762, NM(1804), SITE(149765)), NM(37), SITE(149766)), TX(2772), (less(get(get(c2_89762, NM(1804), SITE(149767)), NM(37), SITE(149768)), Value(1.0), 1) ? TX(508) : TX(26)), TX(2684)}), listed({({ const Value t231704[] = {TX(2685), listed({TX(2686), get(c2_89762, NM(1), SITE(149769))}), made(SHAPE(2289), {Value(1.0)})}; call(G.ch_4333, undefined, t231704, uint32_t(3)); })})})}; invoke(t231696, NM(5), SITE(149770), t231697, uint32_t(1)); }); });
}
(void)({ const Value t231705 = g_89761; ({ Arr* t231706 = array(1); spread(t231706, ({ const Value t231707 = G.W5_4340; ({ const Value t231708[] = {s2_89759, c2_89762}; invoke(t231707, NM(835), SITE(149771), t231708, uint32_t(2)); }); })); const Value t231706r = invoke(t231705, NM(5), SITE(149772), t231706->a, uint32_t(t231706->n)); keep(t231706); t231706r; }); });
for (Walk t231709(jobs_89766); t231709.next();) { Value j_89779 = t231709.now();
{
Value w_89780 = ({ const Value t231714 = ({ const Value t231712 = ({ const Value t231710 = global(NM(2), SITE(149773)); ({ const Value t231711[] = {G.HANDS_4159}; invoke(t231710, NM(557), SITE(149774), t231711, uint32_t(1)); }); }); ({ const Value t231713[] = {Value(function(w16259, "", 1, {s2_89759, c2_89762, j_89779}, 2))}; invoke(t231712, NM(41), SITE(149775), t231713, uint32_t(1)); }); }); ({ const Value t231715[] = {Value(function(w16260, "", 1, {}, 2))}; invoke(t231714, NM(4), SITE(149776), t231715, uint32_t(1)); }); });
(void)({ const Value t231716 = g_89761; ({ const Value t231717[] = {made(SHAPE(2290), {Value(1.0), glue({TX(14348), ({ const Value t231718[] = {({ const Value t231719 = global(NM(39), SITE(149777)); ({ Arr* t231720 = array(1); spread(t231720, ({ const Value t231721 = w_89780; ({ const Value t231722[] = {Value(function(w16261, "", 1, {}, 2))}; invoke(t231721, NM(41), SITE(149778), t231722, uint32_t(1)); }); })); const Value t231720r = invoke(t231719, NM(411), SITE(149779), t231720->a, uint32_t(t231720->n)); keep(t231720); t231720r; }); })}; call(G.money_4124, undefined, t231718, uint32_t(1)); })}), ({ const Value t231726 = ({ Value t231724; t231724 = ({ const Value t231725 = element(G.JOBS_4275, j_89779); if (t231725.none()) goto L231723; get(t231725, NM(18), SITE(149780)); }); L231723: t231724; }); truthy(t231726) ? t231726 : get(element(G.FAULTS_4151, j_89779), NM(18), SITE(149781)); }), glue({({ const Value t231730 = ({ Value t231728; t231728 = ({ const Value t231729 = element(G.JOBS_4275, j_89779); if (t231729.none()) goto L231727; get(t231729, NM(3627), SITE(149782)); }); L231727: t231728; }); truthy(t231730) ? t231730 : get(element(G.FAULTS_4151, j_89779), NM(127), SITE(149783)); }), (({ Value t231735 = ({ const Value t231731 = global(NM(39), SITE(149784)); ({ Arr* t231732 = array(1); spread(t231732, ({ const Value t231733 = w_89780; ({ const Value t231734[] = {Value(function(w16262, "", 1, {}, 2))}; invoke(t231733, NM(41), SITE(149785), t231734, uint32_t(1)); }); })); const Value t231732r = invoke(t231731, NM(411), SITE(149786), t231732->a, uint32_t(t231732->n)); keep(t231732); t231732r; }); }); less(t231735, Value(f4383(c2_89762)), 1); }) ? glue({TX(14349)}) : TX(26))}), ({ const Value t231736 = w_89780; ({ const Value t231737[] = {Value(function(w16263, "", 1, {c2_89762, j_89779}, 2))}; invoke(t231736, NM(41), SITE(149787), t231737, uint32_t(1)); }); })})}; invoke(t231716, NM(5), SITE(149788), t231717, uint32_t(1)); }); });
}
}
(void)({ const Value t231738 = g_89761; ({ const Value t231739[] = {made(SHAPE(2290), {Value(1.0), glue({Value(Jround(num(get(get(c2_89762, NM(1824), SITE(149789)), NM(37), SITE(149790))))), TX(14350)}), TX(14204), glue({get(({ Value t231740 = G.TYRES2_4149; element(t231740, get(get(c2_89762, NM(1824), SITE(149791)), NM(9), SITE(149792))); }), NM(18), SITE(149793)), TX(2621)}), ({ Arr* t231741 = array(2); spread(t231741, ({ const Value t231742 = get(c2_89762, NM(845), SITE(149794)); ({ const Value t231743[] = {Value(function(w16264, "", 2, {c2_89762}, 2))}; invoke(t231742, NM(41), SITE(149795), t231743, uint32_t(1)); }); })); spread(t231741, ({ const Value t231745 = ({ const Value t231744[] = {get(c2_89762, NM(302), SITE(149796))}; call(G.kindsFor_4150, undefined, t231744, uint32_t(1)); }); ({ const Value t231746[] = {Value(function(w16265, "", 1, {c2_89762}, 2))}; invoke(t231745, NM(41), SITE(149797), t231746, uint32_t(1)); }); })); Value{t231741}; })})}; invoke(t231738, NM(5), SITE(149798), t231739, uint32_t(1)); }); });
{
Value l_89790 = ({ const Value t231747[] = {get(c2_89762, NM(302), SITE(149799))}; call(G.hornsFor_4232, undefined, t231747, uint32_t(1)); }); Value now3_89791 = ({ const Value t231748[] = {({ const Value t231749[] = {c2_89762}; call(G.hornOf_4231, undefined, t231749, uint32_t(1)); })}; call(G.hornAt_4230, undefined, t231748, uint32_t(1)); }); Value off3_89792 = (truthy(({ const bool t231750 = away3_89765; t231750 ? Value(t231750) : get(c2_89762, NM(1804), SITE(149800)); })) ? TX(2631) : TX(26));
if (truthy(lengthOf(l_89790, SITE(149801)))) {
(void)({ const Value t231751 = g_89761; ({ const Value t231752[] = {made(SHAPE(2290), {Value(1.0), (truthy(now3_89791) ? get(now3_89791, NM(18), SITE(149802)) : get(({ const Value t231753[] = {get(c2_89762, NM(302), SITE(149803))}; call(G.builtHorn_4233, undefined, t231753, uint32_t(1)); }), NM(18), SITE(149804))), TX(14351), (truthy(now3_89791) ? get(now3_89791, NM(592), SITE(149805)) : get(({ const Value t231754[] = {get(c2_89762, NM(302), SITE(149806))}; call(G.builtHorn_4233, undefined, t231754, uint32_t(1)); }), NM(60), SITE(149807))), ({ Arr* t231755 = array(2); spread(t231755, (truthy(now3_89791) ? listed({({ const Value t231756[] = {glue({TX(14352), ({ const Value t231757[] = {get(now3_89791, NM(18), SITE(149808))}; call(G.low6_4189, undefined, t231757, uint32_t(1)); })}), listed({TX(14353), get(c2_89762, NM(1), SITE(149809))}), made(SHAPE(2291), {get(now3_89791, NM(304), SITE(149810)), TX(14354), off3_89792})}; call(G.ch_4333, undefined, t231756, uint32_t(3)); })}) : Value(array()))); spread(t231755, ({ const Value t231762 = ({ const Value t231760 = ({ const Value t231758 = l_89790; ({ const Value t231759[] = {Value(function(w16266, "", 1, {now3_89791}, 2))}; invoke(t231758, NM(4), SITE(149811), t231759, uint32_t(1)); }); }); ({ const Value t231761[] = {Value(function(w16267, "", 2, {s2_89759}, 2))}; invoke(t231760, NM(21), SITE(149812), t231761, uint32_t(1)); }); }); ({ const Value t231763[] = {Value(function(w16268, "", 1, {s2_89759, c2_89762, off3_89792}, 2))}; invoke(t231762, NM(41), SITE(149813), t231763, uint32_t(1)); }); })); Value{t231755}; })})}; invoke(t231751, NM(5), SITE(149814), t231752, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_89762, NM(1842), SITE(149815)))) {
(void)({ const Value t231764 = g_89761; ({ const Value t231765[] = {made(SHAPE(631), {TX(26), listed({made(SHAPE(632), {TX(14355), listed({TX(3894), get(c2_89762, NM(1), SITE(149816))}), glue({TX(14356), get(({ const Value t231766[] = {get(c2_89762, NM(302), SITE(149817)), ({ const Value t231767[] = {c2_89762}; call(G.coatOf_4204, undefined, t231767, uint32_t(1)); })}; call(G.paintOf2_1096, undefined, t231766, uint32_t(2)); }), NM(304), SITE(149818)), TX(14357), ({ const Value t231768[] = {({ const Value t231769[] = {get(c2_89762, NM(302), SITE(149819)), TX(1355)}; call(G.sprayPrice_4205, undefined, t231769, uint32_t(2)); })}; call(G.money_4124, undefined, t231768, uint32_t(1)); }), TX(2621)}), (truthy(({ const bool t231770 = away3_89765; t231770 ? Value(t231770) : get(c2_89762, NM(1804), SITE(149820)); })) ? TX(2631) : TX(26))})})})}; invoke(t231764, NM(5), SITE(149821), t231765, uint32_t(1)); }); });
}
(void)({ const Value t231771 = g_89761; ({ const Value t231772[] = {made(SHAPE(2286), {Value(1.0), TX(14358), (equal(get(c2_89762, NM(1811), SITE(149823)), Value(1.0)) ? TX(14359) : glue({TX(14360), (less(get(c2_89762, NM(1811), SITE(149822)), Value(1.0), 0) ? TX(13940) : TX(13941)), TX(2621)})), ({ Arr* t231773 = array(3); spread(t231773, (!equal(get(k_89763, NM(9), SITE(149826)), TX(1172)) ? ({ const Value t231776 = ({ const Value t231774 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t231775[] = {Value(function(w16269, "", 1, {c2_89762}, 2))}; invoke(t231774, NM(4), SITE(149824), t231775, uint32_t(1)); }); }); ({ const Value t231777[] = {Value(function(w16270, "", 1, {c2_89762, k_89763, Value(away3_89765)}, 2))}; invoke(t231776, NM(588), SITE(149825), t231777, uint32_t(1)); }); }) : Value(array()))); spread(t231773, ({ const Value t231782 = ({ const Value t231780 = ({ const Value t231778 = global(NM(2), SITE(149827)); ({ const Value t231779[] = {G.PARTS2_4286}; invoke(t231778, NM(557), SITE(149828), t231779, uint32_t(1)); }); }); ({ const Value t231781[] = {Value(function(w16272, "", 1, {c2_89762}, 2))}; invoke(t231780, NM(4), SITE(149829), t231781, uint32_t(1)); }); }); ({ const Value t231783[] = {Value(function(w16273, "", 1, {c2_89762}, 2))}; invoke(t231782, NM(41), SITE(149830), t231783, uint32_t(1)); }); })); spread(t231773, (truthy(get(get(c2_89762, NM(645), SITE(149834)), NM(1918), SITE(149835))) ? listed({({ const Value t231784[] = {TX(14361), listed({TX(825), get(c2_89762, NM(1), SITE(149831))}), made(SHAPE(639), {Value(90.0), glue({Value(Jround(((num(({ const Value t231785 = get(c2_89762, NM(189), SITE(149832)); truthy(t231785) ? t231785 : Value(0.0); })) / 5.0) * 100.0))), TX(14362)}), (less(get(c2_89762, NM(189), SITE(149833)), Value(5.0), 3) ? TX(13961) : TX(26))})}; call(G.ch_4333, undefined, t231784, uint32_t(3)); })}) : Value(array()))); Value{t231773}; })})}; invoke(t231771, NM(5), SITE(149836), t231772, uint32_t(1)); }); });
(void)({ const Value t231786 = g_89761; ({ const Value t231787[] = {made(SHAPE(2286), {Value(1.0), TX(14363), (!truthy(get(c2_89762, NM(688), SITE(149850))) ? TX(14364) : (truthy(({ const Value t231791 = get(get(c2_89762, NM(688), SITE(149843)), NM(2201), SITE(149844)); truthy(t231791) ? t231791 : Value(((!truthy(get(get(c2_89762, NM(688), SITE(149845)), NM(2201), SITE(149846))) && !truthy(get(get(c2_89762, NM(688), SITE(149847)), NM(1228), SITE(149848)))) && ({ Value t231790 = get(c2_89762, NM(1813), SITE(149849)); equal(t231790, ({ const Value t231789[] = {s2_89759}; call(G.stamp2_4217, undefined, t231789, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_89762, NM(688), SITE(149839)), NM(1228), SITE(149840))) ? (equal(get(get(c2_89762, NM(688), SITE(149837)), NM(88), SITE(149838)), TX(13808)) ? TX(14365) : TX(14366)) : TX(14367)) : glue({({ const Value t231788[] = {get(get(c2_89762, NM(688), SITE(149841)), NM(88), SITE(149842))}; call(G.cap2_4188, undefined, t231788, uint32_t(1)); }), TX(14368)}))), (equal(get(k_89763, NM(9), SITE(149852)), TX(1172)) ? Value(array()) : ({ const Value t231792 = listed({TX(13808), TX(13474)}); ({ const Value t231793[] = {Value(function(w16274, "", 1, {s2_89759, c2_89762}, 2))}; invoke(t231792, NM(588), SITE(149851), t231793, uint32_t(1)); }); }))})}; invoke(t231786, NM(5), SITE(149853), t231787, uint32_t(1)); }); });
if (truthy(({ const Value t231794 = get(get(c2_89762, NM(645), SITE(149854)), NM(1918), SITE(149855)); truthy(t231794) ? t231794 : get(get(c2_89762, NM(645), SITE(149856)), NM(1803), SITE(149857)); }))) {
(void)({ const Value t231795 = g_89761; ({ const Value t231796[] = {made(SHAPE(2271), {TX(14220), TX(14369), ({ const Value t231797[] = {c2_89762}; call(G.tuneLimits_4309, undefined, t231797, uint32_t(1)); }), ({ const Value t231798[] = {s2_89759, c2_89762}; call(G.dials_4322, undefined, t231798, uint32_t(2)); })})}; invoke(t231795, NM(5), SITE(149858), t231796, uint32_t(1)); }); });
}
Value et_89767 = ({ const Value t231799[] = {c2_89762}; call(G.expected_4214, undefined, t231799, uint32_t(1)); }); Value miss_89768 = ({ const Value t231800 = listed({TX(2803), TX(2802), TX(2805), TX(2804), TX(2806)}); ({ const Value t231801[] = {Value(function(w16276, "", 1, {c2_89762}, 2))}; invoke(t231800, NM(4), SITE(149859), t231801, uint32_t(1)); }); });
if (truthy(({ const Value t231802 = listed({TX(2311)}); ({ const Value t231803[] = {get(k_89763, NM(9), SITE(149860))}; invoke(t231802, NM(401), SITE(149861), t231803, uint32_t(1)); }); }))) {
(void)({ const Value t231804 = g_89761; ({ const Value t231805[] = {made(SHAPE(2286), {Value(1.0), TX(14370), glue({TX(14371), ({ const Value t231806[] = {et_89767}; call(G.sec4_4126, undefined, t231806, uint32_t(1)); }), TX(2582), ({ const Value t231813 = ({ const Value t231811 = ({ const Value t231809 = ({ const Value t231807 = global(NM(2), SITE(149862)); ({ const Value t231808[] = {get(c2_89762, NM(1915), SITE(149863))}; invoke(t231807, NM(557), SITE(149864), t231808, uint32_t(1)); }); }); ({ const Value t231810[] = {Value(function(w16277, "", 1, {}, 2))}; invoke(t231809, NM(41), SITE(149865), t231810, uint32_t(1)); }); }); ({ const Value t231812[] = {TX(2677)}; invoke(t231811, NM(42), SITE(149866), t231812, uint32_t(1)); }); }); truthy(t231813) ? t231813 : TX(14372); })}), ({ const Value t231814 = miss_89768; ({ const Value t231815[] = {Value(function(w16278, "", 1, {c2_89762}, 2))}; invoke(t231814, NM(41), SITE(149867), t231815, uint32_t(1)); }); })})}; invoke(t231804, NM(5), SITE(149868), t231805, uint32_t(1)); }); });
}
if (truthy(get(c2_89762, NM(1955), SITE(149869)))) {
(void)({ const Value t231816 = g_89761; ({ const Value t231817[] = {made(SHAPE(634), {TX(2729), G.NOTYOURS_4318, Value(array())})}; invoke(t231816, NM(5), SITE(149870), t231817, uint32_t(1)); }); });
} else {
(void)({ const Value t231818 = g_89761; ({ const Value t231819[] = {made(SHAPE(2290), {Value(1.0), ({ const Value t231820[] = {({ const Value t231821[] = {c2_89762, ({ const Value t231822[] = {c2_89762}; call(G.dealer_4241, undefined, t231822, uint32_t(1)); })}; call(G.ofWorth_4243, undefined, t231821, uint32_t(2)); })}; call(G.money_4124, undefined, t231820, uint32_t(1)); }), TX(2729), ({ const Value t231832 = ({ const Value t231830 = listed({(less(({ const Value t231828[] = {c2_89762}; call(G.told2_4240, undefined, t231828, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(14373), ({ const Value t231823[] = {Value(({ Value t231827 = ({ const Value t231824[] = {c2_89762, ({ const Value t231825[] = {c2_89762}; call(G.dealer_4241, undefined, t231825, uint32_t(1)); })}; call(G.ofWorth_4243, undefined, t231824, uint32_t(2)); }); (num(t231827) - num(({ const Value t231826[] = {c2_89762, Value(0.76)}; call(G.ofWorth_4243, undefined, t231826, uint32_t(2)); }))); }))}; call(G.money_4124, undefined, t231823, uint32_t(1)); }), TX(2621)}) : TX(26)), (truthy(({ const Value t231829[] = {c2_89762}; call(G.hornOf_4231, undefined, t231829, uint32_t(1)); })) ? TX(14374) : TX(26))}); ({ const Value t231831[] = {global(NM(615), SITE(149871))}; invoke(t231830, NM(4), SITE(149872), t231831, uint32_t(1)); }); }); ({ const Value t231833[] = {TX(335)}; invoke(t231832, NM(42), SITE(149873), t231833, uint32_t(1)); }); }), listed({({ const Value t231834[] = {TX(14375), listed({TX(4302), get(c2_89762, NM(1), SITE(149874))}), made(SHAPE(2254), {({ const Value t231835[] = {c2_89762, ({ const Value t231836[] = {c2_89762}; call(G.dealer_4241, undefined, t231836, uint32_t(1)); })}; call(G.ofWorth_4243, undefined, t231835, uint32_t(2)); }), TX(14376), (truthy(({ const bool t231837 = away3_89765; t231837 ? Value(t231837) : get(c2_89762, NM(1804), SITE(149875)); })) ? TX(13916) : TX(26))})}; call(G.ch_4333, undefined, t231834, uint32_t(3)); }), ({ const Value t231838[] = {TX(14377), listed({TX(14378), get(c2_89762, NM(1), SITE(149876))}), made(SHAPE(639), {Value(40.0), glue({TX(14379), ({ const Value t231842 = ({ const Value t231840 = ({ const Value t231839[] = {c2_89762}; call(G.advert_4242, undefined, t231839, uint32_t(1)); }); ({ const Value t231841[] = {Value(function(w16279, "", 1, {c2_89762}, 2))}; invoke(t231840, NM(41), SITE(149877), t231841, uint32_t(1)); }); }); ({ const Value t231843[] = {TX(3231)}; invoke(t231842, NM(42), SITE(149878), t231843, uint32_t(1)); }); }), TX(14380)}), (truthy(get(c2_89762, NM(1850), SITE(149880))) ? TX(2645) : (truthy(({ const bool t231844 = away3_89765; t231844 ? Value(t231844) : get(c2_89762, NM(1804), SITE(149879)); })) ? TX(13916) : TX(26)))})}; call(G.ch_4333, undefined, t231838, uint32_t(3)); })})})}; invoke(t231818, NM(5), SITE(149881), t231819, uint32_t(1)); }); });
}
return made(SHAPE(2292), {TX(330), (equal(get(c2_89762, NM(9), SITE(149883)), TX(1172)) ? null : made(SHAPE(59), {({ const Value t231845 = get(c2_89762, NM(1863), SITE(149882)); truthy(t231845) ? t231845 : Value(0.0); })})), ({ const Value t231846[] = {get(c2_89762, NM(302), SITE(149884))}; call(G.ours2_4144, undefined, t231846, uint32_t(1)); }), glue({get(k_89763, NM(510), SITE(149885)), (truthy(get(c2_89762, NM(1822), SITE(149887))) ? glue({TX(2677), ({ const Value t231847[] = {get(c2_89762, NM(1822), SITE(149886))}; call(G.kms_4331, undefined, t231847, uint32_t(1)); })}) : TX(26)), TX(2582), (truthy(get(c2_89762, NM(1431), SITE(149890))) ? glue({get(c2_89762, NM(1431), SITE(149888)), TX(3189), (less(get(c2_89762, NM(1431), SITE(149889)), Value(1.0), 1) ? TX(508) : TX(26)), TX(14381)}) : TX(14382)), (truthy(({ const Value t231851 = ({ const Value t231850[] = {get(c2_89762, NM(302), SITE(149892))}; call(G.roadable_4201, undefined, t231850, uint32_t(1)); }); !truthy(t231851) ? t231851 : Value(!truthy(get(c2_89762, NM(1842), SITE(149893)))); })) ? glue({TX(335), get(({ Value t231849 = G.FEEL_4234; element(t231849, ({ const Value t231848[] = {c2_89762}; call(G.feelAt_4235, undefined, t231848, uint32_t(1)); })); }), NM(18), SITE(149891)), TX(2621)}) : TX(26)), TX(335), (less(get(c2_89762, NM(1470), SITE(149895)), Value(800.0), 0) ? glue({Value(Jround((800.0 - num(get(c2_89762, NM(1470), SITE(149894)))))), TX(2867)}) : TX(26))}), get(c2_89762, NM(302), SITE(149896)), ({ const Value t231852[] = {c2_89762}; call(G.coatOf_4204, undefined, t231852, uint32_t(1)); }), f4499(s2_89759, c2_89762), (truthy(({ const Value t231853[] = {s2_89759, c2_89762}; call(G.ready5_4215, undefined, t231853, uint32_t(2)); })) ? get(c2_89762, NM(1), SITE(149897)) : null), TX(14383), ({ Arr* t231854 = array(6); t231854->push(listed({TX(2716), (truthy(get(c2_89762, NM(1866), SITE(149900))) ? TX(341) : (truthy(get(c2_89762, NM(518), SITE(149899))) ? TX(14384) : ({ const Value t231855[] = {get(c2_89762, NM(1780), SITE(149898))}; call(G.cond_4332, undefined, t231855, uint32_t(1)); })))})); t231854->push(listed({TX(2719), ({ const Value t231856[] = {get(c2_89762, NM(1800), SITE(149901))}; call(G.cond_4332, undefined, t231856, uint32_t(1)); })})); t231854->push(listed({TX(4458), ({ const Value t231857[] = {get(c2_89762, NM(1808), SITE(149902))}; call(G.cond_4332, undefined, t231857, uint32_t(1)); })})); spread(t231854, (truthy(get(k_89763, NM(1807), SITE(149904))) ? listed({listed({TX(14385), ({ const Value t231858[] = {get(c2_89762, NM(1810), SITE(149903))}; call(G.cond_4332, undefined, t231858, uint32_t(1)); })})}) : Value(array()))); t231854->push(listed({TX(14386), (truthy(({ Value t231861 = get(get(s2_89759, NM(1802), SITE(149908)), NM(1908), SITE(149909)); element(t231861, get(c2_89762, NM(302), SITE(149910))); })) ? ({ const Value t231859[] = {({ Value t231860 = get(get(s2_89759, NM(1802), SITE(149905)), NM(1908), SITE(149906)); element(t231860, get(c2_89762, NM(302), SITE(149907))); }), Value(3.0)}; call(G.sec4_4126, undefined, t231859, uint32_t(2)); }) : TX(13353))})); t231854->push(listed({TX(3361), ({ const Value t231862[] = {get(s2_89759, NM(861), SITE(149911))}; call(G.money_4124, undefined, t231862, uint32_t(1)); })})); Value{t231854}; }), g_89761, listed({TX(2713)})});
}
// function 142411
Value w16258(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89759 = c.fn->held_()[0]; const Value c2_89762 = c.fn->held_()[1];  Value x_89778 = c[0]; 
return ({ const Value t231875[] = {s2_89759, c2_89762, x_89778, Value(false)}; call(G.spell2_4247, undefined, t231875, uint32_t(4)); });
}
// order 142449
Value w16286(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89824 = c[0]; Box* i_89825 = box(c[1]); 
if (looseEqual(i_89825->v, null)) {
return made(SHAPE(2300), {TX(14413), TX(14414), TX(14415), listed({TX(3344)}), ({ const Value t231969 = ({ const Value t231967 = ({ const Value t231965 = ({ const Value t231963 = ({ const Value t231961 = global(NM(2), SITE(150049)); ({ const Value t231962[] = {G.CARS3_4135}; invoke(t231961, NM(557), SITE(150050), t231962, uint32_t(1)); }); }); ({ const Value t231964[] = {global(NM(1021), SITE(150051))}; invoke(t231963, NM(41), SITE(150052), t231964, uint32_t(1)); }); }); ({ const Value t231966[] = {Value(function(w16287, "", 1, {s2_89824}, 2))}; invoke(t231965, NM(4), SITE(150053), t231966, uint32_t(1)); }); }); ({ const Value t231968[] = {Value(function(w16288, "", 2, {}, 2))}; invoke(t231967, NM(21), SITE(150054), t231968, uint32_t(1)); }); }); ({ const Value t231970[] = {Value(function(w16289, "", 1, {s2_89824}, 2))}; invoke(t231969, NM(41), SITE(150055), t231970, uint32_t(1)); }); })});
}
(void)(i_89825->v = Value(num(i_89825->v)));
Value p_89826 = ({ const Value t231971[] = {s2_89824, i_89825->v}; call(G.newPrice_4206, undefined, t231971, uint32_t(2)); });
return made(SHAPE(2297), {TX(14413), glue({TX(14416), ({ const Value t231972[] = {i_89825->v}; call(G.carName_4141, undefined, t231972, uint32_t(1)); })}), glue({({ const Value t231973[] = {p_89826}; call(G.money_4124, undefined, t231973, uint32_t(1)); }), TX(14417)}), i_89825->v, Value(0.0), listed({TX(14413)}), listed({made(SHAPE(2298), {i_89825->v, TX(26), ({ const Value t231975 = ({ Value t231974 = G.PAINTS_1091; element(t231974, i_89825->v); }); ({ const Value t231976[] = {Value(function(w16290, "", 2, {Value(reinterpret_cast<uint64_t>(i_89825), 0), p_89826, s2_89824}, 2))}; invoke(t231975, NM(41), SITE(150056), t231976, uint32_t(1)); }); })})})});
}
// function 142459
Value w16298(const Call& c) { Globals& G = *now_; (void)c;     Value k2_89847 = c[0]; 
return element(G.SAW_4276, k2_89847);
}
// far 142612
Value w16342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_89933 = c[0]; 
return Value((Jmax(0.0, ({ Value t232361 = get(({ const Value t232360 = get(self, NM(3282), SITE(150538)); invoke(t232360, NM(3274), SITE(150539), nullptr, uint32_t(0)); }), NM(3139), SITE(150540)); (num(t232361) - num(get(r_89933, NM(320), SITE(150541)))); })) / 1000.0));
}
// function 143836
Value w16466(const Call& c) { (void)c;   const Value c2_90269 = c.fn->held_()[0];  Value p_90270 = c[0]; 
(void)({ const Value t233242 = p_90270; ({ const Value t233243[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_90269, NM(89), SITE(151527))), 2.4) < 1.8) ? TX(13155) : TX(13156)), Value(0.0)}; invoke(t233242, NM(133), SITE(151528), t233243, uint32_t(5)); }); });
double u_90271 = Jmod(num(get(c2_90269, NM(89), SITE(151529))), 21.0);
if ((u_90271 < 5.0)) {
{
(void)({ const Value t233244 = p_90270; ({ const Value t233245[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(14597), Value(0.0)}; invoke(t233244, NM(313), SITE(151530), t233245, uint32_t(6)); }); });
}
}
if ((u_90271 < 9.0)) {
{ double n3_90272 = 0.0;
for (; (n3_90272 < 3.0); (n3_90272 = (n3_90272 + 1.0))) {
{
Value f3_90273 = ({ Value t233247 = get(c2_90269, NM(89), SITE(151531)); f22(t233247, 0.4, n3_90272, Value(3.0), undefined); });
(void)({ const Value t233248 = p_90270; ({ const Value t233249[] = {Value((0.14 + (0.02 * std::sin(({ double t233250 = (num(get(c2_90269, NM(89), SITE(151532))) * 2.0); (t233250 + n3_90272); }))))), Value((0.16 + (num(f3_90273) * 0.32))), Value((0.03 + (num(f3_90273) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_90273))))}; invoke(t233248, NM(78), SITE(151533), t233249, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// parked 144648
Value w16581(const Call& c) { (void)c;     Value p_90485 = c[0]; Value V3_90486 = c[1]; Value P14_90487 = c[2]; 
return ({ const Value t233771 = p_90485; ({ const Value t233772[] = {({ const Value t233773 = V3_90486; ({ const Value t233774[] = {get(P14_90487, NM(127), SITE(151908))}; invoke(t233773, NM(300), SITE(151909), t233774, uint32_t(1)); }); }), Value(({ Value t233775 = get(V3_90486, NM(33), SITE(151910)); (num(t233775) - (0.32 * num(get(V3_90486, NM(88), SITE(151911))))); })), Value(function(w16582, "", 1, {P14_90487}, 2))}; invoke(t233771, NM(6), SITE(151912), t233772, uint32_t(3)); }); });
}
// function 145146
Value w16674(const Call& c) { (void)c;   const double u_90740 = num(c.fn->held_()[0]);  Value p3_90743 = c[0]; 
(void)({ const Value t234378 = p3_90743; ({ const Value t234379[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_90740)), TX(14636)}; invoke(t234378, NM(313), SITE(152381), t234379, uint32_t(5)); }); });
{ double n3_90744 = 0.0;
for (; (n3_90744 < 4.0); (n3_90744 = (n3_90744 + 1.0))) {
(void)({ const Value t234381 = p3_90743; ({ const Value t234382[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_90744 * 0.022) * u_90740)))}), listed({Value(0.055), Value((0.015 + ((n3_90744 * 0.022) * u_90740)))})}), TX(2428), Value(0.006)}; invoke(t234381, NM(330), SITE(152382), t234382, uint32_t(3)); }); });
} }
return undefined;
}
// function 145667
Value w16762(const Call& c) { (void)c;     Value c2_90835 = c[0]; 
return ({ const Value t234648 = c2_90835; ({ const Value t234649[] = {TX(3797), Value(function(w16763, "", 1, {c2_90835}, 2))}; invoke(t234648, NM(2073), SITE(152589), t234649, uint32_t(2)); }); });
}
// wiper 147296
Value w17004(const Call& c) { Globals& G = *now_; (void)c;     Value p_91488 = c[0]; Value G14_91489 = c[1]; 
Value w_91490 = ({ const Value t236570[] = {G14_91489}; call(G.screen4_4574, undefined, t236570, uint32_t(1)); });
(void)({ const Value t236571 = p_91488; ({ const Value t236572[] = {element(w_91490, 0.0), element(w_91490, 1.0), Value(function(w17005, "", 1, {}, 2)), Value((-num(element(w_91490, 2.0))))}; invoke(t236571, NM(546), SITE(153883), t236572, uint32_t(4)); }); });
return undefined;
}
// function 148847
Value w17107(const Call& c) { (void)c;   const Value P14_91739 = c.fn->held_()[0]; const Value c2_91738 = c.fn->held_()[1];  Value p_91746 = c[0]; 
return ({ const Value t236994 = p_91746; ({ const Value t236995[] = {Value((num(get(P14_91739, NM(127), SITE(154154))) - 0.02)), add(({ Value t236997 = get(get(c2_91738, NM(540), SITE(154155)), NM(543), SITE(154156)); add(t236997, ({ const Value t236996 = get(c2_91738, NM(104), SITE(154157)); truthy(t236996) ? t236996 : Value(0.0); })); }), Value(0.008)), Value(function(w17108, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t236994, NM(546), SITE(154158), t236995, uint32_t(4)); }); });
}
// at 148941
Value w17140(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91834 = c.fn->held_()[0]; const Value t0_91835 = c.fn->held_()[1];  Value t_91836 = c[0]; 
return made(SHAPE(2395), {({ const Value t237194 = w_91834; ({ const Value t237195[] = {t_91836}; invoke(t237194, NM(6), SITE(154333), t237195, uint32_t(1)); }); }), made(SHAPE(880), {Value(({ double t237199 = ({ Value t237198 = ({ const Value t237196[] = {t_91836, Value(0.0), Value(0.6)}; call(G.S23_4641, undefined, t237196, uint32_t(3)); }); (num(t237198) * (1.0 - num(({ const Value t237197[] = {t_91836, Value((num(get(w_91834, NM(89), SITE(154334))) - 1.2)), Value((num(get(w_91834, NM(89), SITE(154335))) - 0.5))}; call(G.S23_4641, undefined, t237197, uint32_t(3)); })))); }); (t237199 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_91836) - num(t0_91835)) - 2.7)) * 6.0))))); }))})});
}
// up6 149143
double f17197(Value t_92014, double b_92007, double UP3_92008, Value t3_92011, double DOWN4_92012) { Globals& G = *now_; 
return ({ double t237667 = (0.62 * num(({ const Value t237665[] = {Value(((num(t_92014) - b_92007) / UP3_92008))}; call(G.clamp40_4637, undefined, t237665, uint32_t(1)); }))); (t237667 * (1.0 - num(({ const Value t237666[] = {t_92014, add(t3_92011, Value(0.05)), add(t3_92011, Value(DOWN4_92012))}; call(G.S23_4641, undefined, t237666, uint32_t(3)); })))); });
}
// function 149145
Value w17199(const Call& c) { (void)c;     Value c2_92016 = c[0]; 
return ({ const Value t237670 = get(get(c2_92016, NM(540), SITE(154701)), NM(907), SITE(154702)); !truthy(t237670) ? t237670 : Value(equal(get(get(c2_92016, NM(540), SITE(154703)), NM(9), SITE(154704)), TX(2311))); });
}
// function 149152
Value w17202(const Call& c) { (void)c;     Value q2_92025 = c[0]; 
return listed({q2_92025, TX(3642), Value((-3.0)), Value(0.15)});
}
// function 149700
Value w17284(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_92204 = c[0]; 
return add(v_92204, get(self, NM(903), SITE(155162)));
}
// play 149739
Value w17287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92219 = c[0]; Value t238253 = c[1]; if (t238253.undef()) t238253 = Value(0.0); Value dB_92220 = t238253; Value t238254 = c[2]; if (t238254.undef()) t238254 = Value(0.5); Value at11_92221 = t238254; Value t238255 = c[3]; if (t238255.undef()) t238255 = Value(function(w17288, "due2", 0, {}, 2)); Value due2_92222 = t238255; Value t238256 = c[4]; if (t238256.undef()) t238256 = null; Value end_92223 = t238256; Value t238257 = c[5]; if (t238257.undef()) t238257 = Value(object()); Value o_92224 = t238257; 
Value c2_92225 = get(self, NM(3374), SITE(155207));
if ((!truthy(c2_92225) || !truthy(get(self, NM(720), SITE(155208))))) {
return null;
}
Value mine4_92226 = ({ const Value t238258[] = {({ const Value t238259 = get(self, NM(3699), SITE(155209)); truthy(t238259) ? t238259 : Value(object()); }), k_92219}; call(G.takes_4677, undefined, t238258, uint32_t(2)); }); Value all6_92227 = ({ const Value t238262 = (truthy(lengthOf(mine4_92226, SITE(155212))) ? mine4_92226 : ({ const Value t238260[] = {({ const Value t238261 = get(get(self, NM(310), SITE(155210)), NM(3326), SITE(155211)); truthy(t238261) ? t238261 : Value(object()); }), k_92219}; call(G.takes_4677, undefined, t238260, uint32_t(2)); })); ({ const Value t238263[] = {Value(function(w17289, "", 1, {self}, 2))}; invoke(t238262, NM(4), SITE(155213), t238263, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_92227, SITE(155214)))) {
return null;
}
Value n3_92228 = element(all6_92227, double(i32(({ Value t238265 = ({ const Value t238264 = self; invoke(t238264, NM(1282), SITE(155215), nullptr, uint32_t(0)); }); (num(t238265) * num(lengthOf(all6_92227, SITE(155216)))); })) | i32(0.0)));
if ((less(lengthOf(all6_92227, SITE(155217)), Value(1.0), 1) && ({ Value t238266 = n3_92228; equal(t238266, element(get(self, NM(1284), SITE(155218)), k_92219)); }))) {
(void)(n3_92228 = element(all6_92227, ({ Value t238269 = add(({ const Value t238267 = all6_92227; ({ const Value t238268[] = {n3_92228}; invoke(t238267, NM(471), SITE(155219), t238268, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t238269), num(lengthOf(all6_92227, SITE(155220)))); })));
}
(void)({ Value t238271 = get(self, NM(1284), SITE(155221)); ({ const Value t238270 = n3_92228; put(t238271, k_92219, t238270); t238270; }); });
Value q2_92229 = ({ const Value t238272 = self; ({ const Value t238273[] = {n3_92228}; invoke(t238272, NM(3703), SITE(155222), t238273, uint32_t(1)); }); }); Value v_92230 = made(SHAPE(2415), {k_92219, n3_92228, q2_92229, due2_92222, end_92223, o_92224, ({ const Value t238274[] = {add(Value(({ Value t238276 = ({ const Value t238275 = element(G.LEVEL8_4672, k_92219); !t238275.none() ? t238275 : Value((-34.0)); }); (num(t238276) - num(get(q2_92229, NM(330), SITE(155223)))); })), dB_92220)}; call(G.db4_4667, undefined, t238274, uint32_t(1)); }), ({ const Value t238277[] = {Value(((num(at11_92221) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_4668, undefined, t238277, uint32_t(3)); }), ({ const Value t238278 = element(G.SOFT6_4676, k_92219); truthy(t238278) ? t238278 : Value(0.03); })});
(void)({ const Value t238279 = self; ({ const Value t238280[] = {c2_92225, v_92230}; invoke(t238279, NM(1201), SITE(155224), t238280, uint32_t(2)); }); });
(void)({ const Value t238281 = get(self, NM(1331), SITE(155225)); ({ const Value t238282[] = {v_92230}; invoke(t238281, NM(573), SITE(155226), t238282, uint32_t(1)); }); });
return v_92230;
}
// tick 149816
Value w17294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t238369 = c[0]; if (t238369.undef()) t238369 = Value(array()); Value alive2_92249 = t238369; 
Value c2_92250 = get(self, NM(3374), SITE(155329));
if (!truthy(c2_92250)) {
{
(void)({ const Value t238370 = get(self, NM(1331), SITE(155330)); invoke(t238370, NM(327), SITE(155331), nullptr, uint32_t(0)); });
(void)({ const Value t238371 = Value(object()); set(self, NM(1424), t238371, SITE(155332)); t238371; });
return undefined;
}
}
if (equal(({ Value t238373; t238373 = ({ const Value t238374 = get(self, NM(3704), SITE(155333)); if (t238374.none()) goto L238372; get(t238374, NM(3384), SITE(155334)); }); L238372: t238373; }), c2_92250)) {
(void)({ const Value t238375 = get(get(self, NM(3704), SITE(155335)), NM(720), SITE(155336)); ({ const Value t238376[] = {Value(({ Value t238377 = get(self, NM(720), SITE(155337)); (num(t238377) * num(get(self, NM(3471), SITE(155338)))); })), get(c2_92250, NM(3375), SITE(155339)), Value((less(get(self, NM(3471), SITE(155340)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t238375, NM(3377), SITE(155341), t238376, uint32_t(3)); }); });
}
(void)({ const Value t238378 = get(c2_92250, NM(3375), SITE(155342)); set(self, NM(797), t238378, SITE(155343)); t238378; });
if (truthy(({ const Value t238379 = get(get(self, NM(1331), SITE(155344)), NM(326), SITE(155345)); !truthy(t238379) ? t238379 : Value(!truthy(get(self, NM(1945), SITE(155346)))); }))) {
(void)({ const Value t238381 = ({ const Value t238380[] = {Value(function(w17295, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2199), SITE(155347)), undefined, t238380, uint32_t(2)); }); set(self, NM(1945), t238381, SITE(155348)); t238381; });
}
for (Walk t238382(({ Arr* t238383 = array(1); spread(t238383, get(self, NM(1331), SITE(155349))); Value{t238383}; })); t238382.next();) { Value v_92251 = t238382.now();
{
if (truthy(get(v_92251, NM(905), SITE(155350)))) {
{
(void)({ const Value t238384 = get(self, NM(1331), SITE(155351)); ({ const Value t238385[] = {v_92251}; invoke(t238384, NM(611), SITE(155352), t238385, uint32_t(1)); }); });
continue;
}
}
Value own8_92252 = get(get(v_92251, NM(133), SITE(155353)), NM(933), SITE(155354)); Value a2_92253 = get(c2_92250, NM(3375), SITE(155355));
if (truthy(({ const Value t238388 = own8_92252; !truthy(t238388) ? t238388 : Value(!truthy(({ const Value t238386 = alive2_92249; ({ const Value t238387[] = {own8_92252}; invoke(t238386, NM(401), SITE(155356), t238387, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t238390 = ({ const Value t238389 = get(own8_92252, NM(3707), SITE(155357)); truthy(t238389) ? t238389 : get(v_92251, NM(85), SITE(155358)); }); truthy(t238390) ? t238390 : Value(less(get(v_92251, NM(320), SITE(155359)), a2_92253, 1)); }))) {
(void)({ const Value t238391 = self; ({ const Value t238392[] = {v_92251, Value((truthy(get(own8_92252, NM(3707), SITE(155360))) ? 0.05 : 0.12))}; invoke(t238391, NM(890), SITE(155361), t238392, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t238393 = get(v_92251, NM(320), SITE(155362)); less(t238393, add(a2_92253, Value(0.02)), 1); }) && ({ double t238396 = std::fabs(num(({ const Value t238394 = self; ({ const Value t238395[] = {v_92251}; invoke(t238394, NM(1205), SITE(155363), t238395, uint32_t(1)); }); }))); (t238396 > G.LATE5_4670); }))) {
{
(void)({ const Value t238397 = null; set(get(v_92251, NM(823), SITE(155364)), NM(3405), t238397, SITE(155365)); t238397; });
{ try {
(void)({ const Value t238399 = get(v_92251, NM(823), SITE(155366)); invoke(t238399, NM(921), SITE(155367), nullptr, uint32_t(0)); });
(void)({ const Value t238400 = get(v_92251, NM(362), SITE(155368)); invoke(t238400, NM(3312), SITE(155369), nullptr, uint32_t(0)); });
}
 catch (Thrown& t238398) { (void)t238398; 
} }
(void)({ const Value t238401 = self; ({ const Value t238402[] = {c2_92250, v_92251}; invoke(t238401, NM(1201), SITE(155370), t238402, uint32_t(2)); }); });
}
}
if (truthy(get(v_92251, NM(85), SITE(155371)))) {
{
double e_92254 = ({ double t238407 = ({ Value t238406 = ({ const Value t238403 = v_92251; invoke(t238403, NM(85), SITE(155372), nullptr, uint32_t(0)); }); (num(t238406) - num(({ const Value t238405 = ({ const Value t238404 = get(c2_92250, NM(3705), SITE(155373)); truthy(t238404) ? t238404 : get(c2_92250, NM(3706), SITE(155374)); }); truthy(t238405) ? t238405 : Value(0.0); }))); }); (t238407 - (num(get(v_92251, NM(59), SITE(155375))) / 2.0)); });
if ((e_92254 < 0.05)) {
{
Value s2_92255 = add(a2_92253, Value(Jmax(0.0, e_92254)));
(void)({ const Value t238408 = get(get(v_92251, NM(362), SITE(155376)), NM(720), SITE(155377)); ({ const Value t238409[] = {a2_92253}; invoke(t238408, NM(3376), SITE(155378), t238409, uint32_t(1)); }); });
(void)({ const Value t238410 = get(get(v_92251, NM(362), SITE(155379)), NM(720), SITE(155380)); ({ const Value t238411[] = {get(v_92251, NM(590), SITE(155381)), a2_92253}; invoke(t238410, NM(3400), SITE(155382), t238411, uint32_t(2)); }); });
(void)({ const Value t238412 = get(get(v_92251, NM(362), SITE(155383)), NM(720), SITE(155384)); ({ const Value t238413[] = {get(v_92251, NM(590), SITE(155385)), s2_92255}; invoke(t238412, NM(3400), SITE(155386), t238413, uint32_t(2)); }); });
(void)({ const Value t238414 = get(get(v_92251, NM(362), SITE(155387)), NM(720), SITE(155388)); ({ const Value t238415[] = {Value(0.0), add(s2_92255, get(v_92251, NM(59), SITE(155389)))}; invoke(t238414, NM(3401), SITE(155390), t238415, uint32_t(2)); }); });
{ try {
(void)({ const Value t238417 = get(v_92251, NM(823), SITE(155391)); ({ const Value t238418[] = {add(add(s2_92255, get(v_92251, NM(59), SITE(155392))), Value(0.02))}; invoke(t238417, NM(921), SITE(155393), t238418, uint32_t(1)); }); });
}
 catch (Thrown& t238416) { (void)t238416; 
} }
(void)({ const Value t238419 = get(self, NM(1331), SITE(155394)); ({ const Value t238420[] = {v_92251}; invoke(t238419, NM(611), SITE(155395), t238420, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// enter 149942
Value w17306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92282 = c[0]; 
Value key7_92283 = ({ const Value t238505 = listed({get(q2_92282, NM(534), SITE(155464)), get(q2_92282, NM(1), SITE(155465)), get(q2_92282, NM(302), SITE(155466)), get(q2_92282, NM(999), SITE(155467)), get(q2_92282, NM(1319), SITE(155468))}); invoke(t238505, NM(42), SITE(155469), nullptr, uint32_t(0)); });
if (equal(key7_92283, get(self, NM(341), SITE(155470)))) {
{
(void)({ const Value t238507 = ({ Obj* t238506 = object(2); copyInto(t238506, get(self, NM(659), SITE(155471))); copyInto(t238506, q2_92282); Value{t238506}; }); set(self, NM(659), t238507, SITE(155472)); t238507; });
return undefined;
}
}
Value same_92284 = ({ const Value t238509 = get(self, NM(341), SITE(155473)); !truthy(t238509) ? t238509 : Value(({ Value t238508 = get(self, NM(534), SITE(155474)); equal(t238508, get(q2_92282, NM(534), SITE(155475))); })); });
(void)({ const Value t238510 = key7_92283; set(self, NM(341), t238510, SITE(155476)); t238510; });
(void)({ const Value t238511 = q2_92282; set(self, NM(659), t238511, SITE(155477)); t238511; });
(void)({ const Value t238512 = get(q2_92282, NM(534), SITE(155478)); set(self, NM(534), t238512, SITE(155479)); t238512; });
Value d_92285 = ({ const Value t238517 = ({ Value t238514; t238514 = ({ const Value t238515 = get(self, NM(2052), SITE(155480)); const Value t238516 = get(t238515, NM(916), SITE(155481)); if (t238516.none()) goto L238513; call(t238516, t238515, nullptr, uint32_t(0)); }); L238513: t238514; }); truthy(t238517) ? t238517 : construct(global(NM(625), SITE(155482)), nullptr, uint32_t(0)); });
(void)({ const Value t238518 = get(self, NM(907), SITE(155483)); ({ const Value t238519[] = {get(q2_92282, NM(302), SITE(155484)), ({ const Value t238520 = get(q2_92282, NM(999), SITE(155485)); truthy(t238520) ? t238520 : Value(0.0); }), get(q2_92282, NM(3177), SITE(155486))}; invoke(t238518, NM(328), SITE(155487), t238519, uint32_t(3)); }); });
(void)({ Value t238522 = get(self, NM(1529), SITE(155488)); ({ const Value t238521 = ({ 0.0; undefined; }); set(t238522, NM(302), t238521, SITE(155489)); t238521; }); });
(void)({ const Value t238523 = get(get(self, NM(907), SITE(155490)), NM(362), SITE(155491)); set(self, NM(540), t238523, SITE(155492)); t238523; });
(void)({ const Value t238524 = (truthy(same_92284) ? get(self, NM(89), SITE(155493)) : Value(0.0)); set(self, NM(89), t238524, SITE(155494)); t238524; });
(void)({ const Value t238525 = Value(object()); set(self, NM(1296), t238525, SITE(155495)); t238525; });
(void)({ const Value t238526 = null; set(self, NM(494), t238526, SITE(155496)); t238526; });
(void)({ const Value t238527 = null; set(self, NM(618), t238527, SITE(155497)); t238527; });
(void)({ const double t238528 = 1.0; set(get(self, NM(1313), SITE(155498)), NM(298), Value(t238528), SITE(155499)); t238528; });
(void)({ const Value t238529 = Value(object()); set(self, NM(3708), t238529, SITE(155500)); t238529; });
(void)({ const Value t238532 = ({ const Value t238531 = ({ const Value t238530 = null; set(self, NM(1904), t238530, SITE(155501)); t238530; }); set(self, NM(1980), t238531, SITE(155502)); t238531; }); set(self, NM(100), t238532, SITE(155503)); t238532; });
if (!truthy(same_92284)) {
{
(void)({ const double t238535 = ({ const double t238534 = ({ const double t238533 = 0.0; set(self, NM(854), Value(t238533), SITE(155504)); t238533; }); set(self, NM(3709), Value(t238534), SITE(155505)); t238534; }); set(self, NM(3338), Value(t238535), SITE(155506)); t238535; });
(void)({ const Value t238536 = ({ 0.0; undefined; }); set(self, NM(2570), t238536, SITE(155507)); t238536; });
}
}
(void)({ const Value t238537 = f5240(get(self, NM(534), SITE(155508)), q2_92282); set(self, NM(1042), t238537, SITE(155509)); t238537; });
(void)({ const Value t238544 = ({ Value t238542 = get(self, NM(2340), SITE(155510)); Value t238543 = get(self, NM(534), SITE(155511)); f5241(t238542, t238543, ({ Obj* t238538 = object(4); copyInto(t238538, q2_92282); t238538->put(NM(540), get(self, NM(540), SITE(155512))); t238538->put(NM(2087), d_92285); t238538->put(NM(292), ({ Value t238541 = ({ const Value t238539 = d_92285; invoke(t238539, NM(1280), SITE(155513), nullptr, uint32_t(0)); }); add(t238541, Value((num(({ const Value t238540 = d_92285; invoke(t238540, NM(1281), SITE(155514), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t238538}; })); }); set(self, NM(321), t238544, SITE(155515)); t238544; });
if (equal(get(self, NM(534), SITE(155516)), TX(2707))) {
(void)({ const Value t238545 = get(self, NM(1042), SITE(155517)); const Value t238547 = get(t238545, NM(2044), SITE(155518)); const Value t238548 = add(t238547, ({ const Value t238549 = get(get(self, NM(2340), SITE(155519)), NM(3710), SITE(155520)); truthy(t238549) ? t238549 : Value(0.0); })); set(t238545, NM(2044), t238548, SITE(155521)); t238548; });
}
(void)({ const Value t238550 = self; invoke(t238550, NM(54), SITE(155522), nullptr, uint32_t(0)); });
(void)({ const Value t238551 = null; set(self, NM(560), t238551, SITE(155523)); t238551; });
(void)({ const Value t238554 = ((equal(get(self, NM(2230), SITE(155527)), Value(2.0)) || equal(get(self, NM(2230), SITE(155528)), Value(1.0))) ? ({ const Value t238552 = get(get(self, NM(321), SITE(155524)), NM(2131), SITE(155525)); ({ const Value t238553[] = {Value(function(w17307, "", 2, {}, 2))}; invoke(t238552, NM(41), SITE(155526), t238553, uint32_t(1)); }); }) : Value(array())); set(self, NM(2756), t238554, SITE(155529)); t238554; });
if (truthy(({ const Value t238555 = get(get(self, NM(321), SITE(155530)), NM(2132), SITE(155531)); !truthy(t238555) ? t238555 : get(self, NM(2230), SITE(155532)); }))) {
(void)({ const Value t238556 = self; ({ const Value t238557[] = {({ const Value t238558[] = {get(self, NM(534), SITE(155533))}; call(G.VOICE3_4688, undefined, t238558, uint32_t(1)); }), get(get(self, NM(321), SITE(155534)), NM(2132), SITE(155535)), Value(1.2)}; invoke(t238556, NM(3673), SITE(155536), t238557, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(321), SITE(155537)), NM(1411), SITE(155538)))) {
(void)({ Value t238562 = ({ const Value t238560 = get(self, NM(2340), SITE(155541)); Value t238559 = get(t238560, NM(3623), SITE(155539)); if (!truthy(t238559)) { t238559 = Value(object()); set(t238560, NM(3623), t238559, SITE(155540)); } t238559; }); ({ const double t238561 = 1.0; put(t238562, get(get(self, NM(321), SITE(155542)), NM(1411), SITE(155543)), Value(t238561)); t238561; }); });
}
return undefined;
}
// frame 150141
Value w17335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t238884 = listOf(c[0]); Value m3_92348 = element(t238884, 0.0); Value y_92349 = element(t238884, 1.0); Value z_92350 = element(t238884, 2.0); 
Value V3_92351 = get(self, NM(2067), SITE(155875)); Value X_92352 = ({ const Value t238885 = V3_92351; ({ const Value t238886[] = {m3_92348}; invoke(t238885, NM(300), SITE(155876), t238886, uint32_t(1)); }); }); double Y_92353 = ({ Value t238887 = get(V3_92351, NM(33), SITE(155877)); (num(t238887) - (num(y_92349) * num(get(V3_92351, NM(88), SITE(155878))))); });
(void)(z_92350 = Value(({ Value t238889 = z_92350; Jmin(num(t238889), (({ Value t238888 = get(V3_92351, NM(32), SITE(155879)); (num(t238888) / num(get(V3_92351, NM(88), SITE(155880)))); }) / 3.4)); })));
return made(SHAPE(2417), {z_92350, ({ const Value t238890[] = {X_92352, Value(({ double t238891 = (num(get(V3_92351, NM(32), SITE(155881))) / 2.0); (t238891 / num(z_92350)); })), Value(({ Value t238893 = get(V3_92351, NM(32), SITE(155882)); (num(t238893) - ({ double t238892 = (num(get(V3_92351, NM(32), SITE(155883))) / 2.0); (t238892 / num(z_92350)); })); }))}; call(G.clamp41_4679, undefined, t238890, uint32_t(3)); }), ({ const Value t238894[] = {Value(Y_92353), Value(({ double t238895 = (num(get(V3_92351, NM(103), SITE(155884))) / 2.0); (t238895 / num(z_92350)); })), Value(({ Value t238897 = get(V3_92351, NM(103), SITE(155885)); (num(t238897) - ({ double t238896 = (num(get(V3_92351, NM(103), SITE(155886))) / 2.0); (t238896 / num(z_92350)); })); }))}; call(G.clamp41_4679, undefined, t238894, uint32_t(3)); })});
}
// things 150156
Value w17339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V3_92354 = get(self, NM(2067), SITE(155894));
if (!truthy(V3_92354)) {
return Value(array());
}
Value l_92355 = ({ const Value t238917 = ({ const Value t238915 = get(get(self, NM(560), SITE(155895)), NM(555), SITE(155896)); ({ const Value t238916[] = {Value(function(w17340, "", 1, {}, 2))}; invoke(t238915, NM(4), SITE(155897), t238916, uint32_t(1)); }); }); ({ const Value t238918[] = {Value(function(w17341, "", 1, {V3_92354}, 2))}; invoke(t238917, NM(41), SITE(155898), t238918, uint32_t(1)); }); });
if (truthy(({ Value t238920; t238920 = ({ const Value t238922 = ({ Value t238921 = G.PLACE3_4597; element(t238921, get(self, NM(534), SITE(155899))); }); if (t238922.none()) goto L238919; get(t238922, NM(1334), SITE(155900)); }); L238919: t238920; }))) {
(void)({ const Value t238923 = l_92355; ({ Arr* t238924 = array(1); spread(t238924, ({ const Value t238926 = ({ Value t238925 = G.PLACE3_4597; element(t238925, get(self, NM(534), SITE(155901))); }); ({ const Value t238927[] = {self}; invoke(t238926, NM(1334), SITE(155902), t238927, uint32_t(1)); }); })); const Value t238924r = invoke(t238923, NM(5), SITE(155903), t238924->a, uint32_t(t238924->n)); keep(t238924); t238924r; }); });
}
if (equal(get(self, NM(534), SITE(155904)), TX(2705))) {
{
const Value t238932 = listOf(({ const Value t238931 = ({ Value t238929; t238929 = ({ const Value t238930 = get(self, NM(328), SITE(155905)); if (t238930.none()) goto L238928; get(t238930, NM(3653), SITE(155906)); }); L238928: t238929; }); truthy(t238931) ? t238931 : listed({get(get(self, NM(560), SITE(155907)), NM(1665), SITE(155908)), Value(2.0)}); })); Value a2_92358 = element(t238932, 0.0); Value b_92359 = element(t238932, 1.0);
(void)({ const Value t238933 = l_92355; ({ const Value t238934[] = {made(SHAPE(2339), {TX(15088), Value(({ Value t238937 = ({ const Value t238935 = V3_92354; ({ const Value t238936[] = {a2_92358}; invoke(t238935, NM(300), SITE(155909), t238936, uint32_t(1)); }); }); (num(t238937) - (0.12 * num(get(V3_92354, NM(88), SITE(155910))))); })), Value(({ Value t238939 = get(V3_92354, NM(808), SITE(155911)); (num(t238939) - ({ Value t238938 = add(b_92359, Value(0.12)); (num(t238938) * num(get(V3_92354, NM(88), SITE(155912)))); })); })), Value((0.24 * num(get(V3_92354, NM(88), SITE(155913))))), Value((0.3 * num(get(V3_92354, NM(88), SITE(155914)))))}), made(SHAPE(2339), {TX(1160), ({ const Value t238940 = V3_92354; ({ const Value t238941[] = {add(element(get(get(self, NM(560), SITE(155915)), NM(489), SITE(155916)), 1.0), Value(0.2))}; invoke(t238940, NM(300), SITE(155917), t238941, uint32_t(1)); }); }), ({ Value t238942 = get(V3_92354, NM(33), SITE(155918)); add(t238942, Value((0.3 * num(get(V3_92354, NM(88), SITE(155919)))))); }), Value((1.3 * num(get(V3_92354, NM(88), SITE(155920))))), Value((1.1 * num(get(V3_92354, NM(88), SITE(155921)))))}), made(SHAPE(2339), {TX(6083), ({ const Value t238943 = V3_92354; ({ const Value t238944[] = {element(get(get(self, NM(560), SITE(155922)), NM(489), SITE(155923)), 0.0)}; invoke(t238943, NM(300), SITE(155924), t238944, uint32_t(1)); }); }), ({ Value t238945 = get(V3_92354, NM(33), SITE(155925)); add(t238945, Value((0.1 * num(get(V3_92354, NM(88), SITE(155926)))))); }), Value((3.3 * num(get(V3_92354, NM(88), SITE(155927))))), Value((1.4 * num(get(V3_92354, NM(88), SITE(155928)))))})}; invoke(t238933, NM(5), SITE(155929), t238934, uint32_t(3)); }); });
(void)({ const Value t238946 = get(get(self, NM(560), SITE(155930)), NM(384), SITE(155931)); ({ const Value t238947[] = {Value(function(w17342, "", 2, {l_92355, V3_92354}, 2))}; invoke(t238946, NM(12), SITE(155932), t238947, uint32_t(1)); }); });
}
}
return ({ const Value t238948 = l_92355; ({ const Value t238949[] = {Value(function(w17343, "", 1, {V3_92354}, 2))}; invoke(t238948, NM(4), SITE(155933), t238949, uint32_t(1)); }); });
}
// function 150473
Value w17393(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_92554 = num(c.fn->held_()[0]);  Value p3_92557 = c[0]; 
(void)({ const Value t239608 = p3_92557; ({ const Value t239609[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_92554))}), listed({Value(0.02), Value((std::fabs(w_92554) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_92554) - 0.04))})}), ({ const Value t239613 = ({ Value t239611; t239611 = ({ const Value t239612 = get(get(get(self, NM(907), SITE(156611)), NM(1161), SITE(156612)), NM(494), SITE(156613)); if (t239612.none()) goto L239610; get(t239612, NM(1852), SITE(156614)); }); L239610: t239611; }); truthy(t239613) ? t239613 : TX(3721); })}; invoke(t239608, NM(702), SITE(156615), t239609, uint32_t(2)); }); });
return undefined;
}
// sound 150566
Value w17415(const Call& c) { (void)c;   const Value snd_92607 = c.fn->held_()[0];  Value q2_92610 = restArgs(c, 0); 
return ({ const Value t239754 = snd_92607; ({ Arr* t239755 = array(1); spread(t239755, q2_92610); const Value t239755r = invoke(t239754, NM(866), SITE(156733), t239755->a, uint32_t(t239755->n)); keep(t239755); t239755r; }); });
}
// function 150857
Value w17474(const Call& c) { Globals& G = *now_; (void)c;     Value p2_92751 = c[0]; 
(void)({ const Value t240155 = p2_92751; ({ const Value t240156[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4028), G.INK15_4699, Value(0.02)}; invoke(t240155, NM(313), SITE(157116), t240156, uint32_t(7)); }); });
(void)({ const Value t240157 = p2_92751; ({ const Value t240158[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(15160), G.INK15_4699, Value(0.01)}; invoke(t240157, NM(313), SITE(157117), t240158, uint32_t(7)); }); });
return undefined;
}
// now 151344
Value w17546(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(916), SITE(157389));
}
// layout 152462
Value w17702(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_93503 = c[0]; Value h4_93504 = c[1]; 
(void)({ const Value t242138 = w_93503; set(self, NM(32), t242138, SITE(158463)); t242138; });
(void)({ const Value t242139 = h4_93504; set(self, NM(103), t242139, SITE(158464)); t242139; });
(void)({ const Value t242140 = global(NM(1089), SITE(158465)); set(self, NM(2305), t242140, SITE(158466)); t242140; });
double d_93505 = ({ const double t242142 = Jmin(2.0, num(({ const Value t242141 = global(NM(1089), SITE(158467)); truthy(t242141) ? t242141 : Value(1.0); }))); set(self, NM(3747), Value(t242142), SITE(158468)); t242142; });
(void)({ Value t242144 = get(self, NM(127), SITE(158469)); ({ const double t242143 = Jround((num(w_93503) * d_93505)); set(t242144, NM(51), Value(t242143), SITE(158470)); t242143; }); });
(void)({ Value t242146 = get(self, NM(127), SITE(158471)); ({ const double t242145 = Jround((num(h4_93504) * d_93505)); set(t242146, NM(481), Value(t242145), SITE(158472)); t242145; }); });
bool low9_93506 = ({ const bool t242147 = less(w_93503, Value((num(h4_93504) * 1.15)), 1); set(self, NM(565), Value(t242147), SITE(158473)); t242147; }); bool big3_93507 = ({ const bool t242148 = (less(w_93503, Value(1000.0), 1) && less(h4_93504, Value(620.0), 1)); set(self, NM(492), Value(t242148), SITE(158474)); t242148; }); double col_93508 = (num(w_93503) / 3.0); Value L2_93509 = ({ const Value t242149 = Value(object()); set(self, NM(97), t242149, SITE(158475)); t242149; });
double foot7_93510 = (low9_93506 ? (big3_93507 ? 56.0 : 34.0) : 88.0); double lab2_93511 = (low9_93506 ? 0.0 : 48.0);
(void)({ const double t242150 = (low9_93506 ? Jmin(((col_93508 * 0.34) / 0.16), (num(h4_93504) * 1.42)) : Jmin(((col_93508 * 0.75) / 0.16), (num(h4_93504) * 0.95))); set(L2_93509, NM(88), Value(t242150), SITE(158476)); t242150; });
double thing2_93512 = ({ double t242151 = (0.2 * G.F5_4811); (t242151 * num(get(L2_93509, NM(88), SITE(158477)))); });
(void)({ const double t242152 = ((((num(h4_93504) - foot7_93510) - lab2_93511) - (low9_93506 ? 8.0 : 4.0)) - (thing2_93512 / 2.0)); set(L2_93509, NM(1035), Value(t242152), SITE(158478)); t242152; });
(void)({ const double t242153 = (num(get(L2_93509, NM(1035), SITE(158479))) - (thing2_93512 / 2.0)); set(L2_93509, NM(38), Value(t242153), SITE(158480)); t242153; });
(void)({ const double t242154 = (low9_93506 ? (0.075 * num(get(L2_93509, NM(88), SITE(158481)))) : (0.118 * num(get(L2_93509, NM(88), SITE(158482))))); set(L2_93509, NM(878), Value(t242154), SITE(158483)); t242154; });
(void)({ const double t242156 = Jround((({ Value t242155 = get(L2_93509, NM(38), SITE(158484)); (num(t242155) - num(get(L2_93509, NM(878), SITE(158485)))); }) - (low9_93506 ? 6.0 : 12.0))); set(L2_93509, NM(807), Value(t242156), SITE(158486)); t242156; });
if (!low9_93506) {
(void)({ const double t242158 = ({ Value t242157 = get(L2_93509, NM(807), SITE(158487)); Jmin(num(t242157), Jround((num(h4_93504) * 0.63))); }); set(L2_93509, NM(807), Value(t242158), SITE(158488)); t242158; });
}
(void)({ const Value t242161 = ({ const Value t242159 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t242160[] = {Value(function(w17703, "", 1, {Value(low9_93506), Value(col_93508), Value(big3_93507)}, 2))}; invoke(t242159, NM(41), SITE(158489), t242160, uint32_t(1)); }); }); set(L2_93509, NM(1036), t242161, SITE(158490)); t242161; });
if (low9_93506) {
{
double x_93514 = Jmax(226.0, (num(w_93503) * 0.235));
(void)({ const Value t242162 = made(SHAPE(1437), {Value(x_93514), Value((big3_93507 ? 34.0 : 14.0)), Value(((num(w_93503) - x_93514) - (big3_93507 ? 44.0 : 20.0))), Value((num(get(L2_93509, NM(807), SITE(158491))) - (big3_93507 ? 90.0 : 34.0)))}); set(L2_93509, NM(2490), t242162, SITE(158492)); t242162; });
double cw_93515 = Jmin(Jmin((big3_93507 ? 190.0 : 118.0), ((num(get(L2_93509, NM(807), SITE(158493))) - 78.0) / 1.42)), (x_93514 - 40.0));
(void)({ const Value t242163 = made(SHAPE(2472), {Value((big3_93507 ? 24.0 : 18.0)), Value(58.0), Value(cw_93515)}); set(L2_93509, NM(1097), t242163, SITE(158494)); t242163; });
(void)({ const Value t242164 = made(SHAPE(2473), {Value(Jmin((x_93514 - (big3_93507 ? 60.0 : 40.0)), (((18.0 + cw_93515) + (((x_93514 - 18.0) - cw_93515) / 2.0)) - 4.0))), Value((58.0 + (cw_93515 * 0.32))), Value(Jmin(26.0, (((x_93514 - cw_93515) - 40.0) / 2.3)))}); set(L2_93509, NM(2456), t242164, SITE(158495)); t242164; });
(void)({ const Value t242165 = made(SHAPE(2473), {Value((num(w_93503) * 0.5)), Value((big3_93507 ? 86.0 : 44.0)), Value((big3_93507 ? 74.0 : 50.0))}); set(L2_93509, NM(383), t242165, SITE(158496)); t242165; });
}
} else {
{
double pw_93516 = (num(w_93503) * 0.63); double ph_93517 = ({ double t242167 = (num(get(L2_93509, NM(807), SITE(158497))) * 0.56); Jmax(t242167, (({ Value t242166 = get(L2_93509, NM(807), SITE(158498)); (num(t242166) - Jmax(116.0, (num(get(L2_93509, NM(807), SITE(158499))) * 0.3))); }) - 30.0)); }); double y_93518 = ((num(get(L2_93509, NM(807), SITE(158500))) - 32.0) - ph_93517);
(void)({ const Value t242168 = made(SHAPE(1437), {Value(16.0), Value(y_93518), Value(pw_93516), Value(ph_93517)}); set(L2_93509, NM(2490), t242168, SITE(158501)); t242168; });
double cw_93519 = (((num(w_93503) - pw_93516) - 16.0) - 30.0);
(void)({ const Value t242169 = made(SHAPE(2472), {Value(((num(w_93503) - cw_93519) - 10.0)), Value((y_93518 + Jmax(0.0, ((ph_93517 * 0.5) - (cw_93519 * 0.5))))), Value(cw_93519)}); set(L2_93509, NM(1097), t242169, SITE(158502)); t242169; });
(void)({ const Value t242170 = made(SHAPE(2473), {Value(((num(w_93503) - 10.0) - (cw_93519 / 2.0))), Value(((y_93518 + Jmax(0.0, ((ph_93517 * 0.5) - (cw_93519 * 0.5)))) - (cw_93519 * 0.62))), Value((cw_93519 * 0.36))}); set(L2_93509, NM(2456), t242170, SITE(158503)); t242170; });
(void)({ const Value t242171 = made(SHAPE(2473), {Value((num(w_93503) * 0.57)), Value(Jmin((y_93518 - 14.0), (y_93518 * 0.8))), Value(Jmin(56.0, (num(w_93503) * 0.12)))}); set(L2_93509, NM(383), t242171, SITE(158504)); t242171; });
}
}
(void)({ const double t242172 = (low9_93506 ? (num(get(get(L2_93509, NM(2490), SITE(158505)), NM(103), SITE(158506))) / 1.05) : (num(get(get(L2_93509, NM(2490), SITE(158507)), NM(32), SITE(158508))) / 1.12)); set(L2_93509, NM(534), Value(t242172), SITE(158509)); t242172; });
(void)({ const double t242173 = (low9_93506 ? 1.0 : ((num(w_93503) / num(get(get(L2_93509, NM(2490), SITE(158510)), NM(32), SITE(158511)))) * 1.03)); set(L2_93509, NM(5), Value(t242173), SITE(158512)); t242173; });
(void)({ const double t242175 = (low9_93506 ? (num(get(get(L2_93509, NM(2490), SITE(158513)), NM(103), SITE(158514))) / 4.85) : ({ double t242174 = (num(w_93503) / 7.4); Jmin(t242174, ((num(get(L2_93509, NM(807), SITE(158515))) - 16.0) / 6.9)); })); set(L2_93509, NM(3748), Value(t242175), SITE(158516)); t242175; });
(void)({ const double t242177 = ({ Value t242176 = (low9_93506 ? get(get(L2_93509, NM(2490), SITE(158517)), NM(32), SITE(158518)) : w_93503); (num(t242176) / num(get(L2_93509, NM(3748), SITE(158519)))); }); set(L2_93509, NM(321), Value(t242177), SITE(158520)); t242177; });
(void)({ const double t242178 = (low9_93506 ? 0.85 : 1.35); set(L2_93509, NM(3076), Value(t242178), SITE(158521)); t242178; });
(void)({ const double t242179 = (low9_93506 ? 1.0 : 0.74); set(L2_93509, NM(449), Value(t242179), SITE(158522)); t242179; });
(void)({ const double t242180 = (low9_93506 ? 0.5 : 0.8); set(L2_93509, NM(109), Value(t242180), SITE(158523)); t242180; });
(void)({ const double t242185 = ({ Value t242184 = ({ Value t242181 = get(get(L2_93509, NM(2490), SITE(158524)), NM(33), SITE(158525)); add(t242181, get(get(L2_93509, NM(2490), SITE(158526)), NM(103), SITE(158527))); }); (num(t242184) - ({ double t242183 = ({ Value t242182 = add(get(L2_93509, NM(3076), SITE(158528)), Value(1.6)); (num(t242182) * num(get(L2_93509, NM(3748), SITE(158529)))); }); (t242183 * num(get(L2_93509, NM(449), SITE(158530)))); })); }); set(L2_93509, NM(2404), Value(t242185), SITE(158531)); t242185; });
(void)({ const Value t242186 = Value(object()); set(self, NM(3740), t242186, SITE(158532)); t242186; });
(void)({ const Value t242187 = get(get(self, NM(259), SITE(158533)), NM(43), SITE(158534)); ({ const Value t242188[] = {TX(318), Value(low9_93506)}; invoke(t242187, NM(44), SITE(158535), t242188, uint32_t(2)); }); });
(void)({ const Value t242189 = get(get(self, NM(259), SITE(158536)), NM(43), SITE(158537)); ({ const Value t242190[] = {TX(3002), Value(big3_93507)}; invoke(t242189, NM(44), SITE(158538), t242190, uint32_t(2)); }); });
(void)({ Value t242192 = get(get(self, NM(1956), SITE(158539)), NM(46), SITE(158540)); ({ const Value t242191 = add(Value(foot7_93510), TX(31)); set(t242192, NM(481), t242191, SITE(158541)); t242191; }); });
(void)({ const Value t242193 = listed({TX(2783), TX(2782), TX(2785)}); ({ const Value t242194[] = {Value(function(w17704, "", 2, {L2_93509, Value(low9_93506), Value(col_93508), h4_93504, Value(foot7_93510), self}, 2))}; invoke(t242193, NM(12), SITE(158542), t242194, uint32_t(1)); }); });
return undefined;
}
// veil 152711
Value w17717(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_93627 = c[0]; Value V3_93628 = c[1]; 
double a2_93629 = (1.0 - std::fabs(((num(m3_93627) * 2.0) - 1.0)));
(void)({ Value t242515 = get(self, NM(0), SITE(158866)); ({ const Value t242514 = glue({TX(15438), ({ const Value t242512 = Value(a2_93629); ({ const Value t242513[] = {Value(3.0)}; invoke(t242512, NM(81), SITE(158865), t242513, uint32_t(1)); }); }), TX(43)}); set(t242515, NM(49), t242514, SITE(158867)); t242514; }); });
(void)({ const Value t242516 = get(self, NM(0), SITE(158868)); ({ const Value t242517[] = {get(V3_93628, NM(0), SITE(158869)), get(V3_93628, NM(33), SITE(158870)), get(V3_93628, NM(32), SITE(158871)), get(V3_93628, NM(103), SITE(158872))}; invoke(t242516, NM(73), SITE(158873), t242517, uint32_t(4)); }); });
return undefined;
}
// clock 152830
Value w17726(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242725 = self; needObject(t242725); Value x_93722 = get(t242725, NM(0), SITE(159070)); Value L2_93723 = get(t242725, NM(97), SITE(159071)); Value T4_93724 = get(t242725, NM(807), SITE(159072)); Value q2_93725 = get(L2_93723, NM(2456), SITE(159073)); Value p_93726 = ({ const Value t242726[] = {x_93722, get(q2_93725, NM(313), SITE(159074))}; construct(G.Pen5_4804, t242726, uint32_t(2)); });
(void)({ const Value t242727 = p_93726; ({ const Value t242728[] = {add(get(q2_93725, NM(0), SITE(159075)), Value(2.0)), add(get(q2_93725, NM(33), SITE(159076)), Value(3.0)), Value(function(w17727, "", 1, {}, 2))}; invoke(t242727, NM(6), SITE(159077), t242728, uint32_t(3)); }); });
(void)({ const Value t242729 = p_93726; ({ const Value t242730[] = {get(q2_93725, NM(0), SITE(159078)), get(q2_93725, NM(33), SITE(159079)), Value(function(w17728, "", 1, {T4_93724}, 2))}; invoke(t242729, NM(6), SITE(159080), t242730, uint32_t(3)); }); });
return undefined;
}
// function 153226
Value w17799(const Call& c) { (void)c;     Value a2_93990 = c[0]; Value b_93991 = c[1]; 
return Value(({ Value t243250 = element(a2_93990, 0.0); (num(t243250) - num(element(b_93991, 0.0))); }));
}
// function 153670
Value w17856(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_94181 = c.fn->held_()[0]; const double f3_94185 = num(c.fn->held_()[1]); const double g_94186 = num(c.fn->held_()[2]); const Value y02_94182 = c.fn->held_()[3]; const Value w_94183 = c.fn->held_()[4]; const Value h4_94184 = c.fn->held_()[5];  Value p2_94188 = c[0]; 
(void)({ const Value t243864 = p2_94188; ({ const Value t243865[] = {Value((((num(a2_94181) - f3_94185) - g_94186) + 0.006)), Value((((num(y02_94182) - f3_94185) - g_94186) - 0.008)), add(w_94183, Value((2.0 * (f3_94185 + g_94186)))), add(h4_94184, Value((2.0 * (f3_94185 + g_94186)))), TX(15603), Value(0.0)}; invoke(t243864, NM(313), SITE(159877), t243865, uint32_t(6)); }); });
(void)({ const Value t243866 = p2_94188; ({ const Value t243867[] = {Value(((num(a2_94181) - f3_94185) - g_94186)), Value((num(y02_94182) - f3_94185)), add(w_94183, Value((2.0 * (f3_94185 + g_94186)))), add(add(h4_94184, Value((2.0 * f3_94185))), Value(g_94186)), TX(15421), G.INK20_4856, Value(0.0), Value(0.002)}; invoke(t243866, NM(313), SITE(159878), t243867, uint32_t(8)); }); });
(void)({ const Value t243868 = p2_94188; ({ const Value t243869[] = {Value((num(a2_94181) - g_94186)), Value((num(y02_94182) - g_94186)), add(w_94183, Value((2.0 * g_94186))), add(h4_94184, Value((2.0 * g_94186))), TX(15422), G.INK20_4856, Value(0.0), Value(0.002)}; invoke(t243868, NM(313), SITE(159879), t243869, uint32_t(8)); }); });
(void)({ const Value t243870 = p2_94188; ({ const Value t243871[] = {Value((num(a2_94181) - g_94186)), add(add(y02_94182, h4_94184), Value((g_94186 * 0.6))), add(w_94183, Value((2.0 * g_94186))), Value((g_94186 * 0.4)), TX(15425), Value(0.0)}; invoke(t243870, NM(313), SITE(159880), t243871, uint32_t(6)); }); });
(void)({ const Value t243872 = p2_94188; ({ const Value t243873[] = {add(add(a2_94181, w_94183), Value((g_94186 * 0.25))), add(y02_94182, Value((num(h4_94184) * 0.46))), Value((g_94186 * 0.5)), Value(0.03), TX(15357), G.INK20_4856, Value(0.0), Value(0.0014)}; invoke(t243872, NM(313), SITE(159881), t243873, uint32_t(8)); }); });
(void)({ const Value t243874 = p2_94188; ({ const Value t243875[] = {add(add(a2_94181, w_94183), Value((g_94186 * 0.3))), Value((num(add(y02_94182, Value((num(h4_94184) * 0.46)))) - 0.045)), Value((g_94186 * 0.36)), Value(0.055), TX(1562), G.INK20_4856, Value(0.003), Value(0.0014)}; invoke(t243874, NM(313), SITE(159882), t243875, uint32_t(8)); }); });
(void)({ const Value t243876 = p2_94188; ({ const Value t243877[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(15566), Value(0.0)}; invoke(t243876, NM(313), SITE(159883), t243877, uint32_t(6)); }); });
(void)({ const Value t243878 = self; ({ const Value t243879[] = {p2_94188}; invoke(t243878, NM(1581), SITE(159884), t243879, uint32_t(1)); }); });
(void)({ const Value t243880 = self; ({ const Value t243881[] = {p2_94188}; invoke(t243880, NM(3751), SITE(159885), t243881, uint32_t(1)); }); });
(void)({ const Value t243882 = p2_94188; ({ const Value t243883[] = {element(G.NAIL_4865, 0.0), element(G.NAIL_4865, 1.0), Value(0.005), TX(13028), G.INK20_4856, Value(0.0014)}; invoke(t243882, NM(133), SITE(159886), t243883, uint32_t(6)); }); });
(void)({ const Value t243884 = p2_94188; ({ const Value t243885[] = {Value((((num(a2_94181) - f3_94185) - g_94186) - 0.012)), Value((((num(y02_94182) - f3_94185) - g_94186) - 0.006)), add(add(w_94183, Value((2.0 * (f3_94185 + g_94186)))), Value(0.024)), Value(0.02), TX(15424), G.INK20_4856, Value(0.002), Value(0.0018)}; invoke(t243884, NM(313), SITE(159887), t243885, uint32_t(8)); }); });
(void)({ const Value t243886 = p2_94188; ({ const Value t243887[] = {Value(0.66), Value(0.0), Value(function(w17857, "", 1, {}, 2))}; invoke(t243886, NM(546), SITE(159888), t243887, uint32_t(3)); }); });
return undefined;
}
// function 153804
Value w17875(const Call& c) { (void)c;   const Value on13_94280 = c.fn->held_()[0];  Value p2_94306 = c[0]; 
(void)({ const Value t244160 = p2_94306; ({ const Value t244161[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(15244), Value(0.0)}; invoke(t244160, NM(313), SITE(160036), t244161, uint32_t(6)); }); });
if (less(on13_94280, Value(0.02), 1)) {
(void)({ const Value t244162 = p2_94306; ({ const Value t244163[] = {on13_94280, Value(function(w17876, "", 1, {}, 2))}; invoke(t244162, NM(961), SITE(160037), t244163, uint32_t(2)); }); });
}
return undefined;
}
// heardcard 154341
Value w17944(const Call& c) { (void)c;     Value q2_94616 = c[0]; 
return made(SHAPE(2497), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3061), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(704), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(704), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4307), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w17945, "back", 1, {}, 2)), Value(function(w17947, "live", 2, {}, 2))});
}
// function 154818
Value w18030(const Call& c) { (void)c;      
return Value(0.0);
}
// function 154888
Value w18045(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94857 = c[0]; 
(void)({ const Value t245516 = p3_94857; ({ const Value t245517[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4193), G.INK21_4878, Value(0.02)}; invoke(t245516, NM(313), SITE(160614), t245517, uint32_t(7)); }); });
(void)({ const Value t245518 = p3_94857; ({ const Value t245519[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(15803), G.INK21_4878}; invoke(t245518, NM(313), SITE(160615), t245519, uint32_t(6)); }); });
return undefined;
}
// van 154962
Value w18053(const Call& c) { (void)c;     Value q2_94892 = c[0]; 
return made(SHAPE(2493), {Value(9.4), Value(8.6), listed({TX(1681), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(988), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1042), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4128), Value((-11.0)), Value(0.3)})}), Value(function(w18054, "live", 2, {}, 2))});
}
// function 154973
Value w18056(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94897 = c[0]; 
return ({ const Value t245630[] = {p3_94897, Value(object())}; call(G.gearbox_3723, undefined, t245630, uint32_t(2)); });
}
// function 155022
Value w18065(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94921 = c[0]; 
(void)({ const Value t245713 = p2_94921; ({ const Value t245714[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(15836), G.INK21_4878, Value(0.01)}; invoke(t245713, NM(313), SITE(160677), t245714, uint32_t(7)); }); });
(void)({ const Value t245715 = p2_94921; ({ const Value t245716[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(3874), G.INK21_4878, Value(0.008)}; invoke(t245715, NM(313), SITE(160678), t245716, uint32_t(7)); }); });
return undefined;
}
// race 155657
Value w18173(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_95140 = f4508(get(self, NM(283), SITE(161376)));
if (!truthy(run9_95140)) {
return undefined;
}
(void)({ const Value t246538 = self; invoke(t246538, NM(1971), SITE(161377), nullptr, uint32_t(0)); });
(void)({ const Value t246539 = listed({TX(2713)}); set(self, NM(6), t246539, SITE(161378)); t246539; });
(void)({ const Value t246540 = get(self, NM(3282), SITE(161379)); ({ const Value t246541[] = {run9_95140, made(SHAPE(2536), {Value(function(w18174, "began", 0, {self}, 2)), Value(function(w18175, "done", 1, {self}, 2))})}; invoke(t246540, NM(2158), SITE(161380), t246541, uint32_t(2)); }); });
return undefined;
}
// function 156753
Value w18364(const Call& c) { Globals& G = *now_; (void)c;     Value j_95496 = c[0]; 
(void)(G.hornBook_5019 = j_95496);
(void)({ Value t247913 = G.tour_5121; ({ const Value t247912 = get(j_95496, NM(279), SITE(162781)); set(t247913, NM(279), t247912, SITE(162782)); t247912; }); });
return undefined;
}
// drive 157775
Value w18581(const Call& c) { Globals& G = *now_; (void)c;     Value car3_95708 = c[0]; Value o_95709 = c[1]; 
return ({ const Value t248966 = G.runs3_5127; ({ const Value t248967[] = {car3_95708, o_95709}; invoke(t248966, NM(1962), SITE(163796), t248967, uint32_t(2)); }); });
}
// anim 157775
Value w18584(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_4958, NM(1012), SITE(163799)), NM(2230), SITE(163800));
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)f180, "townfolk.js:54 of2"},
{(const void*)w227, "leafwork.js:47 function"},
{(const void*)f346, "alpsview.js:168 fronts"}, {(const void*)w346, "alpsview.js:168 fronts"},
{(const void*)f401, "road.js:114 bend3"}, {(const void*)w401, "road.js:114 bend3"},
{(const void*)w414, "road.js:131 name"},
{(const void*)w425, "road.js:138 function"},
{(const void*)f569, "roadcars.js:131 beacon"},
{(const void*)w633, "fauna.js:216 function"},
{(const void*)w640, "fauna.js:275 function"},
{(const void*)w727, "stationroom.js:97 function"},
{(const void*)w773, "roadstop.js:189 function"},
{(const void*)f779, "restplace.js:20 at11"},
{(const void*)f794, "restplace.js:38 warm14"}, {(const void*)w794, "restplace.js:38 warm14"},
{(const void*)w858, "stationlocal.js:63 when"},
{(const void*)w875, "stationlocal.js:70 function"},
{(const void*)g878, "stationlocal.js:72 function"}, {(const void*)w878, "stationlocal.js:72 function"},
{(const void*)g1100, "stationwild.js:39 function"}, {(const void*)w1100, "stationwild.js:39 function"},
{(const void*)g1128, "stationwild.js:55 function"}, {(const void*)w1128, "stationwild.js:55 function"},
{(const void*)g1160, "stationwild.js:62 function"}, {(const void*)w1160, "stationwild.js:62 function"},
{(const void*)f1182, "stationrest.js:39 resting"},
{(const void*)g1312, "stationplays.js:24 idle"}, {(const void*)w1312, "stationplays.js:24 idle"},
{(const void*)f1452, "roadherd.js:73 board2"},
{(const void*)f1484, "bodylight.js:68 pic2"},
{(const void*)w1492, "carpipes.js:24 function"},
{(const void*)f1541, "carart.js:1274 moto"},
{(const void*)w1689, "roadpaint.js:27 function"},
{(const void*)w1690, "roadpaint.js:27 function"},
{(const void*)w1755, "roadpaint.js:83 function"},
{(const void*)f1826, "weather.js:176 hourAt"},
{(const void*)w1858, "light.js:121 function"},
{(const void*)f1900, "roadview.js:305 glareLow"},
{(const void*)w2134, "roadview.js:172 function"},
{(const void*)w2186, "roadview.js:524 function"},
{(const void*)w2337, "asiaview.js:137 function"},
{(const void*)w2348, "asiaview.js:154 function"},
{(const void*)w2387, "japankit.js:130 function"},
{(const void*)w2411, "japankit.js:168 function"},
{(const void*)f2463, "japantokyo.js:134 r"},
{(const void*)f2561, "moonlock.js:69 P14"},
{(const void*)f2617, "mooncity.js:66 t"},
{(const void*)w2641, "mooncity.js:107 function"},
{(const void*)w2654, "mooncity.js:110 function"},
{(const void*)f2805, "moonsky.js:54 nebula"},
{(const void*)f2811, "moonsky.js:71 guests"},
{(const void*)f2812, "moonsky.js:77 at11"},
{(const void*)f2915, "moonlockview.js:108 stands"},
{(const void*)f2980, "form3.js:132 w"},
{(const void*)w3125, "meet.js:9 lanes"},
{(const void*)w3150, "meet.js:55 function"},
{(const void*)f3275, "nevadaland.js:35 to"},
{(const void*)f3427, "africalittles.js:20 tint4"}, {(const void*)w3427, "africalittles.js:20 tint4"},
{(const void*)w3531, "asiaplaces.js:71 function"},
{(const void*)f3589, "africaplaces.js:85 coralhouse"}, {(const void*)w3589, "africaplaces.js:85 coralhouse"},
{(const void*)w3649, "floridaview.js:302 function"},
{(const void*)f3654, "floridaview.js:313 deco"},
{(const void*)f3705, "floridaplaces.js:112 callehouse"}, {(const void*)w3705, "floridaplaces.js:112 callehouse"},
{(const void*)f3772, "japansights.js:60 shrines"}, {(const void*)w3772, "japansights.js:60 shrines"},
{(const void*)f3933, "solid.js:53 uR"},
{(const void*)f3996, "solid.js:82 N8"},
{(const void*)w4017, "solid.js:111 function"},
{(const void*)f4109, "eight.js:5 line6"},
{(const void*)w4153, "shopwrecks.js:42 function"},
{(const void*)f4299, "builder.js:14 heard"},
{(const void*)w4338, "builder.js:54 sellengine"},
{(const void*)f4392, "career.js:263 entrants"},
{(const void*)w4437, "career.js:386 function"},
{(const void*)w4472, "career.js:627 function"},
{(const void*)w4681, "shopmarta.js:13 function"},
{(const void*)f4700, "shopunder.js:15 down3"},
{(const void*)w4794, "shopollie.js:132 function"},
{(const void*)w4890, "shophome.js:64 function"},
{(const void*)f4939, "shopshed.js:29 blanket"},
{(const void*)w4940, "shopshed.js:30 function"},
{(const void*)f5002, "shopshed.js:198 sink"},
{(const void*)w5051, "shopshed.js:254 function"},
{(const void*)w5094, "shopshed.js:287 function"},
{(const void*)w5109, "shopshed.js:301 function"},
{(const void*)w5210, "shopacts.js:123 function"},
{(const void*)w5293, "shopdeal.js:112 function"},
{(const void*)w5340, "shopbig.js:54 function"},
{(const void*)w5516, "roadshape.js:10 shape"},
{(const void*)w5532, "motion.js:14 streak"},
{(const void*)w5555, "motion.js:101 line"},
{(const void*)w5582, "draw.js:6 F"},
{(const void*)w5705, "dials2.js:26 back"},
{(const void*)w5723, "dials2.js:68 back"},
{(const void*)w5940, "dials.js:149 back"},
{(const void*)w6070, "dials.js:386 X"},
{(const void*)w6162, "figure.js:15 call"},
{(const void*)w6180, "figure.js:33 engine"},
{(const void*)w6336, "leafwork.js:10 round"},
{(const void*)w6605, "alpsview.js:144 band"},
{(const void*)w6610, "alpsview.js:149 busstop"},
{(const void*)w6711, "germanysights.js:177 function"},
{(const void*)w6787, "germanyland.js:159 function"},
{(const void*)w6859, "germanylittles.js:76 snackstand"},
{(const void*)w6924, "roadfine.js:6 function"},
{(const void*)w6936, "roadcars.js:18 function"},
{(const void*)w6949, "roadcars.js:82 bikes"},
{(const void*)w7143, "roadhand.js:77 function"},
{(const void*)w7176, "traffic.js:54 step"},
{(const void*)w7184, "traffic.js:140 free"},
{(const void*)w7215, "fauna.js:118 function"},
{(const void*)w7432, "restplace.js:15 paintOf"},
{(const void*)w7482, "stationrest.js:29 function"},
{(const void*)g7503, "stationplays.js:70 function"}, {(const void*)w7503, "stationplays.js:70 function"},
{(const void*)w7684, "stationlife.js:142 table"},
{(const void*)f7767, "stationlife.js:239 X"}, {(const void*)w7767, "stationlife.js:239 X"},
{(const void*)w7797, "stationlife.js:256 cooler"},
{(const void*)w7809, "stationlife.js:256 balls"},
{(const void*)w7869, "roadherd.js:15 constructor"},
{(const void*)w7959, "carart.js:1163 function"},
{(const void*)w8085, "roadage.js:113 function"},
{(const void*)w8144, "cloudpaint.js:63 skin"},
{(const void*)w8202, "clouds.js:85 function"},
{(const void*)w8323, "wild.js:119 function"},
{(const void*)f8378, "weatherview.js:83 some2"}, {(const void*)w8378, "weatherview.js:83 some2"},
{(const void*)w8432, "light.js:51 function"},
{(const void*)w8531, "stamps.js:10 constructor"},
{(const void*)w8594, "track.js:27 bow2"},
{(const void*)f8623, "rails.js:42 arc2"},
{(const void*)w8663, "lap.js:9 broad"},
{(const void*)f8665, "lap.js:12 rise"},
{(const void*)w8670, "asiaview.js:9 dayOf"},
{(const void*)w8763, "asiaview.js:281 shrinerock"},
{(const void*)w8862, "japankit.js:19 crop2"},
{(const void*)w8869, "japankit.js:44 windows2"},
{(const void*)w8882, "japankit.js:71 chigi"},
{(const void*)w8931, "japantokyo.js:7 signOn"},
{(const void*)w8972, "japantokyo.js:162 villa"},
{(const void*)w9017, "close.js:41 kit"},
{(const void*)w9110, "moonstamp.js:82 tree"},
{(const void*)w9149, "moontown.js:56 slide"},
{(const void*)w9168, "moontown.js:75 kid2"},
{(const void*)w9174, "moontown.js:84 swing"},
{(const void*)w9209, "mooncity.js:5 hx5"},
{(const void*)w9226, "mooncity.js:16 function"},
{(const void*)w9340, "moonstation.js:64 rock"},
{(const void*)w9459, "moonlockview.js:34 panelAt"},
{(const void*)w9472, "moonlockview.js:118 F"},
{(const void*)w9523, "moon.js:50 function"},
{(const void*)w9547, "moon.js:67 function"},
{(const void*)w9743, "moon.js:220 constructor"},
{(const void*)w9746, "moon.js:223 function"},
{(const void*)w9857, "scene.js:28 now"},
{(const void*)w9904, "scene.js:82 function"},
{(const void*)w9969, "scene.js:144 function"},
{(const void*)w9974, "scene.js:152 free4"},
{(const void*)w10124, "index.js:1 LANDS"},
{(const void*)w10180, "alpssights.js:91 function"},
{(const void*)w10278, "alpsland.js:34 function"},
{(const void*)w10281, "alpsland.js:59 sign3"},
{(const void*)w10360, "alpslittles.js:66 kerbstones"},
{(const void*)w10370, "alpslittles.js:83 snowcat"},
{(const void*)w10456, "nevadaview.js:164 function"},
{(const void*)w10520, "nevadaview.js:274 dogs"},
{(const void*)w10651, "nevadaregions.js:37 function"},
{(const void*)w10678, "nevadathird.js:26 species"},
{(const void*)w10810, "nevadasights.js:155 function"},
{(const void*)w10860, "nevadalittles.js:50 ropeteam"},
{(const void*)w10947, "nevadalittles.js:155 ranger"},
{(const void*)w10948, "nevadalittles.js:156 boardwalk"},
{(const void*)w10951, "nevadalittles.js:161 balewagon"},
{(const void*)w11081, "africaplants.js:21 banana2"},
{(const void*)w11113, "africaplants.js:32 mopane"},
{(const void*)w11115, "africaplants.js:32 papyrus"},
{(const void*)w11168, "africalittles.js:42 termites"},
{(const void*)w11242, "africaview.js:6 at5"},
{(const void*)w11253, "africaview.js:17 function"},
{(const void*)w11286, "africaview.js:47 church"},
{(const void*)w11353, "stalls.js:18 function"},
{(const void*)w11365, "stalls.js:24 function"},
{(const void*)w11449, "asiaplaces.js:23 cones"},
{(const void*)w11474, "asiaplaces.js:168 function"},
{(const void*)f11500, "asiaplaces.js:197 r"},
{(const void*)w11531, "asiaplaces.js:233 berrystall"},
{(const void*)w11546, "asiaplaces.js:252 seaglow"},
{(const void*)w11606, "africaplaces.js:148 kasbah"},
{(const void*)w11759, "asiabazaar.js:21 function"},
{(const void*)w11763, "asiabazaar.js:23 function"},
{(const void*)w11858, "asia.js:144 function"},
{(const void*)w11869, "floridaview.js:14 park"},
{(const void*)w11898, "floridaview.js:63 either2"},
{(const void*)w11972, "floridaview.js:211 function"},
{(const void*)w12222, "floridaplaces.js:278 function"},
{(const void*)w12252, "floridacity.js:25 r"},
{(const void*)w12267, "floridacity.js:52 function"},
{(const void*)w12290, "florida.js:41 function"},
{(const void*)f12331, "florida.js:152 at11"},
{(const void*)w12399, "japanplaces.js:37 lovehotel"},
{(const void*)w12406, "japanplaces.js:41 function"},
{(const void*)w12489, "japanlittles.js:40 rail"},
{(const void*)w12663, "japan.js:90 species"},
{(const void*)w12708, "pen.js:21 f"},
{(const void*)w12827, "traffic.js:190 lid"},
{(const void*)w12958, "traffic.js:420 back"},
{(const void*)w13077, "traffic.js:620 nose"},
{(const void*)w13108, "traffic.js:658 nose"},
{(const void*)w13265, "young.js:239 front"},
{(const void*)w13416, "icons.js:33 pillar"},
{(const void*)f13479, "cars3.js:18 c2"},
{(const void*)w13596, "groupc.js:193 dash"},
{(const void*)w13685, "maker.js:10 empty"},
{(const void*)w13877, "clocks.js:42 num"},
{(const void*)w13918, "clocks.js:215 function"},
{(const void*)w13984, "room.js:32 strip"},
{(const void*)w14048, "eight.js:20 door"},
{(const void*)f14058, "eight.js:76 tube7"},
{(const void*)w14063, "eight.js:94 door"},
{(const void*)f14065, "eight.js:95 tube7"},
{(const void*)w14146, "glass.js:17 draw"},
{(const void*)w14211, "shopthings.js:1 lamp"},
{(const void*)w14216, "shopthings.js:1 mug"},
{(const void*)w14254, "shopthings.js:33 g"},
{(const void*)w14255, "shopthings.js:33 function"},
{(const void*)w14278, "shopthings.js:86 turbo"},
{(const void*)w14291, "shopthings.js:102 spanner"},
{(const void*)w14335, "shopthings.js:138 gears"},
{(const void*)w14371, "shopwrecks.js:77 function"},
{(const void*)w14394, "heat.js:10 step"},
{(const void*)w14438, "scene.js:149 spray"},
{(const void*)w14589, "crash.js:25 stand"},
{(const void*)w14618, "crash.js:120 blaze"},
{(const void*)w14725, "names.js:4 clean2"},
{(const void*)w14759, "garage.js:65 function"},
{(const void*)w14813, "crowd.js:140 function"},
{(const void*)w14859, "crowd.js:250 function"},
{(const void*)w14971, "surroundlife.js:86 function"},
{(const void*)w15021, "surroundlife.js:138 function"},
{(const void*)w15043, "surroundlife.js:162 function"},
{(const void*)w15053, "surroundlife.js:172 function"},
{(const void*)w15101, "surroundlife.js:210 function"},
{(const void*)w15108, "surroundlife.js:210 function"},
{(const void*)w15232, "surround.js:150 function"},
{(const void*)w15270, "surround.js:181 sense"},
{(const void*)w15309, "surround.js:238 murmur"},
{(const void*)w15399, "station.js:133 function"},
{(const void*)w15400, "station.js:137 recall"},
{(const void*)w15530, "announcer.js:70 duo"},
{(const void*)w15583, "stage.js:112 screen"},
{(const void*)w15606, "stage.js:153 function"},
{(const void*)w15611, "stage.js:161 draw"},
{(const void*)w15613, "stage.js:164 paint"},
{(const void*)w15947, "career.js:421 show"},
{(const void*)w15986, "career.js:453 text"},
{(const void*)w16033, "career.js:492 jobShow"},
{(const void*)w16091, "career.js:551 repay"},
{(const void*)w16093, "career.js:552 function"},
{(const void*)w16105, "career.js:569 function"},
{(const void*)w16110, "career.js:576 function"},
{(const void*)w16130, "career.js:594 fits"},
{(const void*)w16170, "career.js:834 summary"},
{(const void*)w16249, "career.js:917 garage"},
{(const void*)w16258, "career.js:921 function"},
{(const void*)w16286, "career.js:941 order"},
{(const void*)w16298, "career.js:947 function"},
{(const void*)w16342, "careerrun.js:49 far"},
{(const void*)w16466, "shopmarta.js:35 function"},
{(const void*)w16581, "shopollie.js:81 parked"},
{(const void*)w16674, "shopollie.js:181 function"},
{(const void*)w16762, "shopdrive.js:59 function"},
{(const void*)w17004, "shopshed.js:102 wiper"},
{(const void*)w17107, "shoplife.js:21 function"},
{(const void*)w17140, "shoplife.js:30 at"},
{(const void*)f17197, "shoplife.js:48 up6"},
{(const void*)w17199, "shoplife.js:48 function"},
{(const void*)w17202, "shoplife.js:49 function"},
{(const void*)w17284, "shopsound.js:37 function"},
{(const void*)w17287, "shopsound.js:45 play"},
{(const void*)w17294, "shopsound.js:57 tick"},
{(const void*)w17306, "shop.js:19 enter"},
{(const void*)w17335, "shop.js:55 frame"},
{(const void*)w17339, "shop.js:57 things"},
{(const void*)w17393, "shop.js:107 function"},
{(const void*)w17415, "shopview.js:18 sound"},
{(const void*)w17474, "shopdeal.js:48 function"},
{(const void*)w17546, "shopfilm.js:37 now"},
{(const void*)w17702, "firstevening.js:77 layout"},
{(const void*)w17717, "firstevening.js:123 veil"},
{(const void*)w17726, "firstevening.js:143 clock"},
{(const void*)w17799, "tin.js:43 function"},
{(const void*)w17856, "lastweek.js:30 function"},
{(const void*)w17875, "lastweek.js:68 function"},
{(const void*)w17944, "weekcard.js:90 heardcard"},
{(const void*)w18030, "weekcard.js:140 function"},
{(const void*)w18045, "weekcard.js:150 function"},
{(const void*)w18053, "weekcard.js:162 van"},
{(const void*)w18056, "weekcard.js:163 function"},
{(const void*)w18065, "weekcard.js:168 function"},
{(const void*)w18173, "careerview.js:120 race"},
{(const void*)w18364, "main.js:214 function"},
{(const void*)w18581, "main.js:407 drive"},
{(const void*)w18584, "main.js:407 anim"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
