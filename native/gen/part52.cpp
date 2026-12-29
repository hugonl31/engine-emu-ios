#include "game.hpp"
// lane 9118
Value f135(Value K_7224) { Globals& G = *now_; 
if (truthy(get(K_7224, NM(286), SITE(1021)))) {
return get(K_7224, NM(286), SITE(1022));
}
const Value t1565 = K_7224; needObject(t1565); Value sky2_7225 = get(t1565, NM(287), SITE(1023)); Value here3_7226 = get(t1565, NM(91), SITE(1024)); Value L2_7227 = get(t1565, NM(190), SITE(1025)); Value box10_7228 = get(t1565, NM(204), SITE(1026)); Value right_7229 = get(t1565, NM(264), SITE(1027)); Value f3_7230 = get(t1565, NM(154), SITE(1028)); Value view10_7231 = get(t1565, NM(288), SITE(1029)); Value sunEl_7232 = get(t1565, NM(289), SITE(1030)); double w_7233 = (num(right_7229) - num(get(box10_7228, NM(0), SITE(1031)))); Value s2_7235 = ({ Value t1568 = get(sky2_7225, NM(222), SITE(1032)); f136(t1568, (0.8 * num(({ const Value t1566[] = {Value(({ Value t1567 = get(get(sky2_7225, NM(222), SITE(1033)), NM(290), SITE(1034)); (num(t1567) / G.RAD_321); })), Value((-0.6)), Value(1.0)}; call(G.ease_28, undefined, t1566, uint32_t(3)); }))), view10_7231, box10_7228, w_7233, f3_7230, K_7224, here3_7226); }); Value m3_7236 = ({ Value t1572 = get(sky2_7225, NM(291), SITE(1035)); f136(t1572, ({ double t1571 = ({ Value t1569 = get(get(sky2_7225, NM(291), SITE(1036)), NM(180), SITE(1037)); (num(t1569) * num(get(L2_7227, NM(292), SITE(1038)))); }); (t1571 * num(({ const Value t1570[] = {get(get(sky2_7225, NM(291), SITE(1039)), NM(290), SITE(1040)), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t1570, uint32_t(3)); }))); }), view10_7231, box10_7228, w_7233, f3_7230, K_7224, here3_7226); });
return ({ const Value t1573 = made(SHAPE(20), {s2_7235, m3_7236}); set(K_7224, NM(286), t1573, SITE(1041)); t1573; });
}
// plain11 16719
Value f265(Value x2_8428, double m3_8338, Value X_8336, Value E2_8344, Value H5_8342, Value G14_8343) { Globals& G = *now_; 
double a2_8429 = 0.0; double b_8430 = m3_8338;
while ((({ double t4269 = b_8430; (t4269 - a2_8429); }) > 1.0)) {
{
double q2_8436 = double(i32(({ double t4270 = a2_8429; (t4270 + b_8430); })) >> (u32(1.0) & 31));
if (less(element(X_8336, q2_8436), x2_8428, 2)) {
(void)(a2_8429 = q2_8436);
} else {
(void)(b_8430 = q2_8436);
}
}
}
double i_8431 = (truthy(({ const Value t4274 = element(E2_8344, a2_8429); !truthy(t4274) ? t4274 : Value(less(x2_8428, ({ Value t4273 = element(X_8336, a2_8429); add(t4273, element(E2_8344, a2_8429)); }), 0)); })) ? a2_8429 : (truthy(({ const Value t4272 = element(E2_8344, b_8430); !truthy(t4272) ? t4272 : Value(less(x2_8428, Value(({ Value t4271 = element(X_8336, b_8430); (num(t4271) - num(element(E2_8344, b_8430))); })), 1)); })) ? b_8430 : (-1.0)));
if ((i_8431 < 0.0)) {
return listed({({ Value t4276 = element(H5_8342, a2_8429); add(t4276, Value(({ Value t4275 = element(G14_8343, a2_8429); (num(t4275) * (num(x2_8428) - num(element(X_8336, a2_8429)))); }))); }), element(G14_8343, a2_8429), Value(0.0)});
}
Value e_8432 = element(E2_8344, i_8431); Value t_8433 = ({ const Value t4277[] = {Value(({ Value t4278 = add(Value((num(x2_8428) - num(element(X_8336, i_8431)))), e_8432); (num(t4278) / (2.0 * num(e_8432))); }))}; call(G.clamp_25, undefined, t4277, uint32_t(1)); }); Value g0_8434 = element(G14_8343, (i_8431 - 1.0)); double dg_8435 = (num(element(G14_8343, i_8431)) - num(g0_8434));
return listed({Value(({ double t4283 = ({ double t4280 = ({ Value t4279 = element(H5_8342, i_8431); (num(t4279) - (num(g0_8434) * num(e_8432))); }); (t4280 + (((num(g0_8434) * 2.0) * num(e_8432)) * num(t_8433))); }); (t4283 + ({ double t4282 = ((dg_8435 * 2.0) * num(e_8432)); (t4282 * num(({ const Value t4281[] = {t_8433}; call(G.area2_512, undefined, t4281, uint32_t(1)); }))); })); })), add(g0_8434, Value((dg_8435 * num(({ const Value t4284[] = {t_8433}; call(G.S_27, undefined, t4284, uint32_t(1)); }))))), Value(({ double t4286 = ({ double t4285 = ((dg_8435 * 6.0) * num(t_8433)); (t4285 * (1.0 - num(t_8433))); }); (t4286 / (2.0 * num(e_8432))); }))});
}
// high4 16731
Value f266(Value x2_8437, Value humps_8347, double m3_8338, Value X_8336, Value E2_8344, Value H5_8342, Value G14_8343) { Globals& G = *now_; 
Value q2_8438 = f265(x2_8437, m3_8338, X_8336, E2_8344, H5_8342, G14_8343);
for (Walk t4287(humps_8347); t4287.next();) { const Value t4288 = listOf(t4287.now()); Value c0_8439 = element(t4288, 0.0); Value half5_8440 = element(t4288, 1.0); Value H6_8441 = element(t4288, 2.0);
{
double u_8442 = ((num(x2_8437) - num(c0_8439)) / num(half5_8440));
if ((std::fabs(u_8442) < 1.0)) {
{
double w_8443 = (G.PI2_513 / num(half5_8440));
(void)({ const Value t4289 = q2_8438; const Value t4290 = Value(0.0); const Value t4291 = element(t4289, t4290); const Value t4292 = add(t4291, Value(((num(H6_8441) * (1.0 + std::cos((G.PI2_513 * u_8442)))) / 2.0))); put(t4289, t4290, t4292); t4292; });
(void)({ const Value t4293 = q2_8438; const Value t4294 = Value(1.0); const Value t4295 = element(t4293, t4294); const double t4296 = (num(t4295) - (({ double t4297 = (num(H6_8441) * w_8443); (t4297 * std::sin((G.PI2_513 * u_8442))); }) / 2.0)); put(t4293, t4294, Value(t4296)); t4296; });
(void)({ const Value t4298 = q2_8438; const Value t4299 = Value(2.0); const Value t4300 = element(t4298, t4299); const double t4301 = (num(t4300) - (({ double t4302 = ((num(H6_8441) * w_8443) * w_8443); (t4302 * std::cos((G.PI2_513 * u_8442))); }) / 2.0)); put(t4298, t4299, Value(t4301)); t4301; });
}
}
}
}
return q2_8438;
}
Value w266(const Call& c) { (void)c; const Value humps_8347 = c.fn->held_()[0]; const double m3_8338 = num(c.fn->held_()[1]); const Value X_8336 = c.fn->held_()[2]; const Value E2_8344 = c.fn->held_()[3]; const Value H5_8342 = c.fn->held_()[4]; const Value G14_8343 = c.fn->held_()[5]; return Value(f266(c[0], humps_8347, m3_8338, X_8336, E2_8344, H5_8342, G14_8343)); }
// function 16895
Value w292(const Call& c) { (void)c;   const Value high4_8349 = c.fn->held_()[0]; const Value e_8556 = c.fn->held_()[1]; const Value humps_8347 = c.fn->held_()[2]; const double m3_8338 = num(c.fn->held_()[3]); const Value X_8336 = c.fn->held_()[4]; const Value E2_8344 = c.fn->held_()[5]; const Value H5_8342 = c.fn->held_()[6]; const Value G14_8343 = c.fn->held_()[7];  Value u_8558 = c[0]; 
return Value(std::fabs(num(element(f266(add(e_8556, u_8558), humps_8347, m3_8338, X_8336, E2_8344, H5_8342, G14_8343), 1.0))));
}
// kind3 16577
Value f314(Value j_8641, Box* JOURNEYS_8254, Box* seed2_8250) { 
Value n3_8642 = lengthOf(JOURNEYS_8254->v, SITE(2888)); double b_8643 = std::floor((num(j_8641) / num(n3_8642))); Value l_8644 = f312(b_8643, JOURNEYS_8254, seed2_8250); Value last3_8645 = ({ Value t4480 = f312((b_8643 - 1.0), JOURNEYS_8254, seed2_8250); element(t4480, (num(n3_8642) - 1.0)); });
if ((less(n3_8642, Value(2.0), 1) && equal(element(l_8644, 0.0), last3_8645))) {
(void)({ const Value t4481 = listed({element(l_8644, 1.0), element(l_8644, 0.0)}); const Value t4482 = listOf(t4481); ({ const Value t4483 = element(t4482, 0.0); put(l_8644, Value(0.0), t4483); t4483; }); ({ const Value t4484 = element(t4482, 1.0); put(l_8644, Value(1.0), t4484); t4484; }); t4481; });
}
return element(l_8644, (num(j_8641) - (b_8643 * num(n3_8642))));
}
// height 17002
Value f355(Value s2_8733, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { 
Value c2_8734 = f353(s2_8733, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286);
return element(({ const Value t4616 = c2_8734; ({ const Value t4617[] = {Value((num(s2_8733) - num(get(c2_8734, NM(324), SITE(2983)))))}; invoke(t4616, NM(401), SITE(2984), t4617, uint32_t(1)); }); }), 0.0);
}
Value w355(const Call& c) { (void)c; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f355(c[0], find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// of2 17096
Value f368(Value s2_8796, Value f3_8797, Box* blend3_8294, Box* REG_8253, Box* find_8290, Box* EDGE4_8293, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { Globals& G = *now_; 
const Value t4711 = listOf(f356(s2_8796, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); Value a2_8798 = element(t4711, 0.0); Value b_8799 = element(t4711, 1.0); Value t_8800 = element(t4711, 2.0);
return (truthy(t_8800) ? ({ const Value t4712[] = {({ const Value t4713[] = {element(REG_8253->v, a2_8798), a2_8798}; call(f3_8797, undefined, t4713, uint32_t(2)); }), ({ const Value t4714[] = {element(REG_8253->v, b_8799), b_8799}; call(f3_8797, undefined, t4714, uint32_t(2)); }), t_8800}; call(G.mix_26, undefined, t4712, uint32_t(3)); }) : ({ const Value t4715[] = {element(REG_8253->v, a2_8798), a2_8798}; call(f3_8797, undefined, t4715, uint32_t(2)); }));
}
Value w368(const Call& c) { (void)c; Box* blend3_8294 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE4_8293 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f368(c[0], c[1], blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// drawVehicle 17839
Value f427(Value c2_9146, Value o_9147, Value X_9148, Value Y_9149, double m3_9150, Value H5_9151) { Globals& G = *now_; 
Value tone3_9152 = get(o_9147, NM(179), SITE(3472)); Value list4_9153 = ({ Value t5299 = get(o_9147, NM(107), SITE(3473)); Value t5300 = get(o_9147, NM(525), SITE(3474)); Value t5301 = get(o_9147, NM(81), SITE(3475)); f420(t5299, t5300, t5301, get(o_9147, NM(85), SITE(3476)), H5_9151); }); Value roll4_9154 = ({ const Value t5302 = get(o_9147, NM(516), SITE(3477)); truthy(t5302) ? t5302 : Value(0.0); }); bool big3_9155 = (m3_9150 > 7.0);
(void)({ const Value t5303 = c2_9146; invoke(t5303, NM(54), SITE(3478), nullptr, uint32_t(0)); });
(void)({ const Value t5305 = ({ const Value t5304 = TX(70); set(c2_9146, NM(130), t5304, SITE(3479)); t5304; }); set(c2_9146, NM(129), t5305, SITE(3480)); t5305; });
{ double n3_9156 = (num(lengthOf(list4_9153, SITE(3481))) - 1.0);
for (; (n3_9156 >= 0.0); (n3_9156 = (n3_9156 - 1.0))) {
{
if ((({ Value t5307 = get(o_9147, NM(259), SITE(3482)); !equal(t5307, ({ 0.0; undefined; })); }) && ({ Value t5308 = get(o_9147, NM(259), SITE(3483)); !equal(t5308, Value(n3_9156)); }))) {
continue;
}
const Value t5309 = element(list4_9153, n3_9156); needObject(t5309); Value q2_9157 = get(t5309, NM(524), SITE(3484)); Value x02_9158 = get(t5309, NM(76), SITE(3485)); Value h4_9159 = get(t5309, NM(155), SITE(3486)); Value a2_9160 = get(t5309, NM(100), SITE(3487)); double w_9161 = (num(({ const Value t5310 = get(o_9147, NM(32), SITE(3488)); truthy(t5310) ? t5310 : Value(1.1); })) / m3_9150); Value pin_9162 = (truthy(n3_9156) ? get(get(element(list4_9153, 0.0), NM(524), SITE(3489)), NM(409), SITE(3490)) : null);
(void)({ const Value t5311 = c2_9146; invoke(t5311, NM(54), SITE(3491), nullptr, uint32_t(0)); });
(void)({ const Value t5312 = c2_9146; ({ const Value t5313[] = {({ const Value t5314[] = {x02_9158}; call(X_9148, undefined, t5314, uint32_t(1)); }), ({ const Value t5315[] = {h4_9159}; call(Y_9149, undefined, t5315, uint32_t(1)); })}; invoke(t5312, NM(153), SITE(3492), t5313, uint32_t(2)); }); });
(void)({ const Value t5316 = c2_9146; ({ const Value t5317[] = {Value((-num(a2_9160)))}; invoke(t5316, NM(526), SITE(3493), t5317, uint32_t(1)); }); });
(void)({ const Value t5318 = c2_9146; ({ const Value t5319[] = {Value((num(get(o_9147, NM(85), SITE(3494))) * m3_9150)), Value((-m3_9150))}; invoke(t5318, NM(128), SITE(3495), t5319, uint32_t(2)); }); });
(void)({ const Value t5320 = get(o_9147, NM(195), SITE(3496)); set(c2_9146, NM(131), t5320, SITE(3497)); t5320; });
(void)({ const double t5321 = w_9161; set(c2_9146, NM(135), Value(t5321), SITE(3498)); t5321; });
Value al_9163 = get(c2_9146, NM(151), SITE(3499));
Value night_2_9165 = ({ const Value t5322 = get(o_9147, NM(248), SITE(3500)); truthy(t5322) ? t5322 : Value(function(w429, "", 1, {}, 2)); }); Value low9_9166 = ({ const Value t5324 = get(o_9147, NM(161), SITE(3501)); truthy(t5324) ? t5324 : ({ const Value t5323[] = {TX(236)}; call(night_2_9165, undefined, t5323, uint32_t(1)); }); }); Value rub2_9167 = ({ const Value t5325[] = {TX(237)}; call(night_2_9165, undefined, t5325, uint32_t(1)); }); Value side7_9168 = ({ const Value t5326 = c2_9146; ({ const Value t5327[] = {Value(0.0), ({ const Value t5328 = get(q2_9157, NM(401), SITE(3502)); truthy(t5328) ? t5328 : Value(1.5); }), Value(0.0), Value(0.3)}; invoke(t5326, NM(225), SITE(3503), t5327, uint32_t(4)); }); });
(void)({ const Value t5329 = side7_9168; ({ const Value t5330[] = {Value(0.0), get(o_9147, NM(195), SITE(3504))}; invoke(t5329, NM(226), SITE(3505), t5330, uint32_t(2)); }); });
(void)({ const Value t5331 = side7_9168; ({ const Value t5332[] = {Value(0.45), get(o_9147, NM(195), SITE(3506))}; invoke(t5331, NM(226), SITE(3507), t5332, uint32_t(2)); }); });
(void)({ const Value t5333 = side7_9168; ({ const Value t5334[] = {Value(0.85), low9_9166}; invoke(t5333, NM(226), SITE(3508), t5334, uint32_t(2)); }); });
(void)({ const Value t5335 = side7_9168; ({ const Value t5336[] = {Value(1.0), low9_9166}; invoke(t5335, NM(226), SITE(3509), t5336, uint32_t(2)); }); });
(void)({ pin_9162; undefined; });
(void)({ const Value t5337 = low9_9166; set(c2_9146, NM(131), t5337, SITE(3510)); t5337; });
(void)f428(get(q2_9157, NM(527), SITE(3511)), tone3_9152, 0.7, 0.7, c2_9146, al_9163, w_9161);
Value metal_9169 = ({ const Value t5338 = get(o_9147, NM(528), SITE(3512)); truthy(t5338) ? t5338 : get(o_9147, NM(195), SITE(3513)); });
if ((m3_9150 > 4.0)) {
{
(void)f403(c2_9146, q2_9157, night_2_9165, get(o_9147, NM(107), SITE(3514)));
(void)({ const Value t5339 = low9_9166; set(c2_9146, NM(131), t5339, SITE(3515)); t5339; });
}
}
if (truthy(get(q2_9157, NM(506), SITE(3516)))) {
{
for (Walk t5340(get(q2_9157, NM(506), SITE(3517))); t5340.next();) { const Value t5341 = listOf(t5340.now()); Value p_9177 = element(t5341, 0.0); Value col_9178 = element(t5341, 1.0); Value back4_9179 = element(t5341, 2.0);
if (truthy(back4_9179)) {
{
(void)({ const Value t5343 = ({ const Value t5342[] = {col_9178}; call(night_2_9165, undefined, t5342, uint32_t(1)); }); set(c2_9146, NM(49), t5343, SITE(3518)); t5343; });
(void)({ const Value t5344 = c2_9146; ({ const Value t5345[] = {p_9177}; invoke(t5344, NM(134), SITE(3519), t5345, uint32_t(1)); }); });
}
}
}
}
}
for (Walk t5346(get(q2_9157, NM(32), SITE(3520))); t5346.next();) { const Value t5347 = listOf(t5346.now()); Value x_9180 = element(t5347, 0.0); Value r_9181 = element(t5347, 1.0);
{
(void)f404(c2_9146, o_9147, q2_9157, x_9180, r_9181, Value(m3_9150), Value(w_9161), night_2_9165, metal_9169, roll4_9154);
(void)({ const Value t5348 = rub2_9167; set(c2_9146, NM(131), t5348, SITE(3521)); t5348; });
(void)({ const double t5349 = (num(al_9163) * 0.7); set(c2_9146, NM(151), Value(t5349), SITE(3522)); t5349; });
(void)({ const double t5350 = (w_9161 * 0.7); set(c2_9146, NM(135), Value(t5350), SITE(3523)); t5350; });
if ((!truthy(get(q2_9157, NM(313), SITE(3524))) && big3_9155)) {
{
(void)({ const Value t5351 = c2_9146; invoke(t5351, NM(132), SITE(3525), nullptr, uint32_t(0)); });
(void)({ const Value t5352 = c2_9146; ({ const Value t5353[] = {x_9180, r_9181, r_9181, Value(0.0), Value(G.TAU12_561)}; invoke(t5352, NM(146), SITE(3526), t5353, uint32_t(5)); }); });
(void)({ const Value t5354 = c2_9146; invoke(t5354, NM(136), SITE(3527), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5355 = al_9163; set(c2_9146, NM(151), t5355, SITE(3528)); t5355; });
}
}
if (((m3_9150 > 5.0) && !truthy(n3_9156))) {
(void)f409(c2_9146, o_9147, q2_9157, m3_9150, night_2_9165, Value(true));
}
if (truthy(({ const Value t5356 = get(q2_9157, NM(529), SITE(3529)); !truthy(t5356) ? t5356 : Value((m3_9150 > 4.0)); }))) {
(void)({ const Value t5357 = get(q2_9157, NM(529), SITE(3530)); ({ const Value t5358[] = {Value(function(w430, "", 2, {c2_9146, o_9147, Value(m3_9150), Value(w_9161), night_2_9165}, 2))}; invoke(t5357, NM(12), SITE(3531), t5358, uint32_t(1)); }); });
}
if (truthy(({ const Value t5361 = get(q2_9157, NM(92), SITE(3532)); truthy(t5361) ? t5361 : ({ const bool t5360 = !truthy(n3_9156); !t5360 ? Value(t5360) : ({ Value t5359 = G.POSTS_560; element(t5359, get(o_9147, NM(107), SITE(3533))); }); }); }))) {
(void)({ Value t5364 = ({ const Value t5363 = get(q2_9157, NM(92), SITE(3534)); truthy(t5363) ? t5363 : ({ Value t5362 = G.POSTS_560; element(t5362, get(o_9147, NM(107), SITE(3535))); }); }); f417(c2_9146, t5364, night_2_9165, get(o_9147, NM(134), SITE(3536)), Value(w_9161)); });
}
(void)({ const Value t5365 = side7_9168; set(c2_9146, NM(131), t5365, SITE(3537)); t5365; });
(void)({ Value t5367 = get(q2_9157, NM(169), SITE(3538)); f428(t5367, (truthy(n3_9156) ? ({ const Value t5366 = get(o_9147, NM(530), SITE(3539)); truthy(t5366) ? t5366 : get(o_9147, NM(134), SITE(3540)); }) : get(o_9147, NM(134), SITE(3541))), MISSING, MISSING, c2_9146, al_9163, w_9161); });
if (truthy(get(q2_9157, NM(506), SITE(3542)))) {
{
for (Walk t5368(get(q2_9157, NM(506), SITE(3543))); t5368.next();) { const Value t5369 = listOf(t5368.now()); Value p_9184 = element(t5369, 0.0); Value col_9185 = element(t5369, 1.0); Value back4_9186 = element(t5369, 2.0);
if (!truthy(back4_9186)) {
{
(void)({ const Value t5371 = ({ const Value t5370[] = {col_9185}; call(night_2_9165, undefined, t5370, uint32_t(1)); }); set(c2_9146, NM(49), t5371, SITE(3544)); t5371; });
(void)({ const Value t5372 = c2_9146; ({ const Value t5373[] = {p_9184}; invoke(t5372, NM(134), SITE(3545), t5373, uint32_t(1)); }); });
if ((m3_9150 > 6.0)) {
{
(void)({ const Value t5374 = low9_9166; set(c2_9146, NM(131), t5374, SITE(3546)); t5374; });
(void)({ const double t5375 = (num(al_9163) * 0.6); set(c2_9146, NM(151), Value(t5375), SITE(3547)); t5375; });
(void)({ const double t5376 = (w_9161 * 0.7); set(c2_9146, NM(135), Value(t5376), SITE(3548)); t5376; });
(void)({ const Value t5377 = c2_9146; ({ const Value t5378[] = {p_9184}; invoke(t5377, NM(136), SITE(3549), t5378, uint32_t(1)); }); });
(void)({ const Value t5379 = al_9163; set(c2_9146, NM(151), t5379, SITE(3550)); t5379; });
}
}
}
}
}
}
}
if (truthy(({ const Value t5381 = ({ const Value t5380 = get(o_9147, NM(287), SITE(3551)); !truthy(t5380) ? t5380 : get(q2_9157, NM(169), SITE(3552)); }); !truthy(t5381) ? t5381 : Value((m3_9150 > 4.0)); }))) {
{
Value T4_9187 = ({ const Value t5382 = get(q2_9157, NM(401), SITE(3553)); truthy(t5382) ? t5382 : Value(1.5); }); bool box10_9188 = less(T4_9187, Value(2.6), 1); Value g_9189 = ({ const Value t5383 = c2_9146; ({ const Value t5384[] = {Value(0.0), T4_9187, Value(0.0), Value(0.25)}; invoke(t5383, NM(225), SITE(3554), t5384, uint32_t(4)); }); });
for (Walk t5385((box10_9188 ? listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.5), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.56), Value(0.0)})}))); t5385.next();) { const Value t5386 = listOf(t5385.now()); Value t_9190 = element(t5386, 0.0); Value a3_9191 = element(t5386, 1.0);
(void)({ const Value t5387 = g_9189; ({ const Value t5388[] = {t_9190, glue({TX(73), get(o_9147, NM(287), SITE(3555)), TX(25), a3_9191, TX(74)})}; invoke(t5387, NM(226), SITE(3556), t5388, uint32_t(2)); }); });
}
for (Walk t5389((box10_9188 ? listed({listed({Value(0.55), Value(0.0)}), listed({Value(0.85), Value(0.2)}), listed({Value(1.0), Value(0.42)})}) : listed({listed({Value(0.58), Value(0.0)}), listed({Value(0.74), Value(0.14)}), listed({Value(0.88), Value(0.42)}), listed({Value(1.0), Value(0.7)})}))); t5389.next();) { const Value t5390 = listOf(t5389.now()); Value t_9192 = element(t5390, 0.0); Value a3_9193 = element(t5390, 1.0);
(void)({ const Value t5391 = g_9189; ({ const Value t5392[] = {t_9192, glue({TX(238), a3_9193, TX(74)})}; invoke(t5391, NM(226), SITE(3557), t5392, uint32_t(2)); }); });
}
(void)({ const Value t5393 = g_9189; set(c2_9146, NM(49), t5393, SITE(3558)); t5393; });
(void)({ const Value t5394 = c2_9146; ({ const Value t5395[] = {get(q2_9157, NM(169), SITE(3559))}; invoke(t5394, NM(134), SITE(3560), t5395, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t5397 = ({ const Value t5396 = get(o_9147, NM(531), SITE(3561)); !truthy(t5396) ? t5396 : get(q2_9157, NM(169), SITE(3562)); }); !truthy(t5397) ? t5397 : Value((m3_9150 > 4.0)); }))) {
for (Walk t5398((truthy(n3_9156) ? ({ const Value t5399 = get(o_9147, NM(532), SITE(3563)); truthy(t5399) ? t5399 : get(o_9147, NM(531), SITE(3564)); }) : get(o_9147, NM(531), SITE(3565)))); t5398.next();) { Value l_9194 = t5398.now();
(void)({ Value t5401 = get(q2_9157, NM(169), SITE(3566)); double t5402 = ({ Value t5400 = get(l_9194, NM(0), SITE(3567)); (num(t5400) * num((truthy(get(l_9194, NM(287), SITE(3569))) ? Value(1.0) : get(o_9147, NM(85), SITE(3568))))); }); Value t5403 = get(l_9194, NM(33), SITE(3570)); Value t5404 = get(l_9194, NM(99), SITE(3571)); f402(c2_9146, t5401, (w_9161 * 1.5), Value(t5402), t5403, t5404, (num(al_9163) * num(get(l_9194, NM(107), SITE(3572))))); });
}
}
(void)({ const Value t5405 = side7_9168; set(c2_9146, NM(131), t5405, SITE(3573)); t5405; });
if (truthy(({ const Value t5406 = get(o_9147, NM(531), SITE(3574)); !truthy(t5406) ? t5406 : Value((m3_9150 > 4.0)); }))) {
(void)f428(get(q2_9157, NM(169), SITE(3575)), null, 0.8, MISSING, c2_9146, al_9163, w_9161);
}
if (truthy(({ const Value t5407 = get(o_9147, NM(533), SITE(3576)); !truthy(t5407) ? t5407 : Value(!truthy(n3_9156)); }))) {
(void)f433(c2_9146, o_9147, q2_9157, al_9163, w_9161);
}
if (truthy(({ const Value t5408 = get(q2_9157, NM(534), SITE(3577)); !truthy(t5408) ? t5408 : Value(!truthy(get(q2_9157, NM(240), SITE(3578)))); }))) {
(void)f428(get(q2_9157, NM(534), SITE(3579)), tone3_9152, 0.8, MISSING, c2_9146, al_9163, w_9161);
}
if (truthy(get(q2_9157, NM(535), SITE(3580)))) {
{
(void)({ const Value t5409 = c2_9146; invoke(t5409, NM(54), SITE(3581), nullptr, uint32_t(0)); });
(void)({ const Value t5410 = c2_9146; ({ const Value t5411[] = {get(q2_9157, NM(169), SITE(3582))}; invoke(t5410, NM(254), SITE(3583), t5411, uint32_t(1)); }); });
(void)({ const Value t5413 = ({ const Value t5412 = get(o_9147, NM(530), SITE(3584)); truthy(t5412) ? t5412 : metal_9169; }); set(c2_9146, NM(49), t5413, SITE(3585)); t5413; });
(void)({ const double t5414 = (num(al_9163) * 0.8); set(c2_9146, NM(151), Value(t5414), SITE(3586)); t5414; });
(void)({ const Value t5415 = c2_9146; ({ const Value t5416[] = {get(q2_9157, NM(535), SITE(3587))}; invoke(t5415, NM(134), SITE(3588), t5416, uint32_t(1)); }); });
if (truthy(get(q2_9157, NM(536), SITE(3589)))) {
{
(void)({ const Value t5417 = metal_9169; set(c2_9146, NM(49), t5417, SITE(3590)); t5417; });
(void)({ const double t5418 = (num(al_9163) * 0.4); set(c2_9146, NM(151), Value(t5418), SITE(3591)); t5418; });
(void)({ const Value t5419 = c2_9146; ({ const Value t5420[] = {get(q2_9157, NM(536), SITE(3592))}; invoke(t5419, NM(134), SITE(3593), t5420, uint32_t(1)); }); });
}
}
(void)({ const Value t5421 = c2_9146; invoke(t5421, NM(61), SITE(3594), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9157, NM(537), SITE(3595)))) {
{
(void)({ const Value t5422 = c2_9146; invoke(t5422, NM(54), SITE(3596), nullptr, uint32_t(0)); });
if (truthy(get(q2_9157, NM(169), SITE(3597)))) {
(void)({ const Value t5423 = c2_9146; ({ const Value t5424[] = {get(q2_9157, NM(169), SITE(3598))}; invoke(t5423, NM(254), SITE(3599), t5424, uint32_t(1)); }); });
}
(void)({ const Value t5426 = ({ const Value t5425 = get(o_9147, NM(537), SITE(3600)); truthy(t5425) ? t5425 : metal_9169; }); set(c2_9146, NM(49), t5426, SITE(3601)); t5426; });
(void)({ const double t5427 = (num(al_9163) * (truthy(get(o_9147, NM(537), SITE(3602))) ? 1.0 : 0.35)); set(c2_9146, NM(151), Value(t5427), SITE(3603)); t5427; });
(void)({ const Value t5428 = c2_9146; ({ const Value t5429[] = {get(q2_9157, NM(537), SITE(3604))}; invoke(t5428, NM(134), SITE(3605), t5429, uint32_t(1)); }); });
(void)({ const Value t5430 = c2_9146; invoke(t5430, NM(61), SITE(3606), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5435 = ({ const Value t5432 = get(q2_9157, NM(538), SITE(3607)); !truthy(t5432) ? t5432 : Value(!({ Value t5431 = get(o_9147, NM(107), SITE(3608)); isIn(t5431, G.RIDER_558); })); }); !truthy(t5435) ? t5435 : Value(!truthy(({ const Value t5433 = G.FOLK_581; ({ const Value t5434[] = {get(o_9147, NM(107), SITE(3609))}; invoke(t5433, NM(10), SITE(3610), t5434, uint32_t(1)); }); }))); }))) {
(void)({ Value t5437 = get(q2_9157, NM(538), SITE(3611)); f428(t5437, ({ const Value t5436 = get(o_9147, NM(530), SITE(3612)); truthy(t5436) ? t5436 : tone3_9152; }), 0.9, MISSING, c2_9146, al_9163, w_9161); });
}
if (truthy(({ const Value t5438 = get(q2_9157, NM(534), SITE(3613)); !truthy(t5438) ? t5438 : get(q2_9157, NM(240), SITE(3614)); }))) {
(void)f428(get(q2_9157, NM(534), SITE(3615)), tone3_9152, 0.6, MISSING, c2_9146, al_9163, w_9161);
}
if (truthy(({ const Value t5439 = get(q2_9157, NM(192), SITE(3616)); !truthy(t5439) ? t5439 : Value((m3_9150 > 4.0)); }))) {
{
(void)({ const Value t5441 = ({ const Value t5440 = get(o_9147, NM(228), SITE(3617)); truthy(t5440) ? t5440 : TX(239); }); set(c2_9146, NM(49), t5441, SITE(3618)); t5441; });
(void)({ const Value t5442 = c2_9146; ({ const Value t5443[] = {get(q2_9157, NM(192), SITE(3619))}; invoke(t5442, NM(134), SITE(3620), t5443, uint32_t(1)); }); });
if (truthy(({ const bool t5444 = !truthy(n3_9156); !t5444 ? Value(t5444) : get(q2_9157, NM(169), SITE(3621)); }))) {
(void)f409(c2_9146, o_9147, q2_9157, m3_9150, night_2_9165, undefined);
}
if (truthy(get(o_9147, NM(287), SITE(3622)))) {
{
Value T4_9195 = ({ const Value t5445 = get(q2_9157, NM(401), SITE(3623)); truthy(t5445) ? t5445 : Value(1.5); }); Value g_9196 = ({ const Value t5446 = c2_9146; ({ const Value t5447[] = {Value(0.0), T4_9195, Value(0.0), Value((num(T4_9195) * 0.45))}; invoke(t5446, NM(225), SITE(3624), t5447, uint32_t(4)); }); });
(void)({ const Value t5448 = g_9196; ({ const Value t5449[] = {Value(0.0), glue({TX(73), get(o_9147, NM(287), SITE(3625)), TX(240)})}; invoke(t5448, NM(226), SITE(3626), t5449, uint32_t(2)); }); });
(void)({ const Value t5450 = g_9196; ({ const Value t5451[] = {Value(1.0), glue({TX(73), get(o_9147, NM(287), SITE(3627)), TX(241)})}; invoke(t5450, NM(226), SITE(3628), t5451, uint32_t(2)); }); });
(void)({ const Value t5452 = g_9196; set(c2_9146, NM(49), t5452, SITE(3629)); t5452; });
(void)({ const Value t5453 = c2_9146; ({ const Value t5454[] = {get(q2_9157, NM(192), SITE(3630))}; invoke(t5453, NM(134), SITE(3631), t5454, uint32_t(1)); }); });
}
}
}
}
if ((m3_9150 > 8.0)) {
{
(void)f406(c2_9146, q2_9157, night_2_9165, o_9147);
if (!truthy(n3_9156)) {
(void)({ Value t5455 = get(o_9147, NM(107), SITE(3632)); Value t5456 = get(o_9147, NM(134), SITE(3633)); f407(c2_9146, t5455, night_2_9165, t5456, w_9161, equal(q2_9157, G.CAB_565)); });
}
}
}
if ((!truthy(n3_9156) && ({ Value t5457 = get(o_9147, NM(107), SITE(3634)); isIn(t5457, G.RIDER_558); }))) {
(void)f412(c2_9146, o_9147, night_2_9165, low9_9166, w_9161, m3_9150);
}
if (truthy(({ const Value t5458 = get(q2_9157, NM(156), SITE(3635)); !truthy(t5458) ? t5458 : Value((m3_9150 > 5.0)); }))) {
(void)f428(get(q2_9157, NM(156), SITE(3636)), null, 0.7, 0.5, c2_9146, al_9163, w_9161);
}
if (truthy(({ const Value t5463 = ({ const Value t5461 = ({ const bool t5459 = !truthy(n3_9156); !t5459 ? Value(t5459) : get(o_9147, NM(539), SITE(3637)); }); !truthy(t5461) ? t5461 : ({ const Value t5460 = get(q2_9157, NM(540), SITE(3638)); truthy(t5460) ? t5460 : get(q2_9157, NM(209), SITE(3639)); }); }); !truthy(t5463) ? t5463 : ({ Value t5462 = G.LOADS_580; element(t5462, get(o_9147, NM(539), SITE(3640))); }); }))) {
{
(void)({ const Value t5464 = c2_9146; invoke(t5464, NM(132), SITE(3641), nullptr, uint32_t(0)); });
Value R3_9197 = ({ const Value t5465 = get(q2_9157, NM(540), SITE(3642)); truthy(t5465) ? t5465 : get(q2_9157, NM(209), SITE(3643)); }); Value solid3_9198 = ({ const Value t5466 = G.LOADS_580; const Value t5467 = element(t5466, get(o_9147, NM(539), SITE(3644))); ({ const Value t5468[] = {c2_9146, element(R3_9197, 0.0), element(R3_9197, 1.0), ({ const Value t5469 = element(R3_9197, 2.0); !t5469.none() ? t5469 : get(q2_9157, NM(401), SITE(3645)); })}; call(t5467, t5466, t5468, uint32_t(4)); }); });
if (truthy(solid3_9198)) {
{
(void)({ const Value t5470 = (equal(get(o_9147, NM(539), SITE(3646)), TX(243)) ? TX(242) : tone3_9152); set(c2_9146, NM(49), t5470, SITE(3647)); t5470; });
(void)({ const Value t5471 = c2_9146; invoke(t5471, NM(134), SITE(3648), nullptr, uint32_t(0)); });
}
}
(void)({ const double t5472 = (w_9161 * 0.85); set(c2_9146, NM(135), Value(t5472), SITE(3649)); t5472; });
(void)({ const Value t5473 = get(o_9147, NM(195), SITE(3650)); set(c2_9146, NM(131), t5473, SITE(3651)); t5473; });
(void)({ const double t5474 = (num(al_9163) * 0.9); set(c2_9146, NM(151), Value(t5474), SITE(3652)); t5474; });
(void)({ const Value t5475 = c2_9146; invoke(t5475, NM(136), SITE(3653), nullptr, uint32_t(0)); });
(void)({ const Value t5476 = al_9163; set(c2_9146, NM(151), t5476, SITE(3654)); t5476; });
}
}
double px3_9170 = (1.0 / m3_9150);
if (truthy(({ const Value t5480 = ({ const Value t5479 = ({ const Value t5477 = get(o_9147, NM(206), SITE(3655)); !truthy(t5477) ? t5477 : Value((m3_9150 > 5.0)); }); !truthy(t5479) ? t5479 : Value((({ Value t5478 = get(q2_9157, NM(507), SITE(3656)); (num(t5478) - num(get(q2_9157, NM(508), SITE(3657)))); }) > 6.4)); }); !truthy(t5480) ? t5480 : Value(!truthy(get(q2_9157, NM(313), SITE(3658)))); }))) {
{ Value e_9204 = add(get(q2_9157, NM(508), SITE(3659)), Value(1.1)); double k_9205 = Jround(((({ Value t5482 = get(q2_9157, NM(507), SITE(3660)); (num(t5482) - num(get(q2_9157, NM(508), SITE(3661)))); }) - 2.2) / 2.9)); double j_9206 = 0.0;
for (; (j_9206 <= k_9205); (j_9206 = (j_9206 + 1.0))) {
(void)f431(add(e_9204, Value((({ double t5484 = j_9206; (t5484 * (({ Value t5483 = get(q2_9157, NM(507), SITE(3662)); (num(t5483) - num(get(q2_9157, NM(508), SITE(3663)))); }) - 2.2)); }) / k_9205))), Value(1.02), TX(244), 1.8, 1.4, c2_9146, px3_9170);
} }
}
if (truthy(({ const Value t5486 = get(q2_9157, NM(509), SITE(3664)); !truthy(t5486) ? t5486 : Value(({ double t5485 = n3_9156; (t5485 == (num(lengthOf(list4_9153, SITE(3665))) - 1.0)); })); }))) {
{
if (truthy(get(o_9147, NM(510), SITE(3666)))) {
(void)({ Value t5487 = element(get(q2_9157, NM(509), SITE(3667)), 0.0); f426(c2_9146, t5487, element(get(q2_9157, NM(509), SITE(3668)), 1.0), Jmax(0.3, (8.5 / m3_9150)), TX(245)); });
}
if (truthy(({ const Value t5491 = ({ const Value t5488 = get(o_9147, NM(510), SITE(3669)); truthy(t5488) ? t5488 : get(o_9147, NM(206), SITE(3670)); }); truthy(t5491) ? t5491 : Value(!truthy(({ const bool t5490 = (m3_9150 > 8.0); !t5490 ? Value(t5490) : ({ const Value t5489[] = {q2_9157}; call(G.glazed_552, undefined, t5489, uint32_t(1)); }); }))); }))) {
(void)({ Value t5492 = add(element(get(q2_9157, NM(509), SITE(3671)), 0.0), Value(px3_9170)); Value t5493 = element(get(q2_9157, NM(509), SITE(3672)), 1.0); Value t5494 = (truthy(get(o_9147, NM(510), SITE(3674))) ? TX(246) : (truthy(get(o_9147, NM(206), SITE(3673))) ? TX(247) : TX(248))); double t5495 = (truthy(get(o_9147, NM(510), SITE(3675))) ? 2.8 : 2.0); f431(t5492, t5493, t5494, t5495, Jmax((truthy(get(o_9147, NM(510), SITE(3676))) ? 3.4 : 2.0), (0.16 * m3_9150)), c2_9146, px3_9170); });
}
if (truthy(get(o_9147, NM(541), SITE(3677)))) {
{
Value y_9207 = ({ Value t5498 = element(get(q2_9157, NM(509), SITE(3678)), 1.0); add(t5498, Value((truthy(({ const Value t5497 = get(q2_9157, NM(169), SITE(3679)); !truthy(t5497) ? t5497 : ({ const Value t5496[] = {q2_9157}; call(G.glazed_552, undefined, t5496, uint32_t(1)); }); })) ? 0.09 : 0.2))); });
(void)f426(c2_9146, element(get(q2_9157, NM(509), SITE(3680)), 0.0), y_9207, Jmax(0.22, (6.0 / m3_9150)), TX(249));
(void)f431(add(element(get(q2_9157, NM(509), SITE(3681)), 0.0), Value(px3_9170)), y_9207, TX(250), 3.0, 2.8, c2_9146, px3_9170);
}
}
if (truthy(get(o_9147, NM(542), SITE(3682)))) {
(void)({ Value t5499 = add(element(get(q2_9157, NM(509), SITE(3683)), 0.0), Value((px3_9170 * 0.6))); double t5500 = Jmax(0.45, (num(element(get(q2_9157, NM(509), SITE(3684)), 1.0)) - 0.28)); f431(t5499, Value(t5500), get(o_9147, NM(542), SITE(3685)), 1.6, 2.4, c2_9146, px3_9170); });
}
}
}
if (truthy(({ const bool t5501 = !truthy(n3_9156); !t5501 ? Value(t5501) : get(q2_9157, NM(217), SITE(3686)); }))) {
{
if (truthy(get(o_9147, NM(543), SITE(3687)))) {
(void)({ Value t5502 = element(get(q2_9157, NM(217), SITE(3688)), 0.0); f426(c2_9146, t5502, element(get(q2_9157, NM(217), SITE(3689)), 1.0), Jmax(0.55, (13.0 / m3_9150)), TX(251)); });
}
if (truthy(({ const Value t5503 = get(o_9147, NM(206), SITE(3690)); truthy(t5503) ? t5503 : get(o_9147, NM(543), SITE(3691)); }))) {
(void)({ Value t5504 = element(get(q2_9157, NM(217), SITE(3692)), 0.0); Value t5505 = element(get(q2_9157, NM(217), SITE(3693)), 1.0); Value t5506 = (truthy(get(o_9147, NM(543), SITE(3694))) ? TX(252) : TX(253)); double t5507 = (truthy(get(o_9147, NM(543), SITE(3695))) ? 4.0 : 2.6); f431(t5504, t5505, t5506, t5507, (truthy(get(o_9147, NM(543), SITE(3696))) ? 4.0 : 2.8), c2_9146, px3_9170); });
}
if (truthy(get(o_9147, NM(541), SITE(3697)))) {
{
(void)({ double t5508 = (num(element(get(q2_9157, NM(217), SITE(3698)), 0.0)) - 0.12); f426(c2_9146, Value(t5508), Value((num(element(get(q2_9157, NM(217), SITE(3699)), 1.0)) - 0.14)), Jmax(0.22, (6.0 / m3_9150)), TX(249)); });
(void)({ double t5509 = (num(element(get(q2_9157, NM(217), SITE(3700)), 0.0)) - 0.12); f431(Value(t5509), Value((num(element(get(q2_9157, NM(217), SITE(3701)), 1.0)) - 0.14)), TX(250), 3.0, 2.8, c2_9146, px3_9170); });
}
}
if (truthy(get(q2_9157, NM(544), SITE(3702)))) {
(void)({ Value t5510 = element(get(q2_9157, NM(544), SITE(3703)), 0.0); Value t5511 = element(get(q2_9157, NM(544), SITE(3704)), 1.0); f431(t5510, t5511, ((Jmod((num(get(o_9147, NM(94), SITE(3705))) * 2.0), 1.0) < 0.4) ? TX(254) : TX(255)), 3.2, 2.6, c2_9146, px3_9170); });
}
}
}
(void)({ const Value t5512 = c2_9146; invoke(t5512, NM(61), SITE(3706), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t5513 = c2_9146; invoke(t5513, NM(61), SITE(3707), nullptr, uint32_t(0)); });
return undefined;
}
// r 21309
Value f451(double k_9374, Value sd_9366, Value n3_9367, Value i_9368) { Globals& G = *now_; 
return ({ const Value t5974[] = {sd_9366, Value(((1200.0 + (num(n3_9367) * 16.0)) + k_9374)), i_9368}; call(G.hash_29, undefined, t5974, uint32_t(3)); });
}
// dipped 21568
double f461(double a2_9530, double b_9531, double v_9532, Value gap3_9533) { Globals& G = *now_; if (missing(gap3_9533)) gap3_9533 = Value(0.55); 
if ((a2_9530 < 0.1)) {
return 0.0;
}
double c2_9534 = (b_9531 - (0.05 * a2_9530)); Value w_9535 = add(add(gap3_9533, Value(0.55)), Value((((c2_9534 > 0.0) ? 0.2 : 0.15) * a2_9530))); Value k_9536 = add(add(gap3_9533, Value(1.3)), Value((0.42 * a2_9530))); double e_9537 = ({ double t6310 = (0.76 * std::exp((((-c2_9534) * c2_9534) / (num(w_9535) * num(w_9535))))); (t6310 + (0.24 * std::exp((((-b_9531) * b_9531) / (num(k_9536) * num(k_9536)))))); }); double u_9538 = ((v_9532 + (0.01 * a2_9530)) - (0.1 * num(({ const Value t6311[] = {Value((b_9531 - (0.02 * a2_9530))), Value(0.0), Value((0.1 * a2_9530))}; call(G.clamp_25, undefined, t6311, uint32_t(3)); }))));
return ({ double t6318 = ({ double t6316 = (e_9537 * ({ double t6314 = (0.64 * num(({ const Value t6312[] = {Value(a2_9530), Value(0.0), Value(2.2)}; call(G.ease_28, undefined, t6312, uint32_t(3)); }))); (t6314 + (0.36 * num(({ const Value t6313[] = {Value(a2_9530), Value(3.0), Value(15.0)}; call(G.ease_28, undefined, t6313, uint32_t(3)); })))); })); (t6316 * std::exp(((-Jmax(0.0, (a2_9530 - 10.0))) / (30.0 + (14.0 * num(({ const Value t6315[] = {Value((b_9531 / a2_9530)), Value(0.0), Value(0.1)}; call(G.ease_28, undefined, t6315, uint32_t(3)); }))))))); }); (t6318 * (1.0 - num(({ const Value t6317[] = {Value(u_9538), Value((-0.03)), Value((0.12 + (0.012 * a2_9530)))}; call(G.ease_28, undefined, t6317, uint32_t(3)); })))); });
}
// rect 22260
Value f494(Value a2_9757, Value b_9758, double W6_9759, double H5_9760, Value col_9761, Value ink_9762, Value area5_9745) { if (missing(ink_9762)) ink_9762 = Value(true); 
return ({ const Value t6938[] = {listed({listed({a2_9757, b_9758}), listed({add(a2_9757, Value(W6_9759)), b_9758}), listed({add(a2_9757, Value(W6_9759)), add(b_9758, Value(H5_9760))}), listed({a2_9757, add(b_9758, Value(H5_9760))})}), col_9761, ink_9762}; call(area5_9745, undefined, t6938, uint32_t(3)); });
}
// function 25034
Value w664(const Call& c) { Globals& G = *now_; (void)c;   const Value fine_10507 = c.fn->held_()[0]; Box* A3_10521 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_10502 = c.fn->held_()[2]; Box* c2_10497 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base9_10505 = c.fn->held_()[4]; const Value close3_10508 = c.fn->held_()[5];   
if (truthy(fine_10507)) {
{
(void)({ Value t10359 = c2_10497->v; ({ const double t10358 = ({ Value t10357 = A3_10521->v; (num(t10357) * num(get(K_10502, NM(160), SITE(6614)))); }); set(t10359, NM(151), Value(t10358), SITE(6615)); t10358; }); });
(void)({ Value t10361 = c2_10497->v; ({ const Value t10360 = get(K_10502, NM(195), SITE(6616)); set(t10361, NM(131), t10360, SITE(6617)); t10360; }); });
(void)({ Value t10363 = c2_10497->v; ({ const double t10362 = (num(get(K_10502, NM(800), SITE(6618))) * 2.0); set(t10363, NM(135), Value(t10362), SITE(6619)); t10362; }); });
(void)({ const Value t10364 = c2_10497->v; ({ const Value t10365[] = {get(G.IG_764, NM(169), SITE(6620))}; invoke(t10364, NM(136), SITE(6621), t10365, uint32_t(1)); }); });
(void)({ Value t10367 = c2_10497->v; ({ const Value t10366 = A3_10521->v; set(t10367, NM(151), t10366, SITE(6622)); t10366; }); });
(void)({ Value t10370 = c2_10497->v; ({ const Value t10369 = ({ const Value t10368[] = {base9_10505, TX(575), Value(0.5)}; call(G.blend2_702, undefined, t10368, uint32_t(3)); }); set(t10370, NM(49), t10369, SITE(6623)); t10369; }); });
(void)({ const Value t10371 = c2_10497->v; ({ const Value t10372[] = {get(G.IG_764, NM(779), SITE(6624))}; invoke(t10371, NM(134), SITE(6625), t10372, uint32_t(1)); }); });
}
}
(void)({ const Value t10373 = base9_10505; set(c2_10497->v, NM(49), t10373, SITE(6626)); t10373; });
(void)({ const Value t10374 = c2_10497->v; ({ const Value t10375[] = {get(G.IG_764, NM(169), SITE(6627))}; invoke(t10374, NM(134), SITE(6628), t10375, uint32_t(1)); }); });
if (truthy(fine_10507)) {
{
(void)({ Value t10378 = c2_10497->v; ({ const Value t10377 = ({ const Value t10376[] = {base9_10505, TX(584), Value(0.5)}; call(G.blend2_702, undefined, t10376, uint32_t(3)); }); set(t10378, NM(49), t10377, SITE(6629)); t10377; }); });
(void)({ const Value t10379 = c2_10497->v; ({ const Value t10380[] = {get(G.IG_764, NM(807), SITE(6630))}; invoke(t10379, NM(134), SITE(6631), t10380, uint32_t(1)); }); });
(void)({ Value t10383 = c2_10497->v; ({ const Value t10382 = ({ const Value t10381[] = {base9_10505, TX(584), Value(0.24)}; call(G.blend2_702, undefined, t10381, uint32_t(3)); }); set(t10383, NM(49), t10382, SITE(6632)); t10382; }); });
(void)({ const Value t10384 = c2_10497->v; ({ const Value t10385[] = {get(G.IG_764, NM(808), SITE(6633))}; invoke(t10384, NM(134), SITE(6634), t10385, uint32_t(1)); }); });
Value g_10549 = ({ const Value t10386 = c2_10497->v; ({ const Value t10387[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t10386, NM(225), SITE(6635), t10387, uint32_t(4)); }); });
(void)({ const Value t10388 = g_10549; ({ const Value t10389[] = {Value(0.0), TX(585)}; invoke(t10388, NM(226), SITE(6636), t10389, uint32_t(2)); }); });
(void)({ const Value t10390 = g_10549; ({ const Value t10391[] = {Value(0.35), TX(482)}; invoke(t10390, NM(226), SITE(6637), t10391, uint32_t(2)); }); });
(void)({ const Value t10392 = g_10549; ({ const Value t10393[] = {Value(1.0), TX(586)}; invoke(t10392, NM(226), SITE(6638), t10393, uint32_t(2)); }); });
(void)({ const Value t10394 = g_10549; set(c2_10497->v, NM(49), t10394, SITE(6639)); t10394; });
(void)({ const Value t10395 = c2_10497->v; ({ const Value t10396[] = {get(G.IG_764, NM(169), SITE(6640))}; invoke(t10395, NM(134), SITE(6641), t10396, uint32_t(1)); }); });
}
}
if (truthy(close3_10508)) {
{
(void)({ const Value t10397 = c2_10497->v; invoke(t10397, NM(132), SITE(6642), nullptr, uint32_t(0)); });
{ double i_10550 = 0.0;
for (; (i_10550 < 46.0); (i_10550 = (i_10550 + 1.0))) {
{
double X_10551 = (0.16 - (0.5 * num(({ const Value t10399[] = {Value(i_10550), Value(3.0)}; call(G.hash_29, undefined, t10399, uint32_t(2)); })))); Value Y_10552 = ({ const Value t10400[] = {Value(0.07), Value((num(({ const Value t10401[] = {G.TOP2_760, Value(X_10551)}; call(G.at2_762, undefined, t10401, uint32_t(2)); })) - 0.035)), ({ const Value t10402[] = {Value(i_10550), Value(4.0)}; call(G.hash_29, undefined, t10402, uint32_t(2)); })}; call(G.mix_26, undefined, t10400, uint32_t(3)); });
(void)({ const Value t10403 = c2_10497->v; ({ const Value t10404[] = {Value(X_10551), Y_10552}; invoke(t10403, NM(139), SITE(6643), t10404, uint32_t(2)); }); });
(void)({ const Value t10405 = c2_10497->v; ({ const Value t10406[] = {Value((X_10551 - 0.008)), Value((num(Y_10552) - 0.002))}; invoke(t10405, NM(138), SITE(6644), t10406, uint32_t(2)); }); });
}
} }
(void)({ const Value t10407 = K_10502; ({ const Value t10408[] = {TX(587), Value(0.008)}; invoke(t10407, NM(271), SITE(6645), t10408, uint32_t(2)); }); });
}
}
return undefined;
}
// function 28405
Value w895(const Call& c) { (void)c;     Value S37_11704 = c[0]; 
return ({ Obj* t13919 = object(5); copyInto(t13919, ({ const Value t13920 = S37_11704; ({ const Value t13921[] = {TX(16)}; invoke(t13920, NM(877), SITE(8859), t13921, uint32_t(1)); }); })); t13919->put(NM(111), Value(2.0)); t13919->put(NM(115), Value(2.0)); t13919->put(NM(116), TX(973)); t13919->put(NM(10), ({ 0.0; undefined; })); Value{t13919}; });
}
// function 28542
static Sleeper g911(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11740 = c[0]; 
Value c2_11741 = listed({({ const Value t14185 = S37_11740; ({ const Value t14186[] = {TX(987), Value((num(get(S37_11740, NM(0), SITE(9049))) - 0.7)), add(get(S37_11740, NM(74), SITE(9050)), Value(0.05))}; invoke(t14185, NM(895), SITE(9051), t14186, uint32_t(3)); }); }), ({ const Value t14187 = S37_11740; ({ const Value t14188[] = {TX(987), add(get(S37_11740, NM(0), SITE(9052)), Value(0.7)), add(get(S37_11740, NM(74), SITE(9053)), Value(0.05)), made(SHAPE(177), {TX(823)})}; invoke(t14187, NM(895), SITE(9054), t14188, uint32_t(4)); }); })}); Value l_11742 = ({ const Value t14189[] = {S37_11740, Value(function(w912, "", 1, {}, 2)), Value(2.0)}; call(G.group_920, undefined, t14189, uint32_t(3)); });
(void)(co_await Each{({ const Value t14190 = S37_11740; ({ const Value t14191[] = {({ const Value t14192 = element(l_11742, 1.0); ({ const Value t14193[] = {Value((num(get(S37_11740, NM(0), SITE(9055))) - 0.7)), get(S37_11740, NM(74), SITE(9056))}; invoke(t14192, NM(886), SITE(9057), t14193, uint32_t(2)); }); }), ({ const Value t14194 = element(l_11742, 0.0); ({ const Value t14195[] = {add(get(S37_11740, NM(0), SITE(9058)), Value(0.7)), get(S37_11740, NM(74), SITE(9059))}; invoke(t14194, NM(886), SITE(9060), t14195, uint32_t(2)); }); })}; invoke(t14190, NM(232), SITE(9061), t14191, uint32_t(2)); }); })});
(void)({ const Value t14196 = l_11742; ({ const Value t14197[] = {Value(function(w913, "", 1, {}, 2))}; invoke(t14196, NM(12), SITE(9062), t14197, uint32_t(1)); }); });
{ double i_11745 = 0.0;
for (; (i_11745 < 6.0); (i_11745 = (i_11745 + 1.0))) {
{

(void)(co_await Each{({ const Value t14199 = S37_11740; ({ Arr* t14200 = array(1); spread(t14200, ({ const Value t14201 = l_11742; ({ const Value t14202[] = {Value(function(w915, "", 1, {S37_11740}, 2))}; invoke(t14201, NM(41), SITE(9063), t14202, uint32_t(1)); }); })); const Value t14200r = invoke(t14199, NM(232), SITE(9064), t14200->a, uint32_t(t14200->n)); keep(t14200); t14200r; }); })});
if (truthy(({ const Value t14203 = S37_11740; ({ const Value t14204[] = {Value(0.2)}; invoke(t14203, NM(571), SITE(9065), t14204, uint32_t(1)); }); }))) {
(void)({ const Value t14205 = S37_11740; ({ const Value t14206[] = {TX(988), Value((-26.0)), element(l_11742, 0.0)}; invoke(t14205, NM(870), SITE(9066), t14206, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t14207 = l_11742; ({ const Value t14208[] = {Value(function(w916, "", 1, {}, 2))}; invoke(t14207, NM(12), SITE(9067), t14208, uint32_t(1)); }); });
(void)({ const Value t14209 = c2_11741; ({ const Value t14210[] = {Value(function(w917, "", 1, {}, 2))}; invoke(t14209, NM(12), SITE(9068), t14210, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14211 = S37_11740; ({ Arr* t14212 = array(1); spread(t14212, ({ const Value t14213 = l_11742; ({ const Value t14214[] = {Value(function(w918, "", 1, {}, 2))}; invoke(t14213, NM(41), SITE(9069), t14214, uint32_t(1)); }); })); const Value t14212r = invoke(t14211, NM(232), SITE(9070), t14212->a, uint32_t(t14212->n)); keep(t14212); t14212r; }); })});
co_return undefined;
}
Value w911(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g911(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29294
Value w1040(const Call& c) { (void)c;   const Value S37_11999 = c.fn->held_()[0];  Value b_12005 = c[0]; 
return ({ const Value t15926 = b_12005; ({ const Value t15927[] = {({ const Value t15928 = S37_11999; ({ const Value t15929[] = {TX(955), TX(47), TX(931)}; invoke(t15928, NM(887), SITE(10193), t15929, uint32_t(3)); }); }), Value(8.0)}; invoke(t15926, NM(890), SITE(10194), t15927, uint32_t(2)); }); });
}
// function 29302
Value w1044(const Call& c) { (void)c;     Value b_12009 = c[0]; 
return ({ const Value t15933 = b_12009; ({ const Value t15934[] = {Value(1.0)}; invoke(t15933, NM(892), SITE(10198), t15934, uint32_t(1)); }); });
}
// function 33052
Value w1337(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12838 = c.fn->held_()[0];  Value a2_12840 = c[0]; Value i_12841 = c[1]; 
return ({ const Value t21653 = a2_12840; ({ const Value t21654[] = {Value(({ double t21655 = (num(get(S37_12838, NM(0), SITE(13986))) - 1.4); (t21655 + (num(i_12841) * 1.4)); })), get(S37_12838, NM(74), SITE(13987)), G.slow2_948}; invoke(t21653, NM(886), SITE(13988), t21654, uint32_t(3)); }); });
}
// function 41199
Value w1550(const Call& c) { (void)c;     Value p_14236 = c[0]; 
return element(p_14236, 1.0);
}
// function 41329
Value w1565(const Call& c) { (void)c;     Value h4_14343 = c[0]; 
return ({ const Value t25284[] = {h4_14343, Value(16.0)}; call(global(NM(1075), SITE(16680)), undefined, t25284, uint32_t(2)); });
}
// function 42379
Value w1613(const Call& c) { (void)c;   const Value ctx_14255 = c.fn->held_()[0]; const Value rgb8_14293 = c.fn->held_()[1]; const Value base9_14283 = c.fn->held_()[2]; const double fin2_14270 = num(c.fn->held_()[3]); const double u_14281 = num(c.fn->held_()[4]);  Value q2_14613 = c[0]; 
return f1580(q2_14613, 0.0, ctx_14255, rgb8_14293, base9_14283, fin2_14270, u_14281);
}
// function 42700
Value w1640(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14685 = c.fn->held_()[0]; const Value m3_14675 = c.fn->held_()[1]; const Value lit6_14802 = c.fn->held_()[2]; const Value dip2_14687 = c.fn->held_()[3]; const Value c2_14664 = c.fn->held_()[4]; const Value PX_14668 = c.fn->held_()[5]; const Value z_14674 = c.fn->held_()[6]; const Value PY_14669 = c.fn->held_()[7]; const Value world_14670 = c.fn->held_()[8];  Value X_14803 = c[0]; Value t_14804 = c[1]; Value i_14805 = c[2]; 
Value u_14806 = ({ const Value t26909[] = {sd_14685, Value(1022.0), i_14805}; call(G.hash_29, undefined, t26909, uint32_t(3)); }); Value g_14807 = ({ const Value t26910[] = {sd_14685, Value(1023.0), i_14805}; call(G.hash_29, undefined, t26910, uint32_t(3)); }); double l_14808 = (0.7 + (1.9 * num(g_14807))); const Value t26911 = listOf(f1638(X_14803, Value((num(t_14804) * (0.25 + (0.65 * num(u_14806))))), PX_14668, z_14674, m3_14675, PY_14669, world_14670)); Value x_14809 = element(t26911, 0.0); Value y_14810 = element(t26911, 1.0); double wd_14811 = ({ double t26912 = ((0.05 + (0.16 * num(u_14806))) * num(m3_14675)); (t26912 * (truthy(lit6_14802) ? (-0.8) : 1.0)); }); double lean5_14812 = ((({ double t26913 = (-num(dip2_14687)); (t26913 + ((num(g_14807) - 0.5) * 0.35)); }) * l_14808) * num(m3_14675));
(void)({ const Value t26914 = c2_14664; ({ const Value t26915[] = {x_14809, y_14810}; invoke(t26914, NM(139), SITE(17773), t26915, uint32_t(2)); }); });
(void)({ const Value t26916 = c2_14664; ({ const Value t26917[] = {add(add(x_14809, Value(wd_14811)), Value((lean5_14812 * 0.4))), add(y_14810, Value(((l_14808 * 0.42) * num(m3_14675))))}; invoke(t26916, NM(138), SITE(17774), t26917, uint32_t(2)); }); });
(void)({ const Value t26918 = c2_14664; ({ const Value t26919[] = {add(x_14809, Value(lean5_14812)), add(y_14810, Value((l_14808 * num(m3_14675))))}; invoke(t26918, NM(138), SITE(17775), t26919, uint32_t(2)); }); });
(void)({ const Value t26920 = c2_14664; ({ const Value t26921[] = {add(x_14809, Value((lean5_14812 * 0.4))), add(y_14810, Value(((l_14808 * 0.45) * num(m3_14675))))}; invoke(t26920, NM(138), SITE(17776), t26921, uint32_t(2)); }); });
(void)({ const Value t26922 = c2_14664; invoke(t26922, NM(137), SITE(17777), nullptr, uint32_t(0)); });
return undefined;
}
// put5 43643
Value f1672(Value x_15079, Value o_15080, Value PY_15053, Value H5_15061) { Globals& G = *now_; 
return ({ const Value t27353[] = {({ const Value t27354[] = {x_15079}; call(H5_15061, undefined, t27354, uint32_t(1)); }), add(Value(G.OURS_33), o_15080)}; call(PY_15053, undefined, t27353, uint32_t(2)); });
}
// function 43646
Value w1673(const Call& c) { Globals& G = *now_; (void)c;   const Value near11_15068 = c.fn->held_()[0]; const Value world_15054 = c.fn->held_()[1];  Value X_15084 = c[0]; 
return Value(({ Value t27355 = f1668(X_15084, world_15054); (num(t27355) - G.OURS_33); }));
}
// function 46508
Value w1822(const Call& c) { (void)c;     Value d_16537 = c[0]; 
return ({ Value t29606 = ({ const Value t29604 = d_16537; invoke(t29604, NM(1272), SITE(19376), nullptr, uint32_t(0)); }); add(t29606, Value((num(({ const Value t29605 = d_16537; invoke(t29605, NM(1273), SITE(19377), nullptr, uint32_t(0)); })) / 60.0))); });
}
// end 50936
Value f1916(double q2_17714, Value b_17706, double lean5_17707, Box* land_17111, Box* PX_17125, Box* PY_17126, Box* WX_17147, Box* f3_17114, Box* dz_17106, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
Value z_17715 = element(G.Z3_1380, q2_17714); double X_17716 = ({ double t32838 = (num(({ Value t32837 = get(b_17706, NM(81), SITE(21267)); add(t32837, get(b_17706, NM(82), SITE(21268))); })) / 2.0); (t32838 + (num(z_17715) * lean5_17707)); });
return (({ Value t32844 = ({ const Value t32842 = land_17111->v; ({ const Value t32843[] = {Value(X_17716), z_17715}; invoke(t32842, NM(270), SITE(21271), t32843, uint32_t(2)); }); }); less(t32844, Value((num(get(b_17706, NM(424), SITE(21272))) * 0.45)), 0); }) ? null : listed({f2094(Value(X_17716), z_17715, carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(add(element(({ const Value t32839 = land_17111->v; ({ const Value t32840[] = {Value(X_17716), z_17715, Value((700.0 + q2_17714))}; invoke(t32839, NM(338), SITE(21269), t32840, uint32_t(3)); }); }), 0.0), Value(0.5)), z_17715, yh_17122, H0_17119, f3_17114, dz_17106)), Value(({ double t32841 = ((8.0 * num((truthy(WX_17147->v) ? get(WX_17147->v, NM(1384), SITE(21270)) : Value(1.0)))) * num(f3_17114->v)); (t32841 / num(add(z_17715, dz_17106->v))); }))}));
}
// function 51045
Value w1924(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33027 = c2_17093->v; invoke(t33027, NM(134), SITE(21381), nullptr, uint32_t(0)); });
}
// tone 52214
Value w1998(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18360 = c.fn->held_()[1]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17096 = c.fn->held_()[5]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_18371 = c[0]; 
return ({ const Value t34853[] = {({ const Value t34854[] = {f2114(z_18360, ({ const Value t34855 = L2_17146->v; ({ const Value t34856[] = {v2_18371}; invoke(t34855, NM(229), SITE(22468), t34856, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(22469)), Value((0.35 * num(get(L2_17146->v, NM(179), SITE(22470)))))}; call(G.mixc_1313, undefined, t34854, uint32_t(3)); })}; call(G.css_1312, undefined, t34853, uint32_t(1)); });
}
// tone 53161
Value w2074(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18832 = c.fn->held_()[1]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_18831 = c.fn->held_()[3]; Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_17096 = c.fn->held_()[6]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q3_18860 = c[0]; 
return ({ const Value t36222[] = {f2070(q3_18860, tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117)}; call(G.hexOf2_1374, undefined, t36222, uint32_t(1)); });
}
// slipNear 50384
Value f2144(double X_19237, Box* stop2_17233) { Globals& G = *now_; 
return (truthy(({ const Value t36946 = stop2_17233->v; !truthy(t36946) ? t36946 : Value(({ double t36945 = std::fabs((X_19237 - num(get(stop2_17233->v, NM(81), SITE(23662))))); less(Value(t36945), add(get(G.STOP_527, NM(127), SITE(23663)), Value(36.0)), 0); })); })) ? ({ const Value t36944[] = {Value((X_19237 - num(get(stop2_17233->v, NM(81), SITE(23661)))))}; call(G.verge_824, undefined, t36944, uint32_t(1)); }) : Value(99.0));
}
// googie 57146
Value f2292(Value K_20097, Value P14_20098, double a2_20099, Value o_20100) { Globals& G = *now_; 
const Value t38419 = K_20097; needObject(t38419); Value c2_20101 = get(t38419, NM(99), SITE(24716)); Value L2_20102 = get(t38419, NM(190), SITE(24717)); Value mat5_20103 = ({ const Value t38420[] = {K_20097}; call(G.near5_1567, undefined, t38420, uint32_t(1)); }); Value n3_20104 = ({ Value t38421 = G.COLS2_1598; element(t38421, Jmod(num(get(o_20100, NM(72), SITE(24718))), 6.0)); }); Value n22_20105 = ({ Value t38422 = G.COLS2_1598; element(t38422, Jmod(num(add(get(o_20100, NM(72), SITE(24719)), Value(3.0))), 6.0)); }); Value on13_20106 = ({ const Value t38423[] = {K_20097, get(o_20100, NM(72), SITE(24720))}; call(G.flick_1573, undefined, t38423, uint32_t(2)); }); Value H5_20107 = ({ const Value t38424 = get(o_20100, NM(155), SITE(24721)); truthy(t38424) ? t38424 : Value(13.0); }); Value panel_20108 = ({ const Value t38425[] = {({ Value t38426 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t38426, double(i32(num(get(o_20100, NM(72), SITE(24722)))) & i32(3.0))); })}; call(mat5_20103, undefined, t38425, uint32_t(1)); }); Value cream_20109 = ({ const Value t38427[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_20103, undefined, t38427, uint32_t(1)); });
(void)({ const Value t38428 = P14_20098; ({ const Value t38429[] = {Value((a2_20099 - 1.3)), Value(0.0), Value(0.34), Value((num(H5_20107) - 1.0)), ({ const Value t38430[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_20103, undefined, t38430, uint32_t(1)); })}; invoke(t38428, NM(204), SITE(24723), t38429, uint32_t(5)); }); });
(void)({ const Value t38431 = P14_20098; ({ const Value t38432[] = {Value((a2_20099 + 1.0)), Value(0.0), Value(0.34), add(H5_20107, Value(0.6)), ({ const Value t38433[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_20103, undefined, t38433, uint32_t(1)); })}; invoke(t38431, NM(204), SITE(24724), t38432, uint32_t(5)); }); });
(void)({ const Value t38434[] = {K_20097, ({ const Value t38435 = P14_20098; ({ const Value t38436[] = {Value(a2_20099)}; invoke(t38435, NM(76), SITE(24725), t38436, uint32_t(1)); }); }), ({ const Value t38437 = P14_20098; ({ const Value t38438[] = {Value((num(H5_20107) - 2.6))}; invoke(t38437, NM(198), SITE(24726), t38438, uint32_t(1)); }); }), Value((11.0 * num(get(P14_20098, NM(191), SITE(24727))))), element(G.NEON2_1566, n3_20104), Value(((0.34 * num(get(L2_20102, NM(179), SITE(24728)))) * num(on13_20106)))}; call(G.glow_1570, undefined, t38434, uint32_t(6)); });
(void)({ const Value t38439 = P14_20098; ({ const Value t38440[] = {listed({listed({Value((a2_20099 - 5.2)), Value((num(H5_20107) - 1.5))}), listed({Value((a2_20099 - 4.4)), Value((num(H5_20107) - 0.1))}), listed({Value((a2_20099 + 4.6)), add(H5_20107, Value(1.1))}), listed({Value((a2_20099 + 5.6)), Value((num(H5_20107) - 0.2))}), listed({Value((a2_20099 + 4.9)), Value((num(H5_20107) - 1.5))}), listed({Value((a2_20099 - 1.0)), Value((num(H5_20107) - 2.9))})}), panel_20108}; invoke(t38439, NM(203), SITE(24729), t38440, uint32_t(2)); }); });
(void)({ const Value t38441[] = {K_20097, P14_20098, get(o_20100, NM(18), SITE(24730)), Value((a2_20099 + 0.1)), Value((num(H5_20107) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_20100, NM(18), SITE(24731)), SITE(24732))))))), get(G.NEON2_1566, NM(300), SITE(24733)), on13_20106}; call(G.neonText_1572, undefined, t38441, uint32_t(8)); });
(void)({ const Value t38442 = P14_20098; ({ const Value t38443[] = {Value((a2_20099 - 3.6)), Value((num(H5_20107) - 5.4)), Value(7.2), Value(2.3), cream_20109}; invoke(t38442, NM(204), SITE(24734), t38443, uint32_t(5)); }); });
(void)({ const Value t38444[] = {K_20097, P14_20098, ({ const Value t38445 = get(o_20100, NM(1476), SITE(24735)); truthy(t38445) ? t38445 : TX(1743); }), Value(a2_20099), Value((num(H5_20107) - 4.95)), Value(1.7), element(G.NEON2_1566, n3_20104), on13_20106}; call(G.neonText_1572, undefined, t38444, uint32_t(8)); });
(void)({ const Value t38446 = P14_20098; ({ const Value t38447[] = {Value((a2_20099 - 2.6)), Value((num(H5_20107) - 7.0)), Value(5.2), Value(1.2), ({ const Value t38448[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_20103, undefined, t38448, uint32_t(1)); })}; invoke(t38446, NM(204), SITE(24736), t38447, uint32_t(5)); }); });
(void)({ const Value t38449[] = {K_20097, P14_20098, ({ const Value t38451 = get(o_20100, NM(1477), SITE(24737)); truthy(t38451) ? t38451 : ({ Value t38450 = listed({TX(1744), TX(1745), TX(1746), TX(1747)}); element(t38450, Jmod(num(get(o_20100, NM(72), SITE(24738))), 4.0)); }); }), Value(a2_20099), Value((num(H5_20107) - 6.7)), Value(0.8), element(G.NEON2_1566, n22_20105)}; call(G.neonText_1572, undefined, t38449, uint32_t(7)); });
Value A3_20110 = listed({listed({Value((a2_20099 + 5.6)), Value((num(H5_20107) - 1.2))}), listed({Value((a2_20099 + 6.6)), Value((num(H5_20107) - 3.6))}), listed({Value((a2_20099 + 5.2)), Value((num(H5_20107) - 6.6))}), listed({Value((a2_20099 + 1.4)), Value((num(H5_20107) - 8.6))}), listed({Value((a2_20099 - 3.0)), Value((num(H5_20107) - 9.4))})});
(void)({ const Value t38452[] = {K_20097, P14_20098, listed({A3_20110}), get(G.NEON2_1566, NM(864), SITE(24739)), Value(1.5)}; call(G.tube3_1571, undefined, t38452, uint32_t(5)); });
(void)({ const Value t38453[] = {K_20097, P14_20098, listed({listed({listed({Value((a2_20099 - 1.6)), Value((num(H5_20107) - 8.4))}), listed({Value((a2_20099 - 3.2)), Value((num(H5_20107) - 9.4))}), listed({Value((a2_20099 - 1.8)), Value((num(H5_20107) - 10.4))})})}), get(G.NEON2_1566, NM(864), SITE(24740)), Value(1.5)}; call(G.tube3_1571, undefined, t38453, uint32_t(5)); });
if ((less(get(L2_20102, NM(179), SITE(24741)), Value(0.01), 1) && less(get(P14_20098, NM(191), SITE(24742)), Value(3.0), 1))) {
{ double e_20113 = 0.0;
for (; (e_20113 < 12.0); (e_20113 = (e_20113 + 1.0))) {
{
double u_20114 = ((e_20113 / 11.0) * 3.999); double q2_20115 = double(i32(u_20114) | i32(0.0)); Value x_20116 = ({ const Value t38455[] = {element(element(A3_20110, q2_20115), 0.0), element(element(A3_20110, (q2_20115 + 1.0)), 0.0), Value((u_20114 - q2_20115))}; call(G.mix_26, undefined, t38455, uint32_t(3)); }); Value y_20117 = ({ const Value t38456[] = {element(element(A3_20110, q2_20115), 1.0), element(element(A3_20110, (q2_20115 + 1.0)), 1.0), Value((u_20114 - q2_20115))}; call(G.mix_26, undefined, t38456, uint32_t(3)); });
if ((Jmod(({ double t38457 = e_20113; (t38457 + std::floor((num(get(K_20097, NM(94), SITE(24743))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t38460 = ({ const Value t38458 = K_20097; ({ const Value t38459[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L2_20102, NM(179), SITE(24744))}; invoke(t38458, NM(188), SITE(24745), t38459, uint32_t(2)); }); }); set(c2_20101, NM(49), t38460, SITE(24746)); t38460; });
(void)({ const Value t38461 = c2_20101; ({ const Value t38462[] = {Value((num(({ const Value t38463 = P14_20098; ({ const Value t38464[] = {x_20116}; invoke(t38463, NM(76), SITE(24747), t38464, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t38465 = P14_20098; ({ const Value t38466[] = {y_20117}; invoke(t38465, NM(198), SITE(24748), t38466, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t38461, NM(235), SITE(24749), t38462, uint32_t(4)); }); });
}
}
}
} }
}
Value S37_20111 = Value(array()); double S210_20112 = 1.5;
{ double e_20118 = 0.0;
for (; (e_20118 < 8.0); (e_20118 = (e_20118 + 1.0))) {
{
double t_20119 = (({ double t38468 = (e_20118 / 8.0); (t38468 * G.TAU31_1561); }) + 0.2); double r_20120 = (truthy(double(i32(e_20118) & i32(1.0))) ? 0.8 : S210_20112);
(void)({ const Value t38469 = S37_20111; ({ const Value t38470[] = {listed({listed({Value((a2_20099 + 1.2)), add(H5_20107, Value(2.4))}), listed({Value(((a2_20099 + 1.2) + (std::cos(t_20119) * r_20120))), add(add(H5_20107, Value(2.4)), Value((std::sin(t_20119) * r_20120)))})})}; invoke(t38469, NM(5), SITE(24750), t38470, uint32_t(1)); }); });
}
} }
(void)({ const Value t38471[] = {K_20097, P14_20098, S37_20111, get(G.NEON2_1566, NM(864), SITE(24751)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t38472 = (num(get(K_20097, NM(94), SITE(24752))) * 2.2); add(Value(t38472), get(o_20100, NM(72), SITE(24753))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube3_1571, undefined, t38471, uint32_t(6)); });
return undefined;
}
// function 58643
Value w2331(const Call& c) { (void)c;   const Value d_20444 = c.fn->held_()[0];  Value i_20447 = c[0]; 
return Value(less(element(d_20444, i_20447), Value(0.03), 1));
}
// Yb 58713
double f2341(Value b_20509, Value y_20490, Value m3_20491) { 
return (num(y_20490) - (num(b_20509) * num(m3_20491)));
}
// kraalRing 64495
Value f2453(Value K_21193, Value P14_21194, Value mat5_21195, double x_21196, double r_21197, Value s2_21198) { 
Value wood4_21199 = ({ const Value t40833[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_21195, undefined, t40833, uint32_t(1)); });
return made(SHAPE(414), {Value(function(w2455, "back", 0, {Value(x_21196), Value(r_21197), s2_21198, P14_21194, wood4_21199}, 2)), Value(function(w2456, "front", 0, {Value(x_21196), Value(r_21197), s2_21198, P14_21194, wood4_21199}, 2))});
}
// function 66169
Value w2495(const Call& c) { (void)c;     Value q2_21474 = c[0]; 
return element(q2_21474, 1.0);
}
// function 67853
Value w2582(const Call& c) { (void)c;   const Value c2_22150 = c.fn->held_()[0];  const Value t42807 = listOf(c[0]); Value x_22181 = element(t42807, 0.0); Value y_22182 = element(t42807, 1.0); Value e_22183 = c[1]; 
return ({ const Value t42808 = c2_22150; const Value t42809 = element(t42808, (truthy(e_22183) ? TX(87) : TX(88))); ({ const Value t42810[] = {x_22181, y_22182}; call(t42809, t42808, t42810, uint32_t(2)); }); });
}
// function 76016
Value w2744(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_23621 = c.fn->held_()[0]; const Value css11_23622 = c.fn->held_()[1]; const Value mixc12_23623 = c.fn->held_()[2];  Value l_23667 = c[0]; Value k_23668 = c[1]; 
if (!truthy(lengthOf(l_23667, SITE(29180)))) {
return undefined;
}
(void)({ const Value t46012 = c2_23621; invoke(t46012, NM(132), SITE(29181), nullptr, uint32_t(0)); });
{ double e_23669 = 0.0;
for (; ({ double t46014 = e_23669; less(Value(t46014), lengthOf(l_23667, SITE(29182)), 0); }); (void)(e_23669 = (e_23669 + 2.0))) {
(void)({ const Value t46015 = c2_23621; ({ const Value t46016[] = {element(l_23667, e_23669), element(l_23667, (e_23669 + 1.0)), Value(1.1), Value(1.1)}; invoke(t46015, NM(227), SITE(29183), t46016, uint32_t(4)); }); });
} }
(void)({ const Value t46019 = ({ const Value t46017[] = {({ const Value t46018[] = {G.WARM14_2143, G.WHITE15_2142, Value(0.2)}; call(mixc12_23623, undefined, t46018, uint32_t(3)); }), Value(((0.85 * num(add(k_23668, Value(1.0)))) / 3.0))}; call(css11_23622, undefined, t46017, uint32_t(2)); }); set(c2_23621, NM(49), t46019, SITE(29184)); t46019; });
(void)({ const Value t46020 = c2_23621; invoke(t46020, NM(134), SITE(29185), nullptr, uint32_t(0)); });
return undefined;
}
// r 80411
Value f2842(double n4_24605, Value sd_24595, Value b_24594) { Globals& G = *now_; 
return ({ const Value t48098[] = {sd_24595, Value((2740.0 + n4_24605)), b_24594}; call(G.hash_29, undefined, t48098, uint32_t(3)); });
}
// t 83599
Value f2922(Value q2_25228, Value K_25216) { 
return ({ const Value t49489 = K_25216; ({ const Value t49490[] = {({ const Value t49491 = K_25216; ({ const Value t49492[] = {({ const Value t49493 = get(K_25216, NM(190), SITE(31316)); ({ const Value t49494[] = {q2_25228}; invoke(t49493, NM(229), SITE(31317), t49494, uint32_t(1)); }); }), get(get(K_25216, NM(190), SITE(31318)), NM(62), SITE(31319)), Value(0.1)}; invoke(t49491, NM(189), SITE(31320), t49492, uint32_t(3)); }); })}; invoke(t49489, NM(188), SITE(31321), t49490, uint32_t(1)); }); });
}
// P14 83752
Value f2933(Value q2_25312, Value K_25295, Value L2_25299) { 
return ({ const Value t49730 = K_25295; ({ const Value t49731[] = {({ const Value t49732 = get(K_25295, NM(190), SITE(31466)); ({ const Value t49733[] = {q2_25312}; invoke(t49732, NM(229), SITE(31467), t49733, uint32_t(1)); }); }), get(L2_25299, NM(62), SITE(31468)), Value(0.12)}; invoke(t49730, NM(189), SITE(31469), t49731, uint32_t(3)); }); });
}
Value w2933(const Call& c) { (void)c; const Value K_25295 = c.fn->held_()[0]; const Value L2_25299 = c.fn->held_()[1]; return Value(f2933(c[0], K_25295, L2_25299)); }
// y 84406
Value f3019(Value X_25758, double h4_25759, Value K_25741, Value Q_25742, double z_25743) { 
return ({ const Value t50896 = K_25741; ({ const Value t50897[] = {add(({ const Value t50898 = Q_25742; ({ const Value t50899[] = {X_25758}; invoke(t50898, NM(336), SITE(32089), t50899, uint32_t(1)); }); }), Value(h4_25759)), Value(z_25743)}; invoke(t50896, NM(261), SITE(32090), t50897, uint32_t(2)); }); });
}
// P14 84642
Value f3044(Value q2_25929, Value K_25909) { 
return ({ const Value t51336 = K_25909; ({ const Value t51337[] = {({ const Value t51338 = K_25909; ({ const Value t51339[] = {q2_25929, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t51338, NM(189), SITE(32363), t51339, uint32_t(3)); }); })}; invoke(t51336, NM(188), SITE(32364), t51337, uint32_t(1)); }); });
}
// fb2 85165
double f3103(double k_26282, double x_26283, double y_26284, Value sd_26275) { Globals& G = *now_; 
double v_26285 = 0.0; double a2_26286 = 0.55;
{ double o_26287 = 0.0;
for (; (o_26287 < 4.0); (o_26287 = (o_26287 + 1.0))) {
{
double q3_26288 = Jpow(2.0, o_26287); double u_26289 = ((std::cos(x_26283) * 2.1) * q3_26288); double z_26290 = ((std::sin(x_26283) * 2.1) * q3_26288);
(void)(v_26285 = ({ double t52042 = v_26285; (t52042 + (({ double t52041 = a2_26286; (t52041 * num(({ Value t52040 = ({ const Value t52038[] = {sd_26275, Value((k_26282 + o_26287)), Value(((u_26289 * 1.7) + ((y_26284 * 2.3) * q3_26288)))}; call(G.noise_30, undefined, t52038, uint32_t(3)); }); add(t52040, ({ const Value t52039[] = {sd_26275, Value(((k_26282 + o_26287) + 9.0)), Value((((z_26290 * 1.9) - ((y_26284 * 1.7) * q3_26288)) + 40.0))}; call(G.noise_30, undefined, t52039, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_26286 = (a2_26286 * 0.5));
}
} }
return v_26285;
}
// function 86535
Value w3159(const Call& c) { (void)c;   const Value K_26779 = c.fn->held_()[0]; const Value L2_26784 = c.fn->held_()[1];  Value cc_26792 = c[0]; 
(void)({ const Value t53103 = ({ const Value t53101 = K_26779; ({ const Value t53102[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.8 * num(get(L2_26784, NM(179), SITE(33479)))))}; invoke(t53101, NM(188), SITE(33480), t53102, uint32_t(2)); }); }); set(cc_26792, NM(49), t53103, SITE(33481)); t53103; });
for (Walk t53104(listed({Value((-1.9)), Value((-0.9))})); t53104.next();) { Value x_26793 = t53104.now();
{
(void)({ const Value t53105 = cc_26792; invoke(t53105, NM(132), SITE(33482), nullptr, uint32_t(0)); });
(void)({ const Value t53106 = cc_26792; ({ const Value t53107[] = {x_26793, Value(2.165), Value(0.22), Value(0.0), Value(7.0)}; invoke(t53106, NM(146), SITE(33483), t53107, uint32_t(5)); }); });
(void)({ const Value t53108 = cc_26792; invoke(t53108, NM(134), SITE(33484), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// trail2 87256
Value f3190(Value K_27052, Value o_27053, Value x_27054, Value y_27055, Value m3_27056) { Globals& G = *now_; 
double v_27057 = std::fabs(num(({ const Value t53706 = get(o_27053, NM(141), SITE(33865)); truthy(t53706) ? t53706 : Value(0.0); })));
if (truthy(({ const Value t53708 = ({ const bool t53707 = (v_27057 < 4.0); t53707 ? Value(t53707) : get(o_27053, NM(820), SITE(33866)); }); truthy(t53708) ? t53708 : get(K_27052, NM(95), SITE(33867)); }))) {
return undefined;
}
Value X_27058 = get(o_27053, NM(81), SITE(33868)); Value roof4_27059 = ({ const Value t53709[] = {get(K_27052, NM(90), SITE(33869)), X_27058}; call(G.roofOver_2342, undefined, t53709, uint32_t(2)); });
if (truthy(({ const Value t53719 = ({ const Value t53716 = ({ const Value t53712 = roof4_27059; truthy(t53712) ? t53712 : ({ const Value t53710 = G.FLOATS_2526; ({ const Value t53711[] = {get(o_27053, NM(107), SITE(33870))}; invoke(t53710, NM(10), SITE(33871), t53711, uint32_t(1)); }); }); }); truthy(t53716) ? t53716 : get(({ Value t53715 = get(K_27052, NM(344), SITE(33872)); element(t53715, get(({ const Value t53713 = get(K_27052, NM(90), SITE(33873)); ({ const Value t53714[] = {X_27058}; invoke(t53713, NM(64), SITE(33874), t53714, uint32_t(1)); }); }), NM(67), SITE(33875))); }), NM(66), SITE(33876)); }); truthy(t53719) ? t53719 : ({ const Value t53717 = get(K_27052, NM(173), SITE(33877)); ({ const Value t53718[] = {Value(function(w3191, "", 1, {X_27058}, 2))}; invoke(t53717, NM(8), SITE(33878), t53718, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t53720 = K_27052; needObject(t53720); Value c2_27060 = get(t53720, NM(99), SITE(33879)); Value L2_27061 = get(t53720, NM(190), SITE(33880)); Value css11_27062 = get(t53720, NM(188), SITE(33881)); Value mixc12_27063 = get(t53720, NM(189), SITE(33882)); Value time_27064 = get(t53720, NM(94), SITE(33883)); Value len_27065 = ({ const Value t53721 = get(o_27053, NM(11), SITE(33884)); truthy(t53721) ? t53721 : Value(4.5); }); Value d_27066 = ({ const Value t53722 = get(o_27053, NM(85), SITE(33885)); truthy(t53722) ? t53722 : Value(1.0); }); double much2_27067 = ({ Value t53725 = ({ const Value t53723[] = {Value((v_27057 / 32.0))}; call(G.clamp_25, undefined, t53723, uint32_t(1)); }); (num(t53725) * (0.55 + (0.45 * num(({ const Value t53724[] = {get(get(K_27052, NM(90), SITE(33886)), NM(72), SITE(33887)), Value(3600.0), Value((num(X_27058) / 90.0))}; call(G.noise_30, undefined, t53724, uint32_t(3)); }))))); }); Value col_27068 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_27069 = (Jsign(num(({ const Value t53726 = get(o_27053, NM(141), SITE(33888)); truthy(t53726) ? t53726 : Value(1.0); }))) * num(d_27066)); Value H5_27070 = get(get(K_27052, NM(90), SITE(33889)), NM(338), SITE(33890)); bool own8_27071 = !!truthy(get(o_27053, NM(1115), SITE(33891))); Value l_27072 = ({ const Value t53727[] = {get(K_27052, NM(90), SITE(33892)), (own8_27071 ? TX(1335) : ({ const Value t53728 = get(o_27053, NM(1), SITE(33893)); !t53728.none() ? t53728 : Value(5.0); })), Value((num(X_27058) - ((dir_27069 * num(len_27065)) * 0.36))), Value((dir_27069 * v_27057)), time_27064, made(SHAPE(497), {Value((own8_27071 ? 90.0 : 36.0)), Value((own8_27071 ? 40.0 : 22.0)), Value(function(w3192, "much", 1, {Value(v_27057), K_27052}, 2)), Value(function(w3193, "r", 2, {o_27053}, 2))})}; call(G.fly2_5614, undefined, t53727, uint32_t(6)); }); Value y02_27073 = ({ const Value t53729[] = {X_27058}; call(H5_27070, undefined, t53729, uint32_t(1)); });
(void)({ const Value t53730 = c2_27060; invoke(t53730, NM(132), SITE(33894), nullptr, uint32_t(0)); });
for (Walk t53731(l_27072); t53731.next();) { Value g_27078 = t53731.now();
{
const Value t53733 = listOf(({ const Value t53732[] = {g_27078, time_27064}; call(G.place3_2312, undefined, t53732, uint32_t(2)); })); Value gx_27079 = element(t53733, 0.0); Value gh_27080 = element(t53733, 1.0); double e_27081 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_27078, NM(586), SITE(33895))))) * num(m3_27056)));
(void)({ const Value t53734 = c2_27060; ({ const Value t53735[] = {Value((num(add(x_27054, Value(((num(gx_27079) - num(X_27058)) * num(m3_27056))))) - (e_27081 / 2.0))), Value(((num(y_27055) - ((num(add(({ const Value t53736[] = {gx_27079}; call(H5_27070, undefined, t53736, uint32_t(1)); }), gh_27080)) - num(y02_27073)) * num(m3_27056))) - (e_27081 / 2.0))), Value((e_27081 * 1.3)), Value(e_27081)}; invoke(t53734, NM(227), SITE(33896), t53735, uint32_t(4)); }); });
}
}
(void)({ const Value t53741 = ({ const Value t53737[] = {({ const Value t53738[] = {({ const Value t53739 = L2_27061; ({ const Value t53740[] = {col_27068}; invoke(t53739, NM(229), SITE(33897), t53740, uint32_t(1)); }); }), G.WHITE22_2564, Value(0.1)}; call(mixc12_27063, undefined, t53738, uint32_t(3)); }), Value(0.8)}; call(css11_27062, undefined, t53737, uint32_t(2)); }); set(c2_27060, NM(49), t53741, SITE(33898)); t53741; });
(void)({ const Value t53742 = c2_27060; invoke(t53742, NM(134), SITE(33899), nullptr, uint32_t(0)); });
return undefined;
}
Value w3190(const Call& c) { (void)c;  return Value(f3190(c[0], c[1], c[2], c[3], c[4])); }
// slimtower 89457
Value f3285(Value K_27799, double X_27800, double D9_27801) { Globals& G = *now_; if (missing(D9_27801)) D9_27801 = 2500.0; 
const Value t55193 = K_27799; needObject(t55193); Value L2_27802 = get(t55193, NM(190), SITE(34835)); Value mixc12_27803 = get(t55193, NM(189), SITE(34836)); Value css11_27804 = get(t55193, NM(188), SITE(34837)); Value tone3_27805 = get(t55193, NM(248), SITE(34838)); Value c2_27806 = get(t55193, NM(99), SITE(34839)); double m3_27807 = ({ Value t55194 = get(K_27799, NM(154), SITE(34840)); (num(t55194) / num(add(Value(D9_27801), get(K_27799, NM(249), SITE(34841))))); }); Value x_27808 = ({ const Value t55195 = K_27799; ({ const Value t55196[] = {Value(X_27800), Value(D9_27801)}; invoke(t55195, NM(260), SITE(34842), t55196, uint32_t(2)); }); });
if ((less(x_27808, Value((num(get(get(K_27799, NM(204), SITE(34843)), NM(0), SITE(34844))) - (60.0 * m3_27807))), 0) || less(x_27808, add(get(K_27799, NM(264), SITE(34845)), Value((60.0 * m3_27807))), 1))) {
return undefined;
}
Value n3_27809 = ({ const Value t55197[] = {K_27799}; call(G.eve3_2639, undefined, t55197, uint32_t(1)); }); Value P14_27810 = ({ const Value t55198[] = {K_27799, x_27808, ({ const Value t55199 = K_27799; ({ const Value t55200[] = {Value((num(({ const Value t55201 = get(K_27799, NM(90), SITE(34846)); ({ const Value t55202[] = {Value(X_27800)}; invoke(t55201, NM(338), SITE(34847), t55202, uint32_t(1)); }); })) - 4.0)), Value(D9_27801)}; invoke(t55199, NM(261), SITE(34848), t55200, uint32_t(2)); }); }), Value(m3_27807), TX(1427)}; call(G.pen5_2630, undefined, t55198, uint32_t(5)); }); double day17_27811 = double(i32(std::floor(num(({ Value t55203 = get(get(K_27799, NM(90), SITE(34849)), NM(320), SITE(34850)); add(t55203, Value((num(get(get(K_27799, NM(92), SITE(34851)), NM(93), SITE(34852))) / 24.0))); })))) & i32(1.0)); Value col_27812 = (truthy(day17_27811) ? listed({Value(120.0), Value(200.0), Value(255.0)}) : listed({Value(186.0), Value(130.0), Value(240.0)})); Value body3_27813 = ({ const Value t55204[] = {({ const Value t55205[] = {({ const Value t55206[] = {Value(D9_27801), ({ const Value t55207 = L2_27802; ({ const Value t55208[] = {listed({Value(206.0), Value(214.0), Value(220.0)})}; invoke(t55207, NM(229), SITE(34853), t55208, uint32_t(1)); }); })}; call(tone3_27805, undefined, t55206, uint32_t(2)); }), get(L2_27802, NM(62), SITE(34854)), Value((0.34 * (1.0 - num(get(L2_27802, NM(223), SITE(34855))))))}; call(mixc12_27803, undefined, t55205, uint32_t(3)); }), col_27812, Value((0.62 * num(n3_27809)))}; call(mixc12_27803, undefined, t55204, uint32_t(3)); }); Value sx_27815 = get(get(get(K_27799, NM(287), SITE(34856)), NM(222), SITE(34857)), NM(293), SITE(34858)); Value l_27816 = Value(array());
if (less(n3_27809, Value(0.05), 1)) {
(void)({ const Value t55209[] = {K_27799, x_27808, ({ const Value t55210 = P14_27810; ({ const Value t55211[] = {Value(330.0)}; invoke(t55210, NM(198), SITE(34859), t55211, uint32_t(1)); }); }), Value((230.0 * m3_27807)), col_27812, Value((0.26 * num(n3_27809)))}; call(G.glow2_1917, undefined, t55209, uint32_t(6)); });
}
{ double h4_27821 = 0.0;
for (; (h4_27821 <= 497.0); (void)(h4_27821 = (h4_27821 + 41.4))) {
(void)({ const Value t55213 = l_27816; ({ const Value t55214[] = {listed({Value((-num(f3286(h4_27821)))), Value(h4_27821)})}; invoke(t55213, NM(5), SITE(34860), t55214, uint32_t(1)); }); });
} }
{ double h4_27822 = 497.0;
for (; (h4_27822 >= (-1.0)); (void)(h4_27822 = (h4_27822 - 41.4))) {
(void)({ const Value t55216 = l_27816; ({ const Value t55217[] = {listed({f3286(Jmax(0.0, h4_27822)), Value(h4_27822)})}; invoke(t55216, NM(5), SITE(34861), t55217, uint32_t(1)); }); });
} }
Value g_27817 = ({ const Value t55218 = c2_27806; ({ const Value t55219[] = {Value((num(x_27808) - (26.0 * m3_27807))), Value(0.0), add(x_27808, Value((26.0 * m3_27807))), Value(0.0)}; invoke(t55218, NM(225), SITE(34862), t55219, uint32_t(4)); }); }); double s2_27818 = std::sin((num(sx_27815) - (num(({ const Value t55220 = get(K_27799, NM(90), SITE(34863)); ({ const Value t55221[] = {get(K_27799, NM(81), SITE(34864))}; invoke(t55220, NM(384), SITE(34865), t55221, uint32_t(1)); }); })) - (M_PI / 2.0))));
(void)({ const Value t55222 = g_27817; ({ const Value t55223[] = {Value(((s2_27818 > 0.0) ? 1.0 : 0.0)), ({ const Value t55224[] = {({ const Value t55225[] = {body3_27813, G.WHITE23_2619, Value((0.24 * num(get(L2_27802, NM(223), SITE(34866)))))}; call(mixc12_27803, undefined, t55225, uint32_t(3)); })}; call(css11_27804, undefined, t55224, uint32_t(1)); })}; invoke(t55222, NM(226), SITE(34867), t55223, uint32_t(2)); }); });
(void)({ const Value t55226 = g_27817; ({ const Value t55227[] = {Value(((s2_27818 > 0.0) ? 0.0 : 1.0)), ({ const Value t55228[] = {({ const Value t55229[] = {body3_27813, get(L2_27802, NM(62), SITE(34868)), Value(0.34)}; call(mixc12_27803, undefined, t55229, uint32_t(3)); })}; call(css11_27804, undefined, t55228, uint32_t(1)); })}; invoke(t55226, NM(226), SITE(34869), t55227, uint32_t(2)); }); });
(void)({ const Value t55230 = P14_27810; ({ const Value t55231[] = {l_27816, g_27817, Value(false)}; invoke(t55230, NM(203), SITE(34870), t55231, uint32_t(3)); }); });
Value net4_27819 = Value(array());
{ double h4_27823 = 6.0;
for (; (h4_27823 < 490.0); (void)(h4_27823 = (h4_27823 + 24.0))) {
{
Value a2_27824 = f3286(h4_27823); Value b_27825 = f3286((h4_27823 + 24.0));
(void)({ const Value t55233 = net4_27819; ({ const Value t55234[] = {listed({listed({Value((-num(a2_27824))), Value(h4_27823)}), listed({Value((num(a2_27824) * 0.1)), Value((h4_27823 + 24.0))})}), listed({listed({Value(((-num(a2_27824)) * 0.1)), Value(h4_27823)}), listed({b_27825, Value((h4_27823 + 24.0))})}), listed({listed({a2_27824, Value(h4_27823)}), listed({Value(((-num(a2_27824)) * 0.1)), Value((h4_27823 + 24.0))})}), listed({listed({Value((num(a2_27824) * 0.1)), Value(h4_27823)}), listed({Value((-num(b_27825))), Value((h4_27823 + 24.0))})})}; invoke(t55233, NM(5), SITE(34871), t55234, uint32_t(4)); }); });
}
} }
(void)({ const Value t55235 = P14_27810; ({ const Value t55236[] = {net4_27819, ({ const Value t55237[] = {({ const Value t55238[] = {body3_27813, get(L2_27802, NM(62), SITE(34872)), Value(0.4)}; call(mixc12_27803, undefined, t55238, uint32_t(3)); }), Value(0.5)}; call(css11_27804, undefined, t55237, uint32_t(2)); }), Value(0.55)}; invoke(t55235, NM(205), SITE(34873), t55236, uint32_t(3)); }); });
(void)({ const Value t55239 = P14_27810; ({ const Value t55240[] = {listed({listed({Value((-17.0)), Value(340.0)}), listed({Value((-20.0)), Value(352.0)}), listed({Value((-19.0)), Value(366.0)}), listed({Value(19.0), Value(366.0)}), listed({Value(20.0), Value(352.0)}), listed({Value(17.0), Value(340.0)})}), ({ const Value t55241[] = {({ const Value t55242[] = {body3_27813, G.WHITE23_2619, Value((0.3 * num(get(L2_27802, NM(223), SITE(34874)))))}; call(mixc12_27803, undefined, t55242, uint32_t(3)); })}; call(css11_27804, undefined, t55241, uint32_t(1)); }), Value(false)}; invoke(t55239, NM(203), SITE(34875), t55240, uint32_t(3)); }); });
(void)({ const Value t55243 = P14_27810; ({ const Value t55244[] = {listed({listed({Value((-11.0)), Value(445.0)}), listed({Value((-14.0)), Value(452.0)}), listed({Value((-13.0)), Value(462.0)}), listed({Value(13.0), Value(462.0)}), listed({Value(14.0), Value(452.0)}), listed({Value(11.0), Value(445.0)})}), ({ const Value t55245[] = {({ const Value t55246[] = {body3_27813, G.WHITE23_2619, Value((0.3 * num(get(L2_27802, NM(223), SITE(34876)))))}; call(mixc12_27803, undefined, t55246, uint32_t(3)); })}; call(css11_27804, undefined, t55245, uint32_t(1)); }), Value(false)}; invoke(t55243, NM(203), SITE(34877), t55244, uint32_t(3)); }); });
(void)({ const Value t55247 = P14_27810; ({ const Value t55248[] = {Value((-19.0)), Value(350.0), Value(38.0), Value(6.0), ({ const Value t55249[] = {({ const Value t55250[] = {({ const Value t55251[] = {({ const Value t55252 = L2_27802; ({ const Value t55253[] = {listed({Value(80.0), Value(96.0), Value(110.0)})}; invoke(t55252, NM(229), SITE(34878), t55253, uint32_t(1)); }); }), get(L2_27802, NM(238), SITE(34879)), Value(0.4)}; call(mixc12_27803, undefined, t55251, uint32_t(3)); }), listed({Value(255.0), Value(236.0), Value(200.0)}), n3_27809}; call(mixc12_27803, undefined, t55250, uint32_t(3)); })}; call(css11_27804, undefined, t55249, uint32_t(1)); }), Value(false)}; invoke(t55247, NM(204), SITE(34880), t55248, uint32_t(6)); }); });
(void)({ const Value t55254 = P14_27810; ({ const Value t55255[] = {listed({listed({Value((-4.0)), Value(497.0)}), listed({Value((-1.6)), Value(634.0)}), listed({Value(1.6), Value(634.0)}), listed({Value(4.0), Value(497.0)})}), ({ const Value t55256[] = {({ const Value t55257[] = {body3_27813, get(L2_27802, NM(62), SITE(34881)), Value(0.1)}; call(mixc12_27803, undefined, t55257, uint32_t(3)); })}; call(css11_27804, undefined, t55256, uint32_t(1)); }), Value(false)}; invoke(t55254, NM(203), SITE(34882), t55255, uint32_t(3)); }); });
if (less(n3_27809, Value(0.05), 1)) {
for (Walk t55258(listed({Value(634.0), Value(497.0)})); t55258.next();) { Value h4_27826 = t55258.now();
{
(void)({ const Value t55260 = ({ const Value t55259[] = {G.WHITE23_2619, Value((num(n3_27809) * (0.4 + (0.6 * Jpow(std::sin((num(get(K_27799, NM(94), SITE(34883))) * 2.0)), 2.0)))))}; call(css11_27804, undefined, t55259, uint32_t(2)); }); set(c2_27806, NM(49), t55260, SITE(34884)); t55260; });
(void)({ const Value t55261 = c2_27806; ({ const Value t55262[] = {Value((num(x_27808) - 0.9)), Value((num(({ const Value t55263 = P14_27810; ({ const Value t55264[] = {h4_27826}; invoke(t55263, NM(198), SITE(34885), t55264, uint32_t(1)); }); })) - 0.9)), Value(1.8), Value(1.8)}; invoke(t55261, NM(235), SITE(34886), t55262, uint32_t(4)); }); });
}
}
}
return undefined;
}
// oldshop_ 89733
Value f3320(Value K_28035, Value P14_28036, Value a2_28037, Value w_28038, Value s2_28039, Value X_28040) { Globals& G = *now_; 
const Value t55865 = K_28035; needObject(t55865); Value L2_28041 = get(t55865, NM(190), SITE(35101)); Value f3_28042 = ({ const Value t55866[] = {K_28035}; call(G.near6_1913, undefined, t55866, uint32_t(1)); }); bool two6_28044 = less(f3321(1.0, s2_28039), Value(0.75), 0); double y_28045 = (two6_28044 ? 5.6 : 3.1); Value wood4_28046 = ({ const Value t55867[] = {({ Value t55868 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t55868, double(i32((num(f3321(2.0, s2_28039)) * 3.0)) | i32(0.0))); })}; call(f3_28042, undefined, t55867, uint32_t(1)); }); Value tile_28047 = ({ const Value t55869[] = {({ Value t55870 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t55870, double(i32((num(f3321(3.0, s2_28039)) * 3.0)) | i32(0.0))); })}; call(f3_28042, undefined, t55869, uint32_t(1)); });
(void)({ const Value t55871 = P14_28036; ({ const Value t55872[] = {add(a2_28037, Value(0.2)), Value(0.0), Value((num(w_28038) - 0.4)), Value(y_28045), ({ const Value t55873[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_28042, undefined, t55873, uint32_t(1)); })}; invoke(t55871, NM(204), SITE(35102), t55872, uint32_t(5)); }); });
(void)({ const Value t55874 = P14_28036; ({ const Value t55875[] = {add(a2_28037, Value(0.2)), Value(0.0), Value((num(w_28038) - 0.4)), Value(0.5), wood4_28046}; invoke(t55874, NM(204), SITE(35103), t55875, uint32_t(5)); }); });
(void)({ Value t55876 = add(a2_28037, Value(0.3)); double t55877 = (num(w_28038) - 0.6); f3290(K_28035, P14_28036, t55876, t55877, 2.9, s2_28039, X_28040, made(SHAPE(137), {Value((num(f3321(4.0, s2_28039)) * 0.8))})); });
if (two6_28044) {
{
(void)({ const Value t55878 = P14_28036; ({ const Value t55879[] = {listed({listed({Value((num(a2_28037) - 0.2)), Value(2.95)}), listed({add(a2_28037, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_28037, w_28038)) - 0.3)), Value(3.6)}), listed({add(add(a2_28037, w_28038), Value(0.2)), Value(2.95)})}), tile_28047}; invoke(t55878, NM(203), SITE(35104), t55879, uint32_t(2)); }); });
(void)({ const Value t55880 = P14_28036; ({ const Value t55881[] = {add(a2_28037, Value(0.8)), Value(4.0), Value((num(w_28038) - 1.6)), Value(1.2), ({ const Value t55882 = K_28035; ({ const Value t55883[] = {({ const Value t55884 = K_28035; ({ const Value t55885[] = {({ const Value t55886 = L2_28041; ({ const Value t55887[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t55886, NM(229), SITE(35105), t55887, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t55888[] = {K_28035, f3321(5.0, s2_28039), Value(0.3)}; call(G.windows2_2640, undefined, t55888, uint32_t(3)); }))))}; invoke(t55884, NM(189), SITE(35106), t55885, uint32_t(3)); }); })}; invoke(t55882, NM(188), SITE(35107), t55883, uint32_t(1)); }); })}; invoke(t55880, NM(204), SITE(35108), t55881, uint32_t(5)); }); });
(void)({ const Value t55889 = P14_28036; ({ const Value t55890[] = {({ Arr* t55891 = array(1); spread(t55891, ({ const Value t55892 = global(NM(126), SITE(35109)); ({ const Value t55893[] = {made(SHAPE(9), {Value(Jmax(4.0, double(i32((num(w_28038) * 1.6)) | i32(0.0))))}), Value(function(w3322, "", 3, {a2_28037, w_28038}, 2))}; invoke(t55892, NM(127), SITE(35110), t55893, uint32_t(2)); }); })); Value{t55891}; }), wood4_28046, Value(1.0)}; invoke(t55889, NM(205), SITE(35111), t55890, uint32_t(3)); }); });
}
}
(void)({ const Value t55894[] = {K_28035, P14_28036, add(a2_28037, Value((num(w_28038) / 2.0))), Value((num(w_28038) - 0.4)), Value(y_28045), Value((two6_28044 ? 2.0 : 1.9)), tile_28047, made(SHAPE(518), {(less(f3321(6.0, s2_28039), Value(0.4), 0) ? TX(145) : TX(140)), Value(0.7), Value(0.5)})}; call(G.roof2_2648, undefined, t55894, uint32_t(8)); });
return undefined;
}
Value w3320(const Call& c) { (void)c;  return Value(f3320(c[0], c[1], c[2], c[3], c[4], c[5])); }
// gate2 90484
Value f3390(Value K_28521, Value P14_28522, double x_28523, double w_28524, Value o_28525) { Globals& G = *now_; if (missing(o_28525)) o_28525 = Value(object()); 
Value f3_28526 = ({ const Value t57125[] = {K_28521}; call(G.near6_1913, undefined, t57125, uint32_t(1)); }); Value red_28527 = get(o_28525, NM(1067), SITE(35745)); double h4_28528 = (w_28524 * 0.34); Value s2_28529 = ({ const Value t57126 = get(o_28525, NM(81), SITE(35746)); truthy(t57126) ? t57126 : Value(2.0); }); Value wood4_28530 = ({ const Value t57127[] = {(truthy(red_28527) ? G.VERM_2624 : element(G.WOOD2_2732, 1.0))}; call(f3_28526, undefined, t57127, uint32_t(1)); }); Value tile_28531 = ({ const Value t57128[] = {({ const Value t57131 = get(o_28525, NM(1614), SITE(35747)); truthy(t57131) ? t57131 : ({ Value t57130 = G.TILE5_2731; element(t57130, ({ const Value t57129[] = {s2_28529, Value(3.0)}; call(G.mod2_2693, undefined, t57129, uint32_t(2)); })); }); })}; call(f3_28526, undefined, t57128, uint32_t(1)); });
(void)({ const Value t57132 = P14_28522; ({ const Value t57133[] = {Value(((x_28523 - (w_28524 / 2.0)) - 0.8)), Value(0.0), Value((w_28524 + 1.6)), Value(0.4), ({ const Value t57134[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_28526, undefined, t57134, uint32_t(1)); })}; invoke(t57132, NM(204), SITE(35748), t57133, uint32_t(5)); }); });
for (Walk t57135(listed({Value((-1.0)), Value(1.0)})); t57135.next();) { Value d_28533 = t57135.now();
{
(void)({ const Value t57136 = P14_28522; ({ const Value t57137[] = {Value(((x_28523 + ((num(d_28533) * w_28524) * 0.34)) - (w_28524 * 0.15))), Value(0.4), Value((w_28524 * 0.3)), Value(h4_28528), ({ const Value t57138[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_28526, undefined, t57138, uint32_t(1)); })}; invoke(t57136, NM(204), SITE(35749), t57137, uint32_t(5)); }); });
if (less(get(P14_28522, NM(191), SITE(35750)), Value(4.0), 1)) {
{
(void)({ const Value t57139 = P14_28522; ({ const Value t57140[] = {listed({listed({Value(((x_28523 + ((num(d_28533) * w_28524) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_28523 + ((num(d_28533) * w_28524) * 0.34)) - 1.0)), Value((h4_28528 * 0.6))}), listed({Value(((x_28523 + ((num(d_28533) * w_28524) * 0.34)) - 0.3)), Value((h4_28528 * 0.86))}), listed({Value(((x_28523 + ((num(d_28533) * w_28524) * 0.34)) + 0.5)), Value((h4_28528 * 0.8))}), listed({Value(((x_28523 + ((num(d_28533) * w_28524) * 0.34)) + 1.0)), Value((h4_28528 * 0.5))}), listed({Value(((x_28523 + ((num(d_28533) * w_28524) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t57141[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_28526, undefined, t57141, uint32_t(1)); }), Value(false)}; invoke(t57139, NM(203), SITE(35751), t57140, uint32_t(3)); }); });
(void)({ const Value t57142 = P14_28522; ({ const Value t57143[] = {({ const Value t57144 = global(NM(126), SITE(35752)); ({ const Value t57145[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w3391, "", 2, {Value(x_28523), d_28533, Value(w_28524), Value(h4_28528)}, 2))}; invoke(t57144, NM(127), SITE(35753), t57145, uint32_t(2)); }); }), wood4_28530, Value(1.0)}; invoke(t57142, NM(205), SITE(35754), t57143, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t57146 = P14_28522; ({ const Value t57147[] = {({ const Value t57148 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t57149[] = {Value(function(w3392, "", 1, {Value(x_28523), Value(w_28524), Value(h4_28528)}, 2))}; invoke(t57148, NM(41), SITE(35755), t57149, uint32_t(1)); }); }), wood4_28530, Value(Jmax(1.6, (0.55 * num(get(P14_28522, NM(191), SITE(35756))))))}; invoke(t57146, NM(205), SITE(35757), t57147, uint32_t(3)); }); });
(void)({ const Value t57150 = P14_28522; ({ const Value t57151[] = {Value(((x_28523 - (w_28524 / 2.0)) - 0.3)), Value((h4_28528 * 0.92)), Value((w_28524 + 0.6)), Value(0.5), wood4_28530}; invoke(t57150, NM(204), SITE(35758), t57151, uint32_t(5)); }); });
(void)({ const Value t57152[] = {K_28521, P14_28522, Value(x_28523), Value((w_28524 * 0.98)), Value((h4_28528 + 0.4)), Value(0.6), red_28527}; call(G.brackets_2740, undefined, t57152, uint32_t(7)); });
(void)({ const Value t57153[] = {K_28521, P14_28522, Value(x_28523), Value(w_28524), Value((h4_28528 + 0.95)), Value((w_28524 * 0.1)), tile_28531, made(SHAPE(526), {TX(145), Value((w_28524 * 0.1)), Value((w_28524 * 0.02))})}; call(G.roof2_2648, undefined, t57153, uint32_t(8)); });
double y_28532 = ((h4_28528 + 0.95) + (w_28524 * 0.09));
(void)({ const Value t57154 = P14_28522; ({ const Value t57155[] = {Value((x_28523 - (w_28524 * 0.43))), Value(y_28532), Value((w_28524 * 0.86)), Value((w_28524 * 0.13)), ({ const Value t57156[] = {G.PLASTER3_2733}; call(f3_28526, undefined, t57156, uint32_t(1)); })}; invoke(t57154, NM(204), SITE(35759), t57155, uint32_t(5)); }); });
(void)({ const Value t57157 = P14_28522; ({ const Value t57158[] = {({ const Value t57159 = global(NM(126), SITE(35760)); ({ const Value t57160[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w3393, "", 2, {Value(x_28523), Value(w_28524), Value(y_28532)}, 2))}; invoke(t57159, NM(127), SITE(35761), t57160, uint32_t(2)); }); }), wood4_28530, Value(Jmax(1.2, (0.34 * num(get(P14_28522, NM(191), SITE(35762))))))}; invoke(t57157, NM(205), SITE(35763), t57158, uint32_t(3)); }); });
(void)({ const Value t57161 = P14_28522; ({ const Value t57162[] = {Value((x_28523 - (w_28524 * 0.5))), Value((y_28532 - 0.1)), Value(w_28524), Value(0.3), wood4_28530, Value(false)}; invoke(t57161, NM(204), SITE(35764), t57162, uint32_t(6)); }); });
(void)({ const Value t57163 = P14_28522; ({ const Value t57164[] = {listed({listed({listed({Value((x_28523 - (w_28524 * 0.5))), Value((y_28532 + 0.9))}), listed({Value((x_28523 + (w_28524 * 0.5))), Value((y_28532 + 0.9))})})}), wood4_28530, Value(1.0)}; invoke(t57163, NM(205), SITE(35765), t57164, uint32_t(3)); }); });
if (truthy(get(o_28525, NM(18), SITE(35766)))) {
{
(void)({ const Value t57165 = P14_28522; ({ const Value t57166[] = {Value((x_28523 - 1.3)), Value((y_28532 + 0.4)), Value(2.6), Value(1.1), ({ const Value t57167[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_28526, undefined, t57167, uint32_t(1)); })}; invoke(t57165, NM(204), SITE(35767), t57166, uint32_t(5)); }); });
(void)({ const Value t57168 = P14_28522; ({ const Value t57169[] = {get(o_28525, NM(18), SITE(35768)), Value(x_28523), Value((y_28532 + 0.66)), Value((less(lengthOf(get(o_28525, NM(18), SITE(35769)), SITE(35770)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t57170 = K_28521; ({ const Value t57171[] = {({ const Value t57172 = get(K_28521, NM(190), SITE(35771)); ({ const Value t57173[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t57172, NM(229), SITE(35772), t57173, uint32_t(1)); }); })}; invoke(t57170, NM(188), SITE(35773), t57171, uint32_t(1)); }); })}; invoke(t57168, NM(60), SITE(35774), t57169, uint32_t(5)); }); });
}
}
(void)({ const Value t57174[] = {K_28521, P14_28522, Value(x_28523), Value((w_28524 * 0.86)), Value(((y_28532 + (w_28524 * 0.13)) - 0.1)), Value(0.7), red_28527}; call(G.brackets_2740, undefined, t57174, uint32_t(7)); });
(void)({ const Value t57175[] = {K_28521, P14_28522, Value(x_28523), Value((w_28524 * 0.86)), Value(((y_28532 + (w_28524 * 0.13)) + 0.5)), Value((w_28524 * 0.26)), tile_28531, made(SHAPE(527), {Value((w_28524 * 0.13)), Value((w_28524 * 0.035))})}; call(G.roof2_2648, undefined, t57175, uint32_t(8)); });
if (truthy(get(o_28525, NM(1616), SITE(35775)))) {
(void)({ const Value t57176[] = {K_28521, P14_28522, Value(x_28523), Value((h4_28528 * 0.62)), Value((w_28524 * 0.29)), Value((w_28524 * 0.34)), get(o_28525, NM(1616), SITE(35776)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_2652, undefined, t57176, uint32_t(9)); });
}
return undefined;
}
// store3 90712
Value f3409(Value K_28649, Value P14_28650, double a2_28651, double w_28652, Value s2_28653, Value X_28654, Value z_28655) { Globals& G = *now_; 
Value f3_28656 = ({ const Value t57468[] = {K_28649}; call(G.near6_1913, undefined, t57468, uint32_t(1)); }); const Value t57469 = K_28649; needObject(t57469); Value L2_28657 = get(t57469, NM(190), SITE(35864)); Value c2_28658 = get(t57469, NM(99), SITE(35865)); const Value t57472 = listOf(({ Value t57471 = G.KONBINI_2750; element(t57471, ({ const Value t57470[] = {s2_28653, Value(4.0)}; call(G.mod2_2693, undefined, t57470, uint32_t(2)); })); })); Value name_28659 = element(t57472, 0.0); Value st4_28660 = element(t57472, 1.0); double h4_28661 = 3.7; Value n3_28662 = ({ const Value t57473[] = {K_28649}; call(G.eve3_2639, undefined, t57473, uint32_t(1)); }); double on13_28663 = (0.25 + (0.75 * num(n3_28662)));
(void)({ const Value t57474 = P14_28650; ({ const Value t57475[] = {Value(a2_28651), Value(0.0), Value(w_28652), Value(h4_28661), ({ const Value t57476[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_28656, undefined, t57476, uint32_t(1)); })}; invoke(t57474, NM(204), SITE(35866), t57475, uint32_t(5)); }); });
if (less(n3_28662, Value(0.03), 1)) {
{
(void)({ const Value t57477 = c2_28658; invoke(t57477, NM(54), SITE(35867), nullptr, uint32_t(0)); });
(void)({ const Value t57478 = c2_28658; ({ const Value t57479[] = {({ const Value t57480 = P14_28650; ({ const Value t57481[] = {Value((a2_28651 + (w_28652 / 2.0)))}; invoke(t57480, NM(76), SITE(35868), t57481, uint32_t(1)); }); }), ({ const Value t57482 = P14_28650; ({ const Value t57483[] = {Value(0.0)}; invoke(t57482, NM(198), SITE(35869), t57483, uint32_t(1)); }); })}; invoke(t57478, NM(153), SITE(35870), t57479, uint32_t(2)); }); });
(void)({ const Value t57484 = c2_28658; ({ const Value t57485[] = {Value(1.0), Value(0.2)}; invoke(t57484, NM(128), SITE(35871), t57485, uint32_t(2)); }); });
(void)({ const Value t57486[] = {K_28649, Value(0.0), Value(0.0), Value(((w_28652 * 0.75) * num(get(P14_28650, NM(191), SITE(35872))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_28662)))}; call(G.glow2_1917, undefined, t57486, uint32_t(6)); });
(void)({ const Value t57487 = c2_28658; invoke(t57487, NM(61), SITE(35873), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t57488 = P14_28650; ({ const Value t57489[] = {Value((a2_28651 + 0.3)), Value(0.1), Value((w_28652 - 0.6)), Value(2.5), ({ const Value t57490 = K_28649; ({ const Value t57491[] = {({ const Value t57492 = K_28649; ({ const Value t57493[] = {({ const Value t57494 = K_28649; ({ const Value t57495[] = {({ const Value t57496 = L2_28657; ({ const Value t57497[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t57496, NM(229), SITE(35874), t57497, uint32_t(1)); }); }), get(L2_28657, NM(238), SITE(35875)), Value(0.2)}; invoke(t57494, NM(189), SITE(35876), t57495, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_28662))))}; invoke(t57492, NM(189), SITE(35877), t57493, uint32_t(3)); }); })}; invoke(t57490, NM(188), SITE(35878), t57491, uint32_t(1)); }); })}; invoke(t57488, NM(204), SITE(35879), t57489, uint32_t(5)); }); });
if (less(get(P14_28650, NM(191), SITE(35880)), Value(4.0), 1)) {
{
{ double e_28665 = 0.0;
for (; (e_28665 < 26.0); (e_28665 = (e_28665 + 1.0))) {
{
double x_28666 = ((a2_28651 + 0.6) + ((Jmod(e_28665, 13.0) * (w_28652 - 1.2)) / 13.0)); double y_28667 = (0.5 + (0.62 * double(i32((e_28665 / 13.0)) | i32(0.0))));
(void)({ const Value t57499 = P14_28650; ({ const Value t57500[] = {Value(x_28666), Value(y_28667), Value((((w_28652 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t57501 = K_28649; ({ const Value t57502[] = {({ const Value t57503 = K_28649; ({ const Value t57504[] = {({ const Value t57505 = L2_28657; ({ const Value t57506[] = {({ Value t57507 = G.BAND_2626; element(t57507, Jmod(double(i32(num(add(Value((e_28665 * 5.0)), s2_28653))) & i32(255.0)), 9.0)); })}; invoke(t57505, NM(229), SITE(35881), t57506, uint32_t(1)); }); }), ({ Value t57508 = G.BAND_2626; element(t57508, Jmod(double(i32(num(add(Value((e_28665 * 5.0)), s2_28653))) & i32(255.0)), 9.0)); }), n3_28662}; invoke(t57503, NM(189), SITE(35882), t57504, uint32_t(3)); }); }), Value(0.75)}; invoke(t57501, NM(188), SITE(35883), t57502, uint32_t(2)); }); }), Value(false)}; invoke(t57499, NM(204), SITE(35884), t57500, uint32_t(6)); }); });
}
} }
{ double e_28668 = 0.0;
for (; (e_28668 < 5.0); (e_28668 = (e_28668 + 1.0))) {
(void)({ const Value t57510 = P14_28650; ({ const Value t57511[] = {Value((a2_28651 + (w_28652 * (0.06 + (0.13 * e_28668))))), Value(1.7), Value((w_28652 * 0.1)), Value(0.74), ({ const Value t57512 = K_28649; ({ const Value t57513[] = {({ const Value t57514 = K_28649; ({ const Value t57515[] = {({ const Value t57516 = L2_28657; ({ const Value t57517[] = {({ Value t57518 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t57518, Jmod(double(i32(num(add(Value(e_28668), s2_28653))) & i32(7.0)), 5.0)); })}; invoke(t57516, NM(229), SITE(35885), t57517, uint32_t(1)); }); }), G.WHITE23_2619, Value((0.4 * num(n3_28662)))}; invoke(t57514, NM(189), SITE(35886), t57515, uint32_t(3)); }); })}; invoke(t57512, NM(188), SITE(35887), t57513, uint32_t(1)); }); }), Value(false)}; invoke(t57510, NM(204), SITE(35888), t57511, uint32_t(6)); }); });
} }
(void)({ const Value t57519 = P14_28650; ({ const Value t57520[] = {({ const Value t57521 = global(NM(126), SITE(35889)); ({ const Value t57522[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w3410, "", 2, {Value(a2_28651), Value(w_28652)}, 2))}; invoke(t57521, NM(127), SITE(35890), t57522, uint32_t(2)); }); }), ({ const Value t57523[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_28656, undefined, t57523, uint32_t(1)); }), Value(1.0)}; invoke(t57519, NM(205), SITE(35891), t57520, uint32_t(3)); }); });
}
}
(void)({ const Value t57524 = P14_28650; ({ const Value t57525[] = {Value((a2_28651 + (w_28652 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t57526 = K_28649; ({ const Value t57527[] = {({ const Value t57528 = K_28649; ({ const Value t57529[] = {({ const Value t57530 = L2_28657; ({ const Value t57531[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t57530, NM(229), SITE(35892), t57531, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_28662))))}; invoke(t57528, NM(189), SITE(35893), t57529, uint32_t(3)); }); })}; invoke(t57526, NM(188), SITE(35894), t57527, uint32_t(1)); }); }), Value(true)}; invoke(t57524, NM(204), SITE(35895), t57525, uint32_t(6)); }); });
double bh_28664 = 0.98;
(void)({ const Value t57532 = st4_28660; ({ const Value t57533[] = {Value(function(w3411, "", 2, {P14_28650, Value(a2_28651), Value(h4_28661), Value(bh_28664), Value(w_28652), K_28649, Value(on13_28663)}, 2))}; invoke(t57532, NM(12), SITE(35896), t57533, uint32_t(1)); }); });
(void)({ const Value t57534 = P14_28650; ({ const Value t57535[] = {Value((a2_28651 + (w_28652 * 0.1))), Value((h4_28661 - 1.02)), Value((w_28652 * 0.4)), Value(0.94), ({ const Value t57536[] = {K_28649, element(st4_28660, 1.0), Value(on13_28663)}; call(G.lit4_2641, undefined, t57536, uint32_t(3)); }), Value(false)}; invoke(t57534, NM(204), SITE(35897), t57535, uint32_t(6)); }); });
(void)({ const Value t57537 = P14_28650; ({ const Value t57538[] = {name_28659, Value((a2_28651 + (w_28652 * 0.3))), Value((h4_28661 - 0.84)), Value(0.7), ({ const Value t57539 = K_28649; ({ const Value t57540[] = {element(st4_28660, 0.0), Value(0.98)}; invoke(t57539, NM(188), SITE(35898), t57540, uint32_t(2)); }); })}; invoke(t57537, NM(60), SITE(35899), t57538, uint32_t(5)); }); });
(void)({ const Value t57541[] = {K_28649, P14_28650, Value(a2_28651), Value((h4_28661 - 1.0)), Value(w_28652), Value(1.0), element(st4_28660, 0.0), Value(0.5)}; call(G.halo4_2644, undefined, t57541, uint32_t(8)); });
(void)({ const Value t57542 = P14_28650; ({ const Value t57543[] = {Value((a2_28651 - 0.1)), Value((h4_28661 - 0.06)), Value((w_28652 + 0.2)), Value(0.16), ({ const Value t57544[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_28656, undefined, t57544, uint32_t(1)); })}; invoke(t57542, NM(204), SITE(35900), t57543, uint32_t(5)); }); });
{ double e_28673 = 0.0;
for (; (e_28673 < 4.0); (e_28673 = (e_28673 + 1.0))) {
(void)({ const Value t57546 = P14_28650; ({ const Value t57547[] = {Value(((a2_28651 + 0.5) + (e_28673 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t57548[] = {({ Value t57549 = listed({listed({Value(70.0), Value(130.0), Value(90.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t57549, e_28673); })}; call(f3_28656, undefined, t57548, uint32_t(1)); }), Value(true)}; invoke(t57546, NM(204), SITE(35901), t57547, uint32_t(6)); }); });
} }
(void)f3298(K_28649, P14_28650, Value((a2_28651 - 1.2)), s2_28653, MISSING);
if (!equal(z_28655, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t57550[] = {s2_28653, Value(5.0)}; call(G.hash_29, undefined, t57550, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t57551[] = {K_28649, add(add(X_28654, Value(a2_28651)), Value((w_28652 * 0.86))), Value((num(z_28655) - 0.4)), Value(1.0), s2_28653, Value(1.4), made(SHAPE(532), {TX(46)})}; call(G.crowd_2745, undefined, t57551, uint32_t(7)); });
}
if (less(({ const Value t57552[] = {s2_28653, Value(6.0)}; call(G.hash_29, undefined, t57552, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K_28649, NM(1453), SITE(35902)))) { (void)({ const Value t57553 = P14_28650; ({ const Value t57554[] = {listed({listed({listed({Value((a2_28651 + 3.4)), Value(0.34)}), listed({Value((a2_28651 + 3.8)), Value(0.9)}), listed({Value((a2_28651 + 4.4)), Value(0.9)}), listed({Value((a2_28651 + 4.7)), Value(0.34)})})}), ({ const Value t57555[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_28656, undefined, t57555, uint32_t(1)); }), Value(1.2)}; invoke(t57553, NM(205), SITE(35903), t57554, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// solid3 97727
bool f3564(Value q2_29940) { 
return ((((!truthy(get(q2_29940, NM(841), SITE(37510))) && !truthy(get(q2_29940, NM(1634), SITE(37511)))) && less(get(q2_29940, NM(32), SITE(37512)), Value(1.7), 3)) && less(get(q2_29940, NM(134), SITE(37513)), Value(0.42), 1)) && (less(get(q2_29940, NM(155), SITE(37514)), Value(1.5), 3) || ((less(get(q2_29940, NM(155), SITE(37515)), Value(0.6), 1) && less(get(q2_29940, NM(32), SITE(37516)), Value(5.0), 1)) && ({ Value t60627 = get(q2_29940, NM(38), SITE(37517)); less(t60627, Value((1.03 * num(get(q2_29940, NM(423), SITE(37518))))), 1); }))));
}
// depth 97882
Value f3575(Value s2_29995, Value H5_29996) { Globals& G = *now_; 
const Value t60726 = s2_29995; needObject(t60726); Value w_29997 = get(t60726, NM(32), SITE(37672)); Value h4_29998 = get(t60726, NM(155), SITE(37673)); Value r_29999 = get(t60726, NM(209), SITE(37674)); bool apex_30000 = (({ Value t60727 = get(s2_29995, NM(38), SITE(37675)); less(t60727, Value((0.3 * num(get(s2_29995, NM(423), SITE(37676))))), 0); }) && less(lengthOf(get(s2_29995, NM(571), SITE(37677)), SITE(37678)), Value(4.0), 1));
Value dome3_30001 = ({ const Value t60734 = ({ const Value t60731 = ({ const Value t60730 = ({ const Value t60728 = r_29999; !truthy(t60728) ? t60728 : get(r_29999, NM(40), SITE(37679)); }); !truthy(t60730) ? t60730 : Value(({ Value t60729 = get(r_29999, NM(155), SITE(37680)); less(t60729, Value((0.62 * num(get(r_29999, NM(32), SITE(37681))))), 0); })); }); !truthy(t60731) ? t60731 : Value(less(h4_29998, Value((1.4 * num(w_29997))), 1)); }); !truthy(t60734) ? t60734 : Value(({ Value t60733 = ({ const Value t60732[] = {Value((num(get(r_29999, NM(32), SITE(37682))) - num(w_29997)))}; call(G.abs10_2978, undefined, t60732, uint32_t(1)); }); less(t60733, Value((0.25 * num(w_29997))), 0); })); });
bool cone5_30002 = ((((((!truthy(r_29999) && !truthy(get(s2_29995, NM(1175), SITE(37683)))) && less(w_29997, Value(11.0), 0)) && less(h4_29998, Value((0.85 * num(w_29997))), 1)) && ({ Value t60735 = get(s2_29995, NM(38), SITE(37684)); less(t60735, Value((0.2 * num(w_29997))), 0); })) && less(lengthOf(get(s2_29995, NM(571), SITE(37685)), SITE(37686)), Value(9.0), 0)) && less(get(s2_29995, NM(134), SITE(37687)), Value(0.62), 0));
(void)({ const Value t60752 = (truthy(({ const Value t60751 = ({ const Value t60739 = ({ const Value t60737 = ({ const Value t60736 = get(s2_29995, NM(215), SITE(37688)); truthy(t60736) ? t60736 : dome3_30001; }); truthy(t60737) ? t60737 : Value(cone5_30002); }); truthy(t60739) ? t60739 : Value(((({ Value t60738 = get(H5_29996, NM(40), SITE(37689)); !equal(t60738, ({ 0.0; undefined; })); }) && less(h4_29998, get(H5_29996, NM(40), SITE(37690)), 3)) && less(w_29997, Value(200.0), 0))); }); truthy(t60751) ? t60751 : ({ const Value t60750 = ({ const Value t60748 = ({ const Value t60747 = ({ const Value t60741 = ({ const bool t60740 = !less(get(H5_29996, NM(40), SITE(37691)), h4_29998, 1); !t60740 ? Value(t60740) : get(s2_29995, NM(40), SITE(37692)); }); !truthy(t60741) ? t60741 : Value(!equal(get(s2_29995, NM(1640), SITE(37693)), TX(2240))); }); !truthy(t60747) ? t60747 : Value(({ Value t60746 = ({ const Value t60742[] = {Value(({ Value t60745 = ({ Value t60743 = get(s2_29995, NM(297), SITE(37694)); add(t60743, get(s2_29995, NM(597), SITE(37695))); }); (num(t60745) - (2.0 * num(({ const Value t60744[] = {get(s2_29995, NM(571), SITE(37696))}; call(G.middle_2991, undefined, t60744, uint32_t(1)); })))); }))}; call(G.abs10_2978, undefined, t60742, uint32_t(1)); }); less(t60746, Value((0.12 * num(w_29997))), 0); })); }); !truthy(t60748) ? t60748 : Value(!((equal(get(s2_29995, NM(1640), SITE(37697)), TX(48)) && less(w_29997, Value(14.0), 1)) && less(w_29997, Value((1.5 * num(h4_29998))), 1))); }); !truthy(t60750) ? t60750 : Value(({ Value t60749 = get(s2_29995, NM(38), SITE(37698)); less(t60749, Value((num(get(s2_29995, NM(423), SITE(37699))) * 1.05)), 0); })); }); })) ? TX(1711) : TX(2242)); set(s2_29995, NM(9), t60752, SITE(37700)); t60752; });
if (truthy(({ const bool t60755 = equal(get(s2_29995, NM(1640), SITE(37701)), TX(48)); !t60755 ? Value(t60755) : ({ const Value t60754 = get(H5_29996, NM(1644), SITE(37702)); truthy(t60754) ? t60754 : Value((((({ Value t60753 = get(s2_29995, NM(38), SITE(37703)); less(t60753, Value((1.03 * num(get(s2_29995, NM(423), SITE(37704))))), 1); }) && less(w_29997, Value((2.6 * num(h4_29998))), 1)) && less(w_29997, Value(5.0), 1)) && !truthy(r_29999))); }); }))) {
{
(void)({ const Value t60756 = TX(2243); set(s2_29995, NM(9), t60756, SITE(37705)); t60756; });
(void)({ const Value t60759 = ({ const Value t60758 = get(H5_29996, NM(827), SITE(37706)); truthy(t60758) ? t60758 : ({ const Value t60757[] = {Value((0.2 * num(w_29997))), Value(1.5), Value(34.0)}; call(G.clamp_25, undefined, t60757, uint32_t(3)); }); }); set(s2_29995, NM(827), t60759, SITE(37707)); t60759; });
return undefined;
}
}
if (truthy(({ const bool t60770 = (!truthy(r_29999) && equal(get(s2_29995, NM(1640), SITE(37708)), TX(48))); !t60770 ? Value(t60770) : ({ const Value t60769 = ({ const Value t60767 = ({ const Value t60761 = ({ const Value t60760 = get(H5_29996, NM(1310), SITE(37709)); !truthy(t60760) ? t60760 : Value(less(h4_29998, get(H5_29996, NM(1310), SITE(37710)), 3)); }); !truthy(t60761) ? t60761 : Value(less(w_29997, Value(24.0), 1)); }); truthy(t60767) ? t60767 : ({ const Value t60766 = ({ const Value t60764 = ({ const Value t60763 = ({ const Value t60762[] = {get(s2_29995, NM(99), SITE(37711))}; call(G.green3_2985, undefined, t60762, uint32_t(1)); }); !truthy(t60763) ? t60763 : Value(less(w_29997, Value(30.0), 1)); }); !truthy(t60764) ? t60764 : Value(less(h4_29998, Value(4.0), 1)); }); !truthy(t60766) ? t60766 : Value(({ Value t60765 = get(s2_29995, NM(38), SITE(37712)); less(t60765, Value((0.93 * num(get(s2_29995, NM(423), SITE(37713))))), 0); })); }); }); truthy(t60769) ? t60769 : Value((((less(w_29997, Value(14.0), 1) && less(get(s2_29995, NM(134), SITE(37714)), Value(0.56), 0)) && ({ Value t60768 = get(s2_29995, NM(38), SITE(37715)); less(t60768, Value((0.12 * num(w_29997))), 0); })) && less(lengthOf(get(s2_29995, NM(571), SITE(37716)), SITE(37717)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t60771 = TX(2244); set(s2_29995, NM(9), t60771, SITE(37718)); t60771; });
(void)({ const Value t60774 = ({ const Value t60773 = get(H5_29996, NM(827), SITE(37719)); truthy(t60773) ? t60773 : ({ const Value t60772[] = {Value((((less(get(s2_29995, NM(134), SITE(37720)), Value(0.56), 0) || (less(get(s2_29995, NM(134), SITE(37721)), Value(0.64), 0) && less(lengthOf(get(s2_29995, NM(571), SITE(37722)), SITE(37723)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_29997))), Value(10.0), Value(260.0)}; call(G.clamp_25, undefined, t60772, uint32_t(3)); }); }); set(s2_29995, NM(827), t60774, SITE(37724)); t60774; });
return undefined;
}
}
if (equal(get(s2_29995, NM(9), SITE(37725)), TX(1711))) {
(void)({ const Value t60775 = w_29997; set(s2_29995, NM(827), t60775, SITE(37726)); t60775; });
} else {
if (equal(get(s2_29995, NM(1640), SITE(37727)), TX(2240))) {
(void)({ const Value t60777 = ({ const Value t60776 = get(H5_29996, NM(542), SITE(37728)); truthy(t60776) ? t60776 : Value(0.3); }); set(s2_29995, NM(827), t60777, SITE(37729)); t60777; });
} else {
if (equal(get(s2_29995, NM(1640), SITE(37730)), TX(1634))) {
(void)({ const Value t60778 = w_29997; set(s2_29995, NM(827), t60778, SITE(37731)); t60778; });
} else {
if (truthy(r_29999)) {
{
Value rise_30003 = get(r_29999, NM(155), SITE(37732));
if (truthy(({ const Value t60785 = ({ const Value t60779 = get(r_29999, NM(40), SITE(37733)); !truthy(t60779) ? t60779 : Value(less(get(r_29999, NM(32), SITE(37734)), Value(26.0), 0)); }); !truthy(t60785) ? t60785 : Value(({ Value t60784 = ({ const Value t60780[] = {Value(({ Value t60783 = ({ Value t60781 = get(r_29999, NM(297), SITE(37735)); add(t60781, get(r_29999, NM(597), SITE(37736))); }); (num(t60783) - (2.0 * num(({ const Value t60782[] = {get(r_29999, NM(571), SITE(37737))}; call(G.middle_2991, undefined, t60782, uint32_t(1)); })))); }))}; call(G.abs10_2978, undefined, t60780, uint32_t(1)); }); less(t60784, Value((0.1 * num(get(r_29999, NM(32), SITE(37738))))), 0); })); }))) { (void)({ const Value t60786 = TX(1711); set(r_29999, NM(9), t60786, SITE(37739)); t60786; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t60796 = ({ const bool t60790 = ((({ Value t60787 = get(r_29999, NM(155), SITE(37740)); less(t60787, Value((0.9 * num(get(r_29999, NM(32), SITE(37741))))), 1); }) && less(get(r_29999, NM(32), SITE(37742)), Value(26.0), 0)) && ({ Value t60788 = get(r_29999, NM(38), SITE(37743)); less(t60788, Value((0.9 * num(get(r_29999, NM(423), SITE(37744))))), 0); })); !t60790 ? Value(t60790) : ({ const Value t60789[] = {r_29999}; call(G.taper2_2990, undefined, t60789, uint32_t(1)); }); }); !truthy(t60796) ? t60796 : Value(({ Value t60795 = ({ const Value t60791[] = {Value(({ Value t60794 = ({ Value t60792 = get(r_29999, NM(297), SITE(37745)); add(t60792, get(r_29999, NM(597), SITE(37746))); }); (num(t60794) - (2.0 * num(({ const Value t60793[] = {get(r_29999, NM(571), SITE(37747))}; call(G.middle_2991, undefined, t60793, uint32_t(1)); })))); }))}; call(G.abs10_2978, undefined, t60791, uint32_t(1)); }); less(t60795, Value((0.1 * num(get(r_29999, NM(32), SITE(37748))))), 0); })); }))) {
(void)({ const Value t60797 = TX(1711); set(r_29999, NM(9), t60797, SITE(37749)); t60797; });
}
(void)({ const Value t60800 = ((equal(get(r_29999, NM(9), SITE(37750)), TX(1711)) || (({ Value t60799 = get(r_29999, NM(38), SITE(37751)); less(t60799, Value((0.24 * num(get(r_29999, NM(423), SITE(37752))))), 0); }) && (less(w_29997, Value(9.0), 0) || less(h4_29998, Value((1.3 * num(w_29997))), 1)))) ? w_29997 : ({ const Value t60798[] = {Value((2.35 * num(rise_30003))), Value(Jmin(4.2, num(w_29997))), Value(Jmax(6.0, Jmin((1.15 * num(w_29997)), 30.0)))}; call(G.clamp_25, undefined, t60798, uint32_t(3)); })); set(s2_29995, NM(827), t60800, SITE(37753)); t60800; });
}
} else {
if (apex_30000) {
(void)({ const Value t60802 = ({ const Value t60801[] = {Value((1.35 * num(w_29997))), Value(3.0), Value(40.0)}; call(G.clamp_25, undefined, t60801, uint32_t(3)); }); set(s2_29995, NM(827), t60802, SITE(37754)); t60802; });
} else {
(void)({ const Value t60805 = (less(h4_29998, Value((1.35 * num(w_29997))), 1) ? ({ const Value t60803[] = {w_29997, Value(0.4), Value(55.0)}; call(G.clamp_25, undefined, t60803, uint32_t(3)); }) : ({ const Value t60804[] = {Value((0.62 * num(w_29997))), Value(1.6), Value((less(w_29997, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp_25, undefined, t60804, uint32_t(3)); })); set(s2_29995, NM(827), t60805, SITE(37755)); t60805; });
}
}
}
}
}
if (truthy(({ const Value t60808 = ({ const Value t60807 = ({ const Value t60806 = get(H5_29996, NM(1511), SITE(37756)); !truthy(t60806) ? t60806 : Value(equal(get(s2_29995, NM(1640), SITE(37757)), TX(48))); }); !truthy(t60807) ? t60807 : Value(equal(get(s2_29995, NM(9), SITE(37758)), TX(2242))); }); !truthy(t60808) ? t60808 : Value(less(w_29997, Value(2.2), 1)); }))) {
(void)({ const double t60810 = ({ Value t60809 = get(s2_29995, NM(827), SITE(37759)); Jmax(num(t60809), num(get(H5_29996, NM(1511), SITE(37760)))); }); set(s2_29995, NM(827), Value(t60810), SITE(37761)); t60810; });
}
if (truthy(get(H5_29996, NM(98), SITE(37762)))) {
(void)({ const double t60812 = ({ Value t60811 = get(s2_29995, NM(827), SITE(37763)); Jmin(num(t60811), num(get(H5_29996, NM(98), SITE(37764)))); }); set(s2_29995, NM(827), Value(t60812), SITE(37765)); t60812; });
}
if (truthy(({ const Value t60813 = get(H5_29996, NM(827), SITE(37766)); !truthy(t60813) ? t60813 : Value(!(equal(get(s2_29995, NM(1640), SITE(37767)), TX(2240)) && less(get(H5_29996, NM(827), SITE(37768)), Value(5.0), 1))); }))) {
(void)({ const Value t60814 = get(H5_29996, NM(827), SITE(37769)); set(s2_29995, NM(827), t60814, SITE(37770)); t60814; });
}
return undefined;
}
// function 98237
Value w3615(const Call& c) { (void)c;   const Value z_30186 = c.fn->held_()[0]; const double ha_30197 = num(c.fn->held_()[1]); const double hb_30198 = num(c.fn->held_()[2]); const Value a2_30195 = c.fn->held_()[3]; const Value b_30196 = c.fn->held_()[4];  Value v_30208 = c[0]; 
return listed({element(v_30208, 0.0), element(v_30208, 1.0), Value((num(z_30186) - num(f3614(element(v_30208, 0.0), ha_30197, hb_30198, a2_30195, b_30196))))});
}
// p 98253
Value f3618(double t_30229, Value y_30230, double x_30222, Value w_30217, Value z_30223) { 
return listed({Value((x_30222 + ((num(w_30217) / 2.0) * std::sin(t_30229)))), y_30230, Value((num(z_30223) - ((num(w_30217) / 2.0) * std::cos(t_30229))))});
}
// deep4 102024
double f3876(Value q2_31718, double k_31697) { 
return (({ Value t63447 = element(q2_31718, 1.0); (num(t63447) - num(element(q2_31718, 0.0))); }) / k_31697);
}
// soft9 102193
double f3904(Value t_31851) { Globals& G = *now_; 
return ({ (t_31851 = ({ const Value t64170[] = {t_31851}; call(G.clamp_25, undefined, t64170, uint32_t(1)); })); (({ double t64172 = ({ Value t64171 = t_31851; (num(t64171) * num(t_31851)); }); (t64172 * (3.0 - (2.0 * num(t_31851)))); })); });
}
// function 102249
Value w3914(const Call& c) { (void)c;   const Value P05_31913 = c.fn->held_()[0];  Value a2_31924 = c[0]; Value i_31925 = c[1]; 
return Value(std::fabs((num(a2_31924) - num(element(P05_31913, i_31925)))));
}
// function 102659
Value w4012(const Call& c) { (void)c;   const Value liftH_31796 = c.fn->held_()[0]; const double d_32485 = num(c.fn->held_()[1]);  Value x_32486 = c[0]; 
return ({ const Value t64581[] = {x_32486, Value((d_32485 + 14.0))}; call(liftH_31796, undefined, t64581, uint32_t(2)); });
}
// function 106313
Value w4079(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32771 = c.fn->held_()[0];   
{ double i_32773 = (-3.0);
for (; (i_32773 < 6.0); (i_32773 = (i_32773 + 1.0))) {
(void)({ const Value t65526 = P14_32771; ({ const Value t65527[] = {({ const Value t65528[] = {listed({Value((-22.0)), Value((88.0 + (i_32773 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_32773 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_32773 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_32773 * 15.0)))})}; call(G.pp_3161, undefined, t65528, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t65526, NM(154), SITE(40631), t65527, uint32_t(2)); }); });
} }
return undefined;
}
// function 127019
Value w4146(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33217 = c[0]; 
return ({ const Value t66480[] = {p2_33217, Value(0.34)}; call(G.leaf3_3783, undefined, t66480, uint32_t(2)); });
}
// function 131529
Value w4203(const Call& c) { (void)c;     Value g_33596 = c[0]; 
return lengthOf(get(g_33596, NM(1363), SITE(41621)), SITE(41622));
}
// engine 139162
Value w4321(const Call& c) { (void)c;   const Value free4_33862 = c.fn->held_()[0]; Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33833 = c.fn->held_()[2]; Box* ready6_33838 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening2_33832 = c.fn->held_()[4]; Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show3_33865 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_33848 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_33831 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay2_33830 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_33840 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_33864 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit2_33839 = c.fn->held_()[13]; Box* pick7_33841 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap3_33854 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_33856 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_34123 = c[0]; Value id_34124 = c[1]; Value k_34125 = c[2]; Value from3_34126 = c[3]; 
(void)({ const Value t68370[] = {s2_34123}; call(free4_33862, undefined, t68370, uint32_t(1)); });
Value c2_34127 = ({ const Value t68371[] = {s2_34123, id_34124}; call(own8_33837->v, undefined, t68371, uint32_t(2)); }); Value q2_34128 = f4318(s2_34123, c2_34127, k_34125, need3_33833, stamp3_33836); const Value t68374 = listOf(({ const Value t68372 = Value(toStr(from3_34126)); ({ const Value t68373[] = {TX(102)}; invoke(t68372, NM(45), SITE(42626), t68373, uint32_t(1)); }); })); Value w_34129 = element(t68374, 0.0); Value donor_34130 = element(t68374, 1.0); Value f3_34131 = element(get(q2_34128, NM(127), SITE(42627)), w_34129);
(void)({ const Value t68375[] = {f3_34131, TX(2736)}; call(need3_33833, undefined, t68375, uint32_t(2)); });
(void)({ const Value t68376[] = {Value(less(lengthOf(f4292(s2_34123), SITE(42628)), Value(2.0), 0)), TX(2737)}; call(need3_33833, undefined, t68376, uint32_t(2)); });
Value e_34132 = made(SHAPE(650), {Value(({ const Value t68377 = s2_34123; const double t68379 = num(get(t68377, NM(1), SITE(42629))); const double t68380 = (t68379 + 1.0); set(t68377, NM(1), Value(t68380), SITE(42630)); t68379; })), k_34125, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_34129, TX(1335))) {
{
Value d_34133 = ({ const Value t68381[] = {s2_34123, donor_34130}; call(own8_33837->v, undefined, t68381, uint32_t(2)); });
(void)({ const Value t68382[] = {({ const Value t68393 = ({ const Value t68388 = ({ const Value t68387 = ({ const Value t68385 = ({ const Value t68383 = f4296(s2_34123, d_34133, stamp3_33836); !truthy(t68383) ? t68383 : Value(!equal(d_34133, c2_34127)); }); !truthy(t68385) ? t68385 : Value(({ Value t68384 = get(d_34133, NM(78), SITE(42631)); equal(t68384, get(q2_34128, NM(1780), SITE(42632))); })); }); !truthy(t68387) ? t68387 : ({ const Value t68386[] = {s2_34123, d_34133}; call(ready6_33838->v, undefined, t68386, uint32_t(2)); }); }); !truthy(t68388) ? t68388 : Value(!truthy(get(d_34133, NM(1850), SITE(42633)))); }); !truthy(t68393) ? t68393 : Value(({ Value t68392 = ({ Value t68390; t68390 = ({ const Value t68391 = get(s2_34123, NM(1851), SITE(42634)); if (t68391.none()) goto L68389; get(t68391, NM(171), SITE(42635)); }); L68389: t68390; }); !equal(t68392, get(d_34133, NM(1), SITE(42636))); })); }), TX(2738)}; call(need3_33833, undefined, t68382, uint32_t(2)); });
(void)({ const Value t68394[] = {s2_34123}; call(evening2_33832, undefined, t68394, uint32_t(1)); });
Value mine4_34134 = Value(function(w4322, "mine4", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0)}, 2));
(void)({ const Value t68395 = global(NM(2), SITE(42637)); ({ const Value t68396[] = {e_34132, made(SHAPE(651), {Value(Jround(num(get(d_34133, NM(1780), SITE(42638))))), Value(Jround(num(get(d_34133, NM(1810), SITE(42639))))), get(d_34133, NM(1463), SITE(42640)), get(d_34133, NM(1809), SITE(42641)), ({ const Value t68397 = get(d_34133, NM(1801), SITE(42642)); ({ const Value t68398[] = {mine4_34134}; invoke(t68397, NM(4), SITE(42643), t68398, uint32_t(1)); }); }), Value(1.0)})}; invoke(t68395, NM(400), SITE(42644), t68396, uint32_t(2)); }); });
(void)({ const Value t68401 = ({ const Value t68399 = get(d_34133, NM(1801), SITE(42645)); ({ const Value t68400[] = {Value(function(w4323, "", 1, {mine4_34134, Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0)}, 2))}; invoke(t68399, NM(4), SITE(42646), t68400, uint32_t(1)); }); }); set(d_34133, NM(1801), t68401, SITE(42647)); t68401; });
(void)({ const Value t68402 = global(NM(2), SITE(42648)); ({ const Value t68403[] = {d_34133, made(SHAPE(652), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t68402, NM(400), SITE(42649), t68403, uint32_t(2)); }); });
(void)({ const Value t68406 = ({ const Value t68404 = get(s2_34123, NM(1825), SITE(42650)); ({ const Value t68405[] = {Value(function(w4324, "", 1, {d_34133}, 2))}; invoke(t68404, NM(4), SITE(42651), t68405, uint32_t(1)); }); }); set(s2_34123, NM(1825), t68406, SITE(42652)); t68406; });
(void)({ const Value t68407[] = {s2_34123, TX(2701), get(d_34133, NM(78), SITE(42653)), TX(2739), listed({TX(1091)}), Value(3.0)}; call(show3_33865->v, undefined, t68407, uint32_t(6)); });
(void)({ const Value t68408[] = {s2_34123, glue({TX(2740), ({ const Value t68409[] = {get(d_34133, NM(78), SITE(42654))}; call(the2_33848->v, undefined, t68409, uint32_t(1)); }), TX(2741)})}; call(note2_33829->v, undefined, t68408, uint32_t(2)); });
}
} else {
{
(void)({ const Value t68410[] = {s2_34123, get(f3_34131, NM(452), SITE(42655))}; call(cash3_33831->v, undefined, t68410, uint32_t(2)); });
(void)({ const Value t68411[] = {s2_34123, Value((-num(get(f3_34131, NM(452), SITE(42656))))), TX(2742)}; call(pay2_33830->v, undefined, t68411, uint32_t(3)); });
const Value t68412 = listOf(get(f3_34131, NM(1806), SITE(42657))); Value l_34138 = element(t68412, 0.0); Value h4_34139 = element(t68412, 1.0);
(void)({ const double t68414 = Jround(num(({ const Value t68413[] = {s2_34123, l_34138, h4_34139}; call(between6_33840->v, undefined, t68413, uint32_t(3)); }))); set(e_34132, NM(1806), Value(t68414), SITE(42658)); t68414; });
if (truthy(get(f3_34131, NM(1867), SITE(42659)))) {
(void)({ const double t68415 = 0.0; set(e_34132, NM(1463), Value(t68415), SITE(42660)); t68415; });
} else {
{
(void)({ const double t68416 = 1.0; set(e_34132, NM(376), Value(t68416), SITE(42661)); t68416; });
(void)({ const double t68418 = Jround(num(({ const Value t68417[] = {s2_34123, Value(35.0), Value(90.0)}; call(between6_33840->v, undefined, t68417, uint32_t(3)); }))); set(e_34132, NM(1807), Value(t68418), SITE(42662)); t68418; });
Value can5_34140 = ({ const Value t68420 = ({ const Value t68419[] = {get(q2_34128, NM(897), SITE(42663))}; call(canHave2_33864->v, undefined, t68419, uint32_t(1)); }); ({ const Value t68421[] = {Value(function(w4325, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0)}, 2))}; invoke(t68420, NM(4), SITE(42664), t68421, uint32_t(1)); }); });
if (truthy(({ const Value t68422[] = {s2_34123, Value(0.4)}; call(hit2_33839, undefined, t68422, uint32_t(2)); }))) {
(void)({ const Value t68423 = get(e_34132, NM(1801), SITE(42665)); ({ const Value t68424[] = {made(SHAPE(622), {({ const Value t68425[] = {s2_34123, can5_34140}; call(pick7_33841->v, undefined, t68425, uint32_t(2)); }), Value(false)})}; invoke(t68423, NM(5), SITE(42666), t68424, uint32_t(1)); }); });
}
}
}
(void)({ const Value t68426[] = {s2_34123, (truthy(get(f3_34131, NM(1867), SITE(42671))) ? glue({({ const Value t68427[] = {get(q2_34128, NM(112), SITE(42667))}; call(cap3_33854->v, undefined, t68427, uint32_t(1)); }), TX(2743), ({ const Value t68428[] = {get(f3_34131, NM(452), SITE(42668))}; call(money2_33856->v, undefined, t68428, uint32_t(1)); }), TX(2744)}) : glue({({ const Value t68429[] = {get(q2_34128, NM(112), SITE(42669))}; call(cap3_33854->v, undefined, t68429, uint32_t(1)); }), TX(2745), ({ const Value t68430[] = {get(f3_34131, NM(452), SITE(42670))}; call(money2_33856->v, undefined, t68430, uint32_t(1)); }), TX(2746)}))}; call(note2_33829->v, undefined, t68426, uint32_t(2)); });
}
}
(void)f4294(s2_34123, TX(2559), e_34132);
return undefined;
}
// function 139176
Value w4324(const Call& c) { (void)c;   const Value d_34133 = c.fn->held_()[0];  Value g_34137 = c[0]; 
return Value(({ Value t68433 = get(g_34137, NM(898), SITE(42675)); !equal(t68433, get(d_34133, NM(1), SITE(42676))); }));
}
// sellengine 139292
Value w4338(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33862 = c.fn->held_()[0]; const Value need3_33833 = c.fn->held_()[1]; Box* pay2_33830 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_33856 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_33857 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_34180 = c[0]; Value eid_34181 = c[1]; 
(void)({ const Value t68597[] = {s2_34180}; call(free4_33862, undefined, t68597, uint32_t(1)); });
Value e_34182 = ({ const Value t68598 = f4292(s2_34180); ({ const Value t68599[] = {Value(function(w4339, "", 1, {eid_34181}, 2))}; invoke(t68598, NM(326), SITE(42813), t68599, uint32_t(1)); }); });
(void)({ const Value t68600[] = {e_34182, TX(2747)}; call(need3_33833, undefined, t68600, uint32_t(2)); });
Value v_34183 = f4311(e_34182, round53_33857);
(void)({ const Value t68601[] = {s2_34180, v_34183, TX(2742)}; call(pay2_33830->v, undefined, t68601, uint32_t(3)); });
(void)({ Value t68605 = get(s2_34180, NM(1054), SITE(42815)); ({ const Value t68604 = ({ const Value t68602 = f4292(s2_34180); ({ const Value t68603[] = {Value(function(w4340, "", 1, {e_34182}, 2))}; invoke(t68602, NM(4), SITE(42814), t68603, uint32_t(1)); }); }); set(t68605, NM(1860), t68604, SITE(42816)); t68604; }); });
(void)({ const Value t68606[] = {s2_34180, glue({TX(2762), get(({ Value t68607 = G.KITS_161; element(t68607, get(e_34182, NM(107), SITE(42817))); }), NM(112), SITE(42818)), TX(2763), ({ const Value t68608[] = {v_34183}; call(money2_33856->v, undefined, t68608, uint32_t(1)); }), TX(2764)})}; call(note2_33829->v, undefined, t68606, uint32_t(2)); });
return undefined;
}
// stepOf 139516
Value w4365(const Call& c) { Globals& G = *now_; (void)c;     Value c2_34230 = c[0]; 
return ({ const Value t68724 = get(c2_34230, NM(422), SITE(42930)); !truthy(t68724) ? t68724 : ({ const Value t68722 = get(({ Value t68721 = G.KITS_161; element(t68721, get(get(c2_34230, NM(422), SITE(42931)), NM(107), SITE(42932))); }), NM(589), SITE(42933)); ({ const Value t68723[] = {Value(function(w4366, "", 1, {c2_34230}, 2))}; invoke(t68722, NM(326), SITE(42934), t68723, uint32_t(1)); }); }); });
}
// function 139740
Value w4378(const Call& c) { (void)c;   const Value s2_34260 = c.fn->held_()[0];  Value c2_34271 = c[0]; 
return ({ Value t68845 = get(s2_34260, NM(1895), SITE(43037)); ({ const Value t68844 = Value(object()); put(t68845, c2_34271, t68844); t68844; }); });
}
// nextRun 141591
Value f4508(Value s2_34726) { Globals& G = *now_; 
Value e_34727 = get(s2_34726, NM(1899), SITE(44483));
if ((!truthy(e_34727) || !equal(get(e_34727, NM(1681), SITE(44484)), TX(494)))) {
return null;
}
Value car3_34728 = ({ const Value t70440[] = {s2_34726}; call(G.carOf_4303, undefined, t70440, uint32_t(1)); }); Value race_34729 = ({ const bool t70441 = equal(get(e_34727, NM(988), SITE(44485)), TX(2795)); !t70441 ? Value(t70441) : get(e_34727, NM(1967), SITE(44486)); }); Value t_34730 = (truthy(race_34729) ? get(e_34727, NM(1968), SITE(44487)) : null); double w_34731 = (truthy(({ const Value t70443 = race_34729; !truthy(t70443) ? t70443 : get(e_34727, NM(1920), SITE(44490)); })) ? ({ Value t70442 = get(e_34727, NM(1921), SITE(44488)); Jmax(num(t70442), num(get(t_34730, NM(1921), SITE(44489)))); }) : 0.0);
return made(SHAPE(715), {get(e_34727, NM(9), SITE(44491)), get(e_34727, NM(988), SITE(44492)), get(e_34727, NM(1300), SITE(44493)), (truthy(get(e_34727, NM(1664), SITE(44494))) ? TX(3079) : TX(639)), f4499(s2_34726, car3_34728), (truthy(({ const Value t70444 = get(e_34727, NM(1920), SITE(44496)); !truthy(t70444) ? t70444 : race_34729; })) ? get(e_34727, NM(1921), SITE(44495)) : null), get(s2_34726, NM(395), SITE(44497)), Value(!truthy(lengthOf(get(e_34727, NM(1802), SITE(44498)), SITE(44499)))), Value((truthy(get(e_34727, NM(1286), SITE(44501))) ? (truthy(get(e_34727, NM(1979), SITE(44500))) ? 30.0 : 12.0) : 45.0)), Value(!truthy(get(e_34727, NM(1971), SITE(44502)))), f4503(s2_34726), get(e_34727, NM(1920), SITE(44503)), Value(!!truthy(get(e_34727, NM(59), SITE(44504)))), get(e_34727, NM(894), SITE(44505)), (truthy(race_34729) ? made(SHAPE(716), {({ const Value t70445[] = {Value((truthy(get(e_34727, NM(1920), SITE(44508))) ? (w_34731 - num(get(e_34727, NM(1921), SITE(44506)))) : Jmax(0.0, (-num(get(e_34727, NM(894), SITE(44507)))))))}; call(G.r2_4129, undefined, t70445, uint32_t(1)); }), ({ const Value t70446[] = {Value((truthy(get(e_34727, NM(1920), SITE(44511))) ? (w_34731 - num(get(t_34730, NM(1921), SITE(44509)))) : Jmax(0.0, num(get(e_34727, NM(894), SITE(44510))))))}; call(G.r2_4129, undefined, t70446, uint32_t(1)); })}) : made(SHAPE(716), {Value(0.0), Value(0.0)})), (truthy(race_34729) ? made(SHAPE(717), {get(e_34727, NM(1967), SITE(44512)), (truthy(get(e_34727, NM(1976), SITE(44515))) ? ({ const Value t70447[] = {get(e_34727, NM(1976), SITE(44513))}; call(G.carName_4149, undefined, t70447, uint32_t(1)); }) : ({ const Value t70448[] = {s2_34726, get(e_34727, NM(1967), SITE(44514))}; call(G.nameOf_4231, undefined, t70448, uint32_t(2)); })), get(t_34730, NM(78), SITE(44516)), get(t_34730, NM(1438), SITE(44517)), get(t_34730, NM(1919), SITE(44518)), get(t_34730, NM(1921), SITE(44519)), (truthy(get(t_34730, NM(1919), SITE(44524))) ? ({ const Value t70449[] = {Value(({ Value t70452 = get(t_34730, NM(1919), SITE(44520)); (num(t70452) / num(({ Value t70451 = get(({ Value t70450 = G.T3_4148; element(t70450, get(t_34730, NM(78), SITE(44521))); }), NM(1774), SITE(44522)); element(t70451, get(e_34727, NM(1300), SITE(44523))); }))); }))}; call(G.r3_4130, undefined, t70449, uint32_t(1)); }) : Value(1.0))}) : null)});
}
// settle2 141614
Value f4509(Value s0_34732, Value result_34733) { 
Value s2_34734 = ({ const Value t70453[] = {s0_34732}; call(global(NM(1865), SITE(44525)), undefined, t70453, uint32_t(1)); });
(void)f4510(s2_34734, result_34733);
return s2_34734;
}
// build 142128
Value w4545(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34895 = c.fn->held_()[0];   
Value c2_34898 = element(({ const Value t71315 = ({ const Value t71313 = get(s2_34895, NM(1363), SITE(45456)); ({ const Value t71314[] = {Value(function(w4546, "", 1, {}, 2))}; invoke(t71313, NM(4), SITE(45457), t71314, uint32_t(1)); }); }); ({ const Value t71316[] = {Value(function(w4547, "", 2, {}, 2))}; invoke(t71315, NM(21), SITE(45458), t71316, uint32_t(1)); }); }), 0.0);
(void)({ const Value t71317[] = {c2_34898, TX(3323)}; call(G.need2_4289, undefined, t71317, uint32_t(2)); });
Value p_34899 = ({ const Value t71318[] = {c2_34898}; call(G.buildPrice_4327, undefined, t71318, uint32_t(1)); });
(void)({ const Value t71319[] = {s2_34895, p_34899}; call(G.cash_4292, undefined, t71319, uint32_t(2)); });
(void)f4379(s2_34895, Value((-num(p_34899))), TX(2742));
(void)({ const double t71320 = Jmax(num(get(c2_34898, NM(1780), SITE(45459))), 95.0); set(c2_34898, NM(1780), Value(t71320), SITE(45460)); t71320; });
(void)({ const double t71321 = Jmax(num(get(c2_34898, NM(1800), SITE(45461))), 90.0); set(c2_34898, NM(1800), Value(t71321), SITE(45462)); t71321; });
(void)({ const double t71322 = Jmax(num(get(c2_34898, NM(1808), SITE(45463))), 90.0); set(c2_34898, NM(1808), Value(t71322), SITE(45464)); t71322; });
(void)({ const double t71324 = ({ Value t71323 = get(c2_34898, NM(31), SITE(45465)); Jmax(num(t71323), Jmin(92.0, num(add(get(c2_34898, NM(31), SITE(45466)), Value(20.0))))); }); set(c2_34898, NM(31), Value(t71324), SITE(45467)); t71324; });
(void)({ const Value t71325 = Value(array()); set(c2_34898, NM(1801), t71325, SITE(45468)); t71325; });
(void)eraseName(c2_34898, NM(376));
(void)({ const double t71326 = 0.8; set(c2_34898, NM(1809), Value(t71326), SITE(45469)); t71326; });
(void)({ const double t71327 = 0.0; set(c2_34898, NM(1025), Value(t71327), SITE(45470)); t71327; });
(void)({ const Value t71328 = null; set(c2_34898, NM(557), t71328, SITE(45471)); t71328; });
(void)({ const double t71329 = 9999.0; set(c2_34898, NM(1463), Value(t71329), SITE(45472)); t71329; });
(void)({ const Value t71330 = null; set(c2_34898, NM(1804), t71330, SITE(45473)); t71330; });
(void)({ const Value t71331[] = {c2_34898, Value(0.35)}; call(G.learn_4244, undefined, t71331, uint32_t(2)); });
(void)({ const Value t71334 = ({ const Value t71332[] = {({ Value t71333 = get(s2_34895, NM(1862), SITE(45474)); add(t71333, Value(((100.0 - num(get(s2_34895, NM(1862), SITE(45475)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp28_4128, undefined, t71332, uint32_t(3)); }); set(s2_34895, NM(1862), t71334, SITE(45476)); t71334; });
(void)({ const Value t71335[] = {s2_34895, glue({TX(3324), ({ const Value t71336[] = {get(c2_34898, NM(78), SITE(45477))}; call(G.the_4153, undefined, t71336, uint32_t(1)); }), TX(3325)})}; call(G.note_4199, undefined, t71335, uint32_t(2)); });
return undefined;
}
// function 142261
Value w4578(const Call& c) { (void)c;   const Value can5_34967 = c.fn->held_()[0];  Value r_34971 = c[0]; 
return Value(!equal(r_34971, element(can5_34967, 0.0)));
}
// at11 146193
Value f4869(Value id_36043, Value P14_35993) { 
return element(get(P14_35993, NM(6), SITE(47282)), id_36043);
}
// at 147347
Value w4944(const Call& c) { Globals& G = *now_; (void)c;   const Value z_36228 = c.fn->held_()[0]; const Value r_36227 = c.fn->held_()[1]; const Value y_36229 = c.fn->held_()[2]; const Value X_36226 = c.fn->held_()[3];  Value t_36231 = c[0]; 
Value u_36232 = ({ const Value t74903[] = {t_36231, Value(2.8), Value(3.9)}; call(G.S19_4564, undefined, t74903, uint32_t(3)); }); Value M6_36233 = listed({({ const Value t74904 = z_36228; ({ const Value t74905[] = {t_36231}; invoke(t74904, NM(6), SITE(47567), t74905, uint32_t(1)); }); }), ({ const Value t74906 = r_36227; ({ const Value t74907[] = {t_36231}; invoke(t74906, NM(6), SITE(47568), t74907, uint32_t(1)); }); }), ({ const Value t74908 = y_36229; ({ const Value t74909[] = {t_36231}; invoke(t74908, NM(6), SITE(47569), t74909, uint32_t(1)); }); })});
if (truthy(({ const Value t74910[] = {t_36231, Value(2.7), Value(3.9)}; call(G.on6_4565, undefined, t74910, uint32_t(3)); }))) {
(void)({ Value t74913 = element(M6_36233, 1.0); Value t74914 = ({ const Value t74911[] = {add(X_36226, Value(0.5)), add(X_36226, Value(0.72)), u_36232}; call(G.mix24_4559, undefined, t74911, uint32_t(3)); }); Value t74915 = ({ const Value t74912[] = {Value(0.62), Value(0.9), u_36232}; call(G.mix24_4559, undefined, t74912, uint32_t(3)); }); f4698(t74913, t74914, t74915, made(SHAPE(766), {Value(1.0)})); });
}
if ((less(t_36231, Value(3.9), 1) && less(t_36231, Value(12.9), 0))) {
(void)({ Value t74916 = element(M6_36233, 1.0); Value t74917 = add(X_36226, Value(0.74)); f4698(t74916, t74917, Value(0.95), made(SHAPE(766), {Value(1.0)})); });
}
if (less(t_36231, Value(13.0), 1)) {
{
(void)({ const Value t74918 = TX(1092); set(element(M6_36233, 1.0), NM(84), t74918, SITE(47570)); t74918; });
(void)({ const double t74919 = 0.0; set(element(M6_36233, 1.0), NM(93), Value(t74919), SITE(47571)); t74919; });
(void)({ const Value t74920 = TX(969); set(element(M6_36233, 2.0), NM(84), t74920, SITE(47572)); t74920; });
}
}
return made(SHAPE(796), {Value(1.0), M6_36233, listed({Value(function(w4945, "", 1, {X_36226}, 2))}), listed({Value(function(w4947, "", 1, {t_36231, X_36226, u_36232}, 2))})});
}
// bottle 148338
Value f5197(Value c2_37076) { Globals& G = *now_; 
const Value t76493 = c2_37076; needObject(t76493); Value G14_37077 = get(t76493, NM(398), SITE(48567)); Value x02_37078 = add(element(get(G14_37077, NM(826), SITE(48568)), 0.0), Value(0.12)); double sx_37079 = ({ Value t76494 = add(element(get(G14_37077, NM(826), SITE(48569)), 0.0), Value(0.78)); Jmin(num(t76494), (num(element(get(G14_37077, NM(826), SITE(48570)), 1.0)) - 0.28)); }); Value y_37080 = add(get(G14_37077, NM(503), SITE(48571)), Value(0.1));
return made(SHAPE(758), {TX(4227), listed({Value(sx_37079), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_37076, NM(877), SITE(48572)), TX(4227)})}), ({ Arr* t76495 = array(4); t76495->push(listed({Value(0.06), TX(1108)})); t76495->push(listed({Value(1.36), TX(3647), Value((-7.0))})); spread(t76495, ({ const Value t76496[] = {({ const Value t76497[] = {Value(1.62), Value(3.2)}; call(G.backs2_4400, undefined, t76497, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76496, uint32_t(2)); })); t76495->push(listed({Value(3.83), TX(1047)})); Value{t76495}; }), Value(function(w5198, "at", 1, {x02_37078, Value(sx_37079), y_37080, c2_37076}, 0))});
}
// view 148470
Value w5224(const Call& c) { (void)c;   const Value X_37188 = c.fn->held_()[0]; const double s2_37191 = num(c.fn->held_()[1]); const double up6_37186 = num(c.fn->held_()[2]); const Value G14_37184 = c.fn->held_()[3];  Value t_37195 = c[0]; 
return (less(t_37195, Value(8.7), 0) ? listed({add(X_37188, Value((s2_37191 * 0.35))), Value((truthy(up6_37186) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G14_37184, NM(99), SITE(48686)), Value(1.2), Value(1.08)}));
}
// loadCar 156139
Value f5367(Value car3_37798) { Globals& G = *now_; 
Value t_37799 = get(G.host3_4947, NM(907), SITE(49578)); bool on13_37800 = ((({ Value t77804 = get(G.S36_4966, NM(2177), SITE(49579)); equal(t77804, get(G.S36_4966, NM(78), SITE(49580))); }) && less(get(t_37799, NM(2178), SITE(49581)), Value(0.0), 1)) && less(get(t_37799, NM(1780), SITE(49582)), Value(0.0), 1));
if (truthy(({ const bool t77806 = ({ Value t77805 = get(G.S36_4966, NM(2177), SITE(49583)); !equal(t77805, ({ 0.0; undefined; })); }); !t77806 ? Value(t77806) : get(t_37799, NM(2179), SITE(49584)); }))) {
(void)({ Value t77809 = get(G.S36_4966, NM(2176), SITE(49588)); Value t77810 = get(G.S36_4966, NM(2177), SITE(49589)); ({ const Value t77808 = listed({get(t_37799, NM(2179), SITE(49585)), ({ const Value t77807 = global(NM(486), SITE(49586)); invoke(t77807, NM(907), SITE(49587), nullptr, uint32_t(0)); })}); put(t77809, t77810, t77808); t77808; }); });
}
(void)f5371();
(void)({ const Value t77812 = ({ const Value t77811[] = {call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.toSim_3522, undefined, t77811, uint32_t(1)); }); ({ const Value t77813[] = {Value(function(w5368, "", 1, {}, 2))}; invoke(t77812, NM(12), SITE(49590), t77813, uint32_t(1)); }); });
(void)({ const Value t77814 = G.host3_4947; ({ const Value t77815[] = {TX(2863), made(SHAPE(943), {get(get(car3_37798, NM(1983), SITE(49591)), NM(716), SITE(49592)), get(get(car3_37798, NM(1983), SITE(49593)), NM(263), SITE(49594))})}; invoke(t77814, NM(2174), SITE(49595), t77815, uint32_t(2)); }); });
bool out7_37801 = equal(get(G.S36_4966, NM(988), SITE(49596)), TX(2607)); Value full_37802 = ((out7_37801 && !truthy(get(G.S36_4966, NM(2158), SITE(49600)))) ? ({ Obj* t77816 = object(2); copyInto(t77816, get(car3_37798, NM(1983), SITE(49597))); t77816->put(NM(414), ({ Value t77819 = G.S36_4966; ({ const Value t77818 = ({ const Value t77817[] = {car3_37798}; call(G.tankful_4982, undefined, t77817, uint32_t(1)); }); set(t77819, NM(2180), t77818, SITE(49598)); t77818; }); })); Value{t77816}; }) : get(car3_37798, NM(1983), SITE(49599)));
(void)({ const Value t77820 = G.host3_4947; ({ const Value t77821[] = {TX(4350), made(SHAPE(945), {get(G.S36_4966, NM(78), SITE(49601)), Value(equal(get(G.S36_4966, NM(988), SITE(49602)), TX(15))), ((out7_37801 && !truthy(get(G.S36_4966, NM(2158), SITE(49604)))) ? full_37802 : get(car3_37798, NM(1983), SITE(49603))), get(car3_37798, NM(1938), SITE(49605)), get(car3_37798, NM(2159), SITE(49606)), get(car3_37798, NM(1405), SITE(49607)), f5366(get(G.S36_4966, NM(78), SITE(49608)))})}; invoke(t77820, NM(2174), SITE(49609), t77821, uint32_t(2)); }); });
(void)({ const Value t77822 = G.host3_4947; ({ const Value t77823[] = {TX(2552), made(SHAPE(946), {Value(46.0), Value(double((equal(get(G.S36_4966, NM(988), SITE(49610)), TX(2058)) && !truthy(get(G.S36_4966, NM(2158), SITE(49611))))))})}; invoke(t77822, NM(2174), SITE(49612), t77823, uint32_t(2)); }); });
(void)({ const bool t77824 = false; set(G.S36_4966, NM(2181), Value(t77824), SITE(49613)); t77824; });
if (truthy(({ const bool t77829 = on13_37800; t77829 ? Value(t77829) : ({ const Value t77828 = ({ Value t77826; t77826 = ({ const Value t77827 = get(G.S36_4966, NM(2158), SITE(49614)); if (t77827.none()) goto L77825; get(t77827, NM(304), SITE(49615)); }); L77825: t77826; }); !truthy(t77828) ? t77828 : Value(!truthy(get(get(get(G.S36_4966, NM(2158), SITE(49616)), NM(304), SITE(49617)), NM(431), SITE(49618)))); }); }))) {
(void)({ const Value t77830 = G.host3_4947; ({ const Value t77831[] = {TX(2939), made(SHAPE(947), {Value(false)})}; invoke(t77830, NM(2174), SITE(49619), t77831, uint32_t(2)); }); });
} else {
if (({ Value t77832 = get(G.S36_4966, NM(2177), SITE(49620)); !equal(t77832, get(G.S36_4966, NM(78), SITE(49621))); })) {
(void)({ const Value t77833 = G.host3_4947; ({ const Value t77834[] = {TX(4351), made(SHAPE(55), {Value(false)})}; invoke(t77833, NM(2174), SITE(49622), t77834, uint32_t(2)); }); });
}
}
(void)({ Value t77836 = G.S36_4966; ({ const Value t77835 = get(G.S36_4966, NM(78), SITE(49623)); set(t77836, NM(2177), t77835, SITE(49624)); t77835; }); });
(void)({ Value t77839 = G.S36_4966; ({ const Value t77838 = ({ const Value t77837 = global(NM(997), SITE(49625)); invoke(t77837, NM(907), SITE(49626), nullptr, uint32_t(0)); }); set(t77839, NM(2182), t77838, SITE(49627)); t77838; }); });
(void)({ const Value t77841 = ({ const Value t77840 = G.runs3_5135; invoke(t77840, NM(2183), SITE(49628), nullptr, uint32_t(0)); }); ({ const Value t77842[] = {Value(function(w5369, "", 1, {}, 2))}; invoke(t77841, NM(12), SITE(49629), t77842, uint32_t(1)); }); });
Value w_37803 = (truthy(get(G.S36_4966, NM(2158), SITE(49635))) ? ({ const Value t77843 = G.runs3_5135; invoke(t77843, NM(1880), SITE(49630), nullptr, uint32_t(0)); }) : ({ const bool t77845 = equal(get(get(G.S36_4966, NM(2184), SITE(49631)), NM(2185), SITE(49632)), Value(2.0)); !t77845 ? Value(t77845) : ({ Value t77844 = get(G.S36_4966, NM(1880), SITE(49633)); element(t77844, get(G.S36_4966, NM(78), SITE(49634))); }); }));
if (truthy(w_37803)) {
(void)({ const Value t77846 = w_37803; ({ const Value t77847[] = {Value(function(w5370, "", 2, {}, 2))}; invoke(t77846, NM(12), SITE(49636), t77847, uint32_t(1)); }); });
}
return undefined;
}
// dec 1152
Value w5575(const Call& c) { (void)c; Value self = c.self;    Value kind3_38643 = c[0]; Value t80677 = c[1]; if (t80677.undef()) t80677 = Value(0.0); Value d_38644 = t80677; 
return Value(Jmax(0.0, num(add(d_38644, ({ const Value t80678 = element(element(get(self, NM(524), SITE(52473)), kind3_38643), 3.0); truthy(t80678) ? t80678 : Value(0.0); })))));
}
// setCar 1688
Value w5634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_38843 = c[0]; 
(void)({ const Value t81239 = get(self, NM(726), SITE(53031)); invoke(t81239, NM(149), SITE(53032), nullptr, uint32_t(0)); });
Value all6_38844 = ({ const Value t81240 = global(NM(2), SITE(53033)); ({ const Value t81241[] = {({ const Value t81245 = ({ const Value t81243 = ({ const Value t81242[] = {car3_38843}; call(G.channels_135, undefined, t81242, uint32_t(1)); }); ({ const Value t81244[] = {Value(function(w5635, "", 1, {}, 2))}; invoke(t81243, NM(447), SITE(53034), t81244, uint32_t(1)); }); }); ({ const Value t81246[] = {Value(function(w5636, "", 1, {}, 2))}; invoke(t81245, NM(41), SITE(53035), t81246, uint32_t(1)); }); })}; invoke(t81240, NM(1053), SITE(53036), t81241, uint32_t(1)); }); });
Value want_38845 = ({ const Value t81249 = get(self, NM(2169), SITE(53037)); truthy(t81249) ? t81249 : ({ const Value t81247 = G.SIDE_STD_148; ({ const Value t81248[] = {Value(function(w5637, "", 1, {car3_38843}, 2))}; invoke(t81247, NM(41), SITE(53038), t81248, uint32_t(1)); }); }); });
(void)(want_38845 = ({ const Value t81251 = ({ Arr* t81250 = array(1); spread(t81250, want_38845); Value{t81250}; }); ({ const Value t81252[] = {Value(function(w5638, "", 2, {}, 2))}; invoke(t81251, NM(21), SITE(53039), t81252, uint32_t(1)); }); }));
(void)({ const Value t81259 = ({ const Value t81257 = ({ const Value t81255 = ({ const Value t81253 = want_38845; ({ const Value t81254[] = {Value(function(w5639, "", 1, {car3_38843, all6_38844}, 2))}; invoke(t81253, NM(41), SITE(53040), t81254, uint32_t(1)); }); }); ({ const Value t81256[] = {global(NM(476), SITE(53041))}; invoke(t81255, NM(4), SITE(53042), t81256, uint32_t(1)); }); }); ({ const Value t81258[] = {Value(0.0), Value(8.0)}; invoke(t81257, NM(187), SITE(53043), t81258, uint32_t(2)); }); }); set(self, NM(99), t81259, SITE(53044)); t81259; });
(void)({ const Value t81263 = ({ const Value t81260[] = {({ const Value t81261 = get(self, NM(99), SITE(53045)); ({ const Value t81262[] = {Value(function(w5640, "", 1, {}, 2))}; invoke(t81261, NM(41), SITE(53046), t81262, uint32_t(1)); }); })}; construct(global(NM(428), SITE(53047)), t81260, uint32_t(1)); }); set(self, NM(415), t81263, SITE(53048)); t81263; });
(void)({ const bool t81264 = true; set(get(self, NM(81), SITE(53049)), NM(2228), Value(t81264), SITE(53050)); t81264; });
return undefined;
}
// function 2535
Value w5736(const Call& c) { (void)c;   const Value p_39387 = c.fn->held_()[0]; const Value dim6_39393 = c.fn->held_()[1]; const Value W6_39392 = c.fn->held_()[2]; const Value clamp50_39112 = c.fn->held_()[3];  const Value t82538 = listOf(c[0]); Value n3_39394 = element(t82538, 0.0); Value s2_39395 = element(t82538, 1.0); Value f3_39396 = element(t82538, 2.0); Value i_39397 = c[1]; 
double y_39398 = ((-35.0) + (num(i_39397) * 34.0));
(void)({ const Value t82539 = p_39387; ({ const Value t82540[] = {n3_39394, Value((-131.0)), Value(y_39398), Value(7.0), dim6_39393, made(SHAPE(1040), {TX(35), Value(30.0), Value(9.0)})}; invoke(t82539, NM(565), SITE(53932), t82540, uint32_t(6)); }); });
(void)({ const Value t82541 = p_39387; ({ const Value t82542[] = {s2_39395, Value((-131.0)), Value((y_39398 + 9.5)), Value(10.0), W6_39392, made(SHAPE(1041), {TX(35), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t82541, NM(60), SITE(53933), t82542, uint32_t(6)); }); });
(void)({ const Value t82543 = p_39387; ({ const Value t82544[] = {Value((-131.0)), Value((y_39398 + 16.5)), Value(32.0), Value(2.2), TX(4997)}; invoke(t82543, NM(227), SITE(53934), t82544, uint32_t(5)); }); });
(void)({ const Value t82545 = p_39387; ({ const Value t82546[] = {Value((-131.0)), Value((y_39398 + 16.5)), Value((32.0 * num(({ const Value t82547[] = {f3_39396}; call(clamp50_39112, undefined, t82547, uint32_t(1)); })))), Value(2.2), ((equal(n3_39394, TX(4751)) ? less(f3_39396, Value(0.12), 0) : less(f3_39396, Value(0.92), 1)) ? TX(4989) : W6_39392)}; invoke(t82545, NM(227), SITE(53935), t82546, uint32_t(5)); }); });
return undefined;
}
// max 2901
Value w5761(const Call& c) { (void)c;      
return Value(7000.0);
}
// function 2927
Value w5764(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_39597 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_39602 = c.fn->held_()[3]; const Value hub2_39603 = c.fn->held_()[4];  Value f3_39604 = c[0]; Value i_39605 = c[1]; 
const Value t83087 = listOf(element(get(self, NM(1121), SITE(54256)), i_39605)); Value X_39606 = element(t83087, 0.0); Value y_39607 = element(t83087, 1.0);
(void)({ const Value t83088 = p_39597; ({ const Value t83089[] = {Value((num(X_39606) - 12.0)), y_39607, ({ const Value t83090[] = {Value((110.0 - (90.0 * num(({ const Value t83091[] = {f3_39604, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t83091, uint32_t(3)); })))))}; call(clk2_39110, undefined, t83090, uint32_t(1)); }), TX(4826), Value(33.0), Value(2.4), N8_39602, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t83088, NM(522), SITE(54257), t83089, uint32_t(9)); }); });
(void)({ const Value t83092 = p_39597; ({ const Value t83093[] = {Value((num(X_39606) - 12.0)), y_39607, Value(6.0), hub2_39603}; invoke(t83092, NM(207), SITE(54258), t83093, uint32_t(4)); }); });
return undefined;
}
// live 3995
Value w5860(const Call& c) { (void)c; Value self = c.self;  const Value volt2_39118 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value oilP2_39113 = c.fn->held_()[2]; const Value fuel2_39116 = c.fn->held_()[3]; const Value clk2_39110 = c.fn->held_()[4]; const Value clamp50_39112 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6]; const Value SOFT7_39127 = c.fn->held_()[7];  Value p_40300 = c[0]; Value S37_40301 = c[1]; Value D9_40302 = c[2]; Value v_40303 = c[3]; 
Value t_40304 = get(v_40303, NM(93), SITE(55184)); Value N8_40305 = TX(4741); Value hub2_40306 = TX(5066); Value x_40307 = get(p_40300, NM(0), SITE(55185));
(void)({ const Value t84726 = listed({({ const Value t84722[] = {t_40304}; call(volt2_39118, undefined, t84722, uint32_t(1)); }), ({ const Value t84723[] = {t_40304}; call(water5_39115, undefined, t84723, uint32_t(1)); }), ({ const Value t84724[] = {t_40304}; call(oilP2_39113, undefined, t84724, uint32_t(1)); }), ({ const Value t84725[] = {t_40304, D9_40302}; call(fuel2_39116, undefined, t84725, uint32_t(2)); })}); ({ const Value t84727[] = {Value(function(w5861, "", 2, {clk2_39110, clamp50_39112, p_40300, N8_40305, self}, 2))}; invoke(t84726, NM(12), SITE(55186), t84727, uint32_t(1)); }); });
(void)({ const Value t84733 = listed({listed({TX(4818), ({ const Value t84728 = get(v_40303, NM(171), SITE(55187)); !truthy(t84728) ? t84728 : Value(!!truthy(get(t_40304, NM(2445), SITE(55188)))); })}), listed({TX(5092), ({ const Value t84729 = get(v_40303, NM(171), SITE(55189)); !truthy(t84729) ? t84729 : Value(!truthy(get(t_40304, NM(2178), SITE(55190)))); })}), listed({TX(5092), ({ const Value t84732 = ({ const Value t84730 = get(v_40303, NM(171), SITE(55191)); !truthy(t84730) ? t84730 : get(t_40304, NM(2178), SITE(55192)); }); !truthy(t84732) ? t84732 : Value(less(({ const Value t84731 = get(t_40304, NM(2419), SITE(55193)); truthy(t84731) ? t84731 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5092), Value(!!truthy(get(t_40304, NM(522), SITE(55194))))})}); ({ const Value t84734[] = {Value(function(w5862, "", 2, {p_40300}, 2))}; invoke(t84733, NM(12), SITE(55195), t84734, uint32_t(1)); }); });
(void)f5693(p_40300, get(v_40303, NM(867), SITE(55196)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t84735 = p_40300; ({ const Value t84736[] = {get(U2_39121, NM(86), SITE(55197)), Value(67.0), Value(33.0), Value(7.0), TX(5357), made(SHAPE(96), {Value(4.0)})}; invoke(t84735, NM(565), SITE(55198), t84736, uint32_t(6)); }); });
(void)({ Value t84739 = get(v_40303, NM(57), SITE(55199)); f5693(p_40300, t84739, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t84737 = v_40303; ({ const Value t84738[] = {TX(4776), TX(5204)}; invoke(t84737, NM(196), SITE(55200), t84738, uint32_t(2)); }); }), undefined, SOFT7_39127); });
for (Walk t84740(listed({listed({Value(67.0), ({ const Value t84742[] = {Value(((-110.0) + (2.75 * (num(({ const Value t84743[] = {Value((num(get(v_40303, NM(1739), SITE(55201))) / 1.609)), Value(0.0), Value(88.0)}; call(clamp50_39112, undefined, t84743, uint32_t(3)); })) - 5.0))))}; call(clk2_39110, undefined, t84742, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t84744 = p_40300; ({ const Value t84745[] = {S37_40301, get(v_40303, NM(28), SITE(55202))}; invoke(t84744, NM(1353), SITE(55203), t84745, uint32_t(2)); }); })})})); t84740.next();) { const Value t84741 = listOf(t84740.now()); Value X_40319 = element(t84741, 0.0); Value w_40320 = element(t84741, 1.0);
{
(void)({ const Value t84746 = p_40300; ({ const Value t84747[] = {X_40319, Value(6.0), w_40320, TX(4797), Value(55.0), Value(4.4), N8_40305, Value(0.0)}; invoke(t84746, NM(522), SITE(55204), t84747, uint32_t(8)); }); });
(void)({ const Value t84748 = p_40300; ({ const Value t84749[] = {X_40319, Value(6.0), add(w_40320, Value(M_PI)), TX(915), Value(17.0), Value(3.6), TX(4945), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84748, NM(522), SITE(55205), t84749, uint32_t(9)); }); });
(void)({ const Value t84750 = p_40300; ({ const Value t84751[] = {X_40319, Value(6.0), Value(10.5), hub2_40306}; invoke(t84750, NM(207), SITE(55206), t84751, uint32_t(4)); }); });
(void)({ const Value t84752 = p_40300; ({ const Value t84753[] = {X_40319, Value(6.0), Value(10.5), Value(0.8), TX(4777)}; invoke(t84752, NM(306), SITE(55207), t84753, uint32_t(5)); }); });
}
}
return undefined;
}
// back 5461
Value w5958(const Call& c) { Globals& G = *now_; (void)c;     Value p_40900 = c[0]; Value S37_40901 = c[1]; Value D9_40902 = c[2]; 
(void)({ const Value t86034 = p_40900; ({ const Value t86035[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -112.0, 56.0, -96.0, 142.0, -78.0, 142.0, 78.0, 56.0, 96.0, -44.0, 112.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(4828), TX(5509), Value(1.4)}; invoke(t86034, NM(242), SITE(56037), t86035, uint32_t(5)); }); });
for (Walk t86036(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t86036.next();) { const Value t86037 = listOf(t86036.now()); Value px3_40903 = element(t86037, 0.0); Value py2_40904 = element(t86037, 1.0); Value r_40905 = element(t86037, 2.0);
(void)({ const Value t86038 = p_40900; ({ const Value t86039[] = {px3_40903, py2_40904, r_40905, TX(4262)}; invoke(t86038, NM(207), SITE(56038), t86039, uint32_t(4)); }); });
}
(void)({ const Value t86040 = p_40900; ({ const Value t86041[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(5510)}; invoke(t86040, NM(306), SITE(56039), t86041, uint32_t(5)); }); });
(void)({ const Value t86042 = p_40900; ({ const Value t86043[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(231), TX(4959)}; invoke(t86042, NM(650), SITE(56040), t86043, uint32_t(5)); }); });
(void)({ const Value t86044 = p_40900; ({ const Value t86045[] = {S37_40901, get(S37_40901, NM(1067), SITE(56041)), get(S37_40901, NM(252), SITE(56042)), Value(88.0), Value(7.0), TX(5511)}; invoke(t86044, NM(869), SITE(56043), t86045, uint32_t(6)); }); });
(void)({ const Value t86046 = p_40900; ({ const Value t86047[] = {S37_40901, Value(92.0), made(SHAPE(1023), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5512), TX(5512), TX(5513)})})}; invoke(t86046, NM(2431), SITE(56044), t86047, uint32_t(3)); }); });
(void)({ const Value t86048 = p_40900; ({ const Value t86049[] = {S37_40901, Value(65.0), Value(15.0), TX(5512), made(SHAPE(1021), {({ Obj* t86050 = object(2); copyInto(t86050, G.SANS_189); t86050->put(NM(2423), Value(0.14)); Value{t86050}; }), TX(5429)})}; invoke(t86048, NM(2432), SITE(56045), t86049, uint32_t(5)); }); });
(void)({ const Value t86051 = p_40900; ({ const Value t86052[] = {add(add(TX(5514), get(S37_40901, NM(2433), SITE(56046))), TX(4702)), Value((-44.0)), Value(28.0), Value(8.5), TX(5515), made(SHAPE(956), {Value(1.0)})}; invoke(t86051, NM(565), SITE(56047), t86052, uint32_t(6)); }); });
(void)({ const Value t86053 = p_40900; ({ const Value t86054[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(4812), TX(4813)}; invoke(t86053, NM(204), SITE(56048), t86054, uint32_t(7)); }); });
for (Walk t86055(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t86057[] = {D9_40902}; call(G.two_183, undefined, t86057, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(4755)}), listed({Value(94.0), Value(55.0), TX(3546)})})); t86055.next();) { const Value t86056 = listOf(t86055.now()); Value x_40906 = element(t86056, 0.0); Value y_40907 = element(t86056, 1.0); Value n3_40908 = element(t86056, 2.0);
(void)({ const Value t86058 = p_40900; ({ const Value t86059[] = {x_40906, y_40907, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1068), {Value(4.0), n3_40908, (equal(n3_40908, TX(3546)) ? null : TX(5516)), TX(5509), Value(8.0), Value(0.56)})}; invoke(t86058, NM(1140), SITE(56049), t86059, uint32_t(6)); }); });
}
return undefined;
}
// up 5809
Value w5978(const Call& c) { (void)c;     Value f3_41033 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_41033) * 1.5)))));
}
// live 6010
Value w5996(const Call& c) { Globals& G = *now_; (void)c;     Value p_41124 = c[0]; Value S37_41125 = c[1]; Value D9_41126 = c[2]; Value v_41127 = c[3]; 
Value J4_41128 = made(SHAPE(1084), {Value(0.62), Value(0.12), Value(0.9), TX(70), Value(0.06)});
(void)({ const Value t86889 = p_41124; ({ const Value t86890[] = {get(v_41127, NM(57), SITE(56554)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t86891 = v_41127; ({ const Value t86892[] = {TX(5668), TX(5676)}; invoke(t86891, NM(196), SITE(56555), t86892, uint32_t(2)); }); }), ({ Obj* t86893 = object(2); copyInto(t86893, J4_41128); t86893->put(NM(2400), Value(32.0)); Value{t86893}; })}; invoke(t86889, NM(2430), SITE(56556), t86890, uint32_t(6)); }); });
(void)({ const Value t86894 = p_41124; ({ const Value t86895[] = {get(v_41127, NM(867), SITE(56557)), Value(14.0), Value(73.0), Value(20.0), TX(5668), ({ Obj* t86896 = object(2); copyInto(t86896, J4_41128); t86896->put(NM(2400), Value(38.0)); Value{t86896}; })}; invoke(t86894, NM(2430), SITE(56558), t86895, uint32_t(6)); }); });
(void)({ const Value t86897 = p_41124; ({ const Value t86898[] = {get(v_41127, NM(2439), SITE(56559)), Value(52.0), Value(76.0), Value(9.0), TX(5668), made(SHAPE(1062), {TX(4336), Value(700.0), Value(26.0)})}; invoke(t86897, NM(60), SITE(56560), t86898, uint32_t(6)); }); });
Value x_41129 = get(p_41124, NM(0), SITE(56561)); Value on13_41130 = get(v_41127, NM(200), SITE(56562));
if (truthy(on13_41130)) {
{
(void)({ const double t86899 = 0.3; set(x_41129, NM(151), Value(t86899), SITE(56563)); t86899; });
(void)({ const Value t86900 = p_41124; ({ const Value t86901[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(5596)}; invoke(t86900, NM(207), SITE(56564), t86901, uint32_t(4)); }); });
(void)({ const double t86902 = 1.0; set(x_41129, NM(151), Value(t86902), SITE(56565)); t86902; });
}
}
(void)({ const Value t86903 = (truthy(on13_41130) ? TX(5116) : TX(3532)); set(x_41129, NM(49), t86903, SITE(56566)); t86903; });
(void)({ const Value t86904 = x_41129; invoke(t86904, NM(132), SITE(56567), nullptr, uint32_t(0)); });
(void)({ const Value t86905 = x_41129; ({ const Value t86906[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU3_166)}; invoke(t86905, NM(133), SITE(56568), t86906, uint32_t(7)); }); });
(void)({ const Value t86907 = x_41129; invoke(t86907, NM(134), SITE(56569), nullptr, uint32_t(0)); });
(void)({ const Value t86908 = p_41124; ({ const Value t86909[] = {TX(5677), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t86908, NM(195), SITE(56570), t86909, uint32_t(6)); }); });
(void)({ const Value t86910 = x_41129; invoke(t86910, NM(54), SITE(56571), nullptr, uint32_t(0)); });
(void)({ const Value t86911 = x_41129; ({ const Value t86912[] = {Value((-2.0)), Value((-8.0))}; invoke(t86911, NM(153), SITE(56572), t86912, uint32_t(2)); }); });

double a2_41132 = (num(({ const Value t86913 = p_41124; ({ const Value t86914[] = {S37_41125, get(v_41127, NM(28), SITE(56573))}; invoke(t86913, NM(1353), SITE(56574), t86914, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t86915 = x_41129; invoke(t86915, NM(54), SITE(56575), nullptr, uint32_t(0)); });
(void)({ const Value t86916 = x_41129; ({ const Value t86917[] = {Value(1.4), Value(2.4)}; invoke(t86916, NM(153), SITE(56576), t86917, uint32_t(2)); }); });
(void)({ const Value t86918 = x_41129; ({ const Value t86919[] = {Value(a2_41132)}; invoke(t86918, NM(526), SITE(56577), t86919, uint32_t(1)); }); });
(void)f5997(TX(5678), x_41129);
(void)({ const Value t86920 = x_41129; invoke(t86920, NM(61), SITE(56578), nullptr, uint32_t(0)); });
(void)({ const Value t86921 = x_41129; ({ const Value t86922[] = {Value(a2_41132)}; invoke(t86921, NM(526), SITE(56579), t86922, uint32_t(1)); }); });
(void)f5997(TX(5679), x_41129);
(void)({ const Value t86923 = x_41129; invoke(t86923, NM(61), SITE(56580), nullptr, uint32_t(0)); });
(void)({ const Value t86924 = p_41124; ({ const Value t86925[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(5680)}; invoke(t86924, NM(207), SITE(56581), t86925, uint32_t(4)); }); });
(void)({ const Value t86926 = p_41124; ({ const Value t86927[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(5681)}; invoke(t86926, NM(207), SITE(56582), t86927, uint32_t(4)); }); });
return undefined;
}
// live 6573
Value w6052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41382 = c[0]; Value S37_41383 = c[1]; Value D9_41384 = c[2]; Value v_41385 = c[3]; 
Value x_41386 = get(p_41382, NM(0), SITE(57066));
if (truthy(get(v_41385, NM(171), SITE(57067)))) {
{
(void)({ const double t87693 = Jmod(num(({ Value t87692 = ({ const Value t87689 = get(D9_41384, NM(493), SITE(57068)); truthy(t87689) ? t87689 : Value(0.0); }); add(t87692, Value(({ Value t87691 = ({ const Value t87690[] = {Value((num(get(v_41385, NM(1739), SITE(57069))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp3_167, undefined, t87690, uint32_t(3)); }); (num(t87691) * num(get(v_41385, NM(2273), SITE(57070)))); }))); })), 1.0); set(D9_41384, NM(493), Value(t87693), SITE(57071)); t87693; });
{ double i_41388 = 0.0;
for (; (i_41388 < 4.0); (i_41388 = (i_41388 + 1.0))) {
{
double f3_41389 = Jpow((num(({ double t87695 = i_41388; add(Value(t87695), get(D9_41384, NM(493), SITE(57072))); })) / 4.0), 2.0); double y_41390 = ((-32.0) + (122.0 * f3_41389)); double h4_41391 = (2.0 + (15.0 * f3_41389));
(void)({ const Value t87696 = p_41382; ({ const Value t87697[] = {Value(((-0.6) - (2.0 * f3_41389))), Value(y_41390), Value((1.2 + (4.0 * f3_41389))), Value(Jmin(h4_41391, (89.0 - y_41390))), TX(5825)}; invoke(t87696, NM(227), SITE(57073), t87697, uint32_t(5)); }); });
}
} }
(void)({ const Value t87698 = p_41382; ({ const Value t87699[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(5817), TX(5821), Value(1.8)}; invoke(t87698, NM(242), SITE(57074), t87699, uint32_t(5)); }); });
(void)({ const Value t87700 = p_41382; ({ const Value t87701[] = {TX(5821), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t87700, NM(195), SITE(57075), t87701, uint32_t(6)); }); });
for (Walk t87702(listed({Value((-1.0)), Value(1.0)})); t87702.next();) { Value m3_41392 = t87702.now();
{
(void)({ const Value t87703 = p_41382; ({ const Value t87704[] = {Value(((num(m3_41392) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_41385, NM(93), SITE(57076)), NM(510), SITE(57077)), Value(0.05), 1) ? TX(5826) : TX(5821))}; invoke(t87703, NM(227), SITE(57078), t87704, uint32_t(5)); }); });
(void)({ const Value t87705 = p_41382; ({ const Value t87706[] = {Value(((num(m3_41392) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(5821)}; invoke(t87705, NM(227), SITE(57079), t87706, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t87707[] = {Value(26.0), Value(function(w6053, "", 2, {v_41385, S37_41383, p_41382, self}, 2))}; call(G.rowOf_198, undefined, t87707, uint32_t(2)); });
Value b_41387 = (truthy(get(v_41385, NM(186), SITE(57082))) ? Value(1.0) : (truthy(get(v_41385, NM(171), SITE(57081))) ? ({ const Value t87708[] = {({ const Value t87709[] = {get(v_41385, NM(93), SITE(57080)), D9_41384}; call(G.press_181, undefined, t87709, uint32_t(2)); })}; call(G.clamp3_167, undefined, t87708, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t87710[] = {Value(14.0), Value(function(w6054, "", 2, {b_41387, p_41382, self}, 2))}; call(G.rowOf_198, undefined, t87710, uint32_t(2)); });
(void)({ const Value t87711 = p_41382; ({ const Value t87712[] = {get(v_41385, NM(2455), SITE(57083)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(5827), TX(5828), made(SHAPE(1025), {Value(4.0), Value(60.0)})}; invoke(t87711, NM(2438), SITE(57084), t87712, uint32_t(7)); }); });
(void)({ const Value t87713 = p_41382; ({ const Value t87714[] = {get(v_41385, NM(867), SITE(57085)), Value(30.0), Value((-69.0)), Value(27.0), TX(5827), TX(5828), made(SHAPE(1025), {Value(3.0), Value(58.0)})}; invoke(t87713, NM(2438), SITE(57086), t87714, uint32_t(7)); }); });
(void)({ const Value t87715 = p_41382; ({ const Value t87716[] = {get(v_41385, NM(2439), SITE(57087)), Value(75.0), Value((-60.0)), Value(8.4), TX(5822), made(SHAPE(1024), {Value(26.0)})}; invoke(t87715, NM(60), SITE(57088), t87716, uint32_t(6)); }); });
(void)({ const Value t87717 = p_41382; ({ const Value t87718[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(5829), TX(5818), Value(1.2)}; invoke(t87717, NM(204), SITE(57089), t87718, uint32_t(8)); }); });
(void)({ const Value t87719 = p_41382; ({ const Value t87720[] = {get(v_41385, NM(57), SITE(57090)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t87721 = v_41385; ({ const Value t87722[] = {TX(5827), TX(5830)}; invoke(t87721, NM(196), SITE(57091), t87722, uint32_t(2)); }); }), TX(5824), made(SHAPE(1024), {Value(28.0)})}; invoke(t87719, NM(2438), SITE(57092), t87720, uint32_t(7)); }); });
return undefined;
}
// make 7581
Value w6136(const Call& c) { Globals& G = *now_; (void)c;     Value r_41761 = c[0]; Value g_41762 = c[1]; Value b_41763 = c[2]; Value n3_41764 = c[3]; 
Value cv_41765 = ({ const Value t88743 = global(NM(30), SITE(57924)); ({ const Value t88744[] = {TX(303)}; invoke(t88743, NM(591), SITE(57925), t88744, uint32_t(1)); }); });
(void)({ const double t88746 = ({ const double t88745 = G.S2_227; set(cv_41765, NM(338), Value(t88745), SITE(57926)); t88745; }); set(cv_41765, NM(51), Value(t88746), SITE(57927)); t88746; });
Value c2_41766 = ({ const Value t88747 = cv_41765; ({ const Value t88748[] = {TX(304)}; invoke(t88747, NM(592), SITE(57928), t88748, uint32_t(1)); }); });
if (!truthy(({ Value t88750; t88750 = ({ const Value t88751 = c2_41766; if (t88751.none()) goto L88749; get(t88751, NM(236), SITE(57929)); }); L88749: t88750; }))) {
return null;
}
double turn4_41767 = (num(n3_41764) * 2.1); double q2_41768 = (1.0 + (0.12 * (num(n3_41764) - 1.0)));
for (Walk t88752(({ const Value t88755 = G.LOBES_228; invoke(t88755, NM(3), SITE(57930), nullptr, uint32_t(0)); })); t88752.next();) { const Value t88753 = listOf(t88752.now()); Value i_41769 = element(t88753, 0.0); const Value t88754 = listOf(element(t88753, 1.0)); Value x_41770 = element(t88754, 0.0); Value y_41771 = element(t88754, 1.0); Value w_41772 = element(t88754, 2.0);
{
double X_41773 = ({ double t88758 = (G.S2_227 / 2.0); (t88758 + ((({ double t88757 = ({ double t88756 = (num(x_41770) * std::cos(turn4_41767)); (t88756 - (num(y_41771) * std::sin(turn4_41767))); }); (t88757 * G.S2_227); }) / 2.0) * q2_41768)); }); double Y_41774 = ({ double t88761 = (G.S2_227 / 2.0); (t88761 + (({ double t88760 = ({ double t88759 = (num(x_41770) * std::sin(turn4_41767)); (t88759 + (num(y_41771) * std::cos(turn4_41767))); }); (t88760 * G.S2_227); }) / 2.0)); }); double R3_41775 = ({ double t88763 = ((num(w_41772) * G.S2_227) / 2.0); (t88763 * (1.0 + (0.1 * (Jmod(({ double t88762 = (num(i_41769) * 7.0); (t88762 + (num(n3_41764) * 3.0)); }), 3.0) - 1.0)))); }); Value t_41776 = ({ const Value t88764 = c2_41766; ({ const Value t88765[] = {Value(X_41773), Value(Y_41774), Value(0.0), Value(X_41773), Value(Y_41774), Value(R3_41775)}; invoke(t88764, NM(236), SITE(57931), t88765, uint32_t(6)); }); });
(void)({ const Value t88766 = t_41776; ({ const Value t88767[] = {Value(0.0), glue({TX(73), r_41761, TX(25), g_41762, TX(25), b_41763, TX(5951)})}; invoke(t88766, NM(226), SITE(57932), t88767, uint32_t(2)); }); });
(void)({ const Value t88768 = t_41776; ({ const Value t88769[] = {Value(0.55), glue({TX(73), r_41761, TX(25), g_41762, TX(25), b_41763, TX(1348)})}; invoke(t88768, NM(226), SITE(57933), t88769, uint32_t(2)); }); });
(void)({ const Value t88770 = t_41776; ({ const Value t88771[] = {Value(1.0), glue({TX(73), r_41761, TX(25), g_41762, TX(25), b_41763, TX(241)})}; invoke(t88770, NM(226), SITE(57934), t88771, uint32_t(2)); }); });
(void)({ const Value t88772 = t_41776; set(c2_41766, NM(49), t88772, SITE(57935)); t88772; });
(void)({ const Value t88773 = c2_41766; ({ const Value t88774[] = {Value(0.0), Value(0.0), Value(G.S2_227), Value(G.S2_227)}; invoke(t88773, NM(235), SITE(57936), t88774, uint32_t(4)); }); });
}
}
return cv_41765;
}
// function 7672
Value w6139(const Call& c) { (void)c;   const Value l_41786 = c.fn->held_()[0];  Value c2_41787 = c[0]; 
(void)({ const Value t88779 = c2_41787; invoke(t88779, NM(132), SITE(57937), nullptr, uint32_t(0)); });
for (Walk t88780(l_41786); t88780.next();) { Value p_41788 = t88780.now();
(void)({ const Value t88781 = p_41788; ({ const Value t88782[] = {Value(function(w6140, "", 2, {c2_41787}, 2))}; invoke(t88781, NM(12), SITE(57938), t88782, uint32_t(1)); }); });
}
return undefined;
}
// constructor 8960
Value w6197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_41983 = c[0]; 
(void)({ const Value t89026 = w_41983; set(self, NM(32), t89026, SITE(58104)); t89026; });
(void)({ const Value t89027 = construct(global(NM(369), SITE(58105)), nullptr, uint32_t(0)); set(self, NM(1573), t89027, SITE(58106)); t89027; });
(void)({ const Value t89030 = ({ const Value t89029 = ({ Value t89028 = G.WATERS_314; element(t89028, get(get(w_41983, NM(62), SITE(58107)), NM(1), SITE(58108))); }); truthy(t89029) ? t89029 : Value(object()); }); set(self, NM(926), t89030, SITE(58109)); t89030; });
return self;
}
// function 9002
Value w6203(const Call& c) { (void)c;   const Value b_42019 = c.fn->held_()[0];  Value q2_42029 = c[0]; 
return ({ Value t89104 = get(b_42019, NM(81), SITE(58185)); add(t89104, Value((num(q2_42029) * num(get(b_42019, NM(314), SITE(58186)))))); });
}
// pane 9378
Value w6231(const Call& c) { Globals& G = *now_; (void)c;     Value K_42138 = c[0]; Value h4_42139 = c[1]; 
return ({ const Value t89310 = K_42138; ({ const Value t89311[] = {({ const Value t89312 = K_42138; ({ const Value t89313[] = {({ const Value t89314 = K_42138; ({ const Value t89315[] = {({ const Value t89316 = get(K_42138, NM(190), SITE(58364)); ({ const Value t89317[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t89316, NM(229), SITE(58365), t89317, uint32_t(1)); }); }), get(get(K_42138, NM(190), SITE(58366)), NM(62), SITE(58367)), Value(0.3)}; invoke(t89314, NM(189), SITE(58368), t89315, uint32_t(3)); }); }), G.WARM4_330, Value((0.92 * num(({ const Value t89318 = get(K_42138, NM(190), SITE(58369)); ({ const Value t89319[] = {h4_42139, Value(Jmod((num(h4_42139) * 7.31), 1.0))}; invoke(t89318, NM(231), SITE(58370), t89319, uint32_t(2)); }); }))))}; invoke(t89312, NM(189), SITE(58371), t89313, uint32_t(3)); }); })}; invoke(t89310, NM(188), SITE(58372), t89311, uint32_t(1)); }); });
}
// oldfront 10468
Value w6320(const Call& c) { Globals& G = *now_; (void)c;     Value K_42706 = c[0]; Value l_42707 = c[1]; Value T4_42708 = c[2]; 
Value p_42709 = element(l_42707, 0.0); Value P14_42710 = f89(K_42706, made(SHAPE(29), {get(p_42709, NM(0), SITE(59291)), get(p_42709, NM(33), SITE(59292)), get(T4_42708, NM(191), SITE(59293)), ({ const Value t90826[] = {K_42706, get(T4_42708, NM(74), SITE(59294))}; call(G.matAt_381, undefined, t90826, uint32_t(2)); }), get(T4_42708, NM(196), SITE(59295)), get(T4_42708, NM(97), SITE(59296))}), undefined); double G14_42711 = 58.0;
double a2_42712 = 0.0; Box* e_42713 = box(Value(0.0));
if (less(({ const Value t90827 = T4_42708; ({ const Value t90828[] = {Value(3.0)}; invoke(t90827, NM(97), SITE(59297), t90828, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t90829 = P14_42710; ({ const Value t90830[] = {Value(8.0), Value(0.0), Value(15.0), TX(70), Value(2.0)}; invoke(t90829, NM(221), SITE(59298), t90830, uint32_t(5)); }); });
(void)({ const Value t90831 = P14_42710; ({ const Value t90832[] = {Value(20.0), Value(0.0), Value(17.0), TX(70), Value(5.0)}; invoke(t90831, NM(221), SITE(59299), t90832, uint32_t(5)); }); });
(void)({ const Value t90833 = P14_42710; ({ const Value t90834[] = {Value(34.0), Value(0.0), Value(14.0), TX(70), Value(1.0)}; invoke(t90833, NM(221), SITE(59300), t90834, uint32_t(5)); }); });
(void)({ const Value t90835 = P14_42710; ({ const Value t90836[] = {Value(48.0), Value(0.0), Value(16.0), TX(70), Value(3.0)}; invoke(t90835, NM(221), SITE(59301), t90836, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_42712 < (G14_42711 - 6.0))) {
{
double w_42715 = ({ double t90837 = (G14_42711 - a2_42712); Jmin(t90837, (5.6 + (3.0 * num(f6321(1.0, T4_42708, e_42713))))); });
if (less(f6321(5.0, T4_42708, e_42713), Value(0.13), 0)) {
{
(void)({ double t90839 = a2_42712; double t90840 = Jmin((G14_42711 - a2_42712), 14.0); double t90841 = (15.0 + (4.0 * num(f6321(2.0, T4_42708, e_42713)))); double t90842 = double(i32(num(({ double t90838 = (num(get(T4_42708, NM(192), SITE(59302))) * 9.0); add(Value(t90838), e_42713->v); }))) & i32(1023.0)); f189(P14_42710, t90839, t90840, t90841, t90842, get(T4_42708, NM(191), SITE(59303)), undefined); });
(void)(a2_42712 = ({ double t90843 = a2_42712; (t90843 + Jmin((G14_42711 - a2_42712), 14.0)); }));
}
} else {
{
(void)({ double t90846 = a2_42712; double t90847 = (13.0 + (5.5 * num(f6321(2.0, T4_42708, e_42713)))); Value t90848 = ({ Value t90844 = G.TINTS_389; element(t90844, double(i32((num(f6321(3.0, T4_42708, e_42713)) * 9.0)) | i32(0.0))); }); double t90849 = double(i32(num(({ double t90845 = (num(get(T4_42708, NM(192), SITE(59304))) * 13.0); add(Value(t90845), e_42713->v); }))) & i32(4095.0)); f187(P14_42710, t90846, w_42715, t90847, t90848, t90849, get(T4_42708, NM(191), SITE(59305))); });
(void)(a2_42712 = (a2_42712 + w_42715));
}
}
(e_42713->v = Value((num(e_42713->v) + 1.0)));
}
}
(void)({ const Value t90850 = P14_42710; ({ const Value t90851[] = {Value((-1.0)), Value((-6.0)), Value((G14_42711 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t90850, NM(204), SITE(59306), t90851, uint32_t(5)); }); });
(void)({ const Value t90852 = P14_42710; ({ const Value t90853[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM3_262, Value(0.2)}; invoke(t90852, NM(219), SITE(59307), t90853, uint32_t(5)); }); });
{ double q2_42717 = 0.0;
for (; (q2_42717 < 6.0); (q2_42717 = (q2_42717 + 1.0))) {
(void)({ const Value t90855 = P14_42710; ({ const Value t90856[] = {Value((3.0 + (q2_42717 * 10.0))), Value(2.6), Value(1.6), G.WARM3_262, Value(0.9), Value((0.2 + (0.1 * q2_42717)))}; invoke(t90855, NM(217), SITE(59308), t90856, uint32_t(6)); }); });
} }
return undefined;
}
// function 13242
Value w6505(const Call& c) { (void)c;     Value e_44074 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_44074)}), listed({Value(12.8), add(Value(12.8), e_44074)})});
}
// scouts 16093
Value w6732(const Call& c) { Globals& G = *now_; (void)c;     Value K_45461 = c[0]; Value q2_45462 = c[1]; Value T4_45463 = c[2]; 
Value P14_45464 = f89(K_45461, T4_45463, undefined);
for (Walk t98530(listed({Value((-5.0)), Value(1.6)})); t98530.next();) { Value a2_45465 = t98530.now();
{
(void)({ const Value t98531 = P14_45464; ({ const Value t98532[] = {listed({listed({Value((num(a2_45465) - 2.3)), Value(0.0)}), listed({Value((num(a2_45465) - 1.7)), Value(1.7)}), listed({Value((num(a2_45465) - 0.15)), Value(3.0)}), listed({add(a2_45465, Value(0.15)), Value(3.0)}), listed({add(a2_45465, Value(1.7)), Value(1.7)}), listed({add(a2_45465, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t98531, NM(203), SITE(64392), t98532, uint32_t(2)); }); });
(void)({ const Value t98533 = P14_45464; ({ const Value t98534[] = {listed({listed({Value((num(a2_45465) - 0.4)), Value(0.0)}), listed({a2_45465, Value(1.9)}), listed({add(a2_45465, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t98533, NM(203), SITE(64393), t98534, uint32_t(2)); }); });
(void)({ const Value t98535 = P14_45464; ({ const Value t98536[] = {listed({listed({listed({Value((num(a2_45465) - 0.3)), Value(2.8)}), listed({add(a2_45465, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_45465, Value(0.3)), Value(2.8)}), listed({Value((num(a2_45465) - 0.4)), Value(3.5)})})}), get(P14_45464, NM(196), SITE(64394)), Value(1.0)}; invoke(t98535, NM(205), SITE(64395), t98536, uint32_t(3)); }); });
}
}
(void)({ const Value t98537 = P14_45464; ({ const Value t98538[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_45464, NM(196), SITE(64396)), Value(1.2)}; invoke(t98537, NM(205), SITE(64397), t98538, uint32_t(3)); }); });
(void)({ const Value t98539 = P14_45464; ({ const Value t98540[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K_45461, NM(94), SITE(64398))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K_45461, NM(94), SITE(64399))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t98539, NM(203), SITE(64400), t98540, uint32_t(2)); }); });
if (truthy(({ const Value t98542 = ({ const Value t98541[] = {K_45461}; call(G.warm2_497, undefined, t98541, uint32_t(1)); }); !truthy(t98542) ? t98542 : Value(less(get(get(K_45461, NM(190), SITE(64401)), NM(321), SITE(64402)), Value((-12.0)), 1)); }))) {
{
{ double e_45466 = 0.0;
for (; (e_45466 < 5.0); (e_45466 = (e_45466 + 1.0))) {
(void)({ const Value t98544 = K_45461; ({ const Value t98545[] = {Value(({ double t98546 = (num(get(q2_45462, NM(81), SITE(64403))) - 2.0); (t98546 + (e_45466 * 1.4)); })), get(q2_45462, NM(74), SITE(64404)), ({ const Value t98547[] = {K_45461, ({ Value t98548 = get(q2_45462, NM(78), SITE(64405)); add(t98548, Value(e_45466)); }), made(SHAPE(1182), {TX(6130), TX(6131), Value(0.0), (truthy(double(i32(e_45466) & i32(1.0))) ? TX(847) : TX(48)), TX(1833), Value(((e_45466 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_271, undefined, t98547, uint32_t(3)); })}; invoke(t98544, NM(96), SITE(64406), t98545, uint32_t(3)); }); });
} }
(void)({ const Value t98549 = P14_45464; ({ const Value t98550[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t98549, NM(219), SITE(64407), t98550, uint32_t(6)); }); });
(void)({ const Value t98551 = P14_45464; ({ const Value t98552[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t98551, NM(217), SITE(64408), t98552, uint32_t(6)); }); });
}
}
return undefined;
}
// function 18531
Value w6829(const Call& c) { (void)c;   const Value s2_45762 = c.fn->held_()[0];  Value a2_45768 = c[0]; Value b_45769 = c[1]; 
return Value(({ double t99207 = std::fabs((num(get(a2_45768, NM(81), SITE(64896))) - num(s2_45762))); (t99207 - std::fabs((num(get(b_45769, NM(81), SITE(64897))) - num(s2_45762)))); }));
}
// wait 18796
Value w6845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45797 = c[0]; 
return Value((3600.0 * num(({ Value t99271 = get(q2_45797, NM(1511), SITE(64978)); add(t99271, Value(({ double t99270 = ({ Value t99268 = get(q2_45797, NM(268), SITE(64979)); (num(t99268) - num(get(q2_45797, NM(1511), SITE(64980)))); }); (t99270 * (-std::log((1.0 - (0.985 * num(({ const Value t99269 = self; invoke(t99269, NM(1274), SITE(64981), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// end 19067
Value w6873(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45954 = c[0]; Value st4_45955 = c[1]; 
Value T4_45956 = get(self, NM(798), SITE(65442)); Value q2_45957 = get(self, NM(2108), SITE(65443)); double d_45958 = (num(get(q2_45957, NM(81), SITE(65444))) - num(s2_45954));
if (((d_45958 < (-1000.0)) || (d_45958 > 14000.0))) {
{
(void)({ const Value t99725 = null; set(self, NM(2108), t99725, SITE(65445)); t99725; });
return undefined;
}
}
if (truthy(({ const Value t99727 = ({ const Value t99726 = get(q2_45957, NM(156), SITE(65446)); truthy(t99726) ? t99726 : Value((d_45958 > 950.0)); }); truthy(t99727) ? t99727 : Value((d_45958 < 420.0)); }))) {
{
if ((!truthy(get(q2_45957, NM(156), SITE(65447))) && (d_45958 < 420.0))) {
(void)({ const Value t99728 = null; set(self, NM(2108), t99728, SITE(65448)); t99728; });
}
return undefined;
}
}
(void)({ st4_45955; undefined; });
Value A3_45959 = ({ const Value t99729 = get(T4_45956, NM(32), SITE(65449)); ({ const Value t99730[] = {get(q2_45957, NM(81), SITE(65450))}; invoke(t99729, NM(87), SITE(65451), t99730, uint32_t(1)); }); }); double at11_45960 = (less(get(A3_45959, NM(1127), SITE(65453)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_45959, NM(1127), SITE(65452)))) * 0.2)));
(void)({ const Value t99731 = Value(array()); set(q2_45957, NM(156), t99731, SITE(65454)); t99731; });
Box* x_45961 = box(get(q2_45957, NM(81), SITE(65455)));
(void)({ const Value t99732 = get(q2_45957, NM(1363), SITE(65456)); ({ const Value t99733[] = {Value(function(w6874, "", 2, {q2_45957, Value(reinterpret_cast<uint64_t>(x_45961), 0), Value(at11_45960), T4_45956}, 2))}; invoke(t99732, NM(12), SITE(65457), t99733, uint32_t(1)); }); });
({ const Value t99734 = get(self, NM(2147), SITE(65458)); const Value t99736 = get(t99734, NM(2108), SITE(65459)); const double t99737 = (num(t99736) + 1.0); set(t99734, NM(2108), Value(t99737), SITE(65460)); t99737; });
return undefined;
}
// z 19650
Value w6935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46247 = c[0]; 
return ({ const Value t100495 = get(get(self, NM(798), SITE(66280)), NM(32), SITE(66281)); ({ const Value t100496[] = {get(o_46247, NM(81), SITE(66282)), get(o_46247, NM(6), SITE(66283)), get(o_46247, NM(85), SITE(66284))}; invoke(t100495, NM(74), SITE(66285), t100496, uint32_t(3)); }); });
}
// function 19803
Value w6952(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_46372 = c.fn->held_()[0]; const Value E2_46377 = c.fn->held_()[1];  Value e_46379 = c[0]; 
return Value((((({ Value t100737 = get(e_46379, NM(524), SITE(66475)); !equal(t100737, get(self, NM(798), SITE(66476))); }) && ({ Value t100738 = get(get(e_46379, NM(524), SITE(66477)), NM(85), SITE(66478)); !equal(t100738, get(o_46372, NM(85), SITE(66479))); })) && ({ Value t100739 = get(get(e_46379, NM(524), SITE(66480)), NM(2546), SITE(66481)); !equal(t100739, ({ 0.0; undefined; })); })) && (less(get(o_46372, NM(85), SITE(66488)), Value(0.0), 1) ? ({ double t100741 = (num(({ Value t100740 = get(e_46379, NM(100), SITE(66482)); add(t100740, get(e_46379, NM(169), SITE(66483))); })) / 2.0); less(Value(t100741), get(E2_46377, NM(523), SITE(66484)), 0); }) : ({ double t100743 = (num(({ Value t100742 = get(e_46379, NM(100), SITE(66485)); add(t100742, get(e_46379, NM(169), SITE(66486))); })) / 2.0); less(Value(t100743), get(E2_46377, NM(523), SITE(66487)), 1); }))));
}
// y 19859
Value w6961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_46396 = c[0]; Value t100793 = c[1]; if (t100793.undef()) t100793 = get(get(self, NM(798), SITE(66534)), NM(442), SITE(66535)); Value q2_46397 = t100793; 
return Value(({ Value t100795 = ({ const Value t100794[] = {q2_46397, out7_46396}; call(G.oursAt_41, undefined, t100794, uint32_t(2)); }); (num(t100795) / G.LANE_32); }));
}
// cuffing 21762
Value w7111(const Call& c) { Globals& G = *now_; (void)c;     Value t_47150 = c[0]; 
return made(SHAPE(566), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t103094[] = {Value((num(t_47150) * 6.0))}; call(G.sin2_668, undefined, t103094, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// wai 21787
Value w7133(const Call& c) { Globals& G = *now_; (void)c;     Value t_47167 = c[0]; 
return made(SHAPE(1258), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t103116[] = {t_47167, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_679, undefined, t103116, uint32_t(4)); })))), Value((0.1 * num(({ const Value t103117[] = {t_47167, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_679, undefined, t103117, uint32_t(4)); }))))});
}
// foot_ 22820
Value w7188(const Call& c) { Globals& G = *now_; (void)c;     Value ph_47296 = c[0]; Value S37_47297 = c[1]; Value duty_47298 = c[2]; Value up6_47299 = c[3]; 
double p_47300 = (num(ph_47296) - num(({ const Value t103347[] = {ph_47296}; call(G.floor_696, undefined, t103347, uint32_t(1)); })));
if (less(Value(p_47300), duty_47298, 0)) {
return listed({Value((num(S37_47297) * (1.0 - ((2.0 * p_47300) / num(duty_47298))))), Value(0.0)});
}
double q2_47301 = ({ double t103348 = (p_47300 - num(duty_47298)); (t103348 / (1.0 - num(duty_47298))); }); double e_47302 = ((q2_47301 * q2_47301) * (3.0 - (2.0 * q2_47301)));
return listed({Value((num(S37_47297) * ((-1.0) + (2.0 * e_47302)))), Value((num(up6_47299) * Jpow(num(({ const Value t103349[] = {Value((q2_47301 * num(G.PI4_697)))}; call(G.sin3_688, undefined, t103349, uint32_t(1)); })), 1.2)))});
}
// at2 24958
Value w7207(const Call& c) { Globals& G = *now_; (void)c;     Value l_47400 = c[0]; Value x_47401 = c[1]; 
{ double i_47402 = 0.0;
for (; ({ double t103497 = (i_47402 + 1.0); less(Value(t103497), lengthOf(l_47400, SITE(69239)), 0); }); (i_47402 = (i_47402 + 1.0))) {
{
const Value t103498 = listOf(listed({element(l_47400, i_47402), element(l_47400, (i_47402 + 1.0))})); Value a2_47403 = element(t103498, 0.0); Value b_47404 = element(t103498, 1.0);
if (((({ double t103499 = (num(x_47401) - num(element(a2_47403, 0.0))); (t103499 * (num(x_47401) - num(element(b_47404, 0.0)))); }) <= 0.0) && ({ Value t103500 = element(a2_47403, 0.0); !equal(t103500, element(b_47404, 0.0)); }))) {
return ({ const Value t103501[] = {element(a2_47403, 1.0), element(b_47404, 1.0), Value(({ double t103503 = (num(x_47401) - num(element(a2_47403, 0.0))); (t103503 / ({ Value t103502 = element(b_47404, 0.0); (num(t103502) - num(element(a2_47403, 0.0))); })); }))}; call(G.mix_26, undefined, t103501, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// g 25757
Value w7242(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H5_47542 = c.fn->held_()[0]; const Value X_47534 = c.fn->held_()[1]; const Value side7_47535 = c.fn->held_()[2];  Value z_47547 = c[0]; 
return Value((num(H5_47542) - num(({ const Value t103763 = self; ({ const Value t103764[] = {X_47534, z_47547, side7_47535}; invoke(t103763, NM(336), SITE(69432), t103764, uint32_t(3)); }); }))));
}
// tarmac 25934
Value w7280(const Call& c) { Globals& G = *now_; (void)c;     Value d_47703 = c[0]; 
return ({ const Value t104094[] = {d_47703, Value(({ double t104097 = G.SIDE2_817; (t104097 * (1.0 - (0.54 * num(({ const Value t104095[] = {({ const Value t104096[] = {d_47703}; call(G.abs4_808, undefined, t104096, uint32_t(1)); }), add(get(G.STOP_527, NM(479), SITE(69643)), Value(6.0)), add(get(G.STOP_527, NM(479), SITE(69644)), Value(40.0))}; call(G.ease_28, undefined, t104095, uint32_t(3)); }))))); }))}; call(G.edge_822, undefined, t104094, uint32_t(2)); });
}
// function 27379
Value w7401(const Call& c) { (void)c;   const Value b_48133 = c.fn->held_()[0];  Value t_48134 = c[0]; 
return Value(f683(b_48133, get(t_48134, NM(204), SITE(71058)), Value(0.05), Value(0.05)));
}
// function 31939
static Sleeper g7483(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48362 = c[0]; 
Value a2_48363 = ({ const Value t106581 = S37_48362; ({ const Value t106582[] = {TX(888), TX(668)}; invoke(t106581, NM(888), SITE(71758), t106582, uint32_t(2)); }); });
(void)({ const Value t106583 = TX(609); set(a2_48363, NM(10), t106583, SITE(71759)); t106583; });
{ double i_48364 = 0.0;
for (; (i_48364 < 7.0); (i_48364 = (i_48364 + 1.0))) {
{
(void)(co_await Each{({ const Value t106585 = a2_48363; ({ const Value t106586[] = {({ Value t106589 = get(S37_48362, NM(0), SITE(71760)); add(t106589, ({ const Value t106587 = S37_48362; ({ const Value t106588[] = {Value((-3.0)), Value(3.0)}; invoke(t106587, NM(86), SITE(71761), t106588, uint32_t(2)); }); })); }), get(S37_48362, NM(74), SITE(71762)), made(SHAPE(169), {Value(0.7)})}; invoke(t106585, NM(886), SITE(71763), t106586, uint32_t(3)); }); })});
if (truthy(({ const Value t106590 = S37_48362; ({ const Value t106591[] = {Value(0.5)}; invoke(t106590, NM(571), SITE(71764), t106591, uint32_t(1)); }); }))) {
(void)({ const Value t106592 = S37_48362; ({ const Value t106593[] = {TX(610), Value((-26.0)), a2_48363}; invoke(t106592, NM(870), SITE(71765), t106593, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t106594 = a2_48363; ({ const Value t106595[] = {TX(610), ({ const Value t106596 = S37_48362; ({ const Value t106597[] = {Value(3.0), Value(7.0)}; invoke(t106596, NM(86), SITE(71766), t106597, uint32_t(2)); }); })}; invoke(t106594, NM(890), SITE(71767), t106595, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t106598 = a2_48363; ({ const Value t106599[] = {TX(663), Value(3.0)}; invoke(t106598, NM(890), SITE(71768), t106599, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106600 = a2_48363; invoke(t106600, NM(420), SITE(71769), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7483(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7483(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32529
Value w7531(const Call& c) { (void)c;     Value a2_48510 = c[0]; 
return ({ const Value t107784 = a2_48510; ({ const Value t107785[] = {Value(1.0)}; invoke(t107784, NM(892), SITE(72610), t107785, uint32_t(1)); }); });
}
// function 32684
static Sleeper g7551(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_48561 = c[0]; 
Value a2_48562 = ({ const Value t108081 = S37_48561; ({ const Value t108082[] = {TX(925), TX(35)}; invoke(t108081, NM(888), SITE(72826), t108082, uint32_t(2)); }); }); Value b_48563 = ({ const Value t108083 = S37_48561; ({ const Value t108084[] = {({ const Value t108085 = S37_48561; ({ const Value t108086[] = {TX(702), TX(653), TX(699)}; invoke(t108085, NM(887), SITE(72827), t108086, uint32_t(3)); }); }), TX(32)}; invoke(t108083, NM(888), SITE(72828), t108084, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t108087 = S37_48561; ({ const Value t108088[] = {({ const Value t108089 = a2_48562; ({ const Value t108090[] = {Value((num(get(S37_48561, NM(0), SITE(72829))) - 2.0)), get(S37_48561, NM(74), SITE(72830))}; invoke(t108089, NM(886), SITE(72831), t108090, uint32_t(2)); }); }), ({ const Value t108091 = b_48563; ({ const Value t108092[] = {add(get(S37_48561, NM(0), SITE(72832)), Value(2.0)), get(S37_48561, NM(74), SITE(72833))}; invoke(t108091, NM(886), SITE(72834), t108092, uint32_t(2)); }); })}; invoke(t108087, NM(232), SITE(72835), t108088, uint32_t(2)); }); })});
{ double i_48564 = 0.0;
for (; (i_48564 < 5.0); (i_48564 = (i_48564 + 1.0))) {
{
const Value t108094 = listOf((truthy(double(i32(i_48564) & i32(1.0))) ? listed({b_48563, a2_48562}) : listed({a2_48562, b_48563}))); Value p_48565 = element(t108094, 0.0); Value q2_48566 = element(t108094, 1.0);
(void)(co_await Each{({ const Value t108095 = p_48565; ({ const Value t108096[] = {TX(769), Value(1.0), made(SHAPE(171), {Value((equal(p_48565, a2_48562) ? 1.0 : (-1.0)))})}; invoke(t108095, NM(890), SITE(72836), t108096, uint32_t(3)); }); })});
Value s2_48567 = ({ const Value t108097 = S37_48561; ({ const Value t108098[] = {TX(926), get(p_48565, NM(0), SITE(72837)), get(S37_48561, NM(74), SITE(72838)), made(SHAPE(1301), {Value(true)})}; invoke(t108097, NM(895), SITE(72839), t108098, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t108099 = p_48565; ({ const Value t108100[] = {TX(916), Value(1.0)}; invoke(t108099, NM(890), SITE(72840), t108100, uint32_t(2)); }); })});
(void)({ const bool t108101 = false; set(s2_48567, NM(919), Value(t108101), SITE(72841)); t108101; });
double t_48568 = 0.0;
while ((t_48568 < 1.0)) {
{
(void)(t_48568 = ({ double t108102 = t_48568; (t108102 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t108106 = ({ Value t108105 = get(p_48565, NM(0), SITE(72842)); add(t108105, Value(({ double t108104 = ({ Value t108103 = get(q2_48566, NM(0), SITE(72843)); (num(t108103) - num(get(p_48565, NM(0), SITE(72844)))); }); (t108104 * t_48568); }))); }); set(s2_48567, NM(0), t108106, SITE(72845)); t108106; });
(void)({ const double t108109 = ({ double t108108 = (1.2 + ({ double t108107 = (1.4 * t_48568); (t108107 * (1.0 - t_48568)); })); (t108108 - (0.3 * t_48568)); }); set(s2_48567, NM(603), Value(t108109), SITE(72846)); t108109; });
}
}
(void)({ const bool t108110 = true; set(s2_48567, NM(896), Value(t108110), SITE(72847)); t108110; });
if (truthy(({ const Value t108111 = S37_48561; ({ const Value t108112[] = {Value(0.6)}; invoke(t108111, NM(571), SITE(72848), t108112, uint32_t(1)); }); }))) {
{
(void)({ const Value t108113 = S37_48561; ({ const Value t108114[] = {TX(939), Value((-18.0)), p_48565}; invoke(t108113, NM(870), SITE(72849), t108114, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108115 = q2_48566; ({ const Value t108116[] = {(truthy(({ const Value t108117 = S37_48561; ({ const Value t108118[] = {Value(0.3)}; invoke(t108117, NM(571), SITE(72850), t108118, uint32_t(1)); }); })) ? TX(986) : TX(667)), Value(1.8)}; invoke(t108115, NM(890), SITE(72851), t108116, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t108119 = S37_48561; ({ const Value t108120[] = {({ const Value t108121 = a2_48562; ({ const Value t108122[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t108121, NM(892), SITE(72852), t108122, uint32_t(2)); }); }), ({ const Value t108123 = b_48563; ({ const Value t108124[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t108123, NM(892), SITE(72853), t108124, uint32_t(2)); }); })}; invoke(t108119, NM(232), SITE(72854), t108120, uint32_t(2)); }); })});
co_return undefined;
}
Value w7551(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7551(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step3 33678
static Sleeper g7588(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_48701 = c[0]; Value z_48702 = c[1]; 
while (less(({ const Value t108728[] = {Value((num(get(a2_48701, NM(74), SITE(73314))) - num(z_48702)))}; call(G.abs7_975, undefined, t108728, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_48703 = ({ const Value t108729[] = {({ const Value t108730[] = {Value((num(get(a2_48701, NM(74), SITE(73315))) - num(z_48702)))}; call(G.abs7_975, undefined, t108730, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min8_973, undefined, t108729, uint32_t(2)); });
(void)({ const Value t108731 = a2_48701; const Value t108733 = get(t108731, NM(74), SITE(73316)); const Value t108734 = add(t108733, Value((Jsign((num(z_48702) - num(get(a2_48701, NM(74), SITE(73317))))) * num(q2_48703)))); set(t108731, NM(74), t108734, SITE(73318)); t108734; });
(void)({ const Value t108735 = a2_48701; ({ const Value t108736[] = {q2_48703, Value(0.9)}; invoke(t108735, NM(1647), SITE(73319), t108736, uint32_t(2)); }); });
}
}
(void)({ const Value t108737 = a2_48701; invoke(t108737, NM(497), SITE(73320), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w7588(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7588(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 33857
Value w7601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_48764 = c[0]; Value play_48765 = c[1]; Value spot6_48766 = c[2]; 
(void)({ const Value t108915 = life_48764; set(self, NM(839), t108915, SITE(73480)); t108915; });
(void)({ const Value t108916 = play_48765; set(self, NM(857), t108916, SITE(73481)); t108916; });
(void)({ const Value t108917 = spot6_48766; set(self, NM(794), t108917, SITE(73482)); t108917; });
(void)({ const Value t108922 = ({ const Value t108921 = ({ Value t108919; t108919 = ({ const Value t108920 = spot6_48766; if (t108920.none()) goto L108918; get(t108920, NM(0), SITE(73483)); }); L108918: t108919; }); !t108921.none() ? t108921 : Value(0.0); }); set(self, NM(0), t108922, SITE(73484)); t108922; });
(void)({ const Value t108927 = ({ const Value t108926 = ({ Value t108924; t108924 = ({ const Value t108925 = spot6_48766; if (t108925.none()) goto L108923; get(t108925, NM(74), SITE(73485)); }); L108923: t108924; }); !t108926.none() ? t108926 : get(G.Z2_981, NM(79), SITE(73486)); }); set(self, NM(74), t108927, SITE(73487)); t108927; });
(void)({ const Value t108928 = Value(array()); set(self, NM(156), t108928, SITE(73488)); t108928; });
(void)({ const Value t108929 = Value(array()); set(self, NM(1358), t108929, SITE(73489)); t108929; });
(void)({ const double t108930 = 0.0; set(self, NM(93), Value(t108930), SITE(73490)); t108930; });
(void)({ const Value t108931 = Value(array()); set(self, NM(1363), t108931, SITE(73491)); t108931; });
return self;
}
// put 33942
Value w7613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48786 = c[0]; Value t109066 = c[1]; if (t109066.undef()) t109066 = get(self, NM(0), SITE(73591)); Value x_48787 = t109066; Value t109067 = c[2]; if (t109067.undef()) t109067 = get(self, NM(74), SITE(73592)); Value z_48788 = t109067; 
Value a2_48789 = ({ const Value t109068[] = {self, (equal(Value(kindOf(o_48786)), TX(86)) ? ({ const Value t109069 = self; ({ const Value t109070[] = {o_48786}; invoke(t109069, NM(877), SITE(73593), t109070, uint32_t(1)); }); }) : o_48786), x_48787, z_48788}; construct(G.Actor_988, t109068, uint32_t(4)); });
(void)({ const Value t109071 = get(self, NM(156), SITE(73594)); ({ const Value t109072[] = {a2_48789}; invoke(t109071, NM(5), SITE(73595), t109072, uint32_t(1)); }); });
return a2_48789;
}
// run 34261
Value w7659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48925 = c[0]; Value gen_48926 = c[1]; 
(void)({ const Value t109540 = get(self, NM(2645), SITE(74038)); ({ const Value t109541[] = {S37_48925}; invoke(t109540, NM(5), SITE(74039), t109541, uint32_t(1)); }); });
(void)({ const Value t109542 = get(self, NM(93), SITE(74040)); set(S37_48925, NM(127), t109542, SITE(74041)); t109542; });
Value q2_48927 = made(SHAPE(1321), {gen_48926, Value(false)});
if (!truthy(get(({ const Value t109543 = gen_48926; invoke(t109543, NM(469), SITE(74042), nullptr, uint32_t(0)); }), NM(825), SITE(74043)))) {
(void)({ const Value t109544 = get(S37_48925, NM(1358), SITE(74044)); ({ const Value t109545[] = {q2_48927}; invoke(t109544, NM(5), SITE(74045), t109545, uint32_t(1)); }); });
}
(void)({ Value t109547; t109547 = ({ const Value t109548 = self; const Value t109549 = get(t109548, NM(1802), SITE(74046)); if (t109549.none()) goto L109546; ({ const Value t109550[] = {made(SHAPE(1329), {get(self, NM(93), SITE(74047)), get(get(S37_48925, NM(857), SITE(74048)), NM(1), SITE(74049)), get(get(S37_48925, NM(857), SITE(74050)), NM(97), SITE(74051))})}; call(t109549, t109548, t109550, uint32_t(1)); }); }); L109546: t109547; });
return undefined;
}
// toner 34596
Value w7737(const Call& c) { (void)c;     Value K_49172 = c[0]; Value t110164 = c[1]; if (t110164.undef()) t110164 = Value(0.0); Value k_49173 = t110164; 
return (truthy(get(K_49172, NM(838), SITE(74627))) ? Value(function(w7738, "", 1, {K_49172}, 2)) : Value(function(w7739, "", 1, {K_49172, k_49173}, 2)));
}
// fight 35014
Value w7803(const Call& c) { Globals& G = *now_; (void)c;     Value K_49633 = c[0]; Value a2_49634 = c[1]; Value x_49635 = c[2]; Value y_49636 = c[3]; Value m3_49637 = c[4]; Value t_49638 = c[5]; 
Value P14_49639 = ({ const Value t110811[] = {K_49633, a2_49634, x_49635, y_49636, m3_49637}; call(G.pen2_997, undefined, t110811, uint32_t(5)); });
(void)({ const Value t110812 = get(K_49633, NM(99), SITE(74951)); invoke(t110812, NM(54), SITE(74952), nullptr, uint32_t(0)); });
{ double i_49640 = 0.0;
for (; (i_49640 < 6.0); (i_49640 = (i_49640 + 1.0))) {
{
(void)({ const double t110814 = 0.3; set(get(K_49633, NM(99), SITE(74953)), NM(151), Value(t110814), SITE(74954)); t110814; });
(void)({ const Value t110815 = P14_49639; ({ const Value t110816[] = {Value((0.5 * std::sin(({ double t110817 = (num(get(K_49633, NM(94), SITE(74955))) * 6.0); (t110817 + (i_49640 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t110818 = (num(get(K_49633, NM(94), SITE(74956))) * 7.0); (t110818 + i_49640); }))))), Value(0.16), ({ const Value t110819[] = {TX(6312)}; call(t_49638, undefined, t110819, uint32_t(1)); }), Value(false)}; invoke(t110815, NM(207), SITE(74957), t110816, uint32_t(5)); }); });
}
} }
(void)({ const Value t110820 = get(K_49633, NM(99), SITE(74958)); invoke(t110820, NM(61), SITE(74959), nullptr, uint32_t(0)); });
return undefined;
}
// function 35878
Value w7842(const Call& c) { Globals& G = *now_; (void)c;     const Value t111616 = listOf(c[0]); Value w_49880 = element(t111616, 0.0); Value h4_49881 = element(t111616, 1.0); Value p_49882 = element(t111616, 2.0); Value col_49883 = element(t111616, 3.0); Value T4_49884 = element(t111616, 4.0); 
return listed({w_49880, h4_49881, ({ const Value t111617[] = {p_49882}; call(G.P8_1009, undefined, t111617, uint32_t(1)); }), col_49883, T4_49884});
}
// reach 36305
Value w7853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_49921 = Jmax(20.0, std::fabs(num(get(self, NM(141), SITE(75606)))));
return Value(((260.0 + (v_49921 * 8.0)) + ((v_49921 * v_49921) / 6.0)));
}
// function 37882
Value w7901(const Call& c) { (void)c;   const Value r_50164 = c.fn->held_()[0];   
return listed({Value((num(call(r_50164, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r_50164, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r_50164, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r_50164, undefined, nullptr, uint32_t(0)))});
}
// split 38098
Value w7924(const Call& c) { (void)c;     Value t_50279 = c[0]; 
return ({ const Value t112353 = ({ const Value t112351 = ({ const Value t112349 = ({ const Value t112346 = Value(array()); ({ const Value t112347[] = {({ const Value t112348 = t_50279; truthy(t112348) ? t112348 : Value(array()); })}; invoke(t112346, NM(360), SITE(76090), t112347, uint32_t(1)); }); }); ({ const Value t112350[] = {Value(function(w7925, "", 1, {}, 2))}; invoke(t112349, NM(447), SITE(76091), t112350, uint32_t(1)); }); }); ({ const Value t112352[] = {Value(function(w7926, "", 1, {}, 2))}; invoke(t112351, NM(41), SITE(76092), t112352, uint32_t(1)); }); }); ({ const Value t112354[] = {global(NM(476), SITE(76093))}; invoke(t112353, NM(4), SITE(76094), t112354, uint32_t(1)); }); });
}
// look 43217
Value w8021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50635 = c[0]; Value t113096 = c[1]; if (t113096.undef()) t113096 = Value(1.0); Value side7_50636 = t113096; 
Value n3_50637 = ({ const Value t113097[] = {Value((num(s2_50635) / G.STEP5_1146))}; call(G.floor4_1149, undefined, t113097, uint32_t(1)); }); double k_50638 = ({ double t113098 = (num(n3_50637) * 2.0); (t113098 + (less(side7_50636, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t113099 = self; ({ const Value t113100[] = {get(self, NM(190), SITE(76617)), Value(k_50638), Value(function(w8022, "", 0, {n3_50637, side7_50636, self}, 2)), Value(1500.0)}; invoke(t113099, NM(606), SITE(76618), t113100, uint32_t(4)); }); });
}
// film 45999
Value w8207(const Call& c) { (void)c;     Value i_51893 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_51893))));
}
// function 47027
Value w8288(const Call& c) { (void)c;   const Value P14_52261 = c.fn->held_()[0]; const Value c2_52256 = c.fn->held_()[1]; const double side7_52274 = num(c.fn->held_()[2]); const Value fallen_52273 = c.fn->held_()[3]; const Value st4_52264 = c.fn->held_()[4]; const bool white2_52271 = truthy(c.fn->held_()[5]); const Value snow2_52272 = c.fn->held_()[6];   
(void)({ const Value t116770 = ({ const Value t116769[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P14_52261, undefined, t116769, uint32_t(1)); }); set(c2_52256, NM(49), t116770, SITE(78873)); t116770; });
(void)({ const Value t116771 = c2_52256; invoke(t116771, NM(54), SITE(78874), nullptr, uint32_t(0)); });
(void)({ const Value t116772 = c2_52256; ({ const Value t116773[] = {Value(({ double t116774 = (side7_52274 * num(fallen_52273)); (t116774 * (less(st4_52264, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t116772, NM(526), SITE(78875), t116773, uint32_t(1)); }); });
(void)({ const Value t116775 = c2_52256; invoke(t116775, NM(132), SITE(78876), nullptr, uint32_t(0)); });
(void)({ const Value t116776 = c2_52256; ({ const Value t116777[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t116776, NM(227), SITE(78877), t116777, uint32_t(4)); }); });
(void)({ const Value t116778 = c2_52256; ({ const Value t116779[] = {Value(0.0), Value(0.66)}; invoke(t116778, NM(139), SITE(78878), t116779, uint32_t(2)); }); });
(void)({ const Value t116780 = c2_52256; ({ const Value t116781[] = {Value(0.0), Value(0.0)}; invoke(t116780, NM(138), SITE(78879), t116781, uint32_t(2)); }); });
(void)({ const Value t116782 = c2_52256; ({ const Value t116783[] = {Value((-0.3)), Value(0.0)}; invoke(t116782, NM(139), SITE(78880), t116783, uint32_t(2)); }); });
(void)({ const Value t116784 = c2_52256; ({ const Value t116785[] = {Value(0.3), Value(0.0)}; invoke(t116784, NM(138), SITE(78881), t116785, uint32_t(2)); }); });
(void)({ const Value t116786 = c2_52256; invoke(t116786, NM(134), SITE(78882), nullptr, uint32_t(0)); });
(void)({ const Value t116787 = c2_52256; invoke(t116787, NM(136), SITE(78883), nullptr, uint32_t(0)); });
(void)({ const Value t116788 = c2_52256; invoke(t116788, NM(61), SITE(78884), nullptr, uint32_t(0)); });
if (white2_52271) {
{
(void)({ const Value t116789 = snow2_52272; set(c2_52256, NM(49), t116789, SITE(78885)); t116789; });
(void)({ const Value t116790 = c2_52256; invoke(t116790, NM(132), SITE(78886), nullptr, uint32_t(0)); });
(void)({ const Value t116791 = c2_52256; ({ const Value t116792[] = {Value((-0.55)), Value(0.73)}; invoke(t116791, NM(139), SITE(78887), t116792, uint32_t(2)); }); });
(void)({ const Value t116793 = c2_52256; ({ const Value t116794[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t116793, NM(322), SITE(78888), t116794, uint32_t(4)); }); });
(void)({ const Value t116795 = c2_52256; invoke(t116795, NM(134), SITE(78889), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// snowman 47120
Value w8294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52299 = c[0]; Value P14_52300 = c[1]; Value r_52301 = c[2]; Value thumb_52302 = c[3]; 
Value w_52303 = get(c2_52299, NM(135), SITE(78942));
(void)({ const Value t116889 = ({ const Value t116888[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P14_52300, undefined, t116888, uint32_t(1)); }); set(c2_52299, NM(49), t116889, SITE(78943)); t116889; });
for (Walk t116890(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t116890.next();) { const Value t116891 = listOf(t116890.now()); Value y_52304 = element(t116891, 0.0); Value R3_52305 = element(t116891, 1.0);
{
(void)({ const Value t116892 = c2_52299; invoke(t116892, NM(132), SITE(78944), nullptr, uint32_t(0)); });
(void)({ const Value t116893 = c2_52299; ({ const Value t116894[] = {Value(0.0), y_52304, R3_52305, Value(0.0), Value(G.TAU26_1287)}; invoke(t116893, NM(146), SITE(78945), t116894, uint32_t(5)); }); });
(void)({ const Value t116895 = c2_52299; invoke(t116895, NM(134), SITE(78946), nullptr, uint32_t(0)); });
(void)({ const double t116896 = (num(w_52303) * 0.7); set(c2_52299, NM(135), Value(t116896), SITE(78947)); t116896; });
(void)({ const Value t116897 = c2_52299; invoke(t116897, NM(136), SITE(78948), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t116899 = ({ const Value t116898[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P14_52300, undefined, t116898, uint32_t(1)); }); set(c2_52299, NM(49), t116899, SITE(78949)); t116899; });
(void)({ const Value t116900 = c2_52299; invoke(t116900, NM(132), SITE(78950), nullptr, uint32_t(0)); });
(void)({ const Value t116901 = c2_52299; ({ const Value t116902[] = {Value(0.2), Value(1.74)}; invoke(t116901, NM(139), SITE(78951), t116902, uint32_t(2)); }); });
(void)({ const Value t116903 = c2_52299; ({ const Value t116904[] = {Value(0.52), Value(1.68)}; invoke(t116903, NM(138), SITE(78952), t116904, uint32_t(2)); }); });
(void)({ const Value t116905 = c2_52299; ({ const Value t116906[] = {Value(0.21), Value(1.64)}; invoke(t116905, NM(138), SITE(78953), t116906, uint32_t(2)); }); });
(void)({ const Value t116907 = c2_52299; invoke(t116907, NM(134), SITE(78954), nullptr, uint32_t(0)); });
(void)({ const Value t116909 = ({ const Value t116908[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P14_52300, undefined, t116908, uint32_t(1)); }); set(c2_52299, NM(49), t116909, SITE(78955)); t116909; });
(void)({ const Value t116910 = c2_52299; invoke(t116910, NM(132), SITE(78956), nullptr, uint32_t(0)); });
(void)({ const Value t116911 = c2_52299; ({ const Value t116912[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU26_1287)}; invoke(t116911, NM(146), SITE(78957), t116912, uint32_t(5)); }); });
for (Walk t116913(listed({Value(1.05), Value(1.25)})); t116913.next();) { Value y_52306 = t116913.now();
{
(void)({ const Value t116914 = c2_52299; ({ const Value t116915[] = {Value(0.34), y_52306}; invoke(t116914, NM(139), SITE(78958), t116915, uint32_t(2)); }); });
(void)({ const Value t116916 = c2_52299; ({ const Value t116917[] = {Value(0.32), y_52306, Value(0.035), Value(0.0), Value(G.TAU26_1287)}; invoke(t116916, NM(146), SITE(78959), t116917, uint32_t(5)); }); });
}
}
(void)({ const Value t116918 = c2_52299; invoke(t116918, NM(134), SITE(78960), nullptr, uint32_t(0)); });
if (less(r_52301, Value(0.6), 0)) {
{
(void)({ const Value t116919 = c2_52299; ({ const Value t116920[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t116919, NM(235), SITE(78961), t116920, uint32_t(4)); }); });
(void)({ const Value t116921 = c2_52299; ({ const Value t116922[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t116921, NM(235), SITE(78962), t116922, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t116924 = ({ const Value t116923[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P14_52300, undefined, t116923, uint32_t(1)); }); set(c2_52299, NM(49), t116924, SITE(78963)); t116924; });
(void)({ const Value t116925 = c2_52299; invoke(t116925, NM(132), SITE(78964), nullptr, uint32_t(0)); });
(void)({ const Value t116926 = c2_52299; ({ const Value t116927[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t116926, NM(146), SITE(78965), t116927, uint32_t(5)); }); });
(void)({ const Value t116928 = c2_52299; invoke(t116928, NM(134), SITE(78966), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t116930 = ({ const Value t116929[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P14_52300, undefined, t116929, uint32_t(1)); }); set(c2_52299, NM(131), t116930, SITE(78967)); t116930; });
(void)({ const double t116931 = Jmax(0.05, num(w_52303)); set(c2_52299, NM(135), Value(t116931), SITE(78968)); t116931; });
(void)({ const Value t116932 = c2_52299; invoke(t116932, NM(132), SITE(78969), nullptr, uint32_t(0)); });
(void)({ const Value t116933 = c2_52299; ({ const Value t116934[] = {Value((-0.3)), Value(1.3)}; invoke(t116933, NM(139), SITE(78970), t116934, uint32_t(2)); }); });
(void)({ const Value t116935 = c2_52299; ({ const Value t116936[] = {Value((-0.75)), Value(1.05)}; invoke(t116935, NM(138), SITE(78971), t116936, uint32_t(2)); }); });
if (truthy(thumb_52302)) {
{
(void)({ const Value t116937 = c2_52299; ({ const Value t116938[] = {Value(0.3), Value(1.28)}; invoke(t116937, NM(139), SITE(78972), t116938, uint32_t(2)); }); });
(void)({ const Value t116939 = c2_52299; ({ const Value t116940[] = {Value(0.8), Value(1.36)}; invoke(t116939, NM(138), SITE(78973), t116940, uint32_t(2)); }); });
(void)({ const Value t116941 = c2_52299; ({ const Value t116942[] = {Value(0.84), Value(1.58)}; invoke(t116941, NM(138), SITE(78974), t116942, uint32_t(2)); }); });
(void)({ const Value t116943 = c2_52299; ({ const Value t116944[] = {Value(0.8), Value(1.36)}; invoke(t116943, NM(139), SITE(78975), t116944, uint32_t(2)); }); });
(void)({ const Value t116945 = c2_52299; ({ const Value t116946[] = {Value(0.96), Value(1.36)}; invoke(t116945, NM(138), SITE(78976), t116946, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t116947 = c2_52299; ({ const Value t116948[] = {Value(0.3), Value(1.28)}; invoke(t116947, NM(139), SITE(78977), t116948, uint32_t(2)); }); });
(void)({ const Value t116949 = c2_52299; ({ const Value t116950[] = {Value(0.72), Value(1.5)}; invoke(t116949, NM(138), SITE(78978), t116950, uint32_t(2)); }); });
}
}
(void)({ const Value t116951 = c2_52299; invoke(t116951, NM(136), SITE(78979), nullptr, uint32_t(0)); });
return undefined;
}
// veilOver 47650
Value w8336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52591 = c[0]; Value z_52592 = c[1]; 
const Value t117647 = K_52591; needObject(t117647); Value c2_52593 = get(t117647, NM(99), SITE(79600)); Value box10_52594 = get(t117647, NM(204), SITE(79601)); Value right_52595 = get(t117647, NM(264), SITE(79602)); Value css11_52596 = get(t117647, NM(188), SITE(79603)); Value L2_52597 = get(t117647, NM(190), SITE(79604)); Value yh_52598 = get(t117647, NM(574), SITE(79605)); Value bot_52599 = get(t117647, NM(258), SITE(79606)); Value here3_52600 = get(t117647, NM(91), SITE(79607)); double a2_52601 = (1.0 - std::exp(({ double t117648 = ((-2.1) * num(z_52592)); (t117648 / num(get(here3_52600, NM(157), SITE(79608)))); })));
if ((a2_52601 < 0.03)) {
return undefined;
}
Value g_52602 = ({ const Value t117649 = c2_52593; ({ const Value t117650[] = {Value(0.0), get(box10_52594, NM(33), SITE(79609)), Value(0.0), add(yh_52598, Value(2.0))}; invoke(t117649, NM(225), SITE(79610), t117650, uint32_t(4)); }); });
(void)({ const Value t117651 = g_52602; ({ const Value t117652[] = {Value(0.0), ({ const Value t117653[] = {get(L2_52597, NM(38), SITE(79611)), Value(a2_52601)}; call(css11_52596, undefined, t117653, uint32_t(2)); })}; invoke(t117651, NM(226), SITE(79612), t117652, uint32_t(2)); }); });
(void)({ const Value t117654 = g_52602; ({ const Value t117655[] = {Value(1.0), ({ const Value t117656[] = {get(L2_52597, NM(238), SITE(79613)), Value(a2_52601)}; call(css11_52596, undefined, t117656, uint32_t(2)); })}; invoke(t117654, NM(226), SITE(79614), t117655, uint32_t(2)); }); });
(void)({ const Value t117657 = g_52602; set(c2_52593, NM(49), t117657, SITE(79615)); t117657; });
(void)({ const Value t117658 = c2_52593; ({ const Value t117659[] = {get(box10_52594, NM(0), SITE(79616)), get(box10_52594, NM(33), SITE(79617)), Value((num(right_52595) - num(get(box10_52594, NM(0), SITE(79618))))), Value((num(bot_52599) - num(get(box10_52594, NM(33), SITE(79619)))))}; invoke(t117658, NM(235), SITE(79620), t117659, uint32_t(4)); }); });
return undefined;
}
// more 48174
Value w8382(const Call& c) { (void)c;   const Value box10_53068 = c.fn->held_()[0]; const Value f3_53069 = c.fn->held_()[1]; const double E2_53074 = num(c.fn->held_()[2]);  Value z_53089 = c[0]; 
return Value(({ double t118544 = ({ double t118542 = f8378(z_53089, box10_53068, E2_53074, f3_53069); (t118542 * f8379(z_53089, box10_53068, E2_53074, f3_53069)); }); (t118544 / ({ double t118543 = (((num(get(box10_53068, NM(32), SITE(80426))) * num(z_53089)) / num(f3_53069)) + 6.0); (t118543 * (((num(get(box10_53068, NM(155), SITE(80427))) * num(z_53089)) / num(f3_53069)) + 4.0)); })); }));
}
// lampAt 48819
Value w8413(const Call& c) { Globals& G = *now_; (void)c;     Value e_53476 = c[0]; Value r_53477 = c[1]; Value from3_53478 = c[2]; Value to_53479 = c[3]; Value t119121 = c[4]; if (t119121.undef()) t119121 = Value(0.16); Value soft9_53480 = t119121; 
Value u_53481 = ({ const Value t119122[] = {Value(((num(({ const Value t119123[] = {from3_53478, to_53479, r_53477}; call(G.mix_26, undefined, t119123, uint32_t(3)); })) - num(e_53476)) / num(soft9_53480)))}; call(G.clamp_25, undefined, t119122, uint32_t(1)); });
return (less(u_53481, Value(0.0), 2) ? Value(0.0) : (less(u_53481, Value(1.0), 3) ? Value(1.0) : ({ const Value t119124[] = {u_53481}; call(G.S5_1349, undefined, t119124, uint32_t(1)); })));
}
// stutter 48824
Value w8415(const Call& c) { Globals& G = *now_; (void)c;     Value u_53483 = c[0]; 
return Value((less(u_53483, Value(0.0), 2) ? 0.0 : (less(u_53483, Value(1.0), 3) ? 1.0 : (less(u_53483, Value(0.22), 0) ? (num(({ const Value t119126[] = {Value((num(u_53483) / 0.22))}; call(G.S5_1349, undefined, t119126, uint32_t(1)); })) * 0.5) : (less(u_53483, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t119127[] = {Value(((num(u_53483) - 0.22) / 0.18))}; call(G.S5_1349, undefined, t119127, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t119128[] = {Value(((num(u_53483) - 0.4) / 0.6))}; call(G.S5_1349, undefined, t119128, uint32_t(1)); })))))))));
}
// at11 49580
Value f8467(double i_53764, double d_53765, double n3_53761, double w_53762, Value s2_53758) { Globals& G = *now_; 
double u_53766 = (i_53764 / n3_53761); double y_53767 = (0.055 + (0.93 * Jpow(u_53766, 0.93)));
return listed({Value(((w_53762 * Jpow((1.0 - u_53766), 0.86)) * (0.78 + (0.44 * num(({ const Value t119789[] = {s2_53758, Value(i_53764), Value(d_53765)}; call(G.hash_29, undefined, t119789, uint32_t(3)); })))))), Value(y_53767)});
}
// scrub 49669
Value w8478(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53835 = c[0]; 
Value l_53836 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_53837 = 0.0;
for (; (i_53837 <= 12.0); (i_53837 = (i_53837 + 1.0))) {
{
double a2_53838 = ((-1.25) + ((2.5 * i_53837) / 12.0)); double r_53839 = (truthy(double(i32(i_53837) & i32(1.0))) ? 0.52 : (0.85 + (0.3 * num(({ const Value t119859[] = {s2_53835, Value(i_53837)}; call(G.hash_29, undefined, t119859, uint32_t(2)); })))));
(void)({ const Value t119860 = l_53836; ({ const Value t119861[] = {listed({Value(((std::sin(a2_53838) * r_53839) * 1.05)), Value(Jmax(0.02, (std::cos(a2_53838) * r_53839)))})}; invoke(t119860, NM(5), SITE(81276), t119861, uint32_t(1)); }); });
}
} }
(void)({ const Value t119862 = l_53836; ({ const Value t119863[] = {listed({Value(0.1), Value(0.0)})}; invoke(t119862, NM(5), SITE(81277), t119863, uint32_t(1)); }); });
return l_53836;
}
// scree 53915
Value w8519(const Call& c) { Globals& G = *now_; (void)c;     Value K_54066 = c[0]; Value P14_54067 = c[1]; Value w_54068 = c[2]; Value h4_54069 = c[3]; Value s2_54070 = c[4]; Value t120326 = c[5]; if (t120326.undef()) t120326 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_54071 = t120326; 
Value l_54072 = listed({listed({Value((((-num(w_54068)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_54068)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_54068))), Value((-8.0))})});
{ double e_54073 = 0.0;
for (; (e_54073 <= 16.0); (e_54073 = (e_54073 + 1.0))) {
{
double u_54074 = (e_54073 / 16.0);
(void)({ const Value t120328 = l_54072; ({ const Value t120329[] = {listed({Value(({ double t120330 = (-num(w_54068)); (t120330 + ((2.0 * num(w_54068)) * u_54074)); })), Value(({ double t120332 = (num(h4_54069) * Jpow(std::sin((M_PI * u_54074)), 0.7)); (t120332 * (0.7 + (0.5 * num(({ const Value t120331[] = {s2_54070, Value((70.0 + e_54073))}; call(G.hash_29, undefined, t120331, uint32_t(2)); }))))); }))})}; invoke(t120328, NM(5), SITE(81517), t120329, uint32_t(1)); }); });
}
} }
(void)({ const Value t120333 = l_54072; ({ const Value t120334[] = {listed({w_54068, Value((-8.0))}), listed({add(w_54068, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_54068) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t120333, NM(5), SITE(81518), t120334, uint32_t(3)); }); });
(void)({ const Value t120335 = P14_54067; ({ const Value t120336[] = {l_54072, ({ const Value t120337 = K_54066; ({ const Value t120338[] = {col_54071, Value(0.7)}; invoke(t120337, NM(245), SITE(81519), t120338, uint32_t(2)); }); }), Value(false)}; invoke(t120335, NM(203), SITE(81520), t120336, uint32_t(3)); }); });
return undefined;
}
// function 54482
Value w8560(const Call& c) { (void)c;   const double N8_54417 = num(c.fn->held_()[0]); const Value i_54408 = c.fn->held_()[1]; const double z1_54415 = num(c.fn->held_()[2]); const Value K_54407 = c.fn->held_()[3]; const Value s0_54414 = c.fn->held_()[4]; const double dir_54410 = num(c.fn->held_()[5]);  Value __54426 = c[0]; Value e_54427 = c[1]; 
return f8559((num(e_54427) / N8_54417), i_54408, z1_54415, K_54407, s0_54414, dir_54410);
}
// foot3 54856
Value w8603(const Call& c) { Globals& G = *now_; (void)c;     Value K_54636 = c[0]; Value i_54637 = c[1]; 
double z_54638 = 66.0; Value sd_54639 = get(i_54637, NM(72), SITE(82537)); Value P14_54640 = ({ const Value t121960[] = {K_54636, get(i_54637, NM(81), SITE(82538)), Value(z_54638), sd_54639}; call(G.at3_1466, undefined, t121960, uint32_t(4)); });
if (truthy(({ const Value t121961[] = {K_54636}; call(G.snowy_1467, undefined, t121961, uint32_t(1)); }))) {
{
(void)({ const Value t121962 = P14_54640; ({ const Value t121963[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t121962, NM(204), SITE(82539), t121963, uint32_t(5)); }); });
(void)({ const Value t121964 = P14_54640; ({ const Value t121965[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t121966 = P14_54640; ({ const Value t121967[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t121966, NM(209), SITE(82540), t121967, uint32_t(1)); }); })}; invoke(t121964, NM(203), SITE(82541), t121965, uint32_t(2)); }); });
(void)({ const Value t121968 = P14_54640; ({ const Value t121969[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t121970 = K_54636; ({ const Value t121971[] = {({ const Value t121972 = K_54636; ({ const Value t121973[] = {({ const Value t121974 = get(K_54636, NM(190), SITE(82542)); ({ const Value t121975[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t121974, NM(229), SITE(82543), t121975, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t121976 = get(K_54636, NM(190), SITE(82544)); ({ const Value t121977[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t121976, NM(171), SITE(82545), t121977, uint32_t(4)); }); }))))}; invoke(t121972, NM(189), SITE(82546), t121973, uint32_t(3)); }); })}; invoke(t121970, NM(188), SITE(82547), t121971, uint32_t(1)); }); })}; invoke(t121968, NM(204), SITE(82548), t121969, uint32_t(5)); }); });
(void)({ const Value t121978 = P14_54640; ({ const Value t121979[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED5_1461}; invoke(t121978, NM(204), SITE(82549), t121979, uint32_t(5)); }); });
(void)({ const Value t121980 = P14_54640; ({ const Value t121981[] = {TX(6457), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t121980, NM(60), SITE(82550), t121981, uint32_t(4)); }); });
(void)({ const Value t121982 = P14_54640; ({ const Value t121983[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t121982, NM(203), SITE(82551), t121983, uint32_t(2)); }); });
(void)({ const Value t121984 = P14_54640; ({ const Value t121985[] = {({ Arr* t121986 = array(2); t121986->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t121986, ({ const Value t121987 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t121988[] = {Value(function(w8605, "", 1, {}, 2))}; invoke(t121987, NM(41), SITE(82552), t121988, uint32_t(1)); }); })); Value{t121986}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t121984, NM(205), SITE(82553), t121985, uint32_t(3)); }); });
if (truthy(({ const Value t121990 = ({ const Value t121989[] = {K_54636}; call(G.out2_1468, undefined, t121989, uint32_t(1)); }); !truthy(t121990) ? t121990 : Value(less(get(get(K_54636, NM(190), SITE(82554)), NM(321), SITE(82555)), Value((-3.0)), 1)); }))) {
{
{ double e_54645 = 0.0;
for (; (e_54645 < 6.0); (e_54645 = (e_54645 + 1.0))) {
{
double u_54646 = Jmod(({ double t121994 = ((num(get(K_54636, NM(94), SITE(82556))) * 0.6) / 26.0); (t121994 + (({ double t121993 = e_54645; (t121993 + (0.7 * num(({ const Value t121992[] = {sd_54639, Value(e_54645), Value(41.0)}; call(G.hash_29, undefined, t121992, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_54647 = ((-20.0) + (26.0 * u_54646)); double y_54648 = (0.5 + (2.1 * u_54646)); double w_54649 = (1.1 * num(get(P14_54640, NM(191), SITE(82557))));
(void)({ const Value t121995[] = {K_54636, ({ const Value t121996 = P14_54640; ({ const Value t121997[] = {Value(x_54647)}; invoke(t121996, NM(76), SITE(82558), t121997, uint32_t(1)); }); }), ({ const Value t121998 = P14_54640; ({ const Value t121999[] = {Value(y_54648)}; invoke(t121998, NM(198), SITE(82559), t121999, uint32_t(1)); }); }), Value(w_54649), Value(0.0), ({ const Value t122000 = K_54636; ({ const Value t122001[] = {({ const Value t122002 = get(K_54636, NM(190), SITE(82560)); ({ const Value t122003[] = {({ const Value t122004[] = {({ Value t122005 = G.SUITS_1464; element(t122005, Jmod(num(add(Value((e_54645 * 2.0)), sd_54639)), 9.0)); })}; call(G.hex3_1482, undefined, t122004, uint32_t(1)); })}; invoke(t122002, NM(229), SITE(82561), t122003, uint32_t(1)); }); })}; invoke(t122000, NM(188), SITE(82562), t122001, uint32_t(1)); }); })}; call(G.rider3_1481, undefined, t121995, uint32_t(6)); });
}
} }
Value g_54644 = ({ const Value t122006[] = {K_54636, Value(9.0), Value(0.8), Value((num(f8604(1.0, sd_54639)) * 2.0))}; call(G.toFro_269, undefined, t122006, uint32_t(4)); });
{ double e_54650 = 0.0;
for (; (e_54650 < 6.0); (e_54650 = (e_54650 + 1.0))) {
{
double x_54651 = ({ Value t122009 = add(Value(20.0), get(g_54644, NM(0), SITE(82563))); (num(t122009) - (({ Value t122008 = get(g_54644, NM(85), SITE(82564)); (num(t122008) * e_54650); }) * 1.9)); });
(void)({ const Value t122010[] = {K_54636, ({ const Value t122011 = P14_54640; ({ const Value t122012[] = {Value(x_54651)}; invoke(t122011, NM(76), SITE(82565), t122012, uint32_t(1)); }); }), ({ const Value t122013 = P14_54640; ({ const Value t122014[] = {Value((-0.3))}; invoke(t122013, NM(198), SITE(82566), t122014, uint32_t(1)); }); }), Value(({ double t122015 = (truthy(e_54650) ? 1.12 : 1.76); (t122015 * num(get(P14_54640, NM(191), SITE(82567)))); })), Value((0.5 * std::sin(({ double t122016 = (num(get(K_54636, NM(94), SITE(82568))) * 1.4); (t122016 + e_54650); })))), ({ const Value t122017 = K_54636; ({ const Value t122018[] = {({ const Value t122019 = get(K_54636, NM(190), SITE(82569)); ({ const Value t122020[] = {(truthy(e_54650) ? ({ const Value t122021[] = {({ Value t122022 = G.SUITS_1464; element(t122022, Jmod(num(add(Value(e_54650), sd_54639)), 9.0)); })}; call(G.hex3_1482, undefined, t122021, uint32_t(1)); }) : G.RED5_1461)}; invoke(t122019, NM(229), SITE(82570), t122020, uint32_t(1)); }); })}; invoke(t122017, NM(188), SITE(82571), t122018, uint32_t(1)); }); })}; call(G.rider3_1481, undefined, t122010, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t122023 = P14_54640; ({ const Value t122024[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t122023, NM(215), SITE(82572), t122024, uint32_t(5)); }); });
(void)({ const Value t122025 = P14_54640; ({ const Value t122026[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t122025, NM(206), SITE(82573), t122026, uint32_t(6)); }); });
(void)({ const Value t122027 = P14_54640; ({ const Value t122028[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t122027, NM(207), SITE(82574), t122028, uint32_t(4)); }); });
if ((less(get(get(K_54636, NM(91), SITE(82575)), NM(70), SITE(82576)), Value((-1.5)), 0) && (less(get(get(K_54636, NM(190), SITE(82577)), NM(179), SITE(82578)), Value(0.2), 1) || less(f8604(2.0, sd_54639), Value(0.4), 0)))) {
{ double e_54652 = 0.0;
for (; (e_54652 < 16.0); (e_54652 = (e_54652 + 1.0))) {
{
Value u_54653 = ({ Value t122030 = get(K_54636, NM(94), SITE(82579)); f45(t122030, 0.32, e_54652, Value(16.0), sd_54639); });
(void)({ Value t122039 = get(K_54636, NM(99), SITE(82580)); Value t122040 = ({ const Value t122031 = P14_54640; ({ const Value t122032[] = {Value((37.0 - (13.0 * num(u_54653))))}; invoke(t122031, NM(76), SITE(82581), t122032, uint32_t(1)); }); }); Value t122041 = ({ const Value t122033 = P14_54640; ({ const Value t122034[] = {Value(({ double t122035 = (2.6 + (5.2 * num(u_54653))); (t122035 - ((5.4 * num(u_54653)) * num(u_54653))); }))}; invoke(t122033, NM(198), SITE(82582), t122034, uint32_t(1)); }); }); double t122042 = ({ double t122036 = (0.5 + (2.6 * num(u_54653))); (t122036 * num(get(P14_54640, NM(191), SITE(82583)))); }); Value t122043 = ({ const Value t122037 = K_54636; ({ const Value t122038[] = {get(get(K_54636, NM(190), SITE(82584)), NM(238), SITE(82585)), G.WHITE2_261, Value(0.5)}; invoke(t122037, NM(189), SITE(82586), t122038, uint32_t(3)); }); }); double t122044 = (0.3 * (1.0 - num(u_54653))); f52(t122039, t122040, t122041, t122042, t122043, Value(t122044), Value(e_54652)); });
}
} }
}
for (Walk t122045(listed({Value(27.0), Value(31.6)})); t122045.next();) { Value a2_54654 = t122045.now();
{
(void)({ const Value t122046 = P14_54640; ({ const Value t122047[] = {listed({listed({listed({a2_54654, Value(0.9)}), listed({add(a2_54654, Value(3.6)), Value(0.9)})}), listed({listed({a2_54654, Value(0.0)}), listed({a2_54654, Value(0.9)})}), listed({listed({add(a2_54654, Value(3.6)), Value(0.0)}), listed({add(a2_54654, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t122046, NM(205), SITE(82587), t122047, uint32_t(3)); }); });
(void)({ const Value t122048 = P14_54640; ({ const Value t122049[] = {({ const Value t122050 = global(NM(126), SITE(82588)); ({ const Value t122051[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w8606, "", 2, {a2_54654}, 2))}; invoke(t122050, NM(127), SITE(82589), t122051, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t122048, NM(205), SITE(82590), t122049, uint32_t(3)); }); });
(void)({ const Value t122052 = P14_54640; ({ const Value t122053[] = {({ const Value t122054 = global(NM(126), SITE(82591)); ({ const Value t122055[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w8607, "", 2, {a2_54654}, 2))}; invoke(t122054, NM(127), SITE(82592), t122055, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t122052, NM(205), SITE(82593), t122053, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t122056 = P14_54640; ({ const Value t122057[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t122056, NM(204), SITE(82594), t122057, uint32_t(5)); }); });
(void)({ const Value t122058 = P14_54640; ({ const Value t122059[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t122060 = P14_54640; ({ const Value t122061[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t122060, NM(209), SITE(82595), t122061, uint32_t(1)); }); })}; invoke(t122058, NM(203), SITE(82596), t122059, uint32_t(2)); }); });
(void)({ const Value t122062 = P14_54640; ({ const Value t122063[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t122064 = K_54636; ({ const Value t122065[] = {({ const Value t122066 = K_54636; ({ const Value t122067[] = {({ const Value t122068 = get(K_54636, NM(190), SITE(82597)); ({ const Value t122069[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t122068, NM(229), SITE(82598), t122069, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t122070 = get(K_54636, NM(190), SITE(82599)); ({ const Value t122071[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t122070, NM(171), SITE(82600), t122071, uint32_t(4)); }); }))))}; invoke(t122066, NM(189), SITE(82601), t122067, uint32_t(3)); }); })}; invoke(t122064, NM(188), SITE(82602), t122065, uint32_t(1)); }); })}; invoke(t122062, NM(204), SITE(82603), t122063, uint32_t(5)); }); });
(void)({ const Value t122072 = P14_54640; ({ const Value t122073[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t122072, NM(204), SITE(82604), t122073, uint32_t(5)); }); });
(void)({ const Value t122074 = P14_54640; ({ const Value t122075[] = {TX(6458), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t122074, NM(60), SITE(82605), t122075, uint32_t(4)); }); });
(void)({ const Value t122076 = P14_54640; ({ const Value t122077[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t122076, NM(203), SITE(82606), t122077, uint32_t(2)); }); });
(void)({ const Value t122078 = P14_54640; ({ const Value t122079[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P14_54640, NM(196), SITE(82607)), Value(1.0)}; invoke(t122078, NM(205), SITE(82608), t122079, uint32_t(3)); }); });
(void)({ const Value t122080 = P14_54640; ({ const Value t122081[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t122080, NM(205), SITE(82609), t122081, uint32_t(3)); }); });
for (Walk t122082(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t122082.next();) { const Value t122083 = listOf(t122082.now()); Value b_54659 = element(t122083, 0.0); Value d_54660 = element(t122083, 1.0);
(void)({ const Value t122084 = P14_54640; ({ const Value t122085[] = {listed({listed({Value(14.0), b_54659}), listed({Value(14.0), add(b_54659, Value(0.36))}), listed({Value((14.0 + (num(d_54660) * 1.5))), add(b_54659, Value(0.36))}), listed({Value((14.0 + (num(d_54660) * 1.8))), add(b_54659, Value(0.18))}), listed({Value((14.0 + (num(d_54660) * 1.5))), b_54659})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t122084, NM(203), SITE(82610), t122085, uint32_t(2)); }); });
}
if (truthy(({ const Value t122086[] = {K_54636}; call(G.out2_1468, undefined, t122086, uint32_t(1)); }))) {
{ double e_54661 = 0.0;
for (; (e_54661 < 8.0); (e_54661 = (e_54661 + 1.0))) {
{
Value v_54662 = ({ const Value t122088[] = {K_54636, Value(13.0), Value(1.25), Value((num(f8604((e_54661 + 30.0), sd_54639)) * 2.0))}; call(G.toFro_269, undefined, t122088, uint32_t(4)); }); Value x_54663 = ({ double t122089 = ((-16.0) + (e_54661 * 6.0)); add(Value(t122089), (truthy(Jmod(e_54661, 3.0)) ? get(v_54662, NM(0), SITE(82611)) : Value(0.0))); });
(void)({ const Value t122090 = K_54636; ({ const Value t122091[] = {add(get(i_54637, NM(81), SITE(82612)), x_54663), Value((z_54638 - 1.0)), ({ Obj* t122092 = object(6); copyInto(t122092, ({ const Value t122093 = K_54636; ({ const Value t122094[] = {Value(double(i32(num(add(sd_54639, Value((e_54661 * 3.0))))) & i32(4095.0)))}; invoke(t122093, NM(323), SITE(82613), t122094, uint32_t(1)); }); })); t122092->put(NM(85), get(v_54662, NM(85), SITE(82614))); t122092->put(NM(79), (truthy(Jmod(e_54661, 3.0)) ? Value(((num(get(v_54662, NM(1204), SITE(82615))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t122092->put(NM(10), ((Jmod(e_54661, 3.0) == 1.0) ? TX(602) : ({ 0.0; undefined; }))); t122092->put(NM(119), (truthy(double(i32(e_54661) & i32(1.0))) ? ({ Value t122095 = G.SUITS_1464; element(t122095, Jmod(e_54661, 9.0)); }) : ({ 0.0; undefined; }))); t122092->put(NM(115), Value(((Jmod(e_54661, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t122092}; })}; invoke(t122090, NM(96), SITE(82616), t122091, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// day2 55385
Value w8672(const Call& c) { (void)c;     Value e_54960 = c[0]; 
return Value(less(get(e_54960, NM(179), SITE(82986)), Value(0.6), 0));
}
// netboats 55686
Value w8709(const Call& c) { Globals& G = *now_; (void)c;     Value K_55043 = c[0]; Value q2_55044 = c[1]; Value T4_55045 = c[2]; 
Value P14_55046 = f89(K_55043, T4_55045, undefined);
{ double e_55048 = 0.0;
for (; (e_55048 < 2.0); (e_55048 = (e_55048 + 1.0))) {
{
double a2_55049 = ((-5.0) + (e_55048 * 5.4)); Value c2_55050 = ({ Value t122777 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t122777, Jmod(double(i32(num(({ double t122776 = e_55048; add(Value(t122776), get(q2_55044, NM(78), SITE(83071))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t122778 = P14_55046; ({ const Value t122779[] = {listed({listed({Value((a2_55049 - 2.2)), Value(0.95)}), listed({Value((a2_55049 - 1.6)), Value(0.0)}), listed({Value((a2_55049 + 1.5)), Value(0.0)}), listed({Value((a2_55049 + 2.4)), Value(1.1)}), listed({Value((a2_55049 + 0.4)), Value(0.78)})}), c2_55050}; invoke(t122778, NM(203), SITE(83072), t122779, uint32_t(2)); }); });
(void)({ const Value t122780 = P14_55046; ({ const Value t122781[] = {listed({listed({listed({Value((a2_55049 - 2.1)), Value(0.82)}), listed({Value((a2_55049 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t122780, NM(205), SITE(83073), t122781, uint32_t(3)); }); });
}
} }
(void)({ const Value t122782 = P14_55046; ({ const Value t122783[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t122782, NM(205), SITE(83074), t122783, uint32_t(3)); }); });
Value l_55047 = Value(array());
{ double e_55051 = 0.0;
for (; (e_55051 <= 12.0); (e_55051 = (e_55051 + 1.0))) {
(void)({ const Value t122785 = l_55047; ({ const Value t122786[] = {listed({listed({Value((4.0 + (e_55051 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_55051 * 0.4))), Value((0.55 + (0.2 * std::sin(e_55051))))})})}; invoke(t122785, NM(5), SITE(83075), t122786, uint32_t(1)); }); });
} }
(void)({ const Value t122787 = P14_55046; ({ const Value t122788[] = {l_55047, ({ const Value t122789 = K_55043; ({ const Value t122790[] = {({ const Value t122791 = get(K_55043, NM(190), SITE(83076)); ({ const Value t122792[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t122791, NM(229), SITE(83077), t122792, uint32_t(1)); }); }), Value(0.8)}; invoke(t122789, NM(188), SITE(83078), t122790, uint32_t(2)); }); }), Value(0.8)}; invoke(t122787, NM(205), SITE(83079), t122788, uint32_t(3)); }); });
if (truthy(({ const Value t122793[] = {K_55043}; call(G.out3_1533, undefined, t122793, uint32_t(1)); }))) {
{
(void)({ const Value t122794[] = {K_55043, q2_55044, Value(7.0), made(SHAPE(1164), {TX(608), Value((-1.0)), Value(2.0), TX(363)})}; call(G.one3_1536, undefined, t122794, uint32_t(4)); });
(void)({ const Value t122795 = K_55043; ({ const Value t122796[] = {add(get(q2_55044, NM(81), SITE(83080)), Value(8.4)), get(q2_55044, NM(74), SITE(83081)), ({ const Value t122797[] = {K_55043, get(q2_55044, NM(78), SITE(83082)), made(SHAPE(171), {Value((-1.0))})}; call(G.kids_271, undefined, t122797, uint32_t(3)); })}; invoke(t122795, NM(96), SITE(83083), t122796, uint32_t(3)); }); });
}
}
return undefined;
}
// function 57636
Value w8867(const Call& c) { (void)c;   const Value c2_55858 = c.fn->held_()[0]; const Value P14_55861 = c.fn->held_()[1];  Value p_55869 = c[0]; Value e_55870 = c[1]; 
return ({ const Value t124983 = c2_55858; const Value t124984 = element(t124983, (truthy(e_55870) ? TX(87) : TX(88))); ({ const Value t124985[] = {({ const Value t124986 = P14_55861; ({ const Value t124987[] = {element(p_55869, 0.0)}; invoke(t124986, NM(76), SITE(84346), t124987, uint32_t(1)); }); }), ({ const Value t124988 = P14_55861; ({ const Value t124989[] = {element(p_55869, 1.0)}; invoke(t124988, NM(198), SITE(84347), t124989, uint32_t(1)); }); })}; call(t124984, t124983, t124985, uint32_t(2)); }); });
}
// longhorns 57833
Value w8893(const Call& c) { (void)c;     Value K_56013 = c[0]; Value q2_56014 = c[1]; Value T4_56015 = c[2]; 
(void)({ const Value t125449 = K_56013; ({ const Value t125450[] = {q2_56014, TX(1138), made(SHAPE(1106), {Value(double(i32((3.0 + (num(({ const Value t125451 = T4_56015; ({ const Value t125452[] = {Value(1.0)}; invoke(t125451, NM(97), SITE(84697), t125452, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(6678), TX(6679)}), listed({TX(6680), TX(6681)}), listed({TX(6682), TX(6683)}), listed({TX(6684), TX(6685)})})})}; invoke(t125449, NM(1419), SITE(84698), t125450, uint32_t(3)); }); });
return undefined;
}
// tortoise 57859
Value w8901(const Call& c) { (void)c;     Value K_56047 = c[0]; Value q2_56048 = c[1]; Value T4_56049 = c[2]; 
Value X_56050 = ({ Value t125495 = get(q2_56048, NM(81), SITE(84727)); add(t125495, Value((2.4 * std::sin(({ double t125494 = (num(get(K_56047, NM(94), SITE(84728))) * 0.02); (t125494 + (num(({ const Value t125492 = T4_56049; ({ const Value t125493[] = {Value(1.0)}; invoke(t125492, NM(97), SITE(84729), t125493, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t125496 = K_56047; ({ const Value t125497[] = {TX(1002), X_56050, get(q2_56048, NM(74), SITE(84730)), made(SHAPE(1457), {Value(((std::cos(({ double t125500 = (num(get(K_56047, NM(94), SITE(84731))) * 0.02); (t125500 + (num(({ const Value t125498 = T4_56049; ({ const Value t125499[] = {Value(1.0)}; invoke(t125498, NM(97), SITE(84732), t125499, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_56047, NM(94), SITE(84733))) * 1.4)), TX(6700)})}; invoke(t125496, NM(914), SITE(84734), t125497, uint32_t(4)); }); });
return undefined;
}
// aspen 58460
Value w8979(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t126378[] = {Value(6.0), G.aspen_1637}; call(G.set4_1633, undefined, t126378, uint32_t(2)); });
}
// function 58971
Value w9002(const Call& c) { (void)c;   const Value town2_56535 = c.fn->held_()[0];  Value K_56536 = c[0]; Value l_56537 = c[1]; Value T4_56538 = c[2]; 
for (Walk t126531(l_56537); t126531.next();) { Value p_56539 = t126531.now();
(void)({ const Value t126532 = K_56536; ({ const Value t126533[] = {glue({TX(6739), get(T4_56538, NM(74), SITE(85338)), TX(102), get(T4_56538, NM(192), SITE(85339)), TX(102), get(p_56539, NM(78), SITE(85340))}), get(p_56539, NM(0), SITE(85341)), get(p_56539, NM(33), SITE(85342)), get(T4_56538, NM(191), SITE(85343)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w9003, "", 2, {p_56539, T4_56538, town2_56535}, 2)), Value(function(w9005, "", 1, {p_56539, T4_56538}, 2))}; invoke(t126532, NM(606), SITE(85344), t126533, uint32_t(7)); }); });
}
return undefined;
}
// duster 60142
Value w9069(const Call& c) { Globals& G = *now_; (void)c;     Value t_56701 = c[0]; 
double V3_56702 = 46.0; double L2_56703 = 190.0; double R3_56704 = 85.0; const Value t126758 = listOf(({ const Value t126757[] = {t_56701, Value(V3_56702), Value(L2_56703), Value(R3_56704)}; call(G.lap_1712, undefined, t126757, uint32_t(4)); })); Value x_56705 = element(t126758, 0.0); Value off3_56706 = element(t126758, 1.0); Value h4_56707 = element(t126758, 2.0); double up6_56709 = f9070(x_56705, L2_56703, R3_56704); double dir_56710 = (less(h4_56707, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1489), {x_56705, off3_56706, h4_56707, Value(up6_56709), Value((std::atan((f9070(add(x_56705, Value(dir_56710)), L2_56703, R3_56704) - up6_56709)) * std::fabs(num(h4_56707)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_56705))) / 14.0))))});
}
// function 60793
Value w9139(const Call& c) { Globals& G = *now_; (void)c;   const Value K_57155 = c.fn->held_()[0]; const Value T4_57157 = c.fn->held_()[1]; const Value i_57156 = c.fn->held_()[2];   
Value P14_57158 = ({ const Value t127936[] = {K_57155, T4_57157}; call(G.kit3_1717, undefined, t127936, uint32_t(2)); });
(void)({ const Value t127937 = P14_57158; ({ const Value t127938[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t127937, NM(203), SITE(86199), t127938, uint32_t(2)); }); });
(void)({ const Value t127939 = P14_57158; ({ const Value t127940[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t127941 = P14_57158; ({ const Value t127942[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t127941, NM(209), SITE(86200), t127942, uint32_t(1)); }); })}; invoke(t127939, NM(203), SITE(86201), t127940, uint32_t(2)); }); });
(void)({ const Value t127943 = P14_57158; ({ const Value t127944[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t127945 = K_57155; ({ const Value t127946[] = {({ const Value t127947 = K_57155; ({ const Value t127948[] = {({ const Value t127949 = get(K_57155, NM(190), SITE(86202)); ({ const Value t127950[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t127949, NM(229), SITE(86203), t127950, uint32_t(1)); }); }), G.WARM3_262, Value((0.6 * num(({ const Value t127951 = get(K_57155, NM(190), SITE(86204)); ({ const Value t127952[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t127951, NM(171), SITE(86205), t127952, uint32_t(4)); }); }))))}; invoke(t127947, NM(189), SITE(86206), t127948, uint32_t(3)); }); })}; invoke(t127945, NM(188), SITE(86207), t127946, uint32_t(1)); }); })}; invoke(t127943, NM(203), SITE(86208), t127944, uint32_t(2)); }); });
(void)({ const Value t127953 = P14_57158; ({ const Value t127954[] = {({ const Value t127955 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t127956[] = {Value(function(w9140, "", 1, {}, 2))}; invoke(t127955, NM(41), SITE(86209), t127956, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t127953, NM(205), SITE(86210), t127954, uint32_t(3)); }); });
(void)({ const Value t127957 = P14_57158; ({ const Value t127958[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t127957, NM(203), SITE(86211), t127958, uint32_t(2)); }); });
(void)({ const Value t127959 = P14_57158; ({ const Value t127960[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t127959, NM(205), SITE(86212), t127960, uint32_t(3)); }); });
(void)({ const Value t127961 = P14_57158; ({ const Value t127962[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_57156, NM(72), SITE(86213))}; invoke(t127961, NM(214), SITE(86214), t127962, uint32_t(9)); }); });
for (Walk t127963(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t127963.next();) { Value a2_57160 = t127963.now();
(void)({ const Value t127964[] = {P14_57158, a2_57160, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_57160)) & i32(15.0)))}; call(G.palm_1452, undefined, t127964, uint32_t(5)); });
}
return undefined;
}
// function 61250
Value w9178(const Call& c) { (void)c;     Value a2_57415 = c[0]; 
return listed({listed({Value((num(a2_57415) * 0.8)), Value(21.0)}), listed({Value((num(a2_57415) * 1.2)), Value(27.0)})});
}
// balloons 62003
Value w9270(const Call& c) { Globals& G = *now_; (void)c;     Value K_57927 = c[0]; Value q2_57928 = c[1]; Value T4_57929 = c[2]; 
Value h0_57930 = get(K_57927, NM(68), SITE(87491)); double calm2_57931 = ({ double t129996 = ({ Value t129992 = ({ const Value t129990[] = {h0_57930, Value(5.0), Value(5.6)}; call(G.ease_28, undefined, t129990, uint32_t(3)); }); (num(t129992) * (1.0 - num(({ const Value t129991[] = {h0_57930, Value(10.0), Value(11.0)}; call(G.ease_28, undefined, t129991, uint32_t(3)); })))); }); (t129996 + ({ Value t129995 = ({ const Value t129993[] = {h0_57930, Value(16.4), Value(17.2)}; call(G.ease_28, undefined, t129993, uint32_t(3)); }); (num(t129995) * (1.0 - num(({ const Value t129994[] = {h0_57930, Value(20.0), Value(20.8)}; call(G.ease_28, undefined, t129994, uint32_t(3)); })))); })); });
if ((calm2_57931 < 0.03)) {
return undefined;
}
(void)({ const Value t129997 = get(K_57927, NM(99), SITE(87492)); const Value t129999 = get(t129997, NM(151), SITE(87493)); const double t130000 = (num(t129999) * calm2_57931); set(t129997, NM(151), Value(t130000), SITE(87494)); t130000; });
Value P14_57932 = f89(K_57927, T4_57929, undefined); Value t_57933 = get(K_57927, NM(94), SITE(87495));
{ Box* e_57934 = box(Value(0.0));
for (bool t130001 = false;; t130001 = true) { if (t130001) { e_57934 = box(e_57934->v); (e_57934->v = Value((num(e_57934->v) + 1.0)));
 } if (!less(e_57934->v, Value(6.0), 0)) break;
{
double a2_57936 = ({ double t130003 = ((-110.0) + (220.0 * num(f9271(1.0, q2_57928, e_57934)))); (t130003 + (9.0 * std::sin(num(({ double t130002 = (num(t_57933) * 0.03); add(Value(t130002), e_57934->v); }))))); }); double b_57937 = ({ double t130005 = (22.0 + (70.0 * num(f9271(2.0, q2_57928, e_57934)))); (t130005 + (3.0 * std::sin(({ double t130004 = (num(t_57933) * 0.08); (t130004 + (num(e_57934->v) * 2.0)); })))); }); double r_57938 = (7.6 + (2.0 * num(f9271(3.0, q2_57928, e_57934)))); Value c1_57939 = ({ Value t130006 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t130006, e_57934->v); }); Value c2_57940 = ({ Value t130007 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t130007, Jmod(num(e_57934->v), 3.0)); });
Value L2_57941 = Value(array());
{ double k_57944 = 0.0;
for (; (k_57944 <= 14.0); (k_57944 = (k_57944 + 1.0))) {
{
double u_57945 = ((-0.62) + (((M_PI + 1.24) * k_57944) / 14.0));
(void)({ const Value t130009 = L2_57941; ({ const Value t130010[] = {listed({Value((a2_57936 + (r_57938 * std::cos(u_57945)))), Value((b_57937 + ((r_57938 * 1.04) * std::sin(u_57945))))})}; invoke(t130009, NM(5), SITE(87496), t130010, uint32_t(1)); }); });
}
} }
(void)({ const Value t130011 = L2_57941; ({ const Value t130012[] = {listed({Value((a2_57936 - (r_57938 * 0.16))), Value((b_57937 - (r_57938 * 1.28)))}), listed({Value((a2_57936 + (r_57938 * 0.16))), Value((b_57937 - (r_57938 * 1.28)))})}; invoke(t130011, NM(5), SITE(87497), t130012, uint32_t(2)); }); });
(void)({ const Value t130013 = P14_57932; ({ const Value t130014[] = {L2_57941, c1_57939}; invoke(t130013, NM(203), SITE(87498), t130014, uint32_t(2)); }); });
(void)({ const Value t130015 = P14_57932; ({ const Value t130016[] = {listed({listed({Value((a2_57936 - (r_57938 * 0.36))), Value((b_57937 + (r_57938 * 0.96)))}), listed({Value((a2_57936 + (r_57938 * 0.36))), Value((b_57937 + (r_57938 * 0.96)))}), listed({Value((a2_57936 + (r_57938 * 0.44))), Value(b_57937)}), listed({Value((a2_57936 + (r_57938 * 0.08))), Value((b_57937 - (r_57938 * 1.26)))}), listed({Value((a2_57936 - (r_57938 * 0.08))), Value((b_57937 - (r_57938 * 1.26)))}), listed({Value((a2_57936 - (r_57938 * 0.44))), Value(b_57937)})}), c2_57940, Value(false)}; invoke(t130015, NM(203), SITE(87499), t130016, uint32_t(3)); }); });
(void)({ const Value t130017 = P14_57932; ({ const Value t130018[] = {listed({listed({Value((a2_57936 + (r_57938 * 0.4))), Value((b_57937 + (r_57938 * 0.9)))}), listed({Value((a2_57936 + r_57938)), Value(b_57937)}), listed({Value((a2_57936 + (r_57938 * 0.7))), Value((b_57937 - (r_57938 * 0.6)))}), listed({Value((a2_57936 + (r_57938 * 0.16))), Value((b_57937 - (r_57938 * 1.28)))}), listed({Value((a2_57936 + (r_57938 * 0.7))), Value(b_57937)})}), Value(0.16)}; invoke(t130017, NM(210), SITE(87500), t130018, uint32_t(2)); }); });
(void)({ const Value t130019 = P14_57932; ({ const Value t130020[] = {listed({listed({listed({Value((a2_57936 - 0.8)), Value((b_57937 - (r_57938 * 1.26)))}), listed({Value((a2_57936 - 0.6)), Value((b_57937 - (r_57938 * 1.7)))})}), listed({listed({Value((a2_57936 + 0.8)), Value((b_57937 - (r_57938 * 1.26)))}), listed({Value((a2_57936 + 0.6)), Value((b_57937 - (r_57938 * 1.7)))})})}), get(P14_57932, NM(196), SITE(87501)), Value(0.7)}; invoke(t130019, NM(205), SITE(87502), t130020, uint32_t(3)); }); });
(void)({ const Value t130021 = P14_57932; ({ const Value t130022[] = {Value((a2_57936 - 0.8)), Value(((b_57937 - (r_57938 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t130021, NM(204), SITE(87503), t130022, uint32_t(5)); }); });
double on13_57942 = (Jmax(0.0, (std::sin(({ double t130023 = (num(t_57933) * 0.5); (t130023 + (num(e_57934->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on13_57942 > 0.02)) {
(void)({ const Value t130024 = P14_57932; ({ const Value t130025[] = {Value(a2_57936), Value((b_57937 - (r_57938 * 1.1))), Value((r_57938 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on13_57942) * (0.4 + (0.6 * num(get(get(K_57927, NM(190), SITE(87504)), NM(179), SITE(87505)))))))}; invoke(t130024, NM(219), SITE(87506), t130025, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// muledeer 62316
Value w9302(const Call& c) { Globals& G = *now_; (void)c;     Value K_58103 = c[0]; Value q2_58104 = c[1]; Value T4_58105 = c[2]; 
(void)({ const Value t130448[] = {K_58103, q2_58104, (less(({ const Value t130449 = T4_58105; ({ const Value t130450[] = {Value(2.0)}; invoke(t130449, NM(97), SITE(87761), t130450, uint32_t(1)); }); }), Value(0.4), 0) ? TX(1683) : TX(1682)), Value((2.0 + double(i32((num(({ const Value t130451 = T4_58105; ({ const Value t130452[] = {Value(1.0)}; invoke(t130451, NM(97), SITE(87762), t130452, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1536), {TX(1682), listed({TX(7022), TX(7053)}), Value(0.86)})}; call(G.flock_1753, undefined, t130448, uint32_t(6)); });
return undefined;
}
// weatherballoon 62504
Value w9325(const Call& c) { Globals& G = *now_; (void)c;     Value K_58219 = c[0]; Value q2_58220 = c[1]; Value T4_58221 = c[2]; 
Value P14_58222 = f89(K_58219, T4_58221, undefined); double u_58223 = Jmod((num(get(K_58219, NM(94), SITE(87930))) * 0.03), 1.0); double b_58224 = (3.0 + (60.0 * Jpow(num(({ const Value t130731[] = {Value(u_58223), Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t130731, uint32_t(3)); })), 1.4))); double a2_58225 = (16.0 * num(({ const Value t130732[] = {Value(u_58223), Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t130732, uint32_t(3)); }))); double r_58226 = 1.1;
if ((u_58223 < 0.97)) {
{
(void)({ const Value t130733 = P14_58222; ({ const Value t130734[] = {Value(a2_58225), Value((b_58224 + r_58226)), Value(r_58226), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t130733, NM(207), SITE(87931), t130734, uint32_t(4)); }); });
(void)({ const Value t130735 = P14_58222; ({ const Value t130736[] = {listed({listed({listed({Value(a2_58225), Value(b_58224)}), listed({Value((a2_58225 - 0.2)), Value((b_58224 - 2.2))})})}), get(P14_58222, NM(196), SITE(87932)), Value(0.7)}; invoke(t130735, NM(205), SITE(87933), t130736, uint32_t(3)); }); });
(void)({ const Value t130737 = P14_58222; ({ const Value t130738[] = {Value((a2_58225 - 0.4)), Value((b_58224 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t130737, NM(204), SITE(87934), t130738, uint32_t(5)); }); });
}
}
(void)({ const Value t130739[] = {K_58219, q2_58220, Value((-5.0)), TX(1267), Value(5.4), TX(6988)}; call(G.lying_1748, undefined, t130739, uint32_t(6)); });
(void)({ const Value t130740[] = {K_58219, q2_58220, Value((-1.4)), made(SHAPE(1161), {Value(1.0), ((u_58223 < 0.25) ? TX(940) : TX(48))})}; call(G.one4_1743, undefined, t130740, uint32_t(4)); });
(void)({ const Value t130741[] = {K_58219, q2_58220, Value(1.4), made(SHAPE(1161), {Value((-1.0)), TX(46)}), Value(1.0)}; call(G.one4_1743, undefined, t130741, uint32_t(5)); });
return undefined;
}
// plain2 63785
Value w9438(const Call& c) { (void)c;     const Value t132590 = c[0]; needObject(t132590); Value t132591 = get(t132590, NM(173), SITE(89103)); if (t132591.undef()) t132591 = Value(420.0); Value near11_58917 = t132591; Value t132592 = get(t132590, NM(305), SITE(89104)); if (t132592.undef()) t132592 = Value(1000.0); Value far6_58918 = t132592; Value t132593 = get(t132590, NM(2016), SITE(89105)); if (t132593.undef()) t132593 = Value(0.016); Value fan3_58919 = t132593; Value t132594 = get(t132590, NM(32), SITE(89106)); if (t132594.undef()) t132594 = Value(9000.0); Value w_58920 = t132594; Value t132595 = get(t132590, NM(19), SITE(89107)); if (t132595.undef()) t132595 = Value(1.0); Value rough_58921 = t132595; Value t132596 = get(t132590, NM(77), SITE(89108)); if (t132596.undef()) t132596 = Value(0.0); Value side7_58922 = t132596; Value t132597 = get(t132590, NM(2801), SITE(89109)); if (t132597.undef()) t132597 = Value(0.0); Value crag2_58923 = t132597; 
return Value(function(w9439, "", 5, {side7_58922, rough_58921, fan3_58919, crag2_58923, near11_58917, far6_58918, w_58920}, 2));
}
// snow 63817
Value w9440(const Call& c) { (void)c;     Value d_58943 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_58943) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// cushion 64205
Value w9457(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58983 = c[0]; Value x_58984 = c[1]; Value y_58985 = c[2]; Value rx_58986 = c[3]; Value ry_58987 = c[4]; Value t132644 = c[5]; if (t132644.undef()) t132644 = Value(9.0); Value n3_58988 = t132644; 
Value l_58989 = listed({listed({Value((num(x_58984) - num(rx_58986))), y_58985})});
{ double e_58990 = 0.0;
for (; less(Value(e_58990), n3_58988, 2); (e_58990 = (e_58990 + 1.0))) {
{
double u_58991 = (e_58990 / num(n3_58988)); double a2_58992 = (M_PI * (1.0 - u_58991));
(void)({ const Value t132646 = l_58989; ({ const Value t132647[] = {listed({add(x_58984, Value(({ double t132649 = (std::cos(a2_58992) * num(rx_58986)); (t132649 * (0.94 + (0.1 * num(({ const Value t132648[] = {s2_58983, Value(e_58990)}; call(G.hash_29, undefined, t132648, uint32_t(2)); }))))); }))), add(y_58985, Value(({ double t132651 = (Jpow(std::sin(a2_58992), 0.7) * num(ry_58987)); (t132651 * (0.8 + (0.34 * num(({ const Value t132650[] = {s2_58983, Value(e_58990), Value(2.0)}; call(G.hash_29, undefined, t132650, uint32_t(3)); }))))); })))})}; invoke(t132646, NM(5), SITE(89117), t132647, uint32_t(1)); }); });
}
} }
(void)({ const Value t132652 = l_58989; ({ const Value t132653[] = {listed({add(x_58984, rx_58986), y_58985})}; invoke(t132652, NM(5), SITE(89118), t132653, uint32_t(1)); }); });
{ double e_58993 = 1.0;
for (; (e_58993 < 6.0); (e_58993 = (e_58993 + 1.0))) {
(void)({ const Value t132655 = l_58989; ({ const Value t132656[] = {listed({Value(({ Value t132658 = add(x_58984, rx_58986); (num(t132658) - (({ double t132657 = (2.0 * num(rx_58986)); (t132657 * e_58993); }) / 6.0)); })), Value((num(y_58985) - ({ double t132660 = (num(ry_58987) * 0.22); (t132660 * num(({ const Value t132659[] = {s2_58983, Value(e_58993), Value(3.0)}; call(G.hash_29, undefined, t132659, uint32_t(3)); }))); })))})}; invoke(t132655, NM(5), SITE(89119), t132656, uint32_t(1)); }); });
} }
return l_58989;
}
// gum 64291
Value w9470(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59085 = c[0]; 
Value L2_59087 = Value(array()); Value W6_59088 = listed({({ const Value t132777[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_1794, undefined, t132777, uint32_t(6)); }), ({ const Value t132778[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_1794, undefined, t132778, uint32_t(6)); })});
{ double i_59090 = 0.0;
for (; (i_59090 < 7.0); (i_59090 = (i_59090 + 1.0))) {
{
double y_59091 = (0.42 + (i_59090 * 0.08)); double d_59092 = (truthy(double(i32(i_59090) & i32(1.0))) ? 1.0 : (-1.0)); double x_59093 = ({ double t132780 = (d_59092 * (0.1 + (0.1 * num(f9471(i_59090, s2_59085))))); (t132780 * (1.0 - (i_59090 * 0.06))); });
(void)({ const Value t132781 = W6_59088; ({ const Value t132782[] = {({ const Value t132783[] = {Value(0.02), Value((y_59091 - 0.08)), Value(x_59093), Value(y_59091), Value(0.009), Value(0.004)}; call(G.stick2_1794, undefined, t132783, uint32_t(6)); })}; invoke(t132781, NM(5), SITE(89147), t132782, uint32_t(1)); }); });
(void)({ const Value t132784 = L2_59087; ({ const Value t132785[] = {({ const Value t132786[] = {Value(({ double t132787 = (num(s2_59085) * 5.0); (t132787 + i_59090); })), Value(x_59093), Value((y_59091 + 0.03)), Value((0.11 + (0.05 * num(f9471((20.0 + i_59090), s2_59085))))), Value((0.07 + (0.03 * num(f9471((30.0 + i_59090), s2_59085))))), Value(10.0), Value(0.2)}; call(G.lobe_1795, undefined, t132786, uint32_t(7)); })}; invoke(t132784, NM(5), SITE(89148), t132785, uint32_t(1)); }); });
}
} }
(void)({ const Value t132788 = L2_59087; ({ const Value t132789[] = {({ const Value t132790[] = {Value(((num(s2_59085) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_1795, undefined, t132790, uint32_t(7)); })}; invoke(t132788, NM(5), SITE(89149), t132789, uint32_t(1)); }); });
return ({ const Value t132791[] = {({ const Value t132792[] = {L2_59087, W6_59088}; call(G.many2_1793, undefined, t132792, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_1797, undefined, t132791, uint32_t(2)); });
}
// function 64404
Value w9500(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59199 = c[0]; 
return ({ const Value t132916[] = {add(s2_59199, Value(80.0)), made(SHAPE(1562), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round6_1801, undefined, t132916, uint32_t(2)); });
}
// day10 64424
Value w9513(const Call& c) { Globals& G = *now_; (void)c;     Value K_59200 = c[0]; Value s2_59201 = c[1]; Value t132931 = c[2]; if (t132931.undef()) t132931 = Value((-0.6)); Value c2_59202 = t132931; 
return Value((1.0 - num(({ const Value t132932 = get(K_59200, NM(190), SITE(89171)); ({ const Value t132933[] = {({ const Value t132934[] = {s2_59201, Value(771.0)}; call(G.hash_29, undefined, t132934, uint32_t(2)); }), add(c2_59202, Value(1.3)), Value((num(c2_59202) - 1.7)), Value(1.0)}; invoke(t132932, NM(171), SITE(89172), t132933, uint32_t(4)); }); }))));
}
// basin 64705
Value w9532(const Call& c) { (void)c;     Value P14_59299 = c[0]; Value col_59300 = c[1]; Value up6_59301 = c[2]; Value fill_59302 = c[3]; 
(void)({ const Value t133082 = P14_59299; ({ const Value t133083[] = {listed({listed({Value((-0.3)), add(up6_59301, Value(0.16))}), listed({Value((-0.2)), up6_59301}), listed({Value(0.2), up6_59301}), listed({Value(0.3), add(up6_59301, Value(0.16))})}), col_59300}; invoke(t133082, NM(203), SITE(89245), t133083, uint32_t(2)); }); });
if (truthy(fill_59302)) {
(void)({ const Value t133084 = P14_59299; ({ const Value t133085[] = {listed({listed({Value((-0.27)), add(up6_59301, Value(0.16))}), listed({Value((-0.1)), add(up6_59301, Value(0.32))}), listed({Value(0.12), add(up6_59301, Value(0.33))}), listed({Value(0.27), add(up6_59301, Value(0.16))})}), fill_59302}; invoke(t133084, NM(203), SITE(89246), t133085, uint32_t(2)); }); });
}
return undefined;
}
// function 64978
Value w9594(const Call& c) { (void)c;   const Value T4_59568 = c.fn->held_()[0];  Value o_59573 = c[0]; 
return ({ const Value t133606 = T4_59568; ({ const Value t133607[] = {o_59573}; invoke(t133606, NM(134), SITE(89567), t133607, uint32_t(1)); }); });
}
// function 65517
Value w9664(const Call& c) { (void)c;     Value a2_59940 = c[0]; 
return listed({listed({Value((num(a2_59940) * 0.6)), Value(8.0)}), listed({Value((num(a2_59940) * 1.15)), Value(3.2)})});
}
// q2 65963
Value f9706(double n3_60217, Value i_60206, Box* e_60209) { Globals& G = *now_; 
return ({ const Value t135714[] = {get(i_60206, NM(72), SITE(91001)), Value((870.0 + n3_60217)), e_60209->v}; call(G.hash_29, undefined, t135714, uint32_t(3)); });
}
// under9 66488
Value f9730(double a2_60345, Value col_60346, Value c2_60339, Value B8_60331, double y_60337, Value F6_60336, Value K_60329, Value T4_60332, Value L2_60340) { 
(void)({ const Value t136136 = c2_60339; invoke(t136136, NM(132), SITE(91262), nullptr, uint32_t(0)); });
(void)({ const Value t136137 = c2_60339; ({ const Value t136138[] = {({ const Value t136139 = B8_60331; ({ const Value t136140[] = {Value((-a2_60345))}; invoke(t136139, NM(76), SITE(91263), t136140, uint32_t(1)); }); }), ({ const Value t136141 = B8_60331; ({ const Value t136142[] = {Value(y_60337)}; invoke(t136141, NM(198), SITE(91264), t136142, uint32_t(1)); }); })}; invoke(t136137, NM(139), SITE(91265), t136138, uint32_t(2)); }); });
(void)({ const Value t136143 = c2_60339; ({ const Value t136144[] = {({ const Value t136145 = B8_60331; ({ const Value t136146[] = {Value(a2_60345)}; invoke(t136145, NM(76), SITE(91266), t136146, uint32_t(1)); }); }), ({ const Value t136147 = B8_60331; ({ const Value t136148[] = {Value(y_60337)}; invoke(t136147, NM(198), SITE(91267), t136148, uint32_t(1)); }); })}; invoke(t136143, NM(138), SITE(91268), t136144, uint32_t(2)); }); });
(void)({ const Value t136149 = c2_60339; ({ const Value t136150[] = {({ const Value t136151 = F6_60336; ({ const Value t136152[] = {Value(a2_60345)}; invoke(t136151, NM(76), SITE(91269), t136152, uint32_t(1)); }); }), ({ const Value t136153 = F6_60336; ({ const Value t136154[] = {Value(y_60337)}; invoke(t136153, NM(198), SITE(91270), t136154, uint32_t(1)); }); })}; invoke(t136149, NM(138), SITE(91271), t136150, uint32_t(2)); }); });
(void)({ const Value t136155 = c2_60339; ({ const Value t136156[] = {({ const Value t136157 = F6_60336; ({ const Value t136158[] = {Value((-a2_60345))}; invoke(t136157, NM(76), SITE(91272), t136158, uint32_t(1)); }); }), ({ const Value t136159 = F6_60336; ({ const Value t136160[] = {Value(y_60337)}; invoke(t136159, NM(198), SITE(91273), t136160, uint32_t(1)); }); })}; invoke(t136155, NM(138), SITE(91274), t136156, uint32_t(2)); }); });
(void)({ const Value t136161 = c2_60339; invoke(t136161, NM(137), SITE(91275), nullptr, uint32_t(0)); });
(void)({ const Value t136162 = f9729(col_60346, K_60329, T4_60332, L2_60340); set(c2_60339, NM(49), t136162, SITE(91276)); t136162; });
(void)({ const Value t136163 = c2_60339; invoke(t136163, NM(134), SITE(91277), nullptr, uint32_t(0)); });
return undefined;
}
// function 66843
Value w9785(const Call& c) { (void)c;   const Value P14_60519 = c.fn->held_()[0]; const Value K_60521 = c.fn->held_()[1]; const Value S37_60518 = c.fn->held_()[2]; const Value cane2_60522 = c.fn->held_()[3]; const Value mat5_60520 = c.fn->held_()[4];   
{ double e_60523 = 0.0;
for (; (e_60523 < 3.0); (e_60523 = (e_60523 + 1.0))) {
{
double x_60524 = ((-1.6) + (e_60523 * 1.35));
(void)({ const Value t136545 = P14_60519; ({ const Value t136546[] = {listed({listed({Value((x_60524 - 0.56)), Value(0.0)}), listed({Value((x_60524 - 0.54)), Value(0.4)}), listed({Value((x_60524 - 0.3)), Value(0.68)}), listed({Value((x_60524 + 0.3)), Value(0.68)}), listed({Value((x_60524 + 0.54)), Value(0.4)}), listed({Value((x_60524 + 0.56)), Value(0.0)})}), ({ const Value t136547 = K_60521; ({ const Value t136548[] = {({ const Value t136549 = get(K_60521, NM(190), SITE(91511)); ({ const Value t136550[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t136549, NM(229), SITE(91512), t136550, uint32_t(1)); }); }), Value(0.35)}; invoke(t136547, NM(188), SITE(91513), t136548, uint32_t(2)); }); })}; invoke(t136545, NM(203), SITE(91514), t136546, uint32_t(2)); }); });
(void)({ const Value t136551 = K_60521; ({ const Value t136552[] = {TX(1009), Value((num(add(get(S37_60518, NM(76), SITE(91515)), Value(x_60524))) - 0.14)), get(S37_60518, NM(74), SITE(91516)), made(SHAPE(1592), {Value((truthy(double(i32(e_60523) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t136553 = (num(get(K_60521, NM(94), SITE(91517))) * 1.6); (t136553 + (e_60523 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t136555 = listed({TX(7195), TX(413), TX(7188)}); element(t136555, Jmod(num(({ double t136554 = e_60523; add(Value(t136554), get(S37_60518, NM(78), SITE(91518))); })), 3.0)); })})}; invoke(t136551, NM(914), SITE(91519), t136552, uint32_t(4)); }); });
(void)({ const Value t136556 = P14_60519; ({ const Value t136557[] = {({ const Value t136560 = ({ const Value t136558 = global(NM(126), SITE(91520)); ({ const Value t136559[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w9786, "", 2, {Value(x_60524)}, 2))}; invoke(t136558, NM(127), SITE(91521), t136559, uint32_t(2)); }); }); ({ const Value t136561[] = {listed({listed({listed({Value((x_60524 - 0.56)), Value(0.3)}), listed({Value((x_60524 + 0.56)), Value(0.3)})}), listed({listed({Value((x_60524 - 0.3)), Value(0.68)}), listed({Value((x_60524 + 0.3)), Value(0.68)})})})}; invoke(t136560, NM(360), SITE(91522), t136561, uint32_t(1)); }); }), cane2_60522, Value(1.0)}; invoke(t136556, NM(205), SITE(91523), t136557, uint32_t(3)); }); });
}
} }
{ double e_60527 = 0.0;
for (; (e_60527 < 2.0); (e_60527 = (e_60527 + 1.0))) {
{
double t_60528 = ({ double t136563 = (num(get(K_60521, NM(94), SITE(91524))) * 0.3); (t136563 + (e_60527 * 2.0)); });
(void)({ const Value t136564 = K_60521; ({ const Value t136565[] = {TX(1009), add(({ Value t136566 = add(get(S37_60518, NM(76), SITE(91525)), Value(2.1)); add(t136566, Value((e_60527 * 0.8))); }), Value((0.4 * std::sin(t_60528)))), Value((num(get(S37_60518, NM(74), SITE(91526))) - 0.8)), made(SHAPE(1592), {Value(((std::cos(t_60528) > 0.0) ? 1.0 : (-1.0))), Value((t_60528 * 6.0)), Value(((std::sin(({ double t136567 = (num(get(K_60521, NM(94), SITE(91527))) * 1.9); (t136567 + e_60527); })) > 0.1) ? 1.0 : 0.0)), ({ Value t136568 = listed({TX(7257), TX(397)}); element(t136568, e_60527); })})}; invoke(t136564, NM(914), SITE(91528), t136565, uint32_t(4)); }); });
}
} }
(void)({ const Value t136569 = P14_60519; ({ const Value t136570[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t136571[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_60520, undefined, t136571, uint32_t(1)); })}; invoke(t136569, NM(203), SITE(91529), t136570, uint32_t(2)); }); });
return undefined;
}
// dayOf 67237
Value w9834(const Call& c) { (void)c;     Value K_60674 = c[0]; 
return Value(Jmod(num(({ Value t137090 = get(get(K_60674, NM(90), SITE(91843)), NM(320), SITE(91844)); add(t137090, Value((num(get(get(K_60674, NM(92), SITE(91845)), NM(93), SITE(91846))) / 24.0))); })), 365.0));
}
// add3 67535
Value w9881(const Call& c) { Globals& G = *now_; (void)c;     Value name_60903 = c[0]; Value q2_60904 = c[1]; 
for (Walk t137476(listed({TX(555), TX(6138), TX(1340), TX(6139), TX(2069), TX(6140), TX(6141)})); t137476.next();) { Value k_60905 = t137476.now();
if (equal(Value(kindOf(element(q2_60904, k_60905))), TX(86))) {
(void)({ const Value t137478 = ({ const Value t137477[] = {element(q2_60904, k_60905)}; call(G.P25_1909, undefined, t137477, uint32_t(1)); }); put(q2_60904, k_60905, t137478); t137478; });
}
}
(void)({ const Value t137480 = G.CARS_574; const Value t137481 = name_60903; Value t137479 = element(t137480, t137481); if (!truthy(t137479)) { t137479 = q2_60904; put(t137480, t137481, t137479); } t137479; });
return undefined;
}
// graves 68399
Value w9906(const Call& c) { Globals& G = *now_; (void)c;     Value K_61110 = c[0]; Value i_61111 = c[1]; Value T4_61112 = c[2]; 
const Value t137994 = T4_61112; needObject(t137994); Value r_61113 = get(t137994, NM(97), SITE(92364)); Value P14_61114 = ({ const Value t137995[] = {K_61110, get(T4_61112, NM(76), SITE(92365)), add(get(T4_61112, NM(33), SITE(92366)), Value(1.0)), get(T4_61112, NM(191), SITE(92367)), get(T4_61112, NM(195), SITE(92368))}; call(G.pen4_1916, undefined, t137995, uint32_t(5)); });
(void)({ const double t137996 = 0.9; set(get(K_61110, NM(99), SITE(92369)), NM(135), Value(t137996), SITE(92370)); t137996; });
{ double j_61115 = 0.0;
for (; (j_61115 < 9.0); (j_61115 = (j_61115 + 1.0))) {
{
Value a2_61116 = ({ double t137999 = ((j_61115 - 4.5) * 3.0); add(Value(t137999), ({ const Value t137998[] = {Value(j_61115)}; call(r_61113, undefined, t137998, uint32_t(1)); })); }); double h4_61117 = (1.0 + (0.9 * num(({ const Value t138000[] = {Value((10.0 + j_61115))}; call(r_61113, undefined, t138000, uint32_t(1)); })))); Value q2_61118 = ({ const Value t138001 = T4_61112; ({ const Value t138002[] = {({ Value t138004 = G.WASH_1956; element(t138004, double(i32((num(({ const Value t138003[] = {Value((20.0 + j_61115))}; call(r_61113, undefined, t138003, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t138001, NM(197), SITE(92371), t138002, uint32_t(1)); }); });
(void)({ const Value t138005 = P14_61114; ({ const Value t138006[] = {a2_61116, Value(0.0), Value(1.8), Value(0.5), ({ const Value t138007 = T4_61112; ({ const Value t138008[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t138007, NM(197), SITE(92372), t138008, uint32_t(1)); }); })}; invoke(t138005, NM(204), SITE(92373), t138006, uint32_t(5)); }); });
(void)({ const Value t138009 = P14_61114; ({ const Value t138010[] = {add(a2_61116, Value(0.3)), Value(0.5), Value(1.1), Value(h4_61117), q2_61118}; invoke(t138009, NM(204), SITE(92374), t138010, uint32_t(5)); }); });
(void)({ const Value t138011 = P14_61114; ({ const Value t138012[] = {listed({listed({a2_61116, Value((0.5 + h4_61117))}), listed({add(a2_61116, Value(0.3)), Value((0.6 + h4_61117)), add(a2_61116, Value(0.8)), Value((1.1 + h4_61117))}), listed({add(a2_61116, Value(1.4)), Value((0.6 + h4_61117)), add(a2_61116, Value(1.8)), Value((0.5 + h4_61117))})}), ({ const Value t138013 = T4_61112; ({ const Value t138014[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t138013, NM(197), SITE(92375), t138014, uint32_t(1)); }); })}; invoke(t138011, NM(456), SITE(92376), t138012, uint32_t(2)); }); });
}
} }
return undefined;
}
// kilns 68410
Value w9907(const Call& c) { Globals& G = *now_; (void)c;     Value K_61119 = c[0]; Value i_61120 = c[1]; Value T4_61121 = c[2]; 
const Value t138015 = T4_61121; needObject(t138015); Value r_61122 = get(t138015, NM(97), SITE(92377)); Value P14_61123 = ({ const Value t138016[] = {K_61119, get(T4_61121, NM(76), SITE(92378)), add(get(T4_61121, NM(33), SITE(92379)), Value(1.0)), get(T4_61121, NM(191), SITE(92380)), get(T4_61121, NM(195), SITE(92381))}; call(G.pen4_1916, undefined, t138016, uint32_t(5)); }); const Value t138017 = K_61119; needObject(t138017); Value c2_61124 = get(t138017, NM(99), SITE(92382)); Value time_61125 = get(t138017, NM(94), SITE(92383)); double n3_61126 = (3.0 + double(i32((num(({ const Value t138018[] = {Value(1.0)}; call(r_61122, undefined, t138018, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t138019 = 0.9; set(c2_61124, NM(135), Value(t138019), SITE(92384)); t138019; });
(void)({ const Value t138020 = P14_61123; ({ const Value t138021[] = {Value((((-n3_61126) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t138022 = T4_61121; ({ const Value t138023[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t138022, NM(197), SITE(92385), t138023, uint32_t(1)); }); })}; invoke(t138020, NM(204), SITE(92386), t138021, uint32_t(5)); }); });
(void)({ const Value t138024 = P14_61123; ({ const Value t138025[] = {listed({listed({Value((((-n3_61126) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_61126) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_61126) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t138026 = T4_61121; ({ const Value t138027[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t138026, NM(197), SITE(92387), t138027, uint32_t(1)); }); })}; invoke(t138024, NM(203), SITE(92388), t138025, uint32_t(2)); }); });
{ double j_61127 = 0.0;
for (; (j_61127 < n3_61126); (j_61127 = (j_61127 + 1.0))) {
{
double a2_61128 = (((j_61127 - (n3_61126 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t138029 = P14_61123; ({ const Value t138030[] = {listed({listed({Value((a2_61128 - 4.0)), Value(0.0)}), listed({Value((a2_61128 - 4.6)), Value(6.0), Value((a2_61128 - 1.0)), Value(10.6)}), listed({Value((a2_61128 - 0.9)), Value(12.0)}), listed({Value((a2_61128 + 0.9)), Value(12.0)}), listed({Value((a2_61128 + 1.0)), Value(10.6)}), listed({Value((a2_61128 + 4.6)), Value(6.0), Value((a2_61128 + 4.0)), Value(0.0)})}), ({ const Value t138031 = T4_61121; ({ const Value t138032[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t138031, NM(197), SITE(92389), t138032, uint32_t(1)); }); })}; invoke(t138029, NM(456), SITE(92390), t138030, uint32_t(2)); }); });
(void)({ const Value t138033 = P14_61123; ({ const Value t138034[] = {listed({listed({Value((a2_61128 - 1.0)), Value(0.0)}), listed({Value((a2_61128 - 1.0)), Value(2.2), Value(a2_61128), Value(2.3)}), listed({Value((a2_61128 + 1.0)), Value(2.2), Value((a2_61128 + 1.0)), Value(0.0)})}), ({ const Value t138035 = K_61119; ({ const Value t138036[] = {({ const Value t138037 = K_61119; ({ const Value t138038[] = {({ const Value t138039 = get(K_61119, NM(190), SITE(92391)); ({ const Value t138040[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t138039, NM(229), SITE(92392), t138040, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_61127, 2.0)) ? (0.9 * num(get(get(K_61119, NM(190), SITE(92393)), NM(179), SITE(92394)))) : 0.0))}; invoke(t138037, NM(189), SITE(92395), t138038, uint32_t(3)); }); })}; invoke(t138035, NM(188), SITE(92396), t138036, uint32_t(1)); }); })}; invoke(t138033, NM(456), SITE(92397), t138034, uint32_t(2)); }); });
if (less(get(T4_61121, NM(191), SITE(92398)), Value(1.6), 1)) {
(void)({ const Value t138041 = P14_61123; ({ const Value t138042[] = {({ const Value t138043 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t138044[] = {Value(function(w9908, "", 1, {Value(a2_61128)}, 2))}; invoke(t138043, NM(41), SITE(92399), t138044, uint32_t(1)); }); }), ({ const Value t138045 = K_61119; ({ const Value t138046[] = {G.BLACK10_1908, Value(0.22)}; invoke(t138045, NM(188), SITE(92400), t138046, uint32_t(2)); }); }), Value(0.7)}; invoke(t138041, NM(205), SITE(92401), t138042, uint32_t(3)); }); });
}
if ((Jmod(j_61127, 2.0) == 0.0)) {
{ double e_61130 = 0.0;
for (; (e_61130 < 6.0); (e_61130 = (e_61130 + 1.0))) {
{
Value u_61131 = ({ double t138048 = e_61130; f45(time_61125, 0.06, t138048, Value(6.0), Value((j_61127 * 0.2))); });
(void)({ Value t138056 = ({ const Value t138049 = P14_61123; ({ const Value t138050[] = {Value((a2_61128 + (num(u_61131) * 14.0)))}; invoke(t138049, NM(76), SITE(92402), t138050, uint32_t(1)); }); }); Value t138057 = ({ const Value t138051 = P14_61123; ({ const Value t138052[] = {Value((12.5 + (num(u_61131) * 13.0)))}; invoke(t138051, NM(198), SITE(92403), t138052, uint32_t(1)); }); }); double t138058 = ({ double t138053 = (0.7 + (num(u_61131) * 3.0)); (t138053 * num(get(T4_61121, NM(191), SITE(92404)))); }); Value t138059 = ({ const Value t138054 = K_61119; ({ const Value t138055[] = {get(get(K_61119, NM(190), SITE(92405)), NM(238), SITE(92406)), get(get(K_61119, NM(190), SITE(92407)), NM(195), SITE(92408)), Value(0.25)}; invoke(t138054, NM(189), SITE(92409), t138055, uint32_t(3)); }); }); double t138060 = (0.4 * (1.0 - num(u_61131))); f52(c2_61124, t138056, t138057, t138058, t138059, Value(t138060), Value(e_61130)); });
}
} }
}
if (truthy(({ const bool t138061 = less(get(get(K_61119, NM(190), SITE(92410)), NM(179), SITE(92411)), Value(0.01), 1); !t138061 ? Value(t138061) : Value(Jmod(j_61127, 2.0)); }))) {
(void)({ const Value t138062[] = {K_61119, ({ const Value t138063 = P14_61123; ({ const Value t138064[] = {Value(a2_61128)}; invoke(t138063, NM(76), SITE(92412), t138064, uint32_t(1)); }); }), ({ const Value t138065 = P14_61123; ({ const Value t138066[] = {Value(1.0)}; invoke(t138065, NM(198), SITE(92413), t138066, uint32_t(1)); }); }), Value((5.0 * num(get(T4_61121, NM(191), SITE(92414))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K_61119, NM(190), SITE(92415)), NM(179), SITE(92416)))))}; call(G.glow2_1917, undefined, t138062, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 72686
Value w10199(const Call& c) { (void)c;     Value __63446 = c[0]; Value e_63447 = c[1]; 
return listed({Value(((-21.8) + (num(e_63447) * 5.0))), Value(2.0)});
}
// scarp 73081
Value w10255(const Call& c) { Globals& G = *now_; (void)c;     Value X_63777 = c[0]; Value z_63778 = c[1]; Value base9_63779 = c[2]; Value k_63780 = c[3]; Value sd_63781 = c[4]; 
Value n3_63782 = ({ const Value t145693[] = {sd_63781, k_63780, X_63777, z_63778}; call(G.roll2_2067, undefined, t145693, uint32_t(4)); }); Value side7_63783 = ({ const Value t145694[] = {Value((num(({ const Value t145695[] = {sd_63781, Value(610.0), Value((num(X_63777) / 2300.0))}; call(G.noise_30, undefined, t145695, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t145694, uint32_t(3)); }); double off3_63784 = Jmax(0.0, (num(z_63778) - 45.0)); Value near11_63785 = ({ Value t145696 = add(base9_63779, Value((Jmin(off3_63784, 620.0) * (less(side7_63783, Value(0.0), 1) ? (0.3 * num(side7_63783)) : (0.42 * num(side7_63783)))))); add(t145696, Value(((off3_63784 * 0.06) * num(n3_63782)))); });
if (less(z_63778, Value(700.0), 0)) {
return near11_63785;
}
double r_63786 = (1.0 - std::fabs(num(({ const Value t145697[] = {sd_63781, k_63780, Value((num(X_63777) / ((num(z_63778) * 0.3) + 1500.0)))}; call(G.noise_30, undefined, t145697, uint32_t(3)); })))); double r22_63787 = (1.0 - std::fabs(num(({ const Value t145698[] = {sd_63781, add(k_63780, Value(40.0)), Value((num(X_63777) / ((num(z_63778) * 0.1) + 420.0)))}; call(G.noise_30, undefined, t145698, uint32_t(3)); })))); Value wall4_63788 = ({ const Value t145699[] = {sd_63781, add(k_63780, Value(300.0)), Value((num(X_63777) / ((num(z_63778) * 0.2) + 700.0)))}; call(G.noise_30, undefined, t145699, uint32_t(3)); }); Value top2_63789 = ({ const Value t145700[] = {Value(((760.0 + ((260.0 * r_63786) * r_63786)) + (90.0 * num(n3_63782)))), Value((((1500.0 + ((560.0 * r_63786) * r_63786)) + ((190.0 * r22_63787) * r22_63787)) + (210.0 * num(({ const Value t145701[] = {wall4_63788, Value(0.05), Value(0.13)}; call(G.ease_28, undefined, t145701, uint32_t(3)); }))))), ({ const Value t145702[] = {({ const Value t145703[] = {Value((num(({ const Value t145704[] = {sd_63781, Value(610.0), Value((num(X_63777) / (1900.0 + (num(z_63778) * 0.6))))}; call(G.noise_30, undefined, t145704, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t145703, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_28, undefined, t145702, uint32_t(3)); })}; call(G.mix_26, undefined, t145700, uint32_t(3)); });
return ({ const Value t145705[] = {near11_63785, top2_63789, ({ const Value t145706[] = {Value(std::log(num(z_63778))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_28, undefined, t145706, uint32_t(3)); })}; call(G.mix_26, undefined, t145705, uint32_t(3)); });
}
// function 74433
Value w10321(const Call& c) { (void)c;   const Value P14_63911 = c.fn->held_()[0]; const Value mat5_63912 = c.fn->held_()[1]; const Value S37_63910 = c.fn->held_()[2]; const Value K_63913 = c.fn->held_()[3];   
{ double e_63914 = 0.0;
for (; (e_63914 < 4.0); (e_63914 = (e_63914 + 1.0))) {
{
double x_63915 = ((-1.5) + e_63914);
(void)({ const Value t145910 = P14_63911; ({ const Value t145911[] = {listed({listed({Value((x_63915 - 0.38)), Value(0.0)}), listed({Value((x_63915 - 0.46)), Value(0.26)}), listed({Value((x_63915 + 0.46)), Value(0.26)}), listed({Value((x_63915 + 0.38)), Value(0.0)})}), ({ const Value t145912[] = {({ Value t145914 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t145914, Jmod(num(({ double t145913 = e_63914; add(Value(t145913), get(S37_63910, NM(78), SITE(97254))); })), 3.0)); })}; call(mat5_63912, undefined, t145912, uint32_t(1)); })}; invoke(t145910, NM(203), SITE(97255), t145911, uint32_t(2)); }); });
(void)({ const Value t145915 = P14_63911; ({ const Value t145916[] = {Value((x_63915 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t145917 = K_63913; ({ const Value t145918[] = {({ const Value t145919 = K_63913; ({ const Value t145920[] = {get(get(K_63913, NM(190), SITE(97256)), NM(238), SITE(97257)), ({ const Value t145921 = get(K_63913, NM(190), SITE(97258)); ({ const Value t145922[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t145921, NM(229), SITE(97259), t145922, uint32_t(1)); }); }), Value(0.5)}; invoke(t145919, NM(189), SITE(97260), t145920, uint32_t(3)); }); })}; invoke(t145917, NM(188), SITE(97261), t145918, uint32_t(1)); }); }), Value(false)}; invoke(t145915, NM(204), SITE(97262), t145916, uint32_t(6)); }); });
{ double k_63916 = 0.0;
for (; (k_63916 < 3.0); (k_63916 = (k_63916 + 1.0))) {
{
double a2_63917 = ({ double t145926 = ((x_63915 - 0.22) + (k_63916 * 0.2)); (t145926 + (0.03 * std::sin(({ double t145925 = ({ double t145924 = (num(get(K_63913, NM(94), SITE(97263))) * 2.0); (t145924 + k_63916); }); (t145925 + e_63914); })))); }); double y_63918 = 0.27;
(void)({ const Value t145927 = P14_63911; ({ const Value t145928[] = {listed({listed({Value((a2_63917 - 0.1)), Value(y_63918)}), listed({Value(a2_63917), Value((y_63918 + 0.07))}), listed({Value((a2_63917 + 0.1)), Value((y_63918 + 0.01))}), listed({Value((a2_63917 + 0.15)), Value((y_63918 + 0.07))}), listed({Value((a2_63917 + 0.15)), Value((y_63918 - 0.02))})}), ({ const Value t145929[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_63912, undefined, t145929, uint32_t(1)); }), Value(false)}; invoke(t145927, NM(203), SITE(97264), t145928, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// roof4 74761
Value f10369(double a2_64085, double y_64086, double h4_64087, double k_64088, Value P14_64072, Value red_64076, Value rim4_64077, Value T4_64071, Value gold_64075) { 
(void)({ const Value t146459 = P14_64072; ({ const Value t146460[] = {listed({listed({Value((-a2_64085)), Value(y_64086)}), listed({Value(((-a2_64085) + (h4_64087 * k_64088))), Value((y_64086 + h4_64087))}), listed({Value((a2_64085 - (h4_64087 * k_64088))), Value((y_64086 + h4_64087))}), listed({Value(a2_64085), Value(y_64086)})}), red_64076}; invoke(t146459, NM(203), SITE(97584), t146460, uint32_t(2)); }); });
(void)({ const Value t146461 = P14_64072; ({ const Value t146462[] = {listed({listed({listed({Value(((-a2_64085) + 0.3)), Value((y_64086 + 0.35))}), listed({Value((a2_64085 - 0.3)), Value((y_64086 + 0.35))})})}), rim4_64077, Value(Jmax(1.4, (0.5 * num(get(T4_64071, NM(191), SITE(97585))))))}; invoke(t146461, NM(205), SITE(97586), t146462, uint32_t(3)); }); });
for (Walk t146463(listed({Value((-1.0)), Value(1.0)})); t146463.next();) { Value d_64089 = t146463.now();
(void)({ const Value t146464 = P14_64072; ({ const Value t146465[] = {listed({listed({Value((num(d_64089) * (a2_64085 - 0.3))), Value(y_64086)}), listed({Value((num(d_64089) * (a2_64085 + 1.2))), Value((y_64086 + 0.2)), Value((num(d_64089) * (a2_64085 + 1.7))), Value((y_64086 + 2.2))})}), null, gold_64075, Value(Jmax(1.4, (0.24 * num(get(T4_64071, NM(191), SITE(97587))))))}; invoke(t146464, NM(456), SITE(97588), t146465, uint32_t(4)); }); });
}
return undefined;
}
// baldcypress 75803
Value w10441(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64340 = c[0]; 
Value bark2_64341 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_64342 = listed({bark2_64341});
{ double i_64344 = 0.0;
for (; (i_64344 < 9.0); (i_64344 = (i_64344 + 1.0))) {
{
double y_64345 = (0.42 + ((0.5 * i_64344) / 8.0)); double d_64346 = (truthy(double(i32(i_64344) & i32(1.0))) ? 1.0 : (-1.0)); double w_64347 = ({ double t146809 = (0.17 - ((0.1 * i_64344) / 8.0)); (t146809 * (0.6 + (0.6 * num(({ const Value t146808[] = {s2_64340, Value(i_64344)}; call(G.hash_29, undefined, t146808, uint32_t(2)); }))))); });
(void)({ const Value t146810 = m3_64342; ({ const Value t146811[] = {({ const Value t146812[] = {Value(0.0), Value((y_64345 - 0.02)), Value((d_64346 * w_64347)), Value((y_64345 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_1927, undefined, t146812, uint32_t(6)); })}; invoke(t146810, NM(5), SITE(97775), t146811, uint32_t(1)); }); });
(void)({ const Value t146813 = m3_64342; ({ const Value t146814[] = {({ const Value t146815[] = {Value(({ double t146816 = (num(s2_64340) * 9.0); (t146816 + i_64344); })), Value(((d_64346 * w_64347) * 0.8)), Value((y_64345 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_1930, undefined, t146815, uint32_t(7)); })}; invoke(t146813, NM(5), SITE(97776), t146814, uint32_t(1)); }); });
if (less(({ const Value t146817[] = {s2_64340, Value(i_64344), Value(4.0)}; call(G.hash_29, undefined, t146817, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t146818 = m3_64342; ({ const Value t146819[] = {listed({listed({Value((((d_64346 * w_64347) * 0.7) - 0.01)), Value((y_64345 + 0.01))}), listed({Value(((d_64346 * w_64347) * 0.7)), Value((y_64345 - 0.1))}), listed({Value((((d_64346 * w_64347) * 0.7) + 0.01)), Value((y_64345 + 0.01))})})}; invoke(t146818, NM(5), SITE(97777), t146819, uint32_t(1)); }); });
}
}
} }
for (Walk t146820(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t146820.next();) { Value x_64348 = t146820.now();
(void)({ const Value t146821 = m3_64342; ({ const Value t146822[] = {listed({listed({Value((num(x_64348) - 0.012)), Value(0.0)}), listed({Value((num(x_64348) - 0.004)), Value(0.05)}), listed({add(x_64348, Value(0.005)), Value(0.05)}), listed({add(x_64348, Value(0.012)), Value(0.0)})})}; invoke(t146821, NM(5), SITE(97778), t146822, uint32_t(1)); }); });
}
Value g_64343 = ({ const Value t146823[] = {m3_64342}; call(G.many3_1926, undefined, t146823, uint32_t(1)); });
(void)({ const Value t146824 = bark2_64341; set(g_64343, NM(185), t146824, SITE(97779)); t146824; });
(void)({ const double t146825 = 14.0; set(g_64343, NM(1392), Value(t146825), SITE(97780)); t146825; });
(void)({ const Value t146826 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_64343, NM(305), t146826, SITE(97781)); t146826; });
return g_64343;
}
// balloons 76886
Value w10519(const Call& c) { Globals& G = *now_; (void)c;     Value K_64861 = c[0]; Value i_64862 = c[1]; Value T4_64863 = c[2]; 
const Value t148505 = K_64861; needObject(t148505); Value c2_64864 = get(t148505, NM(99), SITE(98746)); Value time_64865 = get(t148505, NM(94), SITE(98747)); Value L2_64866 = get(t148505, NM(190), SITE(98748)); double a2_64867 = ({ double t148509 = ({ Value t148508 = ({ const Value t148506[] = {Value(Jmod(num(get(get(K_64861, NM(92), SITE(98749)), NM(93), SITE(98750))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_28, undefined, t148506, uint32_t(3)); }); (num(t148508) * (1.0 - num(({ const Value t148507[] = {Value(Jmod(num(get(get(K_64861, NM(92), SITE(98751)), NM(93), SITE(98752))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_28, undefined, t148507, uint32_t(3)); })))); }); (t148509 * ((less(get(get(K_64861, NM(91), SITE(98753)), NM(285), SITE(98754)), Value(7.0), 0) && less(get(get(K_64861, NM(91), SITE(98755)), NM(69), SITE(98756)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_64867 < 0.02)) {
return undefined;
}
(void)({ const Value t148510 = c2_64864; invoke(t148510, NM(54), SITE(98757), nullptr, uint32_t(0)); });
(void)({ const double t148511 = a2_64867; set(c2_64864, NM(151), Value(t148511), SITE(98758)); t148511; });
{ Box* j_64868 = box(Value(0.0));
for (bool t148512 = false;; t148512 = true) { if (t148512) { j_64868 = box(j_64868->v); (j_64868->v = Value((num(j_64868->v) + 1.0)));
 } if (!less(j_64868->v, Value(4.0), 0)) break;
{
double z_64870 = ({ Value t148513 = get(i_64862, NM(74), SITE(98759)); (num(t148513) * (0.8 + (0.6 * num(f10520(1.0, i_64862, j_64868))))); }); double m3_64871 = ({ Value t148514 = get(K_64861, NM(154), SITE(98760)); (num(t148514) / num(add(Value(z_64870), get(K_64861, NM(249), SITE(98761))))); }); Value P14_64872 = ({ const Value t148515[] = {K_64861, ({ const Value t148516 = K_64861; ({ const Value t148517[] = {({ Value t148519 = ({ Value t148518 = get(i_64862, NM(81), SITE(98762)); add(t148518, Value(((num(j_64868->v) - 1.5) * 90.0))); }); add(t148519, Value((40.0 * num(f10520(2.0, i_64862, j_64868))))); }), Value(z_64870)}; invoke(t148516, NM(260), SITE(98763), t148517, uint32_t(2)); }); }), Value(({ Value t148527 = add(get(get(K_64861, NM(204), SITE(98764)), NM(33), SITE(98765)), Value(116.0)); Jmax(num(t148527), ({ Value t148526 = ({ const Value t148520 = K_64861; ({ const Value t148521[] = {({ const Value t148522 = get(K_64861, NM(90), SITE(98766)); ({ const Value t148523[] = {get(i_64862, NM(81), SITE(98767))}; invoke(t148522, NM(338), SITE(98768), t148523, uint32_t(1)); }); }), Value(z_64870)}; invoke(t148520, NM(261), SITE(98769), t148521, uint32_t(2)); }); }); (num(t148526) - (({ double t148525 = (20.0 + (60.0 * num(f10520(3.0, i_64862, j_64868)))); (t148525 + (4.0 * std::sin(num(({ double t148524 = (num(time_64865) * 0.05); add(Value(t148524), j_64868->v); }))))); }) * m3_64871)); })); })), Value((Jmax(m3_64871, 0.5) * 1.2)), get(T4_64863, NM(195), SITE(98770))}; call(G.pen4_1916, undefined, t148515, uint32_t(5)); }); Value cols_64873 = listed({({ Value t148529 = G.SHADE_2149; element(t148529, Jmod(num(({ Value t148528 = j_64868->v; add(t148528, get(i_64862, NM(72), SITE(98771))); })), 6.0)); }), ({ Value t148531 = G.SHADE_2149; element(t148531, Jmod(num(({ double t148530 = ((num(j_64868->v) * 2.0) + 3.0); add(Value(t148530), get(i_64862, NM(72), SITE(98772))); })), 6.0)); })});
(void)({ const double t148532 = 0.8; set(c2_64864, NM(135), Value(t148532), SITE(98773)); t148532; });
{ double e_64876 = 0.0;
for (; (e_64876 < 6.0); (e_64876 = (e_64876 + 1.0))) {
{

(void)({ const Value t148534 = P14_64872; ({ const Value t148535[] = {listed({listed({Value((f10521(e_64876) * 0.16)), Value(0.0)}), listed({Value(f10521(e_64876)), Value(6.0), Value(f10521(e_64876)), Value(12.0)}), listed({Value(f10521(e_64876)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f10521((e_64876 + 1.0))), Value(20.0), Value(f10521((e_64876 + 1.0))), Value(12.0)}), listed({Value(f10521((e_64876 + 1.0))), Value(6.0), Value((f10521((e_64876 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t148536 = T4_64863; ({ const Value t148537[] = {element(cols_64873, double(i32(e_64876) & i32(1.0)))}; invoke(t148536, NM(197), SITE(98774), t148537, uint32_t(1)); }); }), Value(false)}; invoke(t148534, NM(456), SITE(98775), t148535, uint32_t(3)); }); });
}
} }
(void)({ const Value t148538 = P14_64872; ({ const Value t148539[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t148538, NM(456), SITE(98776), t148539, uint32_t(2)); }); });
(void)({ const Value t148540 = P14_64872; ({ const Value t148541[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t148542 = T4_64863; ({ const Value t148543[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t148542, NM(197), SITE(98777), t148543, uint32_t(1)); }); })}; invoke(t148540, NM(204), SITE(98778), t148541, uint32_t(5)); }); });
(void)({ const Value t148544 = P14_64872; ({ const Value t148545[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t148544, NM(205), SITE(98779), t148545, uint32_t(1)); }); });
double fire4_64874 = ((std::sin(({ double t148546 = (num(time_64865) * 0.7); (t148546 + (num(j_64868->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_64874)) {
(void)({ const Value t148547[] = {K_64861, ({ const Value t148548 = P14_64872; ({ const Value t148549[] = {Value(0.0)}; invoke(t148548, NM(76), SITE(98780), t148549, uint32_t(1)); }); }), ({ const Value t148550 = P14_64872; ({ const Value t148551[] = {Value(3.0)}; invoke(t148550, NM(198), SITE(98781), t148551, uint32_t(1)); }); }), Value((12.0 * num(get(P14_64872, NM(191), SITE(98782))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L2_64866, NM(179), SITE(98783))))))}; call(G.glow2_1917, undefined, t148547, uint32_t(6)); });
}
}
} }
(void)({ const Value t148552 = c2_64864; invoke(t148552, NM(61), SITE(98784), nullptr, uint32_t(0)); });
return undefined;
}
// swimmer 77155
Value w10539(const Call& c) { Globals& G = *now_; (void)c;     Value K_65035 = c[0]; Value X_65036 = c[1]; Value z_65037 = c[2]; Value seed2_65038 = c[3]; 
double m3_65039 = ({ Value t149054 = get(K_65035, NM(154), SITE(99053)); (num(t149054) / num(add(z_65037, get(K_65035, NM(249), SITE(99054))))); }); Value x_65040 = ({ const Value t149055 = K_65035; ({ const Value t149056[] = {X_65036, z_65037}; invoke(t149055, NM(260), SITE(99055), t149056, uint32_t(2)); }); }); Value y_65041 = ({ const Value t149057 = K_65035; ({ const Value t149058[] = {Value(0.0), z_65037}; invoke(t149057, NM(261), SITE(99056), t149058, uint32_t(2)); }); });
(void)({ Value t149066 = get(K_65035, NM(99), SITE(99063)); ({ const Value t149065 = ({ const Value t149059 = K_65035; ({ const Value t149060[] = {({ const Value t149061 = K_65035; ({ const Value t149062[] = {({ const Value t149063 = get(K_65035, NM(190), SITE(99057)); ({ const Value t149064[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t149063, NM(229), SITE(99058), t149064, uint32_t(1)); }); }), get(get(K_65035, NM(190), SITE(99059)), NM(62), SITE(99060)), Value(0.25)}; invoke(t149061, NM(189), SITE(99061), t149062, uint32_t(3)); }); })}; invoke(t149059, NM(188), SITE(99062), t149060, uint32_t(1)); }); }); set(t149066, NM(49), t149065, SITE(99064)); t149065; }); });
(void)({ const Value t149067 = get(K_65035, NM(99), SITE(99065)); invoke(t149067, NM(132), SITE(99066), nullptr, uint32_t(0)); });
(void)({ const Value t149068 = get(K_65035, NM(99), SITE(99067)); ({ const Value t149069[] = {x_65040, Value((num(y_65041) - (0.2 * m3_65039))), Value(Jmax(1.0, (0.17 * m3_65039))), Value(0.0), Value(G.TAU39_2141)}; invoke(t149068, NM(146), SITE(99068), t149069, uint32_t(5)); }); });
(void)({ const Value t149070 = get(K_65035, NM(99), SITE(99069)); invoke(t149070, NM(134), SITE(99070), nullptr, uint32_t(0)); });
(void)({ Value t149074 = get(K_65035, NM(99), SITE(99074)); ({ const Value t149073 = ({ const Value t149071 = K_65035; ({ const Value t149072[] = {G.WHITE15_2142, Value((0.3 + (0.3 * num(get(get(K_65035, NM(190), SITE(99071)), NM(223), SITE(99072))))))}; invoke(t149071, NM(188), SITE(99073), t149072, uint32_t(2)); }); }); set(t149074, NM(49), t149073, SITE(99075)); t149073; }); });
(void)({ const Value t149075 = get(K_65035, NM(99), SITE(99076)); ({ const Value t149076[] = {Value((num(x_65040) - (0.5 * m3_65039))), y_65041, Value(m3_65039), Value(1.0)}; invoke(t149075, NM(235), SITE(99077), t149076, uint32_t(4)); }); });
(void)({ seed2_65038; undefined; });
return undefined;
}
// mat5 77976
Value f10618(Value q2_65556, Value K_65545, Value T4_65548) { 
return ({ const Value t150607 = K_65545; ({ const Value t150608[] = {({ const Value t150609 = T4_65548; ({ const Value t150610[] = {q2_65556}; invoke(t150609, NM(601), SITE(100124), t150610, uint32_t(1)); }); })}; invoke(t150607, NM(188), SITE(100125), t150608, uint32_t(1)); }); });
}
// grid 78137
Value w10631(const Call& c) { Globals& G = *now_; (void)c;     Value K_65597 = c[0]; Value P14_65598 = c[1]; Value a2_65599 = c[2]; Value y_65600 = c[3]; Value w_65601 = c[4]; Value h4_65602 = c[5]; Value n3_65603 = c[6]; Value fl_65604 = c[7]; Value col_65605 = c[8]; Value s2_65606 = c[9]; Value t150661 = c[10]; if (t150661.undef()) t150661 = Value(0.68); Value u_65607 = t150661; Value t150662 = c[11]; if (t150662.undef()) t150662 = Value(0.56); Value v_65608 = t150662; 
Value g_65609 = Value(object()); const Value t150663 = K_65597; needObject(t150663); Value L2_65610 = get(t150663, NM(190), SITE(100175)); Value c2_65611 = get(t150663, NM(99), SITE(100176));
{ double e_65612 = 0.0;
for (; less(Value(e_65612), fl_65604, 0); (e_65612 = (e_65612 + 1.0))) {
{ double k_65613 = 0.0;
for (; less(Value(k_65613), n3_65603, 0); (k_65613 = (k_65613 + 1.0))) {
(void)({ const Value t150670 = ({ const Value t150667 = g_65609; const Value t150668 = Value(std::floor((num(({ const Value t150669[] = {s2_65606, Value(e_65612), Value(k_65613)}; call(G.hash_29, undefined, t150669, uint32_t(3)); })) * 6.0))); Value t150666 = element(t150667, t150668); if (!truthy(t150666)) { t150666 = Value(array()); put(t150667, t150668, t150666); } t150666; }); ({ const Value t150671[] = {listed({add(a2_65599, Value(((({ double t150672 = k_65613; (t150672 + ((1.0 - num(u_65607)) / 2.0)); }) * num(w_65601)) / num(n3_65603)))), add(y_65600, Value((((e_65612 + 0.24) * num(h4_65602)) / num(fl_65604))))})}; invoke(t150670, NM(5), SITE(100177), t150671, uint32_t(1)); }); });
} }
} }
for (Keys t150673(g_65609); t150673.next();) { Value key7_65614 = t150673.now();
{
(void)({ const Value t150674 = c2_65611; invoke(t150674, NM(132), SITE(100178), nullptr, uint32_t(0)); });
for (Walk t150675(element(g_65609, key7_65614)); t150675.next();) { const Value t150676 = listOf(t150675.now()); Value x_65615 = element(t150676, 0.0); Value b_65616 = element(t150676, 1.0);
(void)({ const Value t150677 = c2_65611; ({ const Value t150678[] = {({ const Value t150679 = P14_65598; ({ const Value t150680[] = {x_65615}; invoke(t150679, NM(76), SITE(100179), t150680, uint32_t(1)); }); }), ({ const Value t150681 = P14_65598; ({ const Value t150682[] = {add(b_65616, Value(((num(h4_65602) / num(fl_65604)) * num(v_65608))))}; invoke(t150681, NM(198), SITE(100180), t150682, uint32_t(1)); }); }), Value(({ double t150683 = ((num(w_65601) / num(n3_65603)) * num(u_65607)); (t150683 * num(get(P14_65598, NM(191), SITE(100181)))); })), Value(({ double t150684 = ((num(h4_65602) / num(fl_65604)) * num(v_65608)); (t150684 * num(get(P14_65598, NM(191), SITE(100182)))); }))}; invoke(t150677, NM(227), SITE(100183), t150678, uint32_t(4)); }); });
}
(void)({ const Value t150695 = ({ const Value t150685 = K_65597; ({ const Value t150686[] = {({ const Value t150687 = K_65597; ({ const Value t150688[] = {({ const Value t150689 = K_65597; ({ const Value t150690[] = {({ const Value t150691 = L2_65610; ({ const Value t150692[] = {col_65605}; invoke(t150691, NM(229), SITE(100184), t150692, uint32_t(1)); }); }), get(L2_65610, NM(238), SITE(100185)), Value((0.16 + (0.05 * num(key7_65614))))}; invoke(t150689, NM(189), SITE(100186), t150690, uint32_t(3)); }); }), ((Jmod(num(key7_65614), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM15_2210), Value((0.9 * num(({ const Value t150693 = L2_65610; ({ const Value t150694[] = {Value(((num(key7_65614) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_65614))))}; invoke(t150693, NM(231), SITE(100187), t150694, uint32_t(2)); }); }))))}; invoke(t150687, NM(189), SITE(100188), t150688, uint32_t(3)); }); })}; invoke(t150685, NM(188), SITE(100189), t150686, uint32_t(1)); }); }); set(c2_65611, NM(49), t150695, SITE(100190)); t150695; });
(void)({ const Value t150696 = c2_65611; invoke(t150696, NM(134), SITE(100191), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 80396
Value f10814(double n3_66840, Value K_66831, Value i_66833) { Globals& G = *now_; 
return ({ const Value t154378[] = {get(get(K_66831, NM(90), SITE(102141)), NM(72), SITE(102142)), Value((2720.0 + n3_66840)), i_66833}; call(G.hash_29, undefined, t154378, uint32_t(3)); });
}
// function 80486
Value w10826(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_66868 = c.fn->held_()[0]; const Value K_66867 = c.fn->held_()[1]; const double z_66869 = num(c.fn->held_()[2]);  Value i_66872 = c[0]; Value X_66873 = c[1]; Value m3_66874 = c[2]; 
double b_66875 = std::floor(({ Value t154448 = add(X_66873, Value(9.0)); (num(t154448) / G.BLOCK_2272); })); Value kind3_66876 = ({ const Value t154449[] = {sd_66868, Value(b_66875)}; call(G.kindOf3_2274, undefined, t154449, uint32_t(2)); });
if (truthy(({ const Value t154458 = ({ const bool t154456 = (!truthy(({ const Value t154450[] = {K_66867, add(X_66873, Value(9.0))}; call(G.isCity_2276, undefined, t154450, uint32_t(2)); })) || !truthy(({ const Value t154451[] = {K_66867, add(X_66873, Value(9.0))}; call(G.inTown_2275, undefined, t154451, uint32_t(2)); }))); t154456 ? Value(t154456) : ({ const Value t154455 = ({ const bool t154453 = equal(kind3_66876, TX(7604)); !t154453 ? Value(t154453) : ({ const Value t154452[] = {K_66867, Value(((b_66875 * G.BLOCK_2272) + 72.0)), Value(40.0)}; call(G.free_2278, undefined, t154452, uint32_t(3)); }); }); !truthy(t154455) ? t154455 : ({ const Value t154454[] = {K_66867, Value(((b_66875 * G.BLOCK_2272) + 72.0)), Value(150.0)}; call(G.inTown_2275, undefined, t154454, uint32_t(3)); }); }); }); truthy(t154458) ? t154458 : Value(!truthy(({ const Value t154457[] = {K_66867, add(X_66873, Value(9.0)), Value(10.0)}; call(G.free_2278, undefined, t154457, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_66876, TX(83))) {
{
if ((Jmod(Jmod((Jmod(num(i_66872), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f2843(K_66867, i_66872, X_66873, m3_66874);
}
return undefined;
}
}
(void)({ const double t154459 = 0.9; set(get(K_66867, NM(99), SITE(102192)), NM(135), Value(t154459), SITE(102193)); t154459; });
(void)({ Value t154470 = ({ const Value t154460[] = {K_66867, ({ const Value t154461 = K_66867; ({ const Value t154462[] = {X_66873, Value(z_66869)}; invoke(t154461, NM(260), SITE(102194), t154462, uint32_t(2)); }); }), add(({ const Value t154463 = K_66867; ({ const Value t154464[] = {({ const Value t154465 = get(K_66867, NM(90), SITE(102195)); ({ const Value t154466[] = {add(X_66873, Value(9.0))}; invoke(t154465, NM(338), SITE(102196), t154466, uint32_t(1)); }); }), Value(z_66869)}; invoke(t154463, NM(261), SITE(102197), t154464, uint32_t(2)); }); }), Value(2.0)), m3_66874, ({ const Value t154467 = K_66867; ({ const Value t154468[] = {get(K_66867, NM(195), SITE(102198)), Value(0.7)}; invoke(t154467, NM(188), SITE(102199), t154468, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t154460, uint32_t(5)); }); Value t154471 = Value(function(w10827, "", 1, {sd_66868, i_66872}, 2)); f2784(K_66867, t154470, t154471, ({ const Value t154469[] = {K_66867}; call(G.near6_1913, undefined, t154469, uint32_t(1)); }), i_66872, Value(18.0), X_66873); });
(void)({ const Value t154472[] = {K_66867, i_66872, X_66873, m3_66874}; call(G.terrace3_2284, undefined, t154472, uint32_t(4)); });
return undefined;
}
// day15 80601
Value w10836(const Call& c) { (void)c;     Value e_66918 = c[0]; 
return Value(less(get(e_66918, NM(179), SITE(102279)), Value(0.6), 0));
}
// function 80818
Value w10858(const Call& c) { (void)c;     Value e_66975 = c[0]; 
return Value(less(get(e_66975, NM(179), SITE(102301)), Value(0.3), 1));
}
// species 81262
Value w10885(const Call& c) { (void)c;     Value r_67002 = c[0]; 
return (less(r_67002, Value(0.34), 0) ? listed({TX(1907), Value(11.0), Value(19.0)}) : (less(r_67002, Value(0.62), 0) ? listed({TX(1916), Value(8.0), Value(16.0)}) : (less(r_67002, Value(0.84), 0) ? listed({TX(7629), Value(16.0), Value(26.0)}) : listed({TX(7593), Value(13.0), Value(22.0)}))));
}
// function 81872
Value w10931(const Call& c) { (void)c;   const Value s2_67138 = c.fn->held_()[0];  Value h4_67139 = c[0]; 
return Value((less(s2_67138, get(h4_67139, NM(100), SITE(102515)), 3) && less(s2_67138, get(h4_67139, NM(169), SITE(102516)), 2)));
}
// door2 82441
Value w11003(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67530 = c[0]; Value x_67531 = c[1]; Value w_67532 = c[2]; Value h4_67533 = c[3]; Value q2_67534 = c[4]; 
(void)({ const Value t155567 = B8_67530; ({ const Value t155568[] = {Value((num(x_67531) - 0.1)), Value(0.0), add(w_67532, Value(0.2)), add(h4_67533, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t155567, NM(204), SITE(102851), t155568, uint32_t(6)); }); });
(void)({ const Value t155569 = B8_67530; ({ const Value t155570[] = {x_67531, Value(0.0), w_67532, h4_67533, q2_67534, Value(0.5)}; invoke(t155569, NM(204), SITE(102852), t155570, uint32_t(6)); }); });
(void)({ const Value t155571 = B8_67530; ({ const Value t155572[] = {add(x_67531, Value((num(w_67532) * 0.2))), Value((num(h4_67533) * 0.55)), Value((num(w_67532) * 0.6)), Value((num(h4_67533) * 0.32)), ({ const Value t155573 = B8_67530; ({ const Value t155574[] = {G.WARM17_2357, Value(0.9), Value(0.4)}; invoke(t155573, NM(171), SITE(102853), t155574, uint32_t(3)); }); }), Value(0.4)}; invoke(t155571, NM(204), SITE(102854), t155572, uint32_t(6)); }); });
(void)({ const Value t155575 = B8_67530; ({ const Value t155576[] = {add(x_67531, Value((num(w_67532) * 0.85))), Value((num(h4_67533) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t155575, NM(207), SITE(102855), t155576, uint32_t(4)); }); });
return undefined;
}
// lamp4 82825
Value w11048(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67759 = c[0]; Value x_67760 = c[1]; Value y_67761 = c[2]; Value t156130 = c[3]; if (t156130.undef()) t156130 = Value(2.2); Value r_67762 = t156130; Value t156131 = c[4]; if (t156131.undef()) t156131 = Value(0.5); Value a2_67763 = t156131; 
if (less(get(get(get(E2_67759, NM(956), SITE(103072)), NM(190), SITE(103073)), NM(179), SITE(103074)), Value(0.03), 1)) {
(void)({ const Value t156132[] = {get(E2_67759, NM(956), SITE(103075)), ({ const Value t156133 = get(E2_67759, NM(601), SITE(103076)); ({ const Value t156134[] = {x_67760}; invoke(t156133, NM(76), SITE(103077), t156134, uint32_t(1)); }); }), ({ const Value t156135 = get(E2_67759, NM(601), SITE(103078)); ({ const Value t156136[] = {y_67761}; invoke(t156135, NM(198), SITE(103079), t156136, uint32_t(1)); }); }), Value((num(r_67762) * num(get(E2_67759, NM(191), SITE(103080))))), G.WARM17_2357, Value((num(a2_67763) * num(get(get(get(E2_67759, NM(956), SITE(103081)), NM(190), SITE(103082)), NM(179), SITE(103083)))))}; call(G.glow2_1917, undefined, t156132, uint32_t(6)); });
}
return undefined;
}
// PX 84004
Value w11137(const Call& c) { (void)c;   const double S37_68065 = num(c.fn->held_()[0]);  Value x_68068 = c[0]; 
return Value((num(x_68068) * S37_68065));
}
// rocks 87982
Value w11354(const Call& c) { (void)c;     Value q2_69199 = c[0]; 
return ({ const Value t159831 = global(NM(2), SITE(105381)); ({ const Value t159832[] = {({ const Value t159833[] = {Value(6.0), Value(function(w11355, "", 1, {}, 2))}; call(q2_69199, undefined, t159833, uint32_t(2)); }), made(SHAPE(771), {Value(true)})}; invoke(t159831, NM(400), SITE(105382), t159832, uint32_t(2)); }); });
}
// N33 88030
Value w11361(const Call& c) { Globals& G = *now_; (void)c;     Value sd_69210 = c[0]; Value k_69211 = c[1]; Value X_69212 = c[2]; Value a2_69213 = c[3]; Value b_69214 = c[4]; Value c2_69215 = c[5]; 
return Value(({ double t159841 = ({ double t159839 = (num(({ const Value t159837[] = {sd_69210, k_69211, Value((num(X_69212) / num(a2_69213)))}; call(G.noise_30, undefined, t159837, uint32_t(3)); })) * 0.6); (t159839 + (num(({ const Value t159838[] = {sd_69210, add(k_69211, Value(40.0)), Value((num(X_69212) / num(b_69214)))}; call(G.noise_30, undefined, t159838, uint32_t(3)); })) * 0.27)); }); (t159841 + (num(({ const Value t159840[] = {sd_69210, add(k_69211, Value(80.0)), Value((num(X_69212) / num(c2_69215)))}; call(G.noise_30, undefined, t159840, uint32_t(3)); })) * 0.13)); }));
}
// S11 88031
Value w11362(const Call& c) { (void)c;     Value u_69216 = c[0]; 
return Value(({ double t159842 = (num(u_69216) * num(u_69216)); (t159842 * (3.0 - (2.0 * num(u_69216)))); }));
}
// snowOn2 88729
Value w11456(const Call& c) { Globals& G = *now_; (void)c;     Value d_69680 = c[0]; 
Value l_69681 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_69682 = 1.0;
for (; ({ double t160643 = i_69682; less(Value(t160643), lengthOf(l_69681, SITE(105696)), 0); }); (i_69682 = (i_69682 + 1.0))) {
if (less(d_69680, element(element(l_69681, i_69682), 0.0), 2)) {
return ({ const Value t160644[] = {element(element(l_69681, (i_69682 - 1.0)), 1.0), element(element(l_69681, i_69682), 1.0), Value(({ double t160646 = (num(d_69680) - num(element(element(l_69681, (i_69682 - 1.0)), 0.0))); (t160646 / ({ Value t160645 = element(element(l_69681, i_69682), 0.0); (num(t160645) - num(element(element(l_69681, (i_69682 - 1.0)), 0.0))); })); }))}; call(G.mix_26, undefined, t160644, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// pair 89797
Value w11491(const Call& c) { (void)c;     Value K_69888 = c[0]; Value X_69889 = c[1]; Value G14_69890 = c[2]; Value p_69891 = c[3]; Value q2_69892 = c[4]; 
if (({ Value t160959 = add(X_69889, Value((num(G14_69890) / 2.0))); less(t160959, get(K_69888, NM(81), SITE(105898)), 0); })) {
{
(void)call(p_69891, undefined, nullptr, uint32_t(0));
(void)call(q2_69892, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_69892, undefined, nullptr, uint32_t(0));
(void)call(p_69891, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// fishharbour 91899
Value w11586(const Call& c) { Globals& G = *now_; (void)c;     Value K_70530 = c[0]; Value i_70531 = c[1]; Value T4_70532 = c[2]; 
Value y02_70533 = ({ const Value t162525 = K_70530; ({ const Value t162526[] = {Value(0.0), get(i_70531, NM(74), SITE(106675))}; invoke(t162525, NM(261), SITE(106676), t162526, uint32_t(2)); }); }); Value P14_70534 = ({ const Value t162527[] = {K_70530, get(T4_70532, NM(76), SITE(106677)), y02_70533, get(T4_70532, NM(191), SITE(106678)), get(T4_70532, NM(195), SITE(106679))}; call(G.pen5_2630, undefined, t162527, uint32_t(5)); }); Value f3_70535 = ({ const Value t162528[] = {K_70530}; call(G.near6_1913, undefined, t162528, uint32_t(1)); }); Value s2_70536 = get(i_70531, NM(72), SITE(106680));
(void)({ const Value t162529 = P14_70534; ({ const Value t162530[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t162531[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_70535, undefined, t162531, uint32_t(1)); })}; invoke(t162529, NM(204), SITE(106681), t162530, uint32_t(5)); }); });
{ double e_70537 = 0.0;
for (; (e_70537 < 24.0); (e_70537 = (e_70537 + 1.0))) {
(void)({ const Value t162533[] = {P14_70534, Value((((-60.0) + (e_70537 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_70537) & i32(1.0))))), ({ const Value t162534[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_70535, undefined, t162534, uint32_t(1)); })}; call(G.tetra_2764, undefined, t162533, uint32_t(4)); });
} }
(void)({ const Value t162535 = P14_70534; ({ const Value t162536[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t162537[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_70535, undefined, t162537, uint32_t(1)); })}; invoke(t162535, NM(204), SITE(106682), t162536, uint32_t(5)); }); });
(void)({ const Value t162538 = P14_70534; ({ const Value t162539[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t162540 = K_70530; ({ const Value t162541[] = {({ const Value t162542 = K_70530; ({ const Value t162543[] = {({ const Value t162544 = get(K_70530, NM(190), SITE(106683)); ({ const Value t162545[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t162544, NM(229), SITE(106684), t162545, uint32_t(1)); }); }), G.RED12_2623, Value(({ Value t162547 = ({ const Value t162546[] = {K_70530}; call(G.eve3_2639, undefined, t162546, uint32_t(1)); }); (num(t162547) * ((std::sin((num(get(K_70530, NM(94), SITE(106685))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t162542, NM(189), SITE(106686), t162543, uint32_t(3)); }); })}; invoke(t162540, NM(188), SITE(106687), t162541, uint32_t(1)); }); })}; invoke(t162538, NM(207), SITE(106688), t162539, uint32_t(4)); }); });
if ((less(({ const Value t162548[] = {K_70530}; call(G.eve3_2639, undefined, t162548, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K_70530, NM(94), SITE(106689))) * 1.4)) > 0.2))) {
(void)({ const Value t162549[] = {K_70530, ({ const Value t162550 = P14_70534; ({ const Value t162551[] = {Value(49.0)}; invoke(t162550, NM(76), SITE(106690), t162551, uint32_t(1)); }); }), ({ const Value t162552 = P14_70534; ({ const Value t162553[] = {Value(8.6)}; invoke(t162552, NM(198), SITE(106691), t162553, uint32_t(1)); }); }), Value((8.0 * num(get(P14_70534, NM(191), SITE(106692))))), G.RED12_2623, Value(0.5)}; call(G.glow2_1917, undefined, t162549, uint32_t(6)); });
}
{ double e_70538 = 0.0;
for (; (e_70538 < 6.0); (e_70538 = (e_70538 + 1.0))) {
{
double z_70539 = ({ double t162555 = (num(get(i_70531, NM(74), SITE(106693))) - 7.0); (t162555 - (2.0 * double(i32(e_70538) & i32(1.0)))); }); double m3_70540 = ({ Value t162556 = get(K_70530, NM(154), SITE(106694)); (num(t162556) / num(add(Value(z_70539), get(K_70530, NM(249), SITE(106695))))); }); Value Q_70541 = ({ const Value t162557[] = {K_70530, ({ const Value t162558 = K_70530; ({ const Value t162559[] = {Value(({ double t162563 = ({ double t162560 = (num(get(i_70531, NM(81), SITE(106696))) - 36.0); (t162560 + (e_70538 * 13.0)); }); (t162563 + (3.0 * num(({ const Value t162561 = T4_70532; ({ const Value t162562[] = {Value(e_70538)}; invoke(t162561, NM(97), SITE(106697), t162562, uint32_t(1)); }); })))); })), Value(z_70539)}; invoke(t162558, NM(260), SITE(106698), t162559, uint32_t(2)); }); }), Value(({ Value t162567 = ({ const Value t162564 = K_70530; ({ const Value t162565[] = {Value(0.0), Value(z_70539)}; invoke(t162564, NM(261), SITE(106699), t162565, uint32_t(2)); }); }); (num(t162567) - ((0.1 * std::sin(({ double t162566 = (num(get(K_70530, NM(94), SITE(106700))) * 0.8); (t162566 + e_70538); }))) * m3_70540)); })), Value(m3_70540), get(T4_70532, NM(195), SITE(106701)), Value((truthy(double(i32(e_70538) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_2630, undefined, t162557, uint32_t(6)); });
(void)({ const Value t162568[] = {K_70530, Q_70541, add(Value(e_70538), s2_70536), f3_70535}; call(G.boat3_2763, undefined, t162568, uint32_t(4)); });
}
} }
(void)({ const Value t162569 = P14_70534; ({ const Value t162570[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t162571[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_70535, undefined, t162571, uint32_t(1)); }), Value(1.8)}; invoke(t162569, NM(205), SITE(106702), t162570, uint32_t(3)); }); });
return undefined;
}
// deliveryman 93025
Value w11700(const Call& c) { Globals& G = *now_; (void)c;     Value K_71287 = c[0]; Value q2_71288 = c[1]; Value T4_71289 = c[2]; 
(void)({ const Value t164669[] = {K_71287, get(q2_71288, NM(81), SITE(107855)), get(q2_71288, NM(74), SITE(107856)), get(q2_71288, NM(78), SITE(107857)), Value(36.0), Value(1.3), Value(object()), Value(function(w11701, "", 3, {K_71287, q2_71288, T4_71289}, 2))}; call(G.goes_2747, undefined, t164669, uint32_t(8)); });
return undefined;
}
// cherrypicnic 93229
Value w11722(const Call& c) { Globals& G = *now_; (void)c;     Value K_71421 = c[0]; Value q2_71422 = c[1]; Value T4_71423 = c[2]; 
Value P14_71424 = ({ const Value t165168[] = {K_71421, T4_71423}; call(G.at7_2782, undefined, t165168, uint32_t(2)); }); Value f3_71425 = ({ const Value t165169[] = {K_71421}; call(G.near6_1913, undefined, t165169, uint32_t(1)); });
(void)({ const Value t165170[] = {K_71421, P14_71424, Value((-1.4)), Value(7.0), TX(2170), ({ const Value t165171[] = {get(q2_71422, NM(78), SITE(108170)), Value(6.0)}; call(G.mod2_2693, undefined, t165171, uint32_t(2)); })}; call(G.grow2_2680, undefined, t165170, uint32_t(6)); });
(void)({ const Value t165172[] = {K_71421, P14_71424, Value(4.6), Value(6.0), TX(2170), ({ const Value t165173[] = {add(get(q2_71422, NM(78), SITE(108171)), Value(1.0)), Value(6.0)}; call(G.mod2_2693, undefined, t165173, uint32_t(2)); })}; call(G.grow2_2680, undefined, t165172, uint32_t(6)); });
(void)({ const Value t165174 = P14_71424; ({ const Value t165175[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t165176[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_71425, undefined, t165176, uint32_t(1)); })}; invoke(t165174, NM(203), SITE(108172), t165175, uint32_t(2)); }); });
{ double e_71426 = 0.0;
for (; (e_71426 < 5.0); (e_71426 = (e_71426 + 1.0))) {
(void)({ const Value t165178[] = {K_71421, Value(({ double t165179 = (num(get(q2_71422, NM(81), SITE(108173))) - 2.5); (t165179 + (e_71426 * 1.25)); })), Value((num(get(q2_71422, NM(74), SITE(108174))) - 0.25)), ({ Obj* t165180 = object(3); copyInto(t165180, ({ const Value t165181 = K_71421; ({ const Value t165182[] = {({ Value t165183 = get(q2_71422, NM(78), SITE(108175)); add(t165183, Value((e_71426 * 13.0))); })}; invoke(t165181, NM(323), SITE(108176), t165182, uint32_t(1)); }); })); t165180->put(NM(84), ({ Value t165186 = listed({TX(1130), TX(7719), TX(7719), TX(1130), TX(7719)}); element(t165186, ({ const Value t165184[] = {({ double t165185 = e_71426; add(Value(t165185), get(q2_71422, NM(78), SITE(108177))); }), Value(5.0)}; call(G.mod2_2693, undefined, t165184, uint32_t(2)); })); })); t165180->put(NM(85), Value((((e_71426 > 2.0) || (e_71426 == 1.0)) ? (-1.0) : 1.0))); Value{t165180}; })}; call(G.onFloor_2781, undefined, t165178, uint32_t(4)); });
} }
(void)({ const Value t165187 = P14_71424; ({ const Value t165188[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t165189[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_71425, undefined, t165189, uint32_t(1)); })}; invoke(t165187, NM(204), SITE(108178), t165188, uint32_t(5)); }); });
(void)({ const Value t165190 = P14_71424; ({ const Value t165191[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t165192[] = {listed({Value(110.0), Value(150.0), Value(90.0)})}; call(f3_71425, undefined, t165192, uint32_t(1)); })}; invoke(t165190, NM(204), SITE(108179), t165191, uint32_t(5)); }); });
return undefined;
}
// snowpoles 93492
Value w11754(const Call& c) { Globals& G = *now_; (void)c;     Value K_71631 = c[0]; Value q2_71632 = c[1]; Value T4_71633 = c[2]; 
Value P14_71634 = ({ const Value t165711[] = {K_71631, T4_71633}; call(G.at7_2782, undefined, t165711, uint32_t(2)); }); Value f3_71635 = ({ const Value t165712[] = {K_71631}; call(G.near6_1913, undefined, t165712, uint32_t(1)); });
for (Walk t165713(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t165713.next();) { Value a2_71636 = t165713.now();
{
(void)({ const Value t165714 = P14_71634; ({ const Value t165715[] = {listed({listed({listed({a2_71636, Value(0.0)}), listed({a2_71636, Value(4.6)})}), listed({listed({a2_71636, Value(4.5)}), listed({add(a2_71636, Value(0.7)), Value(4.5)})})}), ({ const Value t165716[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_71635, undefined, t165716, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P14_71634, NM(191), SITE(108442))))))}; invoke(t165714, NM(205), SITE(108443), t165715, uint32_t(3)); }); });
for (Walk t165717(listed({Value(0.8), Value(2.0), Value(3.2)})); t165717.next();) { Value y_71637 = t165717.now();
(void)({ const Value t165718 = P14_71634; ({ const Value t165719[] = {Value((num(a2_71636) - 0.06)), y_71637, Value(0.12), Value(0.6), ({ const Value t165720[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_71635, undefined, t165720, uint32_t(1)); }), Value(false)}; invoke(t165718, NM(204), SITE(108444), t165719, uint32_t(6)); }); });
}
(void)({ const Value t165721 = P14_71634; ({ const Value t165722[] = {listed({listed({add(a2_71636, Value(0.42)), Value(4.5)}), listed({add(a2_71636, Value(1.0)), Value(4.5)}), listed({add(a2_71636, Value(0.71)), Value(3.9)})}), ({ const Value t165723[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_71635, undefined, t165723, uint32_t(1)); })}; invoke(t165721, NM(203), SITE(108445), t165722, uint32_t(2)); }); });
}
}
return undefined;
}
// roof 93724
Value w11772(const Call& c) { Globals& G = *now_; (void)c;     Value K_71733 = c[0]; Value i_71734 = c[1]; Value B8_71735 = c[2]; Value T4_71736 = c[3]; Value box10_71737 = c[4]; 
Value P14_71738 = ({ const Value t165986[] = {K_71733, ({ const Value t165987 = B8_71735; ({ const Value t165988[] = {Value(0.0)}; invoke(t165987, NM(76), SITE(108594), t165988, uint32_t(1)); }); }), ({ const Value t165989 = B8_71735; ({ const Value t165990[] = {Value(0.0)}; invoke(t165989, NM(198), SITE(108595), t165990, uint32_t(1)); }); }), get(B8_71735, NM(191), SITE(108596)), get(T4_71736, NM(196), SITE(108597))}; call(G.pen5_2630, undefined, t165986, uint32_t(5)); }); Value F6_71739 = ({ const Value t165991[] = {Value(22.0)}; call(box10_71737, undefined, t165991, uint32_t(1)); }); double y_71740 = 4.9; const Value t165992 = K_71733; needObject(t165992); Value c2_71742 = get(t165992, NM(99), SITE(108598)); Value L2_71743 = get(t165992, NM(190), SITE(108599)); Value acc_71744 = f11773(get(T4_71736, NM(833), SITE(108600)), K_71733, T4_71736);
(void)({ const Value t165993 = c2_71742; invoke(t165993, NM(132), SITE(108601), nullptr, uint32_t(0)); });
(void)({ const Value t165994 = c2_71742; ({ const Value t165995[] = {({ const Value t165996 = B8_71735; ({ const Value t165997[] = {Value((-13.0))}; invoke(t165996, NM(76), SITE(108602), t165997, uint32_t(1)); }); }), ({ const Value t165998 = B8_71735; ({ const Value t165999[] = {Value(y_71740)}; invoke(t165998, NM(198), SITE(108603), t165999, uint32_t(1)); }); })}; invoke(t165994, NM(139), SITE(108604), t165995, uint32_t(2)); }); });
(void)({ const Value t166000 = c2_71742; ({ const Value t166001[] = {({ const Value t166002 = B8_71735; ({ const Value t166003[] = {Value(13.0)}; invoke(t166002, NM(76), SITE(108605), t166003, uint32_t(1)); }); }), ({ const Value t166004 = B8_71735; ({ const Value t166005[] = {Value(y_71740)}; invoke(t166004, NM(198), SITE(108606), t166005, uint32_t(1)); }); })}; invoke(t166000, NM(138), SITE(108607), t166001, uint32_t(2)); }); });
(void)({ const Value t166006 = c2_71742; ({ const Value t166007[] = {({ const Value t166008 = F6_71739; ({ const Value t166009[] = {Value(13.0)}; invoke(t166008, NM(76), SITE(108608), t166009, uint32_t(1)); }); }), ({ const Value t166010 = F6_71739; ({ const Value t166011[] = {Value(y_71740)}; invoke(t166010, NM(198), SITE(108609), t166011, uint32_t(1)); }); })}; invoke(t166006, NM(138), SITE(108610), t166007, uint32_t(2)); }); });
(void)({ const Value t166012 = c2_71742; ({ const Value t166013[] = {({ const Value t166014 = F6_71739; ({ const Value t166015[] = {Value((-13.0))}; invoke(t166014, NM(76), SITE(108611), t166015, uint32_t(1)); }); }), ({ const Value t166016 = F6_71739; ({ const Value t166017[] = {Value(y_71740)}; invoke(t166016, NM(198), SITE(108612), t166017, uint32_t(1)); }); })}; invoke(t166012, NM(138), SITE(108613), t166013, uint32_t(2)); }); });
(void)({ const Value t166018 = c2_71742; invoke(t166018, NM(137), SITE(108614), nullptr, uint32_t(0)); });
(void)({ const Value t166026 = ({ const Value t166019 = K_71733; ({ const Value t166020[] = {({ const Value t166021 = K_71733; ({ const Value t166022[] = {({ const Value t166023 = T4_71736; ({ const Value t166024[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t166023, NM(601), SITE(108615), t166024, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t166025[] = {K_71733}; call(G.eve3_2639, undefined, t166025, uint32_t(1)); }))))}; invoke(t166021, NM(189), SITE(108616), t166022, uint32_t(3)); }); })}; invoke(t166019, NM(188), SITE(108617), t166020, uint32_t(1)); }); }); set(c2_71742, NM(49), t166026, SITE(108618)); t166026; });
(void)({ const Value t166027 = c2_71742; invoke(t166027, NM(134), SITE(108619), nullptr, uint32_t(0)); });
(void)({ const Value t166028 = P14_71738; ({ const Value t166029[] = {Value((-13.4)), Value((y_71740 - 0.05)), Value(26.8), Value(1.1), f11773(listed({Value(240.0), Value(240.0), Value(236.0)}), K_71733, T4_71736)}; invoke(t166028, NM(204), SITE(108620), t166029, uint32_t(5)); }); });
(void)({ const Value t166030 = P14_71738; ({ const Value t166031[] = {Value((-13.4)), Value((y_71740 - 0.05)), Value(26.8), Value(0.34), acc_71744, Value(false)}; invoke(t166030, NM(204), SITE(108621), t166031, uint32_t(6)); }); });
for (Walk t166032(listed({listed({Value((-8.0)), TX(7939), listed({Value(214.0), Value(48.0), Value(44.0)})}), listed({Value(0.0), TX(7940), listed({Value(214.0), Value(160.0), Value(30.0)})}), listed({Value(8.0), TX(7941), listed({Value(44.0), Value(140.0), Value(80.0)})})})); t166032.next();) { const Value t166033 = listOf(t166032.now()); Value a2_71746 = element(t166033, 0.0); Value t_71747 = element(t166033, 1.0); Value q2_71748 = element(t166033, 2.0);
(void)({ const Value t166034 = P14_71738; ({ const Value t166035[] = {t_71747, a2_71746, Value((y_71740 + 0.42)), Value(0.46), ({ const Value t166036 = K_71733; ({ const Value t166037[] = {(less(({ const Value t166042[] = {K_71733}; call(G.eve3_2639, undefined, t166042, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t166038 = K_71733; ({ const Value t166039[] = {q2_71748, G.WHITE23_2619, Value(0.1)}; invoke(t166038, NM(189), SITE(108622), t166039, uint32_t(3)); }); }) : ({ const Value t166040 = L2_71743; ({ const Value t166041[] = {q2_71748}; invoke(t166040, NM(229), SITE(108623), t166041, uint32_t(1)); }); })), Value(0.96)}; invoke(t166036, NM(188), SITE(108624), t166037, uint32_t(2)); }); })}; invoke(t166034, NM(60), SITE(108625), t166035, uint32_t(5)); }); });
}
if (less(({ const Value t166043[] = {K_71733}; call(G.eve3_2639, undefined, t166043, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t166048 = ({ const Value t166044 = K_71733; ({ const Value t166045[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t166046[] = {({ const Value t166047[] = {K_71733}; call(G.eve3_2639, undefined, t166047, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t166046, uint32_t(3)); }))))}; invoke(t166044, NM(188), SITE(108626), t166045, uint32_t(2)); }); }); set(c2_71742, NM(49), t166048, SITE(108627)); t166048; });
{ double e_71749 = (-11.0);
for (; (e_71749 <= 11.0); (void)(e_71749 = (e_71749 + 3.2))) {
(void)({ const Value t166050 = c2_71742; ({ const Value t166051[] = {({ const Value t166052 = B8_71735; ({ const Value t166053[] = {Value(e_71749)}; invoke(t166052, NM(76), SITE(108628), t166053, uint32_t(1)); }); }), ({ const Value t166054 = B8_71735; ({ const Value t166055[] = {Value((y_71740 - 0.12))}; invoke(t166054, NM(198), SITE(108629), t166055, uint32_t(1)); }); }), Value((1.7 * num(get(B8_71735, NM(191), SITE(108630))))), Value(1.7)}; invoke(t166050, NM(235), SITE(108631), t166051, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// ridge5 93971
Value w11796(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71801 = c[0]; Value k_71802 = c[1]; Value X_71803 = c[2]; Value a2_71804 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t166108[] = {sd_71801, k_71802, Value((num(X_71803) / num(a2_71804)))}; call(G.noise_30, undefined, t166108, uint32_t(3)); })), 0.3)));
}
// with 95006
Value w11851(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_71989 = c[0]; Value w_71990 = c[1]; Value h4_71991 = c[2]; Value st4_71992 = c[3]; Value f3_71993 = c[4]; 
return ({ Value t166423 = made(SHAPE(1779), {Value(0.0), Value(0.0), w_71990, h4_71991}); Value t166424 = get(self, NM(32), SITE(108845)); f1872(c2_71989, t166423, t166424, ({ Obj* t166421 = object(9); t166421->put(NM(6), Value(0.5)); t166421->put(NM(141), Value(0.0)); t166421->put(NM(555), Value(0.0)); t166421->put(NM(26), Value(0.0)); t166421->put(NM(94), get(self, NM(94), SITE(108846))); t166421->put(NM(93), ({ const Value t166422 = get(self, NM(68), SITE(108847)); !t166422.none() ? t166422 : Value(13.0); })); t166421->put(NM(423), Value(0.8)); copyInto(t166421, st4_71992); t166421->put(NM(1311), f3_71993); Value{t166421}; })); });
}
// function 95231
Value w11881(const Call& c) { (void)c;   const Value id_72133 = c.fn->held_()[0]; const Value v_72134 = c.fn->held_()[1];   
return made(SHAPE(299), {id_72133, v_72134});
}
// constructor 96563
Value w12003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_72783 = c[0]; Value w_72784 = c[1]; Value st4_72785 = c[2]; 
(void)({ const Value t167652 = gl_72783; set(self, NM(278), t167652, SITE(109773)); t167652; });
(void)({ const Value t167653 = w_72784; set(self, NM(32), t167653, SITE(109774)); t167653; });
(void)({ const Value t167654 = st4_72785; set(self, NM(92), t167654, SITE(109775)); t167654; });
(void)({ const Value t167655 = construct(global(NM(369), SITE(109776)), nullptr, uint32_t(0)); set(self, NM(2291), t167655, SITE(109777)); t167655; });
(void)({ const Value t167660 = ({ const Value t167658 = ({ const Value t167656 = global(NM(30), SITE(109778)); ({ const Value t167657[] = {TX(303)}; invoke(t167656, NM(591), SITE(109779), t167657, uint32_t(1)); }); }); ({ const Value t167659[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t167658, NM(592), SITE(109780), t167659, uint32_t(2)); }); }); set(self, NM(99), t167660, SITE(109781)); t167660; });
(void)({ const Value t167665 = ({ const Value t167663 = ({ const Value t167661 = global(NM(30), SITE(109782)); ({ const Value t167662[] = {TX(303)}; invoke(t167661, NM(591), SITE(109783), t167662, uint32_t(1)); }); }); ({ const Value t167664[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t167663, NM(592), SITE(109784), t167664, uint32_t(2)); }); }); set(self, NM(2896), t167665, SITE(109785)); t167665; });
(void)({ const Value t167666 = null; set(self, NM(2897), t167666, SITE(109786)); t167666; });
return self;
}
// function 96760
Value w12065(const Call& c) { (void)c;     const Value t168013 = listOf(c[0]); Value o_73004 = element(t168013, 0.0); Value u_73005 = element(t168013, 1.0); Value i_73006 = c[1]; 
return ({ const Value t168014 = element(listed({listed({Value(0.18), Value(0.0)}), listed({Value(0.18), Value((-0.06))}), listed({Value(0.1), Value((-0.2))}), listed({Value((-0.1)), Value((-0.2))}), listed({Value((-0.18)), Value((-0.06))}), listed({Value((-0.18)), Value(0.0)})}), i_73006); ({ const Value t168015[] = {Value(function(w12066, "", 2, {o_73004, u_73005}, 2))}; invoke(t168014, NM(41), SITE(110051), t168015, uint32_t(1)); }); });
}
// function 96978
Value w12110(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73317 = c.fn->held_()[0];  Value i_73318 = c[0]; 
return Value(({ double t168536 = std::fabs((num(get(i_73318, NM(81), SITE(110264))) - num(s2_73317))); less(Value(t168536), add(get(G.STOP_527, NM(127), SITE(110265)), Value(30.0)), 0); }));
}
// rib 97004
Value f12123(Value p_73358, Value q2_73359, double wd_73360, Value col_73361, Value C3_73307, Value d_73286, Value L2_73288) { Globals& G = *now_; 
Value m3_73362 = listed({Value((num(({ Value t168571 = element(p_73358, 0.0); add(t168571, element(q2_73359, 0.0)); })) / 2.0)), Value((num(({ Value t168572 = element(p_73358, 1.0); add(t168572, element(q2_73359, 1.0)); })) / 2.0)), Value((num(({ Value t168573 = element(p_73358, 2.0); add(t168573, element(q2_73359, 2.0)); })) / 2.0))}); Value n3_73363 = f12118(f12116(m3_73362, listed({element(C3_73307, 0.0), Value(({ Value t168574 = element(C3_73307, 1.0); (num(t168574) - (num(get(d_73286, NM(401), SITE(110286))) * 0.4)); })), element(C3_73307, 2.0)}))); Value t_73364 = f12118(f12117(f12116(q2_73359, p_73358), n3_73363)); double h4_73365 = (wd_73360 / 2.0);
(void)f12124(t_73364, col_73361, L2_73288, p_73358, h4_73365, q2_73359);
(void)({ Value t168576 = f12120(n3_73363, t_73364, 0.001); f12124(t168576, ({ const Value t168575[] = {col_73361, Value(0.74)}; call(G.dim3_2958, undefined, t168575, uint32_t(2)); }), L2_73288, p_73358, h4_73365, q2_73359); });
return undefined;
}
// falls 97169
Value w12183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73620 = c[0]; Value h4_73621 = c[1]; Value Q_73622 = c[2]; Value l_73623 = c[3]; const Value t168864 = c[4]; needObject(t168864); Value X_73624 = get(t168864, NM(76), SITE(110485)); Value wide3_73625 = get(t168864, NM(32), SITE(110486)); Value H5_73626 = get(t168864, NM(176), SITE(110487)); Value a2_73627 = c[5]; Value b_73628 = c[6]; 
Value s2_73629 = ({ const Value t168865 = Q_73622; ({ const Value t168866[] = {X_73624}; invoke(t168865, NM(81), SITE(110488), t168866, uint32_t(1)); }); }); const Value t168867 = k_73620; needObject(t168867); Value F6_73630 = get(t168867, NM(247), SITE(110489)); Value pt_73631 = get(t168867, NM(2903), SITE(110490));
if (((less(s2_73629, a2_73627, 0) || less(s2_73629, b_73628, 3)) || !truthy(get(self, NM(59), SITE(110491))))) {
return undefined;
}
Value f3_73632 = ({ const Value t168868[] = {s2_73629}; call(F6_73630, undefined, t168868, uint32_t(1)); }); double last3_73633 = (num(get(h4_73621, NM(98), SITE(110492))) - 34.0); double e_73634 = (num(wide3_73625) / 2.0); Value side7_73635 = get(Q_73622, NM(77), SITE(110493)); Value col_73637 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t168869(listed({listed({Value((e_73634 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_73634 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_73634 * 1.1)), Value(2.0), Value(0.3)})})); t168869.next();) { const Value t168870 = listOf(t168869.now()); Value d_73642 = element(t168870, 0.0); Value x_73643 = element(t168870, 1.0); Value c2_73644 = element(t168870, 2.0);
(void)({ const Value t168871 = self; ({ const Value t168872[] = {f12184(Value((-num(d_73642))), x_73643, H5_73626, pt_73631, f3_73632, side7_73635, last3_73633), f12184(d_73642, x_73643, H5_73626, pt_73631, f3_73632, side7_73635, last3_73633), ({ double t168873 = (num(d_73642) * 1.5); f12184(Value(t168873), add(x_73643, Value(3.0)), Value((-0.3)), pt_73631, f3_73632, side7_73635, last3_73633); }), ({ double t168874 = ((-num(d_73642)) * 1.5); f12184(Value(t168874), add(x_73643, Value(3.0)), Value((-0.3)), pt_73631, f3_73632, side7_73635, last3_73633); }), col_73637, c2_73644, c2_73644, Value((num(c2_73644) * 0.45)), Value((num(c2_73644) * 0.45))}; invoke(t168871, NM(805), SITE(110494), t168872, uint32_t(9)); }); });
}
return undefined;
}
// put 97537
Value w12242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_73929 = c[0]; 
const Value t169328 = get(self, NM(1122), SITE(110935)); needObject(t169328); Value c2_73930 = get(t169328, NM(99), SITE(110936)); Value c22_73931 = get(t169328, NM(2896), SITE(110937)); Value gl_73932 = get(t169328, NM(278), SITE(110938));
Value n3_73934 = (equal(get(d_73929, NM(222), SITE(110940)), Value(false)) ? Value(0.0) : get(self, NM(86), SITE(110939)));
if (less(n3_73934, Value(0.99), 1)) {
(void)f12243(c2_73930, 1.0, d_73929);
} else {
{
(void)f12243(c2_73930, 0.0, d_73929);
if (less(n3_73934, Value(0.01), 1)) {
{
(void)f12243(c22_73931, 1.0, d_73929);
(void)({ const Value t169329 = c2_73930; ({ const Value t169330[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t169329, NM(1008), SITE(110941), t169330, uint32_t(6)); }); });
(void)({ const Value t169331 = n3_73934; set(c2_73930, NM(151), t169331, SITE(110942)); t169331; });
(void)({ const Value t169332 = c2_73930; ({ const Value t169333[] = {get(c22_73931, NM(1461), SITE(110943)), Value(0.0), Value(0.0)}; invoke(t169332, NM(152), SITE(110944), t169333, uint32_t(3)); }); });
(void)({ const double t169334 = 1.0; set(c2_73930, NM(151), Value(t169334), SITE(110945)); t169334; });
}
}
}
}
if (truthy(({ const Value t169335 = G.GLOWS_2970; ({ const Value t169336[] = {get(d_73929, NM(167), SITE(110946))}; invoke(t169335, NM(186), SITE(110947), t169336, uint32_t(1)); }); }))) {
{
double e_73937 = ({ double t169337 = (4.0 * num(get(d_73929, NM(524), SITE(110948)))); Jmin(t169337, (num(get(d_73929, NM(736), SITE(110949))) * 0.2)); }); double f3_73938 = ({ double t169338 = (4.0 * num(get(d_73929, NM(524), SITE(110950)))); Jmin(t169338, (num(get(d_73929, NM(176), SITE(110951))) * 0.3)); });
(void)({ const Value t169339 = c2_73930; ({ const Value t169340[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t169339, NM(1008), SITE(110952), t169340, uint32_t(6)); }); });
(void)({ const Value t169341 = TX(1723); set(c2_73930, NM(273), t169341, SITE(110953)); t169341; });
Value g_73939 = ({ const Value t169342 = c2_73930; ({ const Value t169343[] = {Value(0.0), Value(0.0), get(d_73929, NM(736), SITE(110954)), Value(0.0)}; invoke(t169342, NM(225), SITE(110955), t169343, uint32_t(4)); }); });
for (Walk t169344(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_73937 / num(get(d_73929, NM(736), SITE(110956))))), Value(1.0)}), listed({Value((1.0 - (e_73937 / num(get(d_73929, NM(736), SITE(110957)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t169344.next();) { const Value t169345 = listOf(t169344.now()); Value u_73941 = element(t169345, 0.0); Value v_73942 = element(t169345, 1.0);
(void)({ const Value t169346 = g_73939; ({ const Value t169347[] = {u_73941, glue({TX(4715), v_73942, TX(74)})}; invoke(t169346, NM(226), SITE(110958), t169347, uint32_t(2)); }); });
}
(void)({ const Value t169348 = g_73939; set(c2_73930, NM(49), t169348, SITE(110959)); t169348; });
(void)({ const Value t169349 = c2_73930; ({ const Value t169350[] = {Value(0.0), Value(0.0), get(d_73929, NM(736), SITE(110960)), get(d_73929, NM(176), SITE(110961))}; invoke(t169349, NM(235), SITE(110962), t169350, uint32_t(4)); }); });
bool up6_73940 = !equal(get(d_73929, NM(9), SITE(110963)), TX(2003));
(void)(g_73939 = ({ const Value t169351 = c2_73930; ({ const Value t169352[] = {Value(0.0), (up6_73940 ? Value(0.0) : get(d_73929, NM(176), SITE(110964))), Value(0.0), (up6_73940 ? get(d_73929, NM(176), SITE(110965)) : Value(0.0))}; invoke(t169351, NM(225), SITE(110966), t169352, uint32_t(4)); }); }));
for (Walk t169353(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_73938 / num(get(d_73929, NM(176), SITE(110967))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t169353.next();) { const Value t169354 = listOf(t169353.now()); Value u_73943 = element(t169354, 0.0); Value v_73944 = element(t169354, 1.0);
(void)({ const Value t169355 = g_73939; ({ const Value t169356[] = {u_73943, glue({TX(4715), v_73944, TX(74)})}; invoke(t169355, NM(226), SITE(110968), t169356, uint32_t(2)); }); });
}
(void)({ const Value t169357 = g_73939; set(c2_73930, NM(49), t169357, SITE(110969)); t169357; });
(void)({ const Value t169358 = c2_73930; ({ const Value t169359[] = {Value(0.0), Value(0.0), get(d_73929, NM(736), SITE(110970)), get(d_73929, NM(176), SITE(110971))}; invoke(t169358, NM(235), SITE(110972), t169359, uint32_t(4)); }); });
}
}
(void)({ const Value t169360 = gl_73932; ({ const Value t169361[] = {get(self, NM(93), SITE(110973)), get(c2_73930, NM(1461), SITE(110974)), get(d_73929, NM(0), SITE(110975)), get(d_73929, NM(33), SITE(110976)), Value(false)}; invoke(t169360, NM(134), SITE(110977), t169361, uint32_t(5)); }); });
return undefined;
}
// recolour 98634
Value w12308(const Call& c) { Globals& G = *now_; (void)c;     Value f3_74239 = c[0]; Value c2_74240 = c[1]; 
if (!truthy(get(c2_74240, NM(1948), SITE(111302)))) {
return undefined;
}
Value m3_74241 = construct(global(NM(369), SITE(111303)), nullptr, uint32_t(0));
for (Walk t169785(get(c2_74240, NM(1948), SITE(111304))); t169785.next();) { Value q2_74242 = t169785.now();
if (truthy(get(q2_74242, NM(99), SITE(111305)))) {
(void)({ const Value t169786 = m3_74241; ({ const Value t169787[] = {({ const Value t169788[] = {q2_74242}; call(G.key2_3012, undefined, t169788, uint32_t(1)); }), get(q2_74242, NM(99), SITE(111306))}; invoke(t169786, NM(150), SITE(111307), t169787, uint32_t(2)); }); });
}
}
for (Walk t169789(get(f3_74239, NM(156), SITE(111308))); t169789.next();) { Value s2_74243 = t169789.now();
for (Walk t169790(listed({s2_74243, get(s2_74243, NM(209), SITE(111309)), get(s2_74243, NM(1175), SITE(111310))})); t169790.next();) { Value q2_74244 = t169790.now();
if (truthy(q2_74244)) {
(void)({ const Value t169798 = ({ const Value t169797 = ({ const Value t169791 = m3_74241; ({ const Value t169792[] = {({ const Value t169793[] = {q2_74244}; call(G.key2_3012, undefined, t169793, uint32_t(1)); })}; invoke(t169791, NM(147), SITE(111311), t169792, uint32_t(1)); }); }); truthy(t169797) ? t169797 : (truthy(({ const Value t169796 = get(q2_74244, NM(2879), SITE(111315)); !truthy(t169796) ? t169796 : get(c2_74240, NM(958), SITE(111316)); })) ? ({ const Value t169794 = c2_74240; ({ const Value t169795[] = {get(q2_74244, NM(2879), SITE(111312))}; invoke(t169794, NM(958), SITE(111313), t169795, uint32_t(1)); }); }) : get(q2_74244, NM(99), SITE(111314))); }); set(q2_74244, NM(99), t169798, SITE(111317)); t169798; });
}
}
}
return undefined;
}
// ease5 99038
Value w12331(const Call& c) { Globals& G = *now_; (void)c;     Value x_74259 = c[0]; 
(void)(x_74259 = ({ const Value t169810[] = {x_74259}; call(G.clamp9_3029, undefined, t169810, uint32_t(1)); }));
return Value(({ double t169812 = ({ Value t169811 = x_74259; (num(t169811) * num(x_74259)); }); (t169812 * (3.0 - (2.0 * num(x_74259)))); }));
}
// woods 100212
Value w12400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74569 = c[0]; Value z_74570 = c[1]; Value h4_74571 = c[2]; Value side7_74572 = c[3]; 
Value w_74573 = get(self, NM(32), SITE(111837)); const Value t170566 = listOf(({ const Value t170564 = w_74573; ({ const Value t170565[] = {X_74569}; invoke(t170564, NM(373), SITE(111838), t170565, uint32_t(1)); }); })); Value a2_74574 = element(t170566, 0.0); Value b_74575 = element(t170566, 1.0); Value t_74576 = element(t170566, 2.0); Value A3_74577 = element(get(get(self, NM(62), SITE(111839)), NM(344), SITE(111840)), a2_74574); Value B8_74578 = element(get(get(self, NM(62), SITE(111841)), NM(344), SITE(111842)), b_74575);
Box* k_74579 = box(Value(0.0));

(void)f12401(A3_74577, Value((1.0 - num(t_74576))), side7_74572, w_74573, X_74569, z_74570, h4_74571, k_74579);
(void)f12401(B8_74578, t_74576, side7_74572, w_74573, X_74569, z_74570, h4_74571, k_74579);
return Value(({ Value t170568 = k_74579->v; (num(t170568) * num(({ const Value t170567[] = {z_74570, Value(78.0), Value(130.0)}; call(G.ease_28, undefined, t170567, uint32_t(3)); }))); }));
}
// function 100344
Value w12428(const Call& c) { (void)c;   const double s0_74694 = num(c.fn->held_()[0]); const double S03_74604 = num(c.fn->held_()[1]);  Value e_74723 = c[0]; 
return listed({Value(({ double t170922 = (num(add(Value(s0_74694), get(e_74723, NM(81), SITE(112180)))) - S03_74604); (t170922 + (0.35 * num(get(e_74723, NM(74), SITE(112181))))); })), get(e_74723, NM(155), SITE(112182))});
}
// o 100467
Value f12461(Value q2_74861, Value e_74859) { 
return (less(e_74859, Value(0.0), 0) ? Value(((-num(get(q2_74861, NM(1628), SITE(112466)))) - 1.0)) : add(get(q2_74861, NM(1655), SITE(112467)), Value(1.0)));
}
// tend 101388
Value w12591(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_75686 = c[0]; Value tex2_75687 = c[1]; Value all6_75688 = c[2]; 
Value q2_75689 = get(self, NM(1593), SITE(114170));
if (!truthy(q2_75689)) {
return undefined;
}
(void)({ const Value t172831 = tex2_75687; set(self, NM(1283), t172831, SITE(114171)); t172831; });
Value A3_75690 = ({ const Value t172832 = tex2_75687; ({ const Value t172833[] = {get(q2_75689, NM(1), SITE(114172))}; invoke(t172832, NM(147), SITE(114173), t172833, uint32_t(1)); }); }); Value g_75691 = get(gl_75686, NM(192), SITE(114174));
if (!truthy(A3_75690)) {
return undefined;
}
if (!truthy(get(self, NM(1345), SITE(114175)))) {
{
(void)({ const Value t172835 = self; Value t172834 = get(t172835, NM(1629), SITE(114176)); if (!truthy(t172834)) { t172834 = Value(array()); set(t172835, NM(1629), t172834, SITE(114177)); } t172834; });
Value i_75693 = ({ const Value t172836 = get(self, NM(1629), SITE(114178)); ({ const Value t172837[] = {Value(function(w12592, "", 1, {self}, 2))}; invoke(t172836, NM(475), SITE(114179), t172837, uint32_t(1)); }); });
Value t_75694 = (less(i_75693, Value(0.0), 0) ? null : element(get(self, NM(1629), SITE(114180)), i_75693));
if (((!truthy(t_75694) || ({ Value t172838 = get(t_75694, NM(32), SITE(114181)); !equal(t172838, get(A3_75690, NM(32), SITE(114182))); })) || ({ Value t172839 = get(t_75694, NM(155), SITE(114183)); !equal(t172839, get(A3_75690, NM(155), SITE(114184))); }))) {
{
if (truthy(t_75694)) {
{
(void)({ const Value t172840 = gl_75686; ({ const Value t172841[] = {t_75694}; invoke(t172840, NM(896), SITE(114185), t172841, uint32_t(1)); }); });
(void)({ const Value t172842 = get(self, NM(1629), SITE(114186)); ({ const Value t172843[] = {i_75693, Value(1.0)}; invoke(t172842, NM(284), SITE(114187), t172843, uint32_t(2)); }); });
}
}
(void)({ const Value t172844 = get(self, NM(1629), SITE(114188)); ({ const Value t172845[] = {(t_75694 = ({ const Value t172846 = gl_75686; ({ const Value t172847[] = {get(A3_75690, NM(32), SITE(114189)), get(A3_75690, NM(155), SITE(114190))}; invoke(t172846, NM(1461), SITE(114191), t172847, uint32_t(2)); }); }))}; invoke(t172844, NM(5), SITE(114192), t172845, uint32_t(1)); }); });
}
}
(void)({ const Value t172848 = t_75694; set(q2_75689, NM(93), t172848, SITE(114193)); t172848; });
}
}
Value n3_75692 = (truthy(({ const Value t172849 = all6_75688; truthy(t172849) ? t172849 : Value(!truthy(element(get(self, NM(107), SITE(114195)), 0.0))); })) ? get(A3_75690, NM(155), SITE(114194)) : Value(128.0));
(void)({ const Value t172850 = g_75691; ({ const Value t172851[] = {get(g_75691, NM(2973), SITE(114196)), get(get(q2_75689, NM(93), SITE(114197)), NM(154), SITE(114198))}; invoke(t172850, NM(2974), SITE(114199), t172851, uint32_t(2)); }); });
(void)({ const Value t172852 = g_75691; ({ const Value t172853[] = {Value(0.0), Value(0.0), get(A3_75690, NM(32), SITE(114200)), get(A3_75690, NM(155), SITE(114201))}; invoke(t172852, NM(2975), SITE(114202), t172853, uint32_t(4)); }); });
(void)({ const Value t172854 = g_75691; ({ const Value t172855[] = {get(g_75691, NM(2976), SITE(114203))}; invoke(t172854, NM(1676), SITE(114204), t172855, uint32_t(1)); }); });
(void)({ const Value t172856 = g_75691; ({ const Value t172857[] = {Value(0.0), get(self, NM(1345), SITE(114205)), get(A3_75690, NM(32), SITE(114206)), n3_75692}; invoke(t172856, NM(2977), SITE(114207), t172857, uint32_t(4)); }); });
(void)({ const Value t172858 = g_75691; ({ const Value t172859[] = {get(g_75691, NM(1675), SITE(114208))}; invoke(t172858, NM(2978), SITE(114209), t172859, uint32_t(1)); }); });
(void)({ const Value t172860 = g_75691; ({ const Value t172861[] = {get(g_75691, NM(2979), SITE(114210))}; invoke(t172860, NM(2978), SITE(114211), t172861, uint32_t(1)); }); });
(void)({ const Value t172862 = gl_75686; ({ const Value t172863[] = {A3_75690, Value(0.0)}; invoke(t172862, NM(887), SITE(114212), t172863, uint32_t(2)); }); });
(void)({ const Value t172864 = gl_75686; ({ const Value t172865[] = {TX(7997), made(SHAPE(1855), {Value(0.0)})}; invoke(t172864, NM(568), SITE(114213), t172865, uint32_t(2)); }); });
(void)({ const Value t172866 = g_75691; ({ const Value t172867[] = {get(get(gl_75686, NM(1588), SITE(114214)), NM(141), SITE(114215))}; invoke(t172866, NM(2980), SITE(114216), t172867, uint32_t(1)); }); });
(void)({ const Value t172868 = g_75691; ({ const Value t172869[] = {get(g_75691, NM(2981), SITE(114217)), Value(0.0), Value(4.0)}; invoke(t172868, NM(2982), SITE(114218), t172869, uint32_t(3)); }); });
(void)({ const Value t172870 = g_75691; ({ const Value t172871[] = {get(g_75691, NM(2976), SITE(114219))}; invoke(t172870, NM(2978), SITE(114220), t172871, uint32_t(1)); }); });
(void)({ const Value t172872 = g_75691; ({ const Value t172873[] = {get(g_75691, NM(2973), SITE(114221)), null}; invoke(t172872, NM(2974), SITE(114222), t172873, uint32_t(2)); }); });
(void)({ const Value t172874 = g_75691; ({ const Value t172875[] = {null}; invoke(t172874, NM(2980), SITE(114223), t172875, uint32_t(1)); }); });
(void)({ const Value t172876 = self; const Value t172878 = get(t172876, NM(1345), SITE(114224)); const Value t172879 = add(t172878, n3_75692); set(t172876, NM(1345), t172879, SITE(114225)); t172879; });
if (({ Value t172880 = get(self, NM(1345), SITE(114226)); less(t172880, get(A3_75690, NM(155), SITE(114227)), 3); })) {
{
(void)({ const Value t172881 = null; set(self, NM(1593), t172881, SITE(114228)); t172881; });
(void)({ const Value t172882 = self; ({ const Value t172883[] = {q2_75689}; invoke(t172882, NM(1003), SITE(114229), t172883, uint32_t(1)); }); });
}
}
return undefined;
}
// function 101558
Value w12602(const Call& c) { (void)c;   const Value gl_75733 = c.fn->held_()[0];   
Value l_75757 = Value(array()); double n3_75758 = 14.0;
{ double i_75759 = 0.0;
for (; (i_75759 < n3_75758); (i_75759 = (i_75759 + 1.0))) {
(void)({ const Value t173166 = l_75757; ({ const Value t173167[] = {Value((i_75759 / n3_75758)), Value(0.0), Value(((i_75759 + 1.0) / n3_75758)), Value(0.0), Value(((i_75759 + 1.0) / n3_75758)), Value(1.0), Value((i_75759 / n3_75758)), Value(0.0), Value(((i_75759 + 1.0) / n3_75758)), Value(1.0), Value((i_75759 / n3_75758)), Value(1.0)}; invoke(t173166, NM(5), SITE(114515), t173167, uint32_t(12)); }); });
} }
return ({ const Value t173168 = gl_75733; ({ const Value t173169[] = {TX(6437), ({ const Value t173170[] = {l_75757}; construct(global(NM(485), SITE(114516)), t173170, uint32_t(1)); })}; invoke(t173168, NM(1659), SITE(114517), t173169, uint32_t(2)); }); });
}
// I 102705
Value w12653(const Call& c) { (void)c;     Value a2_75947 = c[0]; Value b_75948 = c[1]; Value t_75949 = c[2]; 
return add(a2_75947, Value(((num(b_75948) - num(a2_75947)) * num(t_75949))));
}
// spare 103537
Value w12723(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76162 = c[0]; Value x_76163 = c[1]; Value y_76164 = c[2]; Value r_76165 = c[3]; Value t174122 = c[4]; if (t174122.undef()) t174122 = TX(2336); Value hub2_76166 = t174122; 
(void)({ const Value t174123 = P14_76162; ({ const Value t174124[] = {({ const Value t174125[] = {x_76163, y_76164, r_76165}; call(G.ov_3163, undefined, t174125, uint32_t(3)); }), TX(2338)}; invoke(t174123, NM(154), SITE(114867), t174124, uint32_t(2)); }); });
(void)({ const Value t174126 = P14_76162; ({ const Value t174127[] = {({ const Value t174128[] = {x_76163, y_76164, Value((num(r_76165) * 0.97))}; call(G.ov_3163, undefined, t174128, uint32_t(3)); }), Value(0.8), TX(1408), Value(0.8)}; invoke(t174126, NM(156), SITE(114868), t174127, uint32_t(4)); }); });
(void)({ const Value t174129 = P14_76162; ({ const Value t174130[] = {({ const Value t174131[] = {x_76163, y_76164, Value((num(r_76165) * 0.8))}; call(G.ov_3163, undefined, t174131, uint32_t(3)); }), Value(0.7), TX(1408), Value(0.7)}; invoke(t174129, NM(156), SITE(114869), t174130, uint32_t(4)); }); });
(void)({ const Value t174132 = P14_76162; ({ const Value t174133[] = {({ const Value t174134[] = {x_76163, y_76164, Value((num(r_76165) * 0.6))}; call(G.ov_3163, undefined, t174134, uint32_t(3)); }), hub2_76166}; invoke(t174132, NM(154), SITE(114870), t174133, uint32_t(2)); }); });
(void)({ const Value t174135 = P14_76162; ({ const Value t174136[] = {({ const Value t174137[] = {x_76163, y_76164, Value((num(r_76165) * 0.6))}; call(G.ov_3163, undefined, t174137, uint32_t(3)); }), Value((num(y_76164) - (num(r_76165) * 0.6))), add(y_76164, Value((num(r_76165) * 0.6))), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t174135, NM(192), SITE(114871), t174136, uint32_t(4)); }); });
(void)({ const Value t174138 = P14_76162; ({ const Value t174139[] = {({ const Value t174140[] = {x_76163, y_76164, Value((num(r_76165) * 0.2))}; call(G.ov_3163, undefined, t174140, uint32_t(3)); }), TX(2304)}; invoke(t174138, NM(154), SITE(114872), t174139, uint32_t(2)); }); });
{ double i_76167 = 0.0;
for (; (i_76167 < 5.0); (i_76167 = (i_76167 + 1.0))) {
{
double a2_76168 = ((i_76167 * 1.2566) + 0.3);
(void)({ const Value t174142 = P14_76162; ({ const Value t174143[] = {({ const Value t174144[] = {add(x_76163, Value(((std::cos(a2_76168) * num(r_76165)) * 0.34))), add(y_76164, Value(((std::sin(a2_76168) * num(r_76165)) * 0.34))), Value((num(r_76165) * 0.055))}; call(G.ov_3163, undefined, t174144, uint32_t(3)); }), TX(1408), Value(0.8)}; invoke(t174142, NM(154), SITE(114873), t174143, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 105264
Value w12852(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_76438 = c.fn->held_()[0]; const Value x12_76439 = c.fn->held_()[1]; const Value y02_76440 = c.fn->held_()[2]; const Value y12_76441 = c.fn->held_()[3]; const Value r_76442 = c.fn->held_()[4];  Value P14_76443 = c[0]; 
Value m3_76444 = ({ const Value t175961[] = {x02_76438, x12_76439, Value(0.74)}; call(G.I_3160, undefined, t175961, uint32_t(3)); }); Value d_76445 = ({ const Value t175962[] = {x02_76438, y02_76440, m3_76444, y12_76441, r_76442}; call(G.bx_3162, undefined, t175962, uint32_t(5)); });
(void)({ const Value t175963 = P14_76443; ({ const Value t175964[] = {({ const Value t175965[] = {Value((num(x02_76438) - 2.0)), Value((num(y02_76440) - 2.0)), add(x12_76439, Value(2.0)), add(y12_76441, Value(2.0)), add(r_76442, Value(1.0))}; call(G.bx_3162, undefined, t175965, uint32_t(5)); }), TX(1408)}; invoke(t175963, NM(169), SITE(115369), t175964, uint32_t(2)); }); });
(void)({ Value t175968 = ({ const Value t175966[] = {x02_76438, m3_76444, Value(0.3)}; call(G.I_3160, undefined, t175966, uint32_t(3)); }); Value t175969 = ({ const Value t175967[] = {y02_76440, y12_76441, Value(0.5)}; call(G.I_3160, undefined, t175967, uint32_t(3)); }); double t175970 = ((num(y12_76441) - num(y02_76440)) * 0.32); f4036(P14_76443, d_76445, y02_76440, y12_76441, t175968, t175969, t175970, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t175971 = P14_76443; ({ const Value t175972[] = {({ const Value t175973[] = {({ const Value t175974[] = {x02_76438, m3_76444, Value(0.74)}; call(G.I_3160, undefined, t175974, uint32_t(3)); }), ({ const Value t175975[] = {y02_76440, y12_76441, Value(0.5)}; call(G.I_3160, undefined, t175975, uint32_t(3)); }), Value(((num(y12_76441) - num(y02_76440)) * 0.26))}; call(G.ov_3163, undefined, t175973, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.8)}; invoke(t175971, NM(1709), SITE(115370), t175972, uint32_t(4)); }); });
(void)({ const Value t175976 = P14_76443; ({ const Value t175977[] = {TX(1711), ({ const Value t175978[] = {add(m3_76444, Value(1.0)), y02_76440, x12_76439, y12_76441, r_76442}; call(G.bx_3162, undefined, t175978, uint32_t(5)); })}; invoke(t175976, NM(217), SITE(115371), t175977, uint32_t(2)); }); });
return undefined;
}
// function 106683
Value w12954(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76731 = c.fn->held_()[0]; const Value s2_76733 = c.fn->held_()[1];  const Value t177681 = listOf(c[0]); Value x_76734 = element(t177681, 0.0); Value y_76735 = element(t177681, 1.0); Value t177682 = element(t177681, 2.0); if (t177682.undef()) t177682 = Value(0.0); Value c2_76736 = t177682; 
if (truthy(get(get(P14_76731, NM(80), SITE(115937)), NM(514), SITE(115938)))) {
return undefined;
}
Value d_76737 = glue({TX(2295), ({ const Value t177683[] = {Value((num(x_76734) - (20.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177683, uint32_t(1)); }), TX(25), ({ const Value t177684[] = {Value((num(y_76735) - (44.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177684, uint32_t(1)); }), TX(2312), ({ const Value t177685[] = {Value((num(x_76734) - (21.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177685, uint32_t(1)); }), TX(25), ({ const Value t177686[] = {Value((num(y_76735) - (20.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177686, uint32_t(1)); }), TX(183), ({ const Value t177687[] = {Value((num(x_76734) - (10.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177687, uint32_t(1)); }), TX(25), ({ const Value t177688[] = {Value((num(y_76735) - (16.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177688, uint32_t(1)); }), TX(183), x_76734, TX(25), ({ const Value t177689[] = {Value((num(y_76735) - (15.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177689, uint32_t(1)); }), TX(2312), ({ const Value t177690[] = {add(x_76734, Value((10.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177690, uint32_t(1)); }), TX(25), ({ const Value t177691[] = {Value((num(y_76735) - (16.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177691, uint32_t(1)); }), TX(183), ({ const Value t177692[] = {add(x_76734, Value((21.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177692, uint32_t(1)); }), TX(25), ({ const Value t177693[] = {Value((num(y_76735) - (20.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177693, uint32_t(1)); }), TX(183), ({ const Value t177694[] = {add(x_76734, Value((20.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177694, uint32_t(1)); }), TX(25), ({ const Value t177695[] = {Value((num(y_76735) - (44.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177695, uint32_t(1)); }), TX(2297)});
(void)({ const Value t177696 = P14_76731; ({ const Value t177697[] = {d_76737, ({ Value t177698 = G.COATS22_3274; element(t177698, Jmod(num(c2_76736), 5.0)); })}; invoke(t177696, NM(154), SITE(115939), t177697, uint32_t(2)); }); });
(void)({ const Value t177699 = P14_76731; ({ const Value t177700[] = {({ const Value t177701[] = {x_76734, y_76735, Value((7.8 * num(s2_76733))), Value((10.0 * num(s2_76733)))}; call(G.ov_3163, undefined, t177701, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t177699, NM(154), SITE(115940), t177700, uint32_t(2)); }); });
(void)({ const Value t177702 = P14_76731; ({ const Value t177703[] = {d_76737, Value((num(y_76735) - (44.0 * num(s2_76733)))), Value((num(y_76735) - (14.0 * num(s2_76733)))), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.15)})})}; invoke(t177702, NM(192), SITE(115941), t177703, uint32_t(4)); }); });
return undefined;
}
// back 107057
Value w12979(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76799 = c[0]; 
Value d_76800 = ({ const Value t178134[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx_3162, undefined, t178134, uint32_t(5)); });
(void)({ const Value t178135 = P14_76799; ({ const Value t178136[] = {d_76800, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t178135, NM(154), SITE(116089), t178136, uint32_t(2)); }); });
(void)({ const Value t178137 = P14_76799; ({ const Value t178138[] = {({ const Value t178139[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx_3162, undefined, t178139, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178137, NM(154), SITE(116090), t178138, uint32_t(3)); }); });
{ double y_76801 = 74.0;
for (; (y_76801 < 204.0); (void)(y_76801 = (y_76801 + 14.0))) {
{
(void)({ const Value t178141 = P14_76799; ({ const Value t178142[] = {glue({TX(8308), Value(y_76801), TX(8309), Value(y_76801)}), Value(0.9), TX(1408), Value(0.3)}; invoke(t178141, NM(156), SITE(116091), t178142, uint32_t(4)); }); });
(void)({ const Value t178143 = P14_76799; ({ const Value t178144[] = {glue({TX(8308), Value((y_76801 - 1.2)), TX(8309), Value((y_76801 - 1.2))}), Value(0.7), TX(1551), Value(0.4)}; invoke(t178143, NM(156), SITE(116092), t178144, uint32_t(4)); }); });
}
} }
(void)({ const Value t178145 = P14_76799; ({ const Value t178146[] = {d_76800, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.5), TX(1408), Value(0.0)})})}; invoke(t178145, NM(192), SITE(116093), t178146, uint32_t(4)); }); });
(void)({ const Value t178147 = P14_76799; ({ const Value t178148[] = {d_76800, Value(1.2), TX(2304), Value(0.8)}; invoke(t178147, NM(156), SITE(116094), t178148, uint32_t(4)); }); });
(void)({ const Value t178149 = P14_76799; ({ const Value t178150[] = {({ const Value t178151[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx_3162, undefined, t178151, uint32_t(5)); }), TX(2304)}; invoke(t178149, NM(154), SITE(116095), t178150, uint32_t(2)); }); });
(void)({ const Value t178152[] = {P14_76799, TX(23), ({ const Value t178153[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx_3162, undefined, t178153, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178152, uint32_t(3)); });
(void)({ const Value t178154[] = {P14_76799, TX(1711), ({ const Value t178155[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx_3162, undefined, t178155, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178154, uint32_t(3)); });
(void)({ const Value t178156 = P14_76799; ({ const Value t178157[] = {TX(1405), ({ const Value t178158[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx_3162, undefined, t178158, uint32_t(5)); })}; invoke(t178156, NM(217), SITE(116096), t178157, uint32_t(2)); }); });
(void)({ const Value t178159[] = {P14_76799, Value(36.0), Value(54.0), TX(2318), Value(86.0), Value(80.0)}; call(G.bump2_5881, undefined, t178159, uint32_t(6)); });
(void)({ const Value t178160 = P14_76799; ({ const Value t178161[] = {TX(2329), ({ const Value t178162[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx_3162, undefined, t178162, uint32_t(5)); })}; invoke(t178160, NM(217), SITE(116097), t178161, uint32_t(2)); }); });
return undefined;
}
// nose 107526
Value w13021(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76895 = c[0]; 
(void)({ const Value t178636[] = {P14_76895, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3284, undefined, t178636, uint32_t(5)); });
(void)({ const Value t178637[] = {P14_76895, ({ const Value t178638[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3162, undefined, t178638, uint32_t(4)); }), Value(function(w13022, "", 0, {P14_76895}, 2))}; call(G.inside7_3169, undefined, t178637, uint32_t(3)); });
(void)({ const Value t178639[] = {P14_76895, TX(166), ({ const Value t178640[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx_3162, undefined, t178640, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178639, uint32_t(3)); });
(void)({ const Value t178641[] = {P14_76895, TX(1711), ({ const Value t178642[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx_3162, undefined, t178642, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178641, uint32_t(3)); });
return undefined;
}
// front 108561
Value w13079(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77129 = c[0]; 
Value B8_77130 = ({ const Value t180539[] = {G.S46_3306, TX(8755)}; call(G.hull4_3293, undefined, t180539, uint32_t(2)); });
(void)({ const Value t180540 = P14_77129; ({ const Value t180541[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t180540, NM(513), SITE(116872), t180541, uint32_t(3)); }); });
(void)({ const Value t180542 = P14_77129; ({ const Value t180543[] = {({ const Value t180544[] = {TX(8756)}; call(G.m_3292, undefined, t180544, uint32_t(1)); }), TX(1408)}; invoke(t180542, NM(154), SITE(116873), t180543, uint32_t(2)); }); });
(void)({ const Value t180545 = P14_77129; ({ const Value t180546[] = {B8_77130}; invoke(t180545, NM(154), SITE(116874), t180546, uint32_t(1)); }); });
(void)({ const Value t180547[] = {P14_77129, B8_77130, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round10_3296, undefined, t180547, uint32_t(6)); });
(void)({ const Value t180548[] = {P14_77129, B8_77130, Value(115.0), Value(126.0), TX(1339), Value(0.16)}; call(G.band3_3297, undefined, t180548, uint32_t(6)); });
(void)({ const Value t180549 = P14_77129; ({ const Value t180550[] = {({ const Value t180551[] = {TX(8757)}; call(G.m_3292, undefined, t180551, uint32_t(1)); }), TX(1408)}; invoke(t180549, NM(154), SITE(116875), t180550, uint32_t(2)); }); });
(void)({ const Value t180552 = P14_77129; ({ const Value t180553[] = {({ const Value t180554[] = {TX(8758)}; call(G.m_3292, undefined, t180554, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t180552, NM(192), SITE(116876), t180553, uint32_t(4)); }); });
(void)({ const Value t180555 = P14_77129; ({ const Value t180556[] = {({ const Value t180557[] = {TX(8759)}; call(G.m_3292, undefined, t180557, uint32_t(1)); }), TX(1408), Value(0.6)}; invoke(t180555, NM(154), SITE(116877), t180556, uint32_t(3)); }); });
(void)({ const Value t180558 = P14_77129; ({ const Value t180559[] = {({ const Value t180560[] = {TX(8760)}; call(G.s_3291, undefined, t180560, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t180558, NM(1709), SITE(116878), t180559, uint32_t(4)); }); });
(void)({ const Value t180561 = P14_77129; ({ const Value t180562[] = {({ const Value t180563[] = {TX(8761)}; call(G.s_3291, undefined, t180563, uint32_t(1)); }), Value(0.8), TX(1408), Value(0.9)}; invoke(t180561, NM(156), SITE(116879), t180562, uint32_t(4)); }); });
(void)({ const Value t180564 = P14_77129; ({ const Value t180565[] = {({ const Value t180566[] = {TX(8762)}; call(G.s_3291, undefined, t180566, uint32_t(1)); }), Value(0.8), TX(1408), Value(0.9)}; invoke(t180564, NM(156), SITE(116880), t180565, uint32_t(4)); }); });
Value K_77131 = ({ const Value t180567[] = {TX(8763)}; call(G.m_3292, undefined, t180567, uint32_t(1)); });
(void)({ const Value t180568 = P14_77129; ({ const Value t180569[] = {K_77131, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(1400), Value(0.08)}), listed({Value(0.35), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.46)})})}; invoke(t180568, NM(192), SITE(116881), t180569, uint32_t(4)); }); });
(void)({ const Value t180570 = P14_77129; ({ const Value t180571[] = {({ const Value t180572[] = {TX(8764)}; call(G.s_3291, undefined, t180572, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t180570, NM(156), SITE(116882), t180571, uint32_t(4)); }); });
(void)({ const Value t180573 = P14_77129; ({ const Value t180574[] = {({ const Value t180575[] = {TX(8765)}; call(G.s_3291, undefined, t180575, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t180573, NM(156), SITE(116883), t180574, uint32_t(4)); }); });
(void)({ const Value t180576 = P14_77129; ({ const Value t180577[] = {({ const Value t180578[] = {TX(8766)}; call(G.s_3291, undefined, t180578, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1400), Value(0.32)}), listed({Value(1.0), TX(1400), Value(0.12)})})}; invoke(t180576, NM(1710), SITE(116884), t180577, uint32_t(4)); }); });
(void)({ const Value t180579 = P14_77129; ({ const Value t180580[] = {({ const Value t180581[] = {TX(8767)}; call(G.s_3291, undefined, t180581, uint32_t(1)); }), Value(0.5), TX(1339), Value(0.45)}; invoke(t180579, NM(1709), SITE(116885), t180580, uint32_t(4)); }); });
(void)({ const Value t180582 = P14_77129; ({ const Value t180583[] = {({ const Value t180584[] = {TX(8768)}; call(G.s_3291, undefined, t180584, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.14)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t180582, NM(1710), SITE(116886), t180583, uint32_t(4)); }); });
Value L2_77132 = TX(8769);
(void)({ const Value t180585 = P14_77129; ({ const Value t180586[] = {({ const Value t180587[] = {L2_77132}; call(G.s_3291, undefined, t180587, uint32_t(1)); }), TX(1408)}; invoke(t180585, NM(169), SITE(116887), t180586, uint32_t(2)); }); });
(void)({ const Value t180588 = P14_77129; ({ const Value t180589[] = {({ const Value t180590[] = {TX(8770)}; call(G.s_3291, undefined, t180590, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t180588, NM(169), SITE(116888), t180589, uint32_t(2)); }); });
(void)({ const Value t180591 = P14_77129; ({ const Value t180592[] = {({ const Value t180593[] = {TX(8770)}; call(G.s_3291, undefined, t180593, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t180591, NM(1710), SITE(116889), t180592, uint32_t(4)); }); });
(void)({ const Value t180594 = P14_77129; ({ const Value t180595[] = {({ const Value t180596[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring3_3294, undefined, t180596, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t180594, NM(169), SITE(116890), t180595, uint32_t(2)); }); });
(void)({ const Value t180597 = P14_77129; ({ const Value t180598[] = {({ const Value t180599[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring3_3294, undefined, t180599, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t180597, NM(1709), SITE(116891), t180598, uint32_t(4)); }); });
(void)({ const Value t180600 = P14_77129; ({ const Value t180601[] = {TX(166), ({ const Value t180602[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring3_3294, undefined, t180602, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t180600, NM(217), SITE(116892), t180601, uint32_t(3)); }); });
(void)({ const Value t180603 = P14_77129; ({ const Value t180604[] = {({ const Value t180605[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring3_3294, undefined, t180605, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t180603, NM(1710), SITE(116893), t180604, uint32_t(4)); }); });
for (Walk t180606(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t180606.next();) { const Value t180607 = listOf(t180606.now()); Value x_77137 = element(t180607, 0.0); Value y_77138 = element(t180607, 1.0); Value r_77139 = element(t180607, 2.0);
{
(void)({ const Value t180608 = P14_77129; ({ const Value t180609[] = {({ const Value t180610[] = {glue({Value((num(x_77137) - num(r_77139))), TX(25), Value((num(y_77138) - 2.6)), TX(8391), add(x_77137, r_77139), TX(25), Value((num(y_77138) - 2.0)), TX(8391), Value((num(add(x_77137, r_77139)) - 0.3)), TX(25), add(y_77138, Value(1.6)), TX(183), x_77137, TX(25), Value((num(add(y_77138, r_77139)) - 0.4)), TX(183), Value(((num(x_77137) - num(r_77139)) + 0.4)), TX(25), add(y_77138, Value(0.8)), TX(8696)})}; call(G.s_3291, undefined, t180610, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t180608, NM(169), SITE(116894), t180609, uint32_t(2)); }); });
(void)({ const Value t180611 = P14_77129; ({ const Value t180612[] = {TX(166), ({ const Value t180613[] = {glue({Value(((num(x_77137) - num(r_77139)) + 1.2)), TX(25), Value((num(y_77138) - 1.8)), TX(8391), Value((num(add(x_77137, r_77139)) - 1.2)), TX(25), Value((num(y_77138) - 1.4)), TX(8391), Value((num(add(x_77137, r_77139)) - 1.4)), TX(25), add(y_77138, Value(1.0)), TX(183), x_77137, TX(25), Value((num(add(y_77138, r_77139)) - 1.5)), TX(183), Value(((num(x_77137) - num(r_77139)) + 1.5)), TX(25), add(y_77138, Value(0.4)), TX(8696)})}; call(G.s_3291, undefined, t180613, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t180611, NM(217), SITE(116895), t180612, uint32_t(3)); }); });
(void)({ const Value t180614 = P14_77129; ({ const Value t180615[] = {glue({TX(2295), x_77137, TX(25), Value((num(y_77138) - 2.0)), TX(8771), add(y_77138, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t180614, NM(1709), SITE(116896), t180615, uint32_t(4)); }); });
}
}
(void)({ const Value t180616 = P14_77129; ({ const Value t180617[] = {TX(1711), ({ const Value t180618[] = {TX(8772)}; call(G.s_3291, undefined, t180618, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t180616, NM(217), SITE(116897), t180617, uint32_t(3)); }); });
(void)({ const Value t180619 = P14_77129; ({ const Value t180620[] = {TX(8000), ({ const Value t180621[] = {TX(8773)}; call(G.s_3291, undefined, t180621, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t180619, NM(217), SITE(116898), t180620, uint32_t(3)); }); });
(void)({ const Value t180622 = P14_77129; ({ const Value t180623[] = {({ const Value t180624[] = {L2_77132}; call(G.s_3291, undefined, t180624, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t180622, NM(1709), SITE(116899), t180623, uint32_t(4)); }); });
Value M6_77133 = TX(8774);
(void)({ const Value t180625 = P14_77129; ({ const Value t180626[] = {({ const Value t180627[] = {M6_77133}; call(G.s_3291, undefined, t180627, uint32_t(1)); }), TX(1408)}; invoke(t180625, NM(169), SITE(116900), t180626, uint32_t(2)); }); });
(void)({ const Value t180628 = P14_77129; ({ const Value t180629[] = {({ const Value t180630[] = {M6_77133}; call(G.s_3291, undefined, t180630, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t180628, NM(1710), SITE(116901), t180629, uint32_t(4)); }); });
(void)({ const Value t180631 = P14_77129; ({ const Value t180632[] = {({ const Value t180633[] = {M6_77133}; call(G.s_3291, undefined, t180633, uint32_t(1)); }), Value(0.5), TX(1339), Value(0.4)}; invoke(t180631, NM(1709), SITE(116902), t180632, uint32_t(4)); }); });
(void)({ const Value t180634 = P14_77129; ({ const Value t180635[] = {({ const Value t180636[] = {TX(8775)}; call(G.s_3291, undefined, t180636, uint32_t(1)); }), Value(1.1), TX(1400), Value(0.8)}; invoke(t180634, NM(1709), SITE(116903), t180635, uint32_t(4)); }); });
{ double y_77140 = 26.0;
for (; (y_77140 < 46.0); (void)(y_77140 = (y_77140 + 2.0))) {
(void)({ const Value t180638 = P14_77129; ({ const Value t180639[] = {glue({TX(2295), ({ const Value t180640[] = {Value((46.0 + ((y_77140 - 26.0) * 0.36)))}; call(G.n2_3289, undefined, t180640, uint32_t(1)); }), TX(25), Value(y_77140), TX(2296), ({ const Value t180641[] = {Value((80.0 + Jmin(7.0, ((y_77140 - 26.0) * 0.5))))}; call(G.n2_3289, undefined, t180641, uint32_t(1)); }), TX(25), ({ const Value t180642[] = {Value((y_77140 + 2.2))}; call(G.n2_3289, undefined, t180642, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t180638, NM(1709), SITE(116904), t180639, uint32_t(4)); }); });
} }
{ double x_77141 = 48.0;
for (; (x_77141 < 84.0); (void)(x_77141 = (x_77141 + 2.6))) {
(void)({ const Value t180644 = P14_77129; ({ const Value t180645[] = {glue({TX(2295), Value(x_77141), TX(25), ({ const Value t180646[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_77141)) * 0.9)))}; call(G.n2_3289, undefined, t180646, uint32_t(1)); }), TX(2296), ({ const Value t180647[] = {Value((x_77141 + 1.0))}; call(G.n2_3289, undefined, t180647, uint32_t(1)); }), TX(25), ({ const Value t180648[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_77141)) * 2.0)))}; call(G.n2_3289, undefined, t180648, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t180644, NM(1709), SITE(116905), t180645, uint32_t(4)); }); });
} }
for (Walk t180649(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t180649.next();) { const Value t180650 = listOf(t180649.now()); Value a2_77142 = element(t180650, 0.0); Value b_77143 = element(t180650, 1.0); Value c2_77144 = element(t180650, 2.0); Value d_77145 = element(t180650, 3.0);
{
(void)({ const Value t180651 = P14_77129; ({ const Value t180652[] = {({ const Value t180653[] = {glue({a2_77142, TX(25), b_77143, TX(8391), Value((num(add(a2_77142, c2_77144)) / 2.0)), TX(25), Value((({ double t180654 = (num(b_77143) * 0.25); (t180654 + (num(d_77145) * 0.75)); }) - 0.2)), TX(183), c2_77144, TX(25), d_77145, TX(8391), Value((num(c2_77144) - 0.3)), TX(25), Value((num(d_77145) - 2.4)), TX(8391), Value((num(add(a2_77142, c2_77144)) / 2.0)), TX(25), Value((({ double t180655 = (num(b_77143) * 0.25); (t180655 + (num(d_77145) * 0.75)); }) - 2.6)), TX(183), Value((num(a2_77142) - 0.9)), TX(25), Value((num(b_77143) - 2.2)), TX(8392)})}; call(G.s_3291, undefined, t180653, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t180651, NM(169), SITE(116906), t180652, uint32_t(2)); }); });
(void)({ const Value t180656 = P14_77129; ({ const Value t180657[] = {({ const Value t180658[] = {glue({a2_77142, TX(25), b_77143, TX(8391), Value((num(add(a2_77142, c2_77144)) / 2.0)), TX(25), Value((({ double t180659 = (num(b_77143) * 0.25); (t180659 + (num(d_77145) * 0.75)); }) - 0.2)), TX(183), c2_77144, TX(25), d_77145, TX(1380)})}; call(G.s_3291, undefined, t180658, uint32_t(1)); }), Value(0.55), TX(1407), Value(0.85)}; invoke(t180656, NM(1709), SITE(116907), t180657, uint32_t(4)); }); });
}
}
Value F6_77134 = ({ const Value t180660[] = {TX(8776)}; call(G.m_3292, undefined, t180660, uint32_t(1)); }); Value I2_77135 = ({ const Value t180661[] = {TX(8777)}; call(G.m_3292, undefined, t180661, uint32_t(1)); });
(void)({ const Value t180662 = P14_77129; ({ const Value t180663[] = {F6_77134, TX(1407)}; invoke(t180662, NM(154), SITE(116908), t180663, uint32_t(2)); }); });
(void)({ const Value t180664 = P14_77129; ({ const Value t180665[] = {F6_77134, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(1551), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t180664, NM(192), SITE(116909), t180665, uint32_t(4)); }); });
(void)({ const Value t180666 = P14_77129; ({ const Value t180667[] = {F6_77134, Value(0.4), TX(2299), Value(0.8)}; invoke(t180666, NM(156), SITE(116910), t180667, uint32_t(4)); }); });
(void)({ const Value t180668 = P14_77129; ({ const Value t180669[] = {I2_77135, TX(1408)}; invoke(t180668, NM(154), SITE(116911), t180669, uint32_t(2)); }); });
(void)({ const Value t180670 = P14_77129; ({ const Value t180671[] = {I2_77135, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(1408)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t180670, NM(192), SITE(116912), t180671, uint32_t(4)); }); });
for (Walk t180672(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t180672.next();) { Value y_77146 = t180672.now();
(void)({ const Value t180673 = P14_77129; ({ const Value t180674[] = {glue({TX(2295), ({ const Value t180675[] = {Value((-(38.0 + ((num(y_77146) - 22.0) * 0.23))))}; call(G.n2_3289, undefined, t180675, uint32_t(1)); }), TX(25), y_77146, TX(8427), ({ const Value t180676[] = {Value((38.0 + ((num(y_77146) - 22.0) * 0.23)))}; call(G.n2_3289, undefined, t180676, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t180673, NM(156), SITE(116913), t180674, uint32_t(4)); }); });
}
(void)({ const Value t180677 = P14_77129; ({ const Value t180678[] = {({ const Value t180679[] = {TX(8778)}; call(G.m_3292, undefined, t180679, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t180677, NM(154), SITE(116914), t180678, uint32_t(2)); }); });
(void)({ const Value t180680 = P14_77129; ({ const Value t180681[] = {({ const Value t180682[] = {TX(8778)}; call(G.m_3292, undefined, t180682, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t180680, NM(192), SITE(116915), t180681, uint32_t(4)); }); });
for (Walk t180683(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t180683.next();) { const Value t180684 = listOf(t180683.now()); Value y_77147 = element(t180684, 0.0); Value w_77148 = element(t180684, 1.0);
{
(void)({ const Value t180685 = P14_77129; ({ const Value t180686[] = {glue({TX(2295), Value((-num(w_77148))), TX(25), y_77147, TX(8427), w_77148}), Value(0.9), TX(1407), Value(1.0)}; invoke(t180685, NM(156), SITE(116916), t180686, uint32_t(4)); }); });
(void)({ const Value t180687 = P14_77129; ({ const Value t180688[] = {glue({TX(2295), Value((-num(w_77148))), TX(25), Value((num(y_77147) - 0.55)), TX(8427), w_77148}), Value(0.35), TX(1408), Value(0.7)}; invoke(t180687, NM(156), SITE(116917), t180688, uint32_t(4)); }); });
}
}
for (Walk t180689(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t180689.next();) { const Value t180690 = listOf(t180689.now()); Value a2_77149 = element(t180690, 0.0); Value b_77150 = element(t180690, 1.0);
for (Walk t180691(listed({Value(7.2), Value(21.8), Value(36.2)})); t180691.next();) { Value x_77151 = t180691.now();
{

(void)({ const Value t180692 = P14_77129; ({ const Value t180693[] = {glue({TX(2295), f13080(a2_77149, x_77151), TX(25), a2_77149, TX(2296), f13080(b_77150, x_77151), TX(25), b_77150}), Value(0.75), TX(1407), Value(0.95)}; invoke(t180692, NM(1709), SITE(116918), t180693, uint32_t(4)); }); });
(void)({ const Value t180694 = P14_77129; ({ const Value t180695[] = {glue({TX(2295), add(f13080(a2_77149, x_77151), Value(0.5)), TX(25), a2_77149, TX(2296), add(f13080(b_77150, x_77151), Value(0.5)), TX(25), b_77150}), Value(0.3), TX(1408), Value(0.7)}; invoke(t180694, NM(1709), SITE(116919), t180695, uint32_t(4)); }); });
}
}
}
(void)({ const Value t180696 = P14_77129; ({ const Value t180697[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t180696, NM(542), SITE(116920), t180697, uint32_t(4)); }); });
(void)({ const Value t180698[] = {P14_77129, B8_77130, Value(12.0), Value(24.0), TX(1339), Value(0.16)}; call(G.band3_3297, undefined, t180698, uint32_t(6)); });
Value U2_77136 = ({ const Value t180699[] = {TX(8779)}; call(G.m_3292, undefined, t180699, uint32_t(1)); });
(void)({ const Value t180700 = P14_77129; ({ const Value t180701[] = {U2_77136, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t180700, NM(154), SITE(116921), t180701, uint32_t(2)); }); });
(void)({ const Value t180702 = P14_77129; ({ const Value t180703[] = {U2_77136, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t180702, NM(192), SITE(116922), t180703, uint32_t(4)); }); });
(void)({ const Value t180704 = P14_77129; ({ const Value t180705[] = {({ const Value t180706[] = {TX(8780)}; call(G.s_3291, undefined, t180706, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t180704, NM(156), SITE(116923), t180705, uint32_t(4)); }); });
for (Walk t180707(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t180707.next();) { const Value t180708 = listOf(t180707.now()); Value x_77154 = element(t180708, 0.0); Value y_77155 = element(t180708, 1.0);
(void)({ const Value t180709 = P14_77129; ({ const Value t180710[] = {({ const Value t180711[] = {x_77154, y_77155, Value(0.9)}; call(G.ring3_3294, undefined, t180711, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t180709, NM(1709), SITE(116924), t180710, uint32_t(4)); }); });
}
return undefined;
}
// front 109724
Value w13112(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77431 = c[0]; 
Value B8_77432 = ({ const Value t182910[] = {G.S42_3308, TX(9175)}; call(G.hull4_3293, undefined, t182910, uint32_t(2)); });
(void)({ const Value t182911 = P14_77431; ({ const Value t182912[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t182911, NM(513), SITE(117707), t182912, uint32_t(3)); }); });
(void)({ const Value t182913 = P14_77431; ({ const Value t182914[] = {({ const Value t182915[] = {TX(9176)}; call(G.m_3292, undefined, t182915, uint32_t(1)); }), TX(1408)}; invoke(t182913, NM(154), SITE(117708), t182914, uint32_t(2)); }); });
(void)({ const Value t182916 = P14_77431; ({ const Value t182917[] = {B8_77432}; invoke(t182916, NM(154), SITE(117709), t182917, uint32_t(1)); }); });
(void)({ const Value t182918[] = {P14_77431, B8_77432, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round10_3296, undefined, t182918, uint32_t(6)); });
(void)({ const Value t182919 = P14_77431; ({ const Value t182920[] = {({ const Value t182921[] = {TX(9177)}; call(G.s_3291, undefined, t182921, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t182919, NM(1709), SITE(117710), t182920, uint32_t(4)); }); });
(void)({ const Value t182922 = P14_77431; ({ const Value t182923[] = {({ const Value t182924[] = {TX(9178)}; call(G.m_3292, undefined, t182924, uint32_t(1)); }), TX(1408)}; invoke(t182922, NM(154), SITE(117711), t182923, uint32_t(2)); }); });
(void)({ const Value t182925 = P14_77431; ({ const Value t182926[] = {({ const Value t182927[] = {TX(9179)}; call(G.m_3292, undefined, t182927, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t182925, NM(192), SITE(117712), t182926, uint32_t(4)); }); });
(void)({ const Value t182928 = P14_77431; ({ const Value t182929[] = {({ const Value t182930[] = {TX(9180)}; call(G.s_3291, undefined, t182930, uint32_t(1)); }), TX(1408), Value(0.65)}; invoke(t182928, NM(154), SITE(117713), t182929, uint32_t(3)); }); });
(void)({ const Value t182931 = P14_77431; ({ const Value t182932[] = {({ const Value t182933[] = {TX(9181)}; call(G.s_3291, undefined, t182933, uint32_t(1)); }), Value(0.7), TX(1408), Value(1.0)}; invoke(t182931, NM(156), SITE(117714), t182932, uint32_t(4)); }); });
(void)({ const Value t182934 = P14_77431; ({ const Value t182935[] = {({ const Value t182936[] = {TX(9182)}; call(G.s_3291, undefined, t182936, uint32_t(1)); }), Value(0.8), TX(1408), Value(1.0)}; invoke(t182934, NM(156), SITE(117715), t182935, uint32_t(4)); }); });
(void)({ const Value t182937 = P14_77431; ({ const Value t182938[] = {({ const Value t182939[] = {TX(9183)}; call(G.s_3291, undefined, t182939, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t182937, NM(1709), SITE(117716), t182938, uint32_t(4)); }); });
Value R3_77433 = ({ const Value t182940[] = {TX(9184)}; call(G.s_3291, undefined, t182940, uint32_t(1)); });
(void)({ const Value t182941 = P14_77431; ({ const Value t182942[] = {({ const Value t182943[] = {TX(9185)}; call(G.s_3291, undefined, t182943, uint32_t(1)); }), Value(1.4), TX(1400), Value(1.0)}; invoke(t182941, NM(1709), SITE(117717), t182942, uint32_t(4)); }); });
(void)({ const Value t182944 = P14_77431; ({ const Value t182945[] = {R3_77433}; invoke(t182944, NM(169), SITE(117718), t182945, uint32_t(1)); }); });
(void)({ const Value t182946 = P14_77431; ({ const Value t182947[] = {R3_77433, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t182946, NM(1710), SITE(117719), t182947, uint32_t(4)); }); });
(void)({ const Value t182948 = P14_77431; ({ const Value t182949[] = {R3_77433, Value(0.35), TX(2299), Value(0.6)}; invoke(t182948, NM(1709), SITE(117720), t182949, uint32_t(4)); }); });
Value K_77434 = ({ const Value t182950[] = {TX(9186)}; call(G.m_3292, undefined, t182950, uint32_t(1)); });
(void)({ const Value t182951 = P14_77431; ({ const Value t182952[] = {K_77434, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.35), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.36)})})}; invoke(t182951, NM(192), SITE(117721), t182952, uint32_t(4)); }); });
(void)({ const Value t182953 = P14_77431; ({ const Value t182954[] = {({ const Value t182955[] = {TX(9187)}; call(G.s_3291, undefined, t182955, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(1400), Value(0.04)}), listed({Value(0.6), TX(1400), Value(0.34)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t182953, NM(1710), SITE(117722), t182954, uint32_t(4)); }); });
(void)({ const Value t182956 = P14_77431; ({ const Value t182957[] = {({ const Value t182958[] = {TX(9188)}; call(G.s_3291, undefined, t182958, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.4)}; invoke(t182956, NM(1709), SITE(117723), t182957, uint32_t(4)); }); });
(void)({ const Value t182959 = P14_77431; ({ const Value t182960[] = {({ const Value t182961[] = {TX(9189)}; call(G.s_3291, undefined, t182961, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.8)}; invoke(t182959, NM(156), SITE(117724), t182960, uint32_t(4)); }); });
(void)({ const Value t182962 = P14_77431; ({ const Value t182963[] = {TX(9190), Value(0.45), TX(2299), Value(0.75)}; invoke(t182962, NM(1709), SITE(117725), t182963, uint32_t(4)); }); });
(void)({ const Value t182964 = P14_77431; ({ const Value t182965[] = {({ const Value t182966[] = {TX(9191)}; call(G.s_3291, undefined, t182966, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t182964, NM(1709), SITE(117726), t182965, uint32_t(4)); }); });
(void)({ const Value t182967 = P14_77431; ({ const Value t182968[] = {({ const Value t182969[] = {TX(9192)}; call(G.s_3291, undefined, t182969, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(1339), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.42)})})}; invoke(t182967, NM(1710), SITE(117727), t182968, uint32_t(4)); }); });
(void)({ const Value t182970 = P14_77431; ({ const Value t182971[] = {({ const Value t182972[] = {TX(9193)}; call(G.m_3292, undefined, t182972, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.02)})})}; invoke(t182970, NM(192), SITE(117728), t182971, uint32_t(4)); }); });
Value A3_77435 = ({ const Value t182973[] = {TX(9194)}; call(G.s_3291, undefined, t182973, uint32_t(1)); });
(void)({ const Value t182974 = P14_77431; ({ const Value t182975[] = {A3_77435, TX(1408)}; invoke(t182974, NM(169), SITE(117729), t182975, uint32_t(2)); }); });
(void)({ const Value t182976 = P14_77431; ({ const Value t182977[] = {A3_77435, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t182976, NM(1710), SITE(117730), t182977, uint32_t(4)); }); });
(void)({ const Value t182978 = P14_77431; ({ const Value t182979[] = {A3_77435, Value(0.4), TX(2299), Value(0.7)}; invoke(t182978, NM(1709), SITE(117731), t182979, uint32_t(4)); }); });
Value L2_77436 = ({ const Value t182980[] = {TX(9195)}; call(G.s_3291, undefined, t182980, uint32_t(1)); });
(void)({ const Value t182981 = P14_77431; ({ const Value t182982[] = {L2_77436, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t182981, NM(169), SITE(117732), t182982, uint32_t(2)); }); });
(void)({ const Value t182983 = P14_77431; ({ const Value t182984[] = {L2_77436, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t182983, NM(1710), SITE(117733), t182984, uint32_t(4)); }); });
(void)({ const Value t182985 = P14_77431; ({ const Value t182986[] = {({ const Value t182987[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring3_3294, undefined, t182987, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t182985, NM(169), SITE(117734), t182986, uint32_t(2)); }); });
(void)({ const Value t182988 = P14_77431; ({ const Value t182989[] = {TX(166), ({ const Value t182990[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring3_3294, undefined, t182990, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t182988, NM(217), SITE(117735), t182989, uint32_t(3)); }); });
(void)({ const Value t182991 = P14_77431; ({ const Value t182992[] = {({ const Value t182993[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring3_3294, undefined, t182993, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t182991, NM(1709), SITE(117736), t182992, uint32_t(4)); }); });
{ double q2_77442 = 0.0;
for (; (q2_77442 < 3.0); (q2_77442 = (q2_77442 + 1.0))) {
(void)({ const Value t182995 = P14_77431; ({ const Value t182996[] = {({ const Value t182997[] = {Value((80.6 + (q2_77442 * 0.5))), Value((75.4 - (q2_77442 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box4_3295, undefined, t182997, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t182995, NM(169), SITE(117737), t182996, uint32_t(2)); }); });
} }
(void)({ const Value t182998 = P14_77431; ({ const Value t182999[] = {TX(1711), ({ const Value t183000[] = {TX(9196)}; call(G.s_3291, undefined, t183000, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t182998, NM(217), SITE(117738), t182999, uint32_t(3)); }); });
(void)({ const Value t183001 = P14_77431; ({ const Value t183002[] = {TX(8000), ({ const Value t183003[] = {TX(9197)}; call(G.s_3291, undefined, t183003, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t183001, NM(217), SITE(117739), t183002, uint32_t(3)); }); });
(void)({ const Value t183004 = P14_77431; ({ const Value t183005[] = {L2_77436, Value(0.5), TX(2299), Value(0.9)}; invoke(t183004, NM(1709), SITE(117740), t183005, uint32_t(4)); }); });
Value M6_77437 = ({ const Value t183006[] = {TX(9198)}; call(G.m_3292, undefined, t183006, uint32_t(1)); });
(void)({ const Value t183007 = P14_77431; ({ const Value t183008[] = {M6_77437, TX(1408)}; invoke(t183007, NM(154), SITE(117741), t183008, uint32_t(2)); }); });
(void)({ const Value t183009 = P14_77431; ({ const Value t183010[] = {M6_77437, Value(0.5), TX(2299), Value(0.8)}; invoke(t183009, NM(156), SITE(117742), t183010, uint32_t(4)); }); });
Value N8_77438 = ({ const Value t183011[] = {TX(9199)}; call(G.m_3292, undefined, t183011, uint32_t(1)); });
(void)({ const Value t183012 = P14_77431; ({ const Value t183013[] = {N8_77438, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t183012, NM(154), SITE(117743), t183013, uint32_t(2)); }); });
{ double y_77443 = 26.2; double q2_77444 = 0.0;
for (; (y_77443 < 47.4); (void)(y_77443 = (y_77443 + 1.2)), (q2_77444 = (q2_77444 + 1.0))) {
{ double x_77445 = (Jmod(q2_77444, 2.0) * 1.1);
for (; (x_77445 < 60.0); (void)(x_77445 = (x_77445 + 2.2))) {
if ((x_77445 < 0.1)) {
(void)({ const Value t183016 = P14_77431; ({ const Value t183017[] = {glue({TX(9200), Value(y_77443), TX(2316), Value((y_77443 + 0.5)), TX(9201), Value(y_77443), TX(2316), Value((y_77443 - 0.5)), TX(2297)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t183016, NM(154), SITE(117744), t183017, uint32_t(3)); }); });
} else {
if (({ double t183018 = x_77445; (t183018 < ((y_77443 < 32.0) ? (42.0 + ((y_77443 - 25.4) * 1.6)) : (52.6 + ((y_77443 - 32.0) * 0.52)))); })) {
(void)({ const Value t183019 = P14_77431; ({ const Value t183020[] = {glue({TX(2295), Value((x_77445 - 0.9)), TX(25), Value(y_77443), TX(2296), Value(x_77445), TX(25), Value((y_77443 + 0.5)), TX(2296), Value((x_77445 + 0.9)), TX(25), Value(y_77443), TX(2296), Value(x_77445), TX(25), Value((y_77443 - 0.5)), TX(2297)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t183019, NM(169), SITE(117745), t183020, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t183021 = P14_77431; ({ const Value t183022[] = {({ const Value t183023[] = {TX(9202)}; call(G.s_3291, undefined, t183023, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t183021, NM(156), SITE(117746), t183022, uint32_t(4)); }); });
Value T4_77439 = ({ const Value t183024[] = {TX(9203)}; call(G.s_3291, undefined, t183024, uint32_t(1)); });
(void)({ const Value t183025 = P14_77431; ({ const Value t183026[] = {T4_77439, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t183025, NM(169), SITE(117747), t183026, uint32_t(2)); }); });
(void)({ const Value t183027 = P14_77431; ({ const Value t183028[] = {T4_77439, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t183027, NM(1710), SITE(117748), t183028, uint32_t(4)); }); });
(void)({ const Value t183029 = P14_77431; ({ const Value t183030[] = {({ const Value t183031[] = {TX(9204)}; call(G.s_3291, undefined, t183031, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t183029, NM(1709), SITE(117749), t183030, uint32_t(4)); }); });
{ double y_77446 = 27.0; double q2_77447 = 0.0;
for (; (y_77446 < 46.6); (void)(y_77446 = (y_77446 + 1.2)), (q2_77447 = (q2_77447 + 1.0))) {
{ double x_77448 = (58.0 + (Jmod(q2_77447, 2.0) * 1.1));
for (; (x_77448 < 74.0); (void)(x_77448 = (x_77448 + 2.2))) {
if ((({ double t183034 = x_77448; (t183034 > (57.6 + ((y_77446 - 27.0) * 0.42))); }) && ({ double t183035 = x_77448; (t183035 < (66.6 + ((y_77446 - 26.0) * 0.44))); }))) {
(void)({ const Value t183036 = P14_77431; ({ const Value t183037[] = {glue({TX(2295), Value((x_77448 - 0.9)), TX(25), Value(y_77446), TX(2296), Value(x_77448), TX(25), Value((y_77446 + 0.5)), TX(2296), Value((x_77448 + 0.9)), TX(25), Value(y_77446), TX(2296), Value(x_77448), TX(25), Value((y_77446 - 0.5)), TX(2297)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t183036, NM(169), SITE(117750), t183037, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t183038 = P14_77431; ({ const Value t183039[] = {({ const Value t183040[] = {TX(9205)}; call(G.s_3291, undefined, t183040, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t183038, NM(169), SITE(117751), t183039, uint32_t(2)); }); });
(void)({ const Value t183041[] = {P14_77431, ({ const Value t183042[] = {TX(9206)}; call(G.m_3292, undefined, t183042, uint32_t(1)); }), Value(46.0), Value(53.0), TX(1339), Value(0.3)}; call(G.band3_3297, undefined, t183041, uint32_t(6)); });
(void)({ const Value t183043 = P14_77431; ({ const Value t183044[] = {({ const Value t183045[] = {TX(9207)}; call(G.s_3291, undefined, t183045, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.45)}; invoke(t183043, NM(156), SITE(117752), t183044, uint32_t(4)); }); });
(void)({ const Value t183046 = P14_77431; ({ const Value t183047[] = {({ const Value t183048[] = {TX(9208)}; call(G.s_3291, undefined, t183048, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.7), TX(1400), Value(0.06)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t183046, NM(1710), SITE(117753), t183047, uint32_t(4)); }); });
Value Y_77440 = ({ const Value t183049[] = {TX(9209)}; call(G.m_3292, undefined, t183049, uint32_t(1)); });
(void)({ const Value t183050 = P14_77431; ({ const Value t183051[] = {Y_77440}; invoke(t183050, NM(154), SITE(117754), t183051, uint32_t(1)); }); });
(void)({ const Value t183052 = P14_77431; ({ const Value t183053[] = {Y_77440, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.2), TX(1400), Value(0.3)}), listed({Value(0.36), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t183052, NM(192), SITE(117755), t183053, uint32_t(4)); }); });
(void)({ const Value t183054 = P14_77431; ({ const Value t183055[] = {({ const Value t183056[] = {TX(9210)}; call(G.s_3291, undefined, t183056, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t183054, NM(156), SITE(117756), t183055, uint32_t(4)); }); });
Value W6_77441 = ({ const Value t183057[] = {TX(9211)}; call(G.s_3291, undefined, t183057, uint32_t(1)); });
(void)({ const Value t183058 = P14_77431; ({ const Value t183059[] = {W6_77441, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t183058, NM(169), SITE(117757), t183059, uint32_t(2)); }); });
(void)({ const Value t183060 = P14_77431; ({ const Value t183061[] = {W6_77441, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t183060, NM(1710), SITE(117758), t183061, uint32_t(4)); }); });
(void)({ const Value t183062 = P14_77431; ({ const Value t183063[] = {({ const Value t183064[] = {TX(9212)}; call(G.s_3291, undefined, t183064, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t183062, NM(1709), SITE(117759), t183063, uint32_t(4)); }); });
return undefined;
}
// front 112216
Value w13230(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78032 = c[0]; 
(void)({ const Value t188004 = P14_78032; ({ const Value t188005[] = {({ const Value t188006[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3320, undefined, t188006, uint32_t(4)); }), TX(2317)}; invoke(t188004, NM(154), SITE(119391), t188005, uint32_t(2)); }); });
(void)({ const Value t188007 = P14_78032; ({ const Value t188008[] = {({ const Value t188009[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3320, undefined, t188009, uint32_t(4)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t188007, NM(192), SITE(119392), t188008, uint32_t(4)); }); });
(void)({ const Value t188010 = P14_78032; ({ const Value t188011[] = {({ const Value t188012[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3320, undefined, t188012, uint32_t(4)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t188010, NM(156), SITE(119393), t188011, uint32_t(4)); }); });
(void)({ const Value t188013[] = {P14_78032, listed({listed({Value(11.0), Value(93.0), Value(9.0)}), listed({Value(23.0), Value(87.6), Value(9.0)}), listed({Value(25.4), Value(77.0), Value(7.4)}), listed({Value(22.4), Value(60.0), Value(5.8)}), listed({Value(20.8), Value(51.0), Value(4.8)})})}; call(G.limb4_3335, undefined, t188013, uint32_t(2)); });
(void)({ const Value t188014[] = {P14_78032, listed({listed({Value(20.8), Value(50.0), Value(4.8)}), listed({Value(21.4), Value(43.4), Value(4.8)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t188014, uint32_t(3)); });
(void)({ const Value t188015[] = {P14_78032, ({ const Value t188016[] = {TX(10113)}; call(G.half2_3316, undefined, t188016, uint32_t(1)); }), Value(88.0), Value(131.0)}; call(G.back3_3336, undefined, t188015, uint32_t(4)); });
Value t_78033 = ({ const Value t188017[] = {TX(10114)}; call(G.half2_3316, undefined, t188017, uint32_t(1)); });
(void)({ const Value t188018 = P14_78032; ({ const Value t188019[] = {t_78033}; invoke(t188018, NM(154), SITE(119394), t188019, uint32_t(1)); }); });
(void)({ const Value t188020 = P14_78032; ({ const Value t188021[] = {t_78033, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.5), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t188020, NM(192), SITE(119395), t188021, uint32_t(4)); }); });
(void)({ const Value t188022 = P14_78032; ({ const Value t188023[] = {t_78033, Value(0.4), TX(2299), Value(0.7)}; invoke(t188022, NM(156), SITE(119396), t188023, uint32_t(4)); }); });
(void)({ const Value t188024[] = {P14_78032, listed({listed({Value(20.4), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.8)}), listed({Value(34.6), Value(104.4), Value(4.2)})})}; call(G.limb4_3335, undefined, t188024, uint32_t(2)); });
(void)({ const Value t188025[] = {P14_78032, Value(138.0), Value(1.0)}; call(G.hat2_3338, undefined, t188025, uint32_t(3)); });
(void)({ const Value t188026 = P14_78032; ({ const Value t188027[] = {({ const Value t188028[] = {TX(10115)}; call(G.half2_3316, undefined, t188028, uint32_t(1)); }), TX(1408)}; invoke(t188026, NM(154), SITE(119397), t188027, uint32_t(2)); }); });
Value b_78034 = ({ const Value t188029[] = {TX(10116)}; call(G.half2_3316, undefined, t188029, uint32_t(1)); });
(void)({ const Value t188030 = P14_78032; ({ const Value t188031[] = {b_78034}; invoke(t188030, NM(154), SITE(119398), t188031, uint32_t(1)); }); });
(void)({ const Value t188032 = P14_78032; ({ const Value t188033[] = {b_78034, Value(16.0), Value(36.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t188032, NM(192), SITE(119399), t188033, uint32_t(4)); }); });
(void)({ const Value t188034 = P14_78032; ({ const Value t188035[] = {b_78034, Value(0.4), TX(1408), Value(0.6)}; invoke(t188034, NM(156), SITE(119400), t188035, uint32_t(4)); }); });
for (Walk t188036(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t188036.next();) { Value x_78038 = t188036.now();
{
(void)({ const Value t188037 = P14_78032; ({ const Value t188038[] = {glue({TX(2295), x_78038, TX(10117), x_78038, TX(10118), Value((num(x_78038) * 0.8)), TX(10119)}), Value(3.4), listed({Value(96.0), Value(92.0), Value(88.0)}), Value(1.0)}; invoke(t188037, NM(156), SITE(119401), t188038, uint32_t(4)); }); });
(void)({ const Value t188039 = P14_78032; ({ const Value t188040[] = {glue({TX(2295), Value((num(x_78038) - 0.6)), TX(10117), Value((num(x_78038) - 0.6)), TX(10118), Value(((num(x_78038) * 0.8) - 0.6)), TX(10119)}), Value(0.8), TX(1551), Value(0.25)}; invoke(t188039, NM(156), SITE(119402), t188040, uint32_t(4)); }); });
}
}
(void)({ const Value t188041 = P14_78032; ({ const Value t188042[] = {({ const Value t188043[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box5_3321, undefined, t188043, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t188041, NM(154), SITE(119403), t188042, uint32_t(2)); }); });
{ double y_78039 = 45.0;
for (; (y_78039 < 69.0); (void)(y_78039 = (y_78039 + 2.2))) {
(void)({ const Value t188045 = P14_78032; ({ const Value t188046[] = {glue({TX(10016), ({ const Value t188047[] = {Value(y_78039)}; call(G.R_3312, undefined, t188047, uint32_t(1)); }), TX(10017)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.85)}; invoke(t188045, NM(156), SITE(119404), t188046, uint32_t(4)); }); });
} }
(void)({ const Value t188048 = P14_78032; ({ const Value t188049[] = {({ const Value t188050[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box5_3321, undefined, t188050, uint32_t(5)); }), Value(0.45), TX(1408), Value(0.8)}; invoke(t188048, NM(156), SITE(119405), t188049, uint32_t(4)); }); });
Value c2_78035 = ({ const Value t188051[] = {TX(10120)}; call(G.shut_3318, undefined, t188051, uint32_t(1)); });
(void)({ const Value t188052 = P14_78032; ({ const Value t188053[] = {c2_78035}; invoke(t188052, NM(169), SITE(119406), t188053, uint32_t(1)); }); });
(void)({ const Value t188054 = P14_78032; ({ const Value t188055[] = {c2_78035, Value(60.0), Value(85.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t188054, NM(1710), SITE(119407), t188055, uint32_t(4)); }); });
(void)({ const Value t188056 = P14_78032; ({ const Value t188057[] = {c2_78035, Value(0.4), TX(2299), Value(0.7)}; invoke(t188056, NM(1709), SITE(119408), t188057, uint32_t(4)); }); });
(void)({ const Value t188058[] = {P14_78032, ({ const Value t188059[] = {TX(10098)}; call(G.run4_3319, undefined, t188059, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_3343, undefined, t188058, uint32_t(5)); });
(void)({ const Value t188060 = P14_78032; ({ const Value t188061[] = {TX(10097), Value(1.2), TX(1408), Value(1.0)}; invoke(t188060, NM(1709), SITE(119409), t188061, uint32_t(4)); }); });
(void)({ const Value t188062 = P14_78032; ({ const Value t188063[] = {({ const Value t188064[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3320, undefined, t188064, uint32_t(4)); }), TX(1408)}; invoke(t188062, NM(169), SITE(119410), t188063, uint32_t(2)); }); });
(void)({ const Value t188065 = P14_78032; ({ const Value t188066[] = {({ const Value t188067[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3320, undefined, t188067, uint32_t(4)); }), Value(107.0), Value(116.0), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t188065, NM(1710), SITE(119411), t188066, uint32_t(4)); }); });
(void)({ const Value t188068[] = {P14_78032, TX(10121), Value(3.4), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t188068, uint32_t(5)); });
(void)({ const Value t188069[] = {P14_78032, listed({listed({Value(32.0), Value(104.0), Value(4.2)}), listed({Value(35.6), Value(102.6), Value(4.2)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t188069, uint32_t(3)); });
for (Walk t188070(listed({listed({TX(10122), Value(5.6), listed({Value(131.0), Value(122.0), Value(114.0)})}), listed({TX(10123), Value(3.8), TX(1407)})})); t188070.next();) { const Value t188071 = listOf(t188070.now()); Value d_78040 = element(t188071, 0.0); Value w_78041 = element(t188071, 1.0); Value q2_78042 = element(t188071, 2.0);
{
(void)({ const Value t188072 = P14_78032; ({ const Value t188073[] = {d_78040, add(w_78041, Value(0.5)), TX(1408), Value(0.7)}; invoke(t188072, NM(1709), SITE(119412), t188073, uint32_t(4)); }); });
(void)({ const Value t188074 = P14_78032; ({ const Value t188075[] = {d_78040, w_78041, q2_78042, Value(1.0)}; invoke(t188074, NM(1709), SITE(119413), t188075, uint32_t(4)); }); });
(void)({ const Value t188076 = P14_78032; ({ const Value t188077[] = {d_78040, Value((num(w_78041) * 0.25)), TX(1551), Value(0.4)}; invoke(t188076, NM(1709), SITE(119414), t188077, uint32_t(4)); }); });
}
}
(void)({ const Value t188078[] = {P14_78032, Value(30.0), Value(12.0)}; call(G.tread_3342, undefined, t188078, uint32_t(3)); });
(void)({ const Value t188079 = P14_78032; ({ const Value t188080[] = {TX(10124), Value(0.9), TX(2317), Value(0.9)}; invoke(t188079, NM(1709), SITE(119415), t188080, uint32_t(4)); }); });
(void)({ const Value t188081 = P14_78032; ({ const Value t188082[] = {({ const Value t188083[] = {TX(10125)}; call(G.shut_3318, undefined, t188083, uint32_t(1)); }), listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t188081, NM(169), SITE(119416), t188082, uint32_t(2)); }); });
(void)({ const Value t188084 = P14_78032; ({ const Value t188085[] = {({ const Value t188086[] = {TX(10126)}; call(G.shut_3318, undefined, t188086, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t188084, NM(169), SITE(119417), t188085, uint32_t(2)); }); });
(void)({ const Value t188087 = P14_78032; ({ const Value t188088[] = {({ const Value t188089[] = {Value(10.4), Value(30.0), Value(2.0)}; call(G.ov2_3320, undefined, t188089, uint32_t(3)); }), TX(2317)}; invoke(t188087, NM(169), SITE(119418), t188088, uint32_t(2)); }); });
Value g_78036 = ({ const Value t188090[] = {TX(10127)}; call(G.half2_3316, undefined, t188090, uint32_t(1)); });
(void)({ const Value t188091 = P14_78032; ({ const Value t188092[] = {g_78036}; invoke(t188091, NM(154), SITE(119419), t188092, uint32_t(1)); }); });
(void)({ const Value t188093 = P14_78032; ({ const Value t188094[] = {g_78036, Value(46.0), Value(62.4), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.5), TX(1621), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.8)})})}; invoke(t188093, NM(192), SITE(119420), t188094, uint32_t(4)); }); });
(void)({ const Value t188095 = P14_78032; ({ const Value t188096[] = {g_78036, Value(0.4), TX(2299), Value(0.8)}; invoke(t188095, NM(156), SITE(119421), t188096, uint32_t(4)); }); });
(void)({ const Value t188097 = P14_78032; ({ const Value t188098[] = {TX(10128), Value(1.3), TX(1408), Value(1.0)}; invoke(t188097, NM(1709), SITE(119422), t188098, uint32_t(4)); }); });
(void)({ const Value t188099 = P14_78032; ({ const Value t188100[] = {({ const Value t188101[] = {Value(20.6), Value(78.4), Value(3.3), Value(1.9)}; call(G.ov2_3320, undefined, t188101, uint32_t(4)); }), TX(1408)}; invoke(t188099, NM(169), SITE(119423), t188100, uint32_t(2)); }); });
(void)({ const Value t188102 = P14_78032; ({ const Value t188103[] = {TX(1711), ({ const Value t188104[] = {Value(20.8), Value(78.4), Value(2.7), Value(1.4)}; call(G.ov2_3320, undefined, t188104, uint32_t(4)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t188102, NM(217), SITE(119424), t188103, uint32_t(3)); }); });
(void)({ const Value t188105 = P14_78032; ({ const Value t188106[] = {({ const Value t188107[] = {TX(10129)}; call(G.half2_3316, undefined, t188107, uint32_t(1)); }), TX(1408)}; invoke(t188105, NM(154), SITE(119425), t188106, uint32_t(2)); }); });
Value f3_78037 = ({ const Value t188108[] = {TX(10130)}; call(G.half2_3316, undefined, t188108, uint32_t(1)); });
(void)({ const Value t188109 = P14_78032; ({ const Value t188110[] = {f3_78037}; invoke(t188109, NM(154), SITE(119426), t188110, uint32_t(1)); }); });
(void)({ const Value t188111 = P14_78032; ({ const Value t188112[] = {f3_78037, Value(88.0), Value(105.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t188111, NM(192), SITE(119427), t188112, uint32_t(4)); }); });
(void)({ const Value t188113 = P14_78032; ({ const Value t188114[] = {f3_78037, Value(0.45), TX(2299), Value(0.75)}; invoke(t188113, NM(156), SITE(119428), t188114, uint32_t(4)); }); });
(void)({ const Value t188115 = P14_78032; ({ const Value t188116[] = {TX(166), ({ const Value t188117[] = {TX(10131)}; call(G.shut_3318, undefined, t188117, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t188115, NM(217), SITE(119429), t188116, uint32_t(3)); }); });
(void)({ const Value t188118 = P14_78032; ({ const Value t188119[] = {({ const Value t188120[] = {TX(10131)}; call(G.shut_3318, undefined, t188120, uint32_t(1)); }), Value(76.0), Value(86.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t188118, NM(1710), SITE(119430), t188119, uint32_t(4)); }); });
(void)({ const Value t188121 = P14_78032; ({ const Value t188122[] = {({ const Value t188123[] = {Value(8.8), Value(81.0), Value(3.4)}; call(G.ov2_3320, undefined, t188123, uint32_t(3)); }), Value(0.35), TX(2304), Value(0.55)}; invoke(t188121, NM(1709), SITE(119431), t188122, uint32_t(4)); }); });
(void)({ const Value t188124 = P14_78032; ({ const Value t188125[] = {TX(8000), ({ const Value t188126[] = {TX(10132)}; call(G.shut_3318, undefined, t188126, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t188124, NM(217), SITE(119432), t188125, uint32_t(3)); }); });
return undefined;
}
// dash 113350
Value w13282(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78314 = c[0]; 
(void)({ const Value t189853 = P14_78314; ({ const Value t189854[] = {TX(10514), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t189853, NM(154), SITE(120124), t189854, uint32_t(2)); }); });
(void)({ const Value t189855 = P14_78314; ({ const Value t189856[] = {TX(10515), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t189855, NM(192), SITE(120125), t189856, uint32_t(4)); }); });
(void)({ const Value t189857 = P14_78314; ({ const Value t189858[] = {TX(10516), TX(1408)}; invoke(t189857, NM(154), SITE(120126), t189858, uint32_t(2)); }); });
(void)({ const Value t189859 = P14_78314; ({ const Value t189860[] = {TX(10517), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t189859, NM(156), SITE(120127), t189860, uint32_t(4)); }); });
(void)({ const Value t189861[] = {P14_78314, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_3397, undefined, t189861, uint32_t(6)); });
Value M6_78315 = TX(10518);
(void)({ const Value t189862 = P14_78314; ({ const Value t189863[] = {M6_78315, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t189862, NM(154), SITE(120128), t189863, uint32_t(2)); }); });
(void)({ const Value t189864 = P14_78314; ({ const Value t189865[] = {M6_78315, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t189864, NM(192), SITE(120129), t189865, uint32_t(4)); }); });
(void)({ const Value t189866 = P14_78314; ({ const Value t189867[] = {M6_78315, Value(0.4), TX(1408), Value(0.7)}; invoke(t189866, NM(156), SITE(120130), t189867, uint32_t(4)); }); });
(void)({ const Value t189868[] = {P14_78314, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3397, undefined, t189868, uint32_t(6)); });
(void)({ const Value t189869[] = {P14_78314, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3397, undefined, t189869, uint32_t(6)); });
(void)({ const Value t189870 = P14_78314; ({ const Value t189871[] = {({ const Value t189872[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box6_3371, undefined, t189872, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t189870, NM(154), SITE(120131), t189871, uint32_t(3)); }); });
(void)({ const Value t189873 = P14_78314; ({ const Value t189874[] = {({ const Value t189875[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box6_3371, undefined, t189875, uint32_t(5)); }), TX(1408)}; invoke(t189873, NM(154), SITE(120132), t189874, uint32_t(2)); }); });
(void)({ const Value t189876 = P14_78314; ({ const Value t189877[] = {({ const Value t189878[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box6_3371, undefined, t189878, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t189876, NM(154), SITE(120133), t189877, uint32_t(2)); }); });
(void)({ const Value t189879 = P14_78314; ({ const Value t189880[] = {({ const Value t189881[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box6_3371, undefined, t189881, uint32_t(5)); }), TX(1408)}; invoke(t189879, NM(154), SITE(120134), t189880, uint32_t(2)); }); });
(void)({ const Value t189882 = P14_78314; ({ const Value t189883[] = {TX(10519), Value(0.5), TX(2318), Value(0.8)}; invoke(t189882, NM(156), SITE(120135), t189883, uint32_t(4)); }); });
(void)({ const Value t189884 = P14_78314; ({ const Value t189885[] = {({ const Value t189886[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_3370, undefined, t189886, uint32_t(3)); }), TX(22)}; invoke(t189884, NM(154), SITE(120136), t189885, uint32_t(2)); }); });
for (Walk t189887(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t189887.next();) { Value y_78316 = t189887.now();
{
(void)({ const Value t189888 = P14_78314; ({ const Value t189889[] = {({ const Value t189890[] = {Value((-27.6)), y_78316, Value(2.2)}; call(G.ell_3370, undefined, t189890, uint32_t(3)); }), TX(1408)}; invoke(t189888, NM(154), SITE(120137), t189889, uint32_t(2)); }); });
(void)({ const Value t189891 = P14_78314; ({ const Value t189892[] = {({ const Value t189893[] = {Value((-27.6)), y_78316, Value(2.2)}; call(G.ell_3370, undefined, t189893, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.9)}; invoke(t189891, NM(156), SITE(120138), t189892, uint32_t(4)); }); });
(void)({ const Value t189894 = P14_78314; ({ const Value t189895[] = {glue({TX(10520), y_78316, TX(10521)}), Value(0.5), TX(1551), Value(0.9)}; invoke(t189894, NM(156), SITE(120139), t189895, uint32_t(4)); }); });
}
}
(void)({ const Value t189896[] = {P14_78314, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3397, undefined, t189896, uint32_t(6)); });
(void)({ const Value t189897 = P14_78314; ({ const Value t189898[] = {TX(10522), Value(0.5), TX(1408), Value(0.6)}; invoke(t189897, NM(156), SITE(120140), t189898, uint32_t(4)); }); });
(void)({ const Value t189899 = P14_78314; ({ const Value t189900[] = {TX(10523), TX(1408), Value(0.6)}; invoke(t189899, NM(154), SITE(120141), t189900, uint32_t(3)); }); });
(void)({ const Value t189901[] = {P14_78314, Value((-51.0)), Value(20.0)}; call(G.mirror7_3376, undefined, t189901, uint32_t(3)); });
return undefined;
}
// bonnet 113821
Value w13300(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78430 = c[0]; 
Value T4_78431 = (truthy(get(get(P14_78430, NM(80), SITE(120459)), NM(1025), SITE(120460))) ? TX(2349) : TX(1430)); Value N8_78432 = TX(10700);
(void)({ const Value t190667 = P14_78430; ({ const Value t190668[] = {N8_78432}; invoke(t190667, NM(154), SITE(120461), t190668, uint32_t(1)); }); });
(void)({ const Value t190669 = P14_78430; ({ const Value t190670[] = {N8_78432, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.5), TX(1430), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t190669, NM(192), SITE(120462), t190670, uint32_t(4)); }); });
(void)({ const Value t190671 = P14_78430; ({ const Value t190672[] = {TX(10701), T4_78431}; invoke(t190671, NM(154), SITE(120463), t190672, uint32_t(2)); }); });
(void)({ const Value t190673 = P14_78430; ({ const Value t190674[] = {TX(10702), T4_78431}; invoke(t190673, NM(154), SITE(120464), t190674, uint32_t(2)); }); });
(void)({ const Value t190675 = P14_78430; ({ const Value t190676[] = {TX(10703), Value(0.4), TX(2299), Value(0.6)}; invoke(t190675, NM(156), SITE(120465), t190676, uint32_t(4)); }); });
for (Walk t190677(listed({Value(34.6), Value((-86.6))})); t190677.next();) { Value x_78433 = t190677.now();
{
(void)({ const Value t190678 = P14_78430; ({ const Value t190679[] = {glue({TX(2295), Value((num(x_78433) - 0.7)), TX(10704), add(x_78433, Value(0.7)), TX(10704), add(x_78433, Value(0.5)), TX(10705), Value((num(x_78433) - 0.5)), TX(10706)})}; invoke(t190678, NM(154), SITE(120466), t190679, uint32_t(1)); }); });
(void)({ const Value t190680 = P14_78430; ({ const Value t190681[] = {({ const Value t190682[] = {x_78433, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box6_3371, undefined, t190682, uint32_t(5)); })}; invoke(t190680, NM(154), SITE(120467), t190681, uint32_t(1)); }); });
(void)({ const Value t190683 = P14_78430; ({ const Value t190684[] = {({ const Value t190685[] = {x_78433, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box6_3371, undefined, t190685, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t190683, NM(154), SITE(120468), t190684, uint32_t(2)); }); });
(void)({ const Value t190686 = P14_78430; ({ const Value t190687[] = {({ const Value t190688[] = {x_78433, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box6_3371, undefined, t190688, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t190686, NM(156), SITE(120469), t190687, uint32_t(4)); }); });
}
}
(void)({ const Value t190689 = P14_78430; ({ const Value t190690[] = {TX(10707), Value(0.9), TX(1408), Value(1.0)}; invoke(t190689, NM(156), SITE(120470), t190690, uint32_t(4)); }); });
return undefined;
}
// rear 114035
Value w13329(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78589 = c[0]; 
(void)({ const Value t191015 = P14_78589; ({ const Value t191016[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t191015, NM(513), SITE(120590), t191016, uint32_t(3)); }); });
(void)({ const Value t191017 = P14_78589; ({ const Value t191018[] = {TX(10729), TX(1408)}; invoke(t191017, NM(154), SITE(120591), t191018, uint32_t(2)); }); });
(void)({ const Value t191019 = P14_78589; ({ const Value t191020[] = {TX(10730), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t191019, NM(154), SITE(120592), t191020, uint32_t(2)); }); });
(void)({ const Value t191021[] = {P14_78589, ({ const Value t191022[] = {G.S31_3419}; call(G.hull5_3400, undefined, t191022, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell3_3404, undefined, t191021, uint32_t(4)); });
(void)({ const Value t191023[] = {P14_78589, ({ const Value t191024[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull5_3400, undefined, t191024, uint32_t(1)); }), ({ const Value t191025[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull5_3400, undefined, t191025, uint32_t(1)); }), Value(91.0), Value(130.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(13.0)})})}; call(G.pane7_3405, undefined, t191023, uint32_t(6)); });
(void)({ const Value t191026 = P14_78589; ({ const Value t191027[] = {({ const Value t191028[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull5_3400, undefined, t191028, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(1400), Value(0.42)}), listed({Value(0.6), TX(1430), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t191026, NM(192), SITE(120593), t191027, uint32_t(4)); }); });
(void)({ const Value t191029 = P14_78589; ({ const Value t191030[] = {TX(10731), Value(0.8), TX(2299), Value(0.95)}; invoke(t191029, NM(156), SITE(120594), t191030, uint32_t(4)); }); });
(void)({ const Value t191031 = P14_78589; ({ const Value t191032[] = {TX(10732), Value(0.5), TX(2299), Value(0.75)}; invoke(t191031, NM(1709), SITE(120595), t191032, uint32_t(4)); }); });
(void)({ const Value t191033 = P14_78589; ({ const Value t191034[] = {TX(10733), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(1400), Value(0.15)}), listed({Value(0.7), TX(1400), Value(0.55)}), listed({Value(1.0), TX(1621), Value(0.9)})})}; invoke(t191033, NM(192), SITE(120596), t191034, uint32_t(4)); }); });
(void)({ const Value t191035 = P14_78589; ({ const Value t191036[] = {TX(10734), Value(0.5), TX(2299), Value(0.6)}; invoke(t191035, NM(156), SITE(120597), t191036, uint32_t(4)); }); });
(void)({ const Value t191037 = P14_78589; ({ const Value t191038[] = {({ const Value t191039[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_3402, undefined, t191039, uint32_t(5)); }), TX(1408)}; invoke(t191037, NM(154), SITE(120598), t191038, uint32_t(2)); }); });
(void)({ const Value t191040 = P14_78589; ({ const Value t191041[] = {({ const Value t191042[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_3403, undefined, t191042, uint32_t(3)); }), TX(2336)}; invoke(t191040, NM(154), SITE(120599), t191041, uint32_t(2)); }); });
(void)({ const Value t191043 = P14_78589; ({ const Value t191044[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t191043, NM(542), SITE(120600), t191044, uint32_t(4)); }); });
(void)({ const Value t191045 = P14_78589; ({ const Value t191046[] = {TX(10735), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t191045, NM(169), SITE(120601), t191046, uint32_t(2)); }); });
(void)({ const Value t191047 = P14_78589; ({ const Value t191048[] = {TX(1711), TX(10736)}; invoke(t191047, NM(217), SITE(120602), t191048, uint32_t(2)); }); });
(void)({ const Value t191049 = P14_78589; ({ const Value t191050[] = {TX(23), TX(10737)}; invoke(t191049, NM(217), SITE(120603), t191050, uint32_t(2)); }); });
(void)({ const Value t191051 = P14_78589; ({ const Value t191052[] = {TX(10738), TX(22)}; invoke(t191051, NM(169), SITE(120604), t191052, uint32_t(2)); }); });
(void)({ const Value t191053 = P14_78589; ({ const Value t191054[] = {TX(23), TX(10739)}; invoke(t191053, NM(217), SITE(120605), t191054, uint32_t(2)); }); });
(void)({ const Value t191055 = P14_78589; ({ const Value t191056[] = {TX(2329), TX(10740)}; invoke(t191055, NM(217), SITE(120606), t191056, uint32_t(2)); }); });
for (Walk t191057(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t191057.next();) { Value y_78590 = t191057.now();
(void)({ const Value t191058 = P14_78589; ({ const Value t191059[] = {glue({TX(10741), y_78590, TX(10742), y_78590}), Value(0.25), TX(1408), Value(0.3)}; invoke(t191058, NM(1709), SITE(120607), t191059, uint32_t(4)); }); });
}
(void)({ const Value t191060 = P14_78589; ({ const Value t191061[] = {TX(10743), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t191060, NM(1710), SITE(120608), t191061, uint32_t(4)); }); });
(void)({ const Value t191062 = P14_78589; ({ const Value t191063[] = {TX(10744), Value(0.4), TX(2299), Value(0.6)}; invoke(t191062, NM(1709), SITE(120609), t191063, uint32_t(4)); }); });
(void)({ const Value t191064 = P14_78589; ({ const Value t191065[] = {TX(10745), Value(1.0), TX(2299), Value(0.95)}; invoke(t191064, NM(156), SITE(120610), t191065, uint32_t(4)); }); });
(void)({ const Value t191066 = P14_78589; ({ const Value t191067[] = {({ const Value t191068[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull5_3400, undefined, t191068, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(0.7), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t191066, NM(192), SITE(120611), t191067, uint32_t(4)); }); });
(void)({ const Value t191069 = P14_78589; ({ const Value t191070[] = {({ const Value t191071[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull5_3400, undefined, t191071, uint32_t(1)); }), TX(1408)}; invoke(t191069, NM(154), SITE(120612), t191070, uint32_t(2)); }); });
(void)({ const Value t191072 = P14_78589; ({ const Value t191073[] = {({ const Value t191074[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull5_3400, undefined, t191074, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1621), Value(0.85)}), listed({Value(1.0), TX(1621), Value(0.2)})})}; invoke(t191072, NM(192), SITE(120613), t191073, uint32_t(4)); }); });
(void)({ const Value t191075 = P14_78589; ({ const Value t191076[] = {({ const Value t191077[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_3402, undefined, t191077, uint32_t(5)); }), TX(1408)}; invoke(t191075, NM(154), SITE(120614), t191076, uint32_t(2)); }); });
(void)({ const Value t191078 = P14_78589; ({ const Value t191079[] = {({ const Value t191080[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_3402, undefined, t191080, uint32_t(5)); }), TX(1400), Value(0.35)}; invoke(t191078, NM(169), SITE(120615), t191079, uint32_t(3)); }); });
(void)({ const Value t191081 = P14_78589; ({ const Value t191082[] = {({ const Value t191083[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_3402, undefined, t191083, uint32_t(5)); }), Value(0.25), TX(2299), Value(0.6)}; invoke(t191081, NM(1709), SITE(120616), t191082, uint32_t(4)); }); });
(void)({ const Value t191084 = P14_78589; ({ const Value t191085[] = {({ const Value t191086[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull5_3400, undefined, t191086, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(1400), Value(0.7)}), listed({Value(0.6), TX(1430), Value(0.9)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t191084, NM(192), SITE(120617), t191085, uint32_t(4)); }); });
(void)({ const Value t191087 = P14_78589; ({ const Value t191088[] = {TX(10746), Value(0.4), TX(2299), Value(0.5)}; invoke(t191087, NM(156), SITE(120618), t191088, uint32_t(4)); }); });
(void)({ const Value t191089 = P14_78589; ({ const Value t191090[] = {TX(10747), TX(1408)}; invoke(t191089, NM(154), SITE(120619), t191090, uint32_t(2)); }); });
(void)({ const Value t191091 = P14_78589; ({ const Value t191092[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t191091, NM(709), SITE(120620), t191092, uint32_t(5)); }); });
(void)({ const Value t191093 = P14_78589; ({ const Value t191094[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t191093, NM(709), SITE(120621), t191094, uint32_t(5)); }); });
(void)({ const Value t191095 = P14_78589; ({ const Value t191096[] = {TX(10748), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t191095, NM(1710), SITE(120622), t191096, uint32_t(4)); }); });
(void)({ const Value t191097 = P14_78589; ({ const Value t191098[] = {({ const Value t191099[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull5_3400, undefined, t191099, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t191097, NM(192), SITE(120623), t191098, uint32_t(4)); }); });
if (!truthy(get(get(P14_78589, NM(80), SITE(120624)), NM(946), SITE(120625)))) {
{
(void)({ const Value t191100 = P14_78589; ({ const Value t191101[] = {TX(10749), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), TX(1430)})})}; invoke(t191100, NM(1710), SITE(120626), t191101, uint32_t(4)); }); });
(void)({ const Value t191102 = P14_78589; ({ const Value t191103[] = {({ const Value t191104[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull5_3400, undefined, t191104, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1621)}), listed({Value(0.45), TX(1400)}), listed({Value(0.5), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t191102, NM(192), SITE(120627), t191103, uint32_t(4)); }); });
(void)({ const Value t191105 = P14_78589; ({ const Value t191106[] = {TX(10750), Value(0.35), TX(1339), Value(0.6)}; invoke(t191105, NM(156), SITE(120628), t191106, uint32_t(4)); }); });
(void)({ const Value t191107 = P14_78589; ({ const Value t191108[] = {TX(10751), Value(0.4), TX(2299), Value(0.8)}; invoke(t191107, NM(156), SITE(120629), t191108, uint32_t(4)); }); });
}
}
return undefined;
}
// s2 114929
Value f13360(Value d_78748, Value P14_78745, Value c2_78746) { 
(void)({ const Value t192651 = P14_78745; ({ const Value t192652[] = {d_78748, c2_78746}; invoke(t192651, NM(169), SITE(121208), t192652, uint32_t(2)); }); });
(void)({ const Value t192653 = P14_78745; ({ const Value t192654[] = {d_78748, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t192653, NM(1709), SITE(121209), t192654, uint32_t(4)); }); });
return undefined;
}
// q2 117014
Value f13430(Value p_79314, Value s2_79311) { 
return ({ const Value t196340 = p_79314; ({ const Value t196341[] = {Value(function(w13431, "", 1, {s2_79311}, 2))}; invoke(t196340, NM(41), SITE(122655), t196341, uint32_t(1)); }); });
}
// function 117299
Value w13440(const Call& c) { (void)c;   const Value s2_79399 = c.fn->held_()[0];  const Value t196760 = listOf(c[0]); Value x_79403 = element(t196760, 0.0); Value y_79404 = element(t196760, 1.0); 
return glue({Value((num(s2_79399) * num(x_79403))), TX(25), y_79404});
}
// function 119831
Value w13581(const Call& c) { (void)c;   const Value s2_80247 = c.fn->held_()[0];  Value i_80248 = c[0]; 
return ({ const Value t201463[] = {({ const Value t201464 = s2_80247; ({ const Value t201465[] = {i_80248, add(i_80248, Value(2.0))}; invoke(t201464, NM(187), SITE(124261), t201465, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(124260)), undefined, t201463, uint32_t(2)); });
}
// hex7 119838
Value w13583(const Call& c) { (void)c;     Value s2_80252 = c[0]; 
Value q2_80253 = ({ const Value t201474 = regex(TX(12590), "i"); ({ const Value t201475[] = {({ const Value t201476 = s2_80252; truthy(t201476) ? t201476 : TX(26); })}; invoke(t201474, NM(3001), SITE(124269), t201475, uint32_t(1)); }); });
return (truthy(q2_80253) ? ({ const Value t201477 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t201478[] = {Value(function(w13584, "", 1, {q2_80253}, 2))}; invoke(t201477, NM(41), SITE(124270), t201478, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// outline 121065
Value w13718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80904 = c[0]; Value l_80905 = c[1]; 
Value S37_80906 = ({ const Value t203116 = self; Value t203115 = get(t203116, NM(81), SITE(125738)); if (!truthy(t203115)) { t203115 = ({ const Value t203117[] = {Value((54.0 * G.MOST12_3540))}; construct(global(NM(485), SITE(125740)), t203117, uint32_t(1)); }); set(t203116, NM(81), t203115, SITE(125739)); } t203115; });
double j_80907 = 0.0;
for (Walk t203118(l_80905); t203118.next();) { Value p_80908 = t203118.now();
{
if (((less(get(p_80908, NM(305), SITE(125741)), Value(160.0), 1) || less(get(p_80908, NM(305), SITE(125742)), Value(1.4), 0)) || ({ Value t203119 = get(p_80908, NM(154), SITE(125743)); equal(t203119, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_80909 = ({ Value t203120 = add(get(p_80908, NM(154), SITE(125744)), Value(0.02)); (num(t203120) / G.COLS4_3539); }); double u1_80910 = ({ Value t203121 = add(get(p_80908, NM(154), SITE(125745)), Value(0.98)); (num(t203121) / G.COLS4_3539); });
for (Walk t203122(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t203122.next();) { const Value t203123 = listOf(t203122.now()); Value u_80911 = element(t203123, 0.0); Value v_80912 = element(t203123, 1.0);
{
(void)({ double t203126 = ({ const double t203124 = j_80907; j_80907 = (t203124 + 1.0); t203124; }); ({ const Value t203125 = get(p_80908, NM(0), SITE(125746)); put(S37_80906, Value(t203126), t203125); t203125; }); });
(void)({ double t203129 = ({ const double t203127 = j_80907; j_80907 = (t203127 + 1.0); t203127; }); ({ const Value t203128 = get(p_80908, NM(33), SITE(125747)); put(S37_80906, Value(t203129), t203128); t203128; }); });
(void)({ double t203132 = ({ const double t203130 = j_80907; j_80907 = (t203130 + 1.0); t203130; }); ({ const Value t203131 = get(p_80908, NM(32), SITE(125748)); put(S37_80906, Value(t203132), t203131); t203131; }); });
(void)({ double t203136 = ({ const double t203134 = j_80907; j_80907 = (t203134 + 1.0); t203134; }); ({ const double t203135 = (({ double t203133 = (truthy(u_80911) ? 1.0 : 0.0); (t203133 == (less(get(p_80908, NM(953), SITE(125749)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_80910 : u0_80909); put(S37_80906, Value(t203136), Value(t203135)); t203135; }); });
(void)({ double t203141 = ({ const double t203139 = j_80907; j_80907 = (t203139 + 1.0); t203139; }); ({ const double t203140 = ({ Value t203138 = ({ Value t203137 = get(p_80908, NM(86), SITE(125750)); add(t203137, Value((truthy(v_80912) ? 0.96 : 0.0))); }); (num(t203138) / G.KINDS_203); }); put(S37_80906, Value(t203141), Value(t203140)); t203140; }); });
(void)({ double t203145 = ({ const double t203143 = j_80907; j_80907 = (t203143 + 1.0); t203143; }); ({ const double t203144 = ({ double t203142 = (num(u_80911) - 0.5); (t203142 * G.WIDE9_3538); }); put(S37_80906, Value(t203145), Value(t203144)); t203144; }); });
(void)({ double t203149 = ({ const double t203147 = j_80907; j_80907 = (t203147 + 1.0); t203147; }); ({ const double t203148 = (truthy(v_80912) ? 0.0 : ({ double t203146 = G.HIGH2_3537; (t203146 * (1.0 - (5.0 / G.H4_3536))); })); put(S37_80906, Value(t203149), Value(t203148)); t203148; }); });
(void)({ const double t203151 = 0.0; put(S37_80906, Value(({ const double t203150 = j_80907; j_80907 = (t203150 + 1.0); t203150; })), Value(t203151)); t203151; });
(void)({ const double t203153 = 0.0; put(S37_80906, Value(({ const double t203152 = j_80907; j_80907 = (t203152 + 1.0); t203152; })), Value(t203153)); t203153; });
}
}
}
}
(void)({ const double t203154 = j_80907; set(self, NM(3032), Value(t203154), SITE(125751)); t203154; });
(void)({ const Value t203156 = ({ Arr* t203155 = array(1); spread(t203155, get(A3_80904, NM(772), SITE(125752))); Value{t203155}; }); set(self, NM(3033), t203156, SITE(125753)); t203156; });
return undefined;
}
// function 121744
Value w13758(const Call& c) { (void)c;   const Value was_81205 = c.fn->held_()[0]; const Value i_81203 = c.fn->held_()[1]; const Value v_81204 = c.fn->held_()[2];  Value q2_81208 = c[0]; Value n3_81209 = c[1]; 
return ({ const Value t204101 = global(NM(2), SITE(126665)); ({ const Value t204102[] = {({ const Value t204103 = element(was_81205, n3_81209); truthy(t204103) ? t204103 : Value(object()); }), element(q2_81208, 3.0), made(SHAPE(1943), {Value(({ Value t204105 = ({ Value t204104 = get(i_81203, NM(76), SITE(126666)); add(t204104, element(q2_81208, 1.0)); }); (num(t204105) - num(get(v_81204, NM(81), SITE(126667)))); })), get(v_81204, NM(77), SITE(126668)), add(Value((num(get(v_81204, NM(78), SITE(126669))) * 8.0)), n3_81209), Value(0.0), ({ const Value t204106 = get(element(q2_81208, 3.0), NM(820), SITE(126670)); truthy(t204106) ? t204106 : Value(1.0); })})}; invoke(t204101, NM(400), SITE(126671), t204102, uint32_t(3)); }); });
}
// end 122126
Value w13802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t204669 = get(self, NM(1698), SITE(127106)); invoke(t204669, NM(82), SITE(127107), nullptr, uint32_t(0)); });
(void)({ Value t204671; t204671 = ({ const Value t204674 = ({ const Value t204672 = get(get(self, NM(278), SITE(127108)), NM(192), SITE(127109)); ({ const Value t204673[] = {TX(4623)}; invoke(t204672, NM(2301), SITE(127110), t204673, uint32_t(1)); }); }); if (t204674.none()) goto L204670; invoke(t204674, NM(2304), SITE(127111), nullptr, uint32_t(0)); }); L204670: t204671; });
return undefined;
}
// stir 122557
Value w13840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_81692 = c[0]; Value L2_81693 = c[1]; Value st4_81694 = c[2]; Value s2_81695 = c[3]; Value side7_81696 = c[4]; Value wind_81697 = c[5]; Value time_81698 = c[6]; 
Value C3_81699 = get(self, NM(2674), SITE(127952)); Value T4_81700 = get(self, NM(1405), SITE(127953)); Value W6_81701 = get(self, NM(32), SITE(127954)); Value here3_81702 = get(K_81692, NM(91), SITE(127955)); Value O2_81703 = get(self, NM(947), SITE(127956)); Value D9_81704 = ({ const Value t205545[] = {W6_81701}; call(G.dustOf_1141, undefined, t205545, uint32_t(1)); });
(void)({ const Value t205546 = C3_81699; ({ const Value t205547[] = {self}; invoke(t205546, NM(1193), SITE(127957), t205547, uint32_t(1)); }); });
(void)({ const Value t205548 = D9_81704; ({ const Value t205549[] = {K_81692, get(O2_81703, NM(798), SITE(127958)), made(SHAPE(361), {s2_81695, ({ const Value t205550 = get(st4_81694, NM(141), SITE(127959)); truthy(t205550) ? t205550 : Value(0.0); }), Value((30.0 - num(side7_81696))), ({ const Value t205551 = get(st4_81694, NM(11), SITE(127960)); truthy(t205551) ? t205551 : Value(4.5); }), Value(less(({ const Value t205552 = get(st4_81694, NM(820), SITE(127961)); truthy(t205552) ? t205552 : Value(0.0); }), Value(0.4), 1)), get(K_81692, NM(300), SITE(127962))})}; invoke(t205548, NM(370), SITE(127963), t205549, uint32_t(3)); }); });
for (Walk t205553(get(D9_81704, NM(156), SITE(127964))); t205553.next();) { Value p_81709 = t205553.now();
{
if (equal(get(p_81709, NM(9), SITE(127965)), TX(747))) {
continue;
}
Value q2_81710 = ({ const Value t205554 = T4_81700; ({ const Value t205555[] = {get(p_81709, NM(76), SITE(127966)), Value(object())}; invoke(t205554, NM(6), SITE(127967), t205555, uint32_t(2)); }); }); double l_81711 = (30.0 - num(get(p_81709, NM(74), SITE(127968)))); Value x_81712 = ({ Value t205556 = get(q2_81710, NM(0), SITE(127969)); add(t205556, Value((std::cos(num(get(q2_81710, NM(100), SITE(127970)))) * l_81711))); }); Value z_81713 = ({ Value t205557 = get(q2_81710, NM(74), SITE(127971)); add(t205557, Value((std::sin(num(get(q2_81710, NM(100), SITE(127972)))) * l_81711))); }); double u_81714 = ({ Value t205558 = get(p_81709, NM(93), SITE(127973)); (num(t205558) / num(get(p_81709, NM(82), SITE(127974)))); });
if (truthy(get(p_81709, NM(1127), SITE(127975)))) {
(void)({ const Value t205559 = C3_81699; ({ const Value t205560[] = {x_81712, ({ Value t205561 = get(q2_81710, NM(33), SITE(127976)); add(t205561, get(p_81709, NM(155), SITE(127977))); }), z_81713, Value(Jmax(0.03, (num(get(p_81709, NM(97), SITE(127978))) * 1.5))), ({ const Value t205562 = K_81692; ({ const Value t205563[] = {get(p_81709, NM(199), SITE(127979)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t205562, NM(189), SITE(127980), t205563, uint32_t(3)); }); }), Value(0.95)}; invoke(t205559, NM(675), SITE(127981), t205560, uint32_t(6)); }); });
} else {
(void)({ const Value t205564 = C3_81699; ({ const Value t205565[] = {x_81712, ({ Value t205567 = ({ Value t205566 = get(q2_81710, NM(33), SITE(127982)); add(t205566, get(p_81709, NM(155), SITE(127983))); }); add(t205567, Value((num(get(p_81709, NM(97), SITE(127984))) * 0.4))); }), z_81713, Value((num(get(p_81709, NM(97), SITE(127985))) * 1.1)), get(p_81709, NM(199), SITE(127986)), Value((({ Value t205568 = get(p_81709, NM(107), SITE(127987)); (num(t205568) * Jmin(1.0, (num(get(p_81709, NM(93), SITE(127988))) * 14.0))); }) * Jpow((1.0 - u_81714), 1.3)))}; invoke(t205564, NM(675), SITE(127989), t205565, uint32_t(6)); }); });
}
}
}
for (Walk t205569(({ const Value t205571 = get(st4_81694, NM(3094), SITE(127990)); truthy(t205571) ? t205571 : Value(array()); })); t205569.next();) { const Value t205570 = listOf(t205569.now()); Value w_81715 = element(t205570, 0.0); Value q2_81716 = element(t205570, 1.0);
{
(void)({ const Value t205572 = w_81715; ({ const Value t205573[] = {self, q2_81716, L2_81693}; invoke(t205572, NM(220), SITE(127991), t205573, uint32_t(3)); }); });
(void)({ const Value t205574 = w_81715; ({ const Value t205575[] = {self, q2_81716, L2_81693}; invoke(t205574, NM(879), SITE(127992), t205575, uint32_t(3)); }); });
}
}
double wet6_81705 = ({ Value t205580 = ({ const Value t205576[] = {({ const Value t205577 = get(here3_81702, NM(463), SITE(127993)); truthy(t205577) ? t205577 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t205576, uint32_t(3)); }); (num(t205580) * (1.0 - num(({ const Value t205578[] = {({ const Value t205579 = get(here3_81702, NM(2699), SITE(127994)); truthy(t205579) ? t205579 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t205578, uint32_t(3)); })))); }); Value snow2_81706 = ({ const Value t205581[] = {({ const Value t205582 = get(here3_81702, NM(2699), SITE(127995)); truthy(t205582) ? t205582 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t205581, uint32_t(3)); }); Value sand3_81707 = ({ const Value t205583 = get(here3_81702, NM(634), SITE(127996)); truthy(t205583) ? t205583 : Value(0.0); }); double much2_81708 = (truthy(({ const Value t205584 = get(here3_81702, NM(427), SITE(127997)); truthy(t205584) ? t205584 : get(here3_81702, NM(209), SITE(127998)); })) ? (0.2 * wet6_81705) : Jmax(Jmax(wet6_81705, num(snow2_81706)), (0.7 * num(sand3_81707))));
if ((much2_81708 > 0.04)) {
{
Value col_81717 = ((less(snow2_81706, Value(wet6_81705), 3) && less(snow2_81706, sand3_81707, 3)) ? ({ const Value t205585 = K_81692; ({ const Value t205586[] = {get(L2_81693, NM(238), SITE(127999)), ({ const Value t205587 = L2_81693; ({ const Value t205588[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t205587, NM(229), SITE(128000), t205588, uint32_t(1)); }); }), Value(0.6)}; invoke(t205585, NM(189), SITE(128001), t205586, uint32_t(3)); }); }) : (less(sand3_81707, Value(wet6_81705), 1) ? ({ const Value t205589 = L2_81693; ({ const Value t205590[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t205589, NM(229), SITE(128002), t205590, uint32_t(1)); }); }) : ({ const Value t205591 = K_81692; ({ const Value t205592[] = {get(L2_81693, NM(238), SITE(128003)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L2_81693, NM(223), SITE(128004))))))}; invoke(t205591, NM(189), SITE(128005), t205592, uint32_t(3)); }); })));
for (Walk t205593((truthy(get(O2_81703, NM(815), SITE(128009))) ? ({ Arr* t205594 = array(2); spread(t205594, get(O2_81703, NM(156), SITE(128006))); t205594->push(get(O2_81703, NM(815), SITE(128007))); Value{t205594}; }) : get(O2_81703, NM(156), SITE(128008)))); t205593.next();) { Value q2_81718 = t205593.now();
{
Value o_81719 = get(q2_81718, NM(80), SITE(128010)); Value v_81720 = (truthy(o_81719) ? Value(({ Value t205595 = get(o_81719, NM(141), SITE(128011)); (num(t205595) * num(get(o_81719, NM(85), SITE(128012)))); })) : ({ const Value t205596 = get(st4_81694, NM(141), SITE(128013)); truthy(t205596) ? t205596 : Value(0.0); }));
if (truthy(({ const bool t205600 = (((std::fabs(num(v_81720)) < 6.0) || less(get(q2_81718, NM(755), SITE(128014)), Value(190.0), 1)) || less(get(q2_81718, NM(755), SITE(128015)), Value((-30.0)), 0)); t205600 ? Value(t205600) : ({ Value t205598; t205598 = ({ const Value t205599 = o_81719; if (t205599.none()) goto L205597; get(t205599, NM(497), SITE(128016)); }); L205597: t205598; }); }))) {
continue;
}
Value big3_81721 = ({ const Value t205601 = o_81719; !truthy(t205601) ? t205601 : Value(less(get(get(q2_81718, NM(571), SITE(128017)), NM(155), SITE(128018)), Value(2.3), 1)); });
(void)({ const Value t205602 = C3_81699; ({ const Value t205603[] = {Value(0.0), listed({get(q2_81718, NM(0), SITE(128019)), get(q2_81718, NM(33), SITE(128020)), get(q2_81718, NM(74), SITE(128021))}), listed({Value((std::sin(num(get(({ const Value t205604 = T4_81700; ({ const Value t205605[] = {add(s2_81695, get(q2_81718, NM(755), SITE(128022))), Value(object())}; invoke(t205604, NM(6), SITE(128023), t205605, uint32_t(2)); }); }), NM(100), SITE(128024)))) * num(v_81720))), Value(0.0), Value(((-std::cos(num(get(({ const Value t205606 = T4_81700; ({ const Value t205607[] = {add(s2_81695, get(q2_81718, NM(755), SITE(128025))), Value(object())}; invoke(t205606, NM(6), SITE(128026), t205607, uint32_t(2)); }); }), NM(100), SITE(128027))))) * num(v_81720)))}), made(SHAPE(1960), {get(get(q2_81718, NM(571), SITE(128028)), NM(11), SITE(128029)), get(get(q2_81718, NM(571), SITE(128030)), NM(32), SITE(128031)), Value(({ double t205609 = (much2_81708 * num(({ const Value t205608[] = {Value(std::fabs(num(v_81720))), Value(7.0), Value(26.0)}; call(G.ease_28, undefined, t205608, uint32_t(3)); }))); (t205609 * (truthy(o_81719) ? 1.0 : 0.55)); })), col_81717, time_81698, wind_81697, Value((truthy(big3_81721) ? 2.1 : (truthy(o_81719) ? 0.85 : 0.5))), Value((truthy(o_81719) ? ({ double t205610 = Jmod(double(i32(num(get(o_81719, NM(1), SITE(128032)))) | i32(0.0)), 97.0); (t205610 + (num(get(q2_81718, NM(86), SITE(128033))) * 7.0)); }) : 3.0))})}; invoke(t205602, NM(1427), SITE(128034), t205603, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t205611 = C3_81699; ({ const Value t205612[] = {get(self, NM(278), SITE(128035))}; invoke(t205611, NM(271), SITE(128036), t205612, uint32_t(1)); }); });
return undefined;
}
// lamps_ 122657
Value w13847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_81774 = c[0]; Value s2_81775 = c[1]; Value st4_81776 = c[2]; Value dt_81777 = c[3]; const Value t205744 = c[4]; needObject(t205744); Value me_81778 = get(t205744, NM(815), SITE(128157)); Value side7_81779 = get(t205744, NM(77), SITE(128158)); Value gr_81780 = get(t205744, NM(3077), SITE(128159)); 
Value e_81781 = get(self, NM(772), SITE(128160)); Value own8_81782 = get(get(self, NM(947), SITE(128161)), NM(815), SITE(128162)); Value all6_81783 = get(get(self, NM(947), SITE(128163)), NM(156), SITE(128164));
const Value t205752 = listOf((truthy(own8_81782) ? f13851(own8_81782, e_81781) : listed({listed({Value(({ Value t205747 = ({ Value t205746 = ({ Value t205745 = get(me_81778, NM(0), SITE(128165)); add(t205745, Value((std::sin(num(get(me_81778, NM(100), SITE(128166)))) * 2.1))); }); add(t205746, Value((std::cos(num(get(me_81778, NM(100), SITE(128167)))) * num(side7_81779)))); }); (num(t205747) - num(element(e_81781, 0.0))); })), Value(({ Value t205748 = add(get(me_81778, NM(33), SITE(128168)), Value(0.66)); (num(t205748) - num(element(e_81781, 1.0))); })), Value(({ double t205751 = ({ double t205750 = ({ Value t205749 = get(me_81778, NM(74), SITE(128169)); (num(t205749) - (std::cos(num(get(me_81778, NM(100), SITE(128170)))) * 2.1)); }); (t205750 + (std::sin(num(get(me_81778, NM(100), SITE(128171)))) * num(side7_81779))); }); (t205751 - num(element(e_81781, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_81778, NM(100), SITE(128172))))), gr_81780, Value((-std::cos(num(get(me_81778, NM(100), SITE(128173))))))})}))); Value at11_81786 = element(t205752, 0.0); Value to_81787 = element(t205752, 1.0); Value out7_81788 = made(SHAPE(1962), {({ const Value t205753 = at11_81786; ({ const Value t205754[] = {Value(0.0), Value(3.0)}; invoke(t205753, NM(187), SITE(128174), t205754, uint32_t(2)); }); }), to_81787, listed({get(K_81774, NM(1134), SITE(128175)), get(K_81774, NM(1338), SITE(128176)), Value((0.9 * num(get(K_81774, NM(1294), SITE(128177))))), element(at11_81786, 3.0)}), Value(0.0), ({ const Value t205756 = self; Value t205755 = get(t205756, NM(3118), SITE(128178)); if (!truthy(t205755)) { t205755 = ({ const Value t205757[] = {Value(16.0)}; construct(global(NM(485), SITE(128180)), t205757, uint32_t(1)); }); set(t205756, NM(3118), t205755, SITE(128179)); } t205755; }), ({ const Value t205759 = self; Value t205758 = get(t205759, NM(2241), SITE(128181)); if (!truthy(t205758)) { t205758 = ({ const Value t205760[] = {Value(16.0)}; construct(global(NM(485), SITE(128183)), t205760, uint32_t(1)); }); set(t205759, NM(2241), t205758, SITE(128182)); } t205758; })});
Value near11_81789 = Value(array());
for (Walk t205761(all6_81783); t205761.next();) { Value q2_81800 = t205761.now();
if (truthy(({ const Value t205764 = ({ const Value t205763 = ({ const bool t205762 = equal(get(q2_81800, NM(86), SITE(128184)), Value(0.0)); !t205762 ? Value(t205762) : get(q2_81800, NM(80), SITE(128185)); }); !truthy(t205763) ? t205763 : Value(less(get(q2_81800, NM(755), SITE(128186)), Value(260.0), 0)); }); !truthy(t205764) ? t205764 : get(get(self, NM(947), SITE(128187)), NM(206), SITE(128188)); }))) {
{
Value lit6_81801 = ({ const Value t205765 = get(self, NM(947), SITE(128189)); ({ const Value t205766[] = {get(q2_81800, NM(80), SITE(128190)), self, K_81774, get(K_81774, NM(190), SITE(128191))}; invoke(t205765, NM(206), SITE(128192), t205766, uint32_t(4)); }); });
if ((less(lit6_81801, Value(0.05), 1) || less(get(get(q2_81800, NM(80), SITE(128193)), NM(3119), SITE(128194)), Value(0.02), 1))) {
(void)({ const Value t205767 = near11_81789; ({ const Value t205768[] = {listed({Value(({ double t205769 = std::fabs((num(get(q2_81800, NM(755), SITE(128195))) - 12.0)); (t205769 + (less(get(get(q2_81800, NM(80), SITE(128196)), NM(85), SITE(128197)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_81800, lit6_81801})}; invoke(t205767, NM(5), SITE(128198), t205768, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t205770 = near11_81789; ({ const Value t205771[] = {Value(function(w13852, "", 2, {}, 2))}; invoke(t205770, NM(21), SITE(128199), t205771, uint32_t(1)); }); });
double n3_81790 = 0.0;
double go4_81791 = Jmin(1.0, (num(dt_81777) * 4.0));
(void)({ const Value t205772 = near11_81789; ({ const Value t205773[] = {Value(function(w13853, "", 2, {st4_81776, Value(go4_81791)}, 2))}; invoke(t205772, NM(12), SITE(128200), t205773, uint32_t(1)); }); });
(void)({ const Value t205774 = near11_81789; ({ const Value t205775[] = {Value(function(w13854, "", 2, {}, 2))}; invoke(t205774, NM(21), SITE(128201), t205775, uint32_t(1)); }); });
for (Walk t205776(({ const Value t205778 = near11_81789; ({ const Value t205779[] = {Value(0.0), Value(4.0)}; invoke(t205778, NM(187), SITE(128202), t205779, uint32_t(2)); }); })); t205776.next();) { const Value t205777 = listOf(t205776.now()); Value q2_81809 = element(t205777, 1.0);
{
if (less(get(get(q2_81809, NM(80), SITE(128203)), NM(3119), SITE(128204)), Value(0.02), 0)) {
continue;
}
const Value t205780 = listOf(f13851(q2_81809, e_81781)); Value a2_81810 = element(t205780, 0.0); Value t_81811 = element(t205780, 1.0);
(void)({ const Value t205781 = element(out7_81788, TX(12659)); ({ const Value t205782[] = {a2_81810, Value((n3_81790 * 4.0))}; invoke(t205781, NM(150), SITE(128205), t205782, uint32_t(2)); }); });
(void)({ const Value t205783 = element(out7_81788, TX(12660)); ({ const Value t205784[] = {({ Arr* t205785 = array(2); spread(t205785, t_81811); t205785->push(get(get(q2_81809, NM(80), SITE(128206)), NM(3119), SITE(128207))); Value{t205785}; }), Value((n3_81790 * 4.0))}; invoke(t205783, NM(150), SITE(128208), t205784, uint32_t(2)); }); });
(n3_81790 = (n3_81790 + 1.0));
}
}
(void)({ const double t205786 = n3_81790; set(out7_81788, NM(3115), Value(t205786), SITE(128209)); t205786; });
return out7_81788;
}
// side7 123119
Value f13906(Value v_82043, Value p_82042) { 
(void)({ const Value t206202 = listed({listed({TX(12662), Value(((num(get(v_82043, NM(1439), SITE(128555))) - 40.0) / 90.0)), Value(less(get(v_82043, NM(1439), SITE(128556)), Value(116.0), 1)), Value((-1.0))}), listed({TX(190), get(v_82043, NM(414), SITE(128557)), Value(less(get(v_82043, NM(414), SITE(128558)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t206203[] = {Value(function(w13907, "", 1, {p_82042}, 2))}; invoke(t206202, NM(12), SITE(128559), t206203, uint32_t(1)); }); });
return undefined;
}
// function 123308
Value w13930(const Call& c) { (void)c;     Value c2_82136 = c[0]; 
return ({ const bool t206374 = (equal(get(c2_82136, NM(107), SITE(128713)), TX(12706)) || equal(get(c2_82136, NM(107), SITE(128714)), TX(12707))); t206374 ? Value(t206374) : get(c2_82136, NM(2463), SITE(128715)); });
}
// needle 123645
Value w13960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82367 = c[0]; Value c2_82368 = c[1]; Value col_82369 = c[2]; Value a2_82370 = c[3]; 
Value x_82371 = get(p_82367, NM(0), SITE(129196)); Value r_82372 = get(c2_82368, NM(97), SITE(129197)); Value X_82373 = ({ Value t206889 = get(c2_82368, NM(0), SITE(129198)); add(t206889, element(get(c2_82368, NM(820), SITE(129199)), 0.0)); }); Value Y_82374 = ({ Value t206890 = get(c2_82368, NM(198), SITE(129200)); add(t206890, element(get(c2_82368, NM(820), SITE(129201)), 1.0)); }); double L2_82375 = (truthy(get(c2_82368, NM(1852), SITE(129204))) ? (num(r_82372) * (equal(get(c2_82368, NM(3139), SITE(129202)), TX(915)) ? 0.84 : 0.87)) : (num(r_82372) * num(({ const Value t206891 = get(c2_82368, NM(3135), SITE(129203)); truthy(t206891) ? t206891 : Value(0.74); })))); double T4_82376 = (equal(get(c2_82368, NM(1043), SITE(129205)), Value(0.0)) ? 0.0 : (num(r_82372) * 0.1)); double w_82377 = ({ double t206892 = (truthy(get(c2_82368, NM(1852), SITE(129207))) ? (num(r_82372) * (equal(get(c2_82368, NM(3139), SITE(129206)), TX(915)) ? 0.036 : 0.062)) : (num(r_82372) * 0.085)); Jmax(t206892, (1.2 / num(get(p_82367, NM(3120), SITE(129208))))); }); double h4_82378 = (w_82377 / 2.0);
(void)({ const Value t206893 = x_82371; invoke(t206893, NM(54), SITE(129209), nullptr, uint32_t(0)); });
(void)({ const Value t206894 = x_82371; ({ const Value t206895[] = {X_82373, Y_82374}; invoke(t206894, NM(153), SITE(129210), t206895, uint32_t(2)); }); });
(void)({ const Value t206896 = x_82371; ({ const Value t206897[] = {a2_82370}; invoke(t206896, NM(526), SITE(129211), t206897, uint32_t(1)); }); });
(void)({ const Value t206898 = x_82371; invoke(t206898, NM(132), SITE(129212), nullptr, uint32_t(0)); });
if (equal(get(c2_82368, NM(3139), SITE(129213)), TX(915))) {
(void)({ const Value t206899 = x_82371; ({ const Value t206900[] = {Value((-T4_82376)), Value((-h4_82378)), Value((L2_82375 + T4_82376)), Value(w_82377)}; invoke(t206899, NM(227), SITE(129214), t206900, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t206901 = equal(get(c2_82368, NM(3139), SITE(129215)), TX(4873)); !t206901 ? Value(t206901) : get(c2_82368, NM(1852), SITE(129216)); }))) {
{
(void)({ const Value t206902 = x_82371; ({ const Value t206903[] = {Value((-T4_82376)), Value((-h4_82378))}; invoke(t206902, NM(139), SITE(129217), t206903, uint32_t(2)); }); });
(void)({ const Value t206904 = x_82371; ({ const Value t206905[] = {Value((L2_82375 * 0.58)), Value(((-h4_82378) * 0.45))}; invoke(t206904, NM(138), SITE(129218), t206905, uint32_t(2)); }); });
(void)({ const Value t206906 = x_82371; ({ const Value t206907[] = {Value((L2_82375 * 0.68)), Value(((-h4_82378) * 1.5))}; invoke(t206906, NM(138), SITE(129219), t206907, uint32_t(2)); }); });
(void)({ const Value t206908 = x_82371; ({ const Value t206909[] = {Value(L2_82375), Value(0.0)}; invoke(t206908, NM(138), SITE(129220), t206909, uint32_t(2)); }); });
(void)({ const Value t206910 = x_82371; ({ const Value t206911[] = {Value((L2_82375 * 0.68)), Value((h4_82378 * 1.5))}; invoke(t206910, NM(138), SITE(129221), t206911, uint32_t(2)); }); });
(void)({ const Value t206912 = x_82371; ({ const Value t206913[] = {Value((L2_82375 * 0.58)), Value((h4_82378 * 0.45))}; invoke(t206912, NM(138), SITE(129222), t206913, uint32_t(2)); }); });
(void)({ const Value t206914 = x_82371; ({ const Value t206915[] = {Value((-T4_82376)), Value(h4_82378)}; invoke(t206914, NM(138), SITE(129223), t206915, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t206916 = x_82371; ({ const Value t206917[] = {Value((-T4_82376)), Value((-h4_82378))}; invoke(t206916, NM(139), SITE(129224), t206917, uint32_t(2)); }); });
(void)({ const Value t206918 = x_82371; ({ const Value t206919[] = {Value(L2_82375), Value(((-h4_82378) * 0.42))}; invoke(t206918, NM(138), SITE(129225), t206919, uint32_t(2)); }); });
(void)({ const Value t206920 = x_82371; ({ const Value t206921[] = {Value(L2_82375), Value((h4_82378 * 0.42))}; invoke(t206920, NM(138), SITE(129226), t206921, uint32_t(2)); }); });
(void)({ const Value t206922 = x_82371; ({ const Value t206923[] = {Value((-T4_82376)), Value(h4_82378)}; invoke(t206922, NM(138), SITE(129227), t206923, uint32_t(2)); }); });
}
}
}
(void)({ const Value t206924 = x_82371; invoke(t206924, NM(137), SITE(129228), nullptr, uint32_t(0)); });
(void)({ const Value t206925 = col_82369; set(x_82371, NM(49), t206925, SITE(129229)); t206925; });
(void)({ const Value t206926 = x_82371; invoke(t206926, NM(134), SITE(129230), nullptr, uint32_t(0)); });
(void)({ const Value t206927 = x_82371; invoke(t206927, NM(61), SITE(129231), nullptr, uint32_t(0)); });
return undefined;
}
// side7 123894
Value f14005(double k_82596, Value o_82597, Value base9_82587, Value uf_82577, Value ut_82579, Value wf_82581, Value wt_82582, Value bow4_82584, Value vf_82578, double H5_82585) { if (missing(o_82597)) o_82597 = Value(0.0); 
return ({ const Value t207364 = listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.35)}); ({ const Value t207365[] = {Value(function(w14006, "", 1, {Value(k_82596), o_82597, base9_82587, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, Value(H5_82585)}, 2))}; invoke(t207364, NM(41), SITE(129539), t207365, uint32_t(1)); }); });
}
// opener 124219
Value w14034(const Call& c) { (void)c;     Value D9_82712 = c[0]; Value b_82713 = c[1]; Value h4_82714 = c[2]; Value t207807 = c[3]; if (t207807.undef()) t207807 = TX(2336); Value col_82715 = t207807; Value t207808 = c[4]; if (t207808.undef()) t207808 = Value(9.0); Value w_82716 = t207808; 
(void)({ const Value t207809 = D9_82712; ({ const Value t207810[] = {({ const Value t207811 = D9_82712; ({ const Value t207812[] = {b_82713, h4_82714, add(b_82713, w_82716), add(h4_82714, Value(5.0)), Value(1.6)}; invoke(t207811, NM(204), SITE(129778), t207812, uint32_t(5)); }); }), TX(1408)}; invoke(t207809, NM(154), SITE(129779), t207810, uint32_t(2)); }); });
(void)({ const Value t207813 = D9_82712; ({ const Value t207814[] = {({ const Value t207815 = D9_82712; ({ const Value t207816[] = {add(b_82713, Value(1.2)), add(h4_82714, Value(1.0)), Value((num(add(b_82713, w_82716)) - 1.0)), add(h4_82714, Value(3.2)), Value(0.9)}; invoke(t207815, NM(204), SITE(129780), t207816, uint32_t(5)); }); }), col_82715, Value(1.0), Value(1.2)}; invoke(t207813, NM(154), SITE(129781), t207814, uint32_t(4)); }); });
(void)({ const Value t207817 = D9_82712; ({ const Value t207818[] = {listed({listed({add(b_82713, Value(1.6)), add(h4_82714, Value(1.3))}), listed({Value((num(add(b_82713, w_82716)) - 1.4)), add(h4_82714, Value(1.3))})}), Value(0.3), TX(1551), Value(0.4), Value(1.2)}; invoke(t207817, NM(156), SITE(129782), t207818, uint32_t(5)); }); });
return undefined;
}
// door 125047
Value w14089(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82880 = c[0]; 
(void)({ const Value t208827 = D9_82880; ({ const Value t208828[] = {TX(12930), Value(0.9), TX(1407), Value(0.95)}; invoke(t208827, NM(156), SITE(130258), t208828, uint32_t(4)); }); });
(void)({ const Value t208829 = D9_82880; ({ const Value t208830[] = {TX(12931), Value(0.3), TX(1408), Value(0.7)}; invoke(t208829, NM(156), SITE(130259), t208830, uint32_t(4)); }); });
(void)({ const Value t208831 = D9_82880; ({ const Value t208832[] = {TX(12932), Value(0.8), TX(1407), Value(0.9)}; invoke(t208831, NM(156), SITE(130260), t208832, uint32_t(4)); }); });
(void)({ const Value t208833 = D9_82880; ({ const Value t208834[] = {TX(12933), Value(0.3), TX(1408), Value(0.7)}; invoke(t208833, NM(156), SITE(130261), t208834, uint32_t(4)); }); });
(void)({ const Value t208835 = D9_82880; ({ const Value t208836[] = {({ const Value t208837 = D9_82880; ({ const Value t208838[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t208837, NM(40), SITE(130262), t208838, uint32_t(3)); }); }), TX(1407), Value(1.0), Value(1.0)}; invoke(t208835, NM(154), SITE(130263), t208836, uint32_t(4)); }); });
(void)({ const Value t208839 = D9_82880; ({ const Value t208840[] = {TX(12934), Value(1.4), TX(1407), Value(1.0), Value(3.0)}; invoke(t208839, NM(156), SITE(130264), t208840, uint32_t(5)); }); });
(void)({ const Value t208841 = D9_82880; ({ const Value t208842[] = {TX(12935), Value(0.35), TX(1551), Value(0.5), Value(3.0)}; invoke(t208841, NM(156), SITE(130265), t208842, uint32_t(5)); }); });
(void)({ const Value t208843[] = {D9_82880, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(1407)}; call(G.crank4_3659, undefined, t208843, uint32_t(6)); });
(void)({ const Value t208844 = D9_82880; ({ const Value t208845[] = {TX(12936), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t208844, NM(154), SITE(130266), t208845, uint32_t(4)); }); });
(void)({ const Value t208846 = D9_82880; ({ const Value t208847[] = {TX(12937), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t208846, NM(156), SITE(130267), t208847, uint32_t(5)); }); });
return undefined;
}
// pane 125994
Value w14164(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane8_5939;
}
// chain 126035
Value w14195(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain_3735;
}
// function 126249
Value w14260(const Call& c) { (void)c;   const Value q2_83267 = c.fn->held_()[0];  const Value t209961 = listOf(c[0]); Value u_83268 = element(t209961, 0.0); Value v_83269 = element(t209961, 1.0); 
return ({ const Value t209962 = q2_83267; ({ const Value t209963[] = {u_83268, v_83269}; invoke(t209962, NM(226), SITE(131074), t209963, uint32_t(2)); }); });
}
// function 126794
Value w14316(const Call& c) { (void)c;   const Value p_83479 = c.fn->held_()[0]; const Value l_83482 = c.fn->held_()[1];  Value q2_83483 = c[0]; Value n3_83484 = c[1]; 
return ({ const Value t210651 = p_83479; ({ const Value t210652[] = {q2_83483, Value(0.21), Value(({ double t210653 = (less(lengthOf(l_83482, SITE(131453)), Value(1.0), 1) ? 0.135 : 0.09); (t210653 - (num(n3_83484) * 0.085)); })), Value(((less(lengthOf(l_83482, SITE(131454)), Value(1.0), 1) || less(lengthOf(q2_83483, SITE(131455)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(3710)}; invoke(t210651, NM(93), SITE(131456), t210652, uint32_t(5)); }); });
}
// rest 126944
Value w14346(const Call& c) { (void)c;      
return Value(0.0);
}
// function 127111
Value w14359(const Call& c) { (void)c;   const Value s2_83585 = c.fn->held_()[0];  Value p2_83587 = c[0]; 
return f4156(p2_83587, s2_83585);
}
// outside 130279
Value w14599(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(9), SITE(134851)), TX(13276)) && less(get(get(self, NM(571), SITE(134852)), NM(143), SITE(134853)), Value(0.8), 1)));
}
// rest 130872
Value w14636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_85342 = c[0]; 
(void)({ const Value t215793 = self; invoke(t215793, NM(730), SITE(135557), nullptr, uint32_t(0)); });
(void)({ const double t215794 = 0.0; set(self, NM(107), Value(t215794), SITE(135558)); t215794; });
(void)({ const bool t215795 = false; set(self, NM(1878), Value(t215795), SITE(135559)); t215795; });
(void)({ const Value t215797 = add(({ const Value t215796 = get(self, NM(1748), SITE(135560)); truthy(t215796) ? t215796 : Value(0.0); }), dt_85342); set(self, NM(1748), t215797, SITE(135561)); t215797; });
return Value((({ Value t215798 = get(self, NM(1748), SITE(135562)); less(t215798, Value(G.KEEP5_3902), 0); }) && !truthy(get(self, NM(1993), SITE(135563)))));
}
// function 133348
Value w15001(const Call& c) { Globals& G = *now_; (void)c;     Value e_86308 = c[0]; 
return Value((({ Value t219770 = ({ Value t219767 = ({ const Value t219764[] = {e_86308, TX(7432)}; call(G.at9_3975, undefined, t219764, uint32_t(2)); }); add(t219767, Value((0.7 * num(({ const Value t219765 = e_86308; ({ const Value t219766[] = {TX(7380)}; invoke(t219765, NM(6), SITE(139260), t219766, uint32_t(1)); }); }))))); }); (num(t219770) * num(({ const Value t219768 = e_86308; ({ const Value t219769[] = {Value(0.0), Value(6.0)}; invoke(t219768, NM(350), SITE(139261), t219769, uint32_t(2)); }); }))); }) * 0.6));
}
// function 133562
Value w15151(const Call& c) { (void)c;     Value e_86466 = c[0]; 
return Value((({ Value t220708 = ({ Value t220705 = ({ Value t220702 = ({ const Value t220698 = e_86466; ({ const Value t220699[] = {TX(13492), TX(1617)}; invoke(t220698, NM(6), SITE(139687), t220699, uint32_t(2)); }); }); add(t220702, Value((0.5 * num(({ const Value t220700 = e_86466; ({ const Value t220701[] = {TX(177), TX(1684), TX(13493)}; invoke(t220700, NM(6), SITE(139688), t220701, uint32_t(3)); }); }))))); }); add(t220705, Value((equal(get(e_86466, NM(62), SITE(139690)), TX(12)) ? (0.12 * num(({ const Value t220703 = e_86466; ({ const Value t220704[] = {TX(1708)}; invoke(t220703, NM(6), SITE(139689), t220704, uint32_t(1)); }); }))) : 0.0))); }); (num(t220708) * num(({ const Value t220706 = e_86466; ({ const Value t220707[] = {Value((-1.0)), Value(4.0)}; invoke(t220706, NM(350), SITE(139691), t220707, uint32_t(2)); }); }))); }) * 0.8));
}
// constructor 133680
Value w15272(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_86588 = c[0]; Value t221535 = c[1]; if (t221535.undef()) t221535 = Value(object()); const Value t221536 = t221535; needObject(t221536); Value t221537 = get(t221536, NM(1275), SITE(140160)); if (t221537.undef()) t221537 = get(global(NM(39), SITE(140161)), NM(1275), SITE(140162)); Value random_86589 = t221537; Value t221538 = get(t221536, NM(1802), SITE(140163)); if (t221538.undef()) t221538 = null; Value log_86590 = t221538; 
(void)({ const Value t221539 = host4_86588; set(self, NM(80), t221539, SITE(140164)); t221539; });
(void)({ const Value t221540 = random_86589; set(self, NM(1274), t221540, SITE(140165)); t221540; });
(void)({ const Value t221541 = log_86590; set(self, NM(1802), t221541, SITE(140166)); t221541; });
(void)({ const Value t221542 = self; invoke(t221542, NM(149), SITE(140167), nullptr, uint32_t(0)); });
return self;
}
// function 133963
Value w15307(const Call& c) { (void)c;   const Value r_86704 = c.fn->held_()[0]; const Value m3_86707 = c.fn->held_()[1];  Value q2_86720 = c[0]; 
return Value((({ Value t222162 = get(q2_86720, NM(141), SITE(140742)); equal(t222162, get(r_86704, NM(141), SITE(140743))); }) && !truthy(get(m3_86707, NM(3440), SITE(140744)))));
}
// function 134024
Value w15316(const Call& c) { (void)c;   const Value old2_86739 = c.fn->held_()[0];  Value k2_86752 = c[0]; 
return Value(less(({ const Value t222230[] = {k2_86752}; call(old2_86739, undefined, t222230, uint32_t(1)); }), Value(64.0), 1));
}
// function 134770
Value w15398(const Call& c) { (void)c;   const Value H5_87068 = c.fn->held_()[0];  Value a2_87085 = c[0]; Value b_87086 = c[1]; 
return Value(({ Value t223451 = element(element(H5_87068, b_87086), 1.0); (num(t223451) - num(element(element(H5_87068, a2_87085), 1.0))); }));
}
// function 135593
Value w15484(const Call& c) { (void)c;   const Value c2_87434 = c.fn->held_()[0]; const Value b_87437 = c.fn->held_()[1];  Value ok2_87445 = c[0]; Value no_87446 = c[1]; 
Value p_87447 = ({ const Value t224654 = c2_87434; ({ const Value t224655[] = {b_87437, ok2_87445, no_87446}; invoke(t224654, NM(3397), SITE(143147), t224655, uint32_t(3)); }); });
(void)({ Value t224657; t224657 = ({ const Value t224658 = p_87447; if (t224658.none()) goto L224656; const Value t224659 = get(t224658, NM(1224), SITE(143148)); if (t224659.none()) goto L224656; ({ const Value t224660[] = {ok2_87445, no_87446}; call(t224659, t224658, t224660, uint32_t(2)); }); }); L224656: t224657; });
return undefined;
}
// function 135814
Value w15523(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who4_87565 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_87574 = c[0]; 
return Value(!truthy(element(({ Value t224987 = get(self, NM(141), SITE(143409)); element(t224987, who4_87565->v); }), c2_87574)));
}
// function 135814
Value w15525(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_87575 = c.fn->held_()[0];  Value c2_87576 = c[0]; 
return element(element(get(self, NM(141), SITE(143411)), q2_87575), c2_87576);
}
// function 135856
Value w15538(const Call& c) { (void)c;     Value c2_87608 = c[0]; 
return listed({TX(1475), c2_87608});
}
// hush 135872
Value w15543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t225093 = get(self, NM(155), SITE(143506)); ({ const Value t225094[] = {TX(13619)}; invoke(t225093, NM(2174), SITE(143507), t225094, uint32_t(1)); }); });
(void)({ const double t225095 = 0.0; set(self, NM(903), Value(t225095), SITE(143508)); t225095; });
return undefined;
}
// blower 136807
Value w15609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88002 = c[0]; 
const Value t226221 = get(self, NM(141), SITE(144486)); needObject(t226221); Value k_88003 = get(t226221, NM(107), SITE(144487)); Value X_88004 = get(t226221, NM(76), SITE(144488)); Value g_88005 = get(get(self, NM(141), SITE(144489)), NM(33), SITE(144490)); Value A3_88006 = ({ Value t226222 = G.ART_1119; element(t226222, get(self, NM(78), SITE(144491))); });
if (equal(get(get(self, NM(2108), SITE(144492)), NM(9), SITE(144493)), TX(7982))) {
return undefined;
}
Value l_88007 = ({ Value t226224 = ({ const Value t226223[] = {get(A3_88006, NM(507), SITE(144494))}; call(X_88004, undefined, t226223, uint32_t(1)); }); add(t226224, Value((0.84 * num(k_88003)))); }); double y_88008 = (num(g_88005) - (0.66 * num(k_88003))); double R3_88009 = (0.47 * num(k_88003)); double D9_88010 = (0.42 * num(k_88003)); Value b_88011 = ({ const Value t226225[] = {Value((num(get(self, NM(465), SITE(144495))) * 1.5))}; call(G.clamp22_4044, undefined, t226225, uint32_t(1)); });
(void)({ Value t226226 = add(l_88007, Value((D9_88010 * 0.5))); double t226227 = (0.42 * num(k_88003)); double t226228 = Jmax(2.0, (0.06 * num(k_88003))); f1825(x_88002, t226226, g_88005, Value(t226227), Value(t226228), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t226229 = G.DARK9_4051; set(x_88002, NM(131), t226229, SITE(144496)); t226229; });
(void)({ const double t226230 = Jmax(1.4, (0.05 * num(k_88003))); set(x_88002, NM(135), Value(t226230), SITE(144497)); t226230; });
(void)({ const Value t226231 = x_88002; invoke(t226231, NM(132), SITE(144498), nullptr, uint32_t(0)); });
(void)({ const Value t226232 = x_88002; ({ const Value t226233[] = {add(l_88007, Value((D9_88010 * 0.55))), Value(y_88008)}; invoke(t226232, NM(139), SITE(144499), t226233, uint32_t(2)); }); });
(void)({ const Value t226234 = x_88002; ({ const Value t226235[] = {add(l_88007, Value((0.02 * num(k_88003)))), Value((num(g_88005) - (0.07 * num(k_88003))))}; invoke(t226234, NM(138), SITE(144500), t226235, uint32_t(2)); }); });
(void)({ const Value t226236 = x_88002; ({ const Value t226237[] = {add(l_88007, Value((D9_88010 * 0.55))), Value(y_88008)}; invoke(t226236, NM(139), SITE(144501), t226237, uint32_t(2)); }); });
(void)({ const Value t226238 = x_88002; ({ const Value t226239[] = {add(l_88007, Value((D9_88010 * 1.05))), Value((num(g_88005) - (0.07 * num(k_88003))))}; invoke(t226238, NM(138), SITE(144502), t226239, uint32_t(2)); }); });
(void)({ const Value t226240 = x_88002; invoke(t226240, NM(136), SITE(144503), nullptr, uint32_t(0)); });
(void)({ const Value t226241 = G.INK8_4047; set(x_88002, NM(49), t226241, SITE(144504)); t226241; });
for (Walk t226242(listed({add(l_88007, Value((0.02 * num(k_88003)))), add(l_88007, Value((D9_88010 * 1.05)))})); t226242.next();) { Value q2_88014 = t226242.now();
{
(void)({ const Value t226243 = x_88002; invoke(t226243, NM(132), SITE(144505), nullptr, uint32_t(0)); });
(void)({ const Value t226244 = x_88002; ({ const Value t226245[] = {q2_88014, Value((num(g_88005) - (0.06 * num(k_88003)))), Value((0.055 * num(k_88003))), Value(0.0), Value(G.TAU63_4045)}; invoke(t226244, NM(146), SITE(144506), t226245, uint32_t(5)); }); });
(void)({ const Value t226246 = x_88002; invoke(t226246, NM(134), SITE(144507), nullptr, uint32_t(0)); });
}
}
Value G14_88012 = ({ const Value t226247 = x_88002; ({ const Value t226248[] = {Value(0.0), Value((y_88008 - R3_88009)), Value(0.0), Value((y_88008 + R3_88009))}; invoke(t226247, NM(225), SITE(144508), t226248, uint32_t(4)); }); });
(void)({ const Value t226249 = G14_88012; ({ const Value t226250[] = {Value(0.0), TX(13667)}; invoke(t226249, NM(226), SITE(144509), t226250, uint32_t(2)); }); });
(void)({ const Value t226251 = G14_88012; ({ const Value t226252[] = {Value(0.3), TX(13668)}; invoke(t226251, NM(226), SITE(144510), t226252, uint32_t(2)); }); });
(void)({ const Value t226253 = G14_88012; ({ const Value t226254[] = {Value(1.0), TX(13669)}; invoke(t226253, NM(226), SITE(144511), t226254, uint32_t(2)); }); });
(void)({ const Value t226255 = G14_88012; set(x_88002, NM(49), t226255, SITE(144512)); t226255; });
(void)({ const Value t226256 = G.INK8_4047; set(x_88002, NM(131), t226256, SITE(144513)); t226256; });
(void)({ const double t226257 = 1.0; set(x_88002, NM(135), Value(t226257), SITE(144514)); t226257; });
(void)({ const Value t226258 = x_88002; invoke(t226258, NM(132), SITE(144515), nullptr, uint32_t(0)); });
(void)({ const Value t226259 = x_88002; ({ const Value t226260[] = {l_88007, Value((y_88008 - R3_88009))}; invoke(t226259, NM(139), SITE(144516), t226260, uint32_t(2)); }); });
(void)({ const Value t226261 = x_88002; ({ const Value t226262[] = {add(l_88007, Value(D9_88010)), Value((y_88008 - (R3_88009 * 0.94)))}; invoke(t226261, NM(138), SITE(144517), t226262, uint32_t(2)); }); });
(void)({ const Value t226263 = x_88002; ({ const Value t226264[] = {add(l_88007, Value(D9_88010)), Value(y_88008), Value((0.1 * num(k_88003))), Value((R3_88009 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t226263, NM(133), SITE(144518), t226264, uint32_t(7)); }); });
(void)({ const Value t226265 = x_88002; ({ const Value t226266[] = {l_88007, Value((y_88008 + R3_88009))}; invoke(t226265, NM(138), SITE(144519), t226266, uint32_t(2)); }); });
(void)({ const Value t226267 = x_88002; invoke(t226267, NM(137), SITE(144520), nullptr, uint32_t(0)); });
(void)({ const Value t226268 = x_88002; invoke(t226268, NM(134), SITE(144521), nullptr, uint32_t(0)); });
(void)({ const Value t226269 = x_88002; invoke(t226269, NM(136), SITE(144522), nullptr, uint32_t(0)); });
(void)({ const Value t226270 = TX(1468); set(x_88002, NM(49), t226270, SITE(144523)); t226270; });
(void)({ const Value t226271 = x_88002; ({ const Value t226272[] = {add(l_88007, Value((D9_88010 * 0.42))), Value((y_88008 - (R3_88009 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_88003)))), Value((R3_88009 * 1.94))}; invoke(t226271, NM(235), SITE(144524), t226272, uint32_t(4)); }); });
(void)({ const Value t226273 = x_88002; invoke(t226273, NM(132), SITE(144525), nullptr, uint32_t(0)); });
(void)({ const Value t226274 = x_88002; ({ const Value t226275[] = {l_88007, Value(y_88008), Value((0.13 * num(k_88003))), Value(R3_88009), Value(0.0), Value(0.0), Value(G.TAU63_4045)}; invoke(t226274, NM(133), SITE(144526), t226275, uint32_t(7)); }); });
(void)({ const Value t226276 = TX(5466); set(x_88002, NM(49), t226276, SITE(144527)); t226276; });
(void)({ const Value t226277 = x_88002; invoke(t226277, NM(134), SITE(144528), nullptr, uint32_t(0)); });
(void)({ const Value t226278 = x_88002; invoke(t226278, NM(136), SITE(144529), nullptr, uint32_t(0)); });
(void)({ const Value t226279 = x_88002; invoke(t226279, NM(54), SITE(144530), nullptr, uint32_t(0)); });
(void)({ const Value t226280 = x_88002; invoke(t226280, NM(132), SITE(144531), nullptr, uint32_t(0)); });
(void)({ const Value t226281 = x_88002; ({ const Value t226282[] = {l_88007, Value(y_88008), Value((0.125 * num(k_88003))), Value((R3_88009 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU63_4045)}; invoke(t226281, NM(133), SITE(144532), t226282, uint32_t(7)); }); });
(void)({ const Value t226283 = x_88002; invoke(t226283, NM(254), SITE(144533), nullptr, uint32_t(0)); });
Value whole2_88013 = ({ const Value t226284[] = {Value(((num(get(self, NM(465), SITE(144534))) - 0.1) / 0.34))}; call(G.clamp22_4044, undefined, t226284, uint32_t(1)); });
(void)({ const Value t226285 = glue({TX(13670), Value((1.0 - num(whole2_88013))), TX(74)}); set(x_88002, NM(131), t226285, SITE(144535)); t226285; });
(void)({ const double t226286 = Jmax(2.0, (0.09 * num(k_88003))); set(x_88002, NM(135), Value(t226286), SITE(144536)); t226286; });
(void)({ const Value t226287 = x_88002; invoke(t226287, NM(132), SITE(144537), nullptr, uint32_t(0)); });
if (less(whole2_88013, Value(1.0), 0)) {
{ double n3_88015 = 0.0;
for (; (n3_88015 < 5.0); (n3_88015 = (n3_88015 + 1.0))) {
{
Value u_88016 = ({ Value t226290 = get(self, NM(2016), SITE(144538)); add(t226290, Value((({ double t226289 = n3_88015; (t226289 * G.TAU63_4045); }) / 5.0))); });
(void)({ const Value t226291 = x_88002; ({ const Value t226292[] = {l_88007, Value(y_88008)}; invoke(t226291, NM(139), SITE(144539), t226292, uint32_t(2)); }); });
(void)({ const Value t226293 = x_88002; ({ const Value t226294[] = {add(l_88007, Value(((std::cos(num(u_88016)) * 0.12) * num(k_88003)))), Value((y_88008 + ((std::sin(num(u_88016)) * R3_88009) * 0.9)))}; invoke(t226293, NM(138), SITE(144540), t226294, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t226295 = x_88002; invoke(t226295, NM(136), SITE(144541), nullptr, uint32_t(0)); });
if (truthy(whole2_88013)) {
{
(void)({ const Value t226296 = glue({TX(13670), Value((0.3 * num(whole2_88013))), TX(74)}); set(x_88002, NM(49), t226296, SITE(144542)); t226296; });
(void)({ const Value t226297 = x_88002; ({ const Value t226298[] = {Value((num(l_88007) - R3_88009)), Value((y_88008 - R3_88009)), Value((2.0 * R3_88009)), Value((2.0 * R3_88009))}; invoke(t226297, NM(235), SITE(144543), t226298, uint32_t(4)); }); });
}
}
(void)({ const Value t226299 = x_88002; invoke(t226299, NM(61), SITE(144544), nullptr, uint32_t(0)); });
(void)({ const Value t226300 = TX(13671); set(x_88002, NM(131), t226300, SITE(144545)); t226300; });
(void)({ const double t226301 = 0.7; set(x_88002, NM(135), Value(t226301), SITE(144546)); t226301; });
(void)({ const Value t226302 = x_88002; invoke(t226302, NM(132), SITE(144547), nullptr, uint32_t(0)); });
for (Walk t226303(listed({Value(0.4), Value(0.72), Value(1.0)})); t226303.next();) { Value q2_88017 = t226303.now();
{
(void)({ const Value t226304 = x_88002; ({ const Value t226305[] = {add(l_88007, Value(((0.13 * num(k_88003)) * num(q2_88017)))), Value(y_88008)}; invoke(t226304, NM(139), SITE(144548), t226305, uint32_t(2)); }); });
(void)({ const Value t226306 = x_88002; ({ const Value t226307[] = {l_88007, Value(y_88008), Value(((0.13 * num(k_88003)) * num(q2_88017))), Value((R3_88009 * num(q2_88017))), Value(0.0), Value(0.0), Value(G.TAU63_4045)}; invoke(t226306, NM(133), SITE(144549), t226307, uint32_t(7)); }); });
}
}
(void)({ const Value t226308 = x_88002; invoke(t226308, NM(136), SITE(144550), nullptr, uint32_t(0)); });
(void)({ const Value t226309 = TX(13672); set(x_88002, NM(131), t226309, SITE(144551)); t226309; });
(void)({ const double t226310 = Jmax(1.1, (0.028 * num(k_88003))); set(x_88002, NM(135), Value(t226310), SITE(144552)); t226310; });
for (Walk t226311(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t226311.next();) { const Value t226312 = listOf(t226311.now()); Value q2_88018 = element(t226312, 0.0); Value L2_88019 = element(t226312, 1.0);
{
double y02_88020 = (y_88008 + (num(q2_88018) * R3_88009)); double T4_88021 = ({ Value t226313 = get(self, NM(3512), SITE(144553)); (num(t226313) * (less(q2_88018, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t226314 = x_88002; invoke(t226314, NM(132), SITE(144554), nullptr, uint32_t(0)); });
(void)({ const Value t226315 = x_88002; ({ const Value t226316[] = {Value((num(l_88007) - (0.1 * num(k_88003)))), Value(y02_88020)}; invoke(t226315, NM(139), SITE(144555), t226316, uint32_t(2)); }); });
{ double n3_88022 = 1.0;
for (; (n3_88022 <= 5.0); (n3_88022 = (n3_88022 + 1.0))) {
{
double f3_88023 = (n3_88022 / 5.0); Value flow2_88024 = ({ const Value t226318[] = {Value((num(b_88011) * 2.4))}; call(G.clamp22_4044, undefined, t226318, uint32_t(1)); });
(void)({ const Value t226319 = x_88002; ({ const Value t226320[] = {Value(({ double t226321 = (num(l_88007) - (0.1 * num(k_88003))); (t226321 - (((num(L2_88019) * num(k_88003)) * f3_88023) * num(flow2_88024))); })), Value(({ double t226324 = (y02_88020 + ({ double t226322 = ((num(L2_88019) * num(k_88003)) * f3_88023); (t226322 * (1.0 - num(flow2_88024))); })); (t226324 + ((((({ double t226323 = std::sin(((T4_88021 - (f3_88023 * 5.0)) + (num(q2_88018) * 4.0))); (t226323 + (0.55 * std::sin(num(add(Value(((T4_88021 * 1.73) - (f3_88023 * 8.0))), q2_88018))))); }) * 0.028) * num(k_88003)) * f3_88023) * num(flow2_88024))); }))}; invoke(t226319, NM(138), SITE(144556), t226320, uint32_t(2)); }); });
}
} }
(void)({ const Value t226325 = x_88002; invoke(t226325, NM(136), SITE(144557), nullptr, uint32_t(0)); });
}
}
if (less(b_88011, Value(0.05), 1)) {
{
(void)({ const Value t226326 = TX(70); set(x_88002, NM(130), t226326, SITE(144558)); t226326; });
Value hair_88025 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t226327 = get(self, NM(896), SITE(144559)); f48(t226327, 30.0, 1.15, 611.0, Value(function(w15610, "", 3, {b_88011, l_88007, k_88003, Value(y_88008), Value(R3_88009), hair_88025}, 2))); });
(void)({ const Value t226328 = hair_88025; ({ const Value t226329[] = {Value(function(w15611, "", 2, {b_88011, x_88002, k_88003}, 2))}; invoke(t226328, NM(12), SITE(144560), t226329, uint32_t(1)); }); });
(void)({ const Value t226330 = TX(647); set(x_88002, NM(130), t226330, SITE(144561)); t226330; });
}
}
return undefined;
}
// function 137075
Value w15619(const Call& c) { (void)c;     Value h4_88113 = c[0]; 
return ({ const Value t226601 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t226602[] = {Value(function(w15620, "", 1, {h4_88113}, 2))}; invoke(t226601, NM(41), SITE(144791), t226602, uint32_t(1)); }); });
}
// dry 137129
Value w15627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_88134 = get(self, NM(91), SITE(144893));
return ({ const Value t226706 = ({ const Value t226705 = get(self, NM(1167), SITE(144894)); truthy(t226705) ? t226705 : Value(!truthy(h4_88134)); }); truthy(t226706) ? t226706 : Value(!((((((less(get(h4_88134, NM(69), SITE(144895)), Value(0.02), 1) || less(get(h4_88134, NM(463), SITE(144896)), Value(0.05), 1)) || less(get(h4_88134, NM(2699), SITE(144897)), Value(0.02), 1)) || less(get(h4_88134, NM(2679), SITE(144898)), Value(0.02), 1)) || less(get(h4_88134, NM(1260), SITE(144899)), Value(0.02), 1)) || less(get(h4_88134, NM(1187), SITE(144900)), Value(0.1), 1)) || less(get(h4_88134, NM(237), SITE(144901)), Value((-4.0)), 0))); });
}
// function 137802
Value w15679(const Call& c) { (void)c;     Value l_88500 = c[0]; 
return get(l_88500, NM(18), SITE(145763));
}
// go4 138097
Value f15718(Value a2_88562, Value b_88563, double T4_88564, Value dt_88554) { 
double d_88565 = (num(b_88563) - num(a2_88562));
return ((std::fabs(d_88565) < 0.001) ? b_88563 : add(a2_88562, Value((d_88565 * (1.0 - std::exp(((-num(dt_88554)) / T4_88564)))))));
}
// hit 139540
Value w15836(const Call& c) { (void)c;     Value s2_88950 = c[0]; Value p_88951 = c[1]; 
return Value(less(Value(f4367(s2_88950)), p_88951, 0));
}
// function 140000
Value w15935(const Call& c) { (void)c;     Value q2_89142 = c[0]; 
return get(q2_89142, NM(500), SITE(147824));
}
// function 141148
Value w16113(const Call& c) { (void)c;     Value x_89464 = c[0]; 
return Value(!truthy(get(x_89464, NM(1784), SITE(148690))));
}
// function 142464
Value w16289(const Call& c) { (void)c;   const Value c2_89819 = c.fn->held_()[0]; const Value now3_89820 = c.fn->held_()[1]; const Value s2_89817 = c.fn->held_()[2];  Value p_89828 = c[0]; 
return ({ Value t231979 = get(p_89828, NM(99), SITE(150053)); f16286(t231979, get(p_89828, NM(86), SITE(150054)), c2_89819, now3_89820, s2_89817); });
}
// slip 142765
Value w16369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_90015 = c[0]; Value t_90016 = c[1]; 
const Value t232561 = get(self, NM(3283), SITE(150839)); needObject(t232561); Value S37_90017 = get(t232561, NM(616), SITE(150840)); Value r_90018 = get(S37_90017, NM(2158), SITE(150841)); Value run9_90019 = get(r_90018, NM(304), SITE(150842)); Value res_90020 = ({ const Value t232562 = self; ({ const Value t232563[] = {t_90016}; invoke(t232562, NM(2210), SITE(150843), t232563, uint32_t(1)); }); }); Value o_90021 = ({ const Value t232564 = self; ({ const Value t232565[] = {res_90020}; invoke(t232564, NM(1905), SITE(150844), t232565, uint32_t(1)); }); }); Value th_90022 = get(run9_90019, NM(1968), SITE(150845)); Value y_90023 = ({ const Value t232567 = ({ const Value t232566 = get(run9_90019, NM(1920), SITE(150846)); !truthy(t232566) ? t232566 : Value(!truthy(get(run9_90019, NM(59), SITE(150847)))); }); !truthy(t232567) ? t232567 : get(run9_90019, NM(1921), SITE(150848)); }); Value w_90024 = ({ const Value t232570 = o_90021; !truthy(t232570) ? t232570 : ({ Value t232569 = ({ Value t232568 = G.WHY_4354; element(t232568, get(o_90021, NM(1922), SITE(150849))); }); element(t232569, (truthy(get(o_90021, NM(231), SITE(150850))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r_90018, NM(2201), SITE(150851)))) {
(void)({ const Value t232571 = self; ({ const Value t232572[] = {r_90018, res_90020}; invoke(t232571, NM(390), SITE(150852), t232572, uint32_t(2)); }); });
}
(void)({ const Value t232620 = glue({TX(4381), (truthy(o_90021) ? (truthy(get(o_90021, NM(231), SITE(150854))) ? TX(3225) : glue({({ const Value t232573[] = {get(th_90022, NM(18), SITE(150853))}; call(G.h2_4352, undefined, t232573, uint32_t(1)); }), TX(14526)})) : (looseEqual(get(res_90020, NM(1919), SITE(150858)), null) ? TX(4368) : (less(get(res_90020, NM(1438), SITE(150857)), Value(0.0), 0) ? glue({({ const Value t232574[] = {get(res_90020, NM(1919), SITE(150855))}; call(G.f_4351, undefined, t232574, uint32_t(1)); }), TX(14527)}) : ({ const Value t232575[] = {get(res_90020, NM(1919), SITE(150856))}; call(G.f_4351, undefined, t232575, uint32_t(1)); })))), TX(14528), (truthy(o_90021) ? glue({TX(14529), w_90024, (truthy(({ const Value t232577 = regex(TX(14530), ""); ({ const Value t232578[] = {w_90024}; invoke(t232577, NM(186), SITE(150860), t232578, uint32_t(1)); }); })) ? glue({TX(183), ({ const Value t232576[] = {get(o_90021, NM(1923), SITE(150859))}; call(G.f_4351, undefined, t232576, uint32_t(1)); }), TX(2638)}) : TX(26)), TX(14531)}) : TX(26)), (truthy(({ const Value t232582 = get(get(S37_90017, NM(2184), SITE(150864)), NM(1017), SITE(150865)); !truthy(t232582) ? t232582 : Value((!looseEqual(get(res_90020, NM(1919), SITE(150866)), null) || less(get(res_90020, NM(1438), SITE(150867)), Value(0.0), 0))); })) ? ({ const Value t232580 = glue({TX(14532), ({ const Value t232579[] = {get(res_90020, NM(1438), SITE(150861)), Value(equal(get(run9_90019, NM(221), SITE(150862)), TX(3079)))}; call(G.startWord_4355, undefined, t232579, uint32_t(2)); }), TX(4446)}); ({ const Value t232581[] = {regex(TX(14533), ""), TX(26)}; invoke(t232580, NM(1497), SITE(150863), t232581, uint32_t(2)); }); }) : TX(26)), TX(14534), (truthy(th_90022) ? glue({TX(14535), ({ const Value t232583[] = {get(th_90022, NM(18), SITE(150868))}; call(G.h2_4352, undefined, t232583, uint32_t(1)); }), TX(14536)}) : TX(26)), TX(14537), (truthy(y_90023) ? ({ Value t232588 = ({ const Value t232584 = get(run9_90019, NM(1921), SITE(150869)); ({ const Value t232585[] = {Value(2.0)}; invoke(t232584, NM(145), SITE(150870), t232585, uint32_t(1)); }); }); f16371(TX(14106), t232588, ({ const Value t232586 = get(th_90022, NM(1921), SITE(150871)); ({ const Value t232587[] = {Value(2.0)}; invoke(t232586, NM(145), SITE(150872), t232587, uint32_t(1)); }); }), th_90022); }) : TX(26)), (truthy(({ const Value t232605 = ({ const Value t232602 = th_90022; !truthy(t232602) ? t232602 : Value(!truthy(y_90023)); }); !truthy(t232605) ? t232605 : Value((std::fabs(num(({ const Value t232603 = self; ({ const Value t232604[] = {run9_90019}; invoke(t232603, NM(822), SITE(150879), t232604, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t232601 = (less(({ const Value t232593 = self; ({ const Value t232594[] = {run9_90019}; invoke(t232593, NM(822), SITE(150875), t232594, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t232591 = ({ const Value t232589 = self; ({ const Value t232590[] = {run9_90019}; invoke(t232589, NM(822), SITE(150873), t232590, uint32_t(1)); }); }); ({ const Value t232592[] = {Value(2.0)}; invoke(t232591, NM(145), SITE(150874), t232592, uint32_t(1)); }); }) : TX(3155)); f16371(TX(14235), t232601, (less(({ const Value t232599 = self; ({ const Value t232600[] = {run9_90019}; invoke(t232599, NM(822), SITE(150878), t232600, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t232597 = Value((-num(({ const Value t232595 = self; ({ const Value t232596[] = {run9_90019}; invoke(t232595, NM(822), SITE(150876), t232596, uint32_t(1)); }); })))); ({ const Value t232598[] = {Value(2.0)}; invoke(t232597, NM(145), SITE(150877), t232598, uint32_t(1)); }); }) : TX(3155)), th_90022); }) : TX(26)), ({ Value t232610 = (truthy(({ const Value t232607 = get(res_90020, NM(1438), SITE(150881)); truthy(t232607) ? t232607 : Value(!looseEqual(get(res_90020, NM(1919), SITE(150882)), null)); })) ? ({ const Value t232606[] = {get(res_90020, NM(1438), SITE(150880))}; call(G.f_4351, undefined, t232606, uint32_t(1)); }) : TX(3155)); f16371(TX(14104), t232610, ({ const Value t232609 = th_90022; !truthy(t232609) ? t232609 : ({ const Value t232608[] = {get(th_90022, NM(1438), SITE(150883))}; call(G.f_4351, undefined, t232608, uint32_t(1)); }); }), th_90022); }), ({ Value t232614 = glue({TX(13347), ({ const Value t232611[] = {get(res_90020, NM(1919), SITE(150884))}; call(G.f_4351, undefined, t232611, uint32_t(1)); }), TX(14538)}); f16371(TX(14105), t232614, ({ const Value t232613 = th_90022; !truthy(t232613) ? t232613 : glue({TX(13347), ({ const Value t232612[] = {get(th_90022, NM(1919), SITE(150885))}; call(G.f_4351, undefined, t232612, uint32_t(1)); }), TX(14538)}); }), th_90022); }), (truthy(y_90023) ? ({ Value t232617 = ({ Value t232615 = get(res_90020, NM(1919), SITE(150886)); f16370(t232615, get(run9_90019, NM(1921), SITE(150887))); }); f16371(TX(14539), t232617, ({ Value t232616 = get(th_90022, NM(1919), SITE(150888)); f16370(t232616, get(th_90022, NM(1921), SITE(150889))); }), th_90022); }) : TX(26)), (truthy(({ const bool t232619 = !truthy(th_90022); !t232619 ? Value(t232619) : element(get(get(S37_90017, NM(304), SITE(150892)), NM(2200), SITE(150893)), 0.0); })) ? f16371(TX(14540), ({ const Value t232618[] = {element(element(get(get(S37_90017, NM(304), SITE(150890)), NM(2200), SITE(150891)), 0.0), 0.0)}; call(G.f_4351, undefined, t232618, uint32_t(1)); }), undefined, th_90022) : TX(26)), TX(14541)}); set(el2_90015, NM(2214), t232620, SITE(150894)); t232620; });
(void)({ const bool t232621 = false; set(el2_90015, NM(919), Value(t232621), SITE(150895)); t232621; });
(void)({ const bool t232622 = true; set(get(S37_90017, NM(304), SITE(150896)), NM(295), Value(t232622), SITE(150897)); t232622; });
return undefined;
}
// cover 143568
Value w16448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90174 = c[0]; Value V3_90175 = c[1]; const Value t233017 = c[2]; needObject(t233017); Value t233018 = get(t233017, NM(86), SITE(151340)); if (t233018.undef()) t233018 = Value(1.0); Value n3_90176 = t233018; Value paper2_90177 = get(t233017, NM(666), SITE(151341)); 
Value A3_90178 = ({ Value t233019 = G.ART_1119; element(t233019, get(self, NM(78), SITE(151342))); }); Value G14_90179 = get(self, NM(192), SITE(151343)); Value P14_90180 = ({ const Value t233020[] = {get(self, NM(78), SITE(151344))}; call(G.panes2_1121, undefined, t233020, uint32_t(1)); }); Value k_90181 = get(V3_90175, NM(107), SITE(151345)); Value tape2_90182 = (truthy(paper2_90177) ? TX(14562) : TX(14563)); Value p_90183 = ({ const Value t233021[] = {x_90174, k_90181}; construct(G.Pen4_3708, t233021, uint32_t(2)); });
(void)({ const Value t233022 = x_90174; invoke(t233022, NM(54), SITE(151346), nullptr, uint32_t(0)); });
(void)({ const Value t233023 = x_90174; ({ const Value t233024[] = {({ const Value t233025 = V3_90175; ({ const Value t233026[] = {get(get(self, NM(1153), SITE(151347)), NM(297), SITE(151348))}; invoke(t233025, NM(76), SITE(151349), t233026, uint32_t(1)); }); }), get(V3_90175, NM(33), SITE(151350))}; invoke(t233023, NM(153), SITE(151351), t233024, uint32_t(2)); }); });

(void)({ const Value t233027 = x_90174; ({ const Value t233028[] = {Value(1.0), Value((-1.0))}; invoke(t233027, NM(128), SITE(151352), t233028, uint32_t(2)); }); });
(void)({ const Value t233029 = x_90174; ({ const Value t233030[] = {k_90181, k_90181}; invoke(t233029, NM(128), SITE(151353), t233030, uint32_t(2)); }); });
if (truthy(P14_90180)) {
{
Value B8_90195 = get(P14_90180, NM(204), SITE(151354)); Value big3_90196 = ({ const Value t233031 = B8_90195; ({ const Value t233032[] = {Value(function(w16450, "", 3, {B8_90195}, 2)), Value(0.0)}; invoke(t233031, NM(473), SITE(151355), t233032, uint32_t(2)); }); });
(void)({ const Value t233033 = x_90174; invoke(t233033, NM(54), SITE(151356), nullptr, uint32_t(0)); });
(void)({ const Value t233034 = x_90174; ({ const Value t233035[] = {Value(0.01), Value(0.01)}; invoke(t233034, NM(128), SITE(151357), t233035, uint32_t(2)); }); });
(void)({ const Value t233036 = x_90174; ({ const Value t233037[] = {get(P14_90180, NM(202), SITE(151358))}; invoke(t233036, NM(254), SITE(151359), t233037, uint32_t(1)); }); });
(void)({ const Value t233038 = x_90174; ({ const Value t233039[] = {Value(100.0), Value(100.0)}; invoke(t233038, NM(128), SITE(151360), t233039, uint32_t(2)); }); });
(void)({ const Value t233040 = B8_90195; ({ const Value t233041[] = {Value(function(w16451, "", 2, {n3_90176, B8_90195, big3_90196, paper2_90177, p_90183}, 2))}; invoke(t233040, NM(12), SITE(151361), t233041, uint32_t(1)); }); });
(void)({ const Value t233042 = x_90174; invoke(t233042, NM(61), SITE(151362), nullptr, uint32_t(0)); });
if (less(n3_90176, Value(0.3), 1)) {
{
(void)({ const Value t233043 = x_90174; invoke(t233043, NM(54), SITE(151363), nullptr, uint32_t(0)); });
(void)({ const Value t233044 = x_90174; const Value t233046 = get(t233044, NM(151), SITE(151364)); const double t233047 = (num(t233046) * Jmin(1.0, ((num(n3_90176) * 1.4) - 0.4))); set(t233044, NM(151), Value(t233047), SITE(151365)); t233047; });
(void)({ const Value t233048 = x_90174; ({ const Value t233049[] = {Value(0.01), Value(0.01)}; invoke(t233048, NM(128), SITE(151366), t233049, uint32_t(2)); }); });
(void)({ const Value t233050 = tape2_90182; set(x_90174, NM(131), t233050, SITE(151367)); t233050; });
(void)({ const double t233051 = Jmax(3.0, (120.0 / num(k_90181))); set(x_90174, NM(135), Value(t233051), SITE(151368)); t233051; });
(void)({ const Value t233052 = x_90174; ({ const Value t233053[] = {get(P14_90180, NM(202), SITE(151369))}; invoke(t233052, NM(136), SITE(151370), t233053, uint32_t(1)); }); });
(void)({ const Value t233054 = x_90174; invoke(t233054, NM(61), SITE(151371), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t233055 = !truthy(P14_90180); t233055 ? Value(t233055) : get(G14_90179, NM(1140), SITE(151372)); }))) {
{
double w_90207 = Jmin(0.3, (num(get(G14_90179, NM(11), SITE(151373))) * 0.16)); double a2_90208 = (num(get(G14_90179, NM(1805), SITE(151374))) - w_90207); double b_90209 = Jmax(0.24, num(get(G14_90179, NM(503), SITE(151375)))); double h4_90210 = Jmax(0.24, (num(get(G14_90179, NM(401), SITE(151376))) * 0.34));
if (less(n3_90176, Value(0.4), 1)) {
{
(void)({ const Value t233056 = p_90183; ({ const Value t233057[] = {listed({listed({Value(a2_90208), Value(b_90209)}), listed({Value((a2_90208 + (2.0 * w_90207))), Value((b_90209 + 0.02))}), listed({Value(((a2_90208 + (2.0 * w_90207)) - 0.03)), Value((b_90209 + h4_90210))}), listed({Value((a2_90208 + 0.02)), Value(((b_90209 + h4_90210) + 0.02))})}), (truthy(paper2_90177) ? TX(14564) : TX(14565)), TX(14566), Value(0.008)}; invoke(t233056, NM(571), SITE(151377), t233057, uint32_t(4)); }); });
(void)({ const Value t233058 = x_90174; invoke(t233058, NM(54), SITE(151378), nullptr, uint32_t(0)); });
(void)({ const Value t233059 = x_90174; invoke(t233059, NM(132), SITE(151379), nullptr, uint32_t(0)); });
(void)({ const Value t233060 = x_90174; ({ const Value t233061[] = {Value(a2_90208), Value(b_90209), Value((2.0 * w_90207)), Value(h4_90210)}; invoke(t233060, NM(227), SITE(151380), t233061, uint32_t(4)); }); });
(void)({ const Value t233062 = x_90174; invoke(t233062, NM(254), SITE(151381), nullptr, uint32_t(0)); });
if (truthy(paper2_90177)) {
{
(void)f16449(Value(a2_90208), Value(b_90209), Value((a2_90208 + (2.0 * w_90207))), Value((b_90209 + h4_90210)), null, Value(0.0), paper2_90177, p_90183);
(void)({ const Value t233063 = p_90183; ({ const Value t233064[] = {Value((a2_90208 + 0.02)), Value((b_90209 + (h4_90210 * 0.42))), Value(((2.0 * w_90207) - 0.04)), Value((h4_90210 * 0.44)), TX(14564), Value(0.0)}; invoke(t233063, NM(97), SITE(151382), t233064, uint32_t(6)); }); });
(void)({ const Value t233065 = p_90183; ({ const Value t233066[] = {TX(14567), Value((a2_90208 + w_90207)), Value((b_90209 + (h4_90210 * 0.66))), Value((w_90207 * 0.3)), TX(13115)}; invoke(t233065, NM(93), SITE(151383), t233066, uint32_t(5)); }); });
(void)({ const Value t233067 = p_90183; ({ const Value t233068[] = {TX(14568), Value((a2_90208 + w_90207)), Value((b_90209 + (h4_90210 * 0.46))), Value((w_90207 * 0.27)), TX(13115)}; invoke(t233067, NM(93), SITE(151384), t233068, uint32_t(5)); }); });
}
}
(void)({ const Value t233069 = x_90174; invoke(t233069, NM(61), SITE(151385), nullptr, uint32_t(0)); });
for (Walk t233070(listed({listed({Value(a2_90208), Value((b_90209 + h4_90210))}), listed({Value(((a2_90208 + (2.0 * w_90207)) - 0.03)), Value(((b_90209 + h4_90210) - 0.02))})})); t233070.next();) { Value q2_90211 = t233070.now();
(void)({ const Value t233071 = p_90183; ({ const Value t233072[] = {element(q2_90211, 0.0), element(q2_90211, 1.0), Value(function(w16453, "", 1, {tape2_90182}, 2)), Value(0.7)}; invoke(t233071, NM(404), SITE(151386), t233072, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t233073 = get(A3_90178, NM(552), SITE(151387)); ({ const Value t233074[] = {Value(function(w16454, "", 2, {n3_90176, p_90183, paper2_90177}, 2))}; invoke(t233073, NM(12), SITE(151388), t233074, uint32_t(1)); }); });
(void)({ const Value t233075 = x_90174; invoke(t233075, NM(61), SITE(151389), nullptr, uint32_t(0)); });
return undefined;
}
// things 144067
Value w16541(const Call& c) { Globals& G = *now_; (void)c;      
return G.things16_4474;
}
// soles 144118
Value w16553(const Call& c) { (void)c;     Value x_90388 = c[0]; Value t_90389 = c[1]; Value t233462 = c[2]; if (t233462.undef()) t233462 = Value(0.0); Value pull2_90390 = t233462; 
return Value(function(w16554, "", 1, {x_90388, pull2_90390}, 2));
}
// under7 144378
Value w16574(const Call& c) { Globals& G = *now_; (void)c;     Value p_90450 = c[0]; Value t233687 = c[1]; if (t233687.undef()) t233687 = Value(object()); Value s2_90451 = t233687; 
(void)({ const Value t233688 = p_90450; ({ const Value t233689[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t233688, NM(281), SITE(151856), t233689, uint32_t(3)); }); });
(void)({ const Value t233690 = p_90450; ({ const Value t233691[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(13046)}; invoke(t233690, NM(97), SITE(151857), t233691, uint32_t(5)); }); });
for (Walk t233692(listed({Value(0.12), Value(0.62)})); t233692.next();) { Value a2_90453 = t233692.now();
(void)({ const Value t233693 = p_90450; ({ const Value t233694[] = {a2_90453, Value(0.05), Value(0.05), G.IRON_4441}; invoke(t233693, NM(80), SITE(151858), t233694, uint32_t(4)); }); });
}
Value c2_90452 = ({ const Value t233695 = get(s2_90451, NM(99), SITE(151859)); truthy(t233695) ? t233695 : TX(14637); });
(void)({ const Value t233696 = p_90450; ({ const Value t233697[] = {TX(14638), ({ const Value t233698 = p_90450; ({ const Value t233699[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(14639)}), listed({Value(1.0), c2_90452})}; invoke(t233698, NM(192), SITE(151860), t233699, uint32_t(6)); }); })}; invoke(t233696, NM(755), SITE(151861), t233697, uint32_t(2)); }); });
(void)({ const Value t233700[] = {p_90450, listed({TX(14640), TX(14641), TX(14642)})}; call(G.folds_4450, undefined, t233700, uint32_t(2)); });
if (truthy(get(s2_90451, NM(1717), SITE(151862)))) {
(void)({ const Value t233701 = p_90450; ({ const Value t233702[] = {Value(0.4), Value(0.4), Value(function(w16575, "", 1, {s2_90451}, 2)), Value((-0.05))}; invoke(t233701, NM(404), SITE(151863), t233702, uint32_t(4)); }); });
}
return undefined;
}
// function 144836
Value w16612(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90568 = c.fn->held_()[0];  Value p_90569 = c[0]; 
return ({ const Value t234010[] = {p_90569, get(c2_90568, NM(93), SITE(152061)), get(c2_90568, NM(81), SITE(152062))}; call(G.stove_4447, undefined, t234010, uint32_t(3)); });
}
// act 145268
Value w16721(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_6059;
}
// function 145781
Value w16785(const Call& c) { (void)c;   const Value r_90904 = c.fn->held_()[0]; const Value c2_90898 = c.fn->held_()[1]; Box* n3_90902 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_90907 = c[0]; 
return ({ const Value t234833 = p_90907; ({ const Value t234834[] = {Value(0.0), Value(0.0), Value(function(w16786, "", 1, {r_90904}, 2)), ({ double t234837 = ({ Value t234836 = get(c2_90898, NM(93), SITE(152764)); (num(t234836) * (1.4 + (1.2 * num(({ const Value t234835[] = {Value(3.0)}; call(r_90904, undefined, t234835, uint32_t(1)); }))))); }); add(Value(t234837), n3_90902->v); })}; invoke(t234833, NM(404), SITE(152765), t234834, uint32_t(4)); }); });
}
// function 146482
Value w16861(const Call& c) { (void)c;   const Value c2_91091 = c.fn->held_()[0];  Value p_91092 = c[0]; 
(void)({ const Value t235412 = p_91092; ({ const Value t235413[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(197), Value(1.0), Value(0.012)}; invoke(t235412, NM(97), SITE(153129), t235413, uint32_t(7)); }); });
if (truthy(get(get(c2_91091, NM(81), SITE(153130)), NM(3683), SITE(153131)))) {
{
Value d_91093 = ({ const Value t235414 = get(get(c2_91091, NM(81), SITE(153132)), NM(2087), SITE(153133)); truthy(t235414) ? t235414 : construct(global(NM(486), SITE(153134)), nullptr, uint32_t(0)); });
(void)({ const Value t235415 = p_91092; ({ const Value t235416[] = {glue({({ const Value t235417 = d_91093; invoke(t235417, NM(1272), SITE(153135), nullptr, uint32_t(0)); }), TX(102), ({ const Value t235419 = Value(toStr(({ const Value t235418 = d_91093; invoke(t235418, NM(1273), SITE(153136), nullptr, uint32_t(0)); }))); ({ const Value t235420[] = {Value(2.0), TX(33)}; invoke(t235419, NM(955), SITE(153137), t235420, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(14866)}; invoke(t235415, NM(93), SITE(153138), t235416, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_91091, NM(93), SITE(153139))), 1.2) < 0.7)) {
(void)({ const Value t235421 = p_91092; ({ const Value t235422[] = {TX(14867), Value(0.08), Value(0.022), Value(0.05), TX(14866)}; invoke(t235421, NM(93), SITE(153140), t235422, uint32_t(5)); }); });
}
}
return undefined;
}
// function 147100
Value w16969(const Call& c) { (void)c;     Value p2_91352 = c[0]; 
return ({ const Value t236237 = p2_91352; ({ const Value t236238[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4167), Value(0.0)}; invoke(t236237, NM(571), SITE(153686), t236238, uint32_t(3)); }); });
}
// function 147163
Value w16978(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_91384 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_91387 = c[0]; 
(void)({ const Value t236330 = p_91387; ({ const Value t236331[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t236332 = listed({TX(3851), TX(2398), TX(3561), TX(3852), TX(2505)}); element(t236332, Jmod(num(n3_91384->v), 5.0)); }), G.INK14_4563, Value(0.06)}; invoke(t236330, NM(97), SITE(153754), t236331, uint32_t(7)); }); });
(void)({ const Value t236333 = p_91387; ({ const Value t236334[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t236335 = listed({TX(3853), TX(3854), TX(3543)}); element(t236335, Jmod(num(n3_91384->v), 3.0)); }), G.INK14_4563, Value(0.01)}; invoke(t236333, NM(80), SITE(153755), t236334, uint32_t(6)); }); });
(void)({ const Value t236336 = p_91387; ({ const Value t236337[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t236338 = listed({TX(5772), TX(14968), TX(4030)}); element(t236338, Jmod(num(n3_91384->v), 3.0)); }), Value(0.06)}; invoke(t236336, NM(146), SITE(153756), t236337, uint32_t(7)); }); });
if (equal(n3_91384->v, Value(4.0))) {
(void)({ const Value t236339 = p_91387; ({ const Value t236340[] = {Value(0.02), Value(0.54), Value(function(w16979, "", 1, {}, 2))}; invoke(t236339, NM(404), SITE(153757), t236340, uint32_t(3)); }); });
}
return undefined;
}
// at 148861
Value w17110(const Call& c) { (void)c;   const Value w_91746 = c.fn->held_()[0]; const double way2_91745 = num(c.fn->held_()[1]); const Value t1_91747 = c.fn->held_()[2]; const Value P14_91744 = c.fn->held_()[3]; const Value c2_91743 = c.fn->held_()[4];  Value t_91748 = c[0]; 
Value m3_91749 = ({ const Value t237005 = w_91746; ({ const Value t237006[] = {t_91748}; invoke(t237005, NM(6), SITE(154154), t237006, uint32_t(1)); }); }); bool got_91750 = ((way2_91745 == 0.0) ? less(t_91748, add(t1_91747, Value(4.4)), 1) : ((way2_91745 == 1.0) ? less(t_91748, ({ Value t237008 = add(t1_91747, Value(5.4)); add(t237008, Value((({ Value t237007 = add(get(P14_91744, NM(97), SITE(154155)), Value(0.52)); (num(t237007) - num(get(P14_91744, NM(420), SITE(154156)))); }) / 1.15))); }), 1) : less(t_91748, ({ Value t237010 = add(t1_91747, Value(4.0)); add(t237010, Value((({ double t237009 = (num(get(P14_91744, NM(99), SITE(154157))) - 0.4); (t237009 - num(get(P14_91744, NM(420), SITE(154158)))); }) / 1.15))); }), 1)));
if (got_91750) {
(void)({ const Value t237011 = TX(1107); set(m3_91749, NM(10), t237011, SITE(154159)); t237011; });
}
return made(SHAPE(2341), {m3_91749, ({ Obj* t237012 = object(3); t237012->put(NM(3650), Value(((way2_91745 == 1.0) && less(t_91748, Value(5.0), 1)))); t237012->put(NM(3652), Value((((way2_91745 == 1.0) && less(t_91748, add(t1_91747, Value(5.0)), 1)) && less(t_91748, add(t1_91747, Value(12.0)), 0)))); copyInto(t237012, (((way2_91745 == 1.0) && !got_91750) ? made(SHAPE(749), {TX(495)}) : Value(0.0))); Value{t237012}; }), (((way2_91745 == 2.0) && !got_91750) ? listed({Value(function(w17111, "", 1, {P14_91744, c2_91743}, 2))}) : Value(array()))});
}
// function 149056
Value w17175(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91931 = c[0]; 
return ({ const Value t237450[] = {p3_91931, Value(0.17), TX(3466)}; call(G.spanner_3742, undefined, t237450, uint32_t(3)); });
}
// function 149189
Value w17221(const Call& c) { (void)c;      
return Value(1.0);
}
// stop 149488
Value w17256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t238020 = null; set(self, NM(1607), t238020, SITE(155007)); t238020; });
for (Walk t238021(({ Arr* t238022 = array(1); spread(t238022, ({ const Value t238023 = get(self, NM(171), SITE(155008)); invoke(t238023, NM(415), SITE(155009), nullptr, uint32_t(0)); })); Value{t238022}; })); t238021.next();) { Value w_92137 = t238021.now();
(void)({ const Value t238024 = self; ({ const Value t238025[] = {w_92137}; invoke(t238024, NM(2242), SITE(155010), t238025, uint32_t(1)); }); });
}
return undefined;
}
// quiet2 149516
Value w17258(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t238027[] = {G.soon_4672}; call(global(NM(1219), SITE(155013)), undefined, t238027, uint32_t(1)); });
(void)(G.until_4671 = Value(0.0));
(void)({ const Value t238028 = G.voice2_4670; invoke(t238028, NM(912), SITE(155014), nullptr, uint32_t(0)); });
return undefined;
}
// function 149654
Value w17270(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_92152 = c.fn->held_()[0];  Value e_92153 = c[0]; 
(void)({ const Value t238092 = get(self, NM(1690), SITE(155083)); ({ const Value t238093[] = {id_92152}; invoke(t238092, NM(471), SITE(155084), t238093, uint32_t(1)); }); });
(void)({ const Value t238095 = add(({ const Value t238094 = global(NM(486), SITE(155085)); invoke(t238094, NM(907), SITE(155086), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1520), t238095, SITE(155087)); t238095; });
(void)({ const Value t238096 = global(NM(2151), SITE(155088)); ({ const Value t238097[] = {TX(15069), e_92153}; invoke(t238096, NM(58), SITE(155089), t238097, uint32_t(2)); }); });
return undefined;
}
// function 150633
Value w17434(const Call& c) { (void)c;   const Value room7_92636 = c.fn->held_()[0];  Value b_92637 = c[0]; 
return ({ const Value t239880 = b_92637; ({ const Value t239881[] = {TX(4452), Value(equal(get(get(b_92637, NM(2224), SITE(156848)), NM(392), SITE(156849)), room7_92636))}; invoke(t239880, NM(2217), SITE(156850), t239881, uint32_t(2)); }); });
}
// carton 150835
Value w17468(const Call& c) { (void)c;     Value p_92733 = c[0]; Value x_92734 = c[1]; Value y_92735 = c[2]; Value w_92736 = c[3]; Value h4_92737 = c[4]; Value s2_92738 = c[5]; 
return ({ const Value t240129 = p_92733; ({ const Value t240130[] = {x_92734, y_92735, Value(function(w17469, "", 1, {w_92736, h4_92737, s2_92738}, 2))}; invoke(t240129, NM(404), SITE(157097), t240130, uint32_t(3)); }); });
}
// function 150874
Value w17478(const Call& c) { Globals& G = *now_; (void)c;     Value p2_92756 = c[0]; 
(void)({ const Value t240174 = p2_92756; ({ const Value t240175[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4028), G.INK15_4707, Value(0.02)}; invoke(t240174, NM(97), SITE(157122), t240175, uint32_t(7)); }); });
(void)({ const Value t240176 = p2_92756; ({ const Value t240177[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(15150), G.INK15_4707, Value(0.01)}; invoke(t240176, NM(97), SITE(157123), t240177, uint32_t(7)); }); });
return undefined;
}
// function 150965
Value w17501(const Call& c) { Globals& G = *now_; (void)c;     Value p3_92818 = c[0]; 
return ({ const Value t240257 = p3_92818; ({ const Value t240258[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_4720, G.INK15_4707, Value(0.005)}; invoke(t240257, NM(97), SITE(157194), t240258, uint32_t(7)); }); });
}
// leave 152374
Value w17695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t241989 = self; invoke(t241989, NM(1971), SITE(158308), nullptr, uint32_t(0)); });
(void)({ Value t241991; t241991 = ({ const Value t241992 = self; const Value t241993 = get(t241992, NM(69), SITE(158309)); if (t241993.none()) goto L241990; call(t241993, t241992, nullptr, uint32_t(0)); }); L241990: t241991; });
(void)({ const Value t241994 = null; set(self, NM(69), t241994, SITE(158310)); t241994; });
(void)({ const Value t241995 = null; set(self, NM(171), t241995, SITE(158311)); t241995; });
(void)({ const Value t241996 = Value(object()); set(self, NM(3740), t241996, SITE(158312)); t241996; });
return undefined;
}
// function 152747
Value w17723(const Call& c) { (void)c;   const Value q2_93641 = c.fn->held_()[0]; const Value c2_93644 = c.fn->held_()[1];  Value p2_93658 = c[0]; 
return ({ const Value t242640 = q2_93641; ({ const Value t242641[] = {p2_93658, c2_93644}; invoke(t242640, NM(757), SITE(158987), t242641, uint32_t(2)); }); });
}
// plant 152835
Value w17728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242718 = self; needObject(t242718); Value x_93714 = get(t242718, NM(0), SITE(159057)); Value L2_93715 = get(t242718, NM(190), SITE(159058)); Value T4_93716 = get(t242718, NM(798), SITE(159059)); Value P14_93717 = get(L2_93715, NM(2491), SITE(159060)); Value r_93718 = get(L2_93715, NM(392), SITE(159061)); Value p_93719 = ({ const Value t242719[] = {x_93714, r_93718}; construct(G.Pen5_4812, t242719, uint32_t(2)); });
(void)({ const Value t242720 = p_93719; ({ const Value t242721[] = {Value(({ Value t242724 = ({ Value t242722 = get(P14_93717, NM(0), SITE(159062)); add(t242722, get(P14_93717, NM(32), SITE(159063))); }); (num(t242724) - (num(r_93718) * (({ Value t242723 = get(get(L2_93715, NM(2491), SITE(159064)), NM(32), SITE(159065)); less(t242723, Value((num(get(get(L2_93715, NM(2491), SITE(159066)), NM(155), SITE(159067))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t242726 = ({ Value t242725 = get(P14_93717, NM(33), SITE(159068)); add(t242725, get(P14_93717, NM(155), SITE(159069))); }); add(t242726, Value((num(r_93718) * 0.046))); }), Value(function(w17729, "", 1, {T4_93716}, 2))}; invoke(t242720, NM(6), SITE(159070), t242721, uint32_t(3)); }); });
return undefined;
}
// constructor 153382
Value w17817(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_94051 = c[0]; 
(void)({ const Value t243440[] = {app_94051, TX(15531), listed({TX(674), TX(932), TX(654), TX(4120), TX(4115)})}; superCall(self, c.fn, t243440, uint32_t(3), fresh); });
return self;
}
// f3 153869
Value f17883(Value s2_94341, Value a2_94329, double e_94336, double v_94337, Value b_94330) { 
double z_94342 = (1.0 - std::exp(((-3.1) * num(s2_94341))));
return listed({add(a2_94329, Value(((std::cos(e_94336) * v_94337) * z_94342))), Value(({ Value t244205 = add(b_94330, Value(((std::sin(e_94336) * v_94337) * z_94342))); (num(t244205) - ((0.34 * num(s2_94341)) * num(s2_94341))); }))});
}
// heardcard 154358
Value w17948(const Call& c) { (void)c;     Value q2_94621 = c[0]; 
return made(SHAPE(2497), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3061), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(674), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(674), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4307), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w17949, "back", 1, {}, 2)), Value(function(w17951, "live", 2, {}, 2))});
}
// live 154731
Value w18015(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94781 = c.fn->held_()[0];  Value p_94782 = c[0]; Value t_94783 = c[1]; 
double a2_94784 = 3.9;
bool up6_94785 = (less(t_94783, Value(3.8), 1) && less(t_94783, Value(7.4), 0)); bool big3_94786 = less(({ const Value t245268[] = {get(q2_94781, NM(815), SITE(160532))}; call(G.long2_4898, undefined, t245268, uint32_t(1)); }), Value(6.0), 1);
if (big3_94786) {
(void)f18016(q2_94781, p_94782, a2_94784);
}
(void)({ const Value t245269 = p_94782; ({ const Value t245270[] = {Value((big3_94786 ? 4.7 : ({ double t245273 = (a2_94784 + (num(({ const Value t245271[] = {get(q2_94781, NM(815), SITE(160533))}; call(G.long2_4898, undefined, t245271, uint32_t(1)); })) / 2.0)); (t245273 - (less(({ const Value t245272[] = {get(q2_94781, NM(815), SITE(160534))}; call(G.long2_4898, undefined, t245272, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w18017, "", 1, {t_94783, Value(up6_94785)}, 2))}; invoke(t245269, NM(404), SITE(160535), t245270, uint32_t(3)); }); });
if (!big3_94786) {
(void)f18016(q2_94781, p_94782, a2_94784);
}
return undefined;
}
// function 155413
Value w18143(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_95090 = c[0]; 
(void)({ const Value t246204 = ({ const Value t246202 = self; ({ const Value t246203[] = {id_95090}; invoke(t246202, NM(3367), SITE(161008), t246203, uint32_t(1)); }); }); set(self, NM(81), t246204, SITE(161009)); t246204; });
(void)({ const Value t246205 = self; invoke(t246205, NM(54), SITE(161010), nullptr, uint32_t(0)); });
(void)({ const Value t246206 = self; ({ const Value t246207[] = {TX(2713)}; invoke(t246206, NM(3758), SITE(161011), t246207, uint32_t(1)); }); });
return undefined;
}
// function 155854
Value w18240(const Call& c) { (void)c;     Value f3_95281 = c[0]; 
return Value(!equal(element(f3_95281, 0.0), TX(3361)));
}
// function 156006
Value w18303(const Call& c) { (void)c;     Value r_95417 = c[0]; 
return ({ const Value t247485 = r_95417; invoke(t247485, NM(1221), SITE(162381), nullptr, uint32_t(0)); });
}
// nosOn 156672
Value w18350(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S36_4966, NM(898), SITE(162719)), NM(1983), SITE(162720)), NM(1918), SITE(162721)), Value(0.0), 1) && !truthy(call(G.off2_5043, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S36_4966, NM(988), SITE(162722)), TX(15)) && equal(call(G.phase_5058, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// atLine 156987
Value w18421(const Call& c) { Globals& G = *now_; (void)c;     Value e_95528 = c[0]; 
Value r_95529 = (((equal(get(G.S36_4966, NM(288), SITE(162940)), TX(2607)) || equal(get(G.S36_4966, NM(288), SITE(162941)), TX(15))) && !truthy(({ const Value t248098 = e_95528; ({ const Value t248099[] = {TX(16216)}; invoke(t248098, NM(3300), SITE(162942), t248099, uint32_t(1)); }); }))) ? ({ const Value t248097 = ({ const Value t248096[] = {TX(4359)}; call(G.__4939, undefined, t248096, uint32_t(1)); }); invoke(t248097, NM(36), SITE(162939), nullptr, uint32_t(0)); }) : null);
(void)({ Value t248103 = get(e_95528, NM(46), SITE(162946)); ({ const Value t248102 = ({ const Value t248100 = get(get(e_95528, NM(46), SITE(162943)), NM(3781), SITE(162944)); ({ const Value t248101[] = {regex(TX(16217), "g"), TX(26)}; invoke(t248100, NM(1497), SITE(162945), t248101, uint32_t(2)); }); }); set(t248103, NM(3781), t248102, SITE(162947)); t248102; }); });
if (truthy(({ Value t248105; t248105 = ({ const Value t248106 = r_95529; if (t248106.none()) goto L248104; get(t248106, NM(51), SITE(162948)); }); L248104: t248105; }))) {
{
(void)({ Value t248109 = get(e_95528, NM(46), SITE(162951)); ({ const Value t248108 = add(Value(Jround(num(({ Value t248107 = get(r_95529, NM(37), SITE(162949)); add(t248107, Value((num(get(r_95529, NM(51), SITE(162950))) / 2.0))); })))), TX(31)); set(t248109, NM(37), t248108, SITE(162952)); t248108; }); });
(void)({ const Value t248110 = TX(1426); set(get(e_95528, NM(46), SITE(162953)), NM(38), t248110, SITE(162954)); t248110; });
(void)({ Value t248113 = get(e_95528, NM(46), SITE(162957)); ({ const Value t248112 = add(Value(Jround((({ Value t248111 = global(NM(35), SITE(162955)); (num(t248111) - num(get(r_95529, NM(1756), SITE(162956)))); }) + 1.0))), TX(31)); set(t248113, NM(1756), t248112, SITE(162958)); t248112; }); });
}
}
return undefined;
}
// function 157975
Value w18653(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still10_5149, undefined, nullptr, uint32_t(0))) ? ({ const Value t249178[] = {Value(1.0)}; call(G.next2_5059, undefined, t249178, uint32_t(1)); }) : ({ const Value t249180 = ({ const bool t249179 = equal(get(G.S36_4966, NM(288), SITE(163935)), TX(2607)); !t249179 ? Value(t249179) : get(G.tour_5129, NM(2236), SITE(163936)); }); !truthy(t249180) ? t249180 : call(G.togDemo_5079, undefined, nullptr, uint32_t(0)); }));
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)f135, "waterface.js:8 lane"},
{(const void*)f265, "road.js:86 plain11"},
{(const void*)f266, "road.js:89 high4"}, {(const void*)w266, "road.js:89 high4"},
{(const void*)w292, "road.js:138 function"},
{(const void*)f314, "road.js:24 kind3"},
{(const void*)f355, "road.js:166 height"}, {(const void*)w355, "road.js:166 height"},
{(const void*)f368, "road.js:187 of2"}, {(const void*)w368, "road.js:187 of2"},
{(const void*)f427, "roadcars.js:91 drawVehicle"},
{(const void*)f451, "massif.js:7 r"},
{(const void*)f461, "lampmap.js:6 dipped"},
{(const void*)f494, "figure.js:187 rect"},
{(const void*)w664, "wildkin.js:100 function"},
{(const void*)w895, "stationlocal.js:93 function"},
{(const void*)g911, "stationlocal.js:109 function"}, {(const void*)w911, "stationlocal.js:109 function"},
{(const void*)w1040, "stationwild.js:19 function"},
{(const void*)w1044, "stationwild.js:19 function"},
{(const void*)w1337, "stationmoon.js:20 function"},
{(const void*)w1550, "carart.js:1299 function"},
{(const void*)w1565, "carart.js:1343 function"},
{(const void*)w1613, "carart.js:1453 function"},
{(const void*)w1640, "roadcut.js:37 function"},
{(const void*)f1672, "roadpaint.js:17 put5"},
{(const void*)w1673, "roadpaint.js:18 function"},
{(const void*)w1822, "weather.js:186 function"},
{(const void*)f1916, "roadview.js:343 end"},
{(const void*)w1924, "roadview.js:355 function"},
{(const void*)w1998, "roadview.js:488 tone"},
{(const void*)w2074, "roadview.js:642 tone"},
{(const void*)f2144, "roadview.js:252 slipNear"},
{(const void*)f2292, "nevadaview.js:139 googie"},
{(const void*)w2331, "nevadaland.js:64 function"},
{(const void*)f2341, "nevadaland.js:86 Yb"},
{(const void*)f2453, "africahouses.js:31 kraalRing"},
{(const void*)w2495, "africaview.js:109 function"},
{(const void*)w2582, "asiaview.js:128 function"},
{(const void*)w2744, "floridaview.js:81 function"},
{(const void*)f2842, "floridacity.js:28 r"},
{(const void*)f2922, "mooncity.js:66 t"},
{(const void*)f2933, "mooncity.js:95 P14"}, {(const void*)w2933, "mooncity.js:95 P14"},
{(const void*)f3019, "mooncity.js:179 y"},
{(const void*)f3044, "mooncity.js:199 P14"},
{(const void*)f3103, "moonsky.js:56 fb2"},
{(const void*)w3159, "mooncars.js:31 function"},
{(const void*)f3190, "dreamview.js:54 trail2"}, {(const void*)w3190, "dreamview.js:54 trail2"},
{(const void*)f3285, "japantokyo.js:75 slimtower"},
{(const void*)f3320, "japantokyo.js:141 oldshop_"}, {(const void*)w3320, "japantokyo.js:141 oldshop_"},
{(const void*)f3390, "japantowns.js:22 gate2"},
{(const void*)f3409, "japansights.js:18 store3"},
{(const void*)f3564, "form3.js:17 solid3"},
{(const void*)f3575, "form3.js:44 depth"},
{(const void*)w3615, "form3.js:132 function"},
{(const void*)f3618, "form3.js:135 p"},
{(const void*)f3876, "solid.js:18 deep4"},
{(const void*)f3904, "solid.js:43 soft9"},
{(const void*)w3914, "solid.js:49 function"},
{(const void*)w4012, "solid.js:120 function"},
{(const void*)w4079, "traffic.js:519 function"},
{(const void*)w4146, "shopwrecks.js:31 function"},
{(const void*)w4203, "order.js:13 function"},
{(const void*)w4321, "builder.js:40 engine"},
{(const void*)w4324, "builder.js:41 function"},
{(const void*)w4338, "builder.js:54 sellengine"},
{(const void*)w4365, "builder.js:136 stepOf"},
{(const void*)w4378, "career.js:170 function"},
{(const void*)f4508, "career.js:695 nextRun"},
{(const void*)f4509, "career.js:701 settle2"},
{(const void*)w4545, "career.js:816 build"},
{(const void*)w4578, "career.js:843 function"},
{(const void*)f4869, "shophome.js:53 at11"},
{(const void*)w4944, "shopshed.js:121 at"},
{(const void*)f5197, "shopacts.js:94 bottle"},
{(const void*)w5224, "shopacts.js:158 view"},
{(const void*)f5367, "main.js:62 loadCar"},
{(const void*)w5575, "units.js:21 dec"},
{(const void*)w5634, "draw.js:159 setCar"},
{(const void*)w5736, "dials2.js:103 function"},
{(const void*)w5761, "dials2.js:179 max"},
{(const void*)w5764, "dials2.js:186 function"},
{(const void*)w5860, "dials2.js:416 live"},
{(const void*)w5958, "dials.js:184 back"},
{(const void*)w5978, "dials.js:247 up"},
{(const void*)w5996, "dials.js:282 live"},
{(const void*)w6052, "dials.js:367 live"},
{(const void*)w6136, "puff.js:3 make"},
{(const void*)w6139, "sightnames.js:48 function"},
{(const void*)w6197, "water.js:44 constructor"},
{(const void*)w6203, "water.js:57 function"},
{(const void*)w6231, "germanyview.js:7 pane"},
{(const void*)w6320, "germanydom.js:36 oldfront"},
{(const void*)w6505, "germanysights.js:77 function"},
{(const void*)w6732, "germanylittles.js:118 scouts"},
{(const void*)w6829, "roadhorn.js:67 function"},
{(const void*)w6845, "roadfast.js:13 wait"},
{(const void*)w6873, "roadfast.js:69 end"},
{(const void*)w6935, "roadroom.js:16 z"},
{(const void*)w6952, "roadroom.js:56 function"},
{(const void*)w6961, "roadhand.js:14 y"},
{(const void*)w7111, "figure.js:75 cuffing"},
{(const void*)w7133, "figure.js:97 wai"},
{(const void*)w7188, "fauna.js:111 foot_"},
{(const void*)w7207, "wildkin.js:89 at2"},
{(const void*)w7242, "roadside.js:42 g"},
{(const void*)w7280, "roadyard.js:14 tarmac"},
{(const void*)w7401, "roadstop.js:180 function"},
{(const void*)g7483, "stationplays.js:72 function"}, {(const void*)w7483, "stationplays.js:72 function"},
{(const void*)w7531, "stationplays.js:101 function"},
{(const void*)g7551, "stationplays.js:112 function"}, {(const void*)w7551, "stationplays.js:112 function"},
{(const void*)g7588, "stationlife.js:45 step3"}, {(const void*)w7588, "stationlife.js:45 step3"},
{(const void*)w7601, "stationlife.js:71 constructor"},
{(const void*)w7613, "stationlife.js:85 put"},
{(const void*)w7659, "stationlife.js:137 run"},
{(const void*)w7737, "stationlife.js:222 toner"},
{(const void*)w7803, "stationlife.js:260 fight"},
{(const void*)w7842, "africabeasts.js:78 function"},
{(const void*)w7853, "roadherd.js:20 reach"},
{(const void*)w7901, "paint.js:76 function"},
{(const void*)w7924, "carvents.js:37 split"},
{(const void*)w8021, "roadage.js:57 look"},
{(const void*)w8207, "weather.js:33 film"},
{(const void*)w8288, "wild.js:91 function"},
{(const void*)w8294, "wild.js:98 snowman"},
{(const void*)w8336, "weatherview.js:52 veilOver"},
{(const void*)w8382, "weatherview.js:145 more"},
{(const void*)w8413, "light.js:141 lampAt"},
{(const void*)w8415, "light.js:144 stutter"},
{(const void*)f8467, "roadview.js:96 at11"},
{(const void*)w8478, "roadview.js:108 scrub"},
{(const void*)w8519, "alpssights.js:25 scree"},
{(const void*)w8560, "alpssights.js:91 function"},
{(const void*)w8603, "alpsvillage.js:49 foot3"},
{(const void*)w8672, "alpsregions.js:5 day2"},
{(const void*)w8709, "alpslittles.js:15 netboats"},
{(const void*)w8867, "nevadaview.js:225 function"},
{(const void*)w8893, "nevadaview.js:263 longhorns"},
{(const void*)w8901, "nevadaview.js:269 tortoise"},
{(const void*)w8979, "nevadaland.js:31 aspen"},
{(const void*)w9002, "nevadaland.js:139 function"},
{(const void*)w9069, "lap.js:11 duster"},
{(const void*)w9139, "nevadasights.js:81 function"},
{(const void*)w9178, "nevadasights.js:128 function"},
{(const void*)w9270, "nevadalittles.js:74 balloons"},
{(const void*)w9302, "nevadalittles.js:112 muledeer"},
{(const void*)w9325, "nevadalittles.js:137 weatherballoon"},
{(const void*)w9438, "nevada.js:7 plain2"},
{(const void*)w9440, "nevada.js:22 snow"},
{(const void*)w9457, "africaplants.js:7 cushion"},
{(const void*)w9470, "africaplants.js:19 gum"},
{(const void*)w9500, "africaplants.js:32 function"},
{(const void*)w9513, "africahouses.js:6 day10"},
{(const void*)w9532, "africalittles.js:17 basin"},
{(const void*)w9594, "africalittles.js:65 function"},
{(const void*)w9664, "africaview.js:32 function"},
{(const void*)f9706, "africaview.js:70 q2"},
{(const void*)f9730, "africaview.js:160 under9"},
{(const void*)w9785, "africamarket.js:23 function"},
{(const void*)w9834, "asiaview.js:9 dayOf"},
{(const void*)w9881, "asiaview.js:67 add3"},
{(const void*)w9906, "asiaview.js:229 graves"},
{(const void*)w9907, "asiaview.js:231 kilns"},
{(const void*)w10199, "africaplaces.js:180 function"},
{(const void*)w10255, "africa.js:24 scarp"},
{(const void*)w10321, "asiabazaar.js:19 function"},
{(const void*)f10369, "asiabazaar.js:72 roof4"},
{(const void*)w10441, "floridaview.js:24 baldcypress"},
{(const void*)w10519, "floridaview.js:196 balloons"},
{(const void*)w10539, "floridaview.js:221 swimmer"},
{(const void*)f10618, "floridaview.js:351 mat5"},
{(const void*)w10631, "floridaplaces.js:16 grid"},
{(const void*)f10814, "floridacity.js:23 r"},
{(const void*)w10826, "floridacity.js:44 function"},
{(const void*)w10836, "florida.js:5 day15"},
{(const void*)w10858, "florida.js:46 function"},
{(const void*)w10885, "florida.js:93 species"},
{(const void*)w10931, "moonplace.js:28 function"},
{(const void*)w11003, "moontown.js:15 door2"},
{(const void*)w11048, "moontown.js:72 lamp4"},
{(const void*)w11137, "mooncity.js:127 PX"},
{(const void*)w11354, "dreamview.js:186 rocks"},
{(const void*)w11361, "dream.js:6 N33"},
{(const void*)w11362, "dream.js:6 S11"},
{(const void*)w11456, "japankit.js:120 snowOn2"},
{(const void*)w11491, "japantokyo.js:150 pair"},
{(const void*)w11586, "japanplaces.js:61 fishharbour"},
{(const void*)w11700, "japanlittles.js:91 deliveryman"},
{(const void*)w11722, "japanlittles.js:114 cherrypicnic"},
{(const void*)w11754, "japanlittles.js:146 snowpoles"},
{(const void*)w11772, "japancars.js:39 roof"},
{(const void*)w11796, "japan.js:6 ridge5"},
{(const void*)w11851, "stamps.js:13 with"},
{(const void*)w11881, "stamps.js:51 function"},
{(const void*)w12003, "moon.js:21 constructor"},
{(const void*)w12065, "moon.js:70 function"},
{(const void*)w12110, "moon.js:114 function"},
{(const void*)f12123, "moon.js:119 rib"},
{(const void*)w12183, "moon.js:147 falls"},
{(const void*)w12242, "moon.js:204 put"},
{(const void*)w12308, "houses.js:6 recolour"},
{(const void*)w12331, "lineup.js:5 ease5"},
{(const void*)w12400, "scene.js:62 woods"},
{(const void*)w12428, "scene.js:83 function"},
{(const void*)f12461, "scene.js:106 o"},
{(const void*)w12591, "sky.js:37 tend"},
{(const void*)w12602, "sky.js:66 function"},
{(const void*)w12653, "traffic.js:6 I"},
{(const void*)w12723, "traffic.js:161 spare"},
{(const void*)w12852, "traffic.js:391 function"},
{(const void*)w12954, "traffic.js:567 function"},
{(const void*)w12979, "traffic.js:612 back"},
{(const void*)w13021, "traffic.js:663 nose"},
{(const void*)w13079, "eight.js:324 front"},
{(const void*)w13112, "v12.js:42 front"},
{(const void*)w13230, "young.js:743 front"},
{(const void*)w13282, "street.js:357 dash"},
{(const void*)w13300, "street.js:526 bonnet"},
{(const void*)w13329, "icons.js:58 rear"},
{(const void*)f13360, "icons.js:445 s2"},
{(const void*)f13430, "cars3.js:381 q2"},
{(const void*)w13440, "cars3.js:459 function"},
{(const void*)w13581, "ends.js:4 function"},
{(const void*)w13583, "fleet.js:5 hex7"},
{(const void*)w13718, "folk.js:21 outline"},
{(const void*)w13758, "others.js:52 function"},
{(const void*)w13802, "view.js:25 end"},
{(const void*)w13840, "view.js:93 stir"},
{(const void*)w13847, "view.js:112 lamps_"},
{(const void*)f13906, "clocks.js:155 side7"},
{(const void*)w13930, "clocks.js:221 function"},
{(const void*)w13960, "clocks.js:300 needle"},
{(const void*)f14005, "room.js:48 side7"},
{(const void*)w14034, "street.js:5 opener"},
{(const void*)w14089, "cars3.js:20 door"},
{(const void*)w14164, "crash.js:1 pane"},
{(const void*)w14195, "shopthings.js:1 chain"},
{(const void*)w14260, "shopthings.js:33 function"},
{(const void*)w14316, "shopthings.js:118 function"},
{(const void*)w14346, "shopwrecks.js:4 rest"},
{(const void*)w14359, "shopwrecks.js:62 function"},
{(const void*)w14599, "crash.js:42 outside"},
{(const void*)w14636, "ride.js:11 rest"},
{(const void*)w15001, "surroundlife.js:112 function"},
{(const void*)w15151, "surround.js:59 function"},
{(const void*)w15272, "surround.js:176 constructor"},
{(const void*)w15307, "surround.js:229 function"},
{(const void*)w15316, "surround.js:241 function"},
{(const void*)w15398, "station.js:127 function"},
{(const void*)w15484, "radio.js:49 function"},
{(const void*)w15523, "announcer.js:58 function"},
{(const void*)w15525, "announcer.js:58 function"},
{(const void*)w15538, "announcer.js:72 function"},
{(const void*)w15543, "announcer.js:77 hush"},
{(const void*)w15609, "stage.js:146 blower"},
{(const void*)w15619, "venue.js:7 function"},
{(const void*)w15627, "venue.js:23 dry"},
{(const void*)w15679, "tour.js:4 function"},
{(const void*)f15718, "tour.js:71 go4"},
{(const void*)w15836, "career.js:19 hit"},
{(const void*)w15935, "career.js:300 function"},
{(const void*)w16113, "career.js:576 function"},
{(const void*)w16289, "career.js:939 function"},
{(const void*)w16369, "careerrun.js:92 slip"},
{(const void*)w16448, "shopcar.js:26 cover"},
{(const void*)w16541, "shopollie.js:1 things"},
{(const void*)w16553, "shopunder.js:23 soles"},
{(const void*)w16574, "shopollie.js:39 under7"},
{(const void*)w16612, "shopollie.js:104 function"},
{(const void*)w16721, "shophome.js:1 act"},
{(const void*)w16785, "shopdrive.js:66 function"},
{(const void*)w16861, "shophome.js:96 function"},
{(const void*)w16969, "shopshed.js:58 function"},
{(const void*)w16978, "shopshed.js:72 function"},
{(const void*)w17110, "shoplife.js:21 at"},
{(const void*)w17175, "shoplife.js:38 function"},
{(const void*)w17221, "shoplife.js:57 function"},
{(const void*)w17256, "shopvoice.js:71 stop"},
{(const void*)w17258, "shopvoice.js:81 quiet2"},
{(const void*)w17270, "shopsound.js:27 function"},
{(const void*)w17434, "shopview.js:30 function"},
{(const void*)w17468, "shopdeal.js:39 carton"},
{(const void*)w17478, "shopdeal.js:48 function"},
{(const void*)w17501, "shopdeal.js:83 function"},
{(const void*)w17695, "firstevening.js:54 leave"},
{(const void*)w17723, "firstevening.js:126 function"},
{(const void*)w17728, "firstevening.js:140 plant"},
{(const void*)w17817, "tin.js:68 constructor"},
{(const void*)f17883, "lastweek.js:77 f3"},
{(const void*)w17948, "weekcard.js:90 heardcard"},
{(const void*)w18015, "weekcard.js:131 live"},
{(const void*)w18143, "careerview.js:70 function"},
{(const void*)w18240, "careerview.js:187 function"},
{(const void*)w18303, "main.js:20 function"},
{(const void*)w18350, "main.js:194 nosOn"},
{(const void*)w18421, "main.js:242 atLine"},
{(const void*)w18653, "main.js:430 function"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
