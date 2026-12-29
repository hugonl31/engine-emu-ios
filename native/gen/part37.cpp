#include "game.hpp"
// puff 7759
Value f55(Value c2_6834, Value x_6835, Value y_6836, double r_6837, Value col_6838, Value a2_6839, Value n3_6840) { Globals& G = *now_; if (missing(n3_6840)) n3_6840 = Value(0.0); 
if ((!less(a2_6839, Value(0.004), 1) || !(r_6837 > 0.2))) {
return undefined;
}
const Value t474 = listOf(({ const Value t472 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t473[] = {Value(function(w56, "", 1, {col_6838}, 2))}; invoke(t472, NM(41), SITE(402), t473, uint32_t(1)); }); })); Value p_6841 = element(t474, 0.0); Value q2_6842 = element(t474, 1.0); Value s2_6843 = element(t474, 2.0);
if ((equal(Value(kindOf(globalOr(NM(31)))), TX(24)) || (r_6837 < 1.6))) {
{
(void)({ const Value t477 = glue({TX(75), p_6841, TX(25), q2_6842, TX(25), s2_6843, TX(25), ({ const Value t475 = Value((num(a2_6839) * 0.8)); ({ const Value t476[] = {Value(3.0)}; invoke(t475, NM(157), SITE(403), t476, uint32_t(1)); }); }), TX(76)}); set(c2_6834, NM(49), t477, SITE(404)); t477; });
(void)({ const Value t478 = c2_6834; invoke(t478, NM(141), SITE(405), nullptr, uint32_t(0)); });
(void)({ const Value t479 = c2_6834; ({ const Value t480[] = {x_6835, y_6836, Value(r_6837), Value(0.0), Value((M_PI * 2.0))}; invoke(t479, NM(158), SITE(406), t480, uint32_t(5)); }); });
(void)({ const Value t481 = c2_6834; invoke(t481, NM(143), SITE(407), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_6844 = ({ double t484 = ({ double t483 = ({ double t482 = double(int32_t(u32(num(p_6841)) << (u32(18.0) & 31))); double(i32(t482) | i32(double(int32_t(u32(num(q2_6842)) << (u32(10.0) & 31))))); }); double(i32(t483) | i32(double(int32_t(u32(num(s2_6843)) << (u32(2.0) & 31))))); }); double(i32(t484) | i32(Jmod((Jmod(num(n3_6840), 3.0) + 3.0), 3.0))); });
Value cv_6845 = ({ const Value t485 = G.kept_239; ({ const Value t486[] = {Value(k_6844)}; invoke(t485, NM(159), SITE(408), t486, uint32_t(1)); }); });
if (({ Value t487 = cv_6845; equal(t487, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept_239, NM(160), SITE(409)), Value(72.0), 1)) {
(void)({ const Value t488 = G.kept_239; invoke(t488, NM(161), SITE(410), nullptr, uint32_t(0)); });
}
(void)({ const Value t489 = G.kept_239; ({ const Value t490[] = {Value(k_6844), (cv_6845 = ({ const Value t491[] = {p_6841, q2_6842, s2_6843, Value(Jmod((Jmod(num(n3_6840), 3.0) + 3.0), 3.0))}; call(G.make_242, undefined, t491, uint32_t(4)); }))}; invoke(t489, NM(162), SITE(411), t490, uint32_t(2)); }); });
}
}
if (!truthy(cv_6845)) {
return undefined;
}
Value al_6846 = get(c2_6834, NM(163), SITE(412)); double R3_6847 = (r_6837 * 1.25);
(void)({ const double t492 = (num(al_6846) * Jmin(1.0, (num(a2_6839) * 1.5))); set(c2_6834, NM(163), Value(t492), SITE(413)); t492; });
(void)({ const Value t493 = c2_6834; ({ const Value t494[] = {cv_6845, Value((num(x_6835) - R3_6847)), Value((num(y_6836) - R3_6847)), Value((R3_6847 * 2.0)), Value((R3_6847 * 2.0))}; invoke(t493, NM(164), SITE(414), t494, uint32_t(5)); }); });
(void)({ const Value t495 = al_6846; set(c2_6834, NM(163), t495, SITE(415)); t495; });
return undefined;
}
// sun 14773
Value f240(Value q2_8481, Value K_8453, Value dim10_8466, Value css11_8459, Value mixc14_8460, Value o_8457, Value L2_8461) { 
return (less(get(K_8453, NM(307), SITE(2306)), Value(0.3), 1) ? f239(listed({Value(222.0), Value(229.0), Value(236.0)}), css11_8459, mixc14_8460, K_8453, o_8457, L2_8461) : ({ const Value t3598[] = {({ const Value t3599[] = {({ const Value t3600 = K_8453; ({ const Value t3601[] = {get(o_8457, NM(88), SITE(2301)), ({ const Value t3602 = L2_8461; ({ const Value t3603[] = {q2_8481}; invoke(t3602, NM(357), SITE(2302), t3603, uint32_t(1)); }); })}; invoke(t3600, NM(256), SITE(2303), t3601, uint32_t(2)); }); }), get(L2_8461, NM(63), SITE(2304)), Value((0.2 + (0.5 * (1.0 - num(get(L2_8461, NM(231), SITE(2305)))))))}; call(mixc14_8460, undefined, t3599, uint32_t(3)); })}; call(css11_8459, undefined, t3598, uint32_t(1)); }));
}
// function 14983
Value w254(const Call& c) { (void)c;     Value v_8585 = c[0]; 
return Value((num(v_8585) * 0.9));
}
// levelOf2 16906
Value f340(Value c2_9079, Box* REG_8661, Box* seed2_8658) { Globals& G = *now_; 
Value R3_9080 = element(REG_8661->v, get(c2_9079, NM(68), SITE(3036)));
return (truthy(({ const Value t4781 = ({ const Value t4780 = get(R3_9080, NM(396), SITE(3041)); truthy(t4780) ? t4780 : get(R3_9080, NM(400), SITE(3042)); }); truthy(t4781) ? t4781 : get(R3_9080, NM(17), SITE(3043)); })) ? get(R3_9080, NM(401), SITE(3037)) : Value(({ Value t4779 = get(R3_9080, NM(401), SITE(3038)); (num(t4779) * num(({ const Value t4777[] = {Value(0.8), Value(1.25), ({ const Value t4778[] = {seed2_8658->v, Value(31.0), get(c2_9079, NM(333), SITE(3039)), get(c2_9079, NM(92), SITE(3040))}; call(G.hash_29, undefined, t4778, uint32_t(4)); })}; call(G.mix_26, undefined, t4777, uint32_t(3)); }))); })));
}
// put5 17371
Value f378(Value s2_9186, Value p_9187, Value q2_9188, Value r_9183) { Globals& G = *now_; 
Value A3_9189 = element(G.SHAPES_36, p_9187); Value B12_9190 = element(G.SHAPES_36, q2_9188);
if (({ Value t4945 = get(A3_9189, NM(97), SITE(3189)); !equal(t4945, get(B12_9190, NM(97), SITE(3190))); })) {
(void)({ const Value t4946 = r_9183; ({ const Value t4947[] = {made(SHAPE(63), {Value((num(s2_9186) - num(({ const Value t4948[] = {p_9187, q2_9188}; call(G.taper_57, undefined, t4948, uint32_t(2)); })))), Value(1.0), get(A3_9189, NM(97), SITE(3191)), get(B12_9190, NM(97), SITE(3192))})}; invoke(t4946, NM(5), SITE(3193), t4947, uint32_t(1)); }); });
}
if (({ Value t4949 = get(A3_9189, NM(200), SITE(3194)); !equal(t4949, get(B12_9190, NM(200), SITE(3195))); })) {
(void)({ const Value t4950 = r_9183; ({ const Value t4951[] = {made(SHAPE(63), {add(s2_9186, ({ const Value t4952[] = {p_9187, q2_9188}; call(G.taper_57, undefined, t4952, uint32_t(2)); })), Value((-1.0)), get(B12_9190, NM(200), SITE(3196)), get(A3_9189, NM(200), SITE(3197))})}; invoke(t4950, NM(5), SITE(3198), t4951, uint32_t(1)); }); });
}
return undefined;
}
// function 17489
Value w402(const Call& c) { (void)c;   const Value s2_9259 = c.fn->held_()[0];  Value i_9264 = c[0]; 
return Value(less(get(i_9264, NM(64), SITE(3252)), s2_9259, 1));
}
// tail3 23690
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
// function 23991
Value w641(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_10280 = c.fn->held_()[1]; const Value base9_10302 = c.fn->held_()[2]; const Value other2_10304 = c.fn->held_()[3]; const Value pat_10303 = c.fn->held_()[4]; const bool fine_10294 = truthy(c.fn->held_()[5]); const bool close3_10296 = truthy(c.fn->held_()[6]); const Value id_10291 = c.fn->held_()[7]; const Value given2_10301 = c.fn->held_()[8]; const Value suit2_10299 = c.fn->held_()[9]; const double drop3_10326 = num(c.fn->held_()[10]); const Value q2_10285 = c.fn->held_()[11]; const Value o_10284 = c.fn->held_()[12]; const double m3_10288 = num(c.fn->held_()[13]);   
return ({ const Value t8690[] = {c2_10279->v, glue({name_10280, TX(477), base9_10302, TX(477), other2_10304, TX(477), pat_10303, TX(477), Value(fine_10294), Value(close3_10296), TX(477), Value(Jmod(num(id_10291), 997.0)), TX(477), Value((truthy(given2_10301) ? 1.0 : 0.0)), (truthy(suit2_10299) ? TX(483) : TX(26)), TX(477), ({ const Value t8691 = Value(drop3_10326); ({ const Value t8692[] = {Value(2.0)}; invoke(t8691, NM(157), SITE(5626), t8692, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f639(Value(function(w642, "", 0, {base9_10302, Value(reinterpret_cast<uint64_t>(c2_10279), 0), q2_10285, Value(fine_10294), suit2_10299, pat_10303, other2_10304, id_10291, o_10284, Value(drop3_10326), Value(close3_10296), Value(m3_10288)}, 2)), c2_10279)}; call(G.still3_748, undefined, t8690, uint32_t(4)); });
}
// function 25387
Value w678(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_10854 = c.fn->held_()[0]; Box* A3_10884 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_10856 = c.fn->held_()[2]; Box* c2_10849 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine_10862 = c.fn->held_()[4]; const Value base9_10859 = c.fn->held_()[5]; const Value m0_10852 = c.fn->held_()[6]; const Value skin3_10867 = c.fn->held_()[7]; const Value near13_10861 = c.fn->held_()[8];   
if (truthy(get(q2_10854, NM(758), SITE(6644)))) {
{
(void)({ Value t10389 = c2_10849->v; ({ const double t10388 = ({ Value t10387 = A3_10884->v; (num(t10387) * num(get(K_10856, NM(172), SITE(6645)))); }); set(t10389, NM(163), Value(t10388), SITE(6646)); t10388; }); });
(void)({ Value t10391 = c2_10849->v; ({ const Value t10390 = get(K_10856, NM(204), SITE(6647)); set(t10391, NM(140), t10390, SITE(6648)); t10390; }); });
(void)({ Value t10393 = c2_10849->v; ({ const double t10392 = (num(get(K_10856, NM(810), SITE(6649))) * 2.0); set(t10393, NM(144), Value(t10392), SITE(6650)); t10392; }); });
if (truthy(fine_10862)) {
{
(void)({ const Value t10394 = c2_10849->v; ({ const Value t10395[] = {get(q2_10854, NM(69), SITE(6651))}; invoke(t10394, NM(145), SITE(6652), t10395, uint32_t(1)); }); });
(void)({ const Value t10396 = c2_10849->v; ({ const Value t10397[] = {get(q2_10854, NM(186), SITE(6653))}; invoke(t10396, NM(145), SITE(6654), t10397, uint32_t(1)); }); });
}
}
(void)({ Value t10399 = c2_10849->v; ({ const Value t10398 = A3_10884->v; set(t10399, NM(163), t10398, SITE(6655)); t10398; }); });
(void)({ const Value t10400 = base9_10859; set(c2_10849->v, NM(49), t10400, SITE(6656)); t10400; });
(void)({ const Value t10401 = c2_10849->v; ({ const Value t10402[] = {get(q2_10854, NM(186), SITE(6657))}; invoke(t10401, NM(143), SITE(6658), t10402, uint32_t(1)); }); });
(void)({ Value t10405 = c2_10849->v; ({ const Value t10404 = ({ const Value t10403[] = {base9_10859, TX(574), Value(0.2)}; call(G.blend2_742, undefined, t10403, uint32_t(3)); }); set(t10405, NM(49), t10404, SITE(6659)); t10404; }); });
(void)({ const Value t10406 = c2_10849->v; ({ const Value t10407[] = {get(q2_10854, NM(69), SITE(6660))}; invoke(t10406, NM(143), SITE(6661), t10407, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine_10862)) {
{
(void)({ Value t10410 = c2_10849->v; ({ const double t10409 = ({ Value t10408 = A3_10884->v; (num(t10408) * num(get(K_10856, NM(172), SITE(6662)))); }); set(t10410, NM(163), Value(t10409), SITE(6663)); t10409; }); });
(void)({ Value t10412 = c2_10849->v; ({ const Value t10411 = get(K_10856, NM(204), SITE(6664)); set(t10412, NM(140), t10411, SITE(6665)); t10411; }); });
(void)({ Value t10414 = c2_10849->v; ({ const double t10413 = (num(get(K_10856, NM(810), SITE(6666))) * 2.0); set(t10414, NM(144), Value(t10413), SITE(6667)); t10413; }); });
(void)({ const Value t10415 = c2_10849->v; ({ const Value t10416[] = {get(q2_10854, NM(186), SITE(6668))}; invoke(t10415, NM(145), SITE(6669), t10416, uint32_t(1)); }); });
(void)({ Value t10418 = c2_10849->v; ({ const Value t10417 = A3_10884->v; set(t10418, NM(163), t10417, SITE(6670)); t10417; }); });
}
}
(void)({ const Value t10419 = base9_10859; set(c2_10849->v, NM(49), t10419, SITE(6671)); t10419; });
(void)({ const Value t10420 = c2_10849->v; ({ const Value t10421[] = {get(q2_10854, NM(186), SITE(6672))}; invoke(t10420, NM(143), SITE(6673), t10421, uint32_t(1)); }); });
}
}
if ((!truthy(fine_10862) && less(m0_10852, Value(5.0), 1))) {
{
(void)({ const Value t10422 = skin3_10867; set(c2_10849->v, NM(49), t10422, SITE(6674)); t10422; });
(void)({ const Value t10423 = c2_10849->v; ({ const Value t10424[] = {get(q2_10854, NM(255), SITE(6675))}; invoke(t10423, NM(143), SITE(6676), t10424, uint32_t(1)); }); });
}
}
if (truthy(fine_10862)) {
{
if (!truthy(get(q2_10854, NM(758), SITE(6677)))) {
{
(void)({ const Value t10425 = c2_10849->v; invoke(t10425, NM(141), SITE(6678), nullptr, uint32_t(0)); });
(void)({ const Value t10426[] = {c2_10849->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace_789, undefined, t10426, uint32_t(2)); });
(void)({ const Value t10427 = K_10856; ({ const Value t10428[] = {({ const Value t10429[] = {base9_10859, TX(574), Value(0.28)}; call(G.blend2_742, undefined, t10429, uint32_t(3)); })}; invoke(t10427, NM(143), SITE(6679), t10428, uint32_t(1)); }); });
}
}
(void)({ const Value t10430 = skin3_10867; set(c2_10849->v, NM(49), t10430, SITE(6680)); t10430; });
(void)({ const Value t10431 = c2_10849->v; ({ const Value t10432[] = {get(q2_10854, NM(255), SITE(6681))}; invoke(t10431, NM(143), SITE(6682), t10432, uint32_t(1)); }); });
(void)({ const Value t10433 = c2_10849->v; invoke(t10433, NM(141), SITE(6683), nullptr, uint32_t(0)); });
(void)({ const Value t10434 = c2_10849->v; ({ const Value t10435[] = {Value(0.052), Value(0.124)}; invoke(t10434, NM(148), SITE(6684), t10435, uint32_t(2)); }); });
(void)({ const Value t10436 = c2_10849->v; ({ const Value t10437[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t10436, NM(329), SITE(6685), t10437, uint32_t(4)); }); });
(void)({ const Value t10438 = K_10856; ({ const Value t10439[] = {({ const Value t10440[] = {base9_10859, TX(434), Value(0.5)}; call(G.blend2_742, undefined, t10440, uint32_t(3)); }), Value(0.011)}; invoke(t10438, NM(279), SITE(6686), t10439, uint32_t(2)); }); });
}
}
(void)({ Value t10442 = c2_10849->v; ({ const Value t10441 = A3_10884->v; set(t10442, NM(163), t10441, SITE(6687)); t10441; }); });
double ex_10932 = (truthy(get(q2_10854, NM(758), SITE(6688))) ? (-0.012) : (-0.006)); double ey_10933 = (truthy(get(q2_10854, NM(758), SITE(6689))) ? 0.082 : 0.078); double er_10934 = (truthy(get(q2_10854, NM(758), SITE(6690))) ? 0.019 : 0.026);
if (truthy(fine_10862)) {
{
(void)({ const Value t10443 = c2_10849->v; invoke(t10443, NM(141), SITE(6691), nullptr, uint32_t(0)); });
(void)({ const Value t10444 = c2_10849->v; ({ const Value t10445[] = {Value(ex_10932), Value(ey_10933), Value((er_10934 * 0.82)), Value(er_10934), Value(0.25), Value(0.0), Value(G.TAU16_779)}; invoke(t10444, NM(142), SITE(6692), t10445, uint32_t(7)); }); });
(void)({ const Value t10446 = K_10856; ({ const Value t10447[] = {(truthy(get(q2_10854, NM(758), SITE(6693))) ? ({ const Value t10448[] = {base9_10859, TX(575), Value(0.3)}; call(G.blend2_742, undefined, t10448, uint32_t(3)); }) : ({ const Value t10449[] = {skin3_10867, base9_10859, Value(0.25)}; call(G.blend2_742, undefined, t10449, uint32_t(3)); }))}; invoke(t10446, NM(143), SITE(6694), t10447, uint32_t(1)); }); });
}
}
if (truthy(near13_10861)) {
{
(void)({ const Value t10450 = K_10856; ({ const Value t10451[] = {TX(576), get(K_10856, NM(810), SITE(6695))}; invoke(t10450, NM(279), SITE(6696), t10451, uint32_t(2)); }); });
(void)({ const Value t10452 = c2_10849->v; invoke(t10452, NM(141), SITE(6697), nullptr, uint32_t(0)); });
(void)({ const Value t10453 = c2_10849->v; ({ const Value t10454[] = {Value((ex_10932 + 0.003)), Value((ey_10933 - 0.002)), Value((er_10934 * 0.42)), Value((er_10934 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU16_779)}; invoke(t10453, NM(142), SITE(6698), t10454, uint32_t(7)); }); });
(void)({ const Value t10455 = K_10856; ({ const Value t10456[] = {({ const Value t10457[] = {skin3_10867, TX(577), Value(0.4)}; call(G.blend2_742, undefined, t10457, uint32_t(3)); })}; invoke(t10455, NM(143), SITE(6699), t10456, uint32_t(1)); }); });
}
}
return undefined;
}
// hare 25731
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
// function 29360
static Sleeper g973(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12298 = c[0]; 
Value l_12299 = ({ const Value t14968[] = {S37_12298, listed({TX(16), TX(661)}), Value(3.0)}; call(G.group_968, undefined, t14968, uint32_t(3)); });
(void)({ const Value t14969 = l_12299; ({ const Value t14970[] = {Value(function(w974, "", 1, {}, 2))}; invoke(t14969, NM(12), SITE(9554), t14970, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14971 = S37_12298; ({ Arr* t14972 = array(1); spread(t14972, ({ const Value t14973 = l_12299; ({ const Value t14974[] = {Value(function(w975, "", 2, {S37_12298}, 2))}; invoke(t14973, NM(41), SITE(9555), t14974, uint32_t(1)); }); })); const Value t14972r = invoke(t14971, NM(240), SITE(9556), t14972->a, uint32_t(t14972->n)); keep(t14972); t14972r; }); })});
for (Walk t14975(listed({TX(1015), TX(1025), TX(805), TX(1025), TX(250), TX(720), TX(898)})); t14975.next();) { Value p_12303 = t14975.now();
{
Value d_12304 = ({ const Value t14976 = S37_12298; ({ const Value t14977[] = {Value((-1.0)), Value(1.0)}; invoke(t14976, NM(899), SITE(9557), t14977, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14978 = S37_12298; ({ Arr* t14979 = array(1); spread(t14979, ({ const Value t14980 = l_12299; ({ const Value t14981[] = {Value(function(w976, "", 1, {p_12303, d_12304}, 2))}; invoke(t14980, NM(41), SITE(9558), t14981, uint32_t(1)); }); })); const Value t14979r = invoke(t14978, NM(240), SITE(9559), t14979->a, uint32_t(t14979->n)); keep(t14979); t14979r; }); })});
}
}
(void)(co_await Each{({ const Value t14982 = S37_12298; ({ Arr* t14983 = array(1); spread(t14983, ({ const Value t14984 = l_12299; ({ const Value t14985[] = {Value(function(w977, "", 1, {}, 2))}; invoke(t14984, NM(41), SITE(9560), t14985, uint32_t(1)); }); })); const Value t14983r = invoke(t14982, NM(240), SITE(9561), t14983->a, uint32_t(t14983->n)); keep(t14983); t14983r; }); })});
co_return undefined;
}
Value w973(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g973(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29710
Value w1029(const Call& c) { (void)c;   const Value S37_12417 = c.fn->held_()[0];   
return ({ const Value t15772 = S37_12417; ({ const Value t15773[] = {({ const Value t15774 = S37_12417; ({ const Value t15775[] = {TX(679), TX(669), TX(16), TX(661)}; invoke(t15774, NM(899), SITE(10103), t15775, uint32_t(4)); }); }), TX(35)}; invoke(t15772, NM(900), SITE(10104), t15773, uint32_t(2)); }); });
}
// function 30185
Value w1092(const Call& c) { (void)c;     Value a2_12568 = c[0]; 
return Value(({ const double t16883 = 1.0; set(a2_12568, NM(96), Value(t16883), SITE(10812)); t16883; }));
}
// function 30940
static Sleeper g1176(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12733 = c.fn->held_()[0]; const Value i_12745 = c.fn->held_()[1]; const Value m3_12744 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18410 = S37_12733; ({ const Value t18411[] = {Value((num(i_12745) * 0.15))}; invoke(t18410, NM(835), SITE(11917), t18411, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18412 = m3_12744; ({ const Value t18413[] = {add(element(get(S37_12733, NM(296), SITE(11918)), 1.0), Value(3.0)), get(m3_12744, NM(88), SITE(11919)), made(SHAPE(175), {Value(4.4)})}; invoke(t18412, NM(898), SITE(11920), t18413, uint32_t(3)); }); })});
(void)({ const bool t18414 = true; set(m3_12744, NM(908), Value(t18414), SITE(11921)); t18414; });
co_return undefined;
}
Value w1176(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1176(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31038
Value w1193(const Call& c) { (void)c;     Value a2_12777 = c[0]; 
return ({ const Value t18640 = a2_12777; ({ const Value t18641[] = {TX(173), Value(3.0)}; invoke(t18640, NM(902), SITE(12067), t18641, uint32_t(2)); }); });
}
// function 31535
static Sleeper g1254(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12941 = c[0]; 
Value T4_12942 = ({ const Value t19583 = get(S37_12941, NM(852), SITE(12644)); ({ const Value t19584[] = {S37_12941, get(S37_12941, NM(0), SITE(12645))}; invoke(t19583, NM(938), SITE(12646), t19584, uint32_t(2)); }); });
if (!truthy(T4_12942)) {
co_return undefined;
}
const Value t19586 = listOf(({ const Value t19585[] = {T4_12942}; call(G.seats_974, undefined, t19585, uint32_t(1)); })); Value p_12943 = element(t19586, 0.0); Value q2_12944 = element(t19586, 1.0); Value a2_12945 = ({ const Value t19587 = S37_12941; ({ const Value t19588[] = {({ const Value t19589 = S37_12941; ({ const Value t19590[] = {TX(708), TX(662)}; invoke(t19589, NM(899), SITE(12647), t19590, uint32_t(2)); }); }), TX(35)}; invoke(t19587, NM(900), SITE(12648), t19588, uint32_t(2)); }); }); Value b_12946 = ({ const Value t19591 = S37_12941; ({ const Value t19592[] = {TX(876), TX(35)}; invoke(t19591, NM(900), SITE(12649), t19592, uint32_t(2)); }); });
(void)({ const Value t19593 = b_12946; const Value t19595 = get(t19593, NM(0), SITE(12650)); const double t19596 = (num(t19595) - 0.9); set(t19593, NM(0), Value(t19596), SITE(12651)); t19596; });
(void)(co_await Each{({ const Value t19597 = S37_12941; ({ const Value t19598[] = {({ const Value t19599 = a2_12945; ({ const Value t19600[] = {element(p_12943, 0.0), element(p_12943, 1.0)}; invoke(t19599, NM(898), SITE(12652), t19600, uint32_t(2)); }); }), ({ const Value t19601 = b_12946; ({ const Value t19602[] = {element(q2_12944, 0.0), element(q2_12944, 1.0)}; invoke(t19601, NM(898), SITE(12653), t19602, uint32_t(2)); }); })}; invoke(t19597, NM(240), SITE(12654), t19598, uint32_t(2)); }); })});
(void)({ const Value t19603 = element(p_12943, 2.0); set(a2_12945, NM(96), t19603, SITE(12655)); t19603; });
(void)({ const Value t19604 = element(q2_12944, 2.0); set(b_12946, NM(96), t19604, SITE(12656)); t19604; });
(void)({ const Value t19606 = ({ const Value t19605 = TX(744); set(a2_12945, NM(95), t19605, SITE(12657)); t19605; }); set(a2_12945, NM(438), t19606, SITE(12658)); t19606; });
(void)({ const Value t19607 = TX(743); set(a2_12945, NM(10), t19607, SITE(12659)); t19607; });
(void)({ const Value t19609 = ({ const Value t19608 = TX(856); set(b_12946, NM(95), t19608, SITE(12660)); t19608; }); set(b_12946, NM(438), t19609, SITE(12661)); t19609; });
Value off3_12947 = ({ const Value t19610 = S37_12941; ({ const Value t19611[] = {TX(743), a2_12945, Value((-19.0))}; invoke(t19610, NM(917), SITE(12662), t19611, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19612 = b_12946; ({ const Value t19613[] = {TX(1000), Value(8.0)}; invoke(t19612, NM(902), SITE(12663), t19613, uint32_t(2)); }); })});
Value c2_12948 = ({ const Value t19614 = S37_12941; ({ const Value t19615[] = {TX(674), TX(32)}; invoke(t19614, NM(900), SITE(12664), t19615, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19616 = c2_12948; ({ const Value t19617[] = {add(get(T4_12942, NM(0), SITE(12665)), Value(2.4)), Value(24.0)}; invoke(t19616, NM(898), SITE(12666), t19617, uint32_t(2)); }); })});
(void)({ const double t19618 = (-1.0); set(c2_12948, NM(96), Value(t19618), SITE(12667)); t19618; });
(void)(co_await Each{({ const Value t19619 = c2_12948; ({ const Value t19620[] = {TX(964), Value(6.0)}; invoke(t19619, NM(902), SITE(12668), t19620, uint32_t(2)); }); })});
if (truthy(({ const Value t19621 = S37_12941; ({ const Value t19622[] = {Value(0.6)}; invoke(t19621, NM(584), SITE(12669), t19622, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19623 = c2_12948; ({ const Value t19624[] = {TX(963), Value(9.0)}; invoke(t19623, NM(902), SITE(12670), t19624, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19625 = c2_12948; ({ const Value t19626[] = {TX(806), Value(1.6)}; invoke(t19625, NM(902), SITE(12671), t19626, uint32_t(2)); }); })});
(void)({ const Value t19627 = S37_12941; ({ const Value t19628[] = {({ const Value t19629 = c2_12948; ({ const Value t19630[] = {Value(1.0)}; invoke(t19629, NM(904), SITE(12672), t19630, uint32_t(1)); }); })}; invoke(t19627, NM(291), SITE(12673), t19628, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19631 = b_12946; ({ const Value t19632[] = {TX(856), ({ const Value t19633 = S37_12941; ({ const Value t19634[] = {Value(12.0), Value(26.0)}; invoke(t19633, NM(97), SITE(12674), t19634, uint32_t(2)); }); })}; invoke(t19631, NM(902), SITE(12675), t19632, uint32_t(2)); }); })});
(void)call(off3_12947, undefined, nullptr, uint32_t(0));
(void)({ const Value t19635 = ({ 0.0; undefined; }); set(a2_12945, NM(10), t19635, SITE(12676)); t19635; });
(void)({ const double t19637 = ({ const double t19636 = 0.0; set(b_12946, NM(438), Value(t19636), SITE(12677)); t19636; }); set(a2_12945, NM(438), Value(t19637), SITE(12678)); t19637; });
(void)({ const Value t19638 = S37_12941; ({ const Value t19639[] = {TX(955), Value((-24.0)), b_12946}; invoke(t19638, NM(882), SITE(12679), t19639, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19640 = S37_12941; ({ const Value t19641[] = {({ const Value t19642 = a2_12945; ({ const Value t19643[] = {TX(720), Value(2.0)}; invoke(t19642, NM(902), SITE(12680), t19643, uint32_t(2)); }); }), ({ const Value t19644 = b_12946; ({ const Value t19645[] = {TX(964), Value(2.0)}; invoke(t19644, NM(902), SITE(12681), t19645, uint32_t(2)); }); })}; invoke(t19640, NM(240), SITE(12682), t19641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19646 = S37_12941; ({ const Value t19647[] = {({ const Value t19648 = a2_12945; ({ const Value t19649[] = {Value((-1.0))}; invoke(t19648, NM(904), SITE(12683), t19649, uint32_t(1)); }); }), ({ const Value t19650 = b_12946; ({ const Value t19651[] = {Value((-1.0))}; invoke(t19650, NM(904), SITE(12684), t19651, uint32_t(1)); }); })}; invoke(t19646, NM(240), SITE(12685), t19647, uint32_t(2)); }); })});
co_return undefined;
}
Value w1254(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1254(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33643
Value w1355(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13309 = c[0]; 
return ({ const Value t21903 = a2_13309; ({ const Value t21904[] = {Value(1.0), G.slow2_996}; invoke(t21903, NM(904), SITE(14129), t21904, uint32_t(2)); }); });
}
// function 37987
Value w1481(const Call& c) { (void)c;     Value l_13906 = c[0]; 
return Value(less(lengthOf(l_13906, SITE(15727)), Value(2.0), 1));
}
// function 41560
Value w1554(const Call& c) { (void)c;     Value v_14580 = c[0]; 
return ({ const Value t25088 = ({ const Value t25086 = v_14580; ({ const Value t25087[] = {TX(25)}; invoke(t25086, NM(45), SITE(16437), t25087, uint32_t(1)); }); }); ({ const Value t25089[] = {global(NM(1024), SITE(16438))}; invoke(t25088, NM(41), SITE(16439), t25089, uint32_t(1)); }); });
}
// coat_ 42096
Value f1605(Value q2_14889, double w_14890, double al_14891, Value c2_14892, Value P14_14766, Value fill_14769, Value base9_14777, Value ctx_14749, Value o_14754, Value lv_14762, Value d_14756, Value edge5_14782, Value grey_14788, Value ink_14768, double u_14775, Value sun_14771, Value lum2_14770, Value topL_14780, Value footL_14781, Value rgb8_14787) { 
if (!truthy(P14_14766)) {
return f1590(q2_14889, fill_14769, Value(w_14890), Value(al_14891), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775);
}
if (!truthy(q2_14889)) {
return undefined;
}
(void)({ const Value t25884 = base9_14777; set(ctx_14749, NM(163), t25884, SITE(17076)); t25884; });
(void)({ const Value t25886 = ({ const Value t25885 = c2_14892; truthy(t25885) ? t25885 : fill_14769; }); set(ctx_14749, NM(49), t25886, SITE(17077)); t25886; });
(void)({ const Value t25887 = ctx_14749; ({ const Value t25888[] = {q2_14889}; invoke(t25887, NM(143), SITE(17078), t25888, uint32_t(1)); }); });
{
Value m3_14893 = ({ const Value t25891 = ({ const Value t25889 = get(o_14754, NM(1015), SITE(17079)); !truthy(t25889) ? t25889 : lv_14762; }); !truthy(t25891) ? t25891 : ({ double t25890 = Jmin(3.0, (1500.0 / num(get(d_14756, NM(11), SITE(17080))))); f1502(q2_14889, d_14756, t25890, Value(((less(get(d_14756, NM(11), SITE(17081)), Value(800.0), 1) && !truthy(get(d_14756, NM(746), SITE(17082)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_14893)) {
(void)f1601(m3_14893, 1.0, ctx_14749, base9_14777, o_14754, P14_14766, sun_14771, lum2_14770);
} else {
(void)f1600(q2_14889, MISSING, ctx_14749, topL_14780, footL_14781, P14_14766, o_14754, rgb8_14787, lum2_14770, base9_14777);
}
}
(void)f1589(Value(w_14890), Value(al_14891), u_14775, ctx_14749, base9_14777);
(void)({ const Value t25892 = edge5_14782; set(ctx_14749, NM(140), t25892, SITE(17083)); t25892; });
(void)({ const Value t25893 = ctx_14749; ({ const Value t25894[] = {q2_14889}; invoke(t25893, NM(145), SITE(17084), t25894, uint32_t(1)); }); });
return undefined;
}
// range 44011
Value f1656(Value l_15323, Value r_15324, double x_15325, double foot7_15326, Value tall_15327, double wa_15328, double n3_15329, Value lean5_15330, Value W8_15331, double steep2_15332) { Globals& G = *now_; if (missing(steep2_15332)) steep2_15332 = 0.0; 
(void)f1655(l_15323, r_15324, Value(x_15325), Value(foot7_15326), tall_15327, wa_15328, add(({ const Value t27197[] = {Value(1.5), Value(2.6)}; call(r_15324, undefined, t27197, uint32_t(2)); }), Value(steep2_15332)), lean5_15330, undefined);
{ double i_15333 = 0.0;
for (; (i_15333 < n3_15329); (i_15333 = (i_15333 + 1.0))) {
{
double d_15334 = (less(call(r_15324, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_15335 = ({ Value t27200 = ({ const Value t27199[] = {Value(0.25), Value(0.82)}; call(r_15324, undefined, t27199, uint32_t(2)); }); (num(t27200) * (1.0 - (0.1 * i_15333))); }); double off3_15336 = (wa_15328 * num(({ const Value t27201[] = {Value(0.45), Value(1.25)}; call(r_15324, undefined, t27201, uint32_t(2)); })));
(void)({ Value t27207 = ({ const Value t27202[] = {Value((x_15325 + (d_15334 * off3_15336))), Value((num(W8_15331) * 0.14)), Value((num(W8_15331) * 0.86))}; call(G.clamp_25, undefined, t27202, uint32_t(3)); }); double t27208 = ((num(tall_15327) * k_15335) * (1.0 - ((0.35 * off3_15336) / wa_15328))); double t27209 = (wa_15328 * num(({ const Value t27203[] = {Value(0.32), Value(0.62)}; call(r_15324, undefined, t27203, uint32_t(2)); }))); Value t27210 = ({ const Value t27204[] = {Value(1.3), Value(2.4)}; call(r_15324, undefined, t27204, uint32_t(2)); }); double t27211 = (num(lean5_15330) * num(({ const Value t27205[] = {Value(0.6), Value(1.3)}; call(r_15324, undefined, t27205, uint32_t(2)); }))); f1655(l_15323, r_15324, t27207, Value(foot7_15326), Value(t27208), t27209, t27210, Value(t27211), ({ const Value t27206[] = {Value((-0.04)), Value(0.12)}; call(r_15324, undefined, t27206, uint32_t(2)); })); });
}
} }
return undefined;
}
// put5 45366
Value f1682(Value r_15845, Value kind3_15846, double id_15847, double seed2_15848, Value z_15849, double m3_15850, Value X_15851, Value ww_15852, Value hh_15853, Value alt_15854, double come_15855, Value op_15856, Value p_15857, Value plane2_15858, Value t1_15859, Value f3_15780, Value yh_15779, Value dz_15781, Value box10_15776, double soon2_15799, Value right_15777, Value here3_15785, double clear2_15792, Value L2_15775, Value H6_15788, Value K_15773, Value cx_15790, Value stay_15794, Value rain2_15793, Value carX_15787, Box* SPOT2_15808, Box* drawn_15803, Value time_15784, Value c2_15774) { Globals& G = *now_; 
Value W8_15860 = undefined; Value T4_15861 = undefined; Value y02_15862 = undefined; Value grow3_15863 = Value(1.0);
if (truthy(plane2_15858)) {
{
(void)(W8_15860 = plane2_15858);
(void)(T4_15861 = Value(((num(t1_15859) - num(element(get(r_15845, NM(104), SITE(18399)), 0.0))) * num(f3_15780))));
(void)(y02_15862 = Value((num(yh_15779) - (num(element(get(r_15845, NM(104), SITE(18400)), 0.0)) * num(f3_15780)))));
}
} else {
{
(void)(grow3_15863 = (truthy(get(r_15845, NM(1174), SITE(18401))) ? Value(1.0) : ({ const Value t28223[] = {Value(0.62), Value(1.0), Value(come_15855)}; call(G.mix_26, undefined, t28223, uint32_t(3)); })));
(void)(W8_15860 = Value((num(ww_15852) * m3_15850)));
(void)(T4_15861 = Value((num(W8_15860) * num(hh_15853))));
(void)(y02_15862 = Value((num(yh_15779) - ({ double t28224 = (num(alt_15854) * num(f3_15780)); (t28224 / num(add(z_15849, dz_15781))); }))));
}
}
double W1_15864 = ({ Value t28225 = W8_15860; (num(t28225) * num(grow3_15863)); }); double T1_15865 = ({ Value t28226 = T4_15861; (num(t28226) * num(grow3_15863)); }); double x02_15866 = (num(X_15851) - (W1_15864 / 2.0)); Value x12_15867 = add(X_15851, Value((W1_15864 / 2.0)));
if ((less(x12_15867, Value((num(get(box10_15776, NM(0), SITE(18402))) - soon2_15799)), 0) || less(Value(x02_15866), add(right_15777, Value(soon2_15799)), 1))) {
return undefined;
}
if ((less(Value((num(y02_15862) - T1_15865)), yh_15779, 1) || ({ Value t28227 = y02_15862; less(t28227, Value((num(get(box10_15776, NM(33), SITE(18403))) - 4.0)), 0); }))) {
return undefined;
}
bool great2_15868 = (equal(kind3_15846, TX(1574)) || equal(kind3_15846, TX(1580))); Value res_15869 = ({ const Value t28228 = get(r_15845, NM(1182), SITE(18404)); truthy(t28228) ? t28228 : Value((equal(element(G.KIN2_1271, kind3_15846), TX(1587)) ? 1.7 : (truthy(plane2_15858) ? 0.95 : 1.25))); }); Value cw_15870 = ({ const Value t28229[] = {Value((num(W8_15860) * num(res_15869))), Value((equal(kind3_15846, TX(1588)) ? 1024.0 : (truthy(plane2_15858) ? 576.0 : 512.0)))}; call(G.side2_1273, undefined, t28229, uint32_t(2)); }); Value ch2_15871 = ({ const Value t28230[] = {Value(({ double t28231 = (num(T4_15861) * num(res_15869)); (t28231 * (num(cw_15870) / Jmax(1.0, (num(W8_15860) * num(res_15869))))); })), Value(384.0)}; call(G.side2_1273, undefined, t28230, uint32_t(2)); }); double seen2_15872 = ({ double t28233 = Jmax(0.02, (Jmin(num(x12_15867), num(right_15777)) - Jmax(x02_15866, num(get(box10_15776, NM(0), SITE(18405)))))); (t28233 * Jmin(T1_15865, ({ Value t28232 = y02_15862; (num(t28232) - num(get(box10_15776, NM(33), SITE(18406)))); }))); });
Value tm_15873 = ({ const Value t28234[] = {Value(({ double t28235 = ((num(y02_15862) - (T1_15865 * 0.5)) - num(yh_15779)); (t28235 / (-num(f3_15780))); })), Value(0.02), Value(0.9)}; call(G.clamp_25, undefined, t28234, uint32_t(3)); }); double far6_15874 = (1.0 - std::exp(({ double t28237 = (-num(z_15849)); (t28237 / Jmax(3000.0, (num(({ const Value t28236 = get(here3_15785, NM(169), SITE(18407)); truthy(t28236) ? t28236 : Value(40000.0); })) * 1.9))); })));
double al_15875 = ({ double t28243 = ({ double t28240 = ((num(op_15856) * num((truthy(({ const Value t28239 = plane2_15858; truthy(t28239) ? t28239 : get(r_15845, NM(1174), SITE(18408)); })) ? Value(come_15855) : ({ const Value t28238[] = {Value(come_15855), Value(0.0), Value(0.55)}; call(G.ease_28, undefined, t28238, uint32_t(3)); })))) * clear2_15792); (t28240 * (1.0 - ((great2_15868 ? 0.12 : (equal(kind3_15846, TX(1586)) ? 0.0 : (equal(element(G.KIN2_1271, kind3_15846), TX(1589)) ? 0.1 : (equal(element(G.KIN2_1271, kind3_15846), TX(1587)) ? 0.24 : 0.45)))) * far6_15874))); }); (t28243 * (equal(kind3_15846, TX(1586)) ? 1.0 : (truthy(({ const Value t28242 = get(r_15845, NM(1174), SITE(18411)); !truthy(t28242) ? t28242 : Value(less(get(L2_15775, NM(300), SITE(18412)), Value(0.0), 1)); })) ? (1.0 - ({ double t28241 = (0.45 * num(get(L2_15775, NM(300), SITE(18409)))); (t28241 * (1.0 - num(get(L2_15775, NM(299), SITE(18410))))); })) : 1.0))); });
Value q2_15876 = ({ const Value t28244 = H6_15788; ({ const Value t28245[] = {Value(id_15847), kind3_15846, cw_15870, ch2_15871, Value(seed2_15848), p_15857, Value(((seen2_15872 > 0.0) ? seen2_15872 : 0.01)), made(SHAPE(315), {L2_15775, K_15773, Value(al_15875), ({ const Value t28246[] = {Value(((num(X_15851) - num(cx_15790)) / num(f3_15780))), Value((-(truthy(stay_15794) ? 3.0 : 1.2))), Value((truthy(stay_15794) ? 3.0 : 1.2))}; call(G.clamp_25, undefined, t28246, uint32_t(3)); }), tm_15873, get(r_15845, NM(1174), SITE(18413)), (truthy(get(r_15845, NM(1174), SITE(18414))) ? Value(0.0) : ({ const Value t28247[] = {Value(({ double t28249 = (0.9 * num(({ const Value t28248[] = {rain2_15793, Value(0.04), Value(0.4)}; call(G.ease_28, undefined, t28248, uint32_t(3)); }))); (t28249 + (equal(kind3_15846, TX(1574)) ? 0.1 : 0.0)); }))}; call(G.clamp_25, undefined, t28247, uint32_t(1)); })), ({ const Value t28250[] = {Value(({ double t28251 = ((great2_15868 ? 0.42 : (equal(element(G.KIN2_1271, kind3_15846), TX(1589)) ? 0.34 : (equal(element(G.KIN2_1271, kind3_15846), TX(1587)) ? 0.46 : 0.62))) * far6_15874); (t28251 * (truthy(get(r_15845, NM(1174), SITE(18415))) ? 0.7 : 1.0)); }))}; call(G.clamp_25, undefined, t28250, uint32_t(1)); })})}; invoke(t28244, NM(159), SITE(18416), t28245, uint32_t(8)); }); });
if (((!truthy(q2_15876) || less(x12_15867, get(box10_15776, NM(0), SITE(18417)), 0)) || less(Value(x02_15866), right_15777, 1))) {
return undefined;
}
if ((al_15875 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t28255 = ({ Value t28253; t28253 = ({ const Value t28254 = stay_15794; if (t28254.none()) goto L28252; get(t28254, NM(73), SITE(18418)); }); L28252: t28253; }); !truthy(t28255) ? t28255 : Value(!truthy(plane2_15858)); }))) {
{
(void)({ const Value t28256 = get(stay_15794, NM(73), SITE(18419)); ({ const Value t28257[] = {made(SHAPE(316), {Value(id_15847), q2_15876, Value(((num(X_15851) - num(carX_15787)) / num(f3_15780))), add(z_15849, dz_15781), alt_15854, Value((num(ww_15852) * num(grow3_15863))), Value(({ double t28258 = (num(ww_15852) * num(hh_15853)); (t28258 * num(grow3_15863)); })), Value(al_15875), get(SPOT2_15808->v, NM(584), SITE(18420)), get(SPOT2_15808->v, NM(151), SITE(18421)), Value(equal(kind3_15846, TX(1574)))})}; invoke(t28256, NM(5), SITE(18422), t28257, uint32_t(1)); }); });
(void)({ const Value t28259 = get(H6_15788, NM(1106), SITE(18423)); ({ const Value t28260[] = {listed({q2_15876, Value(x02_15866), Value((num(y02_15862) - T1_15865)), Value(W1_15864), Value(T1_15865), Value(al_15875)})}; invoke(t28259, NM(5), SITE(18424), t28260, uint32_t(1)); }); });
if (great2_15868) {
(void)({ const Value t28261 = get(H6_15788, NM(1172), SITE(18425)); ({ const Value t28262[] = {listed({kind3_15846, Value(x02_15866), Value(W1_15864), Value(al_15875)})}; invoke(t28261, NM(5), SITE(18426), t28262, uint32_t(1)); }); });
}
(drawn_15803->v = Value((num(drawn_15803->v) + 1.0)));
return undefined;
}
}
Value on13_15877 = ({ const Value t28263[] = {Value(((num(time_15784) - num(get(q2_15876, NM(1185), SITE(18427)))) / 1.4))}; call(G.clamp_25, undefined, t28263, uint32_t(1)); });
if (truthy(({ const Value t28264 = get(q2_15876, NM(1186), SITE(18428)); !truthy(t28264) ? t28264 : Value(less(on13_15877, Value(1.0), 3)); }))) {
{
(void)({ const Value t28265 = H6_15788; ({ const Value t28266[] = {get(q2_15876, NM(1186), SITE(18429))}; invoke(t28265, NM(450), SITE(18430), t28266, uint32_t(1)); }); });
(void)({ const Value t28267 = null; set(q2_15876, NM(1186), t28267, SITE(18431)); t28267; });
}
}
if (truthy(({ Value t28269; t28269 = ({ const Value t28270 = get(q2_15876, NM(1186), SITE(18432)); if (t28270.none()) goto L28268; get(t28270, NM(653), SITE(18433)); }); L28268: t28269; }))) {
{
(void)({ const double t28272 = (al_15875 * (1.0 - num(({ const Value t28271[] = {on13_15877, Value(0.45), Value(1.0)}; call(G.ease_28, undefined, t28271, uint32_t(3)); })))); set(c2_15774, NM(163), Value(t28272), SITE(18434)); t28272; });
double t_15880 = f1683(get(q2_15876, NM(1186), SITE(18435)), plane2_15858, r_15845, f3_15780, T1_15865);
(void)({ const Value t28273 = c2_15774; ({ const Value t28274[] = {get(get(q2_15876, NM(1186), SITE(18436)), NM(653), SITE(18437)), Value(x02_15866), Value((num(y02_15862) - t_15880)), Value(W1_15864), Value(t_15880)}; invoke(t28273, NM(164), SITE(18438), t28274, uint32_t(5)); }); });
}
}
(void)({ const double t28276 = (al_15875 * num(({ const Value t28275[] = {on13_15877, Value(0.0), Value((truthy(get(q2_15876, NM(1186), SITE(18439))) ? 0.55 : 1.0))}; call(G.ease_28, undefined, t28275, uint32_t(3)); }))); set(c2_15774, NM(163), Value(t28276), SITE(18440)); t28276; });
{
double t_15881 = f1683(q2_15876, plane2_15858, r_15845, f3_15780, T1_15865);
(void)({ const Value t28277 = c2_15774; ({ const Value t28278[] = {get(q2_15876, NM(653), SITE(18441)), Value(x02_15866), Value((num(y02_15862) - t_15881)), Value(W1_15864), Value(t_15881)}; invoke(t28277, NM(164), SITE(18442), t28278, uint32_t(5)); }); });
}
(drawn_15803->v = Value((num(drawn_15803->v) + 1.0)));
if (!equal(element(G.KIN2_1271, kind3_15846), TX(1590))) {
(void)({ const Value t28279 = get(H6_15788, NM(1106), SITE(18443)); ({ const Value t28280[] = {listed({q2_15876, Value(x02_15866), Value(({ Value t28281 = y02_15862; (num(t28281) - f1683(q2_15876, plane2_15858, r_15845, f3_15780, T1_15865)); })), Value(W1_15864), Value(f1683(q2_15876, plane2_15858, r_15845, f3_15780, T1_15865)), Value(al_15875)})}; invoke(t28279, NM(5), SITE(18444), t28280, uint32_t(1)); }); });
}
if (great2_15868) {
(void)({ const Value t28282 = get(H6_15788, NM(1172), SITE(18445)); ({ const Value t28283[] = {listed({kind3_15846, Value(x02_15866), Value(W1_15864), Value(al_15875)})}; invoke(t28282, NM(5), SITE(18446), t28283, uint32_t(1)); }); });
}
if (equal(kind3_15846, TX(1574))) {
(void)f1689(K_15773, H6_15788, q2_15876, Jmod(id_15847, 100000.0), x02_15866, (num(y02_15862) - T1_15865), W1_15864, T1_15865, al_15875);
}
return undefined;
}
// function 45447
Value w1687(const Call& c) { (void)c;   const Value z_15887 = c.fn->held_()[0]; const Value f3_15780 = c.fn->held_()[1]; const Value dz_15781 = c.fn->held_()[2]; const Value r_15882 = c.fn->held_()[3]; const double id_15906 = num(c.fn->held_()[4]); const double seed2_15907 = num(c.fn->held_()[5]); const Value stay_15794 = c.fn->held_()[6]; const Value X_15904 = c.fn->held_()[7]; const double m3_15888 = num(c.fn->held_()[8]); const Value carX_15787 = c.fn->held_()[9]; const double at14_15901 = num(c.fn->held_()[10]); const double dr_15892 = num(c.fn->held_()[11]); const Value s2_15782 = c.fn->held_()[12]; const double come_15905 = num(c.fn->held_()[13]); const Value yh_15779 = c.fn->held_()[14]; const Value box10_15776 = c.fn->held_()[15]; const double soon2_15799 = num(c.fn->held_()[16]); const Value right_15777 = c.fn->held_()[17]; const Value here3_15785 = c.fn->held_()[18]; const double clear2_15792 = num(c.fn->held_()[19]); const Value L2_15775 = c.fn->held_()[20]; const Value H6_15788 = c.fn->held_()[21]; const Value K_15773 = c.fn->held_()[22]; const Value cx_15790 = c.fn->held_()[23]; const Value rain2_15793 = c.fn->held_()[24]; Box* SPOT2_15808 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn_15803 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_15784 = c.fn->held_()[27]; const Value c2_15774 = c.fn->held_()[28];  Value q2_15926 = c[0]; Value n3_15927 = c[1]; 
if (less(element(q2_15926, 2.0), Value(0.0), 2)) {
(void)f1685(q2_15926, n3_15927, z_15887, f3_15780, dz_15781, r_15882, id_15906, seed2_15907, stay_15794, X_15904, m3_15888, carX_15787, at14_15901, dr_15892, s2_15782, come_15905, yh_15779, box10_15776, soon2_15799, right_15777, here3_15785, clear2_15792, L2_15775, H6_15788, K_15773, cx_15790, rain2_15793, SPOT2_15808, drawn_15803, time_15784, c2_15774);
}
return undefined;
}
// heap5 49547
double f1769(Value X_16515, Value sd_16312) { Globals& G = *now_; 
return ({ double t29493 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t29491[] = {sd_16312, Value(1080.0), Value((num(X_16515) / 4.3))}; call(G.noise_30, undefined, t29491, uint32_t(3)); }))))); (t29493 + (0.16 * Jmax(0.0, num(({ const Value t29492[] = {sd_16312, Value(1081.0), Value((num(X_16515) / 1.3))}; call(G.noise_30, undefined, t29492, uint32_t(3)); }))))); });
}
// Y 49602
Value f1775(Value u_16601, Value y_16595, Value y2_16597) { Globals& G = *now_; 
return ({ const Value t29621[] = {y_16595, y2_16597, u_16601}; call(G.mix_26, undefined, t29621, uint32_t(3)); });
}
// headland 52945
Value f1961(double n3_18292, Value z_18293, double dx_18294, double i0_18295, double N8_18296, Value x02_18297, Box* B12_17871, Box* Y_17870, Value RIM3_17874, Box* RG_17728, Box* ra_17766, Box* rb_17767, Value world_17716, Box* c2_17714, Box* SP_17813, Box* airy2_17809, Box* time_17729, Box* L2_17771, Box* f3_17735, Box* dz_17727, Box* tone3_17811, Box* rock3_17805, Value J4_17872, Box* ground4_17804, Value st4_17717, Box* here3_17742) { 
double m3_18298 = (num(f3_17735->v) / num(add(z_18293, dz_17727->v))); Value r_18299 = f2174(z_18293, rock3_17805->v, ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742);
double a2_18300 = (-1.0);
{ double i_18320 = 0.0;
for (; (i_18320 <= N8_18296); (i_18320 = (i_18320 + 1.0))) {
{
bool on13_18321 = (((i_18320 < N8_18296) && (({ Value t33544 = element(B12_17871->v, i_18320); (num(t33544) - num(element(Y_17870->v, i_18320))); }) > 3.0)) && !truthy(element(J4_17872, i_18320)));
if ((on13_18321 && (a2_18300 < 0.0))) {
(void)(a2_18300 = i_18320);
}
if ((!on13_18321 && (a2_18300 >= 0.0))) {
{
(void)({ double t33545 = a2_18300; f1962(t33545, (i_18320 - 1.0), m3_18298, B12_17871, Y_17870, RIM3_17874, RG_17728, ra_17766, rb_17767, world_17716, n3_18292, i0_18295, c2_17714, x02_18297, SP_17813, r_18299, z_18293, airy2_17809, time_17729, L2_17771, st4_17717, here3_17742); });
(void)(a2_18300 = (-1.0));
}
}
}
} }
return undefined;
}
// trees2 53237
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
// curb2 55422
Value f2141(Value rested_17907, Box* X02_17846, Box* X12_17847, Box* near13_17854, Box* f3_17735, Box* dz_17727, Box* smear_17812, Box* PX_17750, Box* PY_17751, Value world_17716, Box* L2_17771, Box* line8_17807, Box* c2_17714, Value box10_17715, Box* glare_17786, Box* land_17732, Box* white2_17765, Box* here3_17742, Box* bare6_17762, Box* autumn2_17761, Box* sunEl_17754, Box* doy_17760, Box* rests_17718, Box* airy2_17809, Box* tone3_17811, Box* SOFT7_17774, Box* herd_17917, Box* time_17729, Box* dust2_17918, Box* veh_17959, Box* turn4_17731, Box* blinkOn_17919, Box* folk3_17913, Box* looks_17912, Box* RG_17728, Box* v_17724, Box* s2_17737, Box* frost_17801, Box* LEAFS2_17796, Box* stroll2_17914, Box* carX_17745, Box* yh_17747, Box* H0_17744, Box* keep4_17822, Box* big3_17815, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Box* right_17749, Value st4_17717, Box* vel_17723, Box* k_17734, Box* bot_17748, Box* pale2_17806, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* ride4_17957, Box* lives_17909, Box* animal_17915, Box* headlamp_17961, Box* clearOf_17861, Box* kit__17818, Box* WX_17772, Box* note2_17816, Box* gone__17730, Box* snowy7_17800, Box* mo_17721, Box* need3_17779, Box* facing_17758, Box* w_17719) { Globals& G = *now_; 
for (Walk t37244(({ double t37245 = (num(X02_17846->v) - 20.0); f2029(Value(t37245), add(X12_17847->v, Value(20.0)), Value(1.0), land_17732, L2_17771, white2_17765, here3_17742, bare6_17762, autumn2_17761, sunEl_17754, doy_17760); })); t37244.next();) { Value q2_19555 = t37244.now();
if (truthy(({ const bool t37247 = ({ Value t37246 = get(q2_19555, NM(833), SITE(23814)); equal(t37246, get(G.BAY_832, NM(1442), SITE(23815))); }); !t37247 ? Value(t37247) : f2248(get(q2_19555, NM(64), SITE(23816)), near13_17854); }))) {
(void)f2034(({ Obj* t37248 = object(2); copyInto(t37248, q2_19555); t37248->put(NM(88), Value(({ Value t37249 = f2198(get(q2_19555, NM(64), SITE(23817)), world_17716); (num(t37249) - num(get(G.BAY_832, NM(1442), SITE(23818)))); }))); Value{t37248}; }), rests_17718, f3_17735, dz_17727, PX_17750, PY_17751, world_17716, land_17732, line8_17807, airy2_17809, tone3_17811, L2_17771, c2_17714, SOFT7_17774, herd_17917, time_17729, here3_17742, dust2_17918, veh_17959, turn4_17731, white2_17765, blinkOn_17919, folk3_17913, looks_17912, RG_17728, v_17724, s2_17737, frost_17801, LEAFS2_17796, stroll2_17914, st4_17717, keep4_17822, big3_17815, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, lives_17909, animal_17915, headlamp_17961, near13_17854, clearOf_17861, kit__17818, WX_17772, note2_17816, gone__17730, snowy7_17800, carX_17745, mo_17721, need3_17779, facing_17758, w_17719);
}
}
for (Walk t37250(near13_17854->v); t37250.next();) { Value t_19556 = t37250.now();
if ((equal(get(t_19556, NM(9), SITE(23819)), TX(40)) && !truthy(get(t_19556, NM(74), SITE(23820))))) {
{ Box* X_19557 = box(Value((std::ceil((({ Value t37253 = ({ const Value t37252[] = {t_19556, near13_17854->v, Value(20.0)}; call(G.begins_214, undefined, t37252, uint32_t(3)); }); Jmax(num(t37253), (num(X02_17846->v) - 14.0)); }) / 70.0)) * 70.0)));
for (bool t37251 = false;; t37251 = true) { if (t37251) { X_19557 = box(X_19557->v); (void)(X_19557->v = add(X_19557->v, Value(70.0)));
 } if (!({ Value t37255 = X_19557->v; less(t37255, Value(({ double t37254 = (num(get(t_19556, NM(65), SITE(23821))) - 20.0); Jmin(t37254, num(add(X12_17847->v, Value(14.0)))); })), 0); })) break;
{
if (truthy(({ const Value t37256 = near13_17854->v; ({ const Value t37257[] = {Value(function(w2142, "", 1, {Value(reinterpret_cast<uint64_t>(X_19557), 0)}, 2))}; invoke(t37256, NM(8), SITE(23822), t37257, uint32_t(1)); }); }))) {
continue;
}
double z_19558 = (num(f2198(X_19557->v, world_17716)) - 1.3); double m3_19559 = (num(f3_17735->v) / num(add(Value(z_19558), dz_17727->v))); double soft9_19560 = ((num(smear_17812->v) * m3_19559) * 0.35); double q2_19561 = (1.0 / (1.0 + (soft9_19560 / 14.0))); Value x_19562 = f2154(X_19557->v, Value(z_19558), carX_17745, s2_17737, f3_17735, dz_17727); double y_19563 = f2155(({ const Value t37258 = world_17716; ({ const Value t37259[] = {X_19557->v}; invoke(t37258, NM(344), SITE(23823), t37259, uint32_t(1)); }); }), Value(z_19558), yh_17747, H0_17744, f3_17735, dz_17727); double top2_19564 = (y_19563 - (8.0 * m3_19559)); Value on13_19565 = ({ const Value t37260[] = {L2_17771->v, ({ const Value t37261[] = {get(world_17716, NM(86), SITE(23824)), Value(1400.0), Value(Jround((num(X_19557->v) / 35.0)))}; call(G.hash_29, undefined, t37261, uint32_t(3)); })}; call(G.street_1506, undefined, t37260, uint32_t(2)); });
(void)({ Value t37265 = c2_17714->v; ({ const Value t37264 = ({ const Value t37262[] = {({ const Value t37263[] = {line8_17807->v, G.WHITE8_1543, Value(0.1)}; call(G.mixc_1468, undefined, t37263, uint32_t(3)); }), Value((0.85 * q2_19561))}; call(G.css_1467, undefined, t37262, uint32_t(2)); }); set(t37265, NM(140), t37264, SITE(23825)); t37264; }); });
(void)({ const double t37266 = (Jmax(1.5, (0.13 * m3_19559)) + (soft9_19560 * 0.3)); set(c2_17714->v, NM(144), Value(t37266), SITE(23826)); t37266; });
(void)({ const Value t37267 = c2_17714->v; invoke(t37267, NM(141), SITE(23827), nullptr, uint32_t(0)); });
(void)({ const Value t37268 = c2_17714->v; ({ const Value t37269[] = {x_19562, Value(y_19563)}; invoke(t37268, NM(148), SITE(23828), t37269, uint32_t(2)); }); });
(void)({ const Value t37270 = c2_17714->v; ({ const Value t37271[] = {x_19562, Value((top2_19564 + 1.0))}; invoke(t37270, NM(147), SITE(23829), t37271, uint32_t(2)); }); });
(void)({ const Value t37272 = c2_17714->v; invoke(t37272, NM(145), SITE(23830), nullptr, uint32_t(0)); });
if ((top2_19564 < (num(get(box10_17715, NM(33), SITE(23831))) - 4.0))) {
continue;
}
(void)({ Value t37278 = c2_17714->v; ({ const Value t37277 = ({ const Value t37273[] = {({ const Value t37274[] = {line8_17807->v, ({ const Value t37275[] = {G.WARM7_1542, G.WHITE8_1543, Value(0.35)}; call(G.mixc_1468, undefined, t37275, uint32_t(3)); }), on13_19565}; call(G.mixc_1468, undefined, t37274, uint32_t(3)); }), ({ const Value t37276[] = {Value(q2_19561), Value((0.45 + (0.55 * q2_19561))), on13_19565}; call(G.mix_26, undefined, t37276, uint32_t(3)); })}; call(G.css_1467, undefined, t37273, uint32_t(2)); }); set(t37278, NM(49), t37277, SITE(23832)); t37277; }); });
(void)({ const Value t37279 = c2_17714->v; ({ const Value t37280[] = {Value(((num(x_19562) - (0.7 * m3_19559)) - (soft9_19560 / 2.0))), Value(top2_19564), Value(((1.4 * m3_19559) + soft9_19560)), Value(2.8)}; invoke(t37279, NM(243), SITE(23833), t37280, uint32_t(4)); }); });
if (less(on13_19565, Value(0.01), 1)) {
(void)({ Value t37282 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); Value t37283 = G.WARM7_1542; f1913(t37282, x_19562, top2_19564, (7.0 * m3_19559), t37283, (({ double t37281 = (0.6 * num(on13_19565)); (t37281 * (0.12 + (0.88 * num(glare_17786->v)))); }) * q2_19561)); });
}
}
} }
}
}
return undefined;
}
// function 51947
Value w2169(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_19769 = c[0]; Value i_19770 = c[1]; 
return ({ const Value t37721[] = {q2_19769, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_19770), (truthy(WX_17772->v) ? ({ const Value t37722[] = {({ const Value t37723 = get(here3_17742->v, NM(826), SITE(24073)); truthy(t37723) ? t37723 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t37722, uint32_t(3)); }) : Value(0.0))}; call(G.mix_26, undefined, t37721, uint32_t(3)); });
}
// frost 51947
Value f2170(Value q2_19771, Value a2_19772, Box* snowy7_17800, Box* white2_17765) { Globals& G = *now_; if (missing(a2_19772)) a2_19772 = Value(1.0); 
return (truthy(snowy7_17800->v) ? ({ const Value t37724[] = {q2_19771, snowy7_17800->v, Value(((num(white2_17765->v) * 0.86) * num(a2_19772)))}; call(G.mixc_1468, undefined, t37724, uint32_t(3)); }) : q2_19771);
}
Value w2170(const Call& c) { (void)c; Box* snowy7_17800 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2170(c[0], c[1], snowy7_17800, white2_17765)); }
// dry6 51947
Value f2171(Value q2_19773, Value world_17716, Box* bare6_17762) { Globals& G = *now_; 
return (truthy(get(get(world_17716, NM(63), SITE(24074)), NM(827), SITE(24075))) ? q2_19773 : ({ const Value t37725[] = {q2_19773, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_17762->v) * 0.3))}; call(G.mixc_1468, undefined, t37725, uint32_t(3)); }));
}
Value w2171(const Call& c) { (void)c; const Value world_17716 = c.fn->held_()[0]; Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2171(c[0], world_17716, bare6_17762)); }
// blocked 52448
bool f2205(Value X_19914, Box* tunnels_17856, Box* stations_17857) { 
for (Walk t37960(tunnels_17856->v); t37960.next();) { Value i_19915 = t37960.now();
if ((less(X_19914, Value((num(get(i_19915, NM(64), SITE(24213))) - 6.0)), 1) && less(X_19914, add(get(i_19915, NM(65), SITE(24214)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t37961(stations_17857->v); t37961.next();) { Value i_19916 = t37961.now();
if ((std::fabs((num(X_19914) - num(get(i_19916, NM(64), SITE(24215))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2205(const Call& c) { (void)c; Box* tunnels_17856 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_17857 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2205(c[0], tunnels_17856, stations_17857)); }
// function 55752
Value w2263(const Call& c) { (void)c;   const Value T5_20178 = c.fn->held_()[0]; const double y_20171 = num(c.fn->held_()[1]); const double up6_20180 = num(c.fn->held_()[2]);  Value a2_20202 = c[0]; 
return ({ const Value t38233 = listed({get(T5_20178, NM(611), SITE(24431)), get(T5_20178, NM(612), SITE(24432))}); ({ const Value t38234[] = {Value(function(w2264, "", 1, {Value(y_20171), Value(up6_20180), a2_20202}, 2))}; invoke(t38233, NM(41), SITE(24433), t38234, uint32_t(1)); }); });
}
// path4 59225
Value f2345(double up6_20719, Box* pen__20715, Value N8_20684, Value i0_20683, Value dx_20686, Value c2_20691, Value x02_20685, Value SP_20687, Value Y_20688, double m3_20713, Value K_20680) { 
(void)(pen__20715->v = Value(false));
{ double i_20720 = 0.0;
for (; less(Value(i_20720), N8_20684, 0); (i_20720 = (i_20720 + 1.0))) {
{
if (!f2343((num(add(i0_20683, Value(i_20720))) * num(dx_20686)), K_20680)) {
{
(void)(pen__20715->v = Value(false));
continue;
}
}
(void)({ const Value t39367 = c2_20691; const Value t39368 = element(t39367, (truthy(pen__20715->v) ? TX(89) : TX(90))); ({ const Value t39369[] = {add(x02_20685, Value((i_20720 * num(SP_20687)))), Value((num(element(Y_20688, i_20720)) - (up6_20719 * m3_20713)))}; call(t39368, t39367, t39369, uint32_t(2)); }); });
(void)(pen__20715->v = Value(true));
}
} }
return undefined;
}
// function 60817
Value w2396(const Call& c) { (void)c;   const Value d_21128 = c.fn->held_()[0];  Value i_21132 = c[0]; 
return Value(less(element(d_21128, i_21132), Value(0.03), 1));
}
// dim10 60902
Value f2406(Value q2_21214, Value css11_21202, Value mixc14_21203, Value K_21196, Value o_21200, Value L2_21204) { 
return ({ const Value t40306[] = {({ const Value t40307[] = {({ const Value t40308 = K_21196; ({ const Value t40309[] = {get(o_21200, NM(88), SITE(25799)), ({ const Value t40310 = L2_21204; ({ const Value t40311[] = {q2_21214}; invoke(t40310, NM(237), SITE(25800), t40311, uint32_t(1)); }); })}; invoke(t40308, NM(256), SITE(25801), t40309, uint32_t(2)); }); }), get(L2_21204, NM(63), SITE(25802)), Value((0.5 * (1.0 - num(get(L2_21204, NM(231), SITE(25803))))))}; call(mixc14_21203, undefined, t40307, uint32_t(3)); })}; call(css11_21202, undefined, t40306, uint32_t(1)); });
}
// great 61088
Value f2418(Value K_21280, Value zr_21281) { Globals& G = *now_; 
if (truthy(get(K_21280, NM(1512), SITE(25848)))) {
return undefined;
}
for (Walk t40427(get(K_21280, NM(183), SITE(25849))); t40427.next();) { Value t_21282 = t40427.now();
if ((equal(get(t_21282, NM(9), SITE(25850)), TX(40)) && !truthy(get(t_21282, NM(74), SITE(25851))))) {
for (Walk t40428(({ const Value t40429[] = {K_21280, t_21282}; call(G.greats_1821, undefined, t40429, uint32_t(2)); })); t40428.next();) { Value q2_21283 = t40428.now();
{
if ((equal(zr_21281, Value(480.0)) ? less(get(q2_21283, NM(88), SITE(25852)), Value(260.0), 0) : less(get(q2_21283, NM(88), SITE(25853)), Value(260.0), 3))) {
continue;
}
double m3_21284 = ({ Value t40431 = get(K_21280, NM(166), SITE(25854)); (num(t40431) / num(({ Value t40430 = get(q2_21283, NM(88), SITE(25855)); add(t40430, get(K_21280, NM(257), SITE(25856))); }))); }); Value X_21285 = ({ const Value t40432 = K_21280; ({ const Value t40433[] = {get(q2_21283, NM(64), SITE(25857)), get(q2_21283, NM(88), SITE(25858))}; invoke(t40432, NM(268), SITE(25859), t40433, uint32_t(2)); }); }); double wide4_21286 = (num(add(({ Value t40434 = G.HALF2_1819; element(t40434, get(q2_21283, NM(149), SITE(25860))); }), Value(20.0))) * m3_21284);
if ((less(X_21285, Value((num(get(get(K_21280, NM(212), SITE(25861)), NM(0), SITE(25862))) - wide4_21286)), 0) || less(X_21285, add(get(K_21280, NM(272), SITE(25863)), Value(wide4_21286)), 1))) {
continue;
}
(void)({ const Value t40435 = get(get(get(K_21280, NM(101), SITE(25864)), NM(63), SITE(25865)), NM(1344), SITE(25866)); const Value t40436 = element(t40435, get(q2_21283, NM(149), SITE(25867))); ({ const Value t40437[] = {K_21280, q2_21283, made(SHAPE(31), {X_21285, add(({ const Value t40438 = K_21280; ({ const Value t40439[] = {({ const Value t40440 = get(K_21280, NM(63), SITE(25868)); ({ const Value t40441[] = {get(q2_21283, NM(64), SITE(25869)), get(q2_21283, NM(88), SITE(25870))}; invoke(t40440, NM(6), SITE(25871), t40441, uint32_t(2)); }); }), get(q2_21283, NM(88), SITE(25872))}; invoke(t40438, NM(269), SITE(25873), t40439, uint32_t(2)); }); }), Value(1.0)), Value(m3_21284), ({ const Value t40442[] = {K_21280, get(q2_21283, NM(88), SITE(25874))}; call(G.near23_1663, undefined, t40442, uint32_t(2)); }), ({ const Value t40443 = K_21280; ({ const Value t40444[] = {({ const Value t40445 = K_21280; ({ const Value t40446[] = {get(K_21280, NM(204), SITE(25875)), get(get(K_21280, NM(154), SITE(25876)), NM(246), SITE(25877)), ({ const Value t40447 = K_21280; ({ const Value t40448[] = {get(q2_21283, NM(88), SITE(25878))}; invoke(t40447, NM(264), SITE(25879), t40448, uint32_t(1)); }); })}; invoke(t40445, NM(199), SITE(25880), t40446, uint32_t(3)); }); }), Value(0.7)}; invoke(t40443, NM(198), SITE(25881), t40444, uint32_t(2)); }); }), Value(function(w2419, "r", 1, {q2_21283}, 2))})}; call(t40436, t40435, t40437, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// counter2 68265
Value f2547(double a2_22092, double w_22093, double b_22094, double h4_22095, Value P14_22073, Value K_22072, Value r_22074, Value lit6_22078, bool all6_22082) { Globals& G = *now_; if (missing(b_22094)) b_22094 = 0.9; if (missing(h4_22095)) h4_22095 = 1.3; 
(void)({ const Value t42374 = P14_22073; ({ const Value t42375[] = {Value(a2_22092), Value(b_22094), Value(w_22093), Value(h4_22095), ({ const Value t42376 = K_22072; ({ const Value t42377[] = {({ const Value t42378 = K_22072; ({ const Value t42379[] = {({ const Value t42380 = get(K_22072, NM(154), SITE(27031)); ({ const Value t42381[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t42380, NM(237), SITE(27032), t42381, uint32_t(1)); }); }), G.WARM9_1987, Value(((less(({ const Value t42382[] = {Value(9.0)}; call(r_22074, undefined, t42382, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit6_22078)))}; invoke(t42378, NM(199), SITE(27033), t42379, uint32_t(3)); }); })}; invoke(t42376, NM(198), SITE(27034), t42377, uint32_t(1)); }); })}; invoke(t42374, NM(212), SITE(27035), t42375, uint32_t(5)); }); });
if (all6_22082) {
(void)({ const Value t42383 = P14_22073; ({ const Value t42384[] = {listed({listed({listed({Value((a2_22092 + (w_22093 / 3.0))), Value(b_22094)}), listed({Value((a2_22092 + (w_22093 / 3.0))), Value((b_22094 + h4_22095))})}), listed({listed({Value((a2_22092 + (w_22093 * 0.66))), Value(b_22094)}), listed({Value((a2_22092 + (w_22093 * 0.66))), Value((b_22094 + h4_22095))})})}), ({ const Value t42385 = K_22072; ({ const Value t42386[] = {G.BLACK9_1988, Value(0.45)}; invoke(t42385, NM(198), SITE(27036), t42386, uint32_t(2)); }); }), Value(0.7)}; invoke(t42383, NM(213), SITE(27037), t42384, uint32_t(3)); }); });
}
return undefined;
}
// Y 68310
Value w2552(const Call& c) { (void)c;   const Value P14_22073 = c.fn->held_()[0]; const double H6_22102 = num(c.fn->held_()[1]);  Value b_22108 = c[0]; 
return ({ const Value t42392 = P14_22073; ({ const Value t42393[] = {add(add(b_22108, Value(H6_22102)), Value(0.4))}; invoke(t42392, NM(207), SITE(27040), t42393, uint32_t(1)); }); });
}
// function 68892
Value w2595(const Call& c) { (void)c;   const double X_22534 = num(c.fn->held_()[0]);  Value q2_22545 = c[0]; 
return Value(((equal(get(q2_22545, NM(9), SITE(27584)), TX(40)) && less(Value(X_22534), add(get(q2_22545, NM(64), SITE(27585)), Value(70.0)), 1)) && (X_22534 < (num(get(q2_22545, NM(65), SITE(27586))) - 90.0))));
}
// function 76825
Value w2799(const Call& c) { (void)c;   const double G15_24231 = num(c.fn->held_()[0]);  Value y_24257 = c[0]; 
return listed({listed({Value(0.25), y_24257}), listed({Value((G15_24231 - 0.25)), y_24257})});
}
// cane 80549
Value f2866(Value K_24928, Value n3_24929, Value z_24930, Value i0_24931, Value N8_24932, Value x02_24933, Value dx_24934, Value SP_24935, Value Y_24936) { Globals& G = *now_; 
const Value t48171 = K_24928; needObject(t48171); Value c2_24937 = get(t48171, NM(110), SITE(30446)); Value css11_24938 = get(t48171, NM(198), SITE(30447)); Value mixc14_24939 = get(t48171, NM(199), SITE(30448)); Value L2_24940 = get(t48171, NM(154), SITE(30449)); Value world_24941 = get(t48171, NM(101), SITE(30450)); Value tone3_24942 = get(t48171, NM(256), SITE(30451)); Value f3_24943 = get(t48171, NM(166), SITE(30452)); Value dz_24944 = get(t48171, NM(257), SITE(30453)); double m3_24945 = (num(f3_24943) / num(add(z_24930, dz_24944))); Value F6_24946 = element(G.CANE_2411, z_24930); Value sd_24947 = get(world_24941, NM(86), SITE(30454)); Value ripe_24948 = ({ const Value t48172[] = {K_24928}; call(G.season2_2383, undefined, t48172, uint32_t(1)); }); double wind_24949 = (std::sin((num(get(K_24928, NM(105), SITE(30455))) * 0.8)) * 0.12);

Value green4_24952 = ({ const Value t48173[] = {z_24930, ({ const Value t48174 = L2_24940; ({ const Value t48175[] = {({ const Value t48176[] = {listed({Value(109.0), Value(130.0), Value(79.0)}), listed({Value(145.0), Value(145.0), Value(93.0)}), Value((num(ripe_24948) * 0.4))}; call(mixc14_24939, undefined, t48176, uint32_t(3)); })}; invoke(t48174, NM(237), SITE(30456), t48175, uint32_t(1)); }); })}; call(tone3_24942, undefined, t48173, uint32_t(2)); }); Value soil_24953 = ({ const Value t48177[] = {z_24930, ({ const Value t48178 = L2_24940; ({ const Value t48179[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t48178, NM(237), SITE(30457), t48179, uint32_t(1)); }); })}; call(tone3_24942, undefined, t48177, uint32_t(2)); }); Value run9_24954 = Value(array());
Box* l_24955 = box(Value(array())); Box* what_24956 = box(Value(0.0));

{ double i_24961 = 0.0;
for (; less(Value(i_24961), N8_24932, 0); (i_24961 = (i_24961 + 1.0))) {
{
double X_24962 = (num(add(i0_24931, Value(i_24961))) * num(dx_24934)); double u_24963 = ({ double t48181 = (X_24962 / num(F6_24946)); (t48181 - std::floor((X_24962 / num(F6_24946)))); }); Value on13_24964 = ({ const Value t48189 = ({ const bool t48186 = ((less(({ const Value t48182[] = {K_24928, Value(X_24962), TX(2046)}; call(G.share4_2409, undefined, t48182, uint32_t(3)); }), Value(0.55), 1) && (u_24963 > 0.05)) && (u_24963 < 0.95)); !t48186 ? Value(t48186) : ({ const bool t48185 = less(z_24930, Value(130.0), 1); t48185 ? Value(t48185) : ({ const Value t48183 = K_24928; ({ const Value t48184[] = {Value(X_24962), Value(26.0)}; invoke(t48183, NM(277), SITE(30458), t48184, uint32_t(2)); }); }); }); }); !truthy(t48189) ? t48189 : Value(less(({ const Value t48187 = get(K_24928, NM(63), SITE(30459)); ({ const Value t48188[] = {Value(X_24962), z_24930}; invoke(t48187, NM(278), SITE(30460), t48188, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_24965 = (truthy(on13_24964) ? f2868(X_24962, sd_24947, F6_24946, n3_24929) : (-1.0)); double w_24966 = ((h4_24965 < 0.0) ? 0.0 : ((h4_24965 == 0.0) ? 1.0 : ((h4_24965 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_24966), what_24956->v)) {
{
(void)f2869(l_24955, run9_24954, what_24956);
(void)(what_24956->v = Value(w_24966));
}
}
if (truthy(w_24966)) {
(void)({ const Value t48190 = l_24955->v; ({ const Value t48191[] = {listed({add(x02_24933, Value((i_24961 * num(SP_24935)))), element(Y_24936, i_24961), Value(h4_24965), add(i0_24931, Value(i_24961))})}; invoke(t48190, NM(5), SITE(30461), t48191, uint32_t(1)); }); });
}
}
} }
(void)f2869(l_24955, run9_24954, what_24956);
for (Walk t48192(run9_24954); t48192.next();) { const Value t48193 = listOf(t48192.now()); Value w_24967 = element(t48193, 0.0); Value q2_24968 = element(t48193, 1.0);
{
(void)({ const Value t48194 = c2_24937; invoke(t48194, NM(141), SITE(30462), nullptr, uint32_t(0)); });
if (equal(w_24967, Value(1.0))) {
{
double d_24969 = Jmax(1.4, (({ Value t48199 = ({ const Value t48195 = K_24928; ({ const Value t48196[] = {Value(0.0), Value((num(z_24930) * 0.84))}; invoke(t48195, NM(269), SITE(30463), t48196, uint32_t(2)); }); }); (num(t48199) - num(({ const Value t48197 = K_24928; ({ const Value t48198[] = {Value(0.0), z_24930}; invoke(t48197, NM(269), SITE(30464), t48198, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t48200 = c2_24937; ({ const Value t48201[] = {element(element(q2_24968, 0.0), 0.0), element(element(q2_24968, 0.0), 1.0)}; invoke(t48200, NM(148), SITE(30465), t48201, uint32_t(2)); }); });
for (Walk t48202(q2_24968); t48202.next();) { Value p_24970 = t48202.now();
(void)({ const Value t48203 = c2_24937; ({ const Value t48204[] = {element(p_24970, 0.0), element(p_24970, 1.0)}; invoke(t48203, NM(147), SITE(30466), t48204, uint32_t(2)); }); });
}
for (Walk t48205(({ const Value t48207 = ({ const Value t48206 = q2_24968; invoke(t48206, NM(197), SITE(30467), nullptr, uint32_t(0)); }); invoke(t48207, NM(187), SITE(30468), nullptr, uint32_t(0)); })); t48205.next();) { Value p_24971 = t48205.now();
(void)({ const Value t48208 = c2_24937; ({ const Value t48209[] = {element(p_24971, 0.0), add(element(p_24971, 1.0), Value(d_24969))}; invoke(t48208, NM(147), SITE(30469), t48209, uint32_t(2)); }); });
}
(void)({ const Value t48210 = c2_24937; invoke(t48210, NM(146), SITE(30470), nullptr, uint32_t(0)); });
(void)({ const Value t48212 = ({ const Value t48211[] = {soil_24953, Value(0.9)}; call(css11_24938, undefined, t48211, uint32_t(2)); }); set(c2_24937, NM(49), t48212, SITE(30471)); t48212; });
(void)({ const Value t48213[] = {Value(function(w2870, "", 0, {c2_24937}, 2))}; call(G.plain_321, undefined, t48213, uint32_t(1)); });
continue;
}
}
(void)({ const Value t48214 = c2_24937; ({ const Value t48215[] = {element(element(q2_24968, 0.0), 0.0), add(element(element(q2_24968, 0.0), 1.0), Value(2.0))}; invoke(t48214, NM(148), SITE(30472), t48215, uint32_t(2)); }); });
for (Walk t48216(q2_24968); t48216.next();) { Value p_24972 = t48216.now();
{
Value j_24973 = ({ const Value t48217[] = {element(p_24972, 3.0), n3_24929}; call(G.hash_29, undefined, t48217, uint32_t(2)); }); double k_24974 = (equal(w_24967, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t48218 = c2_24937; ({ const Value t48219[] = {Value((({ Value t48220 = element(p_24972, 0.0); (num(t48220) - (num(SP_24935) * 0.3)); }) + ((wind_24949 * m3_24945) * k_24974))), Value(({ Value t48222 = element(p_24972, 1.0); (num(t48222) - (num(({ Value t48221 = element(p_24972, 2.0); add(t48221, Value((k_24974 * ((0.7 * num(j_24973)) - 0.2)))); })) * m3_24945)); }))}; invoke(t48218, NM(147), SITE(30473), t48219, uint32_t(2)); }); });
(void)({ const Value t48223 = c2_24937; ({ const Value t48224[] = {({ Value t48225 = element(p_24972, 0.0); add(t48225, Value((num(SP_24935) * 0.2))); }), Value(({ Value t48227 = element(p_24972, 1.0); (num(t48227) - (({ Value t48226 = element(p_24972, 2.0); (num(t48226) - (k_24974 * (0.2 + (0.3 * num(j_24973))))); }) * m3_24945)); }))}; invoke(t48223, NM(147), SITE(30474), t48224, uint32_t(2)); }); });
}
}
(void)({ const Value t48228 = c2_24937; ({ const Value t48229[] = {element(({ const Value t48230 = q2_24968; ({ const Value t48231[] = {Value((-1.0))}; invoke(t48230, NM(6), SITE(30475), t48231, uint32_t(1)); }); }), 0.0), add(element(({ const Value t48232 = q2_24968; ({ const Value t48233[] = {Value((-1.0))}; invoke(t48232, NM(6), SITE(30476), t48233, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t48228, NM(147), SITE(30477), t48229, uint32_t(2)); }); });
(void)({ const Value t48234 = c2_24937; invoke(t48234, NM(146), SITE(30478), nullptr, uint32_t(0)); });
(void)({ const Value t48239 = ({ const Value t48235[] = {(equal(w_24967, Value(3.0)) ? green4_24952 : ({ const Value t48236[] = {z_24930, ({ const Value t48237 = L2_24940; ({ const Value t48238[] = {listed({Value(150.0), Value(155.0), Value(99.0)})}; invoke(t48237, NM(237), SITE(30479), t48238, uint32_t(1)); }); })}; call(tone3_24942, undefined, t48236, uint32_t(2)); }))}; call(css11_24938, undefined, t48235, uint32_t(1)); }); set(c2_24937, NM(49), t48239, SITE(30480)); t48239; });
(void)({ const Value t48240[] = {Value(function(w2871, "", 0, {c2_24937}, 2))}; call(G.row_318, undefined, t48240, uint32_t(1)); });
if (less(z_24930, Value(300.0), 0)) {
{
(void)({ const Value t48242 = ({ const Value t48241[] = {get(K_24928, NM(204), SITE(30481)), Value(0.3)}; call(css11_24938, undefined, t48241, uint32_t(2)); }); set(c2_24937, NM(140), t48242, SITE(30482)); t48242; });
(void)({ const double t48243 = 0.7; set(c2_24937, NM(144), Value(t48243), SITE(30483)); t48243; });
(void)({ const Value t48244 = c2_24937; invoke(t48244, NM(145), SITE(30484), nullptr, uint32_t(0)); });
}
}
if ((equal(w_24967, Value(3.0)) && less(z_24930, Value(300.0), 0))) {
{
(void)({ const Value t48245 = c2_24937; invoke(t48245, NM(141), SITE(30485), nullptr, uint32_t(0)); });
for (Walk t48246(q2_24968); t48246.next();) { Value p_24975 = t48246.now();
{ double e_24976 = 0.0;
for (; ({ double t48248 = e_24976; (t48248 < (less(z_24930, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_24976 = (e_24976 + 1.0))) {
{
Value x_24977 = ({ Value t48250 = element(p_24975, 0.0); add(t48250, Value((num(SP_24935) * num(({ const Value t48249[] = {element(p_24975, 3.0), Value(e_24976), Value(7.0)}; call(G.hash_29, undefined, t48249, uint32_t(3)); }))))); }); double t_24978 = (({ double t48252 = (0.5 + (0.45 * num(({ const Value t48251[] = {element(p_24975, 3.0), Value(e_24976), Value(8.0)}; call(G.hash_29, undefined, t48251, uint32_t(3)); })))); (t48252 * num(element(p_24975, 2.0))); }) * m3_24945);
(void)({ const Value t48253 = c2_24937; ({ const Value t48254[] = {x_24977, add(element(p_24975, 1.0), Value(1.0))}; invoke(t48253, NM(148), SITE(30486), t48254, uint32_t(2)); }); });
(void)({ const Value t48255 = c2_24937; ({ const Value t48256[] = {add(x_24977, Value(((wind_24949 * m3_24945) * 0.4))), Value((num(element(p_24975, 1.0)) - t_24978))}; invoke(t48255, NM(147), SITE(30487), t48256, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t48259 = ({ const Value t48257[] = {({ const Value t48258[] = {green4_24952, G.BLACK15_2373, Value(0.3)}; call(mixc14_24939, undefined, t48258, uint32_t(3)); }), Value(0.5)}; call(css11_24938, undefined, t48257, uint32_t(2)); }); set(c2_24937, NM(140), t48259, SITE(30488)); t48259; });
(void)({ const double t48260 = 0.8; set(c2_24937, NM(144), Value(t48260), SITE(30489)); t48260; });
(void)({ const Value t48261 = c2_24937; invoke(t48261, NM(145), SITE(30490), nullptr, uint32_t(0)); });
if (less(ripe_24948, Value(0.4), 1)) {
{
(void)({ const Value t48262 = c2_24937; invoke(t48262, NM(141), SITE(30491), nullptr, uint32_t(0)); });
for (Walk t48263(q2_24968); t48263.next();) { Value p_24979 = t48263.now();
if (less(({ const Value t48264[] = {element(p_24979, 3.0), Value(9.0)}; call(G.hash_29, undefined, t48264, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_24980 = ({ Value t48265 = element(p_24979, 1.0); (num(t48265) - (num(add(element(p_24979, 2.0), Value(0.5))) * m3_24945)); });
(void)({ const Value t48266 = c2_24937; ({ const Value t48267[] = {element(p_24979, 0.0), Value((y_24980 + (0.6 * m3_24945)))}; invoke(t48266, NM(148), SITE(30492), t48267, uint32_t(2)); }); });
(void)({ const Value t48268 = c2_24937; ({ const Value t48269[] = {add(add(element(p_24979, 0.0), Value((wind_24949 * m3_24945))), Value((0.3 * m3_24945))), Value((y_24980 - (0.3 * m3_24945)))}; invoke(t48268, NM(147), SITE(30493), t48269, uint32_t(2)); }); });
}
}
}
(void)({ const Value t48274 = ({ const Value t48270[] = {({ const Value t48271[] = {z_24930, ({ const Value t48272 = L2_24940; ({ const Value t48273[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t48272, NM(237), SITE(30494), t48273, uint32_t(1)); }); })}; call(tone3_24942, undefined, t48271, uint32_t(2)); }), Value((0.75 * num(ripe_24948)))}; call(css11_24938, undefined, t48270, uint32_t(2)); }); set(c2_24937, NM(140), t48274, SITE(30495)); t48274; });
(void)({ const double t48275 = Jmax(0.9, (0.2 * m3_24945)); set(c2_24937, NM(144), Value(t48275), SITE(30496)); t48275; });
(void)({ const Value t48276 = c2_24937; invoke(t48276, NM(145), SITE(30497), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// H6 80551
double f2868(double X_24959, Value sd_24947, Value F6_24946, Value n3_24929) { Globals& G = *now_; 
Value q2_24960 = f2867(X_24959, sd_24947, n3_24929, F6_24946);
return (less(q2_24960, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t48278[] = {sd_24947, Value(1767.0), Value(std::floor((X_24959 / num(F6_24946))))}; call(G.hash_29, undefined, t48278, uint32_t(3)); })))) : (less(q2_24960, Value(0.74), 0) ? 0.5 : 0.0));
}
// function 80915
Value w2896(const Call& c) { (void)c;   const Value K_25229 = c.fn->held_()[0];  Value q2_25232 = c[0]; 
return Value(((equal(get(q2_25232, NM(9), SITE(30766)), TX(40)) && ({ double t48943 = (num(get(q2_25232, NM(64), SITE(30767))) - 700.0); less(Value(t48943), get(K_25229, NM(64), SITE(30768)), 0); })) && ({ Value t48944 = add(get(q2_25232, NM(65), SITE(30769)), Value(700.0)); less(t48944, get(K_25229, NM(64), SITE(30770)), 1); })));
}
// fly2 83697
Value w2906(const Call& c) { Globals& G = *now_; (void)c;     Value world_25336 = c[0]; Value who4_25337 = c[1]; Value X_25338 = c[2]; Value v_25339 = c[3]; Value t_25340 = c[4]; const Value t49274 = c[5]; needObject(t49274); Value t49275 = get(t49274, NM(941), SITE(30942)); if (t49275.undef()) t49275 = Value(90.0); Value most_25341 = t49275; Value t49276 = get(t49274, NM(1562), SITE(30943)); if (t49276.undef()) t49276 = Value(function(w2907, "much2", 0, {}, 2)); Value much2_25342 = t49276; Value t49277 = get(t49274, NM(513), SITE(30944)); if (t49277.undef()) t49277 = Value(40.0); Value back4_25343 = t49277; Value r_25344 = get(t49274, NM(108), SITE(30945)); 
Value all6_25345 = ({ const Value t49278 = G.flights_2470; ({ const Value t49279[] = {world_25336}; invoke(t49278, NM(159), SITE(30946), t49279, uint32_t(1)); }); });
if (!truthy(all6_25345)) {
(void)({ const Value t49280 = G.flights_2470; ({ const Value t49281[] = {world_25336, (all6_25345 = construct(global(NM(375), SITE(30947)), nullptr, uint32_t(0)))}; invoke(t49280, NM(162), SITE(30948), t49281, uint32_t(2)); }); });
}
if (less(get(all6_25345, NM(160), SITE(30949)), Value(60.0), 1)) {
{
for (Walk t49282(all6_25345); t49282.next();) { const Value t49283 = listOf(t49282.now()); Value k_25349 = element(t49283, 0.0); Value q2_25350 = element(t49283, 1.0);
if ((std::fabs((num(t_25340) - num(get(q2_25350, NM(104), SITE(30950))))) > 4.0)) {
(void)({ const Value t49284 = all6_25345; ({ const Value t49285[] = {k_25349}; invoke(t49284, NM(476), SITE(30951), t49285, uint32_t(1)); }); });
}
}
}
}
Value f3_25346 = ({ const Value t49286 = all6_25345; ({ const Value t49287[] = {who4_25337}; invoke(t49286, NM(159), SITE(30952), t49287, uint32_t(1)); }); });
double dt_25347 = (truthy(f3_25346) ? (num(t_25340) - num(get(f3_25346, NM(104), SITE(30953)))) : 0.0); double run9_25348 = (truthy(f3_25346) ? (num(X_25338) - num(get(f3_25346, NM(90), SITE(30954)))) : 0.0);
if ((((!truthy(f3_25346) || (dt_25347 < 0.0)) || (dt_25347 > 0.5)) || (std::fabs(run9_25348) > (40.0 + std::fabs(num(v_25339)))))) {
{
(void)({ const Value t49288 = all6_25345; ({ const Value t49289[] = {who4_25337, (f3_25346 = ({ const Value t49290[] = {X_25338, t_25340}; call(G.fresh_2471, undefined, t49290, uint32_t(2)); }))}; invoke(t49288, NM(162), SITE(30955), t49289, uint32_t(2)); }); });
return get(f3_25346, NM(168), SITE(30956));
}
}
if ((dt_25347 > 0.0)) {
{
if ((std::fabs(num(v_25339)) > 3.0)) {
{
double s2_25351 = ({ const double t49291 = Jsign(run9_25348); truthy(t49291) ? t49291 : 1.0; }); double n0_25352 = std::floor(({ double t49292 = (num(get(f3_25346, NM(90), SITE(30957))) * s2_25351); (t49292 / G.STEP8_2473); })); double n1_25353 = std::floor(({ double t49293 = (num(X_25338) * s2_25351); (t49293 / G.STEP8_2473); })); double first3_25354 = Jmax((n0_25352 + 1.0), (n1_25353 - num(most_25341)));
{ double i_25355 = first3_25354;
for (; (i_25355 <= n1_25353); (i_25355 = (i_25355 + 1.0))) {
{
double at14_25356 = (({ double t49295 = i_25355; (t49295 * G.STEP8_2473); }) * s2_25351); double u_25357 = Jmin(1.0, Jmax(0.0, ({ double t49297 = (at14_25356 - num(get(f3_25346, NM(90), SITE(30958)))); (t49297 / ({ const double t49296 = run9_25348; truthy(t49296) ? t49296 : 1.0; })); }))); double id_25358 = ({ const Value t49298 = f3_25346; const double t49300 = num(get(t49298, NM(97), SITE(30959))); const double t49301 = (t49300 + 1.0); set(t49298, NM(97), Value(t49301), SITE(30960)); t49300; });
if (({ Value t49304 = ({ const Value t49302[] = {Value(id_25358), Value(1.0)}; call(r_25344, undefined, t49302, uint32_t(2)); }); less(t49304, ({ const Value t49303[] = {Value(at14_25356)}; call(much2_25342, undefined, t49303, uint32_t(1)); }), 1); })) {
continue;
}
double a2_25359 = (0.04 + (0.32 * Jpow(num(({ const Value t49305[] = {Value(id_25358), Value(2.0)}; call(r_25344, undefined, t49305, uint32_t(2)); })), 2.0))); double k_25360 = (std::fabs(num(v_25339)) * (0.45 + (0.55 * num(({ const Value t49306[] = {Value(id_25358), Value(3.0)}; call(r_25344, undefined, t49306, uint32_t(2)); })))));
(void)({ const Value t49307 = get(f3_25346, NM(168), SITE(30961)); ({ const Value t49308[] = {made(SHAPE(450), {Value(at14_25356), add(get(f3_25346, NM(104), SITE(30962)), Value((u_25357 * dt_25347))), Value(((s2_25351 * k_25360) * (1.0 - std::cos(a2_25359)))), Value((k_25360 * std::sin(a2_25359))), ({ const Value t49309[] = {Value(id_25358), Value(4.0)}; call(r_25344, undefined, t49309, uint32_t(2)); }), Value(id_25358)})}; invoke(t49307, NM(5), SITE(30963), t49308, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t49310 = X_25338; set(f3_25346, NM(90), t49310, SITE(30964)); t49310; });
(void)({ const Value t49311 = t_25340; set(f3_25346, NM(104), t49311, SITE(30965)); t49311; });
(void)({ Value t49315 = f3_25346; ({ const Value t49314 = ({ const Value t49312 = get(f3_25346, NM(168), SITE(30966)); ({ const Value t49313[] = {Value(function(w2908, "", 1, {t_25340, X_25338, back4_25343}, 2))}; invoke(t49312, NM(4), SITE(30967), t49313, uint32_t(1)); }); }); set(t49315, NM(168), t49314, SITE(30968)); t49314; }); });
if (less(lengthOf(get(f3_25346, NM(168), SITE(30969)), SITE(30970)), most_25341, 1)) {
(void)({ const Value t49316 = get(f3_25346, NM(168), SITE(30971)); ({ const Value t49317[] = {Value(0.0), Value((num(lengthOf(get(f3_25346, NM(168), SITE(30972)), SITE(30973))) - num(most_25341)))}; invoke(t49316, NM(292), SITE(30974), t49317, uint32_t(2)); }); });
}
}
}
return get(f3_25346, NM(168), SITE(30975));
}
// lockWord 84002
Value f2931(Value w_25520, Value s2_25521) { Globals& G = *now_; 
Value q2_25522 = ({ const Value t49744[] = {w_25520, s2_25521}; call(G.lockAt_2484, undefined, t49744, uint32_t(2)); });
if (!truthy(q2_25522)) {
return TX(26);
}
Value S37_25523 = ({ const Value t49745[] = {w_25520, q2_25522}; call(G.lockState_2492, undefined, t49745, uint32_t(2)); }); Value i_25524 = ({ const Value t49746[] = {q2_25522, s2_25521}; call(G.roomAt_2488, undefined, t49746, uint32_t(2)); });
if (!truthy(get(q2_25522, NM(91), SITE(31313)))) {
return TX(2086);
}
double h4_25525 = Jround((1013.0 * num(f2910(w_25520, s2_25521, undefined))));
return ((less(i_25524, Value(0.0), 0) || less(i_25524, get(q2_25522, NM(1565), SITE(31316)), 3)) ? TX(26) : ({ Value t49747 = glue({TX(2087), Value(h4_25525), TX(2088)}); add(t49747, (less(element(get(S37_25523, NM(766), SITE(31315)), i_25524), Value(0.02), 1) ? TX(2089) : (less(element(get(S37_25523, NM(766), SITE(31314)), i_25524), Value((-0.02)), 0) ? TX(2090) : TX(26)))); }));
}
Value w2931(const Call& c) { (void)c;  return Value(f2931(c[0], c[1])); }
// y 86332
Value f3055(double X_26285, double h4_26286, Value K_26271, Value Q_26272, double z_26274) { 
return ({ const Value t51536 = K_26271; ({ const Value t51537[] = {add(({ const Value t51538 = Q_26272; ({ const Value t51539[] = {Value(X_26285)}; invoke(t51538, NM(342), SITE(32411), t51539, uint32_t(1)); }); }), Value(h4_26286)), Value(z_26274)}; invoke(t51536, NM(269), SITE(32412), t51537, uint32_t(2)); }); });
}
// cave 86793
Value f3094(Value K_26578, Value t_26579) { Globals& G = *now_; 
const Value t52295 = K_26578; needObject(t52295); Value c2_26580 = get(t52295, NM(110), SITE(32856)); Value PX_26581 = get(t52295, NM(268), SITE(32857)); Value PY_26582 = get(t52295, NM(269), SITE(32858)); Value world_26583 = get(t52295, NM(101), SITE(32859)); Value box10_26584 = get(t52295, NM(212), SITE(32860)); Value right_26585 = get(t52295, NM(272), SITE(32861)); Value bot_26586 = get(t52295, NM(266), SITE(32862)); Value X02_26587 = get(t52295, NM(99), SITE(32863)); Value X12_26588 = get(t52295, NM(100), SITE(32864)); double TZ2_26589 = 29.0;
(void)f3100(K_26578, t_26579);
for (Walk t52296(get(t_26579, NM(1315), SITE(32865))); t52296.next();) { Value h4_26590 = t52296.now();
{
if ((({ Value t52297 = get(h4_26590, NM(76), SITE(32866)); less(t52297, Value((num(X02_26587) - 40.0)), 0); }) || ({ Value t52298 = get(h4_26590, NM(75), SITE(32867)); less(t52298, add(X12_26588, Value(40.0)), 1); }))) {
{
if (((({ Value t52299 = get(h4_26590, NM(75), SITE(32868)); (num(t52299) - num(get(K_26578, NM(64), SITE(32869)))); }) > 0.0) && (({ Value t52300 = get(h4_26590, NM(75), SITE(32870)); (num(t52300) - num(get(K_26578, NM(64), SITE(32871)))); }) < 900.0))) {
(void)(void)(({ const Value t52301[] = {world_26583, h4_26590}; call(G.hallPlace_2583, undefined, t52301, uint32_t(2)); })), f3099();
}
continue;
}
}
Value Q_26591 = ({ const Value t52302[] = {world_26583, h4_26590}; call(G.hallPlace_2583, undefined, t52302, uint32_t(2)); });
Value l_26593 = Value(array());
(void)f3096(get(h4_26590, NM(75), SITE(32872)), 1.0, 0.0, l_26593, h4_26590, world_26583);
Value n3_26595 = lengthOf(l_26593, SITE(32873));
(void)f3096(get(h4_26590, NM(76), SITE(32874)), (-1.0), 1.0, l_26593, h4_26590, world_26583);
Value p_26596 = ({ const Value t52309 = ({ Arr* t52303 = array(2); spread(t52303, ({ const Value t52304 = l_26593; ({ const Value t52305[] = {Value(0.0), n3_26595}; invoke(t52304, NM(197), SITE(32875), t52305, uint32_t(2)); }); })); spread(t52303, ({ const Value t52308 = ({ const Value t52306 = l_26593; ({ const Value t52307[] = {n3_26595}; invoke(t52306, NM(197), SITE(32876), t52307, uint32_t(1)); }); }); invoke(t52308, NM(187), SITE(32877), nullptr, uint32_t(0)); })); Value{t52303}; }); ({ const Value t52310[] = {Value(function(w3097, "", 1, {PX_26581, Value(TZ2_26589), PY_26582}, 2))}; invoke(t52309, NM(41), SITE(32878), t52310, uint32_t(1)); }); });
(void)({ const Value t52311 = c2_26580; invoke(t52311, NM(54), SITE(32879), nullptr, uint32_t(0)); });
(void)({ const Value t52312 = c2_26580; invoke(t52312, NM(141), SITE(32880), nullptr, uint32_t(0)); });
(void)({ const Value t52313 = p_26596; ({ const Value t52314[] = {Value(function(w3098, "", 2, {c2_26580}, 2))}; invoke(t52313, NM(12), SITE(32881), t52314, uint32_t(1)); }); });
(void)({ const Value t52315 = c2_26580; invoke(t52315, NM(146), SITE(32882), nullptr, uint32_t(0)); });
(void)({ const Value t52316 = c2_26580; invoke(t52316, NM(262), SITE(32883), nullptr, uint32_t(0)); });
(void)f3060(K_26578, Q_26591);
(void)({ const Value t52317 = c2_26580; invoke(t52317, NM(61), SITE(32884), nullptr, uint32_t(0)); });
for (Walk t52318(listed({listed({Value(1.0), n3_26595}), listed({n3_26595, Value((num(lengthOf(p_26596, SITE(32885))) - 1.0))})})); t52318.next();) { const Value t52319 = listOf(t52318.now()); Value a2_26607 = element(t52319, 0.0); Value b_26608 = element(t52319, 1.0);
{
(void)({ const Value t52320 = c2_26580; invoke(t52320, NM(141), SITE(32886), nullptr, uint32_t(0)); });
{ Value i_26609 = a2_26607;
for (; less(i_26609, b_26608, 0); (i_26609 = Value((num(i_26609) + 1.0)))) {
(void)({ const Value t52322 = c2_26580; ({ const Value t52323[] = {element(element(p_26596, i_26609), 0.0), element(element(p_26596, i_26609), 1.0)}; invoke(t52322, NM(147), SITE(32887), t52323, uint32_t(2)); }); });
} }
(void)({ const Value t52330 = ({ const Value t52324 = K_26578; ({ const Value t52325[] = {({ const Value t52326 = K_26578; ({ const Value t52327[] = {({ const Value t52328 = get(K_26578, NM(154), SITE(32888)); ({ const Value t52329[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t52328, NM(237), SITE(32889), t52329, uint32_t(1)); }); }), get(get(K_26578, NM(154), SITE(32890)), NM(63), SITE(32891)), Value(0.1)}; invoke(t52326, NM(199), SITE(32892), t52327, uint32_t(3)); }); }), Value(0.9)}; invoke(t52324, NM(198), SITE(32893), t52325, uint32_t(2)); }); }); set(c2_26580, NM(140), t52330, SITE(32894)); t52330; });
(void)({ const double t52331 = 2.4; set(c2_26580, NM(144), Value(t52331), SITE(32895)); t52331; });
(void)({ const Value t52332 = c2_26580; invoke(t52332, NM(145), SITE(32896), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box10_26584; undefined; });
(void)({ right_26585; undefined; });
(void)({ bot_26586; undefined; });
return undefined;
}
Value w3094(const Call& c) { (void)c;  return Value(f3094(c[0], c[1])); }
// earth 87261
Value f3159(Value c2_26932, double r_26933, Value li_26934) { Globals& G = *now_; 
(void)({ const Value t52991 = c2_26932; invoke(t52991, NM(54), SITE(33378), nullptr, uint32_t(0)); });
Value h4_26935 = ({ const Value t52992 = c2_26932; ({ const Value t52993[] = {Value(0.0), Value(0.0), Value((r_26933 * 0.9)), Value(0.0), Value(0.0), Value((r_26933 * 1.35))}; invoke(t52992, NM(244), SITE(33379), t52993, uint32_t(6)); }); });
(void)({ const Value t52994 = h4_26935; ({ const Value t52995[] = {Value(0.0), ({ const Value t52996[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css_1467, undefined, t52996, uint32_t(2)); })}; invoke(t52994, NM(234), SITE(33380), t52995, uint32_t(2)); }); });
(void)({ const Value t52997 = h4_26935; ({ const Value t52998[] = {Value(1.0), ({ const Value t52999[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css_1467, undefined, t52999, uint32_t(2)); })}; invoke(t52997, NM(234), SITE(33381), t52998, uint32_t(2)); }); });
(void)({ const Value t53000 = h4_26935; set(c2_26932, NM(49), t53000, SITE(33382)); t53000; });
(void)({ const Value t53001 = c2_26932; ({ const Value t53002[] = {Value(((-r_26933) * 1.4)), Value(((-r_26933) * 1.4)), Value((r_26933 * 2.8)), Value((r_26933 * 2.8))}; invoke(t53001, NM(243), SITE(33383), t53002, uint32_t(4)); }); });
(void)({ const Value t53003[] = {c2_26932, Value(r_26933)}; call(G.round7_2632, undefined, t53003, uint32_t(2)); });
(void)({ const Value t53004 = c2_26932; invoke(t53004, NM(54), SITE(33384), nullptr, uint32_t(0)); });
(void)({ const Value t53005 = c2_26932; invoke(t53005, NM(262), SITE(33385), nullptr, uint32_t(0)); });
(void)({ const Value t53007 = ({ const Value t53006[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css_1467, undefined, t53006, uint32_t(1)); }); set(c2_26932, NM(49), t53007, SITE(33386)); t53007; });
(void)({ const Value t53008 = c2_26932; ({ const Value t53009[] = {Value((-r_26933)), Value((-r_26933)), Value((2.0 * r_26933)), Value((2.0 * r_26933))}; invoke(t53008, NM(243), SITE(33387), t53009, uint32_t(4)); }); });
for (Walk t53010(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t53010.next();) { const Value t53011 = listOf(t53010.now()); Value x_26936 = element(t53011, 0.0); Value y_26937 = element(t53011, 1.0); Value w_26938 = element(t53011, 2.0); Value hh_26939 = element(t53011, 3.0); Value a2_26940 = element(t53011, 4.0); Value col_26941 = element(t53011, 5.0);
{
(void)({ const Value t53012 = c2_26932; invoke(t53012, NM(141), SITE(33388), nullptr, uint32_t(0)); });
{ double i_26942 = 0.0;
for (; (i_26942 <= 18.0); (i_26942 = (i_26942 + 1.0))) {
{
double t_26943 = ({ double t53014 = (i_26942 / 18.0); (t53014 * G.TAU47_2621); }); double k_26944 = (1.0 + (0.28 * num(({ const Value t53015[] = {Value(77.0), Value(double(i32((num(x_26936) * 90.0)) | i32(0.0))), Value((Jmod(i_26942, 18.0) * 0.8))}; call(G.noise_30, undefined, t53015, uint32_t(3)); }))));
double px3_26945 = (({ Value t53016 = add(x_26936, Value((((std::cos(t_26943) * num(w_26938)) * k_26944) * std::cos(num(a2_26940))))); (num(t53016) - (((std::sin(t_26943) * num(hh_26939)) * k_26944) * std::sin(num(a2_26940)))); }) * r_26933); double py2_26946 = (num(({ Value t53017 = add(y_26937, Value((((std::cos(t_26943) * num(w_26938)) * k_26944) * std::sin(num(a2_26940))))); add(t53017, Value((((std::sin(t_26943) * num(hh_26939)) * k_26944) * std::cos(num(a2_26940))))); })) * r_26933);
if (truthy(i_26942)) { (void)({ const Value t53018 = c2_26932; ({ const Value t53019[] = {Value(px3_26945), Value(py2_26946)}; invoke(t53018, NM(147), SITE(33389), t53019, uint32_t(2)); }); });
 } else { (void)({ const Value t53020 = c2_26932; ({ const Value t53021[] = {Value(px3_26945), Value(py2_26946)}; invoke(t53020, NM(148), SITE(33390), t53021, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t53023 = ({ const Value t53022[] = {col_26941, Value(0.9)}; call(G.css_1467, undefined, t53022, uint32_t(2)); }); set(c2_26932, NM(49), t53023, SITE(33391)); t53023; });
(void)({ const Value t53024 = c2_26932; invoke(t53024, NM(143), SITE(33392), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53025 = TX(72); set(c2_26932, NM(139), t53025, SITE(33393)); t53025; });
{ double i_26947 = 0.0;
for (; (i_26947 < 15.0); (i_26947 = (i_26947 + 1.0))) {
{
double y_26948 = (((num(({ const Value t53027[] = {Value(5.0), Value(i_26947)}; call(G.hash_29, undefined, t53027, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_26949 = (((num(({ const Value t53028[] = {Value(6.0), Value(i_26947)}; call(G.hash_29, undefined, t53028, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_26950 = (0.16 + (0.34 * num(({ const Value t53029[] = {Value(7.0), Value(i_26947)}; call(G.hash_29, undefined, t53029, uint32_t(2)); }))));
(void)({ const Value t53030 = c2_26932; invoke(t53030, NM(141), SITE(33394), nullptr, uint32_t(0)); });
(void)({ const Value t53031 = c2_26932; ({ const Value t53032[] = {Value(((x_26949 - w_26950) * r_26933)), Value(((y_26948 + 0.04) * r_26933))}; invoke(t53031, NM(148), SITE(33395), t53032, uint32_t(2)); }); });
(void)({ const Value t53033 = c2_26932; ({ const Value t53034[] = {Value((x_26949 * r_26933)), Value(((y_26948 - 0.12) * r_26933)), Value(((x_26949 + w_26950) * r_26933)), Value(((y_26948 + (0.1 * (num(({ const Value t53035[] = {Value(8.0), Value(i_26947)}; call(G.hash_29, undefined, t53035, uint32_t(2)); })) - 0.4))) * r_26933))}; invoke(t53033, NM(329), SITE(33396), t53034, uint32_t(4)); }); });
(void)({ const Value t53038 = ({ const Value t53036[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t53037[] = {Value(9.0), Value(i_26947)}; call(G.hash_29, undefined, t53037, uint32_t(2)); })))))}; call(G.css_1467, undefined, t53036, uint32_t(2)); }); set(c2_26932, NM(140), t53038, SITE(33397)); t53038; });
(void)({ const double t53040 = ((0.05 + (0.09 * num(({ const Value t53039[] = {Value(10.0), Value(i_26947)}; call(G.hash_29, undefined, t53039, uint32_t(2)); })))) * r_26933); set(c2_26932, NM(144), Value(t53040), SITE(33398)); t53040; });
(void)({ const Value t53041 = c2_26932; invoke(t53041, NM(145), SITE(33399), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t53042 = c2_26932; invoke(t53042, NM(61), SITE(33400), nullptr, uint32_t(0)); });
(void)({ const Value t53043[] = {c2_26932, Value(r_26933), li_26934, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_5931, undefined, t53043, uint32_t(5)); });
(void)({ const Value t53044 = c2_26932; invoke(t53044, NM(61), SITE(33401), nullptr, uint32_t(0)); });
(void)({ const Value t53045 = c2_26932; invoke(t53045, NM(54), SITE(33402), nullptr, uint32_t(0)); });
(void)({ const Value t53046 = c2_26932; ({ const Value t53047[] = {element(li_26934, 0.0)}; invoke(t53046, NM(531), SITE(33403), t53047, uint32_t(1)); }); });
(void)({ const Value t53048 = c2_26932; invoke(t53048, NM(141), SITE(33404), nullptr, uint32_t(0)); });
(void)({ const Value t53049 = c2_26932; ({ const Value t53050[] = {Value(0.0), Value(0.0), Value(r_26933), Value((-1.2)), Value(1.2)}; invoke(t53049, NM(158), SITE(33405), t53050, uint32_t(5)); }); });
(void)({ const Value t53052 = ({ const Value t53051[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css_1467, undefined, t53051, uint32_t(2)); }); set(c2_26932, NM(140), t53052, SITE(33406)); t53052; });
(void)({ const double t53053 = 0.9; set(c2_26932, NM(144), Value(t53053), SITE(33407)); t53053; });
(void)({ const Value t53054 = c2_26932; invoke(t53054, NM(145), SITE(33408), nullptr, uint32_t(0)); });
(void)({ const Value t53055 = c2_26932; invoke(t53055, NM(61), SITE(33409), nullptr, uint32_t(0)); });
return undefined;
}
// lo 91059
Value f3293(double X_28062, Value PY_28046, Value land_28044, Value n3_28031, Value K_28030, double dx2_28052, Value z2_28049) { 
return ({ const Value t55514[] = {({ Value t55518 = get(({ Value t55515 = get(land_28044, NM(586), SITE(34912)); element(t55515, add(n3_28031, Value(1.0))); }), NM(167), SITE(34913)); element(t55518, ({ const Value t55516 = land_28044; ({ const Value t55517[] = {add(n3_28031, Value(1.0)), get(K_28030, NM(166), SITE(34914)), Value(Jround((X_28062 / dx2_28052)))}; invoke(t55516, NM(1363), SITE(34915), t55517, uint32_t(3)); }); })); }), z2_28049}; call(PY_28046, undefined, t55514, uint32_t(2)); });
}
// function 91531
Value w3338(const Call& c) { (void)c;   const Value css11_28413 = c.fn->held_()[0]; const Value mixc14_28414 = c.fn->held_()[1]; const Value tone3_28415 = c.fn->held_()[2]; const Value z_28403 = c.fn->held_()[3]; const Value L2_28412 = c.fn->held_()[4]; const double dim10_28421 = num(c.fn->held_()[5]);  Value q2_28433 = c[0]; 
return ({ const Value t56213[] = {({ const Value t56214[] = {({ const Value t56215[] = {z_28403, ({ const Value t56216 = L2_28412; ({ const Value t56217[] = {q2_28433}; invoke(t56216, NM(237), SITE(35377), t56217, uint32_t(1)); }); })}; call(tone3_28415, undefined, t56215, uint32_t(2)); }), get(L2_28412, NM(63), SITE(35378)), Value(dim10_28421)}; call(mixc14_28414, undefined, t56214, uint32_t(3)); })}; call(css11_28413, undefined, t56213, uint32_t(1)); });
}
// function 92231
Value w3414(const Call& c) { (void)c;   const double G15_28942 = num(c.fn->held_()[0]);  Value e_28962 = c[0]; 
return listed({listed({Value(0.0), e_28962}), listed({Value(G15_28942), e_28962})});
}
// behindCity 92496
Value f3436(Value K_29152, Value flat9_29153) { Globals& G = *now_; if (missing(flat9_29153)) flat9_29153 = Value(false); 
Value l_29154 = ({ const Value t58007 = listed({Value((num(get(K_29152, NM(99), SITE(36195))) - 40.0)), get(K_29152, NM(64), SITE(36196)), add(get(K_29152, NM(100), SITE(36197)), Value(40.0))}); ({ const Value t58008[] = {Value(function(w3437, "", 1, {K_29152}, 2))}; invoke(t58007, NM(41), SITE(36198), t58008, uint32_t(1)); }); }); Value has8_29155 = Value(function(w3438, "has8", 0, {l_29154}, 2));
if (truthy(({ const Value t58009[] = {TX(1895)}; call(has8_29155, undefined, t58009, uint32_t(1)); }))) {
(void)({ double t58010 = G.FZ_2854; Value t58011 = listed({TX(1895)}); f3323(K_29152, t58010, 15.0, t58011, get(G.cellOf_2883, NM(551), SITE(36199)), undefined); });
}
if (truthy(({ const Value t58012[] = {TX(308)}; call(has8_29155, undefined, t58012, uint32_t(1)); }))) {
{
(void)({ double t58013 = G.FZ_2854; Value t58014 = listed({TX(308)}); f3323(K_29152, t58013, 38.0, t58014, G.plazaCell_6002, made(SHAPE(537), {Value(function(w3440, "skip", 2, {}, 2))})); });
if (truthy(flat9_29153)) {
return undefined;
}
(void)f3444(K_29152);
(void)f3397(K_29152, Value(function(w3441, "", 1, {K_29152}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t58015[] = {TX(2192)}; call(has8_29155, undefined, t58015, uint32_t(1)); }))) {
(void)({ double t58016 = G.FZ_2854; Value t58017 = listed({TX(2192)}); f3323(K_29152, t58016, 14.0, t58017, get(G.cellOf_2883, NM(1626), SITE(36200)), undefined); });
}
if (truthy(({ const Value t58018[] = {TX(2193)}; call(has8_29155, undefined, t58018, uint32_t(1)); }))) {
(void)({ double t58019 = G.FZ_2854; Value t58020 = listed({TX(2193)}); f3323(K_29152, t58019, 12.0, t58020, get(G.cellOf_2883, NM(1627), SITE(36201)), undefined); });
}
if (truthy(({ const Value t58021[] = {TX(1890)}; call(has8_29155, undefined, t58021, uint32_t(1)); }))) {
(void)({ double t58022 = G.FZ_2854; Value t58023 = listed({TX(1890)}); f3323(K_29152, t58022, 15.0, t58023, get(G.cellOf_2883, NM(1628), SITE(36202)), undefined); });
}
if (truthy(flat9_29153)) {
return undefined;
}
if (truthy(({ const Value t58024[] = {TX(2191)}; call(has8_29155, undefined, t58024, uint32_t(1)); }))) {
(void)f3411(K_29152, undefined);
}
if (truthy(({ const Value t58025[] = {TX(2193), TX(1890), TX(2192)}; call(has8_29155, undefined, t58025, uint32_t(3)); }))) {
(void)f3421(K_29152);
}
return undefined;
}
// function 92719
Value w3460(const Call& c) { (void)c;   const double a2_29254 = num(c.fn->held_()[0]); const double w_29255 = num(c.fn->held_()[1]); const double y12_29263 = num(c.fn->held_()[2]);  Value __29274 = c[0]; Value e_29275 = c[1]; 
return listed({listed({Value((a2_29254 + (w_29255 * (0.1 + (0.1 * num(e_29275)))))), Value((y12_29263 + 0.8))}), listed({Value((a2_29254 + (w_29255 * (0.1 + (0.1 * num(e_29275)))))), Value((y12_29263 + 1.15))})});
}
// templehall 93139
Value f3488(Value K_29494, Value i_29495, Value T4_29496) { Globals& G = *now_; 
Value P14_29497 = ({ const Value t59036[] = {K_29494, T4_29496}; call(G.at6_2906, undefined, t59036, uint32_t(2)); }); Value s2_29498 = get(i_29495, NM(86), SITE(36658)); double w_29499 = (20.0 + (8.0 * num(({ const Value t59037 = T4_29496; ({ const Value t59038[] = {Value(1.0)}; invoke(t59037, NM(108), SITE(36659), t59038, uint32_t(1)); }); }))));
(void)({ const Value t59039[] = {K_29494, P14_29497, listed({listed({Value(((-w_29499) * 0.82)), Value(11.0), TX(2230)}), listed({Value((w_29499 * 0.8)), Value(10.0), TX(2277)}), listed({Value((w_29499 * 1.02)), Value(8.0), TX(2238)})}), s2_29498}; call(G.trees_2911, undefined, t59039, uint32_t(4)); });
(void)f3448(K_29494, P14_29497, 0.0, w_29499, made(SHAPE(552), {s2_29498, Value(less(({ const Value t59040 = T4_29496; ({ const Value t59041[] = {Value(2.0)}; invoke(t59040, NM(108), SITE(36660), t59041, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t59043 = listed({TX(2298), TX(2299), TX(2300), TX(2301)}); element(t59043, ({ const Value t59042[] = {s2_29498, Value(4.0)}; call(G.mod2_2855, undefined, t59042, uint32_t(2)); })); })}));
for (Walk t59044(listed({Value(((-w_29499) * 0.56)), Value((w_29499 * 0.56))})); t59044.next();) { Value a2_29501 = t59044.now();
(void)({ const Value t59045[] = {K_29494, P14_29497, a2_29501, Value(2.4)}; call(G.lantern_2900, undefined, t59045, uint32_t(4)); });
}
(void)f3489(K_29494, P14_29497, ((-w_29499) * 0.98), s2_29498);
Value t_29500 = ({ const Value t59046[] = {K_29494}; call(G.hourOf_2790, undefined, t59046, uint32_t(1)); });
if ((less(t_29500, Value(6.0), 1) && less(t_29500, Value(18.0), 0))) {
(void)({ const Value t59047[] = {K_29494, add(get(i_29495, NM(64), SITE(36661)), Value(3.0)), Value((num(get(i_29495, NM(88), SITE(36662))) - 0.4)), Value(3.0), s2_29498, Value((w_29499 * 0.6))}; call(G.crowd_2908, undefined, t59047, uint32_t(6)); });
}
return undefined;
}
Value w3488(const Call& c) { (void)c;  return Value(f3488(c[0], c[1], c[2])); }
// warehouses 93465
Value f3509(Value K_29740, Value i_29741, Value T4_29742) { Globals& G = *now_; 
Value P14_29743 = ({ const Value t59816[] = {K_29740, T4_29742}; call(G.at6_2906, undefined, t59816, uint32_t(2)); }); Value f3_29744 = ({ const Value t59817[] = {K_29740}; call(G.near6_2075, undefined, t59817, uint32_t(1)); }); Value s2_29745 = get(i_29741, NM(86), SITE(37032));
{ double e_29746 = 0.0;
for (; (e_29746 < 3.0); (e_29746 = (e_29746 + 1.0))) {
{
double a2_29747 = ((-25.0) + (e_29746 * 17.0));
(void)({ const Value t59819 = P14_29743; ({ const Value t59820[] = {Value(a2_29747), Value(0.0), Value(16.0), Value(7.0), ({ const Value t59821[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_29744, undefined, t59821, uint32_t(1)); })}; invoke(t59819, NM(212), SITE(37033), t59820, uint32_t(5)); }); });
(void)({ const Value t59822 = P14_29743; ({ const Value t59823[] = {listed({listed({Value((a2_29747 - 0.4)), Value(7.0)}), listed({Value((a2_29747 + 8.0)), Value(10.4)}), listed({Value((a2_29747 + 16.4)), Value(7.0)})}), ({ const Value t59824[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_29744, undefined, t59824, uint32_t(1)); })}; invoke(t59822, NM(211), SITE(37034), t59823, uint32_t(2)); }); });
(void)({ const Value t59825 = P14_29743; ({ const Value t59826[] = {Value((a2_29747 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t59827[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_29744, undefined, t59827, uint32_t(1)); })}; invoke(t59825, NM(212), SITE(37035), t59826, uint32_t(5)); }); });
for (Walk t59828(listed({Value(1.6), Value(12.4)})); t59828.next();) { Value x_29748 = t59828.now();
(void)({ const Value t59829 = P14_29743; ({ const Value t59830[] = {add(Value(a2_29747), x_29748), Value(3.4), Value(2.0), Value(1.8), ({ const Value t59831 = K_29740; ({ const Value t59832[] = {({ const Value t59833 = K_29740; ({ const Value t59834[] = {({ const Value t59835 = get(K_29740, NM(154), SITE(37036)); ({ const Value t59836[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t59835, NM(237), SITE(37037), t59836, uint32_t(1)); }); }), G.WARM21_2782, Value((0.8 * num(({ const Value t59837[] = {K_29740, ({ const Value t59838[] = {s2_29745, Value(e_29746), x_29748}; call(G.hash_29, undefined, t59838, uint32_t(3)); }), Value(0.6)}; call(G.windows2_2802, undefined, t59837, uint32_t(3)); }))))}; invoke(t59833, NM(199), SITE(37038), t59834, uint32_t(3)); }); })}; invoke(t59831, NM(198), SITE(37039), t59832, uint32_t(1)); }); })}; invoke(t59829, NM(212), SITE(37040), t59830, uint32_t(5)); }); });
}
(void)({ const Value t59839 = P14_29743; ({ const Value t59840[] = {Value(a2_29747), Value(5.6), Value(16.0), Value(0.3), ({ const Value t59841[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_29744, undefined, t59841, uint32_t(1)); }), Value(false)}; invoke(t59839, NM(212), SITE(37041), t59840, uint32_t(6)); }); });
(void)({ const Value t59842 = P14_29743; ({ const Value t59843[] = {add(({ Value t59844 = listed({TX(2335), TX(2336), TX(2337)}); element(t59844, e_29746); }), TX(2338)), Value((a2_29747 + 8.0)), Value(7.4), Value(1.0), ({ const Value t59845[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_29744, undefined, t59845, uint32_t(1)); })}; invoke(t59842, NM(60), SITE(37042), t59843, uint32_t(5)); }); });
}
} }
{ double e_29749 = 0.0;
for (; (e_29749 < 4.0); (e_29749 = (e_29749 + 1.0))) {
(void)({ const Value t59847 = P14_29743; ({ const Value t59848[] = {Value(((-26.0) + (e_29749 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t59849[] = {({ Value t59851 = G.BAND_2788; element(t59851, ({ const Value t59850[] = {add(s2_29745, Value((e_29749 * 3.0))), Value(8.0)}; call(G.mod2_2855, undefined, t59850, uint32_t(2)); })); })}; call(f3_29744, undefined, t59849, uint32_t(1)); })}; invoke(t59847, NM(212), SITE(37043), t59848, uint32_t(5)); }); });
} }
(void)({ const Value t59852[] = {K_29740, add(get(i_29741, NM(64), SITE(37044)), Value(17.0)), Value((num(get(i_29741, NM(88), SITE(37045))) - 2.4)), TX(1981), Value(1.0), s2_29745}; call(G.park3_2909, undefined, t59852, uint32_t(6)); });
return undefined;
}
Value w3509(const Call& c) { (void)c;  return Value(f3509(c[0], c[1], c[2])); }
// r 93527
Value f3519(double n3_29794, Value s2_29787) { Globals& G = *now_; 
return ({ const Value t60008[] = {s2_29787, Value(n3_29794), Value(85.0)}; call(G.hash_29, undefined, t60008, uint32_t(3)); });
}
// function 97606
Value w3589(const Call& c) { (void)c;   const Value w_30298 = c.fn->held_()[0]; const double S03_30295 = num(c.fn->held_()[1]); const Value len_30296 = c.fn->held_()[2];  Value u_30301 = c[0]; 
return Value(less(({ const Value t60952 = w_30298; ({ const Value t60953[] = {Value((S03_30295 + (num(u_30301) * num(len_30296)))), Value(function(w3590, "", 1, {}, 2))}; invoke(t60952, NM(274), SITE(37604), t60953, uint32_t(2)); }); }), Value(0.1), 1));
}
// function 97916
Value w3626(const Call& c) { (void)c;   const Value lo_30535 = c.fn->held_()[0];  Value p2_30563 = c[0]; 
return Value((f3618(p2_30563) - 1.3));
}
// function 99799
Value w3713(const Call& c) { (void)c;   const Value out8_31140 = c.fn->held_()[0];  Value i_31187 = c[0]; Value X_31188 = c[1]; Value h4_31189 = c[2]; 
(void)({ const Value t62208 = out8_31140; ({ const Value t62209[] = {made(SHAPE(576), {listed({listed({X_31188, Value((-2.7))}), listed({add(X_31188, Value(0.6)), Value((-2.7))}), listed({add(X_31188, Value(0.6)), Value((-2.35))}), listed({X_31188, Value((-2.35))})}), listed({Value(0.5), Value(0.5), Value(0.52)})})}; invoke(t62208, NM(5), SITE(38249), t62209, uint32_t(1)); }); });
return undefined;
}
// function 99968
Value w3739(const Call& c) { Globals& G = *now_; (void)c;   const double S03_31234 = num(c.fn->held_()[0]); const Value S110_31235 = c.fn->held_()[1]; const Value P14_31232 = c.fn->held_()[2]; const double step4_31239 = num(c.fn->held_()[3]); const Value at14_31233 = c.fn->held_()[4];  Value q2_31340 = c[0]; 
return ((less(element(q2_31340, 0.0), Value((S03_31234 - 0.000001)), 3) && ({ Value t62459 = element(q2_31340, 0.0); less(t62459, add(S110_31235, Value(0.000001)), 2); })) ? ({ Value t62458 = ({ const Value t62456[] = {Value(S03_31234), ({ const Value t62457[] = {S110_31235, element(q2_31340, 0.0)}; call(G.min10_3142, undefined, t62457, uint32_t(2)); })}; call(G.max10_3143, undefined, t62456, uint32_t(2)); }); f3724(t62458, element(q2_31340, 1.0), P14_31232, S03_31234, step4_31239, at14_31233); }) : null);
}
// t 99988
Value f3742(Value x_31374, Value q2_31364) { 
double u_31375 = ({ double t62470 = (num(x_31374) - num(get(q2_31364, NM(584), SITE(38359)))); (t62470 / ({ Value t62469 = get(q2_31364, NM(108), SITE(38360)); (num(t62469) - num(get(q2_31364, NM(584), SITE(38361)))); })); });
return ({ Value t62472 = get(q2_31364, NM(1275), SITE(38362)); add(t62472, Value((({ Value t62471 = get(q2_31364, NM(1279), SITE(38363)); (num(t62471) - num(get(q2_31364, NM(1275), SITE(38364)))); }) * u_31375))); });
}
// push 101988
Value f3781(Value s2_31699, Value x_31700, double d_31701) { 
(void)({ const Value t63315 = ({ const Value t63313 = get(s2_31699, NM(584), SITE(39090)); ({ const Value t63314[] = {Value(function(w3782, "", 1, {x_31700, Value(d_31701)}, 2))}; invoke(t63313, NM(41), SITE(39091), t63314, uint32_t(1)); }); }); set(s2_31699, NM(584), t63315, SITE(39092)); t63315; });
return undefined;
}
// w 102277
Value f3815(Value x_31870, double ha_31860, double hb_31861, Value a2_31858, Value b_31859) { Globals& G = *now_; 
return ({ const Value t63779[] = {Value(ha_31860), Value(hb_31861), ({ const Value t63780[] = {Value(({ double t63781 = (num(x_31870) - num(a2_31858)); (t63781 / (num(b_31859) - num(a2_31858))); }))}; call(G.clamp_25, undefined, t63780, uint32_t(1)); })}; call(G.mix_26, undefined, t63779, uint32_t(3)); });
}
// wall2 103791
Value f3991(Value A3_32894) { 
Value H6_32895 = get(A3_32894, NM(1707), SITE(40537)); Value p_32896 = get(A3_32894, NM(1709), SITE(40538)); Value e_32897 = get(A3_32894, NM(783), SITE(40539));
if ((!truthy(({ Value t65270; t65270 = ({ const Value t65271 = H6_32895; if (t65271.none()) goto L65269; get(t65271, NM(97), SITE(40540)); }); L65269: t65270; })) || !truthy(p_32896))) {
return undefined;
}
(void)({ const Value t65272 = get(A3_32894, NM(286), SITE(40541)); ({ const Value t65273[] = {TX(2422), listed({Value(({ Value t65274 = get(p_32896, NM(0), SITE(40542)); (num(t65274) - num(element(e_32897, 0.0))); })), Value(({ Value t65275 = get(p_32896, NM(33), SITE(40543)); (num(t65275) - num(element(e_32897, 1.0))); })), Value(({ Value t65276 = get(p_32896, NM(88), SITE(40544)); (num(t65276) - num(element(e_32897, 2.0))); }))})}; invoke(t65272, NM(162), SITE(40545), t65273, uint32_t(2)); }); });
(void)({ const Value t65277 = get(A3_32894, NM(286), SITE(40546)); ({ const Value t65278[] = {TX(1745), get(H6_32895, NM(166), SITE(40547)), Value((num(get(H6_32895, NM(97), SITE(40548))) * 6.0))}; invoke(t65277, NM(768), SITE(40549), t65278, uint32_t(3)); }); });
return undefined;
}
Value w3991(const Call& c) { (void)c;  return Value(f3991(c[0])); }
// f3 107007
Value w4220(const Call& c) { (void)c;   const double tw_33833 = num(c.fn->held_()[0]); const double kE_33835 = num(c.fn->held_()[1]); const double S37_33823 = num(c.fn->held_()[2]); const double sideY_33832 = num(c.fn->held_()[3]); const double th_33834 = num(c.fn->held_()[4]); const double TT_33825 = num(c.fn->held_()[5]);  Value p_34194 = c[0]; 
return ({ double t67457 = (-num(element(p_34194, 0.0))); f4186(Value(t67457), element(p_34194, 1.0), Value(1.0), tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); });
}
// four2 107245
Value f4270(Value q2_34496, Value k_34497, Value n4_34498, Value uv_34499, double m4_34500, Value out__34070, Value put5_33867, Value shine3_34068, Value V3_33866, Value len_33829) { if (missing(m4_34500)) m4_34500 = 0.0; 
for (Walk t67616((truthy(({ const Value t67617[] = {element(q2_34496, 0.0), element(q2_34496, 1.0), element(q2_34496, 2.0), n4_34498}; call(out__34070, undefined, t67617, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t67616.next();) { Value i_34501 = t67616.now();
(void)({ Value t67619 = element(q2_34496, i_34501); Value t67620 = (truthy(uv_34499) ? ({ const Value t67618[] = {element(q2_34496, i_34501)}; call(uv_34499, undefined, t67618, uint32_t(1)); }) : (equal(k_34497, Value(5.0)) ? shine3_34068 : listed({Value(0.0), Value(0.0)}))); f4187(t67619, t67620, (equal(k_34497, Value(5.0)) ? Value(0.0) : k_34497), Value(m4_34500), n4_34498, V3_33866, len_33829); });
}
return undefined;
}
// bump2 107443
Value w4311(const Call& c) { Globals& G = *now_; (void)c;     Value P14_34669 = c[0]; Value y02_34670 = c[1]; Value y12_34671 = c[2]; Value kind3_34672 = c[3]; Value w_34673 = c[4]; Value t67768 = c[5]; if (t67768.undef()) t67768 = Value((num(w_34673) - 3.0)); Value w0_34674 = t67768; Value t67769 = c[6]; if (t67769.undef()) t67769 = Value(0.0); Value b_34675 = t67769; 
Value d_34676 = ({ const Value t67770[] = {y02_34670, w0_34674, y12_34671, w_34673, Value(Jmin(4.0, ((num(y12_34671) - num(y02_34670)) / 3.0))), Value(0.0), b_34675}; call(G.pan2_3415, undefined, t67770, uint32_t(7)); }); const Value t67771 = listOf(element(G.COLB_3426, kind3_34672)); Value lo_34677 = element(t67771, 0.0); Value hi_34678 = element(t67771, 1.0);
if (!equal(kind3_34672, TX(1436))) {
(void)({ const Value t67772 = P14_34669; ({ const Value t67773[] = {d_34676, lo_34677}; invoke(t67772, NM(166), SITE(41953), t67773, uint32_t(2)); }); });
}
(void)({ const Value t67774 = P14_34669; ({ const Value t67775[] = {d_34676, y02_34670, add(y12_34671, b_34675), (equal(kind3_34672, TX(1413)) ? listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.35), TX(1414), Value(0.1)}), listed({Value(0.55), hi_34678, Value(0.9)}), listed({Value(0.8), hi_34678, Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.8)})}) : listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(0.6), hi_34678, Value(0.0)}), listed({Value(1.0), hi_34678, Value((equal(kind3_34672, TX(1436)) ? 0.3 : 0.75))})}))}; invoke(t67774, NM(201), SITE(41954), t67775, uint32_t(4)); }); });
if (!equal(kind3_34672, TX(1436))) {
(void)({ const Value t67776 = P14_34669; ({ const Value t67777[] = {d_34676, Value((-num(w_34673))), w_34673, listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.1), TX(1414), Value(0.0)}), listed({Value(0.9), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.5)})})}; invoke(t67776, NM(1752), SITE(41955), t67777, uint32_t(4)); }); });
}
(void)({ const Value t67778 = P14_34669; ({ const Value t67779[] = {d_34676, Value(0.45), TX(1414), Value(0.5)}; invoke(t67778, NM(168), SITE(41956), t67779, uint32_t(4)); }); });
return undefined;
}
// moment 142715
Value f4521(Value t_35908) { Globals& G = *now_; 
(void)(t_35908 = Value(({ Value t70548 = t_35908; Jmod(num(t70548), G.ROUND_4300); })));
double turn4_35909 = (21.0 * num(({ double t70555 = ({ double t70553 = ({ Value t70551 = ({ const Value t70549[] = {Value(0.7), Value(1.25), t_35908}; call(G.ease12_4298, undefined, t70549, uint32_t(3)); }); (num(t70551) - num(({ const Value t70550[] = {Value(2.0), Value(2.5), t_35908}; call(G.ease12_4298, undefined, t70550, uint32_t(3)); }))); }); (t70553 - num(({ const Value t70552[] = {Value(4.2), Value(4.75), t_35908}; call(G.ease12_4298, undefined, t70552, uint32_t(3)); }))); }); add(Value(t70555), ({ const Value t70554[] = {Value(5.5), Value(6.0), t_35908}; call(G.ease12_4298, undefined, t70554, uint32_t(3)); })); }))); double lane3_35910 = ({ Value t70558 = ({ const Value t70556[] = {Value(1.15), Value(2.05), t_35908}; call(G.ease12_4298, undefined, t70556, uint32_t(3)); }); (num(t70558) - num(({ const Value t70557[] = {Value(4.65), Value(5.55), t_35908}; call(G.ease12_4298, undefined, t70557, uint32_t(3)); }))); });
return made(SHAPE(658), {Value(turn4_35909), Value(lane3_35910), Value(((less(t_35908, Value(0.7), 1) && less(t_35908, Value(2.2), 0)) ? 1.0 : ((less(t_35908, Value(4.2), 1) && less(t_35908, Value(5.7), 0)) ? (-1.0) : 0.0)))});
}
// function 143383
Value w4527(const Call& c) { (void)c;   const Value x_36022 = c.fn->held_()[0];  Value y_36023 = c[0]; 
return Value(({ Value t70606 = get(y_36023, NM(166), SITE(43513)); equal(t70606, get(x_36022, NM(166), SITE(43514))); }));
}
// function 143422
Value w4537(const Call& c) { (void)c;     Value f3_36049 = c[0]; 
return made(SHAPE(667), {f3_36049, Value(false)});
}
// function 143774
Value w4560(const Call& c) { (void)c;   const Value s2_36109 = c.fn->held_()[0];  Value k_36128 = c[0]; 
return Value((!truthy(element(f4580(s2_36109), k_36128)) && f4581(s2_36109, k_36128)));
}
// function 143369
Value w4587(const Call& c) { (void)c;   const Value gone2_36194 = c.fn->held_()[0];  Value k_36199 = c[0]; 
return Value(!truthy(({ const Value t71111 = gone2_36194; ({ const Value t71112[] = {k_36199}; invoke(t71111, NM(249), SITE(44098), t71112, uint32_t(1)); }); })));
}
// ok 143651
Value w4629(const Call& c) { (void)c;   Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_36308 = c[0]; 
return f4632(s2_36308, own8_35943, stamp3_35942);
}
// function 145840
Value w4777(const Call& c) { (void)c;   const Value e_36784 = c.fn->held_()[0];  Value k3_36793 = c[0]; 
return Value(({ Value t73128 = ({ Value t73127 = get(e_36784, NM(2004), SITE(45863)); element(t73127, double(i32(num(k3_36793)) ^ i32(1.0))); }); !equal(t73128, get(e_36784, NM(2002), SITE(45864))); }));
}
// boots 148497
Value f4989(Value c2_37566, Value what_37567) { Globals& G = *now_; 
const Value t75501 = c2_37566; needObject(t75501); Value G15_37568 = get(t75501, NM(404), SITE(47960)); Value X_37569 = ({ const Value t75502[] = {get(G15_37568, NM(212), SITE(47961)), Value((num(get(G15_37568, NM(110), SITE(47962))) - 1.1)), add(get(G15_37568, NM(110), SITE(47963)), Value(1.1))}; call(G.clamp34_4618, undefined, t75502, uint32_t(3)); }); bool clu_37570 = equal(what_37567, TX(2572)); Value mx_37571 = add(X_37569, Value(0.98));
return made(SHAPE(809), {what_37567, listed({add(X_37569, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t75503 = get(c2_37566, NM(1340), SITE(47964)); truthy(t75503) ? t75503 : get(c2_37566, NM(889), SITE(47965)); }), what_37567})}), ({ Arr* t75504 = array(2); spread(t75504, ({ const Value t75505[] = {({ const Value t75506[] = {Value(0.05), Value(1.1)}; call(G.backs2_4609, undefined, t75506, uint32_t(2)); }), TX(3677), Value((-2.0))}; call(G.cue_4613, undefined, t75505, uint32_t(3)); })); spread(t75504, ({ const Value t75507[] = {({ const Value t75508[] = {Value(3.8), Value(4.9)}; call(G.backs2_4609, undefined, t75508, uint32_t(2)); }), TX(3677), Value((-2.0))}; call(G.cue_4613, undefined, t75507, uint32_t(3)); })); Value{t75504}; }), Value(function(w4990, "at", 1, {X_37569, c2_37566, mx_37571, G15_37568, Value(clu_37570)}, 0))});
}
// function 150489
Value w5146(const Call& c) { (void)c;     Value p3_38147 = c[0]; 
(void)({ const Value t77171 = p3_38147; ({ const Value t77172[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(1652), Value(1.0), Value(0.03)}; invoke(t77171, NM(108), SITE(48828), t77172, uint32_t(7)); }); });
for (Walk t77173(listed({Value(0.1), Value(0.36)})); t77173.next();) { Value a2_38148 = t77173.now();
(void)({ const Value t77174 = p3_38147; ({ const Value t77175[] = {a2_38148, Value(0.0), Value(0.04), Value(0.36), TX(3971), Value(0.0)}; invoke(t77174, NM(108), SITE(48829), t77175, uint32_t(6)); }); });
}
(void)({ const Value t77176 = p3_38147; ({ const Value t77177[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(3971), Value(0.02)}; invoke(t77176, NM(158), SITE(48830), t77177, uint32_t(7)); }); });
(void)({ const Value t77178 = p3_38147; ({ const Value t77179[] = {TX(3972), Value(0.25), Value(0.2), Value(0.05), TX(3973)}; invoke(t77178, NM(104), SITE(48831), t77179, uint32_t(5)); }); });
(void)({ const Value t77180 = p3_38147; ({ const Value t77181[] = {TX(3974), Value(0.25), Value(0.13), Value(0.038), TX(3973)}; invoke(t77180, NM(104), SITE(48832), t77181, uint32_t(5)); }); });
return undefined;
}
// function 150943
Value w5201(const Call& c) { (void)c;   const Value p2_38250 = c.fn->held_()[0];  const Value t77501 = listOf(c[0]); Value a2_38251 = element(t77501, 0.0); Value b_38252 = element(t77501, 1.0); Value h4_38253 = element(t77501, 2.0); 
(void)({ const Value t77502 = p2_38250; ({ const Value t77503[] = {Value((num(b_38252) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_38251, Value(0.0)}; invoke(t77502, NM(108), SITE(49017), t77503, uint32_t(6)); }); });
(void)({ const Value t77504 = p2_38250; ({ const Value t77505[] = {b_38252, Value(0.15), Value(0.022), TX(4017), Value(0.0)}; invoke(t77504, NM(94), SITE(49018), t77505, uint32_t(5)); }); });
(void)({ const Value t77506 = p2_38250; ({ const Value t77507[] = {Value((num(b_38252) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_38253, Value(0.0)}; invoke(t77506, NM(108), SITE(49019), t77507, uint32_t(6)); }); });
return undefined;
}
// at 151779
Value w5251(const Call& c) { Globals& G = *now_; (void)c;   const Value r_38387 = c.fn->held_()[0]; const Value y_38388 = c.fn->held_()[1]; const Value X_38386 = c.fn->held_()[2];  Value t_38390 = c[0]; 
Value u_38391 = ({ const Value t77939[] = {t_38390, Value(3.0), Value(4.2)}; call(G.S19_4773, undefined, t77939, uint32_t(3)); }); Value M7_38392 = listed({({ const Value t77940 = r_38387; ({ const Value t77941[] = {t_38390}; invoke(t77940, NM(6), SITE(49205), t77941, uint32_t(1)); }); }), ({ const Value t77942 = y_38388; ({ const Value t77943[] = {t_38390}; invoke(t77942, NM(6), SITE(49206), t77943, uint32_t(1)); }); })});
if (truthy(({ const Value t77944[] = {t_38390, Value(3.0), Value(4.2)}; call(G.on6_4774, undefined, t77944, uint32_t(3)); }))) {
(void)({ Value t77947 = element(M7_38392, 0.0); Value t77948 = ({ const Value t77945[] = {add(X_38386, Value(0.55)), add(X_38386, Value(0.82)), u_38391}; call(G.mix25_4768, undefined, t77945, uint32_t(3)); }); Value t77949 = ({ const Value t77946[] = {Value(0.95), Value(0.92), u_38391}; call(G.mix25_4768, undefined, t77946, uint32_t(3)); }); f4981(t77947, t77948, t77949, made(SHAPE(813), {Value(1.0)})); });
}
if (truthy(({ const Value t77950[] = {t_38390, Value(4.2), Value(12.2)}; call(G.on6_4774, undefined, t77950, uint32_t(3)); }))) {
(void)({ Value t77951 = element(M7_38392, 0.0); Value t77952 = add(X_38386, Value(0.84)); f4981(t77951, t77952, Value(0.95), made(SHAPE(813), {Value(1.0)})); });
}
if (less(t_38390, Value(12.3), 1)) {
(void)({ const Value t77953 = TX(978); set(element(M7_38392, 1.0), NM(95), t77953, SITE(49207)); t77953; });
}
return made(SHAPE(843), {Value(1.0), M7_38392, listed({Value(function(w5252, "", 1, {X_38386}, 2))}), listed({Value(function(w5254, "", 1, {t_38390, X_38386, u_38391}, 2))})});
}
// function 152187
Value w5368(const Call& c) { Globals& G = *now_; (void)c;   const bool second2_38743 = truthy(c.fn->held_()[0]); const double s2_38744 = num(c.fn->held_()[1]); const Value t_38742 = c.fn->held_()[2];  Value p2_38756 = c[0]; 
return ({ const Value t78521[] = {p2_38756, Value((second2_38743 && (s2_38744 > 3.7))), t_38742}; call(G.wreck2_4786, undefined, t78521, uint32_t(3)); });
}
// function 152404
Value w5413(const Call& c) { (void)c;     Value p2_38938 = c[0]; 
return ({ const Value t78869 = p2_38938; ({ const Value t78870[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t78869, NM(289), SITE(49886), t78870, uint32_t(3)); }); });
}
// function 152557
Value w5434(const Call& c) { (void)c;   const double R3_39037 = num(c.fn->held_()[0]);  Value p2_39049 = c[0]; 
return ({ const Value t79116 = p2_39049; ({ const Value t79117[] = {Value(0.0), Value(R3_39037), Value(0.4)}; invoke(t79116, NM(289), SITE(50012), t79117, uint32_t(3)); }); });
}
// rollbar 152749
Value f5488(Value c2_39219) { 
const Value t79404 = c2_39219; needObject(t79404); Value G15_39220 = get(t79404, NM(404), SITE(50158)); Value door4_39221 = ({ const Value t79405 = get(G15_39220, NM(839), SITE(50159)); truthy(t79405) ? t79405 : listed({Value((num(get(G15_39220, NM(110), SITE(50160))) - 0.3)), add(get(G15_39220, NM(110), SITE(50161)), Value(0.5))}); }); double mx_39222 = (num(element(door4_39221, 0.0)) - 0.02); double wx_39223 = (mx_39222 + 0.7); double wy_39224 = 0.86; bool cage_39225 = equal(get(c2_39219, NM(1254), SITE(50162)), TX(2828));
return made(SHAPE(805), {TX(4265), listed({Value(wx_39223), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_39219, NM(889), SITE(50163)), TX(4265)})}), listed({listed({Value(0.5), TX(2123), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2123), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(3677)})}), Value(function(w5489, "at", 1, {c2_39219, Value(mx_39222), Value(wx_39223), Value(wy_39224), Value(cage_39225)}, 0))});
}
Value w5488(const Call& c) { (void)c;  return Value(f5488(c[0])); }
// swapBelow 152840
Value f5506(Value c2_39299, Value i1_39300, Value i2_39301) { Globals& G = *now_; 
const Value t79522 = c2_39299; needObject(t79522); Value G15_39302 = get(t79522, NM(404), SITE(50240)); Value d_39303 = ({ const Value t79523[] = {G15_39302}; call(G.side6_4838, undefined, t79523, uint32_t(1)); }); double up6_39304 = (equal(get(c2_39299, NM(889), SITE(50241)), TX(2732)) ? 1.62 : 0.0); double F6_39305 = (truthy(up6_39304) ? 0.0 : (-G.DEEP4_4579)); Value X_39306 = get(G15_39302, NM(1842), SITE(50242)); double y02_39307 = (up6_39304 + 0.22); double y12_39308 = (F6_39305 + 0.98); double s2_39309 = ({ const double t79524 = Jsign((num(get(G15_39302, NM(110), SITE(50243))) - num(X_39306))); truthy(t79524) ? t79524 : 1.0; }); Value mx_39310 = add(X_39306, Value((s2_39309 * 0.62))); Value far6_39311 = (less(d_39303, Value(0.0), 1) ? get(G15_39302, NM(512), SITE(50244)) : get(G15_39302, NM(514), SITE(50245))); double away3_39312 = 1.05;
return made(SHAPE(827), {TX(2586), listed({Value(3.75), Value(8.7)}), Value(function(w5507, "view", 1, {X_39306, Value(s2_39309), Value(up6_39304), G15_39302}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_39299, NM(889), SITE(50246)), TX(2586)}), listed({Value(8.7), get(c2_39299, NM(889), SITE(50247)), TX(2594)}), listed({Value(11.3), get(c2_39299, NM(889), SITE(50248)), TX(3829)})}), ({ Arr* t79525 = array(8); t79525->push(listed({Value(0.02), TX(3677)})); t79525->push(listed({Value(0.96), TX(3678), Value(0.0), Value(0.5), Value(2.05)})); t79525->push(listed({Value(2.36), TX(3684), Value(0.0), Value(0.5), Value(3.54)})); t79525->push(listed({Value(3.86), TX(3684), Value(0.0), Value(0.5), Value(4.94)})); spread(t79525, ({ const Value t79526[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(197)}; call(G.cue_4613, undefined, t79526, uint32_t(2)); })); spread(t79525, ({ const Value t79527[] = {({ const Value t79528[] = {Value(6.72), Value(7.9)}; call(G.backs2_4609, undefined, t79528, uint32_t(2)); }), TX(3677)}; call(G.cue_4613, undefined, t79527, uint32_t(2)); })); t79525->push(listed({Value(7.95), TX(3678), Value((-2.0)), Value(0.5), Value(8.44)})); t79525->push(listed({Value(11.4), TX(781)})); Value{t79525}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5508, "at", 1, {c2_39299, d_39303, G15_39302, far6_39311, Value(y02_39307), Value(y12_39308), Value(s2_39309), Value(away3_39312), mx_39310, Value(F6_39305), X_39306, Value(up6_39304), i1_39300, i2_39301}, 0))});
}
// function 153631
Value w5529(const Call& c) { (void)c;   const Value R3_39392 = c.fn->held_()[0];  Value v_39401 = c[0]; Value i_39402 = c[1]; 
return Value((num(v_39401) - num(element(get(R3_39392, NM(775), SITE(50356)), i_39402))));
}
// function 160530
Value w5651(const Call& c) { Globals& G = *now_; (void)c;     const Value t80709 = listOf(c[0]); Value k_39922 = element(t80709, 0.0); Value v_39923 = element(t80709, 1.0); 
return ({ const Value t80710 = G.host3_5156; ({ const Value t80711[] = {TX(2576), made(SHAPE(993), {k_39922, v_39923})}; invoke(t80710, NM(2207), SITE(51206), t80711, uint32_t(2)); }); });
}
// keepWear 160544
Value f5654() { Globals& G = *now_; 
Value t_39928 = get(G.host3_5156, NM(919), SITE(51209));
if (truthy(({ const Value t80724 = ({ const Value t80721 = ({ const Value t80719 = ({ const Value t80717 = get(G.S36_5175, NM(2191), SITE(51210)); truthy(t80717) ? t80717 : Value(!equal(get(get(G.S36_5175, NM(2217), SITE(51211)), NM(2218), SITE(51212)), Value(2.0))); }); truthy(t80719) ? t80719 : Value(({ Value t80718 = get(G.S36_5175, NM(2210), SITE(51213)); equal(t80718, ({ 0.0; undefined; })); })); }); truthy(t80721) ? t80721 : Value(({ Value t80720 = get(t_39928, NM(1817), SITE(51214)); equal(t80720, ({ 0.0; undefined; })); })); }); truthy(t80724) ? t80724 : Value((({ Value t80723 = ({ const Value t80722 = global(NM(1009), SITE(51215)); invoke(t80722, NM(919), SITE(51216), nullptr, uint32_t(0)); }); (num(t80723) - num(get(G.S36_5175, NM(2215), SITE(51217)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t80726 = get(G.S36_5175, NM(1916), SITE(51222)); Value t80727 = get(G.S36_5175, NM(2210), SITE(51223)); ({ const Value t80725 = listed({Value(Jmax(0.0, num(get(t_39928, NM(1817), SITE(51218))))), Value(Jmax(0.0, num(get(t_39928, NM(1837), SITE(51219))))), get(t_39928, NM(1664), SITE(51220)), Value((less(get(t_39928, NM(1847), SITE(51221)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t80726, t80727, t80725); t80725; }); });
(void)({ const Value t80728 = G.store4_4106; ({ const Value t80729[] = {TX(4385), get(G.S36_5175, NM(1916), SITE(51224))}; invoke(t80728, NM(162), SITE(51225), t80729, uint32_t(2)); }); });
return undefined;
}
Value w5654(const Call& c) { (void)c;  return Value(f5654()); }
// function 162981
Value w5720(const Call& c) { Globals& G = *now_; (void)c;   Box* t_40146 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t82145 = G.stage_5168; ({ const Value t82146[] = {t_40146->v}; invoke(t82145, NM(279), SITE(52867), t82146, uint32_t(1)); }); });
}
// function 396
Value w5793(const Call& c) { (void)c;     Value a2_40296 = c[0]; const Value t82695 = listOf(c[1]); Value v_40297 = element(t82695, 1.0); Value g_40298 = element(t82695, 2.0); 
return add(a2_40296, Value((num(v_40297) * num(g_40298))));
}
// soilOf 593
Value w5816(const Call& c) { Globals& G = *now_; (void)c;     Value land_40365 = c[0]; Value R3_40366 = c[1]; 
return ({ const Value t82784 = ({ const Value t82783 = get(R3_40366, NM(1269), SITE(53422)); truthy(t82783) ? t82783 : ({ Value t82780; t82780 = ({ const Value t82782 = ({ Value t82781 = G.DIRT_58; element(t82781, get(land_40365, NM(1), SITE(53423))); }); if (t82782.none()) goto L82779; get(t82782, NM(156), SITE(53424)); }); L82779: t82780; }); }); truthy(t82784) ? t82784 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// streak 611
Value w5819(const Call& c) { Globals& G = *now_; (void)c;     Value q2_40373 = c[0]; Value l_40374 = c[1]; Value e_40375 = c[2]; Value n3_40376 = c[3]; 
return (less(l_40374, n3_40376, 0) ? add(Value(({ double t82793 = G.OURS_33; (t82793 + ({ double t82792 = G.LANE_32; (t82792 * Jmin(num(l_40374), (num(get(q2_40373, NM(97), SITE(53430))) - 1.0))); })); })), e_40375) : add(({ Value t82797 = ({ const Value t82794[] = {q2_40373}; call(G.base_39, undefined, t82794, uint32_t(1)); }); add(t82797, Value(({ double t82796 = G.LANE_32; (t82796 * ({ double t82795 = (num(l_40374) - num(n3_40376)); Jmin(t82795, Jmax(0.0, (num(get(q2_40373, NM(200), SITE(53431))) - 1.0))); })); }))); }), e_40375));
}
// event 687
Value w5830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_40403 = c[0]; Value t82862 = c[1]; if (t82862.undef()) t82862 = Value(0.0); Value a2_40404 = t82862; 
Value t_40405 = ({ const Value t82863 = get(self, NM(104), SITE(53475)); truthy(t82863) ? t82863 : Value(object()); });
if ((equal(e_40403, Value(1.0)) && (less(get(t_40405, NM(2397), SITE(53476)), Value(0.5), 1) || less(get(t_40405, NM(201), SITE(53477)), Value(0.12), 1)))) {
(void)({ const Value t82864 = self; ({ const Value t82865[] = {({ const Value t82866[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t82867 = get(t_40405, NM(201), SITE(53478)); truthy(t82867) ? t82867 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp_25, undefined, t82866, uint32_t(3)); })}; invoke(t82864, NM(836), SITE(53479), t82865, uint32_t(1)); }); });
} else {
if (equal(e_40403, Value(24.0))) {
(void)({ const Value t82868 = self; ({ const Value t82869[] = {Value(3.4)}; invoke(t82868, NM(836), SITE(53480), t82869, uint32_t(1)); }); });
} else {
if ((equal(e_40403, Value(5.0)) || equal(e_40403, Value(6.0)))) {
(void)({ const Value t82870 = self; ({ const Value t82871[] = {Value(2.8)}; invoke(t82870, NM(836), SITE(53481), t82871, uint32_t(1)); }); });
} else {
if (equal(e_40403, Value(20.0))) {
(void)({ const Value t82872 = self; ({ const Value t82873[] = {Value(2.2)}; invoke(t82872, NM(836), SITE(53482), t82873, uint32_t(1)); }); });
} else {
if (equal(e_40403, Value(3.0))) {
(void)({ const Value t82874 = self; ({ const Value t82875[] = {Value(1.0)}; invoke(t82874, NM(836), SITE(53483), t82875, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_40404; undefined; });
return undefined;
}
// max 3577
Value w6103(const Call& c) { (void)c;     Value r_42135 = c[0]; 
return Value((std::ceil(((num(r_42135) * 1.1) / 1000.0)) * 1000.0));
}
// dots 4915
Value w6178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_42533 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_42661 = c[0]; Value px3_42662 = c[1]; Value py2_42663 = c[2]; Value h4_42664 = c[3]; Value on13_42665 = c[4]; Value ghost2_42666 = c[5]; Value t88046 = c[6]; if (t88046.undef()) t88046 = Value(object()); Value o_42667 = t88046; 
Value x_42668 = get(self, NM(0), SITE(57070)); double d_42669 = (num(h4_42664) / 7.0); Value n3_42670 = ({ const Value t88047 = get(o_42667, NM(1590), SITE(57071)); truthy(t88047) ? t88047 : Value(0.0); });
(void)(s2_42661 = Value(toStr(s2_42661)));
if (truthy(n3_42670)) {
(void)(s2_42661 = ({ const Value t88048 = s2_42661; ({ const Value t88049[] = {n3_42670, TX(190)}; invoke(t88048, NM(967), SITE(57072), t88049, uint32_t(2)); }); }));
}
double W8_42671 = (((num(lengthOf(s2_42661, SITE(57073))) * 6.0) * d_42669) - d_42669); double sx_42672 = (truthy(get(o_42667, NM(2435), SITE(57075))) ? Jmin(1.0, (num(get(o_42667, NM(2435), SITE(57074))) / W8_42671)) : 1.0);
(void)({ const Value t88050 = x_42668; invoke(t88050, NM(54), SITE(57076), nullptr, uint32_t(0)); });
(void)({ const Value t88051 = x_42668; ({ const Value t88052[] = {px3_42662, py2_42663}; invoke(t88051, NM(165), SITE(57077), t88052, uint32_t(2)); }); });
(void)({ const Value t88053 = x_42668; ({ const Value t88054[] = {Value(sx_42672), Value(1.0)}; invoke(t88053, NM(137), SITE(57078), t88054, uint32_t(2)); }); });
for (Walk t88055(listed({Value(0.0), Value(1.0)})); t88055.next();) { Value lit6_42674 = t88055.now();
{
Value col_42675 = (truthy(lit6_42674) ? on13_42665 : ghost2_42666);
if (!truthy(col_42675)) {
continue;
}
(void)({ const Value t88056 = col_42675; set(x_42668, NM(49), t88056, SITE(57079)); t88056; });
{ double c2_42676 = 0.0;
for (; ({ double t88058 = c2_42676; less(Value(t88058), lengthOf(s2_42661, SITE(57080)), 0); }); (c2_42676 = (c2_42676 + 1.0))) {
{ double i_42677 = 0.0;
for (; (i_42677 < 7.0); (i_42677 = (i_42677 + 1.0))) {
{
Value m3_42678 = ({ const Value t88060[] = {({ Value t88064 = ({ const Value t88063 = ({ Value t88062 = G.DOT_177; element(t88062, ({ Value t88061 = s2_42661; element(t88061, c2_42676); })); }); truthy(t88063) ? t88063 : element(G.DOT_177, TX(190)); }); element(t88064, i_42677); }), Value(36.0)}; call(global(NM(1087), SITE(57081)), undefined, t88060, uint32_t(2)); });
{ double j_42679 = 0.0;
for (; (j_42679 < 5.0); (j_42679 = (j_42679 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_42678)) >> (u32((4.0 - j_42679)) & 31))) & i32(1.0))), lit6_42674)) {
(void)({ const Value t88066 = x_42668; ({ const Value t88067[] = {Value(((((-W8_42671) / 2.0) + (({ double t88068 = (c2_42676 * 6.0); (t88068 + j_42679); }) * d_42669)) + (d_42669 * 0.07))), Value((({ double t88069 = ((-num(h4_42664)) / 2.0); (t88069 + (i_42677 * d_42669)); }) + (d_42669 * 0.07))), Value((d_42669 * 0.86)), Value((d_42669 * 0.86))}; invoke(t88066, NM(243), SITE(57082), t88067, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_42673 = ({ const Value t88070 = s2_42661; invoke(t88070, NM(1037), SITE(57083), nullptr, uint32_t(0)); });
(void)({ Value t88072; t88072 = ({ const Value t88073 = _Pen_42533->v; const Value t88074 = get(t88073, NM(456), SITE(57084)); if (t88074.none()) goto L88071; ({ const Value t88075[] = {x_42668, q2_42673, Value((((W8_42671 / 2.0) - ((num(lengthOf(q2_42673, SITE(57085))) * 6.0) * d_42669)) + d_42669)), Value(((-num(h4_42664)) / 2.0)), Value((((num(lengthOf(q2_42673, SITE(57086))) * 6.0) * d_42669) - d_42669)), h4_42664}; call(t88074, t88073, t88075, uint32_t(6)); }); }); L88071: t88072; });
(void)({ const Value t88076 = x_42668; invoke(t88076, NM(61), SITE(57087), nullptr, uint32_t(0)); });
return undefined;
}
// bowl 5021
Value w6192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_42743 = c[0]; Value py2_42744 = c[1]; Value r_42745 = c[2]; Value c0_42746 = c[3]; Value c1_42747 = c[4]; 
Value g_42748 = ({ const Value t88158 = get(self, NM(0), SITE(57151)); ({ const Value t88159[] = {px3_42743, Value((num(py2_42744) - (num(r_42745) * 0.3))), Value((num(r_42745) * 0.1)), px3_42743, py2_42744, r_42745}; invoke(t88158, NM(244), SITE(57152), t88159, uint32_t(6)); }); });
(void)({ const Value t88160 = g_42748; ({ const Value t88161[] = {Value(0.0), c0_42746}; invoke(t88160, NM(234), SITE(57153), t88161, uint32_t(2)); }); });
(void)({ const Value t88162 = g_42748; ({ const Value t88163[] = {Value(1.0), c1_42747}; invoke(t88162, NM(234), SITE(57154), t88163, uint32_t(2)); }); });
(void)({ const Value t88164 = self; ({ const Value t88165[] = {px3_42743, py2_42744, r_42745, g_42748}; invoke(t88164, NM(215), SITE(57155), t88165, uint32_t(4)); }); });
return undefined;
}
// function 5171
Value w6205(const Call& c) { (void)c;   const Value pitch_42836 = c.fn->held_()[0]; const double need3_42840 = num(c.fn->held_()[1]);  Value e_42841 = c[0]; 
return Value(((num(pitch_42836) * num(e_42841)) >= need3_42840));
}
// pos 6430
Value w6309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_43401 = c[0]; Value r_43402 = c[1]; 
Value f3_43403 = ({ const Value t90257[] = {Value((num(r_43402) / num(get(S37_43401, NM(260), SITE(58474)))))}; call(G.clamp3_169, undefined, t90257, uint32_t(1)); });
return listed({add(({ const Value t90258 = self; ({ const Value t90259[] = {f3_43403}; invoke(t90258, NM(90), SITE(58475), t90259, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t90260 = self; ({ const Value t90261[] = {f3_43403}; invoke(t90260, NM(207), SITE(58476), t90261, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// run 8572
Value w6451(const Call& c) { (void)c;     Value K_44021 = c[0]; Value way2_44022 = c[1]; Value v_44023 = c[2]; Value ph_44024 = c[3]; Value dir_44025 = c[4]; 
return Value((num(dir_44025) * ({ double t91811 = Jmod(num(add(Value(Jmod(({ double t91810 = (num(get(K_44021, NM(105), SITE(59657))) * num(v_44023)); (t91810 + (num(ph_44024) * num(way2_44022))); }), num(way2_44022))), way2_44022)), num(way2_44022)); (t91811 - (num(way2_44022) / 2.0)); })));
}
// function 9164
Value w6496(const Call& c) { (void)c;   const Value b_44180 = c.fn->held_()[0];  Value q2_44190 = c[0]; 
return ({ Value t92050 = get(b_44180, NM(64), SITE(59862)); add(t92050, Value((num(q2_44190) * num(get(b_44180, NM(321), SITE(59863)))))); });
}
// ground 9220
Value w6505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_44229 = c[0]; Value z_44230 = c[1]; Value h4_44231 = c[2]; 
if (((({ Value t92135 = get(self, NM(75), SITE(59945)); equal(t92135, ({ 0.0; undefined; })); }) || less(X_44229, get(self, NM(75), SITE(59946)), 0)) || less(X_44229, get(self, NM(76), SITE(59947)), 1))) {
(void)({ const Value t92136 = self; ({ const Value t92137[] = {X_44229, X_44229}; invoke(t92136, NM(73), SITE(59948), t92137, uint32_t(2)); }); });
}
for (Walk t92138(get(self, NM(168), SITE(59949))); t92138.next();) { Value b_44232 = t92138.now();
{
double a2_44233 = ({ double t92139 = std::fabs((num(X_44229) - num(get(b_44232, NM(64), SITE(59950))))); (t92139 / num(get(b_44232, NM(321), SITE(59951)))); });
if (({ double t92141 = (a2_44233 * num(get(b_44232, NM(321), SITE(59952)))); less(Value(t92141), ({ const Value t92140[] = {b_44232}; call(G.wide_329, undefined, t92140, uint32_t(1)); }), 1); })) {
continue;
}
double q2_44234 = (1.0 - num(({ const Value t92142[] = {Value(a2_44233), Value(1.0), Value(1.6)}; call(G.ease_28, undefined, t92142, uint32_t(3)); }))); Value S37_44235 = ({ const Value t92143 = self; ({ const Value t92144[] = {b_44232, X_44229}; invoke(t92143, NM(323), SITE(59953), t92144, uint32_t(2)); }); }); Value n3_44236 = (truthy(S37_44235) ? element(S37_44235, 0.0) : (truthy(get(get(b_44232, NM(117), SITE(59956)), NM(311), SITE(59957))) ? element(({ const Value t92145 = self; ({ const Value t92146[] = {b_44232, X_44229, Value(true)}; invoke(t92145, NM(323), SITE(59954), t92146, uint32_t(3)); }); }), 0.0) : get(b_44232, NM(528), SITE(59955)))); Value F6_44237 = (truthy(S37_44235) ? element(S37_44235, 1.0) : n3_44236); Value L2_44238 = get(b_44232, NM(154), SITE(59958));
if (truthy(({ const Value t92148 = ({ const Value t92147 = S37_44235; !truthy(t92147) ? t92147 : Value(less(z_44230, n3_44236, 3)); }); !truthy(t92148) ? t92148 : Value(less(z_44230, F6_44237, 2)); }))) {
{
(void)(h4_44231 = Value(({ double t92150 = ({ Value t92149 = h4_44231; Jmax(num(t92149), (num(L2_44238) - 9.0)); }); Jmin(t92150, (num(L2_44238) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_44232, NM(117), SITE(59959)), NM(311), SITE(59960))) && !equal(get(b_44232, NM(9), SITE(59961)), TX(2069)))) {
{
double u_44241 = ({ double t92151 = (num(X_44229) - num(get(b_44232, NM(64), SITE(59962)))); (t92151 / num(get(b_44232, NM(321), SITE(59963)))); }); double v_44242 = ({ double t92152 = std::log((num(z_44230) / num(get(b_44232, NM(528), SITE(59964))))); (t92152 / num(get(b_44232, NM(69), SITE(59965)))); }); double e_44243 = Jhypot(u_44241, v_44242); double g_44244 = (({ double t92153 = (u_44241 / num(get(b_44232, NM(321), SITE(59966)))); Jhypot(t92153, (v_44242 / (num(get(b_44232, NM(69), SITE(59967))) * num(z_44230)))); }) / Jmax(e_44243, 0.01)); double d_44245 = Jmax(0.0, ((e_44243 - 1.0) / Jmax(g_44244, 0.000001)));
(void)(h4_44231 = ({ const Value t92154[] = {h4_44231, Value(({ Value t92156 = h4_44231; Jmin(num(t92156), num(add(({ Value t92155 = add(L2_44238, Value((less(z_44230, F6_44237, 1) ? 1.6 : 0.6))); add(t92155, Value((d_44245 * (less(z_44230, get(b_44232, NM(528), SITE(59968)), 1) ? 0.2 : 0.1)))); }), Value(((d_44245 * d_44245) / 700.0))))); })), ({ const Value t92157[] = {z_44230, Value((num(get(b_44232, NM(183), SITE(59969))) * 0.6)), Value((num(get(b_44232, NM(183), SITE(59970))) * 0.95))}; call(G.ease_28, undefined, t92157, uint32_t(3)); })}; call(G.mix_26, undefined, t92154, uint32_t(3)); }));
double D9_44246 = ({ double t92158 = (Jmax(0.0, (a2_44233 - 1.0)) * num(get(b_44232, NM(321), SITE(59971)))); (t92158 + (Jmax(0.0, (num(z_44230) - (3.0 * num(get(b_44232, NM(312), SITE(59972)))))) * 0.12)); });
(void)(h4_44231 = Value(({ Value t92159 = h4_44231; Jmax(num(t92159), ((num(add(L2_44238, Value(0.4))) - (D9_44246 * 0.12)) - ((D9_44246 * D9_44246) / 700.0))); })));
}
}
double away3_44239 = (Jmax(0.0, (a2_44233 - 1.0)) * num(get(b_44232, NM(321), SITE(59973)))); double side7_44240 = ((away3_44239 * 0.22) + ((away3_44239 * away3_44239) / 700.0));
if (less(z_44230, n3_44236, 0)) {
{
Value eye3_44247 = ({ Value t92162 = ({ const Value t92160 = get(self, NM(30), SITE(59974)); ({ const Value t92161[] = {X_44229}; invoke(t92160, NM(344), SITE(59975), t92161, uint32_t(1)); }); }); add(t92162, Value(G.EYE2_323)); }); double cap3_44248 = ({ Value t92164 = add(L2_44238, Value(0.4)); Jmax(num(t92164), ({ double t92163 = ((num(eye3_44247) - (((num(eye3_44247) - num(L2_44238)) * num(z_44230)) / num(n3_44236))) - 0.25); (t92163 - (num(z_44230) * 0.0012)); })); });
(void)(h4_44231 = ({ const Value t92165[] = {h4_44231, Value(Jmin(num(h4_44231), cap3_44248)), Value(q2_44234)}; call(G.mix_26, undefined, t92165, uint32_t(3)); }));
if (truthy(({ const Value t92167 = ({ const Value t92166 = get(get(b_44232, NM(117), SITE(59976)), NM(311), SITE(59977)); !truthy(t92166) ? t92166 : Value(less(z_44230, Value((num(get(b_44232, NM(183), SITE(59978))) * 0.8)), 1)); }); !truthy(t92167) ? t92167 : Value(less(z_44230, Value(60.0), 1)); }))) {
(void)(h4_44231 = ({ const Value t92168[] = {h4_44231, Value(({ Value t92170 = h4_44231; Jmin(num(t92170), num(add(({ Value t92169 = add(L2_44238, Value(0.3)); add(t92169, Value(((num(n3_44236) - num(z_44230)) * 0.03))); }), Value(side7_44240)))); })), ({ const Value t92171[] = {z_44230, Value(60.0), Value(110.0)}; call(G.ease_28, undefined, t92171, uint32_t(3)); })}; call(G.mix_26, undefined, t92168, uint32_t(3)); }));
}
if (truthy(S37_44235)) {
(void)(h4_44231 = Value(({ Value t92172 = h4_44231; Jmax(num(t92172), num(add(L2_44238, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_44232, NM(9), SITE(59979)), TX(2069))) {
{
if (truthy(get(get(b_44232, NM(117), SITE(59980)), NM(311), SITE(59981)))) {
(void)(h4_44231 = ({ const Value t92173[] = {h4_44231, Value(({ Value t92176 = h4_44231; Jmin(num(t92176), num(add(({ Value t92175 = ({ Value t92174 = add(L2_44238, Value(1.6)); add(t92174, Value(((num(z_44230) - num(F6_44237)) * 0.2))); }); add(t92175, Value((Jpow((num(z_44230) - num(F6_44237)), 2.0) / 900.0))); }), Value(side7_44240)))); })), Value(1.0)}; call(G.mix_26, undefined, t92173, uint32_t(3)); }));
}
if (truthy(({ const Value t92177 = get(get(b_44232, NM(117), SITE(59982)), NM(311), SITE(59983)); !truthy(t92177) ? t92177 : Value(less(z_44230, Value((num(F6_44237) * 9.0)), 0)); }))) {
(void)(h4_44231 = ({ const Value t92178[] = {h4_44231, Value(({ Value t92180 = h4_44231; Jmax(num(t92180), num(({ Value t92179 = add(L2_44238, Value(1.0)); add(t92179, Value(Jmin(7.0, ((num(z_44230) - num(F6_44237)) * 0.012)))); }))); })), Value(q2_44234)}; call(G.mix_26, undefined, t92178, uint32_t(3)); }));
}
}
}
}
}
}
return h4_44231;
}
// h4 9878
Value f6557(double q3_44595, Value world_44534, Box* i_44576, Value n3_44523) { Globals& G = *now_; 
return ({ const Value t93099[] = {get(world_44534, NM(86), SITE(60604)), Value((1400.0 + q3_44595)), i_44576->v, n3_44523}; call(G.hash_29, undefined, t93099, uint32_t(4)); });
}
// arches 10444
Value w6604(const Call& c) { (void)c;     Value P14_44826 = c[0]; Value l_44827 = c[1]; Value q2_44828 = c[2]; 
const Value t93634 = P14_44826; needObject(t93634); Value c2_44829 = get(t93634, NM(110), SITE(60879));
(void)({ const Value t93635 = c2_44829; invoke(t93635, NM(141), SITE(60880), nullptr, uint32_t(0)); });
for (Walk t93636(l_44827); t93636.next();) { const Value t93637 = listOf(t93636.now()); Value a2_44830 = element(t93637, 0.0); Value b_44831 = element(t93637, 1.0); Value w_44832 = element(t93637, 2.0); Value h4_44833 = element(t93637, 3.0);
{
(void)({ const Value t93638 = c2_44829; ({ const Value t93639[] = {({ const Value t93640 = P14_44826; ({ const Value t93641[] = {a2_44830}; invoke(t93640, NM(90), SITE(60881), t93641, uint32_t(1)); }); }), ({ const Value t93642 = P14_44826; ({ const Value t93643[] = {b_44831}; invoke(t93642, NM(207), SITE(60882), t93643, uint32_t(1)); }); })}; invoke(t93638, NM(148), SITE(60883), t93639, uint32_t(2)); }); });
(void)({ const Value t93644 = c2_44829; ({ const Value t93645[] = {({ const Value t93646 = P14_44826; ({ const Value t93647[] = {a2_44830}; invoke(t93646, NM(90), SITE(60884), t93647, uint32_t(1)); }); }), ({ const Value t93648 = P14_44826; ({ const Value t93649[] = {add(b_44831, Value((num(h4_44833) * 0.72)))}; invoke(t93648, NM(207), SITE(60885), t93649, uint32_t(1)); }); })}; invoke(t93644, NM(147), SITE(60886), t93645, uint32_t(2)); }); });
(void)({ const Value t93650 = c2_44829; ({ const Value t93651[] = {({ const Value t93652 = P14_44826; ({ const Value t93653[] = {add(a2_44830, Value((num(w_44832) * 0.06)))}; invoke(t93652, NM(90), SITE(60887), t93653, uint32_t(1)); }); }), ({ const Value t93654 = P14_44826; ({ const Value t93655[] = {add(b_44831, Value((num(h4_44833) * 0.92)))}; invoke(t93654, NM(207), SITE(60888), t93655, uint32_t(1)); }); }), ({ const Value t93656 = P14_44826; ({ const Value t93657[] = {add(a2_44830, Value((num(w_44832) / 2.0)))}; invoke(t93656, NM(90), SITE(60889), t93657, uint32_t(1)); }); }), ({ const Value t93658 = P14_44826; ({ const Value t93659[] = {add(b_44831, h4_44833)}; invoke(t93658, NM(207), SITE(60890), t93659, uint32_t(1)); }); })}; invoke(t93650, NM(329), SITE(60891), t93651, uint32_t(4)); }); });
(void)({ const Value t93660 = c2_44829; ({ const Value t93661[] = {({ const Value t93662 = P14_44826; ({ const Value t93663[] = {add(a2_44830, Value((num(w_44832) * 0.94)))}; invoke(t93662, NM(90), SITE(60892), t93663, uint32_t(1)); }); }), ({ const Value t93664 = P14_44826; ({ const Value t93665[] = {add(b_44831, Value((num(h4_44833) * 0.92)))}; invoke(t93664, NM(207), SITE(60893), t93665, uint32_t(1)); }); }), ({ const Value t93666 = P14_44826; ({ const Value t93667[] = {add(a2_44830, w_44832)}; invoke(t93666, NM(90), SITE(60894), t93667, uint32_t(1)); }); }), ({ const Value t93668 = P14_44826; ({ const Value t93669[] = {add(b_44831, Value((num(h4_44833) * 0.72)))}; invoke(t93668, NM(207), SITE(60895), t93669, uint32_t(1)); }); })}; invoke(t93660, NM(329), SITE(60896), t93661, uint32_t(4)); }); });
(void)({ const Value t93670 = c2_44829; ({ const Value t93671[] = {({ const Value t93672 = P14_44826; ({ const Value t93673[] = {add(a2_44830, w_44832)}; invoke(t93672, NM(90), SITE(60897), t93673, uint32_t(1)); }); }), ({ const Value t93674 = P14_44826; ({ const Value t93675[] = {b_44831}; invoke(t93674, NM(207), SITE(60898), t93675, uint32_t(1)); }); })}; invoke(t93670, NM(147), SITE(60899), t93671, uint32_t(2)); }); });
(void)({ const Value t93676 = c2_44829; invoke(t93676, NM(146), SITE(60900), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t93679 = ({ const Value t93677 = P14_44826; ({ const Value t93678[] = {q2_44828}; invoke(t93677, NM(156), SITE(60901), t93678, uint32_t(1)); }); }); set(c2_44829, NM(49), t93679, SITE(60902)); t93679; });
(void)({ const Value t93680 = c2_44829; invoke(t93680, NM(143), SITE(60903), nullptr, uint32_t(0)); });
return undefined;
}
// smoke 11123
Value w6661(const Call& c) { Globals& G = *now_; (void)c;     Value K_45173 = c[0]; Value x_45174 = c[1]; Value y_45175 = c[2]; Value m3_45176 = c[3]; Value h4_45177 = c[4]; 
const Value t94545 = K_45173; needObject(t94545); Value c2_45178 = get(t94545, NM(110), SITE(61478)); Value css11_45179 = get(t94545, NM(198), SITE(61479)); Value mixc14_45180 = get(t94545, NM(199), SITE(61480)); Value L2_45181 = get(t94545, NM(154), SITE(61481));
Value col_45182 = ({ const Value t94546[] = {get(L2_45181, NM(246), SITE(61482)), G.WHITE5_421, Value(0.3)}; call(mixc14_45180, undefined, t94546, uint32_t(3)); });
{ double e_45183 = 0.0;
for (; (e_45183 < 9.0); (e_45183 = (e_45183 + 1.0))) {
{
Value u_45184 = ({ Value t94548 = get(K_45173, NM(105), SITE(61483)); f47(t94548, 0.09, e_45183, Value(9.0), h4_45177); });
Value X_45185 = add(x_45174, Value((({ double t94552 = (({ double t94550 = (num(u_45184) * 9.0); (t94550 + (std::sin(({ double t94549 = (num(u_45184) * 7.0); (t94549 + (num(h4_45177) * 9.0)); })) * 0.7)); }) * num(m3_45176)); (t94552 * (-Jsign(num(({ const Value t94551 = get(get(K_45173, NM(102), SITE(61484)), NM(245), SITE(61485)); truthy(t94551) ? t94551 : Value(1.0); }))))); }) * 0.5))); double Y_45186 = (num(y_45175) - ((num(u_45184) * 7.0) * num(m3_45176))); double r_45187 = ((0.22 + (num(u_45184) * 1.25)) * num(m3_45176));
(void)({ double t94553 = (0.34 * Jpow((1.0 - num(u_45184)), 1.4)); f55(c2_45178, X_45185, Value(Y_45186), r_45187, col_45182, Value(t94553), Value(e_45183)); });
}
} }
(void)({ css11_45179; undefined; });
return undefined;
}
// football 12240
Value w6734(const Call& c) { Globals& G = *now_; (void)c;     Value K_45649 = c[0]; Value q2_45650 = c[1]; Value T4_45651 = c[2]; 
const Value t95851 = K_45649; needObject(t95851); Value c2_45652 = get(t95851, NM(110), SITE(62444));
{ double j_45656 = 0.0;
for (; (j_45656 < 7.0); (j_45656 = (j_45656 + 1.0))) {
{
Value a2_45657 = ({ const Value t95853[] = {K_45649, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t95854 = T4_45651; ({ const Value t95855[] = {Value(j_45656)}; invoke(t95854, NM(108), SITE(62445), t95855, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t95856 = T4_45651; ({ const Value t95857[] = {Value((j_45656 + 9.0))}; invoke(t95856, NM(108), SITE(62446), t95857, uint32_t(1)); }); })) * 2.0))}; call(G.loop_430, undefined, t95853, uint32_t(5)); });
(void)({ const Value t95858 = K_45649; ({ const Value t95859[] = {({ Value t95861 = ({ Value t95860 = get(q2_45650, NM(64), SITE(62447)); add(t95860, Value(((j_45656 - 3.0) * 5.0))); }); add(t95861, get(a2_45657, NM(0), SITE(62448))); }), get(q2_45650, NM(88), SITE(62449)), ({ const Value t95862[] = {K_45649, ({ Value t95863 = get(q2_45650, NM(92), SITE(62450)); add(t95863, Value(j_45656)); }), made(SHAPE(1177), {Value((num(get(a2_45657, NM(1180), SITE(62451))) * 6.0)), get(a2_45657, NM(96), SITE(62452)), (truthy(double(i32(j_45656) & i32(1.0))) ? TX(6074) : TX(6075)), Value(0.72)})}; call(G.kid_438, undefined, t95862, uint32_t(3)); })}; invoke(t95858, NM(107), SITE(62453), t95859, uint32_t(3)); }); });
}
} }
double u_45653 = Jmod((num(get(K_45649, NM(105), SITE(62454))) * 0.35), 1.0); const Value t95867 = listOf(({ const Value t95864 = T4_45651; ({ const Value t95865[] = {({ Value t95866 = get(q2_45650, NM(64), SITE(62455)); add(t95866, Value((std::sin((num(get(K_45649, NM(105), SITE(62456))) * 0.5)) * 13.0))); })}; invoke(t95864, NM(6), SITE(62457), t95865, uint32_t(1)); }); })); Value x_45654 = element(t95867, 0.0); Value y_45655 = element(t95867, 1.0);
(void)({ const Value t95870 = ({ const Value t95868 = T4_45651; ({ const Value t95869[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t95868, NM(143), SITE(62458), t95869, uint32_t(1)); }); }); set(c2_45652, NM(49), t95870, SITE(62459)); t95870; });
(void)({ const Value t95871 = c2_45652; invoke(t95871, NM(141), SITE(62460), nullptr, uint32_t(0)); });
(void)({ const Value t95872 = c2_45652; ({ const Value t95873[] = {x_45654, Value((num(y_45655) - ((0.12 + ((2.2 * u_45653) * (1.0 - u_45653))) * num(get(T4_45651, NM(200), SITE(62461)))))), Value(Jmax(1.0, (0.13 * num(get(T4_45651, NM(200), SITE(62462)))))), Value(0.0), Value(G.TAU10_420)}; invoke(t95872, NM(158), SITE(62463), t95873, uint32_t(5)); }); });
(void)({ const Value t95874 = c2_45652; invoke(t95874, NM(143), SITE(62464), nullptr, uint32_t(0)); });
for (Walk t95875(listed({Value((-20.0)), Value(20.0)})); t95875.next();) { Value e_45658 = t95875.now();
{
const Value t95878 = listOf(({ const Value t95876 = T4_45651; ({ const Value t95877[] = {add(get(q2_45650, NM(64), SITE(62465)), e_45658)}; invoke(t95876, NM(6), SITE(62466), t95877, uint32_t(1)); }); })); Value gx_45659 = element(t95878, 0.0); Value gy_45660 = element(t95878, 1.0);
(void)({ const Value t95881 = ({ const Value t95879 = T4_45651; ({ const Value t95880[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t95879, NM(143), SITE(62467), t95880, uint32_t(1)); }); }); set(c2_45652, NM(140), t95881, SITE(62468)); t95881; });
(void)({ const double t95882 = 1.0; set(c2_45652, NM(144), Value(t95882), SITE(62469)); t95882; });
(void)({ const Value t95883 = c2_45652; invoke(t95883, NM(141), SITE(62470), nullptr, uint32_t(0)); });
(void)({ const Value t95884 = c2_45652; ({ const Value t95885[] = {gx_45659, gy_45660}; invoke(t95884, NM(148), SITE(62471), t95885, uint32_t(2)); }); });
(void)({ const Value t95886 = c2_45652; ({ const Value t95887[] = {gx_45659, Value((num(gy_45660) - (2.0 * num(get(T4_45651, NM(200), SITE(62472))))))}; invoke(t95886, NM(147), SITE(62473), t95887, uint32_t(2)); }); });
(void)({ const Value t95888 = c2_45652; ({ const Value t95889[] = {add(gx_45659, Value(((Jsign(num(e_45658)) * 1.2) * num(get(T4_45651, NM(200), SITE(62474)))))), gy_45660}; invoke(t95888, NM(147), SITE(62475), t95889, uint32_t(2)); }); });
(void)({ const Value t95890 = c2_45652; invoke(t95890, NM(145), SITE(62476), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// panels 13677
Value w6807(const Call& c) { Globals& G = *now_; (void)c;     Value K_46300 = c[0]; Value i_46301 = c[1]; Value T4_46302 = c[2]; 
double n3_46303 = 3.0; Value C4_46304 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_46305 = 0.0;
for (; (e_46305 < n3_46303); (e_46305 = (e_46305 + 1.0))) {
{
Value h4_46306 = ({ Value t98006 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t98006, double(i32((num(({ const Value t98004 = T4_46302; ({ const Value t98005[] = {Value(1.0), Value(e_46305)}; invoke(t98004, NM(108), SITE(63918), t98005, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_46307 = (34.0 + (22.0 * num(({ const Value t98007 = T4_46302; ({ const Value t98008[] = {Value(2.0), Value(e_46305)}; invoke(t98007, NM(108), SITE(63919), t98008, uint32_t(2)); }); })))); Value P14_46308 = f92(K_46300, T4_46302, made(SHAPE(1189), {Value(({ double t98011 = ((e_46305 - (n3_46303 / 2.0)) * 66.0); (t98011 + (6.0 * num(({ const Value t98009 = T4_46302; ({ const Value t98010[] = {Value(3.0), Value(e_46305)}; invoke(t98009, NM(108), SITE(63920), t98010, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_46309 = Jround((num(h4_46306) / 2.8)); double nx_46310 = Jround((w_46307 / 3.0));
(void)({ const Value t98012 = P14_46308; ({ const Value t98013[] = {Value(0.0), Value((-0.4)), Value(w_46307), add(h4_46306, Value(0.4)), element(C4_46304, Jmod(double(i32(({ double t98016 = (num(({ const Value t98014 = T4_46302; ({ const Value t98015[] = {Value(4.0)}; invoke(t98014, NM(108), SITE(63921), t98015, uint32_t(1)); }); })) * 5.0); (t98016 + e_46305); })) | i32(0.0)), 5.0))}; invoke(t98012, NM(212), SITE(63922), t98013, uint32_t(5)); }); });
(void)({ const Value t98017 = P14_46308; ({ const Value t98018[] = {Value((w_46307 - 6.0)), Value((-0.4)), Value(6.0), add(h4_46306, Value(0.4)), element(C4_46304, Jmod(double(i32((({ double t98021 = (num(({ const Value t98019 = T4_46302; ({ const Value t98020[] = {Value(4.0)}; invoke(t98019, NM(108), SITE(63923), t98020, uint32_t(1)); }); })) * 5.0); (t98021 + e_46305); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t98017, NM(212), SITE(63924), t98018, uint32_t(5)); }); });
(void)({ const Value t98022 = P14_46308; ({ const Value t98023[] = {Value(1.0), Value(1.0), Value((nx_46310 - 2.0)), Value(f3_46309), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t98024 = get(i_46301, NM(86), SITE(63925)); add(t98024, Value((e_46305 * 3.0))); })}; invoke(t98022, NM(222), SITE(63926), t98023, uint32_t(9)); }); });
if (less(get(T4_46302, NM(200), SITE(63927)), Value(0.9), 1)) {
{
Value l_46311 = Value(array());
{ double q2_46312 = 1.0;
for (; (q2_46312 < f3_46309); (q2_46312 = (q2_46312 + 1.0))) {
(void)({ const Value t98026 = l_46311; ({ const Value t98027[] = {listed({listed({Value(0.0), Value((q2_46312 * 2.8))}), listed({Value(w_46307), Value((q2_46312 * 2.8))})})}; invoke(t98026, NM(5), SITE(63928), t98027, uint32_t(1)); }); });
} }
(void)({ const Value t98028 = P14_46308; ({ const Value t98029[] = {l_46311, ({ const Value t98030 = K_46300; ({ const Value t98031[] = {G.BLACK2_276, Value(0.16)}; invoke(t98030, NM(198), SITE(63929), t98031, uint32_t(2)); }); }), Value(0.6)}; invoke(t98028, NM(213), SITE(63930), t98029, uint32_t(3)); }); });
{ double q2_46313 = 0.0;
for (; (q2_46313 < f3_46309); (q2_46313 = (q2_46313 + 1.0))) {
{ double u_46314 = 0.0;
for (; (u_46314 < 3.0); (u_46314 = (u_46314 + 1.0))) {
(void)({ const Value t98034 = P14_46308; ({ const Value t98035[] = {Value((w_46307 * (0.12 + (u_46314 * 0.26)))), Value((0.5 + (q2_46313 * 2.8))), Value(3.2), Value(1.0), ({ Value t98038 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t98038, double(i32((num(({ const Value t98036 = T4_46302; ({ const Value t98037[] = {Value(5.0)}; invoke(t98036, NM(108), SITE(63931), t98037, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t98034, NM(212), SITE(63932), t98035, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t98039 = P14_46308; ({ const Value t98040[] = {Value((w_46307 * 0.4)), h4_46306, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t98039, NM(212), SITE(63933), t98040, uint32_t(5)); }); });
(void)({ const Value t98041 = P14_46308; ({ const Value t98042[] = {Value((w_46307 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t98041, NM(212), SITE(63934), t98042, uint32_t(5)); }); });
(void)({ const Value t98043 = P14_46308; ({ const Value t98044[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t98045 = T4_46302; ({ const Value t98046[] = {Value(6.0), Value(e_46305)}; invoke(t98045, NM(108), SITE(63935), t98046, uint32_t(2)); }); }))))), TX(72), Value((e_46305 + 1.0))}; invoke(t98043, NM(229), SITE(63936), t98044, uint32_t(5)); }); });
(void)({ const Value t98047 = P14_46308; ({ const Value t98048[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(72), Value((e_46305 + 3.0))}; invoke(t98047, NM(229), SITE(63937), t98048, uint32_t(5)); }); });
}
} }
return undefined;
}
// saw 14575
Value w6879(const Call& c) { Globals& G = *now_; (void)c;     Value P14_46880 = c[0]; Value r_46881 = c[1]; Value s2_46882 = c[2]; 
double n3_46883 = (4.0 + double(i32((num(({ const Value t99675[] = {Value(2.0)}; call(r_46881, undefined, t99675, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_46884 = 9.0; double a2_46885 = (((-n3_46883) * w_46884) / 2.0); Value q2_46886 = ({ Value t99677 = G.BRICKS_477; element(t99677, double(i32((num(({ const Value t99676[] = {Value(3.0)}; call(r_46881, undefined, t99676, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_46887 = 0.0;
for (; (e_46887 < n3_46883); (e_46887 = (e_46887 + 1.0))) {
{
(void)({ const Value t99679 = P14_46880; ({ const Value t99680[] = {listed({listed({Value((a2_46885 + (e_46887 * w_46884))), Value((-1.0))}), listed({Value((a2_46885 + (e_46887 * w_46884))), Value(11.0)}), listed({Value((a2_46885 + ((e_46887 + 1.0) * w_46884))), Value(7.0)}), listed({Value((a2_46885 + ((e_46887 + 1.0) * w_46884))), Value((-1.0))})}), q2_46886}; invoke(t99679, NM(211), SITE(64915), t99680, uint32_t(2)); }); });
(void)({ const Value t99681 = P14_46880; ({ const Value t99682[] = {Value(((a2_46885 + (e_46887 * w_46884)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_46882, Value(e_46887)), made(SHAPE(423), {Value(1.0)})}; invoke(t99681, NM(222), SITE(64916), t99682, uint32_t(10)); }); });
}
} }
if (less(({ const Value t99683[] = {Value(4.0)}; call(r_46881, undefined, t99683, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t99684 = P14_46880; ({ const Value t99685[] = {Value((a2_46885 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t99686[] = {Value(5.0)}; call(r_46881, undefined, t99686, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t99684, NM(223), SITE(64917), t99685, uint32_t(6)); }); });
if (less(({ const Value t99687[] = {Value(6.0)}; call(r_46881, undefined, t99687, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t99688 = P14_46880; ({ const Value t99689[] = {Value((a2_46885 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t99690[] = {Value(5.0)}; call(r_46881, undefined, t99690, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t99688, NM(228), SITE(64918), t99689, uint32_t(7)); }); });
}
}
}
return undefined;
}
// LEAFY 15191
Value w6934(const Call& c) { (void)c;     Value r_47147 = c[0]; 
return (less(r_47147, Value(0.55), 0) ? listed({TX(72), Value(8.0), Value(16.0)}) : (less(r_47147, Value(0.72), 0) ? listed({TX(6110), Value(8.0), Value(15.0)}) : (less(r_47147, Value(0.84), 0) ? listed({TX(1755), Value(14.0), Value(22.0)}) : listed({TX(79), Value(1.5), Value(4.0)}))));
}
// umbrella 15659
Value w6963(const Call& c) { (void)c;     Value P14_47195 = c[0]; Value a2_47196 = c[1]; Value h4_47197 = c[2]; Value w_47198 = c[3]; Value q2_47199 = c[4]; 
(void)({ const Value t100224 = P14_47195; ({ const Value t100225[] = {listed({listed({listed({a2_47196, Value(0.0)}), listed({a2_47196, h4_47197})})}), get(P14_47195, NM(205), SITE(65280)), Value(1.0)}; invoke(t100224, NM(213), SITE(65281), t100225, uint32_t(3)); }); });
(void)({ const Value t100226 = P14_47195; ({ const Value t100227[] = {listed({listed({Value((num(a2_47196) - num(w_47198))), Value((num(h4_47197) - 0.5))}), listed({Value((num(a2_47196) - (num(w_47198) * 0.5))), Value((num(h4_47197) - 0.05))}), listed({a2_47196, add(h4_47197, Value(0.15))}), listed({add(a2_47196, Value((num(w_47198) * 0.5))), Value((num(h4_47197) - 0.05))}), listed({add(a2_47196, w_47198), Value((num(h4_47197) - 0.5))})}), q2_47199}; invoke(t100226, NM(211), SITE(65282), t100227, uint32_t(2)); }); });
return undefined;
}
// function 19287
Value w7157(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P14_48050 = c.fn->held_()[0];  Value o_48079 = c[0]; 
(void)({ const Value t102555 = self; ({ const Value t102556[] = {o_48079}; invoke(t102555, NM(638), SITE(66984), t102556, uint32_t(1)); }); });
(void)({ const Value t102557 = TX(304); set(o_48079, NM(504), t102557, SITE(66985)); t102557; });
(void)({ const bool t102558 = true; set(o_48079, NM(552), Value(t102558), SITE(66986)); t102558; });
(void)({ const Value t102559 = get(P14_48050, NM(552), SITE(66987)); set(o_48079, NM(882), t102559, SITE(66988)); t102559; });
return undefined;
}
// test 20224
Value w7250(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48551 = c[0]; Value z0_48552 = c[1]; Value z_48553 = c[2]; Value h4_48554 = c[3]; Value list4_48555 = c[4]; Value gap3_48556 = c[5]; 
double slack_48557 = 99.0; double first3_48558 = 0.0;
Value us_48559 = ({ const Value t103719 = list4_48555; ({ const Value t103720[] = {Value(function(w7251, "", 1, {self}, 2))}; invoke(t103719, NM(332), SITE(68255), t103720, uint32_t(1)); }); }); Value back4_48560 = (({ Value t103727 = ({ Value t103725; t103725 = ({ const Value t103726 = us_48559; if (t103726.none()) goto L103724; get(t103726, NM(65), SITE(68258)); }); L103724: t103725; }); equal(t103727, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t103723 = get(us_48559, NM(65), SITE(68256)); add(t103723, ({ const Value t103721 = self; ({ const Value t103722[] = {o_48551, Value((num(z_48553) - num(z0_48552)))}; invoke(t103721, NM(2477), SITE(68257), t103722, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t103728(list4_48555); t103728.next();) { Value e_48562 = t103728.now();
{
if ((!equal(e_48562, us_48559) && less(get(e_48562, NM(1119), SITE(68259)), back4_48560, 1))) {
continue;
}
bool free4_48563 = (({ double t103729 = (num(z_48553) - num(h4_48554)); (t103729 >= (num(add(get(e_48562, NM(76), SITE(68260)), gap3_48556)) - 0.01)); }) || ({ Value t103730 = add(z_48553, h4_48554); less(t103730, Value(((num(get(e_48562, NM(75), SITE(68261))) - num(gap3_48556)) + 0.01)), 2); })); bool up6_48564 = less(z_48553, Value((num(({ Value t103731 = get(e_48562, NM(75), SITE(68262)); add(t103731, get(e_48562, NM(76), SITE(68263))); })) / 2.0)), 1); double d_48565 = (up6_48564 ? (num(add(add(get(e_48562, NM(76), SITE(68264)), h4_48554), Value(0.05))) - num(z0_48552)) : (num(z0_48552) - ((num(get(e_48562, NM(75), SITE(68265))) - num(h4_48554)) - 0.05)));
if ((free4_48563 && (d_48565 <= 0.0))) {
continue;
}
if (free4_48563) {
{
double s2_48567 = ({ Value t103734 = get(e_48562, NM(1119), SITE(68266)); (num(t103734) - num(({ const Value t103732 = self; ({ const Value t103733[] = {o_48551, Value(d_48565)}; invoke(t103732, NM(2477), SITE(68267), t103733, uint32_t(2)); }); }))); });
if ((s2_48567 >= 0.0)) {
{
if ((s2_48567 < slack_48557)) {
(void)(slack_48557 = s2_48567);
}
continue;
}
}
}
}
if (equal(e_48562, us_48559)) {
return null;
}
double into2_48566 = (less(z_48553, z0_48552, 1) ? (((num(get(e_48562, NM(75), SITE(68268))) - num(h4_48554)) - 0.1) - num(z0_48552)) : (((num(z0_48552) - num(get(e_48562, NM(76), SITE(68269)))) - num(h4_48554)) - 0.1));
if ((into2_48566 <= 0.0)) {
return null;
}
(void)(first3_48558 = ({ double t103738 = first3_48558; Jmax(t103738, (({ Value t103737 = add(get(e_48562, NM(1120), SITE(68270)), Value(0.05)); (num(t103737) - num(({ const Value t103735 = self; ({ const Value t103736[] = {o_48551, Value(into2_48566)}; invoke(t103735, NM(512), SITE(68271), t103736, uint32_t(2)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t103739 = first3_48558; set(self, NM(436), Value(t103739), SITE(68272)); t103739; });
return (((slack_48557 < 0.0) || ({ double t103740 = first3_48558; (t103740 > slack_48557); })) ? null : Value(slack_48557));
}
// function 20319
Value w7261(const Call& c) { (void)c;   const Value z0_48636 = c.fn->held_()[0]; const Value to_48639 = c.fn->held_()[1]; const Value h4_48635 = c.fn->held_()[2];  Value e_48642 = c[0]; 
return Value((({ Value t103872 = get(e_48642, NM(76), SITE(68374)); less(t103872, Value((Jmin(num(z0_48636), num(to_48639)) - num(h4_48635))), 1); }) && ({ Value t103873 = get(e_48642, NM(75), SITE(68375)); less(t103873, add(Value(Jmax(num(z0_48636), num(to_48639))), h4_48635), 0); })));
}
// late 20654
Value w7293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48804 = c[0]; 
return ({ Value t104295 = ({ const Value t104292 = o_48804; Value t104291 = get(t104292, NM(1624), SITE(68792)); if (t104291.none()) { t104291 = Value((2.1 + (1.3 * num(({ const Value t104293 = get(self, NM(809), SITE(68794)); invoke(t104293, NM(1250), SITE(68795), nullptr, uint32_t(0)); }))))); set(t104292, NM(1624), t104291, SITE(68793)); } t104291; }); add(t104295, (less(get(o_48804, NM(11), SITE(68796)), Value(7.0), 1) ? add(Value(0.7), ({ const Value t104294[] = {o_48804}; call(G.tailOf_665, undefined, t104294, uint32_t(1)); })) : Value(0.0))); });
}
// jump 20768
Value w7304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48868 = c[0]; Value v_48869 = c[1]; Value N8_48870 = c[2]; Value t_48871 = c[3]; Value me_48872 = c[4]; Value rel_48873 = c[5]; 
Value T4_48874 = get(self, NM(809), SITE(69014));
if (({ Value t104495 = get(o_48868, NM(2617), SITE(69015)); less(t104495, get(T4_48874, NM(105), SITE(69016)), 1); })) {
return undefined;
}
Value nerve_48875 = ({ Value t104498 = ({ const Value t104496 = self; ({ const Value t104497[] = {o_48868}; invoke(t104496, NM(2616), SITE(69017), t104497, uint32_t(1)); }); }); add(t104498, Value((less(get(o_48868, NM(11), SITE(69018)), Value(7.0), 1) ? G.SOONER_681 : 0.0))); }); double g_48876 = Jmax(0.0, ({ double t104501 = ({ Value t104499 = get(o_48868, NM(64), SITE(69019)); (num(t104499) - num(get(T4_48874, NM(64), SITE(69020)))); }); (t104501 - (num(({ Value t104500 = get(o_48868, NM(11), SITE(69021)); add(t104500, get(T4_48874, NM(11), SITE(69022))); })) / 2.0)); })); double W8_48877 = Jmin(9.0, num(add(add(t_48871, Value((num(add(({ Value t104502 = get(o_48868, NM(11), SITE(69023)); add(t104502, get(T4_48874, NM(11), SITE(69024))); }), Value(6.0))) / Jmax(2.0, num(rel_48873))))), Value(1.0)))); double lazy_48878 = ((equal(N8_48870, Value(1.0)) && !truthy(({ const Value t104503 = self; ({ const Value t104504[] = {({ Value t104505 = get(T4_48874, NM(64), SITE(69025)); add(t104505, Value((num(v_48869) * 1.5))); })}; invoke(t104503, NM(59), SITE(69026), t104504, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_48873, Value(5.0), 0) && less(t_48871, add(Value(0.8), nerve_48875), 0)) && ({ Value t104506 = get(o_48868, NM(737), SITE(69027)); equal(t104506, ({ 0.0; undefined; })); }))) {
(void)({ const bool t104508 = less(({ const Value t104507 = T4_48874; invoke(t104507, NM(1250), SITE(69028), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_48868, NM(737), Value(t104508), SITE(69029)); t104508; });
}
if (truthy(({ const Value t104515 = ({ const Value t104510 = ({ const bool t104509 = less(rel_48873, Value(5.0), 0); !t104509 ? Value(t104509) : get(o_48868, NM(737), SITE(69030)); }); !truthy(t104510) ? t104510 : Value(less(t_48871, add(Value(0.8), nerve_48875), 0)); }); !truthy(t104515) ? t104515 : Value(less(get(({ const Value t104511 = T4_48874; ({ const Value t104512[] = {o_48868, get(o_48868, NM(6), SITE(69031)), ({ const Value t104514 = self; Value t104513 = get(t104514, NM(108), SITE(69032)); if (!truthy(t104513)) { t104513 = Value(object()); set(t104514, NM(108), t104513, SITE(69033)); } t104513; })}; invoke(t104511, NM(70), SITE(69034), t104512, uint32_t(3)); }); }), NM(336), SITE(69035)), Value(26.0), 1)); }))) {
{
(void)({ const Value t104516 = add(get(T4_48874, NM(105), SITE(69036)), Value(2.4)); set(o_48868, NM(2617), t104516, SITE(69037)); t104516; });
(void)({ const double t104517 = 2.4; set(o_48868, NM(2609), Value(t104517), SITE(69038)); t104517; });
({ const Value t104518 = get(self, NM(2180), SITE(69039)); const Value t104520 = get(t104518, NM(2609), SITE(69040)); const double t104521 = (num(t104520) + 1.0); set(t104518, NM(2609), Value(t104521), SITE(69041)); t104521; });
(void)({ const Value t104522 = self; ({ const Value t104523[] = {o_48868, Value(G.DOUBLE_627), TX(6205)}; invoke(t104522, NM(2015), SITE(69042), t104523, uint32_t(3)); }); });
return undefined;
}
}
Value r_48879 = ({ const Value t104524 = self; ({ const Value t104525[] = {o_48868, t_48871, me_48872, Value(W8_48877)}; invoke(t104524, NM(1180), SITE(69043), t104525, uint32_t(4)); }); });
if (truthy(r_48879)) {
{
if (((({ Value t104526 = get(r_48879, NM(2605), SITE(69044)); less(t104526, add(nerve_48875, Value(lazy_48878)), 1); }) && (g_48876 > 1.6)) || less(get(r_48879, NM(835), SITE(69045)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t104527 = add(get(T4_48874, NM(105), SITE(69046)), Value(1.6)); set(o_48868, NM(2617), t104527, SITE(69047)); t104527; });
Value why_48880 = (truthy(get(r_48879, NM(833), SITE(69053))) ? TX(6208) : (truthy(get(r_48879, NM(2606), SITE(69052))) ? TX(2619) : (truthy(({ const Value t104528[] = {get(r_48879, NM(88), SITE(69048)), ({ const Value t104529 = get(T4_48874, NM(30), SITE(69049)); ({ const Value t104530[] = {get(o_48868, NM(64), SITE(69050))}; invoke(t104529, NM(98), SITE(69051), t104530, uint32_t(1)); }); })}; call(G.S__684, undefined, t104528, uint32_t(2)); })) ? TX(2125) : TX(940))));
(void)({ const Value t104531 = self; ({ const Value t104532[] = {o_48868, r_48879, t_48871, why_48880, Value((equal(why_48880, TX(940)) ? (less(({ const Value t104533 = T4_48874; invoke(t104533, NM(1250), SITE(69054), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT2_625 : G.DOUBLE_627) : G.LONG_626))}; invoke(t104531, NM(2619), SITE(69055), t104532, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_48871, add(Value(1.35), ({ const Value t104534 = self; ({ const Value t104535[] = {o_48868}; invoke(t104534, NM(2616), SITE(69056), t104535, uint32_t(1)); }); })), 1)) {
return undefined;
}
(void)({ const Value t104536 = add(get(T4_48874, NM(105), SITE(69057)), Value(2.4)); set(o_48868, NM(2617), t104536, SITE(69058)); t104536; });
if (((((!truthy(get(T4_48874, NM(913), SITE(69059))) && less(rel_48873, Value(5.0), 1)) && (std::fabs(({ Value t104539 = get(o_48868, NM(6), SITE(69060)); (num(t104539) - num(({ const Value t104537 = self; ({ const Value t104538[] = {get(self, NM(498), SITE(69061))}; invoke(t104537, NM(33), SITE(69062), t104538, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_48868, NM(6), SITE(69063)), Value(0.5), 0)) && less(get(T4_48874, NM(904), SITE(69064)), Value(0.6), 0))) {
return ({ const Value t104540 = self; ({ const Value t104541[] = {o_48868, rel_48873, Value(g_48876)}; invoke(t104540, NM(1360), SITE(69065), t104541, uint32_t(3)); }); });
}
(void)({ const double t104542 = 2.6; set(o_48868, NM(2609), Value(t104542), SITE(69066)); t104542; });
({ const Value t104543 = get(self, NM(2180), SITE(69067)); const Value t104545 = get(t104543, NM(2609), SITE(69068)); const double t104546 = (num(t104545) + 1.0); set(t104543, NM(2609), Value(t104546), SITE(69069)); t104546; });
(void)({ const Value t104547 = self; ({ const Value t104548[] = {o_48868, Value(G.LONG_626), TX(6205)}; invoke(t104547, NM(2015), SITE(69070), t104548, uint32_t(3)); }); });
return undefined;
}
// function 20895
Value w7307(const Call& c) { (void)c;   const Value s2_48890 = c.fn->held_()[0]; const Value me_48894 = c.fn->held_()[1];  Value o_48921 = c[0]; 
return Value(((((less(get(o_48921, NM(96), SITE(69262)), Value(0.0), 1) && !truthy(get(o_48921, NM(502), SITE(69263)))) && less(get(o_48921, NM(64), SITE(69264)), s2_48890, 1)) && ({ Value t104721 = get(o_48921, NM(64), SITE(69265)); less(t104721, add(s2_48890, Value(260.0)), 0); })) && (std::fabs((num(get(o_48921, NM(6), SITE(69266))) - num(me_48894))) < 0.58)));
}
// function 20895
Value w7308(const Call& c) { (void)c;     Value a2_48922 = c[0]; Value b_48923 = c[1]; 
return Value(({ Value t104722 = get(a2_48922, NM(64), SITE(69267)); (num(t104722) - num(get(b_48923, NM(64), SITE(69268)))); }));
}
// shove 22346
Value w7428(const Call& c) { (void)c;     Value t_49442 = c[0]; 
return made(SHAPE(1304), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// out2 26247
Value w7547(const Call& c) { Globals& G = *now_; (void)c;     Value v_49782 = c[0]; 
return Value((255.0 * num(({ const Value t106931[] = {Value((less(v_49782, Value(0.0031308), 2) ? (12.92 * num(v_49782)) : ((1.055 * Jpow(num(v_49782), (1.0 / 2.4))) - 0.055)))}; call(G.clamp_25, undefined, t106931, uint32_t(1)); }))));
}
// locked 26851
Value w7634(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(852), SITE(71819)), NM(897), SITE(71820))) ? ({ const Value t107560 = ({ const Value t107559 = get(self, NM(852), SITE(71816)); invoke(t107559, NM(240), SITE(71817), nullptr, uint32_t(0)); }); ({ const Value t107561[] = {Value(function(w7635, "", 1, {}, 2))}; invoke(t107560, NM(4), SITE(71818), t107561, uint32_t(1)); }); }) : Value(array()));
}
// function 28090
Value w7731(const Call& c) { Globals& G = *now_; (void)c;   const Value K_50451 = c.fn->held_()[0];  Value q2_50452 = c[0]; 
Value o_50453 = ({ const Value t108983 = K_50451; ({ const Value t108984[] = {({ const Value t108985 = get(K_50451, NM(154), SITE(73137)); ({ const Value t108986[] = {q2_50452}; invoke(t108985, NM(237), SITE(73138), t108986, uint32_t(1)); }); }), get(get(K_50451, NM(154), SITE(73139)), NM(63), SITE(73140)), Value(0.12)}; invoke(t108983, NM(199), SITE(73141), t108984, uint32_t(3)); }); });
return (less(get(get(K_50451, NM(154), SITE(73145)), NM(189), SITE(73146)), Value(0.01), 1) ? ({ const Value t108987 = K_50451; ({ const Value t108988[] = {o_50453, ({ const Value t108989[] = {q2_50452}; call(G.lampOn_919, undefined, t108989, uint32_t(1)); }), Value((0.3 * num(get(get(K_50451, NM(154), SITE(73142)), NM(189), SITE(73143)))))}; invoke(t108987, NM(199), SITE(73144), t108988, uint32_t(3)); }); }) : o_50453);
}
// beastBy 28424
Value w7739(const Call& c) { (void)c;     Value kind3_50498 = c[0]; Value t109079 = c[1]; if (t109079.undef()) t109079 = Value(object()); Value o_50499 = t109079; 
return Value(function(w7740, "", 1, {o_50499, kind3_50498}, 0));
}
// out 34399
static Sleeper g7916(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t112069 = c[0]; if (t112069.undef()) t112069 = Value(0.0); Value side7_51023 = t112069; Value t112070 = c[1]; if (t112070.undef()) t112070 = Value(object()); Value o_51024 = t112070; 
{ double n3_51025 = 0.0;
for (; (n3_51025 < 3.0); (n3_51025 = (n3_51025 + 1.0))) {
{
const Value t112072 = listOf(get(get(self, NM(852), SITE(75387)), NM(296), SITE(75388))); Value a2_51026 = element(t112072, 0.0); Value b_51027 = element(t112072, 1.0); Value sd_51028 = ({ const Value t112074 = side7_51023; truthy(t112074) ? t112074 : Value((({ double t112073 = (num(get(self, NM(0), SITE(75389))) - num(a2_51026)); (t112073 < (num(b_51027) - num(get(self, NM(0), SITE(75390))))); }) ? (-1.0) : 1.0)); }); Value X02_51029 = (less(sd_51028, Value(0.0), 0) ? ({ const Value t112075[] = {Value((-75.0)), Value((num(a2_51026) - 2.5))}; call(G.max8_1022, undefined, t112075, uint32_t(2)); }) : ({ const Value t112076[] = {Value(75.0), add(b_51027, Value(2.5))}; call(G.min8_1021, undefined, t112076, uint32_t(2)); })); Value z0_51030 = ({ const Value t112077 = get(o_51024, NM(88), SITE(75391)); !t112077.none() ? t112077 : get(self, NM(88), SITE(75392)); });
Value X_51031 = X02_51029;
if (!truthy(get(self, NM(410), SITE(75393)))) {
{ double i_51032 = 0.0;
for (; truthy(({ const bool t112080 = (i_51032 < 6.0); !t112080 ? Value(t112080) : ({ const Value t112079[] = {get(self, NM(852), SITE(75394)), self, X_51031, z0_51030, made(SHAPE(1354), {Value(false)})}; call(G.touch_5592, undefined, t112079, uint32_t(5)); }); })); (i_51032 = (i_51032 + 1.0))) {
(void)(X_51031 = ({ Value t112081 = X_51031; add(t112081, Value((num(sd_51028) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t112082 = self; ({ const Value t112083[] = {X_51031, ({ const Value t112084 = get(o_51024, NM(88), SITE(75395)); !t112084.none() ? t112084 : (truthy(get(self, NM(410), SITE(75398))) ? get(G.Z2_1029, NM(93), SITE(75396)) : get(self, NM(88), SITE(75397))); }), o_51024}; invoke(t112082, NM(898), SITE(75399), t112083, uint32_t(3)); }); })});
if ((({ Value t112085 = get(self, NM(0), SITE(75400)); less(t112085, Value((num(element(get(get(self, NM(852), SITE(75401)), NM(296), SITE(75402)), 0.0)) - 1.0)), 0); }) || ({ Value t112086 = get(self, NM(0), SITE(75403)); less(t112086, add(element(get(get(self, NM(852), SITE(75404)), NM(296), SITE(75405)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t112087 = true; set(self, NM(908), Value(t112087), SITE(75406)); t112087; });
co_return undefined;
}
Value w7916(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7916(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// near3 34809
Value w7970(const Call& c) { Globals& G = *now_; (void)c;     Value g_51190 = c[0]; Value s2_51191 = c[1]; Value z_51192 = c[2]; Value w_51193 = c[3]; Value more7_51194 = c[4]; 
double X_51195 = (num(s2_51191) - num(get(g_51190, NM(64), SITE(75890)))); double Y_51196 = ({ double t112673 = (30.0 - num(z_51192)); (t112673 - num(get(g_51190, NM(833), SITE(75891)))); }); Value a2_51197 = ({ const Value t112674 = get(g_51190, NM(576), SITE(75892)); truthy(t112674) ? t112674 : Value(0.0); }); double c2_51198 = std::cos(num(a2_51197)); double q2_51199 = std::sin(num(a2_51197));
return Value((less(({ const Value t112675[] = {Value(((Y_51196 * c2_51198) - (X_51195 * q2_51199)))}; call(G.abs7_1023, undefined, t112675, uint32_t(1)); }), w_51193, 0) && ({ Value t112677 = ({ const Value t112676[] = {Value(((X_51195 * c2_51198) + (Y_51196 * q2_51199)))}; call(G.abs7_1023, undefined, t112676, uint32_t(1)); }); less(t112677, add(Value((num(get(g_51190, NM(11), SITE(75893))) / 2.0)), more7_51194), 0); })));
}
// water 35702
Value w8129(const Call& c) { Globals& G = *now_; (void)c;     Value K_51978 = c[0]; Value a2_51979 = c[1]; Value x_51980 = c[2]; Value y_51981 = c[3]; Value m3_51982 = c[4]; 
Value P14_51983 = ({ const Value t114155[] = {K_51978, a2_51979, x_51980, y_51981, m3_51982}; call(G.pen2_1045, undefined, t114155, uint32_t(5)); }); Value u_51984 = ({ const Value t114156[] = {Value((num(get(a2_51979, NM(104), SITE(77016))) / 0.5))}; call(G.clamp5_1027, undefined, t114156, uint32_t(1)); });
(void)({ const Value t114157 = get(K_51978, NM(110), SITE(77017)); invoke(t114157, NM(54), SITE(77018), nullptr, uint32_t(0)); });
(void)({ const Value t114158 = get(K_51978, NM(110), SITE(77019)); const Value t114160 = get(t114158, NM(163), SITE(77020)); const double t114161 = (num(t114160) * (1.0 - num(({ const Value t114162[] = {Value(((num(get(a2_51979, NM(104), SITE(77021))) - 0.4) / 0.4))}; call(G.clamp5_1027, undefined, t114162, uint32_t(1)); })))); set(t114158, NM(163), Value(t114161), SITE(77022)); t114161; });
{ double i_51985 = 0.0;
for (; (i_51985 < 12.0); (i_51985 = (i_51985 + 1.0))) {
(void)({ const Value t114164 = P14_51983; ({ const Value t114165[] = {Value((0.1 + (num(u_51984) * (1.4 + (Jmod(i_51985, 4.0) * 0.2))))), Value(({ double t114167 = ({ double t114166 = (1.0 + (0.5 * num(u_51984))); (t114166 - ((1.6 * num(u_51984)) * num(u_51984))); }); (t114167 + (Jmod(i_51985, 5.0) * 0.1)); })), Value(0.05), ({ const Value t114168 = K_51978; ({ const Value t114169[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t114168, NM(198), SITE(77023), t114169, uint32_t(2)); }); }), Value(false)}; invoke(t114164, NM(215), SITE(77024), t114165, uint32_t(5)); }); });
} }
(void)({ const Value t114170 = get(K_51978, NM(110), SITE(77025)); invoke(t114170, NM(61), SITE(77026), nullptr, uint32_t(0)); });
return undefined;
}
// kite 35709
Value w8130(const Call& c) { Globals& G = *now_; (void)c;     Value K_51986 = c[0]; Value a2_51987 = c[1]; Value x_51988 = c[2]; Value y_51989 = c[3]; Value m3_51990 = c[4]; Value t_51991 = c[5]; Value line8_51992 = c[6]; 
Value P14_51993 = ({ const Value t114171[] = {K_51986, a2_51987, x_51988, y_51989, m3_51990, line8_51992}; call(G.pen2_1045, undefined, t114171, uint32_t(6)); }); double s2_51994 = std::sin((num(get(K_51986, NM(105), SITE(77027))) * 1.4)); double X_51995 = (2.6 + (0.5 * s2_51994)); double Y_51996 = (4.2 + (0.3 * std::cos((num(get(K_51986, NM(105), SITE(77028))) * 1.9))));
(void)({ const Value t114172 = P14_51993; ({ const Value t114173[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_51995), Value(Y_51996)})}), ({ const Value t114174 = K_51986; ({ const Value t114175[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t114174, NM(198), SITE(77029), t114175, uint32_t(2)); }); }), Value(0.008)}; invoke(t114172, NM(204), SITE(77030), t114173, uint32_t(3)); }); });
(void)({ const Value t114176 = P14_51993; ({ const Value t114177[] = {listed({listed({Value(X_51995), Value((Y_51996 + 0.45))}), listed({Value((X_51995 + 0.3)), Value(Y_51996)}), listed({Value(X_51995), Value((Y_51996 - 0.5))}), listed({Value((X_51995 - 0.3)), Value(Y_51996)})}), ({ const Value t114178[] = {TX(828)}; call(t_51991, undefined, t114178, uint32_t(1)); })}; invoke(t114176, NM(250), SITE(77031), t114177, uint32_t(2)); }); });
(void)({ const Value t114179 = P14_51993; ({ const Value t114180[] = {listed({listed({Value(X_51995), Value((Y_51996 - 0.5))}), listed({Value(((X_51995 - 0.25) + (0.1 * s2_51994))), Value((Y_51996 - 0.95))}), listed({Value((X_51995 - 0.1)), Value((Y_51996 - 1.4))})}), ({ const Value t114181[] = {TX(378)}; call(t_51991, undefined, t114181, uint32_t(1)); })}; invoke(t114179, NM(204), SITE(77032), t114180, uint32_t(2)); }); });
return undefined;
}
// draw 35850
Value w8148(const Call& c) { (void)c;   const Value K_52088 = c.fn->held_()[0]; const Value g_52089 = c.fn->held_()[1];   
return f1447(K_52088, g_52089);
}
// knobs 41795
Value w8275(const Call& c) { Globals& G = *now_; (void)c;     Value c2_52703 = c[0]; Value R3_52704 = c[1]; 
double n3_52705 = Jround(((G.TAU21_1139 * num(R3_52704)) / 4.6)); double b_52706 = (num(R3_52704) - 1.5);
Box* l_52707 = box(element(G.TREAD_1164, R3_52704));
if (!truthy(l_52707->v)) {
{
(void)(l_52707->v = ({ Value t115892 = G.TREAD_1164; ({ const Value t115891 = Value(array()); put(t115892, R3_52704, t115891); t115891; }); }));
{ double i_52708 = 0.0;
for (; (i_52708 < n3_52705); (i_52708 = (i_52708 + 1.0))) {
{
double t_52709 = (({ double t115894 = i_52708; (t115894 * G.TAU21_1139); }) / n3_52705);
(void)f8276(Value(b_52706), (-1.45), l_52707, t_52709, R3_52704);
(void)f8276(R3_52704, (-1.15), l_52707, t_52709, R3_52704);
(void)f8276(R3_52704, 1.15, l_52707, t_52709, R3_52704);
(void)f8276(Value(b_52706), 1.45, l_52707, t_52709, R3_52704);
}
} }
}
}
(void)({ const Value t115895 = l_52707->v; ({ const Value t115896[] = {Value(function(w8277, "", 2, {c2_52703}, 2))}; invoke(t115895, NM(12), SITE(78229), t115896, uint32_t(1)); }); });
(void)({ const Value t115897 = c2_52703; invoke(t115897, NM(146), SITE(78230), nullptr, uint32_t(0)); });
return undefined;
}
// creeper 43244
Value w8337(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_1350;
}
// hoistHook 43256
Value w8349(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_1360;
}
// vice 43281
Value w8374(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_1365;
}
// pick3 43316
Value w8377(const Call& c) { Globals& G = *now_; (void)c;     Value l_52769 = c[0]; Value u_52770 = c[1]; 
return element(l_52769, ({ const Value t116068[] = {Value((num(lengthOf(l_52769, SITE(78355))) - 1.0)), Value(double(i32((num(u_52770) * num(lengthOf(l_52769, SITE(78356))))) | i32(0.0)))}; call(G.min9_1187, undefined, t116068, uint32_t(2)); }));
}
// function 43374
Value w8395(const Call& c) { (void)c;     Value i_52814 = c[0]; 
return Value((equal(get(i_52814, NM(9), SITE(78407)), TX(17)) || (equal(get(i_52814, NM(9), SITE(78408)), TX(18)) && ({ Value t116136 = get(i_52814, NM(86), SITE(78409)); !equal(t116136, ({ 0.0; undefined; })); }))));
}
// function 43449
Value w8418(const Call& c) { (void)c;   const Value o_52896 = c.fn->held_()[0];   
return Value((num(o_52896) - 0.3));
}
// function 47382
Value w8718(const Call& c) { (void)c;   const double w_54829 = num(c.fn->held_()[0]);  Value q2_54831 = c[0]; 
return Value((num(q2_54831) - w_54829));
}
// engineSize 48312
Value w8799(const Call& c) { Globals& G = *now_; (void)c;     Value place8_55666 = c[0]; 
Value i_55667 = ({ const Value t122275[] = {place8_55666}; call(G.engineOf_161, undefined, t122275, uint32_t(1)); }); const Value t122277 = listOf(({ const Value t122276 = element(G.ENGINES_1351, i_55667); truthy(t122276) ? t122276 : listed({Value(4.0), TX(1603)}); })); Value n3_55668 = element(t122277, 0.0); Value k_55669 = element(t122277, 1.0); Value across2_55670 = element(t122277, 2.0); Value bank6_55671 = ((equal(k_55669, TX(1604)) || equal(k_55669, TX(1605))) ? Value((num(n3_55668) / 2.0)) : n3_55668);
return (truthy(({ const Value t122278 = across2_55670; !truthy(t122278) ? t122278 : Value(equal(k_55669, TX(1603))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_55669, TX(1623)) ? listed({Value((0.26 + (0.13 * num(n3_55668)))), Value(0.46)}) : (equal(k_55669, TX(1605)) ? listed({Value((0.3 + (0.12 * num(bank6_55671)))), Value(0.4)}) : (equal(k_55669, TX(38)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_55669, TX(1604)) ? listed({Value((truthy(across2_55670) ? 0.5 : (0.26 + (0.115 * num(bank6_55671))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank6_55671)))), Value(0.6)}))))));
}
// hoist 48454
Value w8806(const Call& c) { Globals& G = *now_; (void)c;     Value p_55690 = c[0]; Value t122349 = c[1]; if (t122349.undef()) t122349 = Value(object()); Value s2_55691 = t122349; 
Value a2_55692 = ({ const Value t122350 = get(s2_55691, NM(979), SITE(82742)); truthy(t122350) ? t122350 : Value(0.0); }); Value L2_55693 = ({ const Value t122351 = get(s2_55691, NM(904), SITE(82743)); !t122351.none() ? t122351 : Value(1.05); }); Value e_55694 = listed({Value(((-num(add(L2_55693, Value(0.2)))) * std::cos(num(a2_55692)))), Value((1.42 + (num(add(L2_55693, Value(0.2))) * std::sin(num(a2_55692)))))}); Value Y_55695 = TX(3817);
(void)({ const Value t122352 = p_55690; ({ const Value t122353[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t122352, NM(289), SITE(82744), t122353, uint32_t(3)); }); });
(void)({ const Value t122354 = p_55690; ({ const Value t122355[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_55695, Value(0.07)}; invoke(t122354, NM(223), SITE(82745), t122355, uint32_t(3)); }); });
(void)({ const Value t122356 = p_55690; ({ const Value t122357[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_55695, Value(0.075)}; invoke(t122356, NM(223), SITE(82746), t122357, uint32_t(3)); }); });
(void)({ const Value t122358 = p_55690; ({ const Value t122359[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_55695, Value(0.04)}; invoke(t122358, NM(223), SITE(82747), t122359, uint32_t(3)); }); });
for (Walk t122360(listed({Value((-1.27)), Value(0.2)})); t122360.next();) { Value q2_55697 = t122360.now();
(void)({ const Value t122361 = p_55690; ({ const Value t122362[] = {q2_55697, Value(0.045), Value(0.045), TX(204)}; invoke(t122361, NM(94), SITE(82748), t122362, uint32_t(4)); }); });
}
Value m3_55696 = listed({Value(((-0.62) * std::cos(num(a2_55692)))), Value(((1.42 + (0.62 * std::sin(num(a2_55692)))) - 0.04))});
(void)({ const Value t122363 = p_55690; ({ const Value t122364[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t122365[] = {Value(0.06), element(m3_55696, 0.0), Value(0.62)}; call(G.mix5_1329, undefined, t122365, uint32_t(3)); }), ({ const Value t122366[] = {Value(0.62), element(m3_55696, 1.0), Value(0.62)}; call(G.mix5_1329, undefined, t122366, uint32_t(3)); })})}), TX(3866), Value(0.075)}; invoke(t122363, NM(223), SITE(82749), t122364, uint32_t(3)); }); });
(void)({ const Value t122367 = p_55690; ({ const Value t122368[] = {listed({listed({({ const Value t122369[] = {Value(0.06), element(m3_55696, 0.0), Value(0.55)}; call(G.mix5_1329, undefined, t122369, uint32_t(3)); }), ({ const Value t122370[] = {Value(0.62), element(m3_55696, 1.0), Value(0.55)}; call(G.mix5_1329, undefined, t122370, uint32_t(3)); })}), m3_55696}), TX(6524), Value(0.032)}; invoke(t122367, NM(223), SITE(82750), t122368, uint32_t(3)); }); });
(void)({ const Value t122371 = p_55690; ({ const Value t122372[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_55692)))), Value((1.42 + (0.62 * std::sin(num(a2_55692)))))})}), Y_55695, Value(0.085)}; invoke(t122371, NM(223), SITE(82751), t122372, uint32_t(3)); }); });
(void)({ const Value t122373 = p_55690; ({ const Value t122374[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_55692)))), Value((1.42 + (0.6 * std::sin(num(a2_55692)))))}), e_55694}), TX(6525), Value(0.06)}; invoke(t122373, NM(223), SITE(82752), t122374, uint32_t(3)); }); });
(void)({ const Value t122375 = p_55690; ({ const Value t122376[] = {Value(0.0), Value(1.42), Value(0.035), TX(1618)}; invoke(t122375, NM(94), SITE(82753), t122376, uint32_t(4)); }); });
if (({ Value t122377 = get(s2_55691, NM(859), SITE(82754)); !equal(t122377, ({ 0.0; undefined; })); })) {
(void)({ const Value t122378 = p_55690; ({ const Value t122379[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_55691, NM(859), SITE(82755))))))})}), G.STEEL3_1336, Value(0.022)}; invoke(t122378, NM(223), SITE(82756), t122379, uint32_t(3)); }); });
}
return e_55694;
}
// function 49092
Value w8900(const Call& c) { (void)c;   const double L2_55969 = num(c.fn->held_()[0]); const Value R3_55967 = c.fn->held_()[1]; const bool late_55970 = truthy(c.fn->held_()[2]);  Value p2_55975 = c[0]; 
{ double a2_55976 = (-0.3);
for (; (a2_55976 < (L2_55969 + 0.4)); (void)(a2_55976 = (a2_55976 + 0.55))) {
(void)({ const Value t123187 = p2_55975; ({ const Value t123188[] = {Value(a2_55976), Value((0.12 + (num(call(R3_55967, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f8899(TX(6704), TX(6705), late_55970), Value(0.0)}; invoke(t123187, NM(94), SITE(83209), t123188, uint32_t(5)); }); });
} }
(void)({ const Value t123189 = p2_55975; ({ const Value t123190[] = {Value(0.0), Value(0.0), Value(L2_55969), Value(0.2), f8899(TX(6706), TX(6707), late_55970), Value(0.0)}; invoke(t123189, NM(108), SITE(83210), t123190, uint32_t(6)); }); });
for (Walk t123191(listed({listed({Value(0.5), TX(6708), TX(6709)}), listed({Value(1.35), TX(1720), TX(26)}), listed({Value(2.2), TX(4347), TX(6710)})})); t123191.next();) { const Value t123192 = listOf(t123191.now()); Value a2_55977 = element(t123192, 0.0); Value c2_55978 = element(t123192, 1.0); Value t_55979 = element(t123192, 2.0);
(void)({ const Value t123193 = p2_55975; ({ const Value t123194[] = {a2_55977, Value(0.18), Value(function(w8901, "", 1, {c2_55978, t_55979, Value(late_55970)}, 2))}; invoke(t123193, NM(410), SITE(83211), t123194, uint32_t(3)); }); });
}
(void)({ const Value t123195 = p2_55975; ({ const Value t123196[] = {Value((L2_55969 * 0.56)), Value(0.2), Value(function(w8902, "", 1, {Value(late_55970)}, 2))}; invoke(t123195, NM(410), SITE(83212), t123196, uint32_t(3)); }); });
(void)({ const Value t123197 = p2_55975; ({ const Value t123198[] = {Value((L2_55969 - 0.75)), Value(0.2), Value(function(w8903, "", 1, {}, 2))}; invoke(t123197, NM(410), SITE(83213), t123198, uint32_t(3)); }); });
{ double a2_55983 = 0.0;
for (; (a2_55983 < L2_55969); (void)(a2_55983 = (a2_55983 + 0.28))) {
{
Value c2_55984 = ({ Value t123200 = listed({TX(6708), TX(6607), TX(4347)}); element(t123200, Jmod(Jround((a2_55983 / 0.28)), 3.0)); });
(void)({ const Value t123201 = p2_55975; ({ const Value t123202[] = {listed({listed({Value(a2_55983), Value((1.52 + (0.05 * std::sin((a2_55983 * 2.0)))))}), listed({Value((a2_55983 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_55983 * 2.0)))))}), listed({Value((a2_55983 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_55983 * 2.0)))))})}), f8899(c2_55984, TX(6711), late_55970), Value(0.0)}; invoke(t123201, NM(584), SITE(83214), t123202, uint32_t(3)); }); });
}
} }
return undefined;
}
// state 49183
Value w8910(const Call& c) { (void)c;      
return made(SHAPE(1479), {Value(0.0)});
}
// function 49196
Value w8913(const Call& c) { Globals& G = *now_; (void)c;     Value p3_56022 = c[0]; 
for (Walk t123303(listed({Value((-0.8)), Value(0.8)})); t123303.next();) { Value a2_56023 = t123303.now();
(void)({ const Value t123304 = p3_56022; ({ const Value t123305[] = {listed({listed({a2_56023, Value(0.0)}), listed({a2_56023, Value(0.9)})}), TX(1618), Value(0.04)}; invoke(t123304, NM(168), SITE(83270), t123305, uint32_t(3)); }); });
}
(void)({ const Value t123306 = p3_56022; ({ const Value t123307[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(1692), G.INK4_1400, Value(0.02)}; invoke(t123306, NM(108), SITE(83271), t123307, uint32_t(7)); }); });
(void)({ const Value t123308 = p3_56022; ({ const Value t123309[] = {TX(6738), Value(0.0), Value(0.7), Value(0.36), TX(6739)}; invoke(t123308, NM(104), SITE(83272), t123309, uint32_t(5)); }); });
return undefined;
}
// function 51593
Value w9029(const Call& c) { (void)c;   const double X_56598 = num(c.fn->held_()[0]); const double half5_56602 = num(c.fn->held_()[1]);  Value b2_56604 = c[0]; 
return Value((less(get(b2_56604, NM(183), SITE(84111)), Value(1300.0), 0) && ({ double t124495 = std::fabs((num(get(b2_56604, NM(64), SITE(84112))) - X_56598)); less(Value(t124495), add(get(b2_56604, NM(321), SITE(84113)), Value(half5_56602)), 0); })));
}
// oldfort 56423
Value w9108(const Call& c) { Globals& G = *now_; (void)c;     Value K_57128 = c[0]; Value i_57129 = c[1]; Value T4_57130 = c[2]; 
Value P14_57131 = f92(K_57128, T4_57130, made(SHAPE(1195), {({ const Value t125670 = K_57128; ({ const Value t125671[] = {Value(0.7), get(T4_57130, NM(200), SITE(84735))}; invoke(t125670, NM(356), SITE(84736), t125671, uint32_t(2)); }); }), Value((less(({ const Value t125672 = T4_57130; ({ const Value t125673[] = {Value(1.0)}; invoke(t125672, NM(108), SITE(84737), t125673, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_57132 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t125674 = P14_57131; ({ const Value t125675[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_57132}; invoke(t125674, NM(211), SITE(84738), t125675, uint32_t(2)); }); });
if (less(get(K_57128, NM(307), SITE(84739)), Value(0.3), 1)) {
(void)({ const Value t125676[] = {K_57128, P14_57131, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w9109, "", 1, {T4_57130}, 2))}; call(G.cap_435, undefined, t125676, uint32_t(4)); });
}
(void)({ const Value t125677 = P14_57131; ({ const Value t125678[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_57129, NM(86), SITE(84740)), made(SHAPE(1200), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t125677, NM(222), SITE(84741), t125678, uint32_t(10)); }); });
for (Walk t125679(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t125679.next();) { Value a2_57134 = t125679.now();
(void)({ const Value t125680 = P14_57131; ({ const Value t125681[] = {listed({listed({Value((num(a2_57134) - 4.0)), Value(11.0)}), listed({Value((num(a2_57134) - 3.0)), Value(14.0)}), listed({a2_57134, Value(15.0)}), listed({add(a2_57134, Value(3.0)), Value(14.0)}), listed({add(a2_57134, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t125680, NM(211), SITE(84742), t125681, uint32_t(2)); }); });
}
(void)({ const Value t125682 = P14_57131; ({ const Value t125683[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P14_57131, NM(205), SITE(84743)), Value(0.8)}; invoke(t125682, NM(213), SITE(84744), t125683, uint32_t(3)); }); });
(void)({ const Value t125684 = P14_57131; ({ const Value t125685[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t125684, NM(213), SITE(84745), t125685, uint32_t(3)); }); });
return undefined;
}
// ink 56677
Value f9128(Value q2_57311, Value css11_57295, Value K_57289) { Globals& G = *now_; 
return ({ const Value t126268[] = {({ const Value t126269 = K_57289; ({ const Value t126270[] = {({ const Value t126271 = get(K_57289, NM(154), SITE(85111)); ({ const Value t126272[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t126271, NM(237), SITE(85112), t126272, uint32_t(1)); }); }), get(get(K_57289, NM(154), SITE(85113)), NM(246), SITE(85114)), Value((0.5 * num(({ const Value t126273[] = {get(q2_57311, NM(200), SITE(85115)), Value(2.0), Value(0.2)}; call(G.ease_28, undefined, t126273, uint32_t(3)); }))))}; invoke(t126269, NM(199), SITE(85116), t126270, uint32_t(3)); }); })}; call(css11_57295, undefined, t126268, uint32_t(1)); });
}
// behind2 57178
Value w9186(const Call& c) { Globals& G = *now_; (void)c;     Value K_57601 = c[0]; 
for (Walk t127029(get(K_57601, NM(183), SITE(85595))); t127029.next();) { Value i_57602 = t127029.now();
if (equal(get(i_57602, NM(9), SITE(85596)), TX(165))) {
{
if (equal(get(i_57602, NM(149), SITE(85597)), TX(6756))) {
(void)({ const Value t127030[] = {K_57601, i_57602, Value(7.0), Value(100.0)}; call(G.lift_1639, undefined, t127030, uint32_t(4)); });
}
}
}
}
return undefined;
}
// has 57361
Value w9222(const Call& c) { (void)c;     Value R3_57775 = c[0]; 
return get(R3_57775, NM(2505), SITE(85772));
}
// function 57476
Value w9233(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57810 = c.fn->held_()[0]; const double H6_57811 = num(c.fn->held_()[1]); const double rise_57814 = num(c.fn->held_()[2]);  Value e_57825 = c[0]; 
return listed({listed({Value(({ double t127435 = (num(w_57810) / 2.0); (t127435 - (0.75 * std::cos(((num(e_57825) * G.TAU6_273) / 6.0)))); })), Value(((H6_57811 + (rise_57814 * 0.3)) - (0.75 * std::sin(((num(e_57825) * G.TAU6_273) / 6.0)))))}), listed({Value(({ double t127436 = (num(w_57810) / 2.0); (t127436 + (0.75 * std::cos(((num(e_57825) * G.TAU6_273) / 6.0)))); })), Value(((H6_57811 + (rise_57814 * 0.3)) + (0.75 * std::sin(((num(e_57825) * G.TAU6_273) / 6.0)))))})});
}
// day2 57572
Value w9239(const Call& c) { (void)c;     Value e_57842 = c[0]; 
return Value(less(get(e_57842, NM(189), SITE(85867)), Value(0.6), 0));
}
// table4 57850
Value w9271(const Call& c) { (void)c;     Value P14_57898 = c[0]; Value a2_57899 = c[1]; Value t127511 = c[2]; if (t127511.undef()) t127511 = Value(1.8); Value w_57900 = t127511; 
(void)({ const Value t127512 = P14_57898; ({ const Value t127513[] = {a2_57899, Value(0.7), w_57900, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t127512, NM(212), SITE(85932), t127513, uint32_t(5)); }); });
(void)({ const Value t127514 = P14_57898; ({ const Value t127515[] = {listed({listed({listed({add(a2_57899, Value(0.2)), Value(0.0)}), listed({add(a2_57899, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_57899, w_57900)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_57899, w_57900)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_57899) - 0.3)), Value(0.42)}), listed({add(a2_57899, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_57899, w_57900)) - 0.2)), Value(0.42)}), listed({add(add(a2_57899, w_57900), Value(0.3)), Value(0.42)})})}), get(P14_57898, NM(205), SITE(85933)), Value(Jmax(1.0, (0.06 * num(get(P14_57898, NM(200), SITE(85934))))))}; invoke(t127514, NM(213), SITE(85935), t127515, uint32_t(3)); }); });
return undefined;
}
// giant 59789
Value w9429(const Call& c) { Globals& G = *now_; (void)c;     Value K_58727 = c[0]; Value i_58728 = c[1]; Value T4_58729 = c[2]; 
const Value t129638 = T4_58729; needObject(t129638); Value r_58730 = get(t129638, NM(108), SITE(87148)); Value P14_58731 = ({ const Value t129639[] = {K_58727, get(T4_58729, NM(90), SITE(87149)), add(get(T4_58729, NM(33), SITE(87150)), Value(1.0)), Value((num(get(T4_58729, NM(200), SITE(87151))) * 1.02)), get(T4_58729, NM(204), SITE(87152))}; call(G.pen4_1730, undefined, t129639, uint32_t(5)); }); Value mat5_58732 = ({ const Value t129640[] = {K_58727}; call(G.near5_1728, undefined, t129640, uint32_t(1)); }); const Value t129641 = K_58727; needObject(t129641); Value c2_58733 = get(t129641, NM(110), SITE(87153)); Value sh3_58734 = ({ const Value t129642[] = {({ Value t129644 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t129644, double(i32((num(({ const Value t129643[] = {Value(1.0)}; call(r_58730, undefined, t129643, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_58732, undefined, t129642, uint32_t(1)); }); Value jean_58735 = ({ const Value t129645[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_58732, undefined, t129645, uint32_t(1)); }); Value skin3_58736 = ({ const Value t129646[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_58732, undefined, t129646, uint32_t(1)); }); Value tan_58737 = ({ const Value t129647[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_58732, undefined, t129647, uint32_t(1)); });
(void)({ const double t129648 = 1.0; set(c2_58733, NM(144), Value(t129648), SITE(87154)); t129648; });
(void)({ const Value t129649 = P14_58731; ({ const Value t129650[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t129651[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_58732, undefined, t129651, uint32_t(1)); })}; invoke(t129649, NM(212), SITE(87155), t129650, uint32_t(5)); }); });
(void)({ const Value t129652 = P14_58731; ({ const Value t129653[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_58735}; invoke(t129652, NM(211), SITE(87156), t129653, uint32_t(2)); }); });
(void)({ const Value t129654 = P14_58731; ({ const Value t129655[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh3_58734}; invoke(t129654, NM(211), SITE(87157), t129655, uint32_t(2)); }); });
(void)({ const Value t129656 = P14_58731; ({ const Value t129657[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t129658[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_58732, undefined, t129658, uint32_t(1)); })}; invoke(t129656, NM(212), SITE(87158), t129657, uint32_t(5)); }); });
(void)({ const Value t129659 = P14_58731; ({ const Value t129660[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh3_58734, Value(Jmax(2.0, (0.62 * num(get(T4_58729, NM(200), SITE(87159))))))}; invoke(t129659, NM(213), SITE(87160), t129660, uint32_t(3)); }); });
(void)({ const Value t129661 = P14_58731; ({ const Value t129662[] = {Value(0.0), Value(7.5), Value(0.68), skin3_58736, Value(true)}; invoke(t129661, NM(215), SITE(87161), t129662, uint32_t(5)); }); });
(void)({ const Value t129663 = P14_58731; ({ const Value t129664[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_58737}; invoke(t129663, NM(211), SITE(87162), t129664, uint32_t(2)); }); });
if (less(({ const Value t129665[] = {Value(2.0)}; call(r_58730, undefined, t129665, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t129666 = P14_58731; ({ const Value t129667[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t129668[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_58732, undefined, t129668, uint32_t(1)); }), Value(true)}; invoke(t129666, NM(215), SITE(87163), t129667, uint32_t(5)); }); });
(void)({ const Value t129669 = P14_58731; ({ const Value t129670[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t129671[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_58732, undefined, t129671, uint32_t(1)); }), Value(true)}; invoke(t129669, NM(215), SITE(87164), t129670, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t129672 = P14_58731; ({ const Value t129673[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t129674[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_58732, undefined, t129674, uint32_t(1)); })}; invoke(t129672, NM(211), SITE(87165), t129673, uint32_t(2)); }); });
(void)({ const Value t129675 = P14_58731; ({ const Value t129676[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t129677[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_58732, undefined, t129677, uint32_t(1)); })}; invoke(t129675, NM(211), SITE(87166), t129676, uint32_t(2)); }); });
}
}
if (less(get(T4_58729, NM(200), SITE(87167)), Value(4.0), 1)) {
{
(void)({ const Value t129678 = P14_58731; ({ const Value t129679[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t129680 = K_58727; ({ const Value t129681[] = {G.BLACK8_1725, Value(0.7)}; invoke(t129680, NM(198), SITE(87168), t129681, uint32_t(2)); }); }), Value(1.0)}; invoke(t129678, NM(213), SITE(87169), t129679, uint32_t(3)); }); });
}
}
(void)({ const Value t129682 = P14_58731; ({ const Value t129683[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t129684[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_58732, undefined, t129684, uint32_t(1)); })}; invoke(t129682, NM(212), SITE(87170), t129683, uint32_t(5)); }); });
(void)({ const Value t129685 = P14_58731; ({ const Value t129686[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t129687[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_58732, undefined, t129687, uint32_t(1)); })}; invoke(t129685, NM(211), SITE(87171), t129686, uint32_t(2)); }); });
(void)({ const Value t129688 = P14_58731; ({ const Value t129689[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t129690 = K_58727; ({ const Value t129691[] = {({ const Value t129692 = K_58727; ({ const Value t129693[] = {({ const Value t129694 = get(K_58727, NM(154), SITE(87172)); ({ const Value t129695[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t129694, NM(237), SITE(87173), t129695, uint32_t(1)); }); }), G.WARM8_1724, Value((0.8 * num(get(get(K_58727, NM(154), SITE(87174)), NM(189), SITE(87175)))))}; invoke(t129692, NM(199), SITE(87176), t129693, uint32_t(3)); }); })}; invoke(t129690, NM(198), SITE(87177), t129691, uint32_t(1)); }); })}; invoke(t129688, NM(212), SITE(87178), t129689, uint32_t(5)); }); });
(void)({ const Value t129696 = P14_58731; ({ const Value t129697[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t129698[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_58732, undefined, t129698, uint32_t(1)); })}; invoke(t129696, NM(212), SITE(87179), t129697, uint32_t(5)); }); });
(void)({ const Value t129699 = P14_58731; ({ const Value t129700[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t129701[] = {K_58727, Value(0.1)}; call(G.pane2_1729, undefined, t129701, uint32_t(2)); })}; invoke(t129699, NM(212), SITE(87180), t129700, uint32_t(5)); }); });
(void)({ const Value t129702[] = {K_58727, P14_58731, (less(({ const Value t129703[] = {Value(2.0)}; call(r_58730, undefined, t129703, uint32_t(1)); }), Value(0.5), 0) ? TX(6939) : TX(6940)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON2_1727, NM(876), SITE(87181)), ({ const Value t129704[] = {K_58727, get(i_58728, NM(86), SITE(87182))}; call(G.flick_1734, undefined, t129704, uint32_t(2)); })}; call(G.neonText_1733, undefined, t129702, uint32_t(8)); });
(void)({ const Value t129705[] = {K_58727, Value((1.0 - num(({ const Value t129706[] = {K_58727, ({ const Value t129707[] = {Value(63.0)}; call(r_58730, undefined, t129707, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__1762, undefined, t129706, uint32_t(4)); })))), Value(function(w9430, "", 0, {K_58727, i_58728}, 2))}; call(G.shown_1763, undefined, t129705, uint32_t(3)); });
return undefined;
}
// sierra 60529
Value w9513(const Call& c) { Globals& G = *now_; (void)c;     Value sd_59176 = c[0]; Value X_59177 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t131013[] = {sd_59176, Value(1428.0), Value((num(X_59177) / 3200.0))}; call(G.noise_30, undefined, t131013, uint32_t(3)); })))));
}
// function 61086
Value w9567(const Call& c) { (void)c;   const Value q2_59415 = c.fn->held_()[0];  Value o_59418 = c[0]; 
return Value(((std::fabs(({ Value t131308 = get(o_59418, NM(64), SITE(88215)); (num(t131308) - num(get(q2_59415, NM(64), SITE(88216)))); })) < 170.0) || ({ Value t131309 = get(o_59418, NM(149), SITE(88217)); equal(t131309, get(q2_59415, NM(149), SITE(88218))); })));
}
// megachurch 62983
Value w9704(const Call& c) { Globals& G = *now_; (void)c;     Value K_60038 = c[0]; Value i_60039 = c[1]; Value T4_60040 = c[2]; 
(void)({ const Value t132709[] = {K_60038, i_60039, Value(function(w9705, "", 0, {K_60038, T4_60040, i_60039}, 2))}; call(G.rooted_1888, undefined, t132709, uint32_t(3)); });
(void)({ const Value t132710[] = {K_60038, i_60039, Value(Jmax(53.0, (num(get(i_60039, NM(88), SITE(89072))) - 5.0))), ({ const Value t132711 = global(NM(136), SITE(89073)); ({ const Value t132712[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w9707, "", 2, {i_60039}, 2))}; invoke(t132711, NM(80), SITE(89074), t132712, uint32_t(2)); }); })}; call(G.cars2_1886, undefined, t132710, uint32_t(4)); });
return undefined;
}
// houseboats 63034
Value w9709(const Call& c) { Globals& G = *now_; (void)c;     Value K_60064 = c[0]; Value i_60065 = c[1]; Value T4_60066 = c[2]; 
Value o_60067 = ({ const Value t132792[] = {K_60064, i_60065, T4_60066, Value(0.8), Value(400.0)}; call(G.afloat2_1610, undefined, t132792, uint32_t(5)); });
if (!truthy(o_60067)) {
return undefined;
}
Value P14_60068 = ({ const Value t132793[] = {K_60064, get(o_60067, NM(809), SITE(89124)), made(SHAPE(1492), {get(o_60067, NM(96), SITE(89125)), Value(Jmax(1.0, (2.1 / num(get(o_60067, NM(200), SITE(89126))))))})}; call(G.kit3_1879, undefined, t132793, uint32_t(3)); }); Value q2_60069 = ({ Value t132794 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t132794, Jmod(num(get(i_60065, NM(86), SITE(89127))), 3.0)); });
(void)({ const Value t132795 = P14_60068; ({ const Value t132796[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t132795, NM(211), SITE(89128), t132796, uint32_t(2)); }); });
(void)({ const Value t132797 = P14_60068; ({ const Value t132798[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t132797, NM(212), SITE(89129), t132798, uint32_t(5)); }); });
(void)({ const Value t132799 = P14_60068; ({ const Value t132800[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_60065, NM(86), SITE(89130)), made(SHAPE(428), {Value(0.9)})}; invoke(t132799, NM(222), SITE(89131), t132800, uint32_t(10)); }); });
(void)({ const Value t132801 = P14_60068; ({ const Value t132802[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_60069}; invoke(t132801, NM(212), SITE(89132), t132802, uint32_t(5)); }); });
(void)({ const Value t132803 = P14_60068; ({ const Value t132804[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P14_60068, NM(205), SITE(89133)), Value(0.9)}; invoke(t132803, NM(213), SITE(89134), t132804, uint32_t(3)); }); });
(void)({ const Value t132805 = P14_60068; ({ const Value t132806[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_60069}; invoke(t132805, NM(211), SITE(89135), t132806, uint32_t(2)); }); });
(void)({ const Value t132807 = P14_60068; ({ const Value t132808[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P14_60068, NM(200), SITE(89136))))))}; invoke(t132807, NM(213), SITE(89137), t132808, uint32_t(3)); }); });
if (truthy(({ const Value t132809[] = {K_60064}; call(G.day6_1880, undefined, t132809, uint32_t(1)); }))) {
{ double e_60070 = 0.0;
for (; (e_60070 < 3.0); (e_60070 = (e_60070 + 1.0))) {
(void)({ const Value t132811 = P14_60068; ({ const Value t132812[] = {listed({listed({listed({Value(((-7.0) + (e_60070 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_60070 * 4.0))), Value(5.4)})})}), ({ Value t132813 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t132813, e_60070); }), Value(Jmax(1.6, (0.4 * num(get(P14_60068, NM(200), SITE(89138))))))}; invoke(t132811, NM(213), SITE(89139), t132812, uint32_t(3)); }); });
} }
}
(void)({ const Value t132814 = P14_60068; ({ const Value t132815[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P14_60068, NM(205), SITE(89140)), Value(0.9)}; invoke(t132814, NM(213), SITE(89141), t132815, uint32_t(3)); }); });
(void)({ const Value t132816[] = {K_60064, P14_60068, Value((-11.0)), Value(14.0)}; call(G.wake3_1611, undefined, t132816, uint32_t(4)); });
(void)({ const Value t132817[] = {K_60064, P14_60068, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror_286, undefined, t132817, uint32_t(5)); });
(void)({ const double t132818 = 1.0; set(get(K_60064, NM(110), SITE(89142)), NM(163), Value(t132818), SITE(89143)); t132818; });
return undefined;
}
// function 63217
Value w9725(const Call& c) { (void)c;   const Value a2_60161 = c.fn->held_()[0];  Value e_60162 = c[0]; 
return listed({listed({Value((num(a2_60161) - (0.6 * std::cos((num(e_60162) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_60162) * 1.047)))))}), listed({add(a2_60161, Value((0.6 * std::cos((num(e_60162) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_60162) * 1.047)))))})});
}
// sternwheeler 63283
Value w9729(const Call& c) { Globals& G = *now_; (void)c;     Value K_60193 = c[0]; Value i_60194 = c[1]; Value T4_60195 = c[2]; 
Value o_60196 = ({ const Value t133215[] = {K_60193, i_60194, T4_60195, Value(2.6), Value(900.0)}; call(G.afloat2_1610, undefined, t133215, uint32_t(5)); });
if (!truthy(o_60196)) {
return undefined;
}
Value P14_60197 = ({ const Value t133216[] = {K_60193, get(o_60196, NM(809), SITE(89403)), made(SHAPE(1492), {get(o_60196, NM(96), SITE(89404)), Value(Jmax(1.0, (1.5 / num(get(o_60196, NM(200), SITE(89405))))))})}; call(G.kit3_1879, undefined, t133216, uint32_t(3)); }); Value W8_60198 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t133217 = P14_60197; ({ const Value t133218[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W8_60198}; invoke(t133217, NM(211), SITE(89406), t133218, uint32_t(2)); }); });
(void)({ const Value t133219 = P14_60197; ({ const Value t133220[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W8_60198}; invoke(t133219, NM(212), SITE(89407), t133220, uint32_t(5)); }); });
(void)({ const Value t133221 = P14_60197; ({ const Value t133222[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W8_60198}; invoke(t133221, NM(212), SITE(89408), t133222, uint32_t(5)); }); });
(void)({ const Value t133223 = P14_60197; ({ const Value t133224[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W8_60198}; invoke(t133223, NM(212), SITE(89409), t133224, uint32_t(5)); }); });
for (Walk t133225(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t133225.next();) { const Value t133226 = listOf(t133225.now()); Value a2_60200 = element(t133226, 0.0); Value b_60201 = element(t133226, 1.0); Value n3_60202 = element(t133226, 2.0);
(void)({ const Value t133227 = P14_60197; ({ const Value t133228[] = {a2_60200, b_60201, n3_60202, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_60194, NM(86), SITE(89410)), n3_60202), made(SHAPE(428), {Value(0.95)})}; invoke(t133227, NM(222), SITE(89411), t133228, uint32_t(10)); }); });
}
for (Walk t133229(listed({Value(4.1), Value(6.5)})); t133229.next();) { Value b_60203 = t133229.now();
(void)({ const Value t133230 = P14_60197; ({ const Value t133231[] = {({ Arr* t133232 = array(3); t133232->push(listed({listed({Value((-16.0)), b_60203}), listed({Value(14.0), b_60203})})); t133232->push(listed({listed({Value((-16.0)), add(b_60203, Value(0.9))}), listed({Value(14.0), add(b_60203, Value(0.9))})})); spread(t133232, ({ const Value t133233 = global(NM(136), SITE(89412)); ({ const Value t133234[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w9730, "", 2, {b_60203}, 2))}; invoke(t133233, NM(80), SITE(89413), t133234, uint32_t(2)); }); })); Value{t133232}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t133230, NM(213), SITE(89414), t133231, uint32_t(3)); }); });
}
for (Walk t133235(listed({Value(1.0), Value(5.0)})); t133235.next();) { Value a2_60206 = t133235.now();
{
(void)({ const Value t133236 = P14_60197; ({ const Value t133237[] = {a2_60206, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t133236, NM(223), SITE(89415), t133237, uint32_t(5)); }); });
(void)({ const Value t133238 = P14_60197; ({ const Value t133239[] = {listed({listed({Value((num(a2_60206) - 0.4)), Value(14.1)}), listed({Value((num(a2_60206) - 0.1)), Value(14.8)}), listed({add(a2_60206, Value(1.2)), Value(14.8)}), listed({add(a2_60206, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t133238, NM(211), SITE(89416), t133239, uint32_t(2)); }); });
}
}
if (less(get(get(K_60193, NM(102), SITE(89417)), NM(83), SITE(89418)), Value(0.5), 0)) {
(void)({ const Value t133240 = P14_60197; ({ const Value t133241[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t133240, NM(228), SITE(89419), t133241, uint32_t(7)); }); });
}
double w_60199 = (num(get(K_60193, NM(105), SITE(89420))) * 1.3);
(void)({ const Value t133242 = P14_60197; ({ const Value t133243[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t133242, NM(215), SITE(89421), t133243, uint32_t(4)); }); });
(void)({ const Value t133244 = P14_60197; ({ const Value t133245[] = {({ const Value t133246 = global(NM(136), SITE(89422)); ({ const Value t133247[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w9731, "", 2, {Value(w_60199)}, 2))}; invoke(t133246, NM(80), SITE(89423), t133247, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t133244, NM(213), SITE(89424), t133245, uint32_t(3)); }); });
{ double e_60209 = 0.0;
for (; (e_60209 < 9.0); (e_60209 = (e_60209 + 1.0))) {
(void)({ const Value t133249 = P14_60197; ({ const Value t133250[] = {Value(((-14.0) + (e_60209 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t133249, NM(225), SITE(89425), t133250, uint32_t(4)); }); });
} }
(void)({ const Value t133251[] = {K_60193, P14_60197, Value((-22.0)), Value(26.0)}; call(G.wake3_1611, undefined, t133251, uint32_t(4)); });
(void)({ const Value t133252[] = {K_60193, P14_60197, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror_286, undefined, t133252, uint32_t(5)); });
(void)({ const double t133253 = 1.0; set(get(K_60193, NM(110), SITE(89426)), NM(163), Value(t133253), SITE(89427)); t133253; });
return undefined;
}
// function 63522
Value w9753(const Call& c) { (void)c;     Value v_60350 = c[0]; 
return Value((num(v_60350) * 0.86));
}
// loghill 63640
Value w9764(const Call& c) { Globals& G = *now_; (void)c;     Value K_60421 = c[0]; Value i_60422 = c[1]; Value T4_60423 = c[2]; 
Value P14_60424 = ({ const Value t133851[] = {K_60421, T4_60423, made(SHAPE(177), {Value((less(({ const Value t133852 = T4_60423; ({ const Value t133853[] = {Value(1.0)}; invoke(t133852, NM(108), SITE(89745), t133853, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133851, uint32_t(3)); }); Value s2_60425 = get(i_60422, NM(86), SITE(89746));
(void)({ const Value t133854 = P14_60424; ({ const Value t133855[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t133856 = K_60421; ({ const Value t133857[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t133856, NM(253), SITE(89747), t133857, uint32_t(2)); }); })}; invoke(t133854, NM(211), SITE(89748), t133855, uint32_t(2)); }); });
(void)({ const Value t133858 = P14_60424; ({ const Value t133859[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t133858, NM(211), SITE(89749), t133859, uint32_t(3)); }); });
{ double e_60426 = 0.0;
for (; (e_60426 < 13.0); (e_60426 = (e_60426 + 1.0))) {
{
double a2_60427 = ({ double t133862 = ((-26.0) + (e_60426 * 4.4)); (t133862 + (2.0 * num(({ const Value t133861[] = {s2_60425, Value(e_60426)}; call(G.hash_29, undefined, t133861, uint32_t(2)); })))); }); double b_60428 = ((6.4 - (std::fabs(a2_60427) * 0.19)) * num(({ const Value t133863[] = {s2_60425, Value(e_60426), Value(1.0)}; call(G.hash_29, undefined, t133863, uint32_t(3)); }))); double len_60429 = (2.0 + (5.0 * num(({ const Value t133864[] = {s2_60425, Value(e_60426), Value(2.0)}; call(G.hash_29, undefined, t133864, uint32_t(3)); })))); double t_60430 = (0.7 + (0.5 * num(({ const Value t133865[] = {s2_60425, Value(e_60426), Value(3.0)}; call(G.hash_29, undefined, t133865, uint32_t(3)); })))); double u_60431 = (0.3 * (num(({ const Value t133866[] = {s2_60425, Value(e_60426), Value(4.0)}; call(G.hash_29, undefined, t133866, uint32_t(3)); })) - 0.5));
(void)({ const Value t133867 = P14_60424; ({ const Value t133868[] = {Value(a2_60427), Value((b_60428 + (t_60430 / 2.0))), Value((a2_60427 + len_60429)), Value(((b_60428 + (t_60430 / 2.0)) + (u_60431 * len_60429))), Value(t_60430), ({ Value t133869 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t133869, Jmod(e_60426, 3.0)); })}; invoke(t133867, NM(214), SITE(89750), t133868, uint32_t(6)); }); });
(void)({ const Value t133870 = P14_60424; ({ const Value t133871[] = {Value(a2_60427), Value((b_60428 + (t_60430 / 2.0))), Value((t_60430 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t133870, NM(215), SITE(89751), t133871, uint32_t(4)); }); });
(void)({ const Value t133872 = P14_60424; ({ const Value t133873[] = {Value(a2_60427), Value((b_60428 + (t_60430 / 2.0))), Value((t_60430 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t133872, NM(215), SITE(89752), t133873, uint32_t(5)); }); });
}
} }
(void)({ const Value t133874[] = {K_60421, i_60422, Value((num(get(i_60422, NM(88), SITE(89753))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(204), {TX(614), Value(1.0)})})})}; call(G.people3_1885, undefined, t133874, uint32_t(4)); });
return undefined;
}
// c0 65345
Value f9955(Value P14_61519, Value q2_61521) { Globals& G = *now_; 
Value l_61526 = ({ const Value t136617[] = {Value(12.0), Value(function(w9956, "", 1, {}, 2))}; call(G.ring_1930, undefined, t136617, uint32_t(2)); });
(void)({ const Value t136618 = P14_61519; ({ const Value t136619[] = {listed({l_61526}), q2_61521, Value(Jmax(1.4, (1.2 * num(get(P14_61519, NM(200), SITE(91503))))))}; invoke(t136618, NM(213), SITE(91504), t136619, uint32_t(3)); }); });
return undefined;
}
// function 65329
Value w9959(const Call& c) { (void)c;   const double s2_61529 = num(c.fn->held_()[0]);  Value u_61532 = c[0]; 
return listed({Value((s2_61529 * num(f9957((num(u_61532) * 56.0))))), Value(({ double t136640 = (num(u_61532) * 56.0); (t136640 - (truthy(u_61532) ? 0.0 : 8.0)); }))});
}
// function 65338
Value w9961(const Call& c) { (void)c;     Value u_61536 = c[0]; 
return listed({Value((-num(f9957((58.0 + (num(u_61536) * 92.0)))))), Value((58.0 + (num(u_61536) * 92.0)))});
}
// many2 66385
Value w10020(const Call& c) { (void)c;     Value l_61844 = c[0]; Value wood4_61845 = c[1]; 
return ({ const Value t137406 = global(NM(2), SITE(91990)); ({ const Value t137407[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1613), {l_61844, wood4_61845})}; invoke(t137406, NM(406), SITE(91991), t137407, uint32_t(2)); }); });
}
// impala 66964
Value w10118(const Call& c) { Globals& G = *now_; (void)c;     Value K_62259 = c[0]; Value q2_62260 = c[1]; Value T4_62261 = c[2]; 
(void)({ Value t137942 = ({ const Value t137941[] = {T4_62261, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_1999, undefined, t137941, uint32_t(4)); }); f2527(K_62259, q2_62260, T4_62261, TX(1339), t137942, 22.0, made(SHAPE(1618), {Value(function(w10119, "each", 2, {}, 2))})); });
return undefined;
}
// handcart 67307
Value w10180(const Call& c) { Globals& G = *now_; (void)c;     Value K_62553 = c[0]; Value q2_62554 = c[1]; Value T4_62555 = c[2]; 
const Value t138741 = listOf(({ const Value t138740[] = {K_62553, q2_62554, T4_62555, Value(26.0), Value(1.0)}; call(G.walkOf_2006, undefined, t138740, uint32_t(5)); })); Value X_62556 = element(t138741, 0.0); Value dir_62557 = element(t138741, 1.0); Value walk4_62558 = element(t138741, 2.0); Value P14_62559 = ({ const Value t138742[] = {K_62553, add(X_62556, Value((num(dir_62557) * 1.3))), get(q2_62554, NM(88), SITE(92675)), get(T4_62555, NM(205), SITE(92676)), dir_62557}; call(G.spot_1992, undefined, t138742, uint32_t(5)); }); Value wood4_62560 = ({ const Value t138743 = T4_62555; ({ const Value t138744[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t138743, NM(143), SITE(92677), t138744, uint32_t(1)); }); });
(void)({ const Value t138745 = K_62553; ({ const Value t138746[] = {X_62556, get(q2_62554, NM(88), SITE(92678)), ({ Obj* t138747 = object(4); copyInto(t138747, ({ const Value t138748 = K_62553; ({ const Value t138749[] = {get(q2_62554, NM(92), SITE(92679))}; invoke(t138748, NM(330), SITE(92680), t138749, uint32_t(1)); }); })); t138747->put(NM(95), TX(52)); t138747->put(NM(93), walk4_62558); t138747->put(NM(96), dir_62557); Value{t138747}; })}; invoke(t138745, NM(107), SITE(92681), t138746, uint32_t(3)); }); });
(void)({ const Value t138750 = P14_62559; ({ const Value t138751[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood4_62560, Value(Jmax(1.6, (0.08 * num(get(P14_62559, NM(200), SITE(92682))))))}; invoke(t138750, NM(213), SITE(92683), t138751, uint32_t(3)); }); });
(void)({ const Value t138752 = P14_62559; ({ const Value t138753[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood4_62560}; invoke(t138752, NM(211), SITE(92684), t138753, uint32_t(2)); }); });
(void)({ const Value t138754[] = {T4_62555, P14_62559, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_2011, undefined, t138754, uint32_t(7)); });
(void)({ const Value t138755 = P14_62559; ({ const Value t138756[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t138757 = T4_62555; ({ const Value t138758[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t138757, NM(143), SITE(92685), t138758, uint32_t(1)); }); }), Value(true)}; invoke(t138755, NM(215), SITE(92686), t138756, uint32_t(5)); }); });
(void)({ const Value t138759 = P14_62559; ({ const Value t138760[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t138761 = T4_62555; ({ const Value t138762[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t138761, NM(143), SITE(92687), t138762, uint32_t(1)); }); })}; invoke(t138759, NM(215), SITE(92688), t138760, uint32_t(4)); }); });
return undefined;
}
// boardgame 67316
Value w10181(const Call& c) { Globals& G = *now_; (void)c;     Value K_62561 = c[0]; Value q2_62562 = c[1]; Value T4_62563 = c[2]; 
Value P14_62564 = ({ const Value t138763[] = {K_62561, q2_62562, T4_62563}; call(G.straight2_1998, undefined, t138763, uint32_t(3)); });
(void)({ const Value t138764 = K_62561; ({ const Value t138765[] = {Value((num(get(q2_62562, NM(64), SITE(92689))) - 0.8)), get(q2_62562, NM(88), SITE(92690)), ({ Obj* t138766 = object(4); copyInto(t138766, ({ const Value t138767 = K_62561; ({ const Value t138768[] = {get(q2_62562, NM(92), SITE(92691))}; invoke(t138767, NM(330), SITE(92692), t138768, uint32_t(1)); }); })); t138766->put(NM(95), TX(856)); t138766->put(NM(517), TX(918)); t138766->put(NM(96), Value(1.0)); Value{t138766}; })}; invoke(t138764, NM(107), SITE(92693), t138765, uint32_t(3)); }); });
(void)({ const Value t138769 = K_62561; ({ const Value t138770[] = {add(get(q2_62562, NM(64), SITE(92694)), Value(0.9)), get(q2_62562, NM(88), SITE(92695)), ({ Obj* t138771 = object(6); copyInto(t138771, ({ const Value t138772 = K_62561; ({ const Value t138773[] = {add(get(q2_62562, NM(92), SITE(92696)), Value(1.0))}; invoke(t138772, NM(330), SITE(92697), t138773, uint32_t(1)); }); })); t138771->put(NM(95), TX(856)); t138771->put(NM(517), TX(918)); t138771->put(NM(96), Value((-1.0))); t138771->put(NM(125), Value(2.0)); t138771->put(NM(126), TX(732)); Value{t138771}; })}; invoke(t138769, NM(107), SITE(92698), t138770, uint32_t(3)); }); });
(void)({ const Value t138774 = P14_62564; ({ const Value t138775[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t138776 = T4_62563; ({ const Value t138777[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t138776, NM(143), SITE(92699), t138777, uint32_t(1)); }); })}; invoke(t138774, NM(212), SITE(92700), t138775, uint32_t(5)); }); });
(void)({ const Value t138778 = P14_62564; ({ const Value t138779[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T4_62563, NM(205), SITE(92701)), Value(1.6)}; invoke(t138778, NM(213), SITE(92702), t138779, uint32_t(3)); }); });
{ double e_62565 = 0.0;
for (; (e_62565 < 4.0); (e_62565 = (e_62565 + 1.0))) {
(void)({ const Value t138781 = P14_62564; ({ const Value t138782[] = {Value(((-0.28) + (e_62565 * 0.2))), Value(0.63), Value(0.035), ({ const Value t138783 = T4_62563; ({ const Value t138784[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t138783, NM(143), SITE(92703), t138784, uint32_t(1)); }); })}; invoke(t138781, NM(215), SITE(92704), t138782, uint32_t(4)); }); });
} }
{ double j_62566 = 0.0;
for (; (j_62566 < 2.0); (j_62566 = (j_62566 + 1.0))) {
(void)({ const Value t138786 = K_62561; ({ const Value t138787[] = {Value(({ double t138788 = (num(get(q2_62562, NM(64), SITE(92705))) - 0.4); (t138788 + (j_62566 * 1.0)); })), add(get(q2_62562, NM(88), SITE(92706)), Value(0.8)), ({ Obj* t138789 = object(1); copyInto(t138789, ({ const Value t138790 = K_62561; ({ const Value t138791[] = {({ Value t138792 = add(get(q2_62562, NM(92), SITE(92707)), Value(2.0)); add(t138792, Value(j_62566)); })}; invoke(t138790, NM(330), SITE(92708), t138791, uint32_t(1)); }); })); Value{t138789}; })}; invoke(t138786, NM(107), SITE(92709), t138787, uint32_t(3)); }); });
} }
return undefined;
}
// lampOn2 67506
Value w10199(const Call& c) { (void)c;      
return Value(1.0);
}
// waterhole 67658
Value w10221(const Call& c) { Globals& G = *now_; (void)c;     Value K_62789 = c[0]; Value i_62790 = c[1]; Value T4_62791 = c[2]; 
if (!truthy(({ const Value t139394[] = {K_62789, i_62790, Value((-50.0)), Value(50.0)}; call(G.wide2_2019, undefined, t139394, uint32_t(4)); }))) {
return undefined;
}
const Value t139395 = K_62789; needObject(t139395); Value c2_62792 = get(t139395, NM(110), SITE(93089)); Value y_62793 = add(({ const Value t139396 = get(K_62789, NM(63), SITE(93090)); ({ const Value t139397[] = {get(i_62790, NM(64), SITE(93091)), get(i_62790, NM(88), SITE(93092))}; invoke(t139396, NM(6), SITE(93093), t139397, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t139398 = c2_62792; invoke(t139398, NM(141), SITE(93094), nullptr, uint32_t(0)); });
(void)({ const Value t139399 = c2_62792; ({ const Value t139400[] = {get(T4_62791, NM(90), SITE(93095)), ({ const Value t139401 = K_62789; ({ const Value t139402[] = {y_62793, get(i_62790, NM(88), SITE(93096))}; invoke(t139401, NM(269), SITE(93097), t139402, uint32_t(2)); }); }), Value((40.0 * num(get(T4_62791, NM(200), SITE(93098))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU36_1985)}; invoke(t139399, NM(142), SITE(93099), t139400, uint32_t(7)); }); });
(void)({ const Value t139409 = ({ const Value t139403 = K_62789; ({ const Value t139404[] = {({ const Value t139405 = K_62789; ({ const Value t139406[] = {get(i_62790, NM(88), SITE(93100)), ({ const Value t139407 = get(K_62789, NM(154), SITE(93101)); ({ const Value t139408[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t139407, NM(237), SITE(93102), t139408, uint32_t(1)); }); })}; invoke(t139405, NM(256), SITE(93103), t139406, uint32_t(2)); }); }), Value(0.75)}; invoke(t139403, NM(198), SITE(93104), t139404, uint32_t(2)); }); }); set(c2_62792, NM(49), t139409, SITE(93105)); t139409; });
(void)({ const Value t139410 = c2_62792; invoke(t139410, NM(143), SITE(93106), nullptr, uint32_t(0)); });
(void)({ const Value t139411[] = {K_62789, i_62790, Value((-26.0)), Value(26.0), Value((num(get(i_62790, NM(88), SITE(93107))) - 6.0)), add(get(i_62790, NM(88), SITE(93108)), Value(9.0)), y_62793}; call(G.flatWater_2024, undefined, t139411, uint32_t(7)); });
(void)({ const Value t139412[] = {K_62789, Value(({ Value t139413 = get(T4_62791, NM(90), SITE(93109)); (num(t139413) - (14.0 * num(get(T4_62791, NM(200), SITE(93110))))); })), ({ const Value t139414 = K_62789; ({ const Value t139415[] = {y_62793, get(i_62790, NM(88), SITE(93111))}; invoke(t139414, NM(269), SITE(93112), t139415, uint32_t(2)); }); }), Value((3.0 * num(get(T4_62791, NM(200), SITE(93113)))))}; call(G.ripple_2025, undefined, t139412, uint32_t(4)); });
Value late_62794 = ({ const Value t139416 = get(K_62789, NM(154), SITE(93114)); ({ const Value t139417[] = {({ const Value t139418 = T4_62791; ({ const Value t139419[] = {Value(7.0)}; invoke(t139418, NM(108), SITE(93115), t139419, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t139416, NM(81), SITE(93116), t139417, uint32_t(4)); }); });
(void)({ const Value t139420[] = {K_62789, late_62794, Value(function(w10224, "", 0, {T4_62791, K_62789, i_62790}, 2))}; call(G.show_1983, undefined, t139420, uint32_t(3)); });
(void)({ const Value t139421[] = {K_62789, Value((1.0 - num(late_62794))), Value(function(w10225, "", 0, {T4_62791, K_62789, i_62790}, 2))}; call(G.show_1983, undefined, t139421, uint32_t(3)); });
return undefined;
}
// function 67733
Value w10234(const Call& c) { (void)c;   const Value K_62835 = c.fn->held_()[0]; const Value i_62836 = c.fn->held_()[1];   
{ double j_62839 = 0.0;
for (; (j_62839 < 3.0); (j_62839 = (j_62839 + 1.0))) {
(void)({ const Value t139580 = K_62835; ({ const Value t139581[] = {TX(7474), Value(({ double t139582 = (num(get(i_62836, NM(64), SITE(93223))) - 3.0); (t139582 + (j_62839 * 2.8)); })), Value((num(get(i_62836, NM(88), SITE(93224))) - 1.0)), made(SHAPE(1635), {Value((truthy(double(i32(j_62839) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t139583 = get(K_62835, NM(105), SITE(93225)); add(t139583, Value(j_62839)); })})}; invoke(t139580, NM(926), SITE(93226), t139581, uint32_t(4)); }); });
} }
return undefined;
}
// shoreline 68342
Value w10284(const Call& c) { Globals& G = *now_; (void)c;     Value K_63181 = c[0]; Value i_63182 = c[1]; Value T4_63183 = c[2]; Value d_63184 = c[3]; 
Value z_63185 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t140731[] = {get(get(K_63181, NM(101), SITE(94024)), NM(86), SITE(94025)), Value(620.0), Value((num(get(i_63182, NM(64), SITE(94026))) / 900.0))}; call(G.noise_30, undefined, t140731, uint32_t(3)); })))))), d_63184); double m3_63186 = ({ Value t140732 = get(K_63181, NM(166), SITE(94027)); (num(t140732) / num(add(z_63185, get(K_63181, NM(257), SITE(94028))))); });
return ({ Obj* t140733 = object(4); copyInto(t140733, T4_63183); t140733->put(NM(88), z_63185); t140733->put(NM(200), Value(m3_63186)); t140733->put(NM(90), ({ const Value t140734 = K_63181; ({ const Value t140735[] = {get(i_63182, NM(64), SITE(94029)), z_63185}; invoke(t140734, NM(268), SITE(94030), t140735, uint32_t(2)); }); })); Value{t140733}; });
}
// stilts 70552
Value w10469(const Call& c) { Globals& G = *now_; (void)c;     Value K_63964 = c[0]; Value i_63965 = c[1]; Value T4_63966 = c[2]; 
const Value t142689 = T4_63966; needObject(t142689); Value r_63967 = get(t142689, NM(108), SITE(95181)); Value P14_63968 = ({ const Value t142690[] = {K_63964, get(T4_63966, NM(90), SITE(95182)), add(get(T4_63966, NM(33), SITE(95183)), Value(1.0)), get(T4_63966, NM(200), SITE(95184)), get(T4_63966, NM(204), SITE(95185))}; call(G.pen5_2078, undefined, t142690, uint32_t(5)); }); double n3_63969 = (2.0 + double(i32((num(({ const Value t142691[] = {Value(1.0)}; call(r_63967, undefined, t142691, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t142692 = 0.9; set(get(K_63964, NM(110), SITE(95186)), NM(144), Value(t142692), SITE(95187)); t142692; });
double a2_63970 = ((-n3_63969) * 6.0);
(void)({ const Value t142693[] = {K_63964, P14_63968, Value((a2_63970 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t142694[] = {Value(3.0)}; call(r_63967, undefined, t142694, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_63965, NM(86), SITE(95188)))) & i32(3.0)))), ({ const Value t142695 = T4_63966; ({ const Value t142696[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; invoke(t142695, NM(206), SITE(95189), t142696, uint32_t(1)); }); })}; call(G.plant3_2122, undefined, t142693, uint32_t(6)); });
{ double j_63973 = 0.0;
for (; (j_63973 < n3_63969); (j_63973 = (j_63973 + 1.0))) {
{
double w_63974 = (6.0 + (2.4 * num(({ const Value t142698[] = {Value((10.0 + j_63973))}; call(r_63967, undefined, t142698, uint32_t(1)); }))));
(void)({ double t142700 = a2_63970; double t142701 = (1.8 + (0.7 * num(({ const Value t142699[] = {Value((14.0 + j_63973))}; call(r_63967, undefined, t142699, uint32_t(1)); })))); double t142702 = (30.0 + (j_63973 * 20.0)); f2681(K_63964, P14_63968, t142700, w_63974, t142701, r_63967, t142702, get(T4_63966, NM(206), SITE(95190)), undefined); });
if ((j_63973 == 1.0)) {
(void)({ const Value t142703[] = {K_63964, P14_63968, Value(((a2_63970 + w_63974) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t142704[] = {Value(4.0)}; call(r_63967, undefined, t142704, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_63965, NM(86), SITE(95191)))) & i32(1.0)))), ({ const Value t142705 = T4_63966; ({ const Value t142706[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t142705, NM(206), SITE(95192), t142706, uint32_t(1)); }); })}; call(G.plant3_2122, undefined, t142703, uint32_t(6)); });
}
(void)(a2_63970 = ({ double t142708 = a2_63970; (t142708 + ((w_63974 + 3.0) + (3.0 * num(({ const Value t142707[] = {Value((18.0 + j_63973))}; call(r_63967, undefined, t142707, uint32_t(1)); }))))); }));
}
} }
if (less(get(T4_63966, NM(200), SITE(95193)), Value(2.4), 1)) {
{
{ double e_63975 = 0.0;
for (; (e_63975 < 3.0); (e_63975 = (e_63975 + 1.0))) {
(void)({ const Value t142710 = P14_63968; ({ const Value t142711[] = {listed({listed({Value(((((-n3_63969) * 6.0) + 1.0) + (e_63975 * 0.9))), Value(0.0)}), listed({Value(((((-n3_63969) * 6.0) + 0.5) + (e_63975 * 0.9))), Value(0.5), Value(((((-n3_63969) * 6.0) + 1.1) + (e_63975 * 0.9))), Value(0.9)}), listed({Value(((((-n3_63969) * 6.0) + 1.5) + (e_63975 * 0.9))), Value(0.9)}), listed({Value(((((-n3_63969) * 6.0) + 2.0) + (e_63975 * 0.9))), Value(0.5), Value(((((-n3_63969) * 6.0) + 1.5) + (e_63975 * 0.9))), Value(0.0)})}), ({ const Value t142712 = T4_63966; ({ const Value t142713[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t142712, NM(206), SITE(95194), t142713, uint32_t(1)); }); })}; invoke(t142710, NM(461), SITE(95195), t142711, uint32_t(2)); }); });
} }
(void)({ const Value t142714[] = {K_63964, P14_63968, Value(a2_63970), Value((a2_63970 + 5.0)), Value(1.9), get(i_63965, NM(86), SITE(95196)), get(T4_63966, NM(206), SITE(95197))}; call(G.washing_2123, undefined, t142714, uint32_t(7)); });
if (less(get(get(K_63964, NM(102), SITE(95198)), NM(83), SITE(95199)), Value(0.4), 0)) {
(void)({ const Value t142715[] = {K_63964, Value(((num(get(i_63965, NM(64), SITE(95200))) - (n3_63969 * 6.0)) - 1.5)), Value((num(get(i_63965, NM(88), SITE(95201))) - 1.0)), Value(Jmod(num(get(i_63965, NM(86), SITE(95202))), 91.0)), made(SHAPE(3), {TX(615), Value(1.0)})}; call(G.farmer_2121, undefined, t142715, uint32_t(5)); });
}
}
}
if (less(get(get(K_63964, NM(154), SITE(95203)), NM(189), SITE(95204)), Value(0.01), 1)) {
(void)({ const Value t142716[] = {K_63964, P14_63968, listed({listed({Value((((-n3_63969) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_63970 - 6.0)), Value(2.6)})}), G.KEROSENE_2115, Value(1.0), Value(2.4)}; call(G.lampRow_2128, undefined, t142716, uint32_t(6)); });
}
const Value t142717 = K_63964; needObject(t142717); Value c2_63971 = get(t142717, NM(110), SITE(95205)); Value time_63972 = get(t142717, NM(105), SITE(95206));
if (less(({ const Value t142718[] = {Value(6.0)}; call(r_63967, undefined, t142718, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_63976 = 0.0;
for (; (e_63976 < 5.0); (e_63976 = (e_63976 + 1.0))) {
{
Value u_63977 = f47(time_63972, 0.07, e_63976, Value(5.0), undefined);
(void)({ const Value t142724 = ({ const Value t142720 = K_63964; ({ const Value t142721[] = {({ const Value t142722 = K_63964; ({ const Value t142723[] = {get(get(K_63964, NM(154), SITE(95207)), NM(246), SITE(95208)), get(get(K_63964, NM(154), SITE(95209)), NM(204), SITE(95210)), Value(0.3)}; invoke(t142722, NM(199), SITE(95211), t142723, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_63977))))}; invoke(t142720, NM(198), SITE(95212), t142721, uint32_t(2)); }); }); set(c2_63971, NM(49), t142724, SITE(95213)); t142724; });
(void)({ const Value t142725 = c2_63971; invoke(t142725, NM(141), SITE(95214), nullptr, uint32_t(0)); });
(void)({ const Value t142726 = c2_63971; ({ const Value t142727[] = {({ const Value t142728 = P14_63968; ({ const Value t142729[] = {Value(((((-n3_63969) * 6.0) + 5.0) + (num(u_63977) * 5.0)))}; invoke(t142728, NM(90), SITE(95215), t142729, uint32_t(1)); }); }), ({ const Value t142730 = P14_63968; ({ const Value t142731[] = {Value((5.6 + (num(u_63977) * 7.0)))}; invoke(t142730, NM(207), SITE(95216), t142731, uint32_t(1)); }); }), Value(({ double t142732 = (0.4 + (num(u_63977) * 1.7)); (t142732 * num(get(T4_63966, NM(200), SITE(95217)))); })), Value(0.0), Value(G.TAU38_2067)}; invoke(t142726, NM(158), SITE(95218), t142727, uint32_t(5)); }); });
(void)({ const Value t142733 = c2_63971; invoke(t142733, NM(143), SITE(95219), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// junk 70867
Value w10487(const Call& c) { Globals& G = *now_; (void)c;     Value K_64184 = c[0]; Value i_64185 = c[1]; Value T4_64186 = c[2]; 
const Value t143446 = T4_64186; needObject(t143446); Value r_64187 = get(t143446, NM(108), SITE(95675)); const Value t143447 = K_64184; needObject(t143447); Value c2_64188 = get(t143447, NM(110), SITE(95676)); Value css11_64189 = get(t143447, NM(198), SITE(95677)); Value L2_64190 = get(t143447, NM(154), SITE(95678)); const Value t143451 = listOf(({ const Value t143448[] = {({ Value t143450 = get(K_64184, NM(105), SITE(95679)); add(t143450, Value((400.0 * num(({ const Value t143449[] = {Value(1.0)}; call(r_64187, undefined, t143449, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_1874, undefined, t143448, uint32_t(4)); })); Value u_64191 = element(t143451, 0.0); Value off3_64192 = element(t143451, 1.0); Value turned3_64193 = element(t143451, 2.0); Value y_64194 = ({ const Value t143452 = K_64184; ({ const Value t143453[] = {Value(0.0), add(get(i_64185, NM(88), SITE(95680)), off3_64192)}; invoke(t143452, NM(269), SITE(95681), t143453, uint32_t(2)); }); }); Value x_64195 = ({ const Value t143454 = K_64184; ({ const Value t143455[] = {add(get(i_64185, NM(64), SITE(95682)), u_64191), add(get(i_64185, NM(88), SITE(95683)), off3_64192)}; invoke(t143454, NM(268), SITE(95684), t143455, uint32_t(2)); }); }); double m3_64196 = Jmax((({ Value t143457 = get(K_64184, NM(166), SITE(95685)); (num(t143457) / num(({ Value t143456 = add(get(i_64185, NM(88), SITE(95686)), off3_64192); add(t143456, get(K_64184, NM(257), SITE(95687))); }))); }) * 1.25), 0.5); Value P14_64197 = ({ const Value t143458[] = {K_64184, x_64195, y_64194, Value(m3_64196), get(T4_64186, NM(204), SITE(95688)), ({ const Value t143459[] = {turned3_64193, Value(0.3)}; call(G.broad_1875, undefined, t143459, uint32_t(2)); })}; call(G.pen5_2078, undefined, t143458, uint32_t(6)); });
(void)({ const double t143460 = 0.9; set(c2_64188, NM(144), Value(t143460), SITE(95689)); t143460; });
(void)({ const Value t143461[] = {K_64184, x_64195, y_64194, Value((27.0 * m3_64196)), Value((3.0 * m3_64196)), Value(0.3)}; call(G.mirrorOf_2125, undefined, t143461, uint32_t(6)); });
(void)({ const Value t143462 = P14_64197; ({ const Value t143463[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t143464 = T4_64186; ({ const Value t143465[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t143464, NM(206), SITE(95690), t143465, uint32_t(1)); }); })}; invoke(t143462, NM(461), SITE(95691), t143463, uint32_t(2)); }); });
(void)({ const Value t143466 = P14_64197; ({ const Value t143467[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t143468 = T4_64186; ({ const Value t143469[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t143468, NM(206), SITE(95692), t143469, uint32_t(1)); }); })}; invoke(t143466, NM(212), SITE(95693), t143467, uint32_t(5)); }); });
if ((m3_64196 > 0.8)) {
{ double e_64203 = 0.0;
for (; (e_64203 < 7.0); (e_64203 = (e_64203 + 1.0))) {
(void)({ const Value t143471 = P14_64197; ({ const Value t143472[] = {Value(((-8.4) + (e_64203 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t143473[] = {K_64184, ({ const Value t143474[] = {Value((10.0 + e_64203))}; call(r_64187, undefined, t143474, uint32_t(1)); })}; call(G.pane3_2077, undefined, t143473, uint32_t(2)); }), Value(false)}; invoke(t143471, NM(212), SITE(95694), t143472, uint32_t(6)); }); });
} }
}
(void)f10488((-7.0), 14.0, 6.5, P14_64197, T4_64186, m3_64196, css11_64189);
(void)f10488(0.6, 19.0, 8.6, P14_64197, T4_64186, m3_64196, css11_64189);
(void)f10488(8.8, 13.0, 6.0, P14_64197, T4_64186, m3_64196, css11_64189);
if (less(get(L2_64190, NM(189), SITE(95695)), Value(0.01), 1)) {
{
(void)({ const Value t143475[] = {K_64184, P14_64197, ({ const Value t143476 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t143477[] = {Value(function(w10490, "", 1, {}, 2))}; invoke(t143476, NM(41), SITE(95696), t143477, uint32_t(1)); }); }), G.WARM11_2069, Value(1.0), Value(1.4)}; call(G.lampRow_2128, undefined, t143475, uint32_t(6)); });
(void)({ const Value t143479 = ({ const Value t143478[] = {G.WARM11_2069, Value((0.2 * num(get(L2_64190, NM(189), SITE(95697)))))}; call(css11_64189, undefined, t143478, uint32_t(2)); }); set(c2_64188, NM(49), t143479, SITE(95698)); t143479; });
for (Walk t143480(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t143480.next();) { Value a2_64205 = t143480.now();
(void)({ const Value t143481 = c2_64188; ({ const Value t143482[] = {({ const Value t143483 = P14_64197; ({ const Value t143484[] = {a2_64205}; invoke(t143483, NM(90), SITE(95699), t143484, uint32_t(1)); }); }), add(y_64194, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t143481, NM(243), SITE(95700), t143482, uint32_t(4)); }); });
}
}
}
return undefined;
}
// treefern 72091
Value w10578(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145495[] = {Value(4.0), ({ const Value t145496[] = {G.treefern_2155}; call(G.mid3_2103, undefined, t145496, uint32_t(1)); })}; call(G.set6_2086, undefined, t145495, uint32_t(2)); });
}
// seaglow 73731
Value w10676(const Call& c) { Globals& G = *now_; (void)c;     Value K_65717 = c[0]; Value q2_65718 = c[1]; Value T4_65719 = c[2]; 
const Value t147974 = K_65717; needObject(t147974); Value c2_65720 = get(t147974, NM(110), SITE(98573)); Value css11_65721 = get(t147974, NM(198), SITE(98574)); Value L2_65722 = get(t147974, NM(154), SITE(98575)); Value time_65723 = get(t147974, NM(105), SITE(98576));
{ double j_65724 = 0.0;
for (; (j_65724 < 60.0); (j_65724 = (j_65724 + 1.0))) {
{
double z_65725 = (104.0 + (60.0 * Jpow(num(({ const Value t147976[] = {get(q2_65718, NM(92), SITE(98577)), Value(j_65724)}; call(G.hash_29, undefined, t147976, uint32_t(2)); })), 2.0))); Value X_65726 = ({ Value t147978 = get(q2_65718, NM(64), SITE(98578)); add(t147978, Value(((num(({ const Value t147977[] = {get(q2_65718, NM(92), SITE(98579)), Value(j_65724), Value(1.0)}; call(G.hash_29, undefined, t147977, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_65727 = Jpow(Jmax(0.0, std::sin(({ double t147980 = ((num(time_65723) * 1.1) + (z_65725 * 0.3)); (t147980 + (2.0 * num(({ const Value t147979[] = {get(q2_65718, NM(92), SITE(98580)), Value(j_65724), Value(2.0)}; call(G.hash_29, undefined, t147979, uint32_t(3)); })))); }))), 3.0); Value x_65728 = ({ const Value t147981 = K_65717; ({ const Value t147982[] = {X_65726, Value(z_65725)}; invoke(t147981, NM(268), SITE(98581), t147982, uint32_t(2)); }); }); Value y_65729 = ({ const Value t147983 = K_65717; ({ const Value t147984[] = {Value(0.0), Value(z_65725)}; invoke(t147983, NM(269), SITE(98582), t147984, uint32_t(2)); }); });
if (((((p_65727 < 0.05) || less(x_65728, get(get(K_65717, NM(212), SITE(98583)), NM(0), SITE(98584)), 0)) || less(x_65728, get(K_65717, NM(272), SITE(98585)), 1)) || less(({ const Value t147985 = get(K_65717, NM(63), SITE(98586)); ({ const Value t147986[] = {X_65726, Value(104.0)}; invoke(t147985, NM(6), SITE(98587), t147986, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t147988 = ({ const Value t147987[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_65727) * num(get(L2_65722, NM(189), SITE(98588)))))}; call(css11_65721, undefined, t147987, uint32_t(2)); }); set(c2_65720, NM(49), t147988, SITE(98589)); t147988; });
(void)({ const Value t147989 = c2_65720; ({ const Value t147990[] = {Value(((num(x_65728) - 2.0) - (3.0 * p_65727))), y_65729, Value((4.0 + (7.0 * p_65727))), Value(1.1)}; invoke(t147989, NM(243), SITE(98590), t147990, uint32_t(4)); }); });
}
} }
(void)({ T4_65719; undefined; });
return undefined;
}
// atlas 73868
Value w10698(const Call& c) { Globals& G = *now_; (void)c;     Value X_65827 = c[0]; Value z_65828 = c[1]; Value base9_65829 = c[2]; Value k_65830 = c[3]; Value sd_65831 = c[4]; 
Value n3_65832 = ({ const Value t148137[] = {sd_65831, k_65830, X_65827, z_65828}; call(G.roll_2193, undefined, t148137, uint32_t(4)); }); double off3_65833 = Jmax(0.0, (num(z_65828) - 45.0)); double low9_65834 = (({ double t148143 = (num(base9_65829) - ({ double t148140 = (5.0 * num(({ const Value t148138[] = {z_65828, Value(60.0), Value(110.0)}; call(G.ease_28, undefined, t148138, uint32_t(3)); }))); (t148140 * (1.0 - num(({ const Value t148139[] = {z_65828, Value(260.0), Value(420.0)}; call(G.ease_28, undefined, t148139, uint32_t(3)); })))); })); (t148143 + ({ Value t148142 = ({ const Value t148141[] = {z_65828, Value(260.0), Value(900.0)}; call(G.ease_28, undefined, t148141, uint32_t(3)); }); (num(t148142) * (34.0 + (30.0 * num(n3_65832)))); })); }) + (Jmin(off3_65833, 4000.0) * 0.02));
if (less(z_65828, Value(3000.0), 0)) {
return Value((low9_65834 + (less(z_65828, Value(1000.0), 1) ? (60.0 * num(({ const Value t148144[] = {({ const Value t148145[] = {sd_65831, add(k_65830, Value(300.0)), Value((num(X_65827) / ((num(z_65828) * 0.1) + 200.0)))}; call(G.noise_30, undefined, t148145, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_28, undefined, t148144, uint32_t(3)); }))) : 0.0)));
}
Value a2_65835 = ({ const Value t148146[] = {sd_65831, k_65830, Value((num(X_65827) / ((num(z_65828) * 0.13) + 900.0)))}; call(G.ridge4_2194, undefined, t148146, uint32_t(3)); }); Value b_65836 = ({ const Value t148147[] = {sd_65831, add(k_65830, Value(40.0)), Value((num(X_65827) / ((num(z_65828) * 0.04) + 260.0)))}; call(G.ridge4_2194, undefined, t148147, uint32_t(3)); });
return Value((low9_65834 + ({ double t148149 = (less(z_65828, Value(7000.0), 0) ? 300.0 : (less(z_65828, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t148149 * ({ double t148148 = (0.3 + (0.55 * Jpow(num(a2_65835), 1.5))); (t148148 + ((0.2 * num(b_65836)) * num(b_65836))); })); })));
}
// tasting 74286
Value w10708(const Call& c) { Globals& G = *now_; (void)c;     Value K_65890 = c[0]; Value i_65891 = c[1]; Value T4_65892 = c[2]; 
const Value t148224 = T4_65892; needObject(t148224); Value r_65893 = get(t148224, NM(108), SITE(98689)); Value P14_65894 = ({ const Value t148225[] = {K_65890, T4_65892, ({ const Value t148226[] = {T4_65892}; call(G.flip_2189, undefined, t148226, uint32_t(1)); })}; call(G.P02_2186, undefined, t148225, uint32_t(3)); }); Value st4_65895 = ({ const Value t148227 = T4_65892; ({ const Value t148228[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t148227, NM(206), SITE(98690), t148228, uint32_t(1)); }); });
(void)({ const Value t148229 = P14_65894; ({ const Value t148230[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st4_65895}; invoke(t148229, NM(212), SITE(98691), t148230, uint32_t(5)); }); });
(void)({ const Value t148231 = P14_65894; ({ const Value t148232[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t148233 = T4_65892; ({ const Value t148234[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t148233, NM(206), SITE(98692), t148234, uint32_t(1)); }); })}; invoke(t148231, NM(212), SITE(98693), t148232, uint32_t(5)); }); });
{ double e_65896 = 0.0;
for (; (e_65896 < 7.0); (e_65896 = (e_65896 + 1.0))) {
(void)({ const Value t148236 = P14_65894; ({ const Value t148237[] = {Value(((-2.4) + (e_65896 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t148238[] = {K_65890, Value((0.2 + (0.1 * e_65896)))}; call(G.pane3_2077, undefined, t148238, uint32_t(2)); })}; invoke(t148236, NM(212), SITE(98694), t148237, uint32_t(5)); }); });
} }
(void)({ const Value t148239 = P14_65894; ({ const Value t148240[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t148241 = T4_65892; ({ const Value t148242[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t148241, NM(206), SITE(98695), t148242, uint32_t(1)); }); })}; invoke(t148239, NM(212), SITE(98696), t148240, uint32_t(5)); }); });
{ double e_65897 = 0.0;
for (; (e_65897 < 6.0); (e_65897 = (e_65897 + 1.0))) {
{
(void)({ const Value t148244 = P14_65894; ({ const Value t148245[] = {Value(((-15.6) + (e_65897 * 1.3))), Value(0.6), Value(0.6), ({ const Value t148246 = T4_65892; ({ const Value t148247[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t148246, NM(206), SITE(98697), t148247, uint32_t(1)); }); })}; invoke(t148244, NM(215), SITE(98698), t148245, uint32_t(4)); }); });
if ((e_65897 < 5.0)) {
(void)({ const Value t148248 = P14_65894; ({ const Value t148249[] = {Value(((-14.95) + (e_65897 * 1.3))), Value(1.66), Value(0.6), ({ const Value t148250 = T4_65892; ({ const Value t148251[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t148250, NM(206), SITE(98699), t148251, uint32_t(1)); }); })}; invoke(t148248, NM(215), SITE(98700), t148249, uint32_t(4)); }); });
}
}
} }
{ double e_65898 = 0.0;
for (; (e_65898 < 3.0); (e_65898 = (e_65898 + 1.0))) {
{
double a2_65899 = (20.0 + (e_65898 * 4.0));
(void)({ const Value t148253 = P14_65894; ({ const Value t148254[] = {listed({listed({listed({Value(a2_65899), Value(0.0)}), listed({Value(a2_65899), Value(2.4)})})}), ({ const Value t148255 = T4_65892; ({ const Value t148256[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t148255, NM(206), SITE(98701), t148256, uint32_t(1)); }); }), Value(1.1)}; invoke(t148253, NM(213), SITE(98702), t148254, uint32_t(3)); }); });
(void)({ const Value t148257 = P14_65894; ({ const Value t148258[] = {listed({listed({Value((a2_65899 - 1.5)), Value(2.1)}), listed({Value(a2_65899), Value(2.8)}), listed({Value((a2_65899 + 1.5)), Value(2.1)})}), ({ const Value t148259 = T4_65892; ({ const Value t148260[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t148259, NM(206), SITE(98703), t148260, uint32_t(1)); }); })}; invoke(t148257, NM(211), SITE(98704), t148258, uint32_t(2)); }); });
if (less(({ const Value t148261[] = {K_65890, ({ Value t148262 = get(i_65891, NM(86), SITE(98705)); add(t148262, Value(e_65898)); })}; call(G.day10_1981, undefined, t148261, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t148263 = K_65890; ({ const Value t148264[] = {({ Value t148265 = get(i_65891, NM(64), SITE(98706)); add(t148265, Value((num(get(P14_65894, NM(96), SITE(98707))) * (a2_65899 - 0.8)))); }), Value((num(get(i_65891, NM(88), SITE(98708))) - 0.5)), ({ Obj* t148266 = object(5); copyInto(t148266, ({ const Value t148267 = K_65890; ({ const Value t148268[] = {({ Value t148269 = get(i_65891, NM(86), SITE(98709)); add(t148269, Value(e_65898)); })}; invoke(t148267, NM(330), SITE(98710), t148268, uint32_t(1)); }); })); t148266->put(NM(95), TX(856)); t148266->put(NM(517), TX(1034)); t148266->put(NM(96), get(P14_65894, NM(96), SITE(98711))); t148266->put(NM(10), TX(613)); Value{t148266}; })}; invoke(t148263, NM(107), SITE(98712), t148264, uint32_t(3)); }); });
if (less(({ const Value t148270[] = {Value((e_65898 + 5.0))}; call(r_65893, undefined, t148270, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t148271 = K_65890; ({ const Value t148272[] = {({ Value t148273 = get(i_65891, NM(64), SITE(98713)); add(t148273, Value((num(get(P14_65894, NM(96), SITE(98714))) * (a2_65899 + 0.9)))); }), Value((num(get(i_65891, NM(88), SITE(98715))) - 0.5)), ({ Obj* t148274 = object(4); copyInto(t148274, ({ const Value t148275 = K_65890; ({ const Value t148276[] = {add(({ Value t148277 = get(i_65891, NM(86), SITE(98716)); add(t148277, Value(e_65898)); }), Value(4.0))}; invoke(t148275, NM(330), SITE(98717), t148276, uint32_t(1)); }); })); t148274->put(NM(95), TX(856)); t148274->put(NM(517), TX(1034)); t148274->put(NM(96), Value((-num(get(P14_65894, NM(96), SITE(98718)))))); Value{t148274}; })}; invoke(t148271, NM(107), SITE(98719), t148272, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// w 74408
double f10716(double y_65976) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_65976 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t148542[] = {Value(y_65976), Value(74.0), Value(100.0)}; call(G.ease_28, undefined, t148542, uint32_t(3)); }))));
}
// side7 74408
Value f10717(double d_65977, Value a2_65971) { 
return ({ const Value t148543 = global(NM(136), SITE(98877)); ({ const Value t148544[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w10718, "", 2, {a2_65971, Value(d_65977)}, 2))}; invoke(t148543, NM(80), SITE(98878), t148544, uint32_t(2)); }); });
}
// dry 75488
Value w10837(const Call& c) { Globals& G = *now_; (void)c;     Value d_66709 = c[0]; 
return Value(((0.16 * num(({ const Value t150511[] = {d_66709}; call(G.green2_2220, undefined, t150511, uint32_t(1)); }))) - 0.42));
}
// function 76839
Value w10915(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66877 = c.fn->held_()[0];  Value i_66879 = c[0]; Value X_66880 = c[1]; Value m3_66881 = c[2]; 

if (((!equal(({ const Value t150955[] = {K_66877, X_66880}; call(G.kind2_2262, undefined, t150955, uint32_t(2)); }), TX(1965)) || !truthy(({ const Value t150956[] = {K_66877, X_66880, Value(80.0)}; call(G.isTown_2261, undefined, t150956, uint32_t(3)); }))) || less(f10916(0.0, K_66877, i_66879), Value(0.8), 1))) {
return undefined;
}
Value P14_66883 = ({ const Value t150957[] = {K_66877, ({ const Value t150958 = K_66877; ({ const Value t150959[] = {X_66880, Value(84.0)}; invoke(t150958, NM(268), SITE(100306), t150959, uint32_t(2)); }); }), add(({ const Value t150960 = K_66877; ({ const Value t150961[] = {({ const Value t150962 = get(K_66877, NM(63), SITE(100307)); ({ const Value t150963[] = {X_66880, Value(84.0)}; invoke(t150962, NM(6), SITE(100308), t150963, uint32_t(2)); }); }), Value(84.0)}; invoke(t150960, NM(269), SITE(100309), t150961, uint32_t(2)); }); }), Value(1.0)), m3_66881, ({ const Value t150964 = K_66877; ({ const Value t150965[] = {({ const Value t150966 = K_66877; ({ const Value t150967[] = {get(K_66877, NM(204), SITE(100310)), get(get(K_66877, NM(154), SITE(100311)), NM(246), SITE(100312)), Value(0.15)}; invoke(t150966, NM(199), SITE(100313), t150967, uint32_t(3)); }); }), Value(0.6)}; invoke(t150964, NM(198), SITE(100314), t150965, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t150957, uint32_t(5)); }); double fl_66884 = (4.0 + double(i32((Jpow(num(f10916(1.0, K_66877, i_66879)), 1.6) * 7.0)) | i32(0.0))); double H6_66885 = ((fl_66884 * 3.1) + 1.0); double w_66886 = (4.4 + (1.8 * num(f10916(2.0, K_66877, i_66879)))); Value mat5_66887 = ({ const Value t150968[] = {K_66877}; call(G.near6_2075, undefined, t150968, uint32_t(1)); }); Value wall4_66888 = ({ const Value t150969[] = {({ Value t150970 = G.WASH_2118; element(t150970, double(i32((num(f10916(3.0, K_66877, i_66879)) * 8.0)) | i32(0.0))); })}; call(mat5_66887, undefined, t150969, uint32_t(1)); });
(void)({ const Value t150971 = P14_66883; ({ const Value t150972[] = {Value(0.0), Value(0.0), Value(w_66886), Value(H6_66885), wall4_66888}; invoke(t150971, NM(212), SITE(100315), t150972, uint32_t(5)); }); });
(void)({ const Value t150973 = P14_66883; ({ const Value t150974[] = {Value((-0.1)), Value((H6_66885 - 0.1)), Value((w_66886 + 0.2)), Value(0.5), ({ const Value t150975[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_66887, undefined, t150975, uint32_t(1)); })}; invoke(t150973, NM(212), SITE(100316), t150974, uint32_t(5)); }); });
{ double f3_66890 = 3.0;
for (; (f3_66890 < fl_66884); (f3_66890 = (f3_66890 + 1.0))) {
{
double n3_66891 = ((w_66886 > 5.2) ? 3.0 : 2.0); double g_66892 = ((w_66886 - 1.0) / n3_66891);
{ double e_66893 = 0.0;
for (; (e_66893 < n3_66891); (e_66893 = (e_66893 + 1.0))) {
(void)({ const Value t150978 = P14_66883; ({ const Value t150979[] = {Value((0.6 + (e_66893 * g_66892))), Value(((f3_66890 * 3.1) + 0.5)), Value((g_66892 - 0.22)), Value(1.7), ({ const Value t150980[] = {K_66877, ({ const Value t150981[] = {i_66879, Value(({ double t150982 = (f3_66890 * 5.0); (t150982 + e_66893); })), Value(11.0)}; call(G.hash_29, undefined, t150981, uint32_t(3)); })}; call(G.pane3_2077, undefined, t150980, uint32_t(2)); }), Value(false)}; invoke(t150978, NM(212), SITE(100317), t150979, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t150983 = P14_66883; ({ const Value t150984[] = {({ const Value t150985 = global(NM(136), SITE(100318)); ({ const Value t150986[] = {made(SHAPE(10), {Value(Jmax(0.0, (fl_66884 - 3.0)))}), Value(function(w10917, "", 2, {Value(w_66886)}, 2))}; invoke(t150985, NM(80), SITE(100319), t150986, uint32_t(2)); }); }), ({ const Value t150987[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_66887, undefined, t150987, uint32_t(1)); }), Value((0.22 * num(m3_66881)))}; invoke(t150983, NM(213), SITE(100320), t150984, uint32_t(3)); }); });
if (less(f10916(4.0, K_66877, i_66879), Value(0.6), 0)) {
{
(void)({ const Value t150988 = P14_66883; ({ const Value t150989[] = {Value((w_66886 * 0.5)), Value((H6_66885 + 0.4)), Value(1.6), Value(1.1), ({ const Value t150990[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_66887, undefined, t150990, uint32_t(1)); })}; invoke(t150988, NM(212), SITE(100321), t150989, uint32_t(5)); }); });
}
} else {
(void)({ const Value t150991 = P14_66883; ({ const Value t150992[] = {listed({listed({listed({Value(1.0), Value(H6_66885)}), listed({Value(1.0), Value((H6_66885 + 3.6))})}), listed({listed({Value(0.4), Value((H6_66885 + 3.2))}), listed({Value(1.6), Value((H6_66885 + 3.2))})})}), get(P14_66883, NM(205), SITE(100322)), Value(1.0)}; invoke(t150991, NM(213), SITE(100323), t150992, uint32_t(3)); }); });
}
if (less(f10916(5.0, K_66877, i_66879), Value(0.3), 0)) {
{
(void)({ const Value t150993 = P14_66883; ({ const Value t150994[] = {listed({listed({Value(0.0), Value((H6_66885 + 0.4))}), listed({Value(0.0), Value((H6_66885 + 2.3))}), listed({Value(w_66886), Value((H6_66885 + 2.6))}), listed({Value(w_66886), Value((H6_66885 + 0.4))})}), ({ const Value t150995[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_66887, undefined, t150995, uint32_t(1)); })}; invoke(t150993, NM(211), SITE(100324), t150994, uint32_t(2)); }); });
(void)({ const Value t150996 = P14_66883; ({ const Value t150997[] = {listed({listed({Value((-0.3)), Value((H6_66885 + 2.2))}), listed({Value((-0.3)), Value((H6_66885 + 2.5))}), listed({Value((w_66886 + 0.3)), Value((H6_66885 + 2.9))}), listed({Value((w_66886 + 0.3)), Value((H6_66885 + 2.6))})}), ({ const Value t150998[] = {({ Value t150999 = G.TIN2_2116; element(t150999, double(i32((num(f10916(6.0, K_66877, i_66879)) * 5.0)) | i32(0.0))); })}; call(mat5_66887, undefined, t150998, uint32_t(1)); })}; invoke(t150996, NM(211), SITE(100325), t150997, uint32_t(2)); }); });
}
}
return undefined;
}
// wood 77042
Value w10952(const Call& c) { Globals& G = *now_; (void)c;     Value X_67035 = c[0]; Value z_67036 = c[1]; Value base9_67037 = c[2]; Value k_67038 = c[3]; Value sd_67039 = c[4]; 
Value n3_67040 = ({ const Value t151343[] = {sd_67039, k_67038, X_67035, Value(((num(z_67036) * 0.42) + 200.0)), Value(((num(z_67036) * 0.15) + 60.0)), Value(((num(z_67036) * 0.05) + 20.0))}; call(G.N3_2285, undefined, t151343, uint32_t(6)); }); double off3_67041 = Jmax(0.0, (num(z_67036) - 40.0)); Value r_67042 = ({ const Value t151344[] = {sd_67039, add(k_67038, Value(100.0)), X_67035, Value(((num(z_67036) * 0.3) + 260.0))}; call(G.ridge5_2286, undefined, t151344, uint32_t(4)); });
return add(base9_67037, Value((less(z_67036, Value(60.0), 0) ? 0.0 : ({ double t151348 = ((Jmin(off3_67041, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_67040)))); (t151348 + ({ double t151347 = ((Jmin(num(z_67036), 9000.0) * 0.034) * num(({ const Value t151345[] = {z_67036, Value(90.0), Value(900.0)}; call(G.ease_28, undefined, t151345, uint32_t(3)); }))); (t151347 * ({ double t151346 = (0.2 + ((0.9 * num(r_67042)) * num(r_67042))); (t151346 + (0.7 * num(n3_67040))); })); })); }))));
}
// walk 77922
Value w10999(const Call& c) { (void)c;     Value K_67162 = c[0]; Value x_67163 = c[1]; Value z_67164 = c[2]; Value seed2_67165 = c[3]; Value dir_67166 = c[4]; Value u_67167 = c[5]; Value t151492 = c[6]; if (t151492.undef()) t151492 = Value(object()); Value o_67168 = t151492; 
return ({ const Value t151493 = K_67162; ({ const Value t151494[] = {add(x_67163, Value((num(dir_67166) * num(u_67167)))), z_67164, ({ Obj* t151495 = object(4); copyInto(t151495, ({ const Value t151496 = K_67162; ({ const Value t151497[] = {seed2_67165}; invoke(t151496, NM(330), SITE(100599), t151497, uint32_t(1)); }); })); t151495->put(NM(96), dir_67166); t151495->put(NM(93), Value((num(add(Value((num(get(K_67162, NM(105), SITE(100600))) * 1.15)), seed2_67165)) * 4.6))); copyInto(t151495, o_67168); Value{t151495}; })}; invoke(t151493, NM(107), SITE(100601), t151494, uint32_t(3)); }); });
}
// speedway 79185
Value w11092(const Call& c) { Globals& G = *now_; (void)c;     Value K_67835 = c[0]; Value i_67836 = c[1]; Value T4_67837 = c[2]; 
const Value t153543 = T4_67837; needObject(t153543); Value r_67838 = get(t153543, NM(108), SITE(101768)); const Value t153544 = K_67835; needObject(t153544); Value c2_67839 = get(t153544, NM(110), SITE(101769)); Value css11_67840 = get(t153544, NM(198), SITE(101770)); Value L2_67841 = get(t153544, NM(154), SITE(101771)); Value time_67842 = get(t153544, NM(105), SITE(101772)); Value P14_67843 = ({ const Value t153545[] = {K_67835, i_67836, T4_67837}; call(G.begin_2315, undefined, t153545, uint32_t(3)); }); Value q2_67844 = ({ const Value t153546 = T4_67837; ({ const Value t153547[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t153546, NM(206), SITE(101773), t153547, uint32_t(1)); }); });
(void)({ const Value t153548 = P14_67843; ({ const Value t153549[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_67844}; invoke(t153548, NM(211), SITE(101774), t153549, uint32_t(2)); }); });
Value rows3_67845 = Value(array());
{ double e_67846 = 1.0;
for (; (e_67846 < 8.0); (e_67846 = (e_67846 + 1.0))) {
(void)({ const Value t153551 = rows3_67845; ({ const Value t153552[] = {listed({listed({Value(((-92.0) - (e_67846 * 0.5))), Value((e_67846 * 3.2))}), listed({Value((92.0 + (e_67846 * 0.5))), Value((e_67846 * 3.2))})})}; invoke(t153551, NM(5), SITE(101775), t153552, uint32_t(1)); }); });
} }
(void)({ const Value t153553 = P14_67843; ({ const Value t153554[] = {rows3_67845, ({ const Value t153555[] = {get(K_67835, NM(204), SITE(101776)), Value(0.4)}; call(css11_67840, undefined, t153555, uint32_t(2)); }), Value(0.7)}; invoke(t153553, NM(213), SITE(101777), t153554, uint32_t(3)); }); });
if (less(get(P14_67843, NM(200), SITE(101778)), Value(0.4), 1)) {
{ double e_67847 = 0.0;
for (; (e_67847 < 130.0); (e_67847 = (e_67847 + 1.0))) {
{
(void)({ const Value t153560 = ({ const Value t153557 = T4_67837; ({ const Value t153558[] = {({ Value t153559 = G.SHADE_2311; element(t153559, Jmod(e_67847, 6.0)); })}; invoke(t153557, NM(206), SITE(101779), t153558, uint32_t(1)); }); }); set(c2_67839, NM(49), t153560, SITE(101780)); t153560; });
(void)({ const Value t153561 = c2_67839; ({ const Value t153562[] = {({ const Value t153563 = P14_67843; ({ const Value t153564[] = {Value(((-88.0) + (176.0 * num(({ const Value t153565[] = {Value(e_67847), Value(1.0)}; call(G.hash_29, undefined, t153565, uint32_t(2)); })))))}; invoke(t153563, NM(90), SITE(101781), t153564, uint32_t(1)); }); }), ({ const Value t153566 = P14_67843; ({ const Value t153567[] = {Value((2.0 + (21.0 * num(({ const Value t153568[] = {Value(e_67847), Value(2.0)}; call(G.hash_29, undefined, t153568, uint32_t(2)); })))))}; invoke(t153566, NM(207), SITE(101782), t153567, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t153561, NM(243), SITE(101783), t153562, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t153569 = P14_67843; ({ const Value t153570[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t153571 = T4_67837; ({ const Value t153572[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t153571, NM(206), SITE(101784), t153572, uint32_t(1)); }); })}; invoke(t153569, NM(212), SITE(101785), t153570, uint32_t(5)); }); });
(void)({ const Value t153573 = P14_67843; ({ const Value t153574[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t153575[] = {K_67835, ({ const Value t153576[] = {Value(1.0)}; call(r_67838, undefined, t153576, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane3_2077, undefined, t153575, uint32_t(3)); }), Value(false)}; invoke(t153573, NM(212), SITE(101786), t153574, uint32_t(6)); }); });
(void)({ const Value t153577 = P14_67843; ({ const Value t153578[] = {TX(7792), Value(0.0), Value(34.0), Value(5.0), ({ const Value t153579[] = {({ const Value t153580 = K_67835; ({ const Value t153581[] = {({ const Value t153582 = L2_67841; ({ const Value t153583[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t153582, NM(237), SITE(101787), t153583, uint32_t(1)); }); }), get(L2_67841, NM(63), SITE(101788)), Value(0.05)}; invoke(t153580, NM(199), SITE(101789), t153581, uint32_t(3)); }); })}; call(css11_67840, undefined, t153579, uint32_t(1)); })}; invoke(t153577, NM(60), SITE(101790), t153578, uint32_t(5)); }); });
for (Walk t153584(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t153584.next();) { Value x_67848 = t153584.now();
{
(void)({ const Value t153585 = P14_67843; ({ const Value t153586[] = {listed({listed({listed({x_67848, Value(26.0)}), listed({x_67848, Value(48.0)})})}), ({ const Value t153587 = T4_67837; ({ const Value t153588[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t153587, NM(206), SITE(101791), t153588, uint32_t(1)); }); }), Value(1.1)}; invoke(t153585, NM(213), SITE(101792), t153586, uint32_t(3)); }); });
(void)({ const Value t153589 = P14_67843; ({ const Value t153590[] = {Value((num(x_67848) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t153591 = T4_67837; ({ const Value t153592[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t153591, NM(206), SITE(101793), t153592, uint32_t(1)); }); })}; invoke(t153589, NM(212), SITE(101794), t153590, uint32_t(5)); }); });
if (less(get(L2_67841, NM(189), SITE(101795)), Value(0.02), 1)) {
{
(void)({ const Value t153593[] = {K_67835, ({ const Value t153594 = P14_67843; ({ const Value t153595[] = {x_67848}; invoke(t153594, NM(90), SITE(101796), t153595, uint32_t(1)); }); }), ({ const Value t153596 = P14_67843; ({ const Value t153597[] = {Value(48.0)}; invoke(t153596, NM(207), SITE(101797), t153597, uint32_t(1)); }); }), Value(((40.0 * num(get(P14_67843, NM(200), SITE(101798)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L2_67841, NM(189), SITE(101799)))))}; call(G.glow2_2079, undefined, t153593, uint32_t(6)); });
(void)({ const Value t153599 = ({ const Value t153598[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L2_67841, NM(189), SITE(101800))}; call(css11_67840, undefined, t153598, uint32_t(2)); }); set(c2_67839, NM(49), t153599, SITE(101801)); t153599; });
(void)({ const Value t153600 = c2_67839; ({ const Value t153601[] = {({ const Value t153602 = P14_67843; ({ const Value t153603[] = {Value((num(x_67848) - 3.6))}; invoke(t153602, NM(90), SITE(101802), t153603, uint32_t(1)); }); }), ({ const Value t153604 = P14_67843; ({ const Value t153605[] = {Value(49.4)}; invoke(t153604, NM(207), SITE(101803), t153605, uint32_t(1)); }); }), Value((7.2 * num(get(P14_67843, NM(200), SITE(101804))))), Value((1.8 * num(get(P14_67843, NM(200), SITE(101805)))))}; invoke(t153600, NM(243), SITE(101806), t153601, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t153606 = P14_67843; ({ const Value t153607[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t153608 = T4_67837; ({ const Value t153609[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t153608, NM(206), SITE(101807), t153609, uint32_t(1)); }); })}; invoke(t153606, NM(212), SITE(101808), t153607, uint32_t(5)); }); });
{ double e_67849 = 0.0;
for (; (e_67849 < 7.0); (e_67849 = (e_67849 + 1.0))) {
{
double x_67850 = (Jmod(({ double t153616 = ({ double t153614 = ({ double t153612 = (num(time_67842) * (59.0 + (6.0 * num(({ const Value t153611[] = {Value(e_67849), Value(61.0)}; call(G.hash_29, undefined, t153611, uint32_t(2)); }))))); (t153612 + (e_67849 * 17.0)); }); (t153614 + (12.0 * num(({ const Value t153613[] = {Value(e_67849), Value(62.0)}; call(G.hash_29, undefined, t153613, uint32_t(2)); })))); }); (t153616 + (num(({ const Value t153615[] = {Value(3.0)}; call(r_67838, undefined, t153615, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_67850) < 108.0)) {
(void)({ const Value t153617 = P14_67843; ({ const Value t153618[] = {listed({listed({Value((x_67850 - 2.4)), Value(3.4)}), listed({Value((x_67850 - 2.0)), Value(4.3)}), listed({Value((x_67850 - 0.6)), Value(5.0)}), listed({Value((x_67850 + 0.9)), Value(4.9)}), listed({Value((x_67850 + 2.4)), Value(4.2)}), listed({Value((x_67850 + 2.6)), Value(3.4)})}), ({ const Value t153619 = T4_67837; ({ const Value t153620[] = {({ Value t153621 = G.SHADE_2311; element(t153621, Jmod(e_67849, 6.0)); })}; invoke(t153619, NM(206), SITE(101809), t153620, uint32_t(1)); }); }), Value(false)}; invoke(t153617, NM(211), SITE(101810), t153618, uint32_t(3)); }); });
}
}
} }
{ double e_67851 = 0.0;
for (; (e_67851 < 8.0); (e_67851 = (e_67851 + 1.0))) {
{
double x_67852 = ((-90.0) + (e_67851 * 25.6));
(void)({ const Value t153623 = P14_67843; ({ const Value t153624[] = {listed({listed({listed({Value(x_67852), Value(33.0)}), listed({Value(x_67852), Value(38.0)})})}), ({ const Value t153625[] = {get(K_67835, NM(204), SITE(101811)), Value(0.5)}; call(css11_67840, undefined, t153625, uint32_t(2)); }), Value(0.7)}; invoke(t153623, NM(213), SITE(101812), t153624, uint32_t(3)); }); });
(void)({ const Value t153626 = P14_67843; ({ const Value t153627[] = {listed({listed({Value(x_67852), Value(38.0)}), listed({Value((x_67852 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t153628 = (num(time_67842) * 4.0); (t153628 + e_67851); })))))}), listed({Value(x_67852), Value(35.6)})}), ({ const Value t153629 = T4_67837; ({ const Value t153630[] = {({ Value t153631 = G.SHADE_2311; element(t153631, Jmod(e_67851, 6.0)); })}; invoke(t153629, NM(206), SITE(101813), t153630, uint32_t(1)); }); }), Value(false)}; invoke(t153626, NM(211), SITE(101814), t153627, uint32_t(3)); }); });
}
} }
return undefined;
}
// parrothead 79551
Value w11124(const Call& c) { Globals& G = *now_; (void)c;     Value K_68096 = c[0]; Value q2_68097 = c[1]; Value T4_68098 = c[2]; 
Value P14_68099 = ({ const Value t154287[] = {K_68096, T4_68098}; call(G.small5_2316, undefined, t154287, uint32_t(2)); }); Value s2_68100 = get(q2_68097, NM(92), SITE(102230)); const Value t154288 = listOf(listed({Value(0.0), Value(0.0)})); Value x_68101 = element(t154288, 0.0); Value y_68102 = element(t154288, 1.0);
(void)({ x_68101; undefined; });
(void)({ y_68102; undefined; });
(void)({ const Value t154289[] = {K_68096, P14_68099, Value(1.4), Value(2.4), ({ const Value t154290 = T4_68098; ({ const Value t154291[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t154290, NM(143), SITE(102231), t154291, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_2352, undefined, t154289, uint32_t(6)); });
(void)({ const Value t154292 = K_68096; ({ const Value t154293[] = {get(q2_68097, NM(64), SITE(102232)), get(q2_68097, NM(88), SITE(102233)), ({ Obj* t154294 = object(6); copyInto(t154294, ({ const Value t154295 = K_68096; ({ const Value t154296[] = {s2_68100}; invoke(t154295, NM(330), SITE(102234), t154296, uint32_t(1)); }); })); t154294->put(NM(95), TX(856)); t154294->put(NM(10), TX(613)); t154294->put(NM(112), TX(7812)); t154294->put(NM(125), Value(2.0)); t154294->put(NM(126), TX(7636)); Value{t154294}; })}; invoke(t154292, NM(107), SITE(102235), t154293, uint32_t(3)); }); });
(void)({ const Value t154297 = P14_68099; ({ const Value t154298[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t154299 = T4_68098; ({ const Value t154300[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t154299, NM(143), SITE(102236), t154300, uint32_t(1)); }); })}; invoke(t154297, NM(212), SITE(102237), t154298, uint32_t(5)); }); });
double a2_68103 = (-0.3); double h4_68104 = 1.2;
(void)({ const Value t154301 = P14_68099; ({ const Value t154302[] = {listed({listed({Value((a2_68103 - 0.1)), Value(h4_68104)}), listed({Value((a2_68103 - 0.34)), Value((h4_68104 - 0.34))}), listed({Value(a2_68103), Value((h4_68104 + 0.06))}), listed({Value((a2_68103 + 0.06)), Value((h4_68104 + 0.26))}), listed({Value((a2_68103 + 0.16)), Value((h4_68104 + 0.16))}), listed({Value((a2_68103 + 0.08)), Value((h4_68104 - 0.02))})}), ({ const Value t154303 = T4_68098; ({ const Value t154304[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t154303, NM(143), SITE(102238), t154304, uint32_t(1)); }); })}; invoke(t154301, NM(211), SITE(102239), t154302, uint32_t(2)); }); });
(void)({ const Value t154305 = P14_68099; ({ const Value t154306[] = {listed({listed({Value((a2_68103 - 0.14)), Value((h4_68104 - 0.02))}), listed({Value((a2_68103 - 0.4)), Value((h4_68104 - 0.4))}), listed({Value((a2_68103 - 0.02)), Value(h4_68104)})}), ({ const Value t154307 = T4_68098; ({ const Value t154308[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t154307, NM(143), SITE(102240), t154308, uint32_t(1)); }); }), Value(false)}; invoke(t154305, NM(211), SITE(102241), t154306, uint32_t(3)); }); });
return undefined;
}
// kayaks 79630
Value w11134(const Call& c) { Globals& G = *now_; (void)c;     Value K_68155 = c[0]; Value q2_68156 = c[1]; Value T4_68157 = c[2]; 
{ double j_68158 = 0.0;
for (; (j_68158 < 2.0); (j_68158 = (j_68158 + 1.0))) {
{
Value z_68159 = ({ Value t154463 = get(q2_68156, NM(88), SITE(102362)); add(t154463, Value((j_68158 * 9.0))); }); double m3_68160 = ({ Value t154464 = get(K_68155, NM(166), SITE(102363)); (num(t154464) / num(add(z_68159, get(K_68155, NM(257), SITE(102364))))); }); Value X_68161 = ({ Value t154470 = get(q2_68156, NM(64), SITE(102365)); add(t154470, element(({ const Value t154465[] = {Value(({ Value t154469 = ({ Value t154468 = get(K_68155, NM(105), SITE(102366)); add(t154468, Value((num(({ const Value t154466 = T4_68157; ({ const Value t154467[] = {Value(1.0)}; invoke(t154466, NM(108), SITE(102367), t154467, uint32_t(1)); }); })) * 60.0))); }); (num(t154469) - (j_68158 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_2348, undefined, t154465, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t154471 = get(K_68155, NM(63), SITE(102368)); ({ const Value t154472[] = {X_68161, z_68159}; invoke(t154471, NM(6), SITE(102369), t154472, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_68162 = ({ const Value t154473[] = {K_68155, ({ const Value t154474 = K_68155; ({ const Value t154475[] = {X_68161, z_68159}; invoke(t154474, NM(268), SITE(102370), t154475, uint32_t(2)); }); }), ({ const Value t154476 = K_68155; ({ const Value t154477[] = {Value(0.0), z_68159}; invoke(t154476, NM(269), SITE(102371), t154477, uint32_t(2)); }); }), Value(m3_68160), get(T4_68157, NM(205), SITE(102372))}; call(G.pen5_2078, undefined, t154473, uint32_t(5)); }); double s2_68163 = std::sin(({ double t154478 = (num(get(K_68155, NM(105), SITE(102373))) * 2.2); (t154478 + j_68158); }));
(void)({ const Value t154479 = P14_68162; ({ const Value t154480[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t154481 = T4_68157; ({ const Value t154482[] = {(truthy(j_68158) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t154481, NM(143), SITE(102374), t154482, uint32_t(1)); }); })}; invoke(t154479, NM(461), SITE(102375), t154480, uint32_t(2)); }); });
(void)({ const Value t154483 = P14_68162; ({ const Value t154484[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t154485 = T4_68157; ({ const Value t154486[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t154485, NM(143), SITE(102376), t154486, uint32_t(1)); }); }), Value(false)}; invoke(t154483, NM(212), SITE(102377), t154484, uint32_t(6)); }); });
(void)({ const Value t154487 = P14_68162; ({ const Value t154488[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t154489 = T4_68157; ({ const Value t154490[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t154489, NM(143), SITE(102378), t154490, uint32_t(1)); }); }), Value(false)}; invoke(t154487, NM(215), SITE(102379), t154488, uint32_t(5)); }); });
(void)({ const Value t154491 = P14_68162; ({ const Value t154492[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_68163)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_68163)))})})}), get(T4_68157, NM(205), SITE(102380)), Value(1.2)}; invoke(t154491, NM(213), SITE(102381), t154492, uint32_t(3)); }); });
}
} }
return undefined;
}
// slough 80408
Value w11209(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68572 = c[0]; Value X_68573 = c[1]; 
Value q2_68574 = ({ const Value t155579[] = {sd_68572, Value(std::floor((num(X_68573) / G.POOL2_2402)))}; call(G.pool3_2403, undefined, t155579, uint32_t(2)); });
return Value((truthy(q2_68574) ? Jmax(0.0, (1.0 - (({ double t155580 = std::fabs((num(X_68573) - num(element(q2_68574, 0.0)))); (t155580 / num(element(q2_68574, 1.0))); }) / 0.9))) : 0.0));
}
// person2 80663
Value w11215(const Call& c) { (void)c;     Value K_68594 = c[0]; Value X_68595 = c[1]; Value seed2_68596 = c[2]; Value t155605 = c[3]; if (t155605.undef()) t155605 = Value(object()); Value o_68597 = t155605; 
return ({ const Value t155606 = K_68594; ({ const Value t155607[] = {X_68595, Value(59.4), ({ Obj* t155608 = object(2); copyInto(t155608, ({ const Value t155609 = K_68594; ({ const Value t155610[] = {seed2_68596}; invoke(t155609, NM(330), SITE(103101), t155610, uint32_t(1)); }); })); copyInto(t155608, o_68597); Value{t155608}; })}; invoke(t155606, NM(107), SITE(103102), t155607, uint32_t(3)); }); });
}
// function 81368
Value w11254(const Call& c) { (void)c;     Value x_68891 = c[0]; 
return listed({listed({x_68891, Value(1.6)}), listed({x_68891, Value(4.6)})});
}
// function 81648
Value w11286(const Call& c) { (void)c;     const Value t157284 = listOf(c[0]); Value x_69110 = element(t157284, 0.0); Value y_69111 = element(t157284, 1.0); 
return listed({x_69110, Value((num(y_69111) - 3.0))});
}
// function 81772
Value w11294(const Call& c) { (void)c;     Value __69193 = c[0]; Value e_69194 = c[1]; 
return listed({Value(((-66.0) + (num(e_69194) * 15.0))), Value((8.0 + (double(i32(num(e_69194)) & i32(1.0)) * 6.0)))});
}
// function 82147
Value w11335(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_69454 = c.fn->held_()[0]; const Value u_69457 = c.fn->held_()[1]; const Value K_69453 = c.fn->held_()[2]; const Value T4_69455 = c.fn->held_()[3]; const Value f3_69456 = c.fn->held_()[4];   
{ double e_69459 = 0.0;
for (; (e_69459 < 5.0); (e_69459 = (e_69459 + 1.0))) {
{
double X_69460 = (num(({ Value t158431 = add(get(q2_69454, NM(64), SITE(104598)), u_69457); add(t158431, Value((e_69459 * 1.9))); })) - 4.0); Value P14_69461 = ({ const Value t158432[] = {K_69453, T4_69455, Value(X_69460), ({ Value t158433 = get(q2_69454, NM(88), SITE(104599)); add(t158433, Value((double(i32(e_69459) & i32(1.0)) * 1.6))); })}; call(G.afloat3_2424, undefined, t158432, uint32_t(4)); }); Value c0_69462 = ({ const Value t158434[] = {({ Value t158436 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(165.0), Value(194.0), Value(120.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t158436, Jmod(double(i32(num(({ double t158435 = e_69459; add(Value(t158435), get(q2_69454, NM(92), SITE(104600))); }))) & i32(1023.0)), 5.0)); })}; call(f3_69456, undefined, t158434, uint32_t(1)); }); double b_69463 = (0.04 * std::sin(({ double t158437 = (num(get(K_69453, NM(105), SITE(104601))) * 1.4); (t158437 + e_69459); })));
(void)({ const Value t158438 = P14_69461; ({ const Value t158439[] = {listed({listed({Value((-0.8)), Value((0.1 + b_69463))}), listed({Value((-0.8)), Value((0.42 + b_69463)), Value(0.0), Value((0.42 + b_69463))}), listed({Value(0.8), Value((0.42 + b_69463)), Value(0.8), Value((0.1 + b_69463))}), listed({Value(0.7), Value(((-0.12) + b_69463)), Value(0.0), Value(((-0.12) + b_69463))}), listed({Value((-0.7)), Value(((-0.12) + b_69463)), Value((-0.8)), Value((0.1 + b_69463))})}), c0_69462}; invoke(t158438, NM(461), SITE(104602), t158439, uint32_t(2)); }); });
if ((e_69459 == 2.0)) {
{
(void)({ const Value t158440 = P14_69461; ({ const Value t158441[] = {Value((-0.32)), Value((0.3 + b_69463)), Value(0.64), Value(0.36), ({ const Value t158442[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_69456, undefined, t158442, uint32_t(1)); })}; invoke(t158440, NM(212), SITE(104603), t158441, uint32_t(5)); }); });
(void)({ const Value t158443 = P14_69461; ({ const Value t158444[] = {Value((-0.34)), Value((0.62 + b_69463)), Value(0.68), Value(0.1), ({ const Value t158445[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_69456, undefined, t158445, uint32_t(1)); })}; invoke(t158443, NM(212), SITE(104604), t158444, uint32_t(5)); }); });
continue;
}
}
Value sk_69464 = ({ const Value t158446[] = {({ Value t158447 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t158447, Jmod(e_69459, 3.0)); })}; call(f3_69456, undefined, t158446, uint32_t(1)); });
(void)({ const Value t158448 = P14_69461; ({ const Value t158449[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_69463))}), listed({Value(0.3), Value((0.42 + b_69463))}), listed({Value(1.0), Value((0.36 + b_69463))})})}), sk_69464, Value(Jmax(1.4, (0.18 * num(get(P14_69461, NM(200), SITE(104605))))))}; invoke(t158448, NM(213), SITE(104606), t158449, uint32_t(3)); }); });
(void)({ const Value t158450 = P14_69461; ({ const Value t158451[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_69463))}), listed({Value(0.12), Value((0.46 + b_69463))})})}), ({ const Value t158452[] = {({ Value t158454 = G.SHADE_2311; element(t158454, Jmod(double(i32(num(({ double t158453 = e_69459; add(Value(t158453), get(q2_69454, NM(92), SITE(104607))); }))) & i32(1023.0)), 6.0)); })}; call(f3_69456, undefined, t158452, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_69461, NM(200), SITE(104608))))))}; invoke(t158450, NM(213), SITE(104609), t158451, uint32_t(3)); }); });
(void)({ const Value t158455 = P14_69461; ({ const Value t158456[] = {Value((-0.62)), Value((0.6 + b_69463)), Value(0.14), sk_69464, Value(false)}; invoke(t158455, NM(215), SITE(104610), t158456, uint32_t(5)); }); });
(void)({ const Value t158457 = P14_69461; ({ const Value t158458[] = {listed({listed({Value((-0.86)), Value((0.66 + b_69463))}), listed({Value((-0.62)), Value((0.82 + b_69463))}), listed({Value((-0.4)), Value((0.66 + b_69463))})}), ({ const Value t158459[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_69456, undefined, t158459, uint32_t(1)); }), Value(false)}; invoke(t158457, NM(211), SITE(104611), t158458, uint32_t(3)); }); });
}
} }
return undefined;
}
// ghostwalk 82337
Value w11354(const Call& c) { Globals& G = *now_; (void)c;     Value K_69597 = c[0]; Value q2_69598 = c[1]; Value T4_69599 = c[2]; 
double dir_69600 = (less(({ const Value t158863 = T4_69599; ({ const Value t158864[] = {Value(1.0)}; invoke(t158863, NM(108), SITE(104847), t158864, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158866 = listOf(({ const Value t158865[] = {K_69597, T4_69599, Value(0.7), Value(34.0)}; call(G.pace3_2422, undefined, t158865, uint32_t(4)); })); Value u_69601 = element(t158866, 0.0); Value a2_69602 = element(t158866, 1.0);
(void)({ const Value t158867[] = {K_69597, a2_69602, Value(function(w11355, "", 0, {K_69597, q2_69598, Value(dir_69600), u_69601, T4_69599}, 2))}; call(G.faded2_2423, undefined, t158867, uint32_t(3)); });
return undefined;
}
// dockers 82432
Value w11365(const Call& c) { Globals& G = *now_; (void)c;     Value K_69667 = c[0]; Value q2_69668 = c[1]; Value T4_69669 = c[2]; 
Value P14_69670 = ({ const Value t159064[] = {K_69667, T4_69669}; call(G.S0_2421, undefined, t159064, uint32_t(2)); }); Value f3_69671 = get(T4_69669, NM(143), SITE(104959)); double u_69672 = (2.4 * std::sin((num(get(K_69667, NM(105), SITE(104960))) * 0.3)));
(void)({ const Value t159065 = P14_69670; ({ const Value t159066[] = {Value((u_69672 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t159067[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_69671, undefined, t159067, uint32_t(1)); })}; invoke(t159065, NM(212), SITE(104961), t159066, uint32_t(5)); }); });
(void)({ const Value t159068 = P14_69670; ({ const Value t159069[] = {listed({listed({listed({Value((u_69672 - 1.0)), Value(1.2)}), listed({Value((u_69672 - 0.9)), Value(2.2)}), listed({Value((u_69672 + 0.3)), Value(2.2)}), listed({Value((u_69672 + 0.5)), Value(1.2)})})}), ({ const Value t159070[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_69671, undefined, t159070, uint32_t(1)); }), Value(1.4)}; invoke(t159068, NM(213), SITE(104962), t159069, uint32_t(3)); }); });
(void)({ const Value t159071[] = {K_69667, P14_69670, Value((u_69672 - 0.3)), Value(0.95), ({ const Value t159072[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_69671, undefined, t159072, uint32_t(1)); }), ({ const Value t159073[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_69671, undefined, t159073, uint32_t(1)); })}; call(G.body_2389, undefined, t159071, uint32_t(6)); });
(void)({ const Value t159074 = P14_69670; ({ const Value t159075[] = {listed({listed({listed({Value((u_69672 + 1.0)), Value(0.1)}), listed({Value((u_69672 + 1.0)), Value(2.4)})})}), ({ const Value t159076[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_69671, undefined, t159076, uint32_t(1)); }), Value(1.7)}; invoke(t159074, NM(213), SITE(104963), t159075, uint32_t(3)); }); });
(void)({ const Value t159077 = P14_69670; ({ const Value t159078[] = {Value((u_69672 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t159079[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_69671, undefined, t159079, uint32_t(1)); })}; invoke(t159077, NM(212), SITE(104964), t159078, uint32_t(5)); }); });
(void)({ const Value t159080 = P14_69670; ({ const Value t159081[] = {({ const Value t159082[] = {Value(double(i32(num(get(q2_69668, NM(92), SITE(104965)))) & i32(255.0))), Value((u_69672 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2092, undefined, t159082, uint32_t(7)); }), ({ const Value t159083[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_69671, undefined, t159083, uint32_t(1)); })}; invoke(t159080, NM(211), SITE(104966), t159081, uint32_t(2)); }); });
for (Walk t159084(listed({Value((-0.7)), Value(0.5)})); t159084.next();) { Value a2_69673 = t159084.now();
(void)({ const Value t159085 = P14_69670; ({ const Value t159086[] = {add(Value(u_69672), a2_69673), Value(0.3), Value(0.3), ({ const Value t159087[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_69671, undefined, t159087, uint32_t(1)); })}; invoke(t159085, NM(215), SITE(104967), t159086, uint32_t(4)); }); });
}
{ double e_69674 = 0.0;
for (; (e_69674 < 3.0); (e_69674 = (e_69674 + 1.0))) {
(void)({ const Value t159089 = K_69667; ({ const Value t159090[] = {({ Value t159091 = add(get(q2_69668, NM(64), SITE(104968)), Value(5.0)); add(t159091, Value((e_69674 * 1.4))); }), get(q2_69668, NM(88), SITE(104969)), ({ Obj* t159092 = object(5); copyInto(t159092, ({ const Value t159093 = K_69667; ({ const Value t159094[] = {({ Value t159095 = get(q2_69668, NM(92), SITE(104970)); add(t159095, Value(e_69674)); })}; invoke(t159093, NM(330), SITE(104971), t159094, uint32_t(1)); }); })); t159092->put(NM(96), Value((truthy(double(i32(e_69674) & i32(1.0))) ? (-1.0) : 1.0))); t159092->put(NM(125), Value(1.0)); t159092->put(NM(126), ({ Value t159096 = listed({TX(7634), TX(7361), TX(7633)}); element(t159096, e_69674); })); t159092->put(NM(95), ((e_69674 == 1.0) ? TX(615) : TX(51))); Value{t159092}; })}; invoke(t159089, NM(107), SITE(104972), t159090, uint32_t(3)); }); });
} }
return undefined;
}
// at 82605
Value w11384(const Call& c) { (void)c;   const Value K_69723 = c.fn->held_()[0]; const Value z_69726 = c.fn->held_()[1];  Value Q_69734 = c[0]; 
return listed({({ const Value t159174 = K_69723; ({ const Value t159175[] = {Q_69734, z_69726}; invoke(t159174, NM(268), SITE(105028), t159175, uint32_t(2)); }); }), ({ const Value t159176 = K_69723; ({ const Value t159177[] = {({ const Value t159178 = get(K_69723, NM(63), SITE(105029)); ({ const Value t159179[] = {Q_69734, z_69726}; invoke(t159178, NM(6), SITE(105030), t159179, uint32_t(2)); }); }), z_69726}; invoke(t159176, NM(269), SITE(105031), t159177, uint32_t(2)); }); })});
}
// night6 82802
Value w11402(const Call& c) { (void)c;     Value e_69801 = c[0]; 
return Value(less(get(e_69801, NM(189), SITE(105153)), Value(0.7), 1));
}
// N32 82806
Value w11405(const Call& c) { Globals& G = *now_; (void)c;     Value sd_69804 = c[0]; Value k_69805 = c[1]; Value X_69806 = c[2]; Value a2_69807 = c[3]; Value b_69808 = c[4]; Value c2_69809 = c[5]; 
return Value(({ double t159394 = ({ double t159392 = (num(({ const Value t159390[] = {sd_69804, k_69805, Value((num(X_69806) / num(a2_69807)))}; call(G.noise_30, undefined, t159390, uint32_t(3)); })) * 0.6); (t159392 + (num(({ const Value t159391[] = {sd_69804, add(k_69805, Value(40.0)), Value((num(X_69806) / num(b_69808)))}; call(G.noise_30, undefined, t159391, uint32_t(3)); })) * 0.27)); }); (t159394 + (num(({ const Value t159393[] = {sd_69804, add(k_69805, Value(80.0)), Value((num(X_69806) / num(c2_69809)))}; call(G.noise_30, undefined, t159393, uint32_t(3)); })) * 0.13)); }));
}
// function 84025
Value w11486(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69983 = c[0]; Value k_69984 = c[1]; 
return add(q2_69983, get(element(G.HALL_2496, k_69984), NM(14), SITE(105328)));
}
// box 84183
Value w11516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_70093 = c[0]; Value y_70094 = c[1]; Value w_70095 = c[2]; Value h4_70096 = c[3]; Value v_70097 = c[4]; Value t159769 = c[5]; if (t159769.undef()) t159769 = Value(0.34); Value s2_70098 = t159769; 
const Value t159770 = self; needObject(t159770); Value c2_70099 = get(t159770, NM(110), SITE(105471));
if (truthy(v_70097)) {
{
(void)({ const Value t159775 = (!truthy(({ const Value t159773 = global(NM(136), SITE(105473)); ({ const Value t159774[] = {v_70097}; invoke(t159773, NM(1445), SITE(105474), t159774, uint32_t(1)); }); })) ? v_70097 : ({ const Value t159771 = self; ({ const Value t159772[] = {v_70097}; invoke(t159771, NM(529), SITE(105472), t159772, uint32_t(1)); }); })); set(c2_70099, NM(49), t159775, SITE(105475)); t159775; });
(void)({ const Value t159776 = c2_70099; ({ const Value t159777[] = {x_70093, y_70094, w_70095, h4_70096}; invoke(t159776, NM(243), SITE(105476), t159777, uint32_t(4)); }); });
}
}
if (truthy(s2_70098)) {
{
(void)({ const Value t159778 = self; ({ const Value t159779[] = {(equal(s2_70098, Value(true)) ? Value(0.34) : s2_70098)}; invoke(t159778, NM(205), SITE(105477), t159779, uint32_t(1)); }); });
(void)({ const Value t159780 = c2_70099; ({ const Value t159781[] = {x_70093, y_70094, w_70095, h4_70096}; invoke(t159780, NM(338), SITE(105478), t159781, uint32_t(4)); }); });
}
}
return undefined;
}
// function 85346
Value w11652(const Call& c) { (void)c;   const Value e_70801 = c.fn->held_()[0];  Value q2_70803 = c[0]; 
return Value(equal(element(q2_70803, 0.0), e_70801));
}
// lampDay 85461
Value w11660(const Call& c) { Globals& G = *now_; (void)c;     Value h4_70822 = c[0]; 
return Value(({ Value t161375 = ({ const Value t161373[] = {h4_70822, Value(5.4), Value(7.4)}; call(G.ease_28, undefined, t161373, uint32_t(3)); }); (num(t161375) * (1.0 - num(({ const Value t161374[] = {h4_70822, Value(19.6), Value(21.6)}; call(G.ease_28, undefined, t161374, uint32_t(3)); })))); }));
}
// wall4 85491
Value f11667(double q2_70857, Value h4_70855) { 
return Value(function(w11668, "", 1, {Value(q2_70857), h4_70855}, 2));
}
// lampPost 85927
Value w11693(const Call& c) { Globals& G = *now_; (void)c;     Value K_70912 = c[0]; Value X_70913 = c[1]; Value z_70914 = c[2]; Value o_70915 = c[3]; 
const Value t161515 = K_70912; needObject(t161515); Value c2_70916 = get(t161515, NM(110), SITE(106392)); Value f3_70917 = get(t161515, NM(166), SITE(106393)); Value dz_70918 = get(t161515, NM(257), SITE(106394)); Value L2_70919 = get(t161515, NM(154), SITE(106395)); double m3_70920 = (num(f3_70917) / num(add(z_70914, dz_70918))); Value x_70921 = ({ const Value t161516 = K_70912; ({ const Value t161517[] = {X_70913, z_70914}; invoke(t161516, NM(268), SITE(106396), t161517, uint32_t(2)); }); }); Value y_70922 = ({ const Value t161518 = K_70912; ({ const Value t161519[] = {({ const Value t161520 = get(K_70912, NM(101), SITE(106397)); ({ const Value t161521[] = {X_70913}; invoke(t161520, NM(344), SITE(106398), t161521, uint32_t(1)); }); }), z_70914}; invoke(t161518, NM(269), SITE(106399), t161519, uint32_t(2)); }); }); Value n3_70923 = ({ const Value t161522[] = {Value((num(get(L2_70919, NM(189), SITE(106400))) * 1.1))}; call(G.clamp_25, undefined, t161522, uint32_t(1)); }); Value st4_70924 = ({ const Value t161523 = K_70912; ({ const Value t161524[] = {({ const Value t161525 = K_70912; ({ const Value t161526[] = {({ const Value t161527 = L2_70919; ({ const Value t161528[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t161527, NM(237), SITE(106401), t161528, uint32_t(1)); }); }), get(L2_70919, NM(63), SITE(106402)), Value(0.2)}; invoke(t161525, NM(199), SITE(106403), t161526, uint32_t(3)); }); })}; invoke(t161523, NM(198), SITE(106404), t161524, uint32_t(1)); }); });
if ((less(x_70921, Value((num(get(get(K_70912, NM(212), SITE(106405)), NM(0), SITE(106406))) - 90.0)), 0) || less(x_70921, add(get(K_70912, NM(272), SITE(106407)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t161529 = st4_70924; set(c2_70916, NM(140), t161529, SITE(106408)); t161529; });
(void)({ const double t161530 = Jmax(1.2, (0.14 * m3_70920)); set(c2_70916, NM(144), Value(t161530), SITE(106409)); t161530; });
(void)({ const Value t161531 = c2_70916; invoke(t161531, NM(141), SITE(106410), nullptr, uint32_t(0)); });
(void)({ const Value t161532 = c2_70916; ({ const Value t161533[] = {x_70921, y_70922}; invoke(t161532, NM(148), SITE(106411), t161533, uint32_t(2)); }); });
(void)({ const Value t161534 = c2_70916; ({ const Value t161535[] = {x_70921, Value((num(y_70922) - (5.4 * m3_70920)))}; invoke(t161534, NM(147), SITE(106412), t161535, uint32_t(2)); }); });
(void)({ const Value t161536 = c2_70916; ({ const Value t161537[] = {x_70921, Value((num(y_70922) - (6.6 * m3_70920))), add(x_70921, Value((1.7 * m3_70920))), Value((num(y_70922) - (6.6 * m3_70920)))}; invoke(t161536, NM(329), SITE(106413), t161537, uint32_t(4)); }); });
(void)({ const Value t161538 = c2_70916; invoke(t161538, NM(145), SITE(106414), nullptr, uint32_t(0)); });
(void)({ const Value t161545 = ({ const Value t161539 = K_70912; ({ const Value t161540[] = {({ const Value t161541 = K_70912; ({ const Value t161542[] = {({ const Value t161543 = L2_70919; ({ const Value t161544[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t161543, NM(237), SITE(106415), t161544, uint32_t(1)); }); }), get(o_70915, NM(156), SITE(106416)), Value((0.3 + (0.7 * num(n3_70923))))}; invoke(t161541, NM(199), SITE(106417), t161542, uint32_t(3)); }); })}; invoke(t161539, NM(198), SITE(106418), t161540, uint32_t(1)); }); }); set(c2_70916, NM(49), t161545, SITE(106419)); t161545; });
(void)({ const Value t161546 = c2_70916; ({ const Value t161547[] = {add(x_70921, Value((0.5 * m3_70920))), Value((num(y_70922) - (6.7 * m3_70920))), Value((1.5 * m3_70920)), Value(Jmax(1.6, (0.18 * m3_70920)))}; invoke(t161546, NM(243), SITE(106420), t161547, uint32_t(4)); }); });
if (less(n3_70923, Value(0.02), 1)) {
{
(void)({ const Value t161548[] = {K_70912, add(x_70921, Value((1.2 * m3_70920))), Value((num(y_70922) - (6.5 * m3_70920))), Value((4.2 * m3_70920)), get(o_70915, NM(156), SITE(106421)), Value((0.6 * num(n3_70923)))}; call(G.glow2_2079, undefined, t161548, uint32_t(6)); });
(void)({ const Value t161549 = c2_70916; invoke(t161549, NM(54), SITE(106422), nullptr, uint32_t(0)); });
(void)({ const Value t161550 = c2_70916; ({ const Value t161551[] = {Value(0.0), y_70922}; invoke(t161550, NM(165), SITE(106423), t161551, uint32_t(2)); }); });
(void)({ const Value t161552 = c2_70916; ({ const Value t161553[] = {Value(1.0), Value(0.2)}; invoke(t161552, NM(137), SITE(106424), t161553, uint32_t(2)); }); });
(void)({ const Value t161554 = c2_70916; ({ const Value t161555[] = {Value(0.0), Value((-num(y_70922)))}; invoke(t161554, NM(165), SITE(106425), t161555, uint32_t(2)); }); });
(void)({ const Value t161556[] = {K_70912, add(x_70921, Value((1.2 * m3_70920))), y_70922, Value((8.0 * m3_70920)), get(o_70915, NM(156), SITE(106426)), Value((0.34 * num(n3_70923)))}; call(G.glow2_2079, undefined, t161556, uint32_t(6)); });
(void)({ const Value t161557 = c2_70916; invoke(t161557, NM(61), SITE(106427), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// samples 90043
Value w11912(const Call& c) { Globals& G = *now_; (void)c;     Value K_72036 = c[0]; Value q2_72037 = c[1]; Value T4_72038 = c[2]; 
Value P14_72039 = ({ const Value t164466[] = {K_72036, T4_72038}; call(G.small7_2737, undefined, t164466, uint32_t(2)); }); Value f3_72040 = get(T4_72038, NM(143), SITE(108143));
(void)({ const Value t164467 = T4_72038; ({ const Value t164468[] = {get(T4_72038, NM(0), SITE(108144)), get(T4_72038, NM(33), SITE(108145)), Value(1.0)}; invoke(t164467, NM(289), SITE(108146), t164468, uint32_t(3)); }); });
(void)({ const Value t164469 = P14_72039; ({ const Value t164470[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t164471[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_72040, undefined, t164471, uint32_t(1)); })}; invoke(t164469, NM(212), SITE(108147), t164470, uint32_t(5)); }); });
(void)({ const Value t164472 = P14_72039; ({ const Value t164473[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t164472, NM(213), SITE(108148), t164473, uint32_t(1)); }); });
(void)({ const Value t164474 = P14_72039; ({ const Value t164475[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t164476[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_72040, undefined, t164476, uint32_t(1)); })}; invoke(t164474, NM(461), SITE(108149), t164475, uint32_t(2)); }); });
(void)({ const Value t164477[] = {K_72036, get(q2_72037, NM(64), SITE(108150)), get(q2_72037, NM(88), SITE(108151)), made(SHAPE(1801), {Value(1.0), TX(615), Value((-0.24)), ({ Value t164478 = G.HUE_2745; element(t164478, double(i32(num(get(q2_72037, NM(92), SITE(108152)))) & i32(3.0))); })})}; call(G.who_2746, undefined, t164477, uint32_t(4)); });
if (less(({ const Value t164479 = q2_72037; ({ const Value t164480[] = {Value(2.0)}; invoke(t164479, NM(108), SITE(108153), t164480, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t164481[] = {K_72036, add(get(q2_72037, NM(64), SITE(108154)), Value(5.0)), get(q2_72037, NM(88), SITE(108155)), made(SHAPE(1208), {Value((-1.0)), TX(949)})}; call(G.who_2746, undefined, t164481, uint32_t(4)); });
}
return undefined;
}
// shade7 90642
Value w11980(const Call& c) { Globals& G = *now_; (void)c;     Value K_72295 = c[0]; Value t164941 = c[1]; if (t164941.undef()) t164941 = Value(0.3); Value a2_72296 = t164941; 
return ({ const Value t164942 = K_72295; ({ const Value t164943[] = {G.BLACK20_2784, a2_72296}; invoke(t164942, NM(198), SITE(108392), t164943, uint32_t(2)); }); });
}
// manju 95305
Value w12277(const Call& c) { Globals& G = *now_; (void)c;     Value K_74235 = c[0]; Value q2_74236 = c[1]; Value T4_74237 = c[2]; 
Value P14_74238 = ({ const Value t169714[] = {K_74235, T4_74237}; call(G.at7_2945, undefined, t169714, uint32_t(2)); }); Value f3_74239 = ({ const Value t169715[] = {K_74235}; call(G.near6_2075, undefined, t169715, uint32_t(1)); });
(void)({ const Value t169716 = T4_74237; ({ const Value t169717[] = {get(T4_74237, NM(0), SITE(110848)), get(T4_74237, NM(33), SITE(110849)), Value(1.7)}; invoke(t169716, NM(289), SITE(110850), t169717, uint32_t(3)); }); });
(void)({ const Value t169718[] = {K_74235, P14_74238, Value(2.6), TX(8191), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_74236, NM(92), SITE(110851))}; call(G.stand4_2952, undefined, t169718, uint32_t(7)); });
{ double e_74240 = 0.0;
for (; (e_74240 < 3.0); (e_74240 = (e_74240 + 1.0))) {
(void)({ const Value t169720 = P14_74238; ({ const Value t169721[] = {Value((-0.9)), Value((0.86 + (e_74240 * 0.26))), Value(0.9), Value(0.24), ({ const Value t169722[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_74239, undefined, t169722, uint32_t(1)); })}; invoke(t169720, NM(212), SITE(110852), t169721, uint32_t(5)); }); });
} }
(void)({ const Value t169723[] = {K_74235, P14_74238, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_74236, NM(92), SITE(110853))}; call(G.steam_2850, undefined, t169723, uint32_t(8)); });
(void)({ const Value t169724 = K_74235; ({ const Value t169725[] = {add(get(q2_74236, NM(64), SITE(110854)), Value(0.7)), add(get(q2_74236, NM(88), SITE(110855)), Value(0.3)), ({ Obj* t169726 = object(4); copyInto(t169726, ({ const Value t169727 = K_74235; ({ const Value t169728[] = {get(q2_74236, NM(92), SITE(110856))}; invoke(t169727, NM(330), SITE(110857), t169728, uint32_t(1)); }); })); t169726->put(NM(112), TX(8157)); t169726->put(NM(125), Value(1.0)); t169726->put(NM(126), TX(2081)); Value{t169726}; })}; invoke(t169724, NM(107), SITE(110858), t169725, uint32_t(3)); }); });
if (less(({ const Value t169729 = T4_74237; ({ const Value t169730[] = {Value(1.0)}; invoke(t169729, NM(108), SITE(110859), t169730, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t169731 = (num(get(q2_74236, NM(64), SITE(110860))) - 1.9); double t169732 = (num(get(q2_74236, NM(88), SITE(110861))) - 0.2); Value t169733 = add(get(q2_74236, NM(92), SITE(110862)), Value(3.0)); f3539(K_74235, Value(t169731), Value(t169732), t169733, made(SHAPE(1828), {Value(1.0)})); });
}
return undefined;
}
// knolls2 96179
Value w12371(const Call& c) { Globals& G = *now_; (void)c;     Value X_74731 = c[0]; Value z_74732 = c[1]; Value base9_74733 = c[2]; Value k_74734 = c[3]; Value sd_74735 = c[4]; 
Value n3_74736 = ({ const Value t170921[] = {sd_74735, k_74734, X_74731, Value(((num(z_74732) * 0.42) + 190.0)), Value(((num(z_74732) * 0.15) + 60.0)), Value(((num(z_74732) * 0.05) + 20.0))}; call(G.N34_2993, undefined, t170921, uint32_t(6)); }); double off3_74737 = Jmax(0.0, (num(z_74732) - 40.0)); Value r_74738 = ({ const Value t170922[] = {sd_74735, add(k_74734, Value(100.0)), X_74731, Value(((num(z_74732) * 0.3) + 210.0))}; call(G.ridge6_2994, undefined, t170922, uint32_t(4)); });
return ({ Value t170925 = ({ Value t170924 = add(base9_74733, Value(((Jmin(off3_74737, 340.0) * 0.15) * ({ double t170923 = (0.35 + (0.95 * num(r_74738))); (t170923 + (0.3 * num(n3_74736))); })))); add(t170924, Value((less(z_74732, Value(500.0), 1) ? ((Jmin(num(z_74732), 5000.0) * 0.02) * num(r_74738)) : 0.0))); }); add(t170925, Value((less(z_74732, Value(5000.0), 1) ? (160.0 * num(r_74738)) : 0.0))); });
}
// function 96857
Value w12398(const Call& c) { (void)c;     Value r_74802 = c[0]; 
return listed({r_74802, ({ const Value t170995 = get(r_74802, NM(1270), SITE(111525)); !t170995.none() ? t170995 : Value(1.0); })});
}
// leftHand 97172
Value w12416(const Call& c) { (void)c;     Value w_74875 = c[0]; 
return Value((equal(({ Value t171204; t171204 = ({ const Value t171205 = get(w_74875, NM(63), SITE(111680)); if (t171205.none()) goto L171203; get(t171205, NM(91), SITE(111681)); }); L171203: t171204; }), TX(35)) && !truthy(get(w_74875, NM(71), SITE(111682)))));
}
// D9 98049
Value f12488(Value q2_75191, Value dx_75187, double n3_75189, Value dz_75188) { 
return listed({({ Value t171806 = element(q2_75191, 0.0); add(t171806, Value(((num(dx_75187) / n3_75189) * 2.6))); }), element(q2_75191, 1.0), ({ Value t171807 = element(q2_75191, 2.0); add(t171807, Value(((num(dz_75188) / n3_75189) * 2.6))); })});
}
// pickup 98965
Value w12548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75574 = c[0]; Value d_75575 = c[1]; Value c2_75576 = c[2]; Value t172181 = c[3]; if (t172181.undef()) t172181 = Value(0.0); Value people8_75577 = t172181; 
(void)({ const Value t172182 = self; ({ const Value t172183[] = {X_75574, d_75575}; invoke(t172182, NM(6), SITE(112417), t172183, uint32_t(2)); }); });
Value D9_75578 = add(d_75575, Value(1.9));
(void)({ const Value t172184 = self; ({ const Value t172185[] = {X_75574, add(X_75574, Value(5.3)), d_75575, D9_75578, Value(0.45), Value(1.02), c2_75576}; invoke(t172184, NM(212), SITE(112418), t172185, uint32_t(7)); }); });
(void)({ const Value t172186 = self; ({ const Value t172187[] = {add(X_75574, Value(2.2)), add(X_75574, Value(3.9)), add(d_75575, Value(0.05)), Value((num(D9_75578) - 0.05)), Value(1.02), Value(1.1), c2_75576}; invoke(t172186, NM(212), SITE(112419), t172187, uint32_t(7)); }); });
(void)({ const Value t172188 = self; ({ const Value t172189[] = {listed({listed({add(X_75574, Value(2.2)), Value(1.1), add(d_75575, Value(0.06))}), listed({add(X_75574, Value(4.3)), Value(1.1), add(d_75575, Value(0.06))}), listed({add(X_75574, Value(3.7)), Value(1.8), add(d_75575, Value(0.16))}), listed({add(X_75574, Value(2.35)), Value(1.8), add(d_75575, Value(0.16))})}), get(G.C2_3128, NM(236), SITE(112420))}; invoke(t172188, NM(625), SITE(112421), t172189, uint32_t(2)); }); });
(void)({ const Value t172190 = self; ({ const Value t172191[] = {add(X_75574, Value(2.35)), add(X_75574, Value(3.7)), add(d_75575, Value(0.16)), Value((num(D9_75578) - 0.16)), Value(1.8), Value(1.8), c2_75576}; invoke(t172190, NM(397), SITE(112422), t172191, uint32_t(7)); }); });
(void)({ const Value t172192 = self; ({ const Value t172193[] = {add(X_75574, Value(2.2)), add(d_75575, Value(0.06)), Value((num(D9_75578) - 0.06)), Value(1.1), Value(1.8), get(G.C2_3128, NM(236), SITE(112423))}; invoke(t172192, NM(91), SITE(112424), t172193, uint32_t(6)); }); });
(void)({ const Value t172194 = self; ({ const Value t172195[] = {listed({add(X_75574, Value(1.0)), add(X_75574, Value(4.35))}), Value((num(d_75575) - 0.03)), Value(0.4)}; invoke(t172194, NM(1414), SITE(112425), t172195, uint32_t(3)); }); });
{ double i_75579 = 0.0;
for (; less(Value(i_75579), people8_75577, 0); (i_75579 = (i_75579 + 1.0))) {
(void)({ const Value t172197 = self; ({ const Value t172198[] = {({ Value t172199 = add(X_75574, Value(0.35)); add(t172199, Value((i_75579 * 0.62))); }), add(d_75575, Value(0.5)), Value(1.12), Value(1.0)}; invoke(t172197, NM(1638), SITE(112426), t172198, uint32_t(4)); }); });
} }
return undefined;
}
// at14 100920
Value f12754(Value p_76621, Value o_76622, Value y_76623, Value pt_76604) { 
return ({ const Value t174514[] = {p_76621, o_76622, Value((num(y_76623) - num(get(p_76621, NM(186), SITE(113812)))))}; call(pt_76604, undefined, t174514, uint32_t(3)); });
}
Value w12754(const Call& c) { (void)c; const Value pt_76604 = c.fn->held_()[0]; return Value(f12754(c[0], c[1], c[2], pt_76604)); }
// Q 100974
Value f12767(Value x02_76676, Value x12_76677, double y02_76678, double y12_76679, Value col_76680, Value L2_76602, Value pt_76604, Value p_76673, Value s2_76674) { Globals& G = *now_; 
return ({ const Value t174589 = L2_76602; ({ const Value t174590[] = {({ const Value t174591[] = {p_76673, x02_76676, Value(y02_76678)}; call(pt_76604, undefined, t174591, uint32_t(3)); }), ({ const Value t174592[] = {p_76673, x12_76677, Value(y02_76678)}; call(pt_76604, undefined, t174592, uint32_t(3)); }), ({ const Value t174593[] = {p_76673, x12_76677, Value(y12_76679)}; call(pt_76604, undefined, t174593, uint32_t(3)); }), ({ const Value t174594[] = {p_76673, x02_76676, Value(y12_76679)}; call(pt_76604, undefined, t174594, uint32_t(3)); }), ({ const Value t174595[] = {col_76680, s2_76674}; call(G.dim6_3191, undefined, t174595, uint32_t(2)); }), Value(18.0)}; invoke(t174589, NM(1605), SITE(113837), t174590, uint32_t(6)); }); });
}
// o 101090
Value f12795(Value z0_76859, Value clip2_76848, Value side7_76852, Value k_76841) { 
return Value(function(w12796, "", 1, {clip2_76848, side7_76852, z0_76859, k_76841}, 2));
}
Value w12795(const Call& c) { (void)c; const Value clip2_76848 = c.fn->held_()[0]; const Value side7_76852 = c.fn->held_()[1]; const Value k_76841 = c.fn->held_()[2]; return Value(f12795(c[0], clip2_76848, side7_76852, k_76841)); }
// one7 104606
Value f13094(Value R3_78090, Value m3_78091, Value side7_78081, Value w_78082, Value X_78078, Value z_78079, Value h4_78080, Box* k_78088) { Globals& G = *now_; 
Value F6_78092 = get(R3_78090, NM(636), SITE(115587));
if ((!truthy(F6_78092) || less(m3_78091, Value(0.01), 0))) {
return undefined;
}
double S37_78093 = ((num(side7_78081) * 40.0) + 760.0); Value g_78094 = ({ const Value t176853[] = {get(w_78082, NM(86), SITE(115588)), Value((S37_78093 + 10.0)), Value(({ double t176854 = (num(X_78078) / (90.0 + (num(z_78079) * 0.22))); (t176854 + (num(z_78079) / 700.0)); }))}; call(G.noise_30, undefined, t176853, uint32_t(3)); }); double lo_78095 = ({ Value t176861 = ({ Value t176857 = element(F6_78092, 0.0); add(t176857, Value((46.0 * num(({ const Value t176855[] = {get(w_78082, NM(86), SITE(115589)), Value((S37_78093 + 14.0)), Value(({ double t176856 = (num(X_78078) / 90.0); (t176856 + (num(z_78079) / 160.0)); }))}; call(G.noise_30, undefined, t176855, uint32_t(3)); }))))); }); Jmax(num(t176861), num(({ Value t176860 = add(({ const Value t176858 = w_78082; ({ const Value t176859[] = {X_78078}; invoke(t176858, NM(344), SITE(115590), t176859, uint32_t(1)); }); }), Value(10.0)); add(t176860, Value((50.0 * num(g_78094)))); }))); }); Value hi_78096 = ({ Value t176863 = element(F6_78092, 1.0); add(t176863, Value((110.0 * num(({ const Value t176862[] = {get(w_78082, NM(86), SITE(115591)), Value(S37_78093), Value((num(X_78078) / 220.0))}; call(G.noise_30, undefined, t176862, uint32_t(3)); }))))); });
(void)(k_78088->v = ({ Value t176869 = k_78088->v; add(t176869, Value(({ double t176868 = ({ double t176866 = (num(m3_78091) * num(({ const Value t176864[] = {h4_78080, Value(lo_78095), Value((lo_78095 + 9.0))}; call(G.ease_28, undefined, t176864, uint32_t(3)); }))); (t176866 * (1.0 - num(({ const Value t176865[] = {h4_78080, Value((num(hi_78096) - 30.0)), add(hi_78096, Value(10.0))}; call(G.ease_28, undefined, t176865, uint32_t(3)); })))); }); (t176868 * (1.0 - num(({ const Value t176867[] = {g_78094, Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t176867, uint32_t(3)); })))); }))); }));
return undefined;
}
// o 104923
Value f13179(Value q2_78420, Value e_78418) { 
return (less(e_78418, Value(0.0), 0) ? Value(((-num(get(q2_78420, NM(1646), SITE(116268)))) - 1.0)) : add(get(q2_78420, NM(1647), SITE(116269)), Value(1.0)));
}
// function 105003
Value w13191(const Call& c) { (void)c;   Box* X_78508 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_78511 = c[0]; 
return Value((({ Value t177779 = X_78508->v; less(t177779, Value((num(get(q2_78511, NM(75), SITE(116422))) - 5.0)), 1); }) && ({ Value t177780 = X_78508->v; less(t177780, add(get(q2_78511, NM(76), SITE(116423)), Value(5.0)), 0); })));
}
// function 105045
Value w13198(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_78530 = c.fn->held_()[0];  Value i_78535 = c[0]; 
return Value(((equal(get(i_78535, NM(9), SITE(116465)), TX(17)) || (equal(get(i_78535, NM(9), SITE(116466)), TX(18)) && ({ Value t177828 = get(i_78535, NM(86), SITE(116467)); !equal(t177828, ({ 0.0; undefined; })); }))) && ({ double t177829 = std::fabs((num(s2_78530) - num(get(i_78535, NM(64), SITE(116468))))); less(Value(t177829), add(get(G.STOP_553, NM(80), SITE(116469)), Value(40.0)), 0); })));
}
// function 105088
Value w13215(const Call& c) { (void)c;   Box* X_78596 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_78597 = c[0]; 
return ({ const Value t177971 = ({ const Value t177969 = get(q2_78597, NM(906), SITE(116592)); !truthy(t177969) ? t177969 : Value(({ Value t177968 = add(X_78596->v, Value(2.6)); less(t177968, get(q2_78597, NM(75), SITE(116593)), 1); })); }); !truthy(t177971) ? t177971 : Value(({ double t177970 = (num(X_78596->v) - 0.9); less(Value(t177970), get(q2_78597, NM(76), SITE(116594)), 0); })); });
}
// run9 105544
double f13280(double d_79096) { 
return (1.0 + (d_79096 * 1.5));
}
// one7 105847
Value w13325(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_79384 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_79380 = c.fn->held_()[1]; const Value c2_79374 = c.fn->held_()[2]; const Value W8_79376 = c.fn->held_()[3]; const Value H6_79377 = c.fn->held_()[4]; const Value q2_79373 = c.fn->held_()[5]; const Value F6_79378 = c.fn->held_()[6]; const Value a2_79375 = c.fn->held_()[7]; const double low9_79381 = num(c.fn->held_()[8]); Box* r_79382 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_79393 = c[0]; 
Value was_79394 = get(kind3_79384->v, NM(928), SITE(118288));
(void)({ const bool t179451 = true; set(kind3_79384->v, NM(928), Value(t179451), SITE(118289)); t179451; });
(void)({ const double t179452 = 0.0; set(get(stay_79380, NM(73), SITE(118290)), NM(7), Value(t179452), SITE(118291)); t179452; });
(void)({ const Value t179453 = c2_79374; invoke(t179453, NM(54), SITE(118292), nullptr, uint32_t(0)); });
{ Finally fin_179454([&] {
(void)({ const Value t179455 = c2_79374; invoke(t179455, NM(61), SITE(118293), nullptr, uint32_t(0)); });
(void)({ const Value t179456 = was_79394; set(kind3_79384->v, NM(928), t179456, SITE(118294)); t179456; });
});
{
(void)({ const Value t179457 = c2_79374; ({ const Value t179458[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t179457, NM(1020), SITE(118295), t179458, uint32_t(6)); }); });
if (truthy(dry6_79393)) {
{
(void)({ const Value t179459 = c2_79374; invoke(t179459, NM(141), SITE(118296), nullptr, uint32_t(0)); });
(void)({ const Value t179460 = c2_79374; ({ const Value t179461[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t179460, NM(235), SITE(118297), t179461, uint32_t(4)); }); });
(void)({ const Value t179462 = c2_79374; invoke(t179462, NM(262), SITE(118298), nullptr, uint32_t(0)); });
}
}
(void)(r_79382->v = ({ Value t179468 = made(SHAPE(1833), {Value(0.0), Value(0.0), W8_79376, H6_79377}); Value t179469 = get(self, NM(30), SITE(118299)); f1924(c2_79374, t179468, t179469, ({ Obj* t179463 = object(14); copyInto(t179463, get(q2_79373, NM(103), SITE(118300))); t179463->put(NM(105), ({ const Value t179464 = self; const Value t179466 = get(t179464, NM(2490), SITE(118301)); const Value t179467 = add(t179466, Value(0.2)); set(t179464, NM(2490), t179467, SITE(118302)); t179467; })); t179463->put(NM(1322), null); t179463->put(NM(6), Value(0.5)); t179463->put(NM(137), Value((num(F6_79378) / 30.0))); t179463->put(NM(1323), Value(1.0)); t179463->put(NM(183), Value(0.0)); t179463->put(NM(70), Value(0.0)); t179463->put(NM(833), Value(0.0)); t179463->put(NM(296), a2_79375); t179463->put(NM(267), TX(1258)); t179463->put(NM(429), Value(low9_79381)); t179463->put(NM(40), Value(true)); t179463->put(NM(894), stay_79380); Value{t179463}; })); }));
}
}
return undefined;
}
// beam 107895
Value w13442(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79841 = c[0]; Value x_79842 = c[1]; Value y02_79843 = c[2]; Value y12_79844 = c[3]; Value l_79845 = c[4]; Value t180614 = c[5]; if (t180614.undef()) t180614 = l_79845; Value r_79846 = t180614; 
(void)({ const Value t180615 = P14_79841; ({ const Value t180616[] = {({ const Value t180617[] = {Value((-num(x_79842))), Value((num(y02_79843) - 3.0)), x_79842, add(y02_79843, Value(1.0)), Value(1.0)}; call(G.bx_3413, undefined, t180617, uint32_t(5)); }), TX(2434)}; invoke(t180615, NM(166), SITE(119013), t180616, uint32_t(2)); }); });
for (Walk t180618(listed({listed({Value((-1.0)), l_79845}), listed({Value(1.0), r_79846})})); t180618.next();) { const Value t180619 = listOf(t180618.now()); Value k_79847 = element(t180619, 0.0); Value col_79848 = element(t180619, 1.0);
{
Value d_79849 = (less(k_79847, Value(0.0), 0) ? ({ const Value t180620[] = {Value((-num(x_79842))), y02_79843, Value((-6.0)), y12_79844, Value(3.0)}; call(G.bx_3413, undefined, t180620, uint32_t(5)); }) : ({ const Value t180621[] = {Value(6.0), y02_79843, x_79842, y12_79844, Value(3.0)}; call(G.bx_3413, undefined, t180621, uint32_t(5)); }));
(void)({ const Value t180622 = P14_79841; ({ const Value t180623[] = {d_79849, col_79848}; invoke(t180622, NM(166), SITE(119014), t180623, uint32_t(2)); }); });
(void)({ const Value t180624 = P14_79841; ({ const Value t180625[] = {d_79849, y02_79843, y12_79844, listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t180624, NM(201), SITE(119015), t180625, uint32_t(4)); }); });
(void)({ const Value t180626 = P14_79841; ({ const Value t180627[] = {d_79849, Value(0.4), TX(1414), Value(0.7)}; invoke(t180626, NM(168), SITE(119016), t180627, uint32_t(4)); }); });
}
}
(void)({ const Value t180628 = P14_79841; ({ const Value t180629[] = {({ const Value t180630[] = {Value((-6.0)), y02_79843, Value(6.0), Value((num(y12_79844) - 1.0)), Value(1.0)}; call(G.bx_3413, undefined, t180630, uint32_t(5)); }), TX(2466), Value(0.8)}; invoke(t180628, NM(166), SITE(119017), t180629, uint32_t(3)); }); });
return undefined;
}
// lid 107923
Value w13443(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79850 = c[0]; 
(void)({ const Value t180631 = P14_79850; ({ const Value t180632[] = {({ const Value t180633[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3415, undefined, t180633, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(0.4), TX(1345), Value(0.6)}), listed({Value(1.0), TX(1345), Value(0.15)})})}; invoke(t180631, NM(201), SITE(119018), t180632, uint32_t(4)); }); });
return undefined;
}
// nose 108515
Value w13488(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79972 = c[0]; 
(void)({ const Value t181258 = P14_79972; ({ const Value t181259[] = {({ const Value t181260[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_3415, undefined, t181260, uint32_t(7)); }), TX(1345), Value(0.25)}; invoke(t181258, NM(166), SITE(119193), t181259, uint32_t(3)); }); });
(void)({ Value t181261 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f4330(P14_79972, t181261, TX(35), made(SHAPE(1931), {Value(246.0), Value(56.0), Value(1.1), Value(0.0)})); });
(void)({ const Value t181262 = P14_79972; ({ const Value t181263[] = {TX(8391), Value(2.6), TX(1414), Value(1.0)}; invoke(t181262, NM(168), SITE(119194), t181263, uint32_t(4)); }); });
(void)({ const Value t181264[] = {P14_79972, Value(201.0), Value(104.0)}; call(G.wipe2_3430, undefined, t181264, uint32_t(3)); });
(void)({ const Value t181265 = P14_79972; ({ const Value t181266[] = {TX(8392), Value(0.7), TX(2429), Value(0.7)}; invoke(t181265, NM(168), SITE(119195), t181266, uint32_t(4)); }); });
Value d_79973 = ({ const Value t181267[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan2_3415, undefined, t181267, uint32_t(7)); });
(void)({ const Value t181268[] = {P14_79972, d_79973, Value(96.0), Value(128.0)}; call(G.hole2_3438, undefined, t181268, uint32_t(4)); });
(void)({ const Value t181269[] = {P14_79972, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(2448), Value(0.7), Value(1.4)}; call(G.slats_3437, undefined, t181269, uint32_t(9)); });
(void)({ const Value t181270 = P14_79972; ({ const Value t181271[] = {d_79973, Value(1.6), TX(1413), Value(0.8)}; invoke(t181270, NM(168), SITE(119196), t181271, uint32_t(4)); }); });
for (Walk t181272(listed({Value(82.0), Value(102.0)})); t181272.next();) { Value x_79974 = t181272.now();
{
(void)({ const Value t181273 = P14_79972; ({ const Value t181274[] = {TX(173), ({ const Value t181275[] = {Value((num(x_79974) - 8.0)), Value(98.0), add(x_79974, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3413, undefined, t181275, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t181273, NM(225), SITE(119197), t181274, uint32_t(3)); }); });
(void)({ const Value t181276 = P14_79972; ({ const Value t181277[] = {({ const Value t181278[] = {Value((num(x_79974) - 8.0)), Value(98.0), add(x_79974, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3413, undefined, t181278, uint32_t(5)); }), Value(1.2), TX(1413), Value(1.0)}; invoke(t181276, NM(1753), SITE(119198), t181277, uint32_t(4)); }); });
}
}
(void)({ const Value t181279 = P14_79972; ({ const Value t181280[] = {TX(1838), ({ const Value t181281[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx_3413, undefined, t181281, uint32_t(5)); })}; invoke(t181279, NM(225), SITE(119199), t181280, uint32_t(2)); }); });
(void)({ const Value t181282 = P14_79972; ({ const Value t181283[] = {({ const Value t181284[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx_3413, undefined, t181284, uint32_t(5)); }), TX(2434)}; invoke(t181282, NM(76), SITE(119200), t181283, uint32_t(2)); }); });
(void)({ const Value t181285[] = {P14_79972, Value(48.0), Value(72.0), TX(1436), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_6159, undefined, t181285, uint32_t(7)); });
(void)({ const Value t181286 = P14_79972; ({ const Value t181287[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t181286, NM(547), SITE(119201), t181287, uint32_t(4)); }); });
for (Walk t181288(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t181288.next();) { Value x_79975 = t181288.now();
(void)({ const Value t181289 = P14_79972; ({ const Value t181290[] = {({ const Value t181291[] = {Value((num(x_79975) - 3.0)), Value(352.0), add(x_79975, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx_3413, undefined, t181291, uint32_t(5)); }), TX(1416)}; invoke(t181289, NM(166), SITE(119202), t181290, uint32_t(2)); }); });
}
(void)({ const Value t181292 = P14_79972; ({ const Value t181293[] = {({ const Value t181294[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx_3413, undefined, t181294, uint32_t(5)); }), TX(1416)}; invoke(t181292, NM(76), SITE(119203), t181293, uint32_t(2)); }); });
return undefined;
}
// keip 109303
Value w13553(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80097 = c[0]; Value y_80098 = c[1]; Value t182280 = c[2]; if (t182280.undef()) t182280 = Value(0.0); Value x_80099 = t182280; 
return ({ const Value t182281[] = {P14_80097, y_80098, TX(2445), x_80099, G.KEI_3432}; call(G.plate4_6160, undefined, t182281, uint32_t(5)); });
}
// first 109653
Value w13578(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80155 = c[0]; 
(void)({ const Value t182532 = P14_80155; ({ const Value t182533[] = {TX(8454), Value(2.6), TX(2466), Value(1.0)}; invoke(t182532, NM(168), SITE(119538), t182533, uint32_t(4)); }); });
(void)({ const Value t182534 = P14_80155; ({ const Value t182535[] = {TX(8455), Value(1.6), TX(2466), Value(1.0)}; invoke(t182534, NM(168), SITE(119539), t182535, uint32_t(4)); }); });
(void)({ const Value t182536 = P14_80155; ({ const Value t182537[] = {({ const Value t182538[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx_3413, undefined, t182538, uint32_t(4)); }), TX(2434)}; invoke(t182536, NM(76), SITE(119540), t182537, uint32_t(2)); }); });
return undefined;
}
// function 109894
Value w13593(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_80180 = c.fn->held_()[0]; const Value x12_80181 = c.fn->held_()[1]; const Value y02_80182 = c.fn->held_()[2]; const Value y12_80183 = c.fn->held_()[3]; const Value r_80184 = c.fn->held_()[4];  Value P14_80185 = c[0]; 
Value m3_80186 = ({ const Value t182687[] = {x02_80180, x12_80181, Value(0.74)}; call(G.I_3411, undefined, t182687, uint32_t(3)); }); Value d_80187 = ({ const Value t182688[] = {x02_80180, y02_80182, m3_80186, y12_80183, r_80184}; call(G.bx_3413, undefined, t182688, uint32_t(5)); });
(void)({ const Value t182689 = P14_80185; ({ const Value t182690[] = {({ const Value t182691[] = {Value((num(x02_80180) - 2.0)), Value((num(y02_80182) - 2.0)), add(x12_80181, Value(2.0)), add(y12_80183, Value(2.0)), add(r_80184, Value(1.0))}; call(G.bx_3413, undefined, t182691, uint32_t(5)); }), TX(1414)}; invoke(t182689, NM(76), SITE(119589), t182690, uint32_t(2)); }); });
(void)({ Value t182694 = ({ const Value t182692[] = {x02_80180, m3_80186, Value(0.3)}; call(G.I_3411, undefined, t182692, uint32_t(3)); }); Value t182695 = ({ const Value t182693[] = {y02_80182, y12_80183, Value(0.5)}; call(G.I_3411, undefined, t182693, uint32_t(3)); }); double t182696 = ((num(y12_80183) - num(y02_80182)) * 0.32); f4310(P14_80185, d_80187, y02_80182, y12_80183, t182694, t182695, t182696, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t182697 = P14_80185; ({ const Value t182698[] = {({ const Value t182699[] = {({ const Value t182700[] = {x02_80180, m3_80186, Value(0.74)}; call(G.I_3411, undefined, t182700, uint32_t(3)); }), ({ const Value t182701[] = {y02_80182, y12_80183, Value(0.5)}; call(G.I_3411, undefined, t182701, uint32_t(3)); }), Value(((num(y12_80183) - num(y02_80182)) * 0.26))}; call(G.ov_3414, undefined, t182699, uint32_t(3)); }), Value(0.7), TX(2466), Value(0.8)}; invoke(t182697, NM(1753), SITE(119590), t182698, uint32_t(4)); }); });
(void)({ const Value t182702 = P14_80185; ({ const Value t182703[] = {TX(1838), ({ const Value t182704[] = {add(m3_80186, Value(1.0)), y02_80182, x12_80181, y12_80183, r_80184}; call(G.bx_3413, undefined, t182704, uint32_t(5)); })}; invoke(t182702, NM(225), SITE(119591), t182703, uint32_t(2)); }); });
return undefined;
}
// nose 110087
Value w13606(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80215 = c[0]; 
(void)f4346(P14_80215, made(SHAPE(1938), {Value(121.0), Value(48.0), Value(296.0), TX(2479), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(2434)}), ({ const Value t182897[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3498, undefined, t182897, uint32_t(5)); }), Value(1.0)}));
for (Walk t182898(listed({Value(84.0)})); t182898.next();) { Value x_80217 = t182898.now();
{
(void)({ const Value t182899 = P14_80215; ({ const Value t182900[] = {glue({TX(1625), x_80217, TX(8477), Value((num(x_80217) - 6.0)), TX(8478)}), Value(3.0), TX(2434), Value(1.0)}; invoke(t182899, NM(1753), SITE(119655), t182900, uint32_t(4)); }); });
(void)({ const Value t182901 = P14_80215; ({ const Value t182902[] = {({ const Value t182903[] = {Value((num(x_80217) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov_3414, undefined, t182903, uint32_t(3)); }), TX(2434)}; invoke(t182901, NM(76), SITE(119656), t182902, uint32_t(2)); }); });
(void)({ const Value t182904 = P14_80215; ({ const Value t182905[] = {TX(173), ({ const Value t182906[] = {Value((num(x_80217) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov_3414, undefined, t182906, uint32_t(3)); })}; invoke(t182904, NM(225), SITE(119657), t182905, uint32_t(2)); }); });
(void)({ const Value t182907 = P14_80215; ({ const Value t182908[] = {TX(1838), ({ const Value t182909[] = {add(x_80217, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov_3414, undefined, t182909, uint32_t(3)); })}; invoke(t182907, NM(225), SITE(119658), t182908, uint32_t(2)); }); });
}
}
Value b_80216 = ({ const Value t182910[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_3412, undefined, t182910, uint32_t(6)); });
(void)({ const Value t182911 = P14_80215; ({ const Value t182912[] = {b_80216, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t182911, NM(166), SITE(119659), t182912, uint32_t(2)); }); });
(void)({ const Value t182913 = P14_80215; ({ const Value t182914[] = {b_80216, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.35), TX(1414), Value(0.0)}), listed({Value(0.6), TX(1557), Value(0.22)}), listed({Value(0.8), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t182913, NM(201), SITE(119660), t182914, uint32_t(4)); }); });
(void)({ const Value t182915 = P14_80215; ({ const Value t182916[] = {b_80216, Value(0.9), TX(1414), Value(0.6)}; invoke(t182915, NM(168), SITE(119661), t182916, uint32_t(4)); }); });
(void)({ const Value t182917 = P14_80215; ({ const Value t182918[] = {({ const Value t182919[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx_3413, undefined, t182919, uint32_t(5)); }), TX(2447)}; invoke(t182917, NM(166), SITE(119662), t182918, uint32_t(2)); }); });
{ double x_80218 = (-120.0);
for (; (x_80218 < 140.0); (void)(x_80218 = (x_80218 + 44.0))) {
(void)({ const Value t182921 = P14_80215; ({ const Value t182922[] = {glue({TX(1625), Value(x_80218), TX(8479), Value((x_80218 - 2.0)), TX(25), ({ const Value t182923[] = {Value((100.0 + (x_80218 * 0.05)))}; call(G.N4_3410, undefined, t182923, uint32_t(1)); })}), Value(1.0), TX(1414), Value(0.3)}; invoke(t182921, NM(168), SITE(119663), t182922, uint32_t(4)); }); });
} }
for (Walk t182924(listed({Value((-144.0)), Value(144.0)})); t182924.next();) { Value x_80219 = t182924.now();
{
(void)({ const Value t182925 = P14_80215; ({ const Value t182926[] = {({ const Value t182927[] = {Value((num(x_80219) - 3.0)), Value(92.0), add(x_80219, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx_3413, undefined, t182927, uint32_t(5)); }), TX(1557)}; invoke(t182925, NM(166), SITE(119664), t182926, uint32_t(2)); }); });
{ double y_80220 = 96.0;
for (; (y_80220 < 150.0); (void)(y_80220 = (y_80220 + 18.0))) {
(void)({ const Value t182929 = P14_80215; ({ const Value t182930[] = {({ const Value t182931[] = {Value((num(x_80219) - 3.0)), Value(y_80220), add(x_80219, Value(3.0)), Value((y_80220 + 9.0))}; call(G.bx_3413, undefined, t182931, uint32_t(4)); }), TX(22)}; invoke(t182929, NM(166), SITE(119665), t182930, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// L2 110635
Value w13654(const Call& c) { (void)c;   const Value P14_80339 = c.fn->held_()[0]; const Value dx_80342 = c.fn->held_()[1]; const Value y_80343 = c.fn->held_()[2]; const Value c2_80344 = c.fn->held_()[3];  Value q2_80348 = restArgs(c, 0); 
return ({ const Value t183508 = P14_80339; ({ const Value t183509[] = {add(TX(1625), ({ const Value t183512 = ({ const Value t183510 = q2_80348; ({ const Value t183511[] = {Value(function(w13655, "", 1, {dx_80342, y_80343}, 2))}; invoke(t183510, NM(41), SITE(119846), t183511, uint32_t(1)); }); }); ({ const Value t183513[] = {TX(2426)}; invoke(t183512, NM(42), SITE(119847), t183513, uint32_t(1)); }); })), Value(3.0), c2_80344, Value(1.0)}; invoke(t183508, NM(168), SITE(119848), t183509, uint32_t(4)); }); });
}
// function 114598
Value w13883(const Call& c) { (void)c;   const Value b_81317 = c.fn->held_()[0]; const double t_81318 = num(c.fn->held_()[1]);  Value q2_81319 = c[0]; Value i_81320 = c[1]; 
return add(q2_81319, Value(((num(element(b_81317, i_81320)) - num(q2_81319)) * t_81318)));
}
// LIT4 114626
Value w13888(const Call& c) { (void)c;     Value P14_81352 = c[0]; 
return Value((equal(get(get(P14_81352, NM(94), SITE(122091)), NM(190), SITE(122092)), TX(8302)) || less(({ Value t190175; t190175 = ({ const Value t190176 = get(get(P14_81352, NM(94), SITE(122093)), NM(190), SITE(122094)); if (t190176.none()) goto L190174; get(t190176, NM(429), SITE(122095)); }); L190174: t190175; }), Value(0.25), 1)));
}
// dash 114885
Value w13904(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81438 = c[0]; 
(void)({ const Value t190655 = P14_81438; ({ const Value t190656[] = {({ const Value t190657[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box6_3572, undefined, t190657, uint32_t(5)); }), TX(1414)}; invoke(t190655, NM(166), SITE(122272), t190656, uint32_t(2)); }); });
(void)({ const Value t190658 = P14_81438; ({ const Value t190659[] = {({ const Value t190660[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box6_3572, undefined, t190660, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t190658, NM(201), SITE(122273), t190659, uint32_t(4)); }); });
(void)({ const Value t190661 = P14_81438; ({ const Value t190662[] = {({ const Value t190663[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box6_3572, undefined, t190663, uint32_t(4)); }), TX(1414)}; invoke(t190661, NM(166), SITE(122274), t190662, uint32_t(2)); }); });
Value C4_81439 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K_81440 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_81441 = ({ const Value t190664[] = {TX(9641)}; call(G.shut_3569, undefined, t190664, uint32_t(1)); });
(void)({ const Value t190665 = P14_81438; ({ const Value t190666[] = {d_81441, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t190665, NM(166), SITE(122275), t190666, uint32_t(2)); }); });
(void)({ const Value t190667 = P14_81438; ({ const Value t190668[] = {d_81441, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t190667, NM(201), SITE(122276), t190668, uint32_t(4)); }); });
for (Walk t190669(listed({Value(18.0), Value(48.0)})); t190669.next();) { Value x_81447 = t190669.now();
{
(void)({ const Value t190670 = P14_81438; ({ const Value t190671[] = {({ const Value t190672[] = {x_81447, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box6_3572, undefined, t190672, uint32_t(5)); }), TX(1414)}; invoke(t190670, NM(166), SITE(122277), t190671, uint32_t(2)); }); });
(void)({ const Value t190673 = P14_81438; ({ const Value t190674[] = {glue({TX(1625), add(x_81447, Value(1.0)), TX(9642)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t190673, NM(168), SITE(122278), t190674, uint32_t(4)); }); });
}
}
Value F6_81442 = ({ const Value t190675[] = {TX(9643)}; call(G.shut_3569, undefined, t190675, uint32_t(1)); });
(void)({ const Value t190676 = P14_81438; ({ const Value t190677[] = {F6_81442, C4_81439}; invoke(t190676, NM(166), SITE(122279), t190677, uint32_t(2)); }); });
(void)({ const Value t190678 = P14_81438; ({ const Value t190679[] = {F6_81442, Value((-46.0)), Value((-28.0)), K_81440}; invoke(t190678, NM(201), SITE(122280), t190679, uint32_t(4)); }); });
Value G15_81443 = ({ const Value t190680[] = {TX(9644)}; call(G.shut_3569, undefined, t190680, uint32_t(1)); });
(void)({ const Value t190681 = P14_81438; ({ const Value t190682[] = {G15_81443, C4_81439}; invoke(t190681, NM(166), SITE(122281), t190682, uint32_t(2)); }); });
(void)({ const Value t190683 = P14_81438; ({ const Value t190684[] = {G15_81443, Value((-46.0)), Value((-27.0)), K_81440}; invoke(t190683, NM(201), SITE(122282), t190684, uint32_t(4)); }); });
(void)({ const Value t190685 = P14_81438; ({ const Value t190686[] = {({ const Value t190687[] = {TX(9645)}; call(G.run4_3570, undefined, t190687, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t190685, NM(168), SITE(122283), t190686, uint32_t(4)); }); });
(void)({ const Value t190688 = P14_81438; ({ const Value t190689[] = {({ const Value t190690[] = {TX(9646)}; call(G.run4_3570, undefined, t190690, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t190688, NM(168), SITE(122284), t190689, uint32_t(4)); }); });
{ double x_81448 = 66.0;
for (; (x_81448 < 150.0); (void)(x_81448 = (x_81448 + 3.2))) {
(void)({ const Value t190692 = P14_81438; ({ const Value t190693[] = {glue({TX(1625), Value(x_81448), TX(9647)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t190692, NM(168), SITE(122285), t190693, uint32_t(4)); }); });
} }
(void)({ const Value t190694 = P14_81438; ({ const Value t190695[] = {({ const Value t190696[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov2_3571, undefined, t190696, uint32_t(3)); }), TX(1414)}; invoke(t190694, NM(166), SITE(122286), t190695, uint32_t(2)); }); });
(void)({ const Value t190697 = P14_81438; ({ const Value t190698[] = {({ const Value t190699[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov2_3571, undefined, t190699, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t190697, NM(168), SITE(122287), t190698, uint32_t(4)); }); });
for (Walk t190700(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t190700.next();) { Value y_81449 = t190700.now();
(void)({ const Value t190701 = P14_81438; ({ const Value t190702[] = {glue({TX(8815), y_81449, TX(9648)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t190701, NM(168), SITE(122288), t190702, uint32_t(4)); }); });
}
(void)({ const Value t190703 = P14_81438; ({ const Value t190704[] = {({ const Value t190705[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_3571, undefined, t190705, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t190703, NM(201), SITE(122289), t190704, uint32_t(4)); }); });
(void)({ const Value t190706 = P14_81438; ({ const Value t190707[] = {({ const Value t190708[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_3571, undefined, t190708, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t190706, NM(168), SITE(122290), t190707, uint32_t(4)); }); });
(void)({ const Value t190709 = P14_81438; ({ const Value t190710[] = {({ const Value t190711[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box6_3572, undefined, t190711, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t190709, NM(166), SITE(122291), t190710, uint32_t(2)); }); });
(void)({ const Value t190712 = P14_81438; ({ const Value t190713[] = {({ const Value t190714[] = {TX(9649)}; call(G.shut_3569, undefined, t190714, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t190712, NM(201), SITE(122292), t190713, uint32_t(4)); }); });
(void)({ const Value t190715 = P14_81438; ({ const Value t190716[] = {({ const Value t190717[] = {TX(9650)}; call(G.run4_3570, undefined, t190717, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t190715, NM(168), SITE(122293), t190716, uint32_t(4)); }); });
(void)({ const Value t190718 = P14_81438; ({ const Value t190719[] = {({ const Value t190720[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov2_3571, undefined, t190720, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t190718, NM(166), SITE(122294), t190719, uint32_t(2)); }); });
(void)({ const Value t190721 = P14_81438; ({ const Value t190722[] = {({ const Value t190723[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov2_3571, undefined, t190723, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t190721, NM(168), SITE(122295), t190722, uint32_t(4)); }); });
Value N8_81444 = ({ const Value t190724[] = {TX(9651)}; call(G.shut_3569, undefined, t190724, uint32_t(1)); });
(void)({ const Value t190725 = P14_81438; ({ const Value t190726[] = {N8_81444, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t190725, NM(166), SITE(122296), t190726, uint32_t(2)); }); });
(void)({ const Value t190727 = P14_81438; ({ const Value t190728[] = {N8_81444, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t190727, NM(168), SITE(122297), t190728, uint32_t(4)); }); });
(void)({ const Value t190729 = P14_81438; ({ const Value t190730[] = {({ const Value t190731[] = {TX(9652)}; call(G.shut_3569, undefined, t190731, uint32_t(1)); }), TX(1414)}; invoke(t190729, NM(166), SITE(122298), t190730, uint32_t(2)); }); });
for (Walk t190732(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t190732.next();) { const Value t190733 = listOf(t190732.now()); Value a2_81450 = element(t190733, 0.0); Value b_81451 = element(t190733, 1.0);
{ double y_81452 = (-26.9);
for (; (y_81452 > (-30.4)); (void)(y_81452 = (y_81452 - 1.1))) {
{ Value x_81453 = a2_81450;
for (; less(x_81453, b_81451, 0); (void)(x_81453 = add(x_81453, Value(1.3)))) {
(void)({ const Value t190736 = P14_81438; ({ const Value t190737[] = {({ const Value t190738[] = {({ Value t190739 = x_81453; add(t190739, Value((truthy(Jmod(Jround((y_81452 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_81452), Value(0.5)}; call(G.ov2_3571, undefined, t190738, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t190736, NM(168), SITE(122299), t190737, uint32_t(4)); }); });
} }
} }
}
Value L2_81445 = ({ const Value t190740[] = {TX(9653)}; call(G.shut_3569, undefined, t190740, uint32_t(1)); });
(void)({ const Value t190741 = P14_81438; ({ const Value t190742[] = {L2_81445, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t190741, NM(166), SITE(122300), t190742, uint32_t(2)); }); });
(void)({ const Value t190743 = P14_81438; ({ const Value t190744[] = {L2_81445, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t190743, NM(168), SITE(122301), t190744, uint32_t(4)); }); });
{ double i_81454 = 0.0;
for (; (i_81454 < 9.0); (i_81454 = (i_81454 + 1.0))) {
{
double a2_81455 = (M_PI * (0.12 + (0.095 * i_81454)));
(void)({ const Value t190746 = P14_81438; ({ const Value t190747[] = {({ const Value t190748[] = {({ const Value t190749[] = {Value((37.7 - (std::cos(a2_81455) * 9.0)))}; call(G.R_3563, undefined, t190749, uint32_t(1)); }), ({ const Value t190750[] = {Value(((-33.0) + (std::sin(a2_81455) * 7.6)))}; call(G.R_3563, undefined, t190750, uint32_t(1)); }), Value(0.42)}; call(G.ov2_3571, undefined, t190748, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t190746, NM(166), SITE(122302), t190747, uint32_t(2)); }); });
}
} }
(void)({ const Value t190751 = P14_81438; ({ const Value t190752[] = {({ const Value t190753[] = {TX(9654)}; call(G.shut_3569, undefined, t190753, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t190751, NM(166), SITE(122303), t190752, uint32_t(2)); }); });
(void)({ const Value t190754 = P14_81438; ({ const Value t190755[] = {({ const Value t190756[] = {TX(9654)}; call(G.shut_3569, undefined, t190756, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.12)})})}; invoke(t190754, NM(201), SITE(122304), t190755, uint32_t(4)); }); });
for (Walk t190757(({ const Value t190759 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t190759, NM(3), SITE(122305), nullptr, uint32_t(0)); })); t190757.next();) { const Value t190758 = listOf(t190757.now()); Value i_81456 = element(t190758, 0.0); Value x_81457 = element(t190758, 1.0);
{
(void)({ const Value t190760 = P14_81438; ({ const Value t190761[] = {({ const Value t190762[] = {x_81457, Value((-41.0)), Value(2.1)}; call(G.ov2_3571, undefined, t190762, uint32_t(3)); }), TX(1414)}; invoke(t190760, NM(166), SITE(122306), t190761, uint32_t(2)); }); });
(void)({ const Value t190763 = P14_81438; ({ const Value t190764[] = {({ const Value t190765[] = {x_81457, Value((-41.0)), Value(1.9)}; call(G.ov2_3571, undefined, t190765, uint32_t(3)); }), Value(0.7), TX(2466), Value(0.95)}; invoke(t190763, NM(168), SITE(122307), t190764, uint32_t(4)); }); });
if (equal(i_81456, Value(1.0))) {
(void)({ const Value t190766 = P14_81438; ({ const Value t190767[] = {({ const Value t190768[] = {x_81457, Value((-41.0)), Value(1.1)}; call(G.ov2_3571, undefined, t190768, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t190766, NM(166), SITE(122308), t190767, uint32_t(2)); }); });
} else {
(void)({ const Value t190769 = P14_81438; ({ const Value t190770[] = {glue({TX(1625), Value((num(x_81457) - 0.9)), TX(9655)}), Value(0.4), TX(2466), Value(0.8)}; invoke(t190769, NM(168), SITE(122309), t190770, uint32_t(4)); }); });
}
}
}
Value B12_81446 = ({ const Value t190771[] = {TX(9656)}; call(G.shut_3569, undefined, t190771, uint32_t(1)); });
(void)({ const Value t190772 = P14_81438; ({ const Value t190773[] = {B12_81446, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t190772, NM(166), SITE(122310), t190773, uint32_t(2)); }); });
(void)({ const Value t190774 = P14_81438; ({ const Value t190775[] = {B12_81446, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t190774, NM(168), SITE(122311), t190775, uint32_t(4)); }); });
for (Walk t190776(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t190776.next();) { const Value t190777 = listOf(t190776.now()); Value x_81458 = element(t190777, 0.0); Value y_81459 = element(t190777, 1.0); Value r_81460 = element(t190777, 2.0);
{
(void)({ const Value t190778 = P14_81438; ({ const Value t190779[] = {({ const Value t190780[] = {x_81458, y_81459, r_81460}; call(G.ov2_3571, undefined, t190780, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t190778, NM(166), SITE(122312), t190779, uint32_t(2)); }); });
(void)({ const Value t190781 = P14_81438; ({ const Value t190782[] = {({ const Value t190783[] = {x_81458, y_81459, r_81460}; call(G.ov2_3571, undefined, t190783, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t190781, NM(168), SITE(122313), t190782, uint32_t(4)); }); });
(void)({ const Value t190784 = P14_81438; ({ const Value t190785[] = {glue({TX(1625), x_81458, TX(25), Value((num(y_81459) - (num(r_81460) * 0.7))), TX(2431), Value((num(r_81460) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t190784, NM(168), SITE(122314), t190785, uint32_t(4)); }); });
}
}
(void)({ const Value t190786 = P14_81438; ({ const Value t190787[] = {({ const Value t190788[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box6_3572, undefined, t190788, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t190786, NM(166), SITE(122315), t190787, uint32_t(2)); }); });
(void)({ const Value t190789 = P14_81438; ({ const Value t190790[] = {({ const Value t190791[] = {TX(9657)}; call(G.shut_3569, undefined, t190791, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t190789, NM(201), SITE(122316), t190790, uint32_t(4)); }); });
(void)({ const Value t190792 = P14_81438; ({ const Value t190793[] = {({ const Value t190794[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box6_3572, undefined, t190794, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t190792, NM(166), SITE(122317), t190793, uint32_t(2)); }); });
(void)({ const Value t190795 = P14_81438; ({ const Value t190796[] = {({ const Value t190797[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box6_3572, undefined, t190797, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t190795, NM(166), SITE(122318), t190796, uint32_t(2)); }); });
(void)({ const Value t190798 = P14_81438; ({ const Value t190799[] = {({ const Value t190800[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box6_3572, undefined, t190800, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_3590}; invoke(t190798, NM(1752), SITE(122319), t190799, uint32_t(4)); }); });
(void)({ const Value t190801 = P14_81438; ({ const Value t190802[] = {({ const Value t190803[] = {TX(9658)}; call(G.shut_3569, undefined, t190803, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_3590}; invoke(t190801, NM(1752), SITE(122320), t190802, uint32_t(4)); }); });
return undefined;
}
// bonnet 118241
Value w14029(const Call& c) { (void)c;     Value P14_82101 = c[0]; 
Value N8_82102 = TX(10918);
(void)({ const Value t197019 = P14_82101; ({ const Value t197020[] = {N8_82102, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t197019, NM(201), SITE(124530), t197020, uint32_t(4)); }); });
(void)({ const Value t197021 = P14_82101; ({ const Value t197022[] = {TX(10919), Value(0.4), TX(2429), Value(0.6)}; invoke(t197021, NM(168), SITE(124531), t197022, uint32_t(4)); }); });
(void)({ const Value t197023 = P14_82101; ({ const Value t197024[] = {TX(10920)}; invoke(t197023, NM(166), SITE(124532), t197024, uint32_t(1)); }); });
(void)({ const Value t197025 = P14_82101; ({ const Value t197026[] = {TX(10920), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t197025, NM(201), SITE(124533), t197026, uint32_t(4)); }); });
(void)({ const Value t197027 = P14_82101; ({ const Value t197028[] = {TX(10921), Value(0.9), TX(1414), Value(1.0)}; invoke(t197027, NM(168), SITE(124534), t197028, uint32_t(4)); }); });
(void)({ const Value t197029 = P14_82101; ({ const Value t197030[] = {TX(10922), Value(0.9), TX(1414), Value(1.0)}; invoke(t197029, NM(168), SITE(124535), t197030, uint32_t(4)); }); });
return undefined;
}
// c2 120288
Value f14125(Value u_82668, Value v_82669, Value x02_82659, Box* x_82666, Value y12_82662, Value y02_82661, Value x12_82660, Value P14_82658, Value col_82664, Value a2_82665) { 
double k0_82670 = Jmax(0.0, ({ double t200579 = (num(x02_82659) - num(x_82666->v)); (t200579 / (num(y12_82662) - num(y02_82661))); })); double k1_82671 = Jmin(1.0, ({ double t200580 = (num(x12_82660) - num(x_82666->v)); (t200580 / (num(y12_82662) - num(y02_82661))); }));
if ((k1_82671 > k0_82670)) {
(void)({ const Value t200581 = P14_82658; ({ const Value t200582[] = {glue({TX(1625), ({ Value t200583 = x_82666->v; add(t200583, Value(((num(y12_82662) - num(y02_82661)) * k0_82670))); }), TX(25), add(u_82668, Value(((num(v_82669) - num(u_82668)) * k0_82670))), TX(2426), ({ Value t200584 = x_82666->v; add(t200584, Value(((num(y12_82662) - num(y02_82661)) * k1_82671))); }), TX(25), add(u_82668, Value(((num(v_82669) - num(u_82668)) * k1_82671)))}), Value(0.4), col_82664, a2_82665}; invoke(t200581, NM(1753), SITE(125914), t200582, uint32_t(4)); }); });
}
return undefined;
}
// draw 121838
Value w14175(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83108 = c[0]; 
for (Walk t203303(listed({Value((-1.0)), Value(1.0)})); t203303.next();) { Value s2_83111 = t203303.now();
{
Value d_83112 = glue({TX(1625), Value((num(s2_83111) * 9.6)), TX(12149), Value((num(s2_83111) * 13.4)), TX(12150), Value((num(s2_83111) * 14.4)), TX(12151), Value((num(s2_83111) * 11.6)), TX(12152)});
(void)({ const Value t203304 = P14_83108; ({ const Value t203305[] = {d_83112, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t203304, NM(166), SITE(126984), t203305, uint32_t(2)); }); });
(void)({ const Value t203306 = P14_83108; ({ const Value t203307[] = {d_83112, Value(0.3), TX(2429), Value(0.8)}; invoke(t203306, NM(168), SITE(126985), t203307, uint32_t(4)); }); });
}
}
Value R3_83109 = TX(12153);
(void)({ const Value t203308 = P14_83108; ({ const Value t203309[] = {R3_83109, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t203308, NM(168), SITE(126986), t203309, uint32_t(4)); }); });
{
Value c2_83113 = get(P14_83108, NM(110), SITE(126987));
(void)({ const Value t203310 = c2_83113; invoke(t203310, NM(54), SITE(126988), nullptr, uint32_t(0)); });
(void)({ Value t203312; t203312 = ({ const Value t203313 = c2_83113; const Value t203314 = get(t203313, NM(1105), SITE(126989)); if (t203314.none()) goto L203311; ({ const Value t203315[] = {listed({Value(0.55), Value(0.55)})}; call(t203314, t203313, t203315, uint32_t(1)); }); }); L203311: t203312; });
(void)({ const Value t203316 = P14_83108; ({ const Value t203317[] = {R3_83109, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t203316, NM(168), SITE(126990), t203317, uint32_t(4)); }); });
(void)({ const Value t203318 = c2_83113; invoke(t203318, NM(61), SITE(126991), nullptr, uint32_t(0)); });
}
(void)({ const Value t203319 = P14_83108; ({ const Value t203320[] = {TX(12154), Value(0.5), TX(1557), Value(0.5)}; invoke(t203319, NM(168), SITE(126992), t203320, uint32_t(4)); }); });
for (Walk t203321(listed({Value((-1.0)), Value(1.0)})); t203321.next();) { Value s2_83114 = t203321.now();
{
Value G15_83116 = glue({TX(1625), f14176(listed({listed({Value(11.0), Value(11.0)})}), s2_83114), TX(2442), f14176(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_83114), TX(2442), f14176(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_83114), TX(2426), f14176(listed({listed({Value(12.6), Value((-7.4))})}), s2_83114), TX(2442), f14176(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_83114), TX(2442), f14176(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_83114), TX(2442), f14176(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_83114), TX(2427)});
(void)({ const Value t203322 = P14_83108; ({ const Value t203323[] = {G15_83116, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t203322, NM(166), SITE(126993), t203323, uint32_t(2)); }); });
(void)({ const Value t203324 = P14_83108; ({ const Value t203325[] = {G15_83116, Value(({ double t203326 = (num(s2_83114) * 8.0); Jmin(t203326, (num(s2_83114) * 18.5)); })), Value(({ double t203327 = (num(s2_83114) * 8.0); Jmax(t203327, (num(s2_83114) * 18.5)); })), (less(s2_83114, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1557), Value(0.08)}), listed({Value(1.0), TX(1414), Value(0.4)})}) : listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.4), TX(1557), Value(0.08)}), listed({Value(1.0), TX(1414), Value(0.3)})}))}; invoke(t203324, NM(1752), SITE(126994), t203325, uint32_t(4)); }); });
(void)({ const Value t203328 = P14_83108; ({ const Value t203329[] = {G15_83116, Value(0.3), TX(1414), Value(0.7)}; invoke(t203328, NM(168), SITE(126995), t203329, uint32_t(4)); }); });
}
}
Value F6_83110 = TX(12155);
(void)({ const Value t203330 = P14_83108; ({ const Value t203331[] = {F6_83110, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t203330, NM(201), SITE(126996), t203331, uint32_t(4)); }); });
(void)({ const Value t203332 = P14_83108; ({ const Value t203333[] = {F6_83110, Value(0.3), TX(2429), Value(0.7)}; invoke(t203332, NM(168), SITE(126997), t203333, uint32_t(4)); }); });
(void)({ const Value t203334 = P14_83108; ({ const Value t203335[] = {({ const Value t203336[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box7_3621, undefined, t203336, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t203334, NM(166), SITE(126998), t203335, uint32_t(2)); }); });
(void)({ const Value t203337 = P14_83108; ({ const Value t203338[] = {({ const Value t203339[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_3620, undefined, t203339, uint32_t(3)); }), TX(1414)}; invoke(t203337, NM(166), SITE(126999), t203338, uint32_t(2)); }); });
(void)({ const Value t203340 = P14_83108; ({ const Value t203341[] = {({ const Value t203342[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3620, undefined, t203342, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t203340, NM(166), SITE(127000), t203341, uint32_t(2)); }); });
(void)({ const Value t203343 = P14_83108; ({ const Value t203344[] = {({ const Value t203345[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3620, undefined, t203345, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t203343, NM(201), SITE(127001), t203344, uint32_t(4)); }); });
(void)({ const Value t203346 = P14_83108; ({ const Value t203347[] = {({ const Value t203348[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_3620, undefined, t203348, uint32_t(4)); }), TX(1413)}; invoke(t203346, NM(166), SITE(127002), t203347, uint32_t(2)); }); });
(void)({ const Value t203349 = P14_83108; ({ const Value t203350[] = {({ const Value t203351[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_3620, undefined, t203351, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t203349, NM(166), SITE(127003), t203350, uint32_t(2)); }); });
for (Walk t203352(listed({Value((-8.9)), Value(8.9)})); t203352.next();) { Value x_83120 = t203352.now();
{
(void)({ const Value t203353 = P14_83108; ({ const Value t203354[] = {({ const Value t203355[] = {x_83120, Value(0.9), Value(1.45)}; call(G.ell_3620, undefined, t203355, uint32_t(3)); }), TX(1414)}; invoke(t203353, NM(166), SITE(127004), t203354, uint32_t(2)); }); });
(void)({ const Value t203356 = P14_83108; ({ const Value t203357[] = {({ const Value t203358[] = {x_83120, Value(0.9), Value(1.45)}; call(G.ell_3620, undefined, t203358, uint32_t(3)); }), Value(0.25), TX(2466), Value(0.7)}; invoke(t203356, NM(168), SITE(127005), t203357, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 122189
Value w14186(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83175 = c[0]; 
Value d_83176 = ({ const Value t203961[] = {TX(12276)}; call(G.shut_3569, undefined, t203961, uint32_t(1)); });
(void)({ const Value t203962 = P14_83175; ({ const Value t203963[] = {d_83176}; invoke(t203962, NM(166), SITE(127207), t203963, uint32_t(1)); }); });
(void)({ const Value t203964 = P14_83175; ({ const Value t203965[] = {d_83176, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t203964, NM(201), SITE(127208), t203965, uint32_t(4)); }); });
(void)({ const Value t203966 = P14_83175; ({ const Value t203967[] = {({ const Value t203968[] = {TX(12277)}; call(G.run4_3570, undefined, t203968, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.55)}; invoke(t203966, NM(168), SITE(127209), t203967, uint32_t(4)); }); });
(void)({ const Value t203969 = P14_83175; ({ const Value t203970[] = {({ const Value t203971[] = {TX(12278)}; call(G.run4_3570, undefined, t203971, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.55)}; invoke(t203969, NM(168), SITE(127210), t203970, uint32_t(4)); }); });
(void)({ const Value t203972 = P14_83175; ({ const Value t203973[] = {({ const Value t203974[] = {TX(12279)}; call(G.run4_3570, undefined, t203974, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t203972, NM(168), SITE(127211), t203973, uint32_t(4)); }); });
return undefined;
}
// front 123255
Value w14230(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83410 = c[0]; 
Value T4_83411 = ({ const Value t206102[] = {P14_83410}; call(G.top_3718, undefined, t206102, uint32_t(1)); }); Value S37_83412 = get(get(P14_83410, NM(94), SITE(127940)), NM(1037), SITE(127941));
(void)({ const Value t206103 = P14_83410; ({ const Value t206104[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t206103, NM(518), SITE(127942), t206104, uint32_t(3)); }); });
if (!truthy(get(get(P14_83410, NM(94), SITE(127943)), NM(958), SITE(127944)))) {
{
(void)({ const Value t206105 = P14_83410; ({ const Value t206106[] = {TX(12666), T4_83411}; invoke(t206105, NM(76), SITE(127945), t206106, uint32_t(2)); }); });
Value W8_83420 = TX(12667);
(void)({ const Value t206107 = P14_83410; ({ const Value t206108[] = {W8_83420, TX(1436)}; invoke(t206107, NM(166), SITE(127946), t206108, uint32_t(2)); }); });
(void)({ const Value t206109 = P14_83410; ({ const Value t206110[] = {W8_83420, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t206109, NM(201), SITE(127947), t206110, uint32_t(4)); }); });
}
}
Value H6_83413 = ({ const Value t206111[] = {TX(12668)}; call(G.half2_3567, undefined, t206111, uint32_t(1)); });
(void)({ const Value t206112 = P14_83410; ({ const Value t206113[] = {H6_83413, T4_83411}; invoke(t206112, NM(166), SITE(127948), t206113, uint32_t(2)); }); });
(void)({ const Value t206114 = P14_83410; ({ const Value t206115[] = {H6_83413, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1414), Value(0.16)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t206114, NM(201), SITE(127949), t206115, uint32_t(4)); }); });
(void)({ const Value t206116 = P14_83410; ({ const Value t206117[] = {({ const Value t206118[] = {TX(12669)}; call(G.shut_3569, undefined, t206118, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t206116, NM(76), SITE(127950), t206117, uint32_t(2)); }); });
for (Walk t206119(listed({Value(66.0), Value(72.0), Value(78.0)})); t206119.next();) { Value x_83421 = t206119.now();
(void)({ const Value t206120 = P14_83410; ({ const Value t206121[] = {glue({TX(1625), x_83421, TX(12670)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t206120, NM(1753), SITE(127951), t206121, uint32_t(4)); }); });
}
Value B12_83414 = ({ const Value t206122[] = {TX(12671)}; call(G.half2_3567, undefined, t206122, uint32_t(1)); });
(void)({ const Value t206123 = P14_83410; ({ const Value t206124[] = {B12_83414, T4_83411}; invoke(t206123, NM(166), SITE(127952), t206124, uint32_t(2)); }); });
(void)({ const Value t206125 = P14_83410; ({ const Value t206126[] = {B12_83414, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(1414), Value(0.34)}), listed({Value(0.16), TX(1414), Value(0.1)}), listed({Value(0.4), TX(1414), Value(0.02)}), listed({Value(0.62), TX(1557), Value(0.12)}), listed({Value(0.66), TX(1414), Value(0.12)}), listed({Value(0.8), TX(1414), Value(0.03)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t206125, NM(201), SITE(127953), t206126, uint32_t(4)); }); });
(void)({ const Value t206127 = P14_83410; ({ const Value t206128[] = {B12_83414, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.07), TX(1414), Value(0.05)}), listed({Value(0.2), TX(1557), Value(0.05)}), listed({Value(0.36), TX(1414), Value(0.07)}), listed({Value(0.5), TX(1557), Value(0.05)}), listed({Value(0.64), TX(1414), Value(0.07)}), listed({Value(0.8), TX(1557), Value(0.05)}), listed({Value(0.93), TX(1414), Value(0.05)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t206127, NM(1752), SITE(127954), t206128, uint32_t(4)); }); });
Value F6_83415 = ({ const Value t206129[] = {TX(12672)}; call(G.half2_3567, undefined, t206129, uint32_t(1)); }); Value g_83416 = ({ const Value t206130[] = {TX(12673)}; call(G.half2_3567, undefined, t206130, uint32_t(1)); });
(void)({ const Value t206131[] = {P14_83410, F6_83415, g_83416, Value(64.0), Value(94.0)}; call(G.pane5_3576, undefined, t206131, uint32_t(5)); });
(void)({ const Value t206132 = P14_83410; ({ const Value t206133[] = {({ const Value t206134[] = {TX(12674)}; call(G.shut_3569, undefined, t206134, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(1557), Value(0.03)}), listed({Value(1.0), TX(1557), Value(0.13)})})}; invoke(t206132, NM(201), SITE(127955), t206133, uint32_t(4)); }); });
(void)({ const Value t206135 = P14_83410; ({ const Value t206136[] = {({ const Value t206137[] = {TX(12675)}; call(G.run4_3570, undefined, t206137, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.95)}; invoke(t206135, NM(168), SITE(127956), t206136, uint32_t(4)); }); });
(void)({ const Value t206138 = P14_83410; ({ const Value t206139[] = {({ const Value t206140[] = {TX(12676)}; call(G.run4_3570, undefined, t206140, uint32_t(1)); }), Value(0.3), TX(2448), Value(0.5)}; invoke(t206138, NM(168), SITE(127957), t206139, uint32_t(4)); }); });
(void)({ const Value t206141 = P14_83410; ({ const Value t206142[] = {({ const Value t206143[] = {TX(12677)}; call(G.half2_3567, undefined, t206143, uint32_t(1)); }), T4_83411}; invoke(t206141, NM(166), SITE(127958), t206142, uint32_t(2)); }); });
(void)({ const Value t206144 = P14_83410; ({ const Value t206145[] = {({ const Value t206146[] = {TX(12677)}; call(G.half2_3567, undefined, t206146, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206144, NM(201), SITE(127959), t206145, uint32_t(4)); }); });
(void)({ const Value t206147 = P14_83410; ({ const Value t206148[] = {({ const Value t206149[] = {TX(12678)}; call(G.shut_3569, undefined, t206149, uint32_t(1)); }), TX(1414), Value(0.82)}; invoke(t206147, NM(76), SITE(127960), t206148, uint32_t(3)); }); });
for (Walk t206150(listed({Value(1.0), Value((-1.0))})); t206150.next();) { Value s2_83422 = t206150.now();
{
(void)({ const Value t206151 = P14_83410; ({ const Value t206152[] = {({ const Value t206153[] = {glue({Value((num(s2_83422) * 58.0)), TX(12679), Value((num(s2_83422) * 66.0)), TX(12680), Value((num(s2_83422) * 60.0)), TX(12681), Value((num(s2_83422) * 58.0)), TX(12682), Value((num(s2_83422) * 50.0)), TX(12682), Value((num(s2_83422) * 50.0)), TX(12683)})}; call(G.shut_3569, undefined, t206153, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(1414), Value(0.02)}), listed({Value(0.6), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.2)})})}; invoke(t206151, NM(201), SITE(127961), t206152, uint32_t(4)); }); });
}
}
(void)({ const Value t206154 = P14_83410; ({ const Value t206155[] = {({ const Value t206156[] = {TX(12684)}; call(G.run4_3570, undefined, t206156, uint32_t(1)); }), Value(0.45), TX(1414), Value(0.4)}; invoke(t206154, NM(168), SITE(127962), t206155, uint32_t(4)); }); });
Value C4_83417 = ({ const Value t206157[] = {TX(12685)}; call(G.shut_3569, undefined, t206157, uint32_t(1)); });
(void)({ const Value t206158 = P14_83410; ({ const Value t206159[] = {C4_83417, TX(1436)}; invoke(t206158, NM(76), SITE(127963), t206159, uint32_t(2)); }); });
(void)({ const Value t206160 = P14_83410; ({ const Value t206161[] = {C4_83417, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.4), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t206160, NM(1754), SITE(127964), t206161, uint32_t(4)); }); });
if (truthy(S37_83412)) {
{
(void)({ const Value t206162 = P14_83410; ({ const Value t206163[] = {({ const Value t206164[] = {TX(12686)}; call(G.run4_3570, undefined, t206164, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t206162, NM(1753), SITE(127965), t206163, uint32_t(3)); }); });
(void)({ const Value t206165 = P14_83410; ({ const Value t206166[] = {({ const Value t206167[] = {TX(12687)}; call(G.run4_3570, undefined, t206167, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t206165, NM(1753), SITE(127966), t206166, uint32_t(3)); }); });
(void)({ const Value t206168 = P14_83410; ({ const Value t206169[] = {({ const Value t206170[] = {TX(12688)}; call(G.run4_3570, undefined, t206170, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t206168, NM(1753), SITE(127967), t206169, uint32_t(3)); }); });
}
}
Value K_83418 = ({ const Value t206171[] = {TX(12689)}; call(G.shut_3569, undefined, t206171, uint32_t(1)); });
(void)({ const Value t206172 = P14_83410; ({ const Value t206173[] = {K_83418, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t206172, NM(76), SITE(127968), t206173, uint32_t(2)); }); });
(void)({ const Value t206174 = P14_83410; ({ const Value t206175[] = {K_83418, Value(0.5), TX(2429), Value(0.7)}; invoke(t206174, NM(1753), SITE(127969), t206175, uint32_t(4)); }); });
(void)({ const Value t206176 = P14_83410; ({ const Value t206177[] = {K_83418, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(1557), Value(0.12)}), listed({Value(0.5), TX(1557), Value(0.0)})})}; invoke(t206176, NM(1754), SITE(127970), t206177, uint32_t(4)); }); });
Value L2_83419 = ({ const Value t206178[] = {TX(12690)}; call(G.shut_3569, undefined, t206178, uint32_t(1)); });
(void)({ const Value t206179 = P14_83410; ({ const Value t206180[] = {L2_83419, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t206179, NM(76), SITE(127971), t206180, uint32_t(2)); }); });
(void)({ const Value t206181 = P14_83410; ({ const Value t206182[] = {L2_83419, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.6), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t206181, NM(1754), SITE(127972), t206182, uint32_t(4)); }); });
for (Walk t206183(listed({Value(71.8), Value(87.0)})); t206183.next();) { Value x_83423 = t206183.now();
{
(void)({ const Value t206184 = P14_83410; ({ const Value t206185[] = {({ const Value t206186[] = {x_83423, Value(39.0), Value(7.0)}; call(G.ov2_3571, undefined, t206186, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t206184, NM(76), SITE(127973), t206185, uint32_t(2)); }); });
(void)({ const Value t206187 = P14_83410; ({ const Value t206188[] = {({ const Value t206189[] = {x_83423, Value(39.0), Value(6.4)}; call(G.ov2_3571, undefined, t206189, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t206187, NM(76), SITE(127974), t206188, uint32_t(2)); }); });
(void)({ const Value t206190 = P14_83410; ({ const Value t206191[] = {TX(173), ({ const Value t206192[] = {x_83423, Value(39.0), Value(5.9)}; call(G.ov2_3571, undefined, t206192, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t206190, NM(225), SITE(127975), t206191, uint32_t(3)); }); });
(void)({ const Value t206193 = P14_83410; ({ const Value t206194[] = {({ const Value t206195[] = {x_83423, Value(39.0), Value(5.9)}; call(G.ov2_3571, undefined, t206195, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206193, NM(1754), SITE(127976), t206194, uint32_t(4)); }); });
(void)({ const Value t206196 = P14_83410; ({ const Value t206197[] = {glue({TX(1625), Value((num(x_83423) - 3.0)), TX(12691), x_83423, TX(12692), add(x_83423, Value(3.0)), TX(12693)}), Value(0.25), TX(2448), Value(0.5)}; invoke(t206196, NM(1753), SITE(127977), t206197, uint32_t(4)); }); });
}
}
(void)({ const Value t206198 = P14_83410; ({ const Value t206199[] = {TX(1838), ({ const Value t206200[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box6_3572, undefined, t206200, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t206198, NM(225), SITE(127978), t206199, uint32_t(3)); }); });
(void)({ const Value t206201 = P14_83410; ({ const Value t206202[] = {({ const Value t206203[] = {TX(12694)}; call(G.shut_3569, undefined, t206203, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t206201, NM(1754), SITE(127979), t206202, uint32_t(4)); }); });
(void)({ const Value t206204 = P14_83410; ({ const Value t206205[] = {L2_83419, Value(0.5), TX(1414), Value(0.85)}; invoke(t206204, NM(1753), SITE(127980), t206205, uint32_t(4)); }); });
(void)({ const Value t206206 = P14_83410; ({ const Value t206207[] = {({ const Value t206208[] = {TX(12695)}; call(G.half2_3567, undefined, t206208, uint32_t(1)); }), T4_83411}; invoke(t206206, NM(166), SITE(127981), t206207, uint32_t(2)); }); });
(void)({ const Value t206209 = P14_83410; ({ const Value t206210[] = {({ const Value t206211[] = {TX(12696)}; call(G.half2_3567, undefined, t206211, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t206209, NM(201), SITE(127982), t206210, uint32_t(4)); }); });
(void)({ const Value t206212 = P14_83410; ({ const Value t206213[] = {({ const Value t206214[] = {TX(12697)}; call(G.half2_3567, undefined, t206214, uint32_t(1)); }), TX(1414)}; invoke(t206212, NM(166), SITE(127983), t206213, uint32_t(2)); }); });
(void)({ const Value t206215 = P14_83410; ({ const Value t206216[] = {({ const Value t206217[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov2_3571, undefined, t206217, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t206215, NM(166), SITE(127984), t206216, uint32_t(2)); }); });
(void)({ const Value t206218 = P14_83410; ({ const Value t206219[] = {({ const Value t206220[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov2_3571, undefined, t206220, uint32_t(4)); }), TX(1414)}; invoke(t206218, NM(166), SITE(127985), t206219, uint32_t(2)); }); });
return undefined;
}
// front 123672
Value w14240(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83521 = c[0]; 
(void)({ const Value t206835 = P14_83521; ({ const Value t206836[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t206835, NM(518), SITE(128203), t206836, uint32_t(3)); }); });
if (!truthy(get(get(P14_83521, NM(94), SITE(128204)), NM(958), SITE(128205)))) {
{
(void)({ const Value t206837 = P14_83521; ({ const Value t206838[] = {({ const Value t206839[] = {TX(12799)}; call(G.run4_3570, undefined, t206839, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t206837, NM(168), SITE(128206), t206838, uint32_t(4)); }); });
(void)({ const Value t206840 = P14_83521; ({ const Value t206841[] = {({ const Value t206842[] = {TX(12800)}; call(G.run4_3570, undefined, t206842, uint32_t(1)); }), Value(0.9), TX(1557), Value(0.75)}; invoke(t206840, NM(168), SITE(128207), t206841, uint32_t(4)); }); });
}
}
Value B12_83522 = ({ const Value t206843[] = {G.E44_3724}; call(G.half2_3567, undefined, t206843, uint32_t(1)); });
(void)({ const Value t206844 = P14_83521; ({ const Value t206845[] = {B12_83522, TX(1436)}; invoke(t206844, NM(166), SITE(128208), t206845, uint32_t(2)); }); });
(void)({ const Value t206846 = P14_83521; ({ const Value t206847[] = {B12_83522, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.5), TX(1414), Value(0.1)}), listed({Value(0.8), TX(1557), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206846, NM(201), SITE(128209), t206847, uint32_t(4)); }); });
(void)({ const Value t206848 = P14_83521; ({ const Value t206849[] = {B12_83522, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.2), TX(1414), Value(0.0)}), listed({Value(0.8), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.4)})})}; invoke(t206848, NM(1752), SITE(128210), t206849, uint32_t(4)); }); });
(void)({ const Value t206850 = P14_83521; ({ const Value t206851[] = {({ const Value t206852[] = {TX(12818)}; call(G.half2_3567, undefined, t206852, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t206850, NM(166), SITE(128211), t206851, uint32_t(2)); }); });
if (!truthy(get(get(P14_83521, NM(94), SITE(128212)), NM(519), SITE(128213)))) {
{
(void)({ const Value t206853 = P14_83521; ({ const Value t206854[] = {({ const Value t206855[] = {TX(12819)}; call(G.half2_3567, undefined, t206855, uint32_t(1)); }), listed({Value(116.0), Value(134.0), Value(158.0)})}; invoke(t206853, NM(166), SITE(128214), t206854, uint32_t(2)); }); });
Value H6_83527 = ({ const Value t206856[] = {TX(12820)}; call(G.half2_3567, undefined, t206856, uint32_t(1)); });
(void)({ const Value t206857 = P14_83521; ({ const Value t206858[] = {H6_83527, listed({Value(32.0), Value(45.0), Value(74.0)})}; invoke(t206857, NM(166), SITE(128215), t206858, uint32_t(2)); }); });
(void)({ const Value t206859 = P14_83521; ({ const Value t206860[] = {H6_83527, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t206859, NM(201), SITE(128216), t206860, uint32_t(4)); }); });
(void)({ const Value t206861 = P14_83521; ({ const Value t206862[] = {({ const Value t206863[] = {TX(12821)}; call(G.half2_3567, undefined, t206863, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t206861, NM(166), SITE(128217), t206862, uint32_t(2)); }); });
(void)({ const Value t206864 = P14_83521; ({ const Value t206865[] = {({ const Value t206866[] = {TX(12822)}; call(G.half2_3567, undefined, t206866, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t206864, NM(166), SITE(128218), t206865, uint32_t(2)); }); });
(void)({ const Value t206867 = P14_83521; ({ const Value t206868[] = {({ const Value t206869[] = {TX(12822)}; call(G.half2_3567, undefined, t206869, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206867, NM(201), SITE(128219), t206868, uint32_t(4)); }); });
(void)({ const Value t206870 = P14_83521; ({ const Value t206871[] = {({ const Value t206872[] = {TX(12823)}; call(G.half2_3567, undefined, t206872, uint32_t(1)); }), listed({Value(32.0), Value(45.0), Value(74.0)})}; invoke(t206870, NM(166), SITE(128220), t206871, uint32_t(2)); }); });
(void)({ const Value t206873 = P14_83521; ({ const Value t206874[] = {({ const Value t206875[] = {TX(12823)}; call(G.half2_3567, undefined, t206875, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t206873, NM(201), SITE(128221), t206874, uint32_t(4)); }); });
}
}
Value W8_83523 = ({ const Value t206876[] = {TX(12824)}; call(G.half2_3567, undefined, t206876, uint32_t(1)); });
(void)({ const Value t206877 = P14_83521; ({ const Value t206878[] = {W8_83523, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t206877, NM(166), SITE(128222), t206878, uint32_t(3)); }); });
(void)({ const Value t206879 = P14_83521; ({ const Value t206880[] = {W8_83523, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(1557), Value(0.02)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t206879, NM(201), SITE(128223), t206880, uint32_t(4)); }); });
(void)({ const Value t206881 = P14_83521; ({ const Value t206882[] = {({ const Value t206883[] = {TX(12825)}; call(G.run4_3570, undefined, t206883, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t206881, NM(168), SITE(128224), t206882, uint32_t(4)); }); });
for (Walk t206884(listed({Value(1.0), Value((-1.0))})); t206884.next();) { Value s2_83528 = t206884.now();
{
(void)({ const Value t206885 = P14_83521; ({ const Value t206886[] = {glue({TX(1625), Value((num(s2_83528) * 27.0)), TX(8423), Value((num(s2_83528) * 31.0)), TX(11362)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t206885, NM(168), SITE(128225), t206886, uint32_t(4)); }); });
(void)({ const Value t206887 = P14_83521; ({ const Value t206888[] = {({ const Value t206889[] = {Value((num(s2_83528) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3571, undefined, t206889, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t206887, NM(166), SITE(128226), t206888, uint32_t(2)); }); });
(void)({ const Value t206890 = P14_83521; ({ const Value t206891[] = {({ const Value t206892[] = {Value((num(s2_83528) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3571, undefined, t206892, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.5), TX(1414), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.7)})})}; invoke(t206890, NM(201), SITE(128227), t206891, uint32_t(4)); }); });
(void)({ const Value t206893 = P14_83521; ({ const Value t206894[] = {({ const Value t206895[] = {Value((num(s2_83528) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3571, undefined, t206895, uint32_t(4)); }), Value(0.35), TX(1414), Value(0.6)}; invoke(t206893, NM(168), SITE(128228), t206894, uint32_t(4)); }); });
}
}
for (Walk t206896(listed({Value(1.0), Value((-1.0))})); t206896.next();) { Value s2_83529 = t206896.now();
{
(void)({ const Value t206897[] = {P14_83521, Value((num(s2_83529) * 24.0)), Value(45.0), Value((num(s2_83529) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod_3726, undefined, t206897, uint32_t(6)); });
(void)({ const Value t206898[] = {P14_83521, Value((num(s2_83529) * 22.0)), Value(18.0), Value((num(s2_83529) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod_3726, undefined, t206898, uint32_t(6)); });
(void)({ const Value t206899[] = {P14_83521, Value((num(s2_83529) * 24.0)), Value(27.0), Value((num(s2_83529) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod_3726, undefined, t206899, uint32_t(6)); });
(void)({ const Value t206900[] = {P14_83521, Value((num(s2_83529) * 24.0)), Value(34.0), Value((num(s2_83529) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod_3726, undefined, t206900, uint32_t(6)); });
}
}
Value N8_83524 = ({ const Value t206901[] = {TX(12826)}; call(G.half2_3567, undefined, t206901, uint32_t(1)); });
(void)({ const Value t206902 = P14_83521; ({ const Value t206903[] = {N8_83524, TX(1436)}; invoke(t206902, NM(166), SITE(128229), t206903, uint32_t(2)); }); });
(void)({ const Value t206904 = P14_83521; ({ const Value t206905[] = {N8_83524, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.4), TX(1414), Value(0.08)}), listed({Value(0.7), TX(1557), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206904, NM(201), SITE(128230), t206905, uint32_t(4)); }); });
(void)({ const Value t206906 = P14_83521; ({ const Value t206907[] = {N8_83524, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.16), TX(1414), Value(0.1)}), listed({Value(0.32), TX(1557), Value(0.14)}), listed({Value(0.5), TX(1557), Value(0.0)}), listed({Value(0.68), TX(1557), Value(0.14)}), listed({Value(0.84), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.4)})})}; invoke(t206906, NM(1752), SITE(128231), t206907, uint32_t(4)); }); });
(void)({ const Value t206908 = P14_83521; ({ const Value t206909[] = {N8_83524, Value(0.3), TX(1414), Value(0.5)}; invoke(t206908, NM(168), SITE(128232), t206909, uint32_t(4)); }); });
(void)({ const Value t206910 = P14_83521; ({ const Value t206911[] = {({ const Value t206912[] = {TX(12827)}; call(G.half2_3567, undefined, t206912, uint32_t(1)); }), ({ const Value t206913[] = {P14_83521}; call(G.T44_3725, undefined, t206913, uint32_t(1)); })}; invoke(t206910, NM(166), SITE(128233), t206911, uint32_t(2)); }); });
(void)({ const Value t206914 = P14_83521; ({ const Value t206915[] = {({ const Value t206916[] = {TX(12828)}; call(G.half2_3567, undefined, t206916, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t206914, NM(166), SITE(128234), t206915, uint32_t(2)); }); });
Value L2_83525 = ({ const Value t206917[] = {TX(12829)}; call(G.half2_3567, undefined, t206917, uint32_t(1)); });
(void)({ const Value t206918 = P14_83521; ({ const Value t206919[] = {L2_83525, ({ const Value t206920[] = {P14_83521}; call(G.T44_3725, undefined, t206920, uint32_t(1)); })}; invoke(t206918, NM(166), SITE(128235), t206919, uint32_t(2)); }); });
(void)({ const Value t206921 = P14_83521; ({ const Value t206922[] = {L2_83525, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.5), TX(1414), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t206921, NM(201), SITE(128236), t206922, uint32_t(4)); }); });
(void)({ const Value t206923 = P14_83521; ({ const Value t206924[] = {L2_83525, Value(0.3), TX(1414), Value(0.5)}; invoke(t206923, NM(168), SITE(128237), t206924, uint32_t(4)); }); });
Value M7_83526 = ({ const Value t206925[] = {TX(12830)}; call(G.half2_3567, undefined, t206925, uint32_t(1)); });
(void)({ const Value t206926 = P14_83521; ({ const Value t206927[] = {M7_83526, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t206926, NM(166), SITE(128238), t206927, uint32_t(2)); }); });
(void)({ const Value t206928 = P14_83521; ({ const Value t206929[] = {M7_83526, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(1414), Value(0.6)}), listed({Value(1.0), TX(1414), Value(1.0)})})}; invoke(t206928, NM(201), SITE(128239), t206929, uint32_t(4)); }); });
{ double x_83530 = (-18.0);
for (; (x_83530 <= 18.0); (void)(x_83530 = (x_83530 + 3.0))) {
(void)({ const Value t206931 = P14_83521; ({ const Value t206932[] = {glue({TX(1625), Value(x_83530), TX(12831)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t206931, NM(168), SITE(128240), t206932, uint32_t(4)); }); });
} }
(void)({ const Value t206933 = P14_83521; ({ const Value t206934[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t206933, NM(518), SITE(128241), t206934, uint32_t(3)); }); });
(void)({ const Value t206935 = P14_83521; ({ const Value t206936[] = {({ const Value t206937[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box6_3572, undefined, t206937, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t206935, NM(1754), SITE(128242), t206936, uint32_t(4)); }); });
{ double y_83531 = 5.0;
for (; (y_83531 < 58.0); (void)(y_83531 = (y_83531 + 4.2))) {
for (Walk t206939(listed({Value(67.6), Value(76.0)})); t206939.next();) { Value x_83532 = t206939.now();
(void)({ const Value t206940 = P14_83521; ({ const Value t206941[] = {glue({TX(1625), x_83532, TX(25), Value(y_83531), TX(12817)}), Value(0.7), TX(1414), Value(0.75)}; invoke(t206940, NM(1753), SITE(128243), t206941, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 123925
Value w14268(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83690 = c[0]; Value L2_83691 = c[1]; Value X_83692 = c[2]; 
const Value t207356 = listOf(({ const Value t207355[] = {P14_83690, L2_83691, X_83692, made(SHAPE(1966), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain9_3743, undefined, t207355, uint32_t(4)); })); Value x_83693 = element(t207356, 0.0); Value y_83694 = element(t207356, 1.0);
(void)({ const Value t207357[] = {P14_83690, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(1967), {Value(44.0), Value(4.0)})}; call(G.swell_3729, undefined, t207357, uint32_t(8)); });
if (!truthy(get(get(P14_83690, NM(94), SITE(128346)), NM(361), SITE(128347)))) {
(void)({ const Value t207358 = P14_83690; ({ const Value t207359[] = {({ const Value t207360[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box8_3737, undefined, t207360, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(1414), Value(0.02)}), listed({Value(0.8), TX(1414), Value(0.16)}), listed({Value(1.0), TX(1414), Value(0.05)})})}; invoke(t207358, NM(201), SITE(128348), t207359, uint32_t(4)); }); });
}
(void)({ x_83693; undefined; });
(void)({ y_83694; undefined; });
return undefined;
}
// d 124236
Value f14307(double e_83909, double w_83910, Value k_83911, double o_83912, Value P14_83900, double b_83906, double c2_83907, Value L2_83901, double a2_83905, double y_83903) { Globals& G = *now_; 
return ({ const Value t207954 = P14_83900; ({ const Value t207955[] = {glue({TX(1625), ({ const Value t207956[] = {Value((b_83906 - e_83909))}; call(G.N5_3728, undefined, t207956, uint32_t(1)); }), TX(8305), ({ const Value t207957[] = {Value(((((b_83906 + c2_83907) / 2.0) + 1.0) - e_83909))}; call(G.N5_3728, undefined, t207957, uint32_t(1)); }), TX(25), ({ const Value t207958[] = {Value((num(L2_83901) * 0.45))}; call(G.N5_3728, undefined, t207958, uint32_t(1)); }), TX(190), ({ const Value t207959[] = {Value((c2_83907 - e_83909))}; call(G.N5_3728, undefined, t207959, uint32_t(1)); }), TX(25), ({ const Value t207960[] = {Value(((num(L2_83901) - 36.0) - e_83909))}; call(G.N5_3728, undefined, t207960, uint32_t(1)); }), TX(2426), ({ const Value t207961[] = {Value(((a2_83905 - 1.4) - e_83909))}; call(G.N5_3728, undefined, t207961, uint32_t(1)); }), TX(25), ({ const Value t207962[] = {Value(((num(L2_83901) - 35.0) - e_83909))}; call(G.N5_3728, undefined, t207962, uint32_t(1)); }), TX(2426), ({ const Value t207963[] = {Value(((a2_83905 - 2.0) - e_83909))}; call(G.N5_3728, undefined, t207963, uint32_t(1)); }), TX(25), ({ const Value t207964[] = {Value(((y_83903 - 2.0) - e_83909))}; call(G.N5_3728, undefined, t207964, uint32_t(1)); }), TX(8303), ({ const Value t207965[] = {Value((a2_83905 * 0.5))}; call(G.N5_3728, undefined, t207965, uint32_t(1)); }), TX(25), ({ const Value t207966[] = {Value((y_83903 - e_83909))}; call(G.N5_3728, undefined, t207966, uint32_t(1)); }), TX(2474), ({ const Value t207967[] = {Value((y_83903 - e_83909))}; call(G.N5_3728, undefined, t207967, uint32_t(1)); })}), Value(w_83910), k_83911, Value(o_83912)}; invoke(t207954, NM(1753), SITE(128428), t207955, uint32_t(4)); }); });
}
// function 124459
Value w14350(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_84057 = c.fn->held_()[0]; Box* u_84061 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value w_84066 = c.fn->held_()[2];  Value __84069 = c[0]; Value j_84070 = c[1]; 
double a2_84071 = ({ double t208249 = (num(j_84070) / num(n3_84057)); (t208249 * G.TAU56_3749); });
return ({ const Value t208250[] = {({ const Value t208251 = u_84061->v; ({ const Value t208252[] = {Value(function(w14351, "", 1, {Value(a2_84071)}, 2))}; invoke(t208251, NM(41), SITE(128558), t208252, uint32_t(1)); }); }), w_84066, Value(std::sin(a2_84071))}; call(G.add9_3750, undefined, t208250, uint32_t(3)); });
}
// constructor 124712
Value w14390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set7_84240 = c[0]; Value say5_84241 = c[1]; 
(void)({ const Value t208455 = ({ const Value t208454[] = {say5_84241}; construct(G.Pen4_3765, t208454, uint32_t(1)); }); set(self, NM(286), t208455, SITE(128666)); t208455; });
(void)({ const Value t208456 = say5_84241; set(self, NM(947), t208456, SITE(128667)); t208456; });
Value land_84242 = ({ const Value t208462 = ({ Value t208458; t208458 = ({ const Value t208459 = get(set7_84240, NM(101), SITE(128668)); if (t208459.none()) goto L208457; get(t208459, NM(63), SITE(128669)); }); L208457: t208458; }); truthy(t208462) ? t208462 : ({ const Value t208460 = G.LANDS_3021; ({ const Value t208461[] = {Value(function(w14391, "", 1, {set7_84240}, 2))}; invoke(t208460, NM(332), SITE(128670), t208461, uint32_t(1)); }); }); });
(void)({ const Value t208465 = ({ const Value t208464 = get(set7_84240, NM(101), SITE(128671)); truthy(t208464) ? t208464 : ({ Value t208463 = get(set7_84240, NM(86), SITE(128672)); f266(t208463, made(SHAPE(1981), {land_84242, get(set7_84240, NM(231), SITE(128673)), get(set7_84240, NM(374), SITE(128674))})); }); }); set(self, NM(30), t208465, SITE(128675)); t208465; });
if (truthy(({ const Value t208466 = get(set7_84240, NM(71), SITE(128676)); !truthy(t208466) ? t208466 : Value(!truthy(get(set7_84240, NM(101), SITE(128677)))); }))) {
(void)({ const Value t208468 = ({ Value t208467 = get(self, NM(30), SITE(128678)); f3948(t208467, get(set7_84240, NM(71), SITE(128679))); }); set(self, NM(30), t208468, SITE(128680)); t208468; });
}
if (!truthy(get(set7_84240, NM(101), SITE(128681)))) {
(void)({ const Value t208469 = self; ({ const Value t208470[] = {set7_84240}; invoke(t208469, NM(470), SITE(128682), t208470, uint32_t(1)); }); });
}
(void)({ const Value t208472 = ({ const Value t208471[] = {get(self, NM(30), SITE(128683))}; construct(G.Track_3025, t208471, uint32_t(1)); }); set(self, NM(1415), t208472, SITE(128684)); t208472; });
(void)({ const double t208473 = 0.0; set(self, NM(2366), Value(t208473), SITE(128685)); t208473; });
(void)({ const Value t208475 = ({ const Value t208474[] = {get(self, NM(286), SITE(128686)), get(self, NM(30), SITE(128687))}; construct(G.SkyPaint_3386, t208474, uint32_t(2)); }); set(self, NM(295), t208475, SITE(128688)); t208475; });
if (!truthy(get(set7_84240, NM(295), SITE(128689)))) {
{
(void)({ const Value t208477 = ({ const Value t208476[] = {get(self, NM(286), SITE(128690)), get(self, NM(30), SITE(128691))}; construct(G.Stamps_3041, t208476, uint32_t(2)); }); set(self, NM(3058), t208477, SITE(128692)); t208477; });
(void)({ const Value t208478[] = {TX(12871), get(get(get(self, NM(3058), SITE(128693)), NM(2387), SITE(128694)), NM(1), SITE(128695))}; call(say5_84241, undefined, t208478, uint32_t(2)); });
}
}
(void)({ const Value t208479 = null; set(self, NM(2141), t208479, SITE(128696)); t208479; });
(void)({ const Value t208480 = null; set(self, NM(1181), t208480, SITE(128697)); t208480; });
(void)({ const Value t208481 = construct(global(NM(375), SITE(128698)), nullptr, uint32_t(0)); set(self, NM(2234), t208481, SITE(128699)); t208481; });
(void)({ const double t208482 = 0.0; set(self, NM(97), Value(t208482), SITE(128700)); t208482; });
return self;
}
// tell 124817
Value w14398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_84270 = c[0]; 
Value T4_84271 = ({ const Value t208571 = self; Value t208570 = get(t208571, NM(2323), SITE(128824)); if (!truthy(t208570)) { t208570 = construct(global(NM(375), SITE(128826)), nullptr, uint32_t(0)); set(t208571, NM(2323), t208570, SITE(128825)); } t208570; }); Value seen2_84272 = construct(global(NM(433), SITE(128827)), nullptr, uint32_t(0));
for (Walk t208572(listed({TX(668), TX(4278), TX(1835)})); t208572.next();) { Value map_84275 = t208572.now();
for (Walk t208573(element(sc_84270, map_84275)); t208573.next();) { const Value t208574 = listOf(t208573.now()); Value k_84276 = element(t208574, 0.0); Value q2_84277 = element(t208574, 1.0);
{
Value key7_84278 = add(map_84275, k_84276);
(void)({ const Value t208575 = seen2_84272; ({ const Value t208576[] = {key7_84278}; invoke(t208575, NM(437), SITE(128828), t208576, uint32_t(1)); }); });
Box* e_84279 = box(({ const Value t208577 = T4_84271; ({ const Value t208578[] = {key7_84278}; invoke(t208577, NM(159), SITE(128829), t208578, uint32_t(1)); }); }));
if ((!truthy(e_84279->v) || !equal(get(e_84279->v, NM(529), SITE(128830)), q2_84277))) {
{
(void)({ const Value t208579 = T4_84271; ({ const Value t208580[] = {key7_84278, (e_84279->v = made(SHAPE(1982), {q2_84277, map_84275, k_84276, construct(global(NM(375), SITE(128831)), nullptr, uint32_t(0))}))}; invoke(t208579, NM(162), SITE(128832), t208580, uint32_t(2)); }); });
(void)({ const Value t208581 = self; ({ const Value t208582[] = {TX(12875), get(self, NM(2366), SITE(128833)), map_84275, k_84276, made(SHAPE(1983), {get(q2_84277, NM(64), SITE(128834)), get(q2_84277, NM(11), SITE(128835)), get(q2_84277, NM(0), SITE(128836)), get(q2_84277, NM(33), SITE(128837)), get(q2_84277, NM(88), SITE(128838)), f14399(get(q2_84277, NM(63), SITE(128839))), f14399(get(q2_84277, NM(391), SITE(128840))), f14399(get(q2_84277, NM(2290), SITE(128841))), f14399(get(q2_84277, NM(871), SITE(128842))), f14399(get(q2_84277, NM(2983), SITE(128843))), lengthOf(({ const Value t208583 = get(q2_84277, NM(419), SITE(128844)); ({ const Value t208584[] = {Value(function(w14400, "", 1, {self}, 2))}; invoke(t208583, NM(4), SITE(128845), t208584, uint32_t(1)); }); }), SITE(128846)), ({ const Value t208585 = get(q2_84277, NM(226), SITE(128847)); truthy(t208585) ? t208585 : Value(array()); }), ({ const Value t208586 = get(q2_84277, NM(860), SITE(128848)); truthy(t208586) ? t208586 : Value(array()); }), ({ const Value t208588 = ({ const Value t208587 = get(q2_84277, NM(2996), SITE(128849)); truthy(t208587) ? t208587 : Value(array()); }); ({ const Value t208589[] = {Value(function(w14401, "", 1, {}, 2))}; invoke(t208588, NM(41), SITE(128850), t208589, uint32_t(1)); }); })})}; invoke(t208581, NM(947), SITE(128851), t208582, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t208590 = get(q2_84277, NM(812), SITE(128852)); !truthy(t208590) ? t208590 : Value(!truthy(get(e_84279->v, NM(812), SITE(128853)))); }))) {
{
(void)({ const bool t208591 = true; set(e_84279->v, NM(812), Value(t208591), SITE(128854)); t208591; });
(void)({ const Value t208592 = self; ({ const Value t208593[] = {TX(4627), get(self, NM(2366), SITE(128855)), k_84276, f14399(get(q2_84277, NM(812), SITE(128856))), f14399(get(get(sc_84270, NM(812), SITE(128857)), NM(1302), SITE(128858)))}; invoke(t208592, NM(947), SITE(128859), t208593, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t208594 = get(q2_84277, NM(1706), SITE(128860)); !truthy(t208594) ? t208594 : Value(!truthy(get(e_84279->v, NM(1706), SITE(128861)))); }))) {
{
(void)({ const bool t208595 = true; set(e_84279->v, NM(1706), Value(t208595), SITE(128862)); t208595; });
(void)({ const Value t208596 = self; ({ const Value t208597[] = {TX(2413), get(self, NM(2366), SITE(128863)), k_84276, f14399(get(q2_84277, NM(1706), SITE(128864))), f14399(get(sc_84270, NM(2982), SITE(128865)))}; invoke(t208596, NM(947), SITE(128866), t208597, uint32_t(5)); }); });
}
}
(void)({ const Value t208598 = get(q2_84277, NM(419), SITE(128867)); ({ const Value t208599[] = {Value(function(w14402, "", 2, {Value(reinterpret_cast<uint64_t>(e_84279), 0), map_84275, k_84276, self}, 2))}; invoke(t208598, NM(12), SITE(128868), t208599, uint32_t(1)); }); });
}
}
}
for (Walk t208600(get(sc_84270, NM(434), SITE(128869))); t208600.next();) { const Value t208601 = listOf(t208600.now()); Value k_84285 = element(t208601, 0.0); Value q2_84286 = element(t208601, 1.0);
{
Value key7_84287 = add(TX(2423), k_84285); Value c2_84288 = get(q2_84286, NM(1690), SITE(128870));
if (!truthy(c2_84288)) {
continue;
}
(void)({ const Value t208602 = seen2_84272; ({ const Value t208603[] = {key7_84287}; invoke(t208602, NM(437), SITE(128871), t208603, uint32_t(1)); }); });
if (!equal(({ Value t208605; t208605 = ({ const Value t208608 = ({ const Value t208606 = T4_84271; ({ const Value t208607[] = {key7_84287}; invoke(t208606, NM(159), SITE(128872), t208607, uint32_t(1)); }); }); if (t208608.none()) goto L208604; get(t208608, NM(110), SITE(128873)); }); L208604: t208605; }), c2_84288)) {
{
(void)({ const Value t208609 = T4_84271; ({ const Value t208610[] = {key7_84287, made(SHAPE(1984), {c2_84288, TX(2423), k_84285})}; invoke(t208609, NM(162), SITE(128874), t208610, uint32_t(2)); }); });
(void)({ const Value t208611 = self; ({ const Value t208612[] = {TX(12876), get(self, NM(2366), SITE(128875)), k_84285, made(SHAPE(1985), {get(q2_84286, NM(90), SITE(128876)), get(q2_84286, NM(88), SITE(128877)), get(q2_84286, NM(186), SITE(128878)), get(q2_84286, NM(618), SITE(128879)), get(c2_84288, NM(304), SITE(128880)), get(c2_84288, NM(610), SITE(128881)), get(c2_84288, NM(611), SITE(128882)), get(c2_84288, NM(612), SITE(128883)), get(get(c2_84288, NM(104), SITE(128884)), NM(1), SITE(128885)), get(c2_84288, NM(190), SITE(128886)), get(q2_84286, NM(958), SITE(128887)), f14399(get(q2_84286, NM(423), SITE(128888))), f14399(get(q2_84286, NM(200), SITE(128889)))})}; invoke(t208611, NM(947), SITE(128890), t208612, uint32_t(4)); }); });
}
}
}
}
for (Walk t208613(T4_84271); t208613.next();) { const Value t208614 = listOf(t208613.now()); Value key7_84289 = element(t208614, 0.0); Value e_84290 = element(t208614, 1.0);
if (!truthy(({ const Value t208615 = seen2_84272; ({ const Value t208616[] = {key7_84289}; invoke(t208615, NM(10), SITE(128891), t208616, uint32_t(1)); }); }))) {
{
(void)({ const Value t208617 = T4_84271; ({ const Value t208618[] = {key7_84289}; invoke(t208617, NM(476), SITE(128892), t208618, uint32_t(1)); }); });
(void)({ const Value t208619 = self; ({ const Value t208620[] = {TX(12877), get(self, NM(2366), SITE(128893)), get(e_84290, NM(41), SITE(128894)), get(e_84290, NM(117), SITE(128895))}; invoke(t208619, NM(947), SITE(128896), t208620, uint32_t(4)); }); });
}
}
}
(void)({ const Value t208621 = get(self, NM(286), SITE(128897)); invoke(t208621, NM(519), SITE(128898), nullptr, uint32_t(0)); });
return undefined;
}
// white 125684
Value w14498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84726 = c[0]; 
Value m3_84727 = ({ Value t209741; t209741 = ({ const Value t209742 = get(get(self, NM(286), SITE(129885)), NM(3080), SITE(129886)); if (t209742.none()) goto L209740; get(t209742, NM(3076), SITE(129887)); }); L209740: t209741; }); Value inn_84728 = ({ const Value t209744 = ({ const Value t209743[] = {get(self, NM(30), SITE(129888)), s2_84726}; call(G.underAt_2501, undefined, t209743, uint32_t(2)); }); !truthy(t209744) ? t209744 : m3_84727; }); Value D9_84729 = (truthy(inn_84728) ? ({ const Value t209745 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t209746[] = {Value(function(w14499, "", 1, {m3_84727}, 2))}; invoke(t209745, NM(41), SITE(129889), t209746, uint32_t(1)); }); }) : ({ const Value t209750 = ({ Value t209748; t209748 = ({ const Value t209749 = get(get(self, NM(286), SITE(129890)), NM(3080), SITE(129891)); if (t209749.none()) goto L209747; get(t209749, NM(3081), SITE(129892)); }); L209747: t209748; }); truthy(t209750) ? t209750 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_84730 = Jmax(0.0, (0.46 - num(({ const Value t209751 = global(NM(39), SITE(129893)); ({ Arr* t209752 = array(1); spread(t209752, D9_84729); const Value t209752r = invoke(t209751, NM(260), SITE(129894), t209752->a, uint32_t(t209752->n)); keep(t209752); t209752r; }); }))));
return listed({add(element(D9_84729, 0.0), Value(d_84730)), add(element(D9_84729, 1.0), Value((d_84730 * 0.86))), add(element(D9_84729, 2.0), Value((d_84730 * 0.68)))});
}
// M42 126260
Value w14527(const Call& c) { (void)c;      
return ({ const Value t210405[] = {Value(16.0)}; construct(global(NM(490), SITE(130416)), t210405, uint32_t(1)); });
}
// M6 127615
Value w14673(const Call& c) { (void)c;     Value x_85841 = c[0]; Value y_85842 = c[1]; Value r_85843 = c[2]; Value o_85844 = c[3]; 
return ({ Obj* t212944 = object(5); t212944->put(NM(117), TX(4761)); t212944->put(NM(0), x_85841); t212944->put(NM(33), y_85842); t212944->put(NM(108), r_85843); copyInto(t212944, o_85844); Value{t212944}; });
}
// mark 128190
Value w14734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86127 = c[0]; Value glow3_86128 = c[1]; 
return ({ Value t213413 = ({ Value t213412 = get(G.U_107, NM(97), SITE(133167)); add(t213412, (truthy(get(self, NM(190), SITE(133168))) ? Value(num(({ const Value t213411[] = {t_86127}; call(G.lit5_3901, undefined, t213411, uint32_t(1)); }))) : TX(26))); }); add(t213413, Value(Jround((num(glow3_86128) * 8.0)))); });
}
// clock 128193
Value w14735(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_86129 = Jmod((Jmod(num(get(self, NM(82), SITE(133169))), 24.0) + 24.0), 24.0); double m3_86130 = std::floor(Jmod((h4_86129 * 60.0), 60.0));
return glue({Value(std::floor(h4_86129)), ({ const Value t213414 = Value(toStr(Value(m3_86130))); ({ const Value t213415[] = {Value(2.0), TX(33)}; invoke(t213414, NM(967), SITE(133170), t213415, uint32_t(2)); }); })});
}
// function 128804
Value w14819(const Call& c) { (void)c;   const double low9_86646 = num(c.fn->held_()[0]);  Value p_86657 = c[0]; 
return Value(less(element(p_86657, 1.0), Value(low9_86646), 0));
}
// function 131177
Value w14985(const Call& c) { (void)c;     Value v_87302 = c[0]; 
return Value((num(v_87302) / 100.0));
}
// function 131178
Value w14988(const Call& c) { (void)c;     Value p_87305 = c[0]; 
return element(p_87305, 0.0);
}
// call_ 132340
Value f15082(double n3_87704) { Globals& G = *now_; 
return listed({({ const Value t218454[] = {TX(49)}; call(G.has5_4043, undefined, t218454, uint32_t(1)); }), ({ const Value t218455[] = {TX(49), Value(n3_87704)}; call(G.act_4040, undefined, t218455, uint32_t(2)); }), ({ const Value t218456[] = {TX(26)}; call(G.has5_4043, undefined, t218456, uint32_t(1)); })});
}
// function 133294
Value w15129(const Call& c) { (void)c;   const Value q2_88140 = c.fn->held_()[0];  Value p_88170 = c[0]; 
return Value(({ Value t219979 = element(p_88170, 1.0); less(t219979, add(get(q2_88140, NM(636), SITE(137946)), Value(0.01)), 1); }));
}
// hex10 133722
Value w15160(const Call& c) { (void)c;     Value s2_88364 = c[0]; 
Value q2_88365 = ({ const Value t220526 = regex(TX(12868), "i"); ({ const Value t220527[] = {({ const Value t220528 = s2_88364; truthy(t220528) ? t220528 : TX(26); })}; invoke(t220526, NM(3056), SITE(138389), t220527, uint32_t(1)); }); });
return (truthy(q2_88365) ? ({ const Value t220529 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t220530[] = {Value(function(w15161, "", 1, {q2_88365}, 2))}; invoke(t220529, NM(41), SITE(138390), t220530, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// wide 134559
Value w15222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_88851 = c[0]; Value box10_88852 = c[1]; Value q2_88853 = c[2]; 
double more7_88854 = (truthy(get(q2_88853, NM(2191), SITE(139450))) ? 0.5 : 1.0); double base9_88855 = (truthy(get(q2_88853, NM(1899), SITE(139451))) ? 0.33 : 0.29); Value C4_88856 = ({ const bool t221673 = equal(get(q2_88853, NM(1326), SITE(139452)), Value(2.0)); !t221673 ? Value(t221673) : ({ Value t221671; t221671 = ({ const Value t221672 = element(G.ENDS_3746, i_88851); if (t221672.none()) goto L221670; get(t221672, NM(3204), SITE(139453)); }); L221670: t221671; }); });
if (!truthy(C4_88856)) {
return Value((base9_88855 + (more7_88854 * (equal(get(q2_88853, NM(1326), SITE(139458)), Value(0.0)) ? (truthy(get(q2_88853, NM(1899), SITE(139454))) ? 0.11 : 0.025) : (truthy(({ const bool t221675 = equal(get(q2_88853, NM(1326), SITE(139457)), Value(1.0)); !t221675 ? Value(t221675) : ({ const Value t221674[] = {i_88851}; call(G.lensOf_3964, undefined, t221674, uint32_t(1)); }); })) ? (truthy(get(q2_88853, NM(1899), SITE(139455))) ? 0.09 : 0.07) : (truthy(get(q2_88853, NM(1899), SITE(139456))) ? 0.17 : 0.13))))));
}
return ({ const Value t221676[] = {Value(({ double t221680 = (-num(({ const Value t221677 = G.Cab_3948; ({ const Value t221678[] = {i_88851, box10_88852, ({ const Value t221679[] = {box10_88852}; call(G.scaleOf_4076, undefined, t221679, uint32_t(1)); }), q2_88853}; invoke(t221677, NM(3326), SITE(139459), t221678, uint32_t(4)); }); }))); (t221680 / num(get(box10_88852, NM(167), SITE(139460)))); })), Value(base9_88855), Value((truthy(get(q2_88853, NM(1899), SITE(139461))) ? 0.48 : 0.42))}; call(G.clamp20_4074, undefined, t221676, uint32_t(3)); });
}
// worry 136197
Value w15403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_89439 = get(self, NM(919), SITE(141635));
if (truthy(({ const Value t223790 = ({ const Value t223789 = ({ const bool t223787 = (looseEqual(get(n3_89439, NM(3420), SITE(141636)), null) || !truthy(get(n3_89439, NM(1187), SITE(141637)))); t223787 ? Value(t223787) : get(n3_89439, NM(1950), SITE(141638)); }); truthy(t223789) ? t223789 : Value(({ Value t223788 = get(self, NM(104), SITE(141639)); less(t223788, get(n3_89439, NM(3420), SITE(141640)), 0); })); }); truthy(t223790) ? t223790 : Value(less(get(n3_89439, NM(3421), SITE(141641)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t223791 = n3_89439; const Value t223793 = get(t223791, NM(3421), SITE(141642)); const double t223794 = (num(t223793) + 1.0); set(t223791, NM(3421), Value(t223794), SITE(141643)); t223794; });
(void)({ const Value t223797 = ({ Value t223796 = add(get(self, NM(104), SITE(141644)), Value(5.0)); add(t223796, Value((5.0 * num(({ const Value t223795 = self; invoke(t223795, NM(1250), SITE(141645), nullptr, uint32_t(0)); }))))); }); set(n3_89439, NM(3420), t223797, SITE(141646)); t223797; });
if (({ Value t223799 = ({ const Value t223798 = self; invoke(t223798, NM(1250), SITE(141647), nullptr, uint32_t(0)); }); less(t223799, Value((0.35 + (0.5 * num(get(self, NM(3386), SITE(141648)))))), 0); })) {
(void)({ const Value t223800 = self; ({ const Value t223801[] = {Value(3.0), listed({TX(13525), TX(13526), TX(13521)}), made(SHAPE(2130), {Value(0.25)})}; invoke(t223800, NM(869), SITE(141649), t223801, uint32_t(3)); }); });
}
return undefined;
}
// function 136910
Value w15533(const Call& c) { Globals& G = *now_; (void)c;     Value e_89766 = c[0]; 
return Value(({ double t225282 = ({ double t225280 = ({ Value t225277 = ({ Value t225274 = ({ const Value t225270[] = {e_89766, TX(1893)}; call(G.at11_4146, undefined, t225270, uint32_t(2)); }); add(t225274, Value(({ Value t225273 = ({ const Value t225271[] = {e_89766, TX(1891)}; call(G.at11_4146, undefined, t225271, uint32_t(2)); }); (num(t225273) * (truthy(({ const Value t225272 = get(e_89766, NM(1599), SITE(142922)); truthy(t225272) ? t225272 : get(e_89766, NM(1309), SITE(142923)); })) ? 1.0 : 0.3)); }))); }); (num(t225277) * num(({ Value t225276 = ({ Value t225275 = get(e_89766, NM(300), SITE(142924)); add(t225275, Value((0.7 * num(get(e_89766, NM(3473), SITE(142925)))))); }); add(t225276, Value((truthy(get(e_89766, NM(1309), SITE(142927))) ? (0.3 * num(get(e_89766, NM(231), SITE(142926)))) : 0.0))); }))); }); (t225280 * num(({ const Value t225278 = e_89766; ({ const Value t225279[] = {Value(25.0), Value(190.0)}; invoke(t225278, NM(374), SITE(142928), t225279, uint32_t(2)); }); }))); }); (t225282 * num(({ const Value t225281[] = {get(e_89766, NM(84), SITE(142929)), Value(2.0), Value(8.0)}; call(G.up3_4144, undefined, t225281, uint32_t(3)); }))); }));
}
// function 136947
Value w15567(const Call& c) { Globals& G = *now_; (void)c;     Value e_89800 = c[0]; 
return Value(({ double t225505 = ({ Value t225504 = ({ const Value t225503[] = {e_89800, TX(13569), TX(1887), TX(13573), TX(13570)}; call(G.at11_4146, undefined, t225503, uint32_t(5)); }); (num(t225504) * num(get(e_89800, NM(300), SITE(143034)))); }); (t225505 * (equal(get(e_89800, NM(355), SITE(143035)), TX(13573)) ? 0.6 : 1.0)); }));
}
// function 137111
Value w15710(const Call& c) { Globals& G = *now_; (void)c;     Value e_89946 = c[0]; 
return ({ const Value t226364 = ({ const Value t226363[] = {Value(18.0), Value(21.5)}; call(G.run6_4163, undefined, t226363, uint32_t(2)); }); ({ const Value t226365[] = {e_89946}; call(t226364, undefined, t226365, uint32_t(1)); }); });
}
// step 137414
Value w15875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_90149 = c[0]; Value dt_90150 = c[1]; 
(void)({ const Value t227595 = self; const Value t227597 = get(t227595, NM(104), SITE(144149)); const Value t227598 = add(t227597, dt_90150); set(t227595, NM(104), t227598, SITE(144150)); t227598; });
Value t_90151 = get(self, NM(104), SITE(144151));
(void)({ const Value t227602 = ({ const Value t227601 = get(o_90149, NM(1716), SITE(144152)); !t227601.none() ? t227601 : ({ Value t227600 = get(self, NM(1716), SITE(144153)); add(t227600, Value(((num(({ const Value t227599 = get(o_90149, NM(1777), SITE(144154)); truthy(t227599) ? t227599 : Value(0.0); })) / 3.6) * num(dt_90150)))); }); }); set(self, NM(1716), t227602, SITE(144155)); t227602; });
double kmh_90152 = std::fabs(num(({ const Value t227603 = get(o_90149, NM(1777), SITE(144156)); truthy(t227603) ? t227603 : Value(0.0); })));
(void)({ const Value t227604 = o_90149; set(self, NM(2703), t227604, SITE(144157)); t227604; });
Value room7_90153 = (equal(get(o_90149, NM(63), SITE(144163)), TX(1559)) ? ({ const Value t227611 = ({ Value t227606; t227606 = ({ const Value t227608 = ({ const Value t227607 = get(o_90149, NM(101), SITE(144158)); if (t227607.none()) goto L227605; get(t227607, NM(63), SITE(144159)); }); if (t227608.none()) goto L227605; const Value t227609 = get(t227608, NM(1790), SITE(144160)); if (t227609.none()) goto L227605; ({ const Value t227610[] = {get(o_90149, NM(101), SITE(144161)), get(self, NM(1716), SITE(144162))}; call(t227609, t227608, t227610, uint32_t(2)); }); }); L227605: t227606; }); truthy(t227611) ? t227611 : TX(26); }) : null);
if ((!truthy(get(o_90149, NM(63), SITE(144164))) || equal(room7_90153, TX(26)))) {
{
(void)({ const Value t227612 = Value(array()); set(self, NM(768), t227612, SITE(144165)); t227612; });
(void)({ const Value t227613 = get(self, NM(3476), SITE(144166)); invoke(t227613, NM(161), SITE(144167), nullptr, uint32_t(0)); });
(void)({ const Value t227614 = Value(array()); set(self, NM(3477), t227614, SITE(144168)); t227614; });
(void)({ const Value t227615 = ((kmh_90152 < 3.0) ? add(get(self, NM(502), SITE(144169)), dt_90150) : Value(0.0)); set(self, NM(502), t227615, SITE(144170)); t227615; });
if (truthy(get(o_90149, NM(63), SITE(144171)))) {
(void)({ const Value t227616 = self; ({ const Value t227617[] = {o_90149}; invoke(t227616, NM(3488), SITE(144172), t227617, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t227618 = get(self, NM(3489), SITE(144173)); !equal(t227618, get(o_90149, NM(63), SITE(144174))); })) {
{
if (truthy(get(self, NM(3489), SITE(144175)))) {
{
Value p_90156 = get(self, NM(1716), SITE(144176));
(void)({ const Value t227619 = self; invoke(t227619, NM(161), SITE(144177), nullptr, uint32_t(0)); });
(void)({ const Value t227620 = p_90156; set(self, NM(1716), t227620, SITE(144178)); t227620; });
}
}
(void)({ const Value t227621 = get(o_90149, NM(63), SITE(144179)); set(self, NM(3489), t227621, SITE(144180)); t227621; });
}
}
if ((((num(t_90151) - num(get(self, NM(70), SITE(144181)))) > 1.0) || !truthy(get(self, NM(599), SITE(144182))))) {
{
(void)({ const Value t227622 = t_90151; set(self, NM(70), t227622, SITE(144183)); t227622; });
(void)({ const Value t227623 = self; ({ const Value t227624[] = {o_90149}; invoke(t227623, NM(3490), SITE(144184), t227624, uint32_t(1)); }); });
(void)({ const Value t227627 = ({ const Value t227625 = self; ({ const Value t227626[] = {o_90149}; invoke(t227625, NM(2398), SITE(144185), t227626, uint32_t(1)); }); }); set(self, NM(599), t227627, SITE(144186)); t227627; });
(void)({ const Value t227628 = self; ({ const Value t227629[] = {Value(kmh_90152)}; invoke(t227628, NM(1016), SITE(144187), t227629, uint32_t(1)); }); });
(void)({ const Value t227630 = self; invoke(t227630, NM(435), SITE(144188), nullptr, uint32_t(0)); });
}
}
Value e_90154 = get(self, NM(599), SITE(144189));
(void)({ const double t227631 = kmh_90152; set(e_90154, NM(1777), Value(t227631), SITE(144190)); t227631; });
(void)({ const Value t227632 = self; const Value t227634 = get(t227632, NM(3469), SITE(144191)); const Value t227635 = add(t227634, Value(({ double t227639 = ({ Value t227637 = ({ const Value t227636 = get(o_90149, NM(3491), SITE(144192)); truthy(t227636) ? t227636 : Value(0.0); }); (num(t227637) - num(get(self, NM(3469), SITE(144193)))); }); (t227639 * num(({ const Value t227638[] = {Value((num(dt_90150) * 5.0))}; call(G.lim4_4165, undefined, t227638, uint32_t(1)); }))); }))); set(t227632, NM(3469), t227635, SITE(144194)); t227635; });
double open10_90155 = ((kmh_90152 > 45.0) ? 0.0 : (truthy(get(o_90149, NM(2211), SITE(144196))) ? (0.3 * num(({ const Value t227640[] = {Value((1.0 - (num(get(self, NM(3469), SITE(144195))) * 3.0)))}; call(G.lim4_4165, undefined, t227640, uint32_t(1)); }))) : 1.0));
(void)({ const Value t227641 = self; const Value t227643 = get(t227641, NM(775), SITE(144197)); const Value t227644 = add(t227643, Value(({ double t227646 = (open10_90155 - num(get(self, NM(775), SITE(144198)))); (t227646 * num(({ const Value t227645[] = {Value((num(dt_90150) * (less(Value(open10_90155), get(self, NM(775), SITE(144199)), 0) ? 2.5 : 0.075)))}; call(G.lim4_4165, undefined, t227645, uint32_t(1)); }))); }))); set(t227641, NM(775), t227644, SITE(144200)); t227644; });
(void)({ const Value t227647 = ((kmh_90152 < 3.0) ? add(get(self, NM(502), SITE(144201)), dt_90150) : Value(0.0)); set(self, NM(502), t227647, SITE(144202)); t227647; });
if ((less(get(self, NM(3469), SITE(144203)), Value(0.33), 1) && less(t_90151, ({ const Value t227648 = get(get(self, NM(1904), SITE(144204)), NM(3469), SITE(144205)); !t227648.none() ? t227648 : Value((-9.0)); }), 1))) {
{
(void)({ Value t227650 = get(self, NM(1904), SITE(144206)); ({ const Value t227649 = add(t_90151, Value(1.5)); set(t227650, NM(3469), t227649, SITE(144207)); t227649; }); });
(void)({ const Value t227651 = self; ({ const Value t227652[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t227651, NM(933), SITE(144208), t227652, uint32_t(3)); }); });
if (less(({ const Value t227653 = self; invoke(t227653, NM(1250), SITE(144209), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t227654 = self; ({ const Value t227655[] = {Value(1.2), Value(0.7)}; invoke(t227654, NM(1584), SITE(144210), t227655, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t227658 = ({ const Value t227656 = get(o_90149, NM(764), SITE(144211)); !truthy(t227656) ? t227656 : Value(!truthy(get(self, NM(3492), SITE(144212)))); }); !truthy(t227658) ? t227658 : Value(less(t_90151, ({ const Value t227657 = get(get(self, NM(1904), SITE(144213)), NM(764), SITE(144214)); !t227657.none() ? t227657 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t227660 = get(self, NM(1904), SITE(144215)); ({ const Value t227659 = add(t_90151, Value(7.0)); set(t227660, NM(764), t227659, SITE(144216)); t227659; }); });
(void)({ const Value t227661 = self; ({ const Value t227662[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t227661, NM(933), SITE(144217), t227662, uint32_t(3)); }); });
(void)({ const Value t227663 = self; ({ const Value t227664[] = {Value(0.9), Value(0.85)}; invoke(t227663, NM(1584), SITE(144218), t227664, uint32_t(2)); }); });
}
}
(void)({ const bool t227665 = !!truthy(get(o_90149, NM(764), SITE(144219))); set(self, NM(3492), Value(t227665), SITE(144220)); t227665; });
if (truthy(({ const Value t227667 = get(o_90149, NM(552), SITE(144221)); !truthy(t227667) ? t227667 : Value(less(t_90151, ({ const Value t227666 = get(get(self, NM(1904), SITE(144222)), NM(552), SITE(144223)); !t227666.none() ? t227666 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t227669 = get(self, NM(1904), SITE(144224)); ({ const Value t227668 = add(t_90151, Value(75.0)); set(t227669, NM(552), t227668, SITE(144225)); t227668; }); });
(void)({ const Value t227670 = self; ({ const Value t227671[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t227670, NM(1584), SITE(144226), t227671, uint32_t(3)); }); });
}
}
(void)({ const Value t227672 = self; ({ const Value t227673[] = {o_90149, dt_90150}; invoke(t227672, NM(3493), SITE(144227), t227673, uint32_t(2)); }); });
(void)({ const Value t227674 = self; ({ const Value t227675[] = {o_90149}; invoke(t227674, NM(2490), SITE(144228), t227675, uint32_t(1)); }); });
(void)({ const Value t227676 = self; ({ const Value t227677[] = {o_90149}; invoke(t227676, NM(1294), SITE(144229), t227677, uint32_t(1)); }); });
(void)({ const Value t227678 = self; ({ const Value t227679[] = {o_90149, dt_90150}; invoke(t227678, NM(3111), SITE(144230), t227679, uint32_t(2)); }); });
(void)({ const Value t227680 = self; ({ const Value t227681[] = {o_90149}; invoke(t227680, NM(3494), SITE(144231), t227681, uint32_t(1)); }); });
{ Value i_90157 = lengthOf(get(self, NM(1873), SITE(144232)), SITE(144233));
for (; truthy(({ const double t227683 = num(i_90157); i_90157 = Value((t227683 - 1.0)); t227683; })); ) {
if (less(get(({ Value t227684 = get(self, NM(1873), SITE(144234)); element(t227684, i_90157); }), NM(6), SITE(144235)), t_90151, 2)) {
(void)({ const Value t227687 = element(({ const Value t227685 = get(self, NM(1873), SITE(144236)); ({ const Value t227686[] = {i_90157, Value(1.0)}; invoke(t227685, NM(292), SITE(144237), t227686, uint32_t(2)); }); }), 0.0); invoke(t227687, NM(902), SITE(144238), nullptr, uint32_t(0)); });
}
} }
if (less(t_90151, get(self, NM(3152), SITE(144239)), 1)) {
{
(void)({ const Value t227688 = add(t_90151, get(self, NM(438), SITE(144240))); set(self, NM(3152), t227688, SITE(144241)); t227688; });
(void)({ const Value t227691 = add(t_90151, Value((less(get(e_90154, NM(300), SITE(144244)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t227689 = self; invoke(t227689, NM(1250), SITE(144242), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t227690 = self; invoke(t227690, NM(1250), SITE(144243), nullptr, uint32_t(0)); }))))))); set(self, NM(2006), t227691, SITE(144245)); t227691; });
(void)({ const double t227694 = ({ double t227693 = ((num(get(self, NM(2006), SITE(144246))) - num(t_90151)) + 28.0); (t227693 + (45.0 * num(({ const Value t227692 = self; invoke(t227692, NM(1250), SITE(144247), nullptr, uint32_t(0)); })))); }); set(self, NM(438), Value(t227694), SITE(144248)); t227694; });
}
}
if (((kmh_90152 < 62.0) && !truthy(get(e_90154, NM(432), SITE(144249))))) {
{
for (Walk t227695(get(self, NM(768), SITE(144250))); t227695.next();) { Value r_90158 = t227695.now();
if (less(t_90151, get(r_90158, NM(474), SITE(144251)), 3)) {
(void)({ const Value t227696 = self; ({ const Value t227697[] = {r_90158}; invoke(t227696, NM(280), SITE(144252), t227697, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t227698 = self; ({ const Value t227699[] = {Value(kmh_90152)}; invoke(t227698, NM(3495), SITE(144253), t227699, uint32_t(1)); }); });
for (Walk t227700(get(self, NM(768), SITE(144254))); t227700.next();) { Value r_90159 = t227700.now();
(void)({ const Value t227701 = r_90159; const Value t227703 = get(t227701, NM(0), SITE(144255)); const Value t227704 = add(t227703, Value((num(get(r_90159, NM(2400), SITE(144256))) * num(dt_90150)))); set(t227701, NM(0), t227704, SITE(144257)); t227704; });
}
return undefined;
}
// far6 137511
Value w15881(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_90183 = c[0]; 
return Value(({ double t227797 = std::fabs(({ Value t227796 = get(r_90183, NM(0), SITE(144348)); (num(t227796) - num(get(self, NM(1716), SITE(144349)))); })); (t227797 > Jmax(420.0, (num(element(element(get(r_90183, NM(2101), SITE(144350)), 2.0), 1.0)) * 2.2))); }));
}
// function 137671
Value w15908(const Call& c) { (void)c;   const Value v_90276 = c.fn->held_()[0];  Value r_90280 = c[0]; 
return Value(equal(get(r_90280, NM(150), SITE(144682)), v_90276));
}
// gem 137756
Value w15922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_90339 = c[0]; 
Value t_90340 = get(self, NM(104), SITE(144816)); Value e_90341 = get(self, NM(599), SITE(144817));
if (truthy(({ const Value t228284 = ({ const bool t228283 = less(get(self, NM(502), SITE(144818)), Value(1.0), 0); t228283 ? Value(t228283) : get(o_90339, NM(2211), SITE(144819)); }); truthy(t228284) ? t228284 : get(e_90341, NM(432), SITE(144820)); }))) {
{
(void)({ const Value t228285 = null; set(self, NM(3482), t228285, SITE(144821)); t228285; });
return undefined;
}
}
if (equal(get(self, NM(3482), SITE(144822)), null)) {
(void)({ const Value t228289 = ({ Value t228288 = add(add(t_90340, Value(Jmax(0.0, (num(add(({ const Value t228286 = get(self, NM(3505), SITE(144823)); !t228286.none() ? t228286 : Value((-1000000000.0)); }), Value(420.0))) - num(t_90340))))), Value(280.0)); add(t228288, Value((300.0 * num(({ const Value t228287 = self; invoke(t228287, NM(1250), SITE(144824), nullptr, uint32_t(0)); }))))); }); set(self, NM(3482), t228289, SITE(144825)); t228289; });
}
if (less(t_90340, get(self, NM(3482), SITE(144826)), 0)) {
return undefined;
}
Value W8_90342 = Value(array());
Value sum5_90343 = Value(0.0);
for (Keys t228290(G.VOX_4172); t228290.next();) { Value v_90345 = t228290.now();
if (truthy(({ const Value t228294 = get(element(element(G.VOX_4172, v_90345), 7.0), NM(3494), SITE(144827)); !truthy(t228294) ? t228294 : Value(((num(t_90340) - num(({ const Value t228293 = ({ const Value t228291 = get(self, NM(37), SITE(144828)); ({ const Value t228292[] = {v_90345}; invoke(t228291, NM(159), SITE(144829), t228292, uint32_t(1)); }); }); !t228293.none() ? t228293 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_90346 = ({ const Value t228295 = self; ({ const Value t228296[] = {v_90345}; invoke(t228295, NM(1813), SITE(144830), t228296, uint32_t(1)); }); });
if (less(w_90346, Value(0.1), 1)) {
{
(void)({ const Value t228297 = W8_90342; ({ const Value t228298[] = {listed({v_90345, w_90346})}; invoke(t228297, NM(5), SITE(144831), t228298, uint32_t(1)); }); });
(void)(sum5_90343 = add(sum5_90343, w_90346));
}
}
}
}
}
(void)({ const Value t228300 = add(t_90340, Value((truthy(lengthOf(W8_90342, SITE(144833))) ? (420.0 + (480.0 * num(({ const Value t228299 = self; invoke(t228299, NM(1250), SITE(144832), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(3482), t228300, SITE(144834)); t228300; });
if (!truthy(lengthOf(W8_90342, SITE(144835)))) {
return undefined;
}
double q2_90344 = ({ Value t228302 = ({ const Value t228301 = self; invoke(t228301, NM(1250), SITE(144836), nullptr, uint32_t(0)); }); (num(t228302) * num(sum5_90343)); });
for (Walk t228303(W8_90342); t228303.next();) { const Value t228304 = listOf(t228303.now()); Value v_90347 = element(t228304, 0.0); Value w_90348 = element(t228304, 1.0);
if (((q2_90344 = (q2_90344 - num(w_90348))) <= 0.0)) {
{
(void)({ const Value t228305 = get(self, NM(37), SITE(144837)); ({ const Value t228306[] = {v_90347, t_90340}; invoke(t228305, NM(162), SITE(144838), t228306, uint32_t(2)); }); });
(void)({ const Value t228307 = t_90340; set(self, NM(3505), t228307, SITE(144839)); t228307; });
(void)({ const Value t228308 = self; ({ const Value t228309[] = {v_90347, Value(1.0)}; invoke(t228308, NM(42), SITE(144840), t228309, uint32_t(2)); }); });
(void)({ Value t228311; t228311 = ({ const Value t228312 = self; const Value t228313 = get(t228312, NM(1839), SITE(144841)); if (t228313.none()) goto L228310; ({ const Value t228314[] = {made(SHAPE(2167), {t_90340, v_90347})}; call(t228313, t228312, t228314, uint32_t(1)); }); }); L228310: t228311; });
break;
}
}
}
return undefined;
}
// db2 137932
Value w15937(const Call& c) { (void)c;     Value x_90424 = c[0]; 
return Value(Jpow(10.0, (num(x_90424) / 20.0)));
}
// out8 138979
Value w16046(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_90870 = c[0]; 
return ({ ({ const Value t230200 = g2_90870; ({ const Value t230201[] = {get(self, NM(2048), SITE(146650))}; invoke(t230200, NM(3444), SITE(146651), t230201, uint32_t(1)); }); }); (g2_90870); });
}
// function 139158
Value w16063(const Call& c) { (void)c;   const Value style_90930 = c.fn->held_()[0]; const Value m3_90926 = c.fn->held_()[1];  Value k_90933 = c[0]; 
return made(SHAPE(2213), {k_90933, style_90930, get(element(m3_90926, k_90933), NM(1484), SITE(146884))});
}
// fits 139397
Value w16094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_91043 = c[0]; 
Value m3_91044 = ({ Value t230705; t230705 = ({ const Value t230706 = self; const Value t230707 = get(t230706, NM(2138), SITE(147139)); if (t230707.none()) goto L230704; call(t230707, t230706, nullptr, uint32_t(0)); }); L230704: t230705; });
return Value((!truthy(m3_91044) || !truthy(({ const Value t230718 = ({ const Value t230714 = ({ const Value t230710 = get(m3_91044, NM(231), SITE(147140)); !truthy(t230710) ? t230710 : ({ const Value t230708 = G.NIGHT2_4206; ({ const Value t230709[] = {name_91043}; invoke(t230708, NM(196), SITE(147141), t230709, uint32_t(1)); }); }); }); truthy(t230714) ? t230714 : ({ const Value t230713 = get(m3_91044, NM(1256), SITE(147142)); !truthy(t230713) ? t230713 : ({ const Value t230711 = G.COOL5_4207; ({ const Value t230712[] = {name_91043}; invoke(t230711, NM(196), SITE(147143), t230712, uint32_t(1)); }); }); }); }); truthy(t230718) ? t230718 : ({ const Value t230717 = get(m3_91044, NM(1390), SITE(147144)); !truthy(t230717) ? t230717 : ({ const Value t230715 = G.RUBBER_4208; ({ const Value t230716[] = {name_91043}; invoke(t230715, NM(196), SITE(147145), t230716, uint32_t(1)); }); }); }); }))));
}
// say 139439
Value w16107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_91076 = c[0]; Value what_91077 = restArgs(c, 1); 
if (truthy(({ const bool t230790 = (!truthy(get(self, NM(1802), SITE(147200))) || !truthy(get(get(self, NM(162), SITE(147201)), NM(2225), SITE(147202)))); t230790 ? Value(t230790) : ({ Value t230787; t230787 = ({ const Value t230788 = self; const Value t230789 = get(t230788, NM(1430), SITE(147203)); if (t230789.none()) goto L230786; call(t230789, t230788, nullptr, uint32_t(0)); }); L230786: t230787; }); }))) {
return Value(false);
}
Value now3_91078 = ({ const Value t230791 = global(NM(1009), SITE(147204)); invoke(t230791, NM(919), SITE(147205), nullptr, uint32_t(0)); }); Value lone2_91079 = ({ const Value t230792 = what_91077; invoke(t230792, NM(618), SITE(147206), nullptr, uint32_t(0)); }); Value g_91080 = ({ const Value t230793 = lone2_91079; ({ const Value t230794[] = {Value(function(w16108, "", 1, {}, 2))}; invoke(t230793, NM(332), SITE(147207), t230794, uint32_t(1)); }); }); Value fig_91081 = ({ const Value t230795 = lone2_91079; ({ const Value t230796[] = {Value(function(w16109, "", 1, {}, 2))}; invoke(t230795, NM(332), SITE(147208), t230796, uint32_t(1)); }); });
if ((!truthy(g_91080) && !truthy(fig_91081))) {
return Value(false);
}
if (({ Value t230799 = ({ const Value t230797 = self; invoke(t230797, NM(1250), SITE(147209), nullptr, uint32_t(0)); }); less(t230799, element(({ Value t230798 = G.CHANCE_4209; element(t230798, get(get(self, NM(162), SITE(147210)), NM(2225), SITE(147211))); }), rank_91076), 1); })) {
return Value(false);
}
if (truthy(({ const bool t230804 = equal(rank_91076, Value(0.0)); !t230804 ? Value(t230804) : ({ const Value t230803 = ({ const Value t230800 = self; invoke(t230800, NM(903), SITE(147212), nullptr, uint32_t(0)); }); truthy(t230803) ? t230803 : Value(({ double t230802 = (num(now3_91078) - num(get(self, NM(2006), SITE(147213)))); (t230802 < (num(({ Value t230801 = G.REST3_4210; element(t230801, get(get(self, NM(162), SITE(147214)), NM(2225), SITE(147215))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
Box* who4_91082 = box(({ const Value t230805 = self; ({ const Value t230806[] = {g_91080}; invoke(t230805, NM(3568), SITE(147216), t230806, uint32_t(1)); }); }));
if (truthy(({ const Value t230809 = fig_91081; !truthy(t230809) ? t230809 : Value(!truthy(lengthOf(({ const Value t230807 = self; ({ const Value t230808[] = {who4_91082->v, fig_91081}; invoke(t230807, NM(1180), SITE(147217), t230808, uint32_t(2)); }); }), SITE(147218)))); }))) {
(void)(who4_91082->v = ({ const Value t230814 = ({ const Value t230812 = ({ const Value t230810 = global(NM(2), SITE(147219)); ({ const Value t230811[] = {get(self, NM(150), SITE(147220))}; invoke(t230810, NM(421), SITE(147221), t230811, uint32_t(1)); }); }); ({ const Value t230813[] = {Value(function(w16110, "", 1, {fig_91081, self}, 2))}; invoke(t230812, NM(332), SITE(147222), t230813, uint32_t(1)); }); }); truthy(t230814) ? t230814 : who4_91082->v; }));
}
Value car3_91083 = ({ const Value t230815 = lone2_91079; ({ const Value t230816[] = {Value(function(w16111, "", 1, {}, 2))}; invoke(t230815, NM(4), SITE(147223), t230816, uint32_t(1)); }); });
if (truthy(({ const Value t230817 = car3_91083; ({ const Value t230818[] = {Value(function(w16112, "", 1, {Value(reinterpret_cast<uint64_t>(who4_91082), 0), self}, 2))}; invoke(t230817, NM(8), SITE(147224), t230818, uint32_t(1)); }); }))) {
(void)(who4_91082->v = ({ const Value t230823 = ({ const Value t230821 = ({ const Value t230819 = global(NM(2), SITE(147225)); ({ const Value t230820[] = {get(self, NM(150), SITE(147226))}; invoke(t230819, NM(421), SITE(147227), t230820, uint32_t(1)); }); }); ({ const Value t230822[] = {Value(function(w16113, "", 1, {car3_91083, self}, 2))}; invoke(t230821, NM(332), SITE(147228), t230822, uint32_t(1)); }); }); truthy(t230823) ? t230823 : who4_91082->v; }));
}
{ Value i_91094 = lengthOf(lone2_91079, SITE(147229));
for (; truthy(({ const double t230825 = num(i_91094); i_91094 = Value((t230825 - 1.0)); t230825; })); ) {
if (truthy(({ const Value t230830 = ({ const Value t230826 = regex(TX(13675), ""); ({ const Value t230827[] = {element(lone2_91079, i_91094)}; invoke(t230826, NM(196), SITE(147230), t230827, uint32_t(1)); }); }); !truthy(t230830) ? t230830 : Value(!truthy(({ Value t230829 = ({ Value t230828 = get(self, NM(150), SITE(147231)); element(t230828, who4_91082->v); }); element(t230829, element(lone2_91079, i_91094)); }))); }))) {
{
Value k_91095 = (truthy(({ const Value t230831 = regex(TX(13676), ""); ({ const Value t230832[] = {element(lone2_91079, (num(i_91094) - 1.0))}; invoke(t230831, NM(196), SITE(147232), t230832, uint32_t(1)); }); })) ? Value((num(i_91094) - 1.0)) : i_91094);
(void)({ const Value t230833 = lone2_91079; ({ const Value t230834[] = {k_91095, Value(((num(i_91094) - num(k_91095)) + 1.0))}; invoke(t230833, NM(292), SITE(147233), t230834, uint32_t(2)); }); });
}
}
} }
Value rec_91084 = ({ const Value t230835 = lone2_91079; ({ const Value t230836[] = {TX(3010)}; invoke(t230835, NM(249), SITE(147234), t230836, uint32_t(1)); }); }); Value swap3_91085 = ({ const Value t230840 = rec_91084; !truthy(t230840) ? t230840 : Value(({ Value t230839 = ({ const Value t230837 = self; invoke(t230837, NM(1250), SITE(147235), nullptr, uint32_t(0)); }); less(t230839, Value((0.4 * num(element(({ Value t230838 = G.CHANCE_4209; element(t230838, get(get(self, NM(162), SITE(147236)), NM(2225), SITE(147237))); }), 0.0)))), 0); })); });
if (truthy(swap3_91085)) {
(void)({ const Value t230841 = lone2_91079; ({ const Value t230842[] = {({ const Value t230843 = lone2_91079; ({ const Value t230844[] = {TX(3010)}; invoke(t230843, NM(334), SITE(147238), t230844, uint32_t(1)); }); }), Value(1.0)}; invoke(t230841, NM(292), SITE(147239), t230842, uint32_t(2)); }); });
}
Value l_91086 = ({ const Value t230847 = ({ const Value t230845 = lone2_91079; ({ const Value t230846[] = {Value(function(w16115, "", 1, {Value(reinterpret_cast<uint64_t>(who4_91082), 0), self}, 2))}; invoke(t230845, NM(452), SITE(147240), t230846, uint32_t(1)); }); }); ({ const Value t230848[] = {global(NM(481), SITE(147241))}; invoke(t230847, NM(4), SITE(147242), t230848, uint32_t(1)); }); });
if (!truthy(({ const Value t230849 = l_91086; ({ const Value t230850[] = {Value(function(w16116, "", 1, {}, 2))}; invoke(t230849, NM(8), SITE(147243), t230850, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t230851 = self; ({ const Value t230852[] = {l_91086, Value(equal(rank_91076, Value(2.0))), who4_91082->v}; invoke(t230851, NM(869), SITE(147244), t230852, uint32_t(3)); }); });
if (truthy(swap3_91085)) {
{
Value c2_91098 = ({ const bool t230857 = !truthy(({ const Value t230853 = self; ({ const Value t230854[] = {TX(3010)}; invoke(t230853, NM(3569), SITE(147245), t230854, uint32_t(1)); }); })); !t230857 ? Value(t230857) : ({ const Value t230855 = self; ({ const Value t230856[] = {who4_91082->v, TX(3010)}; invoke(t230855, NM(899), SITE(147246), t230856, uint32_t(2)); }); }); });
if (truthy(c2_91098)) {
(void)({ const Value t230858 = self; ({ const Value t230859[] = {listed({Value(0.2), c2_91098}), Value(false), who4_91082->v}; invoke(t230858, NM(869), SITE(147247), t230859, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_91084)) {
{
Value m3_91099 = ({ const Value t230860 = lone2_91079; ({ const Value t230861[] = {Value(function(w16117, "", 1, {}, 2))}; invoke(t230860, NM(332), SITE(147248), t230861, uint32_t(1)); }); });
if (truthy(m3_91099)) {
(void)({ const Value t230862 = self; ({ const Value t230863[] = {m3_91099, Value((0.4 * num(element(({ Value t230864 = G.CHANCE_4209; element(t230864, get(get(self, NM(162), SITE(147249)), NM(2225), SITE(147250))); }), 0.0))))}; invoke(t230862, NM(3569), SITE(147251), t230863, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// reply 139480
Value w16123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_91111 = c[0]; Value t230901 = c[1]; if (t230901.undef()) t230901 = Value(0.5); Value chance_91112 = t230901; 
Value l_91113 = ({ const Value t230902 = global(NM(2), SITE(147287)); ({ const Value t230903[] = {get(self, NM(150), SITE(147288))}; invoke(t230902, NM(421), SITE(147289), t230903, uint32_t(1)); }); });
if (((less(lengthOf(l_91113, SITE(147290)), Value(2.0), 0) || !truthy(get(get(self, NM(162), SITE(147291)), NM(2225), SITE(147292)))) || ({ Value t230906 = ({ const Value t230904 = self; invoke(t230904, NM(1250), SITE(147293), nullptr, uint32_t(0)); }); less(t230906, Value((num(chance_91112) * num(element(({ Value t230905 = G.CHANCE_4209; element(t230905, get(get(self, NM(162), SITE(147294)), NM(2225), SITE(147295))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value who4_91114 = (equal(get(self, NM(889), SITE(147296)), TX(1481)) ? TX(1748) : TX(1481)); Value c2_91115 = ({ const Value t230907 = self; ({ const Value t230908[] = {who4_91114, g_91111}; invoke(t230907, NM(899), SITE(147297), t230908, uint32_t(2)); }); });
return (truthy(c2_91115) ? ({ const Value t230909 = self; ({ const Value t230910[] = {listed({Value(0.18), c2_91115}), Value(false), who4_91114}; invoke(t230909, NM(869), SITE(147298), t230910, uint32_t(3)); }); }) : Value(false));
}
// pane 140658
Value w16207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_91602 = c[0]; Value t_91603 = c[1]; 
const Value t232403 = listOf(get(self, NM(317), SITE(148534))); Value X_91604 = element(t232403, 0.0); Value Y_91605 = element(t232403, 1.0); Value W8_91606 = element(t232403, 2.0); Value H6_91607 = element(t232403, 3.0); Value d_91608 = get(get(self, NM(64), SITE(148535)), NM(766), SITE(148536)); double x02_91609 = Jmax(0.0, std::floor(((num(X_91604) - 6.0) * num(d_91608)))); double y02_91610 = Jmax(0.0, std::floor(((num(Y_91605) - 6.0) * num(d_91608)))); double w_91611 = ({ double t232404 = (num(get(get(self, NM(2768), SITE(148537)), NM(51), SITE(148538))) - x02_91609); Jmin(t232404, std::ceil((num(add(W8_91606, Value(12.0))) * num(d_91608)))); }); double h4_91612 = ({ double t232405 = (num(get(get(self, NM(2768), SITE(148539)), NM(344), SITE(148540))) - y02_91610); Jmin(t232405, std::ceil((num(add(H6_91607, Value(12.0))) * num(d_91608)))); });
Value c2_91613 = get(self, NM(236), SITE(148541));
if ((!truthy(c2_91613) || ({ Value t232406 = get(c2_91613, NM(274), SITE(148542)); !equal(t232406, get(self, NM(2768), SITE(148543))); }))) {
{
(void)(c2_91613 = ({ const Value t232409 = ({ const Value t232407 = global(NM(31), SITE(148544)); ({ const Value t232408[] = {TX(310)}; invoke(t232407, NM(604), SITE(148545), t232408, uint32_t(1)); }); }); set(self, NM(236), t232409, SITE(148546)); t232409; }));
(void)({ Value t232411 = c2_91613; ({ const Value t232410 = get(self, NM(2768), SITE(148547)); set(t232411, NM(274), t232410, SITE(148548)); t232410; }); });
(void)({ const double t232412 = w_91611; set(c2_91613, NM(51), Value(t232412), SITE(148549)); t232412; });
(void)({ const double t232413 = h4_91612; set(c2_91613, NM(344), Value(t232413), SITE(148550)); t232413; });
(void)({ const Value t232416 = ({ const Value t232414 = c2_91613; ({ const Value t232415[] = {TX(311)}; invoke(t232414, NM(605), SITE(148551), t232415, uint32_t(1)); }); }); ({ const Value t232417[] = {get(self, NM(2768), SITE(148552)), Value(x02_91609), Value(y02_91610), Value(w_91611), Value(h4_91612), Value(0.0), Value(0.0), Value(w_91611), Value(h4_91612)}; invoke(t232416, NM(164), SITE(148553), t232417, uint32_t(9)); }); });
}
}
Value g_91614 = ({ const Value t232418 = c2_91613; ({ const Value t232419[] = {TX(311)}; invoke(t232418, NM(605), SITE(148554), t232419, uint32_t(1)); }); });
(void)({ const Value t232420 = g_91614; ({ const Value t232421[] = {d_91608, Value(0.0), Value(0.0), d_91608, Value((-x02_91609)), Value((-y02_91610))}; invoke(t232420, NM(1020), SITE(148555), t232421, uint32_t(6)); }); });
(void)({ const Value t232422 = self; ({ const Value t232423[] = {g_91614, t_91603, X_91604, Y_91605, W8_91606, H6_91607}; invoke(t232422, NM(1881), SITE(148556), t232423, uint32_t(6)); }); });
(void)({ const Value t232426 = ({ const Value t232424 = F6_91602; ({ const Value t232425[] = {get(self, NM(2768), SITE(148557)), c2_91613, Value(x02_91609), Value(y02_91610)}; invoke(t232424, NM(993), SITE(148558), t232425, uint32_t(4)); }); }); set(self, NM(2233), t232426, SITE(148559)); t232426; });
return undefined;
}
// X 142795
double f16437(Value u_92675, double v2_92676, Value m3_92647) { Globals& G = *now_; 
return ({ double t235511 = (num(f16436(get(m3_92647, NM(498), SITE(151840)))) * 0.35); (t235511 + ({ double t235510 = ({ double t235508 = (num(u_92675) - 0.28); (t235508 - (0.44 * num(get(m3_92647, NM(498), SITE(151841))))); }); (t235510 * num(({ const Value t235509[] = {Value(5.0), Value(92.0), Value(v2_92676)}; call(G.mix16_4299, undefined, t235509, uint32_t(3)); }))); })); });
}
// menu 143065
Value w16470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92750 = c[0]; Value dt_92751 = c[1]; 
Value x_92753 = ({ const Value t235738 = element(get(p_92750, NM(3645), SITE(152043)), 0.0); !t235738.none() ? t235738 : Value(0.0); }); Value y_92754 = ({ const Value t235739 = element(get(p_92750, NM(3645), SITE(152044)), 1.0); !t235739.none() ? t235739 : Value(0.0); }); Value dir_92755 = ((f16471(Value(12.0), p_92750) || less(y_92754, Value((-0.6)), 0)) ? TX(780) : ((f16471(Value(13.0), p_92750) || less(y_92754, Value(0.6), 1)) ? TX(2568) : ((f16471(Value(14.0), p_92750) || less(x_92753, Value((-0.6)), 0)) ? TX(35) : ((f16471(Value(15.0), p_92750) || less(x_92753, Value(0.6), 1)) ? TX(32) : null)))); Value m3_92756 = ({ const Value t235740 = get(self, NM(200), SITE(152045)); truthy(t235740) ? t235740 : Value(object()); }); Value n3_92757 = made(SHAPE(2292), {Value(f16471(({ const Value t235741 = self; invoke(t235741, NM(1872), SITE(152046), nullptr, uint32_t(0)); }), p_92750)), Value(f16471(({ const Value t235742 = self; invoke(t235742, NM(1167), SITE(152047), nullptr, uint32_t(0)); }), p_92750)), Value(f16471(Value(4.0), p_92750)), Value(f16471(Value(5.0), p_92750)), Value((f16471(Value(9.0), p_92750) || f16471(Value(8.0), p_92750))), dir_92755});
if (truthy(({ const Value t235743 = dir_92755; !truthy(t235743) ? t235743 : Value(!equal(dir_92755, get(m3_92756, NM(96), SITE(152048)))); }))) {
{
(void)({ const Value t235744 = get(self, NM(167), SITE(152049)); ({ const Value t235745[] = {dir_92755}; invoke(t235744, NM(3651), SITE(152050), t235745, uint32_t(1)); }); });
(void)({ const double t235746 = 0.38; set(self, NM(3638), Value(t235746), SITE(152051)); t235746; });
}
} else {
if (truthy(({ const Value t235751 = dir_92755; !truthy(t235751) ? t235751 : Value((({ const Value t235747 = self; const Value t235749 = get(t235747, NM(3638), SITE(152052)); const double t235750 = (num(t235749) - num(dt_92751)); set(t235747, NM(3638), Value(t235750), SITE(152053)); t235750; }) < 0.0)); }))) {
{
(void)({ const Value t235752 = get(self, NM(167), SITE(152054)); ({ const Value t235753[] = {dir_92755}; invoke(t235752, NM(3651), SITE(152055), t235753, uint32_t(1)); }); });
(void)({ const double t235754 = 0.09; set(self, NM(3638), Value(t235754), SITE(152056)); t235754; });
}
}
}
if (truthy(({ const Value t235755 = get(n3_92757, NM(1872), SITE(152057)); !truthy(t235755) ? t235755 : Value(!truthy(get(m3_92756, NM(1872), SITE(152058)))); }))) {
(void)({ const Value t235756 = get(self, NM(167), SITE(152059)); invoke(t235756, NM(2013), SITE(152060), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t235757 = get(n3_92757, NM(1167), SITE(152061)); !truthy(t235757) ? t235757 : Value(!truthy(get(m3_92756, NM(1167), SITE(152062)))); }))) {
(void)({ const Value t235758 = get(self, NM(167), SITE(152063)); invoke(t235758, NM(513), SITE(152064), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t235759 = get(n3_92757, NM(168), SITE(152065)); !truthy(t235759) ? t235759 : Value(!truthy(get(m3_92756, NM(168), SITE(152066)))); }))) {
(void)({ const Value t235760 = get(self, NM(167), SITE(152067)); ({ const Value t235761[] = {Value((-1.0))}; invoke(t235760, NM(1830), SITE(152068), t235761, uint32_t(1)); }); });
}
if (truthy(({ const Value t235762 = get(n3_92757, NM(108), SITE(152069)); !truthy(t235762) ? t235762 : Value(!truthy(get(m3_92756, NM(108), SITE(152070)))); }))) {
(void)({ const Value t235763 = get(self, NM(167), SITE(152071)); ({ const Value t235764[] = {Value(1.0)}; invoke(t235763, NM(1830), SITE(152072), t235764, uint32_t(1)); }); });
}
if (truthy(({ const Value t235765 = get(n3_92757, NM(162), SITE(152073)); !truthy(t235765) ? t235765 : Value(!truthy(get(m3_92756, NM(162), SITE(152074)))); }))) {
(void)({ const Value t235766 = get(self, NM(167), SITE(152075)); invoke(t235766, NM(513), SITE(152076), nullptr, uint32_t(0)); });
}
(void)({ const Value t235767 = n3_92757; set(self, NM(200), t235767, SITE(152077)); t235767; });
return undefined;
}
// stop 144803
Value w16709(const Call& c) { (void)c;     Value why_93135 = c[0]; 
throw Thrown{({ const Value t236501[] = {why_93135}; construct(global(NM(1469), SITE(152625)), t236501, uint32_t(1)); })};
}
// skyAt 145631
Value w16817(const Call& c) { Globals& G = *now_; (void)c;     Value e_93429 = c[0]; 
Value k_93430 = get(e_93429, NM(295), SITE(153527));
return ({ const Value t237696 = k_93430; !truthy(t237696) ? t237696 : made(SHAPE(530), {(truthy(get(e_93429, NM(468), SITE(153529))) ? TX(14167) : get(k_93430, NM(30), SITE(153528))), ({ const Value t237692[] = {Value(Jmod(num(({ Value t237695 = get(k_93430, NM(167), SITE(153530)); add(t237695, Value(({ Value t237694 = get(k_93430, NM(376), SITE(153531)); (num(t237694) * num((truthy(get(e_93429, NM(942), SITE(153538))) ? Value(({ double t237693 = Jmax(0.0, (num(get(e_93429, NM(40), SITE(153532))) - 1.0)); (t237693 + (((equal(get(e_93429, NM(1000), SITE(153533)), TX(2819)) && less(get(e_93429, NM(1993), SITE(153534)), Value(1.0), 0)) && !truthy(get(e_93429, NM(1305), SITE(153535)))) ? 0.4 : 0.0)); })) : lengthOf(get(e_93429, NM(1839), SITE(153536)), SITE(153537))))); }))); })), 24.0))}; call(G.r2_4330, undefined, t237692, uint32_t(1)); })}); });
}
// guestFor 145700
Value w16826(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93447 = c[0]; 
Value l_93448 = ({ Arr* t237732 = array(4); t237732->push(Value(23.0)); t237732->push(Value(5.0)); t237732->push(Value(8.0)); spread(t237732, ({ const Value t237736 = ({ Arr* t237733 = array(2); spread(t237733, ({ const Value t237734 = G.GROUPC_4516; ({ const Value t237735[] = {Value(1.0)}; invoke(t237734, NM(197), SITE(153565), t237735, uint32_t(1)); }); })); t237733->push(Value(44.0)); Value{t237733}; }); ({ const Value t237737[] = {Value(function(w16827, "", 1, {}, 2))}; invoke(t237736, NM(4), SITE(153566), t237737, uint32_t(1)); }); })); Value{t237732}; });
return ({ const Value t237741 = element(l_93448, double(i32(({ Value t237740 = ({ Value t237739 = ({ Value t237738 = get(s2_93447, NM(86), SITE(153567)); add(t237738, Value((num(get(s2_93447, NM(374), SITE(153568))) * 2.0))); }); add(t237739, Value((less(get(s2_93447, NM(1826), SITE(153569)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t237740), num(lengthOf(l_93448, SITE(153570)))); })) | i32(0.0))); !t237741.none() ? t237741 : Value(23.0); });
}
// function 146738
Value w16904(const Call& c) { (void)c;     Value x_93632 = c[0]; 
return ({ const bool t238413 = !truthy(get(x_93632, NM(1800), SITE(154315))); !t238413 ? Value(t238413) : ({ const Value t238412 = get(x_93632, NM(1821), SITE(154316)); truthy(t238412) ? t238412 : get(x_93632, NM(1976), SITE(154317)); }); });
}
// restore 146957
Value w17021(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t239261 = get(self, NM(3339), SITE(155222)); needObject(t239261); Value S37_93842 = get(t239261, NM(575), SITE(155223)); Value applyCar2_93843 = get(t239261, NM(3704), SITE(155224)); Value host4_93844 = get(t239261, NM(2086), SITE(155225)); Value k_93845 = get(self, NM(1362), SITE(155226));
if (!truthy(k_93845)) {
return undefined;
}
(void)({ const Value t239262 = get(get(host4_93844, NM(919), SITE(155227)), NM(2212), SITE(155228)); set(self, NM(2208), t239262, SITE(155229)); t239262; });
if (truthy(get(k_93845, NM(63), SITE(155230)))) {
(void)({ const Value t239263 = self; ({ const Value t239264[] = {get(get(k_93845, NM(63), SITE(155231)), NM(150), SITE(155232))}; invoke(t239263, NM(3705), SITE(155233), t239264, uint32_t(1)); }); });
}
if (truthy(get(k_93845, NM(295), SITE(155234)))) {
{
Value t_93846 = ({ const Value t239265 = get(self, NM(3339), SITE(155235)); invoke(t239265, NM(3332), SITE(155236), nullptr, uint32_t(0)); }); Value v_93847 = ({ const Value t239266 = get(self, NM(3339), SITE(155237)); invoke(t239266, NM(3331), SITE(155238), nullptr, uint32_t(0)); });
(void)({ const Value t239267 = v_93847; ({ const Value t239268[] = {null}; invoke(t239267, NM(1702), SITE(155239), t239268, uint32_t(1)); }); });
(void)({ const bool t239269 = false; set(v_93847, NM(2026), Value(t239269), SITE(155240)); t239269; });
(void)({ const Value t239270 = t_93846; ({ const Value t239271[] = {TX(13754), get(get(k_93845, NM(295), SITE(155241)), NM(389), SITE(155242))}; invoke(t239270, NM(427), SITE(155243), t239271, uint32_t(2)); }); });
(void)({ const Value t239272 = t_93846; invoke(t239272, NM(350), SITE(155244), nullptr, uint32_t(0)); });
if (truthy(get(get(k_93845, NM(295), SITE(155245)), NM(919), SITE(155246)))) {
(void)({ const Value t239273 = get(t_93846, NM(2140), SITE(155247)); ({ const Value t239274[] = {get(get(k_93845, NM(295), SITE(155248)), NM(919), SITE(155249)), Value(0.0)}; invoke(t239273, NM(341), SITE(155250), t239274, uint32_t(2)); }); });
}
(void)({ const Value t239275 = get(get(k_93845, NM(295), SITE(155251)), NM(82), SITE(155252)); set(t_93846, NM(82), t239275, SITE(155253)); t239275; });
}
}
if (truthy(get(k_93845, NM(391), SITE(155254)))) {
(void)({ const Value t239276 = global(NM(2), SITE(155255)); ({ const Value t239277[] = {({ const Value t239278 = get(self, NM(3339), SITE(155256)); invoke(t239278, NM(3332), SITE(155257), nullptr, uint32_t(0)); }), get(k_93845, NM(391), SITE(155258))}; invoke(t239276, NM(406), SITE(155259), t239277, uint32_t(2)); }); });
}
(void)({ const Value t239279 = global(NM(2), SITE(155260)); ({ const Value t239280[] = {S37_93842, made(SHAPE(2394), {null, get(k_93845, NM(92), SITE(155261)), (equal(get(k_93845, NM(1000), SITE(155263)), TX(26)) ? TX(15) : get(k_93845, NM(1000), SITE(155262))), get(k_93845, NM(1320), SITE(155264)), get(k_93845, NM(2217), SITE(155265)), get(k_93845, NM(401), SITE(155266)), get(k_93845, NM(1699), SITE(155267)), ({ 0.0; undefined; })})}; invoke(t239279, NM(406), SITE(155268), t239280, uint32_t(2)); }); });
(void)({ const Value t239281 = null; set(self, NM(1362), t239281, SITE(155269)); t239281; });
(void)call(applyCar2_93843, undefined, nullptr, uint32_t(0));
(void)({ const Value t239282 = host4_93844; ({ const Value t239283[] = {TX(4384), made(SHAPE(58), {Value(false)})}; invoke(t239282, NM(2207), SITE(155270), t239283, uint32_t(2)); }); });
(void)({ const double t239284 = 0.0; set(get(host4_93844, NM(919), SITE(155271)), NM(2211), Value(t239284), SITE(155272)); t239284; });
return undefined;
}
// line8 148046
Value f17138(Value P14_94156, Value u2_94157, Value dk_94149, Value x_94138) { Globals& G = *now_; 
if (less(u2_94157, Value(0.0), 2)) {
return undefined;
}
for (Walk t240143(listed({listed({({ const Value t240145 = dk_94149; truthy(t240145) ? t240145 : TX(203); }), Value(6.4)}), listed({({ const Value t240146 = dk_94149; truthy(t240146) ? t240146 : TX(14683); }), Value(4.0)})})); t240143.next();) { const Value t240144 = listOf(t240143.now()); Value c2_94158 = element(t240144, 0.0); Value w_94159 = element(t240144, 1.0);
{
(void)({ const Value t240147 = c2_94158; set(x_94138, NM(140), t240147, SITE(156247)); t240147; });
(void)({ const Value t240148 = w_94159; set(x_94138, NM(144), t240148, SITE(156248)); t240148; });
(void)({ const Value t240149 = x_94138; invoke(t240149, NM(141), SITE(156249), nullptr, uint32_t(0)); });
(void)({ const Value t240150 = x_94138; ({ Arr* t240151 = array(1); spread(t240151, element(P14_94156, 0.0)); const Value t240151r = invoke(t240150, NM(148), SITE(156250), t240151->a, uint32_t(t240151->n)); keep(t240151); t240151r; }); });
(void)({ const Value t240152 = x_94138; ({ const Value t240153[] = {({ const Value t240154[] = {element(element(P14_94156, 0.0), 0.0), element(element(P14_94156, 1.0), 0.0), u2_94157}; call(G.mix18_4588, undefined, t240154, uint32_t(3)); }), ({ const Value t240155[] = {element(element(P14_94156, 0.0), 1.0), element(element(P14_94156, 1.0), 1.0), u2_94157}; call(G.mix18_4588, undefined, t240155, uint32_t(3)); })}; invoke(t240152, NM(147), SITE(156251), t240153, uint32_t(2)); }); });
(void)({ const Value t240156 = x_94138; invoke(t240156, NM(145), SITE(156252), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// weeks 148441
Value w17221(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_4680;
}
// function 148490
Value w17232(const Call& c) { (void)c;   const Value x_94304 = c.fn->held_()[0]; const Value pull2_94306 = c.fn->held_()[1];  Value p_94307 = c[0]; 
(void)({ const Value t240404 = p_94307; ({ const Value t240405[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t240404, NM(289), SITE(156520), t240405, uint32_t(3)); }); });
for (Walk t240406(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t240406.next();) { const Value t240407 = listOf(t240406.now()); Value a2_94308 = element(t240407, 0.0); Value r_94309 = element(t240407, 1.0);
(void)({ const Value t240408 = p_94307; ({ const Value t240409[] = {({ Value t240410 = add(x_94304, a2_94308); add(t240410, Value((0.012 * num(pull2_94306)))); }), Value(0.0), Value(function(w17233, "", 1, {}, 2)), add(r_94309, Value((0.05 * num(pull2_94306))))}; invoke(t240408, NM(410), SITE(156521), t240409, uint32_t(4)); }); });
}
return undefined;
}
// raised 149390
Value w17322(const Call& c) { Globals& G = *now_; (void)c;     Value G15_94589 = c[0]; 
return ({ Obj* t241161 = object(5); copyInto(t241161, G15_94589); t241161->put(NM(2074), ({ Value t241162 = get(G15_94589, NM(2074), SITE(157046)); add(t241162, Value(G.DECK3_4643)); })); t241161->put(NM(407), ({ Value t241163 = get(G15_94589, NM(407), SITE(157047)); add(t241163, Value(G.DECK3_4643)); })); t241161->put(NM(508), ({ Value t241164 = get(G15_94589, NM(508), SITE(157048)); add(t241164, Value(G.DECK3_4643)); })); t241161->put(NM(336), get(G15_94589, NM(336), SITE(157049))); Value{t241161}; });
}
// function 150128
Value w17457(const Call& c) { (void)c;     Value c2_94802 = c[0]; 
if (!equal(get(get(c2_94802, NM(614), SITE(157488)), NM(909), SITE(157489)), TX(1781))) {
return undefined;
}
for (Walk t241722(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t241722.next();) { const Value t241723 = listOf(t241722.now()); Value n3_94803 = element(t241723, 0.0); Value z_94804 = element(t241723, 1.0);
{
double u_94805 = ({ double t241724 = (num(get(c2_94802, NM(104), SITE(157490))) * 0.11); (t241724 + (num(n3_94803) * 2.1)); }); Value a2_94806 = add(get(get(c2_94802, NM(614), SITE(157491)), NM(110), SITE(157492)), Value((std::sin(u_94805) * 2.4))); double pk_94807 = ((Jmod(num(({ Value t241725 = get(c2_94802, NM(104), SITE(157494)); add(t241725, Value((num(n3_94803) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_94802, NM(104), SITE(157493))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t241726 = get(c2_94802, NM(584), SITE(157495)); ({ const Value t241727[] = {({ const Value t241728 = c2_94802; ({ const Value t241729[] = {a2_94806}; invoke(t241728, NM(90), SITE(157496), t241729, uint32_t(1)); }); }), Value(({ Value t241730 = get(get(c2_94802, NM(2101), SITE(157497)), NM(33), SITE(157498)); (num(t241730) - (0.3 * num(get(get(c2_94802, NM(2101), SITE(157499)), NM(117), SITE(157500))))); })), Value(function(w17458, "", 1, {n3_94803, Value(pk_94807), Value(u_94805), z_94804}, 2))}; invoke(t241726, NM(6), SITE(157501), t241727, uint32_t(3)); }); });
}
}
return undefined;
}
// function 151098
Value w17582(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_95115 = c.fn->held_()[0]; const Value u_95120 = c.fn->held_()[1]; const double v_95121 = num(c.fn->held_()[2]);  Value p_95122 = c[0]; 
return ({ const Value t242687 = p_95122; ({ const Value t242688[] = {({ const Value t242689[] = {add(get(P14_95115, NM(168), SITE(158172)), Value(0.5)), add(get(P14_95115, NM(110), SITE(158173)), Value(0.2)), Value((1.0 - ({ double t242690 = (1.0 - num(u_95120)); (t242690 * (1.0 - num(u_95120))); })))}; call(G.mix24_4721, undefined, t242689, uint32_t(3)); }), Value((0.02 + ((std::fabs(std::sin((v_95121 * 9.0))) * 0.16) * std::exp(((-v_95121) * 2.4))))), Value(function(w17583, "", 1, {}, 2)), Value(((-v_95121) * 9.0))}; invoke(t242687, NM(410), SITE(158174), t242688, uint32_t(4)); }); });
}
// function 151098
Value w17583(const Call& c) { (void)c;     Value p2_95123 = c[0]; 
(void)({ const Value t242691 = p2_95123; ({ const Value t242692[] = {({ const Value t242693 = global(NM(136), SITE(158175)); ({ const Value t242694[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w17584, "", 2, {}, 2))}; invoke(t242693, NM(80), SITE(158176), t242694, uint32_t(2)); }); }), TX(1643)}; invoke(t242691, NM(584), SITE(158177), t242692, uint32_t(2)); }); });
(void)({ const Value t242695 = p2_95123; ({ const Value t242696[] = {Value(0.0), Value(0.0), Value(0.011), TX(204), Value(0.0)}; invoke(t242695, NM(94), SITE(158178), t242696, uint32_t(5)); }); });
return undefined;
}
// function 151113
Value w17588(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95133 = c[0]; 
const Value t242724 = c2_95133; needObject(t242724); Value P14_95134 = get(t242724, NM(614), SITE(158200)); Value w_95135 = ({ const Value t242725[] = {TX(2726), get(P14_95134, NM(426), SITE(158201))}; construct(G.Way2_4614, t242725, uint32_t(2)); }); double x_95136 = (num(get(P14_95134, NM(225), SITE(158202))) - 0.1); Value tube7_95137 = ({ const Value t242726[] = {get(P14_95134, NM(186), SITE(158203)), TX(3942)}; call(G.has7_4737, undefined, t242726, uint32_t(2)); });
(void)({ const Value t242733 = ({ const Value t242731 = ({ const Value t242729 = ({ const Value t242727 = w_95135; ({ const Value t242728[] = {TX(51), Value(1.4)}; invoke(t242727, NM(902), SITE(158204), t242728, uint32_t(2)); }); }); ({ const Value t242730[] = {TX(780), Value(0.2)}; invoke(t242729, NM(902), SITE(158205), t242730, uint32_t(2)); }); }); ({ const Value t242732[] = {Value(x_95136), Value(0.9)}; invoke(t242731, NM(898), SITE(158206), t242732, uint32_t(2)); }); }); ({ const Value t242734[] = {Value(1.0)}; invoke(t242733, NM(625), SITE(158207), t242734, uint32_t(1)); }); });
Value t0_95138 = get(w_95135, NM(104), SITE(158208));
(void)({ const Value t242743 = ({ const Value t242741 = ({ const Value t242739 = ({ const Value t242737 = ({ const Value t242735 = w_95135; ({ const Value t242736[] = {TX(780), Value(3.0), made(SHAPE(840), {made(SHAPE(889), {listed({Value(0.08), Value(0.56)})})})}; invoke(t242735, NM(902), SITE(158209), t242736, uint32_t(3)); }); }); ({ const Value t242738[] = {TX(51), Value(0.8)}; invoke(t242737, NM(902), SITE(158210), t242738, uint32_t(2)); }); }); ({ const Value t242740[] = {get(P14_95134, NM(426), SITE(158211)), Value(1.0)}; invoke(t242739, NM(898), SITE(158212), t242740, uint32_t(2)); }); }); ({ const Value t242742[] = {TX(806), Value(1.0)}; invoke(t242741, NM(902), SITE(158213), t242742, uint32_t(2)); }); }); invoke(t242743, NM(65), SITE(158214), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95135, NM(104), SITE(158215)), Value(array()), listed({listed({Value(1.2), TX(290), Value(2.0), Value(0.5)}), listed({add(t0_95138, Value(2.5)), TX(290), Value(2.0), Value(0.5)})}), Value(function(w17589, "at", 1, {w_95135, t0_95138, P14_95134}, 2))});
}
// shed 151708
Value w17696(const Call& c) { Globals& G = *now_; (void)c;     Value d_95435 = c[0]; 
return made(SHAPE(2447), {TX(2614), listed({({ Obj* t243587 = object(6); copyInto(t243587, d_95435); t243587->put(NM(398), TX(4201)); t243587->put(NM(92), Value(19.0)); t243587->put(NM(1855), get(d_95435, NM(117), SITE(158695))); t243587->put(NM(82), Value((truthy(({ const Value t243588[] = {d_95435}; call(G.kin2_4777, undefined, t243588, uint32_t(1)); })) ? 17.0 : 19.6))); t243587->put(NM(869), ({ Value t243589 = made(SHAPE(849), {G.shedV10_6343, G.shedTruck_6344, G.shedStar_6345, G.shedBlown_6346}); element(t243589, get(d_95435, NM(117), SITE(158696))); })); Value{t243587}; })})});
}
// function 153163
Value w17774(const Call& c) { (void)c;   const Value who4_95632 = c.fn->held_()[0]; const Value when_95633 = c.fn->held_()[1];  Value l_95634 = c[0]; 
return Value((equal(element(l_95634, 1.0), who4_95632) && equal(element(l_95634, 2.0), when_95633)));
}
// function 153338
Value w17825(const Call& c) { (void)c;   const Value t0_95763 = c.fn->held_()[0];  Value q2_95764 = c[0]; 
return listed({Value((num(add(t0_95763, q2_95764)) - 0.02)), TX(616), Value(0.0), Value(0.2)});
}
// at 153525
Value w17877(const Call& c) { (void)c;   const Value w_95921 = c.fn->held_()[0];  Value t_95922 = c[0]; 
return made(SHAPE(2420), {({ const Value t244602 = w_95921; ({ const Value t244603[] = {t_95922}; invoke(t244602, NM(6), SITE(159462), t244603, uint32_t(1)); }); })});
}
// function 153542
Value w17883(const Call& c) { (void)c;     Value q2_95944 = c[0]; Value n3_95945 = c[1]; 
return Value((Jmod(num(n3_95945), 3.0) < 2.0));
}
// has 153733
Value w17924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_95998 = c[0]; 
Value c2_95999 = ({ Value t244770; t244770 = element(({ const Value t244771 = get(self, NM(41), SITE(159619)); if (t244771.none()) goto L244769; get(t244771, NM(3385), SITE(159620)); }), id_95998); L244769: t244770; });
return Value((!!truthy(c2_95999) && !!truthy(({ Value t244773 = get(self, NM(3765), SITE(159621)); element(t244773, ({ const Value t244772 = element(c2_95999, 5.0); truthy(t244772) ? t244772 : Value(0.0); })); }))));
}
// fire4 154444
Value w18004(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_96242 = c[0]; Value a2_96243 = c[1]; Value b_96244 = c[2]; 
for (Walk t245765(get(o_96242, NM(213), SITE(160575))); t245765.next();) { Value l_96245 = t245765.now();
if ((less(element(l_96245, 0.0), a2_96243, 1) && less(element(l_96245, 0.0), b_96244, 2))) {
(void)({ const Value t245766 = self; ({ const Value t245767[] = {element(l_96245, 1.0), element(l_96245, 2.0)}; invoke(t245766, NM(204), SITE(160576), t245767, uint32_t(2)); }); });
}
}
return undefined;
}
// due2 154599
Value w18035(const Call& c) { (void)c;      
return Value(0.0);
}
// done 155038
Value w18124(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t246894 = true; set(self, NM(1254), Value(t246894), SITE(161699)); t246894; });
(void)({ const Value t246895 = self; invoke(t246895, NM(1880), SITE(161700), nullptr, uint32_t(0)); });
return undefined;
}
// play 155415
Value w18188(const Call& c) { (void)c;   const Value d_96744 = c.fn->held_()[0];  Value c2_96745 = c[0]; 
return f5566(c2_96745, d_96744);
}
// function 158197
Value w18557(const Call& c) { (void)c;   const Value on13_98203 = c.fn->held_()[0];  Value p2_98229 = c[0]; 
(void)({ const Value t251113 = p2_98229; ({ const Value t251114[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(15334), Value(0.0)}; invoke(t251113, NM(108), SITE(164813), t251114, uint32_t(6)); }); });
if (less(on13_98203, Value(0.02), 1)) {
(void)({ const Value t251115 = p2_98229; ({ const Value t251116[] = {on13_98203, Value(function(w18558, "", 1, {}, 2))}; invoke(t251115, NM(964), SITE(164814), t251116, uint32_t(2)); }); });
}
return undefined;
}
// lines2 158507
Value w18600(const Call& c) { Globals& G = *now_; (void)c;     Value p_98449 = c[0]; Value a2_98450 = c[1]; Value y_98451 = c[2]; Value w_98452 = c[3]; Value n3_98453 = c[4]; Value t251517 = c[5]; if (t251517.undef()) t251517 = TX(15760); Value c2_98454 = t251517; 
{ double i_98455 = 0.0;
for (; less(Value(i_98455), n3_98453, 0); (i_98455 = (i_98455 + 1.0))) {
(void)({ const Value t251519 = p_98449; ({ const Value t251520[] = {a2_98450, Value((num(y_98451) - (i_98455 * 0.0095))), Value((num(w_98452) * (({ double t251522 = i_98455; (t251522 == (num(n3_98453) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t251521[] = {Value(i_98455), Value(double(i32((num(a2_98450) * 99.0)) | i32(0.0)))}; call(G.hash_29, undefined, t251521, uint32_t(2)); }))))))), Value(0.0034), c2_98454, Value(0.0)}; invoke(t251519, NM(108), SITE(165011), t251520, uint32_t(6)); }); });
} }
return undefined;
}
// phood 158989
Value w18672(const Call& c) { Globals& G = *now_; (void)c;     Value q2_98654 = c[0]; 
return made(SHAPE(2578), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_5120, listed({listed({Value(0.3), TX(1134), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1134), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1122), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(699), Value((-13.0)), Value(0.6)})}), Value(function(w18673, "back", 3, {}, 2)), Value(function(w18674, "live", 2, {}, 2))});
}
// function 159510
Value w18762(const Call& c) { (void)c;   const Value bw_98865 = c.fn->held_()[0]; const Value bh_98866 = c.fn->held_()[1]; const Value u_98882 = c.fn->held_()[2]; const Value big3_98864 = c.fn->held_()[3]; const Value t_98878 = c.fn->held_()[4];  Value p3_98884 = c[0]; 
return ({ double t252792 = (1.05 / num(big3_98864)); f5222(p3_98884, bw_98865, bh_98866, u_98882, t252792, (0.97 / num(big3_98864)), t_98878); });
}
// pic 159708
Value w18801(const Call& c) { Globals& G = *now_; (void)c;     Value g_98982 = c[0]; 
return glue({TX(15969), get(g_98982, NM(92), SITE(165696)), TX(13474), (truthy(get(g_98982, NM(1484), SITE(165699))) ? glue({TX(15970), ({ const Value t253039[] = {get(g_98982, NM(1484), SITE(165697))}; call(G.idOf_1127, undefined, t253039, uint32_t(1)); }), TX(15971)}) : glue({TX(15972), ({ const Value t253040 = get(g_98982, NM(1002), SITE(165698)); !t253040.none() ? t253040 : Value(0.0); }), TX(15971)})), TX(15973)});
}
// function 160006
Value w18850(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own8_99048 = c.fn->held_()[0];   
if (({ Value t253455 = get(self, NM(81), SITE(166117)); equal(t253455, get(own8_99048, NM(1), SITE(166118))); })) {
{
(void)({ const Value t253456 = self; invoke(t253456, NM(2006), SITE(166119), nullptr, uint32_t(0)); });
(void)({ const Value t253457 = self; ({ const Value t253458[] = {listed({TX(2752), get(own8_99048, NM(1), SITE(166120))})}; invoke(t253457, NM(902), SITE(166121), t253458, uint32_t(1)); }); });
}
}
return undefined;
}
// function 160206
Value w18903(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_99168 = c[0]; 
return ({ const Value t253897 = self; ({ const Value t253898[] = {c2_99168}; invoke(t253897, NM(1363), SITE(166630), t253898, uint32_t(1)); }); });
}
// function 160249
Value w18927(const Call& c) { (void)c;   const Value main_99193 = c.fn->held_()[0]; const Value home2_99195 = c.fn->held_()[1];  Value c2_99216 = c[0]; 
return Value((!equal(c2_99216, main_99193) && !equal(c2_99216, home2_99195)));
}
// slip 160307
Value w18952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_99284 = c[0]; 
if (truthy(get(get(get(self, NM(64), SITE(166908)), NM(1935), SITE(166909)), NM(391), SITE(166910)))) {
return ({ const Value t254193 = self; ({ const Value t254194[] = {v_99284}; invoke(t254193, NM(3839), SITE(166911), t254194, uint32_t(1)); }); });
}
Value p_99285 = get(get(self, NM(64), SITE(166912)), NM(1935), SITE(166913)); Value sum5_99286 = element(get(v_99284, NM(1883), SITE(166914)), 0.0); const Value t254197 = listOf(({ const Value t254195 = self; ({ const Value t254196[] = {v_99284}; invoke(t254195, NM(3838), SITE(166915), t254196, uint32_t(1)); }); })); Value tin_99287 = element(t254197, 0.0); Value facts_99288 = element(t254197, 1.0);
return made(SHAPE(2620), {get(p_99285, NM(18), SITE(166916)), (truthy(get(p_99285, NM(2024), SITE(166917))) ? TX(14400) : TX(26)), glue({TX(16175), (truthy(get(p_99285, NM(2024), SITE(166918))) ? TX(2630) : TX(26)), TX(4440), (truthy(get(p_99285, NM(520), SITE(166926))) ? get(p_99285, NM(520), SITE(166919)) : (truthy(get(p_99285, NM(2024), SITE(166925))) ? TX(16176) : (truthy(get(p_99285, NM(1940), SITE(166924))) ? glue({get(p_99285, NM(1940), SITE(166920)), TX(16177), (less(get(p_99285, NM(1940), SITE(166921)), Value(1.0), 1) ? TX(483) : TX(26)), TX(14628)}) : (truthy(({ const Value t254198 = get(p_99285, NM(1839), SITE(166922)); ({ const Value t254199[] = {Value(function(w18953, "", 1, {}, 2))}; invoke(t254198, NM(8), SITE(166923), t254199, uint32_t(1)); }); })) ? TX(16178) : TX(2720))))), TX(4426), tin_99287, (truthy(lengthOf(facts_99288, SITE(166928))) ? ({ const Value t254200 = self; ({ const Value t254201[] = {facts_99288}; invoke(t254200, NM(1882), SITE(166927), t254201, uint32_t(1)); }); }) : TX(26)), TX(16087), ({ const Value t254202[] = {get(v_99284, NM(60), SITE(166929))}; call(G.h3_5140, undefined, t254202, uint32_t(1)); }), TX(4474), (truthy(lengthOf(get(p_99285, NM(1839), SITE(166933)), SITE(166934))) ? glue({TX(16179), ({ const Value t254205 = ({ const Value t254203 = get(p_99285, NM(1839), SITE(166930)); ({ const Value t254204[] = {Value(function(w18954, "", 2, {}, 2))}; invoke(t254203, NM(41), SITE(166931), t254204, uint32_t(1)); }); }); ({ const Value t254206[] = {TX(26)}; invoke(t254205, NM(42), SITE(166932), t254206, uint32_t(1)); }); }), TX(16180)}) : TX(26)), TX(16181), ({ const Value t254207[] = {get(sum5_99286, NM(60), SITE(166935))}; call(G.h3_5140, undefined, t254207, uint32_t(1)); }), TX(4474)}), ({ const Value t254208 = self; ({ const Value t254209[] = {element(get(sum5_99286, NM(1879), SITE(166936)), 0.0)}; invoke(t254208, NM(1889), SITE(166937), t254209, uint32_t(1)); }); })});
}
// oldBest 160682
Value w19013(const Call& c) { Globals& G = *now_; (void)c;     Value i_99370 = c[0]; 
return ({ const Value t254549 = G.store4_4106; ({ const Value t254550[] = {({ const Value t254551[] = {i_99370, TX(16237)}; call(G.bestKey_5179, undefined, t254551, uint32_t(2)); }), null}; invoke(t254549, NM(159), SITE(167302), t254550, uint32_t(2)); }); });
}
// level 161667
Value w19148(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(16398), ({ const Value t255293 = ({ const Value t255291 = G.LEVELS3_3784; ({ const Value t255292[] = {Value(function(w19149, "", 2, {}, 2))}; invoke(t255291, NM(41), SITE(167980), t255292, uint32_t(1)); }); }); ({ const Value t255294[] = {TX(26)}; invoke(t255293, NM(42), SITE(167981), t255294, uint32_t(1)); }); }), TX(4426), (truthy(lengthOf(({ const Value t255296[] = {get(G.S36_5175, NM(401), SITE(167985)), call(G.ruled_5226, undefined, nullptr, uint32_t(0))}; call(G.changed_3785, undefined, t255296, uint32_t(2)); }), SITE(167986))) ? glue({TX(16399), get(G.S36_5175, NM(401), SITE(167982)), TX(16400), get(({ Value t255295 = G.LEVELS3_3784; element(t255295, get(G.S36_5175, NM(401), SITE(167983))); }), NM(18), SITE(167984)), TX(16401)}) : TX(26)), TX(16402)});
}
// function 162035
Value w19240(const Call& c) { (void)c;     Value e_99635 = c[0]; 
if (equal(get(get(e_99635, NM(3357), SITE(168563)), NM(1), SITE(168564)), TX(16712))) {
(void)({ const Value t255956 = TX(26); set(get(e_99635, NM(3357), SITE(168565)), NM(3858), t255956, SITE(168566)); t255956; });
}
return undefined;
}
// function 162384
Value w19323(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.down4_5268, undefined, nullptr, uint32_t(0));
}
// wake4 162605
Value w19361(const Call& c) { Globals& G = *now_; (void)c;     Value t_99722 = c[0]; 
return (truthy(({ const bool t256303 = less(get(t_99722, NM(1777), SITE(168877)), Value(8.0), 1); !t256303 ? Value(t256303) : call(G.live2_5231, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_99722, NM(1378), SITE(168869)), Value(0.0), 1) ? (less(get(t_99722, NM(57), SITE(168868)), Value(0.0), 1) ? TX(16759) : TX(16760)) : TX(16761)) : (truthy(({ const Value t256302 = ({ const Value t256301 = call(G.easy_5269, undefined, nullptr, uint32_t(0)); !truthy(t256301) ? t256301 : Value(!less(get(t_99722, NM(2287), SITE(168875)), Value(0.0), 1)); }); !truthy(t256302) ? t256302 : Value(less(get(t_99722, NM(2275), SITE(168876)), Value(0.0), 1)); })) ? (truthy(({ const Value t256300 = call(G.live2_5231, undefined, nullptr, uint32_t(0)); !truthy(t256300) ? t256300 : Value(less(get(t_99722, NM(1378), SITE(168870)), Value(0.0), 1)); })) ? TX(16762) : TX(16763)) : (!less(get(t_99722, NM(1378), SITE(168874)), Value(0.0), 1) ? (truthy(call(G.live2_5231, undefined, nullptr, uint32_t(0))) ? TX(16764) : TX(16765)) : (less(get(t_99722, NM(2275), SITE(168873)), Value(0.0), 2) ? TX(16766) : (less(get(t_99722, NM(2287), SITE(168872)), Value(0.0), 1) ? (less(get(t_99722, NM(2212), SITE(168871)), Value(45.0), 0) ? TX(16767) : TX(16768)) : TX(16769))))));
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)f55, "puff.js:9 puff"},
{(const void*)f240, "germanyland.js:84 sun"},
{(const void*)w254, "germanyland.js:130 function"},
{(const void*)f340, "road.js:34 levelOf2"},
{(const void*)f378, "road.js:181 put5"},
{(const void*)w402, "road.js:209 function"},
{(const void*)f621, "fauna.js:174 tail3"},
{(const void*)w641, "fauna.js:199 function"},
{(const void*)w678, "wildkin.js:65 function"},
{(const void*)f687, "wildkin.js:114 hare"}, {(const void*)w687, "wildkin.js:114 hare"},
{(const void*)g973, "stationlocal.js:123 function"}, {(const void*)w973, "stationlocal.js:123 function"},
{(const void*)w1029, "stationlocal.js:159 function"},
{(const void*)w1092, "stationwild.js:30 function"},
{(const void*)g1176, "stationwild.js:61 function"}, {(const void*)w1176, "stationwild.js:61 function"},
{(const void*)w1193, "stationwild.js:65 function"},
{(const void*)g1254, "stationrest.js:65 function"}, {(const void*)w1254, "stationrest.js:65 function"},
{(const void*)w1355, "stationmoon.js:16 function"},
{(const void*)w1481, "carforms.js:384 function"},
{(const void*)w1554, "carart.js:1236 function"},
{(const void*)f1605, "carart.js:1365 coat_"},
{(const void*)f1656, "cloudpaint.js:79 range"},
{(const void*)f1682, "clouds.js:195 put5"},
{(const void*)w1687, "clouds.js:220 function"},
{(const void*)f1769, "roadcut.js:50 heap5"},
{(const void*)f1775, "groundwork.js:16 Y"},
{(const void*)f1961, "roadview.js:342 headland"},
{(const void*)f1982, "roadview.js:378 trees2"}, {(const void*)w1982, "roadview.js:378 trees2"},
{(const void*)f2141, "roadview.js:697 curb2"},
{(const void*)w2169, "roadview.js:167 function"},
{(const void*)f2170, "roadview.js:167 frost"}, {(const void*)w2170, "roadview.js:167 frost"},
{(const void*)f2171, "roadview.js:167 dry6"}, {(const void*)w2171, "roadview.js:167 dry6"},
{(const void*)f2205, "roadview.js:260 blocked"}, {(const void*)w2205, "roadview.js:260 blocked"},
{(const void*)w2263, "roadview.js:735 function"},
{(const void*)f2345, "nevadaview.js:115 path4"},
{(const void*)w2396, "nevadaland.js:62 function"},
{(const void*)f2406, "nevadaland.js:86 dim10"},
{(const void*)f2418, "nevadaland.js:122 great"},
{(const void*)f2547, "africaview.js:87 counter2"},
{(const void*)w2552, "africaview.js:91 Y"},
{(const void*)w2595, "stalls.js:51 function"},
{(const void*)w2799, "asiabazaar.js:47 function"},
{(const void*)f2866, "floridaplaces.js:69 cane"},
{(const void*)f2868, "floridaplaces.js:70 H6"},
{(const void*)w2896, "floridaplaces.js:133 function"},
{(const void*)w2906, "grains.js:7 fly2"},
{(const void*)f2931, "moonlock.js:79 lockWord"}, {(const void*)w2931, "moonlock.js:79 lockWord"},
{(const void*)f3055, "mooncity.js:142 y"},
{(const void*)f3094, "mooncity.js:191 cave"}, {(const void*)w3094, "mooncity.js:191 cave"},
{(const void*)f3159, "moonsky.js:39 earth"},
{(const void*)f3293, "japankit.js:141 lo"},
{(const void*)w3338, "japantokyo.js:57 function"},
{(const void*)w3414, "japantokyo.js:190 function"},
{(const void*)f3436, "japantokyo.js:227 behindCity"},
{(const void*)w3460, "japantowns.js:30 function"},
{(const void*)f3488, "japansights.js:52 templehall"}, {(const void*)w3488, "japansights.js:52 templehall"},
{(const void*)f3509, "japansights.js:87 warehouses"}, {(const void*)w3509, "japansights.js:87 warehouses"},
{(const void*)f3519, "japanplaces.js:9 r"},
{(const void*)w3589, "coarse.js:40 function"},
{(const void*)w3626, "gallery.js:17 function"},
{(const void*)w3713, "sites.js:158 function"},
{(const void*)w3739, "mend.js:22 function"},
{(const void*)f3742, "mend.js:24 t"},
{(const void*)f3781, "form3.js:62 push"},
{(const void*)f3815, "form3.js:132 w"},
{(const void*)f3991, "meet.js:79 wall2"}, {(const void*)w3991, "meet.js:79 wall2"},
{(const void*)w4220, "solid.js:70 f3"},
{(const void*)f4270, "solid.js:116 four2"},
{(const void*)w4311, "traffic.js:35 bump2"},
{(const void*)f4521, "hello.js:6 moment"},
{(const void*)w4527, "builder.js:23 function"},
{(const void*)w4537, "builder.js:31 function"},
{(const void*)w4560, "builder.js:113 function"},
{(const void*)w4587, "builder.js:15 function"},
{(const void*)w4629, "builder.js:69 ok"},
{(const void*)w4777, "career.js:682 function"},
{(const void*)f4989, "shopunder.js:24 boots"},
{(const void*)w5146, "shophome.js:48 function"},
{(const void*)w5201, "shophome.js:109 function"},
{(const void*)w5251, "shopshed.js:143 at"},
{(const void*)w5368, "shopshed.js:280 function"},
{(const void*)w5413, "shoppaint.js:52 function"},
{(const void*)w5434, "shopacts.js:39 function"},
{(const void*)f5488, "shopacts.js:109 rollbar"}, {(const void*)w5488, "shopacts.js:109 rollbar"},
{(const void*)f5506, "shopacts.js:156 swapBelow"},
{(const void*)w5529, "shopvoice.js:19 function"},
{(const void*)w5651, "main.js:65 function"},
{(const void*)f5654, "main.js:72 keepWear"}, {(const void*)w5654, "main.js:72 keepWear"},
{(const void*)w5720, "main.js:573 function"},
{(const void*)w5793, "ready.js:19 function"},
{(const void*)w5816, "roadshape.js:77 soilOf"},
{(const void*)w5819, "motion.js:14 streak"},
{(const void*)w5830, "motion.js:41 event"},
{(const void*)w6103, "dials2.js:325 max"},
{(const void*)w6178, "dials.js:56 dots"},
{(const void*)w6192, "dials.js:71 bowl"},
{(const void*)w6205, "dials.js:100 function"},
{(const void*)w6309, "dials.js:335 pos"},
{(const void*)w6451, "germanykit.js:41 run"},
{(const void*)w6496, "water.js:57 function"},
{(const void*)w6505, "water.js:72 ground"},
{(const void*)f6557, "germanyview.js:92 h4"},
{(const void*)w6604, "germanydom.js:10 arches"},
{(const void*)w6661, "alpsview.js:9 smoke"},
{(const void*)w6734, "alpsview.js:135 football"},
{(const void*)w6807, "germanysights.js:90 panels"},
{(const void*)w6879, "germanyland.js:41 saw"},
{(const void*)w6934, "germanyregions.js:5 LEAFY"},
{(const void*)w6963, "germanylittles.js:7 umbrella"},
{(const void*)w7157, "roadfast.js:50 function"},
{(const void*)w7250, "roadroom.js:31 test"},
{(const void*)w7261, "roadroom.js:53 function"},
{(const void*)w7293, "roadhand.js:63 late"},
{(const void*)w7304, "roadhand.js:89 jump"},
{(const void*)w7307, "roadhand.js:122 function"},
{(const void*)w7308, "roadhand.js:122 function"},
{(const void*)w7428, "figure.js:77 shove"},
{(const void*)w7547, "nature.js:6 out2"},
{(const void*)w7634, "stationroom.js:23 locked"},
{(const void*)w7731, "restplace.js:15 function"},
{(const void*)w7739, "stationlocal.js:7 beastBy"},
{(const void*)g7916, "stationlife.js:52 out"}, {(const void*)w7916, "stationlife.js:52 out"},
{(const void*)w7970, "stationlife.js:122 near3"},
{(const void*)w8129, "stationlife.js:260 water"},
{(const void*)w8130, "stationlife.js:260 kite"},
{(const void*)w8148, "roadsky.js:51 draw"},
{(const void*)w8275, "carart.js:1293 knobs"},
{(const void*)w8337, "shopthings.js:1 creeper"},
{(const void*)w8349, "shopthings.js:1 hoistHook"},
{(const void*)w8374, "shopthings.js:1 vice"},
{(const void*)w8377, "roadage.js:40 pick3"},
{(const void*)w8395, "roadage.js:53 function"},
{(const void*)w8418, "roadage.js:81 function"},
{(const void*)w8718, "weatherview.js:77 function"},
{(const void*)w8799, "shopthings.js:69 engineSize"},
{(const void*)w8806, "shopthings.js:92 hoist"},
{(const void*)w8900, "shopwrecks.js:86 function"},
{(const void*)w8910, "shopwrecks.js:107 state"},
{(const void*)w8913, "shopwrecks.js:110 function"},
{(const void*)w9029, "roadview.js:92 function"},
{(const void*)w9108, "alpssights.js:59 oldfort"},
{(const void*)f9128, "alpssights.js:92 ink"},
{(const void*)w9186, "alpsvillage.js:79 behind2"},
{(const void*)w9222, "alpsland.js:32 has"},
{(const void*)w9233, "alpsland.js:61 function"},
{(const void*)w9239, "alpsregions.js:5 day2"},
{(const void*)w9271, "alpslittles.js:6 table4"},
{(const void*)w9429, "nevadaview.js:221 giant"},
{(const void*)w9513, "nevadaland.js:4 sierra"},
{(const void*)w9567, "nevadaland.js:121 function"},
{(const void*)w9704, "nevadasights.js:81 megachurch"},
{(const void*)w9709, "nevadasights.js:86 houseboats"},
{(const void*)w9725, "nevadasights.js:104 function"},
{(const void*)w9729, "nevadasights.js:112 sternwheeler"},
{(const void*)w9753, "nevadasights.js:135 function"},
{(const void*)w9764, "nevadasights.js:150 loghill"},
{(const void*)f9955, "nevadacity.js:51 c0"},
{(const void*)w9959, "nevadacity.js:51 function"},
{(const void*)w9961, "nevadacity.js:51 function"},
{(const void*)w10020, "africaplants.js:3 many2"},
{(const void*)w10118, "africalittles.js:37 impala"},
{(const void*)w10180, "africalittles.js:81 handcart"},
{(const void*)w10181, "africalittles.js:82 boardgame"},
{(const void*)w10199, "africaview.js:5 lampOn2"},
{(const void*)w10221, "africaview.js:29 waterhole"},
{(const void*)w10234, "africaview.js:35 function"},
{(const void*)w10284, "africaview.js:104 shoreline"},
{(const void*)w10469, "asiaview.js:222 stilts"},
{(const void*)w10487, "asiaview.js:270 junk"},
{(const void*)w10578, "asiaplaces.js:18 treefern"},
{(const void*)w10676, "asiaplaces.js:252 seaglow"},
{(const void*)w10698, "africaplaces.js:27 atlas"},
{(const void*)w10708, "africaplaces.js:118 tasting"},
{(const void*)f10716, "africaplaces.js:130 w"},
{(const void*)f10717, "africaplaces.js:130 side7"},
{(const void*)w10837, "africa.js:62 dry"},
{(const void*)w10915, "asiabazaar.js:52 function"},
{(const void*)w10952, "asia.js:11 wood"},
{(const void*)w10999, "floridaview.js:15 walk"},
{(const void*)w11092, "floridaview.js:206 speedway"},
{(const void*)w11124, "floridaview.js:242 parrothead"},
{(const void*)w11134, "floridaview.js:252 kayaks"},
{(const void*)w11209, "floridaplaces.js:38 slough"},
{(const void*)w11215, "floridaplaces.js:89 person2"},
{(const void*)w11254, "floridaplaces.js:181 function"},
{(const void*)w11286, "floridaplaces.js:209 function"},
{(const void*)w11294, "floridaplaces.js:218 function"},
{(const void*)w11335, "floridaplaces.js:258 function"},
{(const void*)w11354, "floridaplaces.js:282 ghostwalk"},
{(const void*)w11365, "floridaplaces.js:296 dockers"},
{(const void*)w11384, "floridacity.js:25 at"},
{(const void*)w11402, "florida.js:5 night6"},
{(const void*)w11405, "florida.js:7 N32"},
{(const void*)w11486, "moonplace.js:12 function"},
{(const void*)w11516, "moonstamp.js:16 box"},
{(const void*)w11652, "moontown.js:133 function"},
{(const void*)w11660, "mooncity.js:7 lampDay"},
{(const void*)f11667, "mooncity.js:15 wall4"},
{(const void*)w11693, "mooncity.js:91 lampPost"},
{(const void*)w11912, "dreamview.js:155 samples"},
{(const void*)w11980, "japankit.js:56 shade7"},
{(const void*)w12277, "japanlittles.js:103 manju"},
{(const void*)w12371, "japan.js:21 knolls2"},
{(const void*)w12398, "japan.js:129 function"},
{(const void*)w12416, "stamps.js:8 leftHand"},
{(const void*)f12488, "rails.js:34 D9"},
{(const void*)w12548, "sites.js:35 pickup"},
{(const void*)f12754, "moon.js:99 at14"}, {(const void*)w12754, "moon.js:99 at14"},
{(const void*)f12767, "moon.js:105 Q"},
{(const void*)f12795, "moon.js:127 o"}, {(const void*)w12795, "moon.js:127 o"},
{(const void*)f13094, "scene.js:69 one7"},
{(const void*)f13179, "scene.js:119 o"},
{(const void*)w13191, "scene.js:136 function"},
{(const void*)w13198, "scene.js:144 function"},
{(const void*)w13215, "scene.js:152 function"},
{(const void*)f13280, "scene.js:243 run9"},
{(const void*)w13325, "sky.js:16 one7"},
{(const void*)w13442, "traffic.js:115 beam"},
{(const void*)w13443, "traffic.js:124 lid"},
{(const void*)w13488, "traffic.js:218 nose"},
{(const void*)w13553, "traffic.js:299 keip"},
{(const void*)w13578, "traffic.js:360 first"},
{(const void*)w13593, "traffic.js:391 function"},
{(const void*)w13606, "traffic.js:416 nose"},
{(const void*)w13654, "traffic.js:493 L2"},
{(const void*)w13883, "young.js:22 function"},
{(const void*)w13888, "young.js:29 LIT4"},
{(const void*)w13904, "young.js:116 dash"},
{(const void*)w14029, "street.js:463 bonnet"},
{(const void*)f14125, "cars3.js:18 c2"},
{(const void*)w14175, "cars3.js:455 draw"},
{(const void*)w14186, "cars2.js:122 bonnet"},
{(const void*)w14230, "groupc.js:34 front"},
{(const void*)w14240, "groupc.js:167 front"},
{(const void*)w14268, "hoods.js:42 draw"},
{(const void*)f14307, "hoods.js:93 d"},
{(const void*)w14350, "out.js:29 function"},
{(const void*)w14390, "maker.js:14 constructor"},
{(const void*)w14398, "maker.js:30 tell"},
{(const void*)w14498, "moonview.js:85 white"},
{(const void*)w14527, "gl.js:194 M42"},
{(const void*)w14673, "clocks.js:26 M6"},
{(const void*)w14734, "clocks.js:229 mark"},
{(const void*)w14735, "clocks.js:230 clock"},
{(const void*)w14819, "room.js:68 function"},
{(const void*)w14985, "scene.js:87 function"},
{(const void*)w14988, "scene.js:87 function"},
{(const void*)f15082, "scene.js:384 call_"},
{(const void*)w15129, "scene.js:594 function"},
{(const void*)w15160, "crash.js:9 hex10"},
{(const void*)w15222, "ride.js:38 wide"},
{(const void*)w15403, "crowd.js:132 worry"},
{(const void*)w15533, "surroundlife.js:54 function"},
{(const void*)w15567, "surroundlife.js:90 function"},
{(const void*)w15710, "surroundlife.js:212 function"},
{(const void*)w15875, "surround.js:198 step"},
{(const void*)w15881, "surround.js:216 far6"},
{(const void*)w15908, "surround.js:246 function"},
{(const void*)w15922, "surround.js:266 gem"},
{(const void*)w15937, "station.js:9 db2"},
{(const void*)w16046, "station.js:226 out8"},
{(const void*)w16063, "radio.js:34 function"},
{(const void*)w16094, "announcer.js:45 fits"},
{(const void*)w16107, "announcer.js:58 say"},
{(const void*)w16123, "announcer.js:73 reply"},
{(const void*)w16207, "stage.js:166 pane"},
{(const void*)f16437, "hello.js:30 X"},
{(const void*)w16470, "pad.js:58 menu"},
{(const void*)w16709, "career.js:509 stop"},
{(const void*)w16817, "career.js:621 skyAt"},
{(const void*)w16826, "career.js:647 guestFor"},
{(const void*)w16904, "career.js:928 function"},
{(const void*)w17021, "careerrun.js:49 restore"},
{(const void*)f17138, "shopcar.js:41 line8"},
{(const void*)w17221, "shopollie.js:1 weeks"},
{(const void*)w17232, "shopunder.js:23 function"},
{(const void*)w17322, "shopollie.js:136 raised"},
{(const void*)w17457, "shopdrive.js:64 function"},
{(const void*)w17582, "shophome.js:136 function"},
{(const void*)w17583, "shophome.js:136 function"},
{(const void*)w17588, "shophome.js:138 function"},
{(const void*)w17696, "shopshed.js:112 shed"},
{(const void*)w17774, "shoplines.js:37 function"},
{(const void*)w17825, "shoplife.js:31 function"},
{(const void*)w17877, "shoplife.js:47 at"},
{(const void*)w17883, "shoplife.js:49 function"},
{(const void*)w17924, "shopvoice.js:51 has"},
{(const void*)w18004, "shop.js:38 fire4"},
{(const void*)w18035, "shop.js:64 due2"},
{(const void*)w18124, "shopview.js:40 done"},
{(const void*)w18188, "shopdeal.js:107 play"},
{(const void*)w18557, "lastweek.js:68 function"},
{(const void*)w18600, "weekcard.js:53 lines2"},
{(const void*)w18672, "weekcard.js:117 phood"},
{(const void*)w18762, "weekcard.js:175 function"},
{(const void*)w18801, "careerview.js:8 pic"},
{(const void*)w18850, "careerview.js:110 function"},
{(const void*)w18903, "careerview.js:174 function"},
{(const void*)w18927, "careerview.js:193 function"},
{(const void*)w18952, "careerview.js:230 slip"},
{(const void*)w19013, "main.js:104 oldBest"},
{(const void*)w19148, "main.js:307 level"},
{(const void*)w19240, "main.js:383 function"},
{(const void*)w19323, "main.js:442 function"},
{(const void*)w19361, "main.js:483 wake4"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
