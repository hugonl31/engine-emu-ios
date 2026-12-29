#include "game.hpp"
// function 7449
Value w26(const Call& c) { (void)c;     Value p_6629 = c[0]; Value q2_6630 = c[1]; 
return Value(({ const double t272 = ({ Value t270 = get(p_6629, NM(90), SITE(220)); (num(t270) - num(get(q2_6630, NM(90), SITE(221)))); }); truthy(t272) ? t272 : ({ Value t271 = get(p_6629, NM(92), SITE(222)); (num(t271) - num(get(q2_6630, NM(92), SITE(223)))); }); }));
}
// at14 9543
double f158(double b_7802, double H6_7787, double rise_7788, Value w_7784) { 
return ((b_7802 <= H6_7787) ? 0.0 : ((((b_7802 - H6_7787) / rise_7788) * num(w_7784)) / 2.0));
}
// function 17245
Value w312(const Call& c) { Globals& G = *now_; (void)c;   const Value r_8728 = c.fn->held_()[0]; const Value R3_8727 = c.fn->held_()[1];  Value q2_8984 = c[0]; Value i_8985 = c[1]; 
if (truthy(({ const Value t4656 = i_8985; !truthy(t4656) ? t4656 : ({ const Value t4654 = r_8728; ({ const Value t4655[] = {Value((num(get(R3_8727, NM(446), SITE(2921))) * 0.5))}; invoke(t4654, NM(409), SITE(2922), t4655, uint32_t(1)); }); }); }))) {
(void)({ const Value t4657 = global(NM(2), SITE(2923)); ({ const Value t4658[] = {q2_8984, G.GRAVEL_548}; invoke(t4657, NM(406), SITE(2924), t4658, uint32_t(2)); }); });
}
return undefined;
}
// made4 17385
Value f380(Value s2_9194, Box* find2_8698, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { 
Value c2_9195 = f368(s2_9194, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); Value l_9196 = get(c2_9195, NM(443), SITE(3200)); double x_9197 = (num(s2_9194) - num(get(c2_9195, NM(78), SITE(3201))));
double i_9198 = (num(lengthOf(l_9196, SITE(3202))) - 1.0);
while (((i_9198 > 0.0) && less(get(element(l_9196, i_9198), NM(0), SITE(3203)), Value(x_9197), 1))) {
(i_9198 = (i_9198 - 1.0));
}
return ({ const Value t4953 = get(element(l_9196, i_9198), NM(20), SITE(3204)); truthy(t4953) ? t4953 : (equal(get(element(l_9196, i_9198), NM(18), SITE(3205)), TX(187)) ? TX(187) : TX(6)); });
}
Value w380(const Call& c) { (void)c; Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f380(c[0], find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); }
// function 22500
Value w494(const Call& c) { (void)c;     Value q2_10121 = c[0]; 
return element(q2_10121, 3.0);
}
// tail3 23687
Value f621(Value q2_10285, Value R3_10334, bool step4_10293, double ph_10319, Value T4_10292, Value id_10291, bool fine_10294, Value itch_10311, Value o_10284, double tilt2_10329, double m3_10288, Value base9_10302, Box* c2_10279, Value pat_10303, Value other2_10304, Value al_10317, Value line8_10298, double lw_10297, bool near13_10295) { Globals& G = *now_; 
Value t_10466 = get(q2_10285, NM(514), SITE(5389)); Value p_10467 = ({ Arr* t8345 = array(1); spread(t8345, get(t_10466, NM(584), SITE(5390))); const Value t8345r = call(R3_10334, undefined, t8345->a, uint32_t(t8345->n)); keep(t8345); t8345r; });
const Value t8346 = listOf(get(t_10466, NM(766), SITE(5391))); Value dx_10468 = element(t8346, 0.0); Value dy_10469 = element(t8346, 1.0);
double sw_10470 = ({ double t8353 = (step4_10293 ? (0.12 * num(({ const Value t8347[] = {Value((ph_10319 * G.TAU15_727))}; call(G.sin3_728, undefined, t8347, uint32_t(1)); }))) : 0.0); (t8353 + (truthy(get(t_10466, NM(768), SITE(5394))) ? (0.3 * num(({ const Value t8348[] = {add(Value((num(T4_10292) * 1.6)), id_10291)}; call(G.sin3_728, undefined, t8348, uint32_t(1)); }))) : (fine_10294 ? (({ Value t8352 = ({ const Value t8349[] = {T4_10292, id_10291, Value(7.3), Value(0.55), Value(0.2), Value(0.7), Value(0.05), Value(7.0)}; call(G.spell_767, undefined, t8349, uint32_t(8)); }); (num(t8352) * num(({ const Value t8350[] = {Value((num(T4_10292) * (truthy(({ const Value t8351 = get(t_10466, NM(767), SITE(5392)); truthy(t8351) ? t8351 : get(t_10466, NM(114), SITE(5393)); })) ? 5.0 : 9.0)))}; call(G.sin3_728, undefined, t8350, uint32_t(1)); }))); }) * 0.5) : 0.0))); }); double wagd_10471 = (truthy(({ const Value t8357 = ({ const Value t8356 = get(q2_10285, NM(769), SITE(5396)); !truthy(t8356) ? t8356 : Value(!step4_10293); }); !truthy(t8357) ? t8357 : Value(!truthy(itch_10311)); })) ? (num(({ const Value t8354[] = {Value((num(({ const Value t8355 = get(o_10284, NM(731), SITE(5395)); truthy(t8355) ? t8355 : Value(0.0); })) * 1.7))}; call(G.sin3_728, undefined, t8354, uint32_t(1)); })) * 0.16) : 0.0); double a2_10472 = (sw_10470 + wagd_10471); Value l_10473 = ({ const Value t8358[] = {dx_10468, dy_10469}; call(G.hypot3_735, undefined, t8358, uint32_t(2)); }); Value b_10474 = ({ Value t8360 = add(add(({ const Value t8359[] = {dy_10469, dx_10468}; call(G.atan2_734, undefined, t8359, uint32_t(2)); }), Value(a2_10472)), Value((tilt2_10329 * 0.6))); add(t8360, Value((truthy(get(o_10284, NM(739), SITE(5397))) ? (-0.5) : 0.0))); }); Value ex_10475 = ({ Value t8362 = element(p_10467, 0.0); add(t8362, Value((num(({ const Value t8361[] = {b_10474}; call(G.cos3_729, undefined, t8361, uint32_t(1)); })) * num(l_10473)))); }); Value ey_10476 = ({ const Value t8363[] = {Value(0.03), ({ Value t8365 = element(p_10467, 1.0); add(t8365, Value((num(({ const Value t8364[] = {b_10474}; call(G.sin3_728, undefined, t8364, uint32_t(1)); })) * num(l_10473)))); })}; call(G.max3_731, undefined, t8363, uint32_t(2)); }); double mx_10477 = ({ Value t8367 = ({ Value t8366 = element(p_10467, 0.0); add(t8366, Value((num(dx_10468) * 0.5))); }); (num(t8367) - (less(dy_10469, Value(0.0), 0) ? 0.08 : 0.0)); }); Value my_10478 = ({ Value t8369 = ({ Value t8368 = element(p_10467, 1.0); add(t8368, Value((num(dy_10469) * 0.5))); }); add(t8369, Value((less(dy_10469, Value(0.0), 0) ? 0.04 : 0.0))); });
Value w_10479 = ({ const Value t8370[] = {get(t_10466, NM(30), SITE(5398)), Value((0.7 / m3_10288))}; call(G.max3_731, undefined, t8370, uint32_t(2)); });
(void)({ const Value t8371 = base9_10302; set(c2_10279->v, NM(140), t8371, SITE(5399)); t8371; });
(void)({ const Value t8372 = base9_10302; set(c2_10279->v, NM(49), t8372, SITE(5400)); t8372; });
if (truthy(({ const Value t8375 = ({ const Value t8374 = ({ const Value t8373 = get(t_10466, NM(770), SITE(5401)); truthy(t8373) ? t8373 : get(t_10466, NM(114), SITE(5402)); }); truthy(t8374) ? t8374 : get(t_10466, NM(755), SITE(5403)); }); truthy(t8375) ? t8375 : get(t_10466, NM(616), SITE(5404)); }))) {
{
Value n3_10480 = listed({Value((-(num(ey_10476) - num(element(p_10467, 1.0))))), Value((num(ex_10475) - num(element(p_10467, 0.0))))}); Value d_10481 = ({ const Value t8377 = ({ Arr* t8376 = array(1); spread(t8376, n3_10480); const Value t8376r = call(G.hypot3_735, undefined, t8376->a, uint32_t(t8376->n)); keep(t8376); t8376r; }); truthy(t8377) ? t8377 : Value(1.0); }); double u_10482 = ((num(element(n3_10480, 0.0)) / num(d_10481)) * num(w_10479)); double v_10483 = ((num(element(n3_10480, 1.0)) / num(d_10481)) * num(w_10479));
(void)({ const Value t8378 = c2_10279->v; invoke(t8378, NM(141), SITE(5405), nullptr, uint32_t(0)); });
(void)({ const Value t8379 = c2_10279->v; ({ const Value t8380[] = {add(element(p_10467, 0.0), Value(0.06)), element(p_10467, 1.0)}; invoke(t8379, NM(148), SITE(5406), t8380, uint32_t(2)); }); });
(void)({ const Value t8381 = c2_10279->v; ({ const Value t8382[] = {Value((mx_10477 + (u_10482 * 1.5))), add(my_10478, Value((v_10483 * 1.5))), ex_10475, ey_10476}; invoke(t8381, NM(329), SITE(5407), t8382, uint32_t(4)); }); });
(void)({ const Value t8383 = c2_10279->v; ({ const Value t8384[] = {Value((mx_10477 - (u_10482 * 1.5))), Value((num(my_10478) - (v_10483 * 1.5))), add(element(p_10467, 0.0), Value(0.05)), Value((num(element(p_10467, 1.0)) - 0.05))}; invoke(t8383, NM(329), SITE(5408), t8384, uint32_t(4)); }); });
(void)({ const Value t8385 = c2_10279->v; invoke(t8385, NM(146), SITE(5409), nullptr, uint32_t(0)); });
(void)({ Value t8388 = c2_10279->v; ({ const Value t8387 = (truthy(get(t_10466, NM(114), SITE(5410))) ? (equal(pat_10303, TX(454)) ? other2_10304 : ({ const Value t8386[] = {base9_10302, TX(434), Value((equal(pat_10303, TX(439)) ? 0.2 : 0.6))}; call(G.blend2_742, undefined, t8386, uint32_t(3)); })) : base9_10302); set(t8388, NM(49), t8387, SITE(5411)); t8387; }); });
if (fine_10294) {
{
(void)({ Value t8390 = c2_10279->v; ({ const double t8389 = (num(al_10317) * 0.55); set(t8390, NM(163), Value(t8389), SITE(5412)); t8389; }); });
(void)({ const Value t8391 = line8_10298; set(c2_10279->v, NM(140), t8391, SITE(5413)); t8391; });
(void)({ const double t8392 = (lw_10297 * 2.0); set(c2_10279->v, NM(144), Value(t8392), SITE(5414)); t8392; });
(void)({ const Value t8393 = c2_10279->v; invoke(t8393, NM(145), SITE(5415), nullptr, uint32_t(0)); });
(void)({ const Value t8394 = al_10317; set(c2_10279->v, NM(163), t8394, SITE(5416)); t8394; });
}
}
(void)({ const Value t8395 = c2_10279->v; invoke(t8395, NM(143), SITE(5417), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8396 = get(t_10466, NM(771), SITE(5418)); !truthy(t8396) ? t8396 : Value(fine_10294); }))) {
{
(void)({ const Value t8397 = c2_10279->v; invoke(t8397, NM(54), SITE(5419), nullptr, uint32_t(0)); });
(void)({ const Value t8398 = c2_10279->v; invoke(t8398, NM(262), SITE(5420), nullptr, uint32_t(0)); });
(void)({ const Value t8399 = c2_10279->v; invoke(t8399, NM(141), SITE(5421), nullptr, uint32_t(0)); });
(void)({ const Value t8400 = c2_10279->v; ({ const Value t8401[] = {ex_10475, ey_10476, Value((num(l_10473) * 0.3)), Value(0.0), Value(G.TAU15_727)}; invoke(t8400, NM(158), SITE(5422), t8401, uint32_t(5)); }); });
(void)({ Value t8405 = c2_10279->v; ({ const Value t8404 = (truthy(get(o_10284, NM(263), SITE(5426))) ? ({ const Value t8402 = o_10284; ({ const Value t8403[] = {get(t_10466, NM(771), SITE(5423))}; invoke(t8402, NM(263), SITE(5424), t8403, uint32_t(1)); }); }) : get(t_10466, NM(771), SITE(5425))); set(t8405, NM(49), t8404, SITE(5427)); t8404; }); });
(void)({ const Value t8406 = c2_10279->v; invoke(t8406, NM(143), SITE(5428), nullptr, uint32_t(0)); });
(void)({ const Value t8407 = c2_10279->v; invoke(t8407, NM(61), SITE(5429), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8408 = get(t_10466, NM(185), SITE(5430)); !truthy(t8408) ? t8408 : Value(fine_10294); }))) {
{
(void)({ const Value t8409 = c2_10279->v; invoke(t8409, NM(54), SITE(5431), nullptr, uint32_t(0)); });
(void)({ const Value t8410 = c2_10279->v; invoke(t8410, NM(262), SITE(5432), nullptr, uint32_t(0)); });
(void)({ Value t8413 = c2_10279->v; ({ const Value t8412 = ({ const Value t8411[] = {base9_10302, TX(434), Value(0.7)}; call(G.blend2_742, undefined, t8411, uint32_t(3)); }); set(t8413, NM(140), t8412, SITE(5433)); t8412; }); });
(void)({ Value t8415 = c2_10279->v; ({ const double t8414 = (num(l_10473) * 0.09); set(t8415, NM(144), Value(t8414), SITE(5434)); t8414; }); });
{ double i_10484 = 1.0;
for (; (i_10484 < 6.0); (i_10484 = (i_10484 + 1.0))) {
{
double f3_10485 = (i_10484 / 5.4); Value X_10486 = ({ const Value t8417[] = {element(p_10467, 0.0), ex_10475, Value(f3_10485)}; call(G.mix_26, undefined, t8417, uint32_t(3)); }); Value Y_10487 = ({ const Value t8418[] = {element(p_10467, 1.0), ey_10476, Value(f3_10485)}; call(G.mix_26, undefined, t8418, uint32_t(3)); });
(void)({ const Value t8419 = c2_10279->v; invoke(t8419, NM(141), SITE(5435), nullptr, uint32_t(0)); });
(void)({ const Value t8420 = c2_10279->v; ({ const Value t8421[] = {add(X_10486, Value((u_10482 * 2.4))), add(Y_10487, Value((v_10483 * 2.4)))}; invoke(t8420, NM(148), SITE(5436), t8421, uint32_t(2)); }); });
(void)({ const Value t8422 = c2_10279->v; ({ const Value t8423[] = {Value((num(X_10486) - (u_10482 * 2.4))), Value((num(Y_10487) - (v_10483 * 2.4)))}; invoke(t8422, NM(147), SITE(5437), t8423, uint32_t(2)); }); });
(void)({ const Value t8424 = c2_10279->v; invoke(t8424, NM(145), SITE(5438), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t8425 = c2_10279->v; invoke(t8425, NM(61), SITE(5439), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_10466, NM(313), SITE(5440)))) {
{
(void)({ const Value t8426 = c2_10279->v; invoke(t8426, NM(141), SITE(5441), nullptr, uint32_t(0)); });
(void)({ const Value t8427 = c2_10279->v; ({ const Value t8428[] = {add(element(p_10467, 0.0), Value(0.06)), add(element(p_10467, 1.0), Value(0.12)), Value(0.12), Value((-2.4)), Value(1.9)}; invoke(t8427, NM(158), SITE(5442), t8428, uint32_t(5)); }); });
(void)({ Value t8430 = c2_10279->v; ({ const double t8429 = (num(w_10479) * 1.6); set(t8430, NM(144), Value(t8429), SITE(5443)); t8429; }); });
(void)({ const Value t8431 = c2_10279->v; invoke(t8431, NM(145), SITE(5444), nullptr, uint32_t(0)); });
if (near13_10295) {
{
(void)({ const Value t8432 = c2_10279->v; invoke(t8432, NM(141), SITE(5445), nullptr, uint32_t(0)); });
(void)({ const Value t8433 = c2_10279->v; ({ const Value t8434[] = {add(element(p_10467, 0.0), Value(0.06)), add(element(p_10467, 1.0), Value(0.12)), Value(0.1), Value((-1.2)), Value(1.4)}; invoke(t8433, NM(158), SITE(5446), t8434, uint32_t(5)); }); });
(void)({ const Value t8435 = other2_10304; set(c2_10279->v, NM(140), t8435, SITE(5447)); t8435; });
(void)({ Value t8437 = c2_10279->v; ({ const double t8436 = (num(w_10479) * 0.6); set(t8437, NM(144), Value(t8436), SITE(5448)); t8436; }); });
(void)({ const Value t8438 = c2_10279->v; invoke(t8438, NM(145), SITE(5449), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_10466, NM(772), SITE(5450)))) {
{
(void)({ const Value t8439 = c2_10279->v; invoke(t8439, NM(141), SITE(5451), nullptr, uint32_t(0)); });
(void)({ const Value t8440 = c2_10279->v; ({ const Value t8441[] = {add(element(p_10467, 0.0), Value(0.03)), element(p_10467, 1.0)}; invoke(t8440, NM(148), SITE(5452), t8441, uint32_t(2)); }); });
(void)({ const Value t8442 = c2_10279->v; ({ const Value t8443[] = {Value((num(element(p_10467, 0.0)) - 0.16)), add(element(p_10467, 1.0), Value(0.02)), Value((num(element(p_10467, 0.0)) - 0.13)), add(element(p_10467, 1.0), Value(0.16)), Value((num(element(p_10467, 0.0)) - 0.06)), add(element(p_10467, 1.0), Value(0.1))}; invoke(t8442, NM(340), SITE(5453), t8443, uint32_t(6)); }); });
(void)({ const Value t8444 = c2_10279->v; ({ const Value t8445[] = {Value((num(element(p_10467, 0.0)) - 0.02)), add(element(p_10467, 1.0), Value(0.04)), Value((num(element(p_10467, 0.0)) - 0.12)), Value((num(element(p_10467, 1.0)) - 0.02)), Value((num(element(p_10467, 0.0)) - 0.17)), add(add(element(p_10467, 1.0), Value(0.05)), Value((0.03 * a2_10472)))}; invoke(t8444, NM(340), SITE(5454), t8445, uint32_t(6)); }); });
(void)({ const Value t8446 = w_10479; set(c2_10279->v, NM(144), t8446, SITE(5455)); t8446; });
(void)({ const Value t8447 = c2_10279->v; invoke(t8447, NM(145), SITE(5456), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t8448 = c2_10279->v; invoke(t8448, NM(141), SITE(5457), nullptr, uint32_t(0)); });
(void)({ const Value t8449 = c2_10279->v; ({ const Value t8450[] = {add(element(p_10467, 0.0), Value(0.04)), Value((num(element(p_10467, 1.0)) - 0.01))}; invoke(t8449, NM(148), SITE(5458), t8450, uint32_t(2)); }); });
(void)({ const Value t8451 = c2_10279->v; ({ const Value t8452[] = {Value(mx_10477), my_10478, ex_10475, ey_10476}; invoke(t8451, NM(329), SITE(5459), t8452, uint32_t(4)); }); });
(void)({ Value t8454 = c2_10279->v; ({ const double t8453 = (num(w_10479) * 1.7); set(t8454, NM(144), Value(t8453), SITE(5460)); t8453; }); });
(void)({ const Value t8455 = c2_10279->v; invoke(t8455, NM(145), SITE(5461), nullptr, uint32_t(0)); });
if (truthy(get(t_10466, NM(767), SITE(5462)))) {
{
(void)({ const Value t8456 = c2_10279->v; invoke(t8456, NM(141), SITE(5463), nullptr, uint32_t(0)); });
(void)({ const Value t8457 = c2_10279->v; ({ const Value t8458[] = {ex_10475, Value((num(ey_10476) - (num(get(t_10466, NM(767), SITE(5464))) * 0.6))), Value((num(get(t_10466, NM(767), SITE(5465))) * 0.7)), Value((num(get(t_10466, NM(767), SITE(5466))) * 1.7)), Value((a2_10472 * 0.5)), Value(0.0), Value(G.TAU15_727)}; invoke(t8457, NM(142), SITE(5467), t8458, uint32_t(7)); }); });
(void)({ Value t8461 = c2_10279->v; ({ const Value t8460 = ({ const Value t8459[] = {base9_10302, TX(473), Value(0.5)}; call(G.blend2_742, undefined, t8459, uint32_t(3)); }); set(t8461, NM(49), t8460, SITE(5468)); t8460; }); });
(void)({ const Value t8462 = c2_10279->v; invoke(t8462, NM(143), SITE(5469), nullptr, uint32_t(0)); });
}
}
if (truthy(get(t_10466, NM(773), SITE(5470)))) {
{
(void)({ const Value t8463 = c2_10279->v; invoke(t8463, NM(141), SITE(5471), nullptr, uint32_t(0)); });
(void)({ const Value t8464 = c2_10279->v; ({ const Value t8465[] = {ex_10475, ey_10476, get(t_10466, NM(773), SITE(5472)), Value(0.0), Value(G.TAU15_727)}; invoke(t8464, NM(158), SITE(5473), t8465, uint32_t(5)); }); });
(void)({ const Value t8466 = c2_10279->v; invoke(t8466, NM(143), SITE(5474), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8468 = ({ const Value t8467 = get(t_10466, NM(768), SITE(5475)); !truthy(t8467) ? t8467 : get(t_10466, NM(771), SITE(5476)); }); !truthy(t8468) ? t8468 : Value(fine_10294); }))) {
{
(void)({ const Value t8469 = c2_10279->v; invoke(t8469, NM(141), SITE(5477), nullptr, uint32_t(0)); });
(void)({ const Value t8470 = c2_10279->v; ({ const Value t8471[] = {ex_10475, ey_10476, Value((num(w_10479) * 0.9)), Value(0.0), Value(G.TAU15_727)}; invoke(t8470, NM(158), SITE(5478), t8471, uint32_t(5)); }); });
(void)({ Value t8473 = c2_10279->v; ({ const Value t8472 = get(t_10466, NM(771), SITE(5479)); set(t8473, NM(49), t8472, SITE(5480)); t8472; }); });
(void)({ const Value t8474 = c2_10279->v; invoke(t8474, NM(143), SITE(5481), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hare 25728
Value f687(Value c2_11021, Value x_11022, Value y_11023, Value m0_11024, Value o_11025) { Globals& G = *now_; 
Value K_11026 = f662(c2_11021, x_11022, y_11023, m0_11024, o_11025); const Value t10774 = K_11026; needObject(t10774); Value id_11027 = get(t10774, NM(1), SITE(6859)); Value T4_11028 = get(t10774, NM(809), SITE(6860)); Value base9_11029 = get(t10774, NM(67), SITE(6861)); Value near13_11030 = get(t10774, NM(183), SITE(6862)); Value fine_11031 = get(t10774, NM(811), SITE(6863)); Value close3_11032 = get(t10774, NM(812), SITE(6864)); Value al_11033 = get(t10774, NM(242), SITE(6865)); Value eat_11034 = get(t10774, NM(738), SITE(6866)); Value far6_11035 = get(t10774, NM(312), SITE(6867)); bool go4_11036 = ({ Value t10775 = get(o_11025, NM(93), SITE(6868)); !equal(t10775, ({ 0.0; undefined; })); }); double f3_11037 = (go4_11036 ? Jmod((Jmod(({ Value t10776 = get(o_11025, NM(93), SITE(6869)); (num(t10776) / G.TAU16_779); }), 1.0) + 1.0), 1.0) : 0.0); double big3_11038 = (truthy(get(o_11025, NM(311), SITE(6870))) ? 1.0 : 0.62); Value tall_11039 = (truthy(({ const Value t10778 = get(K_11026, NM(737), SITE(6872)); truthy(t10778) ? t10778 : eat_11034; })) ? Value(0.0) : (truthy(get(o_11025, NM(70), SITE(6871))) ? Value(0.0) : ({ const Value t10777[] = {T4_11028, id_11027, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_767, undefined, t10777, uint32_t(8)); }))); Value belly_11040 = ({ const Value t10779[] = {base9_11029, TX(595), Value(0.7)}; call(G.blend2_742, undefined, t10779, uint32_t(3)); }); Value tip2_11041 = ({ const Value t10780[] = {base9_11029, TX(596), Value(0.86)}; call(G.blend2_742, undefined, t10780, uint32_t(3)); });
Value s2_11042 = (go4_11036 ? ({ const Value t10781[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t10782[] = {Value((f3_11037 * G.TAU16_779))}; call(G.cos4_781, undefined, t10782, uint32_t(1)); }))))), Value((0.4 + (0.6 * big3_11038)))}; call(G.mix_26, undefined, t10781, uint32_t(3)); }) : Value(0.0)); double E2_11043 = (go4_11036 ? (0.5 - (0.5 * num(({ const Value t10783[] = {Value((f3_11037 * G.TAU16_779))}; call(G.cos4_781, undefined, t10783, uint32_t(1)); })))) : 0.0); double air_11044 = (go4_11036 ? (big3_11038 * (0.05 + (0.034 * num(({ const Value t10784[] = {Value(((f3_11037 * G.TAU16_779) * 2.0))}; call(G.cos4_781, undefined, t10784, uint32_t(1)); }))))) : 0.0); Value B12_11045 = ({ const Value t10788 = (go4_11036 ? ({ const Value t10785[] = {get(G.H__806, NM(686), SITE(6873)), get(G.H__806, NM(133), SITE(6874)), Value((E2_11043 * (0.45 + (0.55 * big3_11038))))}; call(G.between_790, undefined, t10785, uint32_t(3)); }) : (truthy(eat_11034) ? ({ const Value t10786[] = {get(G.H__806, NM(746), SITE(6875)), get(G.H__806, NM(429), SITE(6876)), eat_11034}; call(G.between_790, undefined, t10786, uint32_t(3)); }) : ({ const Value t10787[] = {get(G.H__806, NM(746), SITE(6877)), get(G.H__806, NM(616), SITE(6878)), tall_11039}; call(G.between_790, undefined, t10787, uint32_t(3)); }))); ({ const Value t10789[] = {Value(function(w688, "", 1, {Value(air_11044)}, 2))}; invoke(t10788, NM(41), SITE(6879), t10789, uint32_t(1)); }); }); Value st4_11046 = element(B12_11045, 3.0); Value fr_11047 = element(B12_11045, 7.0);


(void)f690(1.0, c2_11021, go4_11036, B12_11045, fr_11047, tall_11039, eat_11034, f3_11037, big3_11038);
(void)({ const Value t10790 = K_11026; invoke(t10790, NM(313), SITE(6880), nullptr, uint32_t(0)); });
(void)({ const Value t10791 = K_11026; ({ const Value t10792[] = {far6_11035}; invoke(t10791, NM(143), SITE(6881), t10792, uint32_t(1)); }); });
Value t_11050 = listed({Value((num(({ const Value t10793[] = {element(element(B12_11045, 1.0), 0.0), element(element(B12_11045, 2.0), 0.0), Value(0.3)}; call(G.mix_26, undefined, t10793, uint32_t(3)); })) - 0.012)), ({ const Value t10794[] = {element(element(B12_11045, 1.0), 1.0), element(element(B12_11045, 2.0), 1.0), Value(0.3)}; call(G.mix_26, undefined, t10794, uint32_t(3)); })});
(void)({ const Value t10795 = c2_11021; invoke(t10795, NM(141), SITE(6882), nullptr, uint32_t(0)); });
(void)({ const Value t10796 = c2_11021; ({ const Value t10797[] = {element(t_11050, 0.0), element(t_11050, 1.0), Value(0.04), Value(0.024), Value((go4_11036 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU16_779)}; invoke(t10796, NM(142), SITE(6883), t10797, uint32_t(7)); }); });
(void)({ const Value t10798 = K_11026; invoke(t10798, NM(313), SITE(6884), nullptr, uint32_t(0)); });
(void)({ const Value t10799 = K_11026; ({ const Value t10800[] = {belly_11040}; invoke(t10799, NM(143), SITE(6885), t10800, uint32_t(1)); }); });
(void)({ const Value t10801 = c2_11021; invoke(t10801, NM(141), SITE(6886), nullptr, uint32_t(0)); });
(void)({ const Value t10802 = c2_11021; ({ const Value t10803[] = {Value((num(element(t_11050, 0.0)) - 0.002)), add(element(t_11050, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_11036 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU16_779)}; invoke(t10802, NM(142), SITE(6887), t10803, uint32_t(7)); }); });
(void)({ const Value t10804 = K_11026; ({ const Value t10805[] = {tip2_11041}; invoke(t10804, NM(143), SITE(6888), t10805, uint32_t(1)); }); });
Value N8_11051 = (go4_11036 ? listed({Value((num(element(fr_11047, 0.0)) - 0.012)), add(element(fr_11047, 1.0), Value(0.015))}) : listed({({ const Value t10806[] = {({ const Value t10807[] = {Value(0.128), Value(0.178), eat_11034}; call(G.mix_26, undefined, t10807, uint32_t(3)); }), Value(0.042), tall_11039}; call(G.mix_26, undefined, t10806, uint32_t(3)); }), ({ const Value t10808[] = {({ const Value t10809[] = {Value(0.275), Value(0.165), eat_11034}; call(G.mix_26, undefined, t10809, uint32_t(3)); }), Value(0.405), tall_11039}; call(G.mix_26, undefined, t10808, uint32_t(3)); })})); Value turn4_11052 = (go4_11036 ? Value(((-0.12) + (0.1 * E2_11043))) : ({ Value t10811 = ({ const Value t10810[] = {Value((-0.12)), Value((-0.72)), eat_11034}; call(G.mix_26, undefined, t10810, uint32_t(3)); }); add(t10811, Value((0.06 * num(tall_11039)))); }));
if ((go4_11036 || less(tall_11039, Value(0.3), 0))) {
{
(void)f690((go4_11036 ? 0.0 : 2.0), c2_11021, go4_11036, B12_11045, fr_11047, tall_11039, eat_11034, f3_11037, big3_11038);
(void)({ const Value t10812 = K_11026; invoke(t10812, NM(313), SITE(6889), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10813 = c2_11021; invoke(t10813, NM(141), SITE(6890), nullptr, uint32_t(0)); });
(void)({ const Value t10814[] = {c2_11021, B12_11045}; call(G.trace_789, undefined, t10814, uint32_t(2)); });
(void)({ const Value t10815 = K_11026; invoke(t10815, NM(313), SITE(6891), nullptr, uint32_t(0)); });
(void)({ const Value t10816 = K_11026; ({ const Value t10817[] = {base9_11029}; invoke(t10816, NM(143), SITE(6892), t10817, uint32_t(1)); }); });
(void)({ const Value t10818 = K_11026; ({ const Value t10819[] = {Value(((0.3 + air_11044) + (num(tall_11039) * 0.1))), Value(0.2), Value(0.13)}; invoke(t10818, NM(815), SITE(6893), t10819, uint32_t(3)); }); });
if (truthy(fine_11031)) {
{
(void)({ const Value t10820 = c2_11021; invoke(t10820, NM(141), SITE(6894), nullptr, uint32_t(0)); });
(void)({ const Value t10821[] = {c2_11021, listed({element(B12_11045, 9.0), listed({Value((num(({ const Value t10822[] = {element(element(B12_11045, 9.0), 0.0), element(element(B12_11045, 8.0), 0.0), Value(0.5)}; call(G.mix_26, undefined, t10822, uint32_t(3)); })) - 0.012)), add(({ const Value t10823[] = {element(element(B12_11045, 9.0), 1.0), element(element(B12_11045, 8.0), 1.0), Value(0.5)}; call(G.mix_26, undefined, t10823, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t10824[] = {element(element(B12_11045, 9.0), 0.0), element(element(B12_11045, 10.0), 0.0), Value(0.4)}; call(G.mix_26, undefined, t10824, uint32_t(3)); }), add(({ const Value t10825[] = {element(element(B12_11045, 9.0), 1.0), element(element(B12_11045, 10.0), 1.0), Value(0.4)}; call(G.mix_26, undefined, t10825, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t10826[] = {element(element(B12_11045, 10.0), 0.0), element(element(B12_11045, 11.0), 0.0), Value(0.4)}; call(G.mix_26, undefined, t10826, uint32_t(3)); }), add(({ const Value t10827[] = {element(element(B12_11045, 10.0), 1.0), element(element(B12_11045, 11.0), 1.0), Value(0.4)}; call(G.mix_26, undefined, t10827, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B12_11045, 11.0), 0.0)) - 0.05)), add(element(element(B12_11045, 11.0), 1.0), Value(0.012))}), element(B12_11045, 11.0), element(B12_11045, 10.0)})}; call(G.trace_789, undefined, t10821, uint32_t(2)); });
(void)({ const Value t10828 = K_11026; ({ const Value t10829[] = {({ const Value t10830[] = {base9_11029, TX(595), Value(0.55)}; call(G.blend2_742, undefined, t10830, uint32_t(3)); })}; invoke(t10828, NM(143), SITE(6895), t10829, uint32_t(1)); }); });
}
}
if (!go4_11036) {
{
(void)({ const Value t10831 = c2_11021; invoke(t10831, NM(141), SITE(6896), nullptr, uint32_t(0)); });
(void)({ const Value t10832[] = {c2_11021, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace_789, undefined, t10832, uint32_t(2)); });
(void)({ const Value t10833 = K_11026; ({ const Value t10834[] = {base9_11029}; invoke(t10833, NM(143), SITE(6897), t10834, uint32_t(1)); }); });
(void)({ const Value t10835 = K_11026; ({ const Value t10836[] = {Value(0.24), Value(0.22)}; invoke(t10835, NM(815), SITE(6898), t10836, uint32_t(2)); }); });
if (truthy(near13_11030)) {
{
(void)({ const Value t10837 = c2_11021; invoke(t10837, NM(141), SITE(6899), nullptr, uint32_t(0)); });
(void)({ const Value t10838 = c2_11021; ({ const Value t10839[] = {Value((-0.2)), Value(0.195)}; invoke(t10838, NM(148), SITE(6900), t10839, uint32_t(2)); }); });
(void)({ const Value t10840 = c2_11021; ({ const Value t10841[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t10840, NM(340), SITE(6901), t10841, uint32_t(6)); }); });
(void)({ const Value t10842 = c2_11021; ({ const Value t10843[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t10842, NM(329), SITE(6902), t10843, uint32_t(4)); }); });
(void)({ const Value t10844 = K_11026; ({ const Value t10845[] = {TX(597), Value(0.006)}; invoke(t10844, NM(279), SITE(6903), t10845, uint32_t(2)); }); });
}
}
}
}
if (!go4_11036) {
{
(void)f690(2.0, c2_11021, go4_11036, B12_11045, fr_11047, tall_11039, eat_11034, f3_11037, big3_11038);
if (less(tall_11039, Value(0.3), 3)) {
(void)({ const Value t10846 = K_11026; invoke(t10846, NM(313), SITE(6904), nullptr, uint32_t(0)); });
}
(void)({ const Value t10847 = K_11026; ({ const Value t10848[] = {base9_11029}; invoke(t10847, NM(143), SITE(6905), t10848, uint32_t(1)); }); });
(void)({ const Value t10849 = K_11026; ({ const Value t10850[] = {Value((0.24 + (num(tall_11039) * 0.16))), Value(0.16)}; invoke(t10849, NM(815), SITE(6906), t10850, uint32_t(2)); }); });
(void)f690(0.0, c2_11021, go4_11036, B12_11045, fr_11047, tall_11039, eat_11034, f3_11037, big3_11038);
(void)({ const Value t10851 = K_11026; invoke(t10851, NM(313), SITE(6907), nullptr, uint32_t(0)); });
(void)({ const Value t10852 = K_11026; ({ const Value t10853[] = {({ const Value t10854[] = {base9_11029, TX(595), Value(0.12)}; call(G.blend2_742, undefined, t10854, uint32_t(3)); })}; invoke(t10852, NM(143), SITE(6908), t10853, uint32_t(1)); }); });
if (truthy(({ const Value t10855 = near13_11030; !truthy(t10855) ? t10855 : Value(less(tall_11039, Value(0.3), 0)); }))) {
{
(void)({ const Value t10856 = c2_11021; invoke(t10856, NM(141), SITE(6909), nullptr, uint32_t(0)); });
(void)({ const Value t10857 = c2_11021; ({ const Value t10858[] = {Value(0.085), Value(0.1)}; invoke(t10857, NM(148), SITE(6910), t10858, uint32_t(2)); }); });
(void)({ const Value t10859 = c2_11021; ({ const Value t10860[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t10859, NM(329), SITE(6911), t10860, uint32_t(4)); }); });
(void)({ const Value t10861 = K_11026; ({ const Value t10862[] = {TX(598), Value(0.006)}; invoke(t10861, NM(279), SITE(6912), t10862, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f690(0.0, c2_11021, go4_11036, B12_11045, fr_11047, tall_11039, eat_11034, f3_11037, big3_11038);
(void)({ const Value t10863 = K_11026; ({ const Value t10864[] = {base9_11029}; invoke(t10863, NM(143), SITE(6913), t10864, uint32_t(1)); }); });
(void)({ const Value t10865 = K_11026; ({ const Value t10866[] = {Value((0.24 + air_11044)), Value(0.16)}; invoke(t10865, NM(815), SITE(6914), t10866, uint32_t(2)); }); });
}
}
(void)({ const Value t10867 = c2_11021; invoke(t10867, NM(141), SITE(6915), nullptr, uint32_t(0)); });
(void)({ Value t10872 = listed({listed({({ const Value t10868[] = {element(element(B12_11045, 5.0), 0.0), element(element(B12_11045, 7.0), 0.0), Value(0.55)}; call(G.mix_26, undefined, t10868, uint32_t(3)); }), ({ const Value t10869[] = {element(element(B12_11045, 5.0), 1.0), element(element(B12_11045, 8.0), 1.0), Value(0.4)}; call(G.mix_26, undefined, t10869, uint32_t(3)); })}), listed({Value((num(({ const Value t10870[] = {element(fr_11047, 0.0), element(N8_11051, 0.0), Value(0.55)}; call(G.mix_26, undefined, t10870, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t10871[] = {element(fr_11047, 1.0), element(N8_11051, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10871, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_11051, 0.0), Value(0.004)), add(element(N8_11051, 1.0), Value(0.018))})}); f609(c2_11021, t10872, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t10873 = K_11026; ({ const Value t10874[] = {base9_11029}; invoke(t10873, NM(143), SITE(6916), t10874, uint32_t(1)); }); });
(void)({ const Value t10875 = c2_11021; invoke(t10875, NM(54), SITE(6917), nullptr, uint32_t(0)); });
(void)({ const Value t10876 = c2_11021; ({ const Value t10877[] = {element(N8_11051, 0.0), element(N8_11051, 1.0)}; invoke(t10876, NM(165), SITE(6918), t10877, uint32_t(2)); }); });
(void)({ const Value t10878 = c2_11021; ({ const Value t10879[] = {turn4_11052}; invoke(t10878, NM(531), SITE(6919), t10879, uint32_t(1)); }); });
double hs_11053 = (truthy(get(K_11026, NM(813), SITE(6920))) ? 1.2 : 1.0);
(void)({ const Value t10880 = c2_11021; ({ const Value t10881[] = {Value(hs_11053), Value(hs_11053)}; invoke(t10880, NM(137), SITE(6921), t10881, uint32_t(2)); }); });
double fl_11054 = (truthy(near13_11030) ? (({ Value t10884 = ({ const Value t10882[] = {T4_11028, id_11027, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_767, undefined, t10882, uint32_t(8)); }); (num(t10884) * num(({ const Value t10883[] = {Value((num(T4_11028) * 30.0))}; call(G.sin4_780, undefined, t10883, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_11056 = (go4_11036 ? (2.62 - (0.25 * E2_11043)) : ({ double t10887 = ({ Value t10886 = ({ const Value t10885[] = {Value(1.92), Value(2.15), eat_11034}; call(G.mix_26, undefined, t10885, uint32_t(3)); }); (num(t10886) - (0.14 * num(tall_11039))); }); (t10887 - (num(turn4_11052) * 0.8)); }));
(void)f691(((A3_11056 - 0.26) - fl_11054), 0.016, K_11026, o_11025, c2_11021, base9_11029, fine_11031, tip2_11041, near13_11030);
if (truthy(fine_11031)) {
{
(void)({ const double t10888 = (num(al_11033) * num(get(K_11026, NM(172), SITE(6922)))); set(c2_11021, NM(163), Value(t10888), SITE(6923)); t10888; });
(void)({ const Value t10889 = get(K_11026, NM(204), SITE(6924)); set(c2_11021, NM(140), t10889, SITE(6925)); t10889; });
(void)({ const double t10890 = (num(get(K_11026, NM(810), SITE(6926))) * 2.0); set(c2_11021, NM(144), Value(t10890), SITE(6927)); t10890; });
(void)({ const Value t10891 = c2_11021; ({ const Value t10892[] = {G.HH_807}; invoke(t10891, NM(145), SITE(6928), t10892, uint32_t(1)); }); });
(void)({ const Value t10893 = al_11033; set(c2_11021, NM(163), t10893, SITE(6929)); t10893; });
}
}
(void)({ const Value t10894 = base9_11029; set(c2_11021, NM(49), t10894, SITE(6930)); t10894; });
(void)({ const Value t10895 = c2_11021; ({ const Value t10896[] = {G.HH_807}; invoke(t10895, NM(143), SITE(6931), t10896, uint32_t(1)); }); });
if (truthy(fine_11031)) {
{
(void)({ const Value t10897 = c2_11021; invoke(t10897, NM(141), SITE(6932), nullptr, uint32_t(0)); });
(void)({ const Value t10898[] = {c2_11021, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace_789, undefined, t10898, uint32_t(2)); });
(void)({ const Value t10899 = K_11026; ({ const Value t10900[] = {belly_11040}; invoke(t10899, NM(143), SITE(6933), t10900, uint32_t(1)); }); });
(void)({ const Value t10901 = c2_11021; invoke(t10901, NM(141), SITE(6934), nullptr, uint32_t(0)); });
(void)({ const Value t10902 = c2_11021; ({ const Value t10903[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU16_779)}; invoke(t10902, NM(142), SITE(6935), t10903, uint32_t(7)); }); });
(void)({ const Value t10904 = K_11026; ({ const Value t10905[] = {({ const Value t10906[] = {base9_11029, TX(595), Value(0.42)}; call(G.blend2_742, undefined, t10906, uint32_t(3)); })}; invoke(t10904, NM(143), SITE(6936), t10905, uint32_t(1)); }); });
}
}
(void)f691((A3_11056 + fl_11054), 0.0, K_11026, o_11025, c2_11021, base9_11029, fine_11031, tip2_11041, near13_11030);
(void)({ const Value t10907 = K_11026; ({ const Value t10908[] = {Value(0.052), Value(0.036), Value(0.0132), TX(599)}; invoke(t10907, NM(783), SITE(6937), t10908, uint32_t(4)); }); });
if (truthy(near13_11030)) {
{
(void)({ const Value t10909 = c2_11021; invoke(t10909, NM(141), SITE(6938), nullptr, uint32_t(0)); });
(void)({ const Value t10910 = c2_11021; ({ const Value t10911[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU16_779)}; invoke(t10910, NM(142), SITE(6939), t10911, uint32_t(7)); }); });
(void)({ const Value t10912 = K_11026; ({ const Value t10913[] = {TX(600)}; invoke(t10912, NM(143), SITE(6940), t10913, uint32_t(1)); }); });
(void)({ const Value t10914 = c2_11021; invoke(t10914, NM(141), SITE(6941), nullptr, uint32_t(0)); });
(void)({ const Value t10915 = c2_11021; ({ const Value t10916[] = {Value(0.119), Value(0.004)}; invoke(t10915, NM(148), SITE(6942), t10916, uint32_t(2)); }); });
(void)({ const Value t10917 = c2_11021; ({ const Value t10918[] = {Value(0.112), Value(((-0.008) - (truthy(eat_11034) ? (0.004 * num(({ const Value t10919[] = {Value((num(T4_11028) * 22.0))}; call(G.sin4_780, undefined, t10919, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t10917, NM(329), SITE(6943), t10918, uint32_t(4)); }); });
(void)({ const Value t10920 = K_11026; ({ const Value t10921[] = {TX(601), Value(0.004)}; invoke(t10920, NM(279), SITE(6944), t10921, uint32_t(2)); }); });
if (truthy(close3_11032)) {
{
(void)({ const Value t10922 = c2_11021; invoke(t10922, NM(141), SITE(6945), nullptr, uint32_t(0)); });
for (Walk t10923(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t10923.next();) { Value e_11099 = t10923.now();
{
(void)({ const Value t10924 = c2_11021; ({ const Value t10925[] = {Value(0.1), Value((0.0 + (num(e_11099) * 0.3)))}; invoke(t10924, NM(148), SITE(6946), t10925, uint32_t(2)); }); });
(void)({ const Value t10926 = c2_11021; ({ const Value t10927[] = {Value(0.12), add(Value((-0.012)), e_11099), Value(0.15), Value(((-0.016) + (num(e_11099) * 1.8)))}; invoke(t10926, NM(329), SITE(6947), t10927, uint32_t(4)); }); });
}
}
(void)({ const Value t10928 = K_11026; ({ const Value t10929[] = {TX(602), Value(0.0025)}; invoke(t10928, NM(279), SITE(6948), t10929, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t10930 = c2_11021; invoke(t10930, NM(61), SITE(6949), nullptr, uint32_t(0)); });
(void)({ const Value t10931 = c2_11021; invoke(t10931, NM(61), SITE(6950), nullptr, uint32_t(0)); });
return undefined;
}
Value w687(const Call& c) { (void)c;  return Value(f687(c[0], c[1], c[2], c[3], c[4])); }
// function 29350
Value w970(const Call& c) { (void)c;   const Value s2_12294 = c.fn->held_()[0]; const Value S37_12289 = c.fn->held_()[1];  Value a2_12295 = c[0]; 
return (equal(a2_12295, s2_12294) ? ({ const Value t14958 = a2_12295; ({ const Value t14959[] = {TX(726), Value(8.0), made(SHAPE(98), {TX(984)})}; invoke(t14958, NM(902), SITE(9549), t14959, uint32_t(3)); }); }) : ({ const Value t14960 = a2_12295; ({ const Value t14961[] = {({ const Value t14962 = S37_12289; ({ const Value t14963[] = {TX(964), TX(963), TX(721), TX(916)}; invoke(t14962, NM(899), SITE(9550), t14963, uint32_t(4)); }); }), Value(8.0)}; invoke(t14960, NM(902), SITE(9551), t14961, uint32_t(2)); }); }));
}
// panic 29822
static Sleeper g1048(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12458 = c[0]; Value t15973 = c[1]; if (t15973.undef()) t15973 = Value(2.0); Value n3_12459 = t15973; 
{ Box* i_12460 = box(Value(0.0));
for (bool t15974 = false;; t15974 = true) { if (t15974) { i_12460 = box(i_12460->v); (i_12460->v = Value((num(i_12460->v) + 1.0)));
 } if (!less(i_12460->v, n3_12459, 0)) break;
(void)({ const Value t15975 = S37_12458; ({ const Value t15976[] = {({ const Value t15977 = Value(function(w1049, "", 0, {S37_12458, Value(reinterpret_cast<uint64_t>(i_12460), 0)}, 0)); call(t15977, undefined, nullptr, uint32_t(0)); })}; invoke(t15975, NM(291), SITE(10227), t15976, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1048(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1048(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31988
static Sleeper g1294(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13094 = c.fn->held_()[0]; const Value i_13095 = c.fn->held_()[1]; const Value l_13093 = c.fn->held_()[2]; const Value S37_13092 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t20543 = a2_13094; ({ const Value t20544[] = {Value(({ double t20545 = (num(get(G.WC_944, NM(839), SITE(13271))) - 1.1); (t20545 - (num(i_13095) * 0.8)); })), Value(24.2), G.slow_980}; invoke(t20543, NM(898), SITE(13272), t20544, uint32_t(3)); }); })});
(void)({ const double t20546 = 1.0; set(a2_13094, NM(96), Value(t20546), SITE(13273)); t20546; });
while (truthy(({ const Value t20549 = ({ const Value t20547 = l_13093; ({ const Value t20548[] = {Value(0.0), i_13095}; invoke(t20547, NM(197), SITE(13274), t20548, uint32_t(2)); }); }); ({ const Value t20550[] = {Value(function(w1295, "", 1, {}, 2))}; invoke(t20549, NM(8), SITE(13275), t20550, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20551 = a2_13094; ({ const Value t20552[] = {({ const Value t20553 = S37_13092; ({ const Value t20554[] = {TX(50), TX(931), TX(49), TX(672)}; invoke(t20553, NM(899), SITE(13276), t20554, uint32_t(4)); }); }), ({ const Value t20555 = S37_13092; ({ const Value t20556[] = {Value(2.0), Value(4.0)}; invoke(t20555, NM(97), SITE(13277), t20556, uint32_t(2)); }); })}; invoke(t20551, NM(902), SITE(13278), t20552, uint32_t(2)); }); })});
}
if (truthy(i_13095)) {
(void)(co_await Each{({ const Value t20557 = a2_13094; ({ const Value t20558[] = {Value((num(get(G.WC_944, NM(839), SITE(13279))) - 1.1)), Value(24.2), G.slow_980}; invoke(t20557, NM(898), SITE(13280), t20558, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t20559[] = {S37_13092, a2_13094, ({ const Value t20560 = S37_13092; ({ const Value t20561[] = {Value(9.0), Value(16.0)}; invoke(t20560, NM(97), SITE(13281), t20561, uint32_t(2)); }); })}; call(G.toilet_5568, undefined, t20559, uint32_t(3)); })});
(void)({ const bool t20562 = true; set(a2_13094, NM(838), Value(t20562), SITE(13282)); t20562; });
(void)(co_await Each{({ const Value t20563 = a2_13094; ({ const Value t20564[] = {({ Value t20565 = add(get(G.WC_944, NM(839), SITE(13283)), Value(1.4)); add(t20565, Value((num(i_13095) * 0.2))); }), Value(23.7), G.slow_980}; invoke(t20563, NM(898), SITE(13284), t20564, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20566 = a2_13094; ({ const Value t20567[] = {Value(1.0), G.slow_980}; invoke(t20566, NM(904), SITE(13285), t20567, uint32_t(2)); }); })});
co_return undefined;
}
Value w1294(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1294(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32095
Value w1311(const Call& c) { (void)c;     Value a2_13134 = c[0]; 
return ({ const Value t20853 = a2_13134; ({ const Value t20854[] = {Value((-1.0)), made(SHAPE(175), {Value(1.2)})}; invoke(t20853, NM(904), SITE(13452), t20854, uint32_t(2)); }); });
}
// function 33881
Value w1398(const Call& c) { (void)c;     Value a2_13404 = c[0]; 
return ({ const Value t22492 = a2_13404; ({ const Value t22493[] = {Value(1.0)}; invoke(t22492, NM(904), SITE(14526), t22493, uint32_t(1)); }); });
}
// limb6 36661
Value f1463(Value i_13769, Value l_13770, bool far6_13771, Value q2_13687, Value C4_13690, Value c2_13681, bool big3_13692) { 
Value f3_13772 = (truthy(get(q2_13687, NM(248), SITE(15319))) ? (far6_13771 ? get(C4_13690, NM(988), SITE(15315)) : get(C4_13690, NM(248), SITE(15316))) : (far6_13771 ? get(C4_13690, NM(289), SITE(15317)) : get(C4_13690, NM(166), SITE(15318))));
(void)f1452(l_13770, c2_13681);
(void)({ const Value t23435 = f3_13772; set(c2_13681, NM(49), t23435, SITE(15320)); t23435; });
(void)({ const Value t23436 = c2_13681; invoke(t23436, NM(143), SITE(15321), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23438 = ({ const Value t23437 = get(q2_13687, NM(989), SITE(15322)); truthy(t23437) ? t23437 : get(q2_13687, NM(990), SITE(15323)); }); truthy(t23438) ? t23438 : get(q2_13687, NM(817), SITE(15324)); }))) {
{
(void)({ const Value t23439 = c2_13681; invoke(t23439, NM(54), SITE(15325), nullptr, uint32_t(0)); });
(void)({ const Value t23440 = c2_13681; invoke(t23440, NM(262), SITE(15326), nullptr, uint32_t(0)); });
Value H6_13773 = element(element(get(q2_13687, NM(113), SITE(15327)), i_13769), 1.0);
if (truthy(get(q2_13687, NM(989), SITE(15328)))) {
{
(void)({ const Value t23441 = (far6_13771 ? get(C4_13690, NM(991), SITE(15329)) : element(C4_13690, element(get(q2_13687, NM(989), SITE(15330)), 0.0))); set(c2_13681, NM(49), t23441, SITE(15331)); t23441; });
(void)({ const Value t23442 = c2_13681; ({ const Value t23443[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H6_13773) * num(element(get(q2_13687, NM(989), SITE(15332)), 1.0))) + 0.1))}; invoke(t23442, NM(243), SITE(15333), t23443, uint32_t(4)); }); });
}
}
if (truthy(get(q2_13687, NM(990), SITE(15334)))) {
{
(void)({ const Value t23444 = get(C4_13690, NM(766), SITE(15335)); set(c2_13681, NM(49), t23444, SITE(15336)); t23444; });
(void)({ const Value t23445 = c2_13681; ({ const Value t23446[] = {Value((-3.0)), Value((num(H6_13773) * 0.42)), Value(6.0), Value((num(H6_13773) * 0.16))}; invoke(t23445, NM(243), SITE(15337), t23446, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t23447 = get(q2_13687, NM(817), SITE(15338)); !truthy(t23447) ? t23447 : Value(big3_13692); }))) {
{
(void)({ const Value t23448 = get(C4_13690, NM(766), SITE(15339)); set(c2_13681, NM(140), t23448, SITE(15340)); t23448; });
(void)({ const double t23449 = (num(get(q2_13687, NM(817), SITE(15341))) * 0.5); set(c2_13681, NM(144), Value(t23449), SITE(15342)); t23449; });
(void)({ const Value t23450 = c2_13681; invoke(t23450, NM(141), SITE(15343), nullptr, uint32_t(0)); });
{ Value h4_13774 = Value(0.08);
for (; ({ Value t23453 = h4_13774; less(t23453, Value((num(H6_13773) * 0.95)), 0); }); (void)(h4_13774 = ({ Value t23451 = h4_13774; add(t23451, get(q2_13687, NM(817), SITE(15344))); }))) {
{
(void)({ const Value t23454 = c2_13681; ({ const Value t23455[] = {Value((-3.0)), h4_13774}; invoke(t23454, NM(148), SITE(15345), t23455, uint32_t(2)); }); });
(void)({ const Value t23456 = c2_13681; ({ const Value t23457[] = {Value(3.0), h4_13774}; invoke(t23456, NM(147), SITE(15346), t23457, uint32_t(2)); }); });
}
} }
(void)({ const Value t23458 = c2_13681; invoke(t23458, NM(145), SITE(15347), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t23459 = c2_13681; invoke(t23459, NM(61), SITE(15348), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// line8 38951
Value f1520(double dy_14321, Value c2_14310, Value l_14316, Value n3_14318) { 
(void)({ const Value t24632 = c2_14310; invoke(t24632, NM(141), SITE(16139), nullptr, uint32_t(0)); });
(void)({ const Value t24633 = c2_14310; ({ const Value t24634[] = {element(element(l_14316, 0.0), 0.0), add(element(element(l_14316, 0.0), 1.0), Value(dy_14321))}; invoke(t24633, NM(148), SITE(16140), t24634, uint32_t(2)); }); });
{ double i_14322 = 1.0;
for (; ({ double t24636 = i_14322; (t24636 < (num(n3_14318) - 1.0)); }); (i_14322 = (i_14322 + 1.0))) {
(void)({ const Value t24637 = c2_14310; ({ const Value t24638[] = {element(element(l_14316, i_14322), 0.0), add(element(element(l_14316, i_14322), 1.0), Value(dy_14321)), Value((num(({ Value t24639 = element(element(l_14316, i_14322), 0.0); add(t24639, element(element(l_14316, (i_14322 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t24640 = element(element(l_14316, i_14322), 1.0); add(t24640, element(element(l_14316, (i_14322 + 1.0)), 1.0)); })) / 2.0) + dy_14321))}; invoke(t24637, NM(329), SITE(16141), t24638, uint32_t(4)); }); });
} }
(void)({ const Value t24641 = c2_14310; ({ const Value t24642[] = {element(element(l_14316, (num(n3_14318) - 1.0)), 0.0), add(element(element(l_14316, (num(n3_14318) - 1.0)), 1.0), Value(dy_14321))}; invoke(t24641, NM(147), SITE(16142), t24642, uint32_t(2)); }); });
return undefined;
}
// function 42519
Value w1622(const Call& c) { (void)c;   const Value z_14988 = c.fn->held_()[0]; const Value tone3_14767 = c.fn->held_()[1];  const Value t26481 = listOf(c[0]); Value t_14989 = element(t26481, 0.0); Value h4_14990 = element(t26481, 1.0); 
return ({ const Value t26482 = z_14988; ({ const Value t26483[] = {t_14989, ({ const Value t26484[] = {h4_14990}; call(tone3_14767, undefined, t26484, uint32_t(1)); })}; invoke(t26482, NM(234), SITE(17528), t26483, uint32_t(2)); }); });
}
// alone 45348
double f1680(Value r_15829, Value X_15830, Value u_15831, Value near13_15806, Value f3_15780, Value dz_15781, Value H6_15788, Value st4_15783, Value stay_15794, Value S03_15795, Value carX_15787, Value a2_15789, Value STILL_15797, Value da_15796) { Globals& G = *now_; 
if ((equal(r_15829, near13_15806) || !truthy(near13_15806))) {
return 1.0;
}
Value N8_15832 = f1676(near13_15806, MISSING, stay_15794, STILL_15797, da_15796, dz_15781, H6_15788); double M7_15833 = (num(f3_15780) / num(add(get(N8_15832, NM(598), SITE(18380)), dz_15781))); Value G15_15834 = get(near13_15806, NM(275), SITE(18381)); Value d_15835 = ({ Value t28209 = ({ Value t28207 = element(get(H6_15788, NM(1173), SITE(18382)), 0.0); add(t28207, Value(({ double t28206 = (({ Value t28205 = get(st4_15783, NM(104), SITE(18383)); (num(t28205) * num(get(near13_15806, NM(88), SITE(18384)))); }) * 0.4); (t28206 * (truthy(stay_15794) ? 0.12 : 1.0)); }))); }); add(t28209, Value((num(G15_15834) * num(({ const Value t28208[] = {get(H6_15788, NM(86), SITE(18385)), add(Value(3100.0), get(near13_15806, NM(1167), SITE(18386)))}; call(G.hash_29, undefined, t28208, uint32_t(2)); }))))); }); double mid6_15836 = Jround((({ Value t28210 = add(add(S03_15795, get(N8_15832, NM(94), SITE(18387))), d_15835); (num(t28210) - ((num(carX_15787) - num(X_15830)) / M7_15833)); }) / num(G15_15834)));
double k_15837 = 1.0;
{ Box* i_15838 = box(Value((mid6_15836 - 1.0)));
for (bool t28211 = false;; t28211 = true) { if (t28211) { i_15838 = box(i_15838->v); (i_15838->v = Value((num(i_15838->v) + 1.0)));
 } if (!less(i_15838->v, Value((mid6_15836 + 1.0)), 2)) break;
{
double die2_15840 = ({ Value t28212 = f1681(0.0, H6_15788, near13_15806, i_15838, N8_15832); (num(t28212) / num(get(near13_15806, NM(14), SITE(18388)))); });
if ((die2_15840 > 1.0)) {
continue;
}
Value on13_15841 = ({ const Value t28213[] = {Value((((num(get(a2_15789, NM(1156), SITE(18389))) * 1.12) - die2_15840) / 0.16))}; call(G.clamp_25, undefined, t28213, uint32_t(1)); }); Value x_15842 = add(carX_15787, Value((({ double t28215 = ((({ double t28214 = (num(i_15838->v) * num(G15_15834)); (t28214 + (((num(f1681(1.0, H6_15788, near13_15806, i_15838, N8_15832)) - 0.5) * num(G15_15834)) * 0.42)); }) - num(d_15835)) - num(S03_15795)); (t28215 - num(get(N8_15832, NM(94), SITE(18390)))); }) * M7_15833))); double half5_15843 = ({ double t28219 = ((num(({ const Value t28216[] = {element(get(near13_15806, NM(30), SITE(18391)), 0.0), element(get(near13_15806, NM(30), SITE(18392)), 1.0), Value(Jpow(num(f1681(2.0, H6_15788, near13_15806, i_15838, N8_15832)), 1.5))}; call(G.mix_26, undefined, t28216, uint32_t(3)); })) * M7_15833) * 0.78); (t28219 + (({ double t28218 = (num(({ const Value t28217[] = {element(get(r_15829, NM(30), SITE(18393)), 0.0), element(get(r_15829, NM(30), SITE(18394)), 1.0), Value(Jpow(num(u_15831), 1.5))}; call(G.mix_26, undefined, t28217, uint32_t(3)); })) * num(f3_15780)); (t28218 / num(add(get(r_15829, NM(88), SITE(18395)), dz_15781))); }) * 0.6)); });
(void)(k_15837 = ({ double t28220 = k_15837; (t28220 * (1.0 - (num(on13_15841) * std::exp((-Jpow(((num(X_15830) - num(x_15842)) / half5_15843), 6.0)))))); }));
}
} }
return k_15837;
}
// run9 50198
Value f1860(Value f3_17028, Value z0_17029, Value z1_17030, double a2_17031, double b_17032, Value c2_16877, Value Q_16889, Value PX_16878, Value X02_16891, Value dX_16893, Value PY_16879, Value P14_16894, Value M7_16890) { 
(void)({ const Value t30260 = c2_16877; invoke(t30260, NM(141), SITE(19663), nullptr, uint32_t(0)); });
Box* l_17033 = box(Value(array()));

{ double i_17040 = 0.0;
for (; less(Value(i_17040), M7_16890, 2); (i_17040 = (i_17040 + 1.0))) {
if (truthy(({ const Value t30262[] = {element(Q_16889, i_17040)}; call(f3_17028, undefined, t30262, uint32_t(1)); }))) {
(void)({ const Value t30263 = l_17033->v; ({ const Value t30264[] = {Value(i_17040)}; invoke(t30263, NM(5), SITE(19664), t30264, uint32_t(1)); }); });
} else {
(void)f1861(l_17033, z0_17029, Q_16889, c2_16877, PX_16878, X02_16891, dX_16893, PY_16879, P14_16894, a2_17031, z1_17030, b_17032);
}
} }
(void)f1861(l_17033, z0_17029, Q_16889, c2_16877, PX_16878, X02_16891, dX_16893, PY_16879, P14_16894, a2_17031, z1_17030, b_17032);
return undefined;
}
// function 50220
Value w1865(const Call& c) { (void)c;     Value q2_17043 = c[0]; 
return Value((f1854(q2_17043) + 0.6));
}
// zw 50223
double f1867(Value q2_17045) { 
return (({ double t30281 = f1854(q2_17045); (t30281 + f1855(q2_17045)); }) / 2.0);
}
Value w1867(const Call& c) { (void)c;  return Value(f1867(c[0])); }
// function 50329
Value w1880(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_17121 = c.fn->held_()[0]; const Value z_17137 = c.fn->held_()[1]; const Value dz_17122 = c.fn->held_()[2]; const Value PX_17114 = c.fn->held_()[3]; const Value X_17138 = c.fn->held_()[4]; const Value PY_17115 = c.fn->held_()[5]; const Value world_17116 = c.fn->held_()[6]; const Value mixc14_17118 = c.fn->held_()[7]; const Value L2_17119 = c.fn->held_()[8]; const Value kind3_17127 = c.fn->held_()[9]; const Value smear_17126 = c.fn->held_()[10]; const Value css11_17117 = c.fn->held_()[11]; const Value c2_17113 = c.fn->held_()[12]; const double high4_17139 = num(c.fn->held_()[13]); const double arm3_17140 = num(c.fn->held_()[14]); const Value BLACK22_17123 = c.fn->held_()[15]; const Value now3_17133 = c.fn->held_()[16];   
double m3_17141 = (num(f3_17121) / num(add(z_17137, dz_17122))); Value x_17142 = ({ const Value t30398[] = {X_17138, z_17137}; call(PX_17114, undefined, t30398, uint32_t(2)); }); Value y_17143 = ({ const Value t30399[] = {({ const Value t30400 = world_17116; ({ const Value t30401[] = {X_17138}; invoke(t30400, NM(344), SITE(19782), t30401, uint32_t(1)); }); }), z_17137}; call(PY_17115, undefined, t30399, uint32_t(2)); }); Value steel_17144 = ({ const Value t30402[] = {({ const Value t30403 = L2_17119; ({ const Value t30404[] = {(equal(kind3_17127, TX(1323)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t30403, NM(237), SITE(19783), t30404, uint32_t(1)); }); }), get(L2_17119, NM(63), SITE(19784)), Value(0.25)}; call(mixc14_17118, undefined, t30402, uint32_t(3)); }); double soft9_17145 = ((num(smear_17126) * m3_17141) * 0.25); double S37_17146 = 1.35; double w_17147 = ((0.3 * m3_17141) * S37_17146); double h4_17148 = ((0.86 * m3_17141) * S37_17146);
(void)({ const Value t30406 = ({ const Value t30405[] = {steel_17144, Value(0.95)}; call(css11_17117, undefined, t30405, uint32_t(2)); }); set(c2_17113, NM(140), t30406, SITE(19785)); t30406; });
(void)({ const double t30407 = Jmax(1.4, (0.13 * m3_17141)); set(c2_17113, NM(144), Value(t30407), SITE(19786)); t30407; });
(void)({ const Value t30408 = c2_17113; invoke(t30408, NM(141), SITE(19787), nullptr, uint32_t(0)); });
(void)({ const Value t30409 = c2_17113; ({ const Value t30410[] = {x_17142, y_17143}; invoke(t30409, NM(148), SITE(19788), t30410, uint32_t(2)); }); });
(void)({ const Value t30411 = c2_17113; ({ const Value t30412[] = {x_17142, Value((num(y_17143) - (high4_17139 * m3_17141)))}; invoke(t30411, NM(147), SITE(19789), t30412, uint32_t(2)); }); });
if (truthy(arm3_17140)) {
{
(void)({ const Value t30413 = c2_17113; ({ const Value t30414[] = {add(x_17142, Value((arm3_17140 * m3_17141))), Value((num(y_17143) - ((high4_17139 + 0.15) * m3_17141)))}; invoke(t30413, NM(147), SITE(19790), t30414, uint32_t(2)); }); });
}
}
(void)({ const Value t30415 = c2_17113; invoke(t30415, NM(145), SITE(19791), nullptr, uint32_t(0)); });
bool flat9_17149 = equal(kind3_17127, TX(150)); Value hx7_17150 = add(x_17142, Value((({ const double t30416 = arm3_17140; truthy(t30416) ? t30416 : 0.0; }) * m3_17141))); double hy2_17151 = (num(y_17143) - (high4_17139 * m3_17141)); double W8_17152 = (flat9_17149 ? h4_17148 : w_17147); double Hh_17153 = (flat9_17149 ? w_17147 : h4_17148);
(void)({ const double t30418 = (1.0 - (0.5 * num(({ const Value t30417[] = {Value((soft9_17145 / 20.0))}; call(G.clamp10_1448, undefined, t30417, uint32_t(1)); })))); set(c2_17113, NM(163), Value(t30418), SITE(19792)); t30418; });
(void)({ const Value t30423 = ({ const Value t30419[] = {({ const Value t30420[] = {({ const Value t30421 = L2_17119; ({ const Value t30422[] = {((equal(get(get(world_17116, NM(63), SITE(19793)), NM(1), SITE(19794)), TX(11)) || equal(get(get(world_17116, NM(63), SITE(19795)), NM(1), SITE(19796)), TX(10))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t30421, NM(237), SITE(19797), t30422, uint32_t(1)); }); }), BLACK22_17123, Value((0.1 + (0.3 * num(get(L2_17119, NM(189), SITE(19798))))))}; call(mixc14_17118, undefined, t30420, uint32_t(3)); })}; call(css11_17117, undefined, t30419, uint32_t(1)); }); set(c2_17113, NM(49), t30423, SITE(19799)); t30423; });
double X02_17154 = ((num(hx7_17150) - (W8_17152 / 2.0)) - (soft9_17145 / 2.0)); double Y02_17155 = (hy2_17151 - ((truthy(arm3_17140) ? 0.1 : 1.0) * Hh_17153));
(void)({ const Value t30424 = c2_17113; ({ const Value t30425[] = {Value(X02_17154), Value(Y02_17155), Value((W8_17152 + soft9_17145)), Value(Hh_17153)}; invoke(t30424, NM(243), SITE(19800), t30425, uint32_t(4)); }); });
double r_17156 = Jmax(1.3, (w_17147 * 0.34));
(void)({ const Value t30426 = (flat9_17149 ? listed({TX(20), TX(21), TX(22)}) : listed({TX(22), TX(21), TX(20)})); ({ const Value t30427[] = {Value(function(w1881, "", 2, {Value(flat9_17149), Value(X02_17154), Value(soft9_17145), Value(W8_17152), hx7_17150, Value(Y02_17155), Value(Hh_17153), css11_17117, mixc14_17118, BLACK22_17123, c2_17113, Value(r_17156), L2_17119, now3_17133}, 2))}; invoke(t30426, NM(12), SITE(19801), t30427, uint32_t(1)); }); });
(void)({ const double t30428 = 1.0; set(c2_17113, NM(163), Value(t30428), SITE(19802)); t30428; });
return undefined;
}
// T5 52955
Value f1963(double i_18307, Box* B12_17871, Box* Y_17870, Value RIM3_17874, Value cap4_18304, Box* RG_17728, Box* ra_17766, Box* rb_17767, Value world_17716, double n3_18292, double i0_18295) { Globals& G = *now_; 
return ({ Value t33621 = ({ const Value t33609[] = {element(B12_17871->v, i_18307), element(Y_17870->v, i_18307), ({ const Value t33610[] = {element(RIM3_17874, i_18307), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t33610, uint32_t(3)); })}; call(G.mix_26, undefined, t33609, uint32_t(3)); }); add(t33621, Value(({ Value t33620 = ({ const Value t33611[] = {element(RIM3_17874, i_18307), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t33611, uint32_t(3)); }); (num(t33620) * ({ Value t33619 = add(cap4_18304, Value(({ double t33617 = ({ Value t33612 = element(B12_17871->v, i_18307); (num(t33612) - num(element(Y_17870->v, i_18307))); }); (t33617 * num(({ Value t33616 = ({ const Value t33614 = ({ const Value t33613 = get(element(RG_17728->v, ra_17766->v), NM(1393), SITE(21677)); truthy(t33613) ? t33613 : get(element(RG_17728->v, rb_17767->v), NM(1393), SITE(21678)); }); truthy(t33614) ? t33614 : Value(0.16); }); add(t33616, Value((0.12 * num(({ const Value t33615[] = {get(world_17716, NM(86), SITE(21679)), Value((742.0 + n3_18292)), Value(((i0_18295 + i_18307) / 5.0))}; call(G.noise_30, undefined, t33615, uint32_t(3)); }))))); }))); }))); Jmin(num(t33619), ({ Value t33618 = element(B12_17871->v, i_18307); (num(t33618) - num(element(Y_17870->v, i_18307))); })); })); }))); });
}
// rivers 53010
Value f1967(double n3_18337, Value world_17716, Box* land_17732, Box* PX_17750, Box* PY_17751, Box* WX_17772, Box* f3_17735, Box* dz_17727, Box* RG_17728, Box* ra_17766, Box* rb_17767, Value box10_17715, Box* right_17749, Box* water5_17827, Value seaAt_17824, Box* c2_17714, Box* L2_17771, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
if (truthy(get(get(world_17716, NM(63), SITE(21694)), NM(827), SITE(21695)))) {
return undefined;
}
for (Walk t33656(({ const Value t33657 = get(land_17732->v, NM(1394), SITE(21696)); truthy(t33657) ? t33657 : Value(array()); })); t33656.next();) { Value b_18338 = t33656.now();
{
if (less(get(b_18338, NM(430), SITE(21697)), Value(15.0), 0)) {
continue;
}
double lean5_18339 = ((num(({ const Value t33658[] = {Value(double(i32(num(get(b_18338, NM(64), SITE(21698)))) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t33658, uint32_t(2)); })) - 0.5) * 0.9); Value a2_18341 = f1968(n3_18337, b_18338, lean5_18339, land_17732, PX_17750, PY_17751, WX_17772, f3_17735, dz_17727, carX_17745, s2_17737, yh_17747, H0_17744); Value e_18342 = f1968((n3_18337 + 1.0), b_18338, lean5_18339, land_17732, PX_17750, PY_17751, WX_17772, f3_17735, dz_17727, carX_17745, s2_17737, yh_17747, H0_17744); Value far6_18343 = ({ const bool t33659 = (n3_18337 > 0.0); !t33659 ? Value(t33659) : f1968((n3_18337 - 1.0), b_18338, lean5_18339, land_17732, PX_17750, PY_17751, WX_17772, f3_17735, dz_17727, carX_17745, s2_17737, yh_17747, H0_17744); }); Value tip2_18344 = ({ const Value t33666 = ({ const Value t33662 = ({ const Value t33660 = get(element(RG_17728->v, ra_17766->v), NM(636), SITE(21699)); truthy(t33660) ? t33660 : get(element(RG_17728->v, rb_17767->v), NM(636), SITE(21700)); }); truthy(t33662) ? t33662 : Value(less(({ const Value t33661 = get(element(RG_17728->v, ra_17766->v), NM(871), SITE(21701)); truthy(t33661) ? t33661 : Value(0.0); }), Value(0.6), 1)); }); truthy(t33666) ? t33666 : Value(!truthy(({ const Value t33665 = ({ const Value t33663 = far6_18343; !truthy(t33663) ? t33663 : a2_18341; }); !truthy(t33665) ? t33665 : Value(({ Value t33664 = element(a2_18341, 1.0); less(t33664, add(element(far6_18343, 1.0), Value(2.0)), 3); })); }))); });
if (((((!truthy(a2_18341) || !truthy(e_18342)) || ({ Value t33667 = element(e_18342, 1.0); less(t33667, add(element(a2_18341, 1.0), Value(2.0)), 0); })) || ({ double t33669 = ({ Value t33668 = element(a2_18341, 0.0); Jmax(num(t33668), num(element(e_18342, 0.0))); }); (t33669 < (num(get(box10_17715, NM(0), SITE(21702))) - 40.0)); })) || ({ double t33671 = ({ Value t33670 = element(a2_18341, 0.0); Jmin(num(t33670), num(element(e_18342, 0.0))); }); less(Value(t33671), add(right_17749->v, Value(40.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t33673 = water5_17827->v; !truthy(t33673) ? t33673 : Value(f2192(Value((num(({ Value t33672 = get(b_18338, NM(64), SITE(21703)); add(t33672, get(b_18338, NM(65), SITE(21704))); })) / 2.0)), land_17732, world_17716, RG_17728)); }))) {
continue;
}
Value l_18345 = Value(array());
{ double q2_18349 = 0.0;
for (; (q2_18349 <= 8.0); (q2_18349 = (q2_18349 + 1.0))) {
{
double t_18350 = (q2_18349 / 8.0); Value zz_18351 = ({ const Value t33675[] = {element(G.Z3_1537, n3_18337), element(G.Z3_1537, (n3_18337 + 1.0)), Value(t_18350)}; call(G.mix_26, undefined, t33675, uint32_t(3)); }); double off4_18352 = (((((less(({ const Value t33676[] = {Value(double(i32(num(get(b_18338, NM(64), SITE(21705)))) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t33676, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0) * std::sin((std::log(num(zz_18351)) * 3.4))) * num(f3_17735->v)) / num(zz_18351));
(void)({ const Value t33677 = l_18345; ({ const Value t33678[] = {listed({add(({ const Value t33679[] = {element(a2_18341, 0.0), element(e_18342, 0.0), Value(t_18350)}; call(G.mix_26, undefined, t33679, uint32_t(3)); }), Value(off4_18352)), ({ const Value t33680[] = {element(a2_18341, 1.0), element(e_18342, 1.0), Value(t_18350)}; call(G.mix_26, undefined, t33680, uint32_t(3)); }), Value(({ Value t33683 = ({ const Value t33681[] = {element(a2_18341, 2.0), element(e_18342, 2.0), Value(t_18350)}; call(G.mix_26, undefined, t33681, uint32_t(3)); }); (num(t33683) * num((truthy(tip2_18344) ? ({ const Value t33682[] = {Value(t_18350), Value((-0.02)), Value(0.75)}; call(G.ease_28, undefined, t33682, uint32_t(3)); }) : Value(1.0)))); }))})}; invoke(t33677, NM(5), SITE(21706), t33678, uint32_t(1)); }); });
}
} }
(void)({ const Value t33684 = c2_17714->v; invoke(t33684, NM(141), SITE(21707), nullptr, uint32_t(0)); });
(void)({ const Value t33685 = l_18345; ({ const Value t33686[] = {Value(function(w1969, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; invoke(t33685, NM(12), SITE(21708), t33686, uint32_t(1)); }); });
for (Walk t33687(({ const Value t33688 = l_18345; invoke(t33688, NM(187), SITE(21709), nullptr, uint32_t(0)); })); t33687.next();) { Value p_18355 = t33687.now();
(void)({ const Value t33689 = c2_17714->v; ({ const Value t33690[] = {({ Value t33691 = element(p_18355, 0.0); add(t33691, Value((num(element(p_18355, 2.0)) / 2.0))); }), element(p_18355, 1.0)}; invoke(t33689, NM(147), SITE(21710), t33690, uint32_t(2)); }); });
}
(void)({ const Value t33692 = c2_17714->v; invoke(t33692, NM(146), SITE(21711), nullptr, uint32_t(0)); });
(void)({ Value t33706 = c2_17714->v; ({ const Value t33705 = ({ const Value t33693[] = {(truthy(({ const Value t33699 = WX_17772->v; !truthy(t33699) ? t33699 : Value(less(get(WX_17772->v, NM(1395), SITE(21718)), Value(1.02), 1)); })) ? ({ const Value t33694[] = {({ const Value t33695[] = {get(L2_17771->v, NM(246), SITE(21712)), get(L2_17771->v, NM(204), SITE(21713)), Value(0.2)}; call(G.mixc_1468, undefined, t33695, uint32_t(3)); }), ({ const Value t33696 = L2_17771->v; ({ const Value t33697[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t33696, NM(237), SITE(21714), t33697, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_17772->v, NM(1395), SITE(21715))) - 1.0)))}; call(G.mixc_1468, undefined, t33694, uint32_t(3)); }) : ({ const Value t33698[] = {get(L2_17771->v, NM(246), SITE(21716)), get(L2_17771->v, NM(204), SITE(21717)), Value(0.2)}; call(G.mixc_1468, undefined, t33698, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t33700[] = {Value((num(({ const Value t33704 = ({ Value t33702; t33702 = ({ const Value t33703 = WX_17772->v; if (t33703.none()) goto L33701; get(t33703, NM(1395), SITE(21719)); }); L33701: t33702; }); truthy(t33704) ? t33704 : Value(1.0); })) - 1.0))}; call(G.clamp_25, undefined, t33700, uint32_t(1)); })))))}; call(G.css_1467, undefined, t33693, uint32_t(2)); }); set(t33706, NM(49), t33705, SITE(21720)); t33705; }); });
(void)({ const Value t33707 = c2_17714->v; invoke(t33707, NM(143), SITE(21721), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// trees2 53234
Value f1982(Value n3_18453, Value z_18454, Box* f3_17735, Box* dz_17727, Box* s2_17737, Box* carX_17745, Value box10_17715, Box* right_17749, Box* smear_17812, Box* WX_17772, Box* land_17732, Value world_17716, Box* RG_17728, Box* blocked_17860, Value st4_17717, Box* PX_17750, Box* PY_17751, Box* bot_17748, Box* bare6_17762, Box* GOLDS_17797, Box* L2_17771, Box* SUN2_17773, Box* SOFT7_17774, Box* onGround_17777, Box* seaNow_17836, Box* CASTS_17775, Box* LEAFS2_17796, Box* autumn2_17761, Box* c2_17714, Box* tone3_17811, Box* frost_17801, Box* ground4_17804, Box* mo_17721, Box* airy2_17809, Box* sunD_17755, Box* white2_17765, Box* line8_17807, Box* yh_17747, Box* H0_17744, Box* ROW6_17776, Box* snowy7_17800, Box* here3_17742, Box* tunnels_17856, Box* stations_17857, Box* sunX_17756, Box* w_17719) { Globals& G = *now_; 
Value slot_18455 = element(G.SLOT_1575, n3_18453); double m3_18456 = (num(f3_17735->v) / num(add(z_18454, dz_17727->v))); double a2_18457 = std::floor(({ double t34046 = ((num(s2_17737->v) - (((num(carX_17745->v) - num(get(box10_17715, NM(0), SITE(21927)))) + 40.0) / m3_18456)) / num(slot_18455)); (t34046 - (14.0 / num(slot_18455))); })); double b_18458 = std::ceil(({ double t34047 = (num(add(s2_17737->v, Value((((num(right_17749->v) - num(carX_17745->v)) + 40.0) / m3_18456)))) / num(slot_18455)); (t34047 + (14.0 / num(slot_18455))); })); double blur3_18459 = (num(smear_17812->v) * m3_18456); bool close3_18460 = less(z_18454, Value(100.0), 0); Value sets2_18461 = ({ const Value t34049 = G.drawRoad_5690; Value t34048 = get(t34049, NM(1398), SITE(21928)); if (!truthy(t34048)) { t34048 = construct(global(NM(375), SITE(21930)), nullptr, uint32_t(0)); set(t34049, NM(1398), t34048, SITE(21929)); } t34048; }); Value strip4_18462 = (truthy(WX_17772->v) ? get(WX_17772->v, NM(1150), SITE(21931)) : Value(0.0)); Value bald_18463 = ({ const Value t34051 = G.drawRoad_5690; Value t34050 = get(t34051, NM(641), SITE(21932)); if (!truthy(t34050)) { t34050 = construct(global(NM(375), SITE(21934)), nullptr, uint32_t(0)); set(t34051, NM(641), t34050, SITE(21933)); } t34050; });
for (Walk t34052(({ const Value t34053 = sets2_18461; invoke(t34053, NM(1277), SITE(21935), nullptr, uint32_t(0)); })); t34052.next();) { Value q2_18468 = t34052.now();
(void)({ const double t34054 = 0.0; set(q2_18468, NM(7), Value(t34054), SITE(21936)); t34054; });
}
for (Walk t34055(({ const Value t34056 = bald_18463; invoke(t34056, NM(1277), SITE(21937), nullptr, uint32_t(0)); })); t34055.next();) { Value q2_18469 = t34055.now();
(void)({ const double t34057 = 0.0; set(q2_18469, NM(7), Value(t34057), SITE(21938)); t34057; });
}
bool any2_18464 = false;
Value wood4_18465 = element(({ const Value t34059 = land_17732->v; Value t34058 = get(t34059, NM(878), SITE(21939)); if (!truthy(t34058)) { t34058 = ({ const Value t34060 = G.Z3_1537; ({ const Value t34061[] = {Value(function(w1983, "", 0, {}, 2))}; invoke(t34060, NM(41), SITE(21941), t34061, uint32_t(1)); }); }); set(t34059, NM(878), t34058, SITE(21940)); } t34058; }), n3_18453); Value grow3_18466 = Value(function(w1984, "grow3", 1, {world_17716, n3_18453, slot_18455, Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(close3_18460), z_18454, Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(blocked_17860), 0), Value(reinterpret_cast<uint64_t>(tunnels_17856), 0), Value(reinterpret_cast<uint64_t>(stations_17857), 0)}, 2));
if (truthy(get(st4_17717, NM(1399), SITE(21942)))) {
return grow3_18466;
}
{ double i_18486 = a2_18457;
for (; (i_18486 <= b_18458); (i_18486 = (i_18486 + 1.0))) {
{
double at14_18487 = double(i32(i_18486) & i32(511.0));
if (({ Value t34063 = element(get(wood4_18465, NM(92), SITE(21943)), at14_18487); !equal(t34063, Value(i_18486)); })) {
{
(void)({ Value t34065 = get(wood4_18465, NM(92), SITE(21944)); ({ const double t34064 = i_18486; put(t34065, Value(at14_18487), Value(t34064)); t34064; }); });
(void)({ Value t34067 = get(wood4_18465, NM(150), SITE(21945)); ({ const Value t34066 = f1984(Value(i_18486), world_17716, n3_18453, slot_18455, RG_17728, close3_18460, z_18454, land_17732, blocked_17860, tunnels_17856, stations_17857); put(t34067, Value(at14_18487), t34066); t34066; }); });
}
}
Value o_18488 = element(get(wood4_18465, NM(150), SITE(21946)), at14_18487);
if (!truthy(o_18488)) {
continue;
}
const Value t34068 = o_18488; needObject(t34068); Value X_18489 = get(t34068, NM(90), SITE(21947)); Value H6_18490 = get(t34068, NM(186), SITE(21948)); Value name_18491 = get(t34068, NM(18), SITE(21949)); Value j_18492 = get(t34068, NM(333), SITE(21950)); double tall_18493 = (num(get(o_18488, NM(407), SITE(21951))) * m3_18456); Value l_18494 = ({ const Value t34071 = ({ const bool t34070 = (tall_18493 > 40.0); !t34070 ? Value(t34070) : ({ Value t34069 = G.SHAPES2_1573; element(t34069, add(name_18491, TX(91))); }); }); truthy(t34071) ? t34071 : element(G.SHAPES2_1573, name_18491); }); Value sh3_18495 = element(l_18494, std::floor(({ Value t34072 = get(o_18488, NM(899), SITE(21952)); (num(t34072) * num(lengthOf(l_18494, SITE(21953)))); }))); Value px3_18496 = f2154(X_18489, z_18454, carX_17745, s2_17737, f3_17735, dz_17727); double py2_18497 = (f2155(H6_18490, z_18454, yh_17747, H0_17744, f3_17735, dz_17727) + 1.5);
if (((less(Value((py2_18497 - tall_18493)), bot_17748->v, 1) || less(px3_18496, Value((num(get(box10_17715, NM(0), SITE(21954))) - tall_18493)), 0)) || less(px3_18496, add(right_17749->v, Value(tall_18493)), 1))) {
continue;
}
Value lost2_18498 = (truthy(({ const Value t34076 = ({ const bool t34075 = (less(strip4_18462, Value(0.0), 1) && less(bare6_17762->v, Value(0.5), 2)); !t34075 ? Value(t34075) : element(GOLDS_17797->v, name_18491); }); !truthy(t34076) ? t34076 : Value(!equal(name_18491, TX(79))); })) ? ({ const Value t34073[] = {Value(((num(strip4_18462) - (0.8 * num(({ const Value t34074[] = {get(world_17716, NM(86), SITE(21955)), Value(598.0), Value(i_18486)}; call(G.hash_29, undefined, t34074, uint32_t(3)); })))) / 0.16))}; call(G.clamp_25, undefined, t34073, uint32_t(1)); }) : Value(0.0)); double b2_18499 = (less(lost2_18498, Value(0.0), 1) ? Jround((num(lost2_18498) * 10.0)) : 0.0);
(void)(any2_18464 = true);
if (truthy(({ const double t34077 = b2_18499; !truthy(t34077) ? Value(t34077) : Value(less(z_18454, Value(500.0), 0)); }))) {
{
Value q3_18502 = ({ const Value t34078 = bald_18463; ({ const Value t34079[] = {name_18491}; invoke(t34078, NM(159), SITE(21956), t34079, uint32_t(1)); }); });
if (!truthy(q3_18502)) {
(void)({ const Value t34080 = bald_18463; ({ const Value t34081[] = {name_18491, (q3_18502 = Value(array()))}; invoke(t34080, NM(162), SITE(21957), t34081, uint32_t(2)); }); });
}
(void)({ const Value t34082 = q3_18502; ({ const Value t34083[] = {sh3_18495, px3_18496, Value(py2_18497), Value(tall_18493), Value(i_18486)}; invoke(t34082, NM(5), SITE(21958), t34083, uint32_t(5)); }); });
}
}
if (((b2_18499 > 9.0) && less(z_18454, Value(500.0), 0))) {
continue;
}
Value key7_18500 = add(name_18491, ({ const Value t34084 = global(NM(1400), SITE(21959)); ({ const Value t34085[] = {add(add(Value(48.0), j_18492), Value((3.0 * b2_18499)))}; invoke(t34084, NM(1401), SITE(21960), t34085, uint32_t(1)); }); }));
Value q2_18501 = ({ const Value t34086 = sets2_18461; ({ const Value t34087[] = {key7_18500}; invoke(t34086, NM(159), SITE(21961), t34087, uint32_t(1)); }); });
if (!truthy(q2_18501)) {
(void)({ const Value t34088 = sets2_18461; ({ const Value t34089[] = {key7_18500, (q2_18501 = Value(array()))}; invoke(t34088, NM(162), SITE(21962), t34089, uint32_t(2)); }); });
}
(void)({ const Value t34090 = q2_18501; ({ const Value t34091[] = {({ const Value t34096 = ({ const Value t34095 = ({ const bool t34093 = less(Value(tall_18493), ({ const Value t34092 = get(sh3_18495, NM(1402), SITE(21963)); truthy(t34092) ? t34092 : Value(11.0); }), 0); !t34093 ? Value(t34093) : get(sh3_18495, NM(312), SITE(21964)); }); truthy(t34095) ? t34095 : ({ const bool t34094 = (tall_18493 < 62.0); !t34094 ? Value(t34094) : get(sh3_18495, NM(528), SITE(21965)); }); }); truthy(t34096) ? t34096 : sh3_18495; }), px3_18496, Value(py2_18497), Value(tall_18493), Value(i_18486)}; invoke(t34090, NM(5), SITE(21966), t34091, uint32_t(5)); }); });
}
} }
if (!any2_18464) {
return f1979(n3_18453, z_18454, CASTS_17775, c2_17714, ROW6_17776, L2_17771, SUN2_17773, SOFT7_17774, PX_17750, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
}
Value stems_18467 = get(get(world_17716, NM(63), SITE(21967)), NM(877), SITE(21968));
if (((less(get(L2_17771->v, NM(230), SITE(21969)), Value(0.02), 1) && less(z_18454, Value(700.0), 0)) && !truthy(get(st4_17717, NM(1325), SITE(21970))))) {
for (Walk t34097(({ const Value t34098 = sets2_18461; invoke(t34098, NM(1277), SITE(21971), nullptr, uint32_t(0)); })); t34097.next();) { Value l_18503 = t34097.now();
{ double i_18504 = 0.0;
for (; ({ double t34100 = i_18504; less(Value(t34100), lengthOf(l_18503, SITE(21972)), 0); }); (void)(i_18504 = (i_18504 + 5.0))) {
{
Value T5_18505 = element(l_18503, (i_18504 + 3.0)); Value o_18506 = ({ Value t34101 = get(wood4_18465, NM(150), SITE(21973)); element(t34101, double(i32(num(element(l_18503, (i_18504 + 4.0)))) & i32(511.0))); });
if (less(T5_18505, Value(3.0), 1)) {
{
Value k2_18507 = ({ Value t34105 = f61(element(l_18503, i_18504)); double t34106 = (7.0 - num(dz_17727->v)); double t34107 = (truthy(({ const Value t34102 = seaNow_17836->v; !truthy(t34102) ? t34102 : Value(less(z_18454, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f67(SUN2_17773->v, SOFT7_17774->v, o_18506, onGround_17777->v, z_18454, T5_18505, m3_18456, t34105, t34106, t34107, (truthy(({ const Value t34104 = ({ const bool t34103 = less(bare6_17762->v, Value(0.5), 1); !t34103 ? Value(t34103) : element(GOLDS_17797->v, get(o_18506, NM(18), SITE(21974))); }); !truthy(t34104) ? t34104 : Value(!equal(get(o_18506, NM(18), SITE(21975)), TX(79))); })) ? 0.55 : 1.0)); });
(void)({ const Value t34108 = CASTS_17775->v; ({ const Value t34109[] = {made(SHAPE(15), {get(k2_18507, NM(185), SITE(21976)), get(k2_18507, NM(65), SITE(21977))})}; invoke(t34108, NM(5), SITE(21978), t34109, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f1979(n3_18453, z_18454, CASTS_17775, c2_17714, ROW6_17776, L2_17771, SUN2_17773, SOFT7_17774, PX_17750, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
for (Walk t34110(bald_18463); t34110.next();) { const Value t34111 = listOf(t34110.now()); Value name_18508 = element(t34111, 0.0); Value l_18509 = element(t34111, 1.0);
if (truthy(lengthOf(l_18509, SITE(21979)))) {
(void)f2007(l_18509, name_18508, z_18454, blur3_18459, tone3_17811, L2_17771, c2_17714, WX_17772, frost_17801, ground4_17804, snowy7_17800, white2_17765, airy2_17809, st4_17717, here3_17742);
}
}
for (Walk t34112(sets2_18461); t34112.next();) { const Value t34113 = listOf(t34112.now()); Value key7_18510 = element(t34113, 0.0); Value l_18511 = element(t34113, 1.0);
{
if (!truthy(lengthOf(l_18511, SITE(21980)))) {
continue;
}
Value name_18512 = ({ const Value t34114 = key7_18510; ({ const Value t34115[] = {Value(0.0), Value((-1.0))}; invoke(t34114, NM(197), SITE(21981), t34115, uint32_t(2)); }); }); double code_18513 = (num(({ const Value t34116 = key7_18510; ({ const Value t34117[] = {Value((num(lengthOf(key7_18510, SITE(21982))) - 1.0))}; invoke(t34116, NM(132), SITE(21983), t34117, uint32_t(1)); }); })) - 48.0); double j_18514 = Jmod(code_18513, 3.0); double thin2_18515 = (1.0 - (double(i32((code_18513 / 3.0)) | i32(0.0)) * (less(z_18454, Value(500.0), 0) ? 0.1 : 0.07))); Value g_18516 = element(GOLDS_17797->v, name_18512); Value base9_18517 = ({ const Value t34118 = element(LEAFS2_17796->v, name_18512); truthy(t34118) ? t34118 : get(LEAFS2_17796->v, NM(40), SITE(21984)); }); Value naked_18518 = ({ const Value t34127 = ({ const Value t34126 = g_18516; !truthy(t34126) ? t34126 : ({ const bool t34125 = less(bare6_17762->v, Value(0.5), 1); t34125 ? Value(t34125) : ({ const Value t34124 = get(get(world_17716, NM(63), SITE(21985)), NM(1327), SITE(21986)); !truthy(t34124) ? t34124 : Value((({ Value t34123 = ({ const Value t34119 = global(NM(39), SITE(21987)); ({ Arr* t34120 = array(1); spread(t34120, base9_18517); const Value t34120r = invoke(t34119, NM(260), SITE(21988), t34120->a, uint32_t(t34120->n)); keep(t34120); t34120r; }); }); (num(t34123) - num(({ const Value t34121 = global(NM(39), SITE(21989)); ({ Arr* t34122 = array(1); spread(t34122, base9_18517); const Value t34122r = invoke(t34121, NM(259), SITE(21990), t34122->a, uint32_t(t34122->n)); keep(t34122); t34122r; }); }))); }) < 32.0)); }); }); }); !truthy(t34127) ? t34127 : Value(!equal(name_18512, TX(79))); }); Value leaf4_18519 = (truthy(g_18516) ? ({ const Value t34128[] = {({ const Value t34129[] = {base9_18517, g_18516, Value((num(autumn2_17761->v) * (0.35 + (0.32 * j_18514))))}; call(G.mixc_1468, undefined, t34129, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_17762->v) * 0.8))}; call(G.mixc_1468, undefined, t34128, uint32_t(3)); }) : base9_18517); double u_18520 = (0.86 + (0.14 * j_18514)); Value day17_18521 = ({ const Value t34130 = L2_17771->v; ({ const Value t34131[] = {listed({Value((num(element(leaf4_18519, 0.0)) * u_18520)), Value((num(element(leaf4_18519, 1.0)) * u_18520)), Value((num(element(leaf4_18519, 2.0)) * u_18520))})}; invoke(t34130, NM(237), SITE(21991), t34131, uint32_t(1)); }); });
if (truthy(({ const Value t34132 = naked_18518; !truthy(t34132) ? t34132 : Value(less(z_18454, Value(500.0), 0)); }))) {
{
(void)f2007(l_18511, name_18512, z_18454, blur3_18459, tone3_17811, L2_17771, c2_17714, WX_17772, frost_17801, ground4_17804, snowy7_17800, white2_17765, airy2_17809, st4_17717, here3_17742);
continue;
}
}
(void)({ const double t34133 = thin2_18515; set(c2_17714->v, NM(163), Value(t34133), SITE(21992)); t34133; });
Value paint4_18522 = ({ const Value t34134[] = {f2174(z_18454, f2170((truthy(naked_18518) ? ({ const Value t34135[] = {day17_18521, ground4_17804->v, Value(0.35)}; call(G.mixc_1468, undefined, t34135, uint32_t(3)); }) : day17_18521), Value(0.45), snowy7_17800, white2_17765), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), get(L2_17771->v, NM(63), SITE(21993)), Value((0.5 * (1.0 - num(get(L2_17771->v, NM(231), SITE(21994))))))}; call(G.mixc_1468, undefined, t34134, uint32_t(3)); }); Value soft9_18523 = (truthy(({ const Value t34138 = mo_17721->v; !truthy(t34138) ? t34138 : Value(less(z_18454, Value(200.0), 0)); })) ? ({ const Value t34136 = mo_17721->v; ({ const Value t34137[] = {Value(m3_18456)}; invoke(t34136, NM(59), SITE(21995), t34137, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_18523, Value(1.5), 1)) {
{
if (truthy(WX_17772->v)) {
(void)(G.BEND_1581 = ({ const Value t34139 = WX_17772->v; ({ const Value t34140[] = {carX_17745->v, Value(0.0), name_18512}; invoke(t34139, NM(417), SITE(21996), t34140, uint32_t(3)); }); }));
}
(void)({ const Value t34141[] = {c2_17714->v, G.css_1467, G.poly_1582, l_18511, soft9_18523, paint4_18522, name_18512}; call(G.soften_85, undefined, t34141, uint32_t(7)); });
}
} else {
{
double tk_18524 = ((less(z_18454, Value(1200.0), 0) && (blur3_18459 < 12.0)) ? ({ double t34142 = (num(get(L2_17771->v, NM(1307), SITE(21997))) * (1.0 - (blur3_18459 / 12.0))); (t34142 * (1.0 - (0.6 * f2172(z_18454, st4_17717, here3_17742)))); }) : 0.0); bool own9_18525 = less(z_18454, Value(1200.0), 0);
if ((tk_18524 > 0.02)) {
{
(void)f1985(0.0, undefined, c2_17714, l_18511, tk_18524, WX_17772, name_18512, blur3_18459, sunX_17756, w_17719);
(void)({ Value t34149 = c2_17714->v; ({ const Value t34148 = ({ const Value t34143[] = {({ const Value t34144[] = {paint4_18522, ({ const Value t34145[] = {({ const Value t34146 = L2_17771->v; ({ const Value t34147[] = {leaf4_18519}; invoke(t34146, NM(190), SITE(21998), t34147, uint32_t(1)); }); }), get(L2_17771->v, NM(215), SITE(21999)), Value(0.68)}; call(G.mixc_1468, undefined, t34145, uint32_t(3)); }), Value((0.25 + (0.72 * tk_18524)))}; call(G.mixc_1468, undefined, t34144, uint32_t(3)); })}; call(G.css_1467, undefined, t34143, uint32_t(1)); }); set(t34149, NM(49), t34148, SITE(22000)); t34148; }); });
(void)({ const Value t34150[] = {Value(function(w1986, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; call(G.plain_321, undefined, t34150, uint32_t(1)); });
}
}
(void)({ Value t34155 = c2_17714->v; ({ const Value t34154 = ({ const Value t34151[] = {((tk_18524 > 0.002) ? ({ const Value t34152[] = {paint4_18522, get(L2_17771->v, NM(63), SITE(22001)), Value(((0.5 * tk_18524) * (1.0 - num(({ const Value t34153[] = {Value(std::fabs(num(sunD_17755->v))), Value(0.5), Value(1.4)}; call(G.ease_28, undefined, t34153, uint32_t(3)); })))))}; call(G.mixc_1468, undefined, t34152, uint32_t(3)); }) : paint4_18522)}; call(G.css_1467, undefined, t34151, uint32_t(1)); }); set(t34155, NM(49), t34154, SITE(22002)); t34154; }); });
(void)f1985(1.0, Value(!own9_18525), c2_17714, l_18511, tk_18524, WX_17772, name_18512, blur3_18459, sunX_17756, w_17719);
(void)({ const Value t34156[] = {Value(function(w1987, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; call(G.plain_321, undefined, t34156, uint32_t(1)); });
if (own9_18525) {
{
(void)f1985(2.0, undefined, c2_17714, l_18511, tk_18524, WX_17772, name_18512, blur3_18459, sunX_17756, w_17719);
if (((less(z_18454, Value(700.0), 0) && !truthy(({ const Value t34157 = get(element(l_18511, 0.0), NM(596), SITE(22003)); !truthy(t34157) ? t34157 : Value(less(soft9_18523, Value(1.5), 2)); }))) && !truthy(({ Value t34159; t34159 = ({ const Value t34160 = stems_18467; if (t34160.none()) goto L34158; element(t34160, name_18512); }); L34158: t34159; })))) {
(void)f1985(1.0, undefined, c2_17714, l_18511, tk_18524, WX_17772, name_18512, blur3_18459, sunX_17756, w_17719);
}
}
}
}
}
if (truthy(({ const bool t34161 = ((less(white2_17765->v, Value(0.2), 1) && less(z_18454, Value(300.0), 0)) && (blur3_18459 < 14.0)); !t34161 ? Value(t34161) : get(element(l_18511, 0.0), NM(209), SITE(22004)); }))) {
{
(void)({ Value t34166 = c2_17714->v; ({ const Value t34165 = ({ const Value t34162[] = {({ const Value t34163[] = {get(L2_17771->v, NM(63), SITE(22005)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t34164 = (0.2 + (0.16 * num(get(L2_17771->v, NM(299), SITE(22006))))); (t34164 + (0.64 * num(get(L2_17771->v, NM(231), SITE(22007))))); }))}; call(G.mixc_1468, undefined, t34163, uint32_t(3)); }), Value((0.85 * num(white2_17765->v)))}; call(G.css_1467, undefined, t34162, uint32_t(2)); }); set(t34166, NM(49), t34165, SITE(22008)); t34165; }); });
(void)f1991(l_18511, Value(function(w1988, "", 1, {l_18511, Value(reinterpret_cast<uint64_t>(WX_17772), 0), name_18512, Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2)), undefined, c2_17714);
}
}
if (truthy(({ const Value t34168 = ({ const Value t34167 = get(element(l_18511, 0.0), NM(596), SITE(22009)); !truthy(t34167) ? t34167 : Value(less(z_18454, Value(900.0), 0)); }); !truthy(t34168) ? t34168 : Value(less(soft9_18523, Value(1.5), 2)); }))) {
{
(void)({ Value t34179 = c2_17714->v; ({ const Value t34178 = ({ const Value t34169[] = {({ const Value t34170[] = {f2174(z_18454, ({ const Value t34171 = L2_17771->v; ({ const Value t34172[] = {({ const Value t34176 = ({ Value t34174; t34174 = ({ const Value t34175 = get(get(world_17716, NM(63), SITE(22010)), NM(878), SITE(22011)); if (t34175.none()) goto L34173; element(t34175, name_18512); }); L34173: t34174; }); truthy(t34176) ? t34176 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t34171, NM(237), SITE(22012), t34172, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), get(L2_17771->v, NM(63), SITE(22013)), Value((0.5 * (1.0 - num(get(L2_17771->v, NM(231), SITE(22014))))))}; call(G.mixc_1468, undefined, t34170, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t34177[] = {Value((blur3_18459 / 20.0))}; call(G.clamp_25, undefined, t34177, uint32_t(1)); })))))}; call(G.css_1467, undefined, t34169, uint32_t(2)); }); set(t34179, NM(49), t34178, SITE(22015)); t34178; }); });
(void)({ Value t34183 = Value(function(w1989, "", 1, {l_18511, Value(reinterpret_cast<uint64_t>(WX_17772), 0), name_18512, Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(blur3_18459)}, 2)); f1991(l_18511, t34183, Value((less(z_18454, Value(700.0), 0) && !truthy(({ Value t34181; t34181 = ({ const Value t34182 = stems_18467; if (t34182.none()) goto L34180; element(t34182, name_18512); }); L34180: t34181; })))), c2_17714); });
}
}
if (truthy(({ const Value t34188 = ({ const Value t34187 = ({ Value t34185; t34185 = ({ const Value t34186 = stems_18467; if (t34186.none()) goto L34184; element(t34186, name_18512); }); L34184: t34185; }); !truthy(t34187) ? t34187 : Value(less(z_18454, Value(500.0), 0)); }); !truthy(t34188) ? t34188 : Value(less((less(soft9_18523, Value(1.5), 1) ? soft9_18523 : Value(blur3_18459)), Value(14.0), 0)); }))) {
{
(void)({ Value t34194 = c2_17714->v; ({ const Value t34193 = ({ const Value t34189[] = {({ const Value t34190[] = {f2174(z_18454, f2170(({ const Value t34191 = L2_17771->v; ({ const Value t34192[] = {element(stems_18467, name_18512)}; invoke(t34191, NM(237), SITE(22016), t34192, uint32_t(1)); }); }), Value(0.3), snowy7_17800, white2_17765), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), get(L2_17771->v, NM(63), SITE(22017)), Value((0.5 * (1.0 - num(get(L2_17771->v, NM(231), SITE(22018))))))}; call(G.mixc_1468, undefined, t34190, uint32_t(3)); })}; call(G.css_1467, undefined, t34189, uint32_t(1)); }); set(t34194, NM(49), t34193, SITE(22019)); t34193; }); });
(void)f1991(l_18511, Value(function(w1990, "", 1, {l_18511, name_18512, Value(reinterpret_cast<uint64_t>(WX_17772), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2)), Value(1.0), c2_17714);
}
}
if (less(z_18454, Value(700.0), 0)) {
{
(void)({ Value t34200 = c2_17714->v; ({ const Value t34199 = ({ const Value t34195[] = {({ const Value t34196[] = {line8_17807->v, day17_18521, Value((0.3 * num(get(L2_17771->v, NM(231), SITE(22020)))))}; call(G.mixc_1468, undefined, t34196, uint32_t(3)); }), Value(({ double t34198 = ((close3_18460 ? 0.42 : 0.3) * (1.0 - num(({ const Value t34197[] = {Value(((less(soft9_18523, Value(1.5), 1) ? (num(soft9_18523) * 1.6) : blur3_18459) / 16.0))}; call(G.clamp_25, undefined, t34197, uint32_t(1)); })))); (t34198 * (1.0 - f2172(z_18454, st4_17717, here3_17742))); }))}; call(G.css_1467, undefined, t34195, uint32_t(2)); }); set(t34200, NM(140), t34199, SITE(22021)); t34199; }); });
(void)({ const double t34201 = 0.8; set(c2_17714->v, NM(144), Value(t34201), SITE(22022)); t34201; });
(void)({ const Value t34202 = c2_17714->v; invoke(t34202, NM(145), SITE(22023), nullptr, uint32_t(0)); });
}
}
if (((less(z_18454, Value(480.0), 0) && less(soft9_18523, Value(1.5), 2)) && (blur3_18459 < 20.0))) {
(void)f1994(l_18511, name_18512, paint4_18522, leaf4_18519, z_18454, (1.0 - num(({ const Value t34203[] = {Value(((blur3_18459 - 5.0) / 15.0))}; call(G.clamp_25, undefined, t34203, uint32_t(1)); }))), c2_17714, L2_17771, airy2_17809, WX_17772, st4_17717, here3_17742);
}
if ((((less(z_18454, Value(100.0), 0) && less(({ Value t34204 = get(L2_17771->v, NM(254), SITE(22024)); add(t34204, get(L2_17771->v, NM(230), SITE(22025))); }), Value(0.02), 1)) && (blur3_18459 < 9.0)) && (((equal(name_18512, TX(72)) || equal(name_18512, TX(1755))) || equal(name_18512, TX(79))) || equal(name_18512, TX(97))))) {
{
(void)({ const Value t34205 = c2_17714->v; invoke(t34205, NM(141), SITE(22026), nullptr, uint32_t(0)); });
{ double i_18542 = 0.0;
for (; ({ double t34207 = i_18542; less(Value(t34207), lengthOf(l_18511, SITE(22027)), 0); }); (void)(i_18542 = (i_18542 + 5.0))) {
{
Value T5_18543 = element(l_18511, (i_18542 + 3.0));
if (truthy(WX_17772->v)) {
(void)(G.BEND_1581 = ({ const Value t34208 = WX_17772->v; ({ const Value t34209[] = {element(l_18511, (i_18542 + 1.0)), element(l_18511, (i_18542 + 4.0)), name_18512}; invoke(t34208, NM(417), SITE(22028), t34209, uint32_t(3)); }); }));
}
(void)({ const Value t34210[] = {c2_17714->v, element(l_18511, i_18542), ({ Value t34212 = element(l_18511, (i_18542 + 1.0)); add(t34212, Value(({ double t34211 = (num(T5_18543) * 0.055); (t34211 * num(get(L2_17771->v, NM(91), SITE(22029)))); }))); }), Value(({ Value t34213 = element(l_18511, (i_18542 + 2.0)); (num(t34213) - (num(T5_18543) * 0.27)); })), Value((num(T5_18543) * 0.66)), Value(0.92)}; call(G.poly_1582, undefined, t34210, uint32_t(6)); });
}
} }
(void)({ Value t34220 = c2_17714->v; ({ const Value t34219 = ({ const Value t34214[] = {({ const Value t34215[] = {({ const Value t34216 = L2_17771->v; ({ const Value t34217[] = {leaf4_18519}; invoke(t34216, NM(190), SITE(22030), t34217, uint32_t(1)); }); }), get(L2_17771->v, NM(215), SITE(22031)), Value(0.16)}; call(G.mixc_1468, undefined, t34215, uint32_t(3)); }), Value(((0.4 * ({ Value t34218 = get(L2_17771->v, NM(230), SITE(22032)); Jmax(num(t34218), (0.6 * num(get(L2_17771->v, NM(254), SITE(22033))))); })) * (1.0 - (blur3_18459 / 9.0))))}; call(G.css_1467, undefined, t34214, uint32_t(2)); }); set(t34220, NM(49), t34219, SITE(22034)); t34219; }); });
(void)({ const Value t34221 = c2_17714->v; invoke(t34221, NM(143), SITE(22035), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_1581 = Value(0.0));
(void)({ const double t34222 = 1.0; set(c2_17714->v, NM(163), Value(t34222), SITE(22036)); t34222; });
return undefined;
}
Value w1982(const Call& c) { (void)c; Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17715 = c.fn->held_()[4]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_17716 = c.fn->held_()[9]; Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_17860 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_17717 = c.fn->held_()[12]; Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_17797 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_17773 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT7_17774 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_17777 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_17775 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_17796 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* mo_17721 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunD_17755 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* ROW6_17776 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* snowy7_17800 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* tunnels_17856 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* stations_17857 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* w_17719 = reinterpret_cast<Box*>(c.fn->held_()[43].b); return Value(f1982(c[0], c[1], f3_17735, dz_17727, s2_17737, carX_17745, box10_17715, right_17749, smear_17812, WX_17772, land_17732, world_17716, RG_17728, blocked_17860, st4_17717, PX_17750, PY_17751, bot_17748, bare6_17762, GOLDS_17797, L2_17771, SUN2_17773, SOFT7_17774, onGround_17777, seaNow_17836, CASTS_17775, LEAFS2_17796, autumn2_17761, c2_17714, tone3_17811, frost_17801, ground4_17804, mo_17721, airy2_17809, sunD_17755, white2_17765, line8_17807, yh_17747, H0_17744, ROW6_17776, snowy7_17800, here3_17742, tunnels_17856, stations_17857, sunX_17756, w_17719)); }
// seaAt 52007
bool f2192(Value X_19826, Box* land_17732, Value world_17716, Box* RG_17728) { 
if (f2191(X_19826, world_17716, RG_17728)) {
return true;
}
for (Walk t37798(({ const Value t37803 = ({ Value t37801; t37801 = ({ const Value t37802 = get(land_17732->v, NM(1333), SITE(24107)); if (t37802.none()) goto L37800; get(t37802, NM(1287), SITE(24108)); }); L37800: t37801; }); truthy(t37803) ? t37803 : Value(array()); })); t37798.next();) { const Value t37799 = listOf(t37798.now()); Value a2_19827 = element(t37799, 0.0); Value b_19828 = element(t37799, 1.0);
if ((less(X_19826, a2_19827, 3) && less(X_19826, b_19828, 2))) {
return true;
}
}
return false;
}
Value w2192(const Call& c) { (void)c; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_17716 = c.fn->held_()[1]; Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2192(c[0], land_17732, world_17716, RG_17728)); }
// function 55318
Value w2252(const Call& c) { (void)c;   Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_20130 = c.fn->held_()[1]; const Value laneZ3_17954 = c.fn->held_()[2]; const Value world_17716 = c.fn->held_()[3]; Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box10_17715 = c.fn->held_()[7]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_17721 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_17779 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore_17778 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT7_17774 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_17777 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[35].b); const Value st4_17717 = c.fn->held_()[36]; Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* eye3_17743 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* note2_17816 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* rests_17718 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_17758 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_17719 = reinterpret_cast<Box*>(c.fn->held_()[91].b);   
return f2120(o_20130, f2250(o_20130, world_17716), undefined, world_17716, f3_17735, dz_17727, PX_17750, box10_17715, right_17749, PY_17751, vel_17723, headlamp_17961, glare_17786, thick_17788, c2_17714, L2_17771, time_17729, own8_17722, mo_17721, veh_17959, carX_17745, s2_17737, yh_17747, H0_17744, need3_17779, bore_17778, SOFT7_17774, onGround_17777, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, land_17732, st4_17717, v_17724, k_17734, bot_17748, X02_17846, X12_17847, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, near13_17854, clearOf_17861, kit__17818, eye3_17743, note2_17816, rests_17718, facing_17758, w_17719);
}
// G15 55950
double f2284(double i_20326, double D9_20236, Value H6_20241, double i0_20238, double R3_20237) { 
return (({ Value t38489 = f2267((i_20326 + 1.0), H6_20241, i0_20238, R3_20237); (num(t38489) - num(f2267((i_20326 - 1.0), H6_20241, i0_20238, R3_20237))); }) / (2.0 * D9_20236));
}
// h4 57014
Value f2293(double n3_20382, Value i_20333, Box* j_20370) { Globals& G = *now_; 
return ({ const Value t38707[] = {get(i_20333, NM(86), SITE(24804)), j_20370->v, Value(n3_20382)}; call(G.hash_29, undefined, t38707, uint32_t(3)); });
}
// function 59192
Value w2340(const Call& c) { (void)c;   const Value K_20680 = c.fn->held_()[0]; const Value n3_20681 = c.fn->held_()[1]; const Value z_20682 = c.fn->held_()[2]; const Value i0_20683 = c.fn->held_()[3]; const Value N8_20684 = c.fn->held_()[4]; const Value x02_20685 = c.fn->held_()[5]; const Value SP_20687 = c.fn->held_()[6]; const Value Y_20688 = c.fn->held_()[7];   
return f2334(K_20680, n3_20681, z_20682, i0_20683, N8_20684, x02_20685, SP_20687, Y_20688);
}
// roof4 60899
Value f2407(Value q2_21215, Value K_21196, Value css11_21202, Value mixc14_21203, Value o_21200, Value L2_21204) { 
return (less(get(K_21196, NM(307), SITE(25809)), Value(0.3), 1) ? f2406(listed({Value(222.0), Value(229.0), Value(236.0)}), css11_21202, mixc14_21203, K_21196, o_21200, L2_21204) : ({ const Value t40312[] = {({ const Value t40313[] = {({ const Value t40314 = K_21196; ({ const Value t40315[] = {get(o_21200, NM(88), SITE(25804)), ({ const Value t40316 = L2_21204; ({ const Value t40317[] = {q2_21215}; invoke(t40316, NM(357), SITE(25805), t40317, uint32_t(1)); }); })}; invoke(t40314, NM(256), SITE(25806), t40315, uint32_t(2)); }); }), get(L2_21204, NM(63), SITE(25807)), Value((0.5 * (1.0 - num(get(L2_21204, NM(231), SITE(25808))))))}; call(mixc14_21203, undefined, t40313, uint32_t(3)); })}; call(css11_21202, undefined, t40312, uint32_t(1)); }));
}
// function 61226
Value w2440(const Call& c) { (void)c;   const double w_21386 = num(c.fn->held_()[0]); const double h4_21385 = num(c.fn->held_()[1]); const Value K3_21389 = c.fn->held_()[2];  Value e_21391 = c[0]; 
return listed({Value((((10.0 - (w_21386 / 2.0)) + 0.5) + (num(e_21391) * 1.07))), Value((h4_21385 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K3_21389, NM(105), SITE(26063))) * 2.0) - num(e_21391))))))});
}
// function 61268
Value w2442(const Call& c) { (void)c;   const double a2_21400 = num(c.fn->held_()[0]);  const Value t40803 = listOf(c[0]); Value x_21406 = element(t40803, 0.0); Value y_21407 = element(t40803, 1.0); 
return listed({Value((((2.0 * a2_21400) - num(x_21406)) + 0.0)), y_21407});
}
// parapet 62085
Value f2470(Value K_21592) { Globals& G = *now_; 
if (truthy(({ const bool t41154 = !(equal(get(({ Value t41152 = get(K_21592, NM(351), SITE(26282)); element(t41152, get(K_21592, NM(352), SITE(26283))); }), NM(1514), SITE(26284)), TX(1925)) || equal(get(({ Value t41153 = get(K_21592, NM(351), SITE(26285)); element(t41153, get(K_21592, NM(354), SITE(26286))); }), NM(1514), SITE(26287)), TX(1925))); t41154 ? Value(t41154) : get(K_21592, NM(106), SITE(26288)); }))) {
return undefined;
}
const Value t41155 = K_21592; needObject(t41155); Value c2_21593 = get(t41155, NM(110), SITE(26289)); Value css11_21594 = get(t41155, NM(198), SITE(26290)); Value mixc14_21595 = get(t41155, NM(199), SITE(26291)); Value L2_21596 = get(t41155, NM(154), SITE(26292)); Value world_21597 = get(t41155, NM(101), SITE(26293)); Value sd_21598 = get(world_21597, NM(86), SITE(26294)); double z_21599 = 41.6; double m3_21600 = ({ Value t41156 = get(K_21592, NM(166), SITE(26295)); (num(t41156) / num(add(Value(z_21599), get(K_21592, NM(257), SITE(26296))))); }); Value xl_21601 = ({ const Value t41157 = K_21592; ({ const Value t41158[] = {get(K_21592, NM(64), SITE(26297)), Value(z_21599)}; invoke(t41157, NM(268), SITE(26298), t41158, uint32_t(2)); }); }); double a2_21602 = (std::floor((({ Value t41159 = get(K_21592, NM(64), SITE(26299)); (num(t41159) - ((num(xl_21601) - num(get(get(K_21592, NM(212), SITE(26300)), NM(0), SITE(26301)))) / m3_21600)); }) / 1.6)) - 1.0); double b_21603 = (std::ceil((num(({ Value t41160 = get(K_21592, NM(64), SITE(26302)); add(t41160, Value(((num(get(K_21592, NM(272), SITE(26303))) - num(xl_21601)) / m3_21600))); })) / 1.6)) + 1.0); Value on13_21604 = ({ const Value t41161[] = {K_21592, TX(1924)}; call(G.share2_1861, undefined, t41161, uint32_t(2)); }); Value col_21605 = ({ const Value t41162 = L2_21596; ({ const Value t41163[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t41162, NM(237), SITE(26304), t41163, uint32_t(1)); }); }); Value l_21606 = Value(array());

{ double j_21620 = a2_21602;
for (; (j_21620 <= b_21603); (j_21620 = (j_21620 + 1.0))) {
{
double X_21621 = (j_21620 * 1.6);
if ((((less(({ const Value t41165[] = {sd_21598, Value(X_21621)}; call(G.edge3_1858, undefined, t41165, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t41166[] = {Value(X_21621)}; call(on13_21604, undefined, t41166, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t41167 = K_21592; ({ const Value t41168[] = {Value(X_21621), Value(20.0)}; invoke(t41167, NM(277), SITE(26305), t41168, uint32_t(2)); }); }))) || less(({ const Value t41169[] = {sd_21598, Value(1760.0), Value(std::floor((X_21621 / 46.0)))}; call(G.hash_29, undefined, t41169, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f2471(l_21606, c2_21593, css11_21594, mixc14_21595, col_21605, L2_21596, K_21592, m3_21600, sd_21598);
continue;
}
}
(void)({ const Value t41170 = l_21606; ({ const Value t41171[] = {listed({({ const Value t41172 = K_21592; ({ const Value t41173[] = {Value(X_21621), Value(z_21599)}; invoke(t41172, NM(268), SITE(26306), t41173, uint32_t(2)); }); }), ({ const Value t41174 = K_21592; ({ const Value t41175[] = {({ const Value t41176 = world_21597; ({ const Value t41177[] = {Value(X_21621)}; invoke(t41176, NM(344), SITE(26307), t41177, uint32_t(1)); }); }), Value(z_21599)}; invoke(t41174, NM(269), SITE(26308), t41175, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t41178[] = {sd_21598, Value(1761.0), Value(j_21620)}; call(G.hash_29, undefined, t41178, uint32_t(3)); })))) * m3_21600)), Value(j_21620)})}; invoke(t41170, NM(5), SITE(26309), t41171, uint32_t(1)); }); });
}
} }
(void)f2471(l_21606, c2_21593, css11_21594, mixc14_21595, col_21605, L2_21596, K_21592, m3_21600, sd_21598);
return undefined;
}
// function 68379
Value w2564(const Call& c) { (void)c;   const Value c2_22149 = c.fn->held_()[0];  const Value t42567 = listOf(c[0]); Value x_22185 = element(t42567, 0.0); Value y_22186 = element(t42567, 1.0); Value e_22187 = c[1]; 
return ({ const Value t42568 = c2_22149; const Value t42569 = element(t42568, (truthy(e_22187) ? TX(89) : TX(90))); ({ const Value t42570[] = {x_22185, y_22186}; call(t42569, t42568, t42570, uint32_t(2)); }); });
}
// r 71676
Value f2683(double n3_23199, double id_23190) { Globals& G = *now_; 
return ({ const Value t44649[] = {Value(id_23190), Value(n3_23199), Value(91.0)}; call(G.hash_29, undefined, t44649, uint32_t(3)); });
}
// function 73934
Value w2757(const Call& c) { (void)c;   const Value world_23890 = c.fn->held_()[0]; const Value K_23877 = c.fn->held_()[1];  Value q2_23905 = c[0]; 
return Value((less(f2756(q2_23905, world_23890, K_23877), Value(6000.0), 0) ? 1.0 : 0.0));
}
// lit6 73966
Value f2761(Value v_23948, Value mixc14_23917, Value tone3_23919, Value z_23908, Value L2_23918) { 
return ({ const Value t46172[] = {({ const Value t46173[] = {z_23908, ({ const Value t46174 = L2_23918; ({ const Value t46175[] = {v_23948}; invoke(t46174, NM(237), SITE(29313), t46175, uint32_t(1)); }); })}; call(tone3_23919, undefined, t46173, uint32_t(2)); }), get(L2_23918, NM(63), SITE(29314)), Value((0.1 + (0.34 * (1.0 - num(get(L2_23918, NM(231), SITE(29315)))))))}; call(mixc14_23917, undefined, t46172, uint32_t(3)); });
}
// mudhouse 74050
Value f2766(Value K_24008, Value P14_24009, Value mat5_24010, Value r_24011, Value w_24012, Value h4_24013, Value col_24014, bool big3_24015) { Globals& G = *now_; 
Value c1_24016 = ({ const Value t46258[] = {col_24014}; call(mat5_24010, undefined, t46258, uint32_t(1)); });
(void)({ const Value t46259 = P14_24009; ({ const Value t46260[] = {listed({listed({Value((((-num(w_24012)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_24012)) / 2.0)), h4_24013}), listed({Value((num(w_24012) / 2.0)), h4_24013}), listed({Value(((num(w_24012) / 2.0) + 0.2)), Value(0.0)})}), c1_24016}; invoke(t46259, NM(211), SITE(29352), t46260, uint32_t(2)); }); });
if (big3_24015) {
{
{ double e_24017 = 0.0;
for (; ({ double t46262 = e_24017; (t46262 < (num(w_24012) / 1.1)); }); (e_24017 = (e_24017 + 1.0))) {
(void)({ const Value t46263 = P14_24009; ({ const Value t46264[] = {Value((({ double t46265 = ((-num(w_24012)) / 2.0); (t46265 + (e_24017 * 1.1)); }) + 0.1)), h4_24013, Value(0.55), Value(0.45), c1_24016}; invoke(t46263, NM(212), SITE(29353), t46264, uint32_t(5)); }); });
} }
(void)({ const Value t46266 = P14_24009; ({ const Value t46267[] = {listed({listed({listed({Value(((-num(w_24012)) / 2.0)), Value((num(h4_24013) - 0.3))}), listed({Value((num(w_24012) / 2.0)), Value((num(h4_24013) - 0.3))})})}), ({ const Value t46268[] = {K_24008, Value(0.2)}; call(G.shade6_2188, undefined, t46268, uint32_t(2)); }), Value(0.8)}; invoke(t46266, NM(213), SITE(29354), t46267, uint32_t(3)); }); });
}
}
(void)({ const Value t46269 = P14_24009; ({ const Value t46270[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t46271[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_24010, undefined, t46271, uint32_t(1)); })}; invoke(t46269, NM(461), SITE(29355), t46270, uint32_t(2)); }); });
for (Walk t46272(listed({Value((-1.0)), Value(1.0)})); t46272.next();) { Value d_24018 = t46272.now();
if (less(w_24012, Value(5.0), 1)) {
(void)({ const Value t46273 = P14_24009; ({ const Value t46274[] = {Value((((num(d_24018) * num(w_24012)) * 0.32) - 0.3)), Value((num(h4_24013) * 0.6)), Value(0.6), Value(0.7), ({ const Value t46275[] = {K_24008, ({ const Value t46276[] = {add(Value(30.0), d_24018)}; call(r_24011, undefined, t46276, uint32_t(1)); })}; call(G.pane3_2077, undefined, t46275, uint32_t(2)); })}; invoke(t46273, NM(212), SITE(29356), t46274, uint32_t(5)); }); });
}
}
return undefined;
}
// function 79290
Value w2824(const Call& c) { (void)c;   const Value c2_24612 = c.fn->held_()[0]; const Value P14_24604 = c.fn->held_()[1]; const Value a2_24605 = c.fn->held_()[2]; const Value h4_24606 = c.fn->held_()[3];  const Value t47524 = listOf(c[0]); Value x_24614 = element(t47524, 0.0); Value y_24615 = element(t47524, 1.0); Value i_24616 = c[1]; 
return ({ const Value t47525 = c2_24612; const Value t47526 = element(t47525, (truthy(i_24616) ? TX(89) : TX(90))); ({ const Value t47527[] = {({ const Value t47528 = P14_24604; ({ const Value t47529[] = {add(a2_24605, Value((num(x_24614) * num(h4_24606))))}; invoke(t47528, NM(90), SITE(30087), t47529, uint32_t(1)); }); }), ({ const Value t47530 = P14_24604; ({ const Value t47531[] = {Value((num(y_24615) * num(h4_24606)))}; invoke(t47530, NM(207), SITE(30088), t47531, uint32_t(1)); }); })}; call(t47526, t47525, t47527, uint32_t(2)); }); });
}
// hanging 85546
Value f2959(Value K_25721, Value Q_25722, double z_25723, Value o_25724) { Globals& G = *now_; 
const Value t50107 = listOf(({ const Value t50106[] = {K_25721, Value(z_25723), Value(40.0)}; call(G.span3_2576, undefined, t50106, uint32_t(3)); })); Value x02_25725 = element(t50107, 0.0); Value x12_25726 = element(t50107, 1.0); double m3_25727 = ({ Value t50108 = get(K_25721, NM(166), SITE(31569)); (num(t50108) / num(add(Value(z_25723), get(K_25721, NM(257), SITE(31570))))); }); Value see3_25728 = add(({ const Value t50109[] = {K_25721, Value(z_25723)}; call(G.up2_2589, undefined, t50109, uint32_t(2)); }), Value(5.0));
{ Box* i_25729 = box(Value(std::floor((num(x02_25725) / num(get(o_25724, NM(1581), SITE(31571)))))));
for (bool t50110 = false;; t50110 = true) { if (t50110) { i_25729 = box(i_25729->v); (i_25729->v = Value((num(i_25729->v) + 1.0)));
 } if (!({ Value t50111 = i_25729->v; less(t50111, Value(std::ceil((num(x12_25726) / num(get(o_25724, NM(1581), SITE(31572)))))), 2); })) break;
{

if (({ Value t50113 = f2960(0.0, Q_25722, z_25723, i_25729); less(t50113, ({ const Value t50112 = get(o_25724, NM(14), SITE(31573)); !t50112.none() ? t50112 : Value(0.4); }), 1); })) {
continue;
}
double X_25731 = ({ Value t50115 = ({ Value t50114 = add(i_25729->v, Value(0.5)); add(t50114, Value((0.3 * (num(f2960(1.0, Q_25722, z_25723, i_25729)) - 0.5)))); }); (num(t50115) * num(get(o_25724, NM(1581), SITE(31574)))); }); Value R3_25732 = ({ const Value t50116 = Q_25722; ({ const Value t50117[] = {Value(X_25731), Value(z_25723)}; invoke(t50116, NM(217), SITE(31575), t50117, uint32_t(2)); }); }); Value D9_25733 = ({ double t50120 = double(i32((num(f2960(2.0, Q_25722, z_25723, i_25729)) * 5.0)) | i32(0.0)); f2950(Q_25722, Value((z_25723 + 1.0)), t50120, ({ Obj* t50118 = object(2); copyInto(t50118, o_25724); t50118->put(NM(9), ({ const Value t50119 = get(o_25724, NM(9), SITE(31576)); truthy(t50119) ? t50119 : TX(2095); })); Value{t50118}; })); });
if ((((less(R3_25732, ({ Value t50122 = get(D9_25733, NM(167), SITE(31577)); add(t50122, ({ const Value t50121 = get(o_25724, NM(450), SITE(31578)); !t50121.none() ? t50121 : Value(34.0); })); }), 0) || less(Value(((num(R3_25732) - num(get(D9_25733, NM(167), SITE(31579)))) - 8.0)), see3_25728, 1)) || less(Value(X_25731), add(({ const Value t50123 = Q_25722; ({ const Value t50124[] = {Value(z_25723)}; invoke(t50123, NM(75), SITE(31580), t50124, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_25731 > (num(({ const Value t50125 = Q_25722; ({ const Value t50126[] = {Value(z_25723)}; invoke(t50125, NM(76), SITE(31581), t50126, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t50127[] = {K_25721, glue({get(D9_25733, NM(9), SITE(31582)), TX(477), get(D9_25733, NM(30), SITE(31583)), TX(477), get(D9_25733, NM(167), SITE(31584)), TX(477), get(D9_25733, NM(1578), SITE(31585))}), Value((num(get(D9_25733, NM(30), SITE(31586))) * 1.5)), Value(((-num(get(D9_25733, NM(167), SITE(31587)))) - 24.0)), Value(9.0), ({ const Value t50128 = K_25721; ({ const Value t50129[] = {Value(X_25731), Value(z_25723)}; invoke(t50128, NM(268), SITE(31588), t50129, uint32_t(2)); }); }), ({ const Value t50130 = K_25721; ({ const Value t50131[] = {add(add(add(({ const Value t50132 = Q_25722; ({ const Value t50133[] = {Value(X_25731)}; invoke(t50132, NM(342), SITE(31589), t50133, uint32_t(1)); }); }), R3_25732), Value(5.0)), Value((z_25723 * 0.015))), Value(z_25723)}; invoke(t50130, NM(269), SITE(31590), t50131, uint32_t(2)); }); }), Value(m3_25727), Value(function(w2961, "", 1, {D9_25733}, 2))}; call(G.lay_5860, undefined, t50127, uint32_t(9)); });
}
} }
return undefined;
}
// cells3 85952
Value f2995(Value z_26018, Value G15_26019, Value f__26020, Value K_25996, Value Q_25997) { Globals& G = *now_; 
const Value t50840 = listOf(({ const Value t50839[] = {K_25996, z_26018, G15_26019}; call(G.span3_2576, undefined, t50839, uint32_t(3)); })); Value x02_26021 = element(t50840, 0.0); Value x12_26022 = element(t50840, 1.0);
{ Box* i_26023 = box(Value(std::floor((num(x02_26021) / num(G15_26019)))));
for (bool t50841 = false;; t50841 = true) { if (t50841) { i_26023 = box(i_26023->v); (i_26023->v = Value((num(i_26023->v) + 1.0)));
 } if (!({ Value t50842 = i_26023->v; less(t50842, Value(std::ceil((num(x12_26022) / num(G15_26019)))), 2); })) break;
(void)({ const Value t50843[] = {i_26023->v, Value(function(w2996, "", 1, {Q_25997, z_26018, Value(reinterpret_cast<uint64_t>(i_26023), 0)}, 2))}; call(f__26020, undefined, t50843, uint32_t(2)); });
} }
return undefined;
}
Value w2995(const Call& c) { (void)c; const Value K_25996 = c.fn->held_()[0]; const Value Q_25997 = c.fn->held_()[1]; return Value(f2995(c[0], c[1], c[2], K_25996, Q_25997)); }
// function 85961
Value w2999(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_26006 = c.fn->held_()[0]; const double z_26033 = num(c.fn->held_()[1]); const Value thing2_26008 = c.fn->held_()[2]; const bool rock3_26005 = truthy(c.fn->held_()[3]); const Value Q_25997 = c.fn->held_()[4]; const Value K_25996 = c.fn->held_()[5]; const Value busy3_26003 = c.fn->held_()[6]; const Value time_26001 = c.fn->held_()[7];  Value i_26034 = c[0]; Value r_26035 = c[1]; 
double X_26036 = (num(add(i_26034, Value(0.5))) * 15.0);
if (!f2994(Value(X_26036), Value(z_26033), Value(10.0), K_25996, Q_25997)) {
return undefined;
}
if (less(({ const Value t50855[] = {Value(0.0)}; call(r_26035, undefined, t50855, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t50856(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t50856.next();) { Value e_26040 = t50856.now();
(void)({ Value t50860 = add(Value(X_26036), e_26040); Value t50861 = add(Value((z_26033 - 1.0)), ({ const Value t50857[] = {Value(double(i32(num(add(e_26040, Value(9.0)))) | i32(0.0)))}; call(r_26035, undefined, t50857, uint32_t(1)); })); double t50862 = double(i32((5.0 + (2.0 * num(({ const Value t50858[] = {Value(2.0)}; call(r_26035, undefined, t50858, uint32_t(1)); }))))) | i32(0.0)); double t50863 = double(i32((7.0 + (3.0 * num(({ const Value t50859[] = {Value(3.0)}; call(r_26035, undefined, t50859, uint32_t(1)); }))))) | i32(0.0)); double t50864 = double(i32(double(i32(num(add(Value((num(i_26034) * 7.0)), e_26040))) | i32(0.0))) & i32(15.0)); f2997(TX(250), t50860, t50861, Value(t50862), Value(t50863), Value(t50864), get(G.TOWER2_2536, NM(229), SITE(32075)), seen2_26006, K_25996, Q_25997); });
}
return undefined;
}
}
double h4_26037 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t50865[] = {Value(1.0)}; call(r_26035, undefined, t50865, uint32_t(1)); })), 1.4) * (rock3_26005 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_26038 = std::floor((100000.0 * num(({ const Value t50866[] = {Value(4.0)}; call(r_26035, undefined, t50866, uint32_t(1)); }))));
Value own8_26039 = ({ const bool t50870 = less(({ const Value t50867[] = {Value(5.0)}; call(r_26035, undefined, t50867, uint32_t(1)); }), Value(0.74), 0); !t50870 ? Value(t50870) : ({ const Value t50868[] = {get(Q_25997, NM(1134), SITE(32076)), ({ const Value t50869[] = {Value(6.0)}; call(r_26035, undefined, t50869, uint32_t(1)); })}; call(G.frontOf_2558, undefined, t50868, uint32_t(2)); }); });
if (truthy(own8_26039)) {
{
if (({ Value t50873 = ({ const Value t50871 = Q_25997; ({ const Value t50872[] = {Value(X_26036), Value(z_26033)}; invoke(t50871, NM(1577), SITE(32077), t50872, uint32_t(2)); }); }); less(t50873, add(get(own8_26039, NM(167), SITE(32078)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t50874[] = {K_25996, glue({TX(2109), get(Q_25997, NM(1), SITE(32079)), get(Q_25997, NM(1134), SITE(32080)), TX(477), i_26034}), Value(15.6), Value((-0.3)), Value(({ Value t50877 = ({ Value t50875 = get(own8_26039, NM(167), SITE(32081)); add(t50875, get(own8_26039, NM(38), SITE(32082))); }); Jmin(num(t50877), num(({ const Value t50876[] = {K_25996, Value(z_26033)}; call(G.up2_2589, undefined, t50876, uint32_t(2)); }))); })), ({ const Value t50878 = K_25996; ({ const Value t50879[] = {Value(X_26036), Value(z_26033)}; invoke(t50878, NM(268), SITE(32083), t50879, uint32_t(2)); }); }), ({ const Value t50880 = K_25996; ({ const Value t50881[] = {add(({ const Value t50882 = Q_25997; ({ const Value t50883[] = {Value(X_26036)}; invoke(t50882, NM(342), SITE(32084), t50883, uint32_t(1)); }); }), Value(0.3)), Value(z_26033)}; invoke(t50880, NM(269), SITE(32085), t50881, uint32_t(2)); }); }), Value(({ Value t50884 = get(K_25996, NM(166), SITE(32086)); (num(t50884) / num(add(Value(z_26033), get(K_25996, NM(257), SITE(32087))))); })), Value(function(w3000, "", 1, {Q_25997, own8_26039, Value(sd_26038), i_26034}, 2))}; call(G.lay_5860, undefined, t50874, uint32_t(9)); });
}
} else {
if (less(({ const Value t50885 = Q_25997; ({ const Value t50886[] = {Value(X_26036), Value(z_26033)}; invoke(t50885, NM(1577), SITE(32088), t50886, uint32_t(2)); }); }), Value(h4_26037), 0)) {
return undefined;
} else {
(void)({ const Value t50887[] = {K_25996, glue({TX(2109), get(Q_25997, NM(1), SITE(32089)), get(Q_25997, NM(1134), SITE(32090)), TX(477), i_26034}), Value(15.6), Value((-0.3)), Value(Jmin((h4_26037 + 5.0), num(({ const Value t50888[] = {K_25996, Value(z_26033)}; call(G.up2_2589, undefined, t50888, uint32_t(2)); })))), ({ const Value t50889 = K_25996; ({ const Value t50890[] = {Value(X_26036), Value(z_26033)}; invoke(t50889, NM(268), SITE(32091), t50890, uint32_t(2)); }); }), ({ const Value t50891 = K_25996; ({ const Value t50892[] = {add(({ const Value t50893 = Q_25997; ({ const Value t50894[] = {Value(X_26036)}; invoke(t50893, NM(342), SITE(32092), t50894, uint32_t(1)); }); }), Value(0.3)), Value(z_26033)}; invoke(t50891, NM(269), SITE(32093), t50892, uint32_t(2)); }); }), Value(({ Value t50895 = get(K_25996, NM(166), SITE(32094)); (num(t50895) / num(add(Value(z_26033), get(K_25996, NM(257), SITE(32095))))); })), Value(function(w3001, "", 1, {Value(h4_26037), Value(sd_26038), Value(rock3_26005), i_26034, Q_25997}, 2))}; call(G.lay_5860, undefined, t50887, uint32_t(9)); });
}
}
if (!truthy(get(K_25996, NM(1586), SITE(32096)))) {
{
{ double e_26043 = 0.0;
for (; (e_26043 < 2.0); (e_26043 = (e_26043 + 1.0))) {
if (({ Value t50898 = ({ const Value t50897[] = {Value((10.0 + e_26043))}; call(r_26035, undefined, t50897, uint32_t(1)); }); less(t50898, Value(((0.55 * num(busy3_26003)) + 0.1)), 0); })) {
{
double T4_26044 = (14.0 + (16.0 * num(({ const Value t50899[] = {Value((12.0 + e_26043))}; call(r_26035, undefined, t50899, uint32_t(1)); })))); double u_26045 = Jmod((num(add(time_26001, Value((90.0 * num(({ const Value t50900[] = {Value((14.0 + e_26043))}; call(r_26035, undefined, t50900, uint32_t(1)); })))))) / T4_26044), 2.0); double q2_26046 = ((u_26045 < 1.0) ? u_26045 : (2.0 - u_26045)); double a2_26047 = ({ double t50903 = (num(({ const Value t50901[] = {Value(q2_26046), Value(0.1), Value(0.42)}; call(G.ease_28, undefined, t50901, uint32_t(3)); })) * 0.5); (t50903 + (num(({ const Value t50902[] = {Value(q2_26046), Value(0.6), Value(0.9)}; call(G.ease_28, undefined, t50902, uint32_t(3)); })) * 0.5)); }); double dir_26048 = ((u_26045 < 1.0) ? 1.0 : (-1.0)); bool go4_26049 = (((q2_26046 > 0.1) && (q2_26046 < 0.42)) || ((q2_26046 > 0.6) && (q2_26046 < 0.9)));
(void)({ double t50909 = (truthy(own8_26039) ? (z_26033 - 0.8) : (z_26033 + 0.4)); Value t50910 = ({ Obj* t50904 = object(5); copyInto(t50904, f2976(Value(std::floor((num(({ const Value t50905[] = {Value((16.0 + e_26043))}; call(r_26035, undefined, t50905, uint32_t(1)); })) * 1000000.0))))); t50904->put(NM(95), (go4_26049 ? ({ 0.0; undefined; }) : ({ Value t50907 = listed({TX(51), TX(48), TX(752), TX(50)}); element(t50907, double(i32((num(({ const Value t50906[] = {Value((18.0 + e_26043))}; call(r_26035, undefined, t50906, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t50904->put(NM(93), (go4_26049 ? Value((((a2_26047 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t50904->put(NM(96), Value(dir_26048)); t50904->put(NM(1), Value(({ double t50908 = (num(i_26034) * 3.0); (t50908 + e_26043); }))); Value{t50904}; }); f2979(K_25996, Value(((X_26036 - 5.0) + (7.6 * a2_26047))), Value(t50909), t50910, (truthy(own8_26039) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own8_26039) && (h4_26037 > 9.0)) && less(({ const Value t50911[] = {Value(20.0)}; call(r_26035, undefined, t50911, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_26050 = ({ const Value t50912[] = {Value(sd_26038), Value(14.4), Value(h4_26037)}; call(G.balconies_2598, undefined, t50912, uint32_t(3)); }); Value q2_26051 = element(l_26050, double(i32(({ Value t50914 = ({ const Value t50913[] = {Value(21.0)}; call(r_26035, undefined, t50913, uint32_t(1)); }); (num(t50914) * num(lengthOf(l_26050, SITE(32097)))); })) | i32(0.0)));
if (truthy(q2_26051)) {
{
Value x_26052 = ({ Value t50917 = add(Value(X_26036), element(q2_26051, 0.0)); add(t50917, Value(({ Value t50916 = element(q2_26051, 1.0); (num(t50916) * (0.68 + (0.24 * num(({ const Value t50915[] = {Value(22.0)}; call(r_26035, undefined, t50915, uint32_t(1)); }))))); }))); }); double m3_26053 = ({ Value t50918 = get(K_25996, NM(166), SITE(32098)); (num(t50918) / num(add(Value(z_26033), get(K_25996, NM(257), SITE(32099))))); }); Value P15_26054 = ({ const Value t50919[] = {K_25996, ({ const Value t50920 = K_25996; ({ const Value t50921[] = {x_26052, Value(z_26033)}; invoke(t50920, NM(268), SITE(32100), t50921, uint32_t(2)); }); }), ({ const Value t50922 = K_25996; ({ const Value t50923[] = {({ const Value t50924 = get(K_25996, NM(101), SITE(32101)); ({ const Value t50925[] = {x_26052}; invoke(t50924, NM(344), SITE(32102), t50925, uint32_t(1)); }); }), Value(z_26033)}; invoke(t50922, NM(269), SITE(32103), t50923, uint32_t(2)); }); }), Value(m3_26053), ({ const Value t50926 = K_25996; ({ const Value t50927[] = {get(K_25996, NM(204), SITE(32104)), Value(0.5)}; invoke(t50926, NM(198), SITE(32105), t50927, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t50919, uint32_t(5)); }); Value t_26055 = ({ const Value t50928 = K_25996; ({ const Value t50929[] = {({ const Value t50930 = K_25996; ({ const Value t50931[] = {({ const Value t50932 = get(K_25996, NM(154), SITE(32106)); ({ const Value t50933[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t50932, NM(237), SITE(32107), t50933, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K_25996, NM(154), SITE(32108)), NM(189), SITE(32109))}; invoke(t50930, NM(199), SITE(32110), t50931, uint32_t(3)); }); })}; invoke(t50928, NM(198), SITE(32111), t50929, uint32_t(1)); }); });
(void)({ Value t50939 = ({ Obj* t50934 = object(4); copyInto(t50934, f2976(Value(std::floor((num(({ const Value t50935[] = {Value(23.0)}; call(r_26035, undefined, t50935, uint32_t(1)); })) * 1000000.0))))); t50934->put(NM(95), ({ Value t50937 = listed({TX(51), TX(664), TX(49), TX(48)}); element(t50937, double(i32((num(({ const Value t50936[] = {Value(24.0)}; call(r_26035, undefined, t50936, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t50934->put(NM(96), Value((less(({ const Value t50938[] = {Value(25.0)}; call(r_26035, undefined, t50938, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t50934->put(NM(1), i_26034); Value{t50934}; }); f2979(K_25996, x_26052, Value(z_26033), t50939, (num(element(q2_26051, 2.0)) - 0.13)); });
(void)({ const Value t50940 = P15_26054; ({ const Value t50941[] = {listed({listed({listed({Value((-0.5)), add(element(q2_26051, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_26051, 2.0), Value(0.65))})})}), t_26055, Value(Jmax(1.0, (0.07 * m3_26053)))}; invoke(t50940, NM(213), SITE(32112), t50941, uint32_t(3)); }); });
(void)({ const Value t50942 = P15_26054; ({ const Value t50943[] = {({ const Value t50944 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t50945[] = {Value(function(w3002, "", 1, {q2_26051}, 2))}; invoke(t50944, NM(41), SITE(32113), t50945, uint32_t(1)); }); }), t_26055, Value(Jmax(0.7, (0.03 * m3_26053)))}; invoke(t50942, NM(213), SITE(32114), t50943, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// litAt 86402
Value f3062(double u_26338, Value mixc14_26320, Value day17_26327) { 
return ({ const Value t51705[] = {({ const Value t51706[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_26338)}; call(mixc14_26320, undefined, t51706, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_26327))))}; call(mixc14_26320, undefined, t51705, uint32_t(3)); });
}
// overDome 87043
Value f3118(Value K_26762, Value n3_26763, Value z_26764, Value z2_26765) { Globals& G = *now_; 
Value list4_26766 = ({ const Value t52709[] = {get(K_26762, NM(101), SITE(33139)), Value((num(get(K_26762, NM(64), SITE(33140))) - 3200.0)), add(get(K_26762, NM(64), SITE(33141)), Value(3200.0))}; call(G.domesNear_2512, undefined, t52709, uint32_t(3)); });
if (!truthy(lengthOf(list4_26766, SITE(33142)))) {
return undefined;
}
const Value t52710 = K_26762; needObject(t52710); Value L2_26767 = get(t52710, NM(154), SITE(33143)); Value P14_26768 = Value(function(w3119, "P14", 1, {K_26762, L2_26767}, 2));
for (Walk t52711(list4_26766); t52711.next();) { Value d_26770 = t52711.now();
{
Value Q_26771 = ({ const Value t52712[] = {get(K_26762, NM(101), SITE(33144)), d_26770}; call(G.domePlace_2584, undefined, t52712, uint32_t(2)); }); const Value t52715 = listOf(({ const Value t52713[] = {K_26762, Value(Jmin(num(z_26764), num(({ Value t52714 = get(d_26770, NM(1601), SITE(33145)); add(t52714, get(d_26770, NM(69), SITE(33146))); })))), Value(0.0)}; call(G.span3_2576, undefined, t52713, uint32_t(3)); })); Value x02_26772 = element(t52715, 0.0); Value x12_26773 = element(t52715, 1.0);
if ((({ Value t52717 = ({ Value t52716 = get(d_26770, NM(1039), SITE(33147)); add(t52716, get(d_26770, NM(69), SITE(33148))); }); less(t52717, Value((num(x02_26772) - 200.0)), 0); }) || ({ double t52719 = ({ Value t52718 = get(d_26770, NM(1039), SITE(33149)); (num(t52718) - num(get(d_26770, NM(69), SITE(33150)))); }); less(Value(t52719), add(x12_26773, Value(200.0)), 1); }))) {
continue;
}
Value far6_26774 = ({ Value t52720 = get(d_26770, NM(1601), SITE(33151)); add(t52720, get(d_26770, NM(69), SITE(33152))); });
if ((less(z_26764, far6_26774, 1) && less(z2_26765, far6_26774, 2))) {
(void)f3108(K_26762, Q_26771, TX(652));
}
(void)f3117(K_26762, Q_26771, far6_26774, z_26764, z2_26765, P14_26768);
}
}
return undefined;
}
// function 87083
Value w3128(const Call& c) { (void)c;     Value B12_26806 = c[0]; 
(void)({ const Value t52798 = B12_26806; ({ const Value t52799[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t52798, NM(212), SITE(33228), t52799, uint32_t(5)); }); });
(void)({ const Value t52800 = B12_26806; ({ const Value t52801[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t52800, NM(212), SITE(33229), t52801, uint32_t(6)); }); });
return undefined;
}
// mast2 89182
Value f3229(Value K_27563, Value B12_27564, Value P14_27565, Value x_27566) { 
Value m3_27567 = get(B12_27564, NM(200), SITE(34191)); Value t_27568 = get(K_27563, NM(105), SITE(34192));
(void)({ const Value t54407 = B12_27564; ({ const Value t54408[] = {listed({listed({listed({x_27566, Value(4.3)}), listed({x_27566, Value(7.2)})}), listed({listed({Value((num(x_27566) - 0.5)), Value(5.9)}), listed({add(x_27566, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_27566) - 0.34)), Value(6.5)}), listed({add(x_27566, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_27567)))), Value(1.0), ({ const Value t54409[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P14_27565, undefined, t54409, uint32_t(1)); })}; invoke(t54407, NM(213), SITE(34193), t54408, uint32_t(4)); }); });
(void)({ const Value t54410 = B12_27564; ({ const Value t54411[] = {listed({listed({add(x_27566, Value(0.1)), Value(4.84)}), listed({add(x_27566, Value(0.52)), Value(5.3)}), listed({add(x_27566, Value(0.46)), Value(4.72)})}), ({ const Value t54412[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P14_27565, undefined, t54412, uint32_t(1)); })}; invoke(t54410, NM(250), SITE(34194), t54411, uint32_t(2)); }); });
(void)({ const Value t54413 = B12_27564; ({ const Value t54414[] = {listed({listed({listed({add(x_27566, Value(0.3)), Value(5.02)}), listed({add(x_27566, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t54413, NM(213), SITE(34195), t54414, uint32_t(3)); }); });
(void)({ const Value t54415 = B12_27564; ({ const Value t54416[] = {Value((num(x_27566) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t54417[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P14_27565, undefined, t54417, uint32_t(1)); })}; invoke(t54415, NM(235), SITE(34196), t54416, uint32_t(5)); }); });
double on13_27569 = (0.5 + (0.5 * std::sin((num(t_27568) * 2.2))));
(void)({ Value t54421 = get(K_27563, NM(110), SITE(34198)); ({ const Value t54420 = ({ const Value t54418 = K_27563; ({ const Value t54419[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on13_27569) * on13_27569)))}; invoke(t54418, NM(198), SITE(34197), t54419, uint32_t(2)); }); }); set(t54421, NM(49), t54420, SITE(34199)); t54420; }); });
(void)({ const Value t54422 = get(K_27563, NM(110), SITE(34200)); ({ const Value t54423[] = {Value((({ Value t54426 = ({ const Value t54424 = B12_27564; ({ const Value t54425[] = {x_27566}; invoke(t54424, NM(90), SITE(34201), t54425, uint32_t(1)); }); }); (num(t54426) - (0.05 * num(m3_27567))); }) - 0.6)), ({ const Value t54427 = B12_27564; ({ const Value t54428[] = {Value(7.32), x_27566}; invoke(t54427, NM(207), SITE(34202), t54428, uint32_t(2)); }); }), Value(((0.1 * num(m3_27567)) + 1.2)), Value(((0.1 * num(m3_27567)) + 1.2))}; invoke(t54422, NM(243), SITE(34203), t54423, uint32_t(4)); }); });
return undefined;
}
Value w3229(const Call& c) { (void)c;  return Value(f3229(c[0], c[1], c[2], c[3])); }
// fronts13 90108
Value f3269(Value K_27891) { Globals& G = *now_; 
Box* mat5_27908 = box();
if (!truthy(({ const Value t55089[] = {K_27891, TX(40)}; call(G.either2_2738, undefined, t55089, uint32_t(2)); }))) {
return undefined;
}
const Value t55090 = K_27891; needObject(t55090); Value world_27892 = get(t55090, NM(101), SITE(34645)); Value right_27893 = get(t55090, NM(272), SITE(34646)); Value box10_27894 = get(t55090, NM(212), SITE(34647)); Value PX_27895 = get(t55090, NM(268), SITE(34648)); Value PY_27896 = get(t55090, NM(269), SITE(34649)); Value f3_27897 = get(t55090, NM(166), SITE(34650)); Value dz_27898 = get(t55090, NM(257), SITE(34651)); Value s2_27899 = get(t55090, NM(64), SITE(34652)); Value around_27900 = get(t55090, NM(183), SITE(34653)); Value clearOf_27901 = get(t55090, NM(277), SITE(34654)); Value c2_27902 = get(t55090, NM(110), SITE(34655)); Value L2_27903 = get(t55090, NM(154), SITE(34656)); double z_27904 = 60.0; double m3_27905 = (num(f3_27897) / num(add(Value(z_27904), dz_27898))); double G15_27906 = 21.0; Value ink_27907 = ({ const Value t55091 = K_27891; ({ const Value t55092[] = {get(K_27891, NM(204), SITE(34657)), Value(0.7)}; invoke(t55091, NM(198), SITE(34658), t55092, uint32_t(2)); }); }); mat5_27908->v = Value(function(w3270, "mat5", 1, {K_27891, Value(reinterpret_cast<uint64_t>(mat5_27908), 0)}, 2));
(void)({ const Value t55093 = Value(function(w3271, "", 1, {K_27891, L2_27903}, 2)); set(mat5_27908->v, NM(1610), t55093, SITE(34659)); t55093; });
{ Box* i_27911 = box(Value((std::floor(((num(s2_27899) - ((({ Value t55096 = ({ const Value t55095[] = {s2_27899, Value(z_27904)}; call(PX_27895, undefined, t55095, uint32_t(2)); }); (num(t55096) - num(get(box10_27894, NM(0), SITE(34660)))); }) + 60.0) / m3_27905)) / G15_27906)) - 1.0)));
for (bool t55094 = false;; t55094 = true) { if (t55094) { i_27911 = box(i_27911->v); (i_27911->v = Value((num(i_27911->v) + 1.0)));
 } if (!({ Value t55098 = i_27911->v; less(t55098, Value(std::ceil((num(add(s2_27899, Value((((num(right_27893) - num(({ const Value t55097[] = {s2_27899, Value(z_27904)}; call(PX_27895, undefined, t55097, uint32_t(2)); }))) + 40.0) / m3_27905)))) / G15_27906))), 2); })) break;
{
double X_27912 = (num(i_27911->v) * G15_27906); Value r_27913 = Value(function(w3272, "r", 1, {world_27892, Value(reinterpret_cast<uint64_t>(i_27911), 0)}, 2)); Value t_27914 = ({ const Value t55099[] = {K_27891, Value(X_27912)}; call(G.homeAt_212, undefined, t55099, uint32_t(2)); });
if (truthy(({ const bool t55103 = ((!truthy(t_27914) || less(f3272(Value(0.0), world_27892, i_27911), Value(0.92), 1)) || !truthy(({ const Value t55100[] = {Value((X_27912 + (G15_27906 / 2.0))), Value(28.0)}; call(clearOf_27901, undefined, t55100, uint32_t(2)); }))); t55103 ? Value(t55103) : ({ const Value t55101 = around_27900; ({ const Value t55102[] = {Value(function(w3273, "", 1, {Value(X_27912), Value(G15_27906)}, 2))}; invoke(t55101, NM(8), SITE(34661), t55102, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t55104 = 0.9; set(c2_27902, NM(144), Value(t55104), SITE(34662)); t55104; });
(void)({ const Value t55105 = ink_27907; set(c2_27902, NM(140), t55105, SITE(34663)); t55105; });
Value P14_27915 = ({ const Value t55106[] = {K_27891, ({ const Value t55107[] = {Value(X_27912), Value(z_27904)}; call(PX_27895, undefined, t55107, uint32_t(2)); }), add(({ const Value t55108[] = {({ const Value t55109 = world_27892; ({ const Value t55110[] = {Value((X_27912 + (G15_27906 / 2.0)))}; invoke(t55109, NM(344), SITE(34664), t55110, uint32_t(1)); }); }), Value(z_27904)}; call(PY_27896, undefined, t55108, uint32_t(2)); }), Value(2.0)), Value(m3_27905), ink_27907}; call(G.pen5_2078, undefined, t55106, uint32_t(5)); });
(void)({ Value t55112 = i_27911->v; f3274(K_27891, P14_27915, r_27913, mat5_27908->v, num(t55112), G15_27906, ({ Value t55111 = G.SIGNS3_2759; element(t55111, Jmod((Jmod((num(i_27911->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3269(const Call& c) { (void)c;  return Value(f3269(c[0])); }
// r 90113
Value f3272(Value n3_27916, Value world_27892, Box* i_27911) { Globals& G = *now_; 
return ({ const Value t55121[] = {get(world_27892, NM(86), SITE(34670)), add(Value(3700.0), n3_27916), i_27911->v}; call(G.hash_29, undefined, t55121, uint32_t(3)); });
}
Value w3272(const Call& c) { (void)c; const Value world_27892 = c.fn->held_()[0]; Box* i_27911 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3272(c[0], world_27892, i_27911)); }
// shrines 93194
Value f3494(Value K_29545, Value i_29546, Value T4_29547) { Globals& G = *now_; 
Value P14_29548 = ({ const Value t59141[] = {K_29545, T4_29547}; call(G.at6_2906, undefined, t59141, uint32_t(2)); }); Value s2_29549 = get(i_29546, NM(86), SITE(36693)); Value f3_29550 = ({ const Value t59142[] = {K_29545}; call(G.near6_2075, undefined, t59142, uint32_t(1)); }); bool red_29551 = less(({ const Value t59143 = T4_29547; ({ const Value t59144[] = {Value(1.0)}; invoke(t59143, NM(108), SITE(36694), t59144, uint32_t(1)); }); }), Value(0.4), 0); double w_29552 = (8.0 + (3.0 * num(({ const Value t59145 = T4_29547; ({ const Value t59146[] = {Value(2.0)}; invoke(t59145, NM(108), SITE(36695), t59146, uint32_t(1)); }); }))));
(void)({ const Value t59147[] = {K_29545, P14_29548, listed({listed({Value((-12.0)), Value(16.0), TX(2314)}), listed({Value((-8.0)), Value(13.0), TX(2245)}), listed({Value(9.0), Value(15.0), TX(2314)}), listed({Value(13.0), Value(18.0), TX(2314)}), listed({Value(17.0), Value(11.0), TX(2245)})}), s2_29549}; call(G.trees_2911, undefined, t59147, uint32_t(4)); });
(void)f3457(K_29545, P14_29548, 2.0, w_29552, made(SHAPE(555), {s2_29549, Value(red_29551)}));
(void)({ const Value t59148[] = {K_29545, P14_29548, Value((-7.6)), Value(5.4), (red_29551 ? G.VERM_2786 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(556), {(less(({ const Value t59151 = T4_29547; ({ const Value t59152[] = {Value(3.0)}; invoke(t59151, NM(108), SITE(36696), t59152, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t59150 = listed({TX(2318), TX(2319), TX(2320), TX(2321)}); element(t59150, ({ const Value t59149[] = {s2_29549, Value(4.0)}; call(G.mod2_2855, undefined, t59149, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_29551)})}; call(G.torii_2812, undefined, t59148, uint32_t(6)); });
for (Walk t59153(listed({Value((-11.6)), Value((-4.0))})); t59153.next();) { Value a2_29553 = t59153.now();
(void)({ const Value t59154[] = {K_29545, P14_29548, a2_29553, Value(1.9)}; call(G.lantern_2900, undefined, t59154, uint32_t(4)); });
}
(void)({ const Value t59155 = P14_29548; ({ const Value t59156[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t59157[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_29550, undefined, t59157, uint32_t(1)); })}; invoke(t59155, NM(212), SITE(36697), t59156, uint32_t(5)); }); });
(void)({ const Value t59158 = P14_29548; ({ const Value t59159[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t59160[] = {element(G.WOOD4_2895, 0.0)}; call(f3_29550, undefined, t59160, uint32_t(1)); }), Value(1.6)}; invoke(t59158, NM(213), SITE(36698), t59159, uint32_t(3)); }); });
(void)({ const Value t59161 = P14_29548; ({ const Value t59162[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t59163[] = {element(G.TILE5_2894, 0.0)}; call(f3_29550, undefined, t59163, uint32_t(1)); })}; invoke(t59161, NM(211), SITE(36699), t59162, uint32_t(2)); }); });
if (((less(({ const Value t59164 = T4_29547; ({ const Value t59165[] = {Value(5.0)}; invoke(t59164, NM(108), SITE(36700), t59165, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t59166[] = {K_29545}; call(G.hourOf_2790, undefined, t59166, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t59167[] = {K_29545}; call(G.hourOf_2790, undefined, t59167, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t59168 = K_29545; ({ const Value t59169[] = {add(get(i_29546, NM(64), SITE(36701)), Value(1.0)), Value((num(get(i_29546, NM(88), SITE(36702))) - 0.3)), ({ Obj* t59170 = object(2); copyInto(t59170, ({ const Value t59171 = K_29545; ({ const Value t59172[] = {s2_29549}; invoke(t59171, NM(330), SITE(36703), t59172, uint32_t(1)); }); })); t59170->put(NM(96), Value(1.0)); Value{t59170}; })}; invoke(t59168, NM(107), SITE(36704), t59169, uint32_t(3)); }); });
}
return undefined;
}
Value w3494(const Call& c) { (void)c;  return Value(f3494(c[0], c[1], c[2])); }
// nearwall 94572
Value f3532(Value K_29884) { Globals& G = *now_; 
if ((!truthy(get(({ Value t60205 = get(K_29884, NM(351), SITE(37226)); element(t60205, get(K_29884, NM(352), SITE(37227))); }), NM(1126), SITE(37228))) && !truthy(get(({ Value t60206 = get(K_29884, NM(351), SITE(37229)); element(t60206, get(K_29884, NM(354), SITE(37230))); }), NM(1126), SITE(37231))))) {
return undefined;
}
Value F6_29885 = ({ const Value t60207[] = {K_29884}; call(G.near6_2075, undefined, t60207, uint32_t(1)); }); double z_29886 = 23.4; const Value t60208 = K_29884; needObject(t60208); Value c2_29887 = get(t60208, NM(110), SITE(37232)); Value PX_29888 = get(t60208, NM(268), SITE(37233)); Value PY_29889 = get(t60208, NM(269), SITE(37234)); Value world_29890 = get(t60208, NM(101), SITE(37235));
for (Walk t60209(({ const Value t60211[] = {K_29884, Value(10.0), Value(function(w3533, "", 1, {K_29884}, 2))}; call(G.runs2_2938, undefined, t60211, uint32_t(3)); })); t60209.next();) { const Value t60210 = listOf(t60209.now()); Value a2_29892 = element(t60210, 0.0); Value b_29893 = element(t60210, 1.0);
{
(void)({ const Value t60212 = c2_29887; invoke(t60212, NM(141), SITE(37236), nullptr, uint32_t(0)); });
{ Value X_29894 = a2_29892;
for (; less(X_29894, b_29893, 2); (void)(X_29894 = add(X_29894, Value(10.0)))) {
(void)({ const Value t60214 = c2_29887; ({ const Value t60215[] = {({ const Value t60216[] = {X_29894, Value(z_29886)}; call(PX_29888, undefined, t60216, uint32_t(2)); }), ({ const Value t60217[] = {add(({ const Value t60218 = world_29890; ({ const Value t60219[] = {X_29894}; invoke(t60218, NM(344), SITE(37237), t60219, uint32_t(1)); }); }), Value(0.62)), Value(z_29886)}; call(PY_29889, undefined, t60217, uint32_t(2)); })}; invoke(t60214, NM(147), SITE(37238), t60215, uint32_t(2)); }); });
} }
(void)({ const Value t60220 = c2_29887; ({ const Value t60221[] = {({ const Value t60222[] = {b_29893, Value(z_29886)}; call(PX_29888, undefined, t60222, uint32_t(2)); }), add(get(K_29884, NM(266), SITE(37239)), Value(6.0))}; invoke(t60220, NM(147), SITE(37240), t60221, uint32_t(2)); }); });
(void)({ const Value t60223 = c2_29887; ({ const Value t60224[] = {({ const Value t60225[] = {a2_29892, Value(z_29886)}; call(PX_29888, undefined, t60225, uint32_t(2)); }), add(get(K_29884, NM(266), SITE(37241)), Value(6.0))}; invoke(t60223, NM(147), SITE(37242), t60224, uint32_t(2)); }); });
(void)({ const Value t60226 = c2_29887; invoke(t60226, NM(146), SITE(37243), nullptr, uint32_t(0)); });
(void)({ const Value t60228 = ({ const Value t60227[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F6_29885, undefined, t60227, uint32_t(1)); }); set(c2_29887, NM(49), t60228, SITE(37244)); t60228; });
(void)({ const Value t60229 = c2_29887; invoke(t60229, NM(143), SITE(37245), nullptr, uint32_t(0)); });
for (Walk t60230(listed({listed({a2_29892, Value((-1.0))}), listed({b_29893, Value(1.0)})})); t60230.next();) { const Value t60231 = listOf(t60230.now()); Value q2_29895 = element(t60231, 0.0); Value d_29896 = element(t60231, 1.0);
if ((less(({ const Value t60232[] = {K_29884, add(q2_29895, Value((6.0 * num(d_29896))))}; call(G.deckAt2_2937, undefined, t60232, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t60233[] = {K_29884, add(q2_29895, Value((6.0 * num(d_29896))))}; call(G.deckAt2_2937, undefined, t60233, uint32_t(2)); })))) {
{
Value h4_29897 = ({ const Value t60234 = world_29890; ({ const Value t60235[] = {q2_29895}; invoke(t60234, NM(344), SITE(37246), t60235, uint32_t(1)); }); });
(void)({ const Value t60236 = c2_29887; invoke(t60236, NM(141), SITE(37247), nullptr, uint32_t(0)); });
(void)({ const Value t60237 = c2_29887; ({ const Value t60238[] = {({ const Value t60239[] = {q2_29895, Value(z_29886)}; call(PX_29888, undefined, t60239, uint32_t(2)); }), ({ const Value t60240[] = {add(h4_29897, Value(0.62)), Value(z_29886)}; call(PY_29889, undefined, t60240, uint32_t(2)); })}; invoke(t60237, NM(148), SITE(37248), t60238, uint32_t(2)); }); });
(void)({ const Value t60241 = c2_29887; ({ const Value t60242[] = {({ const Value t60243[] = {add(q2_29895, Value((1.6 * num(d_29896)))), Value(z_29886)}; call(PX_29888, undefined, t60243, uint32_t(2)); }), ({ const Value t60244[] = {add(h4_29897, Value(0.62)), Value(z_29886)}; call(PY_29889, undefined, t60244, uint32_t(2)); })}; invoke(t60241, NM(147), SITE(37249), t60242, uint32_t(2)); }); });
(void)({ const Value t60245 = c2_29887; ({ const Value t60246[] = {({ const Value t60247[] = {add(q2_29895, Value((13.0 * num(d_29896)))), Value(z_29886)}; call(PX_29888, undefined, t60247, uint32_t(2)); }), ({ const Value t60248[] = {Value((num(h4_29897) - 4.4)), Value(z_29886)}; call(PY_29889, undefined, t60248, uint32_t(2)); })}; invoke(t60245, NM(147), SITE(37250), t60246, uint32_t(2)); }); });
(void)({ const Value t60249 = c2_29887; ({ const Value t60250[] = {({ const Value t60251[] = {q2_29895, Value(z_29886)}; call(PX_29888, undefined, t60251, uint32_t(2)); }), ({ const Value t60252[] = {Value((num(h4_29897) - 4.4)), Value(z_29886)}; call(PY_29889, undefined, t60252, uint32_t(2)); })}; invoke(t60249, NM(147), SITE(37251), t60250, uint32_t(2)); }); });
(void)({ const Value t60253 = c2_29887; invoke(t60253, NM(146), SITE(37252), nullptr, uint32_t(0)); });
(void)({ const Value t60254 = c2_29887; invoke(t60254, NM(143), SITE(37253), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t60255[] = {K_29884, a2_29892, b_29893, Value(z_29886), Value(0.5), Value(0.62), ({ const Value t60256[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F6_29885, undefined, t60256, uint32_t(1)); })}; call(G.band2_2939, undefined, t60255, uint32_t(7)); });
(void)({ const Value t60257[] = {K_29884, a2_29892, b_29893, Value(z_29886), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t60258 = K_29884; ({ const Value t60259[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t60260[] = {get(K_29884, NM(349), SITE(37254))}; call(G.clamp_25, undefined, t60260, uint32_t(1)); }))))))}; invoke(t60258, NM(198), SITE(37255), t60259, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_2940, undefined, t60257, uint32_t(9)); });
}
}
return undefined;
}
// function 97574
Value w3583(const Call& c) { (void)c;     Value q2_30265 = c[0]; 
return ({ const Value t60882 = get(q2_30265, NM(1534), SITE(37578)); truthy(t60882) ? t60882 : Value(0.0); });
}
// e 97665
Value f3606(Value y_30418, Value d_30419, double q2_30416, Value p_30413, Value out8_30403) { 
Value v_30420 = add(Value(q2_30416), d_30419);
return listed({({ Value t61086 = get(p_30413, NM(0), SITE(37695)); add(t61086, Value((num(get(p_30413, NM(110), SITE(37696))) * num(v_30420)))); }), Value((num(y_30418) - num(get(out8_30403, NM(33), SITE(37697))))), ({ Value t61087 = get(p_30413, NM(88), SITE(37698)); add(t61087, Value((num(get(p_30413, NM(97), SITE(37699))) * num(v_30420)))); })});
}
Value w3606(const Call& c) { (void)c; const double q2_30416 = num(c.fn->held_()[0]); const Value p_30413 = c.fn->held_()[1]; const Value out8_30403 = c.fn->held_()[2]; return Value(f3606(c[0], c[1], q2_30416, p_30413, out8_30403)); }
// tint4 99888
Value f3726(Value f3_31260, Value t_31261) { Globals& G = *now_; if (missing(t_31261)) t_31261 = Value(1.0); 
return ({ Arr* t62355 = array(2); spread(t62355, ({ const Value t62356 = f3_31260; ({ const Value t62357[] = {Value(function(w3727, "", 1, {t_31261}, 2))}; invoke(t62356, NM(41), SITE(38333), t62357, uint32_t(1)); }); })); t62355->push(Value(250.0)); const Value t62355r = call(G.four_3148, undefined, t62355->a, uint32_t(t62355->n)); keep(t62355); t62355r; });
}
// on_ 100004
Value f3743(Value l_31379, Value w_31231) { 
return ({ const Value t62471 = l_31379; ({ const Value t62472[] = {Value(function(w3744, "", 1, {w_31231}, 2))}; invoke(t62471, NM(41), SITE(38364), t62472, uint32_t(1)); }); });
}
// function 100156
Value w3755(const Call& c) { Globals& G = *now_; (void)c;     Value x2_31496 = c[0]; 
return listed({x2_31496, Value(G.TZ_943)});
}
// crew 103059
Value f3939(Value c2_32549, double m3_32550, Value H6_32551, Value tone3_32552) { Globals& G = *now_; if (missing(tone3_32552)) tone3_32552 = Value(function(w3940, "tone3", 1, {}, 2)); 
Value P14_32554 = get(H6_32551, NM(614), SITE(40230));
if (!truthy(P14_32554)) {
return undefined;
}
double w_32555 = (1.5 / m3_32550); double st4_32556 = (truthy(get(H6_32551, NM(93), SITE(40232))) ? std::sin(num(get(H6_32551, NM(93), SITE(40231)))) : 0.0); double up6_32557 = (0.02 * std::fabs(st4_32556));
(void)({ const Value t64639 = c2_32549; invoke(t64639, NM(54), SITE(40233), nullptr, uint32_t(0)); });
(void)({ const Value t64640 = c2_32549; ({ const Value t64641[] = {Value(m3_32550), Value((-m3_32550))}; invoke(t64640, NM(137), SITE(40234), t64641, uint32_t(2)); }); });
(void)({ const Value t64643 = ({ const Value t64642 = TX(72); set(c2_32549, NM(138), t64642, SITE(40235)); t64642; }); set(c2_32549, NM(139), t64643, SITE(40236)); t64643; });

for (Walk t64644(listed({Value((-1.0)), Value(1.0)})); t64644.next();) { Value s2_32567 = t64644.now();
{
double l_32568 = (Jmax(0.0, (num(s2_32567) * st4_32556)) * 0.1);
(void)({ Value t64646 = listed({listed({Value((num(s2_32567) * 0.085)), Value((0.9 + up6_32557))}), listed({Value((num(s2_32567) * 0.11)), Value((0.48 + l_32568))}), listed({Value((num(s2_32567) * 0.125)), Value((0.07 + l_32568))})}); f3941(t64646, 0.135, ({ const Value t64645[] = {G.LEGS7_3263}; call(tone3_32552, undefined, t64645, uint32_t(1)); }), tone3_32552, w_32555, c2_32549); });
(void)({ Value t64648 = listed({listed({Value((num(s2_32567) * 0.125)), Value((0.045 + l_32568))}), listed({Value((num(s2_32567) * 0.16)), Value((0.035 + l_32568))})}); f3941(t64648, 0.085, ({ const Value t64647[] = {TX(2404)}; call(tone3_32552, undefined, t64647, uint32_t(1)); }), tone3_32552, w_32555, c2_32549); });
}
}
double y_32559 = (1.42 + up6_32557);
(void)({ const Value t64649 = c2_32549; invoke(t64649, NM(141), SITE(40237), nullptr, uint32_t(0)); });
(void)({ const Value t64650 = c2_32549; ({ const Value t64651[] = {Value((-0.21)), Value(y_32559)}; invoke(t64650, NM(148), SITE(40238), t64651, uint32_t(2)); }); });
(void)({ const Value t64652 = c2_32549; ({ const Value t64653[] = {Value(0.0), Value((y_32559 + 0.07)), Value(0.21), Value(y_32559)}; invoke(t64652, NM(329), SITE(40239), t64653, uint32_t(4)); }); });
(void)({ const Value t64654 = c2_32549; ({ const Value t64655[] = {Value(0.165), Value((0.88 + up6_32557))}; invoke(t64654, NM(147), SITE(40240), t64655, uint32_t(2)); }); });
(void)({ const Value t64656 = c2_32549; ({ const Value t64657[] = {Value((-0.165)), Value((0.88 + up6_32557))}; invoke(t64656, NM(147), SITE(40241), t64657, uint32_t(2)); }); });
(void)({ const Value t64658 = c2_32549; invoke(t64658, NM(146), SITE(40242), nullptr, uint32_t(0)); });
(void)({ const Value t64660 = ({ const Value t64659[] = {G.SHIRT2_3261}; call(tone3_32552, undefined, t64659, uint32_t(1)); }); set(c2_32549, NM(49), t64660, SITE(40243)); t64660; });
(void)({ const Value t64662 = ({ const Value t64661[] = {G.DARK6_3265}; call(tone3_32552, undefined, t64661, uint32_t(1)); }); set(c2_32549, NM(140), t64662, SITE(40244)); t64662; });
(void)({ const double t64663 = w_32555; set(c2_32549, NM(144), Value(t64663), SITE(40245)); t64663; });
(void)({ const Value t64664 = c2_32549; invoke(t64664, NM(145), SITE(40246), nullptr, uint32_t(0)); });
(void)({ const Value t64665 = c2_32549; invoke(t64665, NM(143), SITE(40247), nullptr, uint32_t(0)); });
(void)({ const Value t64667 = ({ const Value t64666[] = {G.BAND2_3262}; call(tone3_32552, undefined, t64666, uint32_t(1)); }); set(c2_32549, NM(49), t64667, SITE(40248)); t64667; });
(void)({ const Value t64668 = c2_32549; ({ const Value t64669[] = {Value((-0.172)), Value((1.02 + up6_32557)), Value(0.344), Value(0.05)}; invoke(t64668, NM(243), SITE(40249), t64669, uint32_t(4)); }); });
for (Walk t64670(listed({Value((-1.0)), Value(1.0)})); t64670.next();) { Value s2_32569 = t64670.now();
(void)({ const Value t64671 = c2_32549; ({ const Value t64672[] = {Value(((num(s2_32569) * 0.115) - 0.022)), Value((1.07 + up6_32557)), Value(0.044), Value(0.36)}; invoke(t64671, NM(243), SITE(40250), t64672, uint32_t(4)); }); });
}
(void)({ const Value t64674 = ({ const Value t64673[] = {G.SKIN8_3264}; call(tone3_32552, undefined, t64673, uint32_t(1)); }); set(c2_32549, NM(49), t64674, SITE(40251)); t64674; });
(void)({ const Value t64675 = c2_32549; ({ const Value t64676[] = {Value((-0.045)), Value(y_32559), Value(0.09), Value(0.12)}; invoke(t64675, NM(243), SITE(40252), t64676, uint32_t(4)); }); });
(void)({ const Value t64677 = c2_32549; invoke(t64677, NM(141), SITE(40253), nullptr, uint32_t(0)); });
(void)({ const Value t64678 = c2_32549; ({ const Value t64679[] = {Value(0.0), Value((1.62 + up6_32557)), Value(0.088), Value(0.115), Value(0.0), Value(0.0), Value(G.TAU54_3253)}; invoke(t64678, NM(142), SITE(40254), t64679, uint32_t(7)); }); });
(void)({ const Value t64680 = c2_32549; invoke(t64680, NM(145), SITE(40255), nullptr, uint32_t(0)); });
(void)({ const Value t64681 = c2_32549; invoke(t64681, NM(143), SITE(40256), nullptr, uint32_t(0)); });
(void)({ const Value t64682 = c2_32549; invoke(t64682, NM(141), SITE(40257), nullptr, uint32_t(0)); });
(void)({ const Value t64683 = c2_32549; ({ const Value t64684[] = {Value(0.0), Value((1.655 + up6_32557)), Value(0.098), Value(0.092), Value(0.0), Value(0.0), Value(M_PI)}; invoke(t64683, NM(142), SITE(40258), t64684, uint32_t(7)); }); });
(void)({ const Value t64685 = c2_32549; invoke(t64685, NM(146), SITE(40259), nullptr, uint32_t(0)); });
(void)({ const Value t64687 = ({ const Value t64686[] = {G.CAP2_3266}; call(tone3_32552, undefined, t64686, uint32_t(1)); }); set(c2_32549, NM(49), t64687, SITE(40260)); t64687; });
(void)({ const Value t64688 = c2_32549; invoke(t64688, NM(143), SITE(40261), nullptr, uint32_t(0)); });
(void)({ const Value t64689 = c2_32549; ({ const Value t64690[] = {Value((-0.1)), Value((1.635 + up6_32557)), Value(0.2), Value(0.025)}; invoke(t64689, NM(243), SITE(40262), t64690, uint32_t(4)); }); });
(void)({ const Value t64692 = ({ const Value t64691[] = {TX(2405)}; call(tone3_32552, undefined, t64691, uint32_t(1)); }); set(c2_32549, NM(140), t64692, SITE(40263)); t64692; });
(void)({ const double t64693 = 0.012; set(c2_32549, NM(144), Value(t64693), SITE(40264)); t64693; });
(void)({ const Value t64694 = c2_32549; invoke(t64694, NM(141), SITE(40265), nullptr, uint32_t(0)); });
(void)({ const Value t64695 = c2_32549; ({ const Value t64696[] = {Value((-0.028)), Value((1.565 + up6_32557))}; invoke(t64695, NM(148), SITE(40266), t64696, uint32_t(2)); }); });
(void)({ const Value t64697 = c2_32549; ({ const Value t64698[] = {Value(0.028), Value((1.565 + up6_32557))}; invoke(t64697, NM(147), SITE(40267), t64698, uint32_t(2)); }); });
(void)({ const Value t64699 = c2_32549; invoke(t64699, NM(145), SITE(40268), nullptr, uint32_t(0)); });
for (Walk t64700(listed({Value((-1.0)), Value(1.0)})); t64700.next();) { Value s2_32570 = t64700.now();
{
Value S37_32571 = listed({Value((num(s2_32570) * 0.2)), Value((y_32559 - 0.045))}); Value e_32572 = listed({({ Value t64701 = element(S37_32571, 0.0); add(t64701, Value((num(s2_32570) * num(element(get(P14_32554, NM(599), SITE(40269)), 0.0))))); }), ({ Value t64702 = element(S37_32571, 1.0); add(t64702, element(get(P14_32554, NM(599), SITE(40270)), 1.0)); })}); Value h4_32573 = listed({({ Value t64703 = element(S37_32571, 0.0); add(t64703, Value((num(s2_32570) * num(element(get(P14_32554, NM(167), SITE(40271)), 0.0))))); }), ({ Value t64704 = element(S37_32571, 1.0); add(t64704, element(get(P14_32554, NM(167), SITE(40272)), 1.0)); })});
(void)({ Value t64706 = listed({S37_32571, e_32572, h4_32573}); f3941(t64706, 0.092, ({ const Value t64705[] = {G.SHIRT2_3261}; call(tone3_32552, undefined, t64705, uint32_t(1)); }), tone3_32552, w_32555, c2_32549); });
Value f3_32574 = get(H6_32551, NM(166), SITE(40273));
(void)({ const Value t64708 = ({ const Value t64707[] = {(equal(f3_32574, Value(1.0)) ? TX(2406) : TX(2407))}; call(tone3_32552, undefined, t64707, uint32_t(1)); }); set(c2_32549, NM(49), t64708, SITE(40274)); t64708; });
(void)({ const Value t64710 = ({ const Value t64709[] = {G.DARK6_3265}; call(tone3_32552, undefined, t64709, uint32_t(1)); }); set(c2_32549, NM(140), t64710, SITE(40275)); t64710; });
(void)({ const double t64711 = w_32555; set(c2_32549, NM(144), Value(t64711), SITE(40276)); t64711; });
(void)({ const Value t64712 = c2_32549; invoke(t64712, NM(141), SITE(40277), nullptr, uint32_t(0)); });
if (equal(f3_32574, Value(1.0))) {
(void)({ const Value t64713 = c2_32549; ({ const Value t64714[] = {element(h4_32573, 0.0), add(element(h4_32573, 1.0), Value(0.035)), Value(0.068), Value(0.066), Value(0.0), Value(0.0), Value(G.TAU54_3253)}; invoke(t64713, NM(142), SITE(40278), t64714, uint32_t(7)); }); });
} else {
if (equal(f3_32574, Value(2.0))) {
(void)({ const Value t64715 = c2_32549; ({ const Value t64716[] = {element(h4_32573, 0.0), add(element(h4_32573, 1.0), Value(0.05)), Value(0.038), Value(0.105), Value(0.0), Value(0.0), Value(G.TAU54_3253)}; invoke(t64715, NM(142), SITE(40279), t64716, uint32_t(7)); }); });
} else {
if (equal(f3_32574, Value(3.0))) {
(void)({ const Value t64717 = c2_32549; ({ const Value t64718[] = {element(h4_32573, 0.0), add(element(h4_32573, 1.0), Value(0.05)), Value(0.075), Value(0.095), Value(0.0), Value(0.0), Value(G.TAU54_3253)}; invoke(t64717, NM(142), SITE(40280), t64718, uint32_t(7)); }); });
} else {
(void)({ const Value t64719 = c2_32549; ({ const Value t64720[] = {element(h4_32573, 0.0), add(element(h4_32573, 1.0), Value(0.045)), Value(0.058), Value((0.088 - (0.03 * num(get(P14_32554, NM(766), SITE(40281)))))), Value(0.0), Value(0.0), Value(G.TAU54_3253)}; invoke(t64719, NM(142), SITE(40282), t64720, uint32_t(7)); }); });
}
}
}
(void)({ const Value t64721 = c2_32549; invoke(t64721, NM(145), SITE(40283), nullptr, uint32_t(0)); });
(void)({ const Value t64722 = c2_32549; invoke(t64722, NM(143), SITE(40284), nullptr, uint32_t(0)); });
if (equal(f3_32574, Value(1.0))) {
{
(void)({ const double t64723 = (w_32555 * 0.7); set(c2_32549, NM(144), Value(t64723), SITE(40285)); t64723; });
(void)({ const Value t64724 = c2_32549; invoke(t64724, NM(141), SITE(40286), nullptr, uint32_t(0)); });
for (Walk t64725(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t64725.next();) { Value i_32575 = t64725.now();
{
(void)({ const Value t64726 = c2_32549; ({ const Value t64727[] = {({ Value t64728 = element(h4_32573, 0.0); add(t64728, Value((num(i_32575) * 0.028))); }), add(element(h4_32573, 1.0), Value(0.05))}; invoke(t64726, NM(148), SITE(40287), t64727, uint32_t(2)); }); });
(void)({ const Value t64729 = c2_32549; ({ const Value t64730[] = {({ Value t64731 = element(h4_32573, 0.0); add(t64731, Value((num(i_32575) * 0.028))); }), add(element(h4_32573, 1.0), Value(0.085))}; invoke(t64729, NM(147), SITE(40288), t64730, uint32_t(2)); }); });
}
}
(void)({ const Value t64732 = c2_32549; invoke(t64732, NM(145), SITE(40289), nullptr, uint32_t(0)); });
}
}
if ((equal(f3_32574, Value(3.0)) || equal(f3_32574, Value(0.0)))) {
{
(void)({ const double t64733 = (w_32555 * 0.7); set(c2_32549, NM(144), Value(t64733), SITE(40290)); t64733; });
(void)({ const Value t64734 = c2_32549; invoke(t64734, NM(141), SITE(40291), nullptr, uint32_t(0)); });
for (Walk t64735(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t64735.next();) { Value i_32576 = t64735.now();
{
(void)({ const Value t64736 = c2_32549; ({ const Value t64737[] = {({ Value t64738 = element(h4_32573, 0.0); add(t64738, Value((num(i_32576) * 0.022))); }), add(element(h4_32573, 1.0), Value(0.075))}; invoke(t64736, NM(148), SITE(40292), t64737, uint32_t(2)); }); });
(void)({ const Value t64739 = c2_32549; ({ const Value t64740[] = {({ Value t64741 = element(h4_32573, 0.0); add(t64741, Value((num(i_32576) * 0.024))); }), add(element(h4_32573, 1.0), Value(0.125))}; invoke(t64739, NM(147), SITE(40293), t64740, uint32_t(2)); }); });
}
}
(void)({ const Value t64742 = c2_32549; invoke(t64742, NM(145), SITE(40294), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t64743 = c2_32549; invoke(t64743, NM(61), SITE(40295), nullptr, uint32_t(0)); });
return undefined;
}
// height 103486
Value f3950(Value X_32635, Value H0_32630, Value w_32627, Value m3_32628) { Globals& G = *now_; 
Value u_32636 = f3949(X_32635, m3_32628);
return (less(u_32636, Value(0.0), 2) ? H0_32630 : ({ const Value t64838[] = {H0_32630, ({ const Value t64839 = w_32627; ({ const Value t64840[] = {X_32635}; invoke(t64839, NM(344), SITE(40353), t64840, uint32_t(1)); }); }), u_32636}; call(G.mix_26, undefined, t64838, uint32_t(3)); }));
}
Value w3950(const Call& c) { (void)c; const Value H0_32630 = c.fn->held_()[0]; const Value w_32627 = c.fn->held_()[1]; const Value m3_32628 = c.fn->held_()[2]; return Value(f3950(c[0], H0_32630, w_32627, m3_32628)); }
// function 103629
Value w3970(const Call& c) { (void)c;   const double h4_32707 = num(c.fn->held_()[0]); const Value out8_32648 = c.fn->held_()[1]; const Value cache2_32653 = c.fn->held_()[2]; const Value sc_32646 = c.fn->held_()[3]; const Value S03_32650 = c.fn->held_()[4];  const Value t65100 = listOf(c[0]); Value X_32708 = element(t65100, 0.0); Value o_32709 = element(t65100, 1.0); 
return f3975(X_32708, o_32709, Value(h4_32707), out8_32648, cache2_32653, sc_32646, S03_32650);
}
// at14 103829
Value f3996(Value u_32942, Value v_32943, Value p_32933, Value e_32934, Value X_32935, double w_32936, double m3_32932) { Globals& G = *now_; 
return listed({Value(({ double t65387 = ({ Value t65386 = element(p_32933, 0.0); (num(t65386) - num(element(e_32934, 0.0))); }); (t65387 + ((num(element(X_32935, 0.0)) * num(u_32942)) * w_32936)); })), Value((({ double t65389 = ({ Value t65388 = element(p_32933, 1.0); (num(t65388) - num(element(e_32934, 1.0))); }); (t65389 + (num(v_32943) * G.TALL6_3319)); }) - (6.0 / m3_32932))), Value(({ double t65391 = ({ Value t65390 = element(p_32933, 2.0); (num(t65390) - num(element(e_32934, 2.0))); }); (t65391 + ((num(element(X_32935, 2.0)) * num(u_32942)) * w_32936)); })), Value((0.5 + (num(u_32942) * 0.5))), Value((1.0 - num(v_32943)))});
}
// function 104260
Value w4071(const Call& c) { Globals& G = *now_; (void)c;   const Value far6_33355 = c.fn->held_()[0];  Value v_33369 = c[0]; Value e_33370 = c[1]; 
return ({ const Value t65981[] = {v_33369, element(far6_33355, e_33370), Value(0.7)}; call(G.mix_26, undefined, t65981, uint32_t(3)); });
}
// function 106704
Value w4162(const Call& c) { (void)c;     Value v_33881 = c[0]; 
return Value((num(v_33881) * 0.5));
}
// top2 106752
Value f4168(double m4_33903, Value Ol_33837, Value len_33829) { Globals& G = *now_; 
return element(({ const Value t67178 = Ol_33837; ({ const Value t67179[] = {({ const Value t67180[] = {Value((num(len_33829) - m4_33903)), Value(1.0), Value((num(len_33829) - 1.0))}; call(G.clamp_25, undefined, t67180, uint32_t(3)); })}; invoke(t67178, NM(6), SITE(41713), t67179, uint32_t(1)); }); }), 0.0);
}
// function 107077
Value w4243(const Call& c) { (void)c;   const Value q2_34251 = c.fn->held_()[0]; const Value ring5_34050 = c.fn->held_()[1]; const Value nor_34053 = c.fn->held_()[2];  const Value t67509 = listOf(c[0]); Value a2_34265 = element(t67509, 0.0); Value b_34266 = element(t67509, 1.0); 
Value p_34267 = ({ const Value t67510[] = {element(element(ring5_34050, a2_34265), b_34266)}; call(q2_34251, undefined, t67510, uint32_t(1)); });
return made(SHAPE(614), {listed({Value((num(element(p_34267, 0.0)) * 0.996)), Value((num(element(p_34267, 1.0)) - 0.3)), element(p_34267, 2.0)}), ({ const Value t67511[] = {element(element(nor_34053, a2_34265), b_34266)}; call(q2_34251, undefined, t67511, uint32_t(1)); })});
}
// function 107278
Value w4283(const Call& c) { (void)c;   const Value side7_33817 = c.fn->held_()[0];  Value v_34573 = c[0]; 
return (truthy(get(side7_33817, NM(555), SITE(41896))) ? ({ const Value t67633 = side7_33817; ({ const Value t67634[] = {v_34573}; invoke(t67633, NM(555), SITE(41895), t67634, uint32_t(1)); }); }) : v_34573);
}
// cabface 109854
Value f4346(Value P14_34809, Value q2_34810) { Globals& G = *now_; 
const Value t68343 = q2_34810; needObject(t68343); Value x_34811 = get(t68343, NM(0), SITE(42210)); Value foot7_34812 = get(t68343, NM(173), SITE(42211)); Value scr_34813 = get(t68343, NM(1759), SITE(42212)); Value c2_34814 = ({ const Value t68345 = get(q2_34810, NM(1768), SITE(42213)); truthy(t68345) ? t68345 : ({ const Value t68344[] = {listed({Value(((-num(x_34811)) + 3.0)), foot7_34812, Value(4.0)}), listed({Value((num(x_34811) - 3.0)), foot7_34812, Value(4.0)}), listed({x_34811, add(foot7_34812, Value(24.0)), Value(8.0)}), listed({x_34811, Value((num(element(scr_34813, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_34811) - 5.0)), add(element(scr_34813, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_34811) - 13.0)), get(q2_34810, NM(38), SITE(42214)), Value(12.0)}), listed({Value(((-num(x_34811)) + 13.0)), get(q2_34810, NM(38), SITE(42215)), Value(12.0)}), listed({Value(((-num(x_34811)) + 5.0)), add(element(scr_34813, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_34811))), Value((num(element(scr_34813, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_34811))), add(foot7_34812, Value(24.0)), Value(8.0)})}; call(G.pp_3412, undefined, t68344, uint32_t(10)); }); }); Value col_34815 = ({ const Value t68346 = get(q2_34810, NM(237), SITE(42216)); truthy(t68346) ? t68346 : TX(1436); });
if (!equal(get(q2_34810, NM(1768), SITE(42217)), Value(0.0))) {
{
(void)({ const Value t68347 = P14_34809; ({ const Value t68348[] = {c2_34814, col_34815}; invoke(t68347, NM(166), SITE(42218), t68348, uint32_t(2)); }); });
(void)({ const Value t68349 = P14_34809; ({ const Value t68350[] = {c2_34814, foot7_34812, get(q2_34810, NM(38), SITE(42219)), listed({listed({Value(0.0), G.SH_3421, Value(0.5)}), listed({Value(0.3), G.SH_3421, Value(0.05)}), listed({Value(0.42), G.SH_3421, Value(0.0)}), listed({Value(0.8), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t68349, NM(201), SITE(42220), t68350, uint32_t(4)); }); });
(void)({ const Value t68351 = P14_34809; ({ const Value t68352[] = {c2_34814, Value((-num(x_34811))), x_34811, listed({listed({Value(0.0), G.SH_3421, Value(0.4)}), listed({Value(0.08), G.SH_3421, Value(0.08)}), listed({Value(0.16), G.SH_3421, Value(0.0)}), listed({Value(0.84), G.SH_3421, Value(0.0)}), listed({Value(0.92), G.SH_3421, Value(0.08)}), listed({Value(1.0), G.SH_3421, Value(0.4)})})}; invoke(t68351, NM(1752), SITE(42221), t68352, uint32_t(4)); }); });
(void)({ const Value t68353 = P14_34809; ({ const Value t68354[] = {c2_34814, Value(0.6), TX(2429), Value(0.6)}; invoke(t68353, NM(168), SITE(42222), t68354, uint32_t(4)); }); });
}
}
(void)({ const Value t68355 = P14_34809; ({ const Value t68356[] = {({ const Value t68357[] = {Value((num(element(scr_34813, 0.0)) - 13.0)), Value((num(element(scr_34813, 1.0)) - 1.0)), Value((num(element(scr_34813, 0.0)) - 1.0)), add(element(scr_34813, 1.0), Value(1.0)), Value(3.0)}; call(G.pan2_3415, undefined, t68357, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t68355, NM(166), SITE(42223), t68356, uint32_t(3)); }); });
(void)({ Value t68362 = ({ const Value t68358 = get(q2_34810, NM(91), SITE(42224)); truthy(t68358) ? t68358 : TX(35); }); f4330(P14_34809, scr_34813, t68362, made(SHAPE(639), {({ const Value t68360 = get(q2_34810, NM(783), SITE(42225)); !t68360.none() ? t68360 : ({ const Value t68359[] = {element(scr_34813, 0.0), element(scr_34813, 2.0), Value(0.5)}; call(G.I_3411, undefined, t68359, uint32_t(3)); }); }), Value((num(element(scr_34813, 1.0)) * 0.56)), ({ const Value t68361 = get(q2_34810, NM(1638), SITE(42226)); truthy(t68361) ? t68361 : Value(1.15); }), Value(0.0), Value(2.4)})); });
if (truthy(get(q2_34810, NM(45), SITE(42227)))) {
(void)({ const Value t68363 = P14_34809; ({ const Value t68364[] = {glue({TX(2443), element(scr_34813, 0.0), TX(2446), element(scr_34813, 2.0)}), Value(2.6), TX(1414), Value(1.0)}; invoke(t68363, NM(168), SITE(42228), t68364, uint32_t(4)); }); });
}
for (Walk t68365(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t68365.next();) { Value a2_34822 = t68365.now();
(void)({ const Value t68366 = P14_34809; ({ const Value t68367[] = {glue({TX(1625), ({ const Value t68368[] = {Value((num(element(scr_34813, 1.0)) * num(a2_34822)))}; call(G.N4_3410, undefined, t68368, uint32_t(1)); }), TX(25), Value((num(element(scr_34813, 0.0)) - 5.0)), TX(2426), ({ const Value t68369[] = {Value(({ Value t68370 = element(scr_34813, 1.0); (num(t68370) * num(add(a2_34822, Value(0.52)))); }))}; call(G.N4_3410, undefined, t68369, uint32_t(1)); }), TX(25), add(element(scr_34813, 0.0), Value(3.0))}), Value(1.2), TX(1414), Value(0.95)}; invoke(t68366, NM(168), SITE(42229), t68367, uint32_t(4)); }); });
}
if (truthy(get(q2_34810, NM(1769), SITE(42230)))) {
{
const Value t68371 = listOf(get(q2_34810, NM(1769), SITE(42231))); Value y02_34823 = element(t68371, 0.0); Value y12_34824 = element(t68371, 1.0); Value w0_34825 = element(t68371, 2.0); Value w1_34826 = element(t68371, 3.0); Value t68372 = element(t68371, 4.0); if (t68372.undef()) t68372 = Value(4.0); Value n3_34827 = t68372; Value d_34828 = ({ const Value t68373[] = {y02_34823, w0_34825, y12_34824, w1_34826, Value(5.0)}; call(G.pan2_3415, undefined, t68373, uint32_t(5)); });
(void)({ const Value t68374[] = {P14_34809, d_34828, y02_34823, y12_34824}; call(G.hole2_3438, undefined, t68374, uint32_t(4)); });
{ double i_34829 = 0.0;
for (; less(Value(i_34829), n3_34827, 0); (i_34829 = (i_34829 + 1.0))) {
{
Value y_34830 = ({ const Value t68376[] = {y02_34823, y12_34824, Value(((i_34829 + 0.5) / num(n3_34827)))}; call(G.I_3411, undefined, t68376, uint32_t(3)); }); double h4_34831 = (((num(y12_34824) - num(y02_34823)) / num(n3_34827)) * 0.3); double w_34832 = (num(({ const Value t68377[] = {w0_34825, w1_34826, Value(((i_34829 + 0.5) / num(n3_34827)))}; call(G.I_3411, undefined, t68377, uint32_t(3)); })) - 3.0); Value b_34833 = ({ const Value t68378[] = {Value((-w_34832)), Value((num(y_34830) - h4_34831)), Value(w_34832), add(y_34830, Value(h4_34831)), Value(1.5)}; call(G.bx_3413, undefined, t68378, uint32_t(5)); });
(void)({ const Value t68379 = P14_34809; ({ const Value t68380[] = {b_34833, ({ const Value t68381 = get(q2_34810, NM(1770), SITE(42232)); truthy(t68381) ? t68381 : TX(2434); })}; invoke(t68379, NM(166), SITE(42233), t68380, uint32_t(2)); }); });
(void)({ const Value t68382 = P14_34809; ({ const Value t68383[] = {b_34833, Value((num(y_34830) - h4_34831)), add(y_34830, Value(h4_34831)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t68382, NM(201), SITE(42234), t68383, uint32_t(4)); }); });
}
} }
(void)({ const Value t68384 = P14_34809; ({ const Value t68385[] = {d_34828, Value(0.8), TX(1414), Value(0.7)}; invoke(t68384, NM(168), SITE(42235), t68385, uint32_t(4)); }); });
}
}
const Value t68386 = listOf(get(q2_34810, NM(1063), SITE(42236))); Value b0_34816 = element(t68386, 0.0); Value b1_34817 = element(t68386, 1.0); Value t68387 = element(t68386, 2.0); if (t68387.undef()) t68387 = TX(2434); Value kind3_34818 = t68387; Value B12_34819 = ({ const Value t68388[] = {Value(((-num(x_34811)) - 1.0)), b0_34816, add(x_34811, Value(1.0)), b1_34817, Value(6.0)}; call(G.bx_3413, undefined, t68388, uint32_t(5)); }); const Value t68389 = listOf(element(G.COLB_3426, kind3_34818)); Value lo_34820 = element(t68389, 0.0); Value hi_34821 = element(t68389, 1.0);
if (equal(kind3_34818, TX(1436))) {
(void)({ const Value t68390 = P14_34809; ({ const Value t68391[] = {B12_34819, col_34815}; invoke(t68390, NM(166), SITE(42237), t68391, uint32_t(2)); }); });
} else {
(void)({ const Value t68392 = P14_34809; ({ const Value t68393[] = {B12_34819, lo_34820}; invoke(t68392, NM(166), SITE(42238), t68393, uint32_t(2)); }); });
}
(void)({ const Value t68394 = P14_34809; ({ const Value t68395[] = {B12_34819, b0_34816, b1_34817, (equal(kind3_34818, TX(1413)) ? listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.35), TX(1414), Value(0.1)}), listed({Value(0.55), hi_34821, Value(0.9)}), listed({Value(0.8), hi_34821, Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.8)})}) : listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.5), TX(1414), Value(0.05)}), listed({Value(0.8), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})}))}; invoke(t68394, NM(201), SITE(42239), t68395, uint32_t(4)); }); });
(void)({ const Value t68396 = P14_34809; ({ const Value t68397[] = {B12_34819, Value((-num(x_34811))), x_34811, listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.08), TX(1414), Value(0.0)}), listed({Value(0.92), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.4)})})}; invoke(t68396, NM(1752), SITE(42240), t68397, uint32_t(4)); }); });
(void)({ const Value t68398 = P14_34809; ({ const Value t68399[] = {B12_34819, Value(0.6), TX(1414), Value(0.6)}; invoke(t68398, NM(168), SITE(42241), t68399, uint32_t(4)); }); });
(void)({ const Value t68400 = q2_34810; ({ const Value t68401[] = {P14_34809}; invoke(t68400, NM(226), SITE(42242), t68401, uint32_t(1)); }); });
if (!equal(get(q2_34810, NM(1761), SITE(42243)), Value(0.0))) {
(void)({ const Value t68402[] = {P14_34809, add(b0_34816, Value(9.0)), ({ const Value t68403 = get(q2_34810, NM(1761), SITE(42244)); truthy(t68403) ? t68403 : TX(1812); })}; call(G.plate4_6160, undefined, t68402, uint32_t(3)); });
}
if (truthy(get(q2_34810, NM(1771), SITE(42245)))) {
{
Value d_34834 = ({ const Value t68404[] = {Value((num(element(scr_34813, 2.0)) - 12.0)), add(element(scr_34813, 1.0), Value(1.0)), add(element(scr_34813, 2.0), Value(8.0)), Value((num(element(scr_34813, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan2_3415, undefined, t68404, uint32_t(7)); });
(void)({ const Value t68405 = P14_34809; ({ const Value t68406[] = {d_34834, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t68405, NM(166), SITE(42246), t68406, uint32_t(3)); }); });
(void)({ const Value t68407 = P14_34809; ({ const Value t68408[] = {d_34834, Value((num(element(scr_34813, 2.0)) - 12.0)), add(element(scr_34813, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t68407, NM(201), SITE(42247), t68408, uint32_t(4)); }); });
}
}
return undefined;
}
// moonFolk 125459
Value f4392(Value w_35064, Value a2_35065, Value b_35066, Value time_35067, Value hour_35068) { Globals& G = *now_; 
Value out8_35069 = Value(array()); Value T4_35070 = ({ const Value t69000 = get(({ const Value t68996 = w_35064; ({ const Value t68997[] = {Value((num(add(a2_35065, b_35066)) / 2.0))}; invoke(t68996, NM(66), SITE(42526), t68997, uint32_t(1)); }); }), NM(1271), SITE(42527)); truthy(t69000) ? t69000 : get(({ const Value t68998 = w_35064; ({ const Value t68999[] = {b_35066}; invoke(t68998, NM(66), SITE(42528), t68999, uint32_t(1)); }); }), NM(1271), SITE(42529)); }); double day17_35071 = (0.25 + ({ double t69003 = (0.75 * num(({ const Value t69001[] = {hour_35068, Value(5.5), Value(8.5)}; call(G.ease_28, undefined, t69001, uint32_t(3)); }))); (t69003 * (1.0 - num(({ const Value t69002[] = {hour_35068, Value(20.0), Value(24.0)}; call(G.ease_28, undefined, t69002, uint32_t(3)); })))); })); Value places2_35072 = ({ Arr* t69004 = array(2); spread(t69004, ({ const Value t69007 = ({ const Value t69005 = (truthy(T4_35070) ? get(T4_35070, NM(1315), SITE(42530)) : Value(array())); ({ const Value t69006[] = {Value(function(w4393, "", 1, {b_35066, a2_35065}, 2))}; invoke(t69005, NM(4), SITE(42531), t69006, uint32_t(1)); }); }); ({ const Value t69008[] = {Value(function(w4394, "", 1, {w_35064}, 2))}; invoke(t69007, NM(41), SITE(42532), t69008, uint32_t(1)); }); })); spread(t69004, ({ const Value t69010 = ({ const Value t69009[] = {w_35064, a2_35065, b_35066}; call(G.domesNear_2512, undefined, t69009, uint32_t(3)); }); ({ const Value t69011[] = {Value(function(w4395, "", 1, {w_35064}, 2))}; invoke(t69010, NM(41), SITE(42533), t69011, uint32_t(1)); }); })); Value{t69004}; });
for (Walk t69012(places2_35072); t69012.next();) { const Value t69013 = listOf(t69012.now()); Value x_35076 = element(t69013, 0.0); Value y_35077 = element(t69013, 1.0); Value many4_35078 = element(t69013, 2.0); Value tram2_35079 = element(t69013, 3.0);
{ Box* f3_35080 = box(Value((std::floor((Jmax(num(a2_35065), num(x_35076)) / 60.0)) - 1.0)));
for (bool t69014 = false;; t69014 = true) { if (t69014) { f3_35080 = box(f3_35080->v); (f3_35080->v = Value((num(f3_35080->v) + 1.0)));
 } if (!((num(f3_35080->v) * 60.0) < (Jmin(num(b_35066), num(y_35077)) + 60.0))) break;
for (Walk t69015(listed({Value((-1.0)), Value(1.0)})); t69015.next();) { Value side7_35081 = t69015.now();
{
double e_35082 = (less(side7_35081, Value(0.0), 1) ? 40.0 : 0.0); double n3_35083 = std::floor(num(({ double t69019 = ({ double t69017 = (num(many4_35078) * day17_35071); (t69017 * (0.4 + (1.2 * num(({ const Value t69016[] = {get(w_35064, NM(86), SITE(42534)), Value((7840.0 + e_35082)), f3_35080->v}; call(G.hash_29, undefined, t69016, uint32_t(3)); }))))); }); add(Value(t69019), ({ const Value t69018[] = {get(w_35064, NM(86), SITE(42535)), Value((7841.0 + e_35082)), f3_35080->v}; call(G.hash_29, undefined, t69018, uint32_t(3)); })); })));
{ Box* j_35084 = box(Value(0.0));
for (bool t69020 = false;; t69020 = true) { if (t69020) { j_35084 = box(j_35084->v); (j_35084->v = Value((num(j_35084->v) + 1.0)));
 } if (!less(j_35084->v, Value(n3_35083), 0)) break;
{
double L2_35086 = (40.0 + (90.0 * Jpow(num(f4396(0.0, w_35064, e_35082, f3_35080, j_35084)), 2.0))); double x02_35087 = (({ double t69021 = (num(f3_35080->v) * 60.0); (t69021 + (60.0 * num(f4396(1.0, w_35064, e_35082, f3_35080, j_35084)))); }) - (L2_35086 / 2.0)); double x12_35088 = (x02_35087 + L2_35086);
if (truthy(({ const Value t69029 = ({ const bool t69023 = (((less(Value(x02_35087), x_35076, 0) || less(Value(x12_35088), y_35077, 1)) || less(Value(x12_35088), a2_35065, 0)) || less(Value(x02_35087), b_35066, 1)); t69023 ? Value(t69023) : lengthOf(({ const Value t69022[] = {w_35064, Value((x02_35087 - 4.0)), Value((x12_35088 + 4.0))}; call(G.locksNear_2485, undefined, t69022, uint32_t(3)); }), SITE(42536)); }); truthy(t69029) ? t69029 : ({ const bool t69028 = less(side7_35081, Value(0.0), 1); !t69028 ? Value(t69028) : ({ const Value t69026 = ({ const Value t69024 = w_35064; ({ const Value t69025[] = {Value((x02_35087 - 200.0)), Value((x12_35088 + 200.0))}; invoke(t69024, NM(73), SITE(42537), t69025, uint32_t(2)); }); }); ({ const Value t69027[] = {Value(function(w4397, "", 1, {Value(x02_35087), Value(x12_35088), Value(L2_35086)}, 2))}; invoke(t69026, NM(8), SITE(42538), t69027, uint32_t(1)); }); }); }); }))) {
continue;
}
double n1_35089 = std::floor((num(f4396(2.0, w_35064, e_35082, f3_35080, j_35084)) * 16.0)); bool kid3_35090 = (Jmod(n1_35089, 8.0) == 7.0); Value v_35091 = (kid3_35090 ? Value(1.1) : ({ const Value t69030[] = {Value(1.0), Value(1.5), f4396(3.0, w_35064, e_35082, f3_35080, j_35084)}; call(G.mix_26, undefined, t69030, uint32_t(3)); })); double u_35092 = Jmod(({ double t69031 = ((num(time_35067) * num(v_35091)) / L2_35086); (t69031 + (num(f4396(4.0, w_35064, e_35082, f3_35080, j_35084)) * 2.0)); }), 2.0); double dir_35093 = ((u_35092 < 1.0) ? 1.0 : (-1.0)); double X_35094 = (x02_35087 + (L2_35086 * ((u_35092 < 1.0) ? u_35092 : (2.0 - u_35092)))); Value m3_35095 = f4396(5.0, w_35064, e_35082, f3_35080, j_35084); double z_35096 = (truthy(({ const Value t69032 = tram2_35079; !truthy(t69032) ? t69032 : Value(less(side7_35081, Value(0.0), 0)); })) ? (less(m3_35095, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_35095))) : (50.4 + (4.0 * (num(m3_35095) - 0.7)))) : (41.0 + (9.5 * num(m3_35095)))); double id_35097 = num(({ Value t69034 = ({ double t69033 = (num(f3_35080->v) * 16.0); add(Value(t69033), j_35084->v); }); add(t69034, Value((less(side7_35081, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_35094), a2_35065, 0) || less(Value(X_35094), b_35066, 1))) {
continue;
}
double walk4_35099 = ((((Jmod(u_35092, 1.0) * L2_35086) / (0.72 * (kid3_35090 ? 0.66 : 1.0))) * M_PI) + (num(f4396(6.0, w_35064, e_35082, f3_35080, j_35084)) * 6.0));
(void)f4398(X_35094, z_35096, made(SHAPE(646), {Value(n1_35089), Value(walk4_35099), TX(52)}), side7_35081, w_35064, out8_35069, id_35097, dir_35093);
if (less(f4396(7.0, w_35064, e_35082, f3_35080, j_35084), Value(0.72), 1)) {
(void)f4398((X_35094 - (dir_35093 * 0.2)), (z_35096 + 0.75), made(SHAPE(647), {Value(Jmod((n1_35089 + 5.0), 16.0)), Value((walk4_35099 + 1.1)), TX(52), Value((id_35097 + 0.5))}), side7_35081, w_35064, out8_35069, id_35097, dir_35093);
}
}
} }
}
}
} }
}
return out8_35069;
}
// function 125460
Value w4394(const Call& c) { Globals& G = *now_; (void)c;   const Value w_35064 = c.fn->held_()[0];  Value h4_35074 = c[0]; 
return listed({add(get(h4_35074, NM(75), SITE(42542)), Value(20.0)), Value((num(get(h4_35074, NM(76), SITE(42543))) - 20.0)), Value((equal(get(h4_35074, NM(9), SITE(42545)), TX(2091)) ? 0.7 : (equal(get(h4_35074, NM(9), SITE(42544)), TX(174)) ? 1.6 : 3.0))), get(({ const Value t69035[] = {w_35064, h4_35074, Value((-1.0))}; call(G.linesOf_3205, undefined, t69035, uint32_t(3)); }), NM(1591), SITE(42546))});
}
// function 135148
Value w4476(const Call& c) { Globals& G = *now_; (void)c;   const Value head5_35655 = c.fn->held_()[0];  Value c2_35656 = c[0]; 
return Value(equal(({ const Value t70059[] = {c2_35656}; call(G.headOf_4094, undefined, t70059, uint32_t(1)); }), head5_35655));
}
// function 139098
Value w4499(const Call& c) { (void)c;   const Value was_35793 = c.fn->held_()[0];  Value q3_35799 = c[0]; 
return Value(({ Value t70338 = get(q3_35799, NM(46), SITE(43286)); !equal(t70338, ({ Value t70336; t70336 = ({ const Value t70337 = was_35793; if (t70337.none()) goto L70335; get(t70337, NM(46), SITE(43287)); }); L70335: t70336; })); }));
}
// function 143409
Value w4534(const Call& c) { (void)c;   Box* bodily_35990 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_36031 = c.fn->held_()[1]; Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_36046 = c[0]; 
return ({ const bool t70670 = f4594(x2_36046, FAULTS2_35932); t70670 ? Value(t70670) : ({ const Value t70669 = ({ const Value t70668 = get(b_36031, NM(619), SITE(43607)); !truthy(t70668) ? t70668 : Value(!truthy(f4583(b_36031))); }); !truthy(t70669) ? t70669 : Value(equal(get(element(FAULTS2_35932->v, get(x2_36046, NM(166), SITE(43608))), NM(1736), SITE(43609)), TX(242))); }); });
}
// answer3 143646
Value f4543(Value s2_36067, Value q2_36068, Value yes_36069, Box* stamp3_35942, Box* note2_35935, Box* a2_35956, Box* own8_35943, Box* cash3_35937, Box* pay2_35936, Box* worth3_35969, Box* bodily_35990, Box* show3_35971, Box* money2_35962, Box* between6_35946, Box* known4_35940, Box* OWNED2_35989, Box* makeCar2_35957, Box* pick7_35947, Box* carName2_35952, Box* low9_35961, Box* FAULTS2_35932) { Globals& G = *now_; 
if (equal(get(q2_36068, NM(117), SITE(43668)), TX(2607))) {
{
if (truthy(yes_36069)) {
(void)f4576(s2_36067, get(q2_36068, NM(1077), SITE(43669)), MISSING);
} else {
(void)({ Value t70730 = ({ const Value t70728 = get(s2_36067, NM(1852), SITE(43672)); Value t70727 = get(t70728, NM(1864), SITE(43670)); if (!truthy(t70727)) { t70727 = Value(object()); set(t70728, NM(1864), t70727, SITE(43671)); } t70727; }); Value t70731 = get(q2_36068, NM(1077), SITE(43673)); ({ const Value t70729 = add(({ const Value t70726[] = {s2_36067}; call(stamp3_35942->v, undefined, t70726, uint32_t(1)); }), Value(7.0)); put(t70730, t70731, t70729); t70729; }); });
}
if (truthy(yes_36069)) {
(void)({ const Value t70732[] = {s2_36067, glue({TX(2608), ({ const Value t70733[] = {get(({ Value t70734 = G.KITS_163; element(t70734, get(q2_36068, NM(1077), SITE(43674))); }), NM(32), SITE(43675))}; call(a2_35956->v, undefined, t70733, uint32_t(1)); }), TX(2609), get(({ Value t70735 = G.KITS_163; element(t70735, get(q2_36068, NM(1077), SITE(43676))); }), NM(122), SITE(43677)), TX(2610)})}; call(note2_35935->v, undefined, t70732, uint32_t(2)); });
}
return undefined;
}
}
Value d_36070 = get(get(s2_36067, NM(1852), SITE(43678)), NM(1855), SITE(43679));
if (!truthy(d_36070)) {
return undefined;
}
Value D9_36071 = ({ Value t70736 = G.DOOMED_164; element(t70736, get(d_36070, NM(117), SITE(43680))); });
if (truthy(({ const bool t70737 = equal(get(q2_36068, NM(117), SITE(43681)), TX(2611)); !t70737 ? Value(t70737) : yes_36069; }))) {
{
(void)({ const Value t70738 = TX(2612); set(d_36070, NM(1471), t70738, SITE(43682)); t70738; });
(void)({ const Value t70739 = made(SHAPE(673), {TX(2613), get(d_36070, NM(117), SITE(43683)), TX(2614), get(D9_36071, NM(1866), SITE(43684)), listed({TX(2615), TX(2616)}), listed({TX(2617), TX(2618)})}); set(s2_36067, NM(746), t70739, SITE(43685)); t70739; });
return undefined;
}
}
if (truthy(({ const bool t70740 = equal(get(q2_36068, NM(117), SITE(43686)), TX(2613)); !t70740 ? Value(t70740) : yes_36069; }))) {
{
Value c2_36072 = ({ const Value t70741[] = {s2_36067, get(d_36070, NM(1), SITE(43687))}; call(own8_35943->v, undefined, t70741, uint32_t(2)); });
(void)({ const Value t70742[] = {s2_36067, get(D9_36071, NM(457), SITE(43688))}; call(cash3_35937->v, undefined, t70742, uint32_t(2)); });
(void)({ const Value t70743[] = {s2_36067, Value((-num(get(D9_36071, NM(457), SITE(43689))))), TX(2619)}; call(pay2_35936->v, undefined, t70743, uint32_t(3)); });
(void)f4595(c2_36072, bodily_35990, OWNED2_35989, FAULTS2_35932);
(void)({ const Value t70745 = ({ const Value t70744[] = {c2_36072}; call(worth3_35969->v, undefined, t70744, uint32_t(1)); }); set(c2_36072, NM(1103), t70745, SITE(43690)); t70745; });
(void)({ const Value t70746 = global(NM(2), SITE(43691)); ({ const Value t70747[] = {c2_36072, made(SHAPE(674), {get(D9_36071, NM(909), SITE(43692)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_36072, NM(1837), SITE(43693))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_36070, NM(117), SITE(43694)), add(({ const Value t70748[] = {s2_36067}; call(stamp3_35942->v, undefined, t70748, uint32_t(1)); }), Value(1.0)), get(D9_36071, NM(513), SITE(43695))})}; invoke(t70746, NM(406), SITE(43696), t70747, uint32_t(2)); }); });
(void)({ const Value t70751 = ({ const Value t70749 = get(c2_36072, NM(1838), SITE(43697)); ({ const Value t70750[] = {bodily_35990->v}; invoke(t70749, NM(4), SITE(43698), t70750, uint32_t(1)); }); }); set(c2_36072, NM(1838), t70751, SITE(43699)); t70751; });
(void)eraseName(c2_36072, NM(162));
(void)eraseName(get(c2_36072, NM(511), SITE(43700)), NM(1840));
(void)({ const Value t70754 = ({ const Value t70752 = get(s2_36067, NM(1861), SITE(43701)); ({ const Value t70753[] = {Value(function(w4544, "", 1, {c2_36072}, 2))}; invoke(t70752, NM(4), SITE(43702), t70753, uint32_t(1)); }); }); set(s2_36067, NM(1861), t70754, SITE(43703)); t70754; });
(void)({ const Value t70755 = TX(652); set(d_36070, NM(1471), t70755, SITE(43704)); t70755; });
(void)({ const Value t70756[] = {s2_36067, TX(2620), get(D9_36071, NM(32), SITE(43705)), get(D9_36071, NM(18), SITE(43706)), listed({TX(1100), TX(2621), TX(2622)}), Value(6.0), Value(true)}; call(show3_35971->v, undefined, t70756, uint32_t(7)); });
(void)({ const Value t70757[] = {s2_36067, glue({TX(2623), ({ const Value t70758[] = {get(D9_36071, NM(457), SITE(43707))}; call(money2_35962->v, undefined, t70758, uint32_t(1)); }), TX(2624), get(D9_36071, NM(122), SITE(43708)), TX(2625)})}; call(note2_35935->v, undefined, t70757, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_36068, NM(117), SITE(43709)), TX(2626))) {
{
(void)({ Value t70759 = get(d_36070, NM(117), SITE(43710)); f4540(s2_36067, t70759, get(d_36070, NM(1), SITE(43711)), own8_35943, makeCar2_35957, between6_35946, pick7_35947, worth3_35969, stamp3_35942, note2_35935, carName2_35952, low9_35961); });
return undefined;
}
}
(void)({ const Value t70760 = TX(2627); set(d_36070, NM(1471), t70760, SITE(43712)); t70760; });
(void)({ const Value t70764 = ({ Value t70763 = add(({ const Value t70761[] = {s2_36067}; call(stamp3_35942->v, undefined, t70761, uint32_t(1)); }), Value(3.0)); add(t70763, Value(std::floor(num(({ const Value t70762[] = {s2_36067, Value(0.0), Value(3.0)}; call(between6_35946->v, undefined, t70762, uint32_t(3)); }))))); }); set(d_36070, NM(6), t70764, SITE(43713)); t70764; });
(void)({ const Value t70765[] = {s2_36067, Value(0.5)}; call(known4_35940->v, undefined, t70765, uint32_t(2)); });
(void)({ const Value t70766[] = {s2_36067, glue({TX(2628), get(D9_36071, NM(122), SITE(43714)), TX(2629)}), TX(2630)}; call(note2_35935->v, undefined, t70766, uint32_t(3)); });
return undefined;
}
Value w4543(const Call& c) { (void)c; Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_35935 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_35956 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_35937 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_35936 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_35969 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_35990 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show3_35971 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_35962 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_35946 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known4_35940 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_35989 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_35957 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick7_35947 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_35952 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_35961 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f4543(c[0], c[1], c[2], stamp3_35942, note2_35935, a2_35956, own8_35943, cash3_35937, pay2_35936, worth3_35969, bodily_35990, show3_35971, money2_35962, between6_35946, known4_35940, OWNED2_35989, makeCar2_35957, pick7_35947, carName2_35952, low9_35961, FAULTS2_35932)); }
// function 145792
Value w4769(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36759 = c.fn->held_()[0]; const Value s2_36754 = c.fn->held_()[1];  Value id_36778 = c[0]; 
return ({ const Value t73088 = ({ const Value t73084 = get(q2_36759, NM(1375), SITE(45819)); ({ const Value t73085[] = {get(element(G.RIVALS_4387, id_36778), NM(92), SITE(45820))}; invoke(t73084, NM(249), SITE(45821), t73085, uint32_t(1)); }); }); !truthy(t73088) ? t73088 : Value(({ Value t73087 = get(element(get(s2_36754, NM(1877), SITE(45822)), id_36778), NM(904), SITE(45823)); less(t73087, ({ const Value t73086[] = {s2_36754}; call(G.stamp2_4429, undefined, t73086, uint32_t(1)); }), 2); })); });
}
// function 145827
Value w4774(const Call& c) { (void)c;     Value __36788 = c[0]; Value k3_36789 = c[1]; 
return k3_36789;
}
// function 146279
Value w4806(const Call& c) { (void)c;     Value x_36947 = c[0]; 
return get(x_36947, NM(1954), SITE(46727));
}
// function 146325
Value w4813(const Call& c) { (void)c;   const Value e_36930 = c.fn->held_()[0];  Value l_36960 = c[0]; 
return (truthy(get(e_36930, NM(59), SITE(46734))) ? ({ Obj* t73898 = object(2); copyInto(t73898, l_36960); t73898->put(NM(1956), null); Value{t73898}; }) : l_36960);
}
// function 147689
Value w4954(const Call& c) { Globals& G = *now_; (void)c;     Value p3_37399 = c[0]; 
return ({ const Value t75177[] = {p3_37399, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(1610), TX(26)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(3599), TX(26)})})}; call(G.tins_1382, undefined, t75177, uint32_t(2)); });
}
// function 148996
Value w5052(const Call& c) { (void)c;   const Value s2_37676 = c.fn->held_()[0];  Value p2_37779 = c[0]; 
(void)({ const Value t76006 = p2_37779; ({ const Value t76007[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t76006, NM(289), SITE(48218), t76007, uint32_t(3)); }); });
{ double r_37780 = 0.0;
for (; (r_37780 < 5.0); (r_37780 = (r_37780 + 1.0))) {
{ double c2_37781 = 0.0;
for (; ({ double t76010 = c2_37781; (t76010 < (6.0 - double(i32(r_37780) & i32(1.0)))); }); (c2_37781 = (c2_37781 + 1.0))) {
if (({ double t76013 = ({ double t76011 = (r_37780 * 6.0); (t76011 + c2_37781); }); (t76013 < (28.0 - num(({ const Value t76012 = get(s2_37676, NM(1972), SITE(48219)); truthy(t76012) ? t76012 : Value(0.0); })))); })) {
(void)({ const Value t76014 = p2_37779; ({ const Value t76015[] = {Value(({ double t76016 = (0.07 + (c2_37781 * 0.122)); (t76016 + (truthy(double(i32(r_37780) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r_37780 * 0.105))), Value(0.058), ({ Value t76018 = listed({TX(3797), TX(3798), TX(3799)}); element(t76018, Jmod(({ double t76017 = r_37780; (t76017 + c2_37781); }), 3.0)); }), TX(3800), Value(0.014)}; invoke(t76014, NM(94), SITE(48220), t76015, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// garden2 149101
Value f5054(Value p_37783, double w_37784, double h4_37785, Value s2_37786, Value t_37787) { Globals& G = *now_; 
Value d_37788 = ({ const Value t76021[] = {({ const Value t76022 = get(s2_37786, NM(82), SITE(48222)); !t76022.none() ? t76022 : Value(14.0); })}; call(G.dayOf4_4573, undefined, t76021, uint32_t(1)); }); Value wet6_37789 = ({ const Value t76023 = get(s2_37786, NM(468), SITE(48223)); truthy(t76023) ? t76023 : Value(0.0); }); Value up6_37791 = ({ const Value t76024[] = {({ const Value t76025[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_37788}; call(G.mixc12_4674, undefined, t76025, uint32_t(3)); }), ({ const Value t76026 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t76027[] = {Value(function(w5057, "", 1, {d_37788}, 2))}; invoke(t76026, NM(41), SITE(48224), t76027, uint32_t(1)); }); }), Value((truthy(wet6_37789) ? 0.7 : 0.0))}; call(G.mixc12_4674, undefined, t76024, uint32_t(3)); }); Value lo_37792 = ({ const Value t76028[] = {({ const Value t76029[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_37788}; call(G.mixc12_4674, undefined, t76029, uint32_t(3)); }), ({ const Value t76030 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t76031[] = {Value(function(w5058, "", 1, {d_37788}, 2))}; invoke(t76030, NM(41), SITE(48225), t76031, uint32_t(1)); }); }), Value((truthy(wet6_37789) ? 0.7 : 0.0))}; call(G.mixc12_4674, undefined, t76028, uint32_t(3)); }); Value z_37793 = get(s2_37786, NM(1329), SITE(48226));
(void)({ const Value t76032 = p_37783; ({ const Value t76033[] = {Value(0.0), Value(0.0), Value(w_37784), Value(h4_37785), Value(function(w5059, "", 1, {Value(w_37784), Value(h4_37785), lo_37792, up6_37791, wet6_37789, z_37793, t_37787, s2_37786, d_37788}, 2))}; invoke(t76032, NM(262), SITE(48227), t76033, uint32_t(5)); }); });
for (Walk t76034(listed({Value(1.0), Value(2.0)})); t76034.next();) { Value a2_37821 = t76034.now();
(void)({ const Value t76035 = p_37783; ({ const Value t76036[] = {Value((((w_37784 * num(a2_37821)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_37785), TX(3775), Value(0.0)}; invoke(t76035, NM(108), SITE(48228), t76036, uint32_t(6)); }); });
}
for (Walk t76037(listed({Value(1.0), Value(2.0), Value(3.0)})); t76037.next();) { Value b_37822 = t76037.now();
(void)({ const Value t76038 = p_37783; ({ const Value t76039[] = {Value(0.0), Value(({ double t76040 = ((h4_37785 * num(b_37822)) / 4.0); (t76040 - (equal(b_37822, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_37784), Value((equal(b_37822, Value(2.0)) ? 0.04 : 0.022)), TX(3775), Value(0.0)}; invoke(t76038, NM(108), SITE(48229), t76039, uint32_t(6)); }); });
}
(void)({ const Value t76041 = p_37783; ({ const Value t76042[] = {listed({listed({Value(0.05), Value((h4_37785 * 0.95))}), listed({Value(0.16), Value((h4_37785 * 0.6))})}), TX(3802), Value(0.04)}; invoke(t76041, NM(168), SITE(48230), t76042, uint32_t(3)); }); });
return undefined;
}
// swap 149433
Value f5089(Value c2_37895) { Globals& G = *now_; 
const Value t76254 = c2_37895; needObject(t76254); Value G15_37896 = get(t76254, NM(404), SITE(48356)); Value i1_37897 = ({ const Value t76255 = get(c2_37895, NM(2091), SITE(48357)); !t76255.none() ? t76255 : get(G15_37896, NM(92), SITE(48358)); }); Value i2_37898 = ({ const Value t76256 = get(c2_37895, NM(2092), SITE(48359)); !t76256.none() ? t76256 : get(G15_37896, NM(92), SITE(48360)); }); Value H1_37899 = element(({ const Value t76257[] = {i1_37897}; call(G.engineSize_1355, undefined, t76257, uint32_t(1)); }), 1.0); Value H22_37900 = element(({ const Value t76258[] = {i2_37898}; call(G.engineSize_1355, undefined, t76258, uint32_t(1)); }), 1.0); Value d_37901 = ({ const Value t76259[] = {G15_37896}; call(G.side5_4687, undefined, t76259, uint32_t(1)); }); double y02_37902 = (0.24 + G.DECK3_4643); Value clear2_37903 = add(({ Value t76260 = get(G15_37896, NM(2074), SITE(48361)); add(t76260, Value(G.DECK3_4643)); }), Value(0.12)); Value far6_37904 = (less(d_37901, Value(0.0), 1) ? get(G15_37896, NM(512), SITE(48362)) : get(G15_37896, NM(514), SITE(48363))); Value mx_37905 = add(far6_37904, Value((num(d_37901) * 0.62))); Value near13_37906 = listed({({ Value t76261 = get(G15_37896, NM(1842), SITE(48364)); add(t76261, Value((num(d_37901) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_37907 = listed({get(G15_37896, NM(110), SITE(48365)), Value(1.25), Value(1.05)});
return made(SHAPE(827), {TX(2586), listed({Value(3.75), Value(8.7)}), Value(function(w5090, "view", 1, {near13_37906, all6_37907}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(2731), TX(2586)}), listed({Value(8.7), TX(2731), TX(2594)}), listed({Value(11.3), TX(2731), TX(3829)})}), ({ Arr* t76262 = array(6); spread(t76262, ({ const Value t76263[] = {Value(0.3), Value(2.1)}; call(G.hauled_4690, undefined, t76263, uint32_t(2)); })); t76262->push(listed({Value(2.36), TX(3684), Value((-5.0)), Value(0.5), Value(3.64)})); t76262->push(listed({Value(3.86), TX(3684), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t76262, ({ const Value t76264[] = {Value(5.4), Value(7.0)}; call(G.hauled_4690, undefined, t76264, uint32_t(2)); })); t76262->push(listed({Value(7.58), TX(3684), Value((-5.0)), Value(0.5), Value(8.53)})); t76262->push(listed({Value(11.4), TX(781)})); Value{t76262}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5091, "at", 1, {Value(y02_37902), clear2_37903, far6_37904, d_37901, mx_37905, G15_37896, i1_37897, i2_37898, H1_37899, H22_37900}, 0))});
}
Value w5089(const Call& c) { (void)c;  return Value(f5089(c[0])); }
// function 149790
Value w5110(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0]; const Value D9_37961 = c.fn->held_()[1];  Value p2_38015 = c[0]; 
(void)({ const Value t76566 = p2_38015; ({ const Value t76567[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t76568[] = {get(D9_37961, NM(1037), SITE(48539))}; call(dim10_37963, undefined, t76568, uint32_t(1)); })}; invoke(t76566, NM(108), SITE(48540), t76567, uint32_t(5)); }); });
(void)({ const Value t76569 = p2_38015; ({ const Value t76570[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t76571[] = {get(D9_37961, NM(1037), SITE(48541))}; call(dim10_37963, undefined, t76571, uint32_t(1)); })}; invoke(t76569, NM(108), SITE(48542), t76570, uint32_t(5)); }); });
return undefined;
}
// function 149921
Value w5127(const Call& c) { Globals& G = *now_; (void)c;   const Value dim10_37963 = c.fn->held_()[0];  Value p2_38063 = c[0]; 
(void)({ const Value t76808 = p2_38063; ({ const Value t76809[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t76810[] = {TX(3579)}; call(dim10_37963, undefined, t76810, uint32_t(1)); }), Value(0.04)}; invoke(t76808, NM(168), SITE(48627), t76809, uint32_t(3)); }); });
(void)({ const Value t76811 = p2_38063; ({ const Value t76812[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t76813[] = {TX(3579)}; call(dim10_37963, undefined, t76813, uint32_t(1)); }), Value(0.04)}; invoke(t76811, NM(168), SITE(48628), t76812, uint32_t(3)); }); });
(void)({ const Value t76814 = p2_38063; ({ const Value t76815[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t76816[] = {TX(3901)}; call(dim10_37963, undefined, t76816, uint32_t(1)); }), G.INK12_4702, Value(0.02)}; invoke(t76814, NM(108), SITE(48629), t76815, uint32_t(7)); }); });
(void)({ const Value t76817 = p2_38063; ({ const Value t76818[] = {TX(3902), Value(0.4), Value(1.06), Value(0.1), TX(3903)}; invoke(t76817, NM(104), SITE(48630), t76818, uint32_t(5)); }); });
(void)({ const Value t76819 = p2_38063; ({ const Value t76820[] = {TX(3904), Value(0.4), Value(0.9), Value(0.07), TX(3903)}; invoke(t76819, NM(104), SITE(48631), t76820, uint32_t(5)); }); });
(void)({ const Value t76821 = p2_38063; ({ const Value t76822[] = {TX(3905), Value(0.4), Value(0.77), Value(0.07), TX(3903)}; invoke(t76821, NM(104), SITE(48632), t76822, uint32_t(5)); }); });
(void)({ const Value t76823 = p2_38063; ({ const Value t76824[] = {TX(3906), Value(0.4), Value(0.64), Value(0.07), TX(3854)}; invoke(t76823, NM(104), SITE(48633), t76824, uint32_t(5)); }); });
return undefined;
}
// view 151925
Value w5277(const Call& c) { (void)c;   const double mid6_38478 = num(c.fn->held_()[0]); const Value f3_38477 = c.fn->held_()[1];  Value t_38479 = c[0]; 
return ((less(t_38479, Value(4.3), 0) || less(t_38479, Value(8.2), 1)) ? listed({Value(mid6_38478), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_38477, NM(0), SITE(49317))) - 0.2)), Value(0.62), Value(3.0)}));
}
// function 152001
Value w5301(const Call& c) { (void)c;   const Value G15_38539 = c.fn->held_()[0];  Value p_38557 = c[0]; 
return ({ const Value t78204 = p_38557; ({ const Value t78205[] = {add(get(G15_38539, NM(512), SITE(49404)), Value(0.1)), Value(1.36), Value(function(w5302, "", 1, {}, 2))}; invoke(t78204, NM(410), SITE(49405), t78205, uint32_t(3)); }); });
}
// function 152138
Value w5358(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_38703 = c.fn->held_()[0]; const Value t_38713 = c.fn->held_()[1]; const double hit2_38705 = num(c.fn->held_()[2]);  Value p_38721 = c[0]; 
return ({ const Value t78472[] = {p_38721, get(P14_38703, NM(317), SITE(49613)), f5354(t_38713, hit2_38705), Value(0.0)}; call(G.mesh_1420, undefined, t78472, uint32_t(4)); });
}
// function 152177
Value w5371(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38742 = c.fn->held_()[0]; const Value up6_38748 = c.fn->held_()[1]; const double s2_38744 = num(c.fn->held_()[2]);  Value p2_38759 = c[0]; 
return ({ const Value t78535[] = {p2_38759, t_38742, up6_38748, Value((s2_38744 > 3.7))}; call(G.loader_4787, undefined, t78535, uint32_t(4)); });
}
// view 152189
Value w5375(const Call& c) { Globals& G = *now_; (void)c;   const bool v_38769 = truthy(c.fn->held_()[0]); const Value X_38770 = c.fn->held_()[1];  Value t_38772 = c[0]; 
return (truthy(({ const bool t78544 = v_38769; !t78544 ? Value(t78544) : ({ const Value t78543[] = {t_38772, Value(4.2), Value(7.6)}; call(G.on6_4774, undefined, t78543, uint32_t(3)); }); })) ? listed({add(X_38770, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_38770, Value(0.35)), Value(1.15), Value(1.55)}));
}
// function 152722
Value w5486(const Call& c) { (void)c;   const Value t_39212 = c.fn->held_()[0]; const Value hx7_39215 = c.fn->held_()[1]; const Value hy2_39216 = c.fn->held_()[2]; const bool gas_39210 = truthy(c.fn->held_()[3]);  Value p_39217 = c[0]; 
if (less(t_39212, Value(1.62), 0)) {
(void)({ const Value t79388 = p_39217; ({ const Value t79389[] = {hx7_39215, hy2_39216, Value(function(w5487, "", 1, {Value(gas_39210)}, 2))}; invoke(t79388, NM(410), SITE(50150), t79389, uint32_t(3)); }); });
}
return undefined;
}
// function 155618
Value w5627(const Call& c) { (void)c;   const Value e_39810 = c.fn->held_()[0];  Value c2_39819 = c[0]; 
return Value(({ Value t80433 = get(c2_39819, NM(1), SITE(50939)); equal(t80433, Value(num(get(e_39810, NM(2000), SITE(50940))))); }));
}
// oursAt 465
Value w5807(const Call& c) { Globals& G = *now_; (void)c;     Value q2_40342 = c[0]; Value out8_40343 = c[1]; 
return Value((less(out8_40343, Value(0.0), 0) ? (2.4 * num(out8_40343)) : ({ double t82732 = (G.LANE_32 * num(out8_40343)); (t82732 + ({ Value t82731 = get(q2_40342, NM(1289), SITE(53389)); (num(t82731) * Jmax(0.0, Jmin(1.0, ((num(out8_40343) - num(get(q2_40342, NM(97), SITE(53390)))) + 1.0)))); })); })));
}
// wantOf 509
Value w5813(const Call& c) { Globals& G = *now_; (void)c;     Value land_40353 = c[0]; Value R3_40354 = c[1]; Value road6_40355 = c[2]; 
Value a2_40356 = ({ const Value t82765 = ({ Value t82762; t82762 = ({ const Value t82764 = ({ Value t82763 = G.USE_45; element(t82763, get(land_40353, NM(1), SITE(53414))); }); if (t82764.none()) goto L82761; element(t82764, road6_40355); }); L82761: t82762; }); truthy(t82765) ? t82765 : Value(object()); }); Value b_40357 = ({ const Value t82767 = get(R3_40354, NM(2392), SITE(53415)); truthy(t82767) ? t82767 : ((equal(get(R3_40354, NM(386), SITE(53417)), Value(3.0)) && equal(road6_40355, TX(167))) ? made(SHAPE(1032), {Value(1.0)}) : ((equal(get(R3_40354, NM(386), SITE(53416)), Value(2.0)) && !equal(road6_40355, TX(167))) ? ({ Obj* t82766 = object(1); { const Name k_ = nameOf((equal(road6_40355, TX(40)) ? TX(2097) : TX(4679))); t82766->put(k_, Value(1.0)); } Value{t82766}; }) : null)); });
return (truthy(b_40357) ? b_40357 : a2_40356);
}
// function 1195
Value w5867(const Call& c) { (void)c;   const double a2_40795 = num(c.fn->held_()[0]); const double b_40796 = num(c.fn->held_()[1]); const Value n3_40794 = c.fn->held_()[2];  Value __40797 = c[0]; Value i_40798 = c[1]; 
return Value((a2_40795 + ({ double t83600 = ((b_40796 - a2_40795) * num(i_40798)); (t83600 / (num(n3_40794) - 1.0)); })));
}
// function 2842
Value w6041(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41665 = c.fn->held_()[0]; const Value N8_41670 = c.fn->held_()[1];  Value f3_41674 = c[0]; Value i_41675 = c[1]; 
return ({ const Value t85846 = p_41665; ({ const Value t85847[] = {element(element(get(self, NM(1135), SITE(55787)), i_41675), 0.0), element(element(get(self, NM(1135), SITE(55788)), i_41675), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_41674, N8_41670}; invoke(t85846, NM(2470), SITE(55789), t85847, uint32_t(7)); }); });
}
// function 3108
Value w6065(const Call& c) { (void)c;   const Value clamp51_41244 = c.fn->held_()[0]; const Value p_41840 = c.fn->held_()[1];  const Value t86243 = listOf(c[0]); Value x_41846 = element(t86243, 0.0); Value f3_41847 = element(t86243, 1.0); Value bad_41848 = element(t86243, 2.0); 
double h4_41849 = (72.0 * num(({ const Value t86244[] = {f3_41847}; call(clamp51_41244, undefined, t86244, uint32_t(1)); })));
(void)({ const Value t86245 = p_41840; ({ const Value t86246[] = {Value((num(x_41846) - 4.0)), Value((49.0 - h4_41849)), Value(8.0), Value(h4_41849), (truthy(bad_41848) ? TX(5029) : TX(5184))}; invoke(t86245, NM(235), SITE(56028), t86246, uint32_t(5)); }); });
return undefined;
}
// z 4888
Value f6177(Value k_42656, double ax2_42657, double ay2_42658, double bx2_42659, double by2_42660, Value lit6_42643, Value x_42636, Value ch2_42646) { 
if (equal(Value(f6176(k_42656, ch2_42646)), lit6_42643)) {
{
(void)({ const Value t88040 = x_42636; ({ const Value t88041[] = {Value(ax2_42657), Value(ay2_42658)}; invoke(t88040, NM(148), SITE(57067), t88041, uint32_t(2)); }); });
(void)({ const Value t88042 = x_42636; ({ const Value t88043[] = {Value(bx2_42659), Value(by2_42660)}; invoke(t88042, NM(147), SITE(57068), t88043, uint32_t(2)); }); });
}
}
return undefined;
}
// weave 5062
Value w6198(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_42784 = c[0]; Value t_42785 = c[1]; Value w_42786 = c[2]; Value h4_42787 = c[3]; Value t88201 = c[4]; if (t88201.undef()) t88201 = Value(4.0); Value k_42788 = t88201; 
Value x_42789 = get(self, NM(0), SITE(57176));
(void)({ const Value t88202 = x_42789; invoke(t88202, NM(54), SITE(57177), nullptr, uint32_t(0)); });
(void)({ const Value t88203 = x_42789; invoke(t88203, NM(262), SITE(57178), nullptr, uint32_t(0)); });
(void)({ const Value t88204 = self; ({ const Value t88205[] = {l_42784, t_42785, w_42786, h4_42787, TX(238)}; invoke(t88204, NM(235), SITE(57179), t88205, uint32_t(5)); }); });
{ double j_42790 = 0.0;
for (; less(Value((j_42790 * num(k_42788))), h4_42787, 0); (j_42790 = (j_42790 + 1.0))) {
{ double i_42791 = double(i32(j_42790) & i32(1.0));
for (; less(Value((i_42791 * num(k_42788))), w_42786, 0); (void)(i_42791 = (i_42791 + 2.0))) {
(void)({ const Value t88208 = self; ({ const Value t88209[] = {add(l_42784, Value((i_42791 * num(k_42788)))), add(t_42785, Value((j_42790 * num(k_42788)))), k_42788, k_42788, (truthy(double(i32(j_42790) & i32(2.0))) ? TX(5394) : TX(5433))}; invoke(t88208, NM(235), SITE(57180), t88209, uint32_t(5)); }); });
} }
} }
(void)({ const Value t88210 = x_42789; invoke(t88210, NM(61), SITE(57181), nullptr, uint32_t(0)); });
return undefined;
}
// draw 7134
Value w6393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43745 = c[0]; Value o_43746 = c[1]; Value dt_43747 = c[2]; 
if (truthy(({ const Value t91289 = get(self, NM(910), SITE(59166)); !truthy(t91289) ? t91289 : Value((({ Value t91287 = get(self, NM(303), SITE(59167)); !equal(t91287, get(self, NM(539), SITE(59168))); }) || ({ Value t91288 = get(self, NM(2494), SITE(59169)); !equal(t91288, get(self, NM(87), SITE(59170))); }))); }))) {
(void)({ const Value t91290 = self; ({ const Value t91291[] = {get(self, NM(910), SITE(59171)), get(self, NM(2493), SITE(59172))}; invoke(t91290, NM(2203), SITE(59173), t91291, uint32_t(2)); }); });
}
Value x_43748 = ({ const Value t91292 = get(self, NM(64), SITE(59174)); invoke(t91292, NM(1169), SITE(59175), nullptr, uint32_t(0)); });
if ((!truthy(x_43748) || !truthy(get(self, NM(910), SITE(59176))))) {
return undefined;
}
Value D9_43749 = get(self, NM(766), SITE(59177)); Value S37_43750 = get(self, NM(575), SITE(59178)); Value red_43751 = get(S37_43750, NM(1079), SITE(59179)); Value want_43752 = ({ const Value t91293 = get(o_43746, NM(46), SITE(59180)); truthy(t91293) ? t91293 : TX(1341); }); bool help_43753 = (!equal(get(o_43746, NM(241), SITE(59181)), Value(false)) && !equal(want_43752, TX(3020))); Value kind3_43754 = (!help_43753 ? TX(3020) : (equal(want_43752, TX(1341)) ? get(D9_43749, NM(74), SITE(59182)) : want_43752)); bool row7_43755 = (!equal(kind3_43754, TX(3020)) && !equal(kind3_43754, TX(1412))); Value best2_43756 = (less(get(t_43745, NM(2289), SITE(59184)), Value(0.0), 1) ? get(t_43745, NM(2289), SITE(59183)) : Value((num(red_43751) * 0.985)));
if ((!equal(get(self, NM(1363), SITE(59185)), Value(row7_43755)) || ({ Value t91294 = get(self, NM(1181), SITE(59186)); !equal(t91294, get(self, NM(356), SITE(59187))); }))) {
{
(void)({ const bool t91295 = row7_43755; set(self, NM(1363), Value(t91295), SITE(59188)); t91295; });
(void)({ const Value t91296 = get(self, NM(356), SITE(59189)); set(self, NM(1181), t91296, SITE(59190)); t91296; });
(void)({ const bool t91297 = true; set(get(self, NM(64), SITE(59191)), NM(2260), Value(t91297), SITE(59192)); t91297; });
}
}
Value L2_43757 = ({ const Value t91298 = self; ({ const Value t91299[] = {Value(row7_43755)}; invoke(t91298, NM(909), SITE(59193), t91299, uint32_t(1)); }); }); Value p_43758 = ({ const Value t91300[] = {x_43748, get(L2_43757, NM(117), SITE(59194))}; construct(G.Pen_178, t91300, uint32_t(2)); }); bool on13_43759 = !!truthy(get(t_43745, NM(1378), SITE(59195)));
(void)({ const Value t91301 = get(self, NM(64), SITE(59196)); ({ const Value t91302[] = {Value(function(w6394, "", 1, {L2_43757, D9_43749, S37_43750, self}, 2))}; invoke(t91301, NM(2443), SITE(59197), t91302, uint32_t(1)); }); });
if ((on13_43759 && !truthy(get(self, NM(81), SITE(59198))))) {
(void)({ const double t91303 = 1.5; set(self, NM(582), Value(t91303), SITE(59199)); t91303; });
}
(void)({ const bool t91304 = on13_43759; set(self, NM(81), Value(t91304), SITE(59200)); t91304; });
if (less(get(self, NM(582), SITE(59201)), Value(0.0), 1)) {
(void)({ const Value t91305 = self; const Value t91307 = get(t91305, NM(582), SITE(59202)); const double t91308 = (num(t91307) - num(dt_43747)); set(t91305, NM(582), Value(t91308), SITE(59203)); t91308; });
}
double sw_43760 = (less(get(self, NM(582), SITE(59205)), Value(0.3), 1) ? std::sin(({ Value t91310 = ({ const Value t91309[] = {Value(((1.5 - num(get(self, NM(582), SITE(59204)))) / 1.2))}; call(G.clamp3_169, undefined, t91309, uint32_t(1)); }); (num(t91310) * G.PI_167); })) : 0.0); double aim2_43761 = ({ Value t91312 = ({ const Value t91311 = get(t_43745, NM(28), SITE(59206)); truthy(t91311) ? t91311 : Value(0.0); }); Jmax(num(t91312), (sw_43760 * num(get(S37_43750, NM(260), SITE(59207))))); }); bool test_43762 = (on13_43759 && less(get(self, NM(582), SITE(59208)), Value(0.55), 1));
if (equal(Value(kindOf(get(D9_43749, NM(2459), SITE(59209)))), TX(1736))) {
{
if (({ Value t91317 = ({ const Value t91313 = self; const Value t91315 = get(t91313, NM(2490), SITE(59210)); const Value t91316 = add(t91315, dt_43747); set(t91313, NM(2490), t91316, SITE(59211)); t91316; }); less(t91317, Value(((1.0 / num(get(D9_43749, NM(2459), SITE(59212)))) - 0.002)), 3); })) {
{
(void)({ const double t91318 = 0.0; set(self, NM(2490), Value(t91318), SITE(59213)); t91318; });
(void)({ const double t91319 = aim2_43761; set(self, NM(1426), Value(t91319), SITE(59214)); t91319; });
}
}
(void)({ const Value t91320 = get(self, NM(1426), SITE(59215)); set(self, NM(97), t91320, SITE(59216)); t91320; });
}
} else {
if (less(dt_43747, Value(0.12), 1)) {
{
(void)({ const double t91321 = aim2_43761; set(self, NM(97), Value(t91321), SITE(59217)); t91321; });
(void)({ const double t91322 = 0.0; set(self, NM(2492), Value(t91322), SITE(59218)); t91322; });
}
} else {
{
const Value t91325 = listOf(({ const Value t91324 = ({ Value t91323 = G.MOVE_202; element(t91323, get(D9_43749, NM(2459), SITE(59219))); }); truthy(t91324) ? t91324 : get(G.MOVE_202, NM(393), SITE(59220)); })); Value q2_43772 = element(t91325, 0.0); Value z_43773 = element(t91325, 1.0); Value wob_43774 = element(t91325, 2.0); double m3_43775 = std::ceil((num(dt_43747) / 0.006)); double e_43776 = (num(dt_43747) / m3_43775);
{ double i_43777 = 0.0;
for (; (i_43777 < m3_43775); (i_43777 = (i_43777 + 1.0))) {
{
(void)({ const Value t91327 = self; const Value t91329 = get(t91327, NM(2492), SITE(59221)); const Value t91330 = add(t91329, Value((({ double t91333 = ({ double t91331 = (num(q2_43772) * num(q2_43772)); (t91331 * (aim2_43761 - num(get(self, NM(97), SITE(59222))))); }); (t91333 - ({ double t91332 = ((2.0 * num(z_43773)) * num(q2_43772)); (t91332 * num(get(self, NM(2492), SITE(59223)))); })); }) * e_43776))); set(t91327, NM(2492), t91330, SITE(59224)); t91330; });
(void)({ const Value t91334 = self; const Value t91336 = get(t91334, NM(97), SITE(59225)); const Value t91337 = add(t91336, Value((num(get(self, NM(2492), SITE(59226))) * e_43776))); set(t91334, NM(97), t91337, SITE(59227)); t91337; });
}
} }
if (!(std::fabs(num(get(self, NM(97), SITE(59228)))) < 1000000.0)) {
{
(void)({ const double t91338 = aim2_43761; set(self, NM(97), Value(t91338), SITE(59229)); t91338; });
(void)({ const double t91339 = 0.0; set(self, NM(2492), Value(t91339), SITE(59230)); t91339; });
}
}
(void)({ const Value t91341 = add(({ const Value t91340 = get(self, NM(1117), SITE(59231)); truthy(t91340) ? t91340 : Value(0.0); }), dt_43747); set(self, NM(1117), t91341, SITE(59232)); t91341; });
(void)({ const double t91347 = (truthy(({ const Value t91346 = wob_43774; !truthy(t91346) ? t91346 : get(t_43745, NM(2211), SITE(59237)); })) ? ({ double t91345 = ({ double t91343 = ((num(wob_43774) * num(get(S37_43750, NM(260), SITE(59233)))) * 0.0028); (t91343 * ({ double t91342 = std::sin((num(get(self, NM(1117), SITE(59234))) * 41.0)); (t91342 + std::sin((num(get(self, NM(1117), SITE(59235))) * 67.0))); })); }); (t91345 * num(({ const Value t91344[] = {Value((1.4 - ((aim2_43761 / num(get(S37_43750, NM(1079), SITE(59236)))) * 1.6)))}; call(G.clamp3_169, undefined, t91344, uint32_t(1)); }))); }) : 0.0); set(self, NM(2495), Value(t91347), SITE(59238)); t91347; });
}
}
}
double rpm_43763 = Jmax(0.0, num(({ Value t91349 = get(self, NM(97), SITE(59239)); add(t91349, ({ const Value t91348 = get(self, NM(2495), SITE(59240)); truthy(t91348) ? t91348 : Value(0.0); })); })));
if (less(Value(rpm_43763), get(self, NM(399), SITE(59241)), 1)) {
{
(void)({ const double t91350 = rpm_43763; set(self, NM(399), Value(t91350), SITE(59242)); t91350; });
(void)({ const double t91351 = 1.4; set(self, NM(2491), Value(t91351), SITE(59243)); t91351; });
}
} else {
if ((({ const Value t91352 = self; const Value t91354 = get(t91352, NM(2491), SITE(59244)); const double t91355 = (num(t91354) - num(dt_43747)); set(t91352, NM(2491), Value(t91355), SITE(59245)); t91355; }) < 0.0)) {
(void)({ const Value t91356 = self; const Value t91358 = get(t91356, NM(399), SITE(59246)); const Value t91359 = add(t91358, Value(({ double t91360 = (rpm_43763 - num(get(self, NM(399), SITE(59247)))); (t91360 * Jmin(1.0, (num(dt_43747) * 3.0))); }))); set(t91356, NM(399), t91359, SITE(59248)); t91359; });
}
}
(void)({ const Value t91361 = self; const Value t91363 = get(t91361, NM(341), SITE(59249)); const Value t91364 = add(t91363, Value(((({ double t91366 = Jmin(((num(({ const Value t91365 = get(t_43745, NM(28), SITE(59250)); truthy(t91365) ? t91365 : Value(0.0); })) / 60.0) * num(dt_43747)), 0.4); (t91366 * G.TAU3_168); }) / 40.0) * 6.0))); set(t91361, NM(341), t91364, SITE(59251)); t91364; });
(void)({ const Value t91367 = self; const Value t91369 = get(t91367, NM(814), SITE(59252)); const Value t91370 = add(t91369, dt_43747); set(t91367, NM(814), t91370, SITE(59253)); t91370; });
bool flash4_43764 = (Jmod(double(i32((num(get(self, NM(814), SITE(59254))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_43765 = ({ const Value t91371 = get(get(self, NM(910), SITE(59255)), NM(907), SITE(59256)); !truthy(t91371) ? t91371 : Value(equal(get(t_43745, NM(57), SITE(59257)), Value((-1.0)))); }); Value dark4_43766 = ({ const bool t91373 = !on13_43759; !t91373 ? Value(t91373) : ({ const Value t91372 = get(D9_43749, NM(2496), SITE(59258)); truthy(t91372) ? t91372 : get(D9_43749, NM(1881), SITE(59259)); }); });
Value gear_43767 = (equal(get(t_43745, NM(57), SITE(59264)), Value((-1.0))) ? (truthy(get(get(self, NM(910), SITE(59260)), NM(907), SITE(59261))) ? TX(1430) : TX(38)) : (!truthy(get(t_43745, NM(57), SITE(59263))) ? TX(39) : Value(toStr(get(t_43745, NM(57), SITE(59262)))))); double speed_43768 = (truthy(prop2_43765) ? (Jround((num(({ const Value t91374 = get(self, NM(737), SITE(59265)); ({ const Value t91375[] = {TX(1734), ({ const Value t91376 = get(t_43745, NM(28), SITE(59266)); truthy(t91376) ? t91376 : Value(0.0); }), get(S37_43750, NM(260), SITE(59267)), Value(0.0)}; invoke(t91374, NM(6), SITE(59268), t91375, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t91377 = get(self, NM(737), SITE(59269)); ({ const Value t91378[] = {TX(1591), Value(({ Value t91380 = ({ const Value t91379 = get(t_43745, NM(1777), SITE(59270)); truthy(t91379) ? t91379 : Value(0.0); }); (num(t91380) * num(get(G.U_107, NM(117), SITE(59271)))); })), Value(300.0), Value(0.0)}; invoke(t91377, NM(6), SITE(59272), t91378, uint32_t(4)); }); })))));
Value Q_43769 = ({ const Value t91382 = self; Value t91381 = get(t91382, NM(529), SITE(59273)); if (!truthy(t91381)) { t91381 = Value(object()); set(t91382, NM(529), t91381, SITE(59274)); } t91381; });
for (Walk t91383(listed({listed({TX(4730), Value(0.0), Value(9.0)}), listed({TX(4728), Value(20.0), Value(5.0)}), listed({TX(4732), Value(20.0), Value(5.0)}), listed({TX(4722), Value(0.0), Value(4.0)}), listed({TX(1201), Value(0.0), Value(22.0)}), listed({TX(4539), Value((-1.0)), Value(22.0)})})); t91383.next();) { const Value t91384 = listOf(t91383.now()); Value k0_43778 = element(t91384, 0.0); Value rest5_43779 = element(t91384, 1.0); Value q2_43780 = element(t91384, 2.0);
{
Value to_43781 = (on13_43759 ? ({ const Value t91385 = element(t_43745, k0_43778); !t91385.none() ? t91385 : rest5_43779; }) : rest5_43779);
(void)({ const Value t91389 = (({ Value t91388 = element(Q_43769, k0_43778); equal(t91388, ({ 0.0; undefined; })); }) ? to_43781 : ({ Value t91387 = element(Q_43769, k0_43778); add(t91387, Value(({ double t91386 = (num(to_43781) - num(element(Q_43769, k0_43778))); (t91386 * Jmin(1.0, (num(dt_43747) * num(q2_43780)))); }))); })); put(Q_43769, k0_43778, t91389); t91389; });
}
}
Value v_43770 = made(SHAPE(1145), {({ Obj* t91390 = object(3); copyInto(t91390, t_43745); copyInto(t91390, Q_43769); t91390->put(NM(522), (on13_43759 ? ({ const Value t91391 = get(t_43745, NM(522), SITE(59275)); truthy(t91391) ? t91391 : Value(0.0); }) : Value(0.0))); Value{t91390}; }), dt_43747, Value(on13_43759), Value((test_43762 && !!truthy(get(D9_43749, NM(2496), SITE(59276))))), Value(rpm_43763), Value((rpm_43763 > (num(red_43751) * 1.005))), Value(std::fabs(num(({ const Value t91392 = get(t_43745, NM(1777), SITE(59277)); truthy(t91392) ? t91392 : Value(0.0); })))), (truthy(dark4_43766) ? TX(26) : (truthy(({ const bool t91393 = test_43762; !t91393 ? Value(t91393) : get(D9_43749, NM(2496), SITE(59278)); })) ? TX(4804) : gear_43767)), (truthy(dark4_43766) ? TX(26) : (truthy(({ const bool t91394 = test_43762; !t91394 ? Value(t91394) : get(D9_43749, NM(2496), SITE(59279)); })) ? TX(5967) : Value(speed_43768))), (truthy(prop2_43765) ? TX(4742) : get(G.U_107, NM(97), SITE(59280))), (truthy(dark4_43766) ? TX(26) : (truthy(({ const bool t91397 = test_43762; !t91397 ? Value(t91397) : get(D9_43749, NM(2496), SITE(59284)); })) ? TX(5968) : Value((Jround((num(({ const Value t91395 = get(self, NM(737), SITE(59281)); ({ const Value t91396[] = {TX(4761), Value(rpm_43763), get(S37_43750, NM(260), SITE(59282)), Value(0.0)}; invoke(t91395, NM(6), SITE(59283), t91396, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w6395, "ink", 2, {t_43745}, 2)), Value(function(w6396, "lit", 1, {Value(on13_43759), Value(test_43762), Value(rpm_43763)}, 2)), Value((equal(kind3_43754, TX(1412)) && (test_43762 || (on13_43759 && ({ Value t91398 = get(t_43745, NM(28), SITE(59285)); less(t91398, Value((num(best2_43756) * 0.985)), 1); }))))), (equal(kind3_43754, TX(1412)) ? (test_43762 ? Value(1.0) : ({ const Value t91399[] = {Value((((num(get(t_43745, NM(28), SITE(59286))) / num(best2_43756)) - 0.8) / 0.185))}; call(G.clamp3_169, undefined, t91399, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t91400 = x_43748; invoke(t91400, NM(54), SITE(59287), nullptr, uint32_t(0)); });
(void)({ const Value t91401 = x_43748; ({ const Value t91402[] = {get(L2_43757, NM(1039), SITE(59288)), get(L2_43757, NM(1038), SITE(59289))}; invoke(t91401, NM(165), SITE(59290), t91402, uint32_t(2)); }); });
(void)({ const Value t91403 = x_43748; ({ const Value t91404[] = {get(L2_43757, NM(117), SITE(59291)), get(L2_43757, NM(117), SITE(59292))}; invoke(t91403, NM(137), SITE(59293), t91404, uint32_t(2)); }); });
(void)({ const Value t91405 = self; ({ const Value t91406[] = {p_43758, D9_43749, S37_43750, t_43745, o_43746, Value(rpm_43763), Value(on13_43759)}; invoke(t91405, NM(992), SITE(59294), t91406, uint32_t(7)); }); });
(void)({ const Value t91407 = get(D9_43749, NM(768), SITE(59295)); ({ const Value t91408[] = {D9_43749, p_43758, S37_43750, self, v_43770}; invoke(t91407, NM(280), SITE(59296), t91408, uint32_t(5)); }); });
(void)({ Value t91410; t91410 = ({ const Value t91411 = get(D9_43749, NM(336), SITE(59297)); if (t91411.none()) goto L91409; ({ const Value t91412[] = {D9_43749, p_43758, S37_43750, self}; invoke(t91411, NM(280), SITE(59298), t91412, uint32_t(4)); }); }); L91409: t91410; });
(void)({ const Value t91413 = x_43748; invoke(t91413, NM(61), SITE(59299), nullptr, uint32_t(0)); });
if (row7_43755) {
(void)({ const Value t91414 = self; ({ const Value t91415[] = {x_43748, L2_43757, kind3_43754, D9_43749, (test_43762 ? Value(1.0) : ({ const Value t91416[] = {Value((((num(get(t_43745, NM(28), SITE(59300))) / num(best2_43756)) - 0.74) / 0.245))}; call(G.clamp3_169, undefined, t91416, uint32_t(1)); })), Value((!test_43762 && ({ Value t91417 = get(t_43745, NM(28), SITE(59301)); less(t91417, Value((num(best2_43756) * 0.985)), 1); }))), Value(flash4_43764), Value(on13_43759)}; invoke(t91414, NM(26), SITE(59302), t91415, uint32_t(8)); }); });
}
(void)({ const bool t91418 = ((less(get(get(self, NM(64), SITE(59303)), NM(167), SITE(59304)), Value(140.0), 0) || less(get(G.EYE_147, NM(81), SITE(59305)), Value(0.5), 1)) || less(get(G.HUD_143, NM(1562), SITE(59306)), Value(0.0), 1)); set(self, NM(2445), Value(t91418), SITE(59307)); t91418; });
if ((!truthy(get(self, NM(2445), SITE(59308))) || less(get(t_43745, NM(1817), SITE(59309)), Value(99.5), 0))) {
(void)({ const Value t91419 = self; ({ const Value t91420[] = {x_43748, Value(({ Value t91421 = get(L2_43757, NM(1039), SITE(59310)); (num(t91421) - num(get(L2_43757, NM(321), SITE(59311)))); })), get(L2_43757, NM(38), SITE(59312)), TX(4756), ({ const Value t91422 = get(t_43745, NM(1817), SITE(59313)); !t91422.none() ? t91422 : Value(100.0); }), Value(0.0)}; invoke(t91419, NM(2446), SITE(59314), t91420, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(2445), SITE(59315))) || less(get(t_43745, NM(1837), SITE(59316)), Value(99.5), 0))) {
(void)({ const Value t91423 = self; ({ const Value t91424[] = {x_43748, ({ Value t91425 = get(L2_43757, NM(1039), SITE(59317)); add(t91425, get(L2_43757, NM(321), SITE(59318))); }), get(L2_43757, NM(38), SITE(59319)), TX(4757), ({ const Value t91426 = get(t_43745, NM(1837), SITE(59320)); !t91426.none() ? t91426 : Value(100.0); }), Value(1.0)}; invoke(t91423, NM(2446), SITE(59321), t91424, uint32_t(6)); }); });
}
(void)({ const Value t91427 = self; ({ const Value t91428[] = {x_43748, t_43745, L2_43757, Value(less(get(self, NM(582), SITE(59322)), Value(0.0), 1))}; invoke(t91427, NM(226), SITE(59323), t91428, uint32_t(4)); }); });
(void)({ const Value t91429 = self; ({ const Value t91430[] = {x_43748, t_43745, L2_43757}; invoke(t91429, NM(499), SITE(59324), t91430, uint32_t(3)); }); });
return undefined;
}
// lights 7312
Value w6405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_43843 = c[0]; Value L2_43844 = c[1]; Value kind3_43845 = c[2]; Value D9_43846 = c[3]; Value f3_43847 = c[4]; Value now3_43848 = c[5]; Value flash4_43849 = c[6]; Value on13_43850 = c[7]; 
double W8_43851 = Jmin(((num(get(L2_43844, NM(321), SITE(59485))) * 2.0) - 112.0), 230.0); Value y_43852 = add(get(L2_43844, NM(38), SITE(59486)), Value(7.0));
if (!truthy(on13_43850)) {
{
(void)(f3_43847 = Value(0.0));
(void)(now3_43848 = Value(false));
}
}
if (equal(kind3_43845, TX(1324))) {
{
(void)({ Value t91568 = get(L2_43844, NM(1039), SITE(59487)); f6406(t91568, 5.6, TX(4797), ({ const Value t91567 = ({ const Value t91566 = now3_43848; !truthy(t91566) ? t91566 : flash4_43849; }); truthy(t91567) ? t91567 : Value(less(f3_43847, Value(1.0), 3)); }), x_43843, y_43852); });
return undefined;
}
}
if (equal(kind3_43845, TX(1950))) {
{
const Value t91570 = listOf(({ const Value t91569 = get(D9_43846, NM(26), SITE(59488)); truthy(t91569) ? t91569 : listed({TX(4797), Value(5.0)}); })); Value c2_43862 = element(t91570, 0.0); Value n4_43863 = element(t91570, 1.0); double g2_43864 = Jmin(22.0, (W8_43851 / num(n4_43863)));
{ double i_43865 = 0.0;
for (; less(Value(i_43865), n4_43863, 0); (i_43865 = (i_43865 + 1.0))) {
(void)({ Value t91575 = ({ Value t91573 = get(L2_43844, NM(1039), SITE(59489)); add(t91573, Value((({ double t91572 = i_43865; (t91572 - ((num(n4_43863) - 1.0) / 2.0)); }) * g2_43864))); }); f6406(t91575, 4.0, c2_43862, (truthy(now3_43848) ? flash4_43849 : Value(({ Value t91574 = f3_43847; less(t91574, Value(((i_43865 + 0.5) / num(n4_43863))), 1); }))), x_43843, y_43852); });
} }
return undefined;
}
}
if (equal(kind3_43845, TX(4644))) {
{
double n4_43866 = 13.0; double g2_43867 = Jmin(14.0, (W8_43851 / n4_43866));
{ double i_43868 = 0.0;
for (; (i_43868 < n4_43866); (i_43868 = (i_43868 + 1.0))) {
{
double e_43869 = (({ double t91577 = i_43868; Jmin(t91577, ((n4_43866 - 1.0) - i_43868)); }) / 6.0);
(void)({ Value t91579 = ({ Value t91578 = get(L2_43844, NM(1039), SITE(59490)); add(t91578, Value(((i_43868 - 6.0) * g2_43867))); }); Value t91580 = (truthy(now3_43848) ? TX(5987) : ((e_43869 < 0.34) ? TX(5530) : ((e_43869 < 0.67) ? TX(5988) : TX(4797)))); f6406(t91579, 3.4, t91580, (truthy(now3_43848) ? flash4_43849 : Value(less(f3_43847, Value(((e_43869 * 0.92) + 0.05)), 1))), x_43843, y_43852); });
}
} }
return undefined;
}
}
double n3_43854 = 15.0; double g_43855 = 3.0; double w_43856 = ((W8_43851 - (g_43855 * (n3_43854 - 1.0))) / n3_43854); double lit6_43857 = Jround((num(f3_43847) * n3_43854));
{ double i_43870 = 0.0;
for (; (i_43870 < n3_43854); (i_43870 = (i_43870 + 1.0))) {
{
(void)({ const Value t91582 = (truthy(now3_43848) ? (truthy(flash4_43849) ? TX(5989) : get(G.C_113, NM(879), SITE(59491))) : ((i_43870 < lit6_43857) ? ((i_43870 < 6.0) ? get(G.C_113, NM(1785), SITE(59492)) : ((i_43870 < 11.0) ? get(G.C_113, NM(58), SITE(59493)) : get(G.C_113, NM(1079), SITE(59494)))) : TX(5990))); set(x_43843, NM(49), t91582, SITE(59495)); t91582; });
(void)({ const Value t91583 = x_43843; ({ const Value t91584[] = {Value(({ double t91585 = (num(get(L2_43844, NM(1039), SITE(59496))) - (W8_43851 / 2.0)); (t91585 + (i_43870 * (w_43856 + g_43855))); })), Value((num(y_43852) - 4.0)), Value(w_43856), Value(8.0)}; invoke(t91583, NM(243), SITE(59497), t91584, uint32_t(4)); }); });
}
} }
return undefined;
}
// solid 8789
Value w6459(const Call& c) { Globals& G = *now_; (void)c;     Value s2_44063 = c[0]; 
Value r_44064 = undefined; Value g_44065 = undefined;
if (equal(lengthOf(s2_44063, SITE(59689)), Value(7.0))) {
{
(void)(r_44064 = ({ const Value t91860[] = {({ const Value t91861 = s2_44063; ({ const Value t91862[] = {Value(1.0), Value(3.0)}; invoke(t91861, NM(197), SITE(59691), t91862, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(59690)), undefined, t91860, uint32_t(2)); }));
(void)(g_44065 = ({ const Value t91863[] = {({ const Value t91864 = s2_44063; ({ const Value t91865[] = {Value(3.0), Value(5.0)}; invoke(t91864, NM(197), SITE(59693), t91865, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(59692)), undefined, t91863, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_44063, 0.0), TX(1380)) || (num(({ const Value t91866 = s2_44063; ({ const Value t91867[] = {add(({ const Value t91868 = s2_44063; ({ const Value t91869[] = {TX(25)}; invoke(t91868, NM(1012), SITE(59694), t91869, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t91866, NM(197), SITE(59695), t91867, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_44066 = ({ const Value t91872 = ({ const Value t91870 = s2_44063; ({ const Value t91871[] = {Value(5.0)}; invoke(t91870, NM(197), SITE(59696), t91871, uint32_t(1)); }); }); ({ const Value t91873[] = {TX(25)}; invoke(t91872, NM(45), SITE(59697), t91873, uint32_t(1)); }); });
(void)(r_44064 = Value(num(element(q2_44066, 0.0))));
(void)(g_44065 = Value(num(element(q2_44066, 1.0))));
}
}
return Value(({ double t91875 = ({ Value t91874 = r_44064; Jmax(num(t91874), num(g_44065)); }); less(Value(t91875), get(G.S3_294, NM(288), SITE(59698)), 2); }));
}
// stroke 8900
Value w6471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_44104 = c[0]; 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
if (equal(q2_44104, ({ 0.0; undefined; }))) { (void)({ const Value t91915 = get(G.P_287, NM(145), SITE(59724)); ({ const Value t91916[] = {self}; invoke(t91915, NM(280), SITE(59725), t91916, uint32_t(1)); }); });
 } else { (void)({ const Value t91917 = get(G.P_287, NM(145), SITE(59726)); ({ const Value t91918[] = {self, q2_44104}; invoke(t91917, NM(280), SITE(59727), t91918, uint32_t(2)); }); });
 }
return undefined;
}
// winter 9275
Value w6510(const Call& c) { Globals& G = *now_; (void)c;     Value doy_44258 = c[0]; 
return ({ const Value t92197[] = {Value(std::cos(({ double t92198 = ((num(doy_44258) - 28.0) / 365.0); (t92198 * G.TAU8_331); }))), Value(0.72), Value(0.93)}; call(G.ease_28, undefined, t92197, uint32_t(3)); });
}
// gothic 10165
Value w6578(const Call& c) { (void)c;     Value P14_44700 = c[0]; Value l_44701 = c[1]; Value q2_44702 = c[2]; 
const Value t93221 = P14_44700; needObject(t93221); Value c2_44703 = get(t93221, NM(110), SITE(60692));
(void)({ const Value t93222 = c2_44703; invoke(t93222, NM(141), SITE(60693), nullptr, uint32_t(0)); });
for (Walk t93223(l_44701); t93223.next();) { const Value t93224 = listOf(t93223.now()); Value a2_44704 = element(t93224, 0.0); Value b_44705 = element(t93224, 1.0); Value w_44706 = element(t93224, 2.0); Value h4_44707 = element(t93224, 3.0);
{
(void)({ const Value t93225 = c2_44703; ({ const Value t93226[] = {({ const Value t93227 = P14_44700; ({ const Value t93228[] = {a2_44704}; invoke(t93227, NM(90), SITE(60694), t93228, uint32_t(1)); }); }), ({ const Value t93229 = P14_44700; ({ const Value t93230[] = {b_44705}; invoke(t93229, NM(207), SITE(60695), t93230, uint32_t(1)); }); })}; invoke(t93225, NM(148), SITE(60696), t93226, uint32_t(2)); }); });
(void)({ const Value t93231 = c2_44703; ({ const Value t93232[] = {({ const Value t93233 = P14_44700; ({ const Value t93234[] = {a2_44704}; invoke(t93233, NM(90), SITE(60697), t93234, uint32_t(1)); }); }), ({ const Value t93235 = P14_44700; ({ const Value t93236[] = {Value(({ Value t93237 = add(b_44705, h4_44707); (num(t93237) - (num(w_44706) * 0.8)); }))}; invoke(t93235, NM(207), SITE(60698), t93236, uint32_t(1)); }); })}; invoke(t93231, NM(147), SITE(60699), t93232, uint32_t(2)); }); });
(void)({ const Value t93238 = c2_44703; ({ const Value t93239[] = {({ const Value t93240 = P14_44700; ({ const Value t93241[] = {a2_44704}; invoke(t93240, NM(90), SITE(60700), t93241, uint32_t(1)); }); }), ({ const Value t93242 = P14_44700; ({ const Value t93243[] = {Value(({ Value t93244 = add(b_44705, h4_44707); (num(t93244) - (num(w_44706) * 0.2)); }))}; invoke(t93242, NM(207), SITE(60701), t93243, uint32_t(1)); }); }), ({ const Value t93245 = P14_44700; ({ const Value t93246[] = {add(a2_44704, Value((num(w_44706) / 2.0)))}; invoke(t93245, NM(90), SITE(60702), t93246, uint32_t(1)); }); }), ({ const Value t93247 = P14_44700; ({ const Value t93248[] = {add(b_44705, h4_44707)}; invoke(t93247, NM(207), SITE(60703), t93248, uint32_t(1)); }); })}; invoke(t93238, NM(329), SITE(60704), t93239, uint32_t(4)); }); });
(void)({ const Value t93249 = c2_44703; ({ const Value t93250[] = {({ const Value t93251 = P14_44700; ({ const Value t93252[] = {add(a2_44704, w_44706)}; invoke(t93251, NM(90), SITE(60705), t93252, uint32_t(1)); }); }), ({ const Value t93253 = P14_44700; ({ const Value t93254[] = {Value(({ Value t93255 = add(b_44705, h4_44707); (num(t93255) - (num(w_44706) * 0.2)); }))}; invoke(t93253, NM(207), SITE(60706), t93254, uint32_t(1)); }); }), ({ const Value t93256 = P14_44700; ({ const Value t93257[] = {add(a2_44704, w_44706)}; invoke(t93256, NM(90), SITE(60707), t93257, uint32_t(1)); }); }), ({ const Value t93258 = P14_44700; ({ const Value t93259[] = {Value(({ Value t93260 = add(b_44705, h4_44707); (num(t93260) - (num(w_44706) * 0.8)); }))}; invoke(t93258, NM(207), SITE(60708), t93259, uint32_t(1)); }); })}; invoke(t93249, NM(329), SITE(60709), t93250, uint32_t(4)); }); });
(void)({ const Value t93261 = c2_44703; ({ const Value t93262[] = {({ const Value t93263 = P14_44700; ({ const Value t93264[] = {add(a2_44704, w_44706)}; invoke(t93263, NM(90), SITE(60710), t93264, uint32_t(1)); }); }), ({ const Value t93265 = P14_44700; ({ const Value t93266[] = {b_44705}; invoke(t93265, NM(207), SITE(60711), t93266, uint32_t(1)); }); })}; invoke(t93261, NM(147), SITE(60712), t93262, uint32_t(2)); }); });
}
}
(void)({ const Value t93269 = ({ const Value t93267 = P14_44700; ({ const Value t93268[] = {q2_44702}; invoke(t93267, NM(156), SITE(60713), t93268, uint32_t(1)); }); }); set(c2_44703, NM(49), t93269, SITE(60714)); t93269; });
(void)({ const Value t93270 = c2_44703; invoke(t93270, NM(143), SITE(60715), nullptr, uint32_t(0)); });
return undefined;
}
// function 11361
Value w6666(const Call& c) { (void)c;   const Value c2_45194 = c.fn->held_()[0]; const Value x_45188 = c.fn->held_()[1]; const Value m3_45190 = c.fn->held_()[2]; const Value y_45189 = c.fn->held_()[3];  const Value t94588 = listOf(c[0]); Value a2_45203 = element(t94588, 0.0); Value b_45204 = element(t94588, 1.0); Value i_45205 = c[1]; 
return ({ const Value t94589 = c2_45194; const Value t94590 = element(t94589, (truthy(i_45205) ? TX(89) : TX(90))); ({ const Value t94591[] = {f6663(a2_45203, x_45188, m3_45190), Value(f6664(b_45204, y_45189, m3_45190))}; call(t94590, t94589, t94591, uint32_t(2)); }); });
}
// maypole 12546
Value w6750(const Call& c) { Globals& G = *now_; (void)c;     Value K_45798 = c[0]; Value q2_45799 = c[1]; Value T4_45800 = c[2]; 
const Value t96447 = K_45798; needObject(t96447); Value c2_45801 = get(t96447, NM(110), SITE(62895)); const Value t96448 = T4_45800; needObject(t96448); Value x_45802 = get(t96448, NM(0), SITE(62896)); Value y_45803 = get(t96448, NM(33), SITE(62897)); Value m3_45804 = get(t96448, NM(200), SITE(62898));
(void)({ const double t96449 = Jmax(1.4, (0.2 * num(m3_45804))); set(c2_45801, NM(144), Value(t96449), SITE(62899)); t96449; });
{ double e_45805 = 0.0;
for (; (e_45805 < 12.0); (e_45805 = (e_45805 + 1.0))) {
{
(void)({ const Value t96453 = ({ const Value t96451 = T4_45800; ({ const Value t96452[] = {(truthy(double(i32(e_45805) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t96451, NM(143), SITE(62900), t96452, uint32_t(1)); }); }); set(c2_45801, NM(140), t96453, SITE(62901)); t96453; });
(void)({ const Value t96454 = c2_45801; invoke(t96454, NM(141), SITE(62902), nullptr, uint32_t(0)); });
(void)({ const Value t96455 = c2_45801; ({ const Value t96456[] = {x_45802, Value((num(y_45803) - (e_45805 * num(m3_45804))))}; invoke(t96455, NM(148), SITE(62903), t96456, uint32_t(2)); }); });
(void)({ const Value t96457 = c2_45801; ({ const Value t96458[] = {x_45802, Value((num(y_45803) - ((e_45805 + 1.0) * num(m3_45804))))}; invoke(t96457, NM(147), SITE(62904), t96458, uint32_t(2)); }); });
(void)({ const Value t96459 = c2_45801; invoke(t96459, NM(145), SITE(62905), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t96462 = ({ const Value t96460 = T4_45800; ({ const Value t96461[] = {listed({Value(81.0), Value(100.0), Value(62.0)})}; invoke(t96460, NM(143), SITE(62906), t96461, uint32_t(1)); }); }); set(c2_45801, NM(140), t96462, SITE(62907)); t96462; });
(void)({ const double t96463 = Jmax(1.4, (0.24 * num(m3_45804))); set(c2_45801, NM(144), Value(t96463), SITE(62908)); t96463; });
for (Walk t96464(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t96464.next();) { const Value t96465 = listOf(t96464.now()); Value b_45806 = element(t96465, 0.0); Value r_45807 = element(t96465, 1.0);
{
(void)({ const Value t96466 = c2_45801; invoke(t96466, NM(141), SITE(62909), nullptr, uint32_t(0)); });
(void)({ const Value t96467 = c2_45801; ({ const Value t96468[] = {x_45802, Value((num(y_45803) - (num(b_45806) * num(m3_45804)))), Value((num(r_45807) * num(m3_45804))), Value((0.26 * num(m3_45804))), Value(0.0), Value(0.0), Value(G.TAU10_420)}; invoke(t96467, NM(142), SITE(62910), t96468, uint32_t(7)); }); });
(void)({ const Value t96469 = c2_45801; invoke(t96469, NM(145), SITE(62911), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96472 = ({ const Value t96470 = T4_45800; ({ const Value t96471[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t96470, NM(143), SITE(62912), t96471, uint32_t(1)); }); }); set(c2_45801, NM(49), t96472, SITE(62913)); t96472; });
{ double e_45808 = 0.0;
for (; (e_45808 < 3.0); (e_45808 = (e_45808 + 1.0))) {
for (Walk t96474(listed({Value((-1.0)), Value(1.0)})); t96474.next();) { Value d_45809 = t96474.now();
(void)({ const Value t96475 = c2_45801; ({ const Value t96476[] = {add(x_45802, Value(((num(d_45809) * (0.5 + (e_45808 * 0.1))) * num(m3_45804)))), Value((num(y_45803) - ((4.0 + (e_45808 * 1.2)) * num(m3_45804)))), Value((0.5 * num(m3_45804))), Value((0.4 * num(m3_45804)))}; invoke(t96475, NM(243), SITE(62914), t96476, uint32_t(4)); }); });
}
} }
return undefined;
}
// houseboats 13952
Value w6827(const Call& c) { Globals& G = *now_; (void)c;     Value K_46481 = c[0]; Value i_46482 = c[1]; Value T4_46483 = c[2]; 
Value R3_46484 = ({ const Value t98528[] = {K_46481}; call(G.river2_452, undefined, t98528, uint32_t(1)); });
if (!truthy(R3_46484)) {
return undefined;
}
Value y_46485 = ({ const Value t98529 = K_46481; ({ const Value t98530[] = {get(R3_46484, NM(401), SITE(64222)), get(i_46482, NM(88), SITE(64223))}; invoke(t98529, NM(269), SITE(64224), t98530, uint32_t(2)); }); }); double n3_46486 = 4.0;
{ double e_46488 = 0.0;
for (; (e_46488 < n3_46486); (e_46488 = (e_46488 + 1.0))) {
{
Value P15_46489 = ({ Value t98533 = ({ Obj* t98532 = object(2); copyInto(t98532, T4_46483); t98532->put(NM(33), y_46485); Value{t98532}; }); f92(K_46481, t98533, made(SHAPE(1198), {Value(((e_46488 - (n3_46486 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_46490 = ({ Value t98535 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t98535, Jmod(num(({ double t98534 = e_46488; add(Value(t98534), get(i_46482, NM(86), SITE(64225))); })), 4.0)); }); double b_46491 = (0.08 * std::sin(({ double t98536 = (num(get(K_46481, NM(105), SITE(64226))) * 0.7); (t98536 + (e_46488 * 2.0)); })));
(void)({ const Value t98537 = P15_46489; ({ const Value t98538[] = {Value((-6.0)), Value(b_46491), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t98537, NM(212), SITE(64227), t98538, uint32_t(5)); }); });
(void)({ const Value t98539 = P15_46489; ({ const Value t98540[] = {Value((-4.6)), Value((0.8 + b_46491)), Value(8.6), Value(2.5), q2_46490}; invoke(t98539, NM(212), SITE(64228), t98540, uint32_t(5)); }); });
(void)({ const Value t98541 = P15_46489; ({ const Value t98542[] = {Value((-5.0)), Value((3.3 + b_46491)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t98541, NM(212), SITE(64229), t98542, uint32_t(5)); }); });
(void)({ const Value t98543 = P15_46489; ({ const Value t98544[] = {Value((-4.0)), Value((1.4 + b_46491)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t98545 = get(i_46482, NM(86), SITE(64230)); add(t98545, Value(e_46488)); })}; invoke(t98543, NM(222), SITE(64231), t98544, uint32_t(9)); }); });
(void)({ const Value t98546 = P15_46489; ({ const Value t98547[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_46491))}), listed({Value(4.2), Value((1.8 + b_46491))}), listed({Value(6.2), Value((1.8 + b_46491))}), listed({Value(6.2), Value((0.8 + b_46491))})})}), get(P15_46489, NM(205), SITE(64232)), Value(0.7)}; invoke(t98546, NM(213), SITE(64233), t98547, uint32_t(3)); }); });
if (((less(({ const Value t98548 = T4_46483; ({ const Value t98549[] = {Value(3.0), Value(e_46488)}; invoke(t98548, NM(108), SITE(64234), t98549, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K_46481, NM(102), SITE(64235)), NM(84), SITE(64236)), Value(12.0), 1)) && less(get(get(K_46481, NM(154), SITE(64237)), NM(328), SITE(64238)), Value((-3.0)), 1))) {
{
(void)({ const Value t98550 = P15_46489; ({ const Value t98551[] = {Value((-1.0)), Value((3.6 + b_46491)), Value(0.6), Value(1.5), ({ Value t98552 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t98552, double(i32(e_46488) & i32(1.0))); }), Value(false)}; invoke(t98550, NM(212), SITE(64239), t98551, uint32_t(6)); }); });
(void)({ const Value t98553 = P15_46489; ({ const Value t98554[] = {Value((-0.7)), Value((5.4 + b_46491)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t98553, NM(215), SITE(64240), t98554, uint32_t(5)); }); });
}
}
(void)({ const Value t98555[] = {K_46481, P15_46489, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror_286, undefined, t98555, uint32_t(5)); });
}
} }
Value P14_46487 = f92(K_46481, ({ Obj* t98556 = object(2); copyInto(t98556, T4_46483); t98556->put(NM(33), y_46485); Value{t98556}; }), undefined);
(void)({ const Value t98557 = P14_46487; ({ const Value t98558[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t98557, NM(212), SITE(64241), t98558, uint32_t(5)); }); });
return undefined;
}
// stacks 14609
Value w6883(const Call& c) { Globals& G = *now_; (void)c;     Value P14_46910 = c[0]; Value r_46911 = c[1]; Value s2_46912 = c[2]; 
{ double e_46915 = 0.0;
for (; (e_46915 < 7.0); (e_46915 = (e_46915 + 1.0))) {
{
double a3_46916 = ((-46.0) + (e_46915 * 13.0)); double n3_46917 = (1.0 + double(i32((num(({ const Value t99727[] = {s2_46912, Value(e_46915)}; call(G.hash_29, undefined, t99727, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_46918 = 0.0;
for (; (u_46918 < n3_46917); (u_46918 = (u_46918 + 1.0))) {
(void)({ const Value t99729 = P14_46910; ({ const Value t99730[] = {Value(a3_46916), Value(((u_46918 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t99732 = G.BOXES_478; element(t99732, double(i32((num(({ const Value t99731[] = {s2_46912, Value(e_46915), Value((u_46918 + 1.0))}; call(G.hash_29, undefined, t99731, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t99729, NM(212), SITE(64927), t99730, uint32_t(5)); }); });
} }
}
} }
Value q2_46913 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_46914 = ((-20.0) + (40.0 * num(({ const Value t99733[] = {Value(2.0)}; call(r_46911, undefined, t99733, uint32_t(1)); }))));
(void)({ const Value t99734 = P14_46910; ({ const Value t99735[] = {listed({listed({listed({Value(a2_46914), Value(0.0)}), listed({Value(a2_46914), Value(21.0)})}), listed({listed({Value((a2_46914 + 27.0)), Value(0.0)}), listed({Value((a2_46914 + 27.0)), Value(21.0)})})}), q2_46913, Value(Jmax(1.2, (1.4 * num(get(P14_46910, NM(200), SITE(64928))))))}; invoke(t99734, NM(213), SITE(64929), t99735, uint32_t(3)); }); });
(void)({ Value t99737; t99737 = ({ const Value t99738 = P14_46910; const Value t99739 = get(t99738, NM(214), SITE(64930)); if (t99739.none()) goto L99736; ({ const Value t99740[] = {Value((a2_46914 - 3.0)), Value(22.0), Value((a2_46914 + 30.0)), Value(22.0), Value(2.4), q2_46913}; call(t99739, t99738, t99740, uint32_t(6)); }); }); L99736: t99737; });
(void)({ const Value t99741 = P14_46910; ({ const Value t99742[] = {Value((a2_46914 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t99741, NM(212), SITE(64931), t99742, uint32_t(5)); }); });
(void)({ const Value t99743 = P14_46910; ({ const Value t99744[] = {Value((a2_46914 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t99743, NM(225), SITE(64932), t99744, uint32_t(4)); }); });
return undefined;
}
// blossom 15190
Value w6935(const Call& c) { (void)c;     Value e_47147 = c[0]; 
return Value(less(get(e_47147, NM(1342), SITE(65241)), Value(0.3), 1));
}
// kiosk 15688
Value w6970(const Call& c) { Globals& G = *now_; (void)c;     Value K_47233 = c[0]; Value q2_47234 = c[1]; Value T4_47235 = c[2]; 
Value P14_47236 = f92(K_47233, T4_47235, undefined); Value c1_47237 = ({ Value t100281 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t100281, double(i32((num(({ const Value t100279 = T4_47235; ({ const Value t100280[] = {Value(1.0)}; invoke(t100279, NM(108), SITE(65302), t100280, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t100282 = T4_47235; ({ const Value t100283[] = {get(T4_47235, NM(0), SITE(65303)), get(T4_47235, NM(33), SITE(65304)), Value(2.4)}; invoke(t100282, NM(289), SITE(65305), t100283, uint32_t(3)); }); });
(void)({ const Value t100284 = P14_47236; ({ const Value t100285[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t100284, NM(212), SITE(65306), t100285, uint32_t(5)); }); });
(void)({ const Value t100286 = P14_47236; ({ const Value t100287[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t100288 = K_47233; ({ const Value t100289[] = {({ const Value t100290 = K_47233; ({ const Value t100291[] = {({ const Value t100292 = get(K_47233, NM(154), SITE(65307)); ({ const Value t100293[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t100292, NM(237), SITE(65308), t100293, uint32_t(1)); }); }), G.WARM3_275, Value((0.8 * num(({ const Value t100294 = get(K_47233, NM(154), SITE(65309)); ({ const Value t100295[] = {({ const Value t100296 = T4_47235; ({ const Value t100297[] = {Value(2.0)}; invoke(t100296, NM(108), SITE(65310), t100297, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t100294, NM(81), SITE(65311), t100295, uint32_t(4)); }); }))))}; invoke(t100290, NM(199), SITE(65312), t100291, uint32_t(3)); }); })}; invoke(t100288, NM(198), SITE(65313), t100289, uint32_t(1)); }); })}; invoke(t100286, NM(212), SITE(65314), t100287, uint32_t(5)); }); });
(void)({ const Value t100298[] = {P14_47236, K_47233, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_47234, NM(92), SITE(65315))}; call(G.inside2_529, undefined, t100298, uint32_t(7)); });
(void)({ const Value t100299 = P14_47236; ({ const Value t100300[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t100299, NM(212), SITE(65316), t100300, uint32_t(5)); }); });
(void)({ const Value t100301 = P14_47236; ({ const Value t100302[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t100301, NM(212), SITE(65317), t100302, uint32_t(5)); }); });
(void)({ const Value t100303[] = {P14_47236, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_47237, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes_525, undefined, t100303, uint32_t(9)); });
(void)({ const Value t100304 = P14_47236; ({ const Value t100305[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t100304, NM(212), SITE(65318), t100305, uint32_t(5)); }); });
(void)({ const Value t100306 = P14_47236; ({ const Value t100307[] = {TX(6120), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t100306, NM(60), SITE(65319), t100307, uint32_t(5)); }); });
{ double e_47238 = 0.0;
for (; (e_47238 < 4.0); (e_47238 = (e_47238 + 1.0))) {
(void)({ const Value t100309 = P14_47236; ({ const Value t100310[] = {Value(((-1.8) + (e_47238 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t100311 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t100311, Jmod(e_47238, 3.0)); }), Value(false)}; invoke(t100309, NM(212), SITE(65320), t100310, uint32_t(6)); }); });
} }
if ((less(get(get(K_47233, NM(154), SITE(65321)), NM(328), SITE(65322)), Value((-9.0)), 1) && less(get(get(K_47233, NM(102), SITE(65323)), NM(83), SITE(65324)), Value(0.4), 0))) {
{
(void)({ const Value t100312[] = {K_47233, q2_47234, Value(2.9), made(SHAPE(204), {TX(613), Value((-1.0))})}; call(G.one2_523, undefined, t100312, uint32_t(4)); });
(void)({ const Value t100313[] = {K_47233, q2_47234, Value(3.8), made(SHAPE(1207), {TX(613), Value((-1.0)), Value(1.0), TX(6121)}), Value(1.0)}; call(G.one2_523, undefined, t100313, uint32_t(5)); });
if (less(({ const Value t100314 = T4_47235; ({ const Value t100315[] = {Value(3.0)}; invoke(t100314, NM(108), SITE(65325), t100315, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t100316[] = {K_47233, q2_47234, Value((-2.8)), made(SHAPE(1208), {Value(1.0), TX(51)}), Value(2.0)}; call(G.one2_523, undefined, t100316, uint32_t(5)); });
}
}
}
return undefined;
}
// snackstand 16075
Value w7000(const Call& c) { Globals& G = *now_; (void)c;     Value K_47446 = c[0]; Value q2_47447 = c[1]; Value T4_47448 = c[2]; 
Value P14_47449 = f92(K_47446, T4_47448, undefined);
(void)({ const Value t100869 = T4_47448; ({ const Value t100870[] = {get(T4_47448, NM(0), SITE(65658)), get(T4_47448, NM(33), SITE(65659)), Value(2.6)}; invoke(t100869, NM(289), SITE(65660), t100870, uint32_t(3)); }); });
(void)({ const Value t100871 = P14_47449; ({ const Value t100872[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t100875 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t100875, double(i32((num(({ const Value t100873 = T4_47448; ({ const Value t100874[] = {Value(1.0)}; invoke(t100873, NM(108), SITE(65661), t100874, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t100871, NM(212), SITE(65662), t100872, uint32_t(5)); }); });
(void)({ const Value t100876 = P14_47449; ({ const Value t100877[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t100878 = K_47446; ({ const Value t100879[] = {({ const Value t100880 = K_47446; ({ const Value t100881[] = {({ const Value t100882 = get(K_47446, NM(154), SITE(65663)); ({ const Value t100883[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t100882, NM(237), SITE(65664), t100883, uint32_t(1)); }); }), G.WARM3_275, Value((0.85 * num(({ const Value t100884 = get(K_47446, NM(154), SITE(65665)); ({ const Value t100885[] = {({ const Value t100886 = T4_47448; ({ const Value t100887[] = {Value(2.0)}; invoke(t100886, NM(108), SITE(65666), t100887, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t100884, NM(81), SITE(65667), t100885, uint32_t(4)); }); }))))}; invoke(t100880, NM(199), SITE(65668), t100881, uint32_t(3)); }); })}; invoke(t100878, NM(198), SITE(65669), t100879, uint32_t(1)); }); })}; invoke(t100876, NM(212), SITE(65670), t100877, uint32_t(5)); }); });
(void)({ const Value t100888[] = {P14_47449, K_47446, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_47447, NM(92), SITE(65671))}; call(G.inside2_529, undefined, t100888, uint32_t(7)); });
(void)({ const Value t100889 = P14_47449; ({ const Value t100890[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t100889, NM(212), SITE(65672), t100890, uint32_t(5)); }); });
(void)({ const Value t100891 = P14_47449; ({ const Value t100892[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t100891, NM(212), SITE(65673), t100892, uint32_t(5)); }); });
(void)({ const Value t100893 = P14_47449; ({ const Value t100894[] = {TX(6144), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t100893, NM(60), SITE(65674), t100894, uint32_t(5)); }); });
(void)({ const Value t100895 = P14_47449; ({ const Value t100896[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P14_47449, NM(205), SITE(65675)), Value(1.4)}; invoke(t100895, NM(213), SITE(65676), t100896, uint32_t(3)); }); });
(void)({ const Value t100897 = P14_47449; ({ const Value t100898[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t100897, NM(228), SITE(65677), t100898, uint32_t(7)); }); });
for (Walk t100899(listed({Value(3.4), Value(5.0)})); t100899.next();) { Value a2_47450 = t100899.now();
{
(void)({ const Value t100900 = P14_47449; ({ const Value t100901[] = {listed({listed({listed({a2_47450, Value(0.0)}), listed({a2_47450, Value(1.05)})})}), get(P14_47449, NM(205), SITE(65678)), Value(1.1)}; invoke(t100900, NM(213), SITE(65679), t100901, uint32_t(3)); }); });
(void)({ const Value t100902 = P14_47449; ({ const Value t100903[] = {a2_47450, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t100902, NM(216), SITE(65680), t100903, uint32_t(5)); }); });
}
}
if ((less(get(get(K_47446, NM(154), SITE(65681)), NM(328), SITE(65682)), Value((-12.0)), 1) && less(get(get(K_47446, NM(102), SITE(65683)), NM(83), SITE(65684)), Value(0.4), 0))) {
{ double e_47451 = 0.0;
for (; (e_47451 < 5.0); (e_47451 = (e_47451 + 1.0))) {
(void)({ const Value t100905[] = {K_47446, q2_47447, ({ Value t100906 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t100906, e_47451); }), made(SHAPE(181), {Value((((e_47451 == 0.0) || (e_47451 > 2.0)) ? 1.0 : (-1.0))), ((e_47451 < 3.0) ? TX(613) : ({ 0.0; undefined; }))}), Value(e_47451)}; call(G.one2_523, undefined, t100905, uint32_t(5)); });
} }
}
return undefined;
}
// borderstone 16413
Value w7028(const Call& c) { Globals& G = *now_; (void)c;     Value K_47635 = c[0]; Value q2_47636 = c[1]; Value T4_47637 = c[2]; 
Value P14_47638 = f92(K_47635, T4_47637, undefined);
(void)({ const Value t101507 = T4_47637; ({ const Value t101508[] = {get(T4_47637, NM(0), SITE(66089)), get(T4_47637, NM(33), SITE(66090)), Value(0.8)}; invoke(t101507, NM(289), SITE(66091), t101508, uint32_t(3)); }); });
(void)({ const Value t101509 = P14_47638; ({ const Value t101510[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t101509, NM(212), SITE(66092), t101510, uint32_t(5)); }); });
(void)({ const Value t101511 = P14_47638; ({ const Value t101512[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t101511, NM(211), SITE(66093), t101512, uint32_t(2)); }); });
(void)({ const Value t101513 = P14_47638; ({ const Value t101514[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1199), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t101513, NM(222), SITE(66094), t101514, uint32_t(10)); }); });
if (truthy(({ const bool t101518 = less(({ const Value t101515 = T4_47637; ({ const Value t101516[] = {Value(1.0)}; invoke(t101515, NM(108), SITE(66095), t101516, uint32_t(1)); }); }), Value(0.5), 0); !t101518 ? Value(t101518) : ({ const Value t101517[] = {K_47635}; call(G.out_521, undefined, t101517, uint32_t(1)); }); }))) {
(void)({ const Value t101519[] = {K_47635, q2_47636, Value(1.8), made(SHAPE(1224), {Value((-1.0)), TX(924), Value(2.0), TX(6171)})}; call(G.one2_523, undefined, t101519, uint32_t(4)); });
}
return undefined;
}
// species 16783
Value w7048(const Call& c) { (void)c;     Value r_47707 = c[0]; 
return (less(r_47707, Value(0.85), 0) ? listed({TX(92), Value(9.0), Value(22.0)}) : listed({TX(79), Value(1.0), Value(2.5)}));
}
// caravan 18033
Value w7086(const Call& c) { Globals& G = *now_; (void)c;     Value r_47795 = c[0]; 
return listed({({ Value t101735 = G.CARS_600; element(t101735, (truthy(({ const Value t101733 = r_47795; ({ const Value t101734[] = {TX(2040)}; invoke(t101733, NM(331), SITE(66176), t101734, uint32_t(1)); }); })) ? TX(2040) : TX(2042))); }), ({ Value t101738 = G.TOW_601; element(t101738, (truthy(({ const Value t101736 = r_47795; ({ const Value t101737[] = {TX(2495)}; invoke(t101736, NM(1040), SITE(66177), t101737, uint32_t(1)); }); })) ? TX(2494) : TX(307))); })});
}
// sledge 18115
Value w7093(const Call& c) { (void)c;     Value c2_47825 = c[0]; Value a2_47826 = c[1]; Value b_47827 = c[2]; Value y_47828 = c[3]; 
double m3_47829 = (num(add(a2_47826, b_47827)) / 2.0);
(void)({ const Value t101809 = c2_47825; ({ const Value t101810[] = {Value((m3_47829 - 0.6)), add(y_47828, Value(0.08))}; invoke(t101809, NM(148), SITE(66214), t101810, uint32_t(2)); }); });
(void)({ const Value t101811 = c2_47825; ({ const Value t101812[] = {Value((m3_47829 + 0.4)), add(y_47828, Value(0.08))}; invoke(t101811, NM(147), SITE(66215), t101812, uint32_t(2)); }); });
(void)({ const Value t101813 = c2_47825; ({ const Value t101814[] = {Value((m3_47829 + 0.65)), add(y_47828, Value(0.1)), Value((m3_47829 + 0.6)), add(y_47828, Value(0.36))}; invoke(t101813, NM(329), SITE(66216), t101814, uint32_t(4)); }); });
(void)({ const Value t101815 = c2_47825; ({ const Value t101816[] = {Value((m3_47829 - 0.55)), add(y_47828, Value(0.3))}; invoke(t101815, NM(148), SITE(66217), t101816, uint32_t(2)); }); });
(void)({ const Value t101817 = c2_47825; ({ const Value t101818[] = {Value((m3_47829 + 0.5)), add(y_47828, Value(0.3))}; invoke(t101817, NM(147), SITE(66218), t101818, uint32_t(2)); }); });
(void)({ const Value t101819 = c2_47825; ({ const Value t101820[] = {Value((m3_47829 - 0.4)), add(y_47828, Value(0.08))}; invoke(t101819, NM(148), SITE(66219), t101820, uint32_t(2)); }); });
(void)({ const Value t101821 = c2_47825; ({ const Value t101822[] = {Value((m3_47829 - 0.4)), add(y_47828, Value(0.3))}; invoke(t101821, NM(147), SITE(66220), t101822, uint32_t(2)); }); });
(void)({ const Value t101823 = c2_47825; ({ const Value t101824[] = {Value((m3_47829 + 0.2)), add(y_47828, Value(0.08))}; invoke(t101823, NM(148), SITE(66221), t101824, uint32_t(2)); }); });
(void)({ const Value t101825 = c2_47825; ({ const Value t101826[] = {Value((m3_47829 + 0.2)), add(y_47828, Value(0.3))}; invoke(t101825, NM(147), SITE(66222), t101826, uint32_t(2)); }); });
return undefined;
}
// function 18632
Value w7101(const Call& c) { Globals& G = *now_; (void)c;     Value n3_47848 = c[0]; Value i_47849 = c[1]; 
(void)({ const Value t101850 = i_47849; put(G.number_616, n3_47848, t101850); t101850; });
return undefined;
}
// function 18838
Value w7125(const Call& c) { (void)c;   const Value s2_47932 = c.fn->held_()[0];  Value a2_47938 = c[0]; Value b_47939 = c[1]; 
return Value(({ double t102163 = std::fabs((num(get(a2_47938, NM(64), SITE(66578))) - num(s2_47932))); (t102163 - std::fabs((num(get(b_47939, NM(64), SITE(66579))) - num(s2_47932)))); }));
}
// warm3 18944
Value w7130(const Call& c) { (void)c;     Value n3_47949 = c[0]; 
return Value(!truthy(get(n3_47949, NM(307), SITE(66590))));
}
// cop 19072
Value w7135(const Call& c) { (void)c;     Value T4_47961 = c[0]; 
return made(SHAPE(1235), {element(element(get(get(T4_47961, NM(2547), SITE(66626)), NM(1375), SITE(66627)), 0.0), 0.0), get(get(T4_47961, NM(2547), SITE(66628)), NM(70), SITE(66629)), get(get(T4_47961, NM(2547), SITE(66630)), NM(26), SITE(66631)), Value(true), ({ const Value t102199 = ({ Value t102198 = made(SHAPE(1236), {TX(6189), TX(6190), TX(278), TX(6191), TX(6191), TX(6192), TX(6191)}); element(t102198, get(get(T4_47961, NM(2547), SITE(66632)), NM(70), SITE(66633))); }); truthy(t102199) ? t102199 : TX(6193); })});
}
// good 19137
Value w7145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47984 = c[0]; Value v_47985 = c[1]; Value here3_47986 = c[2]; Value k_47987 = c[3]; 
if (truthy(({ const Value t102290 = ({ const Value t102289 = ({ const Value t102288 = ({ const Value t102287 = get(here3_47986, NM(79), SITE(66717)); truthy(t102287) ? t102287 : get(here3_47986, NM(432), SITE(66718)); }); truthy(t102288) ? t102288 : Value(equal(get(here3_47986, NM(391), SITE(66719)), TX(40))); }); truthy(t102289) ? t102289 : Value(((!equal(k_47987, TX(301)) && !equal(k_47987, TX(303))) && equal(get(here3_47986, NM(391), SITE(66720)), TX(168)))); }); truthy(t102290) ? t102290 : Value(((equal(k_47987, TX(301)) || equal(k_47987, TX(303))) && !truthy(get(get(self, NM(809), SITE(66721)), NM(1053), SITE(66722))))); }))) {
return Value(false);
}
for (Walk t102291(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t102291.next();) { Value a2_47988 = t102291.now();
{
Value c2_47989 = ({ const Value t102292 = get(get(self, NM(809), SITE(66723)), NM(1180), SITE(66724)); ({ const Value t102293[] = {add(s2_47984, a2_47988)}; invoke(t102292, NM(6), SITE(66725), t102293, uint32_t(1)); }); });
if (truthy(({ const Value t102296 = ({ const Value t102294 = get(c2_47989, NM(79), SITE(66726)); truthy(t102294) ? t102294 : Value((equal(get(c2_47989, NM(391), SITE(66727)), TX(168)) && equal(k_47987, TX(305)))); }); truthy(t102296) ? t102296 : ({ const Value t102295 = get(c2_47989, NM(432), SITE(66728)); !truthy(t102295) ? t102295 : Value(equal(k_47987, TX(305))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// ahead 20419
Value w7277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_48683 = c[0]; Value t103996 = c[1]; if (t103996.undef()) t103996 = Value(1.0); Value secs_48684 = t103996; 
return Value((Jmax(110.0, (std::fabs(num(v_48683)) * 6.5)) * num(secs_48684)));
}
// function 20715
Value w7299(const Call& c) { (void)c;   const Value o_48828 = c.fn->held_()[0]; const Value a2_48833 = c.fn->held_()[1]; const Value z_48834 = c.fn->held_()[2]; const Value h4_48832 = c.fn->held_()[3];  Value e2_48841 = c[0]; 
return Value(((({ Value t104431 = get(get(e2_48841, NM(529), SITE(68952)), NM(96), SITE(68953)); !equal(t104431, get(o_48828, NM(96), SITE(68954))); }) && !(({ double t104432 = (Jmin(num(a2_48833), num(z_48834)) - num(h4_48832)); less(Value(t104432), add(get(e2_48841, NM(76), SITE(68955)), Value(0.05)), 1); }) || ({ Value t104433 = add(Value(Jmax(num(a2_48833), num(z_48834))), h4_48832); less(t104433, Value((num(get(e2_48841, NM(75), SITE(68956))) - 0.05)), 0); }))) && !(({ double t104434 = (num(a2_48833) - num(h4_48832)); less(Value(t104434), get(e2_48841, NM(76), SITE(68957)), 1); }) || ({ Value t104435 = add(a2_48833, h4_48832); less(t104435, get(e2_48841, NM(75), SITE(68958)), 0); }))));
}
// spray 22352
Value w7437(const Call& c) { Globals& G = *now_; (void)c;     Value t_49446 = c[0]; 
return made(SHAPE(597), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t106369[] = {Value((num(t_49446) * 2.0))}; call(G.sin2_708, undefined, t106369, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// balance 22397
Value w7467(const Call& c) { Globals& G = *now_; (void)c;     Value t_49480 = c[0]; 
return made(SHAPE(847), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t106427[] = {Value((num(t_49480) * 3.0))}; call(G.sin2_708, undefined, t106427, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t106428[] = {Value((num(t_49480) * 3.0))}; call(G.sin2_708, undefined, t106428, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t106429[] = {Value((num(t_49480) * 3.0))}; call(G.sin2_708, undefined, t106429, uint32_t(1)); })))), Value(0.88)});
}
// torque 22424
Value w7484(const Call& c) { Globals& G = *now_; (void)c;     Value t_49500 = c[0]; 
double u_49501 = (0.5 - (0.5 * num(({ const Value t106452[] = {Value((num(t_49500) * 3.0))}; call(G.cos2_709, undefined, t106452, uint32_t(1)); }))));
return made(SHAPE(1289), {Value(0.5), Value((0.2 + (0.1 * u_49501))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_49501)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// f3 23243
double f7495(Value v_49536) { 
return num(({ const Value t106525 = v_49536; ({ const Value t106526[] = {Value(4.0)}; invoke(t106525, NM(157), SITE(71143), t106526, uint32_t(1)); }); }));
}
// iguana 25892
Value w7533(const Call& c) { (void)c;      
return Value(0.24);
}
// oddPet 28555
Value w7759(const Call& c) { (void)c;     Value kind3_50552 = c[0]; Value t109393 = c[1]; if (t109393.undef()) t109393 = Value(object()); Value o_50553 = t109393; 
return Value(function(w7760, "", 1, {o_50553, kind3_50552}, 0));
}
// picnic 28587
Value w7762(const Call& c) { (void)c;     Value t109465 = c[0]; if (t109465.undef()) t109465 = Value(object()); Value o_50561 = t109465; 
return Value(function(w7763, "", 1, {o_50561}, 0));
}
// function 33111
static Sleeper g7842(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50788 = c[0]; 
Value a2_50789 = ({ const Value t110907 = S37_50788; ({ const Value t110908[] = {TX(674), TX(35)}; invoke(t110907, NM(900), SITE(74520), t110908, uint32_t(2)); }); }); Value b_50790 = ({ const Value t110909 = S37_50788; ({ const Value t110910[] = {TX(674), TX(32)}; invoke(t110909, NM(900), SITE(74521), t110910, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t110911 = S37_50788; ({ const Value t110912[] = {({ const Value t110913 = a2_50789; ({ const Value t110914[] = {Value((num(get(S37_50788, NM(0), SITE(74522))) - 0.5)), get(S37_50788, NM(88), SITE(74523)), made(SHAPE(240), {Value(function(w7843, "stop", 0, {}, 2))})}; invoke(t110913, NM(898), SITE(74524), t110914, uint32_t(3)); }); }), ({ const Value t110915 = b_50790; ({ const Value t110916[] = {add(get(S37_50788, NM(0), SITE(74525)), Value(0.5)), get(S37_50788, NM(88), SITE(74526))}; invoke(t110915, NM(898), SITE(74527), t110916, uint32_t(2)); }); })}; invoke(t110911, NM(240), SITE(74528), t110912, uint32_t(2)); }); })});
Value j_50791 = get(get(S37_50788, NM(919), SITE(74529)), NM(63), SITE(74530));
(void)(co_await Each{({ const Value t110917 = S37_50788; ({ const Value t110918[] = {({ const Value t110919 = a2_50789; ({ const Value t110920[] = {(equal(j_50791, TX(60)) ? TX(1015) : ({ const Value t110921 = S37_50788; ({ const Value t110922[] = {TX(1101), TX(1106), TX(949)}; invoke(t110921, NM(899), SITE(74531), t110922, uint32_t(3)); }); })), Value(2.0)}; invoke(t110919, NM(902), SITE(74532), t110920, uint32_t(2)); }); }), ({ const Value t110923 = b_50790; ({ const Value t110924[] = {(equal(j_50791, TX(60)) ? TX(1015) : TX(1101)), Value(2.0)}; invoke(t110923, NM(902), SITE(74533), t110924, uint32_t(2)); }); })}; invoke(t110917, NM(240), SITE(74534), t110918, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110925[] = {S37_50788, a2_50789, b_50790, ({ const Value t110926 = S37_50788; ({ const Value t110927[] = {Value(10.0), Value(26.0)}; invoke(t110926, NM(97), SITE(74535), t110927, uint32_t(2)); }); })}; call(G.chat_5579, undefined, t110925, uint32_t(4)); })});
(void)(co_await Each{({ const Value t110928 = S37_50788; ({ const Value t110929[] = {({ const Value t110930 = a2_50789; ({ const Value t110931[] = {TX(949), Value(1.4)}; invoke(t110930, NM(902), SITE(74536), t110931, uint32_t(2)); }); }), ({ const Value t110932 = b_50790; ({ const Value t110933[] = {TX(949), Value(1.4)}; invoke(t110932, NM(902), SITE(74537), t110933, uint32_t(2)); }); })}; invoke(t110928, NM(240), SITE(74538), t110929, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110934 = S37_50788; ({ const Value t110935[] = {({ const Value t110936 = a2_50789; ({ const Value t110937[] = {Value(1.0)}; invoke(t110936, NM(904), SITE(74539), t110937, uint32_t(1)); }); }), ({ const Value t110938 = b_50790; ({ const Value t110939[] = {Value((-1.0))}; invoke(t110938, NM(904), SITE(74540), t110939, uint32_t(1)); }); })}; invoke(t110934, NM(240), SITE(74541), t110935, uint32_t(2)); }); })});
co_return undefined;
}
Value w7842(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7842(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hat 35495
Value w8102(const Call& c) { Globals& G = *now_; (void)c;     Value K_51754 = c[0]; Value a2_51755 = c[1]; Value x_51756 = c[2]; Value y_51757 = c[3]; Value m3_51758 = c[4]; Value t_51759 = c[5]; Value line8_51760 = c[6]; 
Value P14_51761 = ({ const Value t113798[] = {K_51754, a2_51755, x_51756, y_51757, m3_51758, line8_51760}; call(G.pen2_1045, undefined, t113798, uint32_t(6)); });
(void)({ const Value t113799 = P14_51761; ({ const Value t113800[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t113801[] = {({ const Value t113802 = get(a2_51755, NM(131), SITE(76820)); truthy(t113802) ? t113802 : TX(352); })}; call(t_51759, undefined, t113801, uint32_t(1)); })}; invoke(t113799, NM(250), SITE(76821), t113800, uint32_t(2)); }); });
return undefined;
}
// pieces 37107
Value w8190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52336 = c[0]; 
Value out8_52337 = Value(array());
for (Walk t115195(({ const Value t115196 = get(self, NM(768), SITE(77883)); invoke(t115196, NM(1277), SITE(77884), nullptr, uint32_t(0)); })); t115195.next();) { Value g_52338 = t115195.now();
{
double X_52339 = ({ Value t115197 = get(g_52338, NM(64), SITE(77885)); (num(t115197) - G.SIGN_1073); });
if ((std::fabs((X_52339 - num(get(K_52336, NM(64), SITE(77886))))) < 80.0)) {
(void)({ const Value t115198 = out8_52337; ({ const Value t115199[] = {listed({Value(36.9), Value(function(w8191, "", 0, {K_52336, Value(X_52339), g_52338}, 2))})}; invoke(t115198, NM(5), SITE(77887), t115199, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t115200 = get(g_52338, NM(64), SITE(77888)); (num(t115200) - num(get(K_52336, NM(64), SITE(77889)))); })) > 90.0)) {
continue;
}
const Value t115201 = g_52338; needObject(t115201); Value T4_52340 = get(t115201, NM(968), SITE(77890));
for (Walk t115202(get(g_52338, NM(168), SITE(77891))); t115202.next();) { Value q2_52342 = t115202.now();
{
Value p_52343 = f1470(g_52338, q2_52342, K_52336);
if (truthy(p_52343)) {
(void)({ const Value t115203 = out8_52337; ({ const Value t115204[] = {listed({get(q2_52342, NM(88), SITE(77892)), Value(function(w8192, "", 0, {K_52336, p_52343, q2_52342}, 2))})}; invoke(t115203, NM(5), SITE(77893), t115204, uint32_t(1)); }); });
}
}
}
double up6_52341 = (truthy(get(g_52338, NM(1638), SITE(77897))) ? (1.0 - num(({ const Value t115205 = get(K_52336, NM(154), SITE(77894)); ({ const Value t115206[] = {({ const Value t115207[] = {Value(double(i32(num(get(g_52338, NM(64), SITE(77895)))) | i32(0.0))), Value(771.0)}; call(G.hash_29, undefined, t115207, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t115205, NM(81), SITE(77896), t115206, uint32_t(4)); }); }))) : 0.0);
if ((up6_52341 > 0.01)) {
{
Value m3_52344 = get(g_52338, NM(1638), SITE(77898));
(void)({ const Value t115208 = out8_52337; ({ const Value t115209[] = {listed({get(m3_52344, NM(88), SITE(77899)), Value(function(w8193, "", 0, {K_52336, Value(up6_52341), m3_52344}, 2))})}; invoke(t115208, NM(5), SITE(77900), t115209, uint32_t(1)); }); });
}
}
}
}
return out8_52337;
}
// num3 41288
Value w8257(const Call& c) { (void)c;     Value s2_52621 = c[0]; 
return ({ const Value t115736 = ({ const Value t115734 = s2_52621; ({ const Value t115735[] = {TX(25)}; invoke(t115734, NM(45), SITE(78161), t115735, uint32_t(1)); }); }); ({ const Value t115737[] = {global(NM(1024), SITE(78162))}; invoke(t115736, NM(41), SITE(78163), t115737, uint32_t(1)); }); });
}
// line8 43473
Value f8424(Value p_52942, Value wide4_52943, Value f3_52944, Value o_52945, Value out8_52909) { Globals& G = *now_; if (missing(o_52945)) o_52945 = Value(object()); 
if (less(lengthOf(p_52942, SITE(78589)), Value(1.0), 1)) {
{
Value a2_52946 = Value(1000000000000.0); Value b_52947 = Value((-1000000000000.0));
for (Walk t116433(p_52942); t116433.next();) { Value q2_52948 = t116433.now();
{
(void)(a2_52946 = ({ const Value t116434[] = {a2_52946, element(q2_52948, 0.0)}; call(G.min9_1187, undefined, t116434, uint32_t(2)); }));
(void)(b_52947 = ({ const Value t116435[] = {b_52947, element(q2_52948, 0.0)}; call(G.max9_1188, undefined, t116435, uint32_t(2)); }));
}
}
(void)({ const Value t116436 = out8_52909; ({ const Value t116437[] = {({ Obj* t116438 = object(8); t116438->put(NM(104), TX(501)); t116438->put(NM(584), p_52942); t116438->put(NM(30), wide4_52943); t116438->put(NM(166), (equal(Value(kindOf(f3_52944)), TX(1736)) ? listed({f3_52944, f3_52944, f3_52944}) : f3_52944)); t116438->put(NM(75), a2_52946); t116438->put(NM(76), b_52947); t116438->put(NM(447), Value(0.0)); copyInto(t116438, o_52945); Value{t116438}; })}; invoke(t116436, NM(5), SITE(78590), t116437, uint32_t(1)); }); });
}
}
return undefined;
}
Value w8424(const Call& c) { (void)c; const Value out8_52909 = c.fn->held_()[0]; return Value(f8424(c[0], c[1], c[2], c[3], out8_52909)); }
// bumps 43740
Value w8471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_53213 = c[0]; Value b_53214 = c[1]; 
Value out8_53215 = Value(array());
{ Box* j_53216 = box(({ const Value t116909[] = {Value((num(a2_53213) / G.CELL7_1181))}; call(G.floor4_1185, undefined, t116909, uint32_t(1)); }));
for (bool t116908 = false;; t116908 = true) { if (t116908) { j_53216 = box(j_53216->v); (j_53216->v = Value((num(j_53216->v) + 1.0)));
 } if (!less(Value(({ Value t116910 = j_53216->v; (num(t116910) * G.CELL7_1181); })), b_53214, 0)) break;
for (Walk t116911(({ const Value t116912 = self; ({ const Value t116913[] = {get(self, NM(777), SITE(78698)), j_53216->v, Value(function(w8472, "", 0, {Value(reinterpret_cast<uint64_t>(j_53216), 0), self}, 2)), Value(200.0)}; invoke(t116912, NM(619), SITE(78699), t116913, uint32_t(4)); }); })); t116911.next();) { Value s2_53224 = t116911.now();
if (((less(s2_53224, a2_53213, 3) && less(s2_53224, b_53214, 0)) && (!truthy(lengthOf(out8_53215, SITE(78700))) || ((num(s2_53224) - num(({ const Value t116914 = out8_53215; ({ const Value t116915[] = {Value((-1.0))}; invoke(t116914, NM(6), SITE(78701), t116915, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t116916 = out8_53215; ({ const Value t116917[] = {s2_53224}; invoke(t116916, NM(5), SITE(78702), t116917, uint32_t(1)); }); });
}
}
} }
return out8_53215;
}
// con 44270
Value w8515(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53612 = c[0]; Value seed2_53613 = c[1]; Value ph_53614 = c[2]; 
Value r_53615 = ({ const Value t117449[] = {seed2_53613, Value(22.0)}; call(G.dice3_1225, undefined, t117449, uint32_t(2)); }); Value a2_53616 = ({ const Value t117450[] = {Value((-0.13)), Value(0.13)}; call(r_53615, undefined, t117450, uint32_t(2)); }); Value w_53617 = ({ const Value t117451[] = {Value(0.05), Value(0.13)}; call(r_53615, undefined, t117451, uint32_t(2)); }); Value s2_53618 = ({ const Value t117452[] = {Value(0.0), Value(9.0)}; call(r_53615, undefined, t117452, uint32_t(2)); }); Value old3_53619 = ({ const Value t117453[] = {Value(0.3), Value(1.0)}; call(r_53615, undefined, t117453, uint32_t(2)); });
return Value(function(w8516, "", 2, {W8_53612, a2_53616, s2_53618, w_53617, ph_53614, old3_53619}, 2));
}
// when 46133
Value w8607(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54191 = c[0]; 
return ({ const Value t118993[] = {get(q2_54191, NM(103), SITE(80055)), Value(0.45), Value(0.9)}; call(G.ease_28, undefined, t118993, uint32_t(3)); });
}
// trampoline 46394
Value w8637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54313 = c[0]; Value e_54314 = c[1]; Value c2_54315 = c[2]; Value P14_54316 = c[3]; Value t_54317 = c[4]; 
(void)({ const Value t119385 = c2_54315; ({ const Value t119386[] = {Value(0.0), Value(1.8)}; invoke(t119385, NM(165), SITE(80378), t119386, uint32_t(2)); }); });
double a2_54318 = ({ double t119387 = ((-num(t_54317)) * 1.9); (t119387 * Jsign(num(get(e_54314, NM(2739), SITE(80379))))); }); double sq_54319 = (0.42 + (0.2 * std::sin(num(({ double t119388 = (num(t_54317) * 0.8); add(Value(t119388), get(e_54314, NM(1), SITE(80380))); })))));
(void)({ const Value t119389 = c2_54315; ({ const Value t119390[] = {Value(1.0), Value(1.0)}; invoke(t119389, NM(137), SITE(80381), t119390, uint32_t(2)); }); });
(void)({ const Value t119391 = c2_54315; ({ const Value t119392[] = {Value((0.15 * std::sin(num(t_54317))))}; invoke(t119391, NM(531), SITE(80382), t119392, uint32_t(1)); }); });
(void)({ const Value t119393 = c2_54315; invoke(t119393, NM(54), SITE(80383), nullptr, uint32_t(0)); });
(void)({ const Value t119394 = c2_54315; ({ const Value t119395[] = {Value(sq_54319), Value(1.0)}; invoke(t119394, NM(137), SITE(80384), t119395, uint32_t(2)); }); });
(void)({ const Value t119396 = c2_54315; invoke(t119396, NM(141), SITE(80385), nullptr, uint32_t(0)); });
(void)({ const Value t119397 = c2_54315; ({ const Value t119398[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU25_1310)}; invoke(t119397, NM(158), SITE(80386), t119398, uint32_t(5)); }); });
(void)({ const Value t119400 = ({ const Value t119399[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P14_54316, undefined, t119399, uint32_t(1)); }); set(c2_54315, NM(49), t119400, SITE(80387)); t119400; });
(void)({ const Value t119401 = c2_54315; const Value t119403 = get(t119401, NM(163), SITE(80388)); const double t119404 = (num(t119403) * 0.75); set(t119401, NM(163), Value(t119404), SITE(80389)); t119404; });
(void)({ const Value t119405 = c2_54315; invoke(t119405, NM(143), SITE(80390), nullptr, uint32_t(0)); });
(void)({ const Value t119406 = c2_54315; const Value t119408 = get(t119406, NM(163), SITE(80391)); const double t119409 = (num(t119408) / 0.75); set(t119406, NM(163), Value(t119409), SITE(80392)); t119409; });
(void)({ const Value t119411 = ({ const Value t119410[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_54316, undefined, t119410, uint32_t(1)); }); set(c2_54315, NM(140), t119411, SITE(80393)); t119411; });
(void)({ const double t119412 = 0.24; set(c2_54315, NM(144), Value(t119412), SITE(80394)); t119412; });
(void)({ const Value t119413 = c2_54315; invoke(t119413, NM(141), SITE(80395), nullptr, uint32_t(0)); });
(void)({ const Value t119414 = c2_54315; ({ const Value t119415[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU25_1310)}; invoke(t119414, NM(158), SITE(80396), t119415, uint32_t(5)); }); });
(void)({ const Value t119416 = c2_54315; invoke(t119416, NM(145), SITE(80397), nullptr, uint32_t(0)); });
(void)({ const Value t119417 = c2_54315; invoke(t119417, NM(61), SITE(80398), nullptr, uint32_t(0)); });
(void)({ const Value t119418 = get(K_54313, NM(205), SITE(80399)); set(c2_54315, NM(140), t119418, SITE(80400)); t119418; });
(void)({ const double t119419 = 0.06; set(c2_54315, NM(144), Value(t119419), SITE(80401)); t119419; });
(void)({ const Value t119420 = c2_54315; invoke(t119420, NM(141), SITE(80402), nullptr, uint32_t(0)); });
{ double i_54320 = 0.0;
for (; (i_54320 < 4.0); (i_54320 = (i_54320 + 1.0))) {
{
double b_54321 = (a2_54318 + (({ double t119422 = i_54320; (t119422 * G.TAU25_1310); }) / 4.0)); double X_54322 = ((std::cos(b_54321) * 1.75) * sq_54319); double Y_54323 = (std::sin(b_54321) * 1.75);
(void)({ const Value t119423 = c2_54315; ({ const Value t119424[] = {Value(X_54322), Value(Y_54323)}; invoke(t119423, NM(148), SITE(80403), t119424, uint32_t(2)); }); });
(void)({ const Value t119425 = c2_54315; ({ const Value t119426[] = {Value((X_54322 + 0.75)), Value((Y_54323 * 0.96))}; invoke(t119425, NM(147), SITE(80404), t119426, uint32_t(2)); }); });
}
} }
(void)({ const Value t119427 = c2_54315; invoke(t119427, NM(145), SITE(80405), nullptr, uint32_t(0)); });
return undefined;
}
// function 46708
Value w8660(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_54372 = c.fn->held_()[0]; const double side7_54390 = num(c.fn->held_()[1]); const Value st4_54380 = c.fn->held_()[2]; const Value time_54375 = c.fn->held_()[3]; const Value P14_54377 = c.fn->held_()[4]; const Value snow2_54388 = c.fn->held_()[5];   
(void)({ const Value t119860 = c2_54372; ({ const Value t119861[] = {Value(({ double t119863 = ((side7_54390 * 0.35) * num(({ const Value t119862[] = {st4_54380, Value(0.42), Value(0.55)}; call(G.ease_28, undefined, t119862, uint32_t(3)); }))); (t119863 * std::fabs(std::sin((num(time_54375) * 2.2)))); }))}; invoke(t119860, NM(531), SITE(80696), t119861, uint32_t(1)); }); });
(void)({ const Value t119864 = c2_54372; invoke(t119864, NM(141), SITE(80697), nullptr, uint32_t(0)); });
for (Walk t119865(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t119865.next();) { Value X_54414 = t119865.now();
{
(void)({ const Value t119866 = c2_54372; ({ const Value t119867[] = {X_54414, Value(0.0)}; invoke(t119866, NM(148), SITE(80698), t119867, uint32_t(2)); }); });
(void)({ const Value t119868 = c2_54372; ({ const Value t119869[] = {Value((num(X_54414) * 0.95)), Value(0.82)}; invoke(t119868, NM(147), SITE(80699), t119869, uint32_t(2)); }); });
}
}
(void)({ const Value t119870 = c2_54372; invoke(t119870, NM(145), SITE(80700), nullptr, uint32_t(0)); });
(void)({ const Value t119872 = ({ const Value t119871[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_54377, undefined, t119871, uint32_t(1)); }); set(c2_54372, NM(49), t119872, SITE(80701)); t119872; });
(void)({ const Value t119873 = c2_54372; invoke(t119873, NM(141), SITE(80702), nullptr, uint32_t(0)); });
(void)({ const Value t119874 = c2_54372; ({ const Value t119875[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU25_1310)}; invoke(t119874, NM(142), SITE(80703), t119875, uint32_t(7)); }); });
(void)({ const Value t119876 = c2_54372; invoke(t119876, NM(143), SITE(80704), nullptr, uint32_t(0)); });
(void)({ const Value t119877 = snow2_54388; set(c2_54372, NM(49), t119877, SITE(80705)); t119877; });
(void)({ const Value t119878 = c2_54372; invoke(t119878, NM(143), SITE(80706), nullptr, uint32_t(0)); });
(void)({ const Value t119879 = c2_54372; invoke(t119879, NM(145), SITE(80707), nullptr, uint32_t(0)); });
return undefined;
}
// xAt 47018
Value f8684(Value h4_54587, Value K_54555, Value q2_54556, Value time_54562, Value z_54564) { Globals& G = *now_; 
return ({ const Value t120413 = K_54555; ({ const Value t120414[] = {({ Value t120424 = ({ Value t120420 = ({ Value t120415 = get(q2_54556, NM(90), SITE(81184)); add(t120415, Value(((num(get(q2_54556, NM(1748), SITE(81185))) * num(h4_54587)) * 0.55))); }); add(t120420, Value(({ double t120419 = (22.0 * num(({ const Value t120416[] = {Value(7.0), Value(1.0), Value(({ double t120417 = (num(h4_54587) / 120.0); (t120417 + (num(time_54562) * 0.16)); }))}; call(G.noise_30, undefined, t120416, uint32_t(3)); }))); (t120419 * num(({ const Value t120418[] = {h4_54587, Value(0.0), Value(80.0)}; call(G.ease_28, undefined, t120418, uint32_t(3)); }))); }))); }); add(t120424, Value(({ double t120423 = (6.0 * std::sin(({ double t120421 = (num(h4_54587) / 38.0); (t120421 - (num(time_54562) * 1.3)); }))); (t120423 * num(({ const Value t120422[] = {h4_54587, Value(0.0), Value(40.0)}; call(G.ease_28, undefined, t120422, uint32_t(3)); }))); }))); }), z_54564}; invoke(t120413, NM(268), SITE(81186), t120414, uint32_t(2)); }); });
}
// pass 47109
Value w8694(const Call& c) { (void)c;     Value a2_54644 = c[0]; Value G15_54645 = c[1]; Value run9_54646 = c[2]; 
double p_54647 = (num(a2_54644) - (num(run9_54646) / num(G15_54645))); double j_54648 = std::floor(p_54647);
return listed({Value(((p_54647 - j_54648) * num(G15_54645))), Value(j_54648)});
}
// ink 48082
Value w8767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55521 = c[0]; Value lw_55522 = c[1]; 
if (!truthy(s2_55521)) {
return undefined;
}
Value x_55523 = get(self, NM(0), SITE(82530));
(void)({ const Value t122011 = (equal(s2_55521, Value(1.0)) ? G.INK3_1331 : s2_55521); set(x_55523, NM(140), t122011, SITE(82531)); t122011; });
(void)({ const Value t122014 = ({ const Value t122012 = self; ({ const Value t122013[] = {lw_55522}; invoke(t122012, NM(30), SITE(82532), t122013, uint32_t(1)); }); }); set(x_55523, NM(144), t122014, SITE(82533)); t122014; });
(void)({ const Value t122015 = x_55523; invoke(t122015, NM(145), SITE(82534), nullptr, uint32_t(0)); });
return undefined;
}
// hub 48243
Value w8791(const Call& c) { Globals& G = *now_; (void)c;     Value p_55643 = c[0]; Value t122169 = c[1]; if (t122169.undef()) t122169 = Value(object()); Value s2_55644 = t122169; 
if (truthy(get(s2_55644, NM(1053), SITE(82639)))) {
{
(void)({ const Value t122170 = p_55643; ({ const Value t122171[] = {Value(0.0), Value(0.0), Value(0.02), TX(6494), Value(0.8)}; invoke(t122170, NM(94), SITE(82640), t122171, uint32_t(5)); }); });
(void)({ const Value t122172 = p_55643; ({ const Value t122173[] = {Value(0.0), Value(0.0), Value(0.008), TX(204), Value(0.0)}; invoke(t122172, NM(94), SITE(82641), t122173, uint32_t(5)); }); });
(void)({ const Value t122174[] = {p_55643, Value(0.105), Value(0.1)}; call(G.caliper_1345, undefined, t122174, uint32_t(3)); });
return undefined;
}
}
Value R3_55645 = ({ const Value t122175 = get(s2_55644, NM(108), SITE(82642)); truthy(t122175) ? t122175 : Value(0.14); });
if (truthy(get(s2_55644, NM(1006), SITE(82643)))) {
{
(void)({ const Value t122176 = p_55643; ({ const Value t122177[] = {Value(0.0), Value(0.0), get(s2_55644, NM(1006), SITE(82644)), TX(1516), Value(0.0)}; invoke(t122176, NM(94), SITE(82645), t122177, uint32_t(5)); }); });
(void)({ const Value t122178 = get(p_55643, NM(0), SITE(82646)); invoke(t122178, NM(54), SITE(82647), nullptr, uint32_t(0)); });
(void)({ const Value t122179 = get(p_55643, NM(0), SITE(82648)); invoke(t122179, NM(141), SITE(82649), nullptr, uint32_t(0)); });
(void)({ const Value t122180 = get(p_55643, NM(0), SITE(82650)); ({ const Value t122181[] = {Value(0.0), Value(0.0), get(s2_55644, NM(1006), SITE(82651)), Value(0.0), Value(G.TAU27_1327)}; invoke(t122180, NM(158), SITE(82652), t122181, uint32_t(5)); }); });
(void)({ const Value t122182 = get(p_55643, NM(0), SITE(82653)); invoke(t122182, NM(262), SITE(82654), nullptr, uint32_t(0)); });
(void)({ const Value t122183 = p_55643; ({ const Value t122184[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_55644, NM(1006), SITE(82655))) * 1.05))})}), TX(6495), Value(0.045)}; invoke(t122183, NM(223), SITE(82656), t122184, uint32_t(3)); }); });
{ double n3_55646 = 0.0;
for (; (n3_55646 < 5.0); (n3_55646 = (n3_55646 + 1.0))) {
(void)({ const Value t122186 = p_55643; ({ const Value t122187[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_55646 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_55646 * 0.042)))})}), TX(3582), Value(0.017)}; invoke(t122186, NM(168), SITE(82657), t122187, uint32_t(3)); }); });
} }
(void)({ const Value t122188 = p_55643; ({ const Value t122189[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(6496), Value(0.035)}; invoke(t122188, NM(223), SITE(82658), t122189, uint32_t(3)); }); });
(void)({ const Value t122190 = get(p_55643, NM(0), SITE(82659)); invoke(t122190, NM(61), SITE(82660), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t122191 = p_55643; ({ const Value t122192[] = {Value(0.0), Value(0.0), Value(0.075), TX(1618)}; invoke(t122191, NM(94), SITE(82661), t122192, uint32_t(4)); }); });
if (!equal(get(s2_55644, NM(215), SITE(82662)), Value(0.0))) {
(void)({ const Value t122193 = p_55643; ({ const Value t122194[] = {Value(0.0), ({ const Value t122195 = get(s2_55644, NM(1430), SITE(82663)); truthy(t122195) ? t122195 : Value(0.0); }), Value(function(w8792, "", 1, {s2_55644, R3_55645}, 2))}; invoke(t122193, NM(410), SITE(82664), t122194, uint32_t(3)); }); });
}
(void)({ const Value t122196 = p_55643; ({ const Value t122197[] = {Value(0.0), Value(0.0), Value(0.034), TX(6496)}; invoke(t122196, NM(94), SITE(82665), t122197, uint32_t(4)); }); });
{ double n3_55650 = 0.0;
for (; (n3_55650 < 5.0); (n3_55650 = (n3_55650 + 1.0))) {
(void)({ const Value t122199 = p_55643; ({ const Value t122200[] = {Value((std::cos(((({ double t122201 = n3_55650; (t122201 * G.TAU27_1327); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t122202 = n3_55650; (t122202 * G.TAU27_1327); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(6494), Value(0.6)}; invoke(t122199, NM(94), SITE(82666), t122200, uint32_t(5)); }); });
} }
if (!equal(get(s2_55644, NM(1101), SITE(82667)), null)) {
{
Value u_55651 = ({ const Value t122203 = get(s2_55644, NM(1101), SITE(82668)); truthy(t122203) ? t122203 : Value(0.0); }); Value a2_55652 = ({ const Value t122204[] = {Value(0.0), Value(1.05), u_55651}; call(G.mix5_1329, undefined, t122204, uint32_t(3)); });
(void)({ const Value t122205 = p_55643; ({ const Value t122206[] = {Value(({ double t122207 = (((-std::cos(0.35)) * num(R3_55645)) * 0.78); (t122207 - (num(u_55651) * 0.02)); })), Value(({ double t122208 = ((std::sin(0.35) * num(R3_55645)) * 0.78); (t122208 + (num(u_55651) * 0.17)); })), Value(function(w8794, "", 1, {s2_55644}, 2)), add(Value(0.35), a2_55652)}; invoke(t122205, NM(410), SITE(82669), t122206, uint32_t(4)); }); });
if (less(u_55651, Value(0.5), 1)) {
(void)({ const Value t122209 = p_55643; ({ const Value t122210[] = {listed({listed({Value((((-std::cos(0.35)) * num(R3_55645)) * 0.78)), Value(((num(R3_55645) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t122211 = get(s2_55644, NM(1006), SITE(82670)); truthy(t122211) ? t122211 : Value(0.34); })) * 0.96))})}), TX(6494), Value(0.009)}; invoke(t122209, NM(168), SITE(82671), t122210, uint32_t(3)); }); });
}
}
}
return undefined;
}
// aero 49058
Value w8887(const Call& c) { (void)c;     Value p_55934 = c[0]; Value G15_55935 = c[1]; Value t123116 = c[2]; if (t123116.undef()) t123116 = Value(0.0); Value pitch_55936 = t123116; Value t123117 = c[3]; if (t123117.undef()) t123117 = Value(0.0); Value j_55937 = t123117; Value t123118 = c[4]; if (t123118.undef()) t123118 = Value(object()); Value o_55938 = t123118; 
return ({ const Value t123119 = p_55934; ({ const Value t123120[] = {Value(0.0), get(G15_55935, NM(108), SITE(83149)), Value(function(w8888, "", 1, {G15_55935, j_55937, o_55938}, 2)), pitch_55936}; invoke(t123119, NM(410), SITE(83150), t123120, uint32_t(4)); }); });
}
// firBig 51633
Value w9032(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56635 = c[0]; 
Value l_56636 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R3_56637 = Value(array()); double n3_56638 = (8.0 + double(i32((num(({ const Value t124532[] = {s2_56635, Value(1.0)}; call(G.hash_29, undefined, t124532, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_56639 = (0.17 + (0.06 * num(({ const Value t124533[] = {s2_56635, Value(2.0)}; call(G.hash_29, undefined, t124533, uint32_t(2)); }))));
(void)({ const Value t124534 = Value(array()); set(l_56636, NM(209), t124534, SITE(84121)); t124534; });
{ double i_56645 = 0.0;
for (; (i_56645 < n3_56638); (i_56645 = (i_56645 + 1.0))) {
{
const Value t124536 = listOf(f9033(i_56645, 3.0, n3_56638, w_56639, s2_56635)); Value q2_56646 = element(t124536, 0.0); Value y_56647 = element(t124536, 1.0); double g_56648 = (0.93 / n3_56638);
(void)({ const Value t124537 = l_56636; ({ const Value t124538[] = {listed({Value(((-num(q2_56646)) * 0.9)), add(y_56647, Value(0.012))}), listed({Value((-num(q2_56646))), Value((num(y_56647) - 0.006))}), listed({Value(((-num(q2_56646)) * 0.62)), add(y_56647, Value((g_56648 * 0.34)))}), listed({Value(((-num(q2_56646)) * 0.44)), add(y_56647, Value((g_56648 * 0.62)))})}; invoke(t124537, NM(5), SITE(84122), t124538, uint32_t(4)); }); });
if (truthy(i_56645)) {
(void)({ const Value t124539 = get(l_56636, NM(209), SITE(84123)); ({ const Value t124540[] = {listed({listed({Value(((-num(q2_56646)) * 0.98)), add(y_56647, Value(0.002))}), listed({Value(((-num(q2_56646)) * 0.6)), add(y_56647, Value((g_56648 * 0.36)))}), listed({Value(((-num(q2_56646)) * 0.12)), add(y_56647, Value((g_56648 * 0.5)))}), listed({Value(((-num(q2_56646)) * 0.3)), add(y_56647, Value((g_56648 * 0.16)))})})}; invoke(t124539, NM(5), SITE(84124), t124540, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t124541 = l_56636; ({ const Value t124542[] = {listed({Value(0.0), Value(1.0)})}; invoke(t124541, NM(5), SITE(84125), t124542, uint32_t(1)); }); });
{ double i_56649 = (n3_56638 - 1.0);
for (; (i_56649 >= 0.0); (i_56649 = (i_56649 - 1.0))) {
{
const Value t124544 = listOf(f9033(i_56649, 4.0, n3_56638, w_56639, s2_56635)); Value q2_56650 = element(t124544, 0.0); Value y_56651 = element(t124544, 1.0); double g_56652 = (0.93 / n3_56638);
(void)({ const Value t124545 = l_56636; ({ const Value t124546[] = {listed({Value((num(q2_56650) * 0.44)), add(y_56651, Value((g_56652 * 0.62)))}), listed({Value((num(q2_56650) * 0.62)), add(y_56651, Value((g_56652 * 0.34)))}), listed({q2_56650, Value((num(y_56651) - 0.006))}), listed({Value((num(q2_56650) * 0.9)), add(y_56651, Value(0.012))})}; invoke(t124545, NM(5), SITE(84126), t124546, uint32_t(4)); }); });
if (truthy(i_56649)) {
(void)({ const Value t124547 = get(l_56636, NM(209), SITE(84127)); ({ const Value t124548[] = {listed({listed({Value((num(q2_56650) * 0.98)), add(y_56651, Value(0.002))}), listed({Value((num(q2_56650) * 0.6)), add(y_56651, Value((g_56652 * 0.36)))}), listed({Value((num(q2_56650) * 0.06)), add(y_56651, Value((g_56652 * 0.5)))}), listed({Value((num(q2_56650) * 0.34)), add(y_56651, Value((g_56652 * 0.16)))})})}; invoke(t124547, NM(5), SITE(84128), t124548, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t124549 = l_56636; ({ const Value t124550[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t124549, NM(5), SITE(84129), t124550, uint32_t(2)); }); });
(void)({ const Value t124551 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_56636, NM(195), t124551, SITE(84130)); t124551; });
(void)({ R3_56637; undefined; });
return l_56636;
}
// pine 51682
Value w9038(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56673 = c[0]; 
double b_56674 = (0.06 * (num(({ const Value t124589[] = {s2_56673, Value(1.0)}; call(G.hash_29, undefined, t124589, uint32_t(2)); })) - 0.3)); Value l_56675 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_56674)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_56674)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t124590 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_56674)), Value(0.66)}), listed({Value((0.018 + b_56674)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_56675, NM(195), t124590, SITE(84143)); t124590; });
return l_56675;
}
// function 56606
Value w9122(const Call& c) { (void)c;     Value __57265 = c[0]; Value e_57266 = c[1]; 
return listed({Value(((-134.0) + (num(e_57266) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_57266)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// out3 56845
Value w9145(const Call& c) { (void)c;     Value K_57408 = c[0]; 
return Value((less(get(get(K_57408, NM(102), SITE(85253)), NM(83), SITE(85254)), Value(0.3), 0) && less(get(get(K_57408, NM(154), SITE(85255)), NM(328), SITE(85256)), Value((-14.0)), 1)));
}
// vineyards 57244
Value w9200(const Call& c) { Globals& G = *now_; (void)c;     Value X_57650 = c[0]; Value z_57651 = c[1]; Value base9_57652 = c[2]; Value k_57653 = c[3]; Value sd_57654 = c[4]; Value w_57655 = c[5]; 
Value V3_57656 = get(G.LEVEL3_1656, NM(2798), SITE(85629)); Value B12_57657 = ({ const Value t127109[] = {w_57655, X_57650}; call(G.far2_358, undefined, t127109, uint32_t(2)); }); Value R3_57658 = ({ const Value t127110[] = {sd_57654, add(Value(1430.0), k_57653), Value((num(X_57650) / ((num(z_57651) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t127110, uint32_t(3)); }); Value q2_57659 = ({ const Value t127111[] = {sd_57654, add(Value(1440.0), k_57653), Value((num(X_57650) / ((num(z_57651) * 0.16) + 60.0)))}; call(G.noise_30, undefined, t127111, uint32_t(3)); });
if (less(z_57651, Value(62.0), 0)) {
return Value(({ double t127113 = ({ Value t127112 = add(V3_57656, Value(2.0)); Jmax(num(t127112), (num(base9_57652) - 3.0)); }); (t127113 + (0.4 * num(q2_57659))); }));
}
if (less(z_57651, Value(80.0), 0)) {
return Value(({ double t127115 = ({ Value t127114 = add(V3_57656, Value(1.6)); Jmax(num(t127114), (num(base9_57652) - 5.0)); }); (t127115 + (0.4 * num(q2_57659))); }));
}
if (less(z_57651, B12_57657, 0)) {
return Value((num(V3_57656) - 3.0));
}
double d_57660 = (num(z_57651) - Jmax(80.0, num(B12_57657)));
return ({ Value t127117 = ({ Value t127116 = add(V3_57656, Value(4.0)); add(t127116, Value(((1.0 - std::exp(((-d_57660) / 900.0))) * (205.0 + (60.0 * num(R3_57658)))))); }); add(t127117, Value(((1.4 + (num(z_57651) * 0.008)) * num(q2_57659)))); });
}
// summitcross 58185
Value w9305(const Call& c) { Globals& G = *now_; (void)c;     Value K_58099 = c[0]; Value q2_58100 = c[1]; Value T4_58101 = c[2]; 
Value P14_58102 = f92(K_58099, T4_58101, undefined);
(void)({ const Value t127953 = P14_58102; ({ const Value t127954[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t127953, NM(211), SITE(86172), t127954, uint32_t(2)); }); });
(void)({ const Value t127955 = P14_58102; ({ const Value t127956[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t127955, NM(212), SITE(86173), t127956, uint32_t(5)); }); });
(void)({ const Value t127957 = P14_58102; ({ const Value t127958[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t127957, NM(212), SITE(86174), t127958, uint32_t(5)); }); });
(void)({ const Value t127959 = P14_58102; ({ const Value t127960[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t127959, NM(212), SITE(86175), t127960, uint32_t(5)); }); });
if (truthy(({ const Value t127961[] = {K_58099}; call(G.out4_1694, undefined, t127961, uint32_t(1)); }))) {
{
(void)({ const Value t127962[] = {K_58099, q2_58100, Value((-2.3)), made(SHAPE(1164), {TX(856), TX(1960), Value(1.0), TX(62)})}; call(G.one3_1697, undefined, t127962, uint32_t(4)); });
(void)({ const Value t127963[] = {K_58099, q2_58100, Value(2.6), made(SHAPE(1510), {Value((-1.0)), TX(949), TX(62)}), Value(1.0)}; call(G.one3_1697, undefined, t127963, uint32_t(5)); });
}
}
return undefined;
}
// saguaro 58952
Value w9387(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t128649[] = {Value(8.0), G.saguaro_1740}; call(G.set3_1735, undefined, t128649, uint32_t(2)); });
}
// diner 59408
Value w9407(const Call& c) { Globals& G = *now_; (void)c;     Value K_58517 = c[0]; Value i_58518 = c[1]; Value T4_58519 = c[2]; 
const Value t128787 = T4_58519; needObject(t128787); Value r_58520 = get(t128787, NM(108), SITE(86640)); Value P14_58521 = ({ const Value t128788[] = {K_58517, get(T4_58519, NM(90), SITE(86641)), add(get(T4_58519, NM(33), SITE(86642)), Value(1.0)), get(T4_58519, NM(200), SITE(86643)), get(T4_58519, NM(204), SITE(86644))}; call(G.pen4_1730, undefined, t128788, uint32_t(5)); }); Value mat5_58522 = ({ const Value t128789[] = {K_58517}; call(G.near5_1728, undefined, t128789, uint32_t(1)); }); Value steel_58523 = ({ const Value t128790[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_58522, undefined, t128790, uint32_t(1)); }); Value red_58524 = ({ const Value t128791[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_58522, undefined, t128791, uint32_t(1)); }); const Value t128792 = K_58517; needObject(t128792); Value c2_58525 = get(t128792, NM(110), SITE(86645)); Value L2_58526 = get(t128792, NM(154), SITE(86646));
(void)({ const double t128793 = 0.9; set(c2_58525, NM(144), Value(t128793), SITE(86647)); t128793; });
(void)({ const Value t128794 = P14_58521; ({ const Value t128795[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t128796[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_58522, undefined, t128796, uint32_t(1)); })}; invoke(t128794, NM(212), SITE(86648), t128795, uint32_t(5)); }); });
(void)({ const Value t128797 = P14_58521; ({ const Value t128798[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_58523}; invoke(t128797, NM(211), SITE(86649), t128798, uint32_t(2)); }); });
for (Walk t128799(listed({Value(0.95), Value(3.15)})); t128799.next();) { Value b_58529 = t128799.now();
(void)({ const Value t128800 = P14_58521; ({ const Value t128801[] = {Value((-9.8)), b_58529, Value(19.6), Value(0.16), red_58524, Value(false)}; invoke(t128800, NM(212), SITE(86650), t128801, uint32_t(6)); }); });
}
if (less(get(T4_58519, NM(200), SITE(86651)), Value(3.0), 1)) {
(void)({ const Value t128802 = P14_58521; ({ const Value t128803[] = {({ const Value t128804 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t128805[] = {Value(function(w9408, "", 1, {}, 2))}; invoke(t128804, NM(41), SITE(86652), t128805, uint32_t(1)); }); }), ({ const Value t128806 = K_58517; ({ const Value t128807[] = {G.BLACK8_1725, Value(0.22)}; invoke(t128806, NM(198), SITE(86653), t128807, uint32_t(2)); }); }), Value(0.7)}; invoke(t128802, NM(213), SITE(86654), t128803, uint32_t(3)); }); });
}
Value gl_58527 = ({ const Value t128808 = K_58517; ({ const Value t128809[] = {({ const Value t128810 = K_58517; ({ const Value t128811[] = {({ const Value t128812 = L2_58526; ({ const Value t128813[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t128812, NM(237), SITE(86655), t128813, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L2_58526, NM(189), SITE(86656)))))}; invoke(t128810, NM(199), SITE(86657), t128811, uint32_t(3)); }); })}; invoke(t128808, NM(198), SITE(86658), t128809, uint32_t(1)); }); });
{ double e_58531 = 0.0;
for (; (e_58531 < 8.0); (e_58531 = (e_58531 + 1.0))) {
if (!(e_58531 == 4.0)) {
{
(void)({ const Value t128815 = P14_58521; ({ const Value t128816[] = {Value(((-9.2) + (e_58531 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_58527}; invoke(t128815, NM(212), SITE(86659), t128816, uint32_t(5)); }); });
if (less(({ const Value t128817[] = {Value((20.0 + e_58531))}; call(r_58520, undefined, t128817, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t128820 = ({ const Value t128818 = K_58517; ({ const Value t128819[] = {G.BLACK8_1725, Value(0.55)}; invoke(t128818, NM(198), SITE(86660), t128819, uint32_t(2)); }); }); set(c2_58525, NM(49), t128820, SITE(86661)); t128820; });
(void)({ const Value t128821 = P14_58521; ({ const Value t128822[] = {Value(((-8.2) + (e_58531 * 2.32))), Value(2.32), Value(0.17), get(c2_58525, NM(49), SITE(86662))}; invoke(t128821, NM(215), SITE(86663), t128822, uint32_t(4)); }); });
(void)({ const Value t128823 = P14_58521; ({ const Value t128824[] = {Value(((-8.44) + (e_58531 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_58525, NM(49), SITE(86664)), Value(false)}; invoke(t128823, NM(212), SITE(86665), t128824, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t128825 = P14_58521; ({ const Value t128826[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_58524}; invoke(t128825, NM(212), SITE(86666), t128826, uint32_t(5)); }); });
(void)({ const Value t128827 = P14_58521; ({ const Value t128828[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_58527}; invoke(t128827, NM(212), SITE(86667), t128828, uint32_t(5)); }); });
(void)({ const Value t128829 = P14_58521; ({ const Value t128830[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t128831[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_58522, undefined, t128831, uint32_t(1)); })}; invoke(t128829, NM(212), SITE(86668), t128830, uint32_t(5)); }); });
Value on13_58528 = ({ const Value t128832[] = {K_58517, get(i_58518, NM(86), SITE(86669))}; call(G.flick_1734, undefined, t128832, uint32_t(2)); });
(void)({ const Value t128833 = P14_58521; ({ const Value t128834[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t128833, NM(213), SITE(86670), t128834, uint32_t(1)); }); });
(void)({ const Value t128835[] = {K_58517, ({ const Value t128836 = P14_58521; ({ const Value t128837[] = {Value(0.0)}; invoke(t128836, NM(90), SITE(86671), t128837, uint32_t(1)); }); }), ({ const Value t128838 = P14_58521; ({ const Value t128839[] = {Value(5.6)}; invoke(t128838, NM(207), SITE(86672), t128839, uint32_t(1)); }); }), Value((9.0 * num(get(T4_58519, NM(200), SITE(86673))))), get(G.NEON2_1727, NM(1079), SITE(86674)), Value(((0.36 * num(get(L2_58526, NM(189), SITE(86675)))) * num(on13_58528)))}; call(G.glow_1731, undefined, t128835, uint32_t(6)); });
(void)({ const Value t128840 = P14_58521; ({ const Value t128841[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t128842[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_58522, undefined, t128842, uint32_t(1)); })}; invoke(t128840, NM(211), SITE(86676), t128841, uint32_t(2)); }); });
(void)({ const Value t128843[] = {K_58517, P14_58521, TX(6927), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_1727, NM(1079), SITE(86677)), on13_58528}; call(G.neonText_1733, undefined, t128843, uint32_t(8)); });
(void)({ const Value t128844[] = {K_58517, P14_58521, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_1727, NM(1516), SITE(86678)), Value(1.0)}; call(G.tube3_1732, undefined, t128844, uint32_t(5)); });
(void)({ const Value t128845[] = {K_58517, P14_58521, (less(({ const Value t128846[] = {Value(3.0)}; call(r_58520, undefined, t128846, uint32_t(1)); }), Value(0.5), 0) ? TX(6928) : TX(6929)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_1727, NM(876), SITE(86679))}; call(G.neonText_1733, undefined, t128845, uint32_t(7)); });
(void)({ const Value t128847 = P14_58521; ({ const Value t128848[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t128847, NM(213), SITE(86680), t128848, uint32_t(1)); }); });
if (less(get(L2_58526, NM(189), SITE(86681)), Value(0.01), 1)) {
{
(void)({ const Value t128851 = ({ const Value t128849 = K_58517; ({ const Value t128850[] = {G.WARM8_1724, Value((0.12 * num(get(L2_58526, NM(189), SITE(86682)))))}; invoke(t128849, NM(198), SITE(86683), t128850, uint32_t(2)); }); }); set(c2_58525, NM(49), t128851, SITE(86684)); t128851; });
(void)({ const Value t128852 = c2_58525; ({ const Value t128853[] = {({ const Value t128854 = P14_58521; ({ const Value t128855[] = {Value((-10.0))}; invoke(t128854, NM(90), SITE(86685), t128855, uint32_t(1)); }); }), ({ const Value t128856 = P14_58521; ({ const Value t128857[] = {Value(0.0)}; invoke(t128856, NM(207), SITE(86686), t128857, uint32_t(1)); }); }), Value((20.0 * num(get(T4_58519, NM(200), SITE(86687))))), Value((1.6 * num(get(T4_58519, NM(200), SITE(86688)))))}; invoke(t128852, NM(243), SITE(86689), t128853, uint32_t(4)); }); });
}
}
(void)({ const Value t128858[] = {K_58517, i_58518, Value((num(get(i_58518, NM(88), SITE(86690))) - 5.0)), ({ const Value t128859 = listed({listed({Value((-13.0)), TX(1274), TX(6930), Value(1.0)}), listed({Value(15.5), TX(1278), TX(6931), Value((-1.0))}), listed({Value(17.6), TX(1278), TX(6932), Value((-1.0))})}); ({ const Value t128860[] = {Value(function(w9409, "", 2, {r_58520}, 2))}; invoke(t128859, NM(4), SITE(86691), t128860, uint32_t(1)); }); })}; call(G.cars_1761, undefined, t128858, uint32_t(4)); });
(void)({ const Value t128861[] = {K_58517, Value((1.0 - num(({ const Value t128862[] = {K_58517, ({ const Value t128863[] = {Value(62.0)}; call(r_58520, undefined, t128863, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__1762, undefined, t128862, uint32_t(4)); })))), Value(function(w9410, "", 0, {K_58517, i_58518}, 2))}; call(G.shown_1763, undefined, t128861, uint32_t(3)); });
return undefined;
}
// function 59854
Value w9437(const Call& c) { (void)c;   const Value K_58754 = c.fn->held_()[0]; const Value i_58755 = c.fn->held_()[1]; Box* e_58766 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_58757 = c.fn->held_()[3];   
return ({ const Value t129832 = K_58754; ({ const Value t129833[] = {TX(1225), Value(({ double t129836 = ({ double t129834 = (num(get(i_58755, NM(64), SITE(87263))) - 26.0); (t129834 + (num(e_58766->v) * 3.0)); }); (t129836 + (1.4 * std::sin(num(({ double t129835 = (num(get(K_58754, NM(105), SITE(87264))) * 0.07); add(Value(t129835), e_58766->v); }))))); })), Value(({ double t129837 = (num(get(i_58755, NM(88), SITE(87265))) - 2.0); (t129837 + double(i32(num(e_58766->v)) & i32(1.0))); })), made(SHAPE(1525), {Value((less(({ const Value t129838[] = {add(Value(20.0), e_58766->v)}; call(r_58757, undefined, t129838, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(6942), TX(6943), get(K_58754, NM(105), SITE(87266))})}; invoke(t129832, NM(926), SITE(87267), t129833, uint32_t(4)); }); });
}
// flat2 60544
Value w9521(const Call& c) { (void)c;     Value r_59212 = c[0]; Value rough_59213 = c[1]; 
return Value(function(w9522, "", 5, {rough_59213, r_59212}, 2));
}
// mesa2 60549
Value w9523(const Call& c) { Globals& G = *now_; (void)c;     Value sd_59220 = c[0]; Value X_59221 = c[1]; Value z_59222 = c[2]; 
return ({ const Value t131045[] = {({ Value t131048 = ({ const Value t131046[] = {sd_59220, Value((1760.0 + double(i32((num(z_59222) / 700.0)) | i32(0.0)))), Value((num(X_59221) / ((num(z_59222) * 0.55) + 300.0)))}; call(G.noise_30, undefined, t131046, uint32_t(3)); }); add(t131048, Value((0.1 * num(({ const Value t131047[] = {sd_59220, Value(1761.0), Value((num(X_59221) / ((num(z_59222) * 0.07) + 40.0)))}; call(G.noise_30, undefined, t131047, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_28, undefined, t131045, uint32_t(3)); });
}
// slotgate 62683
Value w9681(const Call& c) { Globals& G = *now_; (void)c;     Value K_59871 = c[0]; Value i_59872 = c[1]; Value T4_59873 = c[2]; 
Value P14_59874 = ({ const Value t132182[] = {K_59871, T4_59873, made(SHAPE(177), {Value((less(({ const Value t132183 = T4_59873; ({ const Value t132184[] = {Value(1.0)}; invoke(t132183, NM(108), SITE(88731), t132184, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t132182, uint32_t(3)); }); Value s2_59875 = get(i_59872, NM(86), SITE(88732)); Value top2_59876 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_59877 = 0.0;
for (; (e_59877 <= 26.0); (e_59877 = (e_59877 + 1.0))) {
{
double u_59878 = (e_59877 / 26.0);
(void)({ const Value t132186 = top2_59876; ({ const Value t132187[] = {listed({Value(((-62.0) + (124.0 * u_59878))), Value(({ double t132194 = ({ double t132192 = ({ double t132190 = ({ double t132188 = (11.0 + (3.0 * std::sin(num(add(Value((u_59878 * 7.0)), s2_59875))))); (t132188 + (2.4 * std::sin(((u_59878 * 17.0) + (num(s2_59875) * 2.0))))); }); (t132190 * num(({ const Value t132189[] = {Value(u_59878), Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t132189, uint32_t(3)); }))); }); (t132192 * (1.0 - num(({ const Value t132191[] = {Value(u_59878), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t132191, uint32_t(3)); })))); }); (t132194 + (1.1 * num(({ const Value t132193[] = {s2_59875, Value(e_59877)}; call(G.hash_29, undefined, t132193, uint32_t(2)); })))); }))})}; invoke(t132186, NM(5), SITE(88733), t132187, uint32_t(1)); }); });
}
} }
(void)({ const Value t132195 = top2_59876; ({ const Value t132196[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t132195, NM(5), SITE(88734), t132196, uint32_t(1)); }); });
(void)({ const Value t132197[] = {K_59871, P14_59874, top2_59876, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_1891, undefined, t132197, uint32_t(6)); });
(void)({ const Value t132198 = get(K_59871, NM(110), SITE(88735)); invoke(t132198, NM(54), SITE(88736), nullptr, uint32_t(0)); });
(void)({ const Value t132199 = P14_59874; ({ const Value t132200[] = {({ const Value t132201 = top2_59876; ({ const Value t132202[] = {Value(function(w9682, "", 1, {}, 2))}; invoke(t132201, NM(41), SITE(88737), t132202, uint32_t(1)); }); })}; invoke(t132199, NM(210), SITE(88738), t132200, uint32_t(1)); }); });
(void)({ const Value t132203 = get(K_59871, NM(110), SITE(88739)); invoke(t132203, NM(262), SITE(88740), nullptr, uint32_t(0)); });
(void)({ const Value t132204 = P14_59874; ({ const Value t132205[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t132204, NM(211), SITE(88741), t132205, uint32_t(3)); }); });
(void)({ const Value t132206 = P14_59874; ({ const Value t132207[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t132208 = K_59871; ({ const Value t132209[] = {({ const Value t132210 = get(K_59871, NM(154), SITE(88742)); ({ const Value t132211[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t132210, NM(237), SITE(88743), t132211, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K_59871, NM(154), SITE(88744)), NM(231), SITE(88745))))))}; invoke(t132208, NM(198), SITE(88746), t132209, uint32_t(2)); }); }), Value(false)}; invoke(t132206, NM(211), SITE(88747), t132207, uint32_t(3)); }); });
(void)({ const Value t132212 = get(K_59871, NM(110), SITE(88748)); invoke(t132212, NM(61), SITE(88749), nullptr, uint32_t(0)); });
(void)({ const Value t132213[] = {K_59871, i_59872, Value((num(get(i_59872, NM(88), SITE(88750))) - 1.0)), listed({listed({Value((-17.0)), TX(1274), TX(7025)}), listed({Value((-24.0)), TX(1274), TX(7025)}), listed({Value(16.0), TX(6088), TX(7267)})})}; call(G.cars2_1886, undefined, t132213, uint32_t(4)); });
(void)({ const Value t132214[] = {K_59871, i_59872, Value((num(get(i_59872, NM(88), SITE(88751))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(204), {TX(614), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1546), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(181), {Value(1.0), TX(62)})}), listed({Value(2.6), made(SHAPE(1545), {TX(949), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(177), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1547), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_1885, undefined, t132214, uint32_t(4)); });
(void)({ const Value t132215 = P14_59874; ({ const Value t132216[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t132215, NM(212), SITE(88752), t132216, uint32_t(5)); }); });
(void)({ const Value t132217 = P14_59874; ({ const Value t132218[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t132217, NM(212), SITE(88753), t132218, uint32_t(5)); }); });
(void)({ const Value t132219 = P14_59874; ({ const Value t132220[] = {TX(7268), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t132219, NM(60), SITE(88754), t132220, uint32_t(4)); }); });
return undefined;
}
// shore3 63838
Value w9786(const Call& c) { (void)c;     Value K_60542 = c[0]; Value X_60543 = c[1]; Value T4_60544 = c[2]; Value P14_60545 = c[3]; 
Value R3_60546 = ({ const Value t134209 = get(({ Value t134207 = get(K_60542, NM(351), SITE(89963)); element(t134207, get(K_60542, NM(352), SITE(89964))); }), NM(400), SITE(89965)); truthy(t134209) ? t134209 : get(({ Value t134208 = get(K_60542, NM(351), SITE(89966)); element(t134208, get(K_60542, NM(354), SITE(89967))); }), NM(400), SITE(89968)); });
double low9_60547 = 1000000000.0;
if (truthy(R3_60546)) {
{ double z_60548 = 40.0;
for (; (z_60548 < 260.0); (void)(z_60548 = (z_60548 + 6.0))) {
{
Value h4_60549 = ({ const Value t134211 = get(K_60542, NM(63), SITE(89969)); ({ const Value t134212[] = {X_60543, Value(z_60548)}; invoke(t134211, NM(6), SITE(89970), t134212, uint32_t(2)); }); });
if (less(h4_60549, get(R3_60546, NM(401), SITE(89971)), 1)) {
(void)(low9_60547 = ({ double t134215 = low9_60547; Jmin(t134215, num(({ const Value t134213 = K_60542; ({ const Value t134214[] = {h4_60549, Value(z_60548)}; invoke(t134213, NM(269), SITE(89972), t134214, uint32_t(2)); }); }))); }));
} else {
if (({ Value t134218 = ({ const Value t134216 = K_60542; ({ const Value t134217[] = {get(R3_60546, NM(401), SITE(89973)), Value(z_60548)}; invoke(t134216, NM(269), SITE(89974), t134217, uint32_t(2)); }); }); less(t134218, Value((low9_60547 - 5.0)), 0); })) {
return listed({Value(({ double t134222 = ({ Value t134221 = ({ const Value t134219 = K_60542; ({ const Value t134220[] = {X_60543, Value(z_60548)}; invoke(t134219, NM(268), SITE(89975), t134220, uint32_t(2)); }); }); (num(t134221) - num(get(T4_60544, NM(0), SITE(89976)))); }); (t134222 / num(get(T4_60544, NM(200), SITE(89977)))); })), Value(({ double t134226 = ({ Value t134225 = get(T4_60544, NM(33), SITE(89978)); (num(t134225) - num(({ const Value t134223 = K_60542; ({ const Value t134224[] = {get(R3_60546, NM(401), SITE(89979)), Value(z_60548)}; invoke(t134223, NM(269), SITE(89980), t134224, uint32_t(2)); }); }))); }); (t134226 / num(get(T4_60544, NM(200), SITE(89981)))); }))});
}
}
}
} }
}
return null;
}
// aspencarving 64519
Value w9871(const Call& c) { Globals& G = *now_; (void)c;     Value K_60997 = c[0]; Value q2_60998 = c[1]; Value T4_60999 = c[2]; 
Value P14_61000 = f92(K_60997, T4_60999, undefined); double q0_61001 = std::fabs(num(get(q2_60998, NM(92), SITE(90653)))); Value S37_61002 = get(get(K_60997, NM(247), SITE(90654)), NM(1499), SITE(90655)); Value leafy_61003 = ({ const Value t135251 = K_60997; ({ const Value t135252[] = {({ const Value t135253 = K_60997; ({ const Value t135254[] = {({ const Value t135255 = K_60997; ({ const Value t135256[] = {get(q2_60998, NM(88), SITE(90656)), ({ const Value t135257 = K_60997; ({ const Value t135258[] = {({ const Value t135259 = get(K_60997, NM(154), SITE(90657)); ({ const Value t135260[] = {get(({ Value t135262 = G.leaf2_1805; f2378(t135262, ({ const Value t135261[] = {K_60997}; call(G.doyOf_283, undefined, t135261, uint32_t(1)); })); }), NM(1499), SITE(90658))}; invoke(t135259, NM(237), SITE(90659), t135260, uint32_t(1)); }); }), Value(0.45)}; invoke(t135257, NM(253), SITE(90660), t135258, uint32_t(2)); }); })}; invoke(t135255, NM(256), SITE(90661), t135256, uint32_t(2)); }); }), get(get(K_60997, NM(154), SITE(90662)), NM(63), SITE(90663)), Value((0.5 * (1.0 - num(get(get(K_60997, NM(154), SITE(90664)), NM(231), SITE(90665))))))}; invoke(t135253, NM(199), SITE(90666), t135254, uint32_t(3)); }); })}; invoke(t135251, NM(198), SITE(90667), t135252, uint32_t(1)); }); });
for (Walk t135263(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t135263.next();) { const Value t135264 = listOf(t135263.now()); Value a2_61004 = element(t135264, 0.0); Value w_61005 = element(t135264, 1.0); Value h4_61006 = element(t135264, 2.0); Value j_61007 = element(t135264, 3.0);
{
(void)({ const Value t135265 = get(K_60997, NM(110), SITE(90668)); invoke(t135265, NM(141), SITE(90669), nullptr, uint32_t(0)); });
(void)({ const Value t135266 = K_60997; ({ const Value t135267[] = {get(K_60997, NM(110), SITE(90670)), element(S37_61002, ({ Value t135268 = add(Value(q0_61001), j_61007); Jmod(num(t135268), num(lengthOf(S37_61002, SITE(90671)))); })), ({ const Value t135269 = P14_61000; ({ const Value t135270[] = {a2_61004}; invoke(t135269, NM(90), SITE(90672), t135270, uint32_t(1)); }); }), ({ const Value t135271 = P14_61000; ({ const Value t135272[] = {Value(0.0)}; invoke(t135271, NM(207), SITE(90673), t135272, uint32_t(1)); }); }), Value((num(h4_61006) * num(get(T4_60999, NM(200), SITE(90674)))))}; invoke(t135266, NM(250), SITE(90675), t135267, uint32_t(5)); }); });
(void)({ const Value t135273 = leafy_61003; set(get(K_60997, NM(110), SITE(90676)), NM(49), t135273, SITE(90677)); t135273; });
(void)({ const Value t135274 = get(K_60997, NM(110), SITE(90678)); invoke(t135274, NM(143), SITE(90679), nullptr, uint32_t(0)); });
(void)({ Value t135276 = get(K_60997, NM(110), SITE(90681)); ({ const Value t135275 = get(P14_61000, NM(205), SITE(90680)); set(t135276, NM(140), t135275, SITE(90682)); t135275; }); });
(void)({ const double t135277 = 0.7; set(get(K_60997, NM(110), SITE(90683)), NM(144), Value(t135277), SITE(90684)); t135277; });
(void)({ const Value t135278 = get(K_60997, NM(110), SITE(90685)); invoke(t135278, NM(54), SITE(90686), nullptr, uint32_t(0)); });
(void)({ const Value t135279 = get(K_60997, NM(110), SITE(90687)); const Value t135281 = get(t135279, NM(163), SITE(90688)); const double t135282 = (num(t135281) * 0.5); set(t135279, NM(163), Value(t135282), SITE(90689)); t135282; });
(void)({ const Value t135283 = get(K_60997, NM(110), SITE(90690)); invoke(t135283, NM(145), SITE(90691), nullptr, uint32_t(0)); });
(void)({ const Value t135284 = get(K_60997, NM(110), SITE(90692)); invoke(t135284, NM(61), SITE(90693), nullptr, uint32_t(0)); });
(void)({ const Value t135285 = P14_61000; ({ const Value t135286[] = {listed({listed({Value((num(a2_61004) - (num(w_61005) / 2.0))), Value(0.0)}), listed({Value((num(a2_61004) - (num(w_61005) * 0.34))), Value((num(h4_61006) * 0.46))}), listed({add(a2_61004, Value((num(w_61005) * 0.34))), Value((num(h4_61006) * 0.46))}), listed({add(a2_61004, Value((num(w_61005) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t135285, NM(211), SITE(90694), t135286, uint32_t(2)); }); });
{ double e_61008 = 0.0;
for (; (e_61008 < 7.0); (e_61008 = (e_61008 + 1.0))) {
(void)({ const Value t135288 = P14_61000; ({ const Value t135289[] = {listed({listed({listed({Value((num(a2_61004) - (num(w_61005) * 0.36))), Value((0.7 + ((e_61008 * num(h4_61006)) * 0.06)))}), listed({Value(({ double t135290 = (num(a2_61004) - (num(w_61005) * 0.36)); (t135290 + (num(w_61005) * 0.4)); })), Value((0.74 + ((e_61008 * num(h4_61006)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t135288, NM(213), SITE(90695), t135289, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t135291 = P14_61000; ({ const Value t135292[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t135291, NM(213), SITE(90696), t135292, uint32_t(3)); }); });
if (truthy(({ const Value t135293[] = {K_60997}; call(G.out5_1902, undefined, t135293, uint32_t(1)); }))) {
{
(void)({ const Value t135294[] = {K_60997, q2_60998, Value((-3.0)), made(SHAPE(181), {Value(1.0), TX(614)})}; call(G.one4_1905, undefined, t135294, uint32_t(4)); });
(void)({ const Value t135295[] = {K_60997, q2_60998, Value(1.2), made(SHAPE(1208), {Value((-1.0)), TX(949)}), Value(1.0)}; call(G.one4_1905, undefined, t135295, uint32_t(5)); });
}
}
return undefined;
}
// haultruck 64721
Value w9896(const Call& c) { Globals& G = *now_; (void)c;     Value K_61127 = c[0]; Value q2_61128 = c[1]; Value T4_61129 = c[2]; 
Value P14_61130 = f92(K_61127, T4_61129, made(SHAPE(177), {Value((less(({ const Value t135558 = T4_61129; ({ const Value t135559[] = {Value(1.0)}; invoke(t135558, NM(108), SITE(90839), t135559, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t135560 = T4_61129; ({ const Value t135561[] = {get(T4_61129, NM(0), SITE(90840)), get(T4_61129, NM(33), SITE(90841)), Value(7.0)}; invoke(t135560, NM(289), SITE(90842), t135561, uint32_t(3)); }); });
(void)f2472(P14_61130, Value(0.0), 0.0, 1.0, less(({ const Value t135562 = T4_61129; ({ const Value t135563[] = {Value(2.0)}; invoke(t135562, NM(108), SITE(90843), t135563, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t135564[] = {K_61127}; call(G.out5_1902, undefined, t135564, uint32_t(1)); }))) {
{
(void)({ const Value t135565[] = {K_61127, q2_61128, Value((8.4 * num(get(P14_61130, NM(96), SITE(90844))))), made(SHAPE(1597), {Value((-num(get(P14_61130, NM(96), SITE(90845))))), Value(4.0), TX(7378), TX(7379)})}; call(G.one4_1905, undefined, t135565, uint32_t(4)); });
if (less(({ const Value t135566 = T4_61129; ({ const Value t135567[] = {Value(3.0)}; invoke(t135566, NM(108), SITE(90846), t135567, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t135568[] = {K_61127, q2_61128, Value((9.4 * num(get(P14_61130, NM(96), SITE(90847))))), made(SHAPE(1599), {Value((-num(get(P14_61130, NM(96), SITE(90848))))), Value(4.0), TX(7289), TX(7380), TX(49)}), Value(1.0)}; call(G.one4_1905, undefined, t135568, uint32_t(5)); });
}
}
}
return undefined;
}
// gasruin 65010
Value w9929(const Call& c) { (void)c;     Value K_61325 = c[0]; Value q2_61326 = c[1]; Value T4_61327 = c[2]; 
Value P14_61328 = f92(K_61325, T4_61327, made(SHAPE(177), {Value((less(({ const Value t136074 = T4_61327; ({ const Value t136075[] = {Value(1.0)}; invoke(t136074, NM(108), SITE(91169), t136075, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_61329 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t136076 = P14_61328; ({ const Value t136077[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_61329}; invoke(t136076, NM(211), SITE(91170), t136077, uint32_t(2)); }); });
(void)({ const Value t136078 = P14_61328; ({ const Value t136079[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t136080 = K_61325; ({ const Value t136081[] = {({ const Value t136082 = get(K_61325, NM(154), SITE(91171)); ({ const Value t136083[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t136082, NM(237), SITE(91172), t136083, uint32_t(1)); }); })}; invoke(t136080, NM(198), SITE(91173), t136081, uint32_t(1)); }); })}; invoke(t136078, NM(211), SITE(91174), t136079, uint32_t(2)); }); });
(void)({ const Value t136084 = P14_61328; ({ const Value t136085[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t136086 = K_61325; ({ const Value t136087[] = {({ const Value t136088 = get(K_61325, NM(154), SITE(91175)); ({ const Value t136089[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t136088, NM(237), SITE(91176), t136089, uint32_t(1)); }); })}; invoke(t136086, NM(198), SITE(91177), t136087, uint32_t(1)); }); })}; invoke(t136084, NM(211), SITE(91178), t136085, uint32_t(2)); }); });
(void)({ const Value t136090 = P14_61328; ({ const Value t136091[] = {TX(3859), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(34), Value(0.6)}; invoke(t136090, NM(60), SITE(91179), t136091, uint32_t(7)); }); });
(void)({ const Value t136092 = P14_61328; ({ const Value t136093[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t136092, NM(212), SITE(91180), t136093, uint32_t(5)); }); });
(void)({ const Value t136094 = P14_61328; ({ const Value t136095[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t136094, NM(211), SITE(91181), t136095, uint32_t(2)); }); });
(void)({ const Value t136096 = P14_61328; ({ const Value t136097[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P14_61328, NM(205), SITE(91182)), Value(1.6)}; invoke(t136096, NM(213), SITE(91183), t136097, uint32_t(3)); }); });
(void)({ const Value t136098 = P14_61328; ({ const Value t136099[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t136098, NM(215), SITE(91184), t136099, uint32_t(4)); }); });
{ double e_61330 = 0.0;
for (; (e_61330 < 5.0); (e_61330 = (e_61330 + 1.0))) {
(void)({ const Value t136101 = P14_61328; ({ const Value t136102[] = {listed({listed({Value((1.0 + (e_61330 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_61330 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_61330 * 0.5))), Value(0.0)})}), w_61329, Value(false)}; invoke(t136101, NM(211), SITE(91185), t136102, uint32_t(3)); }); });
} }
return undefined;
}
// quiver 66594
Value w10077(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137704[] = {Value(5.0), G.quiver_1976}; call(G.set5_1954, undefined, t137704, uint32_t(2)); });
}
// day10 66614
Value w10079(const Call& c) { Globals& G = *now_; (void)c;     Value K_62082 = c[0]; Value s2_62083 = c[1]; Value t137706 = c[2]; if (t137706.undef()) t137706 = Value((-0.6)); Value c2_62084 = t137706; 
return Value((1.0 - num(({ const Value t137707 = get(K_62082, NM(154), SITE(92045)); ({ const Value t137708[] = {({ const Value t137709[] = {s2_62083, Value(771.0)}; call(G.hash_29, undefined, t137709, uint32_t(2)); }), add(c2_62084, Value(1.3)), Value((num(c2_62084) - 1.7)), Value(1.0)}; invoke(t137707, NM(81), SITE(92046), t137708, uint32_t(4)); }); }))));
}
// add2 66780
Value w10088(const Call& c) { Globals& G = *now_; (void)c;     Value name_62124 = c[0]; Value q2_62125 = c[1]; 
for (Walk t137763(listed({TX(562), TX(6177), TX(1346), TX(6178), TX(2196), TX(6179), TX(6180)})); t137763.next();) { Value k_62126 = t137763.now();
if (equal(Value(kindOf(element(q2_62125, k_62126))), TX(88))) {
(void)({ const Value t137765 = ({ const Value t137764[] = {element(q2_62125, k_62126)}; call(G.P25_1995, undefined, t137764, uint32_t(1)); }); put(q2_62125, k_62126, t137765); t137765; });
}
}
(void)({ const Value t137767 = G.CARS_600; const Value t137768 = name_62124; Value t137766 = element(t137767, t137768); if (!truthy(t137766)) { t137766 = q2_62125; put(t137767, t137768, t137766); } t137766; });
return undefined;
}
// flamingos 67085
Value w10148(const Call& c) { Globals& G = *now_; (void)c;     Value K_62383 = c[0]; Value q2_62384 = c[1]; Value T4_62385 = c[2]; 
const Value t138165 = K_62383; needObject(t138165); Value c2_62386 = get(t138165, NM(110), SITE(92316)); Value L2_62387 = get(t138165, NM(154), SITE(92317)); Value e_62388 = Value(array());
{ double j_62390 = 0.0;
for (; (j_62390 <= 24.0); (j_62390 = (j_62390 + 1.0))) {
{
double a2_62391 = ({ double t138167 = (j_62390 / 24.0); (t138167 * G.TAU36_1985); }); Value X_62392 = ({ Value t138169 = get(q2_62384, NM(64), SITE(92318)); add(t138169, Value((std::cos(a2_62391) * ({ double t138168 = (21.0 + (3.0 * std::sin(num(add(Value((a2_62391 * 3.0)), get(q2_62384, NM(92), SITE(92319))))))); (t138168 + (2.0 * std::sin(((a2_62391 * 5.0) + (num(get(q2_62384, NM(92), SITE(92320))) * 2.0))))); })))); }); Value z_62393 = ({ Value t138170 = add(get(q2_62384, NM(88), SITE(92321)), Value(1.6)); add(t138170, Value((std::sin(a2_62391) * (4.2 + (0.7 * std::sin(num(add(Value((a2_62391 * 4.0)), get(q2_62384, NM(92), SITE(92322)))))))))); });
(void)({ const Value t138171 = e_62388; ({ const Value t138172[] = {listed({({ const Value t138173 = K_62383; ({ const Value t138174[] = {X_62392, z_62393}; invoke(t138173, NM(268), SITE(92323), t138174, uint32_t(2)); }); }), ({ const Value t138175 = K_62383; ({ const Value t138176[] = {({ const Value t138177 = get(K_62383, NM(63), SITE(92324)); ({ const Value t138178[] = {X_62392, z_62393}; invoke(t138177, NM(6), SITE(92325), t138178, uint32_t(2)); }); }), z_62393}; invoke(t138175, NM(269), SITE(92326), t138176, uint32_t(2)); }); })})}; invoke(t138171, NM(5), SITE(92327), t138172, uint32_t(1)); }); });
}
} }

(void)f10149(({ const Value t138179 = K_62383; ({ const Value t138180[] = {({ const Value t138181 = K_62383; ({ const Value t138182[] = {({ const Value t138183 = K_62383; ({ const Value t138184[] = {get(L2_62387, NM(38), SITE(92328)), get(L2_62387, NM(246), SITE(92329)), Value(0.7)}; invoke(t138183, NM(199), SITE(92330), t138184, uint32_t(3)); }); }), get(L2_62387, NM(63), SITE(92331)), Value(0.3)}; invoke(t138181, NM(199), SITE(92332), t138182, uint32_t(3)); }); }), Value(0.9)}; invoke(t138179, NM(198), SITE(92333), t138180, uint32_t(2)); }); }), c2_62386, e_62388);
(void)({ Value t138186 = ({ const Value t138185[] = {T4_62385, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_1999, undefined, t138185, uint32_t(4)); }); f2527(K_62383, q2_62384, T4_62385, TX(789), t138186, 30.0, made(SHAPE(1626), {Value(1.0), Value(0.1)})); });
return undefined;
}
// bikeman 67120
Value w10153(const Call& c) { (void)c;     Value K_62415 = c[0]; Value q2_62416 = c[1]; Value T4_62417 = c[2]; 
double far6_62418 = 90.0; double v_62419 = 4.2; double u_62420 = Jmod(num(({ double t138246 = ((num(get(K_62415, NM(105), SITE(92359))) * v_62419) / far6_62418); add(Value(t138246), ({ const Value t138244 = T4_62417; ({ const Value t138245[] = {Value(1.0)}; invoke(t138244, NM(108), SITE(92360), t138245, uint32_t(1)); }); })); })), 2.0); double dir_62421 = ((u_62420 < 1.0) ? 1.0 : (-1.0)); double a2_62422 = (((u_62420 < 1.0) ? u_62420 : (2.0 - u_62420)) * far6_62418); Value k_62423 = ({ const Value t138247 = T4_62417; ({ const Value t138248[] = {Value(2.0)}; invoke(t138247, NM(108), SITE(92361), t138248, uint32_t(1)); }); });
(void)({ double t138249 = (num(add(get(q2_62416, NM(64), SITE(92362)), Value(a2_62422))) - (far6_62418 / 2.0)); Value t138250 = get(q2_62416, NM(88), SITE(92363)); Value t138251 = Value(function(w10154, "", 1, {k_62423, T4_62417}, 2)); f2532(K_62415, t138249, t138250, dir_62421, a2_62422, t138251, get(q2_62416, NM(92), SITE(92364))); });
return undefined;
}
// banana 69715
Value w10440(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t142239[] = {Value(6.0), ({ const Value t142240[] = {G.banana2_2096}; call(G.mid3_2103, undefined, t142240, uint32_t(1)); })}; call(G.set6_2086, undefined, t142239, uint32_t(2)); });
}
// stall 71142
Value w10512(const Call& c) { Globals& G = *now_; (void)c;     Value K_64390 = c[0]; Value q2_64391 = c[1]; Value T4_64392 = c[2]; 
const Value t144092 = T4_64392; needObject(t144092); Value r_64393 = get(t144092, NM(108), SITE(96075)); Value m3_64394 = get(t144092, NM(200), SITE(96076)); Value P14_64395 = ({ const Value t144093[] = {K_64390, get(T4_64392, NM(0), SITE(96077)), get(T4_64392, NM(33), SITE(96078)), m3_64394, get(T4_64392, NM(205), SITE(96079))}; call(G.pen5_2078, undefined, t144093, uint32_t(5)); }); Value f3_64396 = get(T4_64392, NM(143), SITE(96080)); const Value t144094 = K_64390; needObject(t144094); Value L2_64397 = get(t144094, NM(154), SITE(96081)); Value blue2_64398 = (less(({ const Value t144095[] = {Value(1.0)}; call(r_64393, undefined, t144095, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t144096 = T4_64392; ({ const Value t144097[] = {get(T4_64392, NM(0), SITE(96082)), get(T4_64392, NM(33), SITE(96083)), Value(2.0)}; invoke(t144096, NM(289), SITE(96084), t144097, uint32_t(3)); }); });
(void)({ const double t144098 = 0.9; set(get(K_64390, NM(110), SITE(96085)), NM(144), Value(t144098), SITE(96086)); t144098; });
(void)({ const Value t144099 = P14_64395; ({ const Value t144100[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t144101[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_64396, undefined, t144101, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_64394))))}; invoke(t144099, NM(213), SITE(96087), t144100, uint32_t(3)); }); });
(void)({ const Value t144102[] = {K_64390, P14_64395, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t144103[] = {blue2_64398}; call(f3_64396, undefined, t144103, uint32_t(1)); })}; call(G.tarp2_2132, undefined, t144102, uint32_t(6)); });
(void)({ const Value t144104 = K_64390; ({ const Value t144105[] = {add(get(q2_64391, NM(64), SITE(96088)), Value(0.4)), add(get(q2_64391, NM(88), SITE(96089)), Value(0.4)), ({ Obj* t144106 = object(3); copyInto(t144106, ({ const Value t144107 = K_64390; ({ const Value t144108[] = {get(q2_64391, NM(92), SITE(96090))}; invoke(t144107, NM(330), SITE(96091), t144108, uint32_t(1)); }); })); t144106->put(NM(95), TX(51)); t144106->put(NM(96), Value((-1.0))); Value{t144106}; })}; invoke(t144104, NM(107), SITE(96092), t144105, uint32_t(3)); }); });
(void)({ const Value t144109[] = {K_64390, ({ const Value t144110 = K_64390; ({ const Value t144111[] = {add(get(q2_64391, NM(64), SITE(96093)), Value(0.4)), add(get(q2_64391, NM(88), SITE(96094)), Value(0.4))}; invoke(t144110, NM(268), SITE(96095), t144111, uint32_t(2)); }); }), get(T4_64392, NM(33), SITE(96096)), m3_64394, Value(1.74), Value(0.27)}; call(G.cone4_2119, undefined, t144109, uint32_t(6)); });
(void)({ const Value t144112 = P14_64395; ({ const Value t144113[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t144114[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_64396, undefined, t144114, uint32_t(1)); })}; invoke(t144112, NM(212), SITE(96097), t144113, uint32_t(5)); }); });
{ double j_64399 = 0.0;
for (; (j_64399 < 4.0); (j_64399 = (j_64399 + 1.0))) {
for (Walk t144116(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t144116.next();) { const Value t144117 = listOf(t144116.now()); Value a2_64400 = element(t144117, 0.0); Value b_64401 = element(t144117, 1.0);
(void)({ const Value t144118 = P14_64395; ({ const Value t144119[] = {add(Value(((-1.55) + (j_64399 * 0.8))), a2_64400), add(Value(0.84), b_64401), Value(0.1), ({ const Value t144120[] = {({ Value t144122 = G.FRUIT3_2130; element(t144122, Jmod(num(({ double t144121 = j_64399; add(Value(t144121), get(q2_64391, NM(92), SITE(96098))); })), 5.0)); })}; call(f3_64396, undefined, t144120, uint32_t(1)); }), Value(less(m3_64394, Value(14.0), 1))}; invoke(t144118, NM(215), SITE(96099), t144119, uint32_t(5)); }); });
}
} }
if (less(({ const Value t144123[] = {Value(2.0)}; call(r_64393, undefined, t144123, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_64402 = 0.0;
for (; (e_64402 < 5.0); (e_64402 = (e_64402 + 1.0))) {
(void)({ const Value t144125 = P14_64395; ({ const Value t144126[] = {Value(((-2.7) + (e_64402 * 0.2))), Value((0.16 + (double(i32(e_64402) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t144127[] = {listed({Value(126.0), Value(148.0), Value(95.0)})}; call(f3_64396, undefined, t144127, uint32_t(1)); }), Value(less(m3_64394, Value(14.0), 1))}; invoke(t144125, NM(215), SITE(96100), t144126, uint32_t(5)); }); });
} }
}
if (less(get(L2_64397, NM(189), SITE(96101)), Value(0.01), 1)) {
(void)({ const Value t144128[] = {K_64390, P14_64395, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM11_2069, Value(1.0), Value(1.8)}; call(G.lampRow_2128, undefined, t144128, uint32_t(6)); });
}
if (less(({ const Value t144129[] = {Value(3.0)}; call(r_64393, undefined, t144129, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t144130[] = {K_64390, add(get(q2_64391, NM(64), SITE(96102)), Value(3.6)), get(q2_64391, NM(88), SITE(96103)), get(q2_64391, NM(92), SITE(96104))}; call(G.scoot_2135, undefined, t144130, uint32_t(4)); });
}
return undefined;
}
// netmenders 71591
Value w10546(const Call& c) { Globals& G = *now_; (void)c;     Value K_64734 = c[0]; Value q2_64735 = c[1]; Value T4_64736 = c[2]; 
Value P14_64737 = ({ const Value t145053[] = {K_64734, get(T4_64736, NM(0), SITE(96797)), get(T4_64736, NM(33), SITE(96798)), get(T4_64736, NM(200), SITE(96799)), get(T4_64736, NM(205), SITE(96800))}; call(G.pen5_2078, undefined, t145053, uint32_t(5)); });
(void)({ const Value t145054 = P14_64737; ({ const Value t145055[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t145056 = T4_64736; ({ const Value t145057[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t145056, NM(143), SITE(96801), t145057, uint32_t(1)); }); })}; invoke(t145054, NM(461), SITE(96802), t145055, uint32_t(2)); }); });
if (less(get(T4_64736, NM(200), SITE(96803)), Value(3.0), 1)) {
{
Value l_64738 = Value(array());
{ double e_64742 = 1.0;
for (; (e_64742 < 14.0); (e_64742 = (e_64742 + 1.0))) {
{
double a2_64743 = ((-1.6) + (e_64742 * 0.243)); Value b_64744 = ({ const Value t145059[] = {Value((a2_64743 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp_25, undefined, t145059, uint32_t(3)); }); Value d_64745 = ({ const Value t145060[] = {Value((a2_64743 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp_25, undefined, t145060, uint32_t(3)); });
(void)({ const Value t145061 = l_64738; ({ const Value t145062[] = {listed({listed({Value(a2_64743), Value(0.1)}), listed({Value((num(add(Value(a2_64743), b_64744)) / 2.0)), Value(Jmin(f10547((num(add(Value(a2_64743), b_64744)) / 2.0)), 0.55))})}), listed({listed({Value(a2_64743), Value(0.1)}), listed({Value((num(add(Value(a2_64743), d_64745)) / 2.0)), Value(Jmin(f10547((num(add(Value(a2_64743), d_64745)) / 2.0)), 0.55))})})}; invoke(t145061, NM(5), SITE(96804), t145062, uint32_t(2)); }); });
}
} }
(void)({ const Value t145063 = P14_64737; ({ const Value t145064[] = {l_64738, ({ const Value t145065 = K_64734; ({ const Value t145066[] = {G.BLACK11_2070, Value(0.22)}; invoke(t145065, NM(198), SITE(96805), t145066, uint32_t(2)); }); }), Value(0.6)}; invoke(t145063, NM(213), SITE(96806), t145064, uint32_t(3)); }); });
}
}
for (Walk t145067(listed({Value((-2.2)), Value(2.3)})); t145067.next();) { Value a2_64746 = t145067.now();
(void)({ const Value t145068[] = {K_64734, add(get(q2_64735, NM(64), SITE(96807)), a2_64746), get(q2_64735, NM(88), SITE(96808)), ({ Value t145069 = get(q2_64735, NM(92), SITE(96809)); add(t145069, Value((less(a2_64746, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(3), {TX(856), Value((less(a2_64746, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2121, undefined, t145068, uint32_t(5)); });
}
return undefined;
}
// function 74666
Value w10744(const Call& c) { (void)c;     Value __66178 = c[0]; Value e_66179 = c[1]; 
return listed({Value(((-20.5) + (num(e_66179) * 6.6))), Value(2.2)});
}
// berghouse 74903
Value w10767(const Call& c) { Globals& G = *now_; (void)c;     Value K_66343 = c[0]; Value i_66344 = c[1]; Value T4_66345 = c[2]; 
Value P14_66346 = ({ const Value t149740[] = {K_66343, T4_66345, ({ const Value t149741[] = {T4_66345}; call(G.flip_2189, undefined, t149741, uint32_t(1)); })}; call(G.P02_2186, undefined, t149740, uint32_t(3)); }); const Value t149742 = T4_66345; needObject(t149742); Value r_66347 = get(t149742, NM(108), SITE(99564)); Value st4_66348 = ({ const Value t149743 = T4_66345; ({ const Value t149744[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t149743, NM(206), SITE(99565), t149744, uint32_t(1)); }); }); Value roof4_66349 = ({ const Value t149745 = T4_66345; ({ const Value t149746[] = {({ Value t149748 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t149748, double(i32((num(({ const Value t149747[] = {Value(2.0)}; call(r_66347, undefined, t149747, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t149745, NM(206), SITE(99566), t149746, uint32_t(1)); }); });
(void)({ const Value t149749 = P14_66346; ({ const Value t149750[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st4_66348}; invoke(t149749, NM(212), SITE(99567), t149750, uint32_t(5)); }); });
(void)({ const Value t149751 = P14_66346; ({ const Value t149752[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof4_66349}; invoke(t149751, NM(211), SITE(99568), t149752, uint32_t(2)); }); });
for (Walk t149753(listed({Value((-7.5)), Value(7.5)})); t149753.next();) { Value a2_66350 = t149753.now();
{
(void)({ const Value t149754 = P14_66346; ({ const Value t149755[] = {listed({listed({Value((num(a2_66350) - 3.0)), Value(0.0)}), listed({Value((num(a2_66350) - 3.0)), Value(3.6)}), listed({a2_66350, Value(6.6)}), listed({add(a2_66350, Value(3.0)), Value(3.6)}), listed({add(a2_66350, Value(3.0)), Value(0.0)})}), st4_66348}; invoke(t149754, NM(211), SITE(99569), t149755, uint32_t(2)); }); });
(void)({ const Value t149756 = P14_66346; ({ const Value t149757[] = {listed({listed({listed({Value((num(a2_66350) - 3.5)), Value(3.2)}), listed({a2_66350, Value(6.9)}), listed({add(a2_66350, Value(3.5)), Value(3.2)})})}), roof4_66349, Value(Jmax(1.4, (0.4 * num(get(T4_66345, NM(200), SITE(99570))))))}; invoke(t149756, NM(213), SITE(99571), t149757, uint32_t(3)); }); });
(void)({ const Value t149758 = P14_66346; ({ const Value t149759[] = {Value((num(a2_66350) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t149760[] = {K_66343, ({ const Value t149761[] = {add(a2_66350, Value(20.0))}; call(r_66347, undefined, t149761, uint32_t(1)); })}; call(G.pane3_2077, undefined, t149760, uint32_t(2)); })}; invoke(t149758, NM(212), SITE(99572), t149759, uint32_t(5)); }); });
}
}
(void)({ const Value t149762 = P14_66346; ({ const Value t149763[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof4_66349}; invoke(t149762, NM(211), SITE(99573), t149763, uint32_t(2)); }); });
(void)({ const Value t149764 = P14_66346; ({ const Value t149765[] = {({ const Value t149766 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t149767[] = {Value(function(w10768, "", 1, {}, 2))}; invoke(t149766, NM(41), SITE(99574), t149767, uint32_t(1)); }); }), ({ const Value t149768 = T4_66345; ({ const Value t149769[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t149768, NM(206), SITE(99575), t149769, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_66345, NM(200), SITE(99576))))))}; invoke(t149764, NM(213), SITE(99577), t149765, uint32_t(3)); }); });
(void)({ const Value t149770 = P14_66346; ({ const Value t149771[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t149772 = T4_66345; ({ const Value t149773[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t149772, NM(206), SITE(99578), t149773, uint32_t(1)); }); })}; invoke(t149770, NM(212), SITE(99579), t149771, uint32_t(5)); }); });
(void)({ const Value t149774 = P14_66346; ({ const Value t149775[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t149776[] = {K_66343, ({ const Value t149777[] = {Value(5.0)}; call(r_66347, undefined, t149777, uint32_t(1)); })}; call(G.pane3_2077, undefined, t149776, uint32_t(2)); })}; invoke(t149774, NM(212), SITE(99580), t149775, uint32_t(5)); }); });
(void)({ const Value t149778 = P14_66346; ({ const Value t149779[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st4_66348}; invoke(t149778, NM(212), SITE(99581), t149779, uint32_t(5)); }); });
(void)({ const Value t149780[] = {K_66343, P14_66346, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_1994, undefined, t149780, uint32_t(6)); });
for (Walk t149781(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t149781.next();) { Value a2_66352 = t149781.now();
(void)({ Value t149784 = ({ Value t149782 = get(i_66344, NM(64), SITE(99582)); add(t149782, Value((num(get(P14_66346, NM(96), SITE(99583))) * num(a2_66352)))); }); Value t149785 = add(get(i_66344, NM(88), SITE(99584)), Value(1.0)); double t149786 = (12.0 + (3.0 * num(({ const Value t149783[] = {add(a2_66352, Value(60.0))}; call(r_66347, undefined, t149783, uint32_t(1)); })))); double t149787 = double(i32(num(a2_66352)) & i32(7.0)); f2526(K_66343, TX(7517), t149784, t149785, Value(t149786), Value(t149787), get(T4_66345, NM(206), SITE(99585)), undefined, undefined); });
}
if (less(get(get(K_66343, NM(154), SITE(99586)), NM(189), SITE(99587)), Value(0.01), 1)) {
(void)({ const Value t149788[] = {K_66343, P14_66346, listed({listed({Value(0.0), Value(2.7)})}), G.WARM13_2182, Value(1.0), Value(3.4)}; call(G.lampRow_2128, undefined, t149788, uint32_t(6)); });
}
return undefined;
}
// function 76718
Value w10901(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_66831 = c.fn->held_()[0]; const Value P14_66832 = c.fn->held_()[1]; const Value mat5_66833 = c.fn->held_()[2]; const Value r_66834 = c.fn->held_()[3];   
{ double e_66835 = 0.0;
for (; (e_66835 < 7.0); (e_66835 = (e_66835 + 1.0))) {
{
double x_66836 = ((-1.8) + (e_66835 * 0.6)); double h4_66837 = (0.34 + (0.3 * double(i32(e_66835) & i32(1.0)))); Value q2_66838 = ({ Value t150849 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t150849, Jmod(double(i32(num(({ double t150848 = e_66835; add(Value(t150848), get(S37_66831, NM(92), SITE(100222))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t150850 = P14_66832; ({ const Value t150851[] = {listed({listed({Value((x_66836 - 0.17)), Value((h4_66837 - 0.34))}), listed({Value((x_66836 - 0.22)), Value(h4_66837)}), listed({Value((x_66836 + 0.22)), Value(h4_66837)}), listed({Value((x_66836 + 0.17)), Value((h4_66837 - 0.34))})}), ({ const Value t150852[] = {({ Value t150854 = G.PLASTIC_2040; element(t150854, Jmod(double(i32(num(({ double t150853 = e_66835; add(Value(t150853), get(S37_66831, NM(92), SITE(100223))); }))) & i32(31.0)), 6.0)); })}; call(mat5_66833, undefined, t150852, uint32_t(1)); })}; invoke(t150850, NM(211), SITE(100224), t150851, uint32_t(2)); }); });
(void)({ const Value t150855 = P14_66832; ({ const Value t150856[] = {({ const Value t150857[] = {Value(({ double t150858 = (e_66835 * 3.0); (t150858 + double(i32(num(get(S37_66831, NM(92), SITE(100225)))) & i32(255.0))); })), Value(x_66836), Value((h4_66837 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2092, undefined, t150857, uint32_t(7)); }), ({ const Value t150859[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(mat5_66833, undefined, t150859, uint32_t(1)); }), Value(false)}; invoke(t150855, NM(211), SITE(100226), t150856, uint32_t(3)); }); });
{ double k_66839 = 0.0;
for (; (k_66839 < 6.0); (k_66839 = (k_66839 + 1.0))) {
(void)({ const Value t150861 = P14_66832; ({ const Value t150862[] = {Value(((x_66836 - 0.2) + (0.4 * num(({ const Value t150863[] = {Value(({ double t150864 = (20.0 + (e_66835 * 6.0)); (t150864 + k_66839); }))}; call(r_66834, undefined, t150863, uint32_t(1)); }))))), Value(((h4_66837 + 0.18) + (0.28 * num(({ const Value t150865[] = {Value(({ double t150866 = (21.0 + (e_66835 * 5.0)); (t150866 + k_66839); }))}; call(r_66834, undefined, t150865, uint32_t(1)); }))))), Value(0.085), ({ const Value t150867[] = {q2_66838}; call(mat5_66833, undefined, t150867, uint32_t(1)); }), Value(false)}; invoke(t150861, NM(215), SITE(100227), t150862, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// species 77750
Value w10981(const Call& c) { (void)c;     Value r_67108 = c[0]; 
return (less(r_67108, Value(0.4), 0) ? listed({TX(7678), Value(8.0), Value(12.0)}) : (less(r_67108, Value(0.6), 0) ? listed({TX(1026), Value(2.6), Value(4.6)}) : (less(r_67108, Value(0.8), 0) ? listed({TX(7034), Value(8.0), Value(14.0)}) : listed({TX(7673), Value(9.0), Value(15.0)}))));
}
// soft4 78068
Value w11012(const Call& c) { Globals& G = *now_; (void)c;     Value f3_67270 = c[0]; 
return ({ const Value t151662 = global(NM(2), SITE(100665)); ({ const Value t151663[] = {({ const Value t151664[] = {Value(5.0), f3_67270}; call(G.set6_2086, undefined, t151664, uint32_t(2)); }), made(SHAPE(818), {Value(true)})}; invoke(t151662, NM(406), SITE(100666), t151663, uint32_t(2)); }); });
}
// strollers 79416
Value w11111(const Call& c) { Globals& G = *now_; (void)c;     Value K_67974 = c[0]; Value q2_67975 = c[1]; Value T4_67976 = c[2]; 
const Value t153996 = T4_67976; needObject(t153996); Value r_67977 = get(t153996, NM(108), SITE(102018)); const Value t154000 = listOf(({ const Value t153997[] = {({ Value t153999 = get(K_67974, NM(105), SITE(102019)); add(t153999, Value((num(({ const Value t153998[] = {Value(2.0)}; call(r_67977, undefined, t153998, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_2348, undefined, t153997, uint32_t(3)); })); Value at14_67978 = element(t154000, 0.0); Value dir_67979 = element(t154000, 1.0); double u_67980 = (num(at14_67978) * num(dir_67979)); double k_67981 = double(i32(num(get(q2_67975, NM(92), SITE(102020)))) & i32(63.0)); bool onsand_67982 = less(get(q2_67975, NM(88), SITE(102021)), Value(60.0), 1);
if (onsand_67982) {
{
(void)({ const Value t154001[] = {K_67974, ({ Value t154002 = get(q2_67975, NM(64), SITE(102022)); add(t154002, Value((num(dir_67979) * u_67980))); }), get(q2_67975, NM(88), SITE(102023)), Value(k_67981), made(SHAPE(1162), {dir_67979, Value((((num(get(K_67974, NM(105), SITE(102024))) * 1.15) + k_67981) * 4.6))})}; call(G.swim_2322, undefined, t154001, uint32_t(5)); });
(void)({ const Value t154003[] = {K_67974, ({ Value t154004 = add(get(q2_67975, NM(64), SITE(102025)), Value(0.8)); add(t154004, Value((num(dir_67979) * u_67980))); }), Value((num(get(q2_67975, NM(88), SITE(102026))) - 0.2)), Value((k_67981 + 5.0)), made(SHAPE(1717), {dir_67979, Value(0.97), Value(((((num(get(K_67974, NM(105), SITE(102027))) * 1.15) + k_67981) + 5.0) * 4.6))})}; call(G.swim_2322, undefined, t154003, uint32_t(5)); });
}
} else {
{
(void)({ const Value t154005[] = {K_67974, get(q2_67975, NM(64), SITE(102028)), get(q2_67975, NM(88), SITE(102029)), Value(k_67981), dir_67979, Value(u_67980)}; call(G.walk_2321, undefined, t154005, uint32_t(6)); });
(void)({ const Value t154006[] = {K_67974, add(get(q2_67975, NM(64), SITE(102030)), Value(0.8)), Value((num(get(q2_67975, NM(88), SITE(102031))) - 0.2)), Value((k_67981 + 5.0)), dir_67979, Value(u_67980), made(SHAPE(1718), {Value(2.0), TX(7636)})}; call(G.walk_2321, undefined, t154006, uint32_t(7)); });
}
}
if (less(({ const Value t154007[] = {Value(3.0)}; call(r_67977, undefined, t154007, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t154008 = K_67974; ({ const Value t154009[] = {TX(502), ({ Value t154010 = get(q2_67975, NM(64), SITE(102032)); add(t154010, Value((num(dir_67979) * (u_67980 + 1.8)))); }), Value((num(get(q2_67975, NM(88), SITE(102033))) - 0.3)), made(SHAPE(1512), {dir_67979, Value((num(get(K_67974, NM(105), SITE(102034))) * 8.0)), element(listed({TX(1961), TX(7800), TX(7267)}), Jmod(k_67981, 3.0))})}; invoke(t154008, NM(926), SITE(102035), t154009, uint32_t(4)); }); });
}
return undefined;
}
// mailbox 79678
Value w11140(const Call& c) { Globals& G = *now_; (void)c;     Value K_68190 = c[0]; Value q2_68191 = c[1]; Value T4_68192 = c[2]; 
Value P14_68193 = ({ const Value t154577[] = {K_68190, T4_68192}; call(G.small5_2316, undefined, t154577, uint32_t(2)); }); Value f3_68194 = get(T4_68192, NM(143), SITE(102434)); double k_68195 = (truthy(({ const Value t154584 = get(({ Value t154582 = get(K_68190, NM(351), SITE(102437)); element(t154582, get(K_68190, NM(352), SITE(102438))); }), NM(439), SITE(102439)); truthy(t154584) ? t154584 : get(({ Value t154583 = get(K_68190, NM(351), SITE(102440)); element(t154583, get(K_68190, NM(352), SITE(102441))); }), NM(2858), SITE(102442)); })) ? double(i32((num(({ const Value t154578 = T4_68192; ({ const Value t154579[] = {Value(1.0)}; invoke(t154578, NM(108), SITE(102435), t154579, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t154580 = T4_68192; ({ const Value t154581[] = {Value(1.0)}; invoke(t154580, NM(108), SITE(102436), t154581, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t154585 = P14_68193; ({ const Value t154586[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t154587[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_68194, undefined, t154587, uint32_t(1)); }), Value(1.8)}; invoke(t154585, NM(213), SITE(102443), t154586, uint32_t(3)); }); });
if ((k_68195 == 0.0)) {
{
Value g_68196 = ({ const Value t154588[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_68194, undefined, t154588, uint32_t(1)); });
(void)({ const Value t154589 = P14_68193; ({ const Value t154590[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_68196}; invoke(t154589, NM(211), SITE(102444), t154590, uint32_t(2)); }); });
(void)({ const Value t154591 = P14_68193; ({ const Value t154592[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_68196}; invoke(t154591, NM(461), SITE(102445), t154592, uint32_t(2)); }); });
(void)({ const Value t154593 = P14_68193; ({ const Value t154594[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t154595 = K_68190; ({ const Value t154596[] = {G.BLACK14_2306}; invoke(t154595, NM(198), SITE(102446), t154596, uint32_t(1)); }); }), Value(false)}; invoke(t154593, NM(215), SITE(102447), t154594, uint32_t(5)); }); });
}
} else {
if ((k_68195 == 1.0)) {
{
(void)({ const Value t154597 = P14_68193; ({ const Value t154598[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t154599[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_68194, undefined, t154599, uint32_t(1)); })}; invoke(t154597, NM(215), SITE(102448), t154598, uint32_t(4)); }); });
(void)({ const Value t154600 = P14_68193; ({ const Value t154601[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t154602[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(f3_68194, undefined, t154602, uint32_t(1)); })}; invoke(t154600, NM(211), SITE(102449), t154601, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t154603 = P14_68193; ({ const Value t154604[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t154605[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_68194, undefined, t154605, uint32_t(1)); })}; invoke(t154603, NM(461), SITE(102450), t154604, uint32_t(2)); }); });
(void)({ const Value t154606 = P14_68193; ({ const Value t154607[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t154608[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_68194, undefined, t154608, uint32_t(1)); }), Value(false)}; invoke(t154606, NM(212), SITE(102451), t154607, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 81515
Value w11265(const Call& c) { (void)c;   const Value K_68971 = c.fn->held_()[0]; const Value i_68972 = c.fn->held_()[1];  Value X_68984 = c[0]; 
return ({ const Value t156909 = get(K_68971, NM(63), SITE(103792)); ({ const Value t156910[] = {X_68984, Value((num(get(i_68972, NM(88), SITE(103793))) - 2.0))}; invoke(t156909, NM(6), SITE(103794), t156910, uint32_t(2)); }); });
}
// function 81657
Value w11288(const Call& c) { (void)c;     Value x_69118 = c[0]; 
return listed({x_69118, Value((f11280(x_69118) + 6.0))});
}
// function 81894
Value w11304(const Call& c) { (void)c;     Value __69277 = c[0]; Value e_69278 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_69278) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_69278) * 20.0)))})});
}
// x 82176
double f11338(double u_69483, double a2_69477, double d_69480) { 
return (a2_69477 + (u_69483 * d_69480));
}
// inTown 82529
Value w11371(const Call& c) { (void)c;     Value K_69694 = c[0]; Value X_69695 = c[1]; Value t159104 = c[2]; if (t159104.undef()) t159104 = Value(60.0); Value e_69696 = t159104; 
return ({ const Value t159105 = get(K_69694, NM(183), SITE(104971)); ({ const Value t159106[] = {Value(function(w11372, "", 1, {X_69695, e_69696}, 2))}; invoke(t159105, NM(8), SITE(104972), t159106, uint32_t(1)); }); });
}
// function 82926
Value w11417(const Call& c) { (void)c;     Value e_69850 = c[0]; 
return Value(less(get(get(e_69850, NM(102), SITE(105164)), NM(83), SITE(105165)), Value(0.3), 0));
}
// function 84032
Value w11488(const Call& c) { (void)c;     Value q2_69988 = c[0]; 
return Value(equal(get(q2_69988, NM(9), SITE(105335)), TX(144)));
}
// s2 87113
double f11719(Value X_70988, Value sum5_70983) { 
return (num(sum5_70983) - num(X_70988));
}
Value w11719(const Call& c) { (void)c; const Value sum5_70983 = c.fn->held_()[0]; return Value(f11719(c[0], sum5_70983)); }
// get 87122
Value w11729(const Call& c) { Globals& G = *now_; (void)c;     Value t_71001 = c[0]; Value k_71002 = c[1]; 
return (equal(k_71002, get(global(NM(2189), SITE(106517)), NM(2867), SITE(106518))) ? Value(function(w11730, "", 0, {}, 2)) : G.NOTHING_2619);
}
// roof 89066
Value w11840(const Call& c) { Globals& G = *now_; (void)c;     Value K_71615 = c[0]; Value i_71616 = c[1]; Value B12_71617 = c[2]; Value T4_71618 = c[3]; Value box10_71619 = c[4]; 
Value P14_71620 = ({ const Value t163449[] = {K_71615, ({ const Value t163450 = B12_71617; ({ const Value t163451[] = {Value(0.0)}; invoke(t163450, NM(90), SITE(107500), t163451, uint32_t(1)); }); }), ({ const Value t163452 = B12_71617; ({ const Value t163453[] = {Value(0.0)}; invoke(t163452, NM(207), SITE(107501), t163453, uint32_t(1)); }); }), get(B12_71617, NM(200), SITE(107502)), get(T4_71618, NM(205), SITE(107503))}; call(G.pen5_2078, undefined, t163449, uint32_t(5)); }); Value mat5_71621 = Value(function(w11841, "mat5", 1, {K_71615, T4_71618}, 2));
(void)({ const Value t163454 = Value(function(w11842, "", 1, {T4_71618}, 2)); set(mat5_71621, NM(1610), t163454, SITE(107504)); t163454; });
(void)({ const Value t163455 = G.ROOF3_2709; const Value t163456 = element(t163455, ({ const Value t163457[] = {i_71616}; call(G.kindOf5_2701, undefined, t163457, uint32_t(1)); })); ({ const Value t163458[] = {K_71615, i_71616, B12_71617, T4_71618, P14_71620, mat5_71621, ({ const Value t163459[] = {Value(22.0)}; call(box10_71619, undefined, t163459, uint32_t(1)); })}; call(t163456, t163455, t163458, uint32_t(7)); }); });
return undefined;
}
// L_ 89829
Value f11892(Value u_71883, Value A3_71878, Value B12_71879) { Globals& G = *now_; 
return listed({({ const Value t164102[] = {element(A3_71878, 0.0), element(B12_71879, 0.0), u_71883}; call(G.mix_26, undefined, t164102, uint32_t(3)); }), Value(({ Value t164105 = add(({ const Value t164103[] = {element(A3_71878, 1.0), element(B12_71879, 1.0), u_71883}; call(G.mix_26, undefined, t164103, uint32_t(3)); }), Value(1.0)); (num(t164105) - ({ double t164104 = (20.0 * num(u_71883)); (t164104 * (1.0 - num(u_71883))); })); }))});
}
// bon 90521
Value w11959(const Call& c) { (void)c;     Value d_72187 = c[0]; 
return Value((less(d_72187, Value(222.0), 1) && less(d_72187, Value(230.0), 0)));
}
// cicada 90524
Value w11962(const Call& c) { (void)c;     Value d_72190 = c[0]; 
return Value((less(d_72190, Value(194.0), 1) && less(d_72190, Value(250.0), 0)));
}
// function 90902
Value w12019(const Call& c) { (void)c;   const Value c2_72544 = c.fn->held_()[0]; const Value at14_72547 = c.fn->held_()[1];  Value p_72553 = c[0]; Value i_72554 = c[1]; 
return ({ const Value t165406 = c2_72544; const Value t165407 = element(t165406, (truthy(i_72554) ? TX(89) : TX(90))); ({ Arr* t165408 = array(1); spread(t165408, ({ const Value t165409[] = {p_72553}; call(at14_72547, undefined, t165409, uint32_t(1)); })); const Value t165408r = call(t165407, t165406, t165408->a, uint32_t(t165408->n)); keep(t165408); t165408r; }); });
}
// px3 93643
Value f12115(Value X_73102, Value K_73085, Value z_73090) { 
return ({ const Value t166406 = K_73085; ({ const Value t166407[] = {X_73102, z_73090}; invoke(t166406, NM(268), SITE(109083), t166407, uint32_t(2)); }); });
}
// plain6 94473
Value w12190(const Call& c) { (void)c;     Value q2_73703 = c[0]; 
return Value((((less(get(q2_73703, NM(528), SITE(109968)), Value(0.5), 1) && less(get(q2_73703, NM(97), SITE(109969)), Value(1.02), 0)) && less(get(q2_73703, NM(200), SITE(109970)), Value(1.02), 0)) && equal(get(q2_73703, NM(30), SITE(109971)), Value(0.0))));
}
// stonelantern 94858
Value w12228(const Call& c) { Globals& G = *now_; (void)c;     Value K_73891 = c[0]; Value q2_73892 = c[1]; Value T4_73893 = c[2]; 
Value P14_73894 = ({ const Value t168657[] = {K_73891, T4_73893}; call(G.at7_2945, undefined, t168657, uint32_t(2)); }); double n3_73895 = (1.0 + double(i32((num(({ const Value t168658 = T4_73893; ({ const Value t168659[] = {Value(1.0)}; invoke(t168658, NM(108), SITE(110225), t168659, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t168660 = T4_73893; ({ const Value t168661[] = {get(T4_73893, NM(0), SITE(110226)), get(T4_73893, NM(33), SITE(110227)), Value(0.6)}; invoke(t168660, NM(289), SITE(110228), t168661, uint32_t(3)); }); });
{ double e_73896 = 0.0;
for (; (e_73896 < n3_73895); (e_73896 = (e_73896 + 1.0))) {
(void)({ const Value t168663[] = {K_73891, P14_73894, Value(((e_73896 - ((n3_73895 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t168664[] = {get(q2_73892, NM(92), SITE(110229)), Value(e_73896)}; call(G.hash_29, undefined, t168664, uint32_t(2)); })))))}; call(G.lantern_2900, undefined, t168663, uint32_t(4)); });
} }
return undefined;
}
// mat5 95914
Value f12341(Value q2_74637, Value K_74628, Value T4_74631) { 
return ({ const Value t170837 = K_74628; ({ const Value t170838[] = {({ const Value t170839 = T4_74631; ({ const Value t170840[] = {q2_74637}; invoke(t170839, NM(614), SITE(111484), t170840, uint32_t(1)); }); })}; invoke(t170837, NM(198), SITE(111485), t170838, uint32_t(1)); }); });
}
// species 96419
Value w12386(const Call& c) { (void)c;     Value r_74789 = c[0]; 
return (less(r_74789, Value(0.74), 0) ? listed({TX(2314), Value(15.0), Value(29.0)}) : (less(r_74789, Value(0.86), 0) ? listed({TX(8064), Value(8.0), Value(14.0)}) : (less(r_74789, Value(0.94), 0) ? listed({TX(2277), Value(5.0), Value(9.0)}) : listed({TX(8065), Value(9.0), Value(14.0)}))));
}
// run9 97224
Value w12425(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at14_74893 = c.fn->held_()[0]; Box* leaf4_74904 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue2_74903 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_74902 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value draw4_74894 = c.fn->held_()[4]; Box* notes_74901 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_74931 = c[0]; Value W9_74932 = c[1]; Value H7_74933 = c[2]; Value m4_74934 = c[3]; Value ox2_74935 = c[4]; Value oy2_74936 = c[5]; Value k2_74937 = c[6]; Value t171294 = c[7]; if (t171294.undef()) t171294 = k2_74937; Value k22_74938 = t171294; Value see3_74939 = c[8]; 
double f3_74940 = (num(m4_74934) * num(get(at14_74893, NM(88), SITE(111762)))); double low9_74941 = 0.5;
(void)({ const Value t171295 = c3_74931; ({ const Value t171296[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t171295, NM(1020), SITE(111763), t171296, uint32_t(6)); }); });
(void)({ const Value t171297 = c3_74931; ({ const Value t171298[] = {Value(0.0), Value(0.0), get(get(c3_74931, NM(1476), SITE(111764)), NM(51), SITE(111765)), get(get(c3_74931, NM(1476), SITE(111766)), NM(344), SITE(111767))}; invoke(t171297, NM(1723), SITE(111768), t171298, uint32_t(4)); }); });
(void)({ const Value t171299 = c3_74931; ({ const Value t171300[] = {k2_74937, Value(0.0), Value(0.0), k22_74938, Value(0.0), Value(0.0)}; invoke(t171299, NM(1020), SITE(111769), t171300, uint32_t(6)); }); });
(void)({ const Value t171301 = self; ({ const Value t171302[] = {c3_74931, Value(4000.0), Value(3000.0), made(SHAPE(1837), {get(at14_74893, NM(64), SITE(111770)), Value((f3_74940 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w12426, "", 1, {at14_74893, c3_74931, k2_74937, k22_74938, ox2_74935, oy2_74936, see3_74939, Value(reinterpret_cast<uint64_t>(leaf4_74904), 0), Value(reinterpret_cast<uint64_t>(hue2_74903), 0), Value(reinterpret_cast<uint64_t>(tone3_74902), 0), draw4_74894, m4_74934, Value(reinterpret_cast<uint64_t>(notes_74901), 0), self}, 2))}; invoke(t171301, NM(2571), SITE(111771), t171302, uint32_t(5)); }); });
return undefined;
}
// function 97239
Value w12429(const Call& c) { (void)c;   const Value k2_74937 = c.fn->held_()[0]; const Value ox2_74935 = c.fn->held_()[1]; const Value m4_74934 = c.fn->held_()[2];  Value X_74946 = c[0]; 
return Value((((num(X_74946) / num(k2_74937)) - num(ox2_74935)) / num(m4_74934)));
}
// function 97531
Value w12456(const Call& c) { (void)c;   const Value a2_75042 = c.fn->held_()[0]; const Value b_75043 = c.fn->held_()[1];  Value q2_75047 = c[0]; 
return Value((less(get(q2_75047, NM(64), SITE(111964)), a2_75042, 3) && less(get(q2_75047, NM(64), SITE(111965)), b_75043, 0)));
}
// clear 98094
Value w12491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines3_75226 = c[0]; Value X_75227 = c[1]; Value z_75228 = c[2]; 
double k_75229 = 1.0;
for (Walk t171806(lines3_75226); t171806.next();) { Value l_75230 = t171806.now();
if (({ double t171807 = std::fabs((num(X_75227) - num(get(l_75230, NM(64), SITE(112160))))); (t171807 < (num(get(l_75230, NM(321), SITE(112161))) - 20.0)); })) {
(void)(k_75229 = ({ double t171809 = k_75229; Jmin(t171809, num(({ const Value t171808[] = {Value(std::fabs((num(z_75228) - num(get(l_75230, NM(88), SITE(112162)))))), add(get(l_75230, NM(271), SITE(112163)), Value(5.0)), add(get(l_75230, NM(271), SITE(112164)), Value(7.0))}; call(G.ease_28, undefined, t171808, uint32_t(3)); }))); }));
}
}
return Value(k_75229);
}
// dim5 98846
Value w12527(const Call& c) { (void)c;     Value c2_75450 = c[0]; Value f3_75451 = c[1]; 
return listed({Value((num(element(c2_75450, 0.0)) * num(f3_75451))), Value((num(element(c2_75450, 1.0)) * num(f3_75451))), Value((num(element(c2_75450, 2.0)) * num(f3_75451)))});
}
// rail 99160
Value w12571(const Call& c) { Globals& G = *now_; (void)c;     Value K_75725 = c[0]; Value a2_75726 = c[1]; Value b_75727 = c[2]; 
{ double X_75728 = (std::ceil((num(a2_75726) / 4.0)) * 4.0);
for (; less(Value(X_75728), b_75727, 0); (void)(X_75728 = (X_75728 + 4.0))) {
(void)({ const Value t172514 = K_75725; ({ const Value t172515[] = {Value(X_75728), Value(0.16), Value(0.0), Value(0.8), Value(0.12), ({ const Value t172516[] = {get(G.C2_3128, NM(1667), SITE(112581)), Value(0.8)}; call(G.dim5_3127, undefined, t172516, uint32_t(2)); })}; invoke(t172514, NM(440), SITE(112582), t172515, uint32_t(6)); }); });
} }
(void)({ const Value t172517 = K_75725; ({ const Value t172518[] = {a2_75726, b_75727, Value(0.46), Value(0.62), Value(0.04), ({ const Value t172519[] = {get(G.C2_3128, NM(1667), SITE(112583)), Value(1.04)}; call(G.dim5_3127, undefined, t172519, uint32_t(2)); })}; invoke(t172517, NM(317), SITE(112584), t172518, uint32_t(6)); }); });
(void)({ const Value t172520 = K_75725; ({ const Value t172521[] = {a2_75726, b_75727, Value(0.62), Value(0.66), Value(0.06), ({ const Value t172522[] = {get(G.C2_3128, NM(1667), SITE(112585)), Value(0.72)}; call(G.dim5_3127, undefined, t172522, uint32_t(2)); })}; invoke(t172520, NM(317), SITE(112586), t172521, uint32_t(6)); }); });
(void)({ const Value t172523 = K_75725; ({ const Value t172524[] = {a2_75726, b_75727, Value(0.66), Value(0.82), Value(0.04), ({ const Value t172525[] = {get(G.C2_3128, NM(1667), SITE(112587)), Value(1.12)}; call(G.dim5_3127, undefined, t172525, uint32_t(2)); })}; invoke(t172523, NM(317), SITE(112588), t172524, uint32_t(6)); }); });
return undefined;
}
// flat 100077
Value w12614(const Call& c) { (void)c;   const Value L2_75945 = c.fn->held_()[0]; const Value a2_75948 = c.fn->held_()[1]; const Value sc_75944 = c.fn->held_()[2]; const Value out8_75947 = c.fn->held_()[3]; const Value at14_75946 = c.fn->held_()[4];  Value s0_75957 = c[0]; Value s1_75958 = c[1]; Value o0_75959 = c[2]; Value o1_75960 = c[3]; Value c2_75961 = c[4]; Value t173344 = c[5]; if (t173344.undef()) t173344 = Value(0.03); Value h4_75962 = t173344; Value t173345 = c[6]; if (t173345.undef()) t173345 = Value(3.0); Value k_75963 = t173345; Value t173346 = c[7]; if (t173346.undef()) t173346 = o0_75959; Value o2_75964 = t173346; Value t173347 = c[8]; if (t173347.undef()) t173347 = o1_75960; Value o3_75965 = t173347; 
return ({ const Value t173348 = L2_75945; ({ const Value t173349[] = {f12612(s0_75957, o0_75959, h4_75962, sc_75944, out8_75947, at14_75946), f12612(s0_75957, o1_75960, h4_75962, sc_75944, out8_75947, at14_75946), f12612(s1_75958, o3_75965, h4_75962, sc_75944, out8_75947, at14_75946), f12612(s1_75958, o2_75964, h4_75962, sc_75944, out8_75947, at14_75946), c2_75961, k_75963}; invoke(t173348, NM(1605), SITE(113071), t173349, uint32_t(6)); }); });
}
// function 100374
Value w12636(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76026 = c[0]; Value p_76027 = c[1]; 
double w_76028 = (0.75 + (0.5 * num(({ const Value t173476[] = {p_76027, Value(1.0), Value(31.0)}; call(G.hash_29, undefined, t173476, uint32_t(3)); })))); Value P14_76030 = listed({listed({Value((-w_76028)), Value(0.0)}), listed({Value((((-w_76028) * 0.92) * f12637(1.0, p_76027))), Value((0.42 * f12637(2.0, p_76027)))}), listed({Value(((-w_76028) * 0.45)), Value((0.86 * f12637(3.0, p_76027)))}), listed({Value((w_76028 * 0.25)), Value(0.98)}), listed({Value((w_76028 * 0.82)), Value((0.62 * f12637(4.0, p_76027)))}), listed({Value(w_76028), Value(0.16)}), listed({Value((w_76028 * 0.94)), Value(0.0)})});
(void)({ const Value t173477 = c2_76026; invoke(t173477, NM(141), SITE(113160), nullptr, uint32_t(0)); });
(void)({ const Value t173478 = P14_76030; ({ const Value t173479[] = {Value(function(w12638, "", 2, {c2_76026}, 2))}; invoke(t173478, NM(12), SITE(113161), t173479, uint32_t(1)); }); });
(void)({ const Value t173480 = c2_76026; invoke(t173480, NM(146), SITE(113162), nullptr, uint32_t(0)); });
(void)({ const Value t173481 = TX(8250); set(c2_76026, NM(49), t173481, SITE(113163)); t173481; });
(void)({ const Value t173482 = c2_76026; invoke(t173482, NM(143), SITE(113164), nullptr, uint32_t(0)); });
(void)({ const Value t173483 = c2_76026; invoke(t173483, NM(141), SITE(113165), nullptr, uint32_t(0)); });
(void)({ const Value t173484 = c2_76026; ({ Arr* t173485 = array(1); spread(t173485, element(P14_76030, 1.0)); const Value t173485r = invoke(t173484, NM(148), SITE(113166), t173485->a, uint32_t(t173485->n)); keep(t173485); t173485r; }); });
(void)({ const Value t173486 = c2_76026; ({ Arr* t173487 = array(1); spread(t173487, element(P14_76030, 2.0)); const Value t173487r = invoke(t173486, NM(147), SITE(113167), t173487->a, uint32_t(t173487->n)); keep(t173487); t173487r; }); });
(void)({ const Value t173488 = c2_76026; ({ Arr* t173489 = array(1); spread(t173489, element(P14_76030, 3.0)); const Value t173489r = invoke(t173488, NM(147), SITE(113168), t173489->a, uint32_t(t173489->n)); keep(t173489); t173489r; }); });
(void)({ const Value t173490 = c2_76026; ({ Arr* t173491 = array(1); spread(t173491, element(P14_76030, 4.0)); const Value t173491r = invoke(t173490, NM(147), SITE(113169), t173491->a, uint32_t(t173491->n)); keep(t173491); t173491r; }); });
(void)({ const Value t173492 = c2_76026; ({ const Value t173493[] = {Value((w_76028 * 0.3)), Value(0.62)}; invoke(t173492, NM(147), SITE(113170), t173493, uint32_t(2)); }); });
(void)({ const Value t173494 = c2_76026; ({ const Value t173495[] = {Value(((-w_76028) * 0.3)), Value(0.56)}; invoke(t173494, NM(147), SITE(113171), t173495, uint32_t(2)); }); });
(void)({ const Value t173496 = c2_76026; invoke(t173496, NM(146), SITE(113172), nullptr, uint32_t(0)); });
(void)({ const Value t173497 = TX(8251); set(c2_76026, NM(49), t173497, SITE(113173)); t173497; });
(void)({ const Value t173498 = c2_76026; invoke(t173498, NM(143), SITE(113174), nullptr, uint32_t(0)); });
(void)({ const Value t173499 = c2_76026; invoke(t173499, NM(141), SITE(113175), nullptr, uint32_t(0)); });
(void)({ const Value t173500 = c2_76026; ({ const Value t173501[] = {Value((w_76028 * 0.3)), Value(0.62)}; invoke(t173500, NM(148), SITE(113176), t173501, uint32_t(2)); }); });
(void)({ const Value t173502 = c2_76026; ({ Arr* t173503 = array(1); spread(t173503, element(P14_76030, 4.0)); const Value t173503r = invoke(t173502, NM(147), SITE(113177), t173503->a, uint32_t(t173503->n)); keep(t173503); t173503r; }); });
(void)({ const Value t173504 = c2_76026; ({ Arr* t173505 = array(1); spread(t173505, element(P14_76030, 5.0)); const Value t173505r = invoke(t173504, NM(147), SITE(113178), t173505->a, uint32_t(t173505->n)); keep(t173505); t173505r; }); });
(void)({ const Value t173506 = c2_76026; ({ Arr* t173507 = array(1); spread(t173507, element(P14_76030, 6.0)); const Value t173507r = invoke(t173506, NM(147), SITE(113179), t173507->a, uint32_t(t173507->n)); keep(t173507); t173507r; }); });
(void)({ const Value t173508 = c2_76026; ({ const Value t173509[] = {Value((w_76028 * 0.4)), Value(0.0)}; invoke(t173508, NM(147), SITE(113180), t173509, uint32_t(2)); }); });
(void)({ const Value t173510 = c2_76026; invoke(t173510, NM(146), SITE(113181), nullptr, uint32_t(0)); });
(void)({ const Value t173511 = TX(8252); set(c2_76026, NM(49), t173511, SITE(113182)); t173511; });
(void)({ const Value t173512 = c2_76026; invoke(t173512, NM(143), SITE(113183), nullptr, uint32_t(0)); });
return undefined;
}
// function 100923
Value w12756(const Call& c) { (void)c;     Value f3_76624 = c[0]; 
return get(f3_76624, NM(1650), SITE(113812));
}
// add10 101036
Value f12783(Value p_76773, Value q2_76774, double k2_76775) { 
return listed({({ Value t174713 = element(p_76773, 0.0); add(t174713, Value((num(element(q2_76774, 0.0)) * k2_76775))); }), ({ Value t174714 = element(p_76773, 1.0); add(t174714, Value((num(element(q2_76774, 1.0)) * k2_76775))); }), ({ Value t174715 = element(p_76773, 2.0); add(t174715, Value((num(element(q2_76774, 2.0)) * k2_76775))); })});
}
// height 101140
Value w12807(const Call& c) { (void)c;   const Value g_76910 = c.fn->held_()[0];   
return g_76910;
}
// function 101185
Value w12830(const Call& c) { (void)c;   const Value o_77002 = c.fn->held_()[0]; const Value e_77006 = c.fn->held_()[1];  Value f3_77008 = c[0]; 
return add(({ const Value t174974[] = {f3_77008}; call(o_77002, undefined, t174974, uint32_t(1)); }), e_77006);
}
// function 101186
Value w12832(const Call& c) { (void)c;   const Value o_77002 = c.fn->held_()[0];  Value f3_77010 = c[0]; 
return add(({ const Value t174976[] = {f3_77010}; call(o_77002, undefined, t174976, uint32_t(1)); }), Value(0.7));
}
// free 101334
Value w12881(const Call& c) { (void)c;      
return undefined;
}
// leafy_ 101745
Value w12943(const Call& c) { (void)c;     Value c2_77556 = c[0]; 
return ({ const Value t175726 = ({ const Value t175724 = c2_77556; !truthy(t175724) ? t175724 : Value(({ Value t175723 = element(c2_77556, 1.0); less(t175723, Value((num(element(c2_77556, 0.0)) * 1.005)), 1); })); }); !truthy(t175726) ? t175726 : Value(({ Value t175725 = element(c2_77556, 1.0); less(t175725, Value((num(element(c2_77556, 2.0)) * 1.12)), 1); })); });
}
// STRIP 102904
Value w12978(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP2_3296;
}
// beams2 102931
Value w12995(const Call& c) { Globals& G = *now_; (void)c;     Value pos_77683 = c[0]; Value t175962 = c[1]; if (t175962.undef()) t175962 = Value(0.0); Value phase2_77684 = t175962; Value t175963 = c[2]; if (t175963.undef()) t175963 = Value(0.0); Value foul_77685 = t175963; 
return made(SHAPE(1876), {Value(((less(phase2_77684, Value(3.0), 0) && less(pos_77683, Value(({ double t175964 = G.FIRST3_3254; (t175964 - G.EARLY_3256); })), 3)) && less(pos_77683, Value(({ double t175965 = G.FIRST3_3254; (t175965 + G.WIDE8_3255); })), 0))), Value(((less(phase2_77684, Value(3.0), 0) && less(pos_77683, Value((-G.EARLY_3256)), 3)) && less(pos_77683, Value(G.WIDE8_3255), 0))), Value((less(foul_77685, Value(0.0), 1) || (equal(phase2_77684, Value(0.0)) && less(pos_77683, Value(G.WIDE8_3255), 3))))});
}
// wall 104528
Value w13081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77994 = c[0]; 
if (truthy(({ const Value t176718 = get(self, NM(299), SITE(115481)); truthy(t176718) ? t176718 : get(get(self, NM(30), SITE(115482)), NM(71), SITE(115483)); }))) {
return Value(0.0);
}
Value l_77995 = get(self, NM(2505), SITE(115484));
if (((!truthy(l_77995) || less(X_77994, get(l_77995, NM(75), SITE(115485)), 0)) || less(X_77994, get(l_77995, NM(76), SITE(115486)), 1))) {
{
double a2_77996 = (num(X_77994) - 400.0); Value b_77997 = add(X_77994, Value(1600.0));
(void)(l_77995 = ({ const Value t176721 = made(SHAPE(1881), {Value(a2_77996), b_77997, ({ const Value t176719 = get(self, NM(63), SITE(115487)); ({ const Value t176720[] = {Value(a2_77996), b_77997}; invoke(t176719, NM(1339), SITE(115488), t176720, uint32_t(2)); }); })}); set(self, NM(2505), t176721, SITE(115489)); t176721; }));
}
}
for (Walk t176722(get(l_77995, NM(168), SITE(115490))); t176722.next();) { Value q2_77998 = t176722.now();
if ((less(X_77994, get(q2_77998, NM(75), SITE(115491)), 1) && less(X_77994, get(q2_77998, NM(76), SITE(115492)), 0))) {
return Value((({ double t176727 = ({ Value t176725 = get(q2_77998, NM(407), SITE(115493)); (num(t176725) * num(({ const Value t176723[] = {Value(({ double t176724 = (num(X_77994) - num(get(q2_77998, NM(75), SITE(115494)))); Jmin(t176724, (num(get(q2_77998, NM(76), SITE(115495))) - num(X_77994))); })), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t176723, uint32_t(3)); }))); }); (t176727 * (1.0 + (0.22 * num(({ const Value t176726[] = {get(get(self, NM(30), SITE(115496)), NM(86), SITE(115497)), Value(985.0), Value((num(X_77994) / 7.0))}; call(G.noise_30, undefined, t176726, uint32_t(3)); }))))); }) + 0.15));
}
}
return Value(0.0);
}
// relight 105327
Value w13252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)f4005(self);
for (Walk t178423(({ const Value t178424 = get(self, NM(183), SITE(117045)); invoke(t178424, NM(1277), SITE(117046), nullptr, uint32_t(0)); })); t178423.next();) { Value q2_78903 = t178423.now();
for (Walk t178425(get(q2_78903, NM(419), SITE(117047))); t178425.next();) { Value i_78904 = t178425.now();
if (truthy(get(i_78904, NM(838), SITE(117048)))) {
(void)({ const Value t178429 = ({ const bool t178428 = !equal(get(i_78904, NM(9), SITE(117049)), TX(654)); t178428 ? Value(t178428) : ({ const Value t178426 = get(self, NM(299), SITE(117050)); ({ const Value t178427[] = {i_78904}; invoke(t178426, NM(2260), SITE(117051), t178427, uint32_t(1)); }); }); }); set(i_78904, NM(365), t178429, SITE(117052)); t178429; });
}
}
}
for (Walk t178430(({ const Value t178431 = get(self, NM(434), SITE(117053)); invoke(t178431, NM(1277), SITE(117054), nullptr, uint32_t(0)); })); t178430.next();) { Value q2_78905 = t178430.now();
if (truthy(get(q2_78905, NM(838), SITE(117055)))) {
(void)({ const bool t178432 = true; set(q2_78905, NM(365), Value(t178432), SITE(117056)); t178432; });
}
}
return undefined;
}
// cut3 106152
Value f13344(Value e_79507, Value yaw_79471) { Globals& G = *now_; 
return listed({({ const Value t179867[] = {Value((num(yaw_79471) - num(get(e_79507, NM(75), SITE(118716)))))}; call(G.wrap_3379, undefined, t179867, uint32_t(1)); }), Value(0.0), Value(({ Value t179868 = get(e_79507, NM(255), SITE(118717)); (num(t179868) / num(get(e_79507, NM(747), SITE(118718)))); })), Value(({ Value t179869 = get(e_79507, NM(255), SITE(118719)); (num(t179869) / num(get(e_79507, NM(3018), SITE(118720)))); }))});
}
// f 106217
Value w13357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_79543 = c[0]; Value t179919 = c[1]; if (t179919.undef()) t179919 = TX(1436); Value col_79544 = t179919; Value t179920 = c[2]; if (t179920.undef()) t179920 = Value(1.0); Value a2_79545 = t179920; 
if (truthy(({ const Value t179921 = get(self, NM(1147), SITE(118756)); !truthy(t179921) ? t179921 : Value(equal(col_79544, TX(1436))); }))) {
(void)({ const Value t179923 = element(({ const Value t179922[] = {d_79543}; call(G.path3_3392, undefined, t179922, uint32_t(1)); }), 0.0); set(self, NM(115), t179923, SITE(118757)); t179923; });
}
(void)({ const Value t179924 = self; ({ const Value t179925[] = {element(({ const Value t179926[] = {d_79543}; call(G.path3_3392, undefined, t179926, uint32_t(1)); }), 0.0), col_79544, a2_79545}; invoke(t179924, NM(3045), SITE(118758), t179925, uint32_t(3)); }); });
return undefined;
}
// stand5 107310
Value w13388(const Call& c) { (void)c;     Value h4_79655 = c[0]; Value low9_79656 = c[1]; 
Value y02_79657 = element(get(h4_79655, NM(383), SITE(118861)), 0.0); Value F6_79658 = ({ Value t180127 = get(h4_79655, NM(383), SITE(118862)); element(t180127, ({ double t180126 = (num(lengthOf(get(h4_79655, NM(383), SITE(118863)), SITE(118864))) - 1.0); Jmin(t180126, Jmax(0.0, Jround((num(get(h4_79655, NM(173), SITE(118865))) * 20.0)))); })); });
Value b_79660 = get(h4_79655, NM(513), SITE(118866)); Value a2_79661 = Value(0.3);
{ double i_79666 = 0.0;
for (; (i_79666 < 9.0); (i_79666 = (i_79666 + 1.0))) {
{
(void)(a2_79661 = ({ double t180131 = ({ double t180129 = Jmin(Jmax(0.15, f13389(0.37, b_79660, h4_79655, y02_79657)), 0.34); double t180130 = f13389(0.13, b_79660, h4_79655, y02_79657); Jmax(Jmax(t180129, t180130), ((0.15 * num(low9_79656)) + 0.02)); }); add(Value(t180131), get(h4_79655, NM(616), SITE(118867))); }));
(void)(b_79660 = Value(({ Value t180133 = get(h4_79655, NM(513), SITE(118868)); Jmin(num(t180133), (({ double t180132 = ((num(add(a2_79661, y02_79657)) - num(F6_79658)) / num(low9_79656)); (t180132 - num(get(h4_79655, NM(173), SITE(118869)))); }) - 0.05)); })));
}
} }
return listed({({ Value t180134 = get(h4_79655, NM(88), SITE(118870)); add(t180134, b_79660); }), add(y02_79657, a2_79661)});
}
// back 107732
Value w13429(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79816 = c[0]; 
(void)({ const Value t180443[] = {P14_79816, TX(8329)}; call(G.line5_3436, undefined, t180443, uint32_t(2)); });
(void)({ const Value t180444 = P14_79816; ({ const Value t180445[] = {({ const Value t180446[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan2_3415, undefined, t180446, uint32_t(5)); }), TX(1406), Value(0.8)}; invoke(t180444, NM(166), SITE(118959), t180445, uint32_t(3)); }); });
(void)({ const Value t180447 = P14_79816; ({ const Value t180448[] = {({ const Value t180449[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx_3413, undefined, t180449, uint32_t(5)); }), TX(2434)}; invoke(t180447, NM(166), SITE(118960), t180448, uint32_t(2)); }); });
(void)({ const Value t180450[] = {P14_79816, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(8330), Value(true), Value(2.4)}; call(G.lam_6156, undefined, t180450, uint32_t(5)); });
(void)({ const Value t180451 = P14_79816; ({ const Value t180452[] = {({ const Value t180453[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan2_3415, undefined, t180453, uint32_t(5)); }), TX(2447), Value(0.75)}; invoke(t180451, NM(166), SITE(118961), t180452, uint32_t(3)); }); });
(void)({ const Value t180454 = P14_79816; ({ const Value t180455[] = {({ const Value t180456[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx_3413, undefined, t180456, uint32_t(5)); }), TX(8325)}; invoke(t180454, NM(76), SITE(118962), t180455, uint32_t(2)); }); });
(void)({ const Value t180457 = P14_79816; ({ const Value t180458[] = {TX(1411), ({ const Value t180459[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx_3413, undefined, t180459, uint32_t(5)); })}; invoke(t180457, NM(225), SITE(118963), t180458, uint32_t(2)); }); });
return undefined;
}
// function 108960
Value w13520(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80028 = c.fn->held_()[0]; const Value back4_80029 = c.fn->held_()[1]; const Value hats_80032 = c.fn->held_()[2];  const Value t181784 = listOf(c[0]); Value x_80033 = element(t181784, 0.0); Value y_80034 = element(t181784, 1.0); Value col_80035 = element(t181784, 2.0); Value i_80036 = c[1]; 
if (truthy(get(get(P14_80028, NM(94), SITE(119333)), NM(519), SITE(119334)))) {
return undefined;
}
(void)({ Value t181785 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_80036); Value t181786 = ({ 0.0; undefined; }); f4323(P14_80028, x_80033, y_80034, 1.0, col_80035, t181785, t181786, Value(!truthy(back4_80029))); });
Value h4_80037 = element(hats_80032, i_80036);
(void)({ const Value t181787 = P14_80028; ({ const Value t181788[] = {({ const Value t181789[] = {x_80033, add(y_80034, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov_3414, undefined, t181789, uint32_t(4)); }), h4_80037}; invoke(t181787, NM(166), SITE(119335), t181788, uint32_t(2)); }); });
(void)({ const Value t181790 = P14_80028; ({ const Value t181791[] = {glue({TX(1625), Value((num(x_80033) - 8.6)), TX(25), add(y_80034, Value(5.0)), TX(2442), Value((num(x_80033) - 8.0)), TX(25), add(y_80034, Value(15.0)), TX(190), add(x_80033, Value(8.0)), TX(25), add(y_80034, Value(15.0)), TX(190), add(x_80033, Value(8.6)), TX(25), add(y_80034, Value(5.0)), TX(2427)}), h4_80037}; invoke(t181790, NM(166), SITE(119336), t181791, uint32_t(2)); }); });
(void)({ const Value t181792 = P14_80028; ({ const Value t181793[] = {glue({TX(1625), Value((num(x_80033) - 8.6)), TX(25), add(y_80034, Value(5.0)), TX(2442), Value((num(x_80033) - 8.0)), TX(25), add(y_80034, Value(15.0)), TX(190), add(x_80033, Value(8.0)), TX(25), add(y_80034, Value(15.0)), TX(190), add(x_80033, Value(8.6)), TX(25), add(y_80034, Value(5.0)), TX(2427)}), add(y_80034, Value(5.0)), add(y_80034, Value(13.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t181792, NM(201), SITE(119337), t181793, uint32_t(4)); }); });
return undefined;
}
// nose 110841
Value w13670(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80372 = c[0]; 
(void)({ Value t183730 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4330(P14_80372, t183730, TX(35), made(SHAPE(639), {Value(232.0), Value(60.0), Value(1.2), Value(0.0), Value(3.0)})); });
(void)({ const Value t183731 = P14_80372; ({ const Value t183732[] = {TX(8529), Value(2.4), TX(1414), Value(1.0)}; invoke(t183731, NM(168), SITE(119911), t183732, uint32_t(4)); }); });
(void)({ const Value t183733 = P14_80372; ({ const Value t183734[] = {TX(8530), Value(1.6), TX(1414), Value(1.0)}; invoke(t183733, NM(1753), SITE(119912), t183734, uint32_t(4)); }); });
for (Walk t183735(listed({Value(0.0)})); t183735.next();) { Value x_80374 = t183735.now();
(void)({ const Value t183736 = P14_80372; ({ const Value t183737[] = {({ const Value t183738[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx_3413, undefined, t183738, uint32_t(5)); }), TX(1406), Value(0.6)}; invoke(t183736, NM(166), SITE(119913), t183737, uint32_t(3)); }); });
}
for (Walk t183739(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t183739.next();) { Value x_80375 = t183739.now();
(void)({ const Value t183740 = P14_80372; ({ const Value t183741[] = {({ const Value t183742[] = {Value((num(x_80375) - 5.0)), Value(346.0), add(x_80375, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx_3413, undefined, t183742, uint32_t(5)); }), TX(1416)}; invoke(t183740, NM(166), SITE(119914), t183741, uint32_t(2)); }); });
}
(void)({ Value t183744 = ({ const Value t183743[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_3412, undefined, t183743, uint32_t(4)); }); f4310(P14_80372, t183744, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t183745 = P14_80372; ({ const Value t183746[] = {({ const Value t183747[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov_3414, undefined, t183747, uint32_t(3)); }), Value(0.7), TX(2466), Value(0.7)}; invoke(t183745, NM(1753), SITE(119915), t183746, uint32_t(4)); }); });
(void)({ const Value t183748 = P14_80372; ({ const Value t183749[] = {TX(1838), ({ const Value t183750[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_3412, undefined, t183750, uint32_t(4)); })}; invoke(t183748, NM(225), SITE(119916), t183749, uint32_t(2)); }); });
Value g_80373 = ({ const Value t183751[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan2_3415, undefined, t183751, uint32_t(7)); });
(void)({ const Value t183752[] = {P14_80372, g_80373, Value(74.0), Value(105.0)}; call(G.hole2_3438, undefined, t183752, uint32_t(4)); });
(void)({ const Value t183753[] = {P14_80372, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(2466), Value(0.7), Value(2.0)}; call(G.slats_3437, undefined, t183753, uint32_t(9)); });
(void)({ const Value t183754 = P14_80372; ({ const Value t183755[] = {g_80373, Value(1.2), TX(2466), Value(0.9)}; invoke(t183754, NM(168), SITE(119917), t183755, uint32_t(4)); }); });
(void)({ const Value t183756[] = {P14_80372, Value(36.0), Value(66.0), TX(1436), Value(126.0), Value(121.0)}; call(G.bump2_6159, undefined, t183756, uint32_t(6)); });
(void)({ const Value t183757 = P14_80372; ({ const Value t183758[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t183757, NM(547), SITE(119918), t183758, uint32_t(4)); }); });
(void)({ const Value t183759 = P14_80372; ({ const Value t183760[] = {({ const Value t183761[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov_3414, undefined, t183761, uint32_t(4)); }), TX(1414)}; invoke(t183759, NM(76), SITE(119919), t183760, uint32_t(2)); }); });
(void)f4322(P14_80372, 94.0, 50.0, 4.4);
return undefined;
}
// mirrorglass 111046
Value w13685(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80441 = c[0]; Value x_80442 = c[1]; Value y_80443 = c[2]; 
return ({ const Value t183985 = P14_80441; ({ const Value t183986[] = {({ const Value t183987[] = {x_80442, y_80443, Value(5.0), Value(3.2)}; call(G.ov_3414, undefined, t183987, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t183985, NM(76), SITE(120003), t183986, uint32_t(2)); }); });
}
// back 111352
Value w13697(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80482 = c[0]; 
Value d_80483 = ({ const Value t184462[] = {Value(48.0), Value(44.0), Value(90.0), Value(46.0), Value(5.0)}; call(G.pan2_3415, undefined, t184462, uint32_t(5)); });
(void)({ const Value t184463 = P14_80482; ({ const Value t184464[] = {d_80483, Value(0.7), TX(2429), Value(0.8)}; invoke(t184463, NM(168), SITE(120168), t184464, uint32_t(4)); }); });
(void)({ const Value t184465 = P14_80482; ({ const Value t184466[] = {d_80483, Value(48.0), Value(90.0), listed({listed({Value(0.0), TX(1414), Value(0.14)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t184465, NM(201), SITE(120169), t184466, uint32_t(4)); }); });
(void)({ const Value t184467 = P14_80482; ({ const Value t184468[] = {({ const Value t184469[] = {Value((-62.0)), Value(62.0), Value(62.0), Value(65.0)}; call(G.bx_3413, undefined, t184469, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t184467, NM(166), SITE(120170), t184468, uint32_t(3)); }); });
(void)({ const Value t184470[] = {P14_80482, listed({listed({Value(50.0), Value(68.0)}), listed({Value(61.0), Value(68.0)}), listed({Value(61.0), Value(90.0)}), listed({Value(50.0), Value(90.0)})}), TX(8587), Value(true), Value(1.6), TX(1413)}; call(G.lam_6156, undefined, t184470, uint32_t(6)); });
(void)({ const Value t184471 = P14_80482; ({ const Value t184472[] = {({ const Value t184473[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3413, undefined, t184473, uint32_t(5)); }), TX(1413)}; invoke(t184471, NM(166), SITE(120171), t184472, uint32_t(2)); }); });
(void)({ const Value t184474 = P14_80482; ({ const Value t184475[] = {({ const Value t184476[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3413, undefined, t184476, uint32_t(5)); }), Value(30.0), Value(42.0), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.4), TX(1414), Value(0.1)}), listed({Value(0.6), TX(1557), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t184474, NM(201), SITE(120172), t184475, uint32_t(4)); }); });
(void)({ const Value t184477 = P14_80482; ({ const Value t184478[] = {({ const Value t184479[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3413, undefined, t184479, uint32_t(5)); }), Value(0.5), TX(1414), Value(0.6)}; invoke(t184477, NM(168), SITE(120173), t184478, uint32_t(4)); }); });
(void)({ const Value t184480 = P14_80482; ({ const Value t184481[] = {Value(0.0), Value(54.0), Value(28.0), Value(14.0)}; invoke(t184480, NM(547), SITE(120174), t184481, uint32_t(4)); }); });
for (Walk t184482(listed({Value(16.0), Value(28.0), Value(40.0)})); t184482.next();) { Value x_80484 = t184482.now();
(void)({ const Value t184483 = P14_80482; ({ const Value t184484[] = {({ const Value t184485[] = {x_80484, Value(95.0), Value(2.4)}; call(G.ov_3414, undefined, t184485, uint32_t(3)); }), (equal(x_80484, Value(28.0)) ? TX(1416) : TX(22))}; invoke(t184483, NM(76), SITE(120175), t184484, uint32_t(2)); }); });
}
(void)({ const Value t184486[] = {P14_80482, Value((-34.0)), Value(26.0), Value(2.6)}; call(G.pipe2_3428, undefined, t184486, uint32_t(4)); });
return undefined;
}
// lid 112207
Value w13769(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80640 = c[0]; 
(void)({ const Value t185391 = P14_80640; ({ const Value t185392[] = {({ const Value t185393[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3413, undefined, t185393, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t185391, NM(166), SITE(120453), t185392, uint32_t(3)); }); });
return undefined;
}
// v 113046
Value f13816(Value q2_80833, Value x_80827, Value z_80829, Value y_80828) { Globals& G = *now_; 
return ({ const Value t187016[] = {add(({ const Value t187021 = ({ const Value t187019 = ({ const Value t187017 = q2_80833; ({ const Value t187018[] = {TX(190)}; invoke(t187017, NM(45), SITE(121004), t187018, uint32_t(1)); }); }); ({ const Value t187020[] = {Value(function(w13817, "", 1, {x_80827, z_80829, y_80828}, 2))}; invoke(t187019, NM(41), SITE(121005), t187020, uint32_t(1)); }); }); ({ const Value t187022[] = {TX(190)}; invoke(t187021, NM(42), SITE(121006), t187022, uint32_t(1)); }); }), TX(8993))}; call(G.s_3542, undefined, t187016, uint32_t(1)); });
}
// dash 115735
Value w13929(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81578 = c[0]; 
(void)({ const Value t192515 = P14_81578; ({ const Value t192516[] = {({ const Value t192517[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box6_3572, undefined, t192517, uint32_t(5)); }), TX(1414)}; invoke(t192515, NM(166), SITE(122877), t192516, uint32_t(2)); }); });
(void)({ const Value t192518 = P14_81578; ({ const Value t192519[] = {({ const Value t192520[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box6_3572, undefined, t192520, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t192518, NM(201), SITE(122878), t192519, uint32_t(4)); }); });
(void)({ const Value t192521 = P14_81578; ({ const Value t192522[] = {({ const Value t192523[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3572, undefined, t192523, uint32_t(4)); }), TX(1414)}; invoke(t192521, NM(166), SITE(122879), t192522, uint32_t(2)); }); });
Value g_81579 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_81580 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t192524 = P14_81578; ({ const Value t192525[] = {({ const Value t192526[] = {TX(10021)}; call(G.shut_3569, undefined, t192526, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_81580}), listed({Value(0.75), g_81579}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t192524, NM(201), SITE(122880), t192525, uint32_t(4)); }); });
(void)({ const Value t192527 = P14_81578; ({ const Value t192528[] = {({ const Value t192529[] = {TX(10022)}; call(G.shut_3569, undefined, t192529, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t192527, NM(201), SITE(122881), t192528, uint32_t(4)); }); });
(void)({ const Value t192530 = P14_81578; ({ const Value t192531[] = {({ const Value t192532[] = {TX(10023)}; call(G.shut_3569, undefined, t192532, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t192530, NM(201), SITE(122882), t192531, uint32_t(4)); }); });
(void)({ const Value t192533 = P14_81578; ({ const Value t192534[] = {({ const Value t192535[] = {TX(10024)}; call(G.run4_3570, undefined, t192535, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.6)}; invoke(t192533, NM(168), SITE(122883), t192534, uint32_t(4)); }); });
(void)({ const Value t192536 = P14_81578; ({ const Value t192537[] = {({ const Value t192538[] = {TX(10025)}; call(G.shut_3569, undefined, t192538, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t192536, NM(201), SITE(122884), t192537, uint32_t(4)); }); });
(void)({ const Value t192539 = P14_81578; ({ const Value t192540[] = {({ const Value t192541[] = {TX(10026)}; call(G.shut_3569, undefined, t192541, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t192539, NM(201), SITE(122885), t192540, uint32_t(4)); }); });
(void)({ const Value t192542 = P14_81578; ({ const Value t192543[] = {({ const Value t192544[] = {TX(10027)}; call(G.run4_3570, undefined, t192544, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.9)}; invoke(t192542, NM(168), SITE(122886), t192543, uint32_t(4)); }); });
for (Walk t192545(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t192545.next();) { Value x_81581 = t192545.now();
(void)({ const Value t192546 = P14_81578; ({ const Value t192547[] = {glue({TX(1625), x_81581, TX(10028)}), Value(0.3), TX(1414), Value(0.7)}; invoke(t192546, NM(168), SITE(122887), t192547, uint32_t(4)); }); });
}
for (Walk t192548(listed({Value((-35.4)), Value(28.4)})); t192548.next();) { Value x_81582 = t192548.now();
{
(void)({ const Value t192549 = P14_81578; ({ const Value t192550[] = {({ const Value t192551[] = {x_81582, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3572, undefined, t192551, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t192549, NM(166), SITE(122888), t192550, uint32_t(2)); }); });
(void)({ const Value t192552 = P14_81578; ({ const Value t192553[] = {({ const Value t192554[] = {x_81582, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3572, undefined, t192554, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t192552, NM(166), SITE(122889), t192553, uint32_t(2)); }); });
(void)({ const Value t192555 = P14_81578; ({ const Value t192556[] = {({ const Value t192557[] = {x_81582, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3572, undefined, t192557, uint32_t(5)); }), Value(0.3), TX(2448), Value(0.4)}; invoke(t192555, NM(168), SITE(122890), t192556, uint32_t(4)); }); });
(void)({ const Value t192558 = P14_81578; ({ const Value t192559[] = {({ const Value t192560[] = {x_81582, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3572, undefined, t192560, uint32_t(5)); }), Value(0.3), TX(2448), Value(0.4)}; invoke(t192558, NM(168), SITE(122891), t192559, uint32_t(4)); }); });
(void)({ const Value t192561 = P14_81578; ({ const Value t192562[] = {({ const Value t192563[] = {add(x_81582, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box6_3572, undefined, t192563, uint32_t(4)); }), TX(2466), Value(0.5)}; invoke(t192561, NM(166), SITE(122892), t192562, uint32_t(3)); }); });
}
}
(void)({ const Value t192564[] = {P14_81578, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent2_3580, undefined, t192564, uint32_t(7)); });
(void)({ const Value t192565 = P14_81578; ({ const Value t192566[] = {({ const Value t192567[] = {TX(10029)}; call(G.shut_3569, undefined, t192567, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_81580}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t192565, NM(201), SITE(122893), t192566, uint32_t(4)); }); });
(void)({ const Value t192568[] = {P14_81578, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_3580, undefined, t192568, uint32_t(7)); });
(void)({ const Value t192569[] = {P14_81578, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_3580, undefined, t192569, uint32_t(7)); });
(void)({ const Value t192570 = P14_81578; ({ const Value t192571[] = {({ const Value t192572[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box6_3572, undefined, t192572, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t192570, NM(166), SITE(122894), t192571, uint32_t(2)); }); });
for (Walk t192573(listed({Value(45.0), Value(52.4), Value(59.8)})); t192573.next();) { Value x_81583 = t192573.now();
{
(void)({ const Value t192574 = P14_81578; ({ const Value t192575[] = {({ const Value t192576[] = {x_81583, Value((-41.0)), Value(2.6)}; call(G.ov2_3571, undefined, t192576, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t192574, NM(166), SITE(122895), t192575, uint32_t(2)); }); });
(void)({ const Value t192577 = P14_81578; ({ const Value t192578[] = {glue({TX(1625), x_81583, TX(10030)}), Value(0.6), TX(1557), Value(0.7)}; invoke(t192577, NM(168), SITE(122896), t192578, uint32_t(4)); }); });
}
}
(void)({ const Value t192579 = P14_81578; ({ const Value t192580[] = {({ const Value t192581[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box6_3572, undefined, t192581, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t192579, NM(166), SITE(122897), t192580, uint32_t(2)); }); });
(void)({ const Value t192582 = P14_81578; ({ const Value t192583[] = {({ const Value t192584[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box6_3572, undefined, t192584, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t192582, NM(166), SITE(122898), t192583, uint32_t(3)); }); });
(void)({ const Value t192585 = P14_81578; ({ const Value t192586[] = {({ const Value t192587[] = {TX(10031)}; call(G.run4_3570, undefined, t192587, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.35)}; invoke(t192585, NM(168), SITE(122899), t192586, uint32_t(4)); }); });
(void)({ const Value t192588 = P14_81578; ({ const Value t192589[] = {({ const Value t192590[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box6_3572, undefined, t192590, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t192588, NM(166), SITE(122900), t192589, uint32_t(2)); }); });
return undefined;
}
// sec2 116944
Value w13974(const Call& c) { Globals& G = *now_; (void)c;     Value d_81790 = c[0]; Value n3_81791 = c[1]; 
Value s2_81792 = ({ const Value t194864[] = {d_81790}; call(G.cut2_3617, undefined, t194864, uint32_t(1)); }); Value out8_81793 = Value(array());
{ Value i_81794 = n3_81791;
for (; ({ Value t194866 = i_81794; less(t194866, lengthOf(s2_81792, SITE(123659)), 0); }); (i_81794 = Value((num(i_81794) + 1.0)))) {
{
Value p_81795 = ({ Arr* t194867 = array(2); spread(t194867, ({ const Value t194868 = element(element(s2_81792, (num(i_81794) - 1.0)), 1.0); ({ const Value t194869[] = {Value((-2.0))}; invoke(t194868, NM(197), SITE(123660), t194869, uint32_t(1)); }); })); spread(t194867, element(element(s2_81792, i_81794), 1.0)); Value{t194867}; }); Value c2_81796 = element(element(s2_81792, i_81794), 0.0); double N8_81797 = (equal(c2_81796, TX(1878)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out8_81793, SITE(123661)))) {
(void)({ const Value t194870 = out8_81793; ({ const Value t194871[] = {listed({element(p_81795, 0.0), element(p_81795, 1.0)})}; invoke(t194870, NM(5), SITE(123662), t194871, uint32_t(1)); }); });
}
{ double k_81798 = 1.0;
for (; (k_81798 <= N8_81797); (k_81798 = (k_81798 + 1.0))) {
{
double t_81799 = (k_81798 / N8_81797); double u_81800 = (1.0 - t_81799); Value w_81801 = (equal(c2_81796, TX(1878)) ? listed({Value(u_81800), Value(t_81799)}) : (equal(c2_81796, TX(1507)) ? listed({Value((u_81800 * u_81800)), Value(((2.0 * u_81800) * t_81799)), Value((t_81799 * t_81799))}) : listed({Value(((u_81800 * u_81800) * u_81800)), Value((((3.0 * u_81800) * u_81800) * t_81799)), Value((((3.0 * u_81800) * t_81799) * t_81799)), Value(((t_81799 * t_81799) * t_81799))})));
(void)({ const Value t194873 = out8_81793; ({ const Value t194874[] = {({ const Value t194875 = listed({Value(0.0), Value(1.0)}); ({ const Value t194876[] = {Value(function(w13975, "", 1, {w_81801, p_81795}, 2))}; invoke(t194875, NM(41), SITE(123663), t194876, uint32_t(1)); }); })}; invoke(t194873, NM(5), SITE(123664), t194874, uint32_t(1)); }); });
}
} }
}
} }
return out8_81793;
}
// rear 117846
Value w14017(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82021 = c[0]; 
Value D9_82022 = ({ const Value t196341[] = {G.B35_3638}; call(G.sym_3618, undefined, t196341, uint32_t(1)); });
(void)({ const Value t196342 = P14_82021; ({ const Value t196343[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t196342, NM(518), SITE(124250), t196343, uint32_t(3)); }); });
(void)({ const Value t196344[] = {P14_82021, Value(126.0), Value(12.0), Value(29.0)}; call(G.under5_3624, undefined, t196344, uint32_t(4)); });
(void)({ const Value t196345 = P14_82021; ({ const Value t196346[] = {({ const Value t196347[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box7_3621, undefined, t196347, uint32_t(5)); }), TX(2447)}; invoke(t196345, NM(166), SITE(124251), t196346, uint32_t(2)); }); });
(void)({ const Value t196348 = P14_82021; ({ const Value t196349[] = {({ const Value t196350[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box7_3621, undefined, t196350, uint32_t(5)); }), TX(1414)}; invoke(t196348, NM(166), SITE(124252), t196349, uint32_t(2)); }); });
(void)({ const Value t196351 = P14_82021; ({ const Value t196352[] = {D9_82022}; invoke(t196351, NM(166), SITE(124253), t196352, uint32_t(1)); }); });
(void)({ const Value t196353[] = {P14_82021, D9_82022, Value(84.7), Value(27.0), Value(137.5)}; call(G.round11_3622, undefined, t196353, uint32_t(5)); });
(void)({ const Value t196354[] = {P14_82021, D9_82022, Value(55.0), Value(60.0), Value(64.4), TX(1345), Value(0.55)}; call(G.band4_3623, undefined, t196354, uint32_t(7)); });
(void)({ const Value t196355[] = {P14_82021, D9_82022, Value(33.0), Value(41.0), Value(55.0), TX(1406), Value(0.32)}; call(G.band4_3623, undefined, t196355, uint32_t(7)); });
(void)({ const Value t196356[] = {P14_82021, D9_82022, Value(27.0), Value(32.0), Value(36.0), TX(1345), Value(0.22)}; call(G.band4_3623, undefined, t196356, uint32_t(7)); });
Value W8_82023 = TX(10757);
(void)({ const Value t196357[] = {P14_82021, W8_82023, TX(10758), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane6_3625, undefined, t196357, uint32_t(6)); });
(void)({ const Value t196358 = P14_82021; ({ const Value t196359[] = {W8_82023, Value(0.45), TX(2429), Value(0.7)}; invoke(t196358, NM(168), SITE(124254), t196359, uint32_t(4)); }); });
(void)({ const Value t196360 = P14_82021; ({ const Value t196361[] = {({ const Value t196362[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_3620, undefined, t196362, uint32_t(4)); }), TX(1414)}; invoke(t196360, NM(166), SITE(124255), t196361, uint32_t(2)); }); });
(void)({ const Value t196363 = P14_82021; ({ const Value t196364[] = {TX(10759), Value(1.2), TX(1414), Value(1.0)}; invoke(t196363, NM(168), SITE(124256), t196364, uint32_t(4)); }); });
(void)({ const Value t196365 = P14_82021; ({ const Value t196366[] = {TX(10760), Value(0.8), TX(1414), Value(1.0)}; invoke(t196365, NM(168), SITE(124257), t196366, uint32_t(4)); }); });
Value S37_82024 = TX(10761);
(void)({ const Value t196367 = P14_82021; ({ const Value t196368[] = {S37_82024}; invoke(t196367, NM(166), SITE(124258), t196368, uint32_t(1)); }); });
(void)({ const Value t196369 = P14_82021; ({ const Value t196370[] = {S37_82024, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1748), Value(0.4)}), listed({Value(0.4), TX(1406), Value(0.15)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t196369, NM(201), SITE(124259), t196370, uint32_t(4)); }); });
(void)({ const Value t196371 = P14_82021; ({ const Value t196372[] = {TX(10762), Value(0.5), TX(2429), Value(0.85)}; invoke(t196371, NM(168), SITE(124260), t196372, uint32_t(4)); }); });
(void)({ const Value t196373 = P14_82021; ({ const Value t196374[] = {TX(1411), TX(10763), TX(8325)}; invoke(t196373, NM(225), SITE(124261), t196374, uint32_t(3)); }); });
(void)({ const Value t196375 = P14_82021; ({ const Value t196376[] = {TX(10764), Value(0.55), TX(2429), Value(0.85)}; invoke(t196375, NM(1753), SITE(124262), t196376, uint32_t(4)); }); });
(void)({ const Value t196377 = P14_82021; ({ const Value t196378[] = {TX(10765), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.45)})})}; invoke(t196377, NM(1754), SITE(124263), t196378, uint32_t(4)); }); });
Value H6_82025 = TX(10766);
(void)({ const Value t196379 = P14_82021; ({ const Value t196380[] = {H6_82025, TX(2434)}; invoke(t196379, NM(166), SITE(124264), t196380, uint32_t(2)); }); });
(void)({ const Value t196381 = P14_82021; ({ const Value t196382[] = {H6_82025, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(2448), Value(0.5)}), listed({Value(0.3), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.85)})})}; invoke(t196381, NM(201), SITE(124265), t196382, uint32_t(4)); }); });
(void)({ const Value t196383 = P14_82021; ({ const Value t196384[] = {H6_82025, Value(0.5), TX(2429), Value(0.7)}; invoke(t196383, NM(168), SITE(124266), t196384, uint32_t(4)); }); });
(void)({ const Value t196385 = P14_82021; ({ const Value t196386[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t196385, NM(547), SITE(124267), t196386, uint32_t(4)); }); });
(void)({ const Value t196387 = P14_82021; ({ const Value t196388[] = {({ const Value t196389[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box7_3621, undefined, t196389, uint32_t(5)); }), TX(1414)}; invoke(t196387, NM(166), SITE(124268), t196388, uint32_t(2)); }); });
Value L2_82026 = TX(10767);
(void)({ const Value t196390 = P14_82021; ({ const Value t196391[] = {L2_82026, TX(1414)}; invoke(t196390, NM(76), SITE(124269), t196391, uint32_t(2)); }); });
(void)({ const Value t196392 = P14_82021; ({ const Value t196393[] = {TX(23), TX(10768), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t196392, NM(225), SITE(124270), t196393, uint32_t(3)); }); });
(void)({ const Value t196394 = P14_82021; ({ const Value t196395[] = {TX(1838), TX(10769), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t196394, NM(225), SITE(124271), t196395, uint32_t(3)); }); });
(void)({ const Value t196396 = P14_82021; ({ const Value t196397[] = {TX(2459), TX(10770), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t196396, NM(225), SITE(124272), t196397, uint32_t(3)); }); });
for (Walk t196398(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t196398.next();) { Value y_82028 = t196398.now();
(void)({ const Value t196399 = P14_82021; ({ const Value t196400[] = {glue({TX(10771), y_82028, TX(2426), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_82028) - 74.0)), 1.6) * 0.072)))), TX(25), y_82028}), Value(0.25), TX(8325), Value(0.55)}; invoke(t196399, NM(1753), SITE(124273), t196400, uint32_t(4)); }); });
}
(void)({ const Value t196401 = P14_82021; ({ const Value t196402[] = {L2_82026, Value(0.45), TX(2429), Value(0.8)}; invoke(t196401, NM(1753), SITE(124274), t196402, uint32_t(4)); }); });
(void)({ const Value t196403 = P14_82021; ({ const Value t196404[] = {TX(10772), Value(0.5), TX(2429), Value(0.7)}; invoke(t196403, NM(1753), SITE(124275), t196404, uint32_t(4)); }); });
Value K_82027 = TX(10773);
(void)({ const Value t196405 = P14_82021; ({ const Value t196406[] = {K_82027, TX(2434)}; invoke(t196405, NM(76), SITE(124276), t196406, uint32_t(2)); }); });
(void)({ const Value t196407 = P14_82021; ({ const Value t196408[] = {K_82027, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t196407, NM(1754), SITE(124277), t196408, uint32_t(4)); }); });
(void)({ const Value t196409 = P14_82021; ({ const Value t196410[] = {K_82027, Value(0.4), TX(2429), Value(0.7)}; invoke(t196409, NM(1753), SITE(124278), t196410, uint32_t(4)); }); });
return undefined;
}
// glassRound 118537
Value w14057(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82251 = c[0]; Value x_82252 = c[1]; Value y_82253 = c[2]; Value r_82254 = c[3]; Value kind3_82255 = c[4]; Value t197522 = c[5]; if (t197522.undef()) t197522 = TX(1413); Value ring5_82256 = t197522; 
(void)({ const Value t197523 = P14_82251; ({ const Value t197524[] = {({ const Value t197525[] = {x_82252, y_82253, Value((num(r_82254) * 1.2))}; call(G.el_3653, undefined, t197525, uint32_t(3)); }), TX(1414)}; invoke(t197523, NM(76), SITE(124733), t197524, uint32_t(2)); }); });
(void)({ const Value t197526 = P14_82251; ({ const Value t197527[] = {({ const Value t197528[] = {x_82252, y_82253, Value((num(r_82254) * 1.12))}; call(G.el_3653, undefined, t197528, uint32_t(3)); }), ring5_82256}; invoke(t197526, NM(76), SITE(124734), t197527, uint32_t(2)); }); });
(void)({ const Value t197529 = P14_82251; ({ const Value t197530[] = {({ const Value t197531[] = {x_82252, y_82253, Value((num(r_82254) * 1.12))}; call(G.el_3653, undefined, t197531, uint32_t(3)); }), Value((num(y_82253) - num(r_82254))), add(y_82253, r_82254), listed({listed({Value(0.0), TX(2447), Value(0.7)}), listed({Value(0.6), ring5_82256, Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t197529, NM(1754), SITE(124735), t197530, uint32_t(4)); }); });
if (truthy(kind3_82255)) {
(void)({ const Value t197532 = P14_82251; ({ const Value t197533[] = {kind3_82255, ({ const Value t197534[] = {x_82252, y_82253, r_82254}; call(G.el_3653, undefined, t197534, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t197532, NM(225), SITE(124736), t197533, uint32_t(3)); }); });
} else {
(void)({ const Value t197535 = P14_82251; ({ const Value t197536[] = {({ const Value t197537[] = {x_82252, y_82253, r_82254}; call(G.el_3653, undefined, t197537, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t197535, NM(76), SITE(124737), t197536, uint32_t(2)); }); });
}
if (truthy(({ const Value t197539 = kind3_82255; !truthy(t197539) ? t197539 : ({ const Value t197538[] = {P14_82251, kind3_82255}; call(G.on2_3656, undefined, t197538, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t197540 = P14_82251; ({ const Value t197541[] = {({ const Value t197542[] = {x_82252, y_82253, r_82254}; call(G.el_3653, undefined, t197542, uint32_t(3)); }), Value((num(y_82253) - num(r_82254))), add(y_82253, r_82254), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t197540, NM(1754), SITE(124738), t197541, uint32_t(4)); }); });
(void)({ const Value t197543 = P14_82251; ({ const Value t197544[] = {({ const Value t197545[] = {x_82252, Value((num(y_82253) - (num(r_82254) * 0.06))), Value((num(r_82254) * 0.42))}; call(G.el_3653, undefined, t197545, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t197543, NM(76), SITE(124739), t197544, uint32_t(3)); }); });
(void)({ const Value t197546 = P14_82251; ({ const Value t197547[] = {({ const Value t197548[] = {x_82252, y_82253, Value((num(r_82254) * 0.17))}; call(G.el_3653, undefined, t197548, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t197546, NM(76), SITE(124740), t197547, uint32_t(3)); }); });
{ double i_82257 = (-3.0);
for (; (i_82257 < 4.0); (i_82257 = (i_82257 + 1.0))) {
{
double h4_82258 = ((num(r_82254) * std::sqrt((1.0 - Jpow((i_82257 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t197550 = P14_82251; ({ const Value t197551[] = {glue({TX(1625), add(x_82252, Value(((i_82257 * num(r_82254)) / 4.0))), TX(25), Value((num(y_82253) - h4_82258)), TX(2426), add(x_82252, Value(((i_82257 * num(r_82254)) / 4.0))), TX(25), add(y_82253, Value(h4_82258))}), Value((num(r_82254) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t197550, NM(1753), SITE(124741), t197551, uint32_t(4)); }); });
}
} }
(void)({ const Value t197552 = P14_82251; ({ const Value t197553[] = {glue({TX(1625), Value((num(x_82252) - (num(r_82254) * 0.72))), TX(25), add(y_82253, Value((num(r_82254) * 0.2))), TX(8303), Value((num(x_82252) - (num(r_82254) * 0.5))), TX(25), add(y_82253, Value((num(r_82254) * 0.74))), TX(190), add(x_82252, Value((num(r_82254) * 0.1))), TX(25), add(y_82253, Value((num(r_82254) * 0.82))), TX(8303), Value((num(x_82252) - (num(r_82254) * 0.3))), TX(25), add(y_82253, Value((num(r_82254) * 0.5))), TX(190), Value((num(x_82252) - (num(r_82254) * 0.72))), TX(25), add(y_82253, Value((num(r_82254) * 0.2))), TX(2427)}), TX(1557), Value(0.5)}; invoke(t197552, NM(76), SITE(124742), t197553, uint32_t(3)); }); });
return undefined;
}
// front 123251
Value w14230(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83407 = c[0]; 
Value T4_83408 = ({ const Value t206090[] = {P14_83407}; call(G.top_3718, undefined, t206090, uint32_t(1)); }); Value S37_83409 = get(get(P14_83407, NM(94), SITE(127931)), NM(1037), SITE(127932));
(void)({ const Value t206091 = P14_83407; ({ const Value t206092[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t206091, NM(518), SITE(127933), t206092, uint32_t(3)); }); });
if (!truthy(get(get(P14_83407, NM(94), SITE(127934)), NM(958), SITE(127935)))) {
{
(void)({ const Value t206093 = P14_83407; ({ const Value t206094[] = {TX(12666), T4_83408}; invoke(t206093, NM(76), SITE(127936), t206094, uint32_t(2)); }); });
Value W8_83417 = TX(12667);
(void)({ const Value t206095 = P14_83407; ({ const Value t206096[] = {W8_83417, TX(1436)}; invoke(t206095, NM(166), SITE(127937), t206096, uint32_t(2)); }); });
(void)({ const Value t206097 = P14_83407; ({ const Value t206098[] = {W8_83417, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t206097, NM(201), SITE(127938), t206098, uint32_t(4)); }); });
}
}
Value H6_83410 = ({ const Value t206099[] = {TX(12668)}; call(G.half2_3567, undefined, t206099, uint32_t(1)); });
(void)({ const Value t206100 = P14_83407; ({ const Value t206101[] = {H6_83410, T4_83408}; invoke(t206100, NM(166), SITE(127939), t206101, uint32_t(2)); }); });
(void)({ const Value t206102 = P14_83407; ({ const Value t206103[] = {H6_83410, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1414), Value(0.16)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t206102, NM(201), SITE(127940), t206103, uint32_t(4)); }); });
(void)({ const Value t206104 = P14_83407; ({ const Value t206105[] = {({ const Value t206106[] = {TX(12669)}; call(G.shut_3569, undefined, t206106, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t206104, NM(76), SITE(127941), t206105, uint32_t(2)); }); });
for (Walk t206107(listed({Value(66.0), Value(72.0), Value(78.0)})); t206107.next();) { Value x_83418 = t206107.now();
(void)({ const Value t206108 = P14_83407; ({ const Value t206109[] = {glue({TX(1625), x_83418, TX(12670)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t206108, NM(1753), SITE(127942), t206109, uint32_t(4)); }); });
}
Value B12_83411 = ({ const Value t206110[] = {TX(12671)}; call(G.half2_3567, undefined, t206110, uint32_t(1)); });
(void)({ const Value t206111 = P14_83407; ({ const Value t206112[] = {B12_83411, T4_83408}; invoke(t206111, NM(166), SITE(127943), t206112, uint32_t(2)); }); });
(void)({ const Value t206113 = P14_83407; ({ const Value t206114[] = {B12_83411, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(1414), Value(0.34)}), listed({Value(0.16), TX(1414), Value(0.1)}), listed({Value(0.4), TX(1414), Value(0.02)}), listed({Value(0.62), TX(1557), Value(0.12)}), listed({Value(0.66), TX(1414), Value(0.12)}), listed({Value(0.8), TX(1414), Value(0.03)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t206113, NM(201), SITE(127944), t206114, uint32_t(4)); }); });
(void)({ const Value t206115 = P14_83407; ({ const Value t206116[] = {B12_83411, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.07), TX(1414), Value(0.05)}), listed({Value(0.2), TX(1557), Value(0.05)}), listed({Value(0.36), TX(1414), Value(0.07)}), listed({Value(0.5), TX(1557), Value(0.05)}), listed({Value(0.64), TX(1414), Value(0.07)}), listed({Value(0.8), TX(1557), Value(0.05)}), listed({Value(0.93), TX(1414), Value(0.05)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t206115, NM(1752), SITE(127945), t206116, uint32_t(4)); }); });
Value F6_83412 = ({ const Value t206117[] = {TX(12672)}; call(G.half2_3567, undefined, t206117, uint32_t(1)); }); Value g_83413 = ({ const Value t206118[] = {TX(12673)}; call(G.half2_3567, undefined, t206118, uint32_t(1)); });
(void)({ const Value t206119[] = {P14_83407, F6_83412, g_83413, Value(64.0), Value(94.0)}; call(G.pane5_3576, undefined, t206119, uint32_t(5)); });
(void)({ const Value t206120 = P14_83407; ({ const Value t206121[] = {({ const Value t206122[] = {TX(12674)}; call(G.shut_3569, undefined, t206122, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(1557), Value(0.03)}), listed({Value(1.0), TX(1557), Value(0.13)})})}; invoke(t206120, NM(201), SITE(127946), t206121, uint32_t(4)); }); });
(void)({ const Value t206123 = P14_83407; ({ const Value t206124[] = {({ const Value t206125[] = {TX(12675)}; call(G.run4_3570, undefined, t206125, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.95)}; invoke(t206123, NM(168), SITE(127947), t206124, uint32_t(4)); }); });
(void)({ const Value t206126 = P14_83407; ({ const Value t206127[] = {({ const Value t206128[] = {TX(12676)}; call(G.run4_3570, undefined, t206128, uint32_t(1)); }), Value(0.3), TX(2448), Value(0.5)}; invoke(t206126, NM(168), SITE(127948), t206127, uint32_t(4)); }); });
(void)({ const Value t206129 = P14_83407; ({ const Value t206130[] = {({ const Value t206131[] = {TX(12677)}; call(G.half2_3567, undefined, t206131, uint32_t(1)); }), T4_83408}; invoke(t206129, NM(166), SITE(127949), t206130, uint32_t(2)); }); });
(void)({ const Value t206132 = P14_83407; ({ const Value t206133[] = {({ const Value t206134[] = {TX(12677)}; call(G.half2_3567, undefined, t206134, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206132, NM(201), SITE(127950), t206133, uint32_t(4)); }); });
(void)({ const Value t206135 = P14_83407; ({ const Value t206136[] = {({ const Value t206137[] = {TX(12678)}; call(G.shut_3569, undefined, t206137, uint32_t(1)); }), TX(1414), Value(0.82)}; invoke(t206135, NM(76), SITE(127951), t206136, uint32_t(3)); }); });
for (Walk t206138(listed({Value(1.0), Value((-1.0))})); t206138.next();) { Value s2_83419 = t206138.now();
{
(void)({ const Value t206139 = P14_83407; ({ const Value t206140[] = {({ const Value t206141[] = {glue({Value((num(s2_83419) * 58.0)), TX(12679), Value((num(s2_83419) * 66.0)), TX(12680), Value((num(s2_83419) * 60.0)), TX(12681), Value((num(s2_83419) * 58.0)), TX(12682), Value((num(s2_83419) * 50.0)), TX(12682), Value((num(s2_83419) * 50.0)), TX(12683)})}; call(G.shut_3569, undefined, t206141, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(1414), Value(0.02)}), listed({Value(0.6), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.2)})})}; invoke(t206139, NM(201), SITE(127952), t206140, uint32_t(4)); }); });
}
}
(void)({ const Value t206142 = P14_83407; ({ const Value t206143[] = {({ const Value t206144[] = {TX(12684)}; call(G.run4_3570, undefined, t206144, uint32_t(1)); }), Value(0.45), TX(1414), Value(0.4)}; invoke(t206142, NM(168), SITE(127953), t206143, uint32_t(4)); }); });
Value C4_83414 = ({ const Value t206145[] = {TX(12685)}; call(G.shut_3569, undefined, t206145, uint32_t(1)); });
(void)({ const Value t206146 = P14_83407; ({ const Value t206147[] = {C4_83414, TX(1436)}; invoke(t206146, NM(76), SITE(127954), t206147, uint32_t(2)); }); });
(void)({ const Value t206148 = P14_83407; ({ const Value t206149[] = {C4_83414, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.4), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t206148, NM(1754), SITE(127955), t206149, uint32_t(4)); }); });
if (truthy(S37_83409)) {
{
(void)({ const Value t206150 = P14_83407; ({ const Value t206151[] = {({ const Value t206152[] = {TX(12686)}; call(G.run4_3570, undefined, t206152, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t206150, NM(1753), SITE(127956), t206151, uint32_t(3)); }); });
(void)({ const Value t206153 = P14_83407; ({ const Value t206154[] = {({ const Value t206155[] = {TX(12687)}; call(G.run4_3570, undefined, t206155, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t206153, NM(1753), SITE(127957), t206154, uint32_t(3)); }); });
(void)({ const Value t206156 = P14_83407; ({ const Value t206157[] = {({ const Value t206158[] = {TX(12688)}; call(G.run4_3570, undefined, t206158, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t206156, NM(1753), SITE(127958), t206157, uint32_t(3)); }); });
}
}
Value K_83415 = ({ const Value t206159[] = {TX(12689)}; call(G.shut_3569, undefined, t206159, uint32_t(1)); });
(void)({ const Value t206160 = P14_83407; ({ const Value t206161[] = {K_83415, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t206160, NM(76), SITE(127959), t206161, uint32_t(2)); }); });
(void)({ const Value t206162 = P14_83407; ({ const Value t206163[] = {K_83415, Value(0.5), TX(2429), Value(0.7)}; invoke(t206162, NM(1753), SITE(127960), t206163, uint32_t(4)); }); });
(void)({ const Value t206164 = P14_83407; ({ const Value t206165[] = {K_83415, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(1557), Value(0.12)}), listed({Value(0.5), TX(1557), Value(0.0)})})}; invoke(t206164, NM(1754), SITE(127961), t206165, uint32_t(4)); }); });
Value L2_83416 = ({ const Value t206166[] = {TX(12690)}; call(G.shut_3569, undefined, t206166, uint32_t(1)); });
(void)({ const Value t206167 = P14_83407; ({ const Value t206168[] = {L2_83416, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t206167, NM(76), SITE(127962), t206168, uint32_t(2)); }); });
(void)({ const Value t206169 = P14_83407; ({ const Value t206170[] = {L2_83416, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.6), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t206169, NM(1754), SITE(127963), t206170, uint32_t(4)); }); });
for (Walk t206171(listed({Value(71.8), Value(87.0)})); t206171.next();) { Value x_83420 = t206171.now();
{
(void)({ const Value t206172 = P14_83407; ({ const Value t206173[] = {({ const Value t206174[] = {x_83420, Value(39.0), Value(7.0)}; call(G.ov2_3571, undefined, t206174, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t206172, NM(76), SITE(127964), t206173, uint32_t(2)); }); });
(void)({ const Value t206175 = P14_83407; ({ const Value t206176[] = {({ const Value t206177[] = {x_83420, Value(39.0), Value(6.4)}; call(G.ov2_3571, undefined, t206177, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t206175, NM(76), SITE(127965), t206176, uint32_t(2)); }); });
(void)({ const Value t206178 = P14_83407; ({ const Value t206179[] = {TX(173), ({ const Value t206180[] = {x_83420, Value(39.0), Value(5.9)}; call(G.ov2_3571, undefined, t206180, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t206178, NM(225), SITE(127966), t206179, uint32_t(3)); }); });
(void)({ const Value t206181 = P14_83407; ({ const Value t206182[] = {({ const Value t206183[] = {x_83420, Value(39.0), Value(5.9)}; call(G.ov2_3571, undefined, t206183, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206181, NM(1754), SITE(127967), t206182, uint32_t(4)); }); });
(void)({ const Value t206184 = P14_83407; ({ const Value t206185[] = {glue({TX(1625), Value((num(x_83420) - 3.0)), TX(12691), x_83420, TX(12692), add(x_83420, Value(3.0)), TX(12693)}), Value(0.25), TX(2448), Value(0.5)}; invoke(t206184, NM(1753), SITE(127968), t206185, uint32_t(4)); }); });
}
}
(void)({ const Value t206186 = P14_83407; ({ const Value t206187[] = {TX(1838), ({ const Value t206188[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box6_3572, undefined, t206188, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t206186, NM(225), SITE(127969), t206187, uint32_t(3)); }); });
(void)({ const Value t206189 = P14_83407; ({ const Value t206190[] = {({ const Value t206191[] = {TX(12694)}; call(G.shut_3569, undefined, t206191, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t206189, NM(1754), SITE(127970), t206190, uint32_t(4)); }); });
(void)({ const Value t206192 = P14_83407; ({ const Value t206193[] = {L2_83416, Value(0.5), TX(1414), Value(0.85)}; invoke(t206192, NM(1753), SITE(127971), t206193, uint32_t(4)); }); });
(void)({ const Value t206194 = P14_83407; ({ const Value t206195[] = {({ const Value t206196[] = {TX(12695)}; call(G.half2_3567, undefined, t206196, uint32_t(1)); }), T4_83408}; invoke(t206194, NM(166), SITE(127972), t206195, uint32_t(2)); }); });
(void)({ const Value t206197 = P14_83407; ({ const Value t206198[] = {({ const Value t206199[] = {TX(12696)}; call(G.half2_3567, undefined, t206199, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t206197, NM(201), SITE(127973), t206198, uint32_t(4)); }); });
(void)({ const Value t206200 = P14_83407; ({ const Value t206201[] = {({ const Value t206202[] = {TX(12697)}; call(G.half2_3567, undefined, t206202, uint32_t(1)); }), TX(1414)}; invoke(t206200, NM(166), SITE(127974), t206201, uint32_t(2)); }); });
(void)({ const Value t206203 = P14_83407; ({ const Value t206204[] = {({ const Value t206205[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov2_3571, undefined, t206205, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t206203, NM(166), SITE(127975), t206204, uint32_t(2)); }); });
(void)({ const Value t206206 = P14_83407; ({ const Value t206207[] = {({ const Value t206208[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov2_3571, undefined, t206208, uint32_t(4)); }), TX(1414)}; invoke(t206206, NM(166), SITE(127976), t206207, uint32_t(2)); }); });
return undefined;
}
// front 123447
Value w14235(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83455 = c[0]; 
(void)({ const Value t206438 = P14_83455; ({ const Value t206439[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t206438, NM(518), SITE(128056), t206439, uint32_t(3)); }); });
if (!truthy(get(get(P14_83455, NM(94), SITE(128057)), NM(958), SITE(128058)))) {
{
Value W8_83464 = TX(12746);
(void)({ const Value t206440 = P14_83455; ({ const Value t206441[] = {W8_83464, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t206440, NM(166), SITE(128059), t206441, uint32_t(2)); }); });
(void)({ const Value t206442 = P14_83455; ({ const Value t206443[] = {W8_83464, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t206442, NM(201), SITE(128060), t206443, uint32_t(4)); }); });
(void)({ const Value t206444 = P14_83455; ({ const Value t206445[] = {TX(12745), TX(1436)}; invoke(t206444, NM(76), SITE(128061), t206445, uint32_t(2)); }); });
}
}
Value H6_83456 = ({ const Value t206446[] = {TX(12747)}; call(G.half2_3567, undefined, t206446, uint32_t(1)); });
(void)({ const Value t206447 = P14_83455; ({ const Value t206448[] = {H6_83456, TX(1436)}; invoke(t206447, NM(166), SITE(128062), t206448, uint32_t(2)); }); });
(void)({ const Value t206449 = P14_83455; ({ const Value t206450[] = {H6_83456, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1414), Value(0.34)}), listed({Value(0.6), TX(1414), Value(0.14)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t206449, NM(201), SITE(128063), t206450, uint32_t(4)); }); });
Value B12_83457 = ({ const Value t206451[] = {TX(12748)}; call(G.half2_3567, undefined, t206451, uint32_t(1)); });
(void)({ const Value t206452 = P14_83455; ({ const Value t206453[] = {B12_83457, TX(1436)}; invoke(t206452, NM(166), SITE(128064), t206453, uint32_t(2)); }); });
(void)({ const Value t206454 = P14_83455; ({ const Value t206455[] = {B12_83457, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.14), TX(1414), Value(0.08)}), listed({Value(0.3), TX(1557), Value(0.1)}), listed({Value(0.46), TX(1557), Value(0.02)}), listed({Value(0.6), TX(1557), Value(0.2)}), listed({Value(0.64), TX(1414), Value(0.1)}), listed({Value(0.8), TX(1414), Value(0.02)}), listed({Value(1.0), TX(1557), Value(0.36)})})}; invoke(t206454, NM(201), SITE(128065), t206455, uint32_t(4)); }); });
(void)({ const Value t206456 = P14_83455; ({ const Value t206457[] = {B12_83457, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1414), Value(0.32)}), listed({Value(0.06), TX(1414), Value(0.06)}), listed({Value(0.16), TX(1557), Value(0.16)}), listed({Value(0.27), TX(1414), Value(0.1)}), listed({Value(0.5), TX(1557), Value(0.06)}), listed({Value(0.73), TX(1414), Value(0.1)}), listed({Value(0.84), TX(1557), Value(0.16)}), listed({Value(0.94), TX(1414), Value(0.06)}), listed({Value(1.0), TX(1414), Value(0.32)})})}; invoke(t206456, NM(1752), SITE(128066), t206457, uint32_t(4)); }); });
for (Walk t206458(listed({Value(1.0), Value((-1.0))})); t206458.next();) { Value s2_83465 = t206458.now();
(void)({ const Value t206459 = P14_83455; ({ const Value t206460[] = {({ const Value t206461[] = {glue({Value((num(s2_83465) * 58.0)), TX(12749), Value((num(s2_83465) * 64.0)), TX(12750), Value((num(s2_83465) * 58.0)), TX(12751), Value((num(s2_83465) * 50.0)), TX(12752), Value((num(s2_83465) * 43.0)), TX(12752), Value((num(s2_83465) * 48.0)), TX(12683)})}; call(G.shut_3569, undefined, t206461, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(1414), Value(0.02)}), listed({Value(0.6), TX(1414), Value(0.13)}), listed({Value(1.0), TX(1414), Value(0.24)})})}; invoke(t206459, NM(201), SITE(128067), t206460, uint32_t(4)); }); });
}
(void)({ const Value t206462 = P14_83455; ({ const Value t206463[] = {({ const Value t206464[] = {TX(12753)}; call(G.run4_3570, undefined, t206464, uint32_t(1)); }), Value(0.45), TX(1414), Value(0.45)}; invoke(t206462, NM(168), SITE(128068), t206463, uint32_t(4)); }); });
Value n3_83458 = ({ const Value t206465[] = {TX(12754)}; call(G.shut_3569, undefined, t206465, uint32_t(1)); });
(void)({ const Value t206466 = P14_83455; ({ const Value t206467[] = {n3_83458, TX(1406)}; invoke(t206466, NM(166), SITE(128069), t206467, uint32_t(2)); }); });
(void)({ const Value t206468 = P14_83455; ({ const Value t206469[] = {n3_83458, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(1557), Value(0.25)}), listed({Value(0.4), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1414), Value(0.85)})})}; invoke(t206468, NM(201), SITE(128070), t206469, uint32_t(4)); }); });
Value F6_83459 = ({ const Value t206470[] = {TX(12755)}; call(G.half2_3567, undefined, t206470, uint32_t(1)); }); Value g_83460 = ({ const Value t206471[] = {TX(12756)}; call(G.half2_3567, undefined, t206471, uint32_t(1)); });
(void)({ const Value t206472[] = {P14_83455, F6_83459, g_83460, Value(66.0), Value(96.0)}; call(G.pane5_3576, undefined, t206472, uint32_t(5)); });
(void)({ const Value t206473 = P14_83455; ({ const Value t206474[] = {({ const Value t206475[] = {TX(12757)}; call(G.shut_3569, undefined, t206475, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1557), Value(0.03)}), listed({Value(1.0), TX(1557), Value(0.13)})})}; invoke(t206473, NM(201), SITE(128071), t206474, uint32_t(4)); }); });
(void)({ const Value t206476 = P14_83455; ({ const Value t206477[] = {({ const Value t206478[] = {TX(12758)}; call(G.run4_3570, undefined, t206478, uint32_t(1)); }), Value(1.1), TX(1414), Value(0.95)}; invoke(t206476, NM(168), SITE(128072), t206477, uint32_t(4)); }); });
(void)({ const Value t206479 = P14_83455; ({ const Value t206480[] = {({ const Value t206481[] = {TX(12759)}; call(G.run4_3570, undefined, t206481, uint32_t(1)); }), Value(0.3), TX(2448), Value(0.5)}; invoke(t206479, NM(168), SITE(128073), t206480, uint32_t(4)); }); });
{ double i_83466 = 0.0;
for (; (i_83466 < 5.0); (i_83466 = (i_83466 + 1.0))) {
{
double y_83467 = (57.6 + (i_83466 * 1.75)); double a2_83468 = (66.0 + (i_83466 * 0.6)); double b_83469 = (92.0 - (i_83466 * 1.7));
(void)({ const Value t206483 = P14_83455; ({ const Value t206484[] = {glue({TX(1625), Value(a2_83468), TX(25), Value(y_83467), TX(2426), Value(b_83469), TX(25), Value((y_83467 - 0.5))}), Value(0.8), TX(1414), Value(0.62)}; invoke(t206483, NM(1753), SITE(128074), t206484, uint32_t(4)); }); });
(void)({ const Value t206485 = P14_83455; ({ const Value t206486[] = {glue({TX(1625), Value(a2_83468), TX(25), Value((y_83467 + 0.55)), TX(2426), Value(b_83469), TX(25), Value((y_83467 + 0.05))}), Value(0.3), TX(1557), Value(0.45)}; invoke(t206485, NM(1753), SITE(128075), t206486, uint32_t(4)); }); });
}
} }
Value L2_83461 = ({ const Value t206487[] = {TX(12760)}; call(G.shut_3569, undefined, t206487, uint32_t(1)); });
(void)({ const Value t206488 = P14_83455; ({ const Value t206489[] = {L2_83461, TX(1436)}; invoke(t206488, NM(76), SITE(128076), t206489, uint32_t(2)); }); });
(void)({ const Value t206490 = P14_83455; ({ const Value t206491[] = {L2_83461, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(1414), Value(0.12)}), listed({Value(0.5), TX(1414), Value(0.34)}), listed({Value(1.0), TX(1414), Value(0.5)})})}; invoke(t206490, NM(1754), SITE(128077), t206491, uint32_t(4)); }); });
(void)({ const Value t206492 = P14_83455; ({ const Value t206493[] = {({ const Value t206494[] = {TX(12761)}; call(G.shut_3569, undefined, t206494, uint32_t(1)); }), TX(1414), Value(0.16)}; invoke(t206492, NM(76), SITE(128078), t206493, uint32_t(3)); }); });
for (Walk t206495(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t206495.next();) { const Value t206496 = listOf(t206495.now()); Value r_83470 = element(t206496, 0.0); Value c2_83471 = element(t206496, 1.0);
(void)({ const Value t206497 = P14_83455; ({ const Value t206498[] = {({ const Value t206499[] = {Value(86.0), Value(43.0), r_83470}; call(G.ov2_3571, undefined, t206499, uint32_t(3)); }), c2_83471}; invoke(t206497, NM(76), SITE(128079), t206498, uint32_t(2)); }); });
}
(void)({ const Value t206500 = P14_83455; ({ const Value t206501[] = {TX(173), ({ const Value t206502[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3571, undefined, t206502, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t206500, NM(225), SITE(128080), t206501, uint32_t(3)); }); });
(void)({ const Value t206503 = P14_83455; ({ const Value t206504[] = {({ const Value t206505[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3571, undefined, t206505, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.35)})})}; invoke(t206503, NM(1754), SITE(128081), t206504, uint32_t(4)); }); });
(void)({ const Value t206506 = P14_83455; ({ const Value t206507[] = {TX(12762), Value(0.25), TX(2448), Value(0.5)}; invoke(t206506, NM(1753), SITE(128082), t206507, uint32_t(4)); }); });
(void)({ const Value t206508 = P14_83455; ({ const Value t206509[] = {TX(1838), ({ const Value t206510[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov2_3571, undefined, t206510, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t206508, NM(225), SITE(128083), t206509, uint32_t(3)); }); });
(void)({ const Value t206511 = P14_83455; ({ const Value t206512[] = {({ const Value t206513[] = {TX(12763)}; call(G.shut_3569, undefined, t206513, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(1557), Value(0.02)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206511, NM(1754), SITE(128084), t206512, uint32_t(4)); }); });
(void)({ const Value t206514 = P14_83455; ({ const Value t206515[] = {({ const Value t206516[] = {TX(12764)}; call(G.shut_3569, undefined, t206516, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(1557), Value(0.16)}), listed({Value(1.0), TX(1557), Value(0.0)})})}; invoke(t206514, NM(1754), SITE(128085), t206515, uint32_t(4)); }); });
(void)({ const Value t206517 = P14_83455; ({ const Value t206518[] = {L2_83461, Value(0.5), TX(1414), Value(0.7)}; invoke(t206517, NM(1753), SITE(128086), t206518, uint32_t(4)); }); });
for (Walk t206519(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t206519.next();) { const Value t206520 = listOf(t206519.now()); Value x_83472 = element(t206520, 0.0); Value y_83473 = element(t206520, 1.0);
(void)({ const Value t206521 = P14_83455; ({ const Value t206522[] = {({ const Value t206523[] = {x_83472, y_83473, Value(0.5)}; call(G.ov2_3571, undefined, t206523, uint32_t(3)); }), TX(1414), Value(0.8)}; invoke(t206521, NM(76), SITE(128087), t206522, uint32_t(3)); }); });
}
Value M7_83462 = ({ const Value t206524[] = {TX(12765)}; call(G.half2_3567, undefined, t206524, uint32_t(1)); });
(void)({ const Value t206525 = P14_83455; ({ const Value t206526[] = {M7_83462, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t206525, NM(166), SITE(128088), t206526, uint32_t(2)); }); });
(void)({ const Value t206527 = P14_83455; ({ const Value t206528[] = {M7_83462, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t206527, NM(201), SITE(128089), t206528, uint32_t(4)); }); });
(void)({ const Value t206529 = P14_83455; ({ const Value t206530[] = {TX(12766), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t206529, NM(1753), SITE(128090), t206530, uint32_t(4)); }); });
(void)({ const Value t206531 = P14_83455; ({ const Value t206532[] = {({ const Value t206533[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box6_3572, undefined, t206533, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t206531, NM(166), SITE(128091), t206532, uint32_t(2)); }); });
(void)({ const Value t206534 = P14_83455; ({ const Value t206535[] = {({ const Value t206536[] = {TX(12767)}; call(G.half2_3567, undefined, t206536, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t206534, NM(168), SITE(128092), t206535, uint32_t(4)); }); });
Value S37_83463 = ({ const Value t206537[] = {TX(12768)}; call(G.half2_3567, undefined, t206537, uint32_t(1)); });
(void)({ const Value t206538 = P14_83455; ({ const Value t206539[] = {S37_83463, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t206538, NM(166), SITE(128093), t206539, uint32_t(2)); }); });
(void)({ const Value t206540 = P14_83455; ({ const Value t206541[] = {S37_83463, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.8), TX(1557), Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t206540, NM(201), SITE(128094), t206541, uint32_t(4)); }); });
return undefined;
}
// dim8 123803
Value w14247(const Call& c) { (void)c;     Value P14_83569 = c[0]; Value d_83570 = c[1]; Value w_83571 = c[2]; Value a2_83572 = c[3]; 
if (!truthy(get(get(P14_83569, NM(94), SITE(128275)), NM(361), SITE(128276)))) {
(void)({ const Value t207056 = P14_83569; ({ const Value t207057[] = {d_83570, w_83571, TX(1414), a2_83572}; invoke(t207056, NM(1753), SITE(128277), t207057, uint32_t(4)); }); });
}
return undefined;
}
// constructor 124383
Value w14328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_83980 = c[0]; 
(void)({ const Value t208071 = t_83980; set(self, NM(104), t208071, SITE(128442)); t208071; });
(void)({ const Value t208072 = Value(object()); set(self, NM(3052), t208072, SITE(128443)); t208072; });
(void)({ const Value t208073 = Value(array()); set(self, NM(73), t208073, SITE(128444)); t208073; });
Value c2_83981 = get(t_83980, NM(110), SITE(128445)); double w_83982 = std::floor((num(get(t_83980, NM(575), SITE(128446))) / 34.0)); double h4_83983 = std::floor((num(get(t_83980, NM(575), SITE(128447))) * 0.017)); double y_83984 = ((num(get(t_83980, NM(575), SITE(128448))) - h4_83983) - 1.0);
(void)({ const Value t208074 = c2_83981; invoke(t208074, NM(54), SITE(128449), nullptr, uint32_t(0)); });
(void)({ const Value t208075 = c2_83981; ({ const Value t208076[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t208075, NM(1020), SITE(128450), t208076, uint32_t(6)); }); });
(void)({ const Value t208079 = ({ const Value t208077 = global(NM(2), SITE(128451)); ({ const Value t208078[] = {G.TONES_3755}; invoke(t208077, NM(421), SITE(128452), t208078, uint32_t(1)); }); }); ({ const Value t208080[] = {Value(function(w14329, "", 2, {t_83980, Value(w_83982), c2_83981, Value(y_83984), Value(h4_83983), self}, 2))}; invoke(t208079, NM(12), SITE(128453), t208080, uint32_t(1)); }); });
(void)({ const Value t208081 = c2_83981; invoke(t208081, NM(61), SITE(128454), nullptr, uint32_t(0)); });
return self;
}
// function 124414
Value w14333(const Call& c) { (void)c;     Value v_84001 = c[0]; 
return Value(Jround((num(v_84001) * 20.0)));
}
// widthOf 125148
Value w14432(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84368 = c[0]; 
Value w_84369 = ({ const Value t208989 = G.wide3_3778; ({ const Value t208990[] = {s2_84368}; invoke(t208989, NM(159), SITE(129270), t208990, uint32_t(1)); }); });
if (({ Value t208991 = w_84369; equal(t208991, ({ 0.0; undefined; })); })) {
{
(void)({ Value t208992 = G.ruler_3777; if (!truthy(t208992)) { t208992 = ({ const Value t208995 = ({ const Value t208993 = global(NM(31), SITE(129271)); ({ const Value t208994[] = {TX(310)}; invoke(t208993, NM(604), SITE(129272), t208994, uint32_t(1)); }); }); ({ const Value t208996[] = {TX(311)}; invoke(t208995, NM(605), SITE(129273), t208996, uint32_t(1)); }); }); G.ruler_3777 = t208992; } t208992; });
(void)({ const Value t208997 = TX(12884); set(G.ruler_3777, NM(48), t208997, SITE(129274)); t208997; });
(void)({ const Value t208998 = G.wide3_3778; ({ const Value t208999[] = {s2_84368, (w_84369 = get(({ const Value t209000 = G.ruler_3777; ({ const Value t209001[] = {s2_84368}; invoke(t209000, NM(50), SITE(129275), t209001, uint32_t(1)); }); }), NM(51), SITE(129276)))}; invoke(t208998, NM(162), SITE(129277), t208999, uint32_t(2)); }); });
}
}
return w_84369;
}
// run9 125409
Value w14467(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q_84501 = c.fn->held_()[0]; const Value s2_84488 = c.fn->held_()[1]; const Value T4_84492 = c.fn->held_()[2]; const Value side7_84500 = c.fn->held_()[3]; const Value w_84485 = c.fn->held_()[4]; const Value E2_84493 = c.fn->held_()[5]; const Value hall3_84497 = c.fn->held_()[6];  Value S37_84505 = c[0]; Value z_84506 = c[1]; Value H6_84507 = c[2]; Value X_84508 = c[3]; Value d_84509 = c[4]; Value j_84510 = c[5]; Value off3_84511 = c[6]; Value a0_84512 = c[7]; Value b0_84513 = c[8]; 
{ double e_84514 = 0.0;
for (; ({ double t209331 = e_84514; less(Value(t209331), get(S37_84505, NM(97), SITE(129579)), 0); }); (e_84514 = (e_84514 + 1.0))) {
{
double C4_84515 = (num(X_84508) - ({ double t209332 = (num(d_84509) * e_84514); (t209332 * num(get(S37_84505, NM(152), SITE(129580)))); })); double x02_84516 = (C4_84515 - (num(get(S37_84505, NM(11), SITE(129581))) / 2.0)); double x12_84517 = (C4_84515 + (num(get(S37_84505, NM(11), SITE(129582))) / 2.0));
if ((less(Value(x02_84516), a0_84512, 0) || less(Value(x12_84517), b0_84513, 1))) {
continue;
}
Value f3_84518 = ({ const Value t209333 = Q_84501; ({ const Value t209334[] = {Value((less(d_84509, Value(0.0), 1) ? x12_84517 : x02_84516))}; invoke(t209333, NM(64), SITE(129583), t209334, uint32_t(1)); }); }); Value r_84519 = ({ const Value t209335 = Q_84501; ({ const Value t209336[] = {Value((less(d_84509, Value(0.0), 1) ? x02_84516 : x12_84517))}; invoke(t209335, NM(64), SITE(129584), t209336, uint32_t(1)); }); });
if (((Jmax(num(f3_84518), num(r_84519)) < (num(s2_84488) - 30.0)) || less(Value(Jmin(num(f3_84518), num(r_84519))), add(s2_84488, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t209337 = self; ({ const Value t209338[] = {S37_84505, f14468(f3_84518, T4_84492, side7_84500, z_84506, w_84485, off3_84511, E2_84493, H6_84507), f14468(r_84519, T4_84492, side7_84500, z_84506, w_84485, off3_84511, E2_84493, H6_84507), Value(e_84514), j_84510, Value((truthy(hall3_84497) ? 8.0 : 0.0))}; invoke(t209337, NM(2519), SITE(129585), t209338, uint32_t(6)); }); });
}
} }
return undefined;
}
// P14 125415
Value f14468(Value u_84521, Value T4_84492, Value side7_84500, Value z_84506, Value w_84485, Value off3_84511, Value E2_84493, Value H6_84507) { Globals& G = *now_; 
Value p_84522 = ({ const Value t209339 = T4_84492; ({ const Value t209340[] = {u_84521, Value(object())}; invoke(t209339, NM(6), SITE(129586), t209340, uint32_t(2)); }); }); Value o_84523 = ({ const Value t209341[] = {({ Obj* t209342 = object(2); copyInto(t209342, p_84522); copyInto(t209342, ({ const Value t209343 = T4_84492; ({ const Value t209344[] = {u_84521, Value(object())}; invoke(t209343, NM(961), SITE(129587), t209344, uint32_t(2)); }); })); Value{t209342}; }), add(Value((less(side7_84500, Value(0.0), 0) ? (30.0 - num(z_84506)) : (num(add(Value((30.0 - num(({ const Value t209345[] = {({ const Value t209346 = w_84485; ({ const Value t209347[] = {u_84521}; invoke(t209346, NM(98), SITE(129588), t209347, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t209345, uint32_t(1)); })))), z_84506)) - 35.6))), off3_84511)}; call(G.bow2_3027, undefined, t209341, uint32_t(2)); });
return listed({Value(({ Value t209349 = ({ Value t209348 = get(p_84522, NM(0), SITE(129589)); add(t209348, Value((std::cos(num(get(p_84522, NM(75), SITE(129590)))) * num(o_84523)))); }); (num(t209349) - num(element(E2_84493, 0.0))); })), Value(({ Value t209352 = add(({ const Value t209350 = w_84485; ({ const Value t209351[] = {u_84521}; invoke(t209350, NM(344), SITE(129591), t209351, uint32_t(1)); }); }), H6_84507); (num(t209352) - num(element(E2_84493, 1.0))); })), Value(({ Value t209354 = ({ Value t209353 = get(p_84522, NM(88), SITE(129592)); add(t209353, Value((std::sin(num(get(p_84522, NM(75), SITE(129593)))) * num(o_84523)))); }); (num(t209354) - num(element(E2_84493, 2.0))); }))});
}
// constructor 125992
Value w14519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t210222 = construct(global(NM(375), SITE(130219)), nullptr, uint32_t(0)); set(self, NM(168), t210222, SITE(130220)); t210222; });
(void)({ const Value t210223 = null; set(self, NM(6), t210223, SITE(130221)); t210223; });
(void)({ const double t210224 = 0.0; set(self, NM(105), Value(t210224), SITE(130222)); t210224; });
return self;
}
// VS 126114
Value w14524(const Call& c) { (void)c;     Value attr_84983 = c[0]; Value out8_84984 = c[1]; Value body3_84985 = c[2]; 
return glue({TX(12894), attr_84983, TX(12895), ({ const Value t210389 = out8_84984; ({ const Value t210390[] = {regex(TX(12896), "g"), TX(2587)}; invoke(t210389, NM(1515), SITE(130405), t210390, uint32_t(2)); }); }), TX(12897), body3_84985, TX(12898)});
}
// trail 126764
Value w14575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_85324 = c[0]; Value p_85325 = c[1]; Value v_85326 = c[2]; const Value t211365 = c[3]; needObject(t211365); Value len_85327 = get(t211365, NM(11), SITE(131306)); Value w_85328 = get(t211365, NM(30), SITE(131307)); Value much2_85329 = get(t211365, NM(1562), SITE(131308)); Value col_85330 = get(t211365, NM(156), SITE(131309)); Value time_85331 = get(t211365, NM(105), SITE(131310)); Value wind_85332 = get(t211365, NM(245), SITE(131311)); Value t211366 = get(t211365, NM(407), SITE(131312)); if (t211366.undef()) t211366 = Value(1.0); Value high4_85333 = t211366; Value t211367 = get(t211365, NM(86), SITE(131313)); if (t211367.undef()) t211367 = Value(0.0); Value seed2_85334 = t211367; 
double speed_85335 = ({ Value t211368 = element(v_85326, 0.0); Jhypot(num(t211368), num(element(v_85326, 2.0))); });
if ((less(much2_85329, Value(0.02), 0) || (speed_85335 < 5.0))) {
return undefined;
}
double N8_85336 = 11.0; double life_85337 = (0.95 + (0.35 * num(high4_85333))); double dx_85338 = (num(element(v_85326, 0.0)) / speed_85335); double dz_85339 = (num(element(v_85326, 2.0)) / speed_85335);
{ Box* i_85340 = box(Value(0.0));
for (bool t211369 = false;; t211369 = true) { if (t211369) { i_85340 = box(i_85340->v); (i_85340->v = Value((num(i_85340->v) + 1.0)));
 } if (!less(i_85340->v, Value(N8_85336), 0)) break;
{
double u_85342 = ({ double t211371 = ({ double t211370 = (num(time_85331) / life_85337); (t211370 * (0.85 + (0.3 * f14576(1.0, i_85340, seed2_85334)))); }); (t211371 + f14576(2.0, i_85340, seed2_85334)); }); double k_85343 = std::floor(u_85342); double q2_85344 = (u_85342 - k_85343); Value h22_85345 = ({ const Value t211372 = Value(function(w14577, "", 1, {}, 2)); ({ const Value t211373[] = {Value((std::sin(num(add(Value(((k_85343 * 7.13) + (num(i_85340->v) * 3.1))), seed2_85334))) * 9137.3))}; call(t211372, undefined, t211373, uint32_t(1)); }); }); double age2_85346 = (q2_85344 * life_85337); double back4_85347 = (({ double t211374 = (num(len_85327) * 0.5); (t211374 * (truthy(Jmod(num(i_85340->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_85335 * age2_85346) * (1.0 - (0.32 * std::exp(((-age2_85346) * 3.0)))))); double side7_85348 = ({ double t211376 = ({ double t211375 = ((truthy(double(i32(num(i_85340->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_85328)); (t211375 * (0.32 + (0.25 * num(h22_85345)))); }); (t211376 + (((num(h22_85345) - 0.5) * age2_85346) * 2.2)); }); double up6_85349 = (0.12 + ((num(high4_85333) * (0.35 + (0.75 * num(h22_85345)))) * (1.0 - std::exp(((-age2_85346) * 3.2)))));
(void)({ const Value t211377 = self; ({ const Value t211378[] = {Value(({ double t211379 = ((num(element(p_85325, 0.0)) - (dx_85338 * back4_85347)) - (dz_85339 * side7_85348)); (t211379 + ((num(element(wind_85332, 0.0)) * age2_85346) * 0.55)); })), add(element(p_85325, 1.0), Value(up6_85349)), Value(({ double t211380 = ((num(element(p_85325, 2.0)) - (dz_85339 * back4_85347)) + (dx_85338 * side7_85348)); (t211380 + ((num(element(wind_85332, 2.0)) * age2_85346) * 0.55)); })), Value(((0.3 + (1.5 * Jpow(age2_85346, 0.75))) * (0.65 + (0.35 * num(high4_85333))))), col_85330, Value((((num(much2_85329) * 0.3) * Jpow((1.0 - q2_85344), 1.4)) * Jmin(1.0, (q2_85344 * 9.0))))}; invoke(t211377, NM(686), SITE(131314), t211378, uint32_t(6)); }); });
}
} }
(void)({ id_85324; undefined; });
return undefined;
}
// tx 127660
Value w14681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85889 = c[0]; Value x_85890 = c[1]; Value y_85891 = c[2]; Value h4_85892 = c[3]; Value c2_85893 = c[4]; Value t212980 = c[5]; if (t212980.undef()) t212980 = TX(34); Value al_85894 = t212980; Value t212981 = c[6]; if (t212981.undef()) t212981 = Value(600.0); Value w_85895 = t212981; Value t212982 = c[7]; if (t212982.undef()) t212982 = Value(1.0); Value sx_85896 = t212982; 
if (({ double t212983 = (num(h4_85892) * num(get(self, NM(3175), SITE(132779)))); (t212983 < (G.LEAST_3869 * 0.98)); })) {
return Value(0.0);
}
Value q2_85897 = get(self, NM(0), SITE(132780)); double f3_85898 = (1.0 / 32.0);
(void)({ const Value t212984 = q2_85897; invoke(t212984, NM(54), SITE(132781), nullptr, uint32_t(0)); });
(void)({ const Value t212985 = q2_85897; ({ const Value t212986[] = {x_85890, y_85891}; invoke(t212985, NM(165), SITE(132782), t212986, uint32_t(2)); }); });
(void)({ const Value t212987 = q2_85897; ({ const Value t212988[] = {Value((((num(h4_85892) / 0.7) * f3_85898) * num(sx_85896))), Value(((num(h4_85892) / 0.7) * f3_85898))}; invoke(t212987, NM(137), SITE(132783), t212988, uint32_t(2)); }); });
(void)({ const Value t212989 = glue({w_85895, TX(12940)}); set(q2_85897, NM(48), t212989, SITE(132784)); t212989; });
(void)({ const Value t212990 = al_85894; set(q2_85897, NM(52), t212990, SITE(132785)); t212990; });
(void)({ const Value t212991 = TX(2393); set(q2_85897, NM(1700), t212991, SITE(132786)); t212991; });
(void)({ const Value t212992 = c2_85893; set(q2_85897, NM(49), t212992, SITE(132787)); t212992; });
(void)({ const Value t212993 = q2_85897; ({ const Value t212994[] = {s2_85889, Value(0.0), Value((0.35 * 32.0))}; invoke(t212993, NM(53), SITE(132788), t212994, uint32_t(3)); }); });
(void)({ const Value t212995 = q2_85897; invoke(t212995, NM(61), SITE(132789), nullptr, uint32_t(0)); });
return Value(1.0);
}
// tan 128618
Value f14776(double i_86418, Value shut3_86409, Value n3_86410, Value a2_86408) { 
Value p_86419 = f14774(i_86418, shut3_86409, a2_86408, n3_86410); Value u_86420 = f14774((i_86418 - 1.0), shut3_86409, a2_86408, n3_86410); Value v_86421 = f14774((i_86418 + 1.0), shut3_86409, a2_86408, n3_86410); double l_86422 = ({ double t214115 = f14775(p_86419, u_86420); (t214115 + f14775(v_86421, p_86419)); });
return (truthy(({ const Value t214118 = element(p_86419, 2.0); truthy(t214118) ? t214118 : Value((!truthy(shut3_86409) && ((i_86418 == 0.0) || (i_86418 == (num(n3_86410) - 1.0))))); })) ? null : listed({Value((({ Value t214116 = element(v_86421, 0.0); (num(t214116) - num(element(u_86420, 0.0))); }) / l_86422)), Value((({ Value t214117 = element(v_86421, 1.0); (num(t214117) - num(element(u_86420, 1.0))); }) / l_86422))}));
}
// function 131928
Value w15044(const Call& c) { (void)c;   const Value w_87489 = c.fn->held_()[0];  Value s2_87490 = c[0]; 
(void)({ const Value t217597 = w_87489; set(s2_87490, NM(10), t217597, SITE(135867)); t217597; });
return undefined;
}
// look 134015
Value w15178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye3_88519 = c[0]; Value e_88520 = c[1]; Value t221009 = c[2]; if (t221009.undef()) t221009 = Value(object()); Value q2_88521 = t221009; 
Value p_88522 = get(self, NM(584), SITE(138859)); Value C4_88523 = get(self, NM(110), SITE(138860)); double u_88524 = Jmax(0.0, num(get(self, NM(104), SITE(138861)))); Value o_88525 = ({ const Value t221011 = self; Value t221010 = get(t221011, NM(333), SITE(138862)); if (!truthy(t221010)) { t221010 = Value(object()); set(t221011, NM(333), t221010, SITE(138863)); } t221010; });
(void)({ const Value t221012 = global(NM(2), SITE(138864)); ({ const Value t221013[] = {o_88525, made(SHAPE(2084), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t221012, NM(406), SITE(138865), t221013, uint32_t(2)); }); });
if ((less(get(self, NM(104), SITE(138866)), Value(0.0), 0) && !truthy(get(p_88522, NM(152), SITE(138867))))) {
return null;
}
Value crash2_88526 = ({ const bool t221017 = equal(get(self, NM(9), SITE(138868)), TX(2547)); t221017 ? Value(t221017) : ({ const Value t221016 = get(self, NM(74), SITE(138869)); !truthy(t221016) ? t221016 : ({ const Value t221014 = listed({TX(4622), TX(1068), TX(13334)}); ({ const Value t221015[] = {get(self, NM(9), SITE(138870))}; invoke(t221014, NM(249), SITE(138871), t221015, uint32_t(1)); }); }); }); });
if (equal(eye3_88519, TX(305))) {
{
if (!truthy(crash2_88526)) {
return null;
}
bool k_88544 = equal(get(self, NM(9), SITE(138872)), TX(2547)); Value s2_88545 = ({ const Value t221018[] = {Value(((u_88524 - (k_88544 ? 0.04 : 0.25)) / (k_88544 ? 1.05 : 2.2)))}; call(G.ease10_4061, undefined, t221018, uint32_t(1)); }); Value free4_88546 = ({ const Value t221019 = get(q2_88521, NM(450), SITE(138873)); truthy(t221019) ? t221019 : Value((-1.0)); }); Value deep4_88547 = (k_88544 ? ({ const Value t221020[] = {Value(((num(get(p_88522, NM(345), SITE(138874))) - 0.9) / 2.0))}; call(G.clamp19_4059, undefined, t221020, uint32_t(1)); }) : Value(0.0)); double al_88548 = (({ double t221021 = (num(s2_88545) * (k_88544 ? (64.0 - (26.0 * num(deep4_88547))) : 34.0)); (t221021 * G.D6_4063); }) * num(free4_88546)); Value far6_88549 = ({ const Value t221022[] = {Value((-num(element(e_88520, 2.0)))), Value((k_88544 ? (2.9 + (num(get(C4_88523, NM(11), SITE(138875))) * 0.5)) : (6.2 + (num(get(C4_88523, NM(11), SITE(138876))) * 0.25)))), s2_88545}; call(G.mix14_4060, undefined, t221022, uint32_t(3)); }); Value high4_88550 = ({ const Value t221023[] = {element(e_88520, 1.0), Value((k_88544 ? ({ double t221024 = (1.2 + (num(get(C4_88523, NM(167), SITE(138877))) * 0.55)); (t221024 + (1.0 * num(deep4_88547))); }) : 2.5)), s2_88545}; call(G.mix14_4060, undefined, t221023, uint32_t(3)); }); Value tz_88551 = ({ const Value t221025[] = {Value(0.0), Value((k_88544 ? (num(get(C4_88523, NM(11), SITE(138878))) * 0.2) : 0.0)), s2_88545}; call(G.mix14_4060, undefined, t221025, uint32_t(3)); });
(void)({ const double t221027 = ({ double t221026 = (num(tz_88551) - (std::cos(al_88548) * num(far6_88549))); (t221026 - num(element(e_88520, 2.0))); }); set(o_88525, NM(166), Value(t221027), SITE(138879)); t221027; });
(void)({ const double t221029 = ({ double t221028 = (std::sin(al_88548) * num(far6_88549)); (t221028 + (num(get(p_88522, NM(91), SITE(138880))) * (k_88544 ? 0.5 : 1.0))); }); set(o_88525, NM(108), Value(t221029), SITE(138881)); t221029; });
(void)({ const double t221030 = (num(high4_88550) - num(element(e_88520, 1.0))); set(o_88525, NM(832), Value(t221030), SITE(138882)); t221030; });
double df_88552 = (num(tz_88551) - num(({ Value t221031 = element(e_88520, 2.0); add(t221031, get(o_88525, NM(166), SITE(138883))); }))); double dr_88553 = ({ Value t221032 = get(p_88522, NM(91), SITE(138884)); (num(t221032) - num(get(o_88525, NM(108), SITE(138885)))); });
(void)({ const double t221033 = (num(s2_88545) * std::atan2(dr_88553, Jmax(0.5, df_88552))); set(o_88525, NM(576), Value(t221033), SITE(138886)); t221033; });
(void)({ const double t221035 = (({ double t221034 = (-num(s2_88545)); (t221034 * std::atan2((num(high4_88550) - (num(get(C4_88523, NM(167), SITE(138887))) * 0.45)), Jhypot(df_88552, dr_88553))); }) * 0.62); set(o_88525, NM(152), Value(t221035), SITE(138888)); t221035; });
return o_88525;
}
}
Value a2_88527 = get(p_88522, NM(576), SITE(138889)); double ca_88528 = std::cos(num(a2_88527)); double sa_88529 = std::sin(num(a2_88527)); double cp_88530 = std::cos(num(get(p_88522, NM(152), SITE(138890)))); double sp_88531 = std::sin(num(get(p_88522, NM(152), SITE(138891)))); double cr_88532 = std::cos(num(get(p_88522, NM(521), SITE(138892)))); double sr_88533 = std::sin(num(get(p_88522, NM(521), SITE(138893))));
const Value t221036 = listOf(e_88520); Value x_88534 = element(t221036, 0.0); Value y_88535 = element(t221036, 1.0); Value z_88536 = element(t221036, 2.0); double head5_88537 = 0.0; double hp_88538 = 0.0; double hy2_88539 = 0.0;
if (truthy(({ const Value t221037 = crash2_88526; !truthy(t221037) ? t221037 : Value(equal(eye3_88519, TX(12926))); }))) {
{
double T4_88554 = (truthy(get(self, NM(1063), SITE(138896))) ? Jmax(0.09, (num(get(get(self, NM(1063), SITE(138894)), NM(809), SITE(138895))) * 1.15)) : 0.12); double h4_88555 = Jmin(1.0, num(get(self, NM(1288), SITE(138897)))); double w_88556 = (u_88524 - T4_88554);
(void)(head5_88537 = ((u_88524 < T4_88554) ? std::sin((((u_88524 / T4_88554) * M_PI) / 2.0)) : (std::exp(((-w_88556) * 5.5)) * std::cos((w_88556 * 7.5)))));
if (!truthy(get(self, NM(1063), SITE(138898)))) {
(void)(head5_88537 = (head5_88537 * 0.25));
}
(void)(hp_88538 = (((-head5_88537) * 0.3) * h4_88555));
(void)(hy2_88539 = ((({ double t221038 = head5_88537; (t221038 * num(element(get(self, NM(86), SITE(138899)), 2.0))); }) * 0.1) * h4_88555));
(void)(head5_88537 = (head5_88537 * (0.24 * std::sqrt(h4_88555))));
(void)(z_88536 = ({ Value t221039 = z_88536; add(t221039, Value(head5_88537)); }));
(void)(y_88535 = Value(({ Value t221040 = y_88535; (num(t221040) - (std::fabs(head5_88537) * 0.25)); })));
}
}
double X_88540 = ({ double t221041 = (num(x_88534) * cr_88532); (t221041 - (num(y_88535) * sr_88533)); }); double Y_88541 = ({ double t221042 = (num(x_88534) * sr_88533); (t221042 + (num(y_88535) * cr_88532)); }); double F6_88542 = ((num(z_88536) * cp_88530) - (Y_88541 * sp_88531)); double U2_88543 = ((num(z_88536) * sp_88531) + (Y_88541 * cp_88530));
(void)({ const double t221043 = (((F6_88542 * ca_88528) - (X_88540 * sa_88529)) - num(element(e_88520, 2.0))); set(o_88525, NM(166), Value(t221043), SITE(138900)); t221043; });
(void)({ const double t221045 = ({ Value t221044 = add(Value(((F6_88542 * sa_88529) + (X_88540 * ca_88528))), get(p_88522, NM(91), SITE(138901))); (num(t221044) - num(element(e_88520, 0.0))); }); set(o_88525, NM(108), Value(t221045), SITE(138902)); t221045; });
(void)({ const double t221047 = ({ Value t221046 = add(Value(U2_88543), get(p_88522, NM(616), SITE(138903))); (num(t221046) - num(element(e_88520, 1.0))); }); set(o_88525, NM(832), Value(t221047), SITE(138904)); t221047; });
(void)({ const Value t221048 = add(a2_88527, Value(hy2_88539)); set(o_88525, NM(576), t221048, SITE(138905)); t221048; });
(void)({ const Value t221051 = ({ const Value t221049[] = {({ Value t221050 = get(p_88522, NM(152), SITE(138906)); add(t221050, Value(hp_88538)); }), Value((-1.15)), Value(1.15)}; call(G.clamp19_4059, undefined, t221049, uint32_t(3)); }); set(o_88525, NM(152), t221051, SITE(138907)); t221051; });
(void)({ const Value t221053 = ({ const Value t221052[] = {get(p_88522, NM(521), SITE(138908)), Value((-0.5)), Value(0.5)}; call(G.clamp19_4059, undefined, t221052, uint32_t(3)); }); set(o_88525, NM(521), t221053, SITE(138909)); t221053; });
if ((equal(eye3_88519, TX(12927)) && equal(get(self, NM(9), SITE(138910)), TX(2547)))) {
{
(void)({ const Value t221054 = o_88525; const Value t221056 = get(t221054, NM(832), SITE(138911)); const Value t221057 = add(t221056, Value((0.15 * num(get(p_88522, NM(1776), SITE(138912)))))); set(t221054, NM(832), t221057, SITE(138913)); t221057; });
(void)({ const Value t221058 = o_88525; const Value t221060 = get(t221058, NM(152), SITE(138914)); const double t221061 = (num(t221060) - (0.03 * num(get(p_88522, NM(1776), SITE(138915))))); set(t221058, NM(152), Value(t221061), SITE(138916)); t221061; });
}
}
(void)({ const Value t221063 = made(SHAPE(2085), {Value((-hy2_88539)), Value((-hp_88538)), Value(head5_88537), Value((truthy(crash2_88526) ? ((({ double t221062 = (num(element(get(self, NM(86), SITE(138917)), 3.0)) * 1.5); (t221062 * Jmin(1.0, num(get(self, NM(1288), SITE(138918))))); }) * (1.0 - std::exp(((-u_88524) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_88524) * 3.0))))) : 0.0))}); set(o_88525, NM(3204), t221063, SITE(138919)); t221063; });
return o_88525;
}
// wants 134458
Value w15208(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(104), SITE(139317)), NM(904), SITE(139318))));
}
// waits 134476
Value w15211(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2029), SITE(139331)))) {
return made(SHAPE(2088), {get(self, NM(2029), SITE(139332))});
}
if ((!truthy(({ const Value t221566 = self; invoke(t221566, NM(1387), SITE(139333), nullptr, uint32_t(0)); })) && less(get(self, NM(117), SITE(139334)), Value(0.0), 2))) {
return null;
}
Value A3_88814 = get(self, NM(1369), SITE(139335));
if (truthy(({ const Value t221569 = ({ const Value t221568 = ({ const Value t221567 = A3_88814; !truthy(t221567) ? t221567 : Value(less(get(self, NM(117), SITE(139336)), Value(1.0), 3)); }); !truthy(t221568) ? t221568 : get(self, NM(1914), SITE(139337)); }); !truthy(t221569) ? t221569 : get(get(A3_88814, NM(959), SITE(139338)), NM(825), SITE(139339)); }))) {
return made(SHAPE(524), {Value(1.0)});
}
if (!truthy(({ const Value t221570 = self; invoke(t221570, NM(1387), SITE(139340), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(1992), {({ const Value t221571[] = {A3_88814, ({ const Value t221572 = get(self, NM(3319), SITE(139341)); truthy(t221572) ? t221572 : Value(0.0); }), get(self, NM(179), SITE(139342))}; call(G.parts_23, undefined, t221571, uint32_t(3)); })});
}
// constructor 134687
Value w15242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_88945 = c[0]; 
(void)({ const Value t221945 = ({ const Value t221944[] = {el2_88945}; construct(G.Surface_130, t221944, uint32_t(1)); }); set(self, NM(64), t221945, SITE(139759)); t221945; });
(void)({ Value t221948 = get(self, NM(64), SITE(139760)); ({ const Value t221947 = ({ const Value t221946[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_121, t221946, uint32_t(3)); }); set(t221948, NM(460), t221947, SITE(139761)); t221947; }); });
(void)({ const Value t221949 = construct(G.Scene3_4058, nullptr, uint32_t(0)); set(self, NM(2141), t221949, SITE(139762)); t221949; });
(void)({ const Value t221950 = construct(G.Motion_88, nullptr, uint32_t(0)); set(self, NM(1322), t221950, SITE(139763)); t221950; });
(void)({ const double t221951 = 0.0; set(self, NM(2112), Value(t221951), SITE(139764)); t221951; });
(void)({ const double t221952 = 0.0; set(self, NM(518), Value(t221952), SITE(139765)); t221952; });
(void)({ const Value t221953 = construct(G.Helper_3260, nullptr, uint32_t(0)); set(self, NM(1719), t221953, SITE(139766)); t221953; });
(void)({ const Value t221954 = made(SHAPE(2100), {Value(function(w15243, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(296), t221954, SITE(139767)); t221954; });
(void)({ const double t221955 = 0.0; set(self, NM(783), Value(t221955), SITE(139768)); t221955; });
return self;
}
// gate3 134897
Value f15264(Value m3_89059, Value c2_89060, Value name_89061, Value dash_89062, Value X_89032, Value w_89002, Value x_89001, Value sky2_89020, Value wide4_89008, Value h4_89003, Value lane3_89034, Value f3_89007, Value ve_89036, double eye3_89031, double k_89030) { Globals& G = *now_; 
double p_89063 = f15261(m3_89059, eye3_89031, k_89030);
if (((p_89063 < (-60.0)) || less(Value(p_89063), add(w_89002, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t222510 = c2_89060; set(x_89001, NM(140), t222510, SITE(140374)); t222510; });
(void)({ const double t222511 = 1.5; set(x_89001, NM(144), Value(t222511), SITE(140375)); t222511; });
(void)({ const Value t222512 = x_89001; ({ const Value t222513[] = {({ const Value t222514 = dash_89062; truthy(t222514) ? t222514 : Value(array()); })}; invoke(t222512, NM(1105), SITE(140376), t222513, uint32_t(1)); }); });
(void)({ const Value t222515 = x_89001; invoke(t222515, NM(141), SITE(140377), nullptr, uint32_t(0)); });
(void)({ const Value t222516 = x_89001; ({ const Value t222517[] = {Value(p_89063), sky2_89020}; invoke(t222516, NM(148), SITE(140378), t222517, uint32_t(2)); }); });
(void)({ const Value t222518 = x_89001; ({ const Value t222519[] = {Value(p_89063), (truthy(wide4_89008) ? Value(Jmin(num(h4_89003), num(add(element(lane3_89034, 1.0), Value(24.0))))) : h4_89003)}; invoke(t222518, NM(147), SITE(140379), t222519, uint32_t(2)); }); });
(void)({ const Value t222520 = x_89001; invoke(t222520, NM(145), SITE(140380), nullptr, uint32_t(0)); });
(void)({ const Value t222521 = x_89001; ({ const Value t222522[] = {Value(array())}; invoke(t222521, NM(1105), SITE(140381), t222522, uint32_t(1)); }); });
if (truthy(({ const Value t222523 = wide4_89008; !truthy(t222523) ? t222523 : Value((((p_89063 + 5.0) < (num(get(f3_89007, NM(3341), SITE(140382))) - 8.0)) || ((p_89063 + 40.0) > ((num(w_89002) - num(get(f3_89007, NM(3342), SITE(140383)))) + 8.0)))); }))) {
return undefined;
}
(void)({ const Value t222525 = ({ const Value t222524[] = {Value(12.0), Value(600.0)}; call(G.F_114, undefined, t222524, uint32_t(2)); }); set(x_89001, NM(48), t222525, SITE(140384)); t222525; });
if (truthy(ve_89036)) {
(void)({ const Value t222526 = ve_89036; ({ const Value t222527[] = {x_89001, name_89061, Value((p_89063 + 5.0)), add(sky2_89020, Value(10.0)), get(G.C_113, NM(60), SITE(140385))}; invoke(t222526, NM(60), SITE(140386), t222527, uint32_t(5)); }); });
} else {
{
(void)({ const Value t222528 = get(G.C_113, NM(59), SITE(140387)); set(x_89001, NM(49), t222528, SITE(140388)); t222528; });
(void)({ const Value t222529 = x_89001; ({ const Value t222530[] = {name_89061, Value((p_89063 + 5.0)), add(sky2_89020, Value(10.0))}; invoke(t222529, NM(53), SITE(140389), t222530, uint32_t(3)); }); });
}
}
return undefined;
}
// function 135134
Value w15281(const Call& c) { (void)c;     Value c2_89153 = c[0]; 
return Value(equal(get(get(c2_89153, NM(1150), SITE(140532)), NM(3346), SITE(140533)), Value(6.0)));
}
// clean2 135252
Value w15316(const Call& c) { Globals& G = *now_; (void)c;     Value v_89200 = c[0]; 
return ({ const Value t222838 = ({ const Value t222836 = ({ const Value t222835 = ({ const Value t222833 = ({ const Value t222831 = Value(toStr(({ const Value t222830 = v_89200; !t222830.none() ? t222830 : TX(26); }))); ({ const Value t222832[] = {regex(TX(13381), "g"), TX(190)}; invoke(t222831, NM(1515), SITE(140657), t222832, uint32_t(2)); }); }); ({ const Value t222834[] = {regex(TX(1378), "g"), TX(190)}; invoke(t222833, NM(1515), SITE(140658), t222834, uint32_t(2)); }); }); invoke(t222835, NM(1037), SITE(140659), nullptr, uint32_t(0)); }); ({ const Value t222837[] = {Value(0.0), Value(G.LONG6_4109)}; invoke(t222836, NM(197), SITE(140660), t222837, uint32_t(2)); }); }); invoke(t222838, NM(1037), SITE(140661), nullptr, uint32_t(0)); });
}
// count 136067
Value w15395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(919), SITE(141490)), NM(3416), SITE(141491)))) {
{
(void)({ const bool t223622 = true; set(get(self, NM(919), SITE(141492)), NM(3416), Value(t223622), SITE(141493)); t223622; });
({ const Value t223623 = self; const Value t223625 = get(t223623, NM(311), SITE(141494)); const double t223626 = (num(t223625) + 1.0); set(t223623, NM(311), Value(t223626), SITE(141495)); t223626; });
}
}
return undefined;
}
// function 136212
Value w15405(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_89439 = c[0]; 
return ({ const Value t223812 = get(v_89439, NM(194), SITE(141667)); !truthy(t223812) ? t223812 : Value((({ Value t223811 = get(self, NM(104), SITE(141668)); (num(t223811) - num(get(v_89439, NM(80), SITE(141669)))); }) < 1.6)); });
}
// function 136869
Value w15497(const Call& c) { (void)c;     Value e_89727 = c[0]; 
return Value(({ double t224959 = ({ double t224958 = ({ Value t224955 = ({ const Value t224951 = e_89727; ({ const Value t224952[] = {TX(1835)}; invoke(t224951, NM(6), SITE(142761), t224952, uint32_t(1)); }); }); (num(t224955) * num(({ const Value t224953 = e_89727; ({ const Value t224954[] = {Value((-1.0)), Value(4.0)}; invoke(t224953, NM(357), SITE(142762), t224954, uint32_t(2)); }); }))); }); (t224958 * (0.15 + (0.6 * num(({ const Value t224956 = e_89727; ({ const Value t224957[] = {Value(25.0), Value(150.0)}; invoke(t224956, NM(374), SITE(142763), t224957, uint32_t(2)); }); }))))); }); (t224959 * double(less(get(e_89727, NM(167), SITE(142764)), Value(1900.0), 0))); }));
}
// function 136887
Value w15515(const Call& c) { (void)c;     Value e_89745 = c[0]; 
return Value((({ double t225122 = ({ Value t225119 = ({ const Value t225115 = e_89745; ({ const Value t225116[] = {TX(198), TX(1781), TX(13547)}; invoke(t225115, NM(6), SITE(142842), t225116, uint32_t(3)); }); }); (num(t225119) * num(({ Value t225118 = ({ Value t225117 = get(e_89745, NM(3472), SITE(142843)); add(t225117, get(e_89745, NM(3473), SITE(142844))); }); add(t225118, Value((0.2 * num(get(e_89745, NM(231), SITE(142845)))))); }))); }); (t225122 * num(({ const Value t225120 = e_89745; ({ const Value t225121[] = {Value(60.0), Value(185.0)}; invoke(t225120, NM(374), SITE(142846), t225121, uint32_t(2)); }); }))); }) * 0.6));
}
// function 136923
Value w15548(const Call& c) { (void)c;     Value e_89778 = c[0]; 
return Value((({ Value t225377 = ({ const Value t225373 = e_89778; ({ const Value t225374[] = {TX(2031), TX(40), TX(13564)}; invoke(t225373, NM(6), SITE(142971), t225374, uint32_t(3)); }); }); (num(t225377) * num(({ const Value t225375 = e_89778; ({ const Value t225376[] = {Value(0.0), Value(5.0)}; invoke(t225375, NM(357), SITE(142972), t225376, uint32_t(2)); }); }))); }) * 0.8));
}
// function 136943
Value w15567(const Call& c) { Globals& G = *now_; (void)c;     Value e_89797 = c[0]; 
return Value(({ double t225492 = ({ Value t225491 = ({ const Value t225490[] = {e_89797, TX(13569), TX(1887), TX(13573), TX(13570)}; call(G.at11_4146, undefined, t225490, uint32_t(5)); }); (num(t225491) * num(get(e_89797, NM(300), SITE(143025)))); }); (t225492 * (equal(get(e_89797, NM(355), SITE(143026)), TX(13573)) ? 0.6 : 1.0)); }));
}
// function 136962
Value w15584(const Call& c) { (void)c;     Value e_89814 = c[0]; 
return Value(({ Value t225592 = ({ Value t225588 = ({ const Value t225584 = e_89814; ({ const Value t225585[] = {TX(3111), TX(47)}; invoke(t225584, NM(6), SITE(143072), t225585, uint32_t(2)); }); }); add(t225588, Value((0.4 * num(({ const Value t225586 = e_89814; ({ const Value t225587[] = {TX(175)}; invoke(t225586, NM(6), SITE(143073), t225587, uint32_t(1)); }); }))))); }); (num(t225592) * num(({ Value t225591 = ({ Value t225590 = ({ Value t225589 = get(e_89814, NM(3472), SITE(143074)); add(t225589, get(e_89814, NM(3473), SITE(143075))); }); add(t225590, Value((0.35 * num(get(e_89814, NM(300), SITE(143076)))))); }); add(t225591, Value((0.15 * num(get(e_89814, NM(231), SITE(143077)))))); }))); }));
}
// function 137882
Value w15933(const Call& c) { (void)c;     const Value t228513 = listOf(c[0]); Value k_90391 = element(t228513, 0.0); Value L2_90392 = element(t228513, 1.0); Value w_90393 = element(t228513, 2.0); 
return listed({k_90391, add(L2_90392, Value((20.0 * std::log10(num(w_90393)))))});
}
// function 138274
Value w15973(const Call& c) { (void)c;     Value p_90553 = c[0]; 
return Value((!equal(get(p_90553, NM(1995), SITE(145621)), TX(197)) || equal(get(p_90553, NM(117), SITE(145622)), TX(13661))));
}
// toEar 138660
Value w16018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_90685 = c[0]; Value z_90686 = c[1]; Value who4_90687 = c[2]; 
double d_90688 = Jmax(1.0, Jhypot(num(dx_90685), num(z_90686)));
return Value((!truthy(get(self, NM(336), SITE(146184))) ? (num(dx_90685) / d_90688) : ({ double t229657 = (((-num(get(self, NM(336), SITE(146180)))) * num(z_90686)) / d_90688); (t229657 * num((truthy(who4_90687) ? ({ const Value t229655 = who4_90687; Value t229654 = get(t229655, NM(775), SITE(146181)); if (!truthy(t229654)) { t229654 = Value((less(({ const Value t229656 = self; invoke(t229656, NM(1250), SITE(146183), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t229655, NM(775), t229654, SITE(146182)); } t229654; }) : Value(1.0)))); })));
}
// floor 139807
Value w16158(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91228 = c[0]; 
const Value t231282 = get(self, NM(150), SITE(147720)); needObject(t231282); Value k_91229 = get(t231282, NM(117), SITE(147721)); Value X_91230 = get(t231282, NM(90), SITE(147722)); Value g_91231 = get(get(self, NM(150), SITE(147723)), NM(33), SITE(147724));
if (less(get(self, NM(1649), SITE(147725)), Value(0.02), 1)) {
{
Value a2_91232 = ({ const Value t231283[] = {get(self, NM(3574), SITE(147726))}; call(X_91230, undefined, t231283, uint32_t(1)); }); double r_91233 = ((0.14 + (0.64 * num(get(self, NM(1649), SITE(147727))))) * num(k_91229)); double b_91234 = Jmax(1.6, ({ double t231284 = (0.055 * num(k_91229)); (t231284 * (0.5 + (0.5 * num(get(self, NM(1649), SITE(147728)))))); })); double y_91235 = (num(g_91231) - (0.055 * num(k_91229)));
(void)({ const Value t231285 = TX(13681); set(x_91228, NM(49), t231285, SITE(147729)); t231285; });
(void)({ const Value t231286 = x_91228; invoke(t231286, NM(141), SITE(147730), nullptr, uint32_t(0)); });
(void)({ const Value t231287 = x_91228; ({ const Value t231288[] = {a2_91232, Value(y_91235), Value(r_91233), Value(b_91234), Value(0.0), Value(0.0), Value(G.TAU64_4219)}; invoke(t231287, NM(142), SITE(147731), t231288, uint32_t(7)); }); });
(void)({ const Value t231289 = x_91228; ({ const Value t231290[] = {add(a2_91232, Value((r_91233 * 0.7))), Value((y_91235 + (b_91234 * 0.3))), Value((r_91233 * 0.5)), Value((b_91234 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU64_4219)}; invoke(t231289, NM(142), SITE(147732), t231290, uint32_t(7)); }); });
(void)({ const Value t231291 = x_91228; invoke(t231291, NM(143), SITE(147733), nullptr, uint32_t(0)); });
(void)({ const Value t231292 = TX(13682); set(x_91228, NM(140), t231292, SITE(147734)); t231292; });
(void)({ const double t231293 = 0.8; set(x_91228, NM(144), Value(t231293), SITE(147735)); t231293; });
(void)({ const Value t231294 = x_91228; invoke(t231294, NM(141), SITE(147736), nullptr, uint32_t(0)); });
(void)({ const Value t231295 = x_91228; ({ const Value t231296[] = {Value((num(a2_91232) - (r_91233 * 0.1))), Value((y_91235 - (b_91234 * 0.1))), Value((r_91233 * 0.6)), Value((b_91234 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t231295, NM(142), SITE(147737), t231296, uint32_t(7)); }); });
(void)({ const Value t231297 = x_91228; invoke(t231297, NM(145), SITE(147738), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(602), SITE(147739)))) {
for (Walk t231298(get(self, NM(602), SITE(147740))); t231298.next();) { const Value t231299 = listOf(t231298.now()); Value m3_91236 = element(t231299, 0.0); Value d_91237 = element(t231299, 1.0); Value side7_91238 = element(t231299, 2.0); Value wet6_91239 = element(t231299, 3.0);
(void)({ Value t231301 = ({ const Value t231300[] = {m3_91236}; call(X_91230, undefined, t231300, uint32_t(1)); }); f4510(x_91228, t231301, (num(g_91231) - ((truthy(side7_91238) ? 0.045 : 0.13) * num(k_91229))), k_91229, d_91237, wet6_91239, undefined); });
}
}
return undefined;
}
// function 141086
Value w16259(const Call& c) { (void)c;     Value p_91869 = c[0]; Value q2_91870 = c[1]; 
return Value(({ Value t233137 = element(q2_91870, 0.0); (num(t233137) - num(element(p_91869, 0.0))); }));
}
// way 142255
Value w16375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92386 = c[0]; Value v_92387 = c[1]; Value was_92388 = c[2]; 
Value D9_92389 = get(self, NM(862), SITE(150858)); Value f3_92390 = get(self, NM(420), SITE(150859)); Value note2_92391 = Value(function(w16376, "note2", 2, {self}, 2));
if (truthy(({ const Value t234620 = ({ const Value t234619 = get(was_92388, NM(3614), SITE(150860)); !truthy(t234619) ? t234619 : Value(!truthy(get(was_92388, NM(961), SITE(150861)))); }); !truthy(t234620) ? t234620 : Value(!truthy(get(self, NM(904), SITE(150862)))); }))) {
{
if (!truthy(get(f3_92390, NM(501), SITE(150863)))) {
(void)({ const Value t234621[] = {TX(196), Value(3.5)}; call(note2_92391, undefined, t234621, uint32_t(2)); });
} else {
if (({ Value t234622 = get(D9_92389, NM(341), SITE(150864)); !equal(t234622, get(was_92388, NM(3613), SITE(150865))); })) {
(void)({ const Value t234623[] = {(truthy(get(D9_92389, NM(341), SITE(150866))) ? TX(2376) : TX(3020)), Value((truthy(get(D9_92389, NM(341), SITE(150867))) ? 2.3 : 2.0))}; call(note2_92391, undefined, t234623, uint32_t(2)); });
}
}
}
}
if (truthy(({ const Value t234625 = ({ const Value t234624 = get(D9_92389, NM(410), SITE(150868)); !truthy(t234624) ? t234624 : Value(!truthy(get(was_92388, NM(961), SITE(150869)))); }); !truthy(t234625) ? t234625 : Value(less(v_92387, Value(0.0), 1)); }))) {
(void)({ const Value t234626[] = {TX(1412), Value(3.0)}; call(note2_92391, undefined, t234626, uint32_t(2)); });
}
return undefined;
}
// function 142629
Value w16421(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_92609 = c[0]; 
if ((equal(get(e_92609, NM(3630), SITE(151615)), null) || equal(get(e_92609, NM(3631), SITE(151616)), null))) {
return undefined;
}
(void)({ const Value t235213 = TX(2376); set(self, NM(499), t235213, SITE(151617)); t235213; });
(void)({ const Value t235214 = self; ({ const Value t235215[] = {Value(({ Value t235221 = get(e_92609, NM(3630), SITE(151618)); Value t235222 = get(e_92609, NM(3631), SITE(151619)); f4520(t235221, t235222, ({ const Value t235220 = ({ const Value t235219 = ({ Value t235217; t235217 = ({ const Value t235218 = get(global(NM(1881), SITE(151620)), NM(3632), SITE(151621)); if (t235218.none()) goto L235216; get(t235218, NM(3184), SITE(151622)); }); L235216: t235217; }); !t235219.none() ? t235219 : Value(Jmod(num(add(get(global(NM(2077), SITE(151623)), NM(3632), SITE(151624)), Value(360.0))), 360.0)); }); !t235220.none() ? t235220 : Value(0.0); })); })), ({ const Value t235223 = global(NM(1009), SITE(151625)); invoke(t235223, NM(919), SITE(151626), nullptr, uint32_t(0)); })}; invoke(t235214, NM(376), SITE(151627), t235215, uint32_t(2)); }); });
return undefined;
}
// still11 142713
Value w16430(const Call& c) { (void)c;      
return Value(false);
}
// say2 143829
Value w16507(const Call& c) { (void)c;     Value s2_92840 = c[0]; Value key7_92841 = c[1]; Value a2_92842 = c[2]; 
double k_92843 = std::floor(({ double t235948 = f4648(s2_92840); (t235948 * num(lengthOf(a2_92842, SITE(152216)))); }));
if ((less(lengthOf(a2_92842, SITE(152217)), Value(1.0), 1) && ({ Value t235949 = element(get(s2_92840, NM(1939), SITE(152218)), key7_92841); equal(t235949, Value(k_92843)); }))) {
(void)(k_92843 = ({ double t235950 = (k_92843 + 1.0); Jmod(t235950, num(lengthOf(a2_92842, SITE(152219)))); }));
}
(void)({ Value t235952 = get(s2_92840, NM(1939), SITE(152220)); ({ const double t235951 = k_92843; put(t235952, key7_92841, Value(t235951)); t235951; }); });
return element(a2_92842, k_92843);
}
// own7 144162
Value w16568(const Call& c) { (void)c;     Value s2_92966 = c[0]; Value id_92967 = c[1]; 
return ({ const Value t236155 = get(s2_92966, NM(1375), SITE(152370)); ({ const Value t236156[] = {Value(function(w16569, "", 1, {id_92967}, 2))}; invoke(t236155, NM(332), SITE(152371), t236156, uint32_t(1)); }); });
}
// beats 144219
Value w16576(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92980 = c[0]; Value x_92981 = c[1]; Value y_92982 = c[2]; Value bracket_92983 = c[3]; 
return (truthy(get(({ const Value t236181[] = {({ const Value t236182[] = {s2_92980, x_92981, Value(2.0), made(SHAPE(2303), {bracket_92983})}; call(G.theirRun_6248, undefined, t236182, uint32_t(4)); }), ({ const Value t236183[] = {s2_92980, y_92982, Value(2.0), made(SHAPE(2303), {bracket_92983})}; call(G.theirRun_6248, undefined, t236183, uint32_t(4)); }), made(SHAPE(2303), {bracket_92983})}; call(G.decide_6247, undefined, t236181, uint32_t(3)); }), NM(239), SITE(152388))) ? x_92981 : y_92982);
}
// ok 144663
Value w16641(const Call& c) { (void)c;     Value s2_93087 = c[0]; 
return Value((Jmod(num(get(s2_93087, NM(1826), SITE(152539))), 2.0) == 0.0));
}
// need2 144793
Value w16710(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_93131 = c[0]; Value why_93132 = c[1]; 
return ({ const Value t236469 = ok2_93131; truthy(t236469) ? t236469 : ({ const Value t236468[] = {why_93132}; call(G.stop_4492, undefined, t236468, uint32_t(1)); }); });
}
// haggle 144848
Value w16726(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93164 = c[0]; Value id_93165 = c[1]; 
(void)({ const Value t236556[] = {s2_93164}; call(G.free2_4494, undefined, t236556, uint32_t(1)); });
Value l_93166 = ({ const Value t236557 = get(s2_93164, NM(1691), SITE(152669)); ({ const Value t236558[] = {Value(function(w16727, "", 1, {id_93165}, 2))}; invoke(t236557, NM(332), SITE(152670), t236558, uint32_t(1)); }); });
(void)({ const Value t236559[] = {({ const Value t236560 = l_93166; !truthy(t236560) ? t236560 : Value(!truthy(get(l_93166, NM(1987), SITE(152671)))); }), TX(13968)}; call(G.need2_4493, undefined, t236559, uint32_t(2)); });
(void)({ const bool t236561 = true; set(l_93166, NM(1987), Value(t236561), SITE(152672)); t236561; });
Value b_93167 = ({ const Value t236562[] = {get(get(l_93166, NM(910), SITE(152673)), NM(92), SITE(152674))}; call(G.baseOf2_4407, undefined, t236562, uint32_t(1)); }); Value seen2_93168 = ({ Arr* t236563 = array(1); spread(t236563, ({ const Value t236564[] = {({ Arr* t236565 = array(2); spread(t236565, get(l_93166, NM(1821), SITE(152675))); spread(t236565, ({ const Value t236569 = ({ Value t236567; t236567 = ({ const Value t236568 = get(l_93166, NM(1986), SITE(152676)); if (t236568.none()) goto L236566; get(t236568, NM(3692), SITE(152677)); }); L236566: t236567; }); truthy(t236569) ? t236569 : Value(array()); })); Value{t236565}; })}; construct(global(NM(433), SITE(152678)), t236564, uint32_t(1)); })); Value{t236563}; }); Value arg_93169 = ({ const Value t236570[] = {({ const Value t236571 = seen2_93168; ({ const Value t236572[] = {Value(function(w16728, "", 1, {b_93167}, 2))}; invoke(t236571, NM(41), SITE(152679), t236572, uint32_t(1)); }); })}; call(G.sum3_4332, undefined, t236570, uint32_t(1)); }); double room7_93170 = (equal(get(l_93166, NM(1944), SITE(152681)), TX(2946)) ? 0.02 : (equal(get(l_93166, NM(1944), SITE(152680)), TX(198)) ? 0.08 : 0.01));
double floor9_93171 = (f4664(get(l_93166, NM(910), SITE(152682))) * 0.96); Value to_93172 = ({ const Value t236573[] = {Value(Jmax(floor9_93171, ({ double t236576 = ({ Value t236575 = get(l_93166, NM(497), SITE(152683)); (num(t236575) * (1.0 - (room7_93170 * num(({ const Value t236574[] = {s2_93164, Value(0.6), Value(1.2)}; call(G.between5_4339, undefined, t236574, uint32_t(3)); }))))); }); (t236576 - (num(arg_93169) * (equal(get(l_93166, NM(1944), SITE(152684)), TX(2946)) ? 0.5 : 0.9))); })))}; call(G.round52_4334, undefined, t236573, uint32_t(1)); });
if (truthy(({ const Value t236579 = ({ const bool t236578 = equal(get(l_93166, NM(1944), SITE(152685)), TX(2946)); !t236578 ? Value(t236578) : ({ const Value t236577[] = {s2_93164, Value(0.25)}; call(G.hit_4340, undefined, t236577, uint32_t(2)); }); }); !truthy(t236579) ? t236579 : Value(!truthy(arg_93169)); }))) {
{
(void)({ const double t236580 = 0.0; set(l_93166, NM(850), Value(t236580), SITE(152686)); t236580; });
(void)({ const bool t236581 = true; set(l_93166, NM(908), Value(t236581), SITE(152687)); t236581; });
(void)({ const Value t236584 = ({ const Value t236582 = get(s2_93164, NM(1691), SITE(152688)); ({ const Value t236583[] = {Value(function(w16729, "", 1, {l_93166}, 2))}; invoke(t236582, NM(4), SITE(152689), t236583, uint32_t(1)); }); }); set(s2_93164, NM(1691), t236584, SITE(152690)); t236584; });
(void)({ const Value t236585[] = {s2_93164, glue({TX(13969), ({ const Value t236586[] = {get(get(l_93166, NM(910), SITE(152691)), NM(92), SITE(152692))}; call(G.a_4357, undefined, t236586, uint32_t(1)); }), TX(13970)})}; call(G.note_4400, undefined, t236585, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t236588 = equal(get(l_93166, NM(1944), SITE(152693)), TX(198)); !t236588 ? Value(t236588) : ({ const Value t236587[] = {s2_93164, Value(0.12)}; call(G.hit_4340, undefined, t236587, uint32_t(2)); }); }))) {
{
(void)({ const Value t236591 = ({ const Value t236589 = get(s2_93164, NM(1691), SITE(152694)); ({ const Value t236590[] = {Value(function(w16730, "", 1, {l_93166}, 2))}; invoke(t236589, NM(4), SITE(152695), t236590, uint32_t(1)); }); }); set(s2_93164, NM(1691), t236591, SITE(152696)); t236591; });
(void)({ const Value t236592[] = {s2_93164, glue({TX(13971), ({ const Value t236593[] = {get(get(l_93166, NM(910), SITE(152697)), NM(92), SITE(152698))}; call(G.a_4357, undefined, t236593, uint32_t(1)); }), TX(13972)})}; call(G.note_4400, undefined, t236592, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t236594 = get(l_93166, NM(497), SITE(152699)); set(l_93166, NM(1181), t236594, SITE(152700)); t236594; });
(void)({ const double t236595 = Jmin(num(get(l_93166, NM(497), SITE(152701))), num(to_93172)); set(l_93166, NM(497), Value(t236595), SITE(152702)); t236595; });
return undefined;
}
// unhorn 145083
Value w16754(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93260 = c[0]; Value id_93261 = c[1]; 
(void)({ const Value t236964[] = {s2_93260}; call(G.free2_4494, undefined, t236964, uint32_t(1)); });
Value c2_93262 = ({ const Value t236965[] = {s2_93260, id_93261}; call(G.own7_4430, undefined, t236965, uint32_t(2)); });
(void)({ const Value t236966[] = {({ const Value t236972 = ({ const Value t236969 = ({ const Value t236968 = c2_93262; !truthy(t236968) ? t236968 : ({ const Value t236967[] = {c2_93262}; call(G.hornOf_4443, undefined, t236967, uint32_t(1)); }); }); !truthy(t236969) ? t236969 : Value(!truthy(get(c2_93262, NM(1841), SITE(152975)))); }); !truthy(t236972) ? t236972 : Value(({ Value t236971 = get(c2_93262, NM(904), SITE(152976)); less(t236971, ({ const Value t236970[] = {s2_93260}; call(G.stamp2_4429, undefined, t236970, uint32_t(1)); }), 2); })); }), TX(2655)}; call(G.need2_4493, undefined, t236966, uint32_t(2)); });
(void)({ const Value t236975 = ({ const Value t236974 = s2_93260; Value t236973 = get(t236974, NM(3665), SITE(152977)); if (!truthy(t236973)) { t236973 = Value(array()); set(t236974, NM(3665), t236973, SITE(152978)); } t236973; }); ({ const Value t236976[] = {get(c2_93262, NM(764), SITE(152979))}; invoke(t236975, NM(5), SITE(152980), t236976, uint32_t(1)); }); });
(void)({ const double t236977 = 0.0; set(c2_93262, NM(764), Value(t236977), SITE(152981)); t236977; });
return undefined;
}
// function 146646
Value w16872(const Call& c) { (void)c;   const Value s2_93529 = c.fn->held_()[0]; const Value x_93540 = c.fn->held_()[1];  Value r_93541 = c[0]; 
Value m3_93542 = f4757(s2_93529, get(x_93540, NM(117), SITE(153865)), r_93541);
return Value((!truthy(get(m3_93542, NM(833), SITE(153866))) || !truthy(({ const Value t237971 = regex(TX(14231), ""); ({ const Value t237972[] = {get(m3_93542, NM(833), SITE(153867))}; invoke(t237971, NM(196), SITE(153868), t237972, uint32_t(1)); }); }))));
}
// function 146769
Value w16950(const Call& c) { (void)c;   const Value c2_93666 = c.fn->held_()[0]; const Value k_93667 = c.fn->held_()[1]; const bool away3_93669 = truthy(c.fn->held_()[2]);  Value f3_93703 = c[0]; 
return ({ const Value t238775 = listed({TX(2726), TX(2732)}); ({ const Value t238776[] = {Value(function(w16951, "", 1, {f3_93703, c2_93666, k_93667, Value(away3_93669)}, 2))}; invoke(t238775, NM(41), SITE(154676), t238776, uint32_t(1)); }); });
}
// feel 146991
Value w17025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_93850 = c[0]; Value t_93851 = c[1]; 
Value n3_93852 = get(r_93850, NM(3706), SITE(155301)); double q2_93853 = 0.25; bool on13_93854 = less(get(t_93851, NM(2211), SITE(155302)), Value(0.0), 1); Value hit2_93857 = Value(function(w17028, "hit2", 1, {r_93850, self}, 2));
if (!on13_93854) {
(void)({ const bool t239288 = less(get(t_93851, NM(2212), SITE(155303)), Value(50.0), 0); set(n3_93852, NM(429), Value(t239288), SITE(155304)); t239288; });
} else {
if (truthy(get(n3_93852, NM(429), SITE(155305)))) {
{
(void)({ const double t239289 = 0.0; set(n3_93852, NM(429), Value(t239289), SITE(155306)); t239289; });
(void)({ const double t239290 = 1.0; set(n3_93852, NM(886), Value(t239290), SITE(155307)); t239290; });
}
}
}
if (truthy(({ const Value t239292 = ({ const Value t239291 = get(n3_93852, NM(886), SITE(155308)); !truthy(t239291) ? t239291 : Value(on13_93854); }); !truthy(t239292) ? t239292 : Value(f17027(TX(14612), true, 4.0, n3_93852, q2_93853)); }))) {
(void)({ const Value t239293[] = {TX(4620)}; call(hit2_93857, undefined, t239293, uint32_t(1)); });
}
if (f17027(TX(14613), (on13_93854 && less(get(t_93851, NM(1777), SITE(155309)), Value(1.0), 0)), 12.0, n3_93852, q2_93853)) {
(void)({ const Value t239294[] = {TX(2752)}; call(hit2_93857, undefined, t239294, uint32_t(1)); });
}
if (((less(get(t_93851, NM(57), SITE(155310)), Value(0.0), 1) && ({ Value t239295 = get(t_93851, NM(57), SITE(155311)); !equal(t239295, get(n3_93852, NM(57), SITE(155312))); })) && less(get(t_93851, NM(1777), SITE(155313)), Value(8.0), 1))) {
{
(void)({ const Value t239296 = get(t_93851, NM(57), SITE(155314)); set(n3_93852, NM(57), t239296, SITE(155315)); t239296; });
(void)({ const Value t239298 = add(({ const Value t239297 = get(n3_93852, NM(1923), SITE(155316)); truthy(t239297) ? t239297 : Value(0.0); }), Value(1.0)); set(n3_93852, NM(1923), t239298, SITE(155317)); t239298; });
if (less(get(n3_93852, NM(1923), SITE(155318)), Value(10.0), 3)) {
(void)({ const Value t239299[] = {TX(12886)}; call(hit2_93857, undefined, t239299, uint32_t(1)); });
}
}
}
if (f17026(TX(14614), (((on13_93854 && less(get(t_93851, NM(522), SITE(155319)), Value(0.8), 1)) && ({ Value t239300 = get(t_93851, NM(28), SITE(155320)); less(t239300, Value((num(get(t_93851, NM(1783), SITE(155321))) * 0.6)), 1); })) && less(get(t_93851, NM(1777), SITE(155322)), Value(20.0), 1)), 2.0, n3_93852, q2_93853)) {
{
(void)({ const double t239301 = (-4.0); set(n3_93852, NM(3710), Value(t239301), SITE(155323)); t239301; });
(void)({ const Value t239303 = add(({ const Value t239302 = get(n3_93852, NM(3711), SITE(155324)); truthy(t239302) ? t239302 : Value(0.0); }), Value(1.0)); set(n3_93852, NM(3711), t239303, SITE(155325)); t239303; });
if (less(get(n3_93852, NM(3711), SITE(155326)), Value(2.0), 3)) {
(void)({ const Value t239304[] = {TX(2892)}; call(hit2_93857, undefined, t239304, uint32_t(1)); });
}
}
}
Value up6_93858 = ({ const Value t239309 = ({ Value t239306; t239306 = ({ const Value t239308 = get(({ const Value t239307 = get(self, NM(3339), SITE(155327)); invoke(t239307, NM(3332), SITE(155328), nullptr, uint32_t(0)); }), NM(102), SITE(155329)); if (t239308.none()) goto L239305; element(t239308, 0.0); }); L239305: t239306; }); !t239309.none() ? t239309 : Value(0.0); });
if (f17027(TX(780), (((on13_93854 && less(up6_93858, Value(0.03), 1)) && less(get(t_93851, NM(522), SITE(155330)), Value(0.15), 1)) && less(get(t_93851, NM(1777), SITE(155331)), Value(20.0), 1)), 20.0, n3_93852, q2_93853)) {
(void)({ const Value t239310[] = {TX(621)}; call(hit2_93857, undefined, t239310, uint32_t(1)); });
}
if (f17026(TX(191), ((on13_93854 && less(get(t_93851, NM(1777), SITE(155332)), Value(50.0), 1)) && (std::fabs(({ Value t239312 = get(t_93851, NM(1777), SITE(155333)); (num(t239312) - num(({ const Value t239311 = get(n3_93852, NM(150), SITE(155334)); !t239311.none() ? t239311 : get(t_93851, NM(1777), SITE(155335)); }))); })) < 8.0)), 30.0, n3_93852, q2_93853)) {
(void)({ const Value t239313[] = {TX(4531)}; call(hit2_93857, undefined, t239313, uint32_t(1)); });
}
if (!truthy(get(n3_93852, NM(15), SITE(155336)))) {
(void)({ const Value t239314 = get(t_93851, NM(1777), SITE(155337)); set(n3_93852, NM(150), t239314, SITE(155338)); t239314; });
}
if (({ Value t239316 = get(r_93850, NM(1971), SITE(155339)); less(t239316, add(({ const Value t239315 = get(n3_93852, NM(1860), SITE(155340)); truthy(t239315) ? t239315 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t239317 = get(r_93850, NM(1971), SITE(155341)); set(n3_93852, NM(1860), t239317, SITE(155342)); t239317; });
(void)({ const Value t239318 = get(self, NM(3339), SITE(155343)); ({ const Value t239319[] = {glue({({ const Value t239320 = G.U_107; ({ const Value t239321[] = {TX(4724), get(r_93850, NM(1971), SITE(155344)), Value(1.0)}; invoke(t239320, NM(64), SITE(155345), t239321, uint32_t(3)); }); }), TX(14615), ({ const Value t239324 = Value(({ Value t239323 = get(r_93850, NM(1971), SITE(155346)); (num(t239323) * num(({ const Value t239322[] = {get(get(r_93850, NM(1594), SITE(155347)), NM(64), SITE(155348)), get(self, NM(63), SITE(155349))}; call(G.fuelPrice_4462, undefined, t239322, uint32_t(2)); }))); })); ({ const Value t239325[] = {Value(2.0)}; invoke(t239324, NM(157), SITE(155350), t239325, uint32_t(1)); }); })}), TX(2630), Value(900.0)}; invoke(t239318, NM(947), SITE(155351), t239319, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t239330 = ({ const Value t239326 = get(get(r_93850, NM(1594), SITE(155352)), NM(1479), SITE(155353)); !truthy(t239326) ? t239326 : Value(!truthy(get(r_93850, NM(1978), SITE(155354)))); }); !truthy(t239330) ? t239330 : Value(({ Value t239329 = ({ const Value t239327 = self; ({ const Value t239328[] = {r_93850}; invoke(t239327, NM(312), SITE(155355), t239328, uint32_t(1)); }); }); less(t239329, get(get(r_93850, NM(1594), SITE(155356)), NM(1479), SITE(155357)), 3); })); }))) {
{
(void)({ const bool t239331 = true; set(r_93850, NM(1978), Value(t239331), SITE(155358)); t239331; });
(void)({ const Value t239332 = get(self, NM(3339), SITE(155359)); ({ const Value t239333[] = {(truthy(get(get(r_93850, NM(1594), SITE(155360)), NM(910), SITE(155361))) ? TX(14616) : TX(14617)), TX(2630), Value(8000.0)}; invoke(t239332, NM(947), SITE(155362), t239333, uint32_t(3)); }); });
}
}
return undefined;
}
// fuel 147045
Value w17031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_93871 = c[0]; 
return Value(({ Value t239377 = get(({ const Value t239372[] = {get(({ Value t239373 = get(get(self, NM(3339), SITE(155395)), NM(1375), SITE(155396)); element(t239373, get(get(r_93871, NM(910), SITE(155397)), NM(92), SITE(155398))); }), NM(1150), SITE(155399))}; call(G.tankOf_112, undefined, t239372, uint32_t(1)); }), NM(260), SITE(155400)); Jmin(num(t239377), num(({ const Value t239376 = get(get(r_93871, NM(910), SITE(155401)), NM(420), SITE(155402)); !t239376.none() ? t239376 : Value((num(get(({ const Value t239374[] = {get(({ Value t239375 = get(get(self, NM(3339), SITE(155403)), NM(1375), SITE(155404)); element(t239375, get(get(r_93871, NM(910), SITE(155405)), NM(92), SITE(155406))); }), NM(1150), SITE(155407))}; call(G.tankOf_112, undefined, t239374, uint32_t(1)); }), NM(260), SITE(155408))) * 0.35)); }))); }));
}
// function 148250
Value w17156(const Call& c) { (void)c;   const Value c2_94198 = c.fn->held_()[0];  Value p_94199 = c[0]; 
return ({ Value t240222 = get(c2_94198, NM(104), SITE(156352)); f4979(p_94199, t240222, get(c2_94198, NM(64), SITE(156353))); });
}
// star 148422
Value w17215(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_4658;
}
// function 149011
Value w17262(const Call& c) { (void)c;     Value p2_94400 = c[0]; 
(void)({ const Value t240675 = p2_94400; ({ const Value t240676[] = {TX(14758), TX(3737), TX(14759), Value(0.014)}; invoke(t240675, NM(766), SITE(156659), t240676, uint32_t(4)); }); });
(void)({ const Value t240677 = p2_94400; ({ const Value t240678[] = {TX(14760), Value(0.0), TX(3737), Value(0.05)}; invoke(t240677, NM(766), SITE(156660), t240678, uint32_t(4)); }); });
(void)({ const Value t240679 = p2_94400; ({ const Value t240680[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(14761), Value(1.0)}; invoke(t240679, NM(108), SITE(156661), t240680, uint32_t(6)); }); });
(void)({ const Value t240681 = p2_94400; ({ const Value t240682[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2406)}; invoke(t240681, NM(108), SITE(156662), t240682, uint32_t(5)); }); });
(void)({ const Value t240683 = p2_94400; ({ const Value t240684[] = {TX(14762), Value((-0.19)), Value(0.012), Value(0.024), TX(14763)}; invoke(t240683, NM(104), SITE(156663), t240684, uint32_t(5)); }); });
(void)({ const Value t240685 = p2_94400; ({ const Value t240686[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(14764), Value(1.0), Value(0.01)}; invoke(t240685, NM(108), SITE(156664), t240686, uint32_t(7)); }); });
(void)({ const Value t240687 = p2_94400; ({ const Value t240688[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(3733)}; invoke(t240687, NM(108), SITE(156665), t240688, uint32_t(5)); }); });
(void)({ const Value t240689 = p2_94400; ({ const Value t240690[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(3746)}; invoke(t240689, NM(108), SITE(156666), t240690, uint32_t(5)); }); });
(void)({ const Value t240691 = p2_94400; ({ const Value t240692[] = {Value(0.13), Value(0.035), Value(0.012), TX(1643)}; invoke(t240691, NM(94), SITE(156667), t240692, uint32_t(4)); }); });
(void)({ const Value t240693 = p2_94400; ({ const Value t240694[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2406), TX(3813), Value(0.008)}; invoke(t240693, NM(108), SITE(156668), t240694, uint32_t(7)); }); });
(void)({ const Value t240695 = p2_94400; ({ const Value t240696[] = {TX(7977), Value(0.055), Value(0.158), Value(0.016), TX(3569)}; invoke(t240695, NM(104), SITE(156669), t240696, uint32_t(5)); }); });
return undefined;
}
// function 149378
Value w17324(const Call& c) { (void)c;     const Value t241134 = listOf(c[0]); Value t_94587 = element(t241134, 0.0); Value w_94588 = element(t241134, 1.0); Value q2_94589 = element(t241134, 2.0); 
return listed({t_94587, (equal(w_94588, TX(2732)) ? TX(2731) : (equal(w_94588, TX(934)) ? TX(3092) : w_94588)), q2_94589});
}
// function 149604
Value w17382(const Call& c) { (void)c;      
return Value(1.0);
}
// DIM 149647
Value w17414(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_4706;
}
// hex11 149671
Value w17434(const Call& c) { (void)c;     Value h4_94729 = c[0]; 
return ({ const Value t241514 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t241515[] = {Value(function(w17435, "", 1, {h4_94729}, 2))}; invoke(t241514, NM(41), SITE(157290), t241515, uint32_t(1)); }); });
}
// function 151384
Value w17633(const Call& c) { Globals& G = *now_; (void)c;     Value p3_95232 = c[0]; 
return ({ const Value t243063[] = {p3_95232, Value(0.7)}; call(G.sack_1418, undefined, t243063, uint32_t(2)); });
}
// function 151666
Value w17677(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_95387 = c.fn->held_()[0];   
Value g_95388 = get(({ Value t243465 = G.ART_1167; element(t243465, get(G15_95387, NM(92), SITE(158624))); }), NM(236), SITE(158625)); Value l_95389 = ({ const Value t243471 = ({ const Value t243470 = ({ const Value t243468 = (truthy(({ const Value t243466 = global(NM(136), SITE(158626)); ({ const Value t243467[] = {g_95388}; invoke(t243466, NM(1445), SITE(158627), t243467, uint32_t(1)); }); })) ? g_95388 : listed({g_95388})); ({ const Value t243469[] = {Value(function(w17678, "", 1, {}, 2))}; invoke(t243468, NM(41), SITE(158628), t243469, uint32_t(1)); }); }); invoke(t243470, NM(618), SITE(158629), nullptr, uint32_t(0)); }); ({ const Value t243472[] = {Value(function(w17681, "", 1, {G15_95387}, 2))}; invoke(t243471, NM(4), SITE(158630), t243472, uint32_t(1)); }); });
if ((!equal(get(G15_95387, NM(9), SITE(158631)), TX(2441)) || !truthy(lengthOf(l_95389, SITE(158632))))) {
return listed({Value((num(get(get(G15_95387, NM(336), SITE(158633)), NM(0), SITE(158634))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot7_95390 = ({ const Value t243473 = l_95389; ({ const Value t243474[] = {Value(function(w17682, "", 2, {}, 2))}; invoke(t243473, NM(478), SITE(158635), t243474, uint32_t(1)); }); }); double top2_95391 = num(({ const Value t243475 = global(NM(39), SITE(158636)); ({ Arr* t243476 = array(1); spread(t243476, ({ const Value t243477 = l_95389; ({ const Value t243478[] = {Value(function(w17683, "", 1, {}, 2))}; invoke(t243477, NM(41), SITE(158637), t243478, uint32_t(1)); }); })); const Value t243476r = invoke(t243475, NM(260), SITE(158638), t243476->a, uint32_t(t243476->n)); keep(t243476); t243476r; }); })); Value head5_95392 = ({ const Value t243481 = ({ const Value t243479 = l_95389; ({ const Value t243480[] = {Value(function(w17684, "", 1, {Value(top2_95391)}, 2))}; invoke(t243479, NM(4), SITE(158639), t243480, uint32_t(1)); }); }); ({ const Value t243482[] = {Value(function(w17685, "", 2, {}, 2))}; invoke(t243481, NM(478), SITE(158640), t243482, uint32_t(1)); }); }); double a2_95393 = ({ double t243485 = ({ Value t243483 = element(head5_95392, 1.0); (num(t243483) - num(element(foot7_95390, 1.0))); }); std::atan2(t243485, ({ Value t243484 = element(foot7_95390, 0.0); (num(t243484) - num(element(head5_95392, 0.0))); })); });
return listed({Value((num(element(foot7_95390, 0.0)) - 0.06)), add(element(foot7_95390, 1.0), Value(0.13)), Value(a2_95393)});
}
// play 151696
Value w17699(const Call& c) { (void)c;   const Value d_95431 = c.fn->held_()[0];  Value c2_95433 = c[0]; 
return f5265(c2_95433, d_95431);
}
// lim8 153884
Value w17938(const Call& c) { (void)c;     Value v_96050 = c[0]; Value t244936 = c[1]; if (t244936.undef()) t244936 = Value(0.0); Value a2_96051 = t244936; Value t244937 = c[2]; if (t244937.undef()) t244937 = Value(1.0); Value b_96052 = t244937; 
return (less(v_96050, a2_96051, 0) ? a2_96051 : (less(v_96050, b_96052, 1) ? b_96052 : v_96050));
}
// drop 154173
Value w17975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_96162 = c[0]; Value t245277 = c[1]; if (t245277.undef()) t245277 = Value(0.06); Value s2_96163 = t245277; 
(void)({ const Value t245278 = get(self, NM(1341), SITE(160065)); ({ const Value t245279[] = {v_96162}; invoke(t245278, NM(476), SITE(160066), t245279, uint32_t(1)); }); });
if (truthy(({ const bool t245280 = !truthy(get(v_96162, NM(824), SITE(160067))); t245280 ? Value(t245280) : get(v_96162, NM(908), SITE(160068)); }))) {
return undefined;
}
Value a2_96164 = get(get(v_96162, NM(3433), SITE(160069)), NM(3434), SITE(160070));
{ try {
if (({ Value t245282 = get(v_96162, NM(80), SITE(160071)); less(t245282, add(a2_96164, Value(0.005)), 1); })) {
{
(void)({ const Value t245283 = null; set(get(v_96162, NM(824), SITE(160072)), NM(3464), t245283, SITE(160073)); t245283; });
(void)({ const Value t245284 = get(v_96162, NM(824), SITE(160074)); invoke(t245284, NM(924), SITE(160075), nullptr, uint32_t(0)); });
(void)({ const Value t245285 = get(v_96162, NM(201), SITE(160076)); invoke(t245285, NM(3371), SITE(160077), nullptr, uint32_t(0)); });
(void)({ const bool t245286 = true; set(v_96162, NM(908), Value(t245286), SITE(160078)); t245286; });
return undefined;
}
}
(void)({ const Value t245287 = get(get(v_96162, NM(201), SITE(160079)), NM(603), SITE(160080)); ({ const Value t245288[] = {a2_96164}; invoke(t245287, NM(3435), SITE(160081), t245288, uint32_t(1)); }); });
(void)({ const Value t245289 = get(get(v_96162, NM(201), SITE(160082)), NM(603), SITE(160083)); ({ const Value t245290[] = {get(v_96162, NM(454), SITE(160084)), a2_96164}; invoke(t245289, NM(3459), SITE(160085), t245290, uint32_t(2)); }); });
(void)({ const Value t245291 = get(get(v_96162, NM(201), SITE(160086)), NM(603), SITE(160087)); ({ const Value t245292[] = {Value(0.0), add(a2_96164, s2_96163)}; invoke(t245291, NM(3460), SITE(160088), t245292, uint32_t(2)); }); });
(void)({ const Value t245293 = get(v_96162, NM(824), SITE(160089)); ({ const Value t245294[] = {add(add(a2_96164, s2_96163), Value(0.02))}; invoke(t245293, NM(924), SITE(160090), t245294, uint32_t(1)); }); });
}
 catch (Thrown& t245281) { (void)t245281; 
} }
return undefined;
}
// state 154627
Value w18039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_96319 = ({ const Value t246033 = ({ Value t246030; t246030 = ({ const Value t246031 = get(self, NM(2086), SITE(160869)); const Value t246032 = get(t246031, NM(919), SITE(160870)); if (t246032.none()) goto L246029; call(t246032, t246031, nullptr, uint32_t(0)); }); L246029: t246030; }); truthy(t246033) ? t246033 : construct(global(NM(491), SITE(160871)), nullptr, uint32_t(0)); }); Value q2_96320 = get(self, NM(529), SITE(160872)); Value v_96321 = get(self, NM(150), SITE(160873)); Value w_96322 = get(self, NM(1045), SITE(160874)); Value r_96323 = get(v_96321, NM(1413), SITE(160875)); Value t_96324 = get(self, NM(104), SITE(160876)); Value touch2_96325 = Value(function(w18040, "touch2", 1, {t_96324, self}, 2)); Value s2_96326 = ({ Obj* t246034 = object(8); t246034->put(NM(104), t_96324); t246034->put(NM(2121), d_96319); t246034->put(NM(82), ({ Value t246037 = ({ const Value t246035 = d_96319; invoke(t246035, NM(1248), SITE(160877), nullptr, uint32_t(0)); }); add(t246037, Value((num(({ const Value t246036 = d_96319; invoke(t246036, NM(1249), SITE(160878), nullptr, uint32_t(0)); })) / 60.0))); })); t246034->put(NM(468), ({ const Value t246038[] = {({ const Value t246039 = get(q2_96320, NM(1325), SITE(160879)); truthy(t246039) ? t246039 : Value(1.0); }), get(q2_96320, NM(1826), SITE(160880))}; call(G.wetOf_4867, undefined, t246038, uint32_t(2)); })); t246034->put(NM(1329), ({ const Value t246040[] = {get(q2_96320, NM(1826), SITE(160881))}; call(G.season4_4866, undefined, t246040, uint32_t(1)); })); t246034->put(NM(97), get(v_96321, NM(97), SITE(160882))); t246034->put(NM(2066), get(v_96321, NM(2066), SITE(160883))); copyInto(t246034, w_96322); Value{t246034}; });
if (truthy(({ Value t246041 = G.PLACE4_4814; element(t246041, get(self, NM(398), SITE(160884))); }))) {
(void)({ const Value t246042 = global(NM(2), SITE(160885)); ({ const Value t246043[] = {s2_96326, ({ Value t246045; t246045 = ({ const Value t246047 = ({ Value t246046 = G.PLACE4_4814; element(t246046, get(self, NM(398), SITE(160886))); }); const Value t246048 = get(t246047, NM(499), SITE(160887)); if (t246048.none()) goto L246044; ({ const Value t246049[] = {self, s2_96326, r_96323, touch2_96325, Value(function(w18041, "", 1, {self}, 2))}; call(t246048, t246047, t246049, uint32_t(5)); }); }); L246044: t246045; })}; invoke(t246042, NM(406), SITE(160888), t246043, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(398), SITE(160889)), TX(2730))) {
(void)({ const Value t246050 = global(NM(2), SITE(160890)); ({ const Value t246051[] = {s2_96326, made(SHAPE(2505), {({ const Value t246052[] = {get(q2_96320, NM(92), SITE(160891))}; call(G.fires_1354, undefined, t246052, uint32_t(1)); }), Value(equal(r_96323, TX(3534))), (equal(r_96323, TX(15182)) ? TX(651) : null), Value(equal(r_96323, TX(1967))), (equal(r_96323, TX(15183)) ? get(q2_96320, NM(2068), SITE(160892)) : null), (equal(r_96323, TX(15185)) ? TX(15184) : get(w_96322, NM(212), SITE(160893))), (equal(r_96323, TX(15186)) ? ({ Obj* t246053 = object(2); copyInto(t246053, get(q2_96320, NM(436), SITE(160894))); t246053->put(NM(104), Value(14.0)); Value{t246053}; }) : null), ({ Obj* t246054 = object(4); t246054->put(NM(75), get(q2_96320, NM(92), SITE(160895))); t246054->put(NM(2694), get(q2_96320, NM(1002), SITE(160896))); t246054->put(NM(76), Value((equal(get(q2_96320, NM(92), SITE(160897)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t246054, (truthy(({ const bool t246055 = equal(r_96323, TX(15187)); !t246055 ? Value(t246055) : get(q2_96320, NM(1252), SITE(160899)); })) ? made(SHAPE(2506), {get(q2_96320, NM(1252), SITE(160898))}) : Value(0.0))); Value{t246054}; }), Value(equal(r_96323, TX(15188))), Value(equal(r_96323, TX(15188))), Value(equal(r_96323, TX(15189))), Value((less(({ const Value t246056[] = {TX(3541)}; call(touch2_96325, undefined, t246056, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t246057[] = {TX(3541)}; call(touch2_96325, undefined, t246057, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t246058[] = {TX(3541)}; call(touch2_96325, undefined, t246058, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t246059[] = {TX(3537)}; call(touch2_96325, undefined, t246059, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t246063 = ({ Value t246061; t246061 = ({ const Value t246062 = get(get(self, NM(1307), SITE(160900)), NM(2224), SITE(160901)); if (t246062.none()) goto L246060; get(t246062, NM(97), SITE(160902)); }); L246060: t246061; }); truthy(t246063) ? t246063 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t246068 = ({ Value t246066; t246066 = ({ const Value t246067 = get(get(self, NM(1307), SITE(160903)), NM(3789), SITE(160904)); if (t246067.none()) goto L246065; get(t246067, NM(97), SITE(160905)); }); L246065: t246066; }); truthy(t246068) ? t246068 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t246064[] = {TX(15190)}; call(touch2_96325, undefined, t246064, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_96324) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t246072 = ({ Value t246070; t246070 = ({ const Value t246071 = get(get(self, NM(1307), SITE(160906)), NM(3790), SITE(160907)); if (t246071.none()) goto L246069; get(t246071, NM(97), SITE(160908)); }); L246069: t246070; }); truthy(t246072) ? t246072 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t246073[] = {TX(15179)}; call(touch2_96325, undefined, t246073, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t246077 = ({ Value t246075; t246075 = ({ const Value t246076 = get(get(self, NM(1307), SITE(160909)), NM(1526), SITE(160910)); if (t246076.none()) goto L246074; get(t246076, NM(97), SITE(160911)); }); L246074: t246075; }); truthy(t246077) ? t246077 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t246078[] = {TX(3524)}; call(touch2_96325, undefined, t246078, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2607), SITE(160912)), (({ Value t246084 = ({ Value t246081; t246081 = ({ const Value t246082 = get(get(self, NM(2376), SITE(160920)), NM(459), SITE(160921)); if (t246082.none()) goto L246080; get(t246082, NM(1325), SITE(160922)); }); L246080: t246081; }); equal(t246084, ({ const Value t246083 = get(q2_96320, NM(1325), SITE(160923)); truthy(t246083) ? t246083 : Value(0.0); })); }) ? get(({ const Value t246079[] = {get(get(get(self, NM(2376), SITE(160913)), NM(459), SITE(160914)), NM(92), SITE(160915)), get(get(get(self, NM(2376), SITE(160916)), NM(459), SITE(160917)), NM(1002), SITE(160918))}; call(G.paintOf2_1121, undefined, t246079, uint32_t(2)); }), NM(110), SITE(160919)) : null)})}; invoke(t246050, NM(406), SITE(160924), t246051, uint32_t(2)); }); });
} else {
(void)({ const Value t246085 = global(NM(2), SITE(160925)); ({ const Value t246086[] = {s2_96326, made(SHAPE(2507), {(equal(r_96323, TX(15191)) ? get(q2_96320, NM(1252), SITE(160926)) : null), Value((equal(r_96323, TX(15192)) ? 1.0 : 0.0)), (equal(r_96323, TX(15193)) ? Value(1.0) : get(w_96322, NM(2078), SITE(160927))), Value(equal(r_96323, TX(3527))), Value(equal(r_96323, TX(806))), Value(equal(r_96323, TX(15194))), Value(equal(r_96323, TX(15195))), Value(equal(r_96323, TX(15196))), Value(equal(r_96323, TX(15195))), Value(equal(r_96323, TX(15196))), Value(!truthy(double(i32(num(({ const Value t246090 = ({ Value t246088; t246088 = ({ const Value t246089 = get(get(self, NM(1307), SITE(160928)), NM(2224), SITE(160929)); if (t246089.none()) goto L246087; get(t246089, NM(97), SITE(160930)); }); L246087: t246088; }); truthy(t246090) ? t246090 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t246091[] = {TX(900)}; call(touch2_96325, undefined, t246091, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t246093; t246093 = ({ const Value t246094 = get(self, NM(2908), SITE(160931)); if (t246094.none()) goto L246092; ({ const Value t246095[] = {Value(function(w18042, "", 1, {}, 2))}; invoke(t246094, NM(8), SITE(160932), t246095, uint32_t(1)); }); }); L246092: t246093; })) ? 0.06 : 0.0))})}; invoke(t246085, NM(406), SITE(160933), t246086, uint32_t(2)); }); });
}
}
return s2_96326;
}
// floor9 154683
Value f18048(Value f3_96375, Value p_96358, Value X_96359, Value V3_96338) { 
return ({ const Value t246390 = p_96358; ({ const Value t246391[] = {({ const Value t246392[] = {Value(0.0)}; call(X_96359, undefined, t246392, uint32_t(1)); }), get(V3_96338, NM(33), SITE(161194)), f3_96375}; invoke(t246390, NM(6), SITE(161195), t246391, uint32_t(3)); }); });
}
Value w18048(const Call& c) { (void)c; const Value p_96358 = c.fn->held_()[0]; const Value X_96359 = c.fn->held_()[1]; const Value V3_96338 = c.fn->held_()[2]; return Value(f18048(c[0], p_96358, X_96359, V3_96338)); }
// function 154973
Value w18107(const Call& c) { (void)c;   const Value id_96538 = c.fn->held_()[0];  Value q2_96545 = c[0]; 
return Value(({ Value t246775 = get(q2_96545, NM(1), SITE(161588)); equal(t246775, ({ const Value t246774[] = {id_96538}; call(global(NM(1087), SITE(161589)), undefined, t246774, uint32_t(1)); })); }));
}
// marks4 155122
Value w18136(const Call& c) { Globals& G = *now_; (void)c;     Value car3_96614 = c[0]; 

return made(SHAPE(2520), {Value(f18139(66.0, car3_96614)), Value((truthy(({ const Value t246985 = get(get(G.FAULTS_4360, NM(2158), SITE(161798)), NM(929), SITE(161799)); ({ const Value t246986[] = {get(car3_96614, NM(92), SITE(161800))}; invoke(t246985, NM(249), SITE(161801), t246986, uint32_t(1)); }); })) ? 0.0 : f18139(48.0, car3_96614))), f18137(TX(2601), car3_96614), f18137(TX(2622), car3_96614), Value((Jround((num(({ const Value t246987[] = {Value(((78.0 - num(get(car3_96614, NM(1817), SITE(161802)))) / 60.0))}; call(G.clamp43_4913, undefined, t246987, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t246988 = f18137(TX(753), car3_96614); truthy(t246988) ? t246988 : f18137(TX(1210), car3_96614); }), f18137(TX(2599), car3_96614), Value((Jround((num(({ const Value t246989[] = {Value(((45.0 - num(get(get(car3_96614, NM(1664), SITE(161803)), NM(37), SITE(161804)))) / 45.0))}; call(G.clamp43_4913, undefined, t246989, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// function 155742
Value w18235(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_96854 = c[0]; 
return ({ const Value t247505 = G.Film_4959; ({ const Value t247506[] = {q2_96854, ({ const Value t247507 = self; ({ const Value t247508[] = {q2_96854}; invoke(t247507, NM(910), SITE(162203), t247508, uint32_t(1)); }); })}; invoke(t247505, NM(2724), SITE(162204), t247506, uint32_t(2)); }); });
}
// engine 155768
Value w18241(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_96858 = c.fn->held_()[0];  Value on13_96859 = c[0]; 
(void)({ const Value t247551 = ({ const Value t247550 = get(self, NM(2033), SITE(162247)); truthy(t247550) ? t247550 : on13_96859; }); set(self, NM(2033), t247551, SITE(162248)); t247551; });
(void)({ Value t247553; t247553 = ({ const Value t247554 = get(self, NM(3339), SITE(162249)); const Value t247555 = get(t247554, NM(1896), SITE(162250)); if (t247555.none()) goto L247552; ({ const Value t247556[] = {(truthy(on13_96859) ? ({ const Value t247562 = ({ const Value t247561 = ({ Value t247558; t247558 = ({ const Value t247559 = q2_96858; const Value t247560 = get(t247559, NM(2185), SITE(162251)); if (t247560.none()) goto L247557; call(t247560, t247559, nullptr, uint32_t(0)); }); L247557: t247558; }); truthy(t247561) ? t247561 : get(get(self, NM(166), SITE(162252)), NM(2185), SITE(162253)); }); truthy(t247562) ? t247562 : null; }) : null)}; call(t247555, t247554, t247556, uint32_t(1)); }); }); L247552: t247553; });
return undefined;
}
// box 156051
Value w18280(const Call& c) { (void)c;     Value v_97039 = c[0]; 
return listed({Value(((0.62 - (num(v_97039) / 2.0)) - 0.4)), Value(((0.62 + (num(v_97039) / 2.0)) + 0.4))});
}
// function 156279
Value w18309(const Call& c) { (void)c;   const Value p_97178 = c.fn->held_()[0];  Value q2_97196 = c[0]; Value n3_97197 = c[1]; 
(void)({ const Value t248264 = p_97178; ({ const Value t248265[] = {get(q2_97196, NM(200), SITE(162605)), Value((num(lengthOf(get(q2_97196, NM(1369), SITE(162606)), SITE(162607))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t248264, NM(289), SITE(162608), t248265, uint32_t(4)); }); });
(void)({ const Value t248266 = p_97178; ({ const Value t248267[] = {get(q2_97196, NM(92), SITE(162609)), get(q2_97196, NM(0), SITE(162610)), Value(0.0), Value(1.0), made(SHAPE(786), {get(q2_97196, NM(1002), SITE(162611)), Value(2.0)})}; invoke(t248266, NM(910), SITE(162612), t248267, uint32_t(5)); }); });
return undefined;
}
// function 156921
Value w18393(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_97467 = c.fn->held_()[0]; const Value b_97468 = c.fn->held_()[1];  Value p2_97476 = c[0]; 
return ({ const Value t249172 = q2_97467; ({ const Value t249173[] = {p2_97476, b_97468, get(self, NM(766), SITE(163360))}; invoke(t249172, NM(67), SITE(163361), t249173, uint32_t(3)); }); });
}
// veil 157090
Value w18399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_97545 = c[0]; Value V3_97546 = c[1]; 
double a2_97547 = (1.0 - std::fabs(((num(m3_97545) * 2.0) - 1.0)));
(void)({ Value t249439 = get(self, NM(0), SITE(163627)); ({ const Value t249438 = glue({TX(15528), ({ const Value t249436 = Value(a2_97547); ({ const Value t249437[] = {Value(3.0)}; invoke(t249436, NM(157), SITE(163626), t249437, uint32_t(1)); }); }), TX(76)}); set(t249439, NM(49), t249438, SITE(163628)); t249438; }); });
(void)({ const Value t249440 = get(self, NM(0), SITE(163629)); ({ const Value t249441[] = {get(V3_97546, NM(0), SITE(163630)), get(V3_97546, NM(33), SITE(163631)), get(V3_97546, NM(30), SITE(163632)), get(V3_97546, NM(167), SITE(163633))}; invoke(t249440, NM(243), SITE(163634), t249441, uint32_t(4)); }); });
return undefined;
}
// function 157230
Value w18414(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_97666 = num(c.fn->held_()[0]); const Value on13_97665 = c.fn->held_()[1]; const Value T4_97661 = c.fn->held_()[2];  Value p2_97668 = c[0]; 
(void)({ const Value t249677 = p2_97668; ({ const Value t249678[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(15547), Value(1.0), Value(0.0), Value(0.006)}; invoke(t249677, NM(108), SITE(163864), t249678, uint32_t(8)); }); });
(void)({ const Value t249679 = p2_97668; ({ const Value t249680[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t249681 = p2_97668; ({ const Value t249682[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(15548)}), listed({Value(1.0), TX(15549)})}; invoke(t249681, NM(201), SITE(163865), t249682, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t249679, NM(108), SITE(163866), t249680, uint32_t(8)); }); });
(void)({ const Value t249683 = p2_97668; ({ const Value t249684[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(15550), Value(1.0), Value(0.0), Value(0.006)}; invoke(t249683, NM(108), SITE(163867), t249684, uint32_t(8)); }); });
(void)({ const Value t249685 = p2_97668; ({ const Value t249686[] = {TX(15551), Value(0.5), Value((-0.19)), Value(0.15), TX(15552)}; invoke(t249685, NM(104), SITE(163868), t249686, uint32_t(5)); }); });
(void)({ const Value t249687 = p2_97668; ({ const Value t249688[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(15138), Value(0.0)}; invoke(t249687, NM(108), SITE(163869), t249688, uint32_t(6)); }); });
(void)({ const Value t249689 = p2_97668; ({ const Value t249690[] = {Value(0.5), Value(0.012), Value(0.016), TX(6516), G.INK18_5023, Value(0.006)}; invoke(t249689, NM(94), SITE(163870), t249690, uint32_t(6)); }); });
double W8_97669 = (0.92 / 4.0); double H6_97670 = (1.06 / 5.0);
{ double i_97678 = 0.0;
for (; ({ double t249692 = i_97678; (t249692 < G.weeksOf_5044); }); (i_97678 = (i_97678 + 1.0))) {
{
double a2_97679 = (0.04 + (Jmod(i_97678, 4.0) * W8_97669)); double b_97680 = ((-0.32) - (double(i32((i_97678 / 4.0)) | i32(0.0)) * H6_97670));
(void)({ const Value t249693 = p2_97668; ({ const Value t249694[] = {Value(a2_97679), Value((b_97680 - H6_97670)), Value(W8_97669), Value(H6_97670), Value(0.0), TX(15553), Value(0.0), Value(0.007)}; invoke(t249693, NM(108), SITE(163871), t249694, uint32_t(8)); }); });
if ((z_97666 > 70.0)) {
(void)({ const Value t249695 = p2_97668; ({ const Value t249696[] = {Value(toStr(Value((i_97678 + 1.0)))), Value((a2_97679 + (W8_97669 / 2.0))), Value(((b_97680 - (H6_97670 * 0.5)) - 0.036)), Value(0.1), TX(15554)}; invoke(t249695, NM(104), SITE(163872), t249696, uint32_t(5)); }); });
}
}
} }
{ Box* i_97681 = box(Value(0.0));
for (bool t249697 = false;; t249697 = true) { if (t249697) { i_97681 = box(i_97681->v); (i_97681->v = Value((num(i_97681->v) + 1.0)));
 } if (!({ Value t249698 = i_97681->v; less(t249698, Value(G.weeksOf_5044), 0); })) break;
{
Value u_97682 = ({ const Value t249699[] = {on13_97665, Value(({ double t249701 = G.RING2_5035; (t249701 + ({ Value t249700 = i_97681->v; (num(t249700) * G.STEP11_5036); })); })), Value(({ double t249704 = ({ double t249703 = G.RING2_5035; (t249703 + ({ Value t249702 = i_97681->v; (num(t249702) * G.STEP11_5036); })); }); (t249704 + (G.STEP11_5036 * 0.92)); }))}; call(G.st2_5027, undefined, t249699, uint32_t(3)); });
if (less(u_97682, Value(0.0), 2)) {
break;
}
double a2_97683 = (0.04 + ((Jmod(num(i_97681->v), 4.0) + 0.5) * W8_97669)); double b_97684 = ((-0.32) - ((double(i32((num(i_97681->v) / 4.0)) | i32(0.0)) + 0.5) * H6_97670)); Value q2_97685 = ({ const Value t249705[] = {Value(function(w18415, "", 1, {Value(reinterpret_cast<uint64_t>(i_97681), 0), Value(a2_97683), Value(b_97684)}, 2))}; call(G.curve4_5040, undefined, t249705, uint32_t(1)); });
Value tip3_97686 = ({ const Value t249706[] = {p2_97668, q2_97685, u_97682, TX(15555), Value(0.017)}; call(G.inked_5039, undefined, t249706, uint32_t(5)); });
if (less(u_97682, Value(1.0), 0)) {
(void)({ const Value t249707 = tip3_97686; set(self, NM(771), t249707, SITE(163873)); t249707; });
}
}
} }
double busy3_97671 = ({ Value t249714 = ({ const Value t249708[] = {on13_97665, Value((G.RING2_5035 - 0.5)), Value((G.RING2_5035 - 0.05))}; call(G.st2_5027, undefined, t249708, uint32_t(3)); }); (num(t249714) * (1.0 - num(({ const Value t249709[] = {on13_97665, Value((({ double t249711 = G.RING2_5035; (t249711 + ({ double t249710 = G.weeksOf_5044; (t249710 * G.STEP11_5036); })); }) + 0.1)), Value((({ double t249713 = G.RING2_5035; (t249713 + ({ double t249712 = G.weeksOf_5044; (t249712 * G.STEP11_5036); })); }) + 0.7))}; call(G.st2_5027, undefined, t249709, uint32_t(3)); })))); }); Value hang2_97672 = listed({Value((1.035 + (0.006 * std::sin((num(T4_97661) * 0.8))))), Value((-0.78))}); Value tip2_97673 = (truthy(({ const Value t249716 = ({ const bool t249715 = (busy3_97671 > 0.0); !t249715 ? Value(t249715) : get(self, NM(771), SITE(163875)); }); !truthy(t249716) ? t249716 : Value(less(on13_97665, Value(G.RING2_5035), 1)); })) ? get(self, NM(771), SITE(163874)) : listed({Value(0.15), Value((-0.42))})); Value A3_97674 = listed({({ const Value t249717[] = {element(hang2_97672, 0.0), element(tip2_97673, 0.0), Value(busy3_97671)}; call(G.mix35_5025, undefined, t249717, uint32_t(3)); }), ({ const Value t249718[] = {element(hang2_97672, 1.0), element(tip2_97673, 1.0), Value(busy3_97671)}; call(G.mix35_5025, undefined, t249718, uint32_t(3)); })}); double l_97675 = 0.3; Value rot_97676 = ({ const Value t249719[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T4_97661) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_97671)}; call(G.mix35_5025, undefined, t249719, uint32_t(3)); }); Value B12_97677 = listed({Value((num(element(A3_97674, 0.0)) - (std::cos(num(rot_97676)) * l_97675))), Value((num(element(A3_97674, 1.0)) - (std::sin(num(rot_97676)) * l_97675)))});
(void)({ const Value t249720 = TX(15556); set(get(p2_97668, NM(0), SITE(163876)), NM(140), t249720, SITE(163877)); t249720; });
(void)({ const double t249721 = 0.008; set(get(p2_97668, NM(0), SITE(163878)), NM(144), Value(t249721), SITE(163879)); t249721; });
(void)({ const Value t249722 = get(p2_97668, NM(0), SITE(163880)); invoke(t249722, NM(141), SITE(163881), nullptr, uint32_t(0)); });
(void)({ const Value t249723 = get(p2_97668, NM(0), SITE(163882)); ({ const Value t249724[] = {Value(0.99), Value(0.0)}; invoke(t249723, NM(148), SITE(163883), t249724, uint32_t(2)); }); });
(void)({ const Value t249725 = get(p2_97668, NM(0), SITE(163884)); ({ Arr* t249726 = array(3); t249726->push(Value(((num(add(Value(0.99), element(B12_97677, 0.0))) / 2.0) + (0.1 * busy3_97671)))); t249726->push(Value(((num(element(B12_97677, 1.0)) / 2.0) - (0.22 * busy3_97671)))); spread(t249726, B12_97677); const Value t249726r = invoke(t249725, NM(329), SITE(163885), t249726->a, uint32_t(t249726->n)); keep(t249726); t249726r; }); });
(void)({ const Value t249727 = get(p2_97668, NM(0), SITE(163886)); invoke(t249727, NM(145), SITE(163887), nullptr, uint32_t(0)); });
(void)({ const Value t249728 = p2_97668; ({ Arr* t249729 = array(3); spread(t249729, B12_97677); t249729->push(Value(function(w18416, "", 1, {Value(l_97675)}, 2))); t249729->push(rot_97676); const Value t249729r = invoke(t249728, NM(410), SITE(163888), t249729->a, uint32_t(t249729->n)); keep(t249729); t249729r; }); });
return undefined;
}
// held 157944
Value w18528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98072 = c[0]; Value a2_98073 = c[1]; Value t250695 = c[2]; if (t250695.undef()) t250695 = Value(0.0); Value off3_98074 = t250695; 
if (!equal(Value(kindOf(get(a2_98073, NM(479), SITE(164560)))), TX(1736))) {
return undefined;
}
{ Box* i_98075 = box(Value(0.0));
for (bool t250696 = false;; t250696 = true) { if (t250696) { i_98075 = box(i_98075->v); (i_98075->v = Value((num(i_98075->v) + 1.0)));
 } if (!({ Value t250697 = i_98075->v; less(t250697, get(a2_98073, NM(479), SITE(164561)), 0); })) break;
(void)({ const Value t250698 = p_98072; ({ const Value t250699[] = {({ Value t250701 = add(get(a2_98073, NM(0), SITE(164562)), off3_98074); add(t250701, Value((({ Value t250700 = i_98075->v; (num(t250700) - ((num(get(a2_98073, NM(479), SITE(164563))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_98073, NM(33), SITE(164564)), Value(0.006)), Value(function(w18529, "", 1, {Value(reinterpret_cast<uint64_t>(i_98075), 0), self}, 2)), Value((({ Value t250702 = i_98075->v; (num(t250702) - ((num(get(a2_98073, NM(479), SITE(164565))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t250698, NM(410), SITE(164566), t250699, uint32_t(4)); }); });
} }
return undefined;
}
// function 158732
Value w18628(const Call& c) { Globals& G = *now_; (void)c;   const Value w_98539 = c.fn->held_()[0]; const Value h4_98540 = c.fn->held_()[1]; const Value c2_98541 = c.fn->held_()[2];  Value p2_98543 = c[0]; 
(void)({ const Value t251785 = p2_98543; ({ const Value t251786[] = {Value(0.0), Value(0.0), w_98539, h4_98540, c2_98541, G.INK21_5095, Value(0.004)}; invoke(t251785, NM(108), SITE(165120), t251786, uint32_t(7)); }); });
(void)({ const Value t251787[] = {(truthy(get(p2_98543, NM(410), SITE(165121))) ? p2_98543 : p2_98543), Value(0.03), Value((num(h4_98540) - 0.06)), Value((num(w_98539) - 0.07)), Value(4.0)}; call(G.lines2_5127, undefined, t251787, uint32_t(5)); });
(void)({ const Value t251788 = p2_98543; ({ const Value t251789[] = {Value((num(w_98539) / 2.0)), Value((num(h4_98540) - 0.015)), Value(0.012), TX(15308), Value(0.0)}; invoke(t251788, NM(94), SITE(165122), t251789, uint32_t(5)); }); });
return undefined;
}
// lend 159020
Value w18681(const Call& c) { (void)c;     Value q2_98671 = c[0]; 
return made(SHAPE(2568), {Value(10.2), Value(8.2), listed({TX(3112), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4144), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4122), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(3682), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4161), Value((-8.0)), Value(0.3)})}), Value(function(w18682, "live", 2, {q2_98671}, 2))});
}
// function 160219
Value w18920(const Call& c) { (void)c;   const Value m3_99196 = c.fn->held_()[0];  Value c2_99199 = c[0]; 
return Value(!equal(c2_99199, m3_99196));
}
// box10 160272
Value w18941(const Call& c) { (void)c;   const Value on13_99248 = c.fn->held_()[0];  Value x_99252 = c[0]; const Value t254091 = listOf(c[1]); Value y_99253 = element(t254091, 0.0); Value hh_99254 = element(t254091, 1.0); Value id_99255 = c[2]; Value t_99256 = c[3]; 
return glue({TX(4512), x_99252, TX(4513), y_99253, TX(16150), hh_99254, TX(16151), (truthy(({ const Value t254095 = on13_99248; ({ const Value t254096[] = {id_99255}; invoke(t254095, NM(249), SITE(166811), t254096, uint32_t(1)); }); })) ? TX(2376) : (truthy(({ const Value t254094 = ({ const Value t254092 = on13_99248; ({ const Value t254093[] = {TX(2419)}; invoke(t254092, NM(249), SITE(166810), t254093, uint32_t(1)); }); }); !truthy(t254094) ? t254094 : Value(equal(id_99255, TX(562))); })) ? TX(3020) : TX(26))), TX(4516), (truthy(t_99256) ? glue({TX(16152), add(x_99252, Value(15.0)), TX(4513), add(add(y_99253, Value((num(hh_99254) / 2.0))), Value(3.0)), TX(4476), (truthy(({ const Value t254097 = on13_99248; ({ const Value t254098[] = {id_99255}; invoke(t254097, NM(249), SITE(166812), t254098, uint32_t(1)); }); })) ? TX(2376) : TX(26)), TX(4440), t_99256, TX(16153)}) : TX(26))});
}
// function 160593
Value w19010(const Call& c) { Globals& G = *now_; (void)c;     Value h4_99363 = c[0]; 
return ({ const Value t254510 = G.store4_4106; ({ const Value t254511[] = {TX(16237), h4_99363}; invoke(t254510, NM(162), SITE(167278), t254511, uint32_t(2)); }); });
}
// best 160668
Value w19012(const Call& c) { Globals& G = *now_; (void)c;     Value i_99364 = c[0]; 
return (truthy(get(G.S36_5175, NM(2191), SITE(167282))) ? null : ({ const Value t254512 = G.store4_4106; ({ const Value t254513[] = {({ const Value t254514[] = {i_99364}; call(G.bestKey_5179, undefined, t254514, uint32_t(1)); }), null}; invoke(t254512, NM(159), SITE(167281), t254513, uint32_t(2)); }); }));
}
// showEar 161411
Value w19106(const Call& c) { Globals& G = *now_; (void)c;     Value t255060 = c[0]; if (t255060.undef()) t255060 = ({ Value t255062 = ({ const Value t255061[] = {Value(1.0)}; call(G.ears3_5279, undefined, t255061, uint32_t(1)); }); element(t255062, get(G.S36_5175, NM(703), SITE(167750))); }); Value s2_99451 = t255060; Value t255063 = c[1]; if (t255063.undef()) t255063 = TX(16317); Value what_99452 = t255063; 
Value e_99453 = ({ const Value t255064[] = {TX(16318)}; call(G.__5148, undefined, t255064, uint32_t(1)); });
(void)({ const Value t255065[] = {Value(function(w19107, "", 0, {e_99453}, 2))}; call(global(NM(2307), SITE(167751)), undefined, t255065, uint32_t(1)); });
for (Walk t255066(listed({Value(90.0), Value(260.0), Value(520.0)})); t255066.next();) { Value ms_99454 = t255066.now();
(void)({ const Value t255067[] = {Value(function(w19108, "", 0, {e_99453, s2_99451}, 2)), ms_99454}; call(global(NM(1011), SITE(167752)), undefined, t255067, uint32_t(2)); });
}
(void)({ const Value t255068 = s2_99451; set(e_99453, NM(2205), t255068, SITE(167753)); t255068; });
(void)({ const Value t255069 = e_99453; ({ const Value t255070[] = {TX(4460), glue({what_99452, TX(2609), s2_99451})}; invoke(t255069, NM(2249), SITE(167754), t255070, uint32_t(2)); }); });
(void)({ const Value t255071 = get(e_99453, NM(43), SITE(167755)); ({ const Value t255072[] = {TX(2958)}; invoke(t255071, NM(437), SITE(167756), t255072, uint32_t(1)); }); });
(void)({ const Value t255073[] = {G.earT_5280}; call(global(NM(1195), SITE(167757)), undefined, t255073, uint32_t(1)); });
(void)(G.earT_5280 = ({ const Value t255074[] = {Value(function(w19109, "", 0, {e_99453}, 2)), Value(1300.0)}; call(global(NM(1011), SITE(167758)), undefined, t255074, uint32_t(2)); }));
return undefined;
}
// pick6 161639
Value w19135(const Call& c) { (void)c;     Value k_99477 = c[0]; Value o_99478 = c[1]; Value on13_99479 = c[2]; 
Value q2_99480 = f4381(o_99478, MISSING);
return glue({TX(16336), get(q2_99480, NM(46), SITE(167887)), TX(4440), ({ const Value t255188 = ({ const Value t255186 = get(q2_99480, NM(168), SITE(167888)); ({ const Value t255187[] = {Value(function(w19136, "", 2, {k_99477, on13_99479, q2_99480}, 2))}; invoke(t255186, NM(41), SITE(167889), t255187, uint32_t(1)); }); }); ({ const Value t255189[] = {TX(26)}; invoke(t255188, NM(42), SITE(167890), t255189, uint32_t(1)); }); }), TX(4426)});
}
// function 162368
Value w19319(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_5289, undefined, nullptr, uint32_t(0));
}
// function 162397
Value w19342(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5175, NM(296), SITE(168771)), TX(2631)) ? f5700() : ({ const Value t256182 = G.host3_5156; ({ const Value t256183[] = {TX(16327)}; invoke(t256182, NM(2207), SITE(168770), t256183, uint32_t(1)); }); }));
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)w26, "townfolk.js:24 function"},
{(const void*)f158, "germanyview.js:13 at14"},
{(const void*)w312, "road.js:146 function"},
{(const void*)f380, "road.js:183 made4"}, {(const void*)w380, "road.js:183 made4"},
{(const void*)w494, "figure.js:151 function"},
{(const void*)f621, "fauna.js:174 tail3"},
{(const void*)f687, "wildkin.js:114 hare"}, {(const void*)w687, "wildkin.js:114 hare"},
{(const void*)w970, "stationlocal.js:122 function"},
{(const void*)g1048, "stationwild.js:10 panic"}, {(const void*)w1048, "stationwild.js:10 panic"},
{(const void*)g1294, "stationmoonrest.js:30 function"}, {(const void*)w1294, "stationmoonrest.js:30 function"},
{(const void*)w1311, "stationmoonrest.js:38 function"},
{(const void*)w1398, "stationmoon.js:31 function"},
{(const void*)f1463, "africabeasts.js:103 limb6"},
{(const void*)f1520, "carpipes.js:43 line8"},
{(const void*)w1622, "carart.js:1403 function"},
{(const void*)f1680, "clouds.js:193 alone"},
{(const void*)f1860, "roadpaint.js:82 run9"},
{(const void*)w1865, "roadpaint.js:83 function"},
{(const void*)f1867, "roadpaint.js:84 zw"}, {(const void*)w1867, "roadpaint.js:84 zw"},
{(const void*)w1880, "roadpaint.js:106 function"},
{(const void*)f1963, "roadview.js:344 T5"},
{(const void*)f1967, "roadview.js:351 rivers"},
{(const void*)f1982, "roadview.js:378 trees2"}, {(const void*)w1982, "roadview.js:378 trees2"},
{(const void*)f2192, "roadview.js:184 seaAt"}, {(const void*)w2192, "roadview.js:184 seaAt"},
{(const void*)w2252, "roadview.js:668 function"},
{(const void*)f2284, "roadview.js:782 G15"},
{(const void*)f2293, "alpsvillage.js:42 h4"},
{(const void*)w2340, "nevadaview.js:110 function"},
{(const void*)f2407, "nevadaland.js:86 roof4"},
{(const void*)w2440, "nevadaland.js:155 function"},
{(const void*)w2442, "nevadaland.js:158 function"},
{(const void*)f2470, "nevadacanyon.js:54 parapet"},
{(const void*)w2564, "africaview.js:110 function"},
{(const void*)f2683, "asiaview.js:375 r"},
{(const void*)w2757, "africaplaces.js:42 function"},
{(const void*)f2761, "africaplaces.js:48 lit6"},
{(const void*)f2766, "africaplaces.js:70 mudhouse"},
{(const void*)w2824, "floridaview.js:214 function"},
{(const void*)f2959, "mooncity.js:38 hanging"},
{(const void*)f2995, "mooncity.js:95 cells3"}, {(const void*)w2995, "mooncity.js:95 cells3"},
{(const void*)w2999, "mooncity.js:97 function"},
{(const void*)f3062, "mooncity.js:147 litAt"},
{(const void*)f3118, "mooncity.js:223 overDome"},
{(const void*)w3128, "mooncity.js:231 function"},
{(const void*)f3229, "moonrest.js:35 mast2"}, {(const void*)w3229, "moonrest.js:35 mast2"},
{(const void*)f3269, "dreamview.js:167 fronts13"}, {(const void*)w3269, "dreamview.js:167 fronts13"},
{(const void*)f3272, "dreamview.js:169 r"}, {(const void*)w3272, "dreamview.js:169 r"},
{(const void*)f3494, "japansights.js:60 shrines"}, {(const void*)w3494, "japansights.js:60 shrines"},
{(const void*)f3532, "japanroad.js:21 nearwall"},
{(const void*)w3583, "coarse.js:23 function"},
{(const void*)f3606, "coarse.js:63 e"}, {(const void*)w3606, "coarse.js:63 e"},
{(const void*)f3726, "mend.js:14 tint4"},
{(const void*)f3743, "mend.js:25 on_"},
{(const void*)w3755, "stop.js:33 function"},
{(const void*)f3939, "lineup.js:41 crew"},
{(const void*)f3950, "meet.js:8 height"}, {(const void*)w3950, "meet.js:8 height"},
{(const void*)w3970, "meet.js:47 function"},
{(const void*)f3996, "meet.js:88 at14"},
{(const void*)w4071, "wetland.js:14 function"},
{(const void*)w4162, "solid.js:34 function"},
{(const void*)f4168, "solid.js:38 top2"},
{(const void*)w4243, "solid.js:78 function"},
{(const void*)w4283, "solid.js:123 function"},
{(const void*)f4346, "traffic.js:382 cabface"},
{(const void*)f4392, "moonview.js:27 moonFolk"},
{(const void*)w4394, "moonview.js:28 function"},
{(const void*)w4476, "order.js:13 function"},
{(const void*)w4499, "radio.js:22 function"},
{(const void*)w4534, "builder.js:31 function"},
{(const void*)f4543, "builder.js:72 answer3"}, {(const void*)w4543, "builder.js:72 answer3"},
{(const void*)w4769, "career.js:672 function"},
{(const void*)w4774, "career.js:682 function"},
{(const void*)w4806, "career.js:786 function"},
{(const void*)w4813, "career.js:793 function"},
{(const void*)w4954, "shoprudy.js:53 function"},
{(const void*)w5052, "shopollie.js:72 function"},
{(const void*)f5054, "shopollie.js:88 garden2"},
{(const void*)f5089, "shopollie.js:159 swap"}, {(const void*)w5089, "shopollie.js:159 swap"},
{(const void*)w5110, "shopdrive.js:36 function"},
{(const void*)w5127, "shopdrive.js:47 function"},
{(const void*)w5277, "shopshed.js:191 view"},
{(const void*)w5301, "shopshed.js:219 function"},
{(const void*)w5358, "shopshed.js:272 function"},
{(const void*)w5371, "shopshed.js:280 function"},
{(const void*)w5375, "shopshed.js:285 view"},
{(const void*)w5486, "shopacts.js:105 function"},
{(const void*)w5627, "shopbig.js:70 function"},
{(const void*)w5807, "roadshape.js:20 oursAt"},
{(const void*)w5813, "roadshape.js:45 wantOf"},
{(const void*)w5867, "tune.js:20 function"},
{(const void*)w6041, "dials2.js:164 function"},
{(const void*)w6065, "dials2.js:223 function"},
{(const void*)f6177, "dials.js:52 z"},
{(const void*)w6198, "dials.js:79 weave"},
{(const void*)w6393, "dials.js:443 draw"},
{(const void*)w6405, "dials.js:483 lights"},
{(const void*)w6459, "form.js:18 solid"},
{(const void*)w6471, "form.js:42 stroke"},
{(const void*)w6510, "waterface.js:5 winter"},
{(const void*)w6578, "germanchurches.js:12 gothic"},
{(const void*)w6666, "alpsview.js:33 function"},
{(const void*)w6750, "alpsview.js:150 maypole"},
{(const void*)w6827, "germanysights.js:118 houseboats"},
{(const void*)w6883, "germanyland.js:45 stacks"},
{(const void*)w6935, "germanyregions.js:7 blossom"},
{(const void*)w6970, "germanylittles.js:18 kiosk"},
{(const void*)w7000, "germanylittles.js:76 snackstand"},
{(const void*)w7028, "germanylittles.js:120 borderstone"},
{(const void*)w7048, "europe.js:68 species"},
{(const void*)w7086, "roadcars.js:68 caravan"},
{(const void*)w7093, "roadcars.js:84 sledge"},
{(const void*)w7101, "roadhorn.js:7 function"},
{(const void*)w7125, "roadhorn.js:67 function"},
{(const void*)w7130, "roaddrivers.js:17 warm3"},
{(const void*)w7135, "roadfast.js:7 cop"},
{(const void*)w7145, "roadfast.js:23 good"},
{(const void*)w7277, "roadhand.js:21 ahead"},
{(const void*)w7299, "roadhand.js:78 function"},
{(const void*)w7437, "figure.js:86 spray"},
{(const void*)w7467, "figure.js:116 balance"},
{(const void*)w7484, "figure.js:134 torque"},
{(const void*)f7495, "fauna.js:13 f3"},
{(const void*)w7533, "wildkin.js:139 iguana"},
{(const void*)w7759, "stationlocal.js:29 oddPet"},
{(const void*)w7762, "stationlocal.js:34 picnic"},
{(const void*)g7842, "stationplays.js:98 function"}, {(const void*)w7842, "stationplays.js:98 function"},
{(const void*)w8102, "stationlife.js:256 hat"},
{(const void*)w8190, "roadherd.js:61 pieces"},
{(const void*)w8257, "carart.js:1157 num3"},
{(const void*)f8424, "roadage.js:88 line8"}, {(const void*)w8424, "roadage.js:88 line8"},
{(const void*)w8471, "roadage.js:156 bumps"},
{(const void*)w8515, "cloudpaint.js:153 con"},
{(const void*)w8607, "wild.js:11 when"},
{(const void*)w8637, "wild.js:68 trampoline"},
{(const void*)w8660, "wild.js:95 function"},
{(const void*)f8684, "wild.js:145 xAt"},
{(const void*)w8694, "weatherview.js:5 pass"},
{(const void*)w8767, "shopthings.js:24 ink"},
{(const void*)w8791, "shopthings.js:51 hub"},
{(const void*)w8887, "shopwrecks.js:77 aero"},
{(const void*)w9032, "roadview.js:101 firBig"},
{(const void*)w9038, "roadview.js:105 pine"},
{(const void*)w9122, "alpssights.js:82 function"},
{(const void*)w9145, "alpsvillage.js:7 out3"},
{(const void*)w9200, "alpsland.js:13 vineyards"},
{(const void*)w9305, "alpslittles.js:62 summitcross"},
{(const void*)w9387, "nevadaview.js:41 saguaro"},
{(const void*)w9407, "nevadaview.js:162 diner"},
{(const void*)w9437, "nevadaview.js:229 function"},
{(const void*)w9521, "nevadaland.js:9 flat2"},
{(const void*)w9523, "nevadaland.js:11 mesa2"},
{(const void*)w9681, "nevadasights.js:51 slotgate"},
{(const void*)w9786, "nevadalittles.js:11 shore3"},
{(const void*)w9871, "nevadalittles.js:116 aspencarving"},
{(const void*)w9896, "nevadalittles.js:141 haultruck"},
{(const void*)w9929, "nevadalittles.js:184 gasruin"},
{(const void*)w10077, "africaplants.js:32 quiver"},
{(const void*)w10079, "africahouses.js:6 day10"},
{(const void*)w10088, "africahouses.js:39 add2"},
{(const void*)w10148, "africalittles.js:56 flamingos"},
{(const void*)w10153, "africalittles.js:60 bikeman"},
{(const void*)w10440, "asiaview.js:53 banana"},
{(const void*)w10512, "asiaview.js:304 stall"},
{(const void*)w10546, "asiaview.js:361 netmenders"},
{(const void*)w10744, "africaplaces.js:158 function"},
{(const void*)w10767, "africaplaces.js:184 berghouse"},
{(const void*)w10901, "asiabazaar.js:30 function"},
{(const void*)w10981, "asia.js:101 species"},
{(const void*)w11012, "floridaview.js:30 soft4"},
{(const void*)w11111, "floridaview.js:228 strollers"},
{(const void*)w11140, "floridaview.js:258 mailbox"},
{(const void*)w11265, "floridaplaces.js:194 function"},
{(const void*)w11288, "floridaplaces.js:209 function"},
{(const void*)w11304, "floridaplaces.js:229 function"},
{(const void*)f11338, "floridaplaces.js:262 x"},
{(const void*)w11371, "floridacity.js:8 inTown"},
{(const void*)w11417, "florida.js:36 function"},
{(const void*)w11488, "moonplace.js:14 function"},
{(const void*)f11719, "mooncity.js:240 s2"}, {(const void*)w11719, "mooncity.js:240 s2"},
{(const void*)w11729, "mooncity.js:244 get"},
{(const void*)w11840, "moonstation.js:72 roof"},
{(const void*)f11892, "dreamview.js:120 L_"},
{(const void*)w11959, "japankit.js:16 bon"},
{(const void*)w11962, "japankit.js:17 cicada"},
{(const void*)w12019, "japankit.js:116 function"},
{(const void*)f12115, "japanplaces.js:25 px3"},
{(const void*)w12190, "japanroad.js:3 plain6"},
{(const void*)w12228, "japanlittles.js:58 stonelantern"},
{(const void*)f12341, "japancars.js:40 mat5"},
{(const void*)w12386, "japan.js:65 species"},
{(const void*)w12425, "stamps.js:22 run9"},
{(const void*)w12429, "stamps.js:24 function"},
{(const void*)w12456, "stamps.js:70 function"},
{(const void*)w12491, "rails.js:48 clear"},
{(const void*)w12527, "sites.js:7 dim5"},
{(const void*)w12571, "sites.js:67 rail"},
{(const void*)w12614, "stop.js:12 flat"},
{(const void*)w12636, "close.js:17 function"},
{(const void*)w12756, "moon.js:100 function"},
{(const void*)f12783, "moon.js:118 add10"},
{(const void*)w12807, "moon.js:138 height"},
{(const void*)w12830, "moon.js:145 function"},
{(const void*)w12832, "moon.js:145 function"},
{(const void*)w12881, "moon.js:163 free"},
{(const void*)w12943, "form3.js:11 leafy_"},
{(const void*)w12978, "meet.js:1 STRIP"},
{(const void*)w12995, "lineup.js:7 beams2"},
{(const void*)w13081, "scene.js:48 wall"},
{(const void*)w13252, "scene.js:209 relight"},
{(const void*)f13344, "sky.js:70 cut3"},
{(const void*)w13357, "pen.js:22 f"},
{(const void*)w13388, "solid.js:135 stand5"},
{(const void*)w13429, "traffic.js:91 back"},
{(const void*)w13520, "traffic.js:267 function"},
{(const void*)w13670, "traffic.js:511 nose"},
{(const void*)w13685, "traffic.js:544 mirrorglass"},
{(const void*)w13697, "traffic.js:574 back"},
{(const void*)w13769, "traffic.js:669 lid"},
{(const void*)f13816, "eight.js:276 v"},
{(const void*)w13929, "young.js:418 dash"},
{(const void*)w13974, "street.js:5 sec2"},
{(const void*)w14017, "street.js:325 rear"},
{(const void*)w14057, "icons.js:19 glassRound"},
{(const void*)w14230, "groupc.js:34 front"},
{(const void*)w14235, "groupc.js:97 front"},
{(const void*)w14247, "hoods.js:7 dim8"},
{(const void*)w14328, "out.js:10 constructor"},
{(const void*)w14333, "out.js:17 function"},
{(const void*)w14432, "rows.js:4 widthOf"},
{(const void*)w14467, "moonview.js:11 run9"},
{(const void*)f14468, "moonview.js:11 P14"},
{(const void*)w14519, "yard.js:6 constructor"},
{(const void*)w14524, "gl.js:50 VS"},
{(const void*)w14575, "fall.js:35 trail"},
{(const void*)w14681, "clocks.js:41 tx"},
{(const void*)f14776, "room.js:13 tan"},
{(const void*)w15044, "scene.js:250 function"},
{(const void*)w15178, "crash.js:68 look"},
{(const void*)w15208, "ride.js:10 wants"},
{(const void*)w15211, "ride.js:15 waits"},
{(const void*)w15242, "strip.js:12 constructor"},
{(const void*)f15264, "strip.js:53 gate3"},
{(const void*)w15281, "order.js:4 function"},
{(const void*)w15316, "names.js:4 clean2"},
{(const void*)w15395, "crowd.js:98 count"},
{(const void*)w15405, "crowd.js:140 function"},
{(const void*)w15497, "surroundlife.js:17 function"},
{(const void*)w15515, "surroundlife.js:35 function"},
{(const void*)w15548, "surroundlife.js:70 function"},
{(const void*)w15567, "surroundlife.js:90 function"},
{(const void*)w15584, "surroundlife.js:108 function"},
{(const void*)w15933, "surround.js:288 function"},
{(const void*)w15973, "station.js:99 function"},
{(const void*)w16018, "station.js:172 toEar"},
{(const void*)w16158, "stage.js:63 floor"},
{(const void*)w16259, "venue.js:83 function"},
{(const void*)w16375, "tour.js:96 way"},
{(const void*)w16421, "tilt.js:10 function"},
{(const void*)w16430, "hello.js:16 still11"},
{(const void*)w16507, "career.js:23 say2"},
{(const void*)w16568, "career.js:232 own7"},
{(const void*)w16576, "career.js:268 beats"},
{(const void*)w16641, "career.js:452 ok"},
{(const void*)w16710, "career.js:509 need2"},
{(const void*)w16726, "career.js:520 haggle"},
{(const void*)w16754, "career.js:541 unhorn"},
{(const void*)w16872, "career.js:891 function"},
{(const void*)w16950, "career.js:947 function"},
{(const void*)w17025, "careerrun.js:57 feel"},
{(const void*)w17031, "careerrun.js:72 fuel"},
{(const void*)w17156, "shopmarta.js:39 function"},
{(const void*)w17215, "shopollie.js:1 star"},
{(const void*)w17262, "shopollie.js:79 function"},
{(const void*)w17324, "shopollie.js:137 function"},
{(const void*)w17382, "shopollie.js:191 function"},
{(const void*)w17414, "shopdrive.js:1 DIM"},
{(const void*)w17434, "shopdrive.js:7 hex11"},
{(const void*)w17633, "shopshed.js:52 function"},
{(const void*)w17677, "shopshed.js:101 function"},
{(const void*)w17699, "shopshed.js:113 play"},
{(const void*)w17938, "shopsound.js:5 lim8"},
{(const void*)w17975, "shopsound.js:55 drop"},
{(const void*)w18039, "shop.js:71 state"},
{(const void*)f18048, "shop.js:84 floor9"}, {(const void*)w18048, "shop.js:84 floor9"},
{(const void*)w18107, "shopview.js:25 function"},
{(const void*)w18136, "shopdeal.js:16 marks4"},
{(const void*)w18235, "shopfilm.js:41 function"},
{(const void*)w18241, "shopfilm.js:44 engine"},
{(const void*)w18280, "firstplaces.js:61 box"},
{(const void*)w18309, "firstplaces.js:113 function"},
{(const void*)w18393, "firstevening.js:95 function"},
{(const void*)w18399, "firstevening.js:123 veil"},
{(const void*)w18414, "firstevening.js:146 function"},
{(const void*)w18528, "tin.js:114 held"},
{(const void*)w18628, "weekcard.js:91 function"},
{(const void*)w18681, "weekcard.js:123 lend"},
{(const void*)w18920, "careerview.js:188 function"},
{(const void*)w18941, "careerview.js:216 box10"},
{(const void*)w19010, "main.js:86 function"},
{(const void*)w19012, "main.js:103 best"},
{(const void*)w19106, "main.js:252 showEar"},
{(const void*)w19135, "main.js:296 pick6"},
{(const void*)w19319, "main.js:442 function"},
{(const void*)w19342, "main.js:444 function"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
