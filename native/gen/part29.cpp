#include "game.hpp"
// P15 9265
Value f28(double a2_8755, double b_8756, Value x_8743, double ax2_8748, double w_8747, Box* nx_8750, double z_8746, Value y_8744, double ay2_8749, Box* ny_8751) { 
return listed({({ Value t414 = add(x_8743, Value(((ax2_8748 * a2_8755) * w_8747))); add(t414, Value(((num(nx_8750->v) * b_8756) * z_8746))); }), ({ Value t415 = add(y_8744, Value(((ay2_8749 * a2_8755) * w_8747))); add(t415, Value(((num(ny_8751->v) * b_8756) * z_8746))); })});
}
// function 12098
Value w112(const Call& c) { (void)c;   const Value q2_9350 = c.fn->held_()[0]; const Value P15_9356 = c.fn->held_()[1];   
return ({ Value t1295; t1295 = ({ const Value t1296 = q2_9350; const Value t1297 = get(t1296, NM(160), SITE(615)); if (t1297.none()) goto L1294; ({ const Value t1298[] = {P15_9356}; call(t1297, t1296, t1298, uint32_t(1)); }); }); L1294: t1295; });
}
// opened 23620
Value f259(Value st6_10501) { Globals& G = *now_; 
const Value t3606 = listOf(({ const Value t3604 = ({ const Value t3602 = st6_10501; ({ const Value t3603[] = {TX(255)}; invoke(t3602, NM(20), SITE(1844), t3603, uint32_t(1)); }); }); ({ const Value t3605[] = {Value(function(w260, "", 1, {}, 2))}; invoke(t3604, NM(16), SITE(1845), t3605, uint32_t(1)); }); })); Value holes2_10502 = element(t3606, 0.0); Value more8_10503 = tail(t3606, 1); const Value t3611 = listOf(({ const Value t3609 = ({ const Value t3607 = holes2_10502; ({ const Value t3608[] = {TX(243)}; invoke(t3607, NM(20), SITE(1846), t3608, uint32_t(1)); }); }); ({ const Value t3610[] = {Value(function(w261, "", 1, {}, 2))}; invoke(t3609, NM(16), SITE(1847), t3610, uint32_t(1)); }); })); Value head6_10504 = element(t3611, 0.0); Value L5_10505 = tail(t3611, 1); const Value t3616 = listOf(({ const Value t3614 = ({ const Value t3612 = head6_10504; ({ const Value t3613[] = {regex(TX(244), "")}; invoke(t3612, NM(20), SITE(1848), t3613, uint32_t(1)); }); }); ({ const Value t3615[] = {global(NM(305), SITE(1849))}; invoke(t3614, NM(16), SITE(1850), t3615, uint32_t(1)); }); })); Value n3_10506 = element(t3616, 0.0); Value t3617 = element(t3616, 1.0); if (t3617.undef()) t3617 = Value(0.0); Value turn8_10507 = t3617; Value p_10508 = construct(global(NM(274), SITE(1851)), nullptr, uint32_t(0)); Value q2_10509 = construct(global(NM(274), SITE(1852)), nullptr, uint32_t(0)); Value plate6_10510 = construct(global(NM(274), SITE(1853)), nullptr, uint32_t(0)); Value star3_10511 = Value(object());
for (Walk t3618(more8_10503); t3618.next();) { Value t_10514 = t3618.now();
{
const Value t3621 = listOf(({ const Value t3619 = t_10514; ({ const Value t3620[] = {regex(TX(244), "")}; invoke(t3619, NM(20), SITE(1854), t3620, uint32_t(1)); }); })); Value k_10515 = element(t3621, 0.0); Value v_10516 = tail(t3621, 1);
(void)({ const Value t3626 = (equal(k_10515, TX(33)) ? ({ const Value t3622 = v_10516; ({ const Value t3623[] = {TX(67)}; invoke(t3622, NM(17), SITE(1855), t3623, uint32_t(1)); }); }) : ({ const Value t3624 = v_10516; ({ const Value t3625[] = {Value(function(w262, "", 1, {}, 2))}; invoke(t3624, NM(16), SITE(1856), t3625, uint32_t(1)); }); })); put(star3_10511, k_10515, t3626); t3626; });
}
}
(void)({ const Value t3627 = plate6_10510; ({ const Value t3628[] = {Value(1.0), Value(0.0)}; invoke(t3627, NM(326), SITE(1857), t3628, uint32_t(2)); }); });
(void)({ const Value t3629 = plate6_10510; ({ const Value t3630[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t3629, NM(275), SITE(1858), t3630, uint32_t(5)); }); });
(void)({ const Value t3631 = plate6_10510; invoke(t3631, NM(277), SITE(1859), nullptr, uint32_t(0)); });
{ double i_10518 = 0.0;
for (; less(Value(i_10518), n3_10506, 0); (i_10518 = (i_10518 + 1.0))) {
{
double t_10519 = ({ double t3634 = (({ double t3633 = (-i_10518); (t3633 * G.TAU6_678); }) / num(n3_10506)); (t3634 + ((num(turn8_10507) * G.TAU6_678) / 360.0)); }); double c2_10520 = (std::cos(t_10519) / 100.0); double d_10521 = (std::sin(t_10519) / 100.0);
for (Walk t3635(listed({p_10508, plate6_10510})); t3635.next();) { Value o_10525 = t3635.now();
for (Walk t3636(L5_10505); t3636.next();) { Value l_10526 = t3636.now();
(void)({ Value t3637 = made(SHAPE(36), {Value(function(w264, "moveTo", 2, {o_10525, Value(c2_10520), Value(d_10521)}, 2)), Value(function(w265, "lineTo", 2, {o_10525, Value(c2_10520), Value(d_10521)}, 2)), Value(function(w266, "bezierCurveTo", 6, {o_10525, Value(c2_10520), Value(d_10521)}, 2)), Value(function(w267, "closePath", 0, {o_10525}, 2)), Value(function(w268, "arc", 6, {o_10525, Value(t_10519), Value(c2_10520), Value(d_10521)}, 2))}); f239(t3637, l_10526, Value(array()), undefined); });
}
}
(void)({ const Value t3638 = q2_10509; ({ Arr* t3639 = array(1); spread(t3639, f263(Value(0.0), Value(15.0), c2_10520, d_10521)); const Value t3639r = invoke(t3638, NM(326), SITE(1860), t3639->a, uint32_t(t3639->n)); keep(t3639); t3639r; }); });
(void)({ const Value t3640 = q2_10509; ({ Arr* t3641 = array(1); spread(t3641, f263(Value(0.0), Value(95.0), c2_10520, d_10521)); const Value t3641r = invoke(t3640, NM(276), SITE(1861), t3641->a, uint32_t(t3641->n)); keep(t3641); t3641r; }); });
}
} }
if (truthy(get(star3_10511, NM(339), SITE(1862)))) {
{
Value P15_10543 = ({ const Value t3644 = ({ const Value t3642 = get(star3_10511, NM(339), SITE(1863)); ({ const Value t3643[] = {regex(TX(256), "g")}; invoke(t3642, NM(309), SITE(1864), t3643, uint32_t(1)); }); }); ({ const Value t3645[] = {Value(function(w269, "", 1, {}, 2))}; invoke(t3644, NM(16), SITE(1865), t3645, uint32_t(1)); }); }); Value M7_10544 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t3646 = construct(global(NM(274), SITE(1866)), nullptr, uint32_t(0)); set(star3_10511, NM(340), t3646, SITE(1867)); t3646; });
(void)({ const Value t3647 = construct(global(NM(274), SITE(1868)), nullptr, uint32_t(0)); set(star3_10511, NM(341), t3647, SITE(1869)); t3647; });
{ double i_10546 = 0.0;
for (; less(Value(i_10546), n3_10506, 0); (i_10546 = (i_10546 + 1.0))) {
for (Walk t3649(listed({Value((-1.0)), Value(1.0)})); t3649.next();) { Value g_10547 = t3649.now();
{
double t_10548 = ({ double t3651 = (({ double t3650 = (-i_10546); (t3650 * G.TAU6_678); }) / num(n3_10506)); (t3651 + ((num(turn8_10507) * G.TAU6_678) / 360.0)); }); double c2_10549 = (std::cos(t_10548) / 100.0); double d_10550 = (std::sin(t_10548) / 100.0); Value f3_10551 = Value(function(w270, "f3", 1, {g_10547, Value(c2_10549), Value(d_10550)}, 2));
(void)({ const Value t3652 = P15_10543; ({ const Value t3653[] = {Value(function(w271, "", 2, {star3_10511, f3_10551}, 2))}; invoke(t3652, NM(21), SITE(1870), t3653, uint32_t(1)); }); });
(void)({ const Value t3654 = get(star3_10511, NM(340), SITE(1871)); invoke(t3654, NM(277), SITE(1872), nullptr, uint32_t(0)); });
(void)({ const Value t3656 = star3_10511; Value t3655 = get(t3656, NM(342), SITE(1873)); if (!truthy(t3655)) { t3655 = construct(global(NM(274), SITE(1875)), nullptr, uint32_t(0)); set(t3656, NM(342), t3655, SITE(1874)); } t3655; });
(void)({ const Value t3657 = get(star3_10511, NM(342), SITE(1876)); ({ Arr* t3658 = array(1); spread(t3658, ({ const Value t3659[] = {element(P15_10543, 1.0)}; call(f3_10551, undefined, t3659, uint32_t(1)); })); const Value t3658r = invoke(t3657, NM(326), SITE(1877), t3658->a, uint32_t(t3658->n)); keep(t3658); t3658r; }); });
(void)({ const Value t3660 = get(star3_10511, NM(342), SITE(1878)); ({ Arr* t3661 = array(1); spread(t3661, ({ const Value t3662[] = {element(P15_10543, 2.0)}; call(f3_10551, undefined, t3662, uint32_t(1)); })); const Value t3661r = invoke(t3660, NM(276), SITE(1879), t3661->a, uint32_t(t3661->n)); keep(t3661); t3661r; }); });
(void)({ const Value t3663 = get(star3_10511, NM(342), SITE(1880)); ({ Arr* t3664 = array(1); spread(t3664, ({ const Value t3665[] = {element(P15_10543, 3.0)}; call(f3_10551, undefined, t3665, uint32_t(1)); })); const Value t3664r = invoke(t3663, NM(276), SITE(1881), t3664->a, uint32_t(t3664->n)); keep(t3664); t3664r; }); });
(void)({ const Value t3666 = get(star3_10511, NM(342), SITE(1882)); ({ Arr* t3667 = array(1); spread(t3667, ({ const Value t3668[] = {element(P15_10543, 0.0)}; call(f3_10551, undefined, t3668, uint32_t(1)); })); const Value t3667r = invoke(t3666, NM(276), SITE(1883), t3667->a, uint32_t(t3667->n)); keep(t3667); t3667r; }); });
(void)({ const Value t3669 = get(star3_10511, NM(341), SITE(1884)); ({ Arr* t3670 = array(1); spread(t3670, ({ const Value t3671[] = {element(M7_10544, 0.0)}; call(f3_10551, undefined, t3671, uint32_t(1)); })); const Value t3670r = invoke(t3669, NM(326), SITE(1885), t3670->a, uint32_t(t3670->n)); keep(t3670); t3670r; }); });
{ double k_10556 = 1.0;
for (; ({ double t3673 = k_10556; (t3673 < (num(lengthOf(M7_10544, SITE(1886))) - 1.0)); }); (k_10556 = (k_10556 + 1.0))) {
(void)({ const Value t3674 = get(star3_10511, NM(341), SITE(1887)); ({ Arr* t3675 = array(2); spread(t3675, ({ const Value t3676[] = {element(M7_10544, k_10556)}; call(f3_10551, undefined, t3676, uint32_t(1)); })); spread(t3675, ({ const Value t3677[] = {listed({Value((num(({ Value t3678 = element(element(M7_10544, k_10556), 0.0); add(t3678, element(element(M7_10544, (k_10556 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t3679 = element(element(M7_10544, k_10556), 1.0); add(t3679, element(element(M7_10544, (k_10556 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_10551, undefined, t3677, uint32_t(1)); })); const Value t3675r = invoke(t3674, NM(327), SITE(1888), t3675->a, uint32_t(t3675->n)); keep(t3675); t3675r; }); });
} }
}
}
} }
}
}
return ({ const Value t3680 = global(NM(50), SITE(1889)); ({ const Value t3681[] = {listed({p_10508, q2_10509, Value(1.0), plate6_10510}), made(SHAPE(37), {star3_10511})}; invoke(t3680, NM(55), SITE(1890), t3681, uint32_t(2)); }); });
}
// coatOf3 24131
Value f316(Value q2_10820, Value whole3_10821, Value P15_10729, Value d_10719, Value ctx_10712, Value base11_10740, Value tone3_10730, Value p_10720, Value lv_10725, Value o_10717, double px3_10722, Value a2_10718, Value i_10713, Value lit8_10747, Value topL_10743, Value footL_10744, Value lum2_10733, Value rgb12_10750, Value sun_10734) { Globals& G = *now_; 
if (truthy(({ const Value t4418 = whole3_10821; !truthy(t4418) ? t4418 : ({ const Value t4417 = get(P15_10729, NM(110), SITE(2476)); truthy(t4417) ? t4417 : get(P15_10729, NM(13), SITE(2477)); }); }))) {
{
double l_10830 = (num(element(get(d_10719, NM(225), SITE(2478)), 0.0)) - 4.0); double w_10831 = ((num(element(get(d_10719, NM(225), SITE(2479)), 1.0)) - l_10830) + 4.0); Value h4_10832 = add(({ const Value t4419 = get(d_10719, NM(226), SITE(2480)); truthy(t4419) ? t4419 : get(d_10719, NM(227), SITE(2481)); }), Value(4.0));
(void)({ const Value t4420 = ctx_10712; invoke(t4420, NM(35), SITE(2482), nullptr, uint32_t(0)); });
(void)({ const Value t4421 = ctx_10712; ({ const Value t4422[] = {q2_10820}; invoke(t4421, NM(121), SITE(2483), t4422, uint32_t(1)); }); });
(void)({ const Value t4423 = base11_10740; set(ctx_10712, NM(30), t4423, SITE(2484)); t4423; });
if (truthy(get(P15_10729, NM(110), SITE(2485)))) {
{
(void)({ const Value t4424 = ctx_10712; invoke(t4424, NM(35), SITE(2486), nullptr, uint32_t(0)); });
(void)({ const Value t4425 = ctx_10712; ({ const Value t4426[] = {Value(l_10830), h4_10832}; invoke(t4425, NM(187), SITE(2487), t4426, uint32_t(2)); }); });
(void)({ const Value t4427 = ctx_10712; ({ const Value t4428[] = {Value(1.0), Value((-1.0))}; invoke(t4427, NM(188), SITE(2488), t4428, uint32_t(2)); }); });
(void)({ const Value t4429 = ctx_10712; ({ const Value t4430[] = {f62(P15_10729, w_10831, h4_10832), Value(0.0), Value(0.0), Value(w_10831), h4_10832}; invoke(t4429, NM(47), SITE(2489), t4430, uint32_t(5)); }); });
(void)({ const Value t4431 = ctx_10712; invoke(t4431, NM(40), SITE(2490), nullptr, uint32_t(0)); });
double f4_10833 = (num(({ const Value t4432[] = {({ const Value t4433[] = {TX(313)}; call(tone3_10730, undefined, t4433, uint32_t(1)); })}; call(G.lumOf_722, undefined, t4432, uint32_t(1)); })) / 0.502);
if ((f4_10833 < 0.99)) {
{
(void)({ const Value t4434 = glue({TX(366), Value((1.0 - f4_10833)), TX(22)}); set(ctx_10712, NM(27), t4434, SITE(2491)); t4434; });
(void)({ const Value t4435 = ctx_10712; ({ const Value t4436[] = {Value(l_10830), Value(0.0), Value(w_10831), h4_10832}; invoke(t4435, NM(46), SITE(2492), t4436, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t4438 = ({ const Value t4437[] = {get(P15_10729, NM(13), SITE(2493))}; call(tone3_10730, undefined, t4437, uint32_t(1)); }); set(ctx_10712, NM(27), t4438, SITE(2494)); t4438; });
Value Y2_10834 = ({ const Value t4439 = get(d_10719, NM(231), SITE(2495)); truthy(t4439) ? t4439 : Value((num(get(d_10719, NM(227), SITE(2496))) * 0.56)); });
(void)({ const Value t4440 = ctx_10712; invoke(t4440, NM(119), SITE(2497), nullptr, uint32_t(0)); });
if (truthy(get(p_10720, NM(20), SITE(2498)))) {
(void)({ const Value t4441 = ctx_10712; ({ const Value t4442[] = {get(p_10720, NM(20), SITE(2499))}; invoke(t4441, NM(204), SITE(2500), t4442, uint32_t(1)); }); });
} else {
if (truthy(get(P15_10729, NM(377), SITE(2501)))) {
{
(void)({ const Value t4443 = ctx_10712; ({ const Value t4444[] = {Value(l_10830), Value((num(Y2_10834) * 0.2))}; invoke(t4443, NM(326), SITE(2502), t4444, uint32_t(2)); }); });
(void)({ const Value t4445 = ctx_10712; ({ const Value t4446[] = {Value((l_10830 + (w_10831 * 0.42))), Value((num(Y2_10834) * 0.2))}; invoke(t4445, NM(276), SITE(2503), t4446, uint32_t(2)); }); });
(void)({ const Value t4447 = ctx_10712; ({ const Value t4448[] = {Value((l_10830 + (w_10831 * 0.62))), h4_10832}; invoke(t4447, NM(276), SITE(2504), t4448, uint32_t(2)); }); });
(void)({ const Value t4449 = ctx_10712; ({ const Value t4450[] = {Value(l_10830), h4_10832}; invoke(t4449, NM(276), SITE(2505), t4450, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t4451 = ctx_10712; ({ const Value t4452[] = {Value(l_10830), Y2_10834, Value(w_10831), h4_10832}; invoke(t4451, NM(120), SITE(2506), t4452, uint32_t(4)); }); });
for (Walk t4453(({ const Value t4455 = get(d_10719, NM(417), SITE(2507)); truthy(t4455) ? t4455 : Value(array()); })); t4453.next();) { const Value t4454 = listOf(t4453.now()); Value a3_10835 = element(t4454, 0.0); Value b2_10836 = element(t4454, 1.0); Value y2_10837 = element(t4454, 2.0);
(void)({ const Value t4456 = ctx_10712; ({ const Value t4457[] = {a3_10835, y2_10837, Value((num(b2_10836) - num(a3_10835))), Value((num(Y2_10834) - num(y2_10837)))}; invoke(t4456, NM(120), SITE(2508), t4457, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t4458 = ctx_10712; invoke(t4458, NM(204), SITE(2509), nullptr, uint32_t(0)); });
(void)({ Value t4460; t4460 = ({ const Value t4461 = get(P15_10729, NM(418), SITE(2510)); if (t4461.none()) goto L4459; ({ const Value t4462[] = {Value(function(w317, "", 2, {p_10720, tone3_10730, ctx_10712, d_10719}, 2))}; invoke(t4461, NM(21), SITE(2511), t4462, uint32_t(1)); }); }); L4459: t4460; });
}
}
(void)({ const Value t4463 = ctx_10712; invoke(t4463, NM(40), SITE(2512), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t4465 = ({ const Value t4464 = whole3_10821; !truthy(t4464) ? t4464 : get(P15_10729, NM(419), SITE(2513)); }); !truthy(t4465) ? t4465 : get(p_10720, NM(419), SITE(2514)); }))) {
{
(void)({ const Value t4466 = ctx_10712; invoke(t4466, NM(35), SITE(2515), nullptr, uint32_t(0)); });
(void)({ const Value t4467 = ctx_10712; ({ const Value t4468[] = {q2_10820}; invoke(t4467, NM(121), SITE(2516), t4468, uint32_t(1)); }); });
(void)({ const Value t4469 = base11_10740; set(ctx_10712, NM(30), t4469, SITE(2517)); t4469; });
(void)({ const Value t4471 = ({ const Value t4470[] = {get(P15_10729, NM(419), SITE(2518))}; call(tone3_10730, undefined, t4470, uint32_t(1)); }); set(ctx_10712, NM(27), t4471, SITE(2519)); t4471; });
(void)({ const Value t4472 = ctx_10712; ({ const Value t4473[] = {get(p_10720, NM(419), SITE(2520))}; invoke(t4472, NM(204), SITE(2521), t4473, uint32_t(1)); }); });
(void)({ const Value t4474 = ctx_10712; invoke(t4474, NM(40), SITE(2522), nullptr, uint32_t(0)); });
}
}
Value m3_10822 = (truthy(({ const Value t4488 = ({ const bool t4487 = (!truthy(whole3_10821) || !truthy(lv_10725)); t4487 ? Value(t4487) : get(o_10717, NM(424), SITE(2540)); }); truthy(t4488) ? t4488 : Value((px3_10722 <= 56.0)); })) ? null : (truthy(({ const Value t4486 = get(o_10717, NM(233), SITE(2538)); !truthy(t4486) ? t4486 : get(d_10719, NM(189), SITE(2539)); })) ? ({ double t4476 = Jmin(3.0, (1500.0 / num(get(d_10719, NM(85), SITE(2523))))); Value t4477 = ({ const Value t4475 = get(d_10719, NM(420), SITE(2524)); truthy(t4475) ? t4475 : Value(((less(get(d_10719, NM(85), SITE(2525)), Value(800.0), 1) && !truthy(get(d_10719, NM(244), SITE(2526)))) ? 3.0 : 1.0)); }); f183(q2_10820, d_10719, t4476, t4477, (truthy(get(d_10719, NM(244), SITE(2528))) ? 0.8 : (truthy(get(d_10719, NM(420), SITE(2527))) ? 0.72 : 1.0))); }) : ({ const Value t4485 = ({ const Value t4478 = get(o_10717, NM(233), SITE(2529)); truthy(t4478) ? t4478 : Value((!truthy(get(d_10719, NM(189), SITE(2530))) && !truthy(get(a2_10718, NM(137), SITE(2531))))); }); !truthy(t4485) ? t4485 : ({ Value t4482 = ({ const Value t4479[] = {i_10713}; call(G.lowOf_718, undefined, t4479, uint32_t(1)); }); double t4483 = (truthy(get(o_10717, NM(233), SITE(2534))) ? 3.0 : (((px3_10722 * num(({ const Value t4480 = get(global(NM(421), SITE(2532)), NM(422), SITE(2533)); truthy(t4480) ? t4480 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t4484 = ({ const Value t4481 = get(o_10717, NM(233), SITE(2535)); truthy(t4481) ? t4481 : get(o_10717, NM(423), SITE(2536)); }); f171(i_10713, d_10719, p_10720, t4482, t4483, t4484, get(o_10717, NM(233), SITE(2537))); }); }))); double f3_10823 = (truthy(m3_10822) ? (Jmin(1.0, ((px3_10722 - 56.0) / 16.0)) * num(get(m3_10822, NM(220), SITE(2541)))) : 0.0);
if ((f3_10823 < 1.0)) {
(void)f314(q2_10820, (1.0 - f3_10823), ctx_10712, topL_10743, footL_10744, P15_10729, o_10717, rgb12_10750, lum2_10733, base11_10740);
}
if ((f3_10823 > 0.0)) {
(void)f315(m3_10822, f3_10823, ctx_10712, base11_10740, o_10717, P15_10729, sun_10734, lum2_10733);
}
if (truthy(({ const Value t4489 = whole3_10821; !truthy(t4489) ? t4489 : element(lit8_10747, 1.0); }))) {
{
const Value t4490 = listOf(element(lit8_10747, 1.0)); Value lx2_10840 = element(t4490, 0.0); Value ly2_10841 = element(t4490, 1.0); Value a__10842 = element(t4490, 2.0); Value c2_10843 = element(t4490, 4.0); Value X0_10844 = element(get(d_10719, NM(225), SITE(2542)), 0.0); Value X1_10845 = element(get(d_10719, NM(225), SITE(2543)), 1.0); double x__10846 = (num(add(X0_10844, X1_10845)) / 2.0); double y__10847 = (num(add(topL_10743, footL_10744)) / 2.0); double h__10848 = ({ double t4491 = ((std::fabs(num(lx2_10840)) * (num(X1_10845) - num(X0_10844))) / 2.0); (t4491 + ((std::fabs(num(ly2_10841)) * (num(topL_10743) - num(footL_10744))) / 2.0)); }); Value g2_10849 = ({ const Value t4492 = ctx_10712; ({ const Value t4493[] = {Value((x__10846 + (num(lx2_10840) * h__10848))), Value((y__10847 + (num(ly2_10841) * h__10848))), Value((x__10846 - (num(lx2_10840) * h__10848))), Value((y__10847 - (num(ly2_10841) * h__10848)))}; invoke(t4492, NM(301), SITE(2544), t4493, uint32_t(4)); }); }); Value n3_10850 = ({ const Value t4496 = ({ const Value t4494 = c2_10843; ({ const Value t4495[] = {regex(TX(310), "gi")}; invoke(t4494, NM(309), SITE(2545), t4495, uint32_t(1)); }); }); ({ const Value t4497[] = {Value(function(w318, "", 1, {}, 2))}; invoke(t4496, NM(16), SITE(2546), t4497, uint32_t(1)); }); });
for (Walk t4498(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t4498.next();) { const Value t4499 = listOf(t4498.now()); Value t_10852 = element(t4499, 0.0); Value v2_10853 = element(t4499, 1.0);
(void)({ const Value t4500 = g2_10849; ({ const Value t4501[] = {t_10852, glue({TX(218), n3_10850, TX(1), Value(({ double t4502 = (num(v2_10853) * num(a__10842)); (t4502 * (0.35 + (0.65 * num(lum2_10733)))); })), TX(22)})}; invoke(t4500, NM(45), SITE(2547), t4501, uint32_t(2)); }); });
}
(void)({ const Value t4503 = base11_10740; set(ctx_10712, NM(30), t4503, SITE(2548)); t4503; });
(void)({ const Value t4504 = g2_10849; set(ctx_10712, NM(27), t4504, SITE(2549)); t4504; });
(void)({ const Value t4505 = ctx_10712; ({ const Value t4506[] = {q2_10820}; invoke(t4505, NM(204), SITE(2550), t4506, uint32_t(1)); }); });
}
}
if (((!truthy(whole3_10821) || !truthy(lv_10725)) || (f3_10823 >= 1.0))) {
return undefined;
}
(void)({ const Value t4507 = ctx_10712; invoke(t4507, NM(35), SITE(2551), nullptr, uint32_t(0)); });
(void)({ const Value t4508 = ctx_10712; ({ const Value t4509[] = {q2_10820}; invoke(t4508, NM(121), SITE(2552), t4509, uint32_t(1)); }); });
double N8_10824 = (equal(lv_10725, Value(2.0)) ? 12.0 : 3.0); Value g_10825 = ({ const Value t4510 = ctx_10712; ({ const Value t4511[] = {Value(0.0), topL_10743, Value(0.0), Value((truthy(get(d_10719, NM(189), SITE(2554))) ? (num(topL_10743) - ((num(topL_10743) - num(footL_10744)) * 0.5)) : (num(get(d_10719, NM(227), SITE(2553))) * 0.54)))}; invoke(t4510, NM(301), SITE(2555), t4511, uint32_t(4)); }); }); double v_10826 = (({ double t4513 = ({ double t4512 = (truthy(get(P15_10729, NM(415), SITE(2557))) ? 0.16 : (truthy(get(o_10717, NM(233), SITE(2556))) ? 0.46 : 0.26)); (t4512 * (less(lum2_10733, Value(0.2), 0) ? 0.7 : 1.0)); }); (t4513 * (truthy(get(d_10719, NM(189), SITE(2558))) ? 0.5 : 1.0)); }) / N8_10824);
(void)({ const Value t4514 = g_10825; ({ const Value t4515[] = {Value(0.0), glue({TX(218), rgb12_10750, TX(1), Value(v_10826), TX(22)})}; invoke(t4514, NM(45), SITE(2559), t4515, uint32_t(2)); }); });
(void)({ const Value t4516 = g_10825; ({ const Value t4517[] = {Value(0.6), glue({TX(218), rgb12_10750, TX(1), Value((v_10826 * 0.7)), TX(22)})}; invoke(t4516, NM(45), SITE(2560), t4517, uint32_t(2)); }); });
(void)({ const Value t4518 = g_10825; ({ const Value t4519[] = {Value(1.0), TX(367)}; invoke(t4518, NM(45), SITE(2561), t4519, uint32_t(2)); }); });
(void)({ const Value t4520 = g_10825; set(ctx_10712, NM(289), t4520, SITE(2562)); t4520; });
(void)({ const double t4521 = (num(base11_10740) * (1.0 - f3_10823)); set(ctx_10712, NM(30), Value(t4521), SITE(2563)); t4521; });
{ double e_10854 = 1.0;
for (; (e_10854 <= N8_10824); (e_10854 = (e_10854 + 1.0))) {
{
(void)({ const double t4524 = (({ double t4523 = (truthy(get(d_10719, NM(189), SITE(2564))) ? 7.0 : 18.0); (t4523 * e_10854); }) / N8_10824); set(ctx_10712, NM(290), Value(t4524), SITE(2565)); t4524; });
(void)({ const Value t4525 = ctx_10712; ({ const Value t4526[] = {q2_10820}; invoke(t4525, NM(291), SITE(2566), t4526, uint32_t(1)); }); });
}
} }
if (truthy(get(d_10719, NM(189), SITE(2567)))) {
{
(void)({ const Value t4527 = ctx_10712; invoke(t4527, NM(40), SITE(2568), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_10827 = ({ const Value t4528[] = {i_10713}; call(G.lowOf_718, undefined, t4528, uint32_t(1)); }); double M7_10828 = (equal(lv_10725, Value(2.0)) ? 8.0 : 3.0); Value b_10829 = ({ const Value t4529 = ctx_10712; ({ const Value t4530[] = {Value(0.0), add(Y_10827, Value(((num(get(d_10719, NM(227), SITE(2569))) - num(Y_10827)) * 0.5))), Value(0.0), Y_10827}; invoke(t4529, NM(301), SITE(2570), t4530, uint32_t(4)); }); });
(void)({ const Value t4531 = b_10829; ({ const Value t4532[] = {Value(0.0), TX(368)}; invoke(t4531, NM(45), SITE(2571), t4532, uint32_t(2)); }); });
(void)({ const Value t4533 = b_10829; ({ const Value t4534[] = {Value(0.6), glue({TX(363), Value((0.5 / M7_10828)), TX(22)})}; invoke(t4533, NM(45), SITE(2572), t4534, uint32_t(2)); }); });
(void)({ const Value t4535 = b_10829; ({ const Value t4536[] = {Value(1.0), glue({TX(363), Value((0.9 / M7_10828)), TX(22)})}; invoke(t4535, NM(45), SITE(2573), t4536, uint32_t(2)); }); });
(void)({ const Value t4537 = b_10829; set(ctx_10712, NM(289), t4537, SITE(2574)); t4537; });
{ double e_10855 = 1.0;
for (; (e_10855 <= M7_10828); (e_10855 = (e_10855 + 1.0))) {
{
(void)({ const double t4539 = ((15.0 * e_10855) / M7_10828); set(ctx_10712, NM(290), Value(t4539), SITE(2575)); t4539; });
(void)({ const Value t4540 = ctx_10712; ({ const Value t4541[] = {q2_10820}; invoke(t4540, NM(291), SITE(2576), t4541, uint32_t(1)); }); });
}
} }
(void)({ const Value t4542 = ctx_10712; invoke(t4542, NM(40), SITE(2577), nullptr, uint32_t(0)); });
return undefined;
}
// crease 24246
Value f322(Value q2_10869, double al_10870, Value lit8_10747, Value ctx_10712, Value lum2_10733, double u_10738, Value base11_10740, Value topL_10743, Value footL_10744, Value fill_10732, Value d_10719) { 
if ((!truthy(q2_10869) || !truthy(lengthOf(lit8_10747, SITE(2602))))) {
return undefined;
}
(void)({ const Value t4577 = TX(371); set(ctx_10712, NM(289), t4577, SITE(2603)); t4577; });
(void)f303(Value(1.0), Value((al_10870 * 0.8)), u_10738, ctx_10712, base11_10740);
(void)({ const Value t4578 = ctx_10712; ({ const Value t4579[] = {q2_10869}; invoke(t4578, NM(291), SITE(2604), t4579, uint32_t(1)); }); });
(void)f320(q2_10869, 0.9, (al_10870 * (less(lum2_10733, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit8_10747, ctx_10712, u_10738, topL_10743, footL_10744, lum2_10733, fill_10732, d_10719, base11_10740);
return undefined;
}
// function 37313
Value w371(const Call& c) { (void)c;   const double s2_11206 = num(c.fn->held_()[0]);  const Value t5783 = listOf(c[0]); Value u_11215 = element(t5783, 0.0); Value v_11216 = element(t5783, 1.0); 
return listed({Value(((-num(u_11215)) * s2_11206)), v_11216});
}
// at19 37930
double f390(double X2_11357, Value m4_11358, Value w_11321, Value side8_11325, bool front7_11339, Value q2_11329) { Globals& G = *now_; 
Value S44_11359 = ({ const Value t6018 = w_11321; ({ const Value t6019[] = {Value(X2_11357)}; invoke(t6018, NM(497), SITE(3686), t6019, uint32_t(1)); }); }); double k2_11360 = (less(side8_11325, Value(0.0), 0) ? (num(({ const Value t6020[] = {S44_11359}; call(G.farOf_299, undefined, t6020, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t6021[] = {S44_11359}; call(G.nearOf_298, undefined, t6021, uint32_t(1)); }))));
return (front7_11339 ? (truthy(get(q2_11329, NM(491), SITE(3687))) ? ((k2_11360 + 7.2) + (2.9 * num(m4_11358))) : Jmax((k2_11360 + 2.0), (27.4 - (3.2 * num(m4_11358))))) : ((k2_11360 + 1.5) + (4.2 * num(m4_11358))));
}
// metroAt 38961
Value f424(Value a2_11549, Value b_11550, Value k_11551, Value time_11552) { Globals& G = *now_; 
double T6_11553 = 118.0; double u_11554 = Jmod((Jmod(num(add(time_11552, Value((num(k_11551) * 53.0)))), T6_11553) + T6_11553), T6_11553); double dir_11555 = (truthy(k_11551) ? (-1.0) : 1.0); double full_11556 = ({ Value t6301 = get(G.METRO_1106, NM(207), SITE(3929)); (num(t6301) * num(get(G.METRO_1106, NM(529), SITE(3930)))); }); double p_11557 = ({ double t6304 = (num(({ const Value t6302[] = {Value(u_11554), Value(0.0), Value(40.0)}; call(G.ease_267, undefined, t6302, uint32_t(3)); })) * 0.5); (t6304 + (num(({ const Value t6303[] = {Value(u_11554), Value(62.0), Value(104.0)}; call(G.ease_267, undefined, t6303, uint32_t(3)); })) * 0.5)); }); double way4_11558 = (p_11557 * ((num(b_11550) - num(a2_11549)) + full_11556));
return ((u_11554 > 106.0) ? null : made(SHAPE(66), {Value(dir_11555), Value(((dir_11555 > 0.0) ? (num(add(add(a2_11549, Value(20.0)), Value(way4_11558))) - full_11556) : ((num(b_11550) - 20.0) - way4_11558))), (truthy(k_11551) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}))}));
}
// shift 39620
Value w481(const Call& c) { (void)c;   Box* ox_11892 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11897 = c[0]; Value f3_11898 = c[1]; 
(void)(ox_11892->v = add(ox_11892->v, a2_11897));
(void)call(f3_11898, undefined, nullptr, uint32_t(0));
(void)(ox_11892->v = Value((num(ox_11892->v) - num(a2_11897))));
return undefined;
}
// panes 39722
Value w495(const Call& c) { Globals& G = *now_; (void)c;   const double m3_11880 = num(c.fn->held_()[0]); const Value X_11886 = c.fn->held_()[1]; const Value dir_11881 = c.fn->held_()[2]; const Value Y_11887 = c.fn->held_()[3]; const Value c2_11875 = c.fn->held_()[4]; const Value css12_11876 = c.fn->held_()[5]; const Value mixc18_11877 = c.fn->held_()[6]; const Value L5_11878 = c.fn->held_()[7]; const Value col_11891 = c.fn->held_()[8]; const Value x_11882 = c.fn->held_()[9]; Box* ox_11892 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double y_11883 = num(c.fn->held_()[11]); const Value mat5_11885 = c.fn->held_()[12];  Value a2_11970 = c[0]; Value b_11971 = c[1]; Value nx_11972 = c[2]; Value ny_11973 = c[3]; Value dx_11974 = c[4]; Value dy_11975 = c[5]; Value w_11976 = c[6]; Value h4_11977 = c[7]; Value t6836 = c[8]; if (t6836.undef()) t6836 = Value(1.0); Value seed2_11978 = t6836; Value t6837 = c[9]; if (t6837.undef()) t6837 = Value(object()); Value q2_11979 = t6837; 
if (((m3_11880 * num(w_11976)) < 0.34)) {
return undefined;
}
bool big4_11980 = ((num(nx_11972) * num(ny_11973)) > 14.0); double G22_11981 = (big4_11980 ? 7.0 : (num(nx_11972) * num(ny_11973))); double W9_11982 = Jmax(0.9, (num(w_11976) * m3_11880)); double H7_11983 = Jmax(0.9, (num(h4_11977) * m3_11880)); Value at19_11984 = Value(array());
{ double e_11985 = 0.0;
for (; ({ double t6839 = e_11985; (t6839 < (num(nx_11972) * num(ny_11973))); }); (e_11985 = (e_11985 + 1.0))) {
if ((!truthy(get(q2_11979, NM(87), SITE(4264))) || ({ Value t6841 = ({ const Value t6840[] = {seed2_11978, Value(500.0), Value(e_11985)}; call(G.hash_268, undefined, t6840, uint32_t(3)); }); less(t6841, get(q2_11979, NM(87), SITE(4265)), 0); }))) {
(void)({ const Value t6842 = at19_11984; ({ const Value t6843[] = {listed({f478(({ Value t6844 = add(a2_11970, Value((Jmod(e_11985, num(nx_11972)) * num(dx_11974)))); add(t6844, (less(dir_11881, Value(0.0), 0) ? w_11976 : Value(0.0))); }), x_11882, ox_11892, m3_11880, dir_11881), Value(f479(add(add(b_11971, Value((double(i32((e_11985 / num(nx_11972))) | i32(0.0)) * num(dy_11975)))), h4_11977), y_11883, m3_11880)), Value((big4_11980 ? double(i32((num(({ const Value t6845[] = {seed2_11978, Value(501.0), Value(e_11985)}; call(G.hash_268, undefined, t6845, uint32_t(3)); })) * G22_11981)) | i32(0.0)) : e_11985))})}; invoke(t6842, NM(2), SITE(4266), t6843, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(at19_11984, SITE(4267)))) {
return undefined;
}
(void)({ const Value t6846 = c2_11875; invoke(t6846, NM(119), SITE(4268), nullptr, uint32_t(0)); });
for (Walk t6847(at19_11984); t6847.next();) { const Value t6848 = listOf(t6847.now()); Value u_11986 = element(t6848, 0.0); Value v_11987 = element(t6848, 1.0);
(void)({ const Value t6849 = c2_11875; ({ const Value t6850[] = {u_11986, v_11987, Value(W9_11982), Value(H7_11983)}; invoke(t6849, NM(120), SITE(4269), t6850, uint32_t(4)); }); });
}
(void)({ const Value t6856 = ({ const Value t6851[] = {({ const Value t6852[] = {({ const Value t6853 = L5_11878; ({ const Value t6854[] = {({ const Value t6855 = get(q2_11979, NM(228), SITE(4270)); truthy(t6855) ? t6855 : listed({Value(66.0), Value(80.0), Value(90.0)}); })}; invoke(t6853, NM(193), SITE(4271), t6854, uint32_t(1)); }); }), get(L5_11878, NM(104), SITE(4272)), Value(0.3)}; call(mixc18_11877, undefined, t6852, uint32_t(3)); })}; call(css12_11876, undefined, t6851, uint32_t(1)); }); set(c2_11875, NM(27), t6856, SITE(4273)); t6856; });
(void)({ const Value t6857 = c2_11875; invoke(t6857, NM(204), SITE(4274), nullptr, uint32_t(0)); });
if (truthy(({ const Value t6858 = get(q2_11979, NM(386), SITE(4275)); !truthy(t6858) ? t6858 : Value(((m3_11880 * num(w_11976)) > 5.0)); }))) {
{
(void)({ const Value t6859 = f480(get(q2_11979, NM(386), SITE(4276)), mat5_11885); set(c2_11875, NM(289), t6859, SITE(4277)); t6859; });
(void)({ const double t6860 = Jmax(0.7, (0.09 * m3_11880)); set(c2_11875, NM(290), Value(t6860), SITE(4278)); t6860; });
(void)({ const Value t6861 = c2_11875; invoke(t6861, NM(291), SITE(4279), nullptr, uint32_t(0)); });
}
}
if (less(get(L5_11878, NM(65), SITE(4280)), Value(0.01), 0)) {
return undefined;
}
{ double g_11988 = 0.0;
for (; (g_11988 < G22_11981); (g_11988 = (g_11988 + 1.0))) {
{
Value on14_11989 = (truthy(get(q2_11979, NM(292), SITE(4283))) ? ({ const Value t6863 = L5_11878; ({ const Value t6864[] = {({ const Value t6865[] = {seed2_11978, Value(502.0)}; call(G.hash_268, undefined, t6865, uint32_t(2)); }), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t6863, NM(220), SITE(4281), t6864, uint32_t(4)); }); }) : ({ const Value t6866 = L5_11878; ({ const Value t6867[] = {({ const Value t6868[] = {seed2_11978, Value(503.0), Value(g_11988)}; call(G.hash_268, undefined, t6868, uint32_t(3)); }), ({ const Value t6869[] = {seed2_11978, Value(504.0), Value(g_11988)}; call(G.hash_268, undefined, t6869, uint32_t(3)); })}; invoke(t6866, NM(154), SITE(4282), t6867, uint32_t(2)); }); }));
if (less(on14_11989, Value(0.02), 0)) {
continue;
}
(void)({ const Value t6870 = c2_11875; invoke(t6870, NM(119), SITE(4284), nullptr, uint32_t(0)); });
for (Walk t6871(at19_11984); t6871.next();) { const Value t6872 = listOf(t6871.now()); Value u_11990 = element(t6872, 0.0); Value v_11991 = element(t6872, 1.0); Value e_11992 = element(t6872, 2.0);
if (equal(e_11992, Value(g_11988))) {
(void)({ const Value t6873 = c2_11875; ({ const Value t6874[] = {u_11990, v_11991, Value(W9_11982), Value(H7_11983)}; invoke(t6873, NM(120), SITE(4285), t6874, uint32_t(4)); }); });
}
}
(void)({ const Value t6878 = ({ const Value t6875[] = {({ const Value t6876 = get(q2_11979, NM(189), SITE(4286)); truthy(t6876) ? t6876 : G.WARM4_1157; }), Value((num(({ const Value t6877 = get(q2_11979, NM(265), SITE(4287)); truthy(t6877) ? t6877 : Value(0.9); })) * num(on14_11989)))}; call(css12_11876, undefined, t6875, uint32_t(2)); }); set(c2_11875, NM(27), t6878, SITE(4288)); t6878; });
(void)({ const Value t6879 = c2_11875; invoke(t6879, NM(204), SITE(4289), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 39979
Value w514(const Call& c) { (void)c;   const double A3_12176 = num(c.fn->held_()[0]); const Value G22_12171 = c.fn->held_()[1];  Value q2_12184 = c[0]; 
return Value(((equal(get(q2_12184, NM(83), SITE(4545)), TX(492)) && ({ Value t7313 = add(Value(A3_12176), G22_12171); less(t7313, Value((num(get(q2_12184, NM(103), SITE(4546))) - 60.0)), 1); })) && less(Value(A3_12176), add(get(q2_12184, NM(101), SITE(4547)), Value(60.0)), 0)));
}
// form2 43529
Value f601(Value l_12944, Value q2_12945, Value c2_12886, Value at19_12938) { 
(void)({ const Value t8956 = c2_12886; invoke(t8956, NM(119), SITE(5590), nullptr, uint32_t(0)); });
for (Walk t8957(l_12944); t8957.next();) { Value p_12946 = t8957.now();
(void)({ const Value t8958 = c2_12886; ({ Arr* t8959 = array(1); spread(t8959, ({ Arr* t8960 = array(1); spread(t8960, p_12946); const Value t8960r = call(at19_12938, undefined, t8960->a, uint32_t(t8960->n)); keep(t8960); t8960r; })); const Value t8959r = invoke(t8958, NM(276), SITE(5591), t8959->a, uint32_t(t8959->n)); keep(t8959); t8959r; }); });
}
(void)({ const Value t8961 = c2_12886; invoke(t8961, NM(277), SITE(5592), nullptr, uint32_t(0)); });
(void)({ const Value t8962 = q2_12945; set(c2_12886, NM(27), t8962, SITE(5593)); t8962; });
(void)({ const Value t8963 = c2_12886; invoke(t8963, NM(204), SITE(5594), nullptr, uint32_t(0)); });
return undefined;
}
// function 46520
Value w639(const Call& c) { (void)c;     Value v_13270 = c[0]; 
return Value((num(v_13270) * 0.7));
}
// function 48824
Value w699(const Call& c) { (void)c;     Value o_13699 = c[0]; 
return get(o_13699, NM(418), SITE(6555));
}
// drawn2 48600
Value f774(Value j_13924, Value key7_13925, Box* seed2_13423, Box* REG_13426, Box* journeys9_13433, Box* JOURNEYS_13427) { Globals& G = *now_; 
if (truthy(({ const Value t10835 = ({ const Value t10832 = G.ONE_1133; ({ const Value t10833[] = {key7_13925}; invoke(t10832, NM(84), SITE(6765), t10833, uint32_t(1)); }); }); !truthy(t10835) ? t10835 : Value(Jmod((Jmod(num(add(j_13924, Value(std::floor((num(({ const Value t10834[] = {seed2_13423->v, Value(61.0), f768(key7_13925)}; call(G.hash_268, undefined, t10834, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_13926 = f771(j_13924, key7_13925, REG_13426, journeys9_13433, JOURNEYS_13427, seed2_13423);
return (truthy(lengthOf(l_13926, SITE(6767))) ? element(l_13926, std::floor(({ Value t10837 = ({ const Value t10836[] = {seed2_13423->v, Value(62.0), j_13924, f768(key7_13925)}; call(G.hash_268, undefined, t10836, uint32_t(4)); }); (num(t10837) * num(lengthOf(l_13926, SITE(6766)))); }))) : null);
}
// seek 48998
Value f784(Value l_13945, double x_13946) { 
double a2_13947 = 0.0;
while ((({ double t10863 = (a2_13947 + 1.0); less(Value(t10863), lengthOf(l_13945, SITE(6785)), 0); }) && less(get(element(l_13945, (a2_13947 + 1.0)), NM(7), SITE(6786)), Value(x_13946), 2))) {
(a2_13947 = (a2_13947 + 1.0));
}
return element(l_13945, a2_13947);
}
// function 49827
Value w848(const Call& c) { (void)c;     Value a2_14381 = c[0]; Value b_14382 = c[1]; 
return Value(({ Value t11598 = get(a2_14381, NM(493), SITE(7346)); (num(t11598) - num(get(b_14382, NM(493), SITE(7347)))); }));
}
// function 52183
Value w897(const Call& c) { (void)c;   const Value out10_14787 = c.fn->held_()[0]; const Value o_14786 = c.fn->held_()[1]; const Value mid6_14792 = c.fn->held_()[2]; const double y_14790 = num(c.fn->held_()[3]); const Value g_14788 = c.fn->held_()[4]; const Value w_14791 = c.fn->held_()[5];  Value e_14793 = c[0]; Value n3_14794 = c[1]; 
return ({ const Value t12549 = out10_14787; ({ const Value t12550[] = {made(SHAPE(153), {({ Value t12552 = get(o_14786, NM(103), SITE(8169)); add(t12552, Value(({ Value t12551 = get(o_14786, NM(370), SITE(8170)); (num(t12551) * (num(get(e_14793, NM(81), SITE(8171))) - num(mid6_14792))); }))); }), Value((y_14790 + (truthy(({ const Value t12554 = n3_14794; !truthy(t12554) ? t12554 : g_14788; })) ? ({ Value t12553 = get(g_14788, NM(394), SITE(8172)); (num(t12553) * num(get(o_14786, NM(370), SITE(8173)))); }) : 0.0))), (truthy(g_14788) ? (truthy(n3_14794) ? get(g_14788, NM(848), SITE(8174)) : get(g_14788, NM(847), SITE(8175))) : Value(0.0)), Value((num(get(e_14793, NM(85), SITE(8176))) / 2.0)), w_14791})}; invoke(t12549, NM(2), SITE(8177), t12550, uint32_t(1)); }); });
}
// leg3 56914
Value f949(Value q2_15253, Value far8_15254, Value hx7_15167, Value h4_15166, Value P15_15164, bool going2_15163, Value bone2_15182, Value shorts_15189, Value o_15156, Value skin4_15176, Value tr_15174, bool big4_15165, Value tint4_15161, Value shoe_15177, Box* few2_15178, Value got_15179, Value c2_15152, Value line10_15162, double w_15159) { Globals& G = *now_; 
Value a2_15255 = listed({add(hx7_15167, Value((truthy(far8_15254) ? (-0.02) : 0.02))), h4_15166}); Value b_15256 = (truthy(get(P15_15164, NM(212), SITE(8802))) ? listed({add(element(q2_15253, 0.0), hx7_15167), add(h4_15166, element(q2_15253, 1.0))}) : listed({add(element(q2_15253, 0.0), Value((going2_15163 ? 0.0 : 0.0))), add(element(q2_15253, 1.0), Value(0.05))})); const Value t13498 = listOf(({ const Value t13496[] = {a2_15255, b_15256, Value(0.432), Value(0.422), Value((truthy(({ const Value t13497 = get(P15_15164, NM(250), SITE(8803)); !truthy(t13497) ? t13497 : Value(!truthy(far8_15254)); })) ? 1.0 : 1.0))}; call(G.joint_1858, undefined, t13496, uint32_t(5)); })); Value kn_15257 = element(t13498, 0.0); Value ft_15258 = element(t13498, 1.0);
if (less(get(P15_15164, NM(245), SITE(8804)), Value(1.2), 1)) {
{
(void)({ const Value t13500 = ({ const Value t13499[] = {element(a2_15255, 0.0), element(ft_15258, 0.0), Value(0.5)}; call(G.mix6_1851, undefined, t13499, uint32_t(3)); }); put(kn_15257, Value(0.0), t13500); t13500; });
(void)({ const Value t13502 = add(({ const Value t13501[] = {element(a2_15255, 1.0), element(ft_15258, 1.0), Value(0.5)}; call(G.mix6_1851, undefined, t13501, uint32_t(3)); }), Value(0.02)); put(kn_15257, Value(1.0), t13502); t13502; });
}
}
(void)({ Value t13505 = listed({a2_15255, kn_15257, ft_15258}); f942(t13505, Value(0.125), (truthy(({ const Value t13504 = shorts_15189; truthy(t13504) ? t13504 : ({ const Value t13503 = get(o_15156, NM(151), SITE(8805)); !truthy(t13503) ? t13503 : Value(!truthy(get(o_15156, NM(880), SITE(8806)))); }); })) ? skin4_15176 : tr_15174), few2_15178, got_15179, c2_15152, big4_15165, line10_15162, w_15159); });
if (truthy(({ const Value t13510 = ({ const Value t13509 = ({ Value t13507; t13507 = ({ const Value t13508 = get(o_15156, NM(880), SITE(8807)); if (t13508.none()) goto L13506; get(t13508, NM(348), SITE(8808)); }); L13506: t13507; }); !truthy(t13509) ? t13509 : Value(!truthy(far8_15254)); }); !truthy(t13510) ? t13510 : Value(big4_15165); }))) {
(void)({ Value t13512 = listed({a2_15255, kn_15257, ft_15258}); f944(t13512, 0.03, ({ const Value t13511[] = {get(get(o_15156, NM(880), SITE(8809)), NM(348), SITE(8810))}; call(tint4_15161, undefined, t13511, uint32_t(1)); }), c2_15152, w_15159); });
}
if (truthy(shorts_15189)) {
(void)f942(listed({a2_15255, ({ const Value t13513[] = {a2_15255, kn_15257, Value(0.9)}; call(G.mid2_1854, undefined, t13513, uint32_t(3)); })}), Value(0.15), tr_15174, few2_15178, got_15179, c2_15152, big4_15165, line10_15162, w_15159);
}
(void)f942(listed({ft_15258, listed({({ Value t13514 = element(ft_15258, 0.0); add(t13514, Value((truthy(get(P15_15164, NM(212), SITE(8811))) ? 0.0 : 0.11))); }), ({ Value t13515 = element(ft_15258, 1.0); add(t13515, Value((truthy(get(P15_15164, NM(212), SITE(8812))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_15177, few2_15178, got_15179, c2_15152, big4_15165, line10_15162, w_15159);
return undefined;
}
// ln 57284
Value f964(Value p_15341, double W9_15342, Value col_15343, Value line10_15321, Value c2_15317, Value w_15318) { Globals& G = *now_; if (missing(col_15343)) col_15343 = line10_15321; 
(void)({ const Value t13837 = col_15343; set(c2_15317, NM(289), t13837, SITE(9067)); t13837; });
(void)({ const Value t13839 = ({ const Value t13838[] = {Value(W9_15342), w_15318}; call(G.max3_1845, undefined, t13838, uint32_t(2)); }); set(c2_15317, NM(290), t13839, SITE(9068)); t13839; });
(void)({ const Value t13840 = c2_15317; invoke(t13840, NM(119), SITE(9069), nullptr, uint32_t(0)); });
(void)({ const Value t13841 = p_15341; ({ const Value t13842[] = {Value(function(w965, "", 2, {c2_15317}, 2))}; invoke(t13841, NM(21), SITE(9070), t13842, uint32_t(1)); }); });
(void)({ const Value t13843 = c2_15317; invoke(t13843, NM(291), SITE(9071), nullptr, uint32_t(0)); });
return undefined;
}
// bigball 57483
Value w1011(const Call& c) { (void)c;   const Value disc2_15324 = c.fn->held_()[0]; const Value x_15328 = c.fn->held_()[1]; const Value y_15329 = c.fn->held_()[2]; const Value it_15330 = c.fn->held_()[3];   
return ({ const Value t14065[] = {add(x_15328, Value(0.1)), add(y_15329, Value(0.02)), Value(0.2), it_15330}; call(disc2_15324, undefined, t14065, uint32_t(4)); });
}
// flute 57583
Value w1035(const Call& c) { (void)c;   const Value S44_15325 = c.fn->held_()[0]; const Value tint4_15320 = c.fn->held_()[1]; const Value line10_15321 = c.fn->held_()[2]; const Value c2_15317 = c.fn->held_()[3]; const Value w_15318 = c.fn->held_()[4];   
return ({ Value t14188 = listed({listed({add(element(S44_15325, 0.0), Value(0.13)), add(element(S44_15325, 1.0), Value(0.17))}), listed({add(element(S44_15325, 0.0), Value(0.55)), add(element(S44_15325, 1.0), Value(0.02))})}); f964(t14188, 0.025, ({ const Value t14187[] = {TX(874)}; call(tint4_15320, undefined, t14187, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
}
// function 63542
Value w1317(const Call& c) { (void)c;     Value v_17276 = c[0]; 
return Value((num(v_17276) * 0.8));
}
// function 64063
Value w1369(const Call& c) { (void)c;     Value a2_17419 = c[0]; 
return ({ const Value t20882 = a2_17419; ({ const Value t20883[] = {Value(1.0)}; invoke(t20882, NM(143), SITE(13183), t20883, uint32_t(1)); }); });
}
// function 64491
Value w1440(const Call& c) { (void)c;   const Value S44_17559 = c.fn->held_()[0]; const Value T6_17561 = c.fn->held_()[1];  Value i_17565 = c[0]; 
return ({ const Value t21807 = S44_17559; ({ const Value t21808[] = {element(T6_17561, 0.0), null, made(SHAPE(287), {({ Value t21809 = add(get(S44_17559, NM(7), SITE(13836)), Value(1.2)); add(t21809, Value((num(i_17565) * 0.3))); }), Value((num(get(S44_17559, NM(493), SITE(13837))) - 0.06))})}; invoke(t21807, NM(1130), SITE(13838), t21808, uint32_t(3)); }); });
}
// function 65204
Value w1556(const Call& c) { (void)c;     Value b_17812 = c[0]; 
return ({ const Value t23422 = b_17812; invoke(t23422, NM(143), SITE(14884), nullptr, uint32_t(0)); });
}
// function 65446
static Sleeper g1587(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17874 = c.fn->held_()[0]; const Value i_17893 = c.fn->held_()[1]; const Value a2_17892 = c.fn->held_()[2]; const Value D11_17876 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t24071 = S44_17874; ({ const Value t24072[] = {Value((num(i_17893) * 0.5))}; invoke(t24071, NM(1069), SITE(15333), t24072, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24073 = a2_17892; ({ const Value t24074[] = {D11_17876, get(G.Z_2151, NM(621), SITE(15334)), made(SHAPE(281), {Value(true)})}; invoke(t24073, NM(1127), SITE(15335), t24074, uint32_t(3)); }); })});
if (truthy(get(get(S44_17874, NM(1083), SITE(15336)), NM(673), SITE(15337)))) {
(void)(co_await Each{({ const Value t24075 = a2_17892; ({ const Value t24076[] = {Value(({ Value t24077 = get(get(get(get(S44_17874, NM(1083), SITE(15338)), NM(673), SITE(15339)), NM(124), SITE(15340)), NM(1075), SITE(15341)); (num(t24077) - ((num(get(get(get(get(S44_17874, NM(1083), SITE(15342)), NM(673), SITE(15343)), NM(124), SITE(15344)), NM(103), SITE(15345))) * num(i_17893)) * 0.8)); })), Value(26.4), made(SHAPE(327), {Value(true), Value(true)})}; invoke(t24075, NM(1127), SITE(15346), t24076, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1587(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1587(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66190
Value w1666(const Call& c) { (void)c;     Value a2_18059 = c[0]; 
return ({ const Value t25485 = a2_18059; ({ const Value t25486[] = {TX(117), Value(3.0)}; invoke(t25485, NM(1131), SITE(16347), t25486, uint32_t(2)); }); });
}
// function 66641
Value w1718(const Call& c) { (void)c;   const Value S44_18201 = c.fn->held_()[0];  Value a2_18207 = c[0]; Value i_18208 = c[1]; 
return ({ const Value t26366 = S44_18201; ({ const Value t26367[] = {TX(772), get(a2_18207, NM(7), SITE(16873)), Value((num(get(S44_18201, NM(493), SITE(16874))) - 0.04)), made(SHAPE(344), {(truthy(i_18208) ? TX(1277) : TX(1395)), ({ const Value t26368 = S44_18201; ({ const Value t26369[] = {Value(0.6)}; invoke(t26368, NM(124), SITE(16875), t26369, uint32_t(1)); }); })})}; invoke(t26366, NM(411), SITE(16876), t26367, uint32_t(4)); }); });
}
// function 67267
Value w1787(const Call& c) { (void)c;     Value a2_18423 = c[0]; 
return ({ const Value t27751 = a2_18423; ({ const Value t27752[] = {TX(1179), Value(2.4)}; invoke(t27751, NM(1131), SITE(17764), t27752, uint32_t(2)); }); });
}
// side8 69255
Value f1901(Value q2_18785) { Globals& G = *now_; 
return (less(q2_18785, Value((num(({ Value t29634 = get(G.H_2180, NM(60), SITE(19019)); add(t29634, get(G.H_2180, NM(129), SITE(19020))); })) / 2.0)), 0) ? get(G.H_2180, NM(60), SITE(19017)) : get(G.H_2180, NM(129), SITE(19018)));
}
// wall6 69375
Value f1912(Value x_18881, Value z_18882, Value R6_18854, Value L5_18830) { Globals& G = *now_; 
return ({ const Value t29826 = ({ const Value t29824 = ({ const Value t29823 = ({ const Value t29822 = R6_18854; !truthy(t29822) ? t29822 : Value(less(z_18882, Value(24.42), 1)); }); !truthy(t29823) ? t29823 : Value(less(x_18881, add(get(R6_18854, NM(60), SITE(19161)), Value(0.05)), 1)); }); !truthy(t29824) ? t29824 : Value(less(x_18881, Value((num(get(R6_18854, NM(129), SITE(19162))) - 0.05)), 0)); }); !truthy(t29826) ? t29826 : Value(less(({ const Value t29825[] = {Value((num(x_18881) - num(get(get(L5_18830, NM(1136), SITE(19163)), NM(1073), SITE(19164)))))}; call(G.abs7_2170, undefined, t29825, uint32_t(1)); }), Value(0.9), 1)); });
}
// function 76588
Value w2031(const Call& c) { (void)c;     Value a2_20346 = c[0]; Value b_20347 = c[1]; 
return (({ Value t32690 = element(b_20347, 0.0); less(t32690, add(element(a2_20346, 0.0), Value(0.001)), 1); }) ? b_20347 : a2_20346);
}
// function 78460
Value w2051(const Call& c) { (void)c;     Value p2_20439 = c[0]; 
return ({ const Value t32993 = p2_20439; ({ const Value t32994[] = {TX(1886), Value(0.0), TX(1887), Value(0.012)}; invoke(t32993, NM(550), SITE(21295), t32994, uint32_t(4)); }); });
}
// function 78798
Value w2060(const Call& c) { (void)c;   Box* flag3_20488 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20502 = c[0]; 
return Value((truthy(element(q2_20502, flag3_20488->v)) ? 1.0 : 0.0));
}
// lay5 79146
Value f2092(Value run10_20744, Value c2_20532) { 
if (less(lengthOf(run10_20744, SITE(21575)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t33624 = run10_20744; ({ const Value t33625[] = {Value(function(w2093, "", 2, {c2_20532}, 2))}; invoke(t33624, NM(21), SITE(21576), t33625, uint32_t(1)); }); });
{ Value i_20749 = lengthOf(run10_20744, SITE(21577));
for (; truthy(({ const double t33627 = num(i_20749); i_20749 = Value((t33627 - 1.0)); t33627; })); ) {
(void)({ const Value t33628 = c2_20532; ({ const Value t33629[] = {element(element(run10_20744, i_20749), 0.0), ({ Value t33630 = element(element(run10_20744, i_20749), 1.0); add(t33630, Value((0.25 * num(element(element(run10_20744, i_20749), 2.0))))); })}; invoke(t33628, NM(276), SITE(21578), t33629, uint32_t(2)); }); });
} }
(void)({ const Value t33631 = c2_20532; invoke(t33631, NM(277), SITE(21579), nullptr, uint32_t(0)); });
return undefined;
}
// R6 82209
Value f2265(double n3_22336, Value world_22014, Box* i_22314) { Globals& G = *now_; 
return ({ const Value t37281[] = {get(world_22014, NM(492), SITE(23903)), Value((912.0 + n3_22336)), i_22314->v}; call(G.hash_268, undefined, t37281, uint32_t(3)); });
}
// function 83874
Value w2383(const Call& c) { (void)c;      
return made(SHAPE(410), {({ const Value t39453 = ({ const Value t39452[] = {Value(512.0)}; construct(global(NM(1403), SITE(25079)), t39452, uint32_t(1)); }); ({ const Value t39454[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t39453, NM(204), SITE(25080), t39454, uint32_t(1)); }); }), Value(array())});
}
// see3 84057
Value f2397(Value T7_23375) { Globals& G = *now_; 
return ({ const Value t39636[] = {Value(((num(T7_23375) - 28.0) / 22.0))}; call(G.clamp4_264, undefined, t39636, uint32_t(1)); });
}
// function 84122
Value w2406(const Call& c) { (void)c;   const double k2_23418 = num(c.fn->held_()[0]);  Value w2_23419 = c[0]; Value T7_23420 = c[1]; 
return (less(T7_23420, Value(72.0), 0) ? element(get(w2_23419, NM(66), SITE(25209)), k2_23418) : element(({ const Value t39669 = w2_23419; Value t39668 = get(t39669, NM(99), SITE(25210)); if (!truthy(t39668)) { t39668 = listed({({ Arr* t39670 = array(2); spread(t39670, element(get(w2_23419, NM(66), SITE(25212)), 0.0)); spread(t39670, element(get(w2_23419, NM(67), SITE(25213)), 0.0)); Value{t39670}; }), ({ Arr* t39671 = array(2); spread(t39671, element(get(w2_23419, NM(66), SITE(25214)), 1.0)); spread(t39671, element(get(w2_23419, NM(67), SITE(25215)), 1.0)); Value{t39671}; })}); set(t39669, NM(99), t39668, SITE(25211)); } t39668; }), k2_23418));
}
// on14 84152
Value f2411(double X_23458, Value world_22014, bool pole3_23445, Value st6_22015) { 
Value q2_23459 = ({ const Value t39778 = world_22014; ({ const Value t39779[] = {Value(X_23458)}; invoke(t39778, NM(156), SITE(25271), t39779, uint32_t(1)); }); });
return ({ const Value t39783 = ({ const Value t39780 = q2_23459; !truthy(t39780) ? t39780 : Value(equal(get(q2_23459, NM(725), SITE(25272)), Value(pole3_23445))); }); !truthy(t39783) ? t39783 : Value(!truthy(get(({ const Value t39781 = world_22014; ({ const Value t39782[] = {Value(X_23458), get(st6_22015, NM(174), SITE(25273))}; invoke(t39781, NM(81), SITE(25274), t39782, uint32_t(2)); }); }), NM(720), SITE(25275)))); });
}
// put7 84782
Value f2442(Value n3_23717, Value x2_23718, Value y2_23719, Value col_23720, Value o_23721, Box* c2_22012, double m3_23698, Value ink2_23701, Value fill_23702, Box* tone3_22113, Value z_23695, Box* L5_22070, Box* ground8_22106, Box* airy2_22111, Value st6_22015, Box* here3_22040) { if (missing(o_23721)) o_23721 = Value(object()); 
return ({ Value t40857 = c2_22012->v; f902(t40857, n3_23717, x2_23718, y2_23719, Value(m3_23698), ({ Obj* t40856 = object(4); t40856->put(NM(49), ink2_23701); t40856->put(NM(204), f2440(col_23720, undefined, tone3_22113, z_23695, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040)); t40856->put(NM(4), Value(1.0)); copyInto(t40856, o_23721); Value{t40856}; })); });
}
Value w2442(const Call& c) { (void)c; Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_23698 = num(c.fn->held_()[1]); const Value ink2_23701 = c.fn->held_()[2]; const Value fill_23702 = c.fn->held_()[3]; Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_23695 = c.fn->held_()[5]; Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st6_22015 = c.fn->held_()[9]; Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2442(c[0], c[1], c[2], c[3], c[4], c2_22012, m3_23698, ink2_23701, fill_23702, tone3_22113, z_23695, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040)); }
// jag 85011
double f2460(Value X_23888, double e_23889, Value world_22014) { Globals& G = *now_; if (missing(e_23889)) e_23889 = 0.0; 
return ({ double t41257 = (0.55 * num(({ const Value t41255[] = {get(world_22014, NM(492), SITE(26137)), Value((985.0 + e_23889)), Value((num(X_23888) / 7.0))}; call(G.noise_269, undefined, t41255, uint32_t(3)); }))); (t41257 + (0.3 * num(({ const Value t41256[] = {get(world_22014, NM(492), SITE(26138)), Value((990.0 + e_23889)), Value((num(X_23888) / 2.3))}; call(G.noise_269, undefined, t41256, uint32_t(3)); })))); });
}
// banks2 85325
Value f2465(Box* FARS2_22143, Box* f3_22033, Box* dz_22025, Value world_22014, Box* white2_22064, Box* near15_22164, Box* blocked_22170, Value bridges_22165, Box* stop2_22168, Box* L5_22070, Box* c2_22012, Box* PX_22048, Box* PY_22049, Box* X0_22148, Box* X1_22149, Box* tunnels_22166, Box* stations_22167, Box* carX_22043, Box* s2_22035, Box* yh_22045, Box* H0_22042) { Globals& G = *now_; 
Value z_23929 = add(FARS2_22143->v, Value(0.75)); double m3_23931 = (num(f3_22033->v) / num(add(z_23929, dz_22025->v)));
double step5_23934 = 1.5; Value up6_23935 = ({ const Value t41271[] = {get(L5_22070->v, NM(104), SITE(26143)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t41272 = (0.2 + (0.16 * num(get(L5_22070->v, NM(606), SITE(26144))))); (t41272 + (0.64 * num(get(L5_22070->v, NM(576), SITE(26145))))); }))}; call(G.mixc3_2555, undefined, t41271, uint32_t(3)); }); Value low9_23936 = ({ const Value t41273[] = {up6_23935, ({ const Value t41274[] = {get(L5_22070->v, NM(104), SITE(26146)), get(L5_22070->v, NM(13), SITE(26147)), Value(0.5)}; call(G.mixc3_2555, undefined, t41274, uint32_t(3)); }), Value(0.22)}; call(G.mixc3_2555, undefined, t41273, uint32_t(3)); });
Box* l_23937 = box(Value(array()));

{ double X_23959 = (std::floor((num(X0_22148->v) / step5_23934)) * step5_23934);
for (; ({ double t41276 = X_23959; less(Value(t41276), add(X1_22149->v, Value(step5_23934)), 2); }); (void)(X_23959 = (X_23959 + step5_23934))) {
{
if (f2468(X_23959, near15_22164, blocked_22170, bridges_22165, stop2_22168, tunnels_22166, stations_22167)) {
(void)({ const Value t41277 = l_23937->v; ({ const Value t41278[] = {listed({Value(X_23959), Value(Jmax(0.06, f2467(X_23959, world_22014, white2_22064)))})}; invoke(t41277, NM(2), SITE(26148), t41278, uint32_t(1)); }); });
} else {
(void)f2472(l_23937, c2_22012, PX_22048, PY_22049, world_22014, low9_23936, up6_23935, m3_23931, z_23929, L5_22070, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042);
}
}
} }
(void)f2472(l_23937, c2_22012, PX_22048, PY_22049, world_22014, low9_23936, up6_23935, m3_23931, z_23929, L5_22070, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042);
return undefined;
}
// at19 85418
Value f2482(Value z_24001, double d_24002, double z0_23996, Value q2_23995, Value world_22014, Box* land2_22030, Box* PX_22048, Box* PY_22049, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Box* yh_22045, Box* H0_22042) { Globals& G = *now_; 
double wide4_24003 = (1.35 + (1.5 * (1.0 - num(({ const Value t41431[] = {z_24001, Value(z0_23996), Value((z0_23996 + 5.0))}; call(G.ease_267, undefined, t41431, uint32_t(3)); }))))); Value X_24004 = add(get(q2_23995, NM(103), SITE(26229)), Value((d_24002 * wide4_24003))); Value h5_24005 = (less(z_24001, Value(46.0), 0) ? ({ const Value t41432 = world_22014; ({ const Value t41433[] = {X_24004}; invoke(t41432, NM(42), SITE(26230), t41433, uint32_t(1)); }); }) : (less(z_24001, Value(53.0), 0) ? ({ const Value t41434[] = {({ const Value t41435 = world_22014; ({ const Value t41436[] = {X_24004}; invoke(t41435, NM(42), SITE(26231), t41436, uint32_t(1)); }); }), ({ const Value t41437 = land2_22030->v; ({ const Value t41438[] = {X_24004, Value(53.0)}; invoke(t41437, NM(81), SITE(26232), t41438, uint32_t(2)); }); }), Value(((num(z_24001) - 46.0) / 7.0))}; call(G.mix3_265, undefined, t41434, uint32_t(3)); }) : ({ const Value t41439 = land2_22030->v; ({ const Value t41440[] = {X_24004, z_24001}; invoke(t41439, NM(81), SITE(26233), t41440, uint32_t(2)); }); })));
return listed({f2571(X_24004, z_24001, carX_22043, s2_22035, f3_22033, dz_22025), Value(f2572(h5_24005, z_24001, yh_22045, H0_22042, f3_22033, dz_22025))});
}
// climb 86091
double f2544(double z_24403, Box* PY_22049, Value world_22014, Value X3_24397, Value H02_24398, Box* PX_22048, Value X_24395, Box* yh_22045, Box* H0_22042, Box* f3_22033, Box* dz_22025, Box* carX_22043, Box* s2_22035) { 
return ({ double t42554 = ({ double t42552 = f2572(({ const Value t42550 = world_22014; ({ const Value t42551[] = {X3_24397}; invoke(t42550, NM(42), SITE(26934), t42551, uint32_t(1)); }); }), Value(z_24403), yh_22045, H0_22042, f3_22033, dz_22025); (t42552 - f2572(H02_24398, Value(z_24403), yh_22045, H0_22042, f3_22033, dz_22025)); }); std::atan2(t42554, ({ Value t42553 = f2571(X3_24397, Value(z_24403), carX_22043, s2_22035, f3_22033, dz_22025); (num(t42553) - num(f2571(X_24395, Value(z_24403), carX_22043, s2_22035, f3_22033, dz_22025))); })); });
}
// unlit2 81933
bool f2581(Value o_24656) { 
return (equal(get(o_24656, NM(442), SITE(27212)), Value(1.0)) || equal(get(o_24656, NM(442), SITE(27213)), Value(true)));
}
// function 85272
Value w2671(const Call& c) { (void)c;     Value a2_25050 = c[0]; Value b_25051 = c[1]; 
return add(a2_25050, b_25051);
}
// laneZ2 85910
Value f2679(Value o_25078, Value world_22014) { 
return ({ const Value t43533 = world_22014; ({ const Value t43534[] = {get(o_25078, NM(103), SITE(27486)), get(o_25078, NM(81), SITE(27487)), get(o_25078, NM(370), SITE(27488))}; invoke(t43533, NM(493), SITE(27489), t43534, uint32_t(3)); }); });
}
Value w2679(const Call& c) { (void)c; const Value world_22014 = c.fn->held_()[0]; return Value(f2679(c[0], world_22014)); }
// dim15 88208
Value f2734(Value q2_25403, Value css12_25385, Value mixc18_25386, Value K2_25379, Value o_25383, Value L5_25387) { 
return ({ const Value t44239[] = {({ const Value t44240[] = {({ const Value t44241 = K2_25379; ({ const Value t44242[] = {get(o_25383, NM(493), SITE(28045)), ({ const Value t44243 = L5_25387; ({ const Value t44244[] = {q2_25403}; invoke(t44243, NM(193), SITE(28046), t44244, uint32_t(1)); }); })}; invoke(t44241, NM(372), SITE(28047), t44242, uint32_t(2)); }); }), get(L5_25387, NM(104), SITE(28048)), Value((0.2 + (0.5 * (1.0 - num(get(L5_25387, NM(576), SITE(28049)))))))}; call(mixc18_25386, undefined, t44240, uint32_t(3)); })}; call(css12_25385, undefined, t44239, uint32_t(1)); });
}
Value w2734(const Call& c) { (void)c; const Value css12_25385 = c.fn->held_()[0]; const Value mixc18_25386 = c.fn->held_()[1]; const Value K2_25379 = c.fn->held_()[2]; const Value o_25383 = c.fn->held_()[3]; const Value L5_25387 = c.fn->held_()[4]; return Value(f2734(c[0], css12_25385, mixc18_25386, K2_25379, o_25383, L5_25387)); }
// joint2 89565
Value f2754(Value name_25482, Value front7_25483, Value tow_25484, Value can5_25485) { Globals& G = *now_; 
const Value t44389 = listOf(get(front7_25483, NM(418), SITE(28160))); Value x_25486 = element(t44389, 0.0); Value t_25487 = ({ Obj* t44390 = object(5); copyInto(t44390, tow_25484); t44390->put(NM(166), Value((num(get(tow_25484, NM(166), SITE(28161))) - num(x_25486)))); t44390->put(NM(158), Value((num(get(tow_25484, NM(158), SITE(28162))) - num(x_25486)))); t44390->put(NM(4), ({ const Value t44391 = get(tow_25484, NM(4), SITE(28163)); ({ const Value t44392[] = {Value(function(w2755, "", 1, {x_25486}, 2))}; invoke(t44391, NM(16), SITE(28164), t44392, uint32_t(1)); }); })); t44390->put(NM(394), listed({Value((num(element(get(tow_25484, NM(394), SITE(28165)), 0.0)) - num(x_25486))), element(get(tow_25484, NM(394), SITE(28166)), 1.0)})); Value{t44390}; });
for (Walk t44393(G.KEYS2_2814); t44393.next();) { Value k_25490 = t44393.now();
if (equal(Value(kindOf(element(t_25487, k_25490))), TX(523))) {
(void)({ const Value t44395 = ({ const Value t44394[] = {element(t_25487, k_25490), Value((-num(x_25486)))}; call(G.slide2_2813, undefined, t44394, uint32_t(2)); }); put(t_25487, k_25490, t44395); t44395; });
}
}
(void)({ const Value t44396[] = {front7_25483}; call(G.ready5_2815, undefined, t44396, uint32_t(1)); });
(void)({ const Value t44397[] = {t_25487}; call(G.ready5_2815, undefined, t44397, uint32_t(1)); });
(void)({ const Value t44399 = G.JOINT_1595; const Value t44400 = name_25482; Value t44398 = element(t44399, t44400); if (!truthy(t44398)) { t44398 = Value(function(w2756, "", 0, {front7_25483, t_25487}, 2)); put(t44399, t44400, t44398); } t44398; });
if (truthy(can5_25485)) {
(void)({ const Value t44402 = G.CAN_1626; const Value t44403 = name_25482; Value t44401 = element(t44402, t44403); if (!truthy(t44401)) { t44401 = can5_25485; put(t44402, t44403, t44401); } t44401; });
}
return undefined;
}
// granite 91704
Value f2840(Value K2_26088, Value n3_26089, Value z_26090, Value i0_26091, Value N8_26092, Value x02_26093, Value dx_26094) { Globals& G = *now_; 
const Value t45644 = K2_26088; needObject(t45644); Value c2_26095 = get(t45644, NM(186), SITE(28935)); Value css12_26096 = get(t45644, NM(555), SITE(28936)); Value mixc18_26097 = get(t45644, NM(556), SITE(28937)); Value L5_26098 = get(t45644, NM(207), SITE(28938)); Value sd_26099 = get(get(K2_26088, NM(500), SITE(28939)), NM(492), SITE(28940)); double G22_26100 = (num(z_26090) * 0.34); double m3_26101 = ({ Value t45645 = get(K2_26088, NM(116), SITE(28941)); (num(t45645) / num(add(z_26090, get(K2_26088, NM(587), SITE(28942))))); }); Value on14_26102 = ({ const Value t45646[] = {K2_26088, TX(2099)}; call(G.share3_2893, undefined, t45646, uint32_t(2)); }); double a2_26103 = (std::floor(((num(i0_26091) * num(dx_26094)) / G22_26100)) - 1.0); double b_26104 = (std::ceil(((num(add(i0_26091, N8_26092)) * num(dx_26094)) / G22_26100)) + 1.0); Value base11_26105 = ({ const Value t45647 = K2_26088; ({ const Value t45648[] = {z_26090, ({ const Value t45649 = K2_26088; ({ const Value t45650[] = {({ const Value t45651 = L5_26098; ({ const Value t45652[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t45651, NM(193), SITE(28943), t45652, uint32_t(1)); }); }), Value(0.5)}; invoke(t45649, NM(584), SITE(28944), t45650, uint32_t(2)); }); })}; invoke(t45647, NM(372), SITE(28945), t45648, uint32_t(2)); }); }); Value dark5_26106 = ({ const Value t45653[] = {base11_26105, get(L5_26098, NM(104), SITE(28946)), Value(0.45)}; call(mixc18_26097, undefined, t45653, uint32_t(3)); }); Value sun_26107 = ({ const Value t45654[] = {K2_26088}; call(G.sunSide_1153, undefined, t45654, uint32_t(1)); });
{ Box* g_26108 = box(Value(a2_26103));
for (bool t45655 = false;; t45655 = true) { if (t45655) { g_26108 = box(g_26108->v); (g_26108->v = Value((num(g_26108->v) + 1.0)));
 } if (!less(g_26108->v, Value(b_26104), 2)) break;
{

if (less(f2841(0.0, sd_26099, g_26108, n3_26089), Value(0.5), 1)) {
continue;
}
double X_26110 = (num(({ Value t45656 = add(g_26108->v, Value(0.2)); add(t45656, Value((0.6 * num(f2841(1.0, sd_26099, g_26108, n3_26089))))); })) * G22_26100);
if (less(({ const Value t45657[] = {Value(X_26110)}; call(on14_26102, undefined, t45657, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_26111 = add(({ const Value t45658 = K2_26088; ({ const Value t45659[] = {({ const Value t45660 = get(K2_26088, NM(104), SITE(28947)); ({ const Value t45661[] = {Value(X_26110), z_26090}; invoke(t45660, NM(81), SITE(28948), t45661, uint32_t(2)); }); }), z_26090}; invoke(t45658, NM(593), SITE(28949), t45659, uint32_t(2)); }); }), Value(2.0)); Value x_26112 = ({ const Value t45662 = K2_26088; ({ const Value t45663[] = {Value(X_26110), z_26090}; invoke(t45662, NM(592), SITE(28950), t45663, uint32_t(2)); }); }); double w_26113 = ((num(z_26090) * (0.07 + (0.1 * num(f2841(2.0, sd_26099, g_26108, n3_26089))))) * m3_26101); double h4_26114 = (w_26113 * (0.24 + (0.3 * num(f2841(3.0, sd_26099, g_26108, n3_26089))))); double k_26115 = 9.0;
if (((({ Value t45664 = add(x_26112, Value(w_26113)); less(t45664, get(get(K2_26088, NM(476), SITE(28951)), NM(7), SITE(28952)), 0); }) || ({ double t45665 = (num(x_26112) - w_26113); less(Value(t45665), get(K2_26088, NM(595), SITE(28953)), 1); })) || (w_26113 < 5.0))) {
continue;
}
Value l_26116 = Value(array());
{ double e_26118 = 0.0;
for (; (e_26118 < k_26115); (e_26118 = (e_26118 + 1.0))) {
{
double u_26119 = ((((e_26118 + 0.5) / k_26115) * 2.0) - 1.0); double up6_26120 = (std::sqrt((1.0 - (u_26119 * u_26119))) * (0.5 + (0.5 * num(({ const Value t45667[] = {sd_26099, g_26108->v, Value(e_26118), n3_26089}; call(G.hash_268, undefined, t45667, uint32_t(4)); })))));
{ double q2_26121 = 0.0;
for (; (q2_26121 < 2.0); (q2_26121 = (q2_26121 + 1.0))) {
(void)({ const Value t45669 = l_26116; ({ const Value t45670[] = {listed({add(x_26112, Value(((u_26119 * w_26113) * 0.9))), Value((num(y02_26111) - ((h4_26114 * up6_26120) * (truthy(q2_26121) ? 0.42 : 0.86)))), Value((w_26113 * (0.13 + (0.1 * num(({ const Value t45671[] = {sd_26099, g_26108->v, Value(({ double t45672 = e_26118; (t45672 + (20.0 * q2_26121)); }))}; call(G.hash_268, undefined, t45671, uint32_t(3)); })))))), Value((h4_26114 * (0.2 + (0.16 * num(({ const Value t45673[] = {sd_26099, g_26108->v, Value(({ double t45674 = (e_26118 + 50.0); (t45674 + q2_26121); }))}; call(G.hash_268, undefined, t45673, uint32_t(3)); }))))))})}; invoke(t45669, NM(2), SITE(28954), t45670, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t45675 = l_26116; ({ const Value t45676[] = {Value(function(w2842, "", 2, {}, 2))}; invoke(t45675, NM(78), SITE(28955), t45676, uint32_t(1)); }); });
for (Walk t45677(l_26116); t45677.next();) { const Value t45678 = listOf(t45677.now()); Value cx_26124 = element(t45678, 0.0); Value cy_26125 = element(t45678, 1.0); Value rx_26126 = element(t45678, 2.0); Value ry_26127 = element(t45678, 3.0);
{
(void)({ const Value t45679 = c2_26095; invoke(t45679, NM(119), SITE(28956), nullptr, uint32_t(0)); });
(void)({ const Value t45680 = c2_26095; ({ const Value t45681[] = {cx_26124, cy_26125, rx_26126, ry_26127, Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t45680, NM(324), SITE(28957), t45681, uint32_t(7)); }); });
(void)({ const Value t45682 = c2_26095; ({ const Value t45683[] = {Value((num(cx_26124) - num(rx_26126))), cy_26125, Value((2.0 * num(rx_26126))), Value(Jmax(0.0, (num(y02_26111) - num(cy_26125))))}; invoke(t45682, NM(120), SITE(28958), t45683, uint32_t(4)); }); });
(void)({ const Value t45685 = ({ const Value t45684[] = {base11_26105}; call(css12_26096, undefined, t45684, uint32_t(1)); }); set(c2_26095, NM(27), t45685, SITE(28959)); t45685; });
(void)({ const Value t45686 = c2_26095; invoke(t45686, NM(204), SITE(28960), nullptr, uint32_t(0)); });
(void)({ const Value t45687 = c2_26095; invoke(t45687, NM(119), SITE(28961), nullptr, uint32_t(0)); });
(void)({ const Value t45688 = c2_26095; ({ const Value t45689[] = {Value((num(cx_26124) - ((num(sun_26107) * num(rx_26126)) * 0.3))), add(cy_26125, Value((num(ry_26127) * 0.28))), Value((num(rx_26126) * 0.7)), Value((num(ry_26127) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t45688, NM(324), SITE(28962), t45689, uint32_t(7)); }); });
(void)({ const Value t45691 = ({ const Value t45690[] = {dark5_26106, Value(0.42)}; call(css12_26096, undefined, t45690, uint32_t(2)); }); set(c2_26095, NM(27), t45691, SITE(28963)); t45691; });
(void)({ const Value t45692 = c2_26095; invoke(t45692, NM(204), SITE(28964), nullptr, uint32_t(0)); });
if (less(rx_26126, Value(6.0), 1)) {
{
(void)({ const Value t45693 = c2_26095; invoke(t45693, NM(119), SITE(28965), nullptr, uint32_t(0)); });
(void)({ const Value t45694 = c2_26095; ({ const Value t45695[] = {cx_26124, cy_26125, rx_26126, ry_26127, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t45694, NM(324), SITE(28966), t45695, uint32_t(7)); }); });
(void)({ const Value t45698 = ({ const Value t45696[] = {({ const Value t45697[] = {base11_26105, G.BLACK3_1158, Value(0.5)}; call(mixc18_26097, undefined, t45697, uint32_t(3)); }), Value(0.45)}; call(css12_26096, undefined, t45696, uint32_t(2)); }); set(c2_26095, NM(289), t45698, SITE(28967)); t45698; });
(void)({ const double t45699 = 0.8; set(c2_26095, NM(290), Value(t45699), SITE(28968)); t45699; });
(void)({ const Value t45700 = c2_26095; invoke(t45700, NM(291), SITE(28969), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// under13 102886
Value f3140(double w_28274, Value col_28275, double a2_28276, Value c2_28259, Value K2_28252, double m3_28257) { Globals& G = *now_; 
(void)({ const Value t50417 = c2_28259; invoke(t50417, NM(35), SITE(31776), nullptr, uint32_t(0)); });
(void)({ const Value t50418 = c2_28259; ({ const Value t50419[] = {Value(1.0), Value(0.22)}; invoke(t50418, NM(188), SITE(31777), t50419, uint32_t(2)); }); });
(void)({ const Value t50420[] = {K2_28252, Value(0.0), Value(0.0), Value((w_28274 * m3_28257)), col_28275, Value(a2_28276)}; call(G.glow3_3175, undefined, t50420, uint32_t(6)); });
(void)({ const Value t50421 = c2_28259; invoke(t50421, NM(40), SITE(31778), nullptr, uint32_t(0)); });
return undefined;
}
// over13 103550
Value f3176(Value K2_28634, Value n3_28635, Value z_28636, Value i0_28637, Value N8_28638, Value x02_28639, Value dx_28640, Value SP_28641, Value Y_28642) { Globals& G = *now_; 
(void)({ const Value t51103 = G.view5_3244; ({ const Value t51104[] = {K2_28634, n3_28635, z_28636, i0_28637, N8_28638, x02_28639, dx_28640, SP_28641, Y_28642}; invoke(t51103, NM(159), SITE(32179), t51104, uint32_t(9)); }); });
Value A3_28643 = ({ Value t51105 = get(K2_28634, NM(646), SITE(32180)); element(t51105, get(K2_28634, NM(647), SITE(32181))); }); Value B14_28644 = ({ Value t51106 = get(K2_28634, NM(646), SITE(32182)); element(t51106, get(K2_28634, NM(649), SITE(32183))); });
if (truthy(({ const bool t51107 = equal(z_28636, Value(15000.0)); !t51107 ? Value(t51107) : f3177(TX(2196), A3_28643, B14_28644); }))) {
(void)f3152(K2_28634);
}
if (truthy(({ const Value t51108 = element(G.FIELD3_3268, z_28636); !truthy(t51108) ? t51108 : f3177(TX(2197), A3_28643, B14_28644); }))) {
(void)f3158(K2_28634, z_28636, i0_28637, N8_28638, x02_28639, dx_28640, SP_28641, Y_28642);
}
if (truthy(({ const bool t51109 = ((equal(z_28636, Value(150.0)) || equal(z_28636, Value(95.0))) || equal(z_28636, Value(68.0))); !t51109 ? Value(t51109) : f3177(TX(2198), A3_28643, B14_28644); }))) {
(void)f3164(K2_28634, z_28636, i0_28637, N8_28638, x02_28639, dx_28640, SP_28641, Y_28642);
}
if (truthy(({ const bool t51110 = (((equal(z_28636, Value(1800.0)) || equal(z_28636, Value(900.0))) || equal(z_28636, Value(480.0))) || equal(z_28636, Value(260.0))); !t51110 ? Value(t51110) : f3177(TX(1991), A3_28643, B14_28644); }))) {
(void)({ const Value t51111[] = {K2_28634, z_28636, i0_28637, N8_28638, x02_28639, dx_28640, SP_28641, Y_28642}; call(G.skyline3_7697, undefined, t51111, uint32_t(8)); });
}
return undefined;
}
Value w3176(const Call& c) { (void)c;  return Value(f3176(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// R6 105132
Value f3213(Value q2_28986, Value world_28975, Value K2_28962) { 
return (equal(Value(kindOf(get(q2_28986, NM(1701), SITE(32592)))), TX(543)) ? ({ const Value t51913 = q2_28986; ({ const Value t51914[] = {Value(Jmod(num(({ Value t51915 = get(world_28975, NM(629), SITE(32587)); add(t51915, Value((num(get(get(K2_28962, NM(268), SITE(32588)), NM(174), SITE(32589))) / 24.0))); })), 365.0))}; invoke(t51913, NM(1701), SITE(32590), t51914, uint32_t(1)); }); }) : ({ const Value t51916 = get(q2_28986, NM(1701), SITE(32591)); truthy(t51916) ? t51916 : Value(100000.0); }));
}
// function 111808
Value w3330(const Call& c) { (void)c;   const Value c2_30047 = c.fn->held_()[0];   
return ({ const Value t54103 = c2_30047; invoke(t54103, NM(204), SITE(33825), nullptr, uint32_t(0)); });
}
// function 115118
Value w3383(const Call& c) { (void)c;   const Value W9_30522 = c.fn->held_()[0]; const Value now4_30523 = c.fn->held_()[1];  Value a2_30573 = c[0]; Value b_30574 = c[1]; 
return Value(({ const double t55557 = ({ double t55555 = f3382(element(b_30574, 2.0), W9_30522, now4_30523); (t55555 - f3382(element(a2_30573, 2.0), W9_30522, now4_30523)); }); truthy(t55557) ? t55557 : ({ Value t55556 = element(a2_30573, 0.0); (num(t55556) - num(element(b_30574, 0.0))); }); }));
}
// function 117460
Value w3509(const Call& c) { (void)c;   const Value K2_31291 = c.fn->held_()[0]; const Value Q6_31292 = c.fn->held_()[1];   
return f3519(K2_31291, Q6_31292, 51.4, (-1.0), 3.6, 96.0);
}
// y 117571
Value f3517(double X_31401, double h4_31402, Value K2_31387, Value Q6_31388, double z_31390) { 
return ({ const Value t57376 = K2_31387; ({ const Value t57377[] = {add(({ const Value t57378 = Q6_31388; ({ const Value t57379[] = {Value(X_31401)}; invoke(t57378, NM(640), SITE(35755), t57379, uint32_t(1)); }); }), Value(h4_31402)), Value(z_31390)}; invoke(t57376, NM(593), SITE(35756), t57377, uint32_t(2)); }); });
}
// r4 117767
Value f3532(double n3_31496, Value Q6_31484, double z_31485, Box* i_31490) { Globals& G = *now_; 
return ({ const Value t57577[] = {get(Q6_31484, NM(492), SITE(35871)), Value((7600.0 + n3_31496)), Value(double(i32(z_31485) | i32(0.0))), i_31490->v}; call(G.hash_268, undefined, t57577, uint32_t(4)); });
}
// trail 120673
Value f3711(Value K2_32876, Value o_32877, Value x_32878, Value y_32879, Value m3_32880) { Globals& G = *now_; 
double v_32881 = std::fabs(num(({ const Value t60614 = get(o_32877, NM(296), SITE(37767)); truthy(t60614) ? t60614 : Value(0.0); })));
if (truthy(({ const Value t60616 = ({ const bool t60615 = (v_32881 < 4.0); t60615 ? Value(t60615) : get(o_32877, NM(442), SITE(37768)); }); truthy(t60616) ? t60616 : get(K2_32876, NM(503), SITE(37769)); }))) {
return undefined;
}
Value X_32882 = get(o_32877, NM(103), SITE(37770)); Value roof6_32883 = ({ const Value t60617[] = {get(K2_32876, NM(500), SITE(37771)), X_32882}; call(G.roofOver_3609, undefined, t60617, uint32_t(2)); });
if (truthy(({ const Value t60627 = ({ const Value t60624 = ({ const Value t60620 = roof6_32883; truthy(t60620) ? t60620 : ({ const Value t60618 = G.FLOATS_3792; ({ const Value t60619[] = {get(o_32877, NM(152), SITE(37772))}; invoke(t60618, NM(84), SITE(37773), t60619, uint32_t(1)); }); }); }); truthy(t60624) ? t60624 : get(({ Value t60623 = get(K2_32876, NM(646), SITE(37774)); element(t60623, get(({ const Value t60621 = get(K2_32876, NM(500), SITE(37775)); ({ const Value t60622[] = {X_32882}; invoke(t60621, NM(480), SITE(37776), t60622, uint32_t(1)); }); }), NM(199), SITE(37777))); }), NM(487), SITE(37778)); }); truthy(t60627) ? t60627 : ({ const Value t60625 = get(K2_32876, NM(450), SITE(37779)); ({ const Value t60626[] = {Value(function(w3712, "", 1, {X_32882}, 2))}; invoke(t60625, NM(73), SITE(37780), t60626, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t60628 = K2_32876; needObject(t60628); Value c2_32884 = get(t60628, NM(186), SITE(37781)); Value L5_32885 = get(t60628, NM(207), SITE(37782)); Value css12_32886 = get(t60628, NM(555), SITE(37783)); Value mixc18_32887 = get(t60628, NM(556), SITE(37784)); Value time_32888 = get(t60628, NM(502), SITE(37785)); Value len3_32889 = ({ const Value t60629 = get(o_32877, NM(85), SITE(37786)); truthy(t60629) ? t60629 : Value(4.5); }); Value d_32890 = ({ const Value t60630 = get(o_32877, NM(370), SITE(37787)); truthy(t60630) ? t60630 : Value(1.0); }); double much2_32891 = ({ Value t60633 = ({ const Value t60631[] = {Value((v_32881 / 32.0))}; call(G.clamp4_264, undefined, t60631, uint32_t(1)); }); (num(t60633) * (0.55 + (0.45 * num(({ const Value t60632[] = {get(get(K2_32876, NM(500), SITE(37788)), NM(492), SITE(37789)), Value(3600.0), Value((num(X_32882) / 90.0))}; call(G.noise_269, undefined, t60632, uint32_t(3)); }))))); }); Value col_32892 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_32893 = (Jsign(num(({ const Value t60634 = get(o_32877, NM(296), SITE(37790)); truthy(t60634) ? t60634 : Value(1.0); }))) * num(d_32890)); Value H7_32894 = get(get(K2_32876, NM(500), SITE(37791)), NM(42), SITE(37792)); bool own9_32895 = !!truthy(get(o_32877, NM(484), SITE(37793))); Value l_32896 = ({ const Value t60635[] = {get(K2_32876, NM(500), SITE(37794)), (own9_32895 ? TX(195) : ({ const Value t60636 = get(o_32877, NM(80), SITE(37795)); !t60636.none() ? t60636 : Value(5.0); })), Value((num(X_32882) - ((dir_32893 * num(len3_32889)) * 0.36))), Value((dir_32893 * v_32881)), time_32888, made(SHAPE(600), {Value((own9_32895 ? 90.0 : 36.0)), Value((own9_32895 ? 40.0 : 22.0)), Value(function(w3713, "much", 1, {Value(v_32881), K2_32876}, 2)), Value(function(w3714, "r", 2, {o_32877}, 2))})}; call(G.fly2_7757, undefined, t60635, uint32_t(6)); }); Value y02_32897 = ({ const Value t60637[] = {X_32882}; call(H7_32894, undefined, t60637, uint32_t(1)); });
(void)({ const Value t60638 = c2_32884; invoke(t60638, NM(119), SITE(37796), nullptr, uint32_t(0)); });
for (Walk t60639(l_32896); t60639.next();) { Value g_32902 = t60639.now();
{
const Value t60641 = listOf(({ const Value t60640[] = {g_32902, time_32888}; call(G.place3_3579, undefined, t60640, uint32_t(2)); })); Value gx_32903 = element(t60641, 0.0); Value gh_32904 = element(t60641, 1.0); double e_32905 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_32902, NM(549), SITE(37797))))) * num(m3_32880)));
(void)({ const Value t60642 = c2_32884; ({ const Value t60643[] = {Value((num(add(x_32878, Value(((num(gx_32903) - num(X_32882)) * num(m3_32880))))) - (e_32905 / 2.0))), Value(((num(y_32879) - ((num(add(({ const Value t60644[] = {gx_32903}; call(H7_32894, undefined, t60644, uint32_t(1)); }), gh_32904)) - num(y02_32897)) * num(m3_32880))) - (e_32905 / 2.0))), Value((e_32905 * 1.3)), Value(e_32905)}; invoke(t60642, NM(120), SITE(37798), t60643, uint32_t(4)); }); });
}
}
(void)({ const Value t60649 = ({ const Value t60645[] = {({ const Value t60646[] = {({ const Value t60647 = L5_32885; ({ const Value t60648[] = {col_32892}; invoke(t60647, NM(193), SITE(37799), t60648, uint32_t(1)); }); }), G.WHITE24_3828, Value(0.1)}; call(mixc18_32887, undefined, t60646, uint32_t(3)); }), Value(0.8)}; call(css12_32886, undefined, t60645, uint32_t(2)); }); set(c2_32884, NM(27), t60649, SITE(37800)); t60649; });
(void)({ const Value t60650 = c2_32884; invoke(t60650, NM(204), SITE(37801), nullptr, uint32_t(0)); });
return undefined;
}
Value w3711(const Call& c) { (void)c;  return Value(f3711(c[0], c[1], c[2], c[3], c[4])); }
// function 123023
Value w3820(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33719 = c.fn->held_()[0]; const double w_33720 = num(c.fn->held_()[1]); const Value s2_33722 = c.fn->held_()[2];  Value K3_33740 = c[0]; Value P16_33741 = c[1]; 
return ({ const Value t62548[] = {K3_33740, P16_33741, add(a2_33719, Value((w_33720 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t62549[] = {listed({TX(2426), TX(2404), TX(2427)}), ({ const Value t62550[] = {s2_33722, Value(9.0)}; call(G.hash_268, undefined, t62550, uint32_t(2)); })}; call(G.pickOf3_3959, undefined, t62549, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_3917, undefined, t62548, uint32_t(10)); });
}
// function 123351
Value w3855(const Call& c) { (void)c;     Value v_33954 = c[0]; 
return Value((num(v_33954) * 0.94));
}
// farm 124809
Value f3985(Value K2_34937, Value P15_34938, double x_34939, Value s2_34940, Value o_34941) { Globals& G = *now_; if (missing(o_34941)) o_34941 = Value(object()); 
Value f3_34942 = ({ const Value t65859[] = {K2_34937}; call(G.near6_3171, undefined, t65859, uint32_t(1)); }); Value tile2_34944 = ({ const Value t65860[] = {({ Value t65862 = G.TILE5_4000; element(t65862, ({ const Value t65861[] = {s2_34940, Value(3.0)}; call(G.mod2_3958, undefined, t65861, uint32_t(2)); })); })}; call(f3_34942, undefined, t65860, uint32_t(1)); }); Value wood5_34945 = ({ const Value t65863[] = {({ Value t65865 = G.WOOD5_4001; element(t65865, ({ const Value t65864[] = {add(s2_34940, Value(1.0)), Value(3.0)}; call(G.mod2_3958, undefined, t65864, uint32_t(2)); })); })}; call(f3_34942, undefined, t65863, uint32_t(1)); }); double w_34946 = 15.0;
(void)({ const Value t65866 = P15_34938; ({ const Value t65867[] = {Value((x_34939 - (w_34946 / 2.0))), Value(0.0), Value(w_34946), Value(3.4), ({ const Value t65868[] = {G.PLASTER4_4002}; call(f3_34942, undefined, t65868, uint32_t(1)); })}; invoke(t65866, NM(476), SITE(40453), t65867, uint32_t(5)); }); });
(void)({ const Value t65869[] = {K2_34937, P15_34938, Value((x_34939 - (w_34946 * 0.44))), Value(0.7), Value((w_34946 * 0.42)), Value(1.9), Value(6.0), s2_34940, wood5_34945}; call(G.shoji_4004, undefined, t65869, uint32_t(9)); });
(void)({ const Value t65870[] = {K2_34937, P15_34938, Value((x_34939 + (w_34946 * 0.04))), Value(0.7), Value((w_34946 * 0.26)), Value(1.9), Value(4.0), add(s2_34940, Value(1.0)), wood5_34945}; call(G.shoji_4004, undefined, t65870, uint32_t(9)); });
(void)({ const Value t65871 = P15_34938; ({ const Value t65872[] = {Value((x_34939 + (w_34946 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood5_34945}; invoke(t65871, NM(476), SITE(40454), t65872, uint32_t(5)); }); });
(void)({ const Value t65873 = P15_34938; ({ const Value t65874[] = {Value((x_34939 - (w_34946 / 2.0))), Value(0.0), Value(w_34946), Value(0.6), wood5_34945, Value(false)}; invoke(t65873, NM(476), SITE(40455), t65874, uint32_t(6)); }); });
(void)({ const Value t65875[] = {K2_34937, P15_34938, Value(x_34939), Value(w_34946), Value(3.3), Value(2.2), tile2_34944, made(SHAPE(647), {Value(1.3), TX(607), Value(false)})}; call(G.roof4_3913, undefined, t65875, uint32_t(8)); });
(void)({ const Value t65876 = P15_34938; ({ const Value t65877[] = {Value((x_34939 - (w_34946 * 0.27))), Value(4.9), Value((w_34946 * 0.54)), Value(1.7), ({ const Value t65878[] = {G.PLASTER4_4002}; call(f3_34942, undefined, t65878, uint32_t(1)); })}; invoke(t65876, NM(476), SITE(40456), t65877, uint32_t(5)); }); });
(void)({ const Value t65879[] = {K2_34937, P15_34938, Value((x_34939 - (w_34946 * 0.22))), Value(5.2), Value((w_34946 * 0.44)), Value(1.1), Value(6.0), add(s2_34940, Value(2.0)), wood5_34945}; call(G.shoji_4004, undefined, t65879, uint32_t(9)); });
(void)({ const Value t65880[] = {K2_34937, P15_34938, Value(x_34939), Value((w_34946 * 0.54)), Value(6.5), Value(2.4), tile2_34944, made(SHAPE(622), {Value(1.0)})}; call(G.roof4_3913, undefined, t65880, uint32_t(8)); });
(void)({ const Value t65881[] = {K2_34937, P15_34938, Value((x_34939 + (w_34946 * 0.72))), Value(6.0), add(s2_34940, Value(1.0))}; call(G.storehouse_4011, undefined, t65881, uint32_t(5)); });
(void)({ const Value t65882 = P15_34938; ({ const Value t65883[] = {Value(((x_34939 - w_34946) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t65884[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_34942, undefined, t65884, uint32_t(1)); })}; invoke(t65882, NM(476), SITE(40457), t65883, uint32_t(5)); }); });
(void)({ const Value t65885 = P15_34938; ({ const Value t65886[] = {Value(((x_34939 - w_34946) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t65887[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_34942, undefined, t65887, uint32_t(1)); })}; invoke(t65885, NM(476), SITE(40458), t65886, uint32_t(5)); }); });
(void)({ const Value t65888 = P15_34938; ({ const Value t65889[] = {listed({listed({Value(((x_34939 - w_34946) - 3.6)), Value(3.1)}), listed({Value(((x_34939 - w_34946) - 3.0)), Value(4.2)}), listed({Value(((x_34939 - w_34946) + 5.0)), Value(4.4)}), listed({Value(((x_34939 - w_34946) + 5.6)), Value(3.1)})}), ({ const Value t65890[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_34942, undefined, t65890, uint32_t(1)); })}; invoke(t65888, NM(562), SITE(40459), t65889, uint32_t(2)); }); });
(void)({ const Value t65891[] = {K2_34937, P15_34938, Value((x_34939 - (w_34946 * 0.56))), Value(4.4), TX(2538), ({ const Value t65892[] = {s2_34940, Value(6.0)}; call(G.mod2_3958, undefined, t65892, uint32_t(2)); })}; call(G.grow2_3945, undefined, t65891, uint32_t(6)); });
(void)({ const Value t65893[] = {K2_34937, P15_34938, Value((x_34939 + (w_34946 * 1.24))), Value(5.4), TX(2439), ({ const Value t65894[] = {add(s2_34940, Value(2.0)), Value(6.0)}; call(G.mod2_3958, undefined, t65894, uint32_t(2)); })}; call(G.grow2_3945, undefined, t65893, uint32_t(6)); });
if (truthy(({ const Value t65899 = ({ const bool t65898 = !equal(get(o_34941, NM(1776), SITE(40460)), Value(false)); !t65898 ? Value(t65898) : ({ const Value t65895 = G.WHEN_3897; ({ const Value t65896[] = {({ const Value t65897[] = {K2_34937}; call(G.dayOf2_3892, undefined, t65897, uint32_t(1)); })}; invoke(t65895, NM(1776), SITE(40461), t65896, uint32_t(1)); }); }); }); !truthy(t65899) ? t65899 : Value(less(f3986(5.0, s2_34940), Value(0.55), 0)); }))) {
(void)f3987(K2_34937, P15_34938, (x_34939 - (w_34946 * 0.8)), 11.0, s2_34940);
}
return undefined;
}
// function 124841
Value w3992(const Call& c) { (void)c;   const double y_34960 = num(c.fn->held_()[0]); const double a2_34950 = num(c.fn->held_()[1]); const Value L__34958 = c.fn->held_()[2]; const Value w_34954 = c.fn->held_()[3]; const Value K2_34948 = c.fn->held_()[4]; const Value e_34959 = c.fn->held_()[5]; const Value s2_34952 = c.fn->held_()[6]; const double d_34961 = num(c.fn->held_()[7]);  Value i_34971 = c[0]; 
return listed({listed({Value(f3991((0.2 + (num(i_34971) * 0.17)), a2_34950, L__34958, w_34954)), Value(((y_34960 + f3990((0.2 + (num(i_34971) * 0.17)), K2_34948, e_34959, s2_34952, d_34961, L__34958)) + 0.28))}), listed({Value(f3991((0.24 + (num(i_34971) * 0.17)), a2_34950, L__34958, w_34954)), Value((y_34960 + f3990((0.2 + (num(i_34971) * 0.17)), K2_34948, e_34959, s2_34952, d_34961, L__34958)))}), listed({Value(f3991((0.2 + (num(i_34971) * 0.17)), a2_34950, L__34958, w_34954)), Value(((y_34960 + f3990((0.2 + (num(i_34971) * 0.17)), K2_34948, e_34959, s2_34952, d_34961, L__34958)) - 0.28))})});
}
// old2 129474
Value f4100(Value sc_35869, Value L5_35870, Value out10_35871) { Globals& G = *now_; 
Value w_35872 = get(sc_35869, NM(4), SITE(41315));
if (truthy(({ const bool t67373 = !equal(get(get(w_35872, NM(104), SITE(41316)), NM(80), SITE(41317)), TX(47)); t67373 ? Value(t67373) : get(w_35872, NM(482), SITE(41318)); }))) {
return undefined;
}
double G22_35873 = 13.0; double deck4_35874 = 4.6; double O2_35875 = (-74.0); double half6_35876 = 3.0; Value col_35877 = listed({Value(160.0), Value(150.0), Value(132.0)}); Value C7_35878 = construct(global(NM(679), SITE(41319)), nullptr, uint32_t(0));
for (Walk t67374(({ const Value t67375 = w_35872; ({ const Value t67376[] = {get(out10_35871, NM(103), SITE(41320)), ({ Value t67377 = get(out10_35871, NM(103), SITE(41321)); add(t67377, get(out10_35871, NM(85), SITE(41322))); }), TX(495)}; invoke(t67375, NM(100), SITE(41323), t67376, uint32_t(3)); }); })); t67374.next();) { Value b_35891 = t67374.now();
{
if (((!truthy(get(b_35891, NM(137), SITE(41324))) || !less(get(b_35891, NM(85), SITE(41325)), Value(1450.0), 1)) || ({ Value t67378 = get(b_35891, NM(101), SITE(41326)); less(t67378, get(out10_35871, NM(103), SITE(41327)), 0); }))) {
continue;
}
Value gone2_35892 = ({ Value t67381 = get(b_35891, NM(103), SITE(41328)); add(t67381, Value(({ Value t67380 = get(b_35891, NM(85), SITE(41329)); (num(t67380) * (0.38 + (0.24 * num(({ const Value t67379[] = {Value(double(i32(num(get(b_35891, NM(103), SITE(41330)))) | i32(0.0))), Value(9.0)}; call(G.hash_268, undefined, t67379, uint32_t(2)); }))))); }))); });
{ double i_35895 = std::ceil((num(get(out10_35871, NM(103), SITE(41331))) / G22_35873));
for (; ({ double t67384 = (i_35895 * G22_35873); less(Value(t67384), ({ Value t67383 = get(out10_35871, NM(103), SITE(41332)); add(t67383, get(out10_35871, NM(85), SITE(41333))); }), 0); }); (i_35895 = (i_35895 + 1.0))) {
{
double X_35896 = (i_35895 * G22_35873);
if ((less(Value(X_35896), add(get(b_35891, NM(103), SITE(41334)), Value(40.0)), 0) || (X_35896 > (num(get(b_35891, NM(101), SITE(41335))) - 40.0)))) {
continue;
}
double top3_35897 = (f4103(X_35896, gone2_35892, G22_35873) ? 2.0 : (deck4_35874 - 0.9));
(void)({ Value t67385 = f4101(Value((X_35896 - 0.75)), Value((O2_35875 + half6_35876)), Value((-2.0)), C7_35878, sc_35869, out10_35871); Value t67386 = f4101(Value((X_35896 + 0.75)), Value((O2_35875 + half6_35876)), Value((-2.0)), C7_35878, sc_35869, out10_35871); Value t67387 = f4101(Value((X_35896 + 0.75)), Value((O2_35875 + half6_35876)), Value(top3_35897), C7_35878, sc_35869, out10_35871); f4102(t67385, t67386, t67387, f4101(Value((X_35896 - 0.75)), Value((O2_35875 + half6_35876)), Value(top3_35897), C7_35878, sc_35869, out10_35871), Value(0.78), L5_35870, col_35877); });
(void)({ Value t67388 = f4101(Value((X_35896 - 0.75)), Value((O2_35875 - half6_35876)), Value((-2.0)), C7_35878, sc_35869, out10_35871); Value t67389 = f4101(Value((X_35896 - 0.75)), Value((O2_35875 + half6_35876)), Value((-2.0)), C7_35878, sc_35869, out10_35871); Value t67390 = f4101(Value((X_35896 - 0.75)), Value((O2_35875 + half6_35876)), Value(top3_35897), C7_35878, sc_35869, out10_35871); f4102(t67388, t67389, t67390, f4101(Value((X_35896 - 0.75)), Value((O2_35875 - half6_35876)), Value(top3_35897), C7_35878, sc_35869, out10_35871), Value(0.66), L5_35870, col_35877); });
(void)({ Value t67391 = f4101(Value((X_35896 + 0.75)), Value((O2_35875 - half6_35876)), Value((-2.0)), C7_35878, sc_35869, out10_35871); Value t67392 = f4101(Value((X_35896 + 0.75)), Value((O2_35875 + half6_35876)), Value((-2.0)), C7_35878, sc_35869, out10_35871); Value t67393 = f4101(Value((X_35896 + 0.75)), Value((O2_35875 + half6_35876)), Value(top3_35897), C7_35878, sc_35869, out10_35871); f4102(t67391, t67392, t67393, f4101(Value((X_35896 + 0.75)), Value((O2_35875 - half6_35876)), Value(top3_35897), C7_35878, sc_35869, out10_35871), Value(0.66), L5_35870, col_35877); });
(void)({ Value t67394 = f4101(Value((X_35896 - 0.75)), Value((O2_35875 - half6_35876)), Value(top3_35897), C7_35878, sc_35869, out10_35871); Value t67395 = f4101(Value((X_35896 + 0.75)), Value((O2_35875 - half6_35876)), Value(top3_35897), C7_35878, sc_35869, out10_35871); Value t67396 = f4101(Value((X_35896 + 0.75)), Value((O2_35875 + half6_35876)), Value(top3_35897), C7_35878, sc_35869, out10_35871); f4102(t67394, t67395, t67396, f4101(Value((X_35896 - 0.75)), Value((O2_35875 + half6_35876)), Value(top3_35897), C7_35878, sc_35869, out10_35871), Value(0.95), L5_35870, col_35877); });
double a2_35898 = X_35896; double c2_35899 = (X_35896 + G22_35873);
if (((f4103(a2_35898, gone2_35892, G22_35873) || f4103(c2_35899, gone2_35892, G22_35873)) || (c2_35899 > (num(get(b_35891, NM(101), SITE(41336))) - 40.0)))) {
continue;
}
for (Walk t67397(listed({listed({Value(((O2_35875 + half6_35876) + 0.2)), Value(0.9)}), listed({Value(((O2_35875 - half6_35876) - 0.2)), Value(0.8)})})); t67397.next();) { const Value t67398 = listOf(t67397.now()); Value o_35900 = element(t67398, 0.0); Value k_35901 = element(t67398, 1.0);
(void)({ Value t67399 = f4101(Value(a2_35898), o_35900, Value((deck4_35874 - 1.0)), C7_35878, sc_35869, out10_35871); Value t67400 = f4101(Value(c2_35899), o_35900, Value((deck4_35874 - 1.0)), C7_35878, sc_35869, out10_35871); Value t67401 = f4101(Value(c2_35899), o_35900, Value(deck4_35874), C7_35878, sc_35869, out10_35871); f4102(t67399, t67400, t67401, f4101(Value(a2_35898), o_35900, Value(deck4_35874), C7_35878, sc_35869, out10_35871), k_35901, L5_35870, col_35877); });
}
(void)({ Value t67402 = f4101(Value(a2_35898), Value(((O2_35875 - half6_35876) - 0.2)), Value(deck4_35874), C7_35878, sc_35869, out10_35871); Value t67403 = f4101(Value(c2_35899), Value(((O2_35875 - half6_35876) - 0.2)), Value(deck4_35874), C7_35878, sc_35869, out10_35871); Value t67404 = f4101(Value(c2_35899), Value(((O2_35875 + half6_35876) + 0.2)), Value(deck4_35874), C7_35878, sc_35869, out10_35871); f4102(t67402, t67403, t67404, f4101(Value(a2_35898), Value(((O2_35875 + half6_35876) + 0.2)), Value(deck4_35874), C7_35878, sc_35869, out10_35871), Value(1.02), L5_35870, col_35877); });
(void)({ Value t67405 = f4101(Value(a2_35898), Value((O2_35875 - half6_35876)), Value((deck4_35874 - 1.0)), C7_35878, sc_35869, out10_35871); Value t67406 = f4101(Value(c2_35899), Value((O2_35875 - half6_35876)), Value((deck4_35874 - 1.0)), C7_35878, sc_35869, out10_35871); Value t67407 = f4101(Value(c2_35899), Value((O2_35875 + half6_35876)), Value((deck4_35874 - 1.0)), C7_35878, sc_35869, out10_35871); f4102(t67405, t67406, t67407, f4101(Value(a2_35898), Value((O2_35875 + half6_35876)), Value((deck4_35874 - 1.0)), C7_35878, sc_35869, out10_35871), Value(0.5), L5_35870, col_35877); });
for (Walk t67408(listed({Value((O2_35875 + half6_35876)), Value((O2_35875 - half6_35876))})); t67408.next();) { Value o_35902 = t67408.now();
{
for (Walk t67409(listed({Value(0.55), Value(1.0)})); t67409.next();) { Value y_35903 = t67409.now();
(void)({ const Value t67410 = L5_35870; ({ const Value t67411[] = {f4101(Value(a2_35898), o_35902, Value((num(add(Value(deck4_35874), y_35903)) - 0.05)), C7_35878, sc_35869, out10_35871), f4101(Value(c2_35899), o_35902, Value((num(add(Value(deck4_35874), y_35903)) - 0.05)), C7_35878, sc_35869, out10_35871), f4101(Value(c2_35899), o_35902, add(add(Value(deck4_35874), y_35903), Value(0.04)), C7_35878, sc_35869, out10_35871), f4101(Value(a2_35898), o_35902, add(add(Value(deck4_35874), y_35903), Value(0.04)), C7_35878, sc_35869, out10_35871), listed({Value(146.0), Value(118.0), Value(96.0)}), Value(3.0)}; invoke(t67410, NM(1749), SITE(41337), t67411, uint32_t(6)); }); });
}
for (Walk t67412(listed({Value(a2_35898), Value((a2_35898 + (G22_35873 / 2.0)))})); t67412.next();) { Value X2_35904 = t67412.now();
(void)({ const Value t67413 = L5_35870; ({ const Value t67414[] = {f4101(Value((num(X2_35904) - 0.05)), o_35902, Value(deck4_35874), C7_35878, sc_35869, out10_35871), f4101(add(X2_35904, Value(0.05)), o_35902, Value(deck4_35874), C7_35878, sc_35869, out10_35871), f4101(add(X2_35904, Value(0.05)), o_35902, Value((deck4_35874 + 1.1)), C7_35878, sc_35869, out10_35871), f4101(Value((num(X2_35904) - 0.05)), o_35902, Value((deck4_35874 + 1.1)), C7_35878, sc_35869, out10_35871), listed({Value(132.0), Value(106.0), Value(88.0)}), Value(3.0)}; invoke(t67413, NM(1749), SITE(41338), t67414, uint32_t(6)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// rims 130016
Value f4206(Value sc_36436, Value out10_36437, Value S03_36438, Value S110_36439, Value bri_36440) { Globals& G = *now_; 
Value w_36441 = get(sc_36436, NM(4), SITE(42202)); Value land2_36442 = get(sc_36436, NM(104), SITE(42203)); Value id_36443 = get(get(w_36441, NM(104), SITE(42204)), NM(80), SITE(42205)); bool dry6_36444 = (equal(id_36443, TX(48)) && !truthy(get(sc_36436, NM(606), SITE(42206)))); Value green5_36445 = element(made(SHAPE(665), {TX(24), TX(24)}), id_36443);
if ((!truthy(green5_36445) && !dry6_36444)) {
return undefined;
}
for (Walk t68413(bri_36440); t68413.next();) { Value b_36446 = t68413.now();
{
if (truthy(({ const Value t68416 = ({ const Value t68415 = ({ const Value t68414 = get(b_36446, NM(137), SITE(42207)); truthy(t68414) ? t68414 : Value(less(get(b_36446, NM(718), SITE(42208)), Value((dry6_36444 ? 6.0 : 14.0)), 0)); }); truthy(t68415) ? t68415 : Value(less(S110_36439, Value((num(get(b_36446, NM(103), SITE(42209))) - 130.0)), 0)); }); truthy(t68416) ? t68416 : Value(less(S03_36438, add(get(b_36446, NM(101), SITE(42210)), Value(130.0)), 1)); }))) {
continue;
}
double mid6_36447 = (num(({ Value t68417 = get(b_36446, NM(103), SITE(42211)); add(t68417, get(b_36446, NM(101), SITE(42212))); })) / 2.0);
for (Walk t68418(listed({Value((-1.0)), Value(1.0)})); t68418.next();) { Value side8_36448 = t68418.now();
for (Walk t68419(listed({Value((-1.0)), Value(1.0)})); t68419.next();) { Value bank7_36449 = t68419.now();
{
double key7_36450 = double(i32(num(({ Value t68420 = add(Value((num(get(b_36446, NM(103), SITE(42213))) * 4.0)), side8_36448); add(t68420, Value((num(bank7_36449) * 2.0))); }))) | i32(0.0));
{ Box* i_36451 = box(Value(0.0)); double D11_36452 = 6.0;
for (bool t68422 = false;; t68422 = true) { if (t68422) { i_36451 = box(i_36451->v); (i_36451->v = Value((num(i_36451->v) + 1.0)));
(void)(D11_36452 = ({ double t68421 = D11_36452; (t68421 + (1.9 + (D11_36452 * 0.03))); }));
 } if (!(D11_36452 < 190.0)) break;
{
Value q2_36454 = ({ Value t68424 = f4207(0.0, key7_36450, i_36451); add(t68424, Value((0.35 * num(({ const Value t68423[] = {Value(key7_36450), Value(1841.0), Value((D11_36452 / 11.0))}; call(G.noise_269, undefined, t68423, uint32_t(3)); }))))); });
if (less(q2_36454, Value((dry6_36444 ? 0.3 : 0.62)), 1)) {
continue;
}
double z_36455 = ({ double t68425 = (less(side8_36448, Value(0.0), 0) ? 36.0 : 49.0); (t68425 + D11_36452); }); Value c2_36456 = add(Value(mid6_36447), ({ const Value t68426 = land2_36442; ({ const Value t68427[] = {b_36446, Value(z_36455), side8_36448}; invoke(t68426, NM(245), SITE(42214), t68427, uint32_t(3)); }); })); double want_36457 = (0.3 + (1.4 * num(f4207(1.0, key7_36450, i_36451))));
Value X0_36458 = add(c2_36456, Value((num(bank7_36449) * (((num(get(b_36446, NM(85), SITE(42215))) * 0.5) + (z_36455 * 0.06)) + 60.0)))); Value X1_36459 = c2_36456;
if ((({ double t68429 = ({ Value t68428 = X0_36458; Jmax(num(t68428), num(X1_36459)); }); (t68429 < (num(S03_36438) - 15.0)); }) || ({ double t68431 = ({ Value t68430 = X0_36458; Jmin(num(t68430), num(X1_36459)); }); less(Value(t68431), add(S110_36439, Value(15.0)), 1); }))) {
continue;
}
{ double e_36468 = 0.0;
for (; (e_36468 < 10.0); (e_36468 = (e_36468 + 1.0))) {
{
double m3_36469 = (num(({ Value t68433 = X0_36458; add(t68433, X1_36459); })) / 2.0);
if (less(({ const Value t68434 = land2_36442; ({ const Value t68435[] = {Value(m3_36469), Value(z_36455), side8_36448}; invoke(t68434, NM(599), SITE(42216), t68435, uint32_t(3)); }); }), Value(want_36457), 0)) {
(void)(X0_36458 = Value(m3_36469));
} else {
(void)(X1_36459 = Value(m3_36469));
}
}
} }
double X_36460 = (num(({ Value t68436 = X0_36458; add(t68436, X1_36459); })) / 2.0);
{ double e_36470 = 0.0;
for (; (e_36470 < 9.0); (e_36470 = (e_36470 + 1.0))) {
{
Value p2_36471 = ({ const Value t68438 = sc_36436; ({ const Value t68439[] = {Value(X_36460), out10_36437}; invoke(t68438, NM(178), SITE(42217), t68439, uint32_t(2)); }); }); Value o2_36472 = ({ Value t68440 = (less(side8_36448, Value(0.0), 0) ? get(p2_36471, NM(1784), SITE(42218)) : get(p2_36471, NM(1785), SITE(42219))); add(t68440, Value(D11_36452)); }); double u_36473 = ({ double t68441 = X_36460; (t68441 + (num(bank7_36449) * 3.0)); });
if ((std::fabs(({ Value t68448 = ({ const Value t68442 = sc_36436; ({ const Value t68443[] = {({ const Value t68444 = sc_36436; ({ const Value t68445[] = {Value(u_36473), out10_36437}; invoke(t68444, NM(178), SITE(42220), t68445, uint32_t(2)); }); }), side8_36448, o2_36472, Value(u_36473)}; invoke(t68442, NM(1264), SITE(42221), t68443, uint32_t(4)); }); }); (num(t68448) - num(({ const Value t68446 = sc_36436; ({ const Value t68447[] = {p2_36471, side8_36448, o2_36472, Value(X_36460)}; invoke(t68446, NM(1264), SITE(42222), t68447, uint32_t(4)); }); }))); })) < 1.5)) {
break;
}
(void)(X_36460 = ({ double t68449 = X_36460; (t68449 + (num(bank7_36449) * 1.5)); }));
}
} }
if (((less(Value(X_36460), S03_36438, 0) || less(Value(X_36460), S110_36439, 3)) || ((({ double t68450 = X_36460; (t68450 > (num(get(b_36446, NM(103), SITE(42223))) - 3.0)); }) && ({ double t68451 = X_36460; less(Value(t68451), add(get(b_36446, NM(101), SITE(42224)), Value(3.0)), 0); })) && (D11_36452 < 9.0)))) {
continue;
}
Value p_36461 = ({ const Value t68452 = sc_36436; ({ const Value t68453[] = {Value(X_36460), out10_36437}; invoke(t68452, NM(178), SITE(42225), t68453, uint32_t(2)); }); }); Value o_36462 = ({ Value t68454 = (less(side8_36448, Value(0.0), 0) ? get(p_36461, NM(1784), SITE(42226)) : get(p_36461, NM(1785), SITE(42227))); add(t68454, Value(D11_36452)); }); Value h4_36463 = ({ const Value t68455 = sc_36436; ({ const Value t68456[] = {p_36461, side8_36448, o_36462, Value(X_36460)}; invoke(t68455, NM(1264), SITE(42228), t68456, uint32_t(4)); }); });
if (!equal(({ const Value t68457 = sc_36436; ({ const Value t68458[] = {Value(X_36460), Value(z_36455), h4_36463}; invoke(t68457, NM(1592), SITE(42229), t68458, uint32_t(3)); }); }), null)) {
continue;
}
Value hx7_36464 = ({ const Value t68459[] = {Value(((num(({ const Value t68460 = sc_36436; ({ const Value t68461[] = {({ const Value t68462 = sc_36436; ({ const Value t68463[] = {Value((X_36460 + 3.0)), out10_36437}; invoke(t68462, NM(178), SITE(42230), t68463, uint32_t(2)); }); }), side8_36448, o_36462, Value((X_36460 + 3.0))}; invoke(t68460, NM(1264), SITE(42231), t68461, uint32_t(4)); }); })) - num(h4_36463)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t68459, uint32_t(3)); }); Value hd_36465 = ({ const Value t68464[] = {Value(((num(({ const Value t68465 = sc_36436; ({ const Value t68466[] = {p_36461, side8_36448, add(o_36462, Value(3.0)), Value(X_36460)}; invoke(t68465, NM(1264), SITE(42232), t68466, uint32_t(4)); }); })) - num(h4_36463)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t68464, uint32_t(3)); }); bool stone3_36466 = (dry6_36444 || less(q2_36454, Value(0.34), 0));
{ Box* m3_36474 = box(Value(0.0)); double M7_36475 = (1.0 + double(i32((num(f4207(2.0, key7_36450, i_36451)) * 2.6)) | i32(0.0)));
for (bool t68467 = false;; t68467 = true) { if (t68467) { m3_36474 = box(m3_36474->v); (m3_36474->v = Value((num(m3_36474->v) + 1.0)));
 } if (!less(m3_36474->v, Value(M7_36475), 0)) break;
(void)({ double t68472 = X_36460; double t68473 = (stone3_36466 ? ({ double t68470 = (dry6_36444 ? (0.5 + ({ double t68468 = (1.1 * num(f4207(3.0, key7_36450, i_36451))); (t68468 * num(f4207(3.0, key7_36450, i_36451))); })) : (0.7 + ({ double t68469 = (2.0 * num(f4207(3.0, key7_36450, i_36451))); (t68469 * num(f4207(3.0, key7_36450, i_36451))); }))); (t68470 * (truthy(m3_36474->v) ? 0.6 : 1.0)); }) : ({ double t68471 = (0.8 + (1.1 * num(f4207(4.0, key7_36450, i_36451)))); (t68471 * (truthy(m3_36474->v) ? 0.7 : 1.0)); })); Value t68474 = Value(function(w4208, "", 1, {Value(key7_36450), Value(reinterpret_cast<uint64_t>(m3_36474), 0), Value(reinterpret_cast<uint64_t>(i_36451), 0)}, 2)); f4198(sc_36436, out10_36437, p_36461, side8_36448, o_36462, t68472, z_36455, h4_36463, hx7_36464, hd_36465, t68473, (stone3_36466 ? null : green5_36445), t68474, num(m3_36474->v)); });
} }
}
} }
}
}
}
}
}
return undefined;
}
// function 130159
Value w4223(const Call& c) { (void)c;   const Value m3_36635 = c.fn->held_()[0]; const Value z_36636 = c.fn->held_()[1];  Value q2_36638 = c[0]; 
return listed({Value((num(m3_36635) - num(get(q2_36638, NM(103), SITE(42437))))), Value(({ Value t68780 = get(q2_36638, NM(493), SITE(42438)); (num(t68780) - num(element(z_36636, 1.0))); })), Value(1.0)});
}
// mouths 131854
Value f4366(Value sc_37718, Value L5_37719, Value out10_37720) { Globals& G = *now_; 
Value w_37721 = get(sc_37718, NM(4), SITE(43551));
for (Walk t70486(({ const Value t70487[] = {w_37721, ({ Value t70488 = get(out10_37720, NM(103), SITE(43552)); add(t70488, Value((num(get(out10_37720, NM(85), SITE(43553))) / 2.0))); })}; call(G.near10_4342, undefined, t70487, uint32_t(2)); })); t70486.next();) { Value t_37722 = t70486.now();
for (Walk t70489(listed({listed({get(t_37722, NM(103), SITE(43554)), Value(1.0)}), listed({get(t_37722, NM(101), SITE(43555)), Value((-1.0))})})); t70489.next();) { const Value t70490 = listOf(t70489.now()); Value m3_37723 = element(t70490, 0.0); Value dir_37724 = element(t70490, 1.0);
if ((less(m3_37723, get(out10_37720, NM(103), SITE(43556)), 3) && less(m3_37723, ({ Value t70491 = get(out10_37720, NM(103), SITE(43557)); add(t70491, get(out10_37720, NM(85), SITE(43558))); }), 0))) {
(void)f4367(sc_37718, L5_37719, out10_37720, t_37722, m3_37723, dir_37724);
}
}
}
return undefined;
}
// function 132003
Value w4393(const Call& c) { (void)c;     Value p_37933 = c[0]; Value q2_37934 = c[1]; 
return Value((num(p_37933) - num(q2_37934)));
}
// way4 134903
Value f4511(double i_38826, double k_38827, Value X_38817) { 
Value a2_38828 = element(X_38817, i_38826); Value b_38829 = element(X_38817, k_38827);
if ((!truthy(a2_38828) || !truthy(b_38829))) {
return null;
}
double x_38830 = ({ Value t72231 = element(b_38829, 0.0); (num(t72231) - num(element(a2_38828, 0.0))); }); double z_38831 = ({ Value t72232 = element(b_38829, 2.0); (num(t72232) - num(element(a2_38828, 2.0))); }); double d_38832 = ({ const double t72233 = Jhypot(x_38830, z_38831); truthy(t72233) ? t72233 : 1.0; });
return listed({Value(((-z_38831) / d_38832)), Value((x_38830 / d_38832))});
}
// at_ 137682
double f4645(Value y2_39791, Value p_39767, Value q2_39768) { Globals& G = *now_; 
Value g_39792 = ({ const Value t74120[] = {p_39767, ({ const Value t74121[] = {y2_39791, add(get(q2_39768, NM(368), SITE(45833)), Value(0.02)), Value((num(get(q2_39768, NM(369), SITE(45834))) - 0.02))}; call(G.clamp4_264, undefined, t74121, uint32_t(3)); })}; call(G.span5_4498, undefined, t74120, uint32_t(2)); });
return (truthy(g_39792) ? (({ Value t74122 = element(g_39792, 1.0); (num(t74122) - num(element(g_39792, 0.0))); }) / 2.0) : 0.0);
}
// edge7 137842
double f4679(Value x_39985, bool hi_39986, Value t_39977) { Globals& G = *now_; 
double y_39987 = (hi_39986 ? (-1000000000.0) : 1000000000.0);
for (Walk t74265(get(t_39977, NM(124), SITE(45932))); t74265.next();) { Value q2_39988 = t74265.now();
if (less(({ const Value t74266[] = {Value((num(element(q2_39988, 0.0)) - num(x_39985)))}; call(G.abs10_4496, undefined, t74266, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_39987 = (hi_39986 ? ({ double t74267 = y_39987; Jmax(t74267, num(element(q2_39988, 1.0))); }) : ({ double t74268 = y_39987; Jmin(t74268, num(element(q2_39988, 1.0))); })));
}
}
return y_39987;
}
// function 140560
Value w4960(const Call& c) { (void)c;   const Value name_41789 = c.fn->held_()[0];  Value R6_41793 = c[0]; 
return Value((truthy(element(R6_41793, name_41789)) ? 1.0 : 0.0));
}
// function 143797
Value w5008(const Call& c) { (void)c;     Value q2_42062 = c[0]; 
return Value(less(q2_42062, Value(0.0), 2));
}
// wing 144014
Value w5046(const Call& c) { (void)c;   const Value A3_42316 = c.fn->held_()[0];  Value v_42319 = c[0]; 
return Value((num(v_42319) - (num(get(A3_42316, NM(394), SITE(48510))) * 100.0)));
}
// function 144037
Value w5060(const Call& c) { (void)c;   const Value k_42346 = c.fn->held_()[0];  Value h4_42349 = c[0]; 
return Value((((-num(h4_42349)) * 100.0) * num(k_42346)));
}
// f3 144085
Value f5067(double i2_42387, double H7_42359, Value top3_42362, double k_42357, Value d_42360, double W9_42358) { 
double y_42388 = Jround(((H7_42359 - 2.0) - (num(element(top3_42362, i2_42387)) * k_42357)));
return ({ Value t78134 = element(top3_42362, i2_42387); add(t78134, Value((({ double t78133 = (f5068(y_42388, H7_42359, d_42360, W9_42358, i2_42387) - 1.0); (t78133 + f5068((y_42388 - 1.0), H7_42359, d_42360, W9_42358, i2_42387)); }) / k_42357))); });
}
// a2 144086
double f5068(double q2_42390, double H7_42359, Value d_42360, double W9_42358, double i2_42387) { 
return (((q2_42390 >= 0.0) && (q2_42390 < H7_42359)) ? (num(element(d_42360, ((q2_42390 * W9_42358) + i2_42387))) / 255.0) : 0.0);
}
// put7 144377
Value f5107(Value p_42637, Value uv_42638, Value k_42639, Value m3_42640, Value n3_42641, Value V5_42471, Value len3_42430) { 
return ({ const Value t79221 = V5_42471; ({ const Value t79222[] = {Value((num(element(p_42637, 0.0)) / 100.0)), Value((num(element(p_42637, 1.0)) / 100.0)), Value((({ double t79223 = (num(len3_42430) / 2.0); (t79223 - num(element(p_42637, 2.0))); }) / 100.0)), element(uv_42638, 0.0), element(uv_42638, 1.0), k_42639, m3_42640, element(n3_42641, 0.0), element(n3_42641, 1.0), Value((-num(element(n3_42641, 2.0))))}; invoke(t79221, NM(2), SITE(49206), t79222, uint32_t(10)); }); });
}
Value w5107(const Call& c) { (void)c; const Value V5_42471 = c.fn->held_()[0]; const Value len3_42430 = c.fn->held_()[1]; return Value(f5107(c[0], c[1], c[2], c[3], c[4], V5_42471, len3_42430)); }
// function 144842
Value w5213(const Call& c) { (void)c;   const Value rod4_42706 = c.fn->held_()[0];   
return rod4_42706;
}
// fork2 150704
Value f5337(Value x_44072, Value box11_44073, Value q2_44074) { Globals& G = *now_; 
Value B14_44075 = ({ Value t81029 = G.BIKES3_4994; element(t81029, get(q2_44074, NM(1137), SITE(50376))); });
if (!truthy(B14_44075)) {
return undefined;
}
const Value t81030 = q2_44074; needObject(t81030); Value f3_44076 = get(t81030, NM(116), SITE(50377)); Value hy2_44077 = get(t81030, NM(852), SITE(50378)); Value cx_44078 = ({ Value t81031 = get(box11_44073, NM(7), SITE(50379)); add(t81031, Value((num(get(box11_44073, NM(4), SITE(50380))) / 2.0))); }); double turn8_44079 = (num(({ const Value t81032[] = {({ const Value t81033 = get(q2_44074, NM(639), SITE(50381)); truthy(t81033) ? t81033 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp17_4993, undefined, t81032, uint32_t(3)); })) * 0.12); Value P15_44080 = Value(function(w5338, "P15", 3, {B14_44075, Value(turn8_44079), cx_44078, f3_44076, box11_44073, hy2_44077}, 2));


(void)({ const Value t81034 = x_44072; invoke(t81034, NM(35), SITE(50382), nullptr, uint32_t(0)); });
(void)({ const Value t81036 = ({ const Value t81035 = get(q2_44074, NM(375), SITE(50383)); !t81035.none() ? t81035 : Value(1.0); }); set(x_44072, NM(30), t81036, SITE(50384)); t81036; });
(void)({ const Value t81037 = x_44072; invoke(t81037, NM(119), SITE(50385), nullptr, uint32_t(0)); });
(void)({ const Value t81038 = x_44072; ({ const Value t81039[] = {get(box11_44073, NM(7), SITE(50386)), get(box11_44073, NM(8), SITE(50387)), get(box11_44073, NM(4), SITE(50388)), get(box11_44073, NM(140), SITE(50389))}; invoke(t81038, NM(120), SITE(50390), t81039, uint32_t(4)); }); });
(void)({ const Value t81040 = x_44072; invoke(t81040, NM(121), SITE(50391), nullptr, uint32_t(0)); });
(void)({ const Value t81041 = TX(225); set(x_44072, NM(303), t81041, SITE(50392)); t81041; });
double crown3_44085 = 90.0; double best2_44086 = 1000000000.0;
{ double a2_44115 = 40.0;
for (; (a2_44115 < 110.0); (void)(a2_44115 = (a2_44115 + 2.0))) {
{
const Value t81044 = listOf(({ Value t81043 = get(B14_44075, NM(61), SITE(50393)); f5343(t81043, a2_44115, B14_44075); })); Value h4_44116 = element(t81044, 0.0); Value z_44117 = element(t81044, 1.0); double y_44118 = ((num(get(B14_44075, NM(145), SITE(50394))) - num(h4_44116)) / num(z_44117));
if ((y_44118 < best2_44086)) {
{
(void)(best2_44086 = y_44118);
(void)(crown3_44085 = a2_44115);
}
}
}
} }
(void)({ Value t81045 = get(B14_44075, NM(61), SITE(50395)); Value t81046 = get(B14_44075, NM(4), SITE(50396)); double t81047 = crown3_44085; f5344(t81045, t81046, t81047, 178.0, f5339(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_44074), MISSING, MISSING, x_44072, P15_44080, B14_44075); });
(void)({ Value t81048 = get(B14_44075, NM(61), SITE(50397)); Value t81049 = get(B14_44075, NM(4), SITE(50398)); double t81050 = crown3_44085; Value t81051 = f5339(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_44074); f5344(t81048, t81049, t81050, 178.0, t81051, 1.0, (num(get(B14_44075, NM(4), SITE(50399))) * 0.62), x_44072, P15_44080, B14_44075); });
(void)({ Value t81052 = get(B14_44075, NM(61), SITE(50400)); Value t81053 = get(B14_44075, NM(4), SITE(50401)); double t81054 = crown3_44085; Value t81055 = f5339(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_44074); f5344(t81052, t81053, t81054, 178.0, t81055, (-1.0), (num(get(B14_44075, NM(4), SITE(50402))) * 0.62), x_44072, P15_44080, B14_44075); });
{
double gap3_44119 = (truthy(get(B14_44075, NM(1988), SITE(50403))) ? 0.062 : 0.04); Value sharp_44120 = ({ const Value t81056[] = {Value((1.25 - (std::fabs(num(get(q2_44074, NM(296), SITE(50404)))) / 7.0)))}; call(G.clamp17_4993, undefined, t81056, uint32_t(1)); }); double step5_44121 = (((gap3_44119 / num(get(B14_44075, NM(61), SITE(50405)))) * 180.0) / M_PI); double o_44122 = Jmod(((({ double t81057 = Jmod(num(get(q2_44074, NM(103), SITE(50406))), (gap3_44119 * 10000.0)); (t81057 / num(get(B14_44075, NM(61), SITE(50407)))); }) * 180.0) / M_PI), step5_44121);
if (less(sharp_44120, Value(0.02), 1)) {
{
(void)({ const Value t81059 = ({ Value t81058 = (truthy(get(B14_44075, NM(1988), SITE(50408))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f5339(t81058, (0.85 * num(sharp_44120)), q2_44074); }); set(x_44072, NM(289), t81059, SITE(50409)); t81059; });
{ double a2_44123 = ((crown3_44085 + step5_44121) - Jmod((Jmod(o_44122, step5_44121) + step5_44121), step5_44121));
for (; (a2_44123 < 176.0); (void)(a2_44123 = (a2_44123 + step5_44121))) {
{
double w_44124 = (num(get(B14_44075, NM(4), SITE(50410))) * 0.9); double c2_44125 = (num(get(B14_44075, NM(4), SITE(50411))) * 0.16); const Value t81062 = listOf(({ Value t81061 = get(B14_44075, NM(61), SITE(50412)); f5343(t81061, a2_44123, B14_44075); })); Value h4_44126 = element(t81062, 0.0); Value z_44127 = element(t81062, 1.0); const Value t81064 = listOf(({ Value t81063 = get(B14_44075, NM(61), SITE(50413)); f5343(t81063, (a2_44123 - (step5_44121 * 0.8)), B14_44075); })); Value h22_44128 = element(t81064, 0.0); Value z2_44129 = element(t81064, 1.0);
(void)({ const double t81065 = Jmax(1.0, (((truthy(get(B14_44075, NM(1988), SITE(50414))) ? 0.02 : 0.008) / num(z_44127)) * num(f3_44076))); set(x_44072, NM(290), Value(t81065), SITE(50415)); t81065; });
(void)({ const Value t81066 = x_44072; invoke(t81066, NM(119), SITE(50416), nullptr, uint32_t(0)); });
for (Walk t81067(listed({Value((-1.0)), Value(1.0)})); t81067.next();) { Value e_44130 = t81067.now();
{
(void)({ const Value t81068 = x_44072; ({ Arr* t81069 = array(1); spread(t81069, ({ const Value t81070[] = {Value((num(e_44130) * w_44124)), h4_44126, z_44127}; call(P15_44080, undefined, t81070, uint32_t(3)); })); const Value t81069r = invoke(t81068, NM(326), SITE(50417), t81069->a, uint32_t(t81069->n)); keep(t81069); t81069r; }); });
(void)({ const Value t81071 = x_44072; ({ Arr* t81072 = array(1); spread(t81072, ({ const Value t81073[] = {Value((num(e_44130) * c2_44125)), h22_44128, z2_44129}; call(P15_44080, undefined, t81073, uint32_t(3)); })); const Value t81072r = invoke(t81071, NM(276), SITE(50418), t81072->a, uint32_t(t81072->n)); keep(t81072); t81072r; }); });
}
}
(void)({ const Value t81074 = x_44072; invoke(t81074, NM(291), SITE(50419), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t81075 = get(B14_44075, NM(61), SITE(50420)); double t81076 = (num(get(B14_44075, NM(4), SITE(50421))) * 0.12); double t81077 = crown3_44085; f5344(t81075, Value(t81076), t81077, 178.0, f5339(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_44074), MISSING, MISSING, x_44072, P15_44080, B14_44075); });
}
if (truthy(get(q2_44074, NM(64), SITE(50422)))) {
{
Value w_44131 = (truthy(get(B14_44075, NM(706), SITE(50425))) ? element(get(B14_44075, NM(706), SITE(50423)), 2.0) : get(B14_44075, NM(4), SITE(50424))); const Value t81078 = listOf(f5343(get(B14_44075, NM(61), SITE(50426)), 176.0, B14_44075)); Value h4_44132 = element(t81078, 0.0); Value z_44133 = element(t81078, 1.0); Value l_44134 = ({ const Value t81079[] = {Value((-num(w_44131))), h4_44132, z_44133}; call(P15_44080, undefined, t81079, uint32_t(3)); }); Value r4_44135 = ({ const Value t81080[] = {w_44131, h4_44132, z_44133}; call(P15_44080, undefined, t81080, uint32_t(3)); }); Value y12_44136 = ({ Value t81081 = get(box11_44073, NM(8), SITE(50427)); add(t81081, get(box11_44073, NM(140), SITE(50428))); }); double y02_44137 = (({ Value t81082 = element(l_44134, 1.0); Jmin(num(t81082), num(element(r4_44135, 1.0))); }) - 14.0); double m3_44138 = (({ Value t81083 = element(r4_44135, 0.0); (num(t81083) - num(element(l_44134, 0.0))); }) * 0.22); Value g_44139 = ({ const Value t81084 = x_44072; ({ const Value t81085[] = {Value(0.0), Value(y02_44137), Value(0.0), Value((y02_44137 + 120.0))}; invoke(t81084, NM(301), SITE(50429), t81085, uint32_t(4)); }); });
(void)({ const Value t81086 = g_44139; ({ const Value t81087[] = {Value(0.0), f5339(listed({Value(26.0), Value(28.0), Value(30.0)}), MISSING, q2_44074)}; invoke(t81086, NM(45), SITE(50430), t81087, uint32_t(2)); }); });
(void)({ const Value t81088 = g_44139; ({ const Value t81089[] = {Value(1.0), f5339(listed({Value(12.0), Value(13.0), Value(14.0)}), MISSING, q2_44074)}; invoke(t81088, NM(45), SITE(50431), t81089, uint32_t(2)); }); });
(void)({ const Value t81090 = x_44072; invoke(t81090, NM(119), SITE(50432), nullptr, uint32_t(0)); });
(void)({ const Value t81091 = x_44072; ({ const Value t81092[] = {element(l_44134, 0.0), Value(y02_44137)}; invoke(t81091, NM(326), SITE(50433), t81092, uint32_t(2)); }); });
(void)({ const Value t81093 = x_44072; ({ const Value t81094[] = {element(r4_44135, 0.0), Value(y02_44137)}; invoke(t81093, NM(276), SITE(50434), t81094, uint32_t(2)); }); });
(void)({ const Value t81095 = x_44072; ({ const Value t81096[] = {add(element(r4_44135, 0.0), Value(m3_44138)), y12_44136}; invoke(t81095, NM(276), SITE(50435), t81096, uint32_t(2)); }); });
(void)({ const Value t81097 = x_44072; ({ const Value t81098[] = {Value((num(element(l_44134, 0.0)) - m3_44138)), y12_44136}; invoke(t81097, NM(276), SITE(50436), t81098, uint32_t(2)); }); });
(void)({ const Value t81099 = x_44072; invoke(t81099, NM(277), SITE(50437), nullptr, uint32_t(0)); });
(void)({ const Value t81100 = g_44139; set(x_44072, NM(27), t81100, SITE(50438)); t81100; });
(void)({ const Value t81101 = x_44072; invoke(t81101, NM(204), SITE(50439), nullptr, uint32_t(0)); });
}
}
Value body3_44087 = get(q2_44074, NM(6), SITE(50440));
if (truthy(get(B14_44075, NM(1988), SITE(50441)))) {
{
Value L5_44140 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_44143 = f5345((-1.0), L5_44140, P15_44080); Value ri_44144 = ({ const Value t81102 = f5345(1.0, L5_44140, P15_44080); invoke(t81102, NM(59), SITE(50442), nullptr, uint32_t(0)); }); Value n0_44145 = ({ const Value t81103[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P15_44080, undefined, t81103, uint32_t(3)); }); Value n12_44146 = ({ const Value t81104[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P15_44080, undefined, t81104, uint32_t(3)); });
(void)({ const Value t81105 = x_44072; invoke(t81105, NM(119), SITE(50443), nullptr, uint32_t(0)); });
(void)({ const Value t81106 = x_44072; ({ Arr* t81107 = array(1); spread(t81107, element(le_44143, 0.0)); const Value t81107r = invoke(t81106, NM(326), SITE(50444), t81107->a, uint32_t(t81107->n)); keep(t81107); t81107r; }); });
(void)f5347(le_44143, x_44072);
(void)({ const Value t81108 = x_44072; ({ Arr* t81109 = array(3); spread(t81109, n0_44145); spread(t81109, n12_44146); spread(t81109, element(ri_44144, 0.0)); const Value t81109r = invoke(t81108, NM(338), SITE(50445), t81109->a, uint32_t(t81109->n)); keep(t81109); t81109r; }); });
(void)f5347(ri_44144, x_44072);
(void)({ const Value t81110 = x_44072; invoke(t81110, NM(277), SITE(50446), nullptr, uint32_t(0)); });
Value y02_44147 = element(({ const Value t81111[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P15_44080, undefined, t81111, uint32_t(3)); }), 1.0); Value y12_44148 = element(({ const Value t81112[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P15_44080, undefined, t81112, uint32_t(3)); }), 1.0); Value g_44149 = ({ const Value t81113 = x_44072; ({ const Value t81114[] = {Value(0.0), y02_44147, Value(0.0), y12_44148}; invoke(t81113, NM(301), SITE(50447), t81114, uint32_t(4)); }); });
(void)({ const Value t81115 = g_44149; ({ const Value t81116[] = {Value(0.0), f5339(f5341(body3_44087, Value(1.06)), MISSING, q2_44074)}; invoke(t81115, NM(45), SITE(50448), t81116, uint32_t(2)); }); });
(void)({ const Value t81117 = g_44149; ({ const Value t81118[] = {Value(0.5), f5339(f5341(body3_44087, Value(0.92)), MISSING, q2_44074)}; invoke(t81117, NM(45), SITE(50449), t81118, uint32_t(2)); }); });
(void)({ const Value t81119 = g_44149; ({ const Value t81120[] = {Value(1.0), f5339(f5341(body3_44087, Value(0.7)), MISSING, q2_44074)}; invoke(t81119, NM(45), SITE(50450), t81120, uint32_t(2)); }); });
(void)({ const Value t81121 = g_44149; set(x_44072, NM(27), t81121, SITE(50451)); t81121; });
(void)({ const Value t81122 = x_44072; invoke(t81122, NM(204), SITE(50452), nullptr, uint32_t(0)); });
(void)({ const Value t81123 = f5339(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_44074); set(x_44072, NM(289), t81123, SITE(50453)); t81123; });
(void)({ const double t81124 = 1.2; set(x_44072, NM(290), Value(t81124), SITE(50454)); t81124; });
(void)({ const Value t81125 = x_44072; invoke(t81125, NM(291), SITE(50455), nullptr, uint32_t(0)); });
(void)({ const Value t81126 = f5339(f5341(body3_44087, Value(0.55)), 0.8, q2_44074); set(x_44072, NM(289), t81126, SITE(50456)); t81126; });
(void)({ const double t81127 = 1.0; set(x_44072, NM(290), Value(t81127), SITE(50457)); t81127; });
for (Walk t81128(listed({Value((-1.0)), Value(1.0)})); t81128.next();) { Value e_44156 = t81128.now();
{
(void)({ const Value t81129 = x_44072; invoke(t81129, NM(119), SITE(50458), nullptr, uint32_t(0)); });
for (Walk t81130(L5_44140); t81130.next();) { const Value t81131 = listOf(t81130.now()); Value z_44157 = element(t81131, 0.0); Value w_44158 = element(t81131, 1.0); Value h4_44159 = element(t81131, 2.0);
(void)({ const Value t81132 = x_44072; ({ Arr* t81133 = array(1); spread(t81133, ({ const Value t81134[] = {Value(((num(e_44156) * num(w_44158)) * 0.5)), h4_44159, z_44157}; call(P15_44080, undefined, t81134, uint32_t(3)); })); const Value t81133r = invoke(t81132, NM(276), SITE(50459), t81133->a, uint32_t(t81133->n)); keep(t81133); t81133r; }); });
}
(void)({ const Value t81135 = x_44072; invoke(t81135, NM(291), SITE(50460), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t81136 = listOf(get(B14_44075, NM(706), SITE(50461))); Value a1_44160 = element(t81136, 1.0); Value w_44161 = element(t81136, 2.0); Value up6_44162 = element(t81136, 3.0); Value r4_44163 = add(get(B14_44075, NM(61), SITE(50462)), up6_44162); Value base11_44164 = ({ const Value t81140 = get(B14_44075, NM(484), SITE(50463)); truthy(t81140) ? t81140 : (truthy(({ const Value t81139 = get(B14_44075, NM(572), SITE(50465)); !truthy(t81139) ? t81139 : Value(less(({ Value t81138 = ({ Value t81137 = element(body3_44087, 0.0); add(t81137, element(body3_44087, 1.0)); }); add(t81138, element(body3_44087, 2.0)); }), Value(60.0), 0)); })) ? get(B14_44075, NM(572), SITE(50464)) : body3_44087); });
double a0_44165 = 90.0; double m3_44166 = 1000000000.0;
{ double a2_44174 = 40.0;
for (; (a2_44174 < 120.0); (void)(a2_44174 = (a2_44174 + 1.0))) {
{
const Value t81142 = listOf(f5343(r4_44163, a2_44174, B14_44075)); Value h4_44175 = element(t81142, 0.0); Value z_44176 = element(t81142, 1.0); double y_44177 = ((num(get(B14_44075, NM(145), SITE(50466))) - num(h4_44175)) / num(z_44176));
if ((y_44177 < m3_44166)) {
{
(void)(m3_44166 = y_44177);
(void)(a0_44165 = a2_44174);
}
}
}
} }
Value L5_44167 = Value(array()); Value R6_44168 = Value(array());
{ double a2_44178 = a0_44165;
for (; less(Value(a2_44178), a1_44160, 2); (void)(a2_44178 = (a2_44178 + 3.0))) {
{
const Value t81144 = listOf(f5343(r4_44163, a2_44178, B14_44075)); Value h4_44179 = element(t81144, 0.0); Value z_44180 = element(t81144, 1.0);
(void)({ const Value t81145 = L5_44167; ({ const Value t81146[] = {({ const Value t81147[] = {Value((-num(w_44161))), Value((num(h4_44179) - 0.022)), z_44180}; call(P15_44080, undefined, t81147, uint32_t(3)); })}; invoke(t81145, NM(2), SITE(50467), t81146, uint32_t(1)); }); });
(void)({ const Value t81148 = R6_44168; ({ const Value t81149[] = {({ const Value t81150[] = {w_44161, Value((num(h4_44179) - 0.022)), z_44180}; call(P15_44080, undefined, t81150, uint32_t(3)); })}; invoke(t81148, NM(2), SITE(50468), t81149, uint32_t(1)); }); });
}
} }
double wide4_44169 = (num(element(element(R6_44168, double(i32(num(lengthOf(R6_44168, SITE(50469)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_44078)); Value g_44170 = ({ const Value t81151 = x_44072; ({ const Value t81152[] = {Value((num(cx_44078) - wide4_44169)), Value(0.0), add(cx_44078, Value(wide4_44169)), Value(0.0)}; invoke(t81151, NM(301), SITE(50470), t81152, uint32_t(4)); }); });
for (Walk t81153(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t81153.next();) { const Value t81154 = listOf(t81153.now()); Value t_44181 = element(t81154, 0.0); Value k_44182 = element(t81154, 1.0);
(void)({ const Value t81155 = g_44170; ({ const Value t81156[] = {t_44181, f5339(f5341(base11_44164, k_44182), MISSING, q2_44074)}; invoke(t81155, NM(45), SITE(50471), t81156, uint32_t(2)); }); });
}
Value tip2_44171 = ({ Arr* t81157 = array(2); t81157->push(Value(0.0)); spread(t81157, f5343(r4_44163, a0_44165, B14_44075)); const Value t81157r = call(P15_44080, undefined, t81157->a, uint32_t(t81157->n)); keep(t81157); t81157r; }); Value e_44172 = element(R6_44168, 0.0);
(void)({ const Value t81158 = x_44072; invoke(t81158, NM(119), SITE(50472), nullptr, uint32_t(0)); });
(void)({ const Value t81159 = x_44072; ({ Arr* t81160 = array(1); spread(t81160, element(L5_44167, (num(lengthOf(L5_44167, SITE(50473))) - 1.0))); const Value t81160r = invoke(t81159, NM(326), SITE(50474), t81160->a, uint32_t(t81160->n)); keep(t81160); t81160r; }); });
{ double n3_44183 = (num(lengthOf(L5_44167, SITE(50475))) - 1.0);
for (; (n3_44183 >= 0.0); (n3_44183 = (n3_44183 - 1.0))) {
(void)({ const Value t81162 = x_44072; ({ Arr* t81163 = array(1); spread(t81163, element(L5_44167, n3_44183)); const Value t81163r = invoke(t81162, NM(276), SITE(50476), t81163->a, uint32_t(t81163->n)); keep(t81163); t81163r; }); });
} }
(void)({ const Value t81164 = x_44072; ({ Arr* t81165 = array(5); t81165->push(({ Value t81167 = element(element(L5_44167, 0.0), 0.0); add(t81167, Value((({ Value t81166 = element(tip2_44171, 0.0); (num(t81166) - num(element(element(L5_44167, 0.0), 0.0))); }) * 0.1))); })); t81165->push(({ Value t81169 = element(tip2_44171, 1.0); add(t81169, Value((({ Value t81168 = element(e_44172, 1.0); (num(t81168) - num(element(tip2_44171, 1.0))); }) * 0.25))); })); t81165->push(Value(({ Value t81171 = element(tip2_44171, 0.0); (num(t81171) - (({ Value t81170 = element(e_44172, 0.0); (num(t81170) - num(element(tip2_44171, 0.0))); }) * 0.55)); }))); t81165->push(element(tip2_44171, 1.0)); spread(t81165, tip2_44171); const Value t81165r = invoke(t81164, NM(338), SITE(50477), t81165->a, uint32_t(t81165->n)); keep(t81165); t81165r; }); });
(void)({ const Value t81172 = x_44072; ({ Arr* t81173 = array(5); t81173->push(({ Value t81175 = element(tip2_44171, 0.0); add(t81175, Value((({ Value t81174 = element(e_44172, 0.0); (num(t81174) - num(element(tip2_44171, 0.0))); }) * 0.55))); })); t81173->push(element(tip2_44171, 1.0)); t81173->push(Value(({ Value t81177 = element(e_44172, 0.0); (num(t81177) - (({ Value t81176 = element(e_44172, 0.0); (num(t81176) - num(element(tip2_44171, 0.0))); }) * 0.1)); }))); t81173->push(({ Value t81179 = element(tip2_44171, 1.0); add(t81179, Value((({ Value t81178 = element(e_44172, 1.0); (num(t81178) - num(element(tip2_44171, 1.0))); }) * 0.25))); })); spread(t81173, e_44172); const Value t81173r = invoke(t81172, NM(338), SITE(50478), t81173->a, uint32_t(t81173->n)); keep(t81173); t81173r; }); });
for (Walk t81180(R6_44168); t81180.next();) { Value q3_44184 = t81180.now();
(void)({ const Value t81181 = x_44072; ({ Arr* t81182 = array(1); spread(t81182, q3_44184); const Value t81182r = invoke(t81181, NM(276), SITE(50479), t81182->a, uint32_t(t81182->n)); keep(t81182); t81182r; }); });
}
(void)({ const Value t81183 = x_44072; invoke(t81183, NM(277), SITE(50480), nullptr, uint32_t(0)); });
(void)({ const Value t81184 = g_44170; set(x_44072, NM(27), t81184, SITE(50481)); t81184; });
(void)({ const Value t81185 = x_44072; invoke(t81185, NM(204), SITE(50482), nullptr, uint32_t(0)); });
(void)({ const Value t81186 = f5339(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_44074); set(x_44072, NM(289), t81186, SITE(50483)); t81186; });
(void)({ const double t81187 = 1.2; set(x_44072, NM(290), Value(t81187), SITE(50484)); t81187; });
(void)({ const Value t81188 = x_44072; invoke(t81188, NM(291), SITE(50485), nullptr, uint32_t(0)); });
Value sh4_44173 = ({ const Value t81189 = x_44072; ({ const Value t81190[] = {Value(0.0), element(tip2_44171, 1.0), Value(0.0), ({ Value t81193 = element(tip2_44171, 1.0); add(t81193, Value((({ Value t81192 = ({ Value t81191 = get(box11_44073, NM(8), SITE(50486)); add(t81191, get(box11_44073, NM(140), SITE(50487))); }); (num(t81192) - num(element(tip2_44171, 1.0))); }) * 0.6))); })}; invoke(t81189, NM(301), SITE(50488), t81190, uint32_t(4)); }); });
(void)({ const Value t81194 = sh4_44173; ({ const Value t81195[] = {Value(0.0), TX(2770)}; invoke(t81194, NM(45), SITE(50489), t81195, uint32_t(2)); }); });
(void)({ const Value t81196 = sh4_44173; ({ const Value t81197[] = {Value(0.35), TX(2771)}; invoke(t81196, NM(45), SITE(50490), t81197, uint32_t(2)); }); });
(void)({ const Value t81198 = sh4_44173; ({ const Value t81199[] = {Value(1.0), TX(2772)}; invoke(t81198, NM(45), SITE(50491), t81199, uint32_t(2)); }); });
(void)({ const Value t81200 = sh4_44173; set(x_44072, NM(27), t81200, SITE(50492)); t81200; });
(void)({ const Value t81201 = x_44072; invoke(t81201, NM(204), SITE(50493), nullptr, uint32_t(0)); });
(void)({ const Value t81202 = f5339(f5341(base11_44164, Value(0.45)), 0.7, q2_44074); set(x_44072, NM(289), t81202, SITE(50494)); t81202; });
(void)({ const double t81203 = 1.0; set(x_44072, NM(290), Value(t81203), SITE(50495)); t81203; });
for (Walk t81204(listed({Value((-1.0)), Value(1.0)})); t81204.next();) { Value s2_44185 = t81204.now();
{
(void)({ const Value t81205 = x_44072; invoke(t81205, NM(119), SITE(50496), nullptr, uint32_t(0)); });
{ double a2_44186 = (a0_44165 + 3.0);
for (; less(Value(a2_44186), a1_44160, 2); (void)(a2_44186 = (a2_44186 + 3.0))) {
{
const Value t81207 = listOf(f5343(r4_44163, a2_44186, B14_44075)); Value h4_44187 = element(t81207, 0.0); Value z_44188 = element(t81207, 1.0);
(void)({ const Value t81208 = x_44072; ({ Arr* t81209 = array(1); spread(t81209, ({ const Value t81210[] = {Value(((num(s2_44185) * num(w_44161)) * 0.86)), Value((num(h4_44187) - 0.014)), z_44188}; call(P15_44080, undefined, t81210, uint32_t(3)); })); const Value t81209r = invoke(t81208, NM(276), SITE(50497), t81209->a, uint32_t(t81209->n)); keep(t81209); t81209r; }); });
}
} }
(void)({ const Value t81211 = x_44072; invoke(t81211, NM(291), SITE(50498), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t81212 = x_44072; invoke(t81212, NM(40), SITE(50499), nullptr, uint32_t(0)); });
return undefined;
}
// function 157344
Value w5444(const Call& c) { (void)c;     Value a2_44899 = c[0]; Value b_44900 = c[1]; 
return Value(({ double t82678 = std::fabs((({ Value t82676 = get(a2_44899, NM(2010), SITE(51465)); (num(t82676) / num(get(f5439(get(a2_44899, NM(495), SITE(51466))), NM(2010), SITE(51467)))); }) - 1.0)); (t82678 - std::fabs((({ Value t82677 = get(b_44900, NM(2010), SITE(51468)); (num(t82677) / num(get(f5439(get(b_44900, NM(495), SITE(51469))), NM(2010), SITE(51470)))); }) - 1.0))); }));
}
// function 164605
Value w5482(const Call& c) { Globals& G = *now_; (void)c;   const Value x_45096 = c.fn->held_()[0]; Box* z_45107 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* nz_45108 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* short2_45109 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value q2_45114 = c[0]; 
return ({ const Value t83020[] = {x_45096, q2_45114, z_45107->v, nz_45108->v, short2_45109->v}; call(G.wideOf2_5446, undefined, t83020, uint32_t(5)); });
}
// at19 164687
Value f5494(Value s2_45182, Value c2_45164, double n3_45166, Value L5_45165) { Globals& G = *now_; 
double q2_45183 = (num(({ const Value t83158[] = {Value(({ double t83159 = (num(s2_45182) - num(get(c2_45164, NM(103), SITE(51869)))); (t83159 / num(get(c2_45164, NM(85), SITE(51870)))); }))}; call(G.clamp27_5424, undefined, t83158, uint32_t(1)); })) * n3_45166); double i_45184 = Jmin((n3_45166 - 1.0), double(i32(q2_45183) | i32(0.0)));
return ({ Value t83161 = element(L5_45165, i_45184); add(t83161, Value((({ Value t83160 = element(L5_45165, (i_45184 + 1.0)); (num(t83160) - num(element(L5_45165, i_45184))); }) * (q2_45183 - i_45184)))); });
}
// stepOf 170957
Value w5659(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45835 = c[0]; 
return ({ const Value t84616 = get(c2_45835, NM(717), SITE(53316)); !truthy(t84616) ? t84616 : ({ const Value t84614 = get(({ Value t84613 = G.KITS_130; element(t84613, get(get(c2_45835, NM(717), SITE(53317)), NM(152), SITE(53318))); }), NM(869), SITE(53319)); ({ const Value t84615[] = {Value(function(w5660, "", 1, {c2_45835}, 2))}; invoke(t84614, NM(208), SITE(53320), t84615, uint32_t(1)); }); }); });
}
// age 172898
Value f5783(Value s2_46314, Value car3_46315, Value k_46316) { Globals& G = *now_; 
if (truthy(({ const Value t85750 = get(car3_46315, NM(2166), SITE(54373)); truthy(t85750) ? t85750 : Value(!truthy(({ Value t85749 = G.CARS6_5716; element(t85749, get(car3_46315, NM(495), SITE(54374))); }))); }))) {
return undefined;
}
for (Walk t85751(get(car3_46315, NM(2131), SITE(54375))); t85751.next();) { Value x_46317 = t85751.now();
if (!looseEqual(get(x_46317, NM(127), SITE(54376)), null)) {
(void)({ const double t85754 = Jmin(1.0, num(({ const Value t85752[] = {({ Value t85753 = get(x_46317, NM(127), SITE(54377)); add(t85753, Value((0.035 * num(k_46316)))); })}; call(G.r3_5703, undefined, t85752, uint32_t(1)); }))); set(x_46317, NM(127), Value(t85754), SITE(54378)); t85754; });
}
}
if (truthy(({ const bool t85756 = less(lengthOf(get(car3_46315, NM(2131), SITE(54379)), SITE(54380)), Value(3.0), 0); !t85756 ? Value(t85756) : ({ const Value t85755[] = {s2_46314, Value((0.035 * num(k_46316)))}; call(G.hit_5712, undefined, t85755, uint32_t(2)); }); }))) {
{
Value f3_46318 = ({ const Value t85757[] = {s2_46314, ({ const Value t85759 = ({ const Value t85758[] = {get(car3_46315, NM(495), SITE(54381))}; call(G.canHave_5743, undefined, t85758, uint32_t(1)); }); ({ const Value t85760[] = {Value(function(w5784, "", 1, {car3_46315}, 2))}; invoke(t85759, NM(70), SITE(54382), t85760, uint32_t(1)); }); })}; call(G.pick4_5710, undefined, t85757, uint32_t(2)); });
if (truthy(f3_46318)) {
(void)({ const Value t85761 = get(car3_46315, NM(2131), SITE(54383)); ({ const Value t85762[] = {made(SHAPE(918), {f3_46318, Value(false), Value(0.1)})}; invoke(t85761, NM(2), SITE(54384), t85762, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w5783(const Call& c) { (void)c;  return Value(f5783(c[0], c[1], c[2])); }
// function 173149
Value w5819(const Call& c) { (void)c;   const Value here3_46424 = c.fn->held_()[0]; const Value had_46423 = c.fn->held_()[1];  Value t_46431 = c[0]; 
return Value((!truthy(({ const Value t86193 = here3_46424; ({ const Value t86194[] = {t_46431}; invoke(t86193, NM(443), SITE(54760), t86194, uint32_t(1)); }); })) && !truthy(({ const Value t86195 = had_46423; ({ const Value t86196[] = {t_46431}; invoke(t86195, NM(443), SITE(54761), t86196, uint32_t(1)); }); }))));
}
// weekStart 173162
Value f5821(Value s2_46433) { Globals& G = *now_; 
(void)({ const Value t86203 = G.TALE_5974; ({ const Value t86204[] = {s2_46433}; invoke(t86203, NM(2120), SITE(54765), t86204, uint32_t(1)); }); });
(void)({ const double t86205 = G.EVENINGS_5700; set(s2_46433, NM(2172), Value(t86205), SITE(54766)); t86205; });
(void)({ const double t86206 = 0.0; set(s2_46433, NM(2267), Value(t86206), SITE(54767)); t86206; });
(void)({ const bool t86208 = ({ const bool t86207 = false; set(s2_46433, NM(2269), Value(t86207), SITE(54768)); t86207; }); set(s2_46433, NM(2268), Value(t86208), SITE(54769)); t86208; });
Value now4_46434 = ({ const Value t86209[] = {s2_46433}; call(G.stamp2_5819, undefined, t86209, uint32_t(1)); }); Value t_46435 = ({ const Value t86210[] = {s2_46433}; call(G.tier_5875, undefined, t86210, uint32_t(1)); });
for (Walk t86211(get(s2_46433, NM(1508), SITE(54770))); t86211.next();) { Value c2_46439 = t86211.now();
if (truthy(({ const Value t86212 = get(c2_46439, NM(143), SITE(54771)); !truthy(t86212) ? t86212 : Value(less(get(c2_46439, NM(143), SITE(54772)), now4_46434, 2)); }))) {
{
(void)({ const double t86213 = 0.0; set(c2_46439, NM(143), Value(t86213), SITE(54773)); t86213; });
(void)eraseName(c2_46439, NM(2318));
if (truthy(get(c2_46439, NM(2097), SITE(54774)))) {
{
(void)({ const Value t86214[] = {s2_46433, get(c2_46439, NM(2097), SITE(54775))}; call(G.note_5782, undefined, t86214, uint32_t(2)); });
(void)({ const Value t86215 = null; set(c2_46439, NM(2097), t86215, SITE(54776)); t86215; });
}
}
}
}
}
(void)({ const Value t86218 = ({ const Value t86216 = get(s2_46433, NM(1310), SITE(54777)); ({ const Value t86217[] = {Value(function(w5822, "", 1, {now4_46434}, 2))}; invoke(t86216, NM(70), SITE(54778), t86217, uint32_t(1)); }); }); set(s2_46433, NM(1310), t86218, SITE(54779)); t86218; });
Value can5_46436 = ({ const Value t86223 = ({ const Value t86221 = ({ const Value t86219 = global(NM(50), SITE(54780)); ({ const Value t86220[] = {G.CARS6_5716}; invoke(t86219, NM(112), SITE(54781), t86220, uint32_t(1)); }); }); ({ const Value t86222[] = {Value(function(w5823, "", 1, {t_46435}, 2))}; invoke(t86221, NM(70), SITE(54782), t86222, uint32_t(1)); }); }); ({ const Value t86224[] = {global(NM(305), SITE(54783))}; invoke(t86223, NM(16), SITE(54784), t86224, uint32_t(1)); }); });
double guard2_46437 = 0.0;
while ((less(lengthOf(get(s2_46433, NM(1310), SITE(54785)), SITE(54786)), Value(5.0), 0) && (({ const double t86225 = guard2_46437; guard2_46437 = (t86225 + 1.0); t86225; }) < 20.0))) {
{
Box* i_46442 = box(({ const Value t86226[] = {s2_46433, can5_46436}; call(G.pick4_5710, undefined, t86226, uint32_t(2)); }));
if (truthy(({ const Value t86227[] = {s2_46433, Value(0.45)}; call(G.hit_5712, undefined, t86227, uint32_t(2)); }))) {
(void)(i_46442->v = ({ const Value t86228[] = {s2_46433, ({ const Value t86229 = can5_46436; ({ const Value t86230[] = {Value(function(w5824, "", 1, {t_46435}, 2))}; invoke(t86229, NM(70), SITE(54787), t86230, uint32_t(1)); }); })}; call(G.pick4_5710, undefined, t86228, uint32_t(2)); }));
}
if (({ Value t86233 = lengthOf(({ const Value t86231 = get(s2_46433, NM(1310), SITE(54788)); ({ const Value t86232[] = {Value(function(w5825, "", 1, {Value(reinterpret_cast<uint64_t>(i_46442), 0)}, 2))}; invoke(t86231, NM(70), SITE(54789), t86232, uint32_t(1)); }); }), SITE(54790)); less(t86233, Value((1.0 + double((guard2_46437 > 12.0)))), 0); })) {
(void)({ const Value t86234 = get(s2_46433, NM(1310), SITE(54791)); ({ const Value t86235[] = {f5812(s2_46433, i_46442->v, undefined)}; invoke(t86234, NM(2), SITE(54792), t86235, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t86236 = get(s2_46433, NM(1310), SITE(54793)); ({ const Value t86237[] = {Value(function(w5826, "", 1, {s2_46433}, 2))}; invoke(t86236, NM(73), SITE(54794), t86237, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_46433, NM(1508), SITE(54795)), SITE(54796))))) {
(void)({ Value t86240 = get(s2_46433, NM(1310), SITE(54797)); ({ const Value t86239 = f5812(s2_46433, ({ const Value t86238[] = {s2_46433, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_5710, undefined, t86238, uint32_t(2)); }), Value(0.7)); put(t86240, Value(0.0), t86239); t86239; }); });
}
(void)({ const Value t86254 = ({ const Value t86252 = ({ const Value t86250 = ({ const Value t86248 = ({ const Value t86241[] = {s2_46433, ({ const Value t86246 = ({ const Value t86244 = ({ const Value t86242 = global(NM(50), SITE(54798)); ({ const Value t86243[] = {G.CARS6_5716}; invoke(t86242, NM(112), SITE(54799), t86243, uint32_t(1)); }); }); ({ const Value t86245[] = {global(NM(305), SITE(54800))}; invoke(t86244, NM(16), SITE(54801), t86245, uint32_t(1)); }); }); ({ const Value t86247[] = {Value(function(w5827, "", 1, {t_46435, s2_46433}, 2))}; invoke(t86246, NM(70), SITE(54802), t86247, uint32_t(1)); }); })}; call(G.shuffle_5713, undefined, t86241, uint32_t(2)); }); ({ const Value t86249[] = {Value(0.0), Value(3.0)}; invoke(t86248, NM(74), SITE(54803), t86249, uint32_t(2)); }); }); ({ const Value t86251[] = {Value(function(w5828, "", 2, {}, 2))}; invoke(t86250, NM(78), SITE(54804), t86251, uint32_t(1)); }); }); ({ const Value t86253[] = {Value(function(w5829, "", 1, {}, 2))}; invoke(t86252, NM(16), SITE(54805), t86253, uint32_t(1)); }); }); set(s2_46433, NM(2274), t86254, SITE(54806)); t86254; });
if ((!truthy(lengthOf(get(s2_46433, NM(1508), SITE(54807)), SITE(54808))) && !truthy(({ const Value t86255 = get(s2_46433, NM(2274), SITE(54809)); ({ const Value t86256[] = {Value(function(w5830, "", 1, {}, 2))}; invoke(t86255, NM(73), SITE(54810), t86256, uint32_t(1)); }); })))) {
(void)({ const Value t86257 = get(s2_46433, NM(2274), SITE(54811)); ({ const Value t86258[] = {made(SHAPE(934), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t86257, NM(1181), SITE(54812), t86258, uint32_t(1)); }); });
}
{
Value l_46451 = ({ const Value t86259 = G.lands2_5876; ({ const Value t86260[] = {Value(function(w5831, "", 1, {}, 2))}; invoke(t86259, NM(70), SITE(54813), t86260, uint32_t(1)); }); });
Value to2_46452 = ({ const Value t86261 = G.TALE_5974; ({ const Value t86262[] = {s2_46433, Value((less(get(s2_46433, NM(2120), SITE(54814)), Value(10.0), 1) ? 1.0 : 0.0))}; invoke(t86261, NM(1571), SITE(54815), t86262, uint32_t(2)); }); });
(void)({ const Value t86269 = (truthy(({ const Value t86268 = to2_46452; !truthy(t86268) ? t86268 : ({ const Value t86266 = G.lands2_5876; ({ const Value t86267[] = {(equal(to2_46452, TX(628)) ? TX(509) : to2_46452)}; invoke(t86266, NM(443), SITE(54819), t86267, uint32_t(1)); }); }); })) ? to2_46452 : ({ const Value t86265 = element(l_46451, ({ double t86264 = ({ double t86263 = (num(get(s2_46433, NM(678), SITE(54816))) * 2.0); (t86263 + (less(get(s2_46433, NM(2120), SITE(54817)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t86264, num(lengthOf(l_46451, SITE(54818)))); })); truthy(t86265) ? t86265 : TX(49); })); set(s2_46433, NM(1571), t86269, SITE(54820)); t86269; });
}
if (!(equal(get(s2_46433, NM(678), SITE(54821)), Value(1.0)) && equal(get(s2_46433, NM(2120), SITE(54822)), Value(1.0)))) {
(void)({ const Value t86271 = ({ const Value t86270[] = {s2_46433}; call(G.jobsNow_5864, undefined, t86270, uint32_t(1)); }); set(s2_46433, NM(695), t86271, SITE(54823)); t86271; });
}
(void)({ const Value t86272 = f5833(s2_46433); set(s2_46433, NM(2150), t86272, SITE(54824)); t86272; });
(void)({ const Value t86273 = f5836(s2_46433); set(s2_46433, NM(2275), t86273, SITE(54825)); t86273; });
if (truthy(({ const bool t86276 = (((!truthy(lengthOf(get(s2_46433, NM(2143), SITE(54826)), SITE(54827))) && less(lengthOf(get(s2_46433, NM(2144), SITE(54828)), SITE(54829)), Value(2.0), 0)) && less(get(s2_46433, NM(2276), SITE(54830)), now4_46434, 2)) && ({ Value t86274 = get(s2_46433, NM(2120), SITE(54831)); less(t86274, Value((G.LAST_RACE_5762 - 3.0)), 0); })); !t86276 ? Value(t86276) : ({ const Value t86275[] = {s2_46433, Value((0.1 + (num(get(s2_46433, NM(91), SITE(54832))) / 250.0)))}; call(G.hit_5712, undefined, t86275, uint32_t(2)); }); }))) {
(void)({ const Value t86277 = f5837(s2_46433); set(s2_46433, NM(2143), t86277, SITE(54833)); t86277; });
} else {
if (truthy(({ const Value t86279 = lengthOf(get(s2_46433, NM(2143), SITE(54834)), SITE(54835)); !truthy(t86279) ? t86279 : ({ const Value t86278[] = {s2_46433, Value(0.4)}; call(G.hit_5712, undefined, t86278, uint32_t(2)); }); }))) {
(void)({ const Value t86280 = Value(array()); set(s2_46433, NM(2143), t86280, SITE(54836)); t86280; });
}
}
if (truthy(({ const bool t86282 = (!truthy(get(s2_46433, NM(244), SITE(54837))) && less(get(s2_46433, NM(2120), SITE(54838)), Value(1.0), 1)); !t86282 ? Value(t86282) : ({ const Value t86281[] = {s2_46433, Value(0.33)}; call(G.hit_5712, undefined, t86281, uint32_t(2)); }); }))) {
(void)({ const Value t86283 = f5844(s2_46433); set(s2_46433, NM(244), t86283, SITE(54839)); t86283; });
}
Value cz_46438 = get(get(s2_46433, NM(2142), SITE(54840)), NM(2319), SITE(54841));
if (truthy(({ const Value t86284 = cz_46438; !truthy(t86284) ? t86284 : Value(less(cz_46438, now4_46434, 2)); }))) {
{
(void)eraseName(get(s2_46433, NM(2142), SITE(54842)), NM(2319));
if (truthy(({ const Value t86285[] = {s2_46433, Value(0.67)}; call(G.hit_5712, undefined, t86285, uint32_t(2)); }))) {
{
(void)f5762(s2_46433, Value(550.0), TX(3049));
(void)({ const Value t86286[] = {s2_46433, TX(3488)}; call(G.note_5782, undefined, t86286, uint32_t(2)); });
}
} else {
(void)({ const Value t86287[] = {s2_46433, TX(3489), TX(3029)}; call(G.note_5782, undefined, t86287, uint32_t(3)); });
}
}
}
if (truthy(element(G.T5_5721, (-11.0)))) {
(void)({ const Value t86288 = G.W8_5971; ({ const Value t86289[] = {s2_46433}; invoke(t86288, NM(2120), SITE(54843), t86289, uint32_t(1)); }); });
}
(void)({ const Value t86290 = G.WAY6_5972; ({ const Value t86291[] = {s2_46433}; invoke(t86290, NM(2120), SITE(54844), t86291, uint32_t(1)); }); });
return undefined;
}
// tell2 173272
Value f5842(Value t_46498, Value mood_46499, Value s2_46494) { Globals& G = *now_; 
(void)({ const Value t86429[] = {s2_46494, t_46498, mood_46499}; call(G.note_5782, undefined, t86429, uint32_t(3)); });
if (truthy(get(s2_46494, NM(2239), SITE(54972)))) {
(void)({ const Value t86432 = ({ const Value t86431 = get(s2_46494, NM(2239), SITE(54975)); Value t86430 = get(t86431, NM(1883), SITE(54973)); if (!truthy(t86430)) { t86430 = Value(array()); set(t86431, NM(1883), t86430, SITE(54974)); } t86430; }); ({ const Value t86433[] = {t_46498}; invoke(t86432, NM(2), SITE(54976), t86433, uint32_t(1)); }); });
} else {
(void)({ const Value t86435 = made(SHAPE(937), {({ const Value t86434[] = {s2_46494}; call(G.stamp2_5819, undefined, t86434, uint32_t(1)); }), t_46498}); set(s2_46494, NM(2323), t86435, SITE(54977)); t86435; });
}
return undefined;
}
// south 175216
Value w5946(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46896 = c.fn->held_()[0];   
Value c2_46904 = element(({ const Value t88229 = get(s2_46896, NM(1508), SITE(56861)); ({ const Value t88230[] = {Value(function(w5947, "", 1, {s2_46896}, 2))}; invoke(t88229, NM(70), SITE(56862), t88230, uint32_t(1)); }); }), 0.0);
(void)({ const Value t88231[] = {c2_46904, TX(3924)}; call(G.need2_5892, undefined, t88231, uint32_t(2)); });
(void)({ const Value t88232[] = {s2_46896, Value(G.SOUTH3_5767)}; call(G.cash_5895, undefined, t88232, uint32_t(2)); });
(void)f5762(s2_46896, Value((-G.SOUTH3_5767)), TX(54));
(void)({ const Value t88233[] = {s2_46896, Value(12.0)}; call(G.known3_5786, undefined, t88233, uint32_t(2)); });
Value q2_46905 = ({ const Value t88234[] = {s2_46896}; call(G.southern_5943, undefined, t88234, uint32_t(1)); });
double n3_46906 = 0.0; Value v_46907 = Value(0.0);
{ double k2_46909 = 0.0;
for (; (k2_46909 < 3.0); (k2_46909 = (k2_46909 + 1.0))) {
if (truthy(({ const Value t88236[] = {s2_46896, get(q2_46905, NM(124), SITE(56863))}; call(G.hit_5712, undefined, t88236, uint32_t(2)); }))) {
{
(n3_46906 = (n3_46906 + 1.0));
(void)(v_46907 = ({ Value t88240 = v_46907; add(t88240, ({ const Value t88237[] = {Value(({ Value t88239 = get(q2_46905, NM(1075), SITE(56864)); (num(t88239) * num(({ const Value t88238[] = {s2_46896, Value(0.75), Value(1.25)}; call(G.between5_5711, undefined, t88238, uint32_t(3)); }))); }))}; call(G.round52_5706, undefined, t88237, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_46907)) {
{
(void)f5763(s2_46896, v_46907, TX(3350), Value(false));
(void)({ const Value t88241[] = {s2_46896, glue({({ const Value t88242[] = {({ Value t88243 = listed({TX(2), TX(2593), TX(763), TX(3925)}); element(t88243, n3_46906); })}; call(G.cap3_5779, undefined, t88242, uint32_t(1)); }), TX(3926), ((n3_46906 > 1.0) ? TX(295) : TX(2)), TX(3927), ({ const Value t88244[] = {v_46907}; call(G.money_5705, undefined, t88244, uint32_t(1)); }), TX(3928)}), TX(3060)}; call(G.note_5782, undefined, t88241, uint32_t(3)); });
}
}
for (Walk t88245(get(c2_46904, NM(2131), SITE(56865))); t88245.next();) { Value x_46910 = t88245.now();
(void)({ const bool t88246 = true; set(x_46910, NM(2115), Value(t88246), SITE(56866)); t88246; });
}
(void)({ const Value t88247[] = {s2_46896, TX(3929)}; call(G.note_5782, undefined, t88247, uint32_t(2)); });
return undefined;
}
// function 176480
Value w6047(const Call& c) { (void)c;     Value p2_47243 = c[0]; 
return ({ const Value t89156 = p2_47243; ({ const Value t89157[] = {Value(0.26), Value(0.72), Value(function(w6048, "", 1, {}, 2)), Value(0.05)}; invoke(t89156, NM(664), SITE(57540), t89157, uint32_t(4)); }); });
}
// function 176542
Value w6069(const Call& c) { (void)c;   const Value f3_47283 = c.fn->held_()[0]; const double rot_47284 = num(c.fn->held_()[1]); const double sc_47285 = num(c.fn->held_()[2]);  Value p2_47286 = c[0]; 
return ({ const Value t89271 = p2_47286; ({ const Value t89272[] = {Value(0.0), Value(0.0), f3_47283, Value(rot_47284), Value(sc_47285)}; invoke(t89271, NM(664), SITE(57599), t89272, uint32_t(5)); }); });
}
// function 177791
Value w6158(const Call& c) { Globals& G = *now_; (void)c;     Value __47642 = c[0]; Value n3_47643 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t89993 = add(n3_47643, Value(0.5)); (num(t89993) * num(G.TAU73_6048)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t89994 = add(n3_47643, Value(0.5)); (num(t89994) * num(G.TAU73_6048)); }) / 8.0)) * 0.225)))});
}
// function 177877
Value w6170(const Call& c) { (void)c;     Value p3_47678 = c[0]; 
(void)({ const Value t90130 = p3_47678; ({ const Value t90131[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(4353), Value(1.0), Value(0.008)}; invoke(t90130, NM(61), SITE(58124), t90131, uint32_t(7)); }); });
(void)({ const Value t90132 = p3_47678; ({ const Value t90133[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(1829), Value(1.0), Value(0.008)}; invoke(t90132, NM(61), SITE(58125), t90133, uint32_t(7)); }); });
(void)({ const Value t90134 = p3_47678; ({ const Value t90135[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(4352)}; invoke(t90134, NM(61), SITE(58126), t90135, uint32_t(5)); }); });
return undefined;
}
// dim15 178001
Value f6178(Value c2_47699, Value d_47693) { Globals& G = *now_; 
return ({ const Value t90185[] = {({ const Value t90186 = c2_47699; ({ const Value t90187[] = {Value(function(w6179, "", 1, {d_47693}, 2))}; invoke(t90186, NM(16), SITE(58146), t90187, uint32_t(1)); }); })}; call(G.css10_6093, undefined, t90185, uint32_t(1)); });
}
// function 180150
Value w6347(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_48234 = c.fn->held_()[0]; const Value i_48241 = c.fn->held_()[1]; const Value j_48242 = c.fn->held_()[2];  Value q2_48244 = c[0]; Value k_48245 = c[1]; 
return (truthy(k_48245) ? ({ Value t91852 = ({ const Value t91851[] = {element(element(Q6_48234, i_48241), 1.0), element(element(Q6_48234, j_48242), 1.0), Value(0.3)}; call(G.mix24_6186, undefined, t91851, uint32_t(3)); }); add(t91852, Value((truthy(i_48241) ? 0.02 : 0.01))); }) : q2_48244);
}
// at 180847
Value w6410(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48406 = c.fn->held_()[0]; const bool v_48407 = truthy(c.fn->held_()[1]); const Value X_48410 = c.fn->held_()[2]; const Value P15_48405 = c.fn->held_()[3]; const double dead2_48409 = num(c.fn->held_()[4]); const Value d_48404 = c.fn->held_()[5];  Value t_48416 = c[0]; 
double dx_48417 = f6407(t_48416); Value m3_48418 = ({ Value t92281 = listed({listed({Value(0.0), get(G22_48406, NM(186), SITE(59267)), TX(500), made(SHAPE(1059), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G22_48406, NM(186), SITE(59268))) - 0.1)), TX(500), made(SHAPE(560), {Value(1.0)})}), listed({Value((v_48407 ? 5.7 : 4.9)), add(X_48410, Value(0.2)), (v_48407 ? TX(1563) : TX(1442)), made(SHAPE(272), {Value((-1.0))})}), listed({Value(9.4), add(X_48410, Value(0.2)), TX(1209), made(SHAPE(272), {Value((-1.0))})})}); f6103(t_48416, TX(3153), t92281, Value(object())); }); Value helper2_48419 = (v_48407 ? null : ({ Value t92282 = listed({listed({Value(0.0), add(get(P15_48405, NM(595), SITE(59269)), Value(0.5)), TX(500)}), listed({Value(4.0), add(get(P15_48405, NM(595), SITE(59270)), Value(0.5)), TX(500)}), listed({Value(7.0), add(get(G22_48406, NM(166), SITE(59271)), Value(0.8)), TX(925)})}); f6103(t_48416, TX(4643), t92282, made(SHAPE(272), {Value((-1.0))})); }));
return made(SHAPE(1060), {made(SHAPE(1061), {Value(dx_48417), Value(less(t_48416, Value(4.5), 0)), Value((dx_48417 / num(get(get(G22_48406, NM(149), SITE(59272)), NM(61), SITE(59273))))), Value((dx_48417 / num(get(get(G22_48406, NM(149), SITE(59274)), NM(61), SITE(59275))))), Value(0.0), (v_48407 ? ({ const Value t92283[] = {t_48416, Value(5.9), Value(6.6)}; call(G.S37_6191, undefined, t92283, uint32_t(3)); }) : Value(0.0)), Value(!v_48407), Value(true), (v_48407 ? Value(0.0) : f6408(t_48416, dead2_48409)), Value(((!v_48407 || less(t_48416, Value(dead2_48409), 0)) ? (0.012 * std::sin((num(t_48416) * 40.0))) : 0.0))}), ({ const Value t92284 = listed({(truthy(get(m3_48418, NM(1135), SITE(59276))) ? null : m3_48418), helper2_48419}); ({ const Value t92285[] = {global(NM(332), SITE(59277))}; invoke(t92284, NM(70), SITE(59278), t92285, uint32_t(1)); }); }), listed({({ const Value t92286[] = {d_48404, G22_48406, (v_48407 ? Value(0.0) : f6408(t_48416, dead2_48409)), Value(dx_48417)}; call(G.ghost_6216, undefined, t92286, uint32_t(4)); }), Value(function(w6411, "", 1, {Value(v_48407), t_48416, Value(dead2_48409), G22_48406, Value(dx_48417)}, 2))}), Value(function(w6412, "fx", 2, {t_48416, Value(v_48407), G22_48406, d_48404, Value(dx_48417), Value(dead2_48409)}, 2)), listed({Value(function(w6413, "", 1, {Value(v_48407), t_48416, G22_48406}, 2))})});
}
// function 181037
Value w6480(const Call& c) { (void)c;   const Value P15_48608 = c.fn->held_()[0];  Value m3_48625 = c[0]; 
return ({ const Value t92613 = ({ const Value t92611 = m3_48625; !truthy(t92611) ? t92611 : Value(({ Value t92610 = get(m3_48625, NM(7), SITE(59525)); less(t92610, Value((num(get(P15_48608, NM(12), SITE(59526))) - 0.5)), 1); })); }); !truthy(t92613) ? t92613 : Value(({ Value t92612 = get(m3_48625, NM(7), SITE(59527)); less(t92612, add(get(P15_48608, NM(595), SITE(59528)), Value(0.4)), 0); })); });
}
// function 181332
Value w6539(const Call& c) { (void)c;   const Value wx_48853 = c.fn->held_()[0];  Value p3_48871 = c[0]; 
(void)({ const Value t93091 = p3_48871; ({ const Value t93092[] = {wx_48853, Value(1.12), Value(0.8), Value(0.82), ({ const Value t93093 = p3_48871; ({ const Value t93094[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4795)}), listed({Value(1.0), TX(4796)})}; invoke(t93093, NM(127), SITE(59850), t93094, uint32_t(6)); }); }), Value(0.0)}; invoke(t93091, NM(61), SITE(59851), t93092, uint32_t(6)); }); });
return undefined;
}
// view 181459
Value w6563(const Call& c) { (void)c;   const double cut3_48967 = num(c.fn->held_()[0]); const Value ex_48963 = c.fn->held_()[1]; const bool lift6_48964 = truthy(c.fn->held_()[2]); const Value mx_48962 = c.fn->held_()[3]; const Value d_48961 = c.fn->held_()[4];  Value t_48972 = c[0]; 
return (less(t_48972, Value(cut3_48967), 0) ? listed({ex_48963, Value((lift6_48964 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_48962) - (num(d_48961) * 0.25))), Value(1.1), Value(1.8)}));
}
// at 181567
Value w6593(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49066 = c.fn->held_()[0]; const Value c2_49065 = c.fn->held_()[1]; const Value mx_49068 = c.fn->held_()[2]; const Value d_49067 = c.fn->held_()[3]; const double gx_49069 = num(c.fn->held_()[4]);  Value t_49070 = c[0]; 
Value out10_49071 = ({ const Value t93432[] = {t_49070, Value(0.75), Value(1.2)}; call(G.S39_6249, undefined, t93432, uint32_t(3)); }); Value away3_49072 = ({ const Value t93433[] = {t_49070, Value(2.0), Value(2.35)}; call(G.S39_6249, undefined, t93433, uint32_t(3)); }); Value put7_49073 = ({ const Value t93434[] = {t_49070, Value(2.75), Value(3.15)}; call(G.S39_6249, undefined, t93434, uint32_t(3)); }); Value y_49074 = get(G22_49066, NM(2405), SITE(60024)); Value m3_49075 = ({ Value t93435 = get(c2_49065, NM(425), SITE(60025)); Value t93436 = listed({listed({Value(0.0), mx_49068, TX(1563)}), listed({Value(0.7), mx_49068, TX(4390)}), listed({Value(2.35), mx_49068, TX(4390)}), listed({Value(3.15), mx_49068, TX(1563)}), listed({Value(4.0), mx_49068, TX(4668)})}); f6103(t_49070, t93435, t93436, made(SHAPE(272), {Value((-num(d_49067)))})); }); Value hy2_49076 = (less(t_49070, Value(2.35), 0) ? ({ const Value t93437[] = {Value((num(y_49074) - 0.1)), Value(1.36), out10_49071}; call(G.mix26_6245, undefined, t93437, uint32_t(3)); }) : ({ const Value t93438[] = {Value(1.36), Value((num(y_49074) - 0.1)), put7_49073}; call(G.mix26_6245, undefined, t93438, uint32_t(3)); })); Value hx7_49077 = ({ const Value t93439[] = {Value((gx_49069 - (num(d_49067) * 0.06))), Value((num(mx_49068) - (num(d_49067) * 0.44))), (less(t_49070, Value(2.35), 0) ? out10_49071 : Value((1.0 - num(put7_49073))))}; call(G.mix26_6245, undefined, t93439, uint32_t(3)); });
if ((less(t_49070, Value(0.7), 1) && less(t_49070, Value(3.15), 0))) {
(void)({ Value t93440 = add(hx7_49077, Value((num(d_49067) * 0.03))); Value t93441 = add(hy2_49076, Value(0.02)); f6104(m3_49075, t93440, t93441, made(SHAPE(1011), {Value(1.0)})); });
} else {
{
(void)({ const Value t93442 = made(SHAPE(1135), {Value(0.6)}); set(m3_49075, NM(876), t93442, SITE(60026)); t93442; });
(void)f6104(m3_49075, Value(gx_49069), add(y_49074, Value((less(t_49070, Value(4.0), 0) ? (0.035 * num(({ const Value t93443[] = {t_49070, Value((less(t_49070, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_6026, undefined, t93443, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t93444 = TX(4240); set(m3_49075, NM(84), t93444, SITE(60027)); t93444; });
}
}
return made(SHAPE(1125), {made(SHAPE(1126), {Value(({ Value t93447 = ({ const Value t93445[] = {t_49070, Value(0.08), Value(0.38)}; call(G.S39_6249, undefined, t93445, uint32_t(3)); }); (num(t93447) * (less(t_49070, Value(4.1), 1) ? (1.0 - num(({ const Value t93446[] = {t_49070, Value(4.1), Value(4.45)}; call(G.S39_6249, undefined, t93446, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_49075}), listed({Value(function(w6594, "", 1, {t_49070, hx7_49077, hy2_49076}, 2))})});
}
// function 181604
Value w6605(const Call& c) { (void)c;   const Value hx7_49106 = c.fn->held_()[0]; const Value hy2_49107 = c.fn->held_()[1]; const Value t_49104 = c.fn->held_()[2];  Value p_49109 = c[0]; 
return ({ const Value t93502 = p_49109; ({ const Value t93503[] = {hx7_49106, hy2_49107, Value(function(w6606, "", 1, {t_49104}, 2)), Value(0.16)}; invoke(t93502, NM(664), SITE(60053), t93503, uint32_t(4)); }); });
}
// fit3 181611
Value f6607(Value c2_49111) { Globals& G = *now_; 
const Value t93512 = c2_49111; needObject(t93512); Value G22_49112 = get(t93512, NM(703), SITE(60058)); Value d_49113 = ({ const Value t93513[] = {G22_49112}; call(G.side7_6256, undefined, t93513, uint32_t(1)); }); Value mx_49114 = ({ const Value t93514[] = {G22_49112}; call(G.lean5_6257, undefined, t93514, uint32_t(1)); }); bool gas_49115 = equal(get(c2_49111, NM(1390), SITE(60059)), TX(4819)); Value y_49116 = get(G22_49112, NM(2405), SITE(60060));
if (truthy(({ const bool t93515 = gas_49115; !t93515 ? Value(t93515) : get(G22_49112, NM(1073), SITE(60061)); }))) {
return f6603(c2_49111);
}
return made(SHAPE(1003), {TX(4816), listed({Value((num(mx_49114) - (num(d_49113) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_49111, NM(425), SITE(60062)), TX(4816)})}), ({ Arr* t93516 = array(3); t93516->push(listed({Value(0.06), TX(4815)})); spread(t93516, ({ const Value t93517[] = {({ const Value t93518[] = {Value(1.72), Value(3.2)}; call(G.backs2_6027, undefined, t93518, uint32_t(2)); }), TX(4240)}; call(G.cue_6031, undefined, t93517, uint32_t(2)); })); t93516->push(listed({Value(3.83), TX(4810)})); Value{t93516}; }), Value(function(w6608, "at", 1, {c2_49111, mx_49114, d_49113, y_49116, Value(gas_49115)}, 0))});
}
Value w6607(const Call& c) { (void)c;  return Value(f6607(c[0])); }
// at 181650
Value w6615(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49138 = c.fn->held_()[0]; const double mx_49143 = num(c.fn->held_()[1]); const Value X_49141 = c.fn->held_()[2]; const double y_49142 = num(c.fn->held_()[3]);  Value t_49144 = c[0]; 
Value m3_49145 = ({ Value t93559 = get(c2_49138, NM(425), SITE(60093)); Value t93560 = listed({listed({Value(0.0), Value(mx_49143), TX(2327)}), listed({Value(3.4), Value(mx_49143), TX(2327)})}); f6103(t_49144, t93559, t93560, made(SHAPE(272), {Value(1.0)})); }); Value a2_49146 = add(X_49141, Value((0.085 * std::cos(({ double t93561 = ((num(t_49144) - num(element(G.RUB2_6260, 0.0))) * M_PI); (t93561 / num(element(G.RUB2_6260, 1.0))); }))))); bool w_49147 = less(t_49144, Value(3.3), 0);
if (w_49147) {
(void)f6104(m3_49145, Value((num(a2_49146) - 0.02)), Value(y_49142), undefined);
} else {
(void)f6104(m3_49145, Value((num(X_49141) - 0.12)), Value((y_49142 + 0.18)), undefined);
}
return made(SHAPE(1125), {Value(object()), listed({m3_49145}), listed({Value(function(w6616, "", 1, {X_49141, Value(y_49142), t_49144, Value(w_49147), a2_49146}, 2))})});
}
// view 181728
Value w6630(const Call& c) { (void)c;   const Value X_49211 = c.fn->held_()[0]; const double s2_49214 = num(c.fn->held_()[1]); const double up6_49209 = num(c.fn->held_()[2]); const Value G22_49207 = c.fn->held_()[3];  Value t_49218 = c[0]; 
return (less(t_49218, Value(8.7), 0) ? listed({add(X_49211, Value((s2_49214 * 0.35))), Value((truthy(up6_49209) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G22_49207, NM(186), SITE(60164)), Value(1.2), Value(1.08)}));
}
// function 182545
Value w6656(const Call& c) { (void)c;   Box* s2_49343 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_49343->v = Value(Jmod((num(s2_49343->v) * 16807.0), 2147483647.0)));
return Value((num(s2_49343->v) / 2147483647.0));
}
// hand2 184232
Value f6682(Value a2_49470, Value b_49471, Value t_49472, Value t0_49473, Value what_49474) { Globals& G = *now_; 
Value u_49475 = ({ const Value t94155[] = {t_49472, t0_49473, add(t0_49473, Value(0.9))}; call(G.S41_6335, undefined, t94155, uint32_t(3)); }); Value x_49476 = ({ const Value t94156[] = {({ Value t94157 = get(a2_49470, NM(7), SITE(60512)); add(t94157, Value((0.4 * num(get(a2_49470, NM(370), SITE(60513)))))); }), ({ Value t94158 = get(b_49471, NM(7), SITE(60514)); add(t94158, Value((0.4 * num(get(b_49471, NM(370), SITE(60515)))))); }), u_49475}; call(G.mix29_6332, undefined, t94156, uint32_t(3)); });
for (Walk t94159(listed({listed({a2_49470, Value((less(t_49472, Value((num(t0_49473) - 0.5)), 1) && less(t_49472, add(t0_49473, Value(1.0)), 0)))}), listed({b_49471, Value((less(t_49472, Value((num(t0_49473) - 0.2)), 1) && less(t_49472, add(t0_49473, Value(1.5)), 0)))})})); t94159.next();) { const Value t94160 = listOf(t94159.now()); Value m3_49477 = element(t94160, 0.0); Value k_49478 = element(t94160, 1.0);
if (truthy(k_49478)) {
{
(void)({ const Value t94161 = TX(500); set(m3_49477, NM(361), t94161, SITE(60516)); t94161; });
(void)f6104(m3_49477, (((less(u_49475, Value(0.0), 1) && less(u_49475, Value(1.0), 0)) || equal(m3_49477, (less(u_49475, Value(0.5), 0) ? a2_49470 : b_49471))) ? x_49476 : ({ Value t94162 = get(m3_49477, NM(7), SITE(60517)); add(t94162, Value((0.4 * num(get(m3_49477, NM(370), SITE(60518)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_49472, Value((num(t0_49473) - 0.5)), 1) && less(t_49472, add(t0_49473, Value(1.4)), 0)) ? Value(function(w6683, "", 1, {x_49476, what_49474}, 2)) : null);
}
// buy 184240
Value f6684(Value c2_49480, Value d_49481) { Globals& G = *now_; 
const Value t94164 = c2_49480; needObject(t94164); Value P15_49482 = get(t94164, NM(876), SITE(60519)); Value G22_49483 = get(t94164, NM(703), SITE(60520)); Value q2_49484 = ({ Value t94165 = G.SELLERS_6343; element(t94165, get(d_49481, NM(123), SITE(60521))); }); Value a2_49485 = ({ const Value t94166[] = {P15_49482}; call(G.spot5_6345, undefined, t94166, uint32_t(1)); }); double bank7_49486 = (truthy(get(d_49481, NM(620), SITE(60522))) ? 1.0 : 0.0); double t1_49487 = (1.0 + (bank7_49486 * 3.0)); double t2_49488 = (t1_49487 + 3.8); double walk6_49489 = (t2_49488 + 3.1); Value w_49490 = ({ const Value t94167[] = {TX(3153), add(a2_49485, Value(0.1)), made(SHAPE(335), {Value(walk6_49489)})}; construct(G.Way2_6032, t94167, uint32_t(3)); });
(void)({ const Value t94173 = ({ const Value t94171 = ({ const Value t94168 = w_49490; ({ const Value t94169[] = {(truthy(({ const Value t94170[] = {G22_49483}; call(G.pushed2_6350, undefined, t94170, uint32_t(1)); })) ? Value((num(get(get(G22_49483, NM(149), SITE(60523)), NM(7), SITE(60524))) - 0.25)) : get(G22_49483, NM(186), SITE(60525))), Value(1.7)}; invoke(t94168, NM(1127), SITE(60526), t94169, uint32_t(2)); }); }); ({ const Value t94172[] = {Value((-1.0))}; invoke(t94171, NM(169), SITE(60527), t94172, uint32_t(1)); }); }); ({ const Value t94174[] = {Value(1.0)}; invoke(t94173, NM(101), SITE(60528), t94174, uint32_t(1)); }); });
Value go4_49491 = add(get(w_49490, NM(174), SITE(60529)), Value(0.5)); Value len3_49492 = add(go4_49491, Value(3.6)); Value foot8_49493 = ({ const Value t94175[] = {G22_49483}; call(G.pushed2_6350, undefined, t94175, uint32_t(1)); });

return made(SHAPE(1164), {len3_49492, ({ const Value t94176[] = {P15_49482, G22_49483}; call(G.look5_6346, undefined, t94176, uint32_t(2)); }), (truthy(foot8_49493) ? null : listed({add(go4_49491, Value(0.1))})), Value((truthy(foot8_49493) ? 0.0 : (num(len3_49492) - 0.1))), ({ Arr* t94177 = array(2); spread(t94177, (truthy(bank7_49486) ? listed({listed({Value(0.6), TX(4873), TX(4874)})}) : Value(array()))); t94177->push(listed({Value((t2_49488 + 0.5)), get(q2_49484, NM(425), SITE(60530)), (truthy(({ const double t94180 = Jmod(num(get(d_49481, NM(80), SITE(60531))), 2.0); truthy(t94180) ? Value(t94180) : ({ const Value t94178 = listed({TX(772), TX(3354)}); ({ const Value t94179[] = {get(G22_49483, NM(83), SITE(60532))}; invoke(t94178, NM(443), SITE(60533), t94179, uint32_t(1)); }); }); })) ? TX(4875) : TX(4876))})); Value{t94177}; }), ({ Arr* t94181 = array(3); t94181->push(listed({Value(t1_49487), TX(1139), Value(2.0), Value(0.7)})); t94181->push(listed({Value(t2_49488), TX(1405), Value(0.0), Value(0.7)})); spread(t94181, (truthy(foot8_49493) ? Value(array()) : listed({listed({get(w_49490, NM(174), SITE(60534)), TX(1519), Value(0.0), Value(0.4)})}))); Value{t94181}; }), Value(function(w6686, "at", 1, {Value(walk6_49489), a2_49485, w_49490, q2_49484, c2_49480, G22_49483, d_49481, Value(t1_49487), Value(t2_49488), go4_49491, Value(bank7_49486), P15_49482, foot8_49493}, 0))});
}
// setLevel 195077
Value f6853(Value n3_50129, Value all6_50130) { Globals& G = *now_; 
if (truthy(get(G.S43_6759, NM(680), SITE(62101)))) {
return undefined;
}
Value l_50131 = element(G.LEVELS3_4795, n3_50129); Value keep4_50132 = (truthy(all6_50130) ? Value(object()) : ({ const Value t95865 = global(NM(50), SITE(62102)); ({ const Value t95866[] = {({ const Value t95869 = ({ const Value t95867 = get(l_50131, NM(735), SITE(62103)); ({ const Value t95868[] = {Value(function(w6854, "", 1, {n3_50129}, 2))}; invoke(t95867, NM(70), SITE(62104), t95868, uint32_t(1)); }); }); ({ const Value t95870[] = {Value(function(w6855, "", 1, {}, 2))}; invoke(t95869, NM(16), SITE(62105), t95870, uint32_t(1)); }); })}; invoke(t95865, NM(1380), SITE(62106), t95866, uint32_t(1)); }); }));
(void)({ const Value t95871 = n3_50129; set(G.S43_6759, NM(702), t95871, SITE(62107)); t95871; });
(void)({ Value t95874 = G.S43_6759; ({ const Value t95873 = ({ Obj* t95872 = object(2); copyInto(t95872, get(l_50131, NM(76), SITE(62108))); copyInto(t95872, keep4_50132); Value{t95872}; }); set(t95874, NM(2536), t95873, SITE(62109)); t95873; }); });
(void)({ const double t95875 = 0.0; set(G.S43_6759, NM(2571), Value(t95875), SITE(62110)); t95875; });
(void)({ const Value t95876 = G.store4_5144; ({ const Value t95877[] = {TX(5127), Value(0.0)}; invoke(t95876, NM(76), SITE(62111), t95877, uint32_t(2)); }); });
(void)f6850(undefined);
if (truthy(call(G.stands4_6869, undefined, nullptr, uint32_t(0)))) {
(void)call(G.parkIt_6877, undefined, nullptr, uint32_t(0));
}
return undefined;
}
Value w6853(const Call& c) { (void)c;  return Value(f6853(c[0], c[1])); }
// contains 10
Value w6922(const Call& c) { (void)c;      
return Value(false);
}
// fit 347
Value w6971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_50438 = ({ const Value t97846 = get(self, NM(605), SITE(64255)); invoke(t97846, NM(11), SITE(64256), nullptr, uint32_t(0)); }); double d_50439 = ({ Value t97848 = (truthy(get(self, NM(746), SITE(64259))) ? get(get(self, NM(746), SITE(64257)), NM(3), SITE(64258)) : Value(3.0)); Jmin(num(t97848), num(({ const Value t97847 = global(NM(422), SITE(64260)); truthy(t97847) ? t97847 : Value(1.0); }))); }); double w_50440 = Jround(num(get(r4_50438, NM(29), SITE(64261)))); Value tail4_50441 = (truthy(get(self, NM(64), SITE(64263))) ? get(G.HUD_71, NM(394), SITE(64262)) : Value(0.0)); double h4_50442 = (Jround(num(get(r4_50438, NM(42), SITE(64264)))) - num(tail4_50441));
if ((!truthy(w_50440) || !(h4_50442 > 0.0))) {
{
(void)({ const double t97850 = ({ const double t97849 = 0.0; set(self, NM(140), Value(t97849), SITE(64265)); t97849; }); set(self, NM(4), Value(t97850), SITE(64266)); t97850; });
return undefined;
}
}
if ((((equal(Value(w_50440), get(self, NM(4), SITE(64267))) && equal(Value(h4_50442), get(self, NM(140), SITE(64268)))) && equal(Value(d_50439), get(self, NM(550), SITE(64269)))) && equal(tail4_50441, get(self, NM(394), SITE(64270))))) {
return undefined;
}
(void)({ const double t97851 = w_50440; set(self, NM(4), Value(t97851), SITE(64271)); t97851; });
(void)({ const double t97852 = h4_50442; set(self, NM(140), Value(t97852), SITE(64272)); t97852; });
(void)({ const Value t97853 = tail4_50441; set(self, NM(394), t97853, SITE(64273)); t97853; });
(void)({ const double t97854 = d_50439; set(self, NM(550), Value(t97854), SITE(64274)); t97854; });
(void)({ const bool t97855 = true; set(self, NM(2568), Value(t97855), SITE(64275)); t97855; });
(void)({ Value t97857; t97857 = ({ const Value t97858 = self; const Value t97859 = get(t97858, NM(2682), SITE(64276)); if (t97859.none()) goto L97856; call(t97859, t97858, nullptr, uint32_t(0)); }); L97856: t97857; });
return undefined;
}
// suits 731
Value w7021(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50605 = c[0]; 
Value id_50606 = glue({get(G.U_21, NM(126), SITE(64681)), ({ const Value t98236 = G.U_21; ({ const Value t98237[] = {TX(5386)}; invoke(t98236, NM(91), SITE(64682), t98237, uint32_t(1)); }); }), ({ const Value t98238 = G.U_21; ({ const Value t98239[] = {TX(5297)}; invoke(t98238, NM(91), SITE(64683), t98239, uint32_t(1)); }); }), ({ const Value t98243 = ({ Value t98241; t98241 = ({ const Value t98242 = get(car3_50605, NM(2345), SITE(64684)); if (t98242.none()) goto L98240; get(t98242, NM(2288), SITE(64685)); }); L98240: t98241; }); truthy(t98243) ? t98243 : Value(0.0); })});
if ((equal(({ Value t98245; t98245 = ({ const Value t98246 = G.fit_86; if (t98246.none()) goto L98244; get(t98246, NM(1137), SITE(64686)); }); L98244: t98245; }), car3_50605) && equal(get(G.fit_86, NM(80), SITE(64687)), id_50606))) {
return get(G.fit_86, NM(207), SITE(64688));
}
Value all6_50607 = ({ const Value t98247[] = {car3_50605}; call(G.byKey_89, undefined, t98247, uint32_t(1)); }); Value air_50608 = ({ const bool t98248 = !equal(get(car3_50605, NM(2058), SITE(64689)), TX(1326)); !t98248 ? Value(t98248) : TX(5225); }); Value heat_50609 = (truthy(get(all6_50607, NM(2693), SITE(64690))) ? TX(5415) : TX(5411)); Value L5_50610 = listed({heat_50609, ({ const Value t98249 = air_50608; truthy(t98249) ? t98249 : (truthy(get(all6_50607, NM(2694), SITE(64691))) ? TX(5413) : TX(5411)); })});
if (({ Value t98250 = element(L5_50610, 0.0); equal(t98250, element(L5_50610, 1.0)); })) {
(void)({ const Value t98251 = TX(2863); put(L5_50610, Value(1.0), t98251); t98251; });
}
(void)(G.fit_86 = made(SHAPE(1262), {car3_50605, id_50606, ({ const Value t98256 = ({ const Value t98254 = ({ const Value t98252 = L5_50610; ({ const Value t98253[] = {Value(function(w7022, "", 1, {all6_50607}, 2))}; invoke(t98252, NM(16), SITE(64692), t98253, uint32_t(1)); }); }); ({ const Value t98255[] = {global(NM(332), SITE(64693))}; invoke(t98254, NM(70), SITE(64694), t98255, uint32_t(1)); }); }); ({ const Value t98257[] = {Value(function(w7023, "", 1, {}, 2))}; invoke(t98256, NM(16), SITE(64695), t98257, uint32_t(1)); }); })}));
return get(G.fit_86, NM(207), SITE(64696));
}
// bigSpeed 765
Value w7032(const Call& c) { Globals& G = *now_; (void)c;     Value x_50634 = c[0]; Value t_50635 = c[1]; Value l_50636 = c[2]; Value y_50637 = c[3]; Value small11_50638 = c[4]; Value gear_50639 = c[5]; 
Value X_50640 = l_50636;
if (truthy(gear_50639)) {
{
(void)({ Value t98321 = (equal(get(t_50635, NM(38), SITE(64730)), Value((-1.0))) ? TX(17) : (!truthy(get(t_50635, NM(38), SITE(64729))) ? TX(18) : get(t_50635, NM(38), SITE(64728)))); Value t98322 = add(X_50640, Value(7.0)); Value t98323 = ({ const Value t98320[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t98320, uint32_t(2)); }); f4(x_50634, t98321, t98322, y_50637, t98323, get(G.C_30, NM(211), SITE(64731)), TX(11)); });
(void)(X_50640 = add(X_50640, Value(21.0)));
}
}
(void)({ const Value t98325 = ({ const Value t98324[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t98324, uint32_t(2)); }); set(x_50634, NM(26), t98325, SITE(64732)); t98325; });
Value W9_50641 = get(({ const Value t98326 = x_50634; ({ const Value t98327[] = {TX(5438)}; invoke(t98326, NM(28), SITE(64733), t98327, uint32_t(1)); }); }), NM(29), SITE(64734));
(void)({ const Value t98328 = TX(9); set(x_50634, NM(31), t98328, SITE(64735)); t98328; });
(void)({ const Value t98329 = get(G.C_30, NM(39), SITE(64736)); set(x_50634, NM(27), t98329, SITE(64737)); t98329; });
(void)({ const Value t98330 = x_50634; ({ const Value t98331[] = {Value(toStr(Value(Jround(({ double t98333 = std::fabs(num(({ const Value t98332 = get(t_50635, NM(1991), SITE(64738)); truthy(t98332) ? t98332 : Value(0.0); }))); (t98333 * num(get(G.U_21, NM(152), SITE(64739)))); }))))), add(X_50640, W9_50641), y_50637}; invoke(t98330, NM(33), SITE(64740), t98331, uint32_t(3)); }); });
(void)({ const Value t98334 = TX(13); set(x_50634, NM(31), t98334, SITE(64741)); t98334; });
(void)({ const Value t98336 = ({ const Value t98335[] = {Value((truthy(small11_50638) ? 11.0 : 12.0)), Value(500.0)}; call(G.F_31, undefined, t98335, uint32_t(2)); }); set(x_50634, NM(26), t98336, SITE(64742)); t98336; });
(void)({ const Value t98337 = get(G.C_30, NM(211), SITE(64743)); set(x_50634, NM(27), t98337, SITE(64744)); t98337; });
(void)({ const Value t98338 = x_50634; ({ const Value t98339[] = {get(G.U_21, NM(126), SITE(64745)), add(add(X_50640, W9_50641), Value(4.0)), y_50637}; invoke(t98338, NM(33), SITE(64746), t98339, uint32_t(3)); }); });
return ({ Value t98342 = add(add(X_50640, W9_50641), Value(4.0)); add(t98342, get(({ const Value t98340 = x_50634; ({ const Value t98341[] = {get(G.U_21, NM(126), SITE(64747))}; invoke(t98340, NM(28), SITE(64748), t98341, uint32_t(1)); }); }), NM(29), SITE(64749))); });
}
// draw 1095
Value w7090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50881 = c[0]; 
(void)({ Value t98832 = G.HUD_71; ({ const Value t98831 = Value(array()); set(t98832, NM(2235), t98831, SITE(65210)); t98831; }); });
if (truthy(({ const Value t98833 = get(self, NM(1137), SITE(65211)); !truthy(t98833) ? t98833 : call(G.few_83, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t98834 = self; ({ const Value t98835[] = {t_50881}; invoke(t98834, NM(802), SITE(65212), t98835, uint32_t(1)); }); });
}
(void)({ const Value t98836 = TX(2); set(self, NM(2699), t98836, SITE(65213)); t98836; });
Value x_50882 = ({ const Value t98837 = get(self, NM(103), SITE(65214)); invoke(t98837, NM(1285), SITE(65215), nullptr, uint32_t(0)); });
if (truthy(({ const bool t98841 = (!truthy(x_50882) || !truthy(get(self, NM(186), SITE(65216)))); t98841 ? Value(t98841) : ({ const Value t98840 = ({ const Value t98838 = get(G.HUD_71, NM(551), SITE(65217)); !truthy(t98838) ? t98838 : Value(!truthy(get(self, NM(417), SITE(65218)))); }); !truthy(t98840) ? t98840 : Value(!truthy(({ const Value t98839 = get(G.EYE_113, NM(680), SITE(65219)); !truthy(t98839) ? t98839 : get(G.low_68, NM(2567), SITE(65220)); }))); }); }))) {
return undefined;
}
if (truthy(({ const Value t98842 = get(self, NM(417), SITE(65221)); truthy(t98842) ? t98842 : get(G.low_68, NM(2567), SITE(65222)); }))) {
return ({ const Value t98843 = self; ({ const Value t98844[] = {x_50882, t_50881}; invoke(t98843, NM(210), SITE(65223), t98844, uint32_t(2)); }); });
}
Value all6_50883 = ({ const Value t98845 = self; ({ const Value t98846[] = {Value(99.0)}; invoke(t98845, NM(446), SITE(65224), t98846, uint32_t(1)); }); });
if (!equal(get(self, NM(1286), SITE(65225)), all6_50883)) {
{
(void)({ const Value t98847 = all6_50883; set(self, NM(1286), t98847, SITE(65226)); t98847; });
(void)({ const bool t98848 = true; set(get(self, NM(103), SITE(65227)), NM(2568), Value(t98848), SITE(65228)); t98848; });
}
}
(void)({ Value t98852 = G.HUD_71; ({ const Value t98851 = ({ const Value t98849 = all6_50883; ({ const Value t98850[] = {Value(function(w7091, "", 1, {}, 2))}; invoke(t98849, NM(16), SITE(65229), t98850, uint32_t(1)); }); }); set(t98852, NM(2235), t98851, SITE(65230)); t98851; }); });
const Value t98853 = get(self, NM(103), SITE(65231)); needObject(t98853); Value w_50884 = get(t98853, NM(4), SITE(65232)); Value h4_50885 = get(t98853, NM(140), SITE(65233)); double L5_50886 = std::ceil((num(lengthOf(all6_50883, SITE(65234))) / 2.0)); Value row9_50887 = ({ const Value t98854 = get(self, NM(1494), SITE(65235)); !truthy(t98854) ? t98854 : lengthOf(all6_50883, SITE(65236)); }); Value cw_50888 = (truthy(row9_50887) ? Value(((num(w_50884) - (14.0 * (num(row9_50887) - 1.0))) / num(row9_50887))) : ({ const Value t98855[] = {w_50884}; call(G.flank_109, undefined, t98855, uint32_t(1)); })); double ch2_50889 = (truthy(row9_50887) ? 62.0 : Jmin(66.0, (num(h4_50885) / 4.0))); double y02_50890 = ((num(h4_50885) - (ch2_50889 * 4.0)) / 2.0); double fs_50892 = Jmin(Jmin(25.0, (ch2_50889 * 0.42)), Jmax(13.0, ((ch2_50889 - 31.0) / 0.82))); double foot8_50893 = ((!truthy(row9_50887) && (ch2_50889 < 39.0)) ? 6.5 : 9.0); double over25_50894 = ((foot8_50893 < 9.0) ? 7.0 : 9.0);
if (truthy(({ const Value t98856 = get(get(self, NM(103), SITE(65237)), NM(2568), SITE(65238)); truthy(t98856) ? t98856 : Value(!truthy(get(self, NM(2700), SITE(65239)))); }))) {
{
(void)({ const Value t98858 = ({ const Value t98857[] = {Value(100.0), Value(600.0)}; call(G.F_31, undefined, t98857, uint32_t(2)); }); set(x_50882, NM(26), t98858, SITE(65240)); t98858; });
double n3_50897 = (num(get(({ const Value t98859 = x_50882; ({ const Value t98860[] = {TX(10)}; invoke(t98859, NM(28), SITE(65241), t98860, uint32_t(1)); }); }), NM(29), SITE(65242))) / 100.0); double dot4_50898 = (num(get(({ const Value t98861 = x_50882; ({ const Value t98862[] = {TX(2883)}; invoke(t98861, NM(28), SITE(65243), t98862, uint32_t(1)); }); }), NM(29), SITE(65244))) / 100.0); double minus_50899 = (num(get(({ const Value t98863 = x_50882; ({ const Value t98864[] = {TX(5093)}; invoke(t98863, NM(28), SITE(65245), t98864, uint32_t(1)); }); }), NM(29), SITE(65246))) / 100.0);
(void)({ const Value t98866 = ({ const Value t98865[] = {Value(12.0)}; call(G.F_31, undefined, t98865, uint32_t(1)); }); set(x_50882, NM(26), t98866, SITE(65247)); t98866; });
(void)({ const Value t98869 = ({ const Value t98867 = all6_50883; ({ const Value t98868[] = {Value(function(w7093, "", 1, {Value(dot4_50898), Value(minus_50899), Value(n3_50897), Value(fs_50892), cw_50888, x_50882}, 2))}; invoke(t98867, NM(16), SITE(65248), t98868, uint32_t(1)); }); }); set(self, NM(2700), t98869, SITE(65249)); t98869; });
}
}
(void)({ const Value t98870 = get(self, NM(103), SITE(65250)); ({ const Value t98871[] = {Value(function(w7096, "", 1, {all6_50883, Value(ch2_50889), Value(foot8_50893), Value(fs_50892), Value(over25_50894), cw_50888, row9_50887, h4_50885, Value(L5_50886), w_50884, Value(y02_50890)}, 2))}; invoke(t98870, NM(1963), SITE(65251), t98871, uint32_t(1)); }); });
if (truthy(get(G.EYE_113, NM(220), SITE(65252)))) {
{
(void)({ const Value t98872 = TX(2616); set(x_50882, NM(517), t98872, SITE(65253)); t98872; });
(void)({ const Value t98873 = glue({TX(5459), Value((0.3 * num(get(G.EYE_113, NM(220), SITE(65254))))), TX(22)}); set(x_50882, NM(27), t98873, SITE(65255)); t98873; });
(void)({ const Value t98874 = all6_50883; ({ const Value t98875[] = {Value(function(w7098, "", 2, {x_50882, cw_50888, Value(ch2_50889), row9_50887, h4_50885, Value(L5_50886), w_50884, Value(y02_50890)}, 2))}; invoke(t98874, NM(21), SITE(65256), t98875, uint32_t(1)); }); });
(void)({ const Value t98876 = TX(524); set(x_50882, NM(517), t98876, SITE(65257)); t98876; });
}
}
(void)({ const Value t98877 = all6_50883; ({ const Value t98878[] = {Value(function(w7099, "", 2, {Value(ch2_50889), Value(foot8_50893), t_50881, cw_50888, x_50882, row9_50887, h4_50885, Value(L5_50886), w_50884, Value(y02_50890), self}, 2))}; invoke(t98877, NM(21), SITE(65258), t98878, uint32_t(1)); }); });
(void)({ const double t98879 = 1.0; set(x_50882, NM(30), Value(t98879), SITE(65259)); t98879; });
return undefined;
}
// function 3351
Value w7305(const Call& c) { (void)c;   const Value p_52282 = c.fn->held_()[0];  const Value t102252 = listOf(c[0]); Value c2_52293 = element(t102252, 0.0); Value on14_52294 = element(t102252, 1.0); Value i_52295 = c[1]; 
return ({ const Value t102253 = p_52282; ({ const Value t102254[] = {Value((-4.6)), Value((6.0 + (num(i_52295) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on14_52294) ? c2_52293 : TX(6065))}; invoke(t102253, NM(476), SITE(67372), t102254, uint32_t(6)); }); });
}
// engineOf 3732
Value w7338(const Call& c) { Globals& G = *now_; (void)c;     Value i_52518 = c[0]; 
return (truthy(({ const bool t102808 = less(i_52518, Value((-10.0)), 0); !t102808 ? Value(t102808) : element(G.ROWS_126, i_52518); })) ? element(element(G.ROWS_126, i_52518), 1.0) : i_52518);
}
// Y 4488
double f7363(double i_52657, double T6_52645, Value q2_52652, double ih_52644, Value jit_52635, Value py2_52622, Box* h4_52623) { 
return ({ double t103024 = (T6_52645 + (num(element(q2_52652, ((i_52657 * 2.0) + 1.0))) * ih_52644)); (t103024 + (truthy(jit_52635) ? ({ double t103023 = (std::cos(num(add(Value((i_52657 * 5.1)), py2_52622))) * num(jit_52635)); (t103023 * num(h4_52623->v)); }) : 0.0)); });
}
// dots 4594
Value w7370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52584 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_52729 = box(c[0]); Value px3_52730 = c[1]; Value py2_52731 = c[2]; Value h4_52732 = c[3]; Value on14_52733 = c[4]; Value ghost2_52734 = c[5]; Value t103122 = c[6]; if (t103122.undef()) t103122 = Value(object()); Value o_52735 = t103122; 
if (truthy(({ const Value t103124 = get(self, NM(484), SITE(67909)); !truthy(t103124) ? t103124 : ({ const Value t103123[] = {on14_52733}; call(G.bright_150, undefined, t103123, uint32_t(1)); }); }))) {
(void)({ const Value t103125 = get(self, NM(484), SITE(67910)); ({ const Value t103126[] = {Value(function(w7371, "", 0, {Value(reinterpret_cast<uint64_t>(s2_52729), 0), px3_52730, py2_52731, h4_52732, on14_52733, o_52735, self}, 2))}; invoke(t103125, NM(2), SITE(67911), t103126, uint32_t(1)); }); });
}
Value x_52736 = get(self, NM(7), SITE(67912)); double d_52737 = (num(h4_52732) / 7.0); Value n3_52738 = ({ const Value t103127 = get(o_52735, NM(1735), SITE(67913)); truthy(t103127) ? t103127 : Value(0.0); });
(void)(s2_52729->v = Value(toStr(s2_52729->v)));
if (truthy(n3_52738)) {
(void)(s2_52729->v = ({ const Value t103128 = s2_52729->v; ({ const Value t103129[] = {n3_52738, TX(67)}; invoke(t103128, NM(1194), SITE(67914), t103129, uint32_t(2)); }); }));
}
double W9_52739 = (((num(lengthOf(s2_52729->v, SITE(67915))) * 6.0) * d_52737) - d_52737); double sx_52740 = (truthy(get(o_52735, NM(1960), SITE(67917))) ? Jmin(1.0, (num(get(o_52735, NM(1960), SITE(67916))) / W9_52739)) : 1.0);
(void)({ const Value t103130 = x_52736; invoke(t103130, NM(35), SITE(67918), nullptr, uint32_t(0)); });
(void)({ const Value t103131 = x_52736; ({ const Value t103132[] = {px3_52730, py2_52731}; invoke(t103131, NM(187), SITE(67919), t103132, uint32_t(2)); }); });
(void)({ const Value t103133 = x_52736; ({ const Value t103134[] = {Value(sx_52740), Value(1.0)}; invoke(t103133, NM(188), SITE(67920), t103134, uint32_t(2)); }); });
for (Walk t103135(listed({Value(0.0), Value(1.0)})); t103135.next();) { Value lit8_52742 = t103135.now();
{
Value col_52743 = (truthy(lit8_52742) ? on14_52733 : ghost2_52734);
if (!truthy(col_52743)) {
continue;
}
(void)({ const Value t103136 = col_52743; set(x_52736, NM(27), t103136, SITE(67921)); t103136; });
{ double c2_52744 = 0.0;
for (; ({ double t103138 = c2_52744; less(Value(t103138), lengthOf(s2_52729->v, SITE(67922)), 0); }); (c2_52744 = (c2_52744 + 1.0))) {
{ double i_52745 = 0.0;
for (; (i_52745 < 7.0); (i_52745 = (i_52745 + 1.0))) {
{
Value m3_52746 = ({ const Value t103140[] = {({ Value t103144 = ({ const Value t103143 = ({ Value t103142 = G.DOT_144; element(t103142, ({ Value t103141 = s2_52729->v; element(t103141, c2_52744); })); }); truthy(t103143) ? t103143 : element(G.DOT_144, TX(67)); }); element(t103144, i_52745); }), Value(36.0)}; call(global(NM(414), SITE(67923)), undefined, t103140, uint32_t(2)); });
{ double j_52747 = 0.0;
for (; (j_52747 < 5.0); (j_52747 = (j_52747 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_52746)) >> (u32((4.0 - j_52747)) & 31))) & i32(1.0))), lit8_52742)) {
(void)({ const Value t103146 = x_52736; ({ const Value t103147[] = {Value(((((-W9_52739) / 2.0) + (({ double t103148 = (c2_52744 * 6.0); (t103148 + j_52747); }) * d_52737)) + (d_52737 * 0.07))), Value((({ double t103149 = ((-num(h4_52732)) / 2.0); (t103149 + (i_52745 * d_52737)); }) + (d_52737 * 0.07))), Value((d_52737 * 0.86)), Value((d_52737 * 0.86))}; invoke(t103146, NM(46), SITE(67924), t103147, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_52741 = ({ const Value t103150 = s2_52729->v; invoke(t103150, NM(328), SITE(67925), nullptr, uint32_t(0)); });
(void)({ Value t103152; t103152 = ({ const Value t103153 = _Pen_52584->v; const Value t103154 = get(t103153, NM(742), SITE(67926)); if (t103154.none()) goto L103151; ({ const Value t103155[] = {x_52736, q2_52741, Value((((W9_52739 / 2.0) - ((num(lengthOf(q2_52741, SITE(67927))) * 6.0) * d_52737)) + d_52737)), Value(((-num(h4_52732)) / 2.0)), Value((((num(lengthOf(q2_52741, SITE(67928))) * 6.0) * d_52737) - d_52737)), h4_52732}; call(t103154, t103153, t103155, uint32_t(6)); }); }); L103151: t103152; });
(void)({ const Value t103156 = x_52736; invoke(t103156, NM(40), SITE(67929), nullptr, uint32_t(0)); });
return undefined;
}
// ring 4624
Value w7373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52753 = c[0]; Value py2_52754 = c[1]; Value r4_52755 = c[2]; Value w_52756 = c[3]; Value c2_52757 = c[4]; Value t103166 = c[5]; if (t103166.undef()) t103166 = Value(0.0); Value a2_52758 = t103166; Value t103167 = c[6]; if (t103167.undef()) t103167 = Value(G.TAU2_135); Value b_52759 = t103167; 
if (truthy(({ const Value t103168 = self; ({ const Value t103169[] = {px3_52753, py2_52754}; invoke(t103168, NM(1135), SITE(67937), t103169, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52760 = get(self, NM(7), SITE(67938));
(void)({ const Value t103170 = c2_52757; set(x_52760, NM(289), t103170, SITE(67939)); t103170; });
(void)({ const Value t103171 = w_52756; set(x_52760, NM(290), t103171, SITE(67940)); t103171; });
(void)({ const Value t103172 = x_52760; invoke(t103172, NM(119), SITE(67941), nullptr, uint32_t(0)); });
(void)({ const Value t103173 = x_52760; ({ const Value t103174[] = {px3_52753, py2_52754, r4_52755, a2_52758, b_52759, Value(less(b_52759, a2_52758, 0))}; invoke(t103173, NM(275), SITE(67942), t103174, uint32_t(6)); }); });
(void)({ const Value t103175 = x_52760; invoke(t103175, NM(291), SITE(67943), nullptr, uint32_t(0)); });
return undefined;
}
// back 5140
Value w7447(const Call& c) { Globals& G = *now_; (void)c;     Value p_53110 = c[0]; Value S44_53111 = c[1]; 
(void)({ const Value t103890 = p_53110; ({ const Value t103891[] = {Value(0.0), Value(0.0), Value(100.0), TX(6197)}; invoke(t103890, NM(349), SITE(68427), t103891, uint32_t(4)); }); });
(void)({ const Value t103892 = p_53110; ({ const Value t103893[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t103894 = p_53110; ({ const Value t103895[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5540), TX(5641), TX(5953)}; invoke(t103894, NM(335), SITE(68428), t103895, uint32_t(7)); }); })}; invoke(t103892, NM(349), SITE(68429), t103893, uint32_t(4)); }); });
{ double i_53112 = 0.0;
for (; (i_53112 < 4.0); (i_53112 = (i_53112 + 1.0))) {
(void)({ const Value t103897 = p_53110; ({ const Value t103898[] = {Value(0.0), Value((i_53112 * 0.4)), Value((96.0 - (i_53112 * 2.7))), Value(1.0), glue({TX(400), Value((0.04 + (i_53112 * 0.02))), TX(22)})}; invoke(t103897, NM(48), SITE(68430), t103898, uint32_t(5)); }); });
} }
(void)({ const Value t103899 = p_53110; ({ const Value t103900[] = {Value(0.0), Value(1.0), Value(87.5), TX(5523)}; invoke(t103899, NM(349), SITE(68431), t103900, uint32_t(4)); }); });
(void)({ const Value t103901 = p_53110; ({ const Value t103902[] = {Value(0.0), Value(1.0), Value(85.5), TX(6198), TX(6199)}; invoke(t103901, NM(914), SITE(68432), t103902, uint32_t(5)); }); });
(void)({ const Value t103903 = p_53110; ({ const Value t103904[] = {S44_53111, get(S44_53111, NM(24), SITE(68433)), get(S44_53111, NM(130), SITE(68434)), Value(81.5), Value(8.0), TX(6200)}; invoke(t103903, NM(1112), SITE(68435), t103904, uint32_t(6)); }); });
(void)({ const Value t103905 = p_53110; ({ const Value t103906[] = {S44_53111, Value(84.0), made(SHAPE(1298), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(6201), TX(6201), TX(6202)})})}; invoke(t103905, NM(2732), SITE(68436), t103906, uint32_t(3)); }); });
(void)({ const Value t103907 = p_53110; ({ const Value t103908[] = {S44_53111, Value(61.0), Value(12.5), TX(6201), made(SHAPE(1296), {({ Obj* t103909 = object(2); copyInto(t103909, G.WIDE_168); t103909->put(NM(174), Value(0.17)); Value{t103909}; }), TX(6203)})}; invoke(t103907, NM(2733), SITE(68437), t103908, uint32_t(5)); }); });
(void)({ const Value t103910 = p_53110; ({ const Value t103911[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(6201), ({ const Value t103912[] = {Value(188.0)}; call(G.clk_137, undefined, t103912, uint32_t(1)); }), ({ const Value t103913[] = {Value(442.0)}; call(G.clk_137, undefined, t103913, uint32_t(1)); })}; invoke(t103910, NM(48), SITE(68438), t103911, uint32_t(7)); }); });
(void)({ const Value t103914 = p_53110; ({ const Value t103915[] = {TX(5528), Value(26.0), Value((-13.0)), Value(8.0), TX(6201), made(SHAPE(1342), {TX(5975), Value(700.0)})}; invoke(t103914, NM(440), SITE(68439), t103915, uint32_t(6)); }); });
(void)({ const Value t103916 = p_53110; ({ const Value t103917[] = {add(TX(5530), get(S44_53111, NM(2734), SITE(68440))), Value(26.0), Value((-3.0)), Value(7.0), TX(6201), made(SHAPE(1343), {TX(5975), Value(700.0), Value(26.0)})}; invoke(t103916, NM(440), SITE(68441), t103917, uint32_t(6)); }); });
if (!truthy(get(p_53110, NM(2334), SITE(68442)))) {
(void)({ const Value t103918 = p_53110; ({ const Value t103919[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(6204), TX(6201), Value(1.6)}; invoke(t103918, NM(581), SITE(68443), t103919, uint32_t(5)); }); });
}
(void)({ const Value t103920 = p_53110; ({ const Value t103921[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(6201), TX(6205)}; invoke(t103920, NM(154), SITE(68444), t103921, uint32_t(7)); }); });
return undefined;
}
// pos 6428
Value w7551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53661 = c[0]; Value r4_53662 = c[1]; 
Value f3_53663 = ({ const Value t105837[] = {Value((num(r4_53662) / num(get(S44_53661, NM(130), SITE(69657)))))}; call(G.clamp2_136, undefined, t105837, uint32_t(1)); });
return listed({({ const Value t105838 = self; ({ const Value t105839[] = {f3_53663}; invoke(t105838, NM(477), SITE(69658), t105839, uint32_t(1)); }); }), Value((num(({ const Value t105840 = self; ({ const Value t105841[] = {f3_53663}; invoke(t105840, NM(790), SITE(69659), t105841, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// function 7479
Value w7660(const Call& c) { Globals& G = *now_; (void)c;     Value n3_54225 = c[0]; 
return Value(Jround(num(({ const Value t107308[] = {n3_54225, Value(0.0), Value(255.0)}; call(G.clamp3_188, undefined, t107308, uint32_t(3)); }))));
}
// icon 7548
Value w7679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_54281 = c[0]; Value x_54282 = c[1]; Value y_54283 = c[2]; Value h4_54284 = c[3]; Value c2_54285 = c[4]; 
if (((num(h4_54284) * num(get(self, NM(2774), SITE(71051)))) < 6.5)) {
return undefined;
}
(void)({ Value t107378 = get(self, NM(7), SITE(71054)); ({ const Value t107377 = ({ const Value t107376 = TX(225); set(get(self, NM(7), SITE(71052)), NM(303), t107376, SITE(71053)); t107376; }); set(t107378, NM(325), t107377, SITE(71055)); t107377; }); });
(void)({ const Value t107379 = c2_54285; set(get(self, NM(7), SITE(71056)), NM(289), t107379, SITE(71057)); t107379; });
(void)({ Value t107382 = get(self, NM(7), SITE(71059)); ({ const double t107381 = ({ double t107380 = (num(h4_54284) * 0.1); Jmax(t107380, (0.7 / num(get(self, NM(2774), SITE(71058))))); }); set(t107382, NM(290), Value(t107381), SITE(71060)); t107381; }); });
(void)({ const Value t107383 = G.icons_145; const Value t107384 = element(t107383, k_54281); ({ const Value t107385[] = {self, x_54282, y_54283, h4_54284, c2_54285, Value(({ double t107386 = (num(h4_54284) * 0.1); Jmax(t107386, (0.7 / num(get(self, NM(2774), SITE(71061))))); }))}; call(t107384, t107383, t107385, uint32_t(6)); }); });
(void)({ const Value t107387 = TX(241); set(get(self, NM(7), SITE(71062)), NM(325), t107387, SITE(71063)); t107387; });
(void)({ const Value t107388 = TX(1789); set(get(self, NM(7), SITE(71064)), NM(303), t107388, SITE(71065)); t107388; });
return undefined;
}
// function 8652
Value w7809(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t108761 = self; invoke(t108761, NM(49), SITE(72378), nullptr, uint32_t(0)); });
(void)({ const Value t108762 = self; ({ const Value t108763[] = {Value(true)}; invoke(t108762, NM(2527), SITE(72379), t108763, uint32_t(1)); }); });
return undefined;
}
// start 8700
Value w7817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_54876 = c[0]; 
if (!truthy(get(self, NM(220), SITE(72415)))) {
return undefined;
}
Value t_54877 = ({ const Value t108807 = ({ const Value t108806 = call(G.now_242, undefined, nullptr, uint32_t(0)); set(self, NM(2822), t108806, SITE(72416)); t108806; }); set(self, NM(1237), t108807, SITE(72417)); t108807; }); double gap3_54878 = (truthy(get(self, NM(1286), SITE(72419))) ? (num(ts_54876) - num(get(self, NM(1286), SITE(72418)))) : 0.0);
(void)({ const Value t108808 = ts_54876; set(self, NM(1286), t108808, SITE(72420)); t108808; });
(void)({ const Value t108809 = Value(object()); set(self, NM(124), t108809, SITE(72421)); t108809; });
if (truthy(get(self, NM(2823), SITE(72422)))) {
{
const Value t108810 = get(self, NM(2823), SITE(72423)); needObject(t108810); Value g_54879 = get(t108810, NM(127), SITE(72424)); Value s2_54880 = get(t108810, NM(103), SITE(72425));
{ try {
if (({ Value t108814 = ({ const Value t108812 = g_54879; ({ const Value t108813[] = {s2_54880, get(g_54879, NM(2824), SITE(72426))}; invoke(t108812, NM(2825), SITE(72427), t108813, uint32_t(2)); }); }); !equal(t108814, get(g_54879, NM(2826), SITE(72428))); })) {
({ const Value t108815 = self; const Value t108817 = get(t108815, NM(1499), SITE(72429)); const double t108818 = (num(t108817) + 1.0); set(t108815, NM(1499), Value(t108818), SITE(72430)); t108818; });
}
(void)({ const Value t108819 = g_54879; ({ const Value t108820[] = {s2_54880}; invoke(t108819, NM(2827), SITE(72431), t108820, uint32_t(1)); }); });
}
 catch (Thrown& t108811) { (void)t108811; 
} }
(void)({ const Value t108821 = null; set(self, NM(2823), t108821, SITE(72432)); t108821; });
}
}
if ((((gap3_54878 > 0.0) && (gap3_54878 < 60000.0)) && !truthy(get(global(NM(5), SITE(72433)), NM(1158), SITE(72434))))) {
{
(void)({ const Value t108822 = get(self, NM(1421), SITE(72435)); ({ const Value t108823[] = {Value(gap3_54878)}; invoke(t108822, NM(2), SITE(72436), t108823, uint32_t(1)); }); });
if ((gap3_54878 > 250.0)) {
(void)({ const Value t108824 = self; ({ const Value t108825[] = {TX(6815), made(SHAPE(1398), {Value(Jround(gap3_54878)), get(self, NM(1305), SITE(72437))})}; invoke(t108824, NM(2239), SITE(72438), t108825, uint32_t(2)); }); });
} else {
if (((gap3_54878 > 28.0) && less(lengthOf(get(self, NM(1154), SITE(72439)), SITE(72440)), Value(12.0), 0))) {
(void)({ const Value t108826 = get(self, NM(1154), SITE(72441)); ({ const Value t108827[] = {({ Arr* t108828 = array(2); t108828->push(Value(Jround(gap3_54878))); spread(t108828, ({ const Value t108829 = get(self, NM(1305), SITE(72442)); truthy(t108829) ? t108829 : Value(array()); })); Value{t108828}; })}; invoke(t108826, NM(2), SITE(72443), t108827, uint32_t(1)); }); });
}
}
}
}
(void)({ t_54877; undefined; });
return undefined;
}
// function 8822
Value w7832(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r4_54930 = c[0]; 
if (!truthy(get(r4_54930, NM(1328), SITE(72630)))) {
throw Thrown{get(r4_54930, NM(2850), SITE(72631))};
}
(void)({ const double t109013 = 0.0; set(self, NM(2793), Value(t109013), SITE(72632)); t109013; });
return undefined;
}
// stray 10650
Value w7981(const Call& c) { Globals& G = *now_; (void)c;     Value o_55743 = c[0]; Value town2_55744 = c[1]; 
return Value((!truthy(town2_55744) && equal(({ const Value t110581[] = {o_55743}; call(G.carried_394, undefined, t110581, uint32_t(1)); }), TX(87))));
}
// spray 10690
Value w7992(const Call& c) { (void)c;     Value q2_55784 = c[0]; Value top3_55785 = c[1]; 
return Value(function(w7993, "", 3, {q2_55784, top3_55785}, 2));
}
// side 10718
Value w7998(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55808 = c[0]; Value w_55809 = c[1]; Value h4_55810 = c[2]; 
(void)({ const Value t110674 = P15_55808; ({ const Value t110675[] = {({ const Value t110676[] = {Value((-4.0)), Value((-4.0)), add(w_55809, Value(4.0)), add(h4_55810, Value(4.0))}; call(G.bx_400, undefined, t110676, uint32_t(4)); }), listed({Value(196.0), Value(201.0), Value(202.0)})}; invoke(t110674, NM(116), SITE(73770), t110675, uint32_t(2)); }); });
(void)({ const Value t110677 = P15_55808; ({ const Value t110678[] = {({ const Value t110679[] = {Value((-4.0)), Value((-4.0)), add(w_55809, Value(4.0)), add(h4_55810, Value(4.0))}; call(G.bx_400, undefined, t110679, uint32_t(4)); }), Value(0.0), h4_55810, listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t110677, NM(127), SITE(73771), t110678, uint32_t(4)); }); });
(void)({ const Value t110680 = P15_55808; ({ const Value t110681[] = {({ const Value t110682[] = {Value((-4.0)), Value((-4.0)), add(w_55809, Value(4.0)), Value(7.0)}; call(G.bx_400, undefined, t110682, uint32_t(4)); }), listed({Value(66.0), Value(70.0), Value(72.0)})}; invoke(t110680, NM(116), SITE(73772), t110681, uint32_t(2)); }); });
(void)({ const Value t110683 = P15_55808; ({ const Value t110684[] = {glue({TX(6904), w_55809, TX(6905)}), Value(1.4), TX(70), Value(0.4)}; invoke(t110683, NM(117), SITE(73773), t110684, uint32_t(4)); }); });
(void)({ const Value t110685 = P15_55808; ({ const Value t110686[] = {({ const Value t110687[] = {Value(1.0), Value(1.0), Value((num(w_55809) - 1.0)), Value((num(h4_55810) - 1.0))}; call(G.bx_400, undefined, t110687, uint32_t(4)); }), Value(1.2), TX(70), Value(0.35)}; invoke(t110685, NM(117), SITE(73774), t110686, uint32_t(4)); }); });
(void)f64(P15_55808, w_55809);
return undefined;
}
// box2 11035
Value w8022(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55908 = c[0]; Value x02_55909 = c[1]; Value y02_55910 = c[2]; Value z0_55911 = c[3]; Value x12_55912 = c[4]; Value y12_55913 = c[5]; Value z1_55914 = c[6]; Value k_55915 = c[7]; Value t110785 = c[8]; if (t110785.undef()) t110785 = Value(0.0); Value lift6_55916 = t110785; 
Value s2_55918 = ({ const Value t110786[] = {listed({Value((-num(lift6_55916))), Value((num(x12_55912) - num(x02_55909))), Value(0.0)})}; call(G.unit_430, undefined, t110786, uint32_t(1)); });
(void)({ const Value t110787[] = {K2_55908, listed({f8023(x02_55909, 1.0, z0_55911, y12_55913, y02_55910, x12_55912, lift6_55916), f8023(x12_55912, 1.0, z0_55911, y12_55913, y02_55910, x12_55912, lift6_55916), f8023(x12_55912, 1.0, z1_55914, y12_55913, y02_55910, x12_55912, lift6_55916), f8023(x02_55909, 1.0, z1_55914, y12_55913, y02_55910, x12_55912, lift6_55916)}), k_55915, s2_55918}; call(G.flat_431, undefined, t110787, uint32_t(4)); });
(void)({ const Value t110788[] = {K2_55908, listed({f8023(x02_55909, 0.0, z0_55911, y12_55913, y02_55910, x12_55912, lift6_55916), f8023(x12_55912, 0.0, z0_55911, y12_55913, y02_55910, x12_55912, lift6_55916), f8023(x12_55912, 0.0, z1_55914, y12_55913, y02_55910, x12_55912, lift6_55916), f8023(x02_55909, 0.0, z1_55914, y12_55913, y02_55910, x12_55912, lift6_55916)}), k_55915, listed({Value((-num(element(s2_55918, 0.0)))), Value((-num(element(s2_55918, 1.0)))), Value(0.0)})}; call(G.flat_431, undefined, t110788, uint32_t(4)); });
for (Walk t110789(listed({listed({z0_55911, Value((-1.0))}), listed({z1_55914, Value(1.0)})})); t110789.next();) { const Value t110790 = listOf(t110789.now()); Value z_55922 = element(t110790, 0.0); Value n3_55923 = element(t110790, 1.0);
(void)({ const Value t110791[] = {K2_55908, listed({f8023(x02_55909, 0.0, z_55922, y12_55913, y02_55910, x12_55912, lift6_55916), f8023(x12_55912, 0.0, z_55922, y12_55913, y02_55910, x12_55912, lift6_55916), f8023(x12_55912, 1.0, z_55922, y12_55913, y02_55910, x12_55912, lift6_55916), f8023(x02_55909, 1.0, z_55922, y12_55913, y02_55910, x12_55912, lift6_55916)}), k_55915, listed({Value(0.0), Value(0.0), n3_55923})}; call(G.flat_431, undefined, t110791, uint32_t(4)); });
}
for (Walk t110792(listed({listed({x02_55909, Value((-1.0))}), listed({x12_55912, Value(1.0)})})); t110792.next();) { const Value t110793 = listOf(t110792.now()); Value x_55924 = element(t110793, 0.0); Value n3_55925 = element(t110793, 1.0);
(void)({ const Value t110794[] = {K2_55908, listed({f8023(x_55924, 0.0, z0_55911, y12_55913, y02_55910, x12_55912, lift6_55916), f8023(x_55924, 0.0, z1_55914, y12_55913, y02_55910, x12_55912, lift6_55916), f8023(x_55924, 1.0, z1_55914, y12_55913, y02_55910, x12_55912, lift6_55916), f8023(x_55924, 1.0, z0_55911, y12_55913, y02_55910, x12_55912, lift6_55916)}), k_55915, listed({n3_55925, Value(0.0), Value(0.0)})}; call(G.flat_431, undefined, t110794, uint32_t(4)); });
}
return undefined;
}
// back 12350
Value w8150(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56307 = c[0]; 
(void)({ const Value t112068[] = {P15_56307, ({ const Value t112069[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx3_445, undefined, t112069, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one_488, undefined, t112068, uint32_t(5)); });
(void)({ const Value t112070 = P15_56307; ({ const Value t112071[] = {({ const Value t112072[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx3_445, undefined, t112072, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t112070, NM(116), SITE(74187), t112071, uint32_t(3)); }); });
(void)({ const Value t112073 = P15_56307; ({ const Value t112074[] = {({ const Value t112075[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx3_445, undefined, t112075, uint32_t(5)); }), Value(0.6), TX(129), Value(0.4)}; invoke(t112073, NM(117), SITE(74188), t112074, uint32_t(4)); }); });
(void)({ const Value t112076 = P15_56307; ({ const Value t112077[] = {({ const Value t112078[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx3_445, undefined, t112078, uint32_t(5)); }), TX(119), Value(0.7)}; invoke(t112076, NM(116), SITE(74189), t112077, uint32_t(3)); }); });
Value L5_56308 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t112079[] = {P15_56307, L5_56308, TX(6990), Value(true), Value(4.0), TX(119)}; call(G.lam_7223, undefined, t112079, uint32_t(6)); });
(void)({ const Value t112080[] = {P15_56307, Value(46.0), Value(74.0), TX(92), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump_7226, undefined, t112080, uint32_t(7)); });
(void)({ const Value t112081[] = {P15_56307, Value(61.0), TX(121)}; call(G.plate_7227, undefined, t112081, uint32_t(3)); });
(void)({ const Value t112082 = P15_56307; ({ const Value t112083[] = {({ const Value t112084[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t112084, uint32_t(5)); }), TX(6943)}; invoke(t112082, NM(129), SITE(74190), t112083, uint32_t(2)); }); });
(void)({ const Value t112085 = P15_56307; ({ const Value t112086[] = {TX(287), ({ const Value t112087[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx3_445, undefined, t112087, uint32_t(5)); })}; invoke(t112085, NM(133), SITE(74191), t112086, uint32_t(2)); }); });
(void)({ const Value t112088[] = {P15_56307, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe_460, undefined, t112088, uint32_t(4)); });
return undefined;
}
// first 13691
Value w8252(const Call& c) { (void)c;     Value P15_56531 = c[0]; Value back6_56532 = c[1]; 
if (!truthy(back6_56532)) {
return undefined;
}
Value a2_56533 = TX(7079);
(void)({ const Value t113590 = P15_56531; ({ const Value t113591[] = {a2_56533, TX(120)}; invoke(t113590, NM(116), SITE(74609), t113591, uint32_t(2)); }); });
(void)({ const Value t113592 = P15_56531; ({ const Value t113593[] = {a2_56533, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t113592, NM(127), SITE(74610), t113593, uint32_t(4)); }); });
(void)({ const Value t113594 = P15_56531; ({ const Value t113595[] = {a2_56533, Value(0.6), TX(123), Value(0.6)}; invoke(t113594, NM(117), SITE(74611), t113595, uint32_t(4)); }); });
(void)({ const Value t113596 = P15_56531; ({ const Value t113597[] = {TX(7080), Value(4.0), TX(128), Value(1.0)}; invoke(t113596, NM(117), SITE(74612), t113597, uint32_t(4)); }); });
return undefined;
}
// back 13958
Value w8267(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56565 = c[0]; 
Value g_56566 = ({ const Value t113741[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_444, undefined, t113741, uint32_t(4)); });
(void)({ const Value t113742 = P15_56565; ({ const Value t113743[] = {g_56566, Value(1.4), TX(123), Value(0.85)}; invoke(t113742, NM(117), SITE(74655), t113743, uint32_t(4)); }); });
(void)({ const Value t113744 = P15_56565; ({ const Value t113745[] = {g_56566, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t113744, NM(127), SITE(74656), t113745, uint32_t(4)); }); });
for (Walk t113746(listed({Value(0.0), Value(58.0)})); t113746.next();) { Value x_56567 = t113746.now();
{
(void)({ const Value t113747 = P15_56565; ({ const Value t113748[] = {({ const Value t113749[] = {Value((num(x_56567) - (truthy(x_56567) ? 4.0 : 0.0))), Value(120.0), add(x_56567, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx3_445, undefined, t113749, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t113747, NM(129), SITE(74657), t113748, uint32_t(3)); }); });
(void)({ const Value t113750 = P15_56565; ({ const Value t113751[] = {glue({TX(89), add(x_56567, Value(4.0)), TX(7091), add(x_56567, Value(4.0)), TX(7092)}), Value(0.7), TX(70), Value(0.5)}; invoke(t113750, NM(128), SITE(74658), t113751, uint32_t(4)); }); });
}
}
for (Walk t113752(listed({Value(158.0), Value(214.0)})); t113752.next();) { Value y_56568 = t113752.now();
{
(void)({ const Value t113753 = P15_56565; ({ const Value t113754[] = {({ const Value t113755[] = {Value((-114.0)), y_56568, Value(114.0), add(y_56568, Value(7.0)), Value(1.0)}; call(G.bx3_445, undefined, t113755, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t113753, NM(116), SITE(74659), t113754, uint32_t(3)); }); });
(void)({ const Value t113756 = P15_56565; ({ const Value t113757[] = {glue({TX(7093), y_56568, TX(7094), y_56568}), Value(0.8), TX(70), Value(0.45)}; invoke(t113756, NM(117), SITE(74660), t113757, uint32_t(4)); }); });
(void)({ const Value t113758 = P15_56565; ({ const Value t113759[] = {glue({TX(7093), add(y_56568, Value(7.0)), TX(7094), add(y_56568, Value(7.0))}), Value(0.6), TX(113), Value(0.6)}; invoke(t113758, NM(117), SITE(74661), t113759, uint32_t(4)); }); });
}
}
(void)({ const Value t113760 = P15_56565; ({ const Value t113761[] = {({ const Value t113762[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov3_446, undefined, t113762, uint32_t(3)); }), TX(128)}; invoke(t113760, NM(129), SITE(74662), t113761, uint32_t(2)); }); });
(void)({ const Value t113763 = P15_56565; ({ const Value t113764[] = {({ const Value t113765[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov3_446, undefined, t113765, uint32_t(3)); }), TX(70)}; invoke(t113763, NM(129), SITE(74663), t113764, uint32_t(2)); }); });
(void)({ const Value t113766 = P15_56565; ({ const Value t113767[] = {({ const Value t113768[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx3_445, undefined, t113768, uint32_t(5)); }), TX(128)}; invoke(t113766, NM(129), SITE(74664), t113767, uint32_t(2)); }); });
(void)({ const Value t113769 = P15_56565; ({ const Value t113770[] = {({ const Value t113771[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx3_445, undefined, t113771, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t113769, NM(127), SITE(74665), t113770, uint32_t(4)); }); });
(void)f131(P15_56565, 104.0, undefined);
return undefined;
}
// function 14462
Value w8307(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56673 = c.fn->held_()[0]; const Value O2_56674 = c.fn->held_()[1];   
{ double j_56675 = 0.0;
for (; (j_56675 < 9.0); (j_56675 = (j_56675 + 1.0))) {
{ double i_56676 = (-10.0);
for (; (i_56676 < 11.0); (i_56676 = (i_56676 + 1.0))) {
{
double x_56677 = ({ double t114268 = (i_56676 * 12.0); (t114268 + (double(i32(j_56675) & i32(1.0)) * 6.0)); }); double y_56678 = (294.0 + (j_56675 * 8.4)); double q2_56679 = Jmod((({ double t114269 = (i_56676 * 7.0); (t114269 + (j_56675 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t114270 = P15_56673; ({ const Value t114271[] = {({ const Value t114272[] = {Value(x_56677), Value(y_56678), Value(6.6)}; call(G.ov3_446, undefined, t114272, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_56679)}; invoke(t114270, NM(116), SITE(74825), t114271, uint32_t(2)); }); });
(void)({ const Value t114273 = P15_56673; ({ const Value t114274[] = {({ const Value t114275[] = {Value((x_56677 + 1.4)), Value((y_56678 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov3_446, undefined, t114275, uint32_t(4)); }), TX(92), Value(0.16)}; invoke(t114273, NM(116), SITE(74826), t114274, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t114276 = P15_56673; ({ const Value t114277[] = {O2_56674, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t114276, NM(127), SITE(74827), t114277, uint32_t(4)); }); });
return undefined;
}
// back 15334
Value w8365(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56860 = c[0]; 
(void)({ const Value t115430 = P15_56860; ({ const Value t115431[] = {({ const Value t115432[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx3_445, undefined, t115432, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t115430, NM(116), SITE(75264), t115431, uint32_t(2)); }); });
(void)({ const Value t115433 = P15_56860; ({ const Value t115434[] = {({ const Value t115435[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx3_445, undefined, t115435, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t115433, NM(127), SITE(75265), t115434, uint32_t(4)); }); });
(void)({ const Value t115436 = P15_56860; ({ const Value t115437[] = {({ const Value t115438[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx3_445, undefined, t115438, uint32_t(4)); }), TX(128)}; invoke(t115436, NM(116), SITE(75266), t115437, uint32_t(2)); }); });
(void)({ const Value t115439 = P15_56860; ({ const Value t115440[] = {({ const Value t115441[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx3_445, undefined, t115441, uint32_t(5)); }), TX(116)}; invoke(t115439, NM(129), SITE(75267), t115440, uint32_t(2)); }); });
(void)({ const Value t115442 = P15_56860; ({ const Value t115443[] = {({ const Value t115444[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx3_445, undefined, t115444, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115442, NM(129), SITE(75268), t115443, uint32_t(3)); }); });
(void)({ const Value t115445[] = {P15_56860, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(7203), Value(true), Value(1.8), TX(116)}; call(G.lam_7223, undefined, t115445, uint32_t(6)); });
Value st6_56861 = ({ const Value t115446[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx3_445, undefined, t115446, uint32_t(5)); });
(void)({ const Value t115447 = P15_56860; ({ const Value t115448[] = {st6_56861, TX(152)}; invoke(t115447, NM(116), SITE(75269), t115448, uint32_t(2)); }); });
(void)({ const Value t115449 = P15_56860; ({ const Value t115450[] = {st6_56861, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115449, NM(127), SITE(75270), t115450, uint32_t(4)); }); });
{ double x_56862 = 6.0;
for (; (x_56862 < 50.0); (void)(x_56862 = (x_56862 + 8.0))) {
(void)({ const Value t115452 = P15_56860; ({ const Value t115453[] = {glue({TX(89), Value(x_56862), TX(7204), Value(x_56862), TX(7205)}), Value(0.8), TX(70), Value(0.5)}; invoke(t115452, NM(128), SITE(75271), t115453, uint32_t(4)); }); });
} }
(void)({ const Value t115454 = P15_56860; ({ const Value t115455[] = {TX(7206), Value(2.6), TX(152), Value(1.0)}; invoke(t115454, NM(128), SITE(75272), t115455, uint32_t(4)); }); });
(void)({ const Value t115456 = P15_56860; ({ const Value t115457[] = {({ const Value t115458[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx3_445, undefined, t115458, uint32_t(5)); }), TX(152)}; invoke(t115456, NM(116), SITE(75273), t115457, uint32_t(2)); }); });
(void)({ const Value t115459 = P15_56860; ({ const Value t115460[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t115459, NM(136), SITE(75274), t115460, uint32_t(4)); }); });
(void)({ const Value t115461 = P15_56860; ({ const Value t115462[] = {TX(7207), Value(2.6), TX(116), Value(1.0)}; invoke(t115461, NM(128), SITE(75275), t115462, uint32_t(4)); }); });
(void)({ const Value t115463 = P15_56860; ({ const Value t115464[] = {TX(7208), Value(0.7), TX(70), Value(0.5)}; invoke(t115463, NM(128), SITE(75276), t115464, uint32_t(4)); }); });
(void)({ const Value t115465[] = {P15_56860, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe_460, undefined, t115465, uint32_t(4)); });
return undefined;
}
// moonrig 15689
Value w8391(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56913 = c[0]; 
return f109(({ Obj* t115778 = object(5); t115778->put(NM(152), Value(0.35)); t115778->put(NM(142), G.BOX_467); t115778->put(NM(271), TX(13)); copyInto(t115778, q2_56913); t115778->put(NM(147), ({ Obj* t115779 = object(2); t115779->put(NM(233), listed({TX(7209), TX(7210)})); copyInto(t115779, ({ const Value t115780 = get(q2_56913, NM(147), SITE(75374)); truthy(t115780) ? t115780 : Value(object()); })); Value{t115779}; })); Value{t115778}; }));
}
// draw 16611
Value w8468(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57129 = c[0]; 
Value R6_57130 = ({ const Value t117101[] = {TX(7429)}; call(G.m_577, undefined, t117101, uint32_t(1)); });
(void)({ const Value t117102 = P15_57129; ({ const Value t117103[] = {R6_57130, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t117102, NM(117), SITE(75797), t117103, uint32_t(4)); }); });
(void)({ const Value t117104 = P15_57129; ({ const Value t117105[] = {R6_57130, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t117104, NM(117), SITE(75798), t117105, uint32_t(4)); }); });
(void)({ const Value t117106 = P15_57129; ({ const Value t117107[] = {({ const Value t117108[] = {TX(7430)}; call(G.s_576, undefined, t117108, uint32_t(1)); }), Value(3.5), TX(119), Value(1.0)}; invoke(t117106, NM(117), SITE(75799), t117107, uint32_t(4)); }); });
(void)({ const Value t117109 = P15_57129; ({ const Value t117110[] = {({ const Value t117111[] = {TX(7431)}; call(G.s_576, undefined, t117111, uint32_t(1)); }), TX(70)}; invoke(t117109, NM(116), SITE(75800), t117110, uint32_t(2)); }); });
{ double i_57132 = (-2.0);
for (; (i_57132 < 3.0); (i_57132 = (i_57132 + 1.0))) {
(void)({ const Value t117113 = P15_57129; ({ const Value t117114[] = {({ const Value t117115[] = {Value((i_57132 * 2.6)), Value((20.6 - (std::fabs(i_57132) * 0.2))), Value(0.5)}; call(G.ring_579, undefined, t117115, uint32_t(3)); }), TX(59), Value(0.9)}; invoke(t117113, NM(116), SITE(75801), t117114, uint32_t(3)); }); });
} }
(void)({ const Value t117116 = P15_57129; ({ const Value t117117[] = {({ const Value t117118[] = {TX(7432)}; call(G.s_576, undefined, t117118, uint32_t(1)); }), TX(119)}; invoke(t117116, NM(129), SITE(75802), t117117, uint32_t(2)); }); });
(void)({ const Value t117119 = P15_57129; ({ const Value t117120[] = {({ const Value t117121[] = {TX(7433)}; call(G.s_576, undefined, t117121, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t117119, NM(116), SITE(75803), t117120, uint32_t(2)); }); });
(void)({ const Value t117122 = P15_57129; ({ const Value t117123[] = {TX(7434), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t117122, NM(117), SITE(75804), t117123, uint32_t(4)); }); });
Value H7_57131 = ({ const Value t117124[] = {TX(7435)}; call(G.m_577, undefined, t117124, uint32_t(1)); });
(void)({ const Value t117125 = P15_57129; ({ const Value t117126[] = {H7_57131, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t117125, NM(116), SITE(75805), t117126, uint32_t(2)); }); });
(void)({ const Value t117127 = P15_57129; ({ const Value t117128[] = {H7_57131, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t117127, NM(127), SITE(75806), t117128, uint32_t(4)); }); });
(void)({ const Value t117129 = P15_57129; ({ const Value t117130[] = {H7_57131, Value(0.35), TX(70), Value(0.8)}; invoke(t117129, NM(117), SITE(75807), t117130, uint32_t(4)); }); });
(void)({ const Value t117131 = P15_57129; ({ const Value t117132[] = {({ const Value t117133[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring_579, undefined, t117133, uint32_t(3)); }), TX(70)}; invoke(t117131, NM(116), SITE(75808), t117132, uint32_t(2)); }); });
(void)({ const Value t117134 = P15_57129; ({ const Value t117135[] = {({ const Value t117136[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring_579, undefined, t117136, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t117134, NM(116), SITE(75809), t117135, uint32_t(3)); }); });
(void)({ const Value t117137 = P15_57129; ({ const Value t117138[] = {({ const Value t117139[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring_579, undefined, t117139, uint32_t(3)); }), TX(59)}; invoke(t117137, NM(116), SITE(75810), t117138, uint32_t(2)); }); });
(void)({ const Value t117140 = P15_57129; ({ const Value t117141[] = {({ const Value t117142[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring_579, undefined, t117142, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t117140, NM(117), SITE(75811), t117141, uint32_t(4)); }); });
(void)({ const Value t117143 = P15_57129; ({ const Value t117144[] = {({ const Value t117145[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring_579, undefined, t117145, uint32_t(3)); }), TX(70)}; invoke(t117143, NM(116), SITE(75812), t117144, uint32_t(2)); }); });
(void)({ const Value t117146 = P15_57129; ({ const Value t117147[] = {({ const Value t117148[] = {TX(7436)}; call(G.s_576, undefined, t117148, uint32_t(1)); }), TX(59)}; invoke(t117146, NM(116), SITE(75813), t117147, uint32_t(2)); }); });
(void)({ const Value t117149 = P15_57129; ({ const Value t117150[] = {({ const Value t117151[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box3_580, undefined, t117151, uint32_t(5)); }), TX(70)}; invoke(t117149, NM(129), SITE(75814), t117150, uint32_t(2)); }); });
(void)({ const Value t117152 = P15_57129; ({ const Value t117153[] = {({ const Value t117154[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring_579, undefined, t117154, uint32_t(3)); }), TX(129)}; invoke(t117152, NM(116), SITE(75815), t117153, uint32_t(2)); }); });
return undefined;
}
// dash 17409
Value w8493(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57323 = c[0]; 
(void)({ const Value t118791 = P15_57323; ({ const Value t118792[] = {({ const Value t118793[] = {TX(7798)}; call(G.s_576, undefined, t118793, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t118791, NM(116), SITE(76379), t118792, uint32_t(2)); }); });
(void)({ const Value t118794 = P15_57323; ({ const Value t118795[] = {({ const Value t118796[] = {TX(7799)}; call(G.s_576, undefined, t118796, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t118794, NM(127), SITE(76380), t118795, uint32_t(4)); }); });
Value H7_57324 = ({ const Value t118797[] = {TX(7800)}; call(G.s_576, undefined, t118797, uint32_t(1)); });
(void)({ const Value t118798 = P15_57323; ({ const Value t118799[] = {H7_57324, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t118798, NM(116), SITE(76381), t118799, uint32_t(2)); }); });
(void)({ const Value t118800 = P15_57323; ({ const Value t118801[] = {H7_57324, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t118800, NM(127), SITE(76382), t118801, uint32_t(4)); }); });
Value I2_57325 = ({ const Value t118802[] = {TX(7801)}; call(G.s_576, undefined, t118802, uint32_t(1)); });
(void)({ const Value t118803 = P15_57323; ({ const Value t118804[] = {I2_57325, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t118803, NM(116), SITE(76383), t118804, uint32_t(2)); }); });
(void)({ const Value t118805 = P15_57323; ({ const Value t118806[] = {I2_57325, Value(0.4), TX(70), Value(0.8)}; invoke(t118805, NM(117), SITE(76384), t118806, uint32_t(4)); }); });
(void)({ const Value t118807 = P15_57323; ({ const Value t118808[] = {({ const Value t118809[] = {TX(7802)}; call(G.s_576, undefined, t118809, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t118807, NM(116), SITE(76385), t118808, uint32_t(3)); }); });
(void)({ const Value t118810 = P15_57323; ({ const Value t118811[] = {({ const Value t118812[] = {TX(7803)}; call(G.s_576, undefined, t118812, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t118810, NM(116), SITE(76386), t118811, uint32_t(3)); }); });
(void)({ const Value t118813 = P15_57323; ({ const Value t118814[] = {({ const Value t118815[] = {TX(7804)}; call(G.s_576, undefined, t118815, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t118813, NM(116), SITE(76387), t118814, uint32_t(2)); }); });
(void)({ const Value t118816 = P15_57323; ({ const Value t118817[] = {({ const Value t118818[] = {TX(7805)}; call(G.s_576, undefined, t118818, uint32_t(1)); }), TX(70)}; invoke(t118816, NM(116), SITE(76388), t118817, uint32_t(2)); }); });
{ double i_57326 = 0.0;
for (; (i_57326 < 5.0); (i_57326 = (i_57326 + 1.0))) {
(void)({ const Value t118820 = P15_57323; ({ const Value t118821[] = {({ const Value t118822[] = {Value(((-46.6) + (i_57326 * 1.5))), Value(((-23.4) + (i_57326 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box3_580, undefined, t118822, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t118820, NM(116), SITE(76389), t118821, uint32_t(3)); }); });
} }
(void)({ const Value t118823 = P15_57323; ({ const Value t118824[] = {({ const Value t118825[] = {TX(7806)}; call(G.s_576, undefined, t118825, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t118823, NM(116), SITE(76390), t118824, uint32_t(2)); }); });
(void)({ const Value t118826 = P15_57323; ({ const Value t118827[] = {({ const Value t118828[] = {TX(7807)}; call(G.s_576, undefined, t118828, uint32_t(1)); }), TX(70)}; invoke(t118826, NM(116), SITE(76391), t118827, uint32_t(2)); }); });
(void)({ const Value t118829 = P15_57323; ({ const Value t118830[] = {({ const Value t118831[] = {TX(7808)}; call(G.s_576, undefined, t118831, uint32_t(1)); }), TX(70)}; invoke(t118829, NM(116), SITE(76392), t118830, uint32_t(2)); }); });
for (Walk t118832(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t118832.next();) { const Value t118833 = listOf(t118832.now()); Value x_57327 = element(t118833, 0.0); Value y_57328 = element(t118833, 1.0); Value q2_57329 = element(t118833, 2.0);
{
(void)({ const Value t118834 = P15_57323; ({ const Value t118835[] = {({ const Value t118836[] = {x_57327, y_57328, Value(7.1)}; call(G.ring_579, undefined, t118836, uint32_t(3)); }), TX(70)}; invoke(t118834, NM(116), SITE(76393), t118835, uint32_t(2)); }); });
(void)({ const Value t118837 = P15_57323; ({ const Value t118838[] = {({ const Value t118839[] = {x_57327, y_57328, Value(6.8)}; call(G.ring_579, undefined, t118839, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t118837, NM(117), SITE(76394), t118838, uint32_t(4)); }); });
(void)({ const Value t118840 = P15_57323; ({ const Value t118841[] = {({ const Value t118842[] = {x_57327, y_57328, Value(4.1)}; call(G.ring_579, undefined, t118842, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t118840, NM(117), SITE(76395), t118841, uint32_t(4)); }); });
{ double i_57330 = 0.0;
for (; (i_57330 < 3.0); (i_57330 = (i_57330 + 1.0))) {
{
Value v_57331 = add(q2_57329, Value((i_57330 * 2.094)));
(void)({ const Value t118844 = P15_57323; ({ const Value t118845[] = {glue({TX(89), x_57327, TX(1), y_57328, TX(69), add(x_57327, Value((std::cos(num(v_57331)) * 6.4))), TX(1), add(y_57328, Value((std::sin(num(v_57331)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t118844, NM(117), SITE(76396), t118845, uint32_t(4)); }); });
}
} }
(void)({ const Value t118846 = P15_57323; ({ const Value t118847[] = {({ const Value t118848[] = {x_57327, y_57328, Value(1.7)}; call(G.ring_579, undefined, t118848, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t118846, NM(116), SITE(76397), t118847, uint32_t(2)); }); });
}
}
{ double i_57332 = 0.0;
for (; (i_57332 < 4.0); (i_57332 = (i_57332 + 1.0))) {
(void)({ const Value t118850 = P15_57323; ({ const Value t118851[] = {({ const Value t118852[] = {Value(((-61.6) + (i_57332 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box3_580, undefined, t118852, uint32_t(5)); }), TX(70)}; invoke(t118850, NM(116), SITE(76398), t118851, uint32_t(2)); }); });
} }
(void)({ const Value t118853 = P15_57323; ({ const Value t118854[] = {({ const Value t118855[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box3_580, undefined, t118855, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t118853, NM(117), SITE(76399), t118854, uint32_t(4)); }); });
for (Walk t118856(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t118856.next();) { const Value t118857 = listOf(t118856.now()); Value x_57333 = element(t118857, 0.0); Value y_57334 = element(t118857, 1.0);
{
(void)({ const Value t118858 = P15_57323; ({ const Value t118859[] = {({ const Value t118860[] = {x_57333, y_57334, Value(4.0)}; call(G.ring_579, undefined, t118860, uint32_t(3)); }), TX(70)}; invoke(t118858, NM(116), SITE(76400), t118859, uint32_t(2)); }); });
(void)({ const Value t118861 = P15_57323; ({ const Value t118862[] = {({ const Value t118863[] = {x_57333, y_57334, Value(3.7)}; call(G.ring_579, undefined, t118863, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t118861, NM(117), SITE(76401), t118862, uint32_t(4)); }); });
}
}
(void)({ const Value t118864 = P15_57323; ({ const Value t118865[] = {({ const Value t118866[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box3_580, undefined, t118866, uint32_t(5)); }), TX(70)}; invoke(t118864, NM(116), SITE(76402), t118865, uint32_t(2)); }); });
(void)({ const Value t118867 = P15_57323; ({ const Value t118868[] = {({ const Value t118869[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring_579, undefined, t118869, uint32_t(3)); }), TX(70)}; invoke(t118867, NM(116), SITE(76403), t118868, uint32_t(2)); }); });
(void)({ const Value t118870 = P15_57323; ({ const Value t118871[] = {({ const Value t118872[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring_579, undefined, t118872, uint32_t(3)); }), TX(70)}; invoke(t118870, NM(116), SITE(76404), t118871, uint32_t(2)); }); });
(void)({ const Value t118873 = P15_57323; ({ const Value t118874[] = {({ const Value t118875[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring_579, undefined, t118875, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t118873, NM(117), SITE(76405), t118874, uint32_t(4)); }); });
(void)({ const Value t118876 = P15_57323; ({ const Value t118877[] = {({ const Value t118878[] = {TX(7809)}; call(G.s_576, undefined, t118878, uint32_t(1)); }), TX(70)}; invoke(t118876, NM(116), SITE(76406), t118877, uint32_t(2)); }); });
{ double q2_57335 = 0.0;
for (; (q2_57335 < 4.0); (q2_57335 = (q2_57335 + 1.0))) {
(void)({ const Value t118880 = P15_57323; ({ const Value t118881[] = {glue({TX(89), Value(((-78.6) - (q2_57335 * 0.5))), TX(1), Value(((-30.4) - (q2_57335 * 1.9))), TX(69), Value(((-83.8) - (q2_57335 * 0.1))), TX(1), Value(((-30.9) - (q2_57335 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t118880, NM(117), SITE(76407), t118881, uint32_t(4)); }); });
} }
(void)({ const Value t118882 = P15_57323; ({ const Value t118883[] = {({ const Value t118884[] = {TX(7810)}; call(G.s_576, undefined, t118884, uint32_t(1)); }), Value(0.45), TX(70), Value(0.8)}; invoke(t118882, NM(117), SITE(76408), t118883, uint32_t(4)); }); });
(void)({ const Value t118885 = P15_57323; ({ const Value t118886[] = {({ const Value t118887[] = {TX(7811)}; call(G.s_576, undefined, t118887, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t118885, NM(117), SITE(76409), t118886, uint32_t(4)); }); });
(void)({ const Value t118888 = P15_57323; ({ const Value t118889[] = {({ const Value t118890[] = {TX(7812)}; call(G.s_576, undefined, t118890, uint32_t(1)); }), TX(70)}; invoke(t118888, NM(116), SITE(76410), t118889, uint32_t(2)); }); });
(void)({ const Value t118891 = P15_57323; ({ const Value t118892[] = {({ const Value t118893[] = {TX(7813)}; call(G.s_576, undefined, t118893, uint32_t(1)); }), TX(70)}; invoke(t118891, NM(116), SITE(76411), t118892, uint32_t(2)); }); });
(void)({ const Value t118894 = P15_57323; ({ const Value t118895[] = {({ const Value t118896[] = {TX(7814)}; call(G.s_576, undefined, t118896, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t118894, NM(116), SITE(76412), t118895, uint32_t(2)); }); });
return undefined;
}
// draw 17847
Value w8505(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57429 = c[0]; 
Value R6_57430 = ({ const Value t119697[] = {TX(7945)}; call(G.m_577, undefined, t119697, uint32_t(1)); });
(void)({ const Value t119698 = P15_57429; ({ const Value t119699[] = {R6_57430, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t119698, NM(117), SITE(76705), t119699, uint32_t(4)); }); });
(void)({ const Value t119700 = P15_57429; ({ const Value t119701[] = {({ const Value t119702[] = {TX(7946)}; call(G.s_576, undefined, t119702, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t119700, NM(128), SITE(76706), t119701, uint32_t(4)); }); });
(void)({ const Value t119703 = P15_57429; ({ const Value t119704[] = {({ const Value t119705[] = {TX(7947)}; call(G.s_576, undefined, t119705, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t119703, NM(128), SITE(76707), t119704, uint32_t(4)); }); });
(void)({ const Value t119706 = P15_57429; ({ const Value t119707[] = {TX(7948), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t119706, NM(128), SITE(76708), t119707, uint32_t(4)); }); });
Value F6_57431 = ({ const Value t119708[] = {TX(7949)}; call(G.m_577, undefined, t119708, uint32_t(1)); });
(void)({ const Value t119709 = P15_57429; ({ const Value t119710[] = {F6_57431, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119709, NM(116), SITE(76709), t119710, uint32_t(2)); }); });
(void)({ const Value t119711 = P15_57429; ({ const Value t119712[] = {F6_57431, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t119711, NM(127), SITE(76710), t119712, uint32_t(4)); }); });
(void)({ const Value t119713 = P15_57429; ({ const Value t119714[] = {F6_57431, Value(0.35), TX(70), Value(0.8)}; invoke(t119713, NM(117), SITE(76711), t119714, uint32_t(4)); }); });
for (Walk t119715(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t119715.next();) { const Value t119716 = listOf(t119715.now()); Value x_57434 = element(t119716, 0.0); Value w_57435 = element(t119716, 1.0);
{
(void)({ const Value t119717 = P15_57429; ({ const Value t119718[] = {({ const Value t119719[] = {x_57434, Value(11.7), w_57435, Value(1.8), Value(0.3)}; call(G.box3_580, undefined, t119719, uint32_t(5)); }), TX(70)}; invoke(t119717, NM(116), SITE(76712), t119718, uint32_t(2)); }); });
(void)({ const Value t119720 = P15_57429; ({ const Value t119721[] = {({ const Value t119722[] = {x_57434, Value(11.7), w_57435, Value(1.8), Value(0.3)}; call(G.box3_580, undefined, t119722, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t119720, NM(117), SITE(76713), t119721, uint32_t(4)); }); });
}
}
(void)({ const Value t119723 = P15_57429; ({ const Value t119724[] = {({ const Value t119725[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t119725, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t119723, NM(116), SITE(76714), t119724, uint32_t(2)); }); });
(void)({ const Value t119726 = P15_57429; ({ const Value t119727[] = {({ const Value t119728[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t119728, uint32_t(5)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t119726, NM(117), SITE(76715), t119727, uint32_t(4)); }); });
(void)({ const Value t119729 = P15_57429; ({ const Value t119730[] = {({ const Value t119731[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box3_580, undefined, t119731, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t119729, NM(116), SITE(76716), t119730, uint32_t(2)); }); });
(void)({ const Value t119732 = P15_57429; ({ const Value t119733[] = {({ const Value t119734[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box3_580, undefined, t119734, uint32_t(5)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t119732, NM(117), SITE(76717), t119733, uint32_t(4)); }); });

(void)f8507((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P15_57429);
(void)f8507(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P15_57429);
(void)f8507((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P15_57429);
(void)f8507(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P15_57429);
(void)f8507((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P15_57429);
(void)f8507(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P15_57429);
(void)f8506((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_57429);
(void)f8506((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P15_57429);
(void)f8506((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P15_57429);
(void)f8506(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P15_57429);
(void)f8506(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_57429);
(void)f8506((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_57429);
(void)f8506((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P15_57429);
(void)f8506(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P15_57429);
(void)f8506(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P15_57429);
(void)f8507((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P15_57429);
(void)f8507(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P15_57429);
(void)f8506(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P15_57429);
return undefined;
}
// rubyOf 24008
Value w8661(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58011 = c[0]; Value b_58012 = c[1]; 
return ({ const Value t121641 = G.RUBY_713; const Value t121642 = add(q2_58011, b_58012); Value t121640 = element(t121641, t121642); if (t121640.none()) { t121640 = add(TX(1788), ({ const Value t121648 = ({ const Value t121646 = ({ Arr* t121643 = array(2); spread(t121643, ({ const Value t121644 = listed({q2_58011, b_58012}); ({ const Value t121645[] = {Value(function(w8662, "", 1, {}, 2))}; invoke(t121644, NM(16), SITE(77588), t121645, uint32_t(1)); }); })); t121643->push(Value(1.0)); const Value t121643r = call(G.ruby_390, undefined, t121643->a, uint32_t(t121643->n)); keep(t121643); t121643r; }); ({ const Value t121647[] = {Value(function(w8664, "", 1, {}, 2))}; invoke(t121646, NM(16), SITE(77589), t121647, uint32_t(1)); }); }); ({ const Value t121649[] = {TX(2)}; invoke(t121648, NM(17), SITE(77590), t121649, uint32_t(1)); }); })); put(t121641, t121642, t121640); } t121640; });
}
// bonnet 25664
Value w8724(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58230 = c[0]; 
Value b_58231 = ({ const Value t122317[] = {TX(8252)}; call(G.shut_739, undefined, t122317, uint32_t(1)); });
(void)({ const Value t122318 = P15_58230; ({ const Value t122319[] = {b_58231, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t122318, NM(127), SITE(77825), t122319, uint32_t(4)); }); });
(void)({ const Value t122320 = P15_58230; ({ const Value t122321[] = {({ const Value t122322[] = {TX(8253)}; call(G.run2_740, undefined, t122322, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t122320, NM(117), SITE(77826), t122321, uint32_t(4)); }); });
for (Walk t122323(listed({Value(22.0), Value(45.0)})); t122323.next();) { Value x_58232 = t122323.now();
(void)({ const Value t122324 = P15_58230; ({ const Value t122325[] = {({ const Value t122326[] = {glue({x_58232, TX(8254), add(x_58232, Value((less(x_58232, Value(33.0), 0) ? (-1.6) : 1.6))), TX(8255)})}; call(G.run2_740, undefined, t122326, uint32_t(1)); }), Value(1.4), TX(113), Value(0.5)}; invoke(t122324, NM(117), SITE(77827), t122325, uint32_t(4)); }); });
}
return undefined;
}
// front 25822
Value w8728(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58266 = c[0]; 
(void)({ const Value t122658 = P15_58266; ({ const Value t122659[] = {({ const Value t122660[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box4_742, undefined, t122660, uint32_t(4)); }), TX(70)}; invoke(t122658, NM(116), SITE(77938), t122659, uint32_t(2)); }); });
(void)({ const Value t122661 = P15_58266; ({ const Value t122662[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t122661, NM(150), SITE(77939), t122662, uint32_t(3)); }); });
(void)({ const Value t122663[] = {P15_58266, ({ const Value t122664[] = {G.E53f_760}; call(G.half_737, undefined, t122664, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint_744, undefined, t122663, uint32_t(6)); });
(void)({ const Value t122665[] = {P15_58266, ({ const Value t122666[] = {TX(8314)}; call(G.half_737, undefined, t122666, uint32_t(1)); }), ({ const Value t122667[] = {TX(8315)}; call(G.half_737, undefined, t122667, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane2_746, undefined, t122665, uint32_t(5)); });
(void)({ const Value t122668 = P15_58266; ({ const Value t122669[] = {({ const Value t122670[] = {TX(8316)}; call(G.run2_740, undefined, t122670, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t122668, NM(117), SITE(77940), t122669, uint32_t(4)); }); });
(void)({ const Value t122671 = P15_58266; ({ const Value t122672[] = {({ const Value t122673[] = {TX(8317)}; call(G.run2_740, undefined, t122673, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t122671, NM(117), SITE(77941), t122672, uint32_t(4)); }); });
(void)({ const Value t122674 = P15_58266; ({ const Value t122675[] = {({ const Value t122676[] = {TX(8318)}; call(G.half_737, undefined, t122676, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.46)}), listed({Value(0.55), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t122674, NM(127), SITE(77942), t122675, uint32_t(4)); }); });
(void)({ const Value t122677 = P15_58266; ({ const Value t122678[] = {({ const Value t122679[] = {TX(8319)}; call(G.run2_740, undefined, t122679, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t122677, NM(128), SITE(77943), t122678, uint32_t(4)); }); });
(void)({ const Value t122680 = P15_58266; ({ const Value t122681[] = {({ const Value t122682[] = {TX(8320)}; call(G.half_737, undefined, t122682, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.26)})})}; invoke(t122680, NM(127), SITE(77944), t122681, uint32_t(4)); }); });
(void)({ const Value t122683 = P15_58266; ({ const Value t122684[] = {({ const Value t122685[] = {TX(8321)}; call(G.run2_740, undefined, t122685, uint32_t(1)); }), Value(0.55), TX(281), Value(0.75)}; invoke(t122683, NM(128), SITE(77945), t122684, uint32_t(4)); }); });
(void)({ const Value t122686 = P15_58266; ({ const Value t122687[] = {({ const Value t122688[] = {TX(8322)}; call(G.run2_740, undefined, t122688, uint32_t(1)); }), Value(0.35), TX(113), Value(0.6)}; invoke(t122686, NM(128), SITE(77946), t122687, uint32_t(4)); }); });
for (Walk t122689(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t122689.next();) { const Value t122690 = listOf(t122689.now()); Value y_58271 = element(t122690, 0.0); Value w_58272 = element(t122690, 1.0);
{
(void)({ const Value t122691 = P15_58266; ({ const Value t122692[] = {glue({TX(89), Value((-num(w_58272))), TX(1), y_58271, TX(7337), w_58272}), Value(0.6), TX(70), Value(0.85)}; invoke(t122691, NM(117), SITE(77947), t122692, uint32_t(4)); }); });
(void)({ const Value t122693 = P15_58266; ({ const Value t122694[] = {glue({TX(89), Value((-num(w_58272))), TX(1), Value((num(y_58271) - 0.45)), TX(7337), w_58272}), Value(0.25), TX(113), Value(0.7)}; invoke(t122693, NM(117), SITE(77948), t122694, uint32_t(4)); }); });
}
}
for (Walk t122695(listed({Value(79.6), Value(80.8), Value(81.9)})); t122695.next();) { Value y_58273 = t122695.now();
(void)({ const Value t122696 = P15_58266; ({ const Value t122697[] = {glue({TX(8323), y_58273, TX(8324)}), Value(0.55), TX(70), Value(0.8)}; invoke(t122696, NM(128), SITE(77949), t122697, uint32_t(4)); }); });
}
Value F6_58267 = ({ const Value t122698[] = {TX(8325)}; call(G.half_737, undefined, t122698, uint32_t(1)); });
(void)({ const Value t122699 = P15_58266; ({ const Value t122700[] = {F6_58267, TX(70)}; invoke(t122699, NM(116), SITE(77950), t122700, uint32_t(2)); }); });
(void)({ const Value t122701 = P15_58266; ({ const Value t122702[] = {F6_58267, Value(0.4), TX(123), Value(0.8)}; invoke(t122701, NM(117), SITE(77951), t122702, uint32_t(4)); }); });
(void)({ const Value t122703 = P15_58266; ({ const Value t122704[] = {({ const Value t122705[] = {TX(8326)}; call(G.half_737, undefined, t122705, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t122703, NM(127), SITE(77952), t122704, uint32_t(4)); }); });
for (Walk t122706(listed({listed({Value(66.8), TX(117)}), listed({Value(52.4), TX(7016)})})); t122706.next();) { const Value t122707 = listOf(t122706.now()); Value x_58274 = element(t122707, 0.0); Value k_58275 = element(t122707, 1.0);
{
(void)({ const Value t122708 = P15_58266; ({ const Value t122709[] = {({ const Value t122710[] = {x_58274, Value(64.6), Value(7.0)}; call(G.ov4_741, undefined, t122710, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t122708, NM(129), SITE(77953), t122709, uint32_t(2)); }); });
(void)({ const Value t122711 = P15_58266; ({ const Value t122712[] = {({ const Value t122713[] = {x_58274, Value(64.6), Value(6.4)}; call(G.ov4_741, undefined, t122713, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t122711, NM(129), SITE(77954), t122712, uint32_t(2)); }); });
if (equal(k_58275, TX(117))) { (void)({ const Value t122714 = P15_58266; ({ const Value t122715[] = {TX(117), ({ const Value t122716[] = {x_58274, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t122716, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t122714, NM(133), SITE(77955), t122715, uint32_t(3)); }); });
 } else { (void)({ const Value t122717 = P15_58266; ({ const Value t122718[] = {({ const Value t122719[] = {x_58274, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t122719, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t122717, NM(129), SITE(77956), t122718, uint32_t(2)); }); });
 }
(void)({ const Value t122720 = P15_58266; ({ const Value t122721[] = {({ const Value t122722[] = {x_58274, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t122722, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.38)})})}; invoke(t122720, NM(135), SITE(77957), t122721, uint32_t(4)); }); });
if (equal(k_58275, TX(117))) {
{
(void)({ const Value t122723 = P15_58266; ({ const Value t122724[] = {({ const Value t122725[] = {x_58274, Value(64.6), Value(2.9)}; call(G.ov4_741, undefined, t122725, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t122723, NM(129), SITE(77958), t122724, uint32_t(3)); }); });
(void)({ const Value t122726 = P15_58266; ({ const Value t122727[] = {({ const Value t122728[] = {x_58274, Value(64.6), Value(2.9)}; call(G.ov4_741, undefined, t122728, uint32_t(3)); }), Value(0.4), TX(92), Value(0.4)}; invoke(t122726, NM(128), SITE(77959), t122727, uint32_t(4)); }); });
(void)({ const Value t122729 = P15_58266; ({ const Value t122730[] = {({ const Value t122731[] = {Value((num(x_58274) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov4_741, undefined, t122731, uint32_t(3)); }), TX(92), Value(0.6)}; invoke(t122729, NM(129), SITE(77960), t122730, uint32_t(3)); }); });
}
} else {
for (Walk t122732(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t122732.next();) { Value q2_58276 = t122732.now();
(void)({ const Value t122733 = P15_58266; ({ const Value t122734[] = {glue({TX(89), ({ const Value t122735[] = {add(x_58274, q2_58276)}; call(G.R_733, undefined, t122735, uint32_t(1)); }), TX(1), ({ const Value t122736[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_58276) * num(q2_58276))))))}; call(G.R_733, undefined, t122736, uint32_t(1)); }), TX(7680), ({ const Value t122737[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_58276) * num(q2_58276))))))}; call(G.R_733, undefined, t122737, uint32_t(1)); })}), Value(0.22), TX(119), Value(0.35)}; invoke(t122733, NM(128), SITE(77961), t122734, uint32_t(4)); }); });
}
}
(void)({ const Value t122738 = P15_58266; ({ const Value t122739[] = {({ const Value t122740[] = {x_58274, Value(64.6), Value(6.2)}; call(G.ov4_741, undefined, t122740, uint32_t(3)); }), Value(0.45), TX(152), Value(0.8)}; invoke(t122738, NM(128), SITE(77962), t122739, uint32_t(4)); }); });
}
}
Value G22_58268 = ({ const Value t122741[] = {TX(8327)}; call(G.half_737, undefined, t122741, uint32_t(1)); });
(void)({ const Value t122742 = P15_58266; ({ const Value t122743[] = {G22_58268, TX(116)}; invoke(t122742, NM(116), SITE(77963), t122743, uint32_t(2)); }); });
(void)({ const Value t122744 = P15_58266; ({ const Value t122745[] = {G22_58268, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(92), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.6)})})}; invoke(t122744, NM(127), SITE(77964), t122745, uint32_t(4)); }); });
(void)({ const Value t122746 = P15_58266; ({ const Value t122747[] = {G22_58268, Value(0.4), TX(70), Value(0.8)}; invoke(t122746, NM(117), SITE(77965), t122747, uint32_t(4)); }); });
Value I2_58269 = ({ const Value t122748[] = {TX(8328)}; call(G.shut_739, undefined, t122748, uint32_t(1)); });
(void)({ const Value t122749 = P15_58266; ({ const Value t122750[] = {I2_58269, TX(70)}; invoke(t122749, NM(129), SITE(77966), t122750, uint32_t(2)); }); });
{ double x_58277 = 4.4;
for (; (x_58277 < 41.0); (void)(x_58277 = (x_58277 + 1.9))) {
(void)({ const Value t122752 = P15_58266; ({ const Value t122753[] = {glue({TX(89), ({ const Value t122754[] = {Value(x_58277)}; call(G.R_733, undefined, t122754, uint32_t(1)); }), TX(8329), Value(((x_58277 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t122752, NM(128), SITE(77967), t122753, uint32_t(4)); }); });
} }
(void)({ const Value t122755 = P15_58266; ({ const Value t122756[] = {I2_58269, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t122755, NM(128), SITE(77968), t122756, uint32_t(4)); }); });
(void)({ const Value t122757 = P15_58266; ({ const Value t122758[] = {({ const Value t122759[] = {TX(8330)}; call(G.half_737, undefined, t122759, uint32_t(1)); }), TX(152)}; invoke(t122757, NM(116), SITE(77969), t122758, uint32_t(2)); }); });
(void)({ const Value t122760 = P15_58266; ({ const Value t122761[] = {({ const Value t122762[] = {TX(8331)}; call(G.half_737, undefined, t122762, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t122760, NM(116), SITE(77970), t122761, uint32_t(2)); }); });
Value B14_58270 = ({ const Value t122763[] = {TX(8332)}; call(G.half_737, undefined, t122763, uint32_t(1)); });
(void)({ const Value t122764 = P15_58266; ({ const Value t122765[] = {B14_58270}; invoke(t122764, NM(116), SITE(77971), t122765, uint32_t(1)); }); });
(void)({ const Value t122766 = P15_58266; ({ const Value t122767[] = {B14_58270, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.56), TX(281), Value(0.32)}), listed({Value(0.62), TX(281), Value(0.12)}), listed({Value(0.85), TX(113), Value(0.06)}), listed({Value(0.87), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.62)})})}; invoke(t122766, NM(127), SITE(77972), t122767, uint32_t(4)); }); });
(void)({ const Value t122768 = P15_58266; ({ const Value t122769[] = {({ const Value t122770[] = {TX(8333)}; call(G.arch_738, undefined, t122770, uint32_t(1)); }), Value(0.5), TX(123), Value(0.9)}; invoke(t122768, NM(117), SITE(77973), t122769, uint32_t(4)); }); });
(void)({ const Value t122771 = P15_58266; ({ const Value t122772[] = {({ const Value t122773[] = {TX(8334)}; call(G.run2_740, undefined, t122773, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t122771, NM(128), SITE(77974), t122772, uint32_t(4)); }); });
(void)({ const Value t122774 = P15_58266; ({ const Value t122775[] = {({ const Value t122776[] = {TX(8335)}; call(G.run2_740, undefined, t122776, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t122774, NM(128), SITE(77975), t122775, uint32_t(4)); }); });
(void)({ const Value t122777 = P15_58266; ({ const Value t122778[] = {({ const Value t122779[] = {TX(8336)}; call(G.half_737, undefined, t122779, uint32_t(1)); }), TX(70)}; invoke(t122777, NM(116), SITE(77976), t122778, uint32_t(2)); }); });
(void)({ const Value t122780 = P15_58266; ({ const Value t122781[] = {({ const Value t122782[] = {TX(8337)}; call(G.shut_739, undefined, t122782, uint32_t(1)); }), TX(70)}; invoke(t122780, NM(129), SITE(77977), t122781, uint32_t(2)); }); });
{ double x_58278 = 45.0;
for (; (x_58278 < 63.0); (void)(x_58278 = (x_58278 + 1.6))) {
(void)({ const Value t122784 = P15_58266; ({ const Value t122785[] = {glue({TX(89), ({ const Value t122786[] = {Value(x_58278)}; call(G.R_733, undefined, t122786, uint32_t(1)); }), TX(8338)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t122784, NM(128), SITE(77978), t122785, uint32_t(4)); }); });
} }
for (Walk t122787(listed({Value(44.4), Value(46.0), Value(47.6)})); t122787.next();) { Value y_58279 = t122787.now();
(void)({ const Value t122788 = P15_58266; ({ const Value t122789[] = {glue({TX(8339), y_58279, TX(8340)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t122788, NM(128), SITE(77979), t122789, uint32_t(4)); }); });
}
(void)({ const Value t122790 = P15_58266; ({ const Value t122791[] = {({ const Value t122792[] = {TX(8336)}; call(G.half_737, undefined, t122792, uint32_t(1)); }), Value(0.35), TX(113), Value(0.4)}; invoke(t122790, NM(117), SITE(77980), t122791, uint32_t(4)); }); });
(void)({ const Value t122793 = P15_58266; ({ const Value t122794[] = {TX(143), ({ const Value t122795[] = {TX(8341)}; call(G.shut_739, undefined, t122795, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t122793, NM(133), SITE(77981), t122794, uint32_t(3)); }); });
for (Walk t122796(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t122796.next();) { Value x_58280 = t122796.now();
(void)({ const Value t122797 = P15_58266; ({ const Value t122798[] = {glue({TX(89), x_58280, TX(8342)}), Value(0.22), TX(70), Value(0.3)}; invoke(t122797, NM(128), SITE(77982), t122798, uint32_t(4)); }); });
}
(void)({ const Value t122799 = P15_58266; ({ const Value t122800[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t122799, NM(136), SITE(77983), t122800, uint32_t(4)); }); });
(void)({ const Value t122801 = P15_58266; ({ const Value t122802[] = {({ const Value t122803[] = {TX(8343)}; call(G.half_737, undefined, t122803, uint32_t(1)); }), TX(70)}; invoke(t122801, NM(116), SITE(77984), t122802, uint32_t(2)); }); });
for (Walk t122804(listed({Value(29.4), Value(32.6)})); t122804.next();) { Value y_58281 = t122804.now();
{
(void)({ const Value t122805 = P15_58266; ({ const Value t122806[] = {glue({TX(8344), y_58281, TX(8345)}), Value(1.1), TX(281)}; invoke(t122805, NM(117), SITE(77985), t122806, uint32_t(3)); }); });
(void)({ const Value t122807 = P15_58266; ({ const Value t122808[] = {glue({TX(8344), add(y_58281, Value(0.3)), TX(8345)}), Value(0.4), TX(113), Value(0.6)}; invoke(t122807, NM(117), SITE(77986), t122808, uint32_t(4)); }); });
}
}
for (Walk t122809(listed({Value(9.6), Value(28.8)})); t122809.next();) { Value x_58282 = t122809.now();
(void)({ const Value t122810 = P15_58266; ({ const Value t122811[] = {glue({TX(89), x_58282, TX(8346)}), Value(1.1), TX(281)}; invoke(t122810, NM(128), SITE(77987), t122811, uint32_t(3)); }); });
}
(void)({ const Value t122812 = P15_58266; ({ const Value t122813[] = {({ const Value t122814[] = {TX(8347)}; call(G.shut_739, undefined, t122814, uint32_t(1)); }), TX(70)}; invoke(t122812, NM(129), SITE(77988), t122813, uint32_t(2)); }); });
(void)({ const Value t122815 = P15_58266; ({ const Value t122816[] = {({ const Value t122817[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t122817, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t122815, NM(129), SITE(77989), t122816, uint32_t(2)); }); });
(void)({ const Value t122818 = P15_58266; ({ const Value t122819[] = {({ const Value t122820[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t122820, uint32_t(5)); }), Value(0.35), TX(152), Value(0.7)}; invoke(t122818, NM(128), SITE(77990), t122819, uint32_t(4)); }); });
(void)({ const Value t122821 = P15_58266; ({ const Value t122822[] = {TX(8348), Value(0.25), TX(119), Value(0.6)}; invoke(t122821, NM(128), SITE(77991), t122822, uint32_t(4)); }); });
(void)({ const Value t122823 = P15_58266; ({ const Value t122824[] = {({ const Value t122825[] = {TX(8349)}; call(G.run2_740, undefined, t122825, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t122823, NM(128), SITE(77992), t122824, uint32_t(4)); }); });
(void)({ const Value t122826 = P15_58266; ({ const Value t122827[] = {({ const Value t122828[] = {TX(8350)}; call(G.run2_740, undefined, t122828, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t122826, NM(128), SITE(77993), t122827, uint32_t(4)); }); });
(void)({ const Value t122829 = P15_58266; ({ const Value t122830[] = {({ const Value t122831[] = {TX(8351)}; call(G.shut_739, undefined, t122831, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122829, NM(135), SITE(77994), t122830, uint32_t(4)); }); });
return undefined;
}
// draw 26746
Value w8762(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58415 = c[0]; 
Value c2_58416 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t124631[] = {P15_58415, Value(5.0), Value(25.0)}; call(G.stalks_751, undefined, t124631, uint32_t(3)); });
Value h4_58417 = ({ const Value t124632[] = {TX(8710)}; call(G.half_737, undefined, t124632, uint32_t(1)); });
(void)({ const Value t124633 = P15_58415; ({ const Value t124634[] = {h4_58417, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_58416}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t124633, NM(127), SITE(78584), t124634, uint32_t(4)); }); });
(void)({ const Value t124635 = P15_58415; ({ const Value t124636[] = {({ const Value t124637[] = {TX(8711)}; call(G.run2_740, undefined, t124637, uint32_t(1)); }), Value(0.4), TX(70), Value(0.5)}; invoke(t124635, NM(128), SITE(78585), t124636, uint32_t(4)); }); });
(void)({ const Value t124638 = P15_58415; ({ const Value t124639[] = {({ const Value t124640[] = {TX(8712)}; call(G.arch_738, undefined, t124640, uint32_t(1)); }), Value(0.3), TX(70), Value(0.4)}; invoke(t124638, NM(117), SITE(78586), t124639, uint32_t(4)); }); });
(void)({ const Value t124641[] = {P15_58415, Value(18.8), Value(3.2), c2_58416}; call(G.rim_748, undefined, t124641, uint32_t(4)); });
(void)({ const Value t124642 = P15_58415; ({ const Value t124643[] = {({ const Value t124644[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov4_741, undefined, t124644, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t124642, NM(117), SITE(78587), t124643, uint32_t(4)); }); });
(void)({ const Value t124645 = P15_58415; ({ const Value t124646[] = {({ const Value t124647[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov4_741, undefined, t124647, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t124645, NM(127), SITE(78588), t124646, uint32_t(4)); }); });
return undefined;
}
// function 27381
Value w8796(const Call& c) { Globals& G = *now_; (void)c;     Value v_58560 = c[0]; 
return ({ const Value t125815[] = {({ const Value t125816 = v_58560; ({ const Value t125817[] = {TX(253), TX(2)}; invoke(t125816, NM(1654), SITE(78995), t125817, uint32_t(2)); }); })}; call(G.num4_779, undefined, t125815, uint32_t(1)); });
}
// function 27381
Value w8797(const Call& c) { (void)c;     Value v_58561 = c[0]; 
return element(v_58561, 0.0);
}
// rear 30968
Value w8969(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59449 = c[0]; 
(void)({ const Value t131130 = P15_59449; ({ const Value t131131[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t131130, NM(150), SITE(81074), t131131, uint32_t(3)); }); });
(void)({ const Value t131132 = P15_59449; ({ const Value t131133[] = {TX(9930), TX(70)}; invoke(t131132, NM(116), SITE(81075), t131133, uint32_t(2)); }); });
(void)({ const Value t131134[] = {P15_59449, ({ const Value t131135[] = {G.S32_860}; call(G.hull2_835, undefined, t131135, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(1469), {Value(0.3)})}; call(G.shell2_839, undefined, t131134, uint32_t(5)); });
(void)({ const Value t131136[] = {P15_59449, ({ const Value t131137[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull2_835, undefined, t131137, uint32_t(1)); }), ({ const Value t131138[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull2_835, undefined, t131138, uint32_t(1)); }), Value(91.0), Value(126.0)}; call(G.pane4_840, undefined, t131136, uint32_t(5)); });
Value l_59450 = ({ const Value t131139[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull2_835, undefined, t131139, uint32_t(1)); });
(void)({ const Value t131140 = P15_59449; ({ const Value t131141[] = {l_59450, TX(120)}; invoke(t131140, NM(116), SITE(81076), t131141, uint32_t(2)); }); });
(void)({ const Value t131142 = P15_59449; ({ const Value t131143[] = {l_59450, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t131142, NM(127), SITE(81077), t131143, uint32_t(4)); }); });
(void)({ const Value t131144 = P15_59449; ({ const Value t131145[] = {l_59450, Value(0.4), TX(123), Value(0.7)}; invoke(t131144, NM(117), SITE(81078), t131145, uint32_t(4)); }); });
(void)({ const Value t131146 = P15_59449; ({ const Value t131147[] = {({ const Value t131148[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull2_835, undefined, t131148, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t131146, NM(127), SITE(81079), t131147, uint32_t(4)); }); });
(void)({ const Value t131149 = P15_59449; ({ const Value t131150[] = {TX(9931), Value(0.5), TX(123), Value(0.8)}; invoke(t131149, NM(128), SITE(81080), t131150, uint32_t(4)); }); });
(void)({ const Value t131151 = P15_59449; ({ const Value t131152[] = {TX(9932), Value(0.45), TX(123), Value(0.6)}; invoke(t131151, NM(117), SITE(81081), t131152, uint32_t(4)); }); });
(void)({ const Value t131153 = P15_59449; ({ const Value t131154[] = {({ const Value t131155[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_838, undefined, t131155, uint32_t(3)); }), TX(70)}; invoke(t131153, NM(116), SITE(81082), t131154, uint32_t(2)); }); });
(void)({ const Value t131156 = P15_59449; ({ const Value t131157[] = {({ const Value t131158[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_838, undefined, t131158, uint32_t(3)); }), TX(152)}; invoke(t131156, NM(116), SITE(81083), t131157, uint32_t(2)); }); });
(void)({ const Value t131159 = P15_59449; ({ const Value t131160[] = {({ const Value t131161[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull2_835, undefined, t131161, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.1)})})}; invoke(t131159, NM(127), SITE(81084), t131160, uint32_t(4)); }); });
(void)({ const Value t131162 = P15_59449; ({ const Value t131163[] = {TX(9933), TX(281)}; invoke(t131162, NM(116), SITE(81085), t131163, uint32_t(2)); }); });
(void)({ const Value t131164 = P15_59449; ({ const Value t131165[] = {TX(9933), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.85)})})}; invoke(t131164, NM(127), SITE(81086), t131165, uint32_t(4)); }); });
(void)({ const Value t131166 = P15_59449; ({ const Value t131167[] = {TX(9934), Value(0.4), TX(123), Value(0.6)}; invoke(t131166, NM(128), SITE(81087), t131167, uint32_t(4)); }); });
(void)({ const Value t131168 = P15_59449; ({ const Value t131169[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t131168, NM(136), SITE(81088), t131169, uint32_t(4)); }); });
Value L5_59451 = TX(9935);
(void)({ const Value t131170 = P15_59449; ({ const Value t131171[] = {L5_59451, TX(70)}; invoke(t131170, NM(129), SITE(81089), t131171, uint32_t(2)); }); });
(void)({ const Value t131172 = P15_59449; ({ const Value t131173[] = {TX(9936), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t131172, NM(129), SITE(81090), t131173, uint32_t(2)); }); });
(void)({ const Value t131174 = P15_59449; ({ const Value t131175[] = {TX(279), TX(9937), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t131174, NM(133), SITE(81091), t131175, uint32_t(3)); }); });
(void)({ const Value t131176 = P15_59449; ({ const Value t131177[] = {TX(144), TX(9938), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t131176, NM(133), SITE(81092), t131177, uint32_t(3)); }); });
(void)({ const Value t131178 = P15_59449; ({ const Value t131179[] = {TX(5215), TX(9939)}; invoke(t131178, NM(133), SITE(81093), t131179, uint32_t(2)); }); });
(void)({ const Value t131180 = P15_59449; ({ const Value t131181[] = {TX(143), TX(9940)}; invoke(t131180, NM(133), SITE(81094), t131181, uint32_t(2)); }); });
for (Walk t131182(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t131182.next();) { Value y_59453 = t131182.now();
{
(void)({ const Value t131183 = P15_59449; ({ const Value t131184[] = {glue({TX(9941), y_59453, TX(7201), y_59453}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t131183, NM(128), SITE(81095), t131184, uint32_t(4)); }); });
(void)({ const Value t131185 = P15_59449; ({ const Value t131186[] = {glue({TX(9941), add(y_59453, Value(0.55)), TX(7201), add(y_59453, Value(0.55))}), Value(0.25), TX(92), Value(0.22)}; invoke(t131185, NM(128), SITE(81096), t131186, uint32_t(4)); }); });
}
}
(void)({ const Value t131187 = P15_59449; ({ const Value t131188[] = {L5_59451, Value(0.4), TX(70), Value(0.8)}; invoke(t131187, NM(128), SITE(81097), t131188, uint32_t(4)); }); });
(void)({ const Value t131189 = P15_59449; ({ const Value t131190[] = {({ const Value t131191[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull2_835, undefined, t131191, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.05)}), listed({Value(0.85), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t131189, NM(127), SITE(81098), t131190, uint32_t(4)); }); });
(void)({ const Value t131192 = P15_59449; ({ const Value t131193[] = {TX(9942), Value(0.8), TX(70), Value(0.8)}; invoke(t131192, NM(117), SITE(81099), t131193, uint32_t(4)); }); });
(void)({ const Value t131194 = P15_59449; ({ const Value t131195[] = {TX(9943), Value(0.7), TX(123), Value(0.8)}; invoke(t131194, NM(117), SITE(81100), t131195, uint32_t(4)); }); });
(void)({ const Value t131196 = P15_59449; ({ const Value t131197[] = {({ const Value t131198[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull2_835, undefined, t131198, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1971), Value(0.15)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t131196, NM(127), SITE(81101), t131197, uint32_t(4)); }); });
Value s2_59452 = TX(9944);
(void)({ const Value t131199 = P15_59449; ({ const Value t131200[] = {s2_59452, TX(281)}; invoke(t131199, NM(116), SITE(81102), t131200, uint32_t(2)); }); });
(void)({ const Value t131201 = P15_59449; ({ const Value t131202[] = {s2_59452, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t131201, NM(127), SITE(81103), t131202, uint32_t(4)); }); });
(void)({ const Value t131203 = P15_59449; ({ const Value t131204[] = {TX(9945), Value(0.4), TX(123), Value(0.6)}; invoke(t131203, NM(117), SITE(81104), t131204, uint32_t(4)); }); });
(void)({ const Value t131205 = P15_59449; ({ const Value t131206[] = {TX(9946), TX(70)}; invoke(t131205, NM(116), SITE(81105), t131206, uint32_t(2)); }); });
(void)({ const Value t131207 = P15_59449; ({ const Value t131208[] = {({ const Value t131209[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_838, undefined, t131209, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t131207, NM(116), SITE(81106), t131208, uint32_t(2)); }); });
(void)({ const Value t131210 = P15_59449; ({ const Value t131211[] = {({ const Value t131212[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_838, undefined, t131212, uint32_t(4)); }), TX(70)}; invoke(t131210, NM(116), SITE(81107), t131211, uint32_t(2)); }); });
(void)({ const Value t131213 = P15_59449; ({ const Value t131214[] = {({ const Value t131215[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_838, undefined, t131215, uint32_t(4)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t131213, NM(117), SITE(81108), t131214, uint32_t(4)); }); });
(void)({ const Value t131216 = P15_59449; ({ const Value t131217[] = {TX(9947), Value(0.4), TX(123), Value(0.4)}; invoke(t131216, NM(128), SITE(81109), t131217, uint32_t(4)); }); });
(void)({ const Value t131218[] = {P15_59449, TX(9948), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.3)})})}; call(G.side3_843, undefined, t131218, uint32_t(5)); });
if (!truthy(get(get(P15_59449, NM(171), SITE(81110)), NM(1185), SITE(81111)))) {
{
Value u_59454 = TX(9949);
(void)({ const Value t131219 = P15_59449; ({ const Value t131220[] = {u_59454, TX(120)}; invoke(t131219, NM(129), SITE(81112), t131220, uint32_t(2)); }); });
(void)({ const Value t131221 = P15_59449; ({ const Value t131222[] = {u_59454, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.2), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.4)})})}; invoke(t131221, NM(135), SITE(81113), t131222, uint32_t(4)); }); });
(void)({ const Value t131223 = P15_59449; ({ const Value t131224[] = {u_59454, Value(0.45), TX(123), Value(0.8)}; invoke(t131223, NM(128), SITE(81114), t131224, uint32_t(4)); }); });
(void)({ const Value t131225 = P15_59449; ({ const Value t131226[] = {TX(9950), Value(0.5), TX(113), Value(0.45)}; invoke(t131225, NM(128), SITE(81115), t131226, uint32_t(4)); }); });
Value b_59455 = TX(9951);
(void)({ const Value t131227 = P15_59449; ({ const Value t131228[] = {b_59455, TX(120)}; invoke(t131227, NM(116), SITE(81116), t131228, uint32_t(2)); }); });
(void)({ const Value t131229 = P15_59449; ({ const Value t131230[] = {b_59455, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t131229, NM(127), SITE(81117), t131230, uint32_t(4)); }); });
(void)({ const Value t131231 = P15_59449; ({ const Value t131232[] = {b_59455, Value(0.45), TX(123), Value(0.8)}; invoke(t131231, NM(117), SITE(81118), t131232, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 32268
Value w9023(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59824 = c[0]; 
Value D11_59825 = ({ const Value t133322[] = {G.B39_877}; call(G.sym_803, undefined, t133322, uint32_t(1)); });
(void)({ const Value t133323 = P15_59824; ({ const Value t133324[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t133323, NM(150), SITE(81937), t133324, uint32_t(3)); }); });
(void)({ const Value t133325[] = {P15_59824, Value(124.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t133325, uint32_t(4)); });
(void)({ const Value t133326 = P15_59824; ({ const Value t133327[] = {D11_59825}; invoke(t133326, NM(116), SITE(81938), t133327, uint32_t(1)); }); });
(void)({ const Value t133328[] = {P15_59824, D11_59825, Value(88.5), Value(25.0), Value(141.5)}; call(G.round6_807, undefined, t133328, uint32_t(5)); });
(void)({ const Value t133329[] = {P15_59824, D11_59825, Value(52.0), Value(60.0), Value(66.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t133329, uint32_t(7)); });
(void)({ const Value t133330[] = {P15_59824, D11_59825, Value(32.0), Value(38.0), Value(43.0), TX(113), Value(0.22)}; call(G.band3_808, undefined, t133330, uint32_t(7)); });
Value W9_59826 = TX(10364);
(void)({ const Value t133331[] = {P15_59824, W9_59826, TX(10365), Value(106.0), Value(134.0)}; call(G.pane3_810, undefined, t133331, uint32_t(5)); });
{ double y_59831 = 109.0;
for (; (y_59831 < 133.0); (void)(y_59831 = (y_59831 + 2.0))) {
(void)({ const Value t133333 = P15_59824; ({ const Value t133334[] = {glue({TX(89), Value((-(56.4 - ((y_59831 - 109.0) * 0.37)))), TX(1), Value(y_59831), TX(125), Value((y_59831 - 1.4)), TX(67), Value((56.4 - ((y_59831 - 109.0) * 0.37))), TX(1), Value(y_59831)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t133333, NM(117), SITE(81939), t133334, uint32_t(4)); }); });
} }
(void)({ const Value t133335 = P15_59824; ({ const Value t133336[] = {TX(10366), Value(0.4), TX(123), Value(0.35)}; invoke(t133335, NM(128), SITE(81940), t133336, uint32_t(4)); }); });
(void)({ const Value t133337 = P15_59824; ({ const Value t133338[] = {TX(10367), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133337, NM(127), SITE(81941), t133338, uint32_t(4)); }); });
Value K2_59827 = TX(10368);
(void)({ const Value t133339 = P15_59824; ({ const Value t133340[] = {TX(10369), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.06)})})}; invoke(t133339, NM(127), SITE(81942), t133340, uint32_t(4)); }); });
(void)({ const Value t133341 = P15_59824; ({ const Value t133342[] = {TX(10370), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(0.7), TX(281), Value(0.16)}), listed({Value(1.0), TX(1971), Value(0.34)})})}; invoke(t133341, NM(127), SITE(81943), t133342, uint32_t(4)); }); });
(void)({ const Value t133343 = P15_59824; ({ const Value t133344[] = {K2_59827, Value(0.55), TX(123), Value(0.85)}; invoke(t133343, NM(128), SITE(81944), t133344, uint32_t(4)); }); });
(void)({ const Value t133345 = P15_59824; ({ const Value t133346[] = {TX(10371), Value(0.35), TX(123), Value(0.4)}; invoke(t133345, NM(117), SITE(81945), t133346, uint32_t(4)); }); });
(void)({ const Value t133347 = P15_59824; ({ const Value t133348[] = {({ const Value t133349[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_805, undefined, t133349, uint32_t(3)); }), TX(281)}; invoke(t133347, NM(116), SITE(81946), t133348, uint32_t(2)); }); });
(void)({ const Value t133350 = P15_59824; ({ const Value t133351[] = {({ const Value t133352[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_805, undefined, t133352, uint32_t(3)); }), TX(152)}; invoke(t133350, NM(116), SITE(81947), t133351, uint32_t(2)); }); });
(void)({ const Value t133353 = P15_59824; ({ const Value t133354[] = {({ const Value t133355[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box5_806, undefined, t133355, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t133353, NM(116), SITE(81948), t133354, uint32_t(3)); }); });
Value L5_59828 = TX(10372);
(void)({ const Value t133356 = P15_59824; ({ const Value t133357[] = {L5_59828, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t133356, NM(129), SITE(81949), t133357, uint32_t(2)); }); });
(void)({ const Value t133358 = P15_59824; ({ const Value t133359[] = {TX(60), TX(10373), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t133358, NM(133), SITE(81950), t133359, uint32_t(3)); }); });
(void)({ const Value t133360 = P15_59824; ({ const Value t133361[] = {TX(143), TX(10374), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t133360, NM(133), SITE(81951), t133361, uint32_t(3)); }); });
(void)({ const Value t133362 = P15_59824; ({ const Value t133363[] = {TX(144), TX(10375), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t133362, NM(133), SITE(81952), t133363, uint32_t(3)); }); });
{ double y_59832 = 75.0;
for (; (y_59832 < 84.0); (void)(y_59832 = (y_59832 + 1.4))) {
(void)({ const Value t133365 = P15_59824; ({ const Value t133366[] = {glue({TX(89), Value((47.0 + ((y_59832 - 73.0) * 0.4))), TX(1), Value(y_59832), TX(10376), Value((y_59832 + 1.0))}), Value(0.2), TX(70), Value(0.35)}; invoke(t133365, NM(128), SITE(81953), t133366, uint32_t(4)); }); });
} }
(void)({ const Value t133367 = P15_59824; ({ const Value t133368[] = {L5_59828, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t133367, NM(135), SITE(81954), t133368, uint32_t(4)); }); });
(void)({ const Value t133369 = P15_59824; ({ const Value t133370[] = {L5_59828, Value(0.5), TX(123), Value(0.85)}; invoke(t133369, NM(128), SITE(81955), t133370, uint32_t(4)); }); });
(void)({ const Value t133371 = P15_59824; ({ const Value t133372[] = {TX(60), TX(10377), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t133371, NM(133), SITE(81956), t133372, uint32_t(3)); }); });
(void)({ const Value t133373 = P15_59824; ({ const Value t133374[] = {TX(10378), Value(0.5), TX(123), Value(0.85)}; invoke(t133373, NM(128), SITE(81957), t133374, uint32_t(4)); }); });
(void)({ const Value t133375 = P15_59824; ({ const Value t133376[] = {TX(10379), Value(0.5), TX(123), Value(0.7)}; invoke(t133375, NM(128), SITE(81958), t133376, uint32_t(4)); }); });
(void)({ const Value t133377 = P15_59824; ({ const Value t133378[] = {TX(10380), Value(0.4), TX(123), Value(0.5)}; invoke(t133377, NM(128), SITE(81959), t133378, uint32_t(4)); }); });
(void)({ const Value t133379 = P15_59824; ({ const Value t133380[] = {TX(10381), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133379, NM(135), SITE(81960), t133380, uint32_t(4)); }); });
Value N8_59829 = TX(10382);
(void)({ const Value t133381 = P15_59824; ({ const Value t133382[] = {N8_59829, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(113), Value(0.24)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t133381, NM(127), SITE(81961), t133382, uint32_t(4)); }); });
(void)({ const Value t133383 = P15_59824; ({ const Value t133384[] = {TX(10383), Value(0.4), TX(123), Value(0.6)}; invoke(t133383, NM(117), SITE(81962), t133384, uint32_t(4)); }); });
(void)({ const Value t133385 = P15_59824; ({ const Value t133386[] = {({ const Value t133387[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box5_806, undefined, t133387, uint32_t(5)); }), TX(70)}; invoke(t133385, NM(116), SITE(81963), t133386, uint32_t(2)); }); });
for (Walk t133388(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t133388.next();) { Value x_59833 = t133388.now();
(void)({ const Value t133389 = P15_59824; ({ const Value t133390[] = {({ const Value t133391[] = {x_59833, Value(44.6), Value(1.0), Value(1.9)}; call(G.box5_806, undefined, t133391, uint32_t(4)); }), TX(281)}; invoke(t133389, NM(116), SITE(81964), t133390, uint32_t(2)); }); });
}
(void)({ const Value t133392 = P15_59824; ({ const Value t133393[] = {TX(10384), Value(0.35), TX(123), Value(0.45)}; invoke(t133392, NM(117), SITE(81965), t133393, uint32_t(4)); }); });
(void)({ const Value t133394 = P15_59824; ({ const Value t133395[] = {TX(10385), Value(0.4), TX(123), Value(0.45)}; invoke(t133394, NM(128), SITE(81966), t133395, uint32_t(4)); }); });
(void)({ const Value t133396 = P15_59824; ({ const Value t133397[] = {TX(10386), Value(0.5), TX(1971), Value(0.8)}; invoke(t133396, NM(117), SITE(81967), t133397, uint32_t(4)); }); });
(void)({ const Value t133398 = P15_59824; ({ const Value t133399[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t133398, NM(136), SITE(81968), t133399, uint32_t(4)); }); });
(void)({ const Value t133400 = P15_59824; ({ const Value t133401[] = {TX(10387), TX(70)}; invoke(t133400, NM(116), SITE(81969), t133401, uint32_t(2)); }); });
(void)({ const Value t133402 = P15_59824; ({ const Value t133403[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t133402, NM(153), SITE(81970), t133403, uint32_t(5)); }); });
Value G22_59830 = TX(10388);
(void)({ const Value t133404 = P15_59824; ({ const Value t133405[] = {({ const Value t133406[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box5_806, undefined, t133406, uint32_t(4)); }), TX(281)}; invoke(t133404, NM(116), SITE(81971), t133405, uint32_t(2)); }); });
(void)({ const Value t133407 = P15_59824; ({ const Value t133408[] = {G22_59830}; invoke(t133407, NM(116), SITE(81972), t133408, uint32_t(1)); }); });
(void)({ const Value t133409 = P15_59824; ({ const Value t133410[] = {G22_59830, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t133409, NM(127), SITE(81973), t133410, uint32_t(4)); }); });
(void)({ const Value t133411 = P15_59824; ({ const Value t133412[] = {G22_59830, Value(0.4), TX(123), Value(0.65)}; invoke(t133411, NM(117), SITE(81974), t133412, uint32_t(4)); }); });
(void)({ const Value t133413 = P15_59824; ({ const Value t133414[] = {TX(287), TX(10389)}; invoke(t133413, NM(133), SITE(81975), t133414, uint32_t(2)); }); });
if (!truthy(get(get(P15_59824, NM(171), SITE(81976)), NM(1185), SITE(81977)))) {
{
Value U2_59834 = TX(10390); Value T6_59835 = TX(10391);
(void)({ const Value t133415 = P15_59824; ({ const Value t133416[] = {T6_59835}; invoke(t133415, NM(116), SITE(81978), t133416, uint32_t(1)); }); });
(void)({ const Value t133417 = P15_59824; ({ const Value t133418[] = {T6_59835, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t133417, NM(127), SITE(81979), t133418, uint32_t(4)); }); });
(void)({ const Value t133419 = P15_59824; ({ const Value t133420[] = {T6_59835, Value(0.35), TX(123), Value(0.6)}; invoke(t133419, NM(117), SITE(81980), t133420, uint32_t(4)); }); });
(void)({ const Value t133421 = P15_59824; ({ const Value t133422[] = {U2_59834}; invoke(t133421, NM(129), SITE(81981), t133422, uint32_t(1)); }); });
(void)({ const Value t133423 = P15_59824; ({ const Value t133424[] = {U2_59834, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t133423, NM(135), SITE(81982), t133424, uint32_t(4)); }); });
(void)({ const Value t133425 = P15_59824; ({ const Value t133426[] = {TX(10392), Value(0.3), TX(123), Value(0.35)}; invoke(t133425, NM(128), SITE(81983), t133426, uint32_t(4)); }); });
(void)({ const Value t133427 = P15_59824; ({ const Value t133428[] = {U2_59834, Value(0.4), TX(123), Value(0.65)}; invoke(t133427, NM(128), SITE(81984), t133428, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 35396
Value w9171(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60789 = c[0]; Value L5_60790 = c[1]; Value X_60791 = c[2]; 
const Value t139081 = listOf(({ const Value t139080[] = {P15_60789, L5_60790, X_60791, made(SHAPE(1477), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap_926, undefined, t139080, uint32_t(4)); })); Value x_60792 = element(t139081, 0.0); Value y_60793 = element(t139081, 1.0); Value d_60794 = ({ const Value t139082[] = {Value((num(x_60792) * 0.2)), Value(0.0), Value((num(x_60792) * 0.05)), Value((num(L5_60790) * 0.72)), Value(3.0)}; call(G.between_937, undefined, t139082, uint32_t(5)); });
(void)({ const Value t139083[] = {P15_60789, d_60794, Value(0.0), Value((num(L5_60790) * 0.72)), Value(0.16)}; call(G.raise_929, undefined, t139083, uint32_t(5)); });
(void)({ const Value t139084[] = {P15_60789, ({ const Value t139085[] = {Value((num(x_60792) * 0.2)), Value(0.0), Value((num(x_60792) * 0.05)), Value((num(L5_60790) * 0.72)), Value(3.0)}; call(G.two3_935, undefined, t139085, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_928, undefined, t139084, uint32_t(4)); });
(void)({ const Value t139086[] = {P15_60789, ({ const Value t139087[] = {Value((num(x_60792) * 0.24)), Value(0.0), Value((num(x_60792) * 0.08)), Value((num(L5_60790) * 0.72)), Value(3.0)}; call(G.two3_935, undefined, t139087, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim2_925, undefined, t139086, uint32_t(4)); });
(void)({ const Value t139088[] = {P15_60789, Value((num(x_60792) * 1.0)), Value((num(x_60792) * 0.92)), Value(0.0), add(L5_60790, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1473), {Value(5.0)})}; call(G.wing2_924, undefined, t139088, uint32_t(8)); });
(void)({ const Value t139089[] = {P15_60789, Value((num(x_60792) * 0.22)), Value((num(x_60792) * 0.08)), Value(0.0), Value((num(L5_60790) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(1495), {Value(3.0), Value(24.0)})}; call(G.swell_923, undefined, t139089, uint32_t(8)); });
(void)({ const Value t139090[] = {P15_60789, ({ const Value t139091[] = {Value((num(x_60792) * 0.7)), Value((num(L5_60790) * 0.04)), Value((num(x_60792) * 0.56)), Value((num(L5_60790) * 0.7)), Value(6.0)}; call(G.two3_935, undefined, t139091, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_928, undefined, t139090, uint32_t(4)); });
(void)({ const Value t139092[] = {P15_60789, Value((num(x_60792) * 0.47)), Value((num(L5_60790) * 0.07)), Value((num(L5_60790) * 0.21)), Value((num(x_60792) * 0.115)), Value(9.0)}; call(G.slits_931, undefined, t139092, uint32_t(6)); });
return undefined;
}
// gap 35737
Value w9235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t139677 = c[0]; if (t139677.undef()) t139677 = Value(0.5); Value deep4_61095 = t139677; Value t139678 = c[1]; if (t139678.undef()) t139678 = Value(0.9); Value w_61096 = t139678; 
Value e_61097 = ({ const Value t139679[] = {get(self, NM(993), SITE(84084))}; call(G.list2_948, undefined, t139679, uint32_t(1)); }); Value n3_61098 = lengthOf(e_61097, SITE(84085)); Value q2_61099 = ({ Arr* t139680 = array(2); spread(t139680, e_61097); spread(t139680, ({ const Value t139683 = ({ const Value t139682 = ({ Arr* t139681 = array(1); spread(t139681, e_61097); Value{t139681}; }); invoke(t139682, NM(59), SITE(84086), nullptr, uint32_t(0)); }); ({ const Value t139684[] = {Value(function(w9236, "", 1, {}, 2))}; invoke(t139683, NM(16), SITE(84087), t139684, uint32_t(1)); }); })); Value{t139680}; });
(void)({ const Value t139685 = get(self, NM(876), SITE(84088)); ({ const Value t139686[] = {({ const Value t139687 = self; ({ const Value t139688[] = {q2_61099}; invoke(t139687, NM(124), SITE(84089), t139688, uint32_t(1)); }); }), Value(({ Value t139689 = get(self, NM(103), SITE(84090)); (num(t139689) * (num(element(element(e_61097, 0.0), 0.0)) - 5.0)); })), Value(({ Value t139690 = get(self, NM(103), SITE(84091)); (num(t139690) * num(add(element(element(e_61097, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), deep4_61095})})}; invoke(t139685, NM(131), SITE(84092), t139686, uint32_t(4)); }); });
(void)({ const Value t139691 = get(self, NM(876), SITE(84093)); ({ const Value t139692[] = {({ const Value t139693 = self; ({ const Value t139694[] = {e_61097, Value(false)}; invoke(t139693, NM(124), SITE(84094), t139694, uint32_t(2)); }); }), w_61096, TX(70), Value(0.95)}; invoke(t139691, NM(117), SITE(84095), t139692, uint32_t(4)); }); });
(void)({ const Value t139695 = get(self, NM(876), SITE(84096)); ({ const Value t139696[] = {({ const Value t139697 = self; ({ const Value t139698[] = {({ const Value t139699 = e_61097; ({ const Value t139700[] = {Value(function(w9237, "", 1, {w_61096}, 2))}; invoke(t139699, NM(16), SITE(84097), t139700, uint32_t(1)); }); }), Value(false)}; invoke(t139697, NM(124), SITE(84098), t139698, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t139695, NM(117), SITE(84099), t139696, uint32_t(4)); }); });
(void)({ n3_61098; undefined; });
return undefined;
}
// door 37170
Value w9334(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61466 = c[0]; 
Value I2_61467 = TX(11570);
(void)({ const Value t141541 = D11_61466; ({ const Value t141542[] = {I2_61467, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t141541, NM(116), SITE(85006), t141542, uint32_t(2)); }); });
(void)({ const Value t141543 = D11_61466; ({ const Value t141544[] = {I2_61467, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t141543, NM(48), SITE(85007), t141544, uint32_t(4)); }); });
(void)({ const Value t141545 = D11_61466; ({ const Value t141546[] = {({ const Value t141547 = D11_61466; ({ const Value t141548[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t141547, NM(476), SITE(85008), t141548, uint32_t(5)); }); }), TX(70)}; invoke(t141545, NM(116), SITE(85009), t141546, uint32_t(2)); }); });
(void)({ const Value t141549 = D11_61466; ({ const Value t141550[] = {({ const Value t141551 = D11_61466; ({ const Value t141552[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t141551, NM(476), SITE(85010), t141552, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141549, NM(116), SITE(85011), t141550, uint32_t(4)); }); });
(void)({ const Value t141553 = D11_61466; ({ const Value t141554[] = {TX(11571), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t141553, NM(116), SITE(85012), t141554, uint32_t(4)); }); });
for (Walk t141555(listed({Value(34.0), Value(40.0), Value(46.0)})); t141555.next();) { Value b_61468 = t141555.now();
(void)({ const Value t141556 = D11_61466; ({ const Value t141557[] = {({ const Value t141558 = D11_61466; ({ const Value t141559[] = {b_61468, Value(31.4), add(b_61468, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t141558, NM(476), SITE(85013), t141559, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t141556, NM(116), SITE(85014), t141557, uint32_t(4)); }); });
}
(void)({ const Value t141560 = D11_61466; ({ const Value t141561[] = {TX(11572), Value(0.4), TX(70), Value(0.7)}; invoke(t141560, NM(117), SITE(85015), t141561, uint32_t(4)); }); });
(void)({ const Value t141562[] = {D11_61466, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_968, undefined, t141562, uint32_t(4)); });
return undefined;
}
// fit 37538
Value w9357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W9_61572 = c[0]; 
const Value t141861 = self; needObject(t141861); Value B14_61573 = get(t141861, NM(365), SITE(85175)); Value G22_61574 = get(t141861, NM(703), SITE(85176)); Value L5_61575 = Value(array()); Value put7_61576 = Value(function(w9358, "put7", 3, {G22_61574, L5_61575, self}, 2));
if (equal(get(W9_61572, NM(126), SITE(85177)), Value(1.0))) {
(void)({ const Value t141862[] = {get(W9_61572, NM(125), SITE(85178)), get(W9_61572, NM(550), SITE(85179)), W9_61572}; call(put7_61576, undefined, t141862, uint32_t(3)); });
} else {
if (equal(get(W9_61572, NM(126), SITE(85180)), Value(3.0))) {
for (Walk t141863(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t141863.next();) { Value k_61589 = t141863.now();
(void)({ const Value t141864[] = {Value((((num(k_61589) * num(B14_61573)) * 0.29) - 9.0)), get(W9_61572, NM(550), SITE(85181)), W9_61572}; call(put7_61576, undefined, t141864, uint32_t(3)); });
}
} else {
if (truthy(get(W9_61572, NM(20), SITE(85182)))) {
{
(void)({ const Value t141865[] = {Value((((-num(B14_61573)) / 2.0) + 26.0)), get(W9_61572, NM(550), SITE(85183)), W9_61572}; call(put7_61576, undefined, t141865, uint32_t(3)); });
(void)({ const Value t141866[] = {Value(42.0), get(W9_61572, NM(124), SITE(85184)), W9_61572}; call(put7_61576, undefined, t141866, uint32_t(3)); });
}
} else {
{
double u_61590 = (((-num(B14_61573)) / 2.0) + 17.0); double r4_61591 = (num(get(W9_61572, NM(124), SITE(85185))) * 1.27);
(void)({ const Value t141867[] = {Value(u_61590), get(W9_61572, NM(550), SITE(85186)), W9_61572}; call(put7_61576, undefined, t141867, uint32_t(3)); });
(void)({ const Value t141868[] = {Value(({ double t141869 = (u_61590 + (num(B14_61573) * 0.48)); Jmin(t141869, (((num(B14_61573) / 2.0) - 4.0) - r4_61591)); })), get(W9_61572, NM(124), SITE(85187)), ({ Obj* t141870 = object(2); copyInto(t141870, W9_61572); t141870->put(NM(2730), Value(Jmin(112.0, ({ Value t141871 = get(element(L5_61575, 0.0), NM(2730), SITE(85188)); (num(t141871) / G.RAD2_974); })))); Value{t141870}; })}; call(put7_61576, undefined, t141868, uint32_t(3)); });
}
}
}
}
if (truthy(get(W9_61572, NM(12), SITE(85189)))) {
for (Walk t141872(L5_61575); t141872.next();) { Value q2_61592 = t141872.now();
{
(void)({ const double t141873 = (-num(get(q2_61592, NM(125), SITE(85190)))); set(q2_61592, NM(125), Value(t141873), SITE(85191)); t141873; });
Value a2_61593 = get(q2_61592, NM(2729), SITE(85192));
(void)({ const double t141874 = (M_PI - num(a2_61593)); set(q2_61592, NM(2729), Value(t141874), SITE(85193)); t141874; });
(void)({ const double t141875 = (M_PI - num(get(q2_61592, NM(2730), SITE(85194)))); set(q2_61592, NM(2730), Value(t141875), SITE(85195)); t141875; });
}
}
}
return L5_61575;
}
// vn 37615
Value w9367(const Call& c) { Globals& G = *now_; (void)c;     Value p_61612 = c[0]; 
return ({ const Value t141944[] = {Value(((num(p_61612) * 250.0) * 50.0)), TX(2883)}; call(G.dots_994, undefined, t141944, uint32_t(2)); });
}
// function 41675
Value w9694(const Call& c) { (void)c;   const Value K2_63132 = c.fn->held_()[0]; const Value z_63134 = c.fn->held_()[1];  Value X1_63137 = c[0]; 
return ({ const Value t145002 = get(K2_63132, NM(104), SITE(87378)); ({ const Value t145003[] = {X1_63137, z_63134}; invoke(t145002, NM(81), SITE(87379), t145003, uint32_t(2)); }); });
}
// function 41679
Value w9696(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_63138 = c.fn->held_()[0]; const Value i_63139 = c.fn->held_()[1];  Value z_63140 = c[0]; 
(void)({ const Value t145008[] = {K2_63138, add(get(i_63139, NM(103), SITE(87385)), Value(40.0)), z_63140, TX(768), TX(11614)}; call(G.cab_1257, undefined, t145008, uint32_t(5)); });
for (Walk t145009(listed({Value(0.0), Value(1.0)})); t145009.next();) { Value e_63141 = t145009.now();
{
Value P15_63142 = f477(K2_63138, made(SHAPE(88), {({ const Value t145010 = K2_63138; ({ const Value t145011[] = {Value(({ double t145012 = (num(get(i_63139, NM(103), SITE(87386))) - 40.0); (t145012 + (num(e_63141) * 26.0)); })), z_63140}; invoke(t145010, NM(592), SITE(87387), t145011, uint32_t(2)); }); }), add(({ const Value t145013 = K2_63138; ({ const Value t145014[] = {({ const Value t145015 = get(K2_63138, NM(104), SITE(87388)); ({ const Value t145016[] = {Value(({ double t145017 = (num(get(i_63139, NM(103), SITE(87389))) - 40.0); (t145017 + (num(e_63141) * 26.0)); })), z_63140}; invoke(t145015, NM(81), SITE(87390), t145016, uint32_t(2)); }); }), z_63140}; invoke(t145013, NM(593), SITE(87391), t145014, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t145018 = get(K2_63138, NM(116), SITE(87392)); (num(t145018) / num(add(z_63140, get(K2_63138, NM(587), SITE(87393))))); })), ({ const Value t145019[] = {K2_63138, z_63140}; call(G.matAt_1241, undefined, t145019, uint32_t(2)); }), ({ const Value t145020 = K2_63138; ({ const Value t145021[] = {get(K2_63138, NM(49), SITE(87394)), Value(0.5)}; invoke(t145020, NM(555), SITE(87395), t145021, uint32_t(2)); }); }), Value(function(w9697, "r", 1, {i_63139, e_63141}, 2))}), undefined);
(void)({ const Value t145022 = P15_63142; ({ const Value t145023[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t145022, NM(476), SITE(87396), t145023, uint32_t(5)); }); });
(void)({ const Value t145024 = P15_63142; ({ const Value t145025[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t145026 = K2_63138; ({ const Value t145027[] = {({ const Value t145028 = K2_63138; ({ const Value t145029[] = {({ const Value t145030 = get(K2_63138, NM(207), SITE(87397)); ({ const Value t145031[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t145030, NM(193), SITE(87398), t145031, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t145032 = get(K2_63138, NM(207), SITE(87399)); ({ const Value t145033[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145032, NM(220), SITE(87400), t145033, uint32_t(4)); }); }))))}; invoke(t145028, NM(556), SITE(87401), t145029, uint32_t(3)); }); })}; invoke(t145026, NM(555), SITE(87402), t145027, uint32_t(1)); }); })}; invoke(t145024, NM(476), SITE(87403), t145025, uint32_t(5)); }); });
(void)({ const Value t145034 = P15_63142; ({ const Value t145035[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t145034, NM(562), SITE(87404), t145035, uint32_t(2)); }); });
(void)({ const Value t145036 = P15_63142; ({ const Value t145037[] = {(truthy(e_63141) ? TX(11615) : TX(11616)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t145036, NM(39), SITE(87405), t145037, uint32_t(4)); }); });
}
}
return undefined;
}
// sledge 43828
Value w9916(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64281 = c[0]; Value q2_64282 = c[1]; Value T6_64283 = c[2]; 
const Value t148135 = K2_64281; needObject(t148135); Value c2_64284 = get(t148135, NM(186), SITE(89494)); const Value t148136 = T6_64283; needObject(t148136); Value m3_64285 = get(t148136, NM(302), SITE(89495));
{ double j_64286 = 0.0;
for (; (j_64286 < 4.0); (j_64286 = (j_64286 + 1.0))) {
{
double u_64287 = Jmod(num(({ double t148140 = (num(get(K2_64281, NM(502), SITE(89496))) / 17.0); add(Value(t148140), ({ const Value t148138 = T6_64283; ({ const Value t148139[] = {Value(j_64286)}; invoke(t148138, NM(61), SITE(89497), t148139, uint32_t(1)); }); })); })), 1.0); double d_64288 = (less(({ const Value t148141 = T6_64283; ({ const Value t148142[] = {Value(9.0)}; invoke(t148141, NM(61), SITE(89498), t148142, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_64287 < 0.3)) {
{
double g_64289 = (u_64287 / 0.3); Value X_64290 = ({ Value t148144 = get(q2_64282, NM(103), SITE(89499)); add(t148144, Value((d_64288 * num(({ const Value t148143[] = {Value((-13.0)), Value(13.0), Value((g_64289 * g_64289))}; call(G.mix3_265, undefined, t148143, uint32_t(3)); }))))); }); const Value t148147 = listOf(({ const Value t148145 = T6_64283; ({ const Value t148146[] = {X_64290}; invoke(t148145, NM(81), SITE(89500), t148146, uint32_t(1)); }); })); Value x_64291 = element(t148147, 0.0); Value y_64292 = element(t148147, 1.0);
(void)({ const Value t148150 = ({ const Value t148148 = T6_64283; ({ const Value t148149[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t148148, NM(204), SITE(89501), t148149, uint32_t(1)); }); }); set(c2_64284, NM(289), t148150, SITE(89502)); t148150; });
(void)({ const double t148151 = Jmax(1.0, (0.1 * num(m3_64285))); set(c2_64284, NM(290), Value(t148151), SITE(89503)); t148151; });
(void)({ const Value t148152 = c2_64284; invoke(t148152, NM(119), SITE(89504), nullptr, uint32_t(0)); });
(void)({ const Value t148153 = c2_64284; ({ const Value t148154[] = {Value((num(x_64291) - (0.6 * num(m3_64285)))), Value((num(y_64292) - (0.3 * num(m3_64285))))}; invoke(t148153, NM(326), SITE(89505), t148154, uint32_t(2)); }); });
(void)({ const Value t148155 = c2_64284; ({ const Value t148156[] = {add(x_64291, Value((0.6 * num(m3_64285)))), Value((num(y_64292) - (0.3 * num(m3_64285))))}; invoke(t148155, NM(276), SITE(89506), t148156, uint32_t(2)); }); });
(void)({ const Value t148157 = c2_64284; ({ const Value t148158[] = {Value((num(x_64291) - (0.6 * num(m3_64285)))), y_64292}; invoke(t148157, NM(326), SITE(89507), t148158, uint32_t(2)); }); });
(void)({ const Value t148159 = c2_64284; ({ const Value t148160[] = {add(x_64291, Value(((d_64288 * 0.6) * num(m3_64285)))), y_64292}; invoke(t148159, NM(276), SITE(89508), t148160, uint32_t(2)); }); });
(void)({ const Value t148161 = c2_64284; ({ const Value t148162[] = {add(x_64291, Value(((d_64288 * 0.8) * num(m3_64285)))), Value((num(y_64292) - (0.3 * num(m3_64285))))}; invoke(t148161, NM(276), SITE(89509), t148162, uint32_t(2)); }); });
(void)({ const Value t148163 = c2_64284; invoke(t148163, NM(291), SITE(89510), nullptr, uint32_t(0)); });
(void)({ const Value t148164 = K2_64281; ({ const Value t148165[] = {X_64290, get(q2_64282, NM(493), SITE(89511)), ({ const Value t148166[] = {K2_64281, ({ Value t148167 = get(q2_64282, NM(495), SITE(89512)); add(t148167, Value(j_64286)); }), made(SHAPE(56), {TX(1320), Value(d_64288)})}; call(G.kid_1356, undefined, t148166, uint32_t(3)); })}; invoke(t148164, NM(505), SITE(89513), t148165, uint32_t(3)); }); });
}
} else {
{
double g_64293 = ((u_64287 - 0.3) / 0.7); Value X_64294 = ({ Value t148169 = get(q2_64282, NM(103), SITE(89514)); add(t148169, Value((d_64288 * num(({ const Value t148168[] = {Value(13.0), Value((-13.0)), Value(g_64293)}; call(G.mix3_265, undefined, t148168, uint32_t(3)); }))))); });
(void)({ const Value t148170 = K2_64281; ({ const Value t148171[] = {X_64294, get(q2_64282, NM(493), SITE(89515)), ({ const Value t148172[] = {K2_64281, ({ Value t148173 = get(q2_64282, NM(495), SITE(89516)); add(t148173, Value(j_64286)); }), made(SHAPE(1548), {Value((((g_64293 * 26.0) / 0.46) * M_PI)), Value((-d_64288))})}; call(G.kid_1356, undefined, t148172, uint32_t(3)); })}; invoke(t148170, NM(505), SITE(89517), t148171, uint32_t(3)); }); });
const Value t148176 = listOf(({ const Value t148174 = T6_64283; ({ const Value t148175[] = {add(X_64294, Value((d_64288 * 1.3)))}; invoke(t148174, NM(81), SITE(89518), t148175, uint32_t(1)); }); })); Value x_64295 = element(t148176, 0.0); Value y_64296 = element(t148176, 1.0);
(void)({ const Value t148179 = ({ const Value t148177 = T6_64283; ({ const Value t148178[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t148177, NM(204), SITE(89519), t148178, uint32_t(1)); }); }); set(c2_64284, NM(289), t148179, SITE(89520)); t148179; });
(void)({ const double t148180 = 1.0; set(c2_64284, NM(290), Value(t148180), SITE(89521)); t148180; });
(void)({ const Value t148181 = c2_64284; invoke(t148181, NM(119), SITE(89522), nullptr, uint32_t(0)); });
(void)({ const Value t148182 = c2_64284; ({ const Value t148183[] = {Value((num(x_64295) - (0.6 * num(m3_64285)))), Value((num(y_64296) - (0.3 * num(m3_64285))))}; invoke(t148182, NM(326), SITE(89523), t148183, uint32_t(2)); }); });
(void)({ const Value t148184 = c2_64284; ({ const Value t148185[] = {add(x_64295, Value((0.6 * num(m3_64285)))), Value((num(y_64296) - (0.3 * num(m3_64285))))}; invoke(t148184, NM(276), SITE(89524), t148185, uint32_t(2)); }); });
(void)({ const Value t148186 = c2_64284; ({ const Value t148187[] = {Value((num(x_64295) - (0.6 * num(m3_64285)))), Value((num(y_64296) - 1.0))}; invoke(t148186, NM(326), SITE(89525), t148187, uint32_t(2)); }); });
(void)({ const Value t148188 = c2_64284; ({ const Value t148189[] = {add(x_64295, Value((0.6 * num(m3_64285)))), Value((num(y_64296) - 1.0))}; invoke(t148188, NM(276), SITE(89526), t148189, uint32_t(2)); }); });
(void)({ const Value t148190 = c2_64284; ({ const Value t148191[] = {Value((num(x_64295) - ((d_64288 * 0.6) * num(m3_64285)))), Value((num(y_64296) - (0.3 * num(m3_64285))))}; invoke(t148190, NM(326), SITE(89527), t148191, uint32_t(2)); }); });
(void)({ const Value t148192 = c2_64284; ({ const Value t148193[] = {Value((num(x_64295) - ((d_64288 * 1.2) * num(m3_64285)))), Value((num(y_64296) - (0.6 * num(m3_64285))))}; invoke(t148192, NM(276), SITE(89528), t148193, uint32_t(2)); }); });
(void)({ const Value t148194 = c2_64284; invoke(t148194, NM(291), SITE(89529), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// tvskyline 45197
Value w9986(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64894 = c[0]; Value i_64895 = c[1]; Value T6_64896 = c[2]; 
Value g_64897 = ({ const Value t150141 = K2_64894; ({ const Value t150142[] = {Value(0.2), get(T6_64896, NM(302), SITE(90867))}; invoke(t150141, NM(34), SITE(90868), t150142, uint32_t(2)); }); }); Value P15_64898 = f477(K2_64894, T6_64896, made(SHAPE(963), {g_64897})); Value glass3_64899 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_64900 = 0.0;
for (; (e_64900 < 26.0); (e_64900 = (e_64900 + 1.0))) {
{
double a2_64901 = ({ double t150146 = ((e_64900 - 13.0) * 34.0); (t150146 + (14.0 * num(({ const Value t150144 = T6_64896; ({ const Value t150145[] = {Value(1.0), Value(e_64900)}; invoke(t150144, NM(61), SITE(90869), t150145, uint32_t(2)); }); })))); }); Value k_64902 = ({ const Value t150147 = T6_64896; ({ const Value t150148[] = {Value(2.0), Value(e_64900)}; invoke(t150147, NM(61), SITE(90870), t150148, uint32_t(2)); }); }); double h4_64903 = (less(k_64902, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t150149 = T6_64896; ({ const Value t150150[] = {Value(3.0), Value(e_64900)}; invoke(t150149, NM(61), SITE(90871), t150150, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t150151 = T6_64896; ({ const Value t150152[] = {Value(3.0), Value(e_64900)}; invoke(t150151, NM(61), SITE(90872), t150152, uint32_t(2)); }); }))))); double w_64904 = (less(k_64902, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t150153 = T6_64896; ({ const Value t150154[] = {Value(4.0), Value(e_64900)}; invoke(t150153, NM(61), SITE(90873), t150154, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t150155 = P15_64898; ({ const Value t150156[] = {Value(a2_64901), Value((-3.0)), Value(w_64904), Value(h4_64903), (less(k_64902, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t150155, NM(476), SITE(90874), t150156, uint32_t(5)); }); });
if (less(k_64902, Value(0.35), 3)) {
(void)({ const Value t150157 = P15_64898; ({ const Value t150158[] = {listed({listed({Value(a2_64901), Value((h4_64903 - 3.0))}), listed({Value((a2_64901 + 3.0)), Value((h4_64903 + 2.0))}), listed({Value(((a2_64901 + w_64904) - 3.0)), Value((h4_64903 + 2.0))}), listed({Value((a2_64901 + w_64904)), Value((h4_64903 - 3.0))})}), ({ const Value t150159 = P15_64898; ({ const Value t150160[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t150159, NM(565), SITE(90875), t150160, uint32_t(1)); }); })}; invoke(t150157, NM(562), SITE(90876), t150158, uint32_t(2)); }); });
}
(void)({ const Value t150161 = P15_64898; ({ const Value t150162[] = {Value((a2_64901 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_64904 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_64903 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t150163 = get(i_64895, NM(492), SITE(90877)); add(t150163, Value(e_64900)); }), made(SHAPE(1526), {Value(0.85)})}; invoke(t150161, NM(569), SITE(90878), t150162, uint32_t(10)); }); });
}
} }
(void)({ const Value t150164 = P15_64898; ({ const Value t150165[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t150164, NM(570), SITE(90879), t150165, uint32_t(6)); }); });
(void)({ const Value t150166 = P15_64898; ({ const Value t150167[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t150166, NM(349), SITE(90880), t150167, uint32_t(4)); }); });
(void)({ const Value t150168 = P15_64898; ({ const Value t150169[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t150168, NM(215), SITE(90881), t150169, uint32_t(2)); }); });
(void)({ const Value t150170 = P15_64898; ({ const Value t150171[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_64895, NM(492), SITE(90882)), made(SHAPE(513), {Value(1.0)})}; invoke(t150170, NM(569), SITE(90883), t150171, uint32_t(10)); }); });
(void)({ const Value t150172 = P15_64898; ({ const Value t150173[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t150172, NM(570), SITE(90884), t150173, uint32_t(6)); }); });
for (Walk t150174(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t150174.next();) { const Value t150175 = listOf(t150174.now()); Value b_64905 = element(t150175, 0.0); Value q2_64906 = element(t150175, 1.0);
(void)({ const Value t150176 = P15_64898; ({ const Value t150177[] = {Value((-56.4)), b_64905, Value(1.8), Value(14.0), q2_64906, Value(false)}; invoke(t150176, NM(476), SITE(90885), t150177, uint32_t(6)); }); });
}
(void)({ const Value t150178 = P15_64898; ({ const Value t150179[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150178, NM(133), SITE(90886), t150179, uint32_t(4)); }); });
(void)({ const Value t150180 = P15_64898; ({ const Value t150181[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150180, NM(133), SITE(90887), t150181, uint32_t(4)); }); });
(void)({ const Value t150182 = P15_64898; ({ const Value t150183[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t150182, NM(476), SITE(90888), t150183, uint32_t(5)); }); });
(void)({ const Value t150184 = P15_64898; ({ const Value t150185[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_64895, NM(492), SITE(90889)), Value(60.0)), made(SHAPE(510), {Value(1.0), Value(0.6)})}; invoke(t150184, NM(569), SITE(90890), t150185, uint32_t(10)); }); });
(void)({ const Value t150186 = P15_64898; ({ const Value t150187[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t150188 = K2_64894; ({ const Value t150189[] = {({ const Value t150190 = K2_64894; ({ const Value t150191[] = {({ const Value t150192 = get(K2_64894, NM(207), SITE(90891)); ({ const Value t150193[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t150192, NM(193), SITE(90892), t150193, uint32_t(1)); }); }), G.WARM4_1157, Value((0.4 * num(({ const Value t150194 = get(K2_64894, NM(207), SITE(90893)); ({ const Value t150195[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t150194, NM(220), SITE(90894), t150195, uint32_t(4)); }); }))))}; invoke(t150190, NM(556), SITE(90895), t150191, uint32_t(3)); }); })}; invoke(t150188, NM(555), SITE(90896), t150189, uint32_t(1)); }); })}; invoke(t150186, NM(562), SITE(90897), t150187, uint32_t(2)); }); });
(void)({ const Value t150196 = P15_64898; ({ const Value t150197[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P15_64898, NM(190), SITE(90898)), Value(0.8)}; invoke(t150196, NM(210), SITE(90899), t150197, uint32_t(3)); }); });
for (Walk t150198(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t150198.next();) { Value a2_64907 = t150198.now();
{
(void)({ const Value t150199 = P15_64898; ({ const Value t150200[] = {listed({listed({Value((num(a2_64907) - 1.0)), Value(0.0)}), listed({Value((num(a2_64907) - 1.0)), Value(74.0)})}), listed({listed({add(a2_64907, Value(1.0)), Value(0.0)}), listed({add(a2_64907, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t150199, NM(571), SITE(90900), t150200, uint32_t(5)); }); });
(void)({ const Value t150201 = P15_64898; ({ const Value t150202[] = {listed({listed({listed({Value((num(a2_64907) - 16.0)), Value(74.0)}), listed({add(a2_64907, Value(50.0)), Value(74.0)})}), listed({listed({a2_64907, Value(80.0)}), listed({add(a2_64907, Value(44.0)), Value(74.0)})}), listed({listed({a2_64907, Value(80.0)}), listed({Value((num(a2_64907) - 14.0)), Value(74.0)})}), listed({listed({a2_64907, Value(74.0)}), listed({a2_64907, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t150201, NM(210), SITE(90901), t150202, uint32_t(3)); }); });
(void)({ const Value t150203 = P15_64898; ({ const Value t150204[] = {a2_64907, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150203, NM(133), SITE(90902), t150204, uint32_t(4)); }); });
}
}
(void)({ const Value t150205 = P15_64898; ({ const Value t150206[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_64899}; invoke(t150205, NM(476), SITE(90903), t150206, uint32_t(5)); }); });
(void)({ const Value t150207 = P15_64898; ({ const Value t150208[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_64895, NM(492), SITE(90904)), Value(90.0)), made(SHAPE(1526), {Value(0.9)})}; invoke(t150207, NM(569), SITE(90905), t150208, uint32_t(10)); }); });
return undefined;
}
// viewtower 45660
Value w10016(const Call& c) { (void)c;     Value K2_65169 = c[0]; Value i_65170 = c[1]; Value T6_65171 = c[2]; 
Value P15_65172 = f477(K2_65169, T6_65171, made(SHAPE(1529), {Value(0.2)})); double h4_65173 = (30.0 + (12.0 * num(({ const Value t151005 = T6_65171; ({ const Value t151006[] = {Value(1.0)}; invoke(t151005, NM(61), SITE(91379), t151006, uint32_t(1)); }); })))); Value q2_65174 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t151007 = P15_65172; ({ const Value t151008[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_65173)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_65173)})}), Value(8.0), q2_65174, Value(Jmax(1.0, (0.3 * num(get(T6_65171, NM(302), SITE(91380))))))}; invoke(t151007, NM(571), SITE(91381), t151008, uint32_t(5)); }); });
(void)({ const Value t151009 = P15_65172; ({ const Value t151010[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_65173)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_65173)})})}), q2_65174, Value(Jmax(1.2, (0.5 * num(get(T6_65171, NM(302), SITE(91382))))))}; invoke(t151009, NM(210), SITE(91383), t151010, uint32_t(3)); }); });
Value l_65175 = Value(array());
{ double e_65176 = 0.0;
for (; (e_65176 < 9.0); (e_65176 = (e_65176 + 1.0))) {
(void)({ const Value t151012 = l_65175; ({ const Value t151013[] = {listed({listed({Value(((-3.0) + (double(i32(e_65176) & i32(1.0)) * 6.0))), Value(((h4_65173 * e_65176) / 9.0))}), listed({Value((3.0 - (double(i32(e_65176) & i32(1.0)) * 6.0))), Value(((h4_65173 * (e_65176 + 1.0)) / 9.0))})})}; invoke(t151012, NM(2), SITE(91384), t151013, uint32_t(1)); }); });
} }
(void)({ const Value t151014 = P15_65172; ({ const Value t151015[] = {l_65175, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t151014, NM(210), SITE(91385), t151015, uint32_t(3)); }); });
(void)({ const Value t151016 = P15_65172; ({ const Value t151017[] = {Value((-3.6)), Value(h4_65173), Value(7.2), Value(1.2), q2_65174}; invoke(t151016, NM(476), SITE(91386), t151017, uint32_t(5)); }); });
(void)({ const Value t151018 = P15_65172; ({ const Value t151019[] = {listed({listed({Value((-4.4)), Value((h4_65173 + 3.8))}), listed({Value(0.0), Value((h4_65173 + 6.4))}), listed({Value(4.4), Value((h4_65173 + 3.8))})}), ({ const Value t151020 = P15_65172; ({ const Value t151021[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t151020, NM(565), SITE(91387), t151021, uint32_t(1)); }); })}; invoke(t151018, NM(562), SITE(91388), t151019, uint32_t(2)); }); });
(void)({ const Value t151022 = P15_65172; ({ const Value t151023[] = {listed({listed({listed({Value((-3.2)), Value((h4_65173 + 1.0))}), listed({Value((-3.2)), Value((h4_65173 + 3.8))})}), listed({listed({Value(3.2), Value((h4_65173 + 1.0))}), listed({Value(3.2), Value((h4_65173 + 3.8))})})}), q2_65174, Value(1.0)}; invoke(t151022, NM(210), SITE(91389), t151023, uint32_t(3)); }); });
if (less(get(get(K2_65169, NM(207), SITE(91390)), NM(630), SITE(91391)), Value((-2.0)), 1)) {
for (Walk t151024(listed({Value((-1.6)), Value(0.8)})); t151024.next();) { Value a2_65177 = t151024.now();
(void)({ const Value t151025 = P15_65172; ({ const Value t151026[] = {a2_65177, Value((h4_65173 + 0.6)), Value(0.6), Value(1.5), ({ Value t151027 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t151027, (less(a2_65177, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t151025, NM(476), SITE(91392), t151026, uint32_t(6)); }); });
}
}
return undefined;
}
// slew 46181
Value w10065(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65533 = c[0]; Value r4_65534 = c[1]; Value s2_65535 = c[2]; 
for (Walk t151967(listed({Value((-30.0)), Value(6.0)})); t151967.next();) { Value a2_65536 = t151967.now();
{
double d_65537 = (less(({ const Value t151968[] = {s2_65535, a2_65536}; call(G.hash_268, undefined, t151968, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_65538 = ({ Value t151970 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t151970, double(i32((num(({ const Value t151969[] = {Value(2.0)}; call(r4_65534, undefined, t151969, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_65539 = (0.9 + (0.25 * num(({ const Value t151971[] = {s2_65535, a2_65536, Value(1.0)}; call(G.hash_268, undefined, t151971, uint32_t(3)); }))));
(void)({ const Value t151972 = P15_65533; ({ const Value t151973[] = {listed({listed({listed({Value((num(a2_65536) - 4.0)), Value(0.0)}), listed({Value((num(a2_65536) - 2.0)), Value(14.0)})}), listed({listed({add(a2_65536, Value(4.0)), Value(0.0)}), listed({add(a2_65536, Value(2.0)), Value(14.0)})})}), q2_65538, Value(Jmax(1.2, (1.2 * num(get(P15_65533, NM(302), SITE(91934))))))}; invoke(t151972, NM(210), SITE(91935), t151973, uint32_t(3)); }); });
(void)({ const Value t151974 = P15_65533; ({ const Value t151975[] = {Value((num(a2_65536) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_65538}; invoke(t151974, NM(476), SITE(91936), t151975, uint32_t(5)); }); });
(void)({ const Value t151976 = P15_65533; ({ const Value t151977[] = {listed({listed({add(a2_65536, Value((d_65537 * 3.0))), Value(19.0)}), listed({add(a2_65536, Value((d_65537 * (3.0 + (30.0 * std::cos(u_65539)))))), Value((19.0 + (34.0 * std::sin(u_65539))))})}), listed({listed({add(a2_65536, Value((d_65537 * 5.0))), Value(17.0)}), listed({add(a2_65536, Value((d_65537 * (3.6 + (30.0 * std::cos(u_65539)))))), Value((18.0 + (34.0 * std::sin(u_65539))))})}), Value(7.0), q2_65538, Value(0.8)}; invoke(t151976, NM(571), SITE(91937), t151977, uint32_t(5)); }); });
(void)({ const Value t151978 = P15_65533; ({ const Value t151979[] = {listed({listed({listed({add(a2_65536, Value((d_65537 * (3.0 + (30.0 * std::cos(u_65539)))))), Value((19.0 + (34.0 * std::sin(u_65539))))}), listed({add(a2_65536, Value((d_65537 * (3.0 + (30.0 * std::cos(u_65539)))))), Value(11.0)})})}), get(P15_65533, NM(190), SITE(91938)), Value(0.8)}; invoke(t151978, NM(210), SITE(91939), t151979, uint32_t(3)); }); });
}
}
(void)({ const Value t151980 = P15_65533; ({ const Value t151981[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t151980, NM(282), SITE(91940), t151981, uint32_t(8)); }); });
(void)({ const Value t151982 = P15_65533; ({ const Value t151983[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_65535, made(SHAPE(518), {Value(0.5)})}; invoke(t151982, NM(569), SITE(91941), t151983, uint32_t(10)); }); });
return undefined;
}
// function 46244
Value w10075(const Call& c) { (void)c;   const Value K2_65577 = c.fn->held_()[0]; const Value mat5_65583 = c.fn->held_()[1]; const Value css12_65579 = c.fn->held_()[2]; const Value mixc18_65580 = c.fn->held_()[3]; const Value z_65578 = c.fn->held_()[4]; const Value L5_65581 = c.fn->held_()[5]; const double dark5_65582 = num(c.fn->held_()[6]);  Value q2_65586 = c[0]; 
return (less(get(K2_65577, NM(613), SITE(92009)), Value(0.3), 1) ? f10074(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_65579, mixc18_65580, K2_65577, z_65578, L5_65581, dark5_65582) : ({ const Value t152071[] = {({ const Value t152072[] = {({ const Value t152073 = K2_65577; ({ const Value t152074[] = {z_65578, ({ const Value t152075 = L5_65581; ({ const Value t152076[] = {q2_65586}; invoke(t152075, NM(651), SITE(92006), t152076, uint32_t(1)); }); })}; invoke(t152073, NM(372), SITE(92007), t152074, uint32_t(2)); }); }), get(L5_65581, NM(104), SITE(92008)), Value(dark5_65582)}; call(mixc18_65580, undefined, t152072, uint32_t(3)); })}; call(css12_65579, undefined, t152071, uint32_t(1)); }));
}
// LEAFY 46790
Value w10121(const Call& c) { (void)c;     Value r4_65777 = c[0]; 
return (less(r4_65777, Value(0.55), 0) ? listed({TX(225), Value(8.0), Value(16.0)}) : (less(r4_65777, Value(0.72), 0) ? listed({TX(11729), Value(8.0), Value(15.0)}) : (less(r4_65777, Value(0.84), 0) ? listed({TX(1979), Value(14.0), Value(22.0)}) : listed({TX(24), Value(1.5), Value(4.0)}))));
}
// q2 47274
Value f10155(Value u_65853, Value K2_65845) { Globals& G = *now_; 
return ({ const Value t152516 = K2_65845; ({ const Value t152517[] = {({ const Value t152518 = K2_65845; ({ const Value t152519[] = {({ const Value t152520 = get(K2_65845, NM(207), SITE(92318)); ({ const Value t152521[] = {u_65853}; invoke(t152520, NM(193), SITE(92319), t152521, uint32_t(1)); }); }), G.WARM4_1157, Value((0.5 * num(({ const Value t152522 = get(K2_65845, NM(207), SITE(92320)); ({ const Value t152523[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152522, NM(220), SITE(92321), t152523, uint32_t(4)); }); }))))}; invoke(t152518, NM(556), SITE(92322), t152519, uint32_t(3)); }); }), Value(0.75)}; invoke(t152516, NM(555), SITE(92323), t152517, uint32_t(2)); }); });
}
// kiosk 47290
Value w10157(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65864 = c[0]; Value q2_65865 = c[1]; Value T6_65866 = c[2]; 
Value P15_65867 = f477(K2_65864, T6_65866, undefined); Value c1_65868 = ({ Value t152533 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t152533, double(i32((num(({ const Value t152531 = T6_65866; ({ const Value t152532[] = {Value(1.0)}; invoke(t152531, NM(61), SITE(92326), t152532, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t152534 = T6_65866; ({ const Value t152535[] = {get(T6_65866, NM(7), SITE(92327)), get(T6_65866, NM(8), SITE(92328)), Value(2.4)}; invoke(t152534, NM(239), SITE(92329), t152535, uint32_t(3)); }); });
(void)({ const Value t152536 = P15_65867; ({ const Value t152537[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t152536, NM(476), SITE(92330), t152537, uint32_t(5)); }); });
(void)({ const Value t152538 = P15_65867; ({ const Value t152539[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t152540 = K2_65864; ({ const Value t152541[] = {({ const Value t152542 = K2_65864; ({ const Value t152543[] = {({ const Value t152544 = get(K2_65864, NM(207), SITE(92331)); ({ const Value t152545[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t152544, NM(193), SITE(92332), t152545, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t152546 = get(K2_65864, NM(207), SITE(92333)); ({ const Value t152547[] = {({ const Value t152548 = T6_65866; ({ const Value t152549[] = {Value(2.0)}; invoke(t152548, NM(61), SITE(92334), t152549, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152546, NM(220), SITE(92335), t152547, uint32_t(4)); }); }))))}; invoke(t152542, NM(556), SITE(92336), t152543, uint32_t(3)); }); })}; invoke(t152540, NM(555), SITE(92337), t152541, uint32_t(1)); }); })}; invoke(t152538, NM(476), SITE(92338), t152539, uint32_t(5)); }); });
(void)({ const Value t152550[] = {P15_65867, K2_65864, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_65865, NM(495), SITE(92339))}; call(G.inside4_1451, undefined, t152550, uint32_t(7)); });
(void)({ const Value t152551 = P15_65867; ({ const Value t152552[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t152551, NM(476), SITE(92340), t152552, uint32_t(5)); }); });
(void)({ const Value t152553 = P15_65867; ({ const Value t152554[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t152553, NM(476), SITE(92341), t152554, uint32_t(5)); }); });
(void)({ const Value t152555[] = {P15_65867, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_65868, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes3_1447, undefined, t152555, uint32_t(9)); });
(void)({ const Value t152556 = P15_65867; ({ const Value t152557[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t152556, NM(476), SITE(92342), t152557, uint32_t(5)); }); });
(void)({ const Value t152558 = P15_65867; ({ const Value t152559[] = {TX(11742), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t152558, NM(39), SITE(92343), t152559, uint32_t(5)); }); });
{ double e_65869 = 0.0;
for (; (e_65869 < 4.0); (e_65869 = (e_65869 + 1.0))) {
(void)({ const Value t152561 = P15_65867; ({ const Value t152562[] = {Value(((-1.8) + (e_65869 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t152563 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t152563, Jmod(e_65869, 3.0)); }), Value(false)}; invoke(t152561, NM(476), SITE(92344), t152562, uint32_t(6)); }); });
} }
if ((less(get(get(K2_65864, NM(207), SITE(92345)), NM(630), SITE(92346)), Value((-9.0)), 1) && less(get(get(K2_65864, NM(501), SITE(92347)), NM(489), SITE(92348)), Value(0.4), 0))) {
{
(void)({ const Value t152564[] = {K2_65864, q2_65865, Value(2.9), made(SHAPE(298), {TX(1074), Value((-1.0))})}; call(G.one5_1445, undefined, t152564, uint32_t(4)); });
(void)({ const Value t152565[] = {K2_65864, q2_65865, Value(3.8), made(SHAPE(1578), {TX(1074), Value((-1.0)), Value(1.0), TX(11743)}), Value(1.0)}; call(G.one5_1445, undefined, t152565, uint32_t(5)); });
if (less(({ const Value t152566 = T6_65866; ({ const Value t152567[] = {Value(3.0)}; invoke(t152566, NM(61), SITE(92349), t152567, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t152568[] = {K2_65864, q2_65865, Value((-2.8)), made(SHAPE(1579), {Value(1.0), TX(500)}), Value(2.0)}; call(G.one5_1445, undefined, t152568, uint32_t(5)); });
}
}
}
return undefined;
}
// function 48084
Value w10225(const Call& c) { (void)c;   const Value h4_66308 = c.fn->held_()[0];  Value s2_66309 = c[0]; 
Value l_66310 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_66311 = 17.0; Value L5_66312 = Value(array()); Value R6_66313 = Value(array());
{ double i_66314 = 0.0;
for (; (i_66314 <= n3_66311); (i_66314 = (i_66314 + 1.0))) {
{
double y_66315 = (0.2 + ((0.8 * i_66314) / n3_66311)); double w_66316 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_66314) / n3_66311)))), 0.8));
(void)({ const Value t153845 = L5_66312; ({ const Value t153846[] = {listed({Value(((-w_66316) * (0.8 + (0.3 * num(({ const Value t153847[] = {s2_66309, Value(i_66314)}; call(h4_66308, undefined, t153847, uint32_t(2)); })))))), Value((y_66315 - (0.02 * num(({ const Value t153848[] = {s2_66309, Value(i_66314), Value(5.0)}; call(h4_66308, undefined, t153848, uint32_t(3)); })))))})}; invoke(t153845, NM(2), SITE(93135), t153846, uint32_t(1)); }); });
(void)({ const Value t153849 = R6_66313; ({ const Value t153850[] = {listed({Value((w_66316 * (0.8 + (0.3 * num(({ const Value t153851[] = {s2_66309, Value(i_66314), Value(2.0)}; call(h4_66308, undefined, t153851, uint32_t(3)); })))))), Value((y_66315 - (0.03 * num(({ const Value t153852[] = {s2_66309, Value(i_66314), Value(6.0)}; call(h4_66308, undefined, t153852, uint32_t(3)); })))))})}; invoke(t153849, NM(1181), SITE(93136), t153850, uint32_t(1)); }); });
}
} }
return ({ Arr* t153853 = array(5); spread(t153853, l_66310); spread(t153853, L5_66312); spread(t153853, R6_66313); t153853->push(listed({Value(0.01), Value(0.2)})); t153853->push(listed({Value(0.012), Value(0.0)})); Value{t153853}; });
}
// r4 48521
Value f10242(Value a2_66347, Value b_66348, Value c2_66349, Box* n3_66350) { Globals& G = *now_; 
return ({ const Value t153882[] = {a2_66347, b_66348, c2_66349, (n3_66350->v = Value((num(n3_66350->v) + 1.0)))}; call(G.hash_268, undefined, t153882, uint32_t(4)); });
}
Value w10242(const Call& c) { (void)c; const Value a2_66347 = c.fn->held_()[0]; const Value b_66348 = c.fn->held_()[1]; const Value c2_66349 = c.fn->held_()[2]; Box* n3_66350 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f10242(a2_66347, b_66348, c2_66349, n3_66350)); }
// sitter 50103
Value w10337(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66626 = c[0]; Value kind3_66627 = c[1]; 
Value k_66628 = ({ const Value t154322[] = {q2_66626, kind3_66627}; call(G.nameOf_1599, undefined, t154322, uint32_t(2)); });
return (truthy(({ const Value t154326 = ({ const Value t154324 = get(q2_66626, NM(127), SITE(93353)); !truthy(t154324) ? t154324 : Value(!truthy(get(q2_66626, NM(294), SITE(93354)))); }); !truthy(t154326) ? t154326 : Value(!truthy(({ const Value t154325[] = {k_66628}; call(G.manned_1569, undefined, t154325, uint32_t(1)); }))); })) ? made(SHAPE(743), {k_66628, ({ const Value t154323[] = {k_66628, q2_66626}; call(G.closed_654, undefined, t154323, uint32_t(2)); })}) : null);
}
// function 51592
Value w10425(const Call& c) { (void)c;     Value q2_66975 = c[0]; 
return Value(!truthy(get(q2_66975, NM(822), SITE(94371))));
}
// step 51713
Value w10442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67033 = c[0]; Value s2_67034 = c[1]; Value v_67035 = c[2]; Value q2_67036 = c[3]; Value N8_67037 = c[4]; Value st6_67038 = c[5]; Value here3_67039 = c[6]; 
Value T6_67040 = get(self, NM(790), SITE(94507)); Value l_67041 = get(T6_67040, NM(117), SITE(94508)); Value time_67042 = get(T6_67040, NM(502), SITE(94509));
(void)({ const Value t155427 = s2_67034; set(T6_67040, NM(103), t155427, SITE(94510)); t155427; });
(void)({ const Value t155428 = v_67035; set(T6_67040, NM(296), t155428, SITE(94511)); t155428; });
(void)({ const double t155429 = 1.0; set(T6_67040, NM(370), Value(t155429), SITE(94512)); t155429; });
(void)({ const Value t155430 = q2_67036; set(T6_67040, NM(806), t155430, SITE(94513)); t155430; });
(void)({ const Value t155431 = get(T6_67040, NM(143), SITE(94514)); set(T6_67040, NM(81), t155431, SITE(94515)); t155431; });
Value was_67043 = get(self, NM(2982), SITE(94516));
(void)({ const Value t155432 = null; set(self, NM(2982), t155432, SITE(94517)); t155432; });
for (Walk t155433(l_67041); t155433.next();) { Value o_67046 = t155433.now();
if (less(get(o_67046, NM(2983), SITE(94518)), Value(0.0), 1)) {
(void)({ const Value t155434 = o_67046; const Value t155436 = get(t155434, NM(2983), SITE(94519)); const double t155437 = (num(t155436) - num(dt_67033)); set(t155434, NM(2983), Value(t155437), SITE(94520)); t155437; });
} else {
if (({ Value t155438 = get(o_67046, NM(2206), SITE(94521)); !equal(t155438, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t155439 = ({ 0.0; undefined; }); set(o_67046, NM(2206), t155439, SITE(94522)); t155439; });
(void)({ const bool t155440 = false; set(o_67046, NM(1224), Value(t155440), SITE(94523)); t155440; });
}
}
}
}
bool open11_67044 = ((((((equal(N8_67037, Value(1.0)) && !truthy(get(here3_67039, NM(487), SITE(94524)))) && !truthy(get(here3_67039, NM(720), SITE(94525)))) && !truthy(get(st6_67038, NM(442), SITE(94526)))) && less(v_67035, Value(13.0), 1)) && !truthy(get(get(T6_67040, NM(845), SITE(94527)), NM(2970), SITE(94528)))) && !truthy(lengthOf(get(T6_67040, NM(2984), SITE(94529)), SITE(94530))));
if (equal(get(self, NM(113), SITE(94531)), null)) {
{
(void)({ const double t155445 = ({ Value t155444 = ({ const Value t155441 = self; ({ const Value t155442[] = {st6_67038}; invoke(t155441, NM(597), SITE(94532), t155442, uint32_t(1)); }); }); (num(t155444) * (0.3 + (0.7 * num(({ const Value t155443 = self; invoke(t155443, NM(1383), SITE(94533), nullptr, uint32_t(0)); }))))); }); set(self, NM(113), Value(t155445), SITE(94534)); t155445; });
(void)({ const Value t155448 = ({ const Value t155446 = self; ({ const Value t155447[] = {st6_67038, Value(2.2)}; invoke(t155446, NM(597), SITE(94535), t155447, uint32_t(2)); }); }); set(self, NM(1554), t155448, SITE(94536)); t155448; });
}
}
if ((open11_67044 && less(get(T6_67040, NM(1132), SITE(94537)), Value(0.02), 1))) {
{
(void)({ const Value t155449 = self; const Value t155451 = get(t155449, NM(113), SITE(94538)); const double t155452 = (num(t155451) - num(dt_67033)); set(t155449, NM(113), Value(t155452), SITE(94539)); t155452; });
(void)({ const Value t155453 = self; const Value t155455 = get(t155453, NM(1554), SITE(94540)); const double t155456 = (num(t155455) - num(dt_67033)); set(t155453, NM(1554), Value(t155456), SITE(94541)); t155456; });
}
}
if (((equal(N8_67037, Value(1.0)) && !truthy(get(st6_67038, NM(442), SITE(94542)))) && !truthy(get(get(T6_67040, NM(1512), SITE(94543)), NM(220), SITE(94544))))) {
(void)({ const Value t155457 = self; ({ const Value t155458[] = {dt_67033, s2_67034, v_67035, st6_67038, Value(open11_67044), time_67042}; invoke(t155457, NM(682), SITE(94545), t155458, uint32_t(6)); }); });
} else {
(void)({ const Value t155459 = null; set(self, NM(1245), t155459, SITE(94546)); t155459; });
}
if (((((equal(N8_67037, Value(1.0)) && !truthy(get(st6_67038, NM(442), SITE(94547)))) && !truthy(get(get(T6_67040, NM(1512), SITE(94548)), NM(220), SITE(94549)))) && less(v_67035, Value(3.0), 2)) && less(get(T6_67040, NM(143), SITE(94550)), Value(0.3), 1))) {
{
for (Walk t155460(l_67041); t155460.next();) { Value o_67047 = t155460.now();
if ((less(get(o_67047, NM(370), SITE(94551)), Value(0.0), 0) && !truthy(get(o_67047, NM(780), SITE(94552))))) {
{
double d_67048 = (num(get(o_67047, NM(103), SITE(94553))) - num(s2_67034));
if (((d_67048 > (((-num(({ Value t155461 = get(o_67047, NM(85), SITE(94554)); add(t155461, get(T6_67040, NM(85), SITE(94555))); }))) / 2.0) - 1.0)) && (d_67048 < (40.0 + (num(get(o_67047, NM(296), SITE(94556))) * 3.2))))) {
{
(void)({ const Value t155462 = self; ({ const Value t155463[] = {o_67047, Value((-0.72)), Value(0.5), Value(true)}; invoke(t155462, NM(2206), SITE(94557), t155463, uint32_t(4)); }); });
if ((less(get(o_67047, NM(296), SITE(94558)), Value(6.0), 1) && (d_67048 > 0.0))) {
(void)({ const double t155465 = Jmax(num(({ const Value t155464 = get(o_67047, NM(2137), SITE(94559)); truthy(t155464) ? t155464 : Value(0.0); })), 0.2); set(o_67047, NM(2137), Value(t155465), SITE(94560)); t155465; });
}
}
}
}
}
}
}
}
for (Walk t155466(l_67041); t155466.next();) { Value o_67049 = t155466.now();
if ((((((!truthy(get(o_67049, NM(780), SITE(94561))) && !less(get(o_67049, NM(2985), SITE(94562)), Value(0.0), 1)) && (({ Value t155467 = get(o_67049, NM(2986), SITE(94563)); equal(t155467, ({ 0.0; undefined; })); }) || (less(get(o_67049, NM(2987), SITE(94564)), time_67042, 1) && less(({ const Value t155468 = self; ({ const Value t155469[] = {o_67049}; invoke(t155468, NM(776), SITE(94565), t155469, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_67049, NM(296), SITE(94566)), Value(4.0), 1) || !truthy(get(get(get(T6_67040, NM(4), SITE(94567)), NM(104), SITE(94568)), NM(2988), SITE(94569))))) && less((less(get(o_67049, NM(370), SITE(94574)), Value(0.0), 1) ? get(get(o_67049, NM(806), SITE(94570)), NM(126), SITE(94571)) : get(get(o_67049, NM(806), SITE(94572)), NM(302), SITE(94573))), Value(1.5), 0)) && less(({ const Value t155470 = self; ({ const Value t155471[] = {o_67049}; invoke(t155470, NM(776), SITE(94575), t155471, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t155472 = self; ({ const Value t155473[] = {o_67049, dt_67033, st6_67038, s2_67034, v_67035}; invoke(t155472, NM(2989), SITE(94576), t155473, uint32_t(5)); }); });
}
}
if (((((equal(N8_67037, Value(1.0)) && !truthy(get(st6_67038, NM(442), SITE(94577)))) && !truthy(get(get(T6_67040, NM(1512), SITE(94578)), NM(220), SITE(94579)))) && less(v_67035, Value(3.0), 1)) && (less(get(T6_67040, NM(143), SITE(94580)), Value(0.15), 1) || less(get(T6_67040, NM(792), SITE(94581)), Value(0.3), 1)))) {
(void)({ const Value t155474 = self; ({ const Value t155475[] = {T6_67040, dt_67033, st6_67038, s2_67034, v_67035}; invoke(t155474, NM(2989), SITE(94582), t155475, uint32_t(5)); }); });
}
if (truthy(({ const Value t155477 = ({ const Value t155476 = was_67043; !truthy(t155476) ? t155476 : Value(!truthy(get(self, NM(2982), SITE(94583)))); }); !truthy(t155477) ? t155477 : Value(less(get(was_67043, NM(81), SITE(94584)), Value(0.0), 0)); }))) {
(void)({ const Value t155480 = ((({ const double t155479 = (num(({ const Value t155478 = get(was_67043, NM(12), SITE(94585)); !t155478.none() ? t155478 : Value(0.5); })) - num(dt_67033)); set(was_67043, NM(12), Value(t155479), SITE(94586)); t155479; }) > 0.0) ? was_67043 : null); set(self, NM(2982), t155480, SITE(94587)); t155480; });
}
if (truthy(({ const Value t155485 = get(self, NM(1849), SITE(94588)); !truthy(t155485) ? t155485 : Value((({ const Value t155481 = get(self, NM(1849), SITE(94589)); const Value t155483 = get(t155481, NM(174), SITE(94590)); const double t155484 = (num(t155483) - num(dt_67033)); set(t155481, NM(174), Value(t155484), SITE(94591)); t155484; }) < 0.0)); }))) {
(void)({ const Value t155486 = null; set(self, NM(1849), t155486, SITE(94592)); t155486; });
}
for (Walk t155487(get(self, NM(2235), SITE(94593))); t155487.next();) { const Value t155488 = listOf(t155487.now()); Value o_67050 = element(t155488, 0.0); Value e_67051 = element(t155488, 1.0);
if ((!truthy(({ const Value t155489 = l_67041; ({ const Value t155490[] = {o_67050}; invoke(t155489, NM(443), SITE(94594), t155490, uint32_t(1)); }); })) || ((num(time_67042) - num(get(e_67051, NM(174), SITE(94595)))) > 30.0))) {
(void)({ const Value t155491 = get(self, NM(2235), SITE(94596)); ({ const Value t155492[] = {o_67050}; invoke(t155491, NM(115), SITE(94597), t155492, uint32_t(1)); }); });
}
}
for (Walk t155493(l_67041); t155493.next();) { Value o_67052 = t155493.now();
if (!truthy(get(o_67052, NM(780), SITE(94598)))) {
{
Value z2_67053 = ({ const Value t155494 = get(T6_67040, NM(4), SITE(94599)); ({ const Value t155495[] = {get(o_67052, NM(103), SITE(94600)), get(o_67052, NM(81), SITE(94601)), get(o_67052, NM(370), SITE(94602))}; invoke(t155494, NM(493), SITE(94603), t155495, uint32_t(3)); }); });
(void)({ const Value t155502 = ({ const Value t155496[] = {Value((less(get(o_67052, NM(370), SITE(94608)), Value(0.0), 1) ? ((num(({ const Value t155497 = T6_67040; ({ const Value t155498[] = {get(o_67052, NM(806), SITE(94604))}; invoke(t155497, NM(2990), SITE(94605), t155498, uint32_t(1)); }); })) - num(z2_67053)) + 0.85) : ({ Value t155501 = add(z2_67053, Value(0.85)); (num(t155501) - num(({ const Value t155499 = T6_67040; ({ const Value t155500[] = {get(o_67052, NM(806), SITE(94606))}; invoke(t155499, NM(2991), SITE(94607), t155500, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t155496, uint32_t(3)); }); set(o_67052, NM(1407), t155502, SITE(94609)); t155502; });
}
}
}
Value z_67045 = add(Value(30.0), ({ const Value t155503[] = {q2_67036, get(T6_67040, NM(143), SITE(94610))}; call(G.oursAt_297, undefined, t155503, uint32_t(2)); }));
(void)({ const Value t155511 = (truthy(get(st6_67038, NM(442), SITE(94614))) ? Value((num(({ const Value t155504 = get(st6_67038, NM(1405), SITE(94611)); truthy(t155504) ? t155504 : Value(0.0); })) * 0.9)) : (less(v_67035, Value(2.0), 0) ? Value(0.0) : ({ const Value t155505[] = {Value((({ double t155510 = (num(({ const Value t155506 = T6_67040; ({ const Value t155507[] = {q2_67036}; invoke(t155506, NM(2990), SITE(94612), t155507, uint32_t(1)); }); })) - num(z_67045)); Jmax(t155510, (num(z_67045) - num(({ const Value t155508 = T6_67040; ({ const Value t155509[] = {q2_67036}; invoke(t155508, NM(2991), SITE(94613), t155509, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t155505, uint32_t(3)); }))); set(self, NM(1407), t155511, SITE(94615)); t155511; });
return undefined;
}
// mixAt 54266
Value w10651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68255 = c[0]; 
Value M7_68256 = get(get(self, NM(790), SITE(98027)), NM(829), SITE(98028)); Value k_68257 = get(({ Value t158826 = get(get(get(self, NM(4), SITE(98029)), NM(104), SITE(98030)), NM(675), SITE(98031)); element(t158826, get(p_68255, NM(650), SITE(98032))); }), NM(829), SITE(98033));
return element(M7_68256, (truthy(({ const Value t158829 = get(p_68255, NM(487), SITE(98037)); truthy(t158829) ? t158829 : Value(equal(get(p_68255, NM(695), SITE(98038)), TX(492))); })) ? TX(492) : (truthy(({ const Value t158828 = ({ const Value t158827 = k_68257; !truthy(t158827) ? t158827 : element(M7_68256, k_68257); }); !truthy(t158828) ? t158828 : Value(!equal(get(p_68255, NM(695), SITE(98036)), TX(621))); })) ? k_68257 : (truthy(element(M7_68256, get(p_68255, NM(695), SITE(98035)))) ? get(p_68255, NM(695), SITE(98034)) : TX(41)))));
}
// cross 56548
Value w10861(const Call& c) { Globals& G = *now_; (void)c;     Value t_69414 = c[0]; 
return made(SHAPE(1694), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t161888[] = {Value((num(t_69414) * 0.6))}; call(G.sin3_1842, undefined, t161888, uint32_t(1)); }))))});
}
// pour 56631
Value w10900(const Call& c) { Globals& G = *now_; (void)c;     Value t_69468 = c[0]; 
Value a2_69469 = ({ const Value t161979[] = {t_69468, Value(0.0), Value(0.7)}; call(G.ease3_1852, undefined, t161979, uint32_t(3)); });
return made(SHAPE(1694), {Value(0.06), ({ const Value t161980[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_69469}; call(G.mid2_1854, undefined, t161980, uint32_t(3)); }), ({ const Value t161981[] = {G.E_1856, listed({Value(0.16), Value(0.16)}), a2_69469}; call(G.mid2_1854, undefined, t161981, uint32_t(3)); }), Value(0.16)});
}
// iguanaReady 60022
Value w11022(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_1940, NM(1328), SITE(101134)))) {
return undefined;
}
(void)({ const double t162487 = 1.0; set(G.IG_1940, NM(1328), Value(t162487), SITE(101135)); t162487; });
(void)({ Value t162491 = G.IG_1940; ({ const Value t162490 = ({ const Value t162488[] = {({ const Value t162489[] = {get(G.IG_1940, NM(365), SITE(101136)), Value(0.5)}; call(G.smooth_1879, undefined, t162489, uint32_t(2)); })}; call(G.P6_1924, undefined, t162488, uint32_t(1)); }); set(t162491, NM(129), t162490, SITE(101137)); t162490; }); });
(void)({ Value t162495 = G.IG_1940; ({ const Value t162494 = ({ const Value t162492[] = {({ const Value t162493[] = {get(G.IG_1940, NM(255), SITE(101138)), Value(0.55)}; call(G.smooth_1879, undefined, t162493, uint32_t(2)); })}; call(G.P6_1924, undefined, t162492, uint32_t(1)); }); set(t162495, NM(140), t162494, SITE(101139)); t162494; }); });
(void)({ Value t162499 = G.IG_1940; ({ const Value t162498 = ({ const Value t162496[] = {({ const Value t162497[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w11023, "", 1, {}, 2)), Value(function(w11024, "", 1, {}, 2))}; call(G.spines_1939, undefined, t162497, uint32_t(5)); })}; call(G.P6_1924, undefined, t162496, uint32_t(1)); }); set(t162499, NM(1031), t162498, SITE(101140)); t162498; }); });
Value s2_69767 = TX(2);
{ double i_69770 = 0.0;
for (; (i_69770 < 11.0); (i_69770 = (i_69770 + 1.0))) {
{
double X_69771 = ((-0.4) - (i_69770 * 0.076)); double w_69772 = (0.02 + (0.003 * Jmod(i_69770, 3.0)));
(void)(s2_69767 = ({ Value t162505 = s2_69767; add(t162505, glue({TX(89), Value((X_69771 + w_69772)), TX(67), add(({ const Value t162501[] = {G.TOP2_1936, Value((X_69771 + w_69772))}; call(G.at6_1938, undefined, t162501, uint32_t(2)); }), Value(0.004)), TX(473), Value((X_69771 - (w_69772 * 0.7))), TX(67), add(({ const Value t162502[] = {G.TOP2_1936, Value((X_69771 - (w_69772 * 0.7)))}; call(G.at6_1938, undefined, t162502, uint32_t(2)); }), Value(0.004)), TX(473), Value((X_69771 - (w_69772 * 1.3))), TX(67), Value((num(({ const Value t162503[] = {G.LOW3_1937, Value((X_69771 - (w_69772 * 1.3)))}; call(G.at6_1938, undefined, t162503, uint32_t(2)); })) - 0.004)), TX(473), Value((X_69771 + (w_69772 * 0.4))), TX(67), Value((num(({ const Value t162504[] = {G.LOW3_1937, Value((X_69771 + (w_69772 * 0.4)))}; call(G.at6_1938, undefined, t162504, uint32_t(2)); })) - 0.004)), TX(4006)})); }));
}
} }
(void)({ Value t162508 = G.IG_1940; ({ const Value t162507 = ({ const Value t162506[] = {s2_69767}; call(G.P6_1924, undefined, t162506, uint32_t(1)); }); set(t162508, NM(1054), t162507, SITE(101141)); t162507; }); });
(void)(s2_69767 = TX(2));
for (Walk t162509(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t162509.next();) { Value X_69773 = t162509.now();
(void)(s2_69767 = ({ Value t162512 = s2_69767; add(t162512, glue({TX(89), add(X_69773, Value(0.022)), TX(67), ({ const Value t162510[] = {G.TOP2_1936, X_69773}; call(G.at6_1938, undefined, t162510, uint32_t(2)); }), TX(393), add(X_69773, Value(0.008)), TX(1889), add(X_69773, Value(0.012)), TX(11859), Value((num(X_69773) - 0.012)), TX(1889), Value((num(X_69773) - 0.02)), TX(67), ({ const Value t162511[] = {G.TOP2_1936, X_69773}; call(G.at6_1938, undefined, t162511, uint32_t(2)); }), TX(4006)})); }));
}
(void)({ Value t162515 = G.IG_1940; ({ const Value t162514 = ({ const Value t162513[] = {s2_69767}; call(G.P6_1924, undefined, t162513, uint32_t(1)); }); set(t162515, NM(1055), t162514, SITE(101142)); t162514; }); });
return undefined;
}
// macaque 60363
Value w11027(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69784 = c[0]; Value x_69785 = c[1]; Value y_69786 = c[2]; Value m3_69787 = c[3]; Value o_69788 = c[4]; 
return f1121(c2_69784, x_69785, y_69786, m3_69787, o_69788, get(G.KINDS4_1934, NM(3111), SITE(101145)), 0.0);
}
// bays 61013
Value w11092(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70046 = c[0]; Value b_70047 = c[1]; Value side8_70048 = c[2]; 
Value out10_70049 = Value(array());
for (Walk t163018(listed({listed({Value(G.SPOT_1976), Value(false)}), listed({Value(G.TOWN2_1970), Value(true)})})); t163018.next();) { const Value t163019 = listOf(t163018.now()); Value G22_70050 = element(t163019, 0.0); Value town2_70051 = element(t163019, 1.0);
{ double n3_70052 = std::floor(((num(a2_70046) - 40.0) / num(G22_70050)));
for (; ({ double t163021 = (n3_70052 * num(G22_70050)); less(Value(t163021), add(b_70047, Value(40.0)), 0); }); (n3_70052 = (n3_70052 + 1.0))) {
{
Value q2_70053 = ({ const Value t163022 = self; ({ const Value t163023[] = {Value(n3_70052), side8_70048, town2_70051}; invoke(t163022, NM(1044), SITE(101503), t163023, uint32_t(3)); }); });
if (truthy(({ const Value t163025 = ({ const Value t163024 = q2_70053; !truthy(t163024) ? t163024 : Value(less(get(q2_70053, NM(129), SITE(101504)), a2_70046, 1)); }); !truthy(t163025) ? t163025 : Value(less(get(q2_70053, NM(60), SITE(101505)), b_70047, 0)); }))) {
(void)({ const Value t163026 = out10_70049; ({ const Value t163027[] = {q2_70053}; invoke(t163026, NM(2), SITE(101506), t163027, uint32_t(1)); }); });
}
}
} }
}
return out10_70049;
}
// function 61274
Value w11126(const Call& c) { (void)c;   const double mid6_70154 = num(c.fn->held_()[0]);  Value t_70164 = c[0]; 
return ({ Obj* t163322 = object(2); copyInto(t163322, t_70164); t163322->put(NM(476), ({ Obj* t163323 = object(3); copyInto(t163323, get(t_70164, NM(476), SITE(101734))); t163323->put(NM(7), Value(((2.0 * mid6_70154) - num(get(get(t_70164, NM(476), SITE(101735)), NM(7), SITE(101736)))))); t163323->put(NM(103), Value((-num(get(get(t_70164, NM(476), SITE(101737)), NM(103), SITE(101738)))))); Value{t163323}; })); Value{t163322}; });
}
// N0 61527
bool f11167(Value S44_70263) { 
return less(get(get(S44_70263, NM(219), SITE(102018)), NM(65), SITE(102019)), Value(0.6), 1);
}
// capOf 63197
Value w11289(const Call& c) { (void)c;     Value len3_70868 = c[0]; 
return (less(len3_70868, Value(2.7), 0) ? listed({Value(0.12), Value(0.55)}) : listed({Value(((-num(len3_70868)) * 0.3)), Value(0.0)}));
}
// function 67857
static Sleeper g11374(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71113 = c[0]; 
(void)({ const Value t166738 = S44_71113; ({ const Value t166739[] = {TX(2018), get(S44_71113, NM(7), SITE(104304)), add(get(S44_71113, NM(493), SITE(104305)), Value(0.1))}; invoke(t166738, NM(411), SITE(104306), t166739, uint32_t(3)); }); });
Value side8_71114 = ({ const Value t166740 = S44_71113; ({ const Value t166741[] = {TX(13), TX(9)}; invoke(t166740, NM(1128), SITE(104307), t166741, uint32_t(2)); }); }); Value a2_71115 = ({ const Value t166742 = S44_71113; ({ const Value t166743[] = {({ const Value t166744 = S44_71113; ({ const Value t166745[] = {TX(53), TX(1119)}; invoke(t166744, NM(1128), SITE(104308), t166745, uint32_t(2)); }); }), side8_71114}; invoke(t166742, NM(1129), SITE(104309), t166743, uint32_t(2)); }); }); Value b_71116 = ({ const Value t166746 = S44_71113; ({ const Value t166747[] = {({ const Value t166748 = S44_71113; ({ const Value t166749[] = {TX(1118), TX(1342)}; invoke(t166748, NM(1128), SITE(104310), t166749, uint32_t(2)); }); }), side8_71114}; invoke(t166746, NM(1129), SITE(104311), t166747, uint32_t(2)); }); });
(void)({ const Value t166750 = b_71116; const Value t166752 = get(t166750, NM(7), SITE(104312)); const double t166753 = (num(t166752) - (num(get(b_71116, NM(370), SITE(104313))) * 0.9)); set(t166750, NM(7), Value(t166753), SITE(104314)); t166753; });
(void)(co_await Each{({ const Value t166754 = S44_71113; ({ const Value t166755[] = {({ const Value t166756 = a2_71115; ({ const Value t166757[] = {Value((num(get(S44_71113, NM(7), SITE(104315))) - 0.45)), get(S44_71113, NM(493), SITE(104316))}; invoke(t166756, NM(1127), SITE(104317), t166757, uint32_t(2)); }); }), ({ const Value t166758 = b_71116; ({ const Value t166759[] = {add(get(S44_71113, NM(7), SITE(104318)), Value(0.35)), get(S44_71113, NM(493), SITE(104319))}; invoke(t166758, NM(1127), SITE(104320), t166759, uint32_t(2)); }); })}; invoke(t166754, NM(292), SITE(104321), t166755, uint32_t(2)); }); })});
(void)({ const double t166761 = ({ const double t166760 = 1.0; set(b_71116, NM(370), Value(t166760), SITE(104322)); t166760; }); set(a2_71115, NM(370), Value(t166761), SITE(104323)); t166761; });
(void)({ const Value t166763 = ({ const Value t166762 = TX(1320); set(b_71116, NM(723), t166762, SITE(104324)); t166762; }); set(a2_71115, NM(723), t166763, SITE(104325)); t166763; });
{ double i_71117 = 0.0;
for (; (i_71117 < 4.0); (i_71117 = (i_71117 + 1.0))) {
{
(void)(co_await Each{({ const Value t166765 = S44_71113; ({ const Value t166766[] = {({ const Value t166767 = a2_71115; ({ const Value t166768[] = {({ const Value t166769 = S44_71113; ({ const Value t166770[] = {TX(1464), TX(1320), TX(1619), TX(1463)}; invoke(t166769, NM(1128), SITE(104326), t166770, uint32_t(4)); }); }), ({ const Value t166771 = S44_71113; ({ const Value t166772[] = {Value(5.0), Value(9.0)}; invoke(t166771, NM(126), SITE(104327), t166772, uint32_t(2)); }); }), made(SHAPE(181), {({ const Value t166773 = S44_71113; ({ const Value t166774[] = {TX(1123), TX(1074)}; invoke(t166773, NM(1128), SITE(104328), t166774, uint32_t(2)); }); })})}; invoke(t166767, NM(1131), SITE(104329), t166768, uint32_t(3)); }); }), ({ const Value t166775 = b_71116; ({ const Value t166776[] = {({ const Value t166777 = S44_71113; ({ const Value t166778[] = {TX(1464), TX(1320), TX(1619)}; invoke(t166777, NM(1128), SITE(104330), t166778, uint32_t(3)); }); }), ({ const Value t166779 = S44_71113; ({ const Value t166780[] = {Value(5.0), Value(9.0)}; invoke(t166779, NM(126), SITE(104331), t166780, uint32_t(2)); }); })}; invoke(t166775, NM(1131), SITE(104332), t166776, uint32_t(2)); }); })}; invoke(t166765, NM(292), SITE(104333), t166766, uint32_t(2)); }); })});
if (truthy(({ const Value t166781 = S44_71113; ({ const Value t166782[] = {Value(0.3)}; invoke(t166781, NM(124), SITE(104334), t166782, uint32_t(1)); }); }))) {
(void)({ const Value t166783 = S44_71113; ({ const Value t166784[] = {TX(1488), Value((-24.0)), b_71116}; invoke(t166783, NM(1113), SITE(104335), t166784, uint32_t(3)); }); });
}
}
} }
(void)({ const double t166786 = ({ const double t166785 = 0.0; set(b_71116, NM(723), Value(t166785), SITE(104336)); t166785; }); set(a2_71115, NM(723), Value(t166786), SITE(104337)); t166786; });
(void)(co_await Each{({ const Value t166787 = S44_71113; ({ const Value t166788[] = {({ const Value t166789 = a2_71115; invoke(t166789, NM(143), SITE(104338), nullptr, uint32_t(0)); }), ({ const Value t166790 = b_71116; invoke(t166790, NM(143), SITE(104339), nullptr, uint32_t(0)); })}; invoke(t166787, NM(292), SITE(104340), t166788, uint32_t(2)); }); })});
co_return undefined;
}
Value w11374(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11374(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68053
static Sleeper g11387(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71162 = c[0]; 
Value s2_71163 = ({ const Value t167131 = S44_71162; ({ const Value t167132[] = {TX(13), TX(9)}; invoke(t167131, NM(1128), SITE(104592), t167132, uint32_t(2)); }); }); Value a2_71164 = ({ const Value t167133 = S44_71162; ({ const Value t167134[] = {({ const Value t167135 = S44_71162; ({ const Value t167136[] = {TX(1119), TX(1342), TX(53)}; invoke(t167135, NM(1128), SITE(104593), t167136, uint32_t(3)); }); }), s2_71163}; invoke(t167133, NM(1129), SITE(104594), t167134, uint32_t(2)); }); }); Value b_71165 = ({ const Value t167137 = S44_71162; ({ const Value t167138[] = {TX(772), get(a2_71164, NM(7), SITE(104595)), add(get(S44_71162, NM(493), SITE(104596)), Value(0.08)), made(SHAPE(344), {({ const Value t167139 = S44_71162; ({ const Value t167140[] = {TX(887), TX(1395), TX(519), TX(1282)}; invoke(t167139, NM(1128), SITE(104597), t167140, uint32_t(4)); }); }), ({ const Value t167141 = S44_71162; ({ const Value t167142[] = {Value(0.4)}; invoke(t167141, NM(124), SITE(104598), t167142, uint32_t(1)); }); })})}; invoke(t167137, NM(411), SITE(104599), t167138, uint32_t(4)); }); });
(void)({ const double t167143 = 4.0; set(a2_71164, NM(297), Value(t167143), SITE(104600)); t167143; });
(void)({ const Value t167146 = ({ const Value t167144 = S44_71162; ({ const Value t167145[] = {TX(519), TX(887)}; invoke(t167144, NM(1128), SITE(104601), t167145, uint32_t(2)); }); }); set(a2_71164, NM(469), t167146, SITE(104602)); t167146; });
(void)({ const double t167147 = 1.0; set(a2_71164, NM(462), Value(t167147), SITE(104603)); t167147; });
Value roll5_71166 = Value(function(w11388, "roll5", 2, {a2_71164, b_71165, S44_71162}, 0));
if (truthy(({ const Value t167148 = S44_71162; ({ const Value t167149[] = {Value(0.3)}; invoke(t167148, NM(124), SITE(104604), t167149, uint32_t(1)); }); }))) {
(void)({ const Value t167150 = S44_71162; ({ const Value t167151[] = {TX(1403), Value((-20.0)), a2_71164}; invoke(t167150, NM(1113), SITE(104605), t167151, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t167152[] = {get(S44_71162, NM(7), SITE(104606))}; call(roll5_71166, undefined, t167152, uint32_t(1)); })});
(void)({ const double t167153 = 0.0; set(a2_71164, NM(723), Value(t167153), SITE(104607)); t167153; });
(void)(co_await Each{({ const Value t167154 = a2_71164; ({ const Value t167155[] = {TX(499), Value(1.0)}; invoke(t167154, NM(1131), SITE(104608), t167155, uint32_t(2)); }); })});
(void)({ const Value t167156 = a2_71164; const Value t167158 = get(t167156, NM(7), SITE(104609)); const Value t167159 = add(t167158, Value(0.5)); set(t167156, NM(7), t167159, SITE(104610)); t167159; });
(void)(co_await Each{({ const Value t167160 = a2_71164; ({ const Value t167161[] = {TX(1121), ({ const Value t167162 = S44_71162; ({ const Value t167163[] = {Value(6.0), Value(10.0)}; invoke(t167162, NM(126), SITE(104611), t167163, uint32_t(2)); }); }), made(SHAPE(181), {TX(1259)})}; invoke(t167160, NM(1131), SITE(104612), t167161, uint32_t(3)); }); })});
if (truthy(({ const Value t167164 = S44_71162; ({ const Value t167165[] = {Value(0.4)}; invoke(t167164, NM(124), SITE(104613), t167165, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167166 = a2_71164; ({ const Value t167167[] = {TX(1568), ({ const Value t167168 = S44_71162; ({ const Value t167169[] = {Value(5.0), Value(12.0)}; invoke(t167168, NM(126), SITE(104614), t167169, uint32_t(2)); }); }), made(SHAPE(298), {TX(1579), Value((-1.0))})}; invoke(t167166, NM(1131), SITE(104615), t167167, uint32_t(3)); }); })});
(void)({ const Value t167170 = S44_71162; ({ const Value t167171[] = {TX(2289), Value((-26.0)), a2_71164}; invoke(t167170, NM(1113), SITE(104616), t167171, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t167172 = S44_71162; ({ const Value t167173[] = {Value(0.3)}; invoke(t167172, NM(124), SITE(104617), t167173, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167174 = a2_71164; ({ const Value t167175[] = {TX(1122), Value(7.0), made(SHAPE(181), {TX(1490)})}; invoke(t167174, NM(1131), SITE(104618), t167175, uint32_t(3)); }); })});
}
(void)({ const Value t167176 = get(b_71165, NM(7), SITE(104619)); set(a2_71164, NM(7), t167176, SITE(104620)); t167176; });
(void)(co_await Each{({ const Value t167177[] = {(equal(s2_71163, TX(13)) ? add(element(get(S44_71162, NM(603), SITE(104621)), 1.0), Value(3.0)) : Value((num(element(get(S44_71162, NM(603), SITE(104622)), 0.0)) - 3.0)))}; call(roll5_71166, undefined, t167177, uint32_t(1)); })});
co_return undefined;
}
Value w11387(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11387(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68151
static Sleeper g11393(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71184 = c[0]; 
Value m3_71185 = ({ const Value t167345 = S44_71184; ({ const Value t167346[] = {({ const Value t167347 = S44_71184; ({ const Value t167348[] = {TX(1342), TX(1119), TX(53), TX(1118)}; invoke(t167347, NM(1128), SITE(104742), t167348, uint32_t(4)); }); }), TX(78)}; invoke(t167345, NM(1129), SITE(104743), t167346, uint32_t(2)); }); }); Value a2_71186 = ({ const Value t167349 = S44_71184; ({ const Value t167350[] = {({ const Value t167351 = S44_71184; ({ const Value t167352[] = {TX(1399), TX(1168)}; invoke(t167351, NM(1128), SITE(104744), t167352, uint32_t(2)); }); }), TX(78)}; invoke(t167349, NM(1129), SITE(104745), t167350, uint32_t(2)); }); });
(void)({ const Value t167353 = TX(998); set(a2_71186, NM(84), t167353, SITE(104746)); t167353; });
(void)({ const Value t167356 = ({ const Value t167354 = S44_71184; ({ const Value t167355[] = {TX(809), TX(1406), TX(1407), TX(1408)}; invoke(t167354, NM(1128), SITE(104747), t167355, uint32_t(4)); }); }); set(a2_71186, NM(512), t167356, SITE(104748)); t167356; });
(void)(co_await Each{({ const Value t167357 = S44_71184; ({ const Value t167358[] = {({ const Value t167359 = m3_71185; ({ const Value t167360[] = {add(get(S44_71184, NM(7), SITE(104749)), Value(0.8)), get(S44_71184, NM(493), SITE(104750))}; invoke(t167359, NM(1127), SITE(104751), t167360, uint32_t(2)); }); }), ({ const Value t167361 = a2_71186; ({ const Value t167362[] = {get(S44_71184, NM(7), SITE(104752)), get(S44_71184, NM(493), SITE(104753))}; invoke(t167361, NM(1127), SITE(104754), t167362, uint32_t(2)); }); })}; invoke(t167357, NM(292), SITE(104755), t167358, uint32_t(2)); }); })});
(void)({ const Value t167363 = TX(498); set(m3_71185, NM(361), t167363, SITE(104756)); t167363; });
(void)({ const Value t167364 = TX(498); set(m3_71185, NM(84), t167364, SITE(104757)); t167364; });
(void)(co_await Each{({ const Value t167365 = a2_71186; ({ const Value t167366[] = {TX(1409), ({ const Value t167367 = S44_71184; ({ const Value t167368[] = {Value(8.0), Value(16.0)}; invoke(t167367, NM(126), SITE(104758), t167368, uint32_t(2)); }); })}; invoke(t167365, NM(1131), SITE(104759), t167366, uint32_t(2)); }); })});
if (truthy(({ const Value t167369 = S44_71184; ({ const Value t167370[] = {Value(0.4)}; invoke(t167369, NM(124), SITE(104760), t167370, uint32_t(1)); }); }))) {
{
(void)({ const Value t167371 = ({ 0.0; undefined; }); set(a2_71186, NM(84), t167371, SITE(104761)); t167371; });
Value b_71187 = ({ const Value t167372 = S44_71184; ({ const Value t167373[] = {TX(1449), add(get(a2_71186, NM(7), SITE(104762)), Value(0.3)), get(S44_71184, NM(493), SITE(104763)), Value(100.0), made(SHAPE(286), {Value(0.12)})}; invoke(t167372, NM(1140), SITE(104764), t167373, uint32_t(5)); }); });
(void)({ b_71187; undefined; });
(void)({ const Value t167374 = S44_71184; ({ const Value t167375[] = {TX(1674), Value((-18.0)), a2_71186}; invoke(t167374, NM(1113), SITE(104765), t167375, uint32_t(3)); }); });
(void)({ const Value t167376 = TX(1570); set(a2_71186, NM(361), t167376, SITE(104766)); t167376; });
(void)({ const Value t167377 = TX(500); set(m3_71185, NM(361), t167377, SITE(104767)); t167377; });
(void)({ const Value t167378 = ({ 0.0; undefined; }); set(m3_71185, NM(84), t167378, SITE(104768)); t167378; });
(void)({ const Value t167379 = m3_71185; ({ const Value t167380[] = {a2_71186}; invoke(t167379, NM(256), SITE(104769), t167380, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167381 = m3_71185; ({ const Value t167382[] = {TX(1237), Value(3.0)}; invoke(t167381, NM(1131), SITE(104770), t167382, uint32_t(2)); }); })});
Value d_71188 = ({ const Value t167388 = ({ const Value t167383 = S44_71184; ({ const Value t167384[] = {Value(0.4)}; invoke(t167383, NM(124), SITE(104771), t167384, uint32_t(1)); }); }); !truthy(t167388) ? t167388 : ({ const Value t167385 = S44_71184; ({ const Value t167386[] = {({ const Value t167387[] = {S44_71184}; call(G.breed_2154, undefined, t167387, uint32_t(1)); }), null, made(SHAPE(287), {Value((num(element(get(S44_71184, NM(603), SITE(104772)), 0.0)) - 1.0)), get(S44_71184, NM(493), SITE(104773))})}; invoke(t167385, NM(1130), SITE(104774), t167386, uint32_t(3)); }); }); });
if (truthy(d_71188)) {
{
(void)(co_await Each{({ const Value t167389 = d_71188; ({ const Value t167390[] = {add(get(S44_71184, NM(7), SITE(104775)), Value(0.1)), get(S44_71184, NM(493), SITE(104776)), made(SHAPE(270), {Value(2.0)})}; invoke(t167389, NM(1127), SITE(104777), t167390, uint32_t(3)); }); })});
(void)({ const double t167391 = 1.0; set(d_71188, NM(990), Value(t167391), SITE(104778)); t167391; });
(void)(co_await Each{({ const Value t167392 = S44_71184; ({ const Value t167393[] = {Value(3.0)}; invoke(t167392, NM(1069), SITE(104779), t167393, uint32_t(1)); }); })});
(void)({ const double t167394 = 0.0; set(d_71188, NM(990), Value(t167394), SITE(104780)); t167394; });
(void)({ const Value t167395 = S44_71184; ({ const Value t167396[] = {({ const Value t167397 = Value(function(w11394, "", 0, {d_71188, S44_71184}, 0)); call(t167397, undefined, nullptr, uint32_t(0)); })}; invoke(t167395, NM(453), SITE(104781), t167396, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t167398 = m3_71185; ({ const Value t167399[] = {TX(1569), Value(2.5)}; invoke(t167398, NM(1131), SITE(104782), t167399, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167400 = m3_71185; ({ const Value t167401[] = {Value(9.0)}; invoke(t167400, NM(636), SITE(104783), t167401, uint32_t(1)); }); })});
(void)({ const Value t167402 = TX(1236); set(a2_71186, NM(361), t167402, SITE(104784)); t167402; });
(void)({ const Value t167403 = TX(998); set(m3_71185, NM(84), t167403, SITE(104785)); t167403; });
(void)(co_await Each{({ const Value t167404 = m3_71185; ({ const Value t167405[] = {add(get(a2_71186, NM(7), SITE(104786)), Value(0.8)), get(S44_71184, NM(493), SITE(104787))}; invoke(t167404, NM(1127), SITE(104788), t167405, uint32_t(2)); }); })});
(void)({ const Value t167406 = ({ 0.0; undefined; }); set(m3_71185, NM(84), t167406, SITE(104789)); t167406; });
(void)({ const Value t167407 = TX(998); set(a2_71186, NM(84), t167407, SITE(104790)); t167407; });
(void)(co_await Each{({ const Value t167408 = a2_71186; ({ const Value t167409[] = {TX(1409), Value(6.0)}; invoke(t167408, NM(1131), SITE(104791), t167409, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t167410 = S44_71184; ({ const Value t167411[] = {({ const Value t167412 = m3_71185; invoke(t167412, NM(143), SITE(104792), nullptr, uint32_t(0)); }), ({ const Value t167413 = a2_71186; invoke(t167413, NM(143), SITE(104793), nullptr, uint32_t(0)); })}; invoke(t167410, NM(292), SITE(104794), t167411, uint32_t(2)); }); })});
co_return undefined;
}
Value w11393(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11393(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68261
static Sleeper g11403(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71207 = c[0]; 
Value a2_71208 = ({ const Value t167555 = S44_71207; ({ const Value t167556[] = {TX(1131)}; invoke(t167555, NM(1129), SITE(104887), t167556, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167557 = a2_71208; ({ const Value t167558[] = {get(S44_71207, NM(7), SITE(104888)), get(S44_71207, NM(493), SITE(104889))}; invoke(t167557, NM(1127), SITE(104890), t167558, uint32_t(2)); }); })});
(void)({ const Value t167559 = S44_71207; ({ const Value t167560[] = {TX(1405), Value((-24.0)), a2_71208}; invoke(t167559, NM(1113), SITE(104891), t167560, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167561 = a2_71208; ({ const Value t167562[] = {TX(1138), Value(2.2)}; invoke(t167561, NM(1131), SITE(104892), t167562, uint32_t(2)); }); })});
if (truthy(({ const Value t167563 = S44_71207; ({ const Value t167564[] = {Value(0.35)}; invoke(t167563, NM(124), SITE(104893), t167564, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167565 = a2_71208; ({ const Value t167566[] = {TX(1209), Value(2.0)}; invoke(t167565, NM(1131), SITE(104894), t167566, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167567 = a2_71208; ({ const Value t167568[] = {TX(1601), Value(1.6)}; invoke(t167567, NM(1131), SITE(104895), t167568, uint32_t(2)); }); })});
(void)({ const Value t167569 = S44_71207; ({ const Value t167570[] = {TX(1438), Value((-16.0)), a2_71208}; invoke(t167569, NM(1113), SITE(104896), t167570, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167571 = a2_71208; ({ const Value t167572[] = {TX(1212), Value(1.6)}; invoke(t167571, NM(1131), SITE(104897), t167572, uint32_t(2)); }); })});
(void)({ const Value t167573 = S44_71207; ({ const Value t167574[] = {TX(1438), Value((-16.0)), a2_71208}; invoke(t167573, NM(1113), SITE(104898), t167574, uint32_t(3)); }); });
}
}
(void)({ const Value t167575 = S44_71207; ({ const Value t167576[] = {TX(1508), Value((-18.0)), a2_71208, Value(0.4)}; invoke(t167575, NM(1113), SITE(104899), t167576, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t167577 = a2_71208; ({ const Value t167578[] = {TX(1234), Value(1.8)}; invoke(t167577, NM(1131), SITE(104900), t167578, uint32_t(2)); }); })});
(void)({ const Value t167579 = S44_71207; ({ const Value t167580[] = {TX(1230), Value((-24.0)), a2_71208, Value(0.6)}; invoke(t167579, NM(1113), SITE(104901), t167580, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t167581 = a2_71208; ({ const Value t167582[] = {TX(1121), ({ const Value t167583 = S44_71207; ({ const Value t167584[] = {Value(5.0), Value(10.0)}; invoke(t167583, NM(126), SITE(104902), t167584, uint32_t(2)); }); }), made(SHAPE(181), {TX(1140)})}; invoke(t167581, NM(1131), SITE(104903), t167582, uint32_t(3)); }); })});
if (truthy(({ const Value t167585 = S44_71207; ({ const Value t167586[] = {Value(0.15)}; invoke(t167585, NM(124), SITE(104904), t167586, uint32_t(1)); }); }))) {
(void)({ const Value t167587 = S44_71207; ({ const Value t167588[] = {TX(1391), Value((-22.0)), a2_71208}; invoke(t167587, NM(1113), SITE(104905), t167588, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t167589 = a2_71208; invoke(t167589, NM(143), SITE(104906), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11403(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11403(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// play 70120
Value w11543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_71664 = c[0]; Value spot7_71665 = c[1]; 
Value S44_71666 = ({ const Value t169628[] = {self, p_71664, spot7_71665}; construct(G.Scene_2204, t169628, uint32_t(3)); });
(void)({ const Value t169629 = self; ({ const Value t169630[] = {S44_71666, ({ const Value t169631 = p_71664; ({ const Value t169632[] = {S44_71666}; invoke(t169631, NM(1103), SITE(106553), t169632, uint32_t(1)); }); })}; invoke(t169629, NM(617), SITE(106554), t169630, uint32_t(2)); }); });
return S44_71666;
}
// run 70125
Value w11544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_71667 = c[0]; Value gen_71668 = c[1]; 
(void)({ const Value t169633 = get(self, NM(3145), SITE(106555)); ({ const Value t169634[] = {S44_71667}; invoke(t169633, NM(2), SITE(106556), t169634, uint32_t(1)); }); });
(void)({ const Value t169635 = get(self, NM(174), SITE(106557)); set(S44_71667, NM(123), t169635, SITE(106558)); t169635; });
Value q2_71669 = made(SHAPE(1787), {gen_71668, Value(false)});
if (!truthy(get(({ const Value t169636 = gen_71668; invoke(t169636, NM(113), SITE(106559), nullptr, uint32_t(0)); }), NM(1072), SITE(106560)))) {
(void)({ const Value t169637 = get(S44_71667, NM(1615), SITE(106561)); ({ const Value t169638[] = {q2_71669}; invoke(t169637, NM(2), SITE(106562), t169638, uint32_t(1)); }); });
}
(void)({ Value t169640; t169640 = ({ const Value t169641 = self; const Value t169642 = get(t169641, NM(2088), SITE(106563)); if (t169642.none()) goto L169639; ({ const Value t169643[] = {made(SHAPE(1795), {get(self, NM(174), SITE(106564)), get(get(S44_71667, NM(1103), SITE(106565)), NM(80), SITE(106566)), get(get(S44_71667, NM(1103), SITE(106567)), NM(61), SITE(106568))})}; call(t169642, t169641, t169643, uint32_t(1)); }); }); L169639: t169640; });
return undefined;
}
// function 70359
Value w11599(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_71831 = c.fn->held_()[0]; const Value P15_71823 = c.fn->held_()[1]; const Value b_71832 = c.fn->held_()[2];  const Value t170066 = c[0]; needObject(t170066); Value e_71833 = get(t170066, NM(476), SITE(107005)); 
double X_71834 = ({ Value t170067 = add(a2_71831, P15_71823); (num(t170067) - num(get(e_71833, NM(7), SITE(107006)))); }); double Y_71835 = ({ double t170068 = (30.0 - num(b_71832)); (t170068 - num(get(e_71833, NM(8), SITE(107007)))); });
return Value((({ Value t170071 = ({ const Value t170069[] = {Value(({ double t170070 = (X_71834 * num(get(e_71833, NM(186), SITE(107008)))); (t170070 + (Y_71835 * num(get(e_71833, NM(103), SITE(107009))))); }))}; call(G.abs8_2190, undefined, t170069, uint32_t(1)); }); less(t170071, add(get(e_71833, NM(60), SITE(107010)), Value(0.25)), 0); }) && ({ Value t170074 = ({ const Value t170072[] = {Value(({ double t170073 = (Y_71835 * num(get(e_71833, NM(186), SITE(107011)))); (t170073 - (X_71834 * num(get(e_71833, NM(103), SITE(107012))))); }))}; call(G.abs8_2190, undefined, t170072, uint32_t(1)); }); less(t170074, add(get(e_71833, NM(129), SITE(107013)), Value(0.25)), 0); })));
}
// solids 70381
Value w11601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_71845 = get(self, NM(1136), SITE(107022));
if (!truthy(P15_71845)) {
return Value(array());
}
if (({ Value t170087 = ({ Value t170085; t170085 = ({ const Value t170086 = get(self, NM(1185), SITE(107023)); if (t170086.none()) goto L170084; get(t170086, NM(876), SITE(107024)); }); L170084: t170085; }); !equal(t170087, get(P15_71845, NM(103), SITE(107025))); })) {
(void)({ const Value t170088 = made(SHAPE(1808), {get(P15_71845, NM(103), SITE(107026)), f1892(P15_71845, get(get(self, NM(4), SITE(107027)), NM(104), SITE(107028)))}); set(self, NM(1185), t170088, SITE(107029)); t170088; });
}
return get(get(self, NM(1185), SITE(107030)), NM(117), SITE(107031));
}
// one 70448
Value w11616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71900 = c[0]; 
Value P15_71901 = get(self, NM(1136), SITE(107112));
return Value(function(w11617, "", 1, {P15_71901, a2_71900}, 2));
}
// function 70468
Value w11622(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K2_71908 = c.fn->held_()[0]; const Value a2_71912 = c.fn->held_()[1]; const Value x_71915 = c.fn->held_()[2]; const Value y_71916 = c.fn->held_()[3]; const double m3_71914 = num(c.fn->held_()[4]);   
return f1916(({ Obj* t170288 = object(2); copyInto(t170288, K2_71908); t170288->put(NM(1083), self); Value{t170288}; }), a2_71912, x_71915, y_71916, m3_71914);
}
// tyre 70774
Value w11679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72284 = c[0]; Value a2_72285 = c[1]; Value x_72286 = c[2]; Value y_72287 = c[3]; Value m3_72288 = c[4]; Value t_72289 = c[5]; Value line10_72290 = c[6]; 
Value P15_72291 = ({ const Value t170718[] = {K2_72284, a2_72285, x_72286, y_72287, m3_72288, line10_72290}; call(G.pen2_2212, undefined, t170718, uint32_t(6)); });
(void)({ const Value t170719 = P15_72291; ({ const Value t170720[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t170721[] = {TX(892)}; call(t_72289, undefined, t170721, uint32_t(1)); })}; invoke(t170719, NM(349), SITE(107374), t170720, uint32_t(4)); }); });
(void)({ const Value t170722 = P15_72291; ({ const Value t170723[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t170724[] = {TX(520)}; call(t_72289, undefined, t170724, uint32_t(1)); }), Value(false)}; invoke(t170722, NM(349), SITE(107375), t170723, uint32_t(5)); }); });
return undefined;
}
// tent 70971
Value w11702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72474 = c[0]; Value a2_72475 = c[1]; Value x_72476 = c[2]; Value y_72477 = c[3]; Value m3_72478 = c[4]; Value t_72479 = c[5]; Value line10_72480 = c[6]; 
return ({ const Value t171064 = ({ const Value t171063[] = {K2_72474, a2_72475, x_72476, y_72477, m3_72478, line10_72480}; call(G.pen2_2212, undefined, t171063, uint32_t(6)); }); ({ const Value t171065[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t171066[] = {({ const Value t171067 = get(a2_72475, NM(512), SITE(107576)); truthy(t171067) ? t171067 : TX(12003); })}; call(t_72479, undefined, t171066, uint32_t(1)); })}; invoke(t171064, NM(581), SITE(107577), t171065, uint32_t(2)); }); });
}
// soon2 72246
Value w11747(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_72719 = c.fn->held_()[0]; const Value v_72720 = c.fn->held_()[1]; const Value len3_72721 = c.fn->held_()[2]; const Value cars6_72722 = c.fn->held_()[3];  Value X_72731 = c[0]; Value own9_72732 = c[1]; 
Box* t_72733 = box(Value(99.0));

if (!equal(own9_72732, get(self, NM(159), SITE(108353)))) {
(void)f11748((({ double t171995 = ({ double t171994 = (num(X_72731) - num(s2_72719)); (t171994 * Jsign(num(({ const Value t171993 = v_72720; truthy(t171993) ? t171993 : Value(1.0); })))); }); (t171995 - (num(len3_72721) / 2.0)); }) - 1.2), Value(std::fabs(num(v_72720))), len3_72721, t_72733);
}
for (Walk t171996(cars6_72722); t171996.next();) { Value o_72739 = t171996.now();
if (((!truthy(get(o_72739, NM(780), SITE(108354))) && equal(Value((less(get(o_72739, NM(370), SITE(108355)), Value(0.0), 1) && less(({ const Value t171997 = get(o_72739, NM(81), SITE(108356)); truthy(t171997) ? t171997 : Value(0.0); }), Value((-0.5)), 1))), own9_72732)) && (std::fabs((num(get(o_72739, NM(103), SITE(108357))) - num(X_72731))) < 420.0))) {
(void)({ double t172000 = (({ double t171999 = ({ double t171998 = (num(X_72731) - num(get(o_72739, NM(103), SITE(108358)))); (t171998 * num(get(o_72739, NM(370), SITE(108359)))); }); (t171999 - (num(get(o_72739, NM(85), SITE(108360))) / 2.0)); }) - 1.2); Value t172001 = get(o_72739, NM(296), SITE(108361)); f11748(t172000, t172001, get(o_72739, NM(85), SITE(108362)), t_72733); });
}
}
return t_72733->v;
}
// herds 72321
Value w11754(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72769 = c[0]; Value b_72770 = c[1]; 
Value l_72771 = Value(array());
for (Walk t172016(({ const Value t172017 = get(self, NM(1015), SITE(108375)); invoke(t172017, NM(1411), SITE(108376), nullptr, uint32_t(0)); })); t172016.next();) { Value g_72772 = t172016.now();
if (truthy(({ const Value t172022 = ({ const Value t172020 = ({ const Value t172018 = get(g_72772, NM(491), SITE(108377)); truthy(t172018) ? t172018 : get(g_72772, NM(1719), SITE(108378)); }); !truthy(t172020) ? t172020 : Value(less(({ Value t172019 = get(g_72772, NM(103), SITE(108379)); add(t172019, get(g_72772, NM(295), SITE(108380))); }), a2_72769, 1)); }); !truthy(t172022) ? t172022 : Value(less(Value(({ Value t172021 = get(g_72772, NM(103), SITE(108381)); (num(t172021) - num(get(g_72772, NM(295), SITE(108382)))); })), b_72770, 0)); }))) {
(void)({ const Value t172023 = l_72771; ({ const Value t172024[] = {made(SHAPE(1820), {get(g_72772, NM(103), SITE(108383)), get(g_72772, NM(295), SITE(108384)), get(g_72772, NM(491), SITE(108385)), get(g_72772, NM(1719), SITE(108386)), Value(true)})}; invoke(t172023, NM(2), SITE(108387), t172024, uint32_t(1)); }); });
}
}
return l_72771;
}
// grown3 72887
Value w11851(const Call& c) { Globals& G = *now_; (void)c;     Value l_72894 = c[0]; Value p_72895 = c[1]; Value x_72896 = c[2]; Value foot8_72897 = c[3]; 
if (({ Value t172167 = ({ Value t172165; t172165 = ({ const Value t172166 = p_72895; if (t172166.none()) goto L172164; get(t172166, NM(1050), SITE(108462)); }); L172164: t172165; }); equal(t172167, ({ 0.0; undefined; })); })) {
return l_72894;
}
Value up6_72898 = ({ const Value t172168[] = {Value(0.17), Value(1.0), get(p_72895, NM(1050), SITE(108463))}; call(G.mix3_265, undefined, t172168, uint32_t(3)); }); Value out10_72899 = ({ const Value t172169[] = {Value(0.4), Value(1.0), Value(Jpow(num(get(p_72895, NM(1050), SITE(108464))), 0.8))}; call(G.mix3_265, undefined, t172169, uint32_t(3)); }); double R6_72900 = std::sqrt((num(up6_72898) * num(out10_72899)));
return ({ const Value t172170 = l_72894; ({ const Value t172171[] = {Value(function(w11852, "", 1, {x_72896, out10_72899, foot8_72897, up6_72898, Value(R6_72900)}, 2))}; invoke(t172170, NM(16), SITE(108465), t172171, uint32_t(1)); }); });
}
// great_ 74023
Value w11928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73548 = c[0]; Value kind3_73549 = c[1]; Value want_73550 = c[2]; Value in__73551 = c[3]; Value swift_73552 = c[4]; Value may_73553 = c[5]; Value t173202 = c[6]; if (t173202.undef()) t173202 = Value(false); Value kin5_73554 = t173202; 
Value T6_73555 = element(({ Value t173203 = G.PACE2_2328; element(t173203, (truthy(swift_73552) ? TX(752) : TX(5062))); }), kind3_73549); bool yes_73556 = less(want_73550, Value(((less(get(q2_73548, NM(296), SITE(108750)), Value(0.0), 1) && !truthy(get(q2_73548, NM(1298), SITE(108751)))) ? 0.08 : 0.2)), 1);
if (truthy(({ const Value t173208 = ({ const Value t173206 = get(self, NM(485), SITE(108752)); truthy(t173206) ? t173206 : Value((!truthy(in__73551) && !truthy(({ const Value t173205 = ({ const Value t173204 = kin5_73554; !truthy(t173204) ? t173204 : Value(less(get(q2_73548, NM(296), SITE(108753)), Value(0.0), 1)); }); !truthy(t173205) ? t173205 : Value(!yes_73556); })))); }); truthy(t173208) ? t173208 : ({ const bool t173207 = less(get(q2_73548, NM(296), SITE(108754)), Value(0.0), 0); !t173207 ? Value(t173207) : get(self, NM(3163), SITE(108755)); }); }))) {
{
(void)({ const double t173209 = (yes_73556 ? 1.0 : 0.0); set(q2_73548, NM(296), Value(t173209), SITE(108756)); t173209; });
(void)({ const double t173210 = 1.0; set(q2_73548, NM(116), Value(t173210), SITE(108757)); t173210; });
(void)({ const bool t173211 = false; set(q2_73548, NM(1298), Value(t173211), SITE(108758)); t173211; });
if (!yes_73556) {
(void)({ const double t173212 = 0.0; set(q2_73548, NM(442), Value(t173212), SITE(108759)); t173212; });
}
return Value(false);
}
}
if (less(get(q2_73548, NM(296), SITE(108760)), Value(0.0), 0)) {
(void)({ const double t173213 = 0.0; set(q2_73548, NM(296), Value(t173213), SITE(108761)); t173213; });
}
if (equal(get(q2_73548, NM(296), SITE(108762)), Value(0.0))) {
{
if (!yes_73556) {
return Value(false);
}
if (!truthy(may_73553)) {
return Value(true);
}
(void)({ const double t173214 = 0.0001; set(q2_73548, NM(296), Value(t173214), SITE(108763)); t173214; });
(void)({ const double t173215 = 1.0; set(q2_73548, NM(116), Value(t173215), SITE(108764)); t173215; });
(void)({ const bool t173216 = false; set(q2_73548, NM(1298), Value(t173216), SITE(108765)); t173216; });
}
}
if (!yes_73556) {
(void)({ const bool t173217 = true; set(q2_73548, NM(1298), Value(t173217), SITE(108766)); t173217; });
} else {
if (truthy(({ const Value t173218 = get(q2_73548, NM(1298), SITE(108767)); !truthy(t173218) ? t173218 : Value(less(get(q2_73548, NM(116), SITE(108768)), Value(0.85), 1)); }))) {
(void)({ const bool t173219 = false; set(q2_73548, NM(1298), Value(t173219), SITE(108769)); t173219; });
}
}
if (truthy(get(q2_73548, NM(1298), SITE(108770)))) {
{
(void)({ const Value t173220 = q2_73548; const Value t173222 = get(t173220, NM(116), SITE(108771)); const double t173223 = (num(t173222) - ({ Value t173224 = get(self, NM(1307), SITE(108772)); (num(t173224) / num(element(T6_73555, 1.0))); })); set(t173220, NM(116), Value(t173223), SITE(108773)); t173223; });
if (less(get(q2_73548, NM(116), SITE(108774)), Value(0.0), 2)) {
{
(void)({ const double t173225 = 0.0; set(q2_73548, NM(296), Value(t173225), SITE(108775)); t173225; });
(void)({ const double t173226 = 1.0; set(q2_73548, NM(116), Value(t173226), SITE(108776)); t173226; });
(void)({ const bool t173227 = false; set(q2_73548, NM(1298), Value(t173227), SITE(108777)); t173227; });
(void)({ const double t173228 = 0.0; set(q2_73548, NM(442), Value(t173228), SITE(108778)); t173228; });
}
}
}
} else {
{
(void)({ const double t173231 = Jmin(1.0, num(({ Value t173230 = get(q2_73548, NM(296), SITE(108779)); add(t173230, Value(({ Value t173229 = get(self, NM(1307), SITE(108780)); (num(t173229) / num(element(T6_73555, 0.0))); }))); }))); set(q2_73548, NM(296), Value(t173231), SITE(108781)); t173231; });
(void)({ const double t173234 = Jmin(1.0, num(({ Value t173233 = get(q2_73548, NM(116), SITE(108782)); add(t173233, Value(({ Value t173232 = get(self, NM(1307), SITE(108783)); (num(t173232) / num(element(T6_73555, 1.0))); }))); }))); set(q2_73548, NM(116), Value(t173234), SITE(108784)); t173234; });
}
}
return Value(false);
}
// function 74165
Value w11937(const Call& c) { (void)c;     Value __73595 = c[0]; Value i_73596 = c[1]; 
return Value((Jmod(num(i_73596), 32.0) == 0.0));
}
// function 76067
Value w12050(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st6_74145 = c.fn->held_()[0]; const Value h4_74144 = c.fn->held_()[1]; const Value X_74175 = c.fn->held_()[2]; const Value c2_74137 = c.fn->held_()[3]; const double side8_74155 = num(c.fn->held_()[4]); const Value P15_74142 = c.fn->held_()[5];   
Value f3_74176 = ({ const Value t175478[] = {st6_74145, Value((0.24 + (0.08 * num(({ const Value t175479[] = {add(Value(30.0), X_74175)}; call(h4_74144, undefined, t175479, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t175480[] = {add(Value(30.0), X_74175)}; call(h4_74144, undefined, t175480, uint32_t(1)); })))))}; call(G.ease_267, undefined, t175478, uint32_t(3)); });
(void)({ const Value t175481 = c2_74137; ({ const Value t175482[] = {Value(((side8_74155 * num(f3_74176)) * 1.5))}; invoke(t175481, NM(279), SITE(110810), t175482, uint32_t(1)); }); });
(void)({ const Value t175483 = c2_74137; ({ const Value t175484[] = {Value(0.0), Value((num(f3_74176) * 0.2))}; invoke(t175483, NM(187), SITE(110811), t175484, uint32_t(2)); }); });
(void)({ const Value t175485 = c2_74137; ({ const Value t175486[] = {Value((less(X_74175, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t175485, NM(188), SITE(110812), t175486, uint32_t(2)); }); });
(void)({ const Value t175487 = self; ({ const Value t175488[] = {c2_74137, ({ const Value t175489[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P15_74142, undefined, t175489, uint32_t(1)); }), Value(0.0)}; invoke(t175487, NM(801), SITE(110813), t175488, uint32_t(3)); }); });
return undefined;
}
// chain2 77955
Value w12202(const Call& c) { Globals& G = *now_; (void)c;     Value p_75487 = c[0]; Value a2_75488 = c[1]; Value b_75489 = c[2]; Value load_75490 = c[3]; 
double n3_75491 = Jmax(2.0, Jround((({ double t178151 = ({ Value t178149 = element(b_75489, 0.0); (num(t178149) - num(element(a2_75488, 0.0))); }); Jhypot(t178151, ({ Value t178150 = element(b_75489, 1.0); (num(t178150) - num(element(a2_75488, 1.0))); })); }) / 0.045)));
{ double i_75492 = 0.0;
for (; (i_75492 < n3_75491); (i_75492 = (i_75492 + 1.0))) {
{
double u_75493 = ((i_75492 + 0.5) / n3_75491); Value X_75494 = ({ const Value t178153[] = {element(a2_75488, 0.0), element(b_75489, 0.0), Value(u_75493)}; call(G.mix7_2399, undefined, t178153, uint32_t(3)); }); Value Y_75495 = ({ const Value t178154[] = {element(a2_75488, 1.0), element(b_75489, 1.0), Value(u_75493)}; call(G.mix7_2399, undefined, t178154, uint32_t(3)); });
(void)({ const Value t178155 = p_75487; ({ const Value t178156[] = {X_75494, Y_75495, Value(0.016), Value(0.0), (truthy(double(i32(i_75492) & i32(1.0))) ? TX(1840) : TX(4611)), Value(0.007)}; invoke(t178155, NM(171), SITE(112981), t178156, uint32_t(6)); }); });
}
} }
return undefined;
}
// mug 78054
Value w12214(const Call& c) { Globals& G = *now_; (void)c;     Value p_75528 = c[0]; Value t178317 = c[1]; if (t178317.undef()) t178317 = Value(object()); Value s2_75529 = t178317; 
(void)({ const Value t178318 = p_75528; ({ const Value t178319[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t178320 = get(s2_75529, NM(186), SITE(113062)); truthy(t178320) ? t178320 : TX(4164); }), Value(1.0), Value(0.008)}; invoke(t178318, NM(61), SITE(113063), t178319, uint32_t(7)); }); });
if (!equal(get(s2_75529, NM(2478), SITE(113064)), Value(0.0))) {
(void)({ const Value t178321 = p_75528; ({ const Value t178322[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t178323 = get(s2_75529, NM(186), SITE(113065)); truthy(t178323) ? t178323 : TX(4164); }), Value(0.014)}; invoke(t178321, NM(275), SITE(113066), t178322, uint32_t(7)); }); });
}
if (truthy(get(s2_75529, NM(121), SITE(113067)))) {
{
(void)({ const Value t178324 = p_75528; ({ const Value t178325[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t178326 = get(s2_75529, NM(186), SITE(113068)); truthy(t178326) ? t178326 : TX(4164); }), Value(0.014)}; invoke(t178324, NM(275), SITE(113069), t178325, uint32_t(7)); }); });
for (Walk t178327(listed({Value(0.017), Value(0.08)})); t178327.next();) { Value y_75530 = t178327.now();
{
(void)({ const Value t178328 = p_75528; ({ const Value t178329[] = {listed({listed({Value((-0.043)), y_75530}), listed({Value(0.05), y_75530})}), TX(461), Value(0.011)}; invoke(t178328, NM(117), SITE(113070), t178329, uint32_t(3)); }); });
(void)({ const Value t178330 = p_75528; ({ const Value t178331[] = {listed({listed({Value((-0.042)), add(y_75530, Value(0.002))}), listed({Value(0.05), add(y_75530, Value(0.002))})}), TX(4067), Value(0.005)}; invoke(t178330, NM(117), SITE(113071), t178331, uint32_t(3)); }); });
(void)({ const Value t178332 = p_75528; ({ const Value t178333[] = {Value((-0.014)), Value((num(y_75530) - 0.008)), Value(0.028), Value(0.016), TX(1864), Value(0.8)}; invoke(t178332, NM(61), SITE(113072), t178333, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_75529, NM(2402), SITE(113073)))) {
(void)({ const Value t178334 = p_75528; ({ const Value t178335[] = {TX(12123), Value(0.0), Value(0.035), Value(0.03), G.RED8_2412}; invoke(t178334, NM(174), SITE(113074), t178335, uint32_t(5)); }); });
}
return undefined;
}
// function 78344
Value w12259(const Call& c) { (void)c;   Box* s2_75668 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_75668->v = Value(Jmod((num(s2_75668->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 78681
Value w12308(const Call& c) { Globals& G = *now_; (void)c;     Value p3_75811 = c[0]; 
for (Walk t179072(listed({Value((-0.8)), Value(0.8)})); t179072.next();) { Value a2_75812 = t179072.now();
(void)({ const Value t179073 = p3_75811; ({ const Value t179074[] = {listed({listed({a2_75812, Value(0.0)}), listed({a2_75812, Value(0.9)})}), TX(1840), Value(0.04)}; invoke(t179073, NM(117), SITE(113494), t179074, uint32_t(3)); }); });
}
(void)({ const Value t179075 = p3_75811; ({ const Value t179076[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(1913), G.INK5_2470, Value(0.02)}; invoke(t179075, NM(61), SITE(113495), t179076, uint32_t(7)); }); });
(void)({ const Value t179077 = p3_75811; ({ const Value t179078[] = {TX(12315), Value(0.0), Value(0.7), Value(0.36), TX(12316)}; invoke(t179077, NM(174), SITE(113496), t179078, uint32_t(5)); }); });
return undefined;
}
// r4 78851
Value f12327(double e_75869, Value s2_75862) { Globals& G = *now_; 
return ({ const Value t179176[] = {s2_75862, Value(e_75869)}; call(G.hash_268, undefined, t179176, uint32_t(2)); });
}
// rgb7 80313
Value w12399(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76303 = c[0]; Value a2_76304 = c[1]; Value b_76305 = c[2]; 
double l_76306 = Jpow(num(({ Value t179934 = add(L5_76303, Value((0.3963377774 * num(a2_76304)))); add(t179934, Value((0.2158037573 * num(b_76305)))); })), 3.0); double m3_76307 = Jpow(({ double t179935 = (num(L5_76303) - (0.1055613458 * num(a2_76304))); (t179935 - (0.0638541728 * num(b_76305))); }), 3.0); double s2_76308 = Jpow(({ double t179936 = (num(L5_76303) - (0.0894841775 * num(a2_76304))); (t179936 - (1.291485548 * num(b_76305))); }), 3.0);
return listed({({ const Value t179937[] = {Value((((4.0767416621 * l_76306) - (3.3077115913 * m3_76307)) + (0.2309699292 * s2_76308)))}; call(G.s8_2564, undefined, t179937, uint32_t(1)); }), ({ const Value t179938[] = {Value(((((-1.2684380046) * l_76306) + (2.6097574011 * m3_76307)) - (0.3413193965 * s2_76308)))}; call(G.s8_2564, undefined, t179938, uint32_t(1)); }), ({ const Value t179939[] = {Value(((((-0.0041960863) * l_76306) - (0.7034186147 * m3_76307)) + (1.707614701 * s2_76308)))}; call(G.s8_2564, undefined, t179939, uint32_t(1)); })});
}
// constructor 80743
Value w12422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t180097 = 0.0; set(self, NM(60), Value(t180097), SITE(114088)); t180097; });
(void)({ const double t180098 = 0.0; set(self, NM(103), Value(t180098), SITE(114089)); t180098; });
(void)({ const double t180099 = 0.0; set(self, NM(174), Value(t180099), SITE(114090)); t180099; });
return self;
}
// palm2 86820
Value w12526(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77013 = c[0]; Value a2_77014 = c[1]; Value b_77015 = c[2]; Value h4_77016 = c[3]; Value t181408 = c[4]; if (t181408.undef()) t181408 = Value(0.0); Value n3_77017 = t181408; 
double lean6_77018 = ((num(({ const Value t181409[] = {n3_77017, Value(71.0)}; call(G.hash_268, undefined, t181409, uint32_t(2)); })) - 0.5) * 0.5); Value X_77019 = add(a2_77014, Value(lean6_77018)); Value Y_77020 = add(b_77015, h4_77016); bool near15_77021 = less(get(P15_77013, NM(302), SITE(114942)), Value(3.0), 1); Value bark2_77022 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t181410 = P15_77013; ({ const Value t181411[] = {listed({listed({Value((num(a2_77014) - 0.27)), b_77015}), listed({Value((num(add(a2_77014, Value((lean6_77018 * 0.5)))) - 0.19)), add(b_77015, Value((num(h4_77016) * 0.5)))}), listed({Value((num(X_77019) - 0.17)), Y_77020}), listed({add(X_77019, Value(0.17)), Y_77020}), listed({add(add(a2_77014, Value((lean6_77018 * 0.5))), Value(0.19)), add(b_77015, Value((num(h4_77016) * 0.5)))}), listed({add(a2_77014, Value(0.27)), b_77015})}), bark2_77022, Value(near15_77021)}; invoke(t181410, NM(562), SITE(114943), t181411, uint32_t(3)); }); });
if (less(get(P15_77013, NM(302), SITE(114944)), Value(9.0), 1)) {
(void)({ const Value t181412 = P15_77013; ({ const Value t181413[] = {({ const Value t181414 = global(NM(122), SITE(114945)); ({ const Value t181415[] = {made(SHAPE(6), {Value(double(i32((num(h4_77016) * 2.2)) | i32(0.0)))}), Value(function(w12527, "", 2, {h4_77016, a2_77014, Value(lean6_77018), b_77015}, 2))}; invoke(t181414, NM(123), SITE(114946), t181415, uint32_t(2)); }); }), ({ const Value t181416 = get(P15_77013, NM(1195), SITE(114947)); ({ const Value t181417[] = {G.BLACK3_1158, Value(0.28)}; invoke(t181416, NM(555), SITE(114948), t181417, uint32_t(2)); }); }), Value(0.8)}; invoke(t181412, NM(210), SITE(114949), t181413, uint32_t(3)); }); });
}

{ double e_77040 = 0.0;
for (; (e_77040 < 8.0); (e_77040 = (e_77040 + 1.0))) {
(void)({ double t181422 = ((-0.2) + ((1.4 * ({ double t181420 = e_77040; (t181420 + (0.5 * num(({ const Value t181419[] = {n3_77017, Value(e_77040), Value(3.0)}; call(G.hash_268, undefined, t181419, uint32_t(3)); })))); })) / 7.5)); double t181423 = (1.7 + (0.35 * num(({ const Value t181421[] = {n3_77017, Value(e_77040)}; call(G.hash_268, undefined, t181421, uint32_t(2)); })))); f12528(t181422, t181423, listed({Value(58.0), Value(84.0), Value(50.0)}), X_77019, Y_77020, P15_77013); });
} }
(void)({ const Value t181424 = P15_77013; ({ const Value t181425[] = {listed({listed({Value((num(X_77019) - 0.18)), Value((num(Y_77020) - 1.05))}), listed({Value((num(X_77019) - 0.42)), Value((num(Y_77020) - 0.3))}), listed({Value((num(X_77019) - 0.3)), add(Y_77020, Value(0.12))}), listed({add(X_77019, Value(0.3)), add(Y_77020, Value(0.12))}), listed({add(X_77019, Value(0.42)), Value((num(Y_77020) - 0.3))}), listed({add(X_77019, Value(0.18)), Value((num(Y_77020) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near15_77021)}; invoke(t181424, NM(562), SITE(114950), t181425, uint32_t(3)); }); });
{ double e_77041 = 0.0;
for (; (e_77041 < 9.0); (e_77041 = (e_77041 + 1.0))) {
(void)({ double t181430 = ((-0.12) + ((1.24 * ({ double t181428 = e_77041; (t181428 + (0.5 * num(({ const Value t181427[] = {n3_77017, Value(e_77041), Value(4.0)}; call(G.hash_268, undefined, t181427, uint32_t(3)); })))); })) / 8.5)); double t181431 = (1.9 + (0.4 * num(({ const Value t181429[] = {n3_77017, Value(e_77041), Value(1.0)}; call(G.hash_268, undefined, t181429, uint32_t(3)); })))); f12528(t181430, t181431, listed({Value(78.0), Value(108.0), Value(62.0)}), X_77019, Y_77020, P15_77013); });
} }
return undefined;
}
// ink2 87472
Value f12576(Value q2_77458, Value css12_77442, Value K2_77436) { Globals& G = *now_; 
return ({ const Value t182714[] = {({ const Value t182715 = K2_77436; ({ const Value t182716[] = {({ const Value t182717 = get(K2_77436, NM(207), SITE(115714)); ({ const Value t182718[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t182717, NM(193), SITE(115715), t182718, uint32_t(1)); }); }), get(get(K2_77436, NM(207), SITE(115716)), NM(579), SITE(115717)), Value((0.5 * num(({ const Value t182719[] = {get(q2_77458, NM(302), SITE(115718)), Value(2.0), Value(0.2)}; call(G.ease_267, undefined, t182719, uint32_t(3)); }))))}; invoke(t182715, NM(556), SITE(115719), t182716, uint32_t(3)); }); })}; call(css12_77442, undefined, t182714, uint32_t(1)); });
}
// h4 87651
Value f12596(Value q2_77574, Value T6_77569, Value p_77570) { Globals& G = *now_; 
return ({ const Value t182954[] = {({ double t182955 = (num(get(T6_77569, NM(127), SITE(115880))) * 7.0); add(Value(t182955), get(p_77570, NM(495), SITE(115881))); }), Value(double(i32(num(get(T6_77569, NM(493), SITE(115882)))) | i32(0.0))), q2_77574}; call(G.hash_268, undefined, t182954, uint32_t(3)); });
}
Value w12596(const Call& c) { (void)c; const Value T6_77569 = c.fn->held_()[0]; const Value p_77570 = c.fn->held_()[1]; return Value(f12596(c[0], T6_77569, p_77570)); }
// X 87735
Value w12613(const Call& c) { Globals& G = *now_; (void)c;   const Value i_77650 = c.fn->held_()[0]; const double d_77651 = num(c.fn->held_()[1]); const Value sd_77652 = c.fn->held_()[2];  Value z_77653 = c[0]; 
return ({ Value t183123 = ({ Value t183119 = get(i_77650, NM(103), SITE(115985)); add(t183119, Value(((d_77651 * (num(z_77653) - 70.0)) * 0.1))); }); add(t183123, Value(({ double t183122 = (34.0 * std::sin(({ double t183120 = ((num(z_77653) - 70.0) / 150.0); (t183120 + Jmod(num(sd_77652), 6.0)); }))); (t183122 * num(({ const Value t183121[] = {Value(((num(z_77653) - 70.0) / 260.0))}; call(G.clamp4_264, undefined, t183121, uint32_t(1)); }))); }))); });
}
// function 87868
Value w12621(const Call& c) { (void)c;   const Value a2_77683 = c.fn->held_()[0];  Value __77684 = c[0]; Value e_77685 = c[1]; 
return listed({listed({({ Value t183315 = add(a2_77683, Value(0.3)); add(t183315, Value((num(e_77685) * 0.27))); }), Value(0.0)}), listed({({ Value t183316 = add(a2_77683, Value(0.2)); add(t183316, Value((num(e_77685) * 0.28))); }), Value(1.72)})});
}
// H7 87894
Value f12627(double u_77707, Value K2_77695, Value i_77696, double d_77698) { 
return add(add(({ const Value t183399 = get(K2_77695, NM(104), SITE(116149)); ({ const Value t183400[] = {f12626(u_77707, i_77696, d_77698), Value(f12625(u_77707))}; invoke(t183399, NM(81), SITE(116150), t183400, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_77707 * 21.0))))));
}
// function 89345
Value w12788(const Call& c) { Globals& G = *now_; (void)c;     Value e_78393 = c[0]; 
return ({ const Value t184686 = ({ const Value t184685[] = {e_78393}; call(G.day3_2802, undefined, t184685, uint32_t(1)); }); !truthy(t184686) ? t184686 : Value(less(get(get(e_78393, NM(501), SITE(116952)), NM(42), SITE(116953)), Value(1300.0), 1)); });
}
// wands 89781
Value w12841(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78625 = c[0]; 
Value m3_78626 = Value(array());
{ double i_78627 = 0.0;
for (; (i_78627 < 7.0); (i_78627 = (i_78627 + 1.0))) {
{
double a2_78628 = ({ double t185131 = ((-1.0) + ((2.0 * i_78627) / 6.0)); (t185131 + (0.2 * (num(({ const Value t185130[] = {s2_78625, Value(i_78627)}; call(G.hash_268, undefined, t185130, uint32_t(2)); })) - 0.5))); }); double L5_78629 = (0.7 + (0.28 * num(({ const Value t185132[] = {s2_78625, Value(i_78627), Value(2.0)}; call(G.hash_268, undefined, t185132, uint32_t(3)); })))); double X_78630 = (std::sin(a2_78628) * L5_78629); double Y_78631 = (std::cos(a2_78628) * L5_78629);
(void)({ const Value t185133 = m3_78626; ({ const Value t185134[] = {listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((X_78630 - 0.012)), Value(Y_78631)}), listed({Value((X_78630 + 0.012)), Value(Y_78631)}), listed({Value(0.03), Value(0.0)})})}; invoke(t185133, NM(2), SITE(117199), t185134, uint32_t(1)); }); });
for (Walk t185135(listed({Value(0.64), Value(0.93)})); t185135.next();) { Value u_78632 = t185135.now();
{
Value q2_78633 = ({ const Value t185136[] = {s2_78625, Value(i_78627), Value((num(u_78632) * 50.0))}; call(G.hash_268, undefined, t185136, uint32_t(3)); }); double x_78634 = ({ double t185137 = (X_78630 * num(u_78632)); (t185137 + (0.07 * (num(q2_78633) - 0.5))); }); double y_78635 = (Y_78631 * num(u_78632)); double w_78636 = (0.085 + (0.04 * num(q2_78633)));
(void)({ const Value t185138 = m3_78626; ({ const Value t185139[] = {listed({listed({Value((x_78634 - w_78636)), Value((y_78635 - (w_78636 * 0.2)))}), listed({Value((x_78634 - (w_78636 * 0.1))), Value((y_78635 + (w_78636 * 0.75)))}), listed({Value((x_78634 + w_78636)), Value((y_78635 + (w_78636 * 0.25)))}), listed({Value((x_78634 + (w_78636 * 0.2))), Value((y_78635 - (w_78636 * 0.6)))})})}; invoke(t185138, NM(2), SITE(117200), t185139, uint32_t(1)); }); });
}
}
}
} }
return ({ const Value t185140 = global(NM(50), SITE(117201)); ({ const Value t185141[] = {({ const Value t185142[] = {m3_78626}; call(G.many_2831, undefined, t185142, uint32_t(1)); }), made(SHAPE(1773), {Value(true)})}; invoke(t185140, NM(55), SITE(117202), t185141, uint32_t(2)); }); });
}
// mailboxes 91006
Value w12944(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79212 = c[0]; Value q2_79213 = c[1]; Value T6_79214 = c[2]; 
Value P15_79215 = ({ const Value t187024[] = {K2_79212, q2_79213, T6_79214}; call(G.straight2_2864, undefined, t187024, uint32_t(3)); }); double n3_79216 = (3.0 + double(i32((num(({ const Value t187025 = T6_79214; ({ const Value t187026[] = {Value(1.0)}; invoke(t187025, NM(61), SITE(118393), t187026, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t187027[] = {K2_79212, P15_79215, Value(0.2), Value(0.95)}; call(G.post_2870, undefined, t187027, uint32_t(4)); });
(void)({ const Value t187028[] = {K2_79212, P15_79215, Value(((n3_79216 * 0.62) - 0.4)), Value(0.95)}; call(G.post_2870, undefined, t187028, uint32_t(4)); });
(void)({ const Value t187029 = P15_79215; ({ const Value t187030[] = {Value((-0.1)), Value(0.92), Value(((n3_79216 * 0.62) + 0.1)), Value(0.09), ({ const Value t187031 = T6_79214; ({ const Value t187032[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t187031, NM(204), SITE(118394), t187032, uint32_t(1)); }); })}; invoke(t187029, NM(476), SITE(118395), t187030, uint32_t(5)); }); });
{ double j_79217 = 0.0;
for (; (j_79217 < n3_79216); (j_79217 = (j_79217 + 1.0))) {
{
double a2_79218 = (j_79217 * 0.62);
(void)({ const Value t187034 = P15_79215; ({ const Value t187035[] = {listed({listed({Value(a2_79218), Value(1.02)}), listed({Value(a2_79218), Value(1.26)}), listed({Value((a2_79218 + 0.08)), Value(1.36)}), listed({Value((a2_79218 + 0.36)), Value(1.36)}), listed({Value((a2_79218 + 0.46)), Value(1.26)}), listed({Value((a2_79218 + 0.46)), Value(1.02)})}), ({ const Value t187036 = T6_79214; ({ const Value t187037[] = {({ Value t187040 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t187040, double(i32((num(({ const Value t187038 = T6_79214; ({ const Value t187039[] = {Value((5.0 + j_79217))}; invoke(t187038, NM(61), SITE(118396), t187039, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t187036, NM(204), SITE(118397), t187037, uint32_t(1)); }); })}; invoke(t187034, NM(562), SITE(118398), t187035, uint32_t(2)); }); });
if (less(({ const Value t187041 = T6_79214; ({ const Value t187042[] = {Value((20.0 + j_79217))}; invoke(t187041, NM(61), SITE(118399), t187042, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187043 = P15_79215; ({ const Value t187044[] = {listed({listed({listed({Value((a2_79218 + 0.4)), Value(1.2)}), listed({Value((a2_79218 + 0.4)), Value(1.5)}), listed({Value((a2_79218 + 0.28)), Value(1.5)})})}), ({ const Value t187045 = T6_79214; ({ const Value t187046[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t187045, NM(204), SITE(118400), t187046, uint32_t(1)); }); }), Value(1.6)}; invoke(t187043, NM(210), SITE(118401), t187044, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// r4 91384
Value f12972(double n3_79390, Value i_79380) { Globals& G = *now_; 
return ({ const Value t187537[] = {get(i_79380, NM(492), SITE(118735)), Value(n3_79390)}; call(G.hash_268, undefined, t187537, uint32_t(2)); });
}
// function 93399
Value w13114(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79878 = c.fn->held_()[0]; const Value P15_79879 = c.fn->held_()[1]; const Value l_79887 = c.fn->held_()[2]; const Value a2_79880 = c.fn->held_()[3]; const Value w_79882 = c.fn->held_()[4]; const Value b_79881 = c.fn->held_()[5]; const Value h4_79883 = c.fn->held_()[6];  Value d_79894 = c[0]; Value share9_79895 = c[1]; 
return ({ const Value t188265[] = {K2_79878, P15_79879, l_79887, listed({listed({Value((num(a2_79880) - ((num(d_79894) * num(w_79882)) * 0.06))), add(b_79881, Value((num(h4_79883) * 1.04)))}), listed({Value((num(a2_79880) - ((num(d_79894) * num(w_79882)) * 0.7))), add(b_79881, Value((num(h4_79883) * 1.04)))}), listed({Value((num(a2_79880) - ((num(d_79894) * num(w_79882)) * 0.7))), b_79881}), listed({add(a2_79880, Value(((num(d_79894) * num(w_79882)) * 0.3))), b_79881}), listed({Value((num(a2_79880) - ((num(d_79894) * num(w_79882)) * 0.1))), add(b_79881, Value((num(h4_79883) * 0.3)))})}), Value((0.2 * num(share9_79895)))}; call(G.shade5_2991, undefined, t188265, uint32_t(5)); });
}
// shade5 93418
Value w13118(const Call& c) { (void)c;     Value K2_79918 = c[0]; Value P15_79919 = c[1]; Value l_79920 = c[2]; Value d_79921 = c[3]; Value al_79922 = c[4]; 
Value c2_79923 = get(K2_79918, NM(186), SITE(119156));
(void)({ const Value t188314 = c2_79923; invoke(t188314, NM(35), SITE(119157), nullptr, uint32_t(0)); });
(void)({ const Value t188315 = P15_79919; ({ const Value t188316[] = {l_79920}; invoke(t188315, NM(314), SITE(119158), t188316, uint32_t(1)); }); });
(void)({ const Value t188317 = c2_79923; invoke(t188317, NM(121), SITE(119159), nullptr, uint32_t(0)); });
(void)({ const Value t188318 = P15_79919; ({ const Value t188319[] = {d_79921, al_79922}; invoke(t188318, NM(215), SITE(119160), t188319, uint32_t(2)); }); });
(void)({ const Value t188320 = c2_79923; invoke(t188320, NM(40), SITE(119161), nullptr, uint32_t(0)); });
return undefined;
}
// R6 93442
Value w13121(const Call& c) { (void)c;   const Value a2_79936 = c.fn->held_()[0]; const Value up6_79939 = c.fn->held_()[1]; const Value k_79938 = c.fn->held_()[2]; const Value b_79937 = c.fn->held_()[3];  Value x_79942 = c[0]; Value y_79943 = c[1]; 
return listed({add(a2_79936, Value((({ double t188368 = (num(x_79942) * std::cos(num(up6_79939))); (t188368 - (num(y_79943) * std::sin(num(up6_79939)))); }) * num(k_79938)))), add(b_79937, Value((({ double t188369 = (num(x_79942) * std::sin(num(up6_79939))); (t188369 + (num(y_79943) * std::cos(num(up6_79939)))); }) * num(k_79938))))});
}
// ironflower 93503
Value w13131(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79985 = c[0]; Value i_79986 = c[1]; Value T6_79987 = c[2]; 
Value P15_79988 = ({ const Value t188478[] = {K2_79985, T6_79987}; call(G.kit3_2978, undefined, t188478, uint32_t(2)); }); bool k_79989 = less(({ const Value t188479 = T6_79987; ({ const Value t188480[] = {Value(1.0)}; invoke(t188479, NM(61), SITE(119235), t188480, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t188481 = P15_79988; ({ const Value t188482[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t188481, NM(476), SITE(119236), t188482, uint32_t(5)); }); });
(void)({ const Value t188483 = P15_79988; ({ const Value t188484[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t188483, NM(562), SITE(119237), t188484, uint32_t(2)); }); });
if (k_79989) {
{ double e_79990 = 0.0;
for (; (e_79990 < 7.0); (e_79990 = (e_79990 + 1.0))) {
{
double a2_79991 = ((M_PI * (e_79990 + 0.5)) / 7.0); double u_79992 = std::cos(a2_79991); double v_79993 = std::sin(a2_79991); Value q2_79994 = ({ Value t188486 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t188486, Jmod(e_79990, 3.0)); });
(void)({ const Value t188487 = P15_79988; ({ const Value t188488[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_79992 * 3.4) - (v_79993 * 1.3))), Value(((13.0 + (v_79993 * 3.4)) + (u_79992 * 1.3)))}), listed({Value((u_79992 * 8.0)), Value((13.0 + (v_79993 * 7.4)))}), listed({Value(((u_79992 * 3.4) + (v_79993 * 1.3))), Value(((13.0 + (v_79993 * 3.4)) - (u_79992 * 1.3)))})}), q2_79994}; invoke(t188487, NM(562), SITE(119238), t188488, uint32_t(2)); }); });
}
} }
} else {
for (Walk t188489(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t188489.next();) { const Value t188490 = listOf(t188489.now()); Value a2_79995 = element(t188490, 0.0); Value b_79996 = element(t188490, 1.0); Value h4_79997 = element(t188490, 2.0); Value q2_79998 = element(t188490, 3.0);
{
(void)({ const Value t188491 = P15_79988; ({ const Value t188492[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_79995, b_79996})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P15_79988, NM(302), SITE(119239))))))}; invoke(t188491, NM(210), SITE(119240), t188492, uint32_t(3)); }); });
(void)({ const Value t188493 = P15_79988; ({ const Value t188494[] = {a2_79995, b_79996, h4_79997, q2_79998}; invoke(t188493, NM(349), SITE(119241), t188494, uint32_t(4)); }); });
(void)({ const Value t188495 = P15_79988; ({ const Value t188496[] = {listed({listed({a2_79995, Value((num(b_79996) - (num(h4_79997) * 0.96)))}), listed({add(a2_79995, Value((num(h4_79997) * 0.9))), Value((num(b_79996) - (num(h4_79997) * 0.3)))}), listed({add(a2_79995, Value((num(h4_79997) * 0.7))), add(b_79996, Value((num(h4_79997) * 0.6)))}), listed({add(a2_79995, Value((num(h4_79997) * 0.2))), add(b_79996, Value((num(h4_79997) * 0.2)))})}), Value(0.16)}; invoke(t188495, NM(215), SITE(119242), t188496, uint32_t(2)); }); });
}
}
}
(void)({ const Value t188497[] = {K2_79985, i_79986, Value((num(get(i_79986, NM(493), SITE(119243))) - 1.0)), listed({listed({Value((-15.0)), TX(186), ({ Value t188498 = G.PAINT_2988; element(t188498, Jmod(num(get(i_79986, NM(492), SITE(119244))), 7.0)); })})})}; call(G.cars2_2985, undefined, t188497, uint32_t(4)); });
(void)({ const Value t188499[] = {K2_79985, i_79986, Value((num(get(i_79986, NM(493), SITE(119245))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(298), {TX(1075), Value(1.0)})}), listed({Value(5.0), made(SHAPE(56), {TX(1413), Value((-1.0))})})})}; call(G.people3_2984, undefined, t188499, uint32_t(4)); });
return undefined;
}
// y 94510
double f13220(double u_80589) { 
return ((-40.0) + (250.0 * u_80589));
}
// mapreaders 95291
Value w13315(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81118 = c[0]; Value q2_81119 = c[1]; Value T6_81120 = c[2]; 
Value P15_81121 = f477(K2_81118, T6_81120, undefined);
(void)({ const Value t191519[] = {K2_81118, q2_81119, Value((-0.4)), made(SHAPE(1912), {Value(1.0), TX(498), TX(511)})}; call(G.one7_3004, undefined, t191519, uint32_t(4)); });
(void)({ const Value t191520[] = {K2_81118, q2_81119, Value(0.7), made(SHAPE(1579), {Value((-1.0)), TX(1076)}), Value(1.0)}; call(G.one7_3004, undefined, t191520, uint32_t(5)); });
(void)({ const Value t191521 = P15_81121; ({ const Value t191522[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t191521, NM(476), SITE(121122), t191522, uint32_t(5)); }); });
(void)({ const Value t191523 = P15_81121; ({ const Value t191524[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t191523, NM(476), SITE(121123), t191524, uint32_t(5)); }); });
(void)({ const Value t191525 = P15_81121; ({ const Value t191526[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t191525, NM(476), SITE(121124), t191526, uint32_t(5)); }); });
return undefined;
}
// shades 95476
Value w13333(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81220 = c[0]; Value q2_81221 = c[1]; Value T6_81222 = c[2]; 
if (!truthy(({ const Value t191816[] = {K2_81220, q2_81221}; call(G.byWater_2999, undefined, t191816, uint32_t(2)); }))) {
return undefined;
}
Value P15_81223 = f477(K2_81220, T6_81222, undefined);
if ((less(get(get(K2_81220, NM(501), SITE(121295)), NM(489), SITE(121296)), Value(0.3), 1) || !truthy(({ const Value t191817[] = {K2_81220}; call(G.day7_3003, undefined, t191817, uint32_t(1)); })))) {
return undefined;
}
{ double e_81224 = 0.0;
for (; (e_81224 < 3.0); (e_81224 = (e_81224 + 1.0))) {
{
(void)({ const Value t191819[] = {P15_81223, Value(((-5.0) + (e_81224 * 4.6))), Value(2.3), Value(1.4), ({ Value t191821 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t191821, Jmod(double(i32(num(({ double t191820 = e_81224; add(Value(t191820), get(q2_81221, NM(495), SITE(121297))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_3011, undefined, t191819, uint32_t(5)); });
(void)({ const Value t191822[] = {K2_81220, q2_81221, Value(((-5.6) + (e_81224 * 4.6))), made(SHAPE(1598), {TX(1320), Value(1.0), TX(12907)}), Value(e_81224)}; call(G.one7_3004, undefined, t191822, uint32_t(5)); });
(void)({ const Value t191823 = P15_81223; ({ const Value t191824[] = {Value(((-4.2) + (e_81224 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t191823, NM(476), SITE(121298), t191824, uint32_t(5)); }); });
}
} }
(void)({ const Value t191825 = K2_81220; ({ const Value t191826[] = {add(get(q2_81221, NM(103), SITE(121299)), Value(7.0)), get(q2_81221, NM(493), SITE(121300)), ({ const Value t191827[] = {K2_81220, get(q2_81221, NM(495), SITE(121301)), made(SHAPE(1579), {Value((-1.0)), TX(1076)})}; call(G.kids_1166, undefined, t191827, uint32_t(3)); })}; invoke(t191825, NM(505), SITE(121302), t191826, uint32_t(3)); }); });
return undefined;
}
// function 95726
Value w13365(const Call& c) { (void)c;   const Value K2_81366 = c.fn->held_()[0]; const Value q2_81367 = c.fn->held_()[1];  Value X_81373 = c[0]; 
return ({ const Value t192186 = get(K2_81366, NM(104), SITE(121514)); ({ const Value t192187[] = {X_81373, get(q2_81367, NM(493), SITE(121515))}; invoke(t192186, NM(81), SITE(121516), t192187, uint32_t(2)); }); });
}
// herd 98705
Value f13696(Value l_83082, Value T6_83077, Value K2_83075, Value i_83076) { 
return ({ const Value t196089 = l_83082; ({ const Value t196090[] = {Value(function(w13697, "", 2, {T6_83077, K2_83075, i_83076}, 2))}; invoke(t196089, NM(21), SITE(123811), t196090, uint32_t(1)); }); });
}
// pitch 99002
Value w13732(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83265 = c[0]; Value i_83266 = c[1]; Value T6_83267 = c[2]; 
if (!truthy(({ const Value t196755[] = {K2_83265, i_83266, Value((-38.0)), Value(38.0)}; call(G.wide2_3118, undefined, t196755, uint32_t(4)); }))) {
return undefined;
}
const Value t196756 = K2_83265; needObject(t196756); Value c2_83268 = get(t196756, NM(186), SITE(124297)); Value PX_83269 = get(t196756, NM(592), SITE(124298)); Value PY_83270 = get(t196756, NM(593), SITE(124299)); Value y_83271 = ({ const Value t196757 = get(K2_83265, NM(104), SITE(124300)); ({ const Value t196758[] = {get(i_83266, NM(103), SITE(124301)), get(i_83266, NM(493), SITE(124302))}; invoke(t196757, NM(81), SITE(124303), t196758, uint32_t(2)); }); }); Value wood5_83273 = ({ const Value t196759 = T6_83267; ({ const Value t196760[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t196759, NM(559), SITE(124304), t196760, uint32_t(1)); }); });
(void)({ const Value t196761 = c2_83268; invoke(t196761, NM(119), SITE(124305), nullptr, uint32_t(0)); });
(void)({ const Value t196762 = c2_83268; ({ const Value t196763[] = {({ const Value t196764[] = {Value((num(get(i_83266, NM(103), SITE(124306))) - 33.0)), Value((num(get(i_83266, NM(493), SITE(124307))) - 6.0))}; call(PX_83269, undefined, t196764, uint32_t(2)); }), f13733(Value((num(get(i_83266, NM(493), SITE(124308))) - 6.0)), PY_83270, y_83271)}; invoke(t196762, NM(326), SITE(124309), t196763, uint32_t(2)); }); });
(void)({ const Value t196765 = c2_83268; ({ const Value t196766[] = {({ const Value t196767[] = {add(get(i_83266, NM(103), SITE(124310)), Value(33.0)), Value((num(get(i_83266, NM(493), SITE(124311))) - 6.0))}; call(PX_83269, undefined, t196767, uint32_t(2)); }), f13733(Value((num(get(i_83266, NM(493), SITE(124312))) - 6.0)), PY_83270, y_83271)}; invoke(t196765, NM(276), SITE(124313), t196766, uint32_t(2)); }); });
(void)({ const Value t196768 = c2_83268; ({ const Value t196769[] = {({ const Value t196770[] = {add(get(i_83266, NM(103), SITE(124314)), Value(33.0)), add(get(i_83266, NM(493), SITE(124315)), Value(13.0))}; call(PX_83269, undefined, t196770, uint32_t(2)); }), f13733(add(get(i_83266, NM(493), SITE(124316)), Value(13.0)), PY_83270, y_83271)}; invoke(t196768, NM(276), SITE(124317), t196769, uint32_t(2)); }); });
(void)({ const Value t196771 = c2_83268; ({ const Value t196772[] = {({ const Value t196773[] = {Value((num(get(i_83266, NM(103), SITE(124318))) - 33.0)), add(get(i_83266, NM(493), SITE(124319)), Value(13.0))}; call(PX_83269, undefined, t196773, uint32_t(2)); }), f13733(add(get(i_83266, NM(493), SITE(124320)), Value(13.0)), PY_83270, y_83271)}; invoke(t196771, NM(276), SITE(124321), t196772, uint32_t(2)); }); });
(void)({ const Value t196774 = c2_83268; invoke(t196774, NM(277), SITE(124322), nullptr, uint32_t(0)); });
(void)({ const Value t196781 = ({ const Value t196775 = K2_83265; ({ const Value t196776[] = {({ const Value t196777 = K2_83265; ({ const Value t196778[] = {get(i_83266, NM(493), SITE(124323)), ({ const Value t196779 = get(K2_83265, NM(207), SITE(124324)); ({ const Value t196780[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t196779, NM(193), SITE(124325), t196780, uint32_t(1)); }); })}; invoke(t196777, NM(372), SITE(124326), t196778, uint32_t(2)); }); }), Value(0.8)}; invoke(t196775, NM(555), SITE(124327), t196776, uint32_t(2)); }); }); set(c2_83268, NM(27), t196781, SITE(124328)); t196781; });
(void)({ const Value t196782 = c2_83268; invoke(t196782, NM(204), SITE(124329), nullptr, uint32_t(0)); });
for (Walk t196783(listed({Value((-32.0)), Value(32.0)})); t196783.next();) { Value a2_83275 = t196783.now();
{
Value P15_83276 = ({ const Value t196784[] = {K2_83265, i_83266, T6_83267, a2_83275}; call(G.at9_3117, undefined, t196784, uint32_t(4)); });
(void)({ const Value t196785 = P15_83276; ({ const Value t196786[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood5_83273, Value(Jmax(1.4, (0.12 * num(get(P15_83276, NM(302), SITE(124330))))))}; invoke(t196785, NM(210), SITE(124331), t196786, uint32_t(3)); }); });
}
}
(void)({ const Value t196787[] = {K2_83265, ({ const Value t196788[] = {K2_83265, get(i_83266, NM(492), SITE(124332)), Value(0.0)}; call(G.day10_3080, undefined, t196788, uint32_t(3)); }), Value(function(w13734, "", 0, {K2_83265, i_83266, T6_83267}, 2))}; call(G.show_3082, undefined, t196787, uint32_t(3)); });
return undefined;
}
// function 99143
Value w13740(const Call& c) { (void)c;     Value a2_83345 = c[0]; 
return listed({listed({a2_83345, Value(0.0)}), listed({a2_83345, Value(4.4)})});
}
// function 99824
Value w13785(const Call& c) { (void)c;   const Value K2_83563 = c.fn->held_()[0]; const Value n3_83585 = c.fn->held_()[1]; const Value X_83586 = c.fn->held_()[2]; const Value z_83587 = c.fn->held_()[3]; const Value o_83588 = c.fn->held_()[4];   
return ({ const Value t197771 = K2_83563; ({ const Value t197772[] = {n3_83585, X_83586, z_83587, o_83588}; invoke(t197771, NM(1152), SITE(124965), t197772, uint32_t(4)); }); });
}
// function 99842
Value w13793(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83592 = c.fn->held_()[0];  Value n3_83605 = c[0]; Value X_83606 = c[1]; Value z_83607 = c[2]; Value o_83608 = c[3]; 
return ({ const Value t197799[] = {K2_83592, null, Value(function(w13794, "", 1, {X_83606, z_83607, n3_83605, o_83608}, 2))}; call(G.alive_2608, undefined, t197799, uint32_t(3)); });
}
// function 100012
Value w13811(const Call& c) { (void)c;   const Value P15_83654 = c.fn->held_()[0]; const Value S44_83653 = c.fn->held_()[1]; const Value mat5_83655 = c.fn->held_()[2];   

{ double e_83662 = 0.0;
for (; (e_83662 < 4.0); (e_83662 = (e_83662 + 1.0))) {
(void)({ double t197931 = ((-1.2) + (e_83662 * 0.8)); f13812(t197931, 1.2, 0.95, ((e_83662 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P15_83654, S44_83653, mat5_83655); });
} }
{ double e_83663 = 0.0;
for (; (e_83663 < 5.0); (e_83663 = (e_83663 + 1.0))) {
(void)({ double t197933 = ((-1.7) + (e_83663 * 0.82)); f13812(t197933, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_83663) & i32(1.0))))), Value(148.0), Value(70.0)}), P15_83654, S44_83653, mat5_83655); });
} }
return undefined;
}
// function 100230
Value w13845(const Call& c) { (void)c;   const Value P15_83764 = c.fn->held_()[0]; const Value mat5_83765 = c.fn->held_()[1]; const Value S44_83763 = c.fn->held_()[2];   
(void)({ const Value t198292 = P15_83764; ({ const Value t198293[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t198294[] = {listed({Value(123.0), Value(144.0), Value(95.0)})}; call(mat5_83765, undefined, t198294, uint32_t(1)); }), Value(false)}; invoke(t198292, NM(476), SITE(125266), t198293, uint32_t(6)); }); });
{ double e_83767 = 0.0;
for (; (e_83767 < 8.0); (e_83767 = (e_83767 + 1.0))) {
{
double x_83768 = ((-1.45) + (e_83767 * 0.41)); Value q2_83769 = ({ Value t198297 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t198297, Jmod(num(({ double t198296 = e_83767; add(Value(t198296), get(S44_83763, NM(495), SITE(125267))); })), 3.0)); });
(void)({ const Value t198298 = P15_83764; ({ const Value t198299[] = {listed({listed({Value((x_83768 - 0.19)), Value(0.82)}), listed({Value((x_83768 - 0.05)), Value(0.92)}), listed({Value((x_83768 + 0.12)), Value(0.84)}), listed({Value((x_83768 + 0.2)), Value(0.92)}), listed({Value((x_83768 + 0.2)), Value(0.76)}), listed({Value((x_83768 + 0.12)), Value(0.8)}), listed({Value((x_83768 - 0.05)), Value(0.75)})}), ({ const Value t198300[] = {q2_83769}; call(mat5_83765, undefined, t198300, uint32_t(1)); })}; invoke(t198298, NM(562), SITE(125268), t198299, uint32_t(2)); }); });
}
} }
(void)f3048(S44_83763, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// fruits 100321
Value w13856(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83801 = c[0]; 
const Value t198420 = S44_83801; needObject(t198420); Value P15_83802 = get(t198420, NM(876), SITE(125334)); Value mat5_83803 = get(t198420, NM(559), SITE(125335)); Value r4_83804 = get(t198420, NM(61), SITE(125336));
if (less(({ const Value t198421[] = {Value(1.0)}; call(r4_83804, undefined, t198421, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t198422[] = {S44_83801, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t198425[] = {Value(2.0)}; call(r4_83804, undefined, t198425, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t198423 = S44_83801; ({ const Value t198424[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198423, NM(1128), SITE(125337), t198424, uint32_t(2)); }); }))}; call(G.tarp_7667, undefined, t198422, uint32_t(5)); });
} else {
(void)({ const Value t198426[] = {S44_83801, Value(0.0), ({ const Value t198427 = S44_83801; ({ const Value t198428[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198427, NM(1128), SITE(125338), t198428, uint32_t(2)); }); })}; call(G.sunshade_7668, undefined, t198426, uint32_t(3)); });
}
(void)({ const Value t198429[] = {S44_83801, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_3143, undefined, t198429, uint32_t(4)); });
(void)({ const Value t198430 = S44_83801; ({ const Value t198431[] = {Value(function(w13857, "", 0, {S44_83801, r4_83804, P15_83802, mat5_83803}, 2))}; invoke(t198430, NM(233), SITE(125339), t198431, uint32_t(1)); }); });
(void)({ const Value t198432[] = {S44_83801, Value(0.4)}; call(G.seller_3152, undefined, t198432, uint32_t(2)); });
(void)({ const Value t198433[] = {S44_83801, listed({Value(2.2)})}; call(G.buyers_3153, undefined, t198433, uint32_t(2)); });
return undefined;
}
// mid3 100862
Value w13925(const Call& c) { (void)c;     Value f3_84180 = c[0]; 
return Value(function(w13926, "", 1, {f3_84180}, 2));
}
// banyan 100869
Value w13932(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199117[] = {Value(5.0), ({ const Value t199118[] = {G.banyan_3196}; call(G.mid3_3204, undefined, t199118, uint32_t(1)); })}; call(G.set7_3181, undefined, t199117, uint32_t(2)); });
}
// drybush 100869
Value w13944(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199135[] = {Value(4.0), Value(function(w13945, "", 1, {}, 2))}; call(G.set7_3181, undefined, t199135, uint32_t(2)); });
}
// function 103076
Value w14060(const Call& c) { (void)c;     Value y_85244 = c[0]; 
return listed({listed({Value((-6.0)), y_85244}), listed({Value((-2.1)), y_85244})});
}
// horsemen 104654
Value w14162(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85954 = c[0]; Value q2_85955 = c[1]; Value T6_85956 = c[2]; 
double n3_85957 = (1.0 + double(i32((num(({ const Value t204300 = T6_85956; ({ const Value t204301[] = {Value(1.0)}; invoke(t204300, NM(61), SITE(128959), t204301, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_85958 = (less(({ const Value t204302 = T6_85956; ({ const Value t204303[] = {Value(2.0)}; invoke(t204302, NM(61), SITE(128960), t204303, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_85959 = less(({ const Value t204304 = T6_85956; ({ const Value t204305[] = {Value(3.0)}; invoke(t204304, NM(61), SITE(128961), t204305, uint32_t(1)); }); }), Value(0.45), 0); double u_85960 = (run9_85959 ? (Jmod((Jmod(({ double t204308 = (num(get(K2_85954, NM(502), SITE(128962))) * 2.0); (t204308 + (num(({ const Value t204306 = T6_85956; ({ const Value t204307[] = {Value(4.0)}; invoke(t204306, NM(61), SITE(128963), t204307, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_85961 = 0.0;
for (; (j_85961 < n3_85957); (j_85961 = (j_85961 + 1.0))) {
{
Value X_85962 = ({ Value t204310 = get(q2_85955, NM(103), SITE(128964)); add(t204310, Value((dir_85958 * (u_85960 - (j_85961 * 3.4))))); }); const Value t204312 = listOf(({ const Value t204311[] = {K2_85954, X_85962, get(q2_85955, NM(493), SITE(128965))}; call(G.foot4_3225, undefined, t204311, uint32_t(3)); })); Value x_85963 = element(t204312, 0.0); Value y_85964 = element(t204312, 1.0); Value m3_85965 = element(t204312, 2.0); Value P15_85966 = ({ const Value t204313[] = {K2_85954, x_85963, y_85964, m3_85965, get(T6_85956, NM(190), SITE(128966)), Value(dir_85958)}; call(G.pen5_3174, undefined, t204313, uint32_t(6)); }); Value f3_85967 = get(T6_85956, NM(204), SITE(128967)); Value a2_85968 = get(get(K2_85954, NM(186), SITE(128968)), NM(30), SITE(128969));
if (run9_85959) {
(void)({ Value t204316 = get(K2_85954, NM(186), SITE(128970)); ({ const double t204315 = (num(a2_85968) * num(({ const Value t204314[] = {Value(std::fabs(u_85960)), Value(36.0), Value(31.0)}; call(G.ease_267, undefined, t204314, uint32_t(3)); }))); set(t204316, NM(30), Value(t204315), SITE(128971)); t204315; }); });
}
(void)({ const Value t204317 = K2_85954; ({ const Value t204318[] = {TX(1431), X_85962, get(q2_85955, NM(493), SITE(128972)), made(SHAPE(2094), {Value(dir_85958), (run9_85959 ? Value(((u_85960 * 1.5) + j_85961)) : ({ 0.0; undefined; })), Value((run9_85959 ? 0.0 : (truthy(j_85961) ? 0.8 : 0.1))), ({ Value t204320 = listed({TX(13176), TX(11772), TX(13177), TX(13178)}); element(t204320, Jmod(double(i32(num(({ Value t204319 = get(q2_85955, NM(495), SITE(128973)); add(t204319, Value(j_85961)); }))) & i32(255.0)), 4.0)); }), ({ Value t204321 = get(K2_85954, NM(502), SITE(128974)); add(t204321, Value(j_85961)); }), Value(0.84)})}; invoke(t204317, NM(1152), SITE(128975), t204318, uint32_t(4)); }); });
double b_85969 = (run9_85959 ? (0.03 * std::sin((u_85960 * 3.0))) : 0.0);
(void)({ const Value t204322 = P15_85966; ({ const Value t204323[] = {listed({listed({Value((-0.34)), Value((1.3 + b_85969))}), listed({Value(0.0), Value((1.18 + b_85969)), Value(0.34), Value((1.3 + b_85969))}), listed({Value(0.3), Value((0.82 + b_85969))}), listed({Value((-0.3)), Value((0.82 + b_85969))})}), ({ const Value t204324[] = {({ Value t204325 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t204325, Jmod(j_85961, 3.0)); })}; call(f3_85967, undefined, t204324, uint32_t(1)); })}; invoke(t204322, NM(747), SITE(128976), t204323, uint32_t(2)); }); });
if ((run9_85959 || !truthy(j_85961))) {
{
(void)({ const Value t204326 = P15_85966; ({ const Value t204327[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_85969))}), listed({Value(0.26), Value((1.08 + b_85969))}), listed({Value(0.16), Value((0.7 + b_85969))})})}), ({ const Value t204328[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_85967, undefined, t204328, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_85965))))}; invoke(t204326, NM(210), SITE(128977), t204327, uint32_t(3)); }); });
(void)({ const Value t204329 = P15_85966; ({ const Value t204330[] = {listed({listed({Value((-0.2)), Value((1.3 + b_85969))}), listed({Value((-0.2)), Value((1.92 + b_85969))}), listed({Value(0.12), Value((1.94 + b_85969))}), listed({Value(0.18), Value((1.3 + b_85969))})}), ({ const Value t204331[] = {({ Value t204333 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t204333, Jmod(double(i32(num(({ Value t204332 = get(q2_85955, NM(495), SITE(128978)); add(t204332, Value(j_85961)); }))) & i32(255.0)), 3.0)); })}; call(f3_85967, undefined, t204331, uint32_t(1)); })}; invoke(t204329, NM(562), SITE(128979), t204330, uint32_t(2)); }); });
(void)({ const Value t204334 = P15_85966; ({ const Value t204335[] = {Value(0.0), Value((2.1 + b_85969)), Value(0.13), ({ const Value t204336[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85967, undefined, t204336, uint32_t(1)); })}; invoke(t204334, NM(349), SITE(128980), t204335, uint32_t(4)); }); });
(void)({ const Value t204337 = P15_85966; ({ const Value t204338[] = {listed({listed({Value((-0.15)), Value((2.08 + b_85969))}), listed({Value((-0.13)), Value((2.28 + b_85969))}), listed({Value(0.13), Value((2.28 + b_85969))}), listed({Value(0.15), Value((2.1 + b_85969))})}), ({ const Value t204339[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_85967, undefined, t204339, uint32_t(1)); })}; invoke(t204337, NM(562), SITE(128981), t204338, uint32_t(2)); }); });
(void)({ const Value t204340 = P15_85966; ({ const Value t204341[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_85969))}), listed({Value(0.5), Value((1.5 + b_85969))})})}), ({ const Value t204342[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_85967, undefined, t204342, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_85965))))}; invoke(t204340, NM(210), SITE(128982), t204341, uint32_t(3)); }); });
}
}
(void)({ const Value t204343 = a2_85968; set(get(K2_85954, NM(186), SITE(128983)), NM(30), t204343, SITE(128984)); t204343; });
}
} }
return undefined;
}
// cabbages 104692
Value w14164(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85985 = c[0]; Value q2_85986 = c[1]; Value T6_85987 = c[2]; 
Value f3_85988 = get(T6_85987, NM(204), SITE(129011)); const Value t204382 = K2_85985; needObject(t204382); Value c2_85989 = get(t204382, NM(186), SITE(129012));
{ double j_85991 = 5.0;
for (; (j_85991 >= 0.0); (j_85991 = (j_85991 - 1.0))) {
{
Value z_85992 = ({ Value t204384 = get(q2_85986, NM(493), SITE(129013)); add(t204384, Value((j_85991 * 1.5))); }); const Value t204386 = listOf(({ const Value t204385[] = {K2_85985, get(q2_85986, NM(103), SITE(129014)), z_85992}; call(G.foot4_3225, undefined, t204385, uint32_t(3)); })); Value x_85993 = element(t204386, 0.0); Value y_85994 = element(t204386, 1.0); Value m3_85995 = element(t204386, 2.0); bool on14_85996 = (Jmod(j_85991, 3.0) == 2.0); double w_85997 = (9.0 - (0.3 * j_85991));
(void)({ const Value t204388 = ({ const Value t204387[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_85988, undefined, t204387, uint32_t(1)); }); set(c2_85989, NM(27), t204388, SITE(129015)); t204388; });
(void)({ const Value t204389 = c2_85989; ({ const Value t204390[] = {Value((num(x_85993) - (w_85997 * num(m3_85995)))), Value((num(y_85994) - (0.16 * num(m3_85995)))), Value(((w_85997 * 2.0) * num(m3_85995))), Value(((0.3 * num(m3_85995)) + 1.0))}; invoke(t204389, NM(46), SITE(129016), t204390, uint32_t(4)); }); });
(void)({ const Value t204391 = c2_85989; invoke(t204391, NM(119), SITE(129017), nullptr, uint32_t(0)); });
{ double e_85998 = 0.0;
for (; (e_85998 < 26.0); (e_85998 = (e_85998 + 1.0))) {
{
Value px3_85999 = add(x_85993, Value(((((-w_85997) + 0.4) + ((e_85998 * ((2.0 * w_85997) - 0.8)) / 25.0)) * num(m3_85995))));
if (on14_85996) {
{
(void)({ const Value t204393 = c2_85989; ({ const Value t204394[] = {px3_85999, y_85994}; invoke(t204393, NM(326), SITE(129018), t204394, uint32_t(2)); }); });
(void)({ const Value t204395 = c2_85989; ({ const Value t204396[] = {Value((num(px3_85999) - (0.1 * num(m3_85995)))), Value((num(y_85994) - (0.5 * num(m3_85995))))}; invoke(t204395, NM(276), SITE(129019), t204396, uint32_t(2)); }); });
(void)({ const Value t204397 = c2_85989; ({ const Value t204398[] = {px3_85999, y_85994}; invoke(t204397, NM(326), SITE(129020), t204398, uint32_t(2)); }); });
(void)({ const Value t204399 = c2_85989; ({ const Value t204400[] = {add(px3_85999, Value((0.12 * num(m3_85995)))), Value((num(y_85994) - (0.46 * num(m3_85995))))}; invoke(t204399, NM(276), SITE(129021), t204400, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t204401 = c2_85989; ({ const Value t204402[] = {add(px3_85999, Value((0.26 * num(m3_85995)))), Value((num(y_85994) - (0.16 * num(m3_85995))))}; invoke(t204401, NM(326), SITE(129022), t204402, uint32_t(2)); }); });
(void)({ const Value t204403 = c2_85989; ({ const Value t204404[] = {px3_85999, Value((num(y_85994) - (0.16 * num(m3_85995)))), Value((0.26 * num(m3_85995))), Value((0.18 * num(m3_85995))), Value(0.0), Value(0.0), Value(G.TAU42_3249)}; invoke(t204403, NM(324), SITE(129023), t204404, uint32_t(7)); }); });
}
}
}
} }
if (on14_85996) {
{
(void)({ const Value t204406 = ({ const Value t204405[] = {listed({Value(136.0), Value(159.0), Value(100.0)})}; call(f3_85988, undefined, t204405, uint32_t(1)); }); set(c2_85989, NM(289), t204406, SITE(129024)); t204406; });
(void)({ const double t204407 = Jmax(1.0, (0.07 * num(m3_85995))); set(c2_85989, NM(290), Value(t204407), SITE(129025)); t204407; });
(void)({ const Value t204408 = c2_85989; invoke(t204408, NM(291), SITE(129026), nullptr, uint32_t(0)); });
(void)({ const double t204409 = 0.9; set(c2_85989, NM(290), Value(t204409), SITE(129027)); t204409; });
}
} else {
{
(void)({ const Value t204411 = ({ const Value t204410[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_85988, undefined, t204410, uint32_t(1)); }); set(c2_85989, NM(27), t204411, SITE(129028)); t204411; });
(void)({ const Value t204412 = c2_85989; invoke(t204412, NM(204), SITE(129029), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_86000 = 0.0;
for (; (e_86000 < 2.0); (e_86000 = (e_86000 + 1.0))) {
(void)({ const Value t204414[] = {K2_85985, Value(({ double t204415 = (num(get(q2_85986, NM(103), SITE(129030))) - 4.0); (t204415 + (e_86000 * 7.0)); })), Value((num(get(q2_85986, NM(493), SITE(129031))) - 0.4)), ({ Value t204416 = get(q2_85986, NM(495), SITE(129032)); add(t204416, Value(e_86000)); }), made(SHAPE(56), {TX(1076), Value((truthy(e_86000) ? (-1.0) : 1.0))})}; call(G.farmer_3227, undefined, t204414, uint32_t(5)); });
} }
Value P15_85990 = ({ const Value t204417[] = {K2_85985, ({ Value t204418 = get(T6_85987, NM(7), SITE(129033)); add(t204418, Value((1.2 * num(get(T6_85987, NM(302), SITE(129034)))))); }), get(T6_85987, NM(8), SITE(129035)), get(T6_85987, NM(302), SITE(129036)), get(T6_85987, NM(190), SITE(129037))}; call(G.pen5_3174, undefined, t204417, uint32_t(5)); });
(void)({ const Value t204419 = P15_85990; ({ const Value t204420[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t204421[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_85988, undefined, t204421, uint32_t(1)); })}; invoke(t204419, NM(747), SITE(129038), t204420, uint32_t(2)); }); });
(void)({ const Value t204422 = P15_85990; ({ const Value t204423[] = {({ const Value t204424[] = {get(q2_85986, NM(495), SITE(129039)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t204424, uint32_t(7)); }), ({ const Value t204425[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_85988, undefined, t204425, uint32_t(1)); })}; invoke(t204422, NM(562), SITE(129040), t204423, uint32_t(2)); }); });
return undefined;
}
// oxcart 104769
Value w14167(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86031 = c[0]; Value q2_86032 = c[1]; Value T6_86033 = c[2]; 
double dir_86034 = (less(({ const Value t204513 = T6_86033; ({ const Value t204514[] = {Value(1.0)}; invoke(t204513, NM(61), SITE(129095), t204514, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86035 = (Jmod((Jmod(({ double t204517 = (num(get(K2_86031, NM(502), SITE(129096))) * 1.0); (t204517 + (num(({ const Value t204515 = T6_86033; ({ const Value t204516[] = {Value(2.0)}; invoke(t204515, NM(61), SITE(129097), t204516, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_86036 = add(get(q2_86032, NM(103), SITE(129098)), Value((dir_86034 * u_86035))); const Value t204519 = listOf(({ const Value t204518[] = {K2_86031, X_86036, get(q2_86032, NM(493), SITE(129099))}; call(G.foot4_3225, undefined, t204518, uint32_t(3)); })); Value x_86037 = element(t204519, 0.0); Value y_86038 = element(t204519, 1.0); Value m3_86039 = element(t204519, 2.0); Value P15_86040 = ({ const Value t204520[] = {K2_86031, x_86037, y_86038, m3_86039, get(T6_86033, NM(190), SITE(129100)), Value(dir_86034)}; call(G.pen5_3174, undefined, t204520, uint32_t(6)); }); Value f3_86041 = get(T6_86033, NM(204), SITE(129101)); Value a2_86042 = get(get(K2_86031, NM(186), SITE(129102)), NM(30), SITE(129103)); bool hay_86043 = less(({ const Value t204521 = T6_86033; ({ const Value t204522[] = {Value(3.0)}; invoke(t204521, NM(61), SITE(129104), t204522, uint32_t(1)); }); }), Value(0.55), 0); const Value t204523 = K2_86031; needObject(t204523); Value c2_86044 = get(t204523, NM(186), SITE(129105));
(void)({ const double t204525 = (num(a2_86042) * num(({ const Value t204524[] = {Value(std::fabs(u_86035)), Value(36.0), Value(31.0)}; call(G.ease_267, undefined, t204524, uint32_t(3)); }))); set(c2_86044, NM(30), Value(t204525), SITE(129106)); t204525; });
for (Walk t204526(listed({Value(1.0), Value(0.0)})); t204526.next();) { Value e_86046 = t204526.now();
(void)({ const Value t204527 = K2_86031; ({ const Value t204528[] = {TX(13179), add(X_86036, Value((dir_86034 * (2.7 + (num(e_86046) * 0.25))))), ({ Value t204529 = get(q2_86032, NM(493), SITE(129107)); add(t204529, Value((num(e_86046) * 0.9))); }), made(SHAPE(2085), {Value(dir_86034), add(Value((u_86035 * 1.5)), e_86046), (truthy(e_86046) ? TX(12537) : TX(13180)), add(Value((num(get(K2_86031, NM(502), SITE(129108))) * 1.2)), e_86046), TX(13181)})}; invoke(t204527, NM(1152), SITE(129109), t204528, uint32_t(4)); }); });
}
(void)({ const Value t204530 = P15_86040; ({ const Value t204531[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t204532[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_86041, undefined, t204532, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_86039))))}; invoke(t204530, NM(210), SITE(129110), t204531, uint32_t(3)); }); });
(void)({ const Value t204533 = P15_86040; ({ const Value t204534[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t204535[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_86041, undefined, t204535, uint32_t(1)); })}; invoke(t204533, NM(476), SITE(129111), t204534, uint32_t(5)); }); });
if (hay_86043) {
(void)({ const Value t204536 = P15_86040; ({ const Value t204537[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t204538[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_86041, undefined, t204538, uint32_t(1)); })}; invoke(t204536, NM(747), SITE(129112), t204537, uint32_t(2)); }); });
} else {
{
(void)({ const Value t204539 = P15_86040; ({ const Value t204540[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t204541[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_86041, undefined, t204541, uint32_t(1)); }), Value(1.2)}; invoke(t204539, NM(210), SITE(129113), t204540, uint32_t(3)); }); });
{ double e_86047 = 0.0;
for (; (e_86047 < 2.0); (e_86047 = (e_86047 + 1.0))) {
{
(void)({ const Value t204543 = P15_86040; ({ const Value t204544[] = {listed({listed({Value(((-1.6) + (e_86047 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_86047 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_86047 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_86047 * 0.8))), Value(1.0)})}), ({ const Value t204545[] = {({ Value t204546 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t204546, e_86047); })}; call(f3_86041, undefined, t204545, uint32_t(1)); })}; invoke(t204543, NM(562), SITE(129114), t204544, uint32_t(2)); }); });
(void)({ const Value t204547 = P15_86040; ({ const Value t204548[] = {Value(((-1.37) + (e_86047 * 0.8))), Value(1.9), Value(0.13), ({ const Value t204549[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86041, undefined, t204549, uint32_t(1)); })}; invoke(t204547, NM(349), SITE(129115), t204548, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t204550 = P15_86040; ({ const Value t204551[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t204552[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_86041, undefined, t204552, uint32_t(1)); })}; invoke(t204550, NM(562), SITE(129116), t204551, uint32_t(2)); }); });
(void)({ const Value t204553 = P15_86040; ({ const Value t204554[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t204555[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_86041, undefined, t204555, uint32_t(1)); })}; invoke(t204553, NM(349), SITE(129117), t204554, uint32_t(4)); }); });
(void)({ const Value t204556[] = {K2_86031, ({ const Value t204557 = P15_86040; ({ const Value t204558[] = {Value(1.1)}; invoke(t204557, NM(477), SITE(129118), t204558, uint32_t(1)); }); }), y_86038, m3_86039, Value(1.94), Value(0.25)}; call(G.cone4_3223, undefined, t204556, uint32_t(6)); });
double R6_86045 = 0.74;
(void)({ const Value t204559 = P15_86040; ({ const Value t204560[] = {Value((-0.5)), Value(R6_86045), Value(R6_86045), null, Value(true)}; invoke(t204559, NM(349), SITE(129119), t204560, uint32_t(5)); }); });
(void)({ const Value t204561 = P15_86040; ({ const Value t204562[] = {Value((-0.5)), Value(R6_86045), Value((R6_86045 - 0.1)), null, Value(true)}; invoke(t204561, NM(349), SITE(129120), t204562, uint32_t(5)); }); });
(void)({ const Value t204563 = P15_86040; ({ const Value t204564[] = {Value((-0.5)), Value(R6_86045), Value(0.13), ({ const Value t204565[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_86041, undefined, t204565, uint32_t(1)); })}; invoke(t204563, NM(349), SITE(129121), t204564, uint32_t(4)); }); });
(void)({ const Value t204566 = P15_86040; ({ const Value t204567[] = {({ const Value t204568 = global(NM(122), SITE(129122)); ({ const Value t204569[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14168, "", 2, {Value(u_86035), Value(R6_86045)}, 2))}; invoke(t204568, NM(123), SITE(129123), t204569, uint32_t(2)); }); }), ({ const Value t204570[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_86041, undefined, t204570, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_86039))))}; invoke(t204566, NM(210), SITE(129124), t204567, uint32_t(3)); }); });
(void)({ const Value t204571 = a2_86042; set(c2_86044, NM(30), t204571, SITE(129125)); t204571; });
return undefined;
}
// date 105032
Value w14195(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t204991[] = {Value(6.0), ({ const Value t204992[] = {Value(function(w14196, "", 1, {}, 2))}; call(G.mid3_3204, undefined, t204992, uint32_t(1)); })}; call(G.set7_3181, undefined, t204991, uint32_t(2)); });
}
// capefarm 105513
Value w14213(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86313 = c[0]; Value i_86314 = c[1]; Value T6_86315 = c[2]; 
const Value t205113 = T6_86315; needObject(t205113); Value r4_86316 = get(t205113, NM(61), SITE(129449)); Value d_86317 = ({ const Value t205114[] = {T6_86315}; call(G.flip2_3293, undefined, t205114, uint32_t(1)); }); double k_86318 = double(i32((num(({ const Value t205115[] = {Value(2.0)}; call(r4_86316, undefined, t205115, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_86320 = ({ const Value t205116[] = {K2_86313, T6_86315, d_86317}; call(G.P02_3290, undefined, t205116, uint32_t(3)); });
for (Walk t205117(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t205117.next();) { Value a2_86324 = t205117.now();
(void)({ Value t205120 = ({ Value t205118 = get(i_86314, NM(103), SITE(129450)); add(t205118, Value((num(d_86317) * num(a2_86324)))); }); Value t205121 = add(get(i_86314, NM(493), SITE(129451)), Value(2.0)); double t205122 = (11.0 + (3.0 * num(({ const Value t205119[] = {add(a2_86324, Value(60.0))}; call(r4_86316, undefined, t205119, uint32_t(1)); })))); double t205123 = double(i32(num(add(get(i_86314, NM(492), SITE(129452)), a2_86324))) & i32(63.0)); f2979(K2_86313, TX(1980), t205120, t205121, Value(t205122), Value(t205123), get(T6_86315, NM(559), SITE(129453)), undefined, undefined); });
}
(void)({ Value t205125 = get(T6_86315, NM(559), SITE(129454)); f3225(K2_86313, P15_86320, t205125, r4_86316, (19.0 + (4.0 * num(({ const Value t205124[] = {Value(3.0)}; call(r4_86316, undefined, t205124, uint32_t(1)); })))), k_86318); });
Value Q6_86321 = ({ const Value t205126[] = {K2_86313, f14214(24.0, K2_86313, i_86314, d_86317), add(get(T6_86315, NM(8), SITE(129455)), Value(1.0)), get(T6_86315, NM(302), SITE(129456)), get(T6_86315, NM(49), SITE(129457)), d_86317}; call(G.pen5_3174, undefined, t205126, uint32_t(6)); });
(void)({ Value t205127 = get(T6_86315, NM(559), SITE(129458)); f3225(K2_86313, Q6_86321, t205127, Value(function(w14215, "", 1, {r4_86316}, 2)), 11.0, Jmod((k_86318 + 1.0), 3.0)); });
Value w_86322 = ({ const Value t205128 = T6_86315; ({ const Value t205129[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t205128, NM(559), SITE(129459), t205129, uint32_t(1)); }); });
(void)({ const Value t205130 = P15_86320; ({ const Value t205131[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_86322}; invoke(t205130, NM(476), SITE(129460), t205131, uint32_t(5)); }); });
(void)({ const Value t205132 = P15_86320; ({ const Value t205133[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_86322}; invoke(t205132, NM(476), SITE(129461), t205133, uint32_t(5)); }); });
(void)({ const Value t205134 = P15_86320; ({ const Value t205135[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_86322}; invoke(t205134, NM(747), SITE(129462), t205135, uint32_t(2)); }); });
(void)({ const Value t205136 = P15_86320; ({ const Value t205137[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t205138 = T6_86315; ({ const Value t205139[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t205138, NM(559), SITE(129463), t205139, uint32_t(1)); }); })}; invoke(t205136, NM(562), SITE(129464), t205137, uint32_t(2)); }); });
(void)({ const Value t205140 = P15_86320; ({ const Value t205141[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_86322, Value(Jmax(1.0, (0.3 * num(get(T6_86315, NM(302), SITE(129465))))))}; invoke(t205140, NM(210), SITE(129466), t205141, uint32_t(3)); }); });
if (less(get(get(K2_86313, NM(207), SITE(129467)), NM(65), SITE(129468)), Value(0.01), 1)) {
(void)({ const Value t205142[] = {K2_86313, P15_86320, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM17_3286, Value(1.0), Value(2.6)}; call(G.lampRow_3234, undefined, t205142, uint32_t(6)); });
}
return undefined;
}
// function 105650
Value w14226(const Call& c) { (void)c;   const Value a2_86407 = c.fn->held_()[0]; const double d_86413 = num(c.fn->held_()[1]);  Value __86414 = c[0]; Value e_86415 = c[1]; 
return listed({add(a2_86407, Value((d_86413 * f14224(((num(e_86415) * 100.0) / 12.0))))), Value(((num(e_86415) * 100.0) / 12.0))});
}
// hot2 106480
Value w14320(const Call& c) { (void)c;     Value e_87035 = c[0]; 
return Value(((less(get(e_87035, NM(65), SITE(130807)), Value(0.3), 0) && less(get(e_87035, NM(604), SITE(130808)), Value(22.0), 1)) && less(get(get(e_87035, NM(501), SITE(130809)), NM(754), SITE(130810)), Value(0.2), 0)));
}
// scarp 106521
Value w14330(const Call& c) { Globals& G = *now_; (void)c;     Value X_87100 = c[0]; Value z_87101 = c[1]; Value base11_87102 = c[2]; Value k_87103 = c[3]; Value sd_87104 = c[4]; 
Value n3_87105 = ({ const Value t207409[] = {sd_87104, k_87103, X_87100, z_87101}; call(G.roll3_3333, undefined, t207409, uint32_t(4)); }); Value side8_87106 = ({ const Value t207410[] = {Value((num(({ const Value t207411[] = {sd_87104, Value(610.0), Value((num(X_87100) / 2300.0))}; call(G.noise_269, undefined, t207411, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t207410, uint32_t(3)); }); double off3_87107 = Jmax(0.0, (num(z_87101) - 45.0)); Value near15_87108 = ({ Value t207412 = add(base11_87102, Value((Jmin(off3_87107, 620.0) * (less(side8_87106, Value(0.0), 1) ? (0.3 * num(side8_87106)) : (0.42 * num(side8_87106)))))); add(t207412, Value(((off3_87107 * 0.06) * num(n3_87105)))); });
if (less(z_87101, Value(700.0), 0)) {
return near15_87108;
}
double r4_87109 = (1.0 - std::fabs(num(({ const Value t207413[] = {sd_87104, k_87103, Value((num(X_87100) / ((num(z_87101) * 0.3) + 1500.0)))}; call(G.noise_269, undefined, t207413, uint32_t(3)); })))); double r22_87110 = (1.0 - std::fabs(num(({ const Value t207414[] = {sd_87104, add(k_87103, Value(40.0)), Value((num(X_87100) / ((num(z_87101) * 0.1) + 420.0)))}; call(G.noise_269, undefined, t207414, uint32_t(3)); })))); Value wall6_87111 = ({ const Value t207415[] = {sd_87104, add(k_87103, Value(300.0)), Value((num(X_87100) / ((num(z_87101) * 0.2) + 700.0)))}; call(G.noise_269, undefined, t207415, uint32_t(3)); }); Value top3_87112 = ({ const Value t207416[] = {Value(((760.0 + ((260.0 * r4_87109) * r4_87109)) + (90.0 * num(n3_87105)))), Value((((1500.0 + ((560.0 * r4_87109) * r4_87109)) + ((190.0 * r22_87110) * r22_87110)) + (210.0 * num(({ const Value t207417[] = {wall6_87111, Value(0.05), Value(0.13)}; call(G.ease_267, undefined, t207417, uint32_t(3)); }))))), ({ const Value t207418[] = {({ const Value t207419[] = {Value((num(({ const Value t207420[] = {sd_87104, Value(610.0), Value((num(X_87100) / (1900.0 + (num(z_87101) * 0.6))))}; call(G.noise_269, undefined, t207420, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t207419, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_267, undefined, t207418, uint32_t(3)); })}; call(G.mix3_265, undefined, t207416, uint32_t(3)); });
return ({ const Value t207421[] = {near15_87108, top3_87112, ({ const Value t207422[] = {Value(std::log(num(z_87101))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_267, undefined, t207422, uint32_t(3)); })}; call(G.mix3_265, undefined, t207421, uint32_t(3)); });
}
// clouds 108304
Value w14465(const Call& c) { Globals& G = *now_; (void)c;     Value X_87498 = c[0]; Value z_87499 = c[1]; Value base11_87500 = c[2]; Value k_87501 = c[3]; Value sd_87502 = c[4]; 
Value n3_87503 = ({ const Value t208308[] = {sd_87502, k_87501, X_87498, Value(((num(z_87499) * 0.42) + 230.0)), Value(((num(z_87499) * 0.15) + 70.0)), Value(((num(z_87499) * 0.05) + 22.0))}; call(G.N32_3389, undefined, t208308, uint32_t(6)); }); double off3_87504 = Jmax(0.0, (num(z_87499) - 38.0)); Value open11_87505 = ({ const Value t208309[] = {z_87499, Value(function(w14466, "", 1, {sd_87502, X_87498}, 2))}; call(G.softly_3395, undefined, t208309, uint32_t(2)); }); Value r4_87506 = ({ const Value t208310[] = {sd_87502, add(k_87501, Value(100.0)), X_87498, Value(((num(z_87499) * 0.28) + 700.0))}; call(G.ridge5_3390, undefined, t208310, uint32_t(4)); });
if (less(z_87499, Value(60.0), 0)) {
return Value((num(base11_87500) - ((off3_87504 * 0.5) * num(open11_87505))));
}
Value hill2_87507 = ({ Value t208311 = add(base11_87500, Value(((Jmin(off3_87504, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_87503)))))); add(t208311, Value((Jmax(0.0, (num(z_87499) - 2200.0)) * 0.02))); }); double cape2_87508 = (num(({ const Value t208312[] = {sd_87502, add(k_87501, Value(200.0)), Value((num(X_87498) / ((num(z_87499) * 0.5) + 800.0)))}; call(G.noise_269, undefined, t208312, uint32_t(3)); })) - 0.06); Value out10_87509 = (less(z_87499, Value(2000.0), 0) ? Value(({ Value t208314 = ({ const Value t208313[] = {Value(20.0), z_87499}; call(G.deep2_3394, undefined, t208313, uint32_t(2)); }); Jmax(num(t208314), (num(base11_87500) - (off3_87504 * (0.62 + (0.35 * num(n3_87503)))))); })) : ((cape2_87508 > 0.0) ? Value(({ double t208315 = ((1.0 - std::exp(((-cape2_87508) * 4.2))) * (less(z_87499, Value(20000.0), 1) ? 900.0 : 620.0)); (t208315 * (0.55 + (0.6 * num(r4_87506)))); })) : ({ const Value t208316[] = {Value(25.0), z_87499}; call(G.deep2_3394, undefined, t208316, uint32_t(2)); })));
return ({ const Value t208317[] = {hill2_87507, out10_87509, open11_87505}; call(G.mix3_265, undefined, t208317, uint32_t(3)); });
}
// in 108337
Value w14475(const Call& c) { (void)c;      
return listed({listed({TX(13293), TX(13294), TX(13295), TX(13296), TX(13297)}), listed({TX(13298), TX(13299), TX(13300), TX(13301)})});
}
// palmetto 109274
Value w14523(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87673 = c[0]; 
Value m3_87674 = Value(array());
{ double i_87675 = 0.0;
for (; (i_87675 < 6.0); (i_87675 = (i_87675 + 1.0))) {
{
Value a2_87676 = ({ Value t208561 = ({ const Value t208559[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_87675 / 5.0))}; call(G.mix3_265, undefined, t208559, uint32_t(3)); }); add(t208561, Value((0.2 * (num(({ const Value t208560[] = {s2_87673, Value(i_87675)}; call(G.hash_268, undefined, t208560, uint32_t(2)); })) - 0.5)))); }); double L5_87677 = (0.5 + (0.24 * num(({ const Value t208562[] = {s2_87673, Value(i_87675), Value(2.0)}; call(G.hash_268, undefined, t208562, uint32_t(3)); })))); double x_87678 = ((std::cos(num(a2_87676)) * L5_87677) * 0.9); double y_87679 = (std::sin(num(a2_87676)) * L5_87677); Value fan2_87680 = listed({listed({Value((x_87678 * 0.9)), Value((y_87679 * 0.9))})});
(void)({ const Value t208563 = m3_87674; ({ const Value t208564[] = {({ const Value t208565[] = {Value(0.0), Value(0.0), Value(x_87678), Value(y_87679), Value(0.012), Value(0.008)}; call(G.stick3_3184, undefined, t208565, uint32_t(6)); })}; invoke(t208563, NM(2), SITE(131447), t208564, uint32_t(1)); }); });
{ double e_87681 = 0.0;
for (; (e_87681 <= 8.0); (e_87681 = (e_87681 + 1.0))) {
{
Value b_87682 = add(a2_87676, Value(((e_87681 - 4.0) * 0.32))); double r4_87683 = (truthy(double(i32(e_87681) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t208567 = fan2_87680; ({ const Value t208568[] = {listed({Value((x_87678 + (std::cos(num(b_87682)) * r4_87683))), Value(Jmax(0.01, (y_87679 + ((std::sin(num(b_87682)) * r4_87683) * 0.9))))})}; invoke(t208567, NM(2), SITE(131448), t208568, uint32_t(1)); }); });
}
} }
(void)({ const Value t208569 = m3_87674; ({ const Value t208570[] = {fan2_87680}; invoke(t208569, NM(2), SITE(131449), t208570, uint32_t(1)); }); });
}
} }
return ({ const Value t208571[] = {m3_87674}; call(G.many3_3183, undefined, t208571, uint32_t(1)); });
}
// r4 111378
Value f14694(Value n3_88852, Value i_88842) { Globals& G = *now_; 
return ({ const Value t212214[] = {get(i_88842, NM(492), SITE(133716)), n3_88852}; call(G.hash_268, undefined, t212214, uint32_t(2)); });
}
Value w14694(const Call& c) { (void)c; const Value i_88842 = c.fn->held_()[0]; return Value(f14694(c[0], i_88842)); }
// function 112431
Value w14755(const Call& c) { (void)c;     Value __89214 = c[0]; Value e_89215 = c[1]; 
return listed({Value(((-11.0) + (num(e_89215) * 1.8))), Value(3.3)});
}
// x 113465
double f14858(double u2_89960, double d_89955) { 
return (u2_89960 * d_89955);
}
// function 115263
Value w15001(const Call& c) { Globals& G = *now_; (void)c;     Value q2_90411 = c[0]; Value k_90412 = c[1]; 
return add(q2_90411, get(element(G.HALL_3601, k_90412), NM(87), SITE(136099)));
}
// path 115404
Value w15029(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90515 = c[0]; 
const Value t216663 = self; needObject(t216663); Value c2_90516 = get(t216663, NM(186), SITE(136224));
(void)({ const Value t216664 = c2_90516; invoke(t216664, NM(119), SITE(136225), nullptr, uint32_t(0)); });
for (Walk t216665(l_90515); t216665.next();) { Value p_90517 = t216665.now();
if (less(lengthOf(p_90517, SITE(136226)), Value(2.0), 1)) { (void)({ const Value t216666 = c2_90516; ({ const Value t216667[] = {element(p_90517, 0.0), element(p_90517, 1.0), element(p_90517, 2.0), element(p_90517, 3.0)}; invoke(t216666, NM(327), SITE(136227), t216667, uint32_t(4)); }); });
 } else { (void)({ const Value t216668 = c2_90516; ({ const Value t216669[] = {element(p_90517, 0.0), element(p_90517, 1.0)}; invoke(t216668, NM(276), SITE(136228), t216669, uint32_t(2)); }); });
 }
}
return undefined;
}
// r4 115676
Value f15058(double q3_90685, Value sd_90677, Box* i_90680) { Globals& G = *now_; 
return ({ const Value t216974[] = {sd_90677, Value((6.0 + q3_90685)), i_90680->v}; call(G.hash_268, undefined, t216974, uint32_t(3)); });
}
// stall 116137
Value w15109(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91003 = c[0]; Value w_91004 = c[1]; Value h4_91005 = c[2]; Value sd_91006 = c[3]; 
Value A3_91007 = ({ Value t217634 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t217634, Jmod(num(sd_91006), 5.0)); });
for (Walk t217635(listed({Value((-1.55)), Value(1.5)})); t217635.next();) { Value x_91008 = t217635.now();
(void)({ const Value t217636 = B14_91003; ({ const Value t217637[] = {x_91008, Value(0.0), Value(0.07), Value(2.6), G.POST2_3664}; invoke(t217636, NM(476), SITE(136640), t217637, uint32_t(5)); }); });
}
(void)({ const Value t217638 = B14_91003; ({ const Value t217639[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t217638, NM(476), SITE(136641), t217639, uint32_t(5)); }); });
{ double r4_91009 = 0.0;
for (; (r4_91009 < 2.0); (r4_91009 = (r4_91009 + 1.0))) {
{ double i_91010 = 0.0;
for (; (i_91010 < 12.0); (i_91010 = (i_91010 + 1.0))) {
(void)({ const Value t217642 = B14_91003; ({ const Value t217643[] = {Value(({ double t217644 = ((-1.5) + (i_91010 * 0.27)); (t217644 + (r4_91009 * 0.1)); })), Value((1.13 + (r4_91009 * 0.15))), Value(0.13), ({ const Value t217645[] = {B14_91003, ((Jmod(num(sd_91006), 5.0) == 3.0) ? ({ Value t217646 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t217646, double(i32(i_91010) & i32(3.0))); }) : ({ Value t217648 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t217648, double(i32(num(add(Value(({ double t217647 = std::floor((i_91010 / 3.0)); (t217647 + r4_91009); })), sd_91006))) & i32(3.0))); })), Value(0.8)}; call(G.dim3_3650, undefined, t217645, uint32_t(3)); })}; invoke(t217642, NM(349), SITE(136642), t217643, uint32_t(4)); }); });
} }
} }
{ double e_91011 = 0.0;
for (; (e_91011 < 8.0); (e_91011 = (e_91011 + 1.0))) {
(void)({ const Value t217650 = B14_91003; ({ const Value t217651[] = {listed({listed({Value(((-1.6) + (e_91011 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_91011 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_91011 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_91011 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_91011) & i32(1.0))) ? A3_91007 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t217650, NM(562), SITE(136643), t217651, uint32_t(3)); }); });
} }
if (truthy(get(B14_91003, NM(126), SITE(136644)))) {
{
(void)({ const Value t217652 = B14_91003; ({ const Value t217653[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM21_3624}; invoke(t217652, NM(349), SITE(136645), t217653, uint32_t(4)); }); });
(void)({ const Value t217654 = B14_91003; ({ const Value t217655[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM21_3624, Value(0.6)}; invoke(t217654, NM(524), SITE(136646), t217655, uint32_t(5)); }); });
}
}
return undefined;
}
// flow 116701
Value w15176(const Call& c) { (void)c;     Value t_91251 = c[0]; Value v_91252 = c[1]; Value len3_91253 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_91251) * num(v_91252)), num(len3_91253))), len3_91253)), num(len3_91253)));
}
// look 117410
Value w15211(const Call& c) { (void)c;     Value id_91358 = c[0]; 
return (truthy(Jmod(num(id_91358), 9.0)) ? f3438(id_91358) : ({ Obj* t218483 = object(6); copyInto(t218483, f3438(id_91358)); t218483->put(NM(152), Value(1.0)); t218483->put(NM(890), TX(1777)); t218483->put(NM(297), Value(4.0)); t218483->put(NM(469), TX(12892)); t218483->put(NM(508), Value(0.0)); Value{t218483}; }));
}
// apply 118364
Value w15247(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_3724;
}
// p 119246
Value f15285(Value z_91601, Value h4_91602, Value d_91603, Value K2_91597, Value X_91598, Value G22_91599) { if (missing(d_91603)) d_91603 = Value(0.0); 
return listed({({ const Value t218987 = K2_91597; ({ const Value t218988[] = {add(X_91598, d_91603), z_91601}; invoke(t218987, NM(592), SITE(137478), t218988, uint32_t(2)); }); }), ({ const Value t218989 = K2_91597; ({ const Value t218990[] = {add(G22_91599, h4_91602), z_91601}; invoke(t218989, NM(593), SITE(137479), t218990, uint32_t(2)); }); })});
}
Value w15285(const Call& c) { (void)c; const Value K2_91597 = c.fn->held_()[0]; const Value X_91598 = c.fn->held_()[1]; const Value G22_91599 = c.fn->held_()[2]; return Value(f15285(c[0], c[1], c[2], K2_91597, X_91598, G22_91599)); }
// paint 119491
Value w15294(const Call& c) { (void)c;     Value q2_91628 = c[0]; 
return q2_91628;
}
// lockFolk 119517
Value w15297(const Call& c) { (void)c;     Value q2_91634 = c[0]; 
Value l_91635 = Value(array());
{ Box* i_91636 = box(Value(0.0));
for (bool t219030 = false;; t219030 = true) { if (t219030) { i_91636 = box(i_91636->v); (i_91636->v = Value((num(i_91636->v) + 1.0)));
 } if (!({ Value t219031 = i_91636->v; less(t219031, get(q2_91634, NM(1711), SITE(137497)), 0); })) break;
(void)({ const Value t219032 = f3663(q2_91634, num(i_91636->v)); ({ const Value t219033[] = {Value(function(w15298, "", 2, {l_91635, Value(reinterpret_cast<uint64_t>(i_91636), 0)}, 2))}; invoke(t219032, NM(21), SITE(137498), t219033, uint32_t(1)); }); });
} }
return l_91635;
}
// function 120445
Value w15367(const Call& c) { (void)c;   const Value s2_92100 = c.fn->held_()[0];  Value q2_92103 = c[0]; 
return Value((less(s2_92100, Value((num(get(q2_92103, NM(60), SITE(138332))) - 210.0)), 1) && less(s2_92100, add(get(q2_92103, NM(129), SITE(138333)), Value(300.0)), 0)));
}
// higan 121733
Value w15465(const Call& c) { Globals& G = *now_; (void)c;     Value d_92612 = c[0]; 
return ({ const Value t221653[] = {d_92612, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_3896, undefined, t221653, uint32_t(5)); });
}
// function 121836
Value w15493(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_92687 = c.fn->held_()[0]; const Value a2_92688 = c.fn->held_()[1]; const Value b_92689 = c.fn->held_()[2]; const Value w_92690 = c.fn->held_()[3]; const Value h4_92691 = c.fn->held_()[4]; const Value K2_92686 = c.fn->held_()[5]; const Value q2_92693 = c.fn->held_()[6]; const Value on14_92696 = c.fn->held_()[7]; const Value o_92694 = c.fn->held_()[8];   
return ({ const Value t221814 = P15_92687; ({ const Value t221815[] = {a2_92688, b_92689, w_92690, h4_92691, ({ const Value t221816[] = {K2_92686, q2_92693, on14_92696}; call(G.lit6_3906, undefined, t221816, uint32_t(3)); }), ({ const Value t221817 = get(o_92694, NM(49), SITE(139148)); !t221817.none() ? t221817 : Value(less(get(P15_92687, NM(302), SITE(139149)), Value(6.0), 1)); })}; invoke(t221814, NM(476), SITE(139150), t221815, uint32_t(6)); }); });
}
// function 122641
Value w15555(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93080 = c.fn->held_()[0];  Value K3_93088 = c[0]; 
return ({ const Value t222495[] = {K3_93088, ({ const Value t222496 = P15_93080; ({ const Value t222497[] = {Value(0.0)}; invoke(t222496, NM(477), SITE(139434), t222497, uint32_t(1)); }); }), ({ const Value t222498 = P15_93080; ({ const Value t222499[] = {Value(0.0)}; invoke(t222498, NM(560), SITE(139435), t222499, uint32_t(1)); }); }), get(P15_93080, NM(302), SITE(139436)), get(P15_93080, NM(190), SITE(139437))}; call(G.pen6_3895, undefined, t222495, uint32_t(5)); });
}
// function 123293
Value w15580(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93220 = c.fn->held_()[0]; const Value P15_93221 = c.fn->held_()[1]; const Value G22_93224 = c.fn->held_()[2]; const double w_93230 = num(c.fn->held_()[3]); const double n3_93227 = num(c.fn->held_()[4]); const Value X_93225 = c.fn->held_()[5];   
return ({ const Value t222685[] = {K2_93220, P15_93221, Value((num(G22_93224) * w_93230)), Value((num(G22_93224) * (1.0 - w_93230))), Value((n3_93227 + 2.0)), X_93225, f15578(2.0, n3_93227)}; call(G.pencil_3982, undefined, t222685, uint32_t(7)); });
}
// stretch 123681
Value w15596(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93273 = c[0]; Value X_93274 = c[1]; 
return Value(less(({ const Value t222725[] = {get(get(K2_93273, NM(500), SITE(139543)), NM(492), SITE(139544)), Value(4720.0), Value(std::floor((num(X_93274) / 620.0)))}; call(G.hash_268, undefined, t222725, uint32_t(3)); }), Value(0.55), 0));
}
// solid2 125770
Value w15716(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94167 = c[0]; Value X_94168 = c[1]; 
Value w_94169 = get(K2_94167, NM(500), SITE(140792)); Value R6_94170 = get(({ const Value t225182 = w_94169; ({ const Value t225183[] = {X_94168}; invoke(t225182, NM(81), SITE(140793), t225183, uint32_t(1)); }); }), NM(650), SITE(140794)); Value r4_94171 = element(get(get(w_94169, NM(104), SITE(140795)), NM(675), SITE(140796)), R6_94170);
if (truthy(({ const Value t225185 = ({ const bool t225184 = !truthy(r4_94171); t225184 ? Value(t225184) : get(r4_94171, NM(366), SITE(140797)); }); truthy(t225185) ? t225185 : Value(less(get(r4_94171, NM(685), SITE(140798)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_94172 = (truthy(get(r4_94171, NM(3369), SITE(140802))) ? Value(1.0) : ({ const Value t225186 = get(r4_94171, NM(3368), SITE(140799)); !t225186.none() ? t225186 : Value((truthy(get(r4_94171, NM(487), SITE(140801))) ? 0.22 : (truthy(get(r4_94171, NM(1109), SITE(140800))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t225187[] = {get(w_94169, NM(492), SITE(140803)), Value(4801.0), Value(std::floor(((num(X_94168) / G.G11_4041) / 7.0)))}; call(G.hash_268, undefined, t225187, uint32_t(3)); }), p_94172, 0));
}
// yukatas 126524
Value w15789(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94620 = c[0]; Value q2_94621 = c[1]; Value T6_94622 = c[2]; 
double n3_94623 = (2.0 + double(i32((num(({ const Value t226390 = T6_94622; ({ const Value t226391[] = {Value(3.0)}; invoke(t226390, NM(61), SITE(141492), t226391, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t226392[] = {K2_94620, q2_94621, T6_94622, Value(n3_94623), Value(40.0), Value(0.7), Value(function(w15790, "", 4, {K2_94620, q2_94621, T6_94622}, 2))}; call(G.walkers3_4055, undefined, t226392, uint32_t(7)); });
return undefined;
}
// dry4 127493
Value w15886(const Call& c) { (void)c;     Value e_95150 = c[0]; 
return Value(less(get(get(e_95150, NM(501), SITE(142333)), NM(489), SITE(142334)), Value(0.15), 0));
}
// city3 127510
Value w15894(const Call& c) { Globals& G = *now_; (void)c;     Value X_95179 = c[0]; Value z_95180 = c[1]; Value base11_95181 = c[2]; Value k_95182 = c[3]; Value sd_95183 = c[4]; 
return Value(({ double t227890 = (num(base11_95181) - 0.5); (t227890 + (less(z_95180, Value(9000.0), 1) ? (260.0 * num(({ const Value t227889[] = {sd_95183, add(k_95182, Value(100.0)), X_95179, Value((num(z_95180) * 0.3))}; call(G.ribs2_4103, undefined, t227889, uint32_t(4)); }))) : 0.0)); }));
}
// fanOf 129549
Value w16045(const Call& c) { (void)c;     Value sc_95792 = c[0]; Value p_95793 = c[1]; Value step5_95794 = c[2]; 
Value q2_95795 = ({ const Value t228977 = get(sc_95792, NM(174), SITE(143123)); ({ const Value t228978[] = {Value((num(get(p_95793, NM(103), SITE(143124))) - num(step5_95794))), Value(object())}; invoke(t228977, NM(81), SITE(143125), t228978, uint32_t(2)); }); }); Value r4_95796 = ({ const Value t228979 = get(sc_95792, NM(174), SITE(143126)); ({ const Value t228980[] = {add(get(p_95793, NM(103), SITE(143127)), step5_95794), Value(object())}; invoke(t228979, NM(81), SITE(143128), t228980, uint32_t(2)); }); });
return listed({Value(({ Value t228981 = get(r4_95796, NM(7), SITE(143129)); (num(t228981) - num(get(q2_95795, NM(7), SITE(143130)))); })), Value(({ Value t228982 = get(r4_95796, NM(493), SITE(143131)); (num(t228982) - num(get(q2_95795, NM(493), SITE(143132)))); })), Value(({ double t228983 = std::cos(num(get(r4_95796, NM(60), SITE(143133)))); (t228983 - std::cos(num(get(q2_95795, NM(60), SITE(143134))))); })), Value(({ double t228984 = std::sin(num(get(r4_95796, NM(60), SITE(143135)))); (t228984 - std::sin(num(get(q2_95795, NM(60), SITE(143136))))); }))});
}
// crop 133099
Value w16274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97196 = c[0]; Value d_97197 = c[1]; Value w_97198 = c[2]; Value deep4_97199 = c[3]; Value high4_97200 = c[4]; Value c2_97201 = c[5]; 
(void)({ const Value t231060 = self; ({ const Value t231061[] = {add(X_97196, Value((num(w_97198) / 2.0))), add(d_97197, Value((num(deep4_97199) / 2.0)))}; invoke(t231060, NM(81), SITE(144260), t231061, uint32_t(2)); }); });
(void)({ const Value t231062 = self; ({ const Value t231063[] = {X_97196, add(X_97196, w_97198), d_97197, add(d_97197, deep4_97199), Value((-0.6)), high4_97200, ({ const Value t231064[] = {c2_97201, Value(0.9)}; call(G.dim10_4378, undefined, t231064, uint32_t(2)); })}; invoke(t231062, NM(476), SITE(144261), t231063, uint32_t(7)); }); });
(void)({ const Value t231065 = self; ({ const Value t231066[] = {X_97196, add(X_97196, w_97198), d_97197, add(d_97197, deep4_97199), add(high4_97200, Value(0.01)), add(high4_97200, Value(0.01)), c2_97201}; invoke(t231065, NM(700), SITE(144262), t231066, uint32_t(7)); }); });
if (less(high4_97200, Value(1.5), 1)) {
{ double i_97202 = 0.0;
for (; ({ double t231068 = i_97202; (t231068 < (num(w_97198) / 1.3)); }); (i_97202 = (i_97202 + 1.0))) {
(void)({ const Value t231069 = self; ({ const Value t231070[] = {listed({listed({add(X_97196, Value((i_97202 * 1.3))), Value((num(high4_97200) - 0.3)), Value((num(d_97197) - 0.05))}), listed({add(add(X_97196, Value((i_97202 * 1.3))), Value(0.5)), Value((num(high4_97200) - 0.3)), Value((num(d_97197) - 0.05))}), listed({add(add(X_97196, Value((i_97202 * 1.3))), Value(0.7)), add(high4_97200, Value(0.5)), Value((num(d_97197) - 0.05))}), listed({add(add(X_97196, Value((i_97202 * 1.3))), Value(0.2)), add(high4_97200, Value(0.3)), Value((num(d_97197) - 0.05))})}), ({ const Value t231071[] = {c2_97201, Value((truthy(double(i32(i_97202) & i32(1.0))) ? 1.12 : 0.98))}; call(G.dim10_4378, undefined, t231071, uint32_t(2)); })}; invoke(t231069, NM(169), SITE(144263), t231070, uint32_t(2)); }); });
} }
}
return undefined;
}
// cart 133106
Value w16275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97203 = c[0]; Value d_97204 = c[1]; Value t231072 = c[2]; if (t231072.undef()) t231072 = listed({Value(184.0), Value(160.0), Value(104.0)}); Value load_97205 = t231072; 
(void)({ const Value t231073 = self; ({ const Value t231074[] = {add(X_97203, Value(2.0)), d_97204}; invoke(t231073, NM(81), SITE(144264), t231074, uint32_t(2)); }); });
Value D11_97206 = add(d_97204, Value(1.5)); Value w_97207 = listed({Value(122.0), Value(88.0), Value(58.0)});
(void)({ const Value t231075 = self; ({ const Value t231076[] = {X_97203, add(X_97203, Value(2.9)), add(d_97204, Value(0.1)), Value((num(D11_97206) - 0.1)), Value(0.92), Value(1.02), w_97207}; invoke(t231075, NM(476), SITE(144265), t231076, uint32_t(7)); }); });
for (Walk t231077(listed({add(d_97204, Value(0.12)), Value((num(D11_97206) - 0.12))})); t231077.next();) { Value e_97208 = t231077.now();
{
(void)({ const Value t231078 = self; ({ const Value t231079[] = {X_97203, Value(1.42), e_97208, add(X_97203, Value(2.9)), Value(1.42), e_97208, Value(0.07), w_97207}; invoke(t231078, NM(146), SITE(144266), t231079, uint32_t(8)); }); });
{ double i_97209 = 0.0;
for (; (i_97209 < 6.0); (i_97209 = (i_97209 + 1.0))) {
(void)({ const Value t231081 = self; ({ const Value t231082[] = {({ Value t231083 = add(X_97203, Value(0.1)); add(t231083, Value((i_97209 * 0.54))); }), e_97208, Value(1.02), Value(1.45), Value(0.05), ({ const Value t231084[] = {w_97207, Value(0.9)}; call(G.dim10_4378, undefined, t231084, uint32_t(2)); })}; invoke(t231081, NM(725), SITE(144267), t231082, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t231085 = self; ({ const Value t231086[] = {add(X_97203, Value(2.9)), Value(0.95), add(d_97204, Value(0.5)), add(X_97203, Value(5.2)), Value(0.16), add(d_97204, Value(0.72)), Value(0.1), w_97207}; invoke(t231085, NM(146), SITE(144268), t231086, uint32_t(8)); }); });
(void)({ const Value t231087 = self; ({ const Value t231088[] = {add(X_97203, Value(2.9)), Value(0.95), Value((num(D11_97206) - 0.5)), add(X_97203, Value(5.2)), Value(0.16), Value((num(D11_97206) - 0.72)), Value(0.1), ({ const Value t231089[] = {w_97207, Value(0.9)}; call(G.dim10_4378, undefined, t231089, uint32_t(2)); })}; invoke(t231087, NM(146), SITE(144269), t231088, uint32_t(8)); }); });
(void)({ const Value t231090 = self; ({ const Value t231091[] = {add(X_97203, Value(5.1)), Value(0.14), add(d_97204, Value(0.1)), add(X_97203, Value(5.22)), Value(0.14), Value((num(D11_97206) - 0.1)), Value(0.1), ({ const Value t231092[] = {w_97207, Value(1.1)}; call(G.dim10_4378, undefined, t231092, uint32_t(2)); })}; invoke(t231090, NM(146), SITE(144270), t231091, uint32_t(8)); }); });
for (Walk t231093(listed({d_97204, D11_97206})); t231093.next();) { Value e_97210 = t231093.now();
{
{ double i_97211 = 0.0;
for (; (i_97211 < 10.0); (i_97211 = (i_97211 + 1.0))) {
{
double a2_97212 = (((i_97211 / 10.0) * M_PI) * 2.0); double b_97213 = (a2_97212 + (M_PI / 5.0)); double r4_97214 = 0.74;
(void)({ const Value t231095 = self; ({ const Value t231096[] = {add(add(X_97203, Value(1.4)), Value((std::cos(a2_97212) * r4_97214))), Value((0.72 + (std::sin(a2_97212) * r4_97214))), e_97210, add(add(X_97203, Value(1.4)), Value((std::cos(b_97213) * r4_97214))), Value((0.72 + (std::sin(b_97213) * r4_97214))), e_97210, Value(0.1), ({ const Value t231097[] = {listed({Value(112.0), Value(78.0), Value(52.0)}), Value(0.9)}; call(G.dim10_4378, undefined, t231097, uint32_t(2)); })}; invoke(t231095, NM(146), SITE(144271), t231096, uint32_t(8)); }); });
if ((i_97211 < 5.0)) {
(void)({ const Value t231098 = self; ({ const Value t231099[] = {Value((num(add(X_97203, Value(1.4))) - (std::cos(a2_97212) * r4_97214))), Value((0.74 - (std::sin(a2_97212) * r4_97214))), e_97210, add(add(X_97203, Value(1.4)), Value((std::cos(a2_97212) * r4_97214))), Value((0.74 + (std::sin(a2_97212) * r4_97214))), e_97210, Value(0.05), listed({Value(150.0), Value(66.0), Value(50.0)})}; invoke(t231098, NM(146), SITE(144272), t231099, uint32_t(8)); }); });
}
}
} }
(void)({ const Value t231100 = self; ({ const Value t231101[] = {add(X_97203, Value(1.4)), Value(0.74), Value(0.13), Value((num(e_97210) - 0.03)), listed({Value(188.0), Value(150.0), Value(74.0)})}; invoke(t231100, NM(349), SITE(144273), t231101, uint32_t(5)); }); });
}
}
if (truthy(load_97205)) {
{
(void)({ const Value t231102 = self; ({ const Value t231103[] = {add(X_97203, Value(0.9)), Value(1.45), add(d_97204, Value(0.75)), Value(0.72), load_97205, Value(0.8)}; invoke(t231102, NM(261), SITE(144274), t231103, uint32_t(6)); }); });
(void)({ const Value t231104 = self; ({ const Value t231105[] = {add(X_97203, Value(1.95)), Value(1.5), add(d_97204, Value(0.75)), Value(0.78), ({ const Value t231106[] = {load_97205, Value(1.05)}; call(G.dim10_4378, undefined, t231106, uint32_t(2)); }), Value(0.8)}; invoke(t231104, NM(261), SITE(144275), t231105, uint32_t(6)); }); });
}
}
return undefined;
}
// scaffold 133155
Value w16277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97231 = c[0]; Value w_97232 = c[1]; Value d_97233 = c[2]; Value t231160 = c[3]; if (t231160.undef()) t231160 = Value(2.0); Value levels_97234 = t231160; 
(void)({ const Value t231161 = self; ({ const Value t231162[] = {add(X_97231, Value((num(w_97232) / 2.0))), d_97233}; invoke(t231161, NM(81), SITE(144301), t231162, uint32_t(2)); }); });
Value bam_97235 = listed({Value(176.0), Value(148.0), Value(92.0)}); double n3_97236 = std::ceil((num(w_97232) / 2.2)); double H7_97237 = ((num(levels_97234) * 1.75) + 1.1);
for (Walk t231163(listed({d_97233, add(d_97233, Value(1.3))})); t231163.next();) { Value e_97238 = t231163.now();
{ double i_97239 = 0.0;
for (; (i_97239 <= n3_97236); (i_97239 = (i_97239 + 1.0))) {
{
Value x_97240 = add(X_97231, Value(((i_97239 * num(w_97232)) / n3_97236)));
(void)({ const Value t231165 = self; ({ const Value t231166[] = {x_97240, e_97238, Value(0.0), Value((H7_97237 + (0.25 * std::sin(num(add(Value((i_97239 * 5.3)), e_97238)))))), Value(0.085), ({ const Value t231167[] = {bam_97235, Value((equal(e_97238, d_97233) ? 1.0 : 0.84))}; call(G.dim10_4378, undefined, t231167, uint32_t(2)); })}; invoke(t231165, NM(725), SITE(144302), t231166, uint32_t(6)); }); });
}
} }
}
{ double l_97241 = 0.0;
for (; less(Value(l_97241), levels_97234, 0); (l_97241 = (l_97241 + 1.0))) {
{
double y_97242 = (1.75 + (l_97241 * 1.75));
for (Walk t231169(listed({Value((num(d_97233) - 0.05)), add(d_97233, Value(1.35))})); t231169.next();) { Value e_97243 = t231169.now();
{
(void)({ const Value t231170 = self; ({ const Value t231171[] = {Value((num(X_97231) - 0.4)), Value((y_97242 - 0.12)), e_97243, add(add(X_97231, w_97232), Value(0.35)), Value((y_97242 - 0.08)), e_97243, Value(0.08), ({ const Value t231172[] = {bam_97235, Value(0.94)}; call(G.dim10_4378, undefined, t231172, uint32_t(2)); })}; invoke(t231170, NM(146), SITE(144303), t231171, uint32_t(8)); }); });
(void)({ const Value t231173 = self; ({ const Value t231174[] = {Value((num(X_97231) - 0.3)), Value((y_97242 + 0.82)), e_97243, add(add(X_97231, w_97232), Value(0.4)), Value((y_97242 + 0.86)), e_97243, Value(0.07), ({ const Value t231175[] = {bam_97235, Value(0.9)}; call(G.dim10_4378, undefined, t231175, uint32_t(2)); })}; invoke(t231173, NM(146), SITE(144304), t231174, uint32_t(8)); }); });
}
}
(void)({ const Value t231176 = self; ({ const Value t231177[] = {Value((num(X_97231) - 0.1)), add(add(X_97231, w_97232), Value(0.1)), add(d_97233, Value(0.05)), add(d_97233, Value(1.2)), Value((y_97242 - 0.04)), Value((y_97242 + 0.03)), ({ const Value t231178[] = {get(G.C2_4379, NM(53), SITE(144305)), Value((1.0 + (0.1 * l_97241)))}; call(G.dim10_4378, undefined, t231178, uint32_t(2)); })}; invoke(t231176, NM(476), SITE(144306), t231177, uint32_t(7)); }); });
{ Value x_97244 = add(X_97231, Value(0.4));
for (; ({ Value t231180 = x_97244; less(t231180, Value((num(add(X_97231, w_97232)) - 0.2)), 0); }); (void)(x_97244 = add(x_97244, Value(0.78)))) {
if (less(({ const Value t231181 = self; invoke(t231181, NM(61), SITE(144307), nullptr, uint32_t(0)); }), Value(0.86), 0)) {
(void)({ const Value t231182 = self; ({ const Value t231183[] = {x_97244, add(d_97233, Value(0.5)), Value((y_97242 + 0.04)), Value((less(({ const Value t231184 = self; invoke(t231184, NM(61), SITE(144308), nullptr, uint32_t(0)); }), Value(0.55), 0) ? 1.0 : 0.0))}; invoke(t231182, NM(1778), SITE(144309), t231183, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t231185 = self; ({ const Value t231186[] = {X_97231, Value(0.2), Value((num(d_97233) - 0.07)), add(X_97231, Value((num(w_97232) * 0.5))), Value((H7_97237 - 0.9)), Value((num(d_97233) - 0.07)), Value(0.07), ({ const Value t231187[] = {bam_97235, Value(0.96)}; call(G.dim10_4378, undefined, t231187, uint32_t(2)); })}; invoke(t231185, NM(146), SITE(144310), t231186, uint32_t(8)); }); });
return undefined;
}
// runs3 133327
Value w16292(const Call& c) { Globals& G = *now_; (void)c;     Value s2_97352 = c[0]; 
return ({ const Value t231416 = G.RUN4_4388; const Value t231417 = s2_97352; Value t231415 = element(t231416, t231417); if (!truthy(t231415)) { t231415 = ({ const Value t231418 = Value(function(w16293, "", 0, {s2_97352}, 2)); call(t231418, undefined, nullptr, uint32_t(0)); }); put(t231416, t231417, t231415); } t231415; });
}
// d 135192
Value f16405(Value c2_97950, double f3_97951, Value k_97952) { 
return (equal(k_97952, Value(2.0)) ? c2_97950 : listed({Value((num(element(c2_97950, 0.0)) * f3_97951)), Value((num(element(c2_97950, 1.0)) * f3_97951)), Value((num(element(c2_97950, 2.0)) * f3_97951))}));
}
// W9 135960
Value f16485(Value f3_98321, Value v_98322, Value S03_98302) { 
return listed({Value((num(({ double t233896 = Jmod(num(S03_98302), 4000.0); add(Value(t233896), get(f3_98321, NM(103), SITE(145903))); })) - num(S03_98302))), v_98322});
}
Value w16485(const Call& c) { (void)c; const Value S03_98302 = c.fn->held_()[0]; return Value(f16485(c[0], c[1], S03_98302)); }
// veil 136018
Value w16497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98385 = c[0]; Value b_98386 = c[1]; Value c2_98387 = c[2]; Value d_98388 = c[3]; Value col_98389 = c[4]; Value ka_98390 = c[5]; Value t233954 = c[6]; if (t233954.undef()) t233954 = ka_98390; Value kb_98391 = t233954; Value t233955 = c[7]; if (t233955.undef()) t233955 = kb_98391; Value kc_98392 = t233955; Value t233956 = c[8]; if (t233956.undef()) t233956 = ka_98390; Value kd_98393 = t233956; 
Value q2_98394 = Value(function(w16498, "q2", 2, {col_98389, self}, 2));
(void)({ const Value t233957[] = {a2_98385, ka_98390}; call(q2_98394, undefined, t233957, uint32_t(2)); });
(void)({ const Value t233958[] = {b_98386, kb_98391}; call(q2_98394, undefined, t233958, uint32_t(2)); });
(void)({ const Value t233959[] = {c2_98387, kc_98392}; call(q2_98394, undefined, t233959, uint32_t(2)); });
(void)({ const Value t233960[] = {a2_98385, ka_98390}; call(q2_98394, undefined, t233960, uint32_t(2)); });
(void)({ const Value t233961[] = {c2_98387, kc_98392}; call(q2_98394, undefined, t233961, uint32_t(2)); });
(void)({ const Value t233962[] = {d_98388, kd_98393}; call(q2_98394, undefined, t233962, uint32_t(2)); });
return undefined;
}
// half6 136342
double f16573(Value s2_98831, Value d_98791) { 
return std::sqrt(Jmax(0.0, ({ double t234679 = Jpow((num(get(d_98791, NM(329), SITE(146244))) - 3.0), 2.0); (t234679 - Jpow((num(s2_98831) - num(get(d_98791, NM(331), SITE(146245)))), 2.0)); })));
}
// work 136649
Value w16677(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99317 = c[0]; Value s2_99318 = c[1]; Value budget_99319 = c[2]; 
Value t0_99320 = ({ const Value t235205 = global(NM(218), SITE(146608)); invoke(t235205, NM(219), SITE(146609), nullptr, uint32_t(0)); });
double n3_99322 = 0.0;
if ((({ Value t235206 = get(self, NM(488), SITE(146610)); equal(t235206, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t235208 = get(self, NM(488), SITE(146611)); (num(t235208) - num(({ const Value t235207 = get(get(self, NM(268), SITE(146612)), NM(488), SITE(146613)); !t235207.none() ? t235207 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t235210 = ({ const Value t235209 = get(get(self, NM(268), SITE(146614)), NM(488), SITE(146615)); !t235209.none() ? t235209 : Value(13.0); }); set(self, NM(488), t235210, SITE(146616)); t235210; });
for (Walk t235211(({ const Value t235212 = get(self, NM(2795), SITE(146617)); invoke(t235212, NM(1411), SITE(146618), nullptr, uint32_t(0)); })); t235211.next();) { Value A3_99324 = t235211.now();
(void)({ const Value t235213 = A3_99324; invoke(t235213, NM(256), SITE(146619), nullptr, uint32_t(0)); });
}
}
}
Value l_99323 = ({ const Value t235216 = ({ Arr* t235214 = array(1); spread(t235214, ({ const Value t235215 = get(self, NM(2795), SITE(146620)); invoke(t235215, NM(1411), SITE(146621), nullptr, uint32_t(0)); })); Value{t235214}; }); ({ const Value t235217[] = {Value(function(w16679, "", 2, {s2_99318}, 2))}; invoke(t235216, NM(78), SITE(146622), t235217, uint32_t(1)); }); });
for (Walk t235218(l_99323); t235218.next();) { Value A3_99327 = t235218.now();
while ((!truthy(get(A3_99327, NM(2097), SITE(146623))) && f16678(t0_99320, budget_99319))) {
{
(void)({ const Value t235219 = A3_99327; invoke(t235219, NM(681), SITE(146624), nullptr, uint32_t(0)); });
(n3_99322 = (n3_99322 + 1.0));
}
}
}
for (Walk t235220(listed({get(sc_99317, NM(450), SITE(146625)), get(sc_99317, NM(62), SITE(146626))})); t235220.next();) { Value map_99328 = t235220.now();
for (Walk t235221(({ const Value t235222 = map_99328; invoke(t235222, NM(1411), SITE(146627), nullptr, uint32_t(0)); })); t235221.next();) { Value q2_99329 = t235221.now();
for (Walk t235223(get(q2_99329, NM(663), SITE(146628))); t235223.next();) { Value i_99330 = t235223.now();
if ((!truthy(get(i_99330, NM(1072), SITE(146629))) && f16678(t0_99320, budget_99319))) {
{
if (truthy(({ const bool t235224 = equal(get(i_99330, NM(83), SITE(146630)), TX(2835)); !t235224 ? Value(t235224) : get(get(i_99330, NM(1502), SITE(146631)), NM(2097), SITE(146632)); }))) {
{
(void)({ const bool t235225 = true; set(i_99330, NM(1072), Value(t235225), SITE(146633)); t235225; });
Value v_99331 = ({ const Value t235226 = get(i_99330, NM(1502), SITE(146634)); ({ const Value t235227[] = {sc_99317, q2_99329, i_99330}; invoke(t235226, NM(1889), SITE(146635), t235227, uint32_t(3)); }); });
if (truthy(lengthOf(v_99331, SITE(146636)))) {
{
(void)({ const Value t235228 = made(SHAPE(2290), {get(get(i_99330, NM(1502), SITE(146637)), NM(174), SITE(146638)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w16680, "free", 0, {}, 0))}); set(i_99330, NM(1820), t235228, SITE(146639)); t235228; });
(void)({ const Value t235232 = ({ const Value t235229 = get(self, NM(522), SITE(146640)); ({ const Value t235230[] = {TX(13611), ({ const Value t235231[] = {v_99331}; construct(global(NM(205), SITE(146641)), t235231, uint32_t(1)); })}; invoke(t235229, NM(1889), SITE(146642), t235230, uint32_t(2)); }); }); set(i_99330, NM(302), t235232, SITE(146643)); t235232; });
}
}
(n3_99322 = (n3_99322 + 1.0));
}
} else {
if ((equal(get(i_99330, NM(83), SITE(146644)), TX(762)) && equal(map_99328, get(sc_99317, NM(450), SITE(146645))))) {
{
(void)({ const Value t235233 = self; ({ const Value t235234[] = {sc_99317, q2_99329, i_99330}; invoke(t235233, NM(1620), SITE(146646), t235234, uint32_t(3)); }); });
(n3_99322 = (n3_99322 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t235235(l_99323); t235235.next();) { Value A3_99332 = t235235.now();
while (truthy(({ const Value t235240 = ({ const Value t235239 = get(A3_99332, NM(2097), SITE(146647)); !truthy(t235239) ? t235239 : ({ Value t235237; t235237 = ({ const Value t235238 = get(A3_99332, NM(1756), SITE(146648)); if (t235238.none()) goto L235236; lengthOf(t235238, SITE(146649)); }); L235236: t235237; }); }); !truthy(t235240) ? t235240 : Value(f16678(t0_99320, budget_99319)); }))) {
{
(void)({ const Value t235241 = A3_99332; invoke(t235241, NM(3434), SITE(146650), nullptr, uint32_t(0)); });
(n3_99322 = (n3_99322 + 1.0));
}
}
}
return Value(n3_99322);
}
// F6 136956
Value w16713(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_99469 = c.fn->held_()[0]; const Value V5_99456 = c.fn->held_()[1]; const Value x_99474 = c.fn->held_()[2]; const Value f3_99470 = c.fn->held_()[3]; const double y_99476 = num(c.fn->held_()[4]); const Value z_99475 = c.fn->held_()[5]; const Value b0_99480 = c.fn->held_()[6]; const Value t_99482 = c.fn->held_()[7]; const Value d_99467 = c.fn->held_()[8]; const Value e_99466 = c.fn->held_()[9]; const Value N8_99457 = c.fn->held_()[10]; const Value NH2_99458 = c.fn->held_()[11];  Value m3_99492 = c[0]; Value dp_99493 = c[1]; Value h4_99494 = c[2]; Value tex2_99495 = c[3]; Value sh4_99496 = c[4]; 
Value w_99497 = (less(side8_99469, Value(0.0), 0) ? m3_99492 : Value((-num(m3_99492))));
(void)({ const Value t235585 = V5_99456; ({ const Value t235586[] = {({ Value t235587 = add(x_99474, Value((num(get(f3_99470, NM(126), SITE(147032))) * num(w_99497)))); add(t235587, Value(((num(get(f3_99470, NM(186), SITE(147033))) * num(side8_99469)) * num(dp_99493)))); }), add(Value(y_99476), h4_99494), Value(({ double t235588 = (num(z_99475) - (num(get(f3_99470, NM(186), SITE(147034))) * num(w_99497))); (t235588 + ((num(get(f3_99470, NM(126), SITE(147035))) * num(side8_99469)) * num(dp_99493))); })), Value(f16711(tex2_99495, d_99467, e_99466, N8_99457)), Value(f16712(({ const Value t235589[] = {h4_99494, b0_99480, t_99482}; call(G.clamp4_264, undefined, t235589, uint32_t(3)); }), d_99467, NH2_99458)), Value(0.0), sh4_99496}; invoke(t235585, NM(2), SITE(147036), t235586, uint32_t(7)); }); });
return undefined;
}
// quad2 136959
Value f16714(Value p_99498, Value q2_99499, Value r4_99500, Value w_99501, Value F6_99483) { 
for (Walk t235590(listed({p_99498, q2_99499, r4_99500, p_99498, r4_99500, w_99501})); t235590.next();) { Value e2_99502 = t235590.now();
(void)({ Arr* t235591 = array(1); spread(t235591, e2_99502); const Value t235591r = call(F6_99483, undefined, t235591->a, uint32_t(t235591->n)); keep(t235591); t235591r; });
}
return undefined;
}
// constructor 138871
Value w16828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236090 = ({ const Value t236089[] = {Value((G.NS2_4567 * 9.0))}; construct(global(NM(205), SITE(147437)), t236089, uint32_t(1)); }); set(self, NM(846), t236090, SITE(147438)); t236090; });
(void)({ const Value t236092 = ({ const Value t236091[] = {Value((G.NK_4568 * 6.0))}; construct(global(NM(205), SITE(147439)), t236091, uint32_t(1)); }); set(self, NM(1195), t236092, SITE(147440)); t236092; });
(void)({ const Value t236094 = ({ const Value t236093[] = {Value((G.NB_4569 * 11.0))}; construct(global(NM(205), SITE(147441)), t236093, uint32_t(1)); }); set(self, NM(365), t236094, SITE(147442)); t236094; });
(void)({ const Value t236096 = ({ const Value t236095[] = {Value((G.NB_4569 * 3.0))}; construct(global(NM(205), SITE(147443)), t236095, uint32_t(1)); }); set(self, NM(867), t236096, SITE(147444)); t236096; });
(void)({ const Value t236098 = ({ const Value t236097[] = {Value((G.NM3_4570 * 4.0))}; construct(global(NM(205), SITE(147445)), t236097, uint32_t(1)); }); set(self, NM(1416), t236098, SITE(147446)); t236098; });
(void)({ const Value t236100 = ({ const Value t236099[] = {Value((G.NM3_4570 * 2.0))}; construct(global(NM(205), SITE(147447)), t236099, uint32_t(1)); }); set(self, NM(1502), t236100, SITE(147448)); t236100; });
(void)({ const double t236101 = 0.0; set(self, NM(493), Value(t236101), SITE(147449)); t236101; });
(void)({ const double t236102 = 0.0; set(self, NM(1), Value(t236102), SITE(147450)); t236102; });
(void)({ const double t236105 = ({ const double t236104 = ({ const double t236103 = 0.0; set(self, NM(3443), Value(t236103), SITE(147451)); t236103; }); set(self, NM(3444), Value(t236104), SITE(147452)); t236104; }); set(self, NM(2775), Value(t236105), SITE(147453)); t236105; });
(void)({ const Value t236107 = ({ const Value t236106[] = {Value(12.0)}; construct(global(NM(205), SITE(147454)), t236106, uint32_t(1)); }); set(self, NM(791), t236107, SITE(147455)); t236107; });
(void)({ const double t236108 = (-0.5); set(self, NM(578), Value(t236108), SITE(147456)); t236108; });
(void)({ const double t236109 = 0.0; set(self, NM(557), Value(t236109), SITE(147457)); t236109; });
return self;
}
// zOf 140940
Value w16917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100173 = c[0]; Value lat2_100174 = c[1]; 
return Value((less(lat2_100174, Value(0.0), 0) ? (30.0 - num(({ const Value t237037[] = {p_100173, lat2_100174}; call(G.bow2_4151, undefined, t237037, uint32_t(2)); }))) : ({ Value t237039 = add(Value(35.6), ({ const Value t237038[] = {p_100173, lat2_100174}; call(G.bow2_4151, undefined, t237038, uint32_t(2)); })); (num(t237039) - num(get(p_100173, NM(1785), SITE(148123)))); })));
}
// rowAt 141181
Value w16947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100375 = c[0]; Value side8_100376 = c[1]; Value j_100377 = c[2]; 
double n3_100378 = (less(side8_100376, Value(0.0), 0) ? 0.0 : 1.0);
Value h4_100379 = element(element(get(q2_100375, NM(140), SITE(148387)), n3_100378), j_100377);
if (!equal(h4_100379, ({ 0.0; undefined; }))) {
return h4_100379;
}
if (truthy(({ const Value t237409 = get(q2_100375, NM(319), SITE(148388)); !truthy(t237409) ? t237409 : Value(less(j_100377, get(q2_100375, NM(57), SITE(148389)), 3)); }))) {
{
Value y02_100387 = ({ const Value t237410 = self; ({ const Value t237411[] = {get(q2_100375, NM(319), SITE(148390)), side8_100376, j_100377}; invoke(t237410, NM(3476), SITE(148391), t237411, uint32_t(3)); }); }); Value y12_100388 = ({ const Value t237412 = self; ({ const Value t237413[] = {get(q2_100375, NM(320), SITE(148392)), side8_100376, j_100377}; invoke(t237412, NM(3476), SITE(148393), t237413, uint32_t(3)); }); });
(void)({ const Value t237415 = q2_100375; Value t237414 = get(t237415, NM(124), SITE(148394)); if (!truthy(t237414)) { t237414 = ({ const Value t237416 = self; ({ const Value t237417[] = {get(q2_100375, NM(103), SITE(148396)), get(q2_100375, NM(143), SITE(148397))}; invoke(t237416, NM(178), SITE(148398), t237417, uint32_t(2)); }); }); set(t237415, NM(124), t237414, SITE(148395)); } t237414; });
(void)({ Value t237420 = element(get(q2_100375, NM(61), SITE(148404)), n3_100378); ({ const Value t237419 = ({ const Value t237418[] = {element(element(get(get(q2_100375, NM(319), SITE(148399)), NM(61), SITE(148400)), n3_100378), j_100377), element(element(get(get(q2_100375, NM(320), SITE(148401)), NM(61), SITE(148402)), n3_100378), j_100377), get(q2_100375, NM(125), SITE(148403))}; call(G.mix3_265, undefined, t237418, uint32_t(3)); }); put(t237420, j_100377, t237419); t237419; }); });
return ({ Value t237423 = element(get(q2_100375, NM(140), SITE(148406)), n3_100378); ({ const Value t237422 = ({ const Value t237421[] = {y02_100387, y12_100388, get(q2_100375, NM(125), SITE(148405))}; call(G.mix3_265, undefined, t237421, uint32_t(3)); }); put(t237423, j_100377, t237422); t237422; }); });
}
}
if (truthy(({ const Value t237424 = get(q2_100375, NM(750), SITE(148407)); !truthy(t237424) ? t237424 : element(G.MORE_4697, j_100377); }))) {
{
const Value t237425 = listOf(element(G.MORE_4697, j_100377)); Value a2_100389 = element(t237425, 0.0); Value b_100390 = element(t237425, 1.0); Value u_100391 = element(t237425, 2.0); Value y02_100392 = ({ const Value t237426 = self; ({ const Value t237427[] = {q2_100375, side8_100376, a2_100389}; invoke(t237426, NM(3476), SITE(148408), t237427, uint32_t(3)); }); }); Value y12_100393 = ({ const Value t237428 = self; ({ const Value t237429[] = {q2_100375, side8_100376, b_100390}; invoke(t237428, NM(3476), SITE(148409), t237429, uint32_t(3)); }); });
(void)({ Value t237432 = element(get(q2_100375, NM(61), SITE(148412)), n3_100378); ({ const Value t237431 = ({ const Value t237430[] = {element(element(get(q2_100375, NM(61), SITE(148410)), n3_100378), a2_100389), element(element(get(q2_100375, NM(61), SITE(148411)), n3_100378), b_100390), u_100391}; call(G.mix3_265, undefined, t237430, uint32_t(3)); }); put(t237432, j_100377, t237431); t237431; }); });
return ({ Value t237435 = element(get(q2_100375, NM(140), SITE(148413)), n3_100378); ({ const Value t237434 = ({ const Value t237433[] = {y02_100392, y12_100393, u_100391}; call(G.mix3_265, undefined, t237433, uint32_t(3)); }); put(t237435, j_100377, t237434); t237434; }); });
}
}
Value p_100380 = ({ const Value t237437 = q2_100375; Value t237436 = get(t237437, NM(124), SITE(148414)); if (!truthy(t237436)) { t237436 = ({ const Value t237438 = self; ({ const Value t237439[] = {get(q2_100375, NM(103), SITE(148416)), get(q2_100375, NM(143), SITE(148417))}; invoke(t237438, NM(178), SITE(148418), t237439, uint32_t(2)); }); }); set(t237437, NM(124), t237436, SITE(148415)); } t237436; }); Value cut3_100381 = ((equal(j_100377, Value(2.0)) && !truthy(get(self, NM(606), SITE(148421)))) ? ({ const Value t237440[] = {get(self, NM(4), SITE(148419)), get(p_100380, NM(103), SITE(148420))}; call(G.front5_4344, undefined, t237440, uint32_t(2)); }) : null); Value d_100382 = (!equal(cut3_100381, null) ? ({ const Value t237441[] = {cut3_100381}; call(G.wing3_4343, undefined, t237441, uint32_t(1)); }) : element(get(q2_100375, NM(1074), SITE(148422)), j_100377)); Value e_100383 = (less(side8_100376, Value(0.0), 0) ? get(p_100380, NM(1784), SITE(148423)) : get(p_100380, NM(1785), SITE(148424)));
(void)({ Value t237444 = element(get(q2_100375, NM(61), SITE(148425)), n3_100378); ({ const double t237443 = std::fabs(num(({ const Value t237442[] = {p_100380, Value((num(side8_100376) * num(add(e_100383, d_100382))))}; call(G.bow2_4151, undefined, t237442, uint32_t(2)); }))); put(t237444, j_100377, Value(t237443)); t237443; }); });
Value M7_100384 = ({ const Value t237449 = get(self, NM(606), SITE(148426)); !truthy(t237449) ? t237449 : (({ Value t237448 = get(q2_100375, NM(1416), SITE(148433)); equal(t237448, ({ 0.0; undefined; })); }) ? ({ const Value t237447 = ({ const Value t237445 = get(self, NM(606), SITE(148427)); ({ const Value t237446[] = {get(p_100380, NM(103), SITE(148428)), get(p_100380, NM(103), SITE(148429))}; invoke(t237445, NM(450), SITE(148430), t237446, uint32_t(2)); }); }); set(q2_100375, NM(1416), t237447, SITE(148431)); t237447; }) : get(q2_100375, NM(1416), SITE(148432))); }); Value z_100385 = ({ const Value t237450 = self; ({ const Value t237451[] = {p_100380, Value((num(side8_100376) * num(add(e_100383, d_100382))))}; invoke(t237450, NM(1807), SITE(148434), t237451, uint32_t(2)); }); });
Value y_100386 = (truthy(({ const bool t237456 = (less(j_100377, Value(2.0), 0) && !truthy(({ const Value t237454[] = {get(self, NM(4), SITE(148437)), get(p_100380, NM(103), SITE(148438))}; call(G.at12_4188, undefined, t237454, uint32_t(2)); }))); !t237456 ? Value(t237456) : ({ const Value t237455 = M7_100384; truthy(t237455) ? t237455 : Value(!truthy(get(p_100380, NM(1793), SITE(148439)))); }); })) ? Value((num(get(p_100380, NM(542), SITE(148435))) - 0.02)) : ({ const Value t237452 = self; ({ const Value t237453[] = {q2_100375, side8_100376, j_100377, p_100380, add(e_100383, d_100382), z_100385}; invoke(t237452, NM(423), SITE(148436), t237453, uint32_t(6)); }); }));
if (truthy(M7_100384)) {
(void)(y_100386 = (truthy(get(p_100380, NM(1793), SITE(148444))) ? ({ const Value t237457 = get(self, NM(606), SITE(148440)); ({ const Value t237458[] = {M7_100384, p_100380, z_100385, d_100382, y_100386}; invoke(t237457, NM(1461), SITE(148441), t237458, uint32_t(5)); }); }) : ({ const Value t237459 = get(self, NM(606), SITE(148442)); ({ const Value t237460[] = {M7_100384, p_100380, d_100382, y_100386}; invoke(t237459, NM(654), SITE(148443), t237460, uint32_t(4)); }); })));
}
if (truthy(({ const bool t237461 = less(get(q2_100375, NM(302), SITE(148445)), Value(0.0), 1); !t237461 ? Value(t237461) : element(G.MORE_4697, j_100377); }))) {
{
const Value t237462 = listOf(element(G.MORE_4697, j_100377)); Value a2_100394 = element(t237462, 0.0); Value b_100395 = element(t237462, 1.0); Value u_100396 = element(t237462, 2.0);
(void)(y_100386 = ({ const Value t237463[] = {y_100386, ({ const Value t237464[] = {({ const Value t237465 = self; ({ const Value t237466[] = {q2_100375, side8_100376, a2_100394}; invoke(t237465, NM(3476), SITE(148446), t237466, uint32_t(3)); }); }), ({ const Value t237467 = self; ({ const Value t237468[] = {q2_100375, side8_100376, b_100395}; invoke(t237467, NM(3476), SITE(148447), t237468, uint32_t(3)); }); }), u_100396}; call(G.mix3_265, undefined, t237464, uint32_t(3)); }), get(q2_100375, NM(302), SITE(148448))}; call(G.mix3_265, undefined, t237463, uint32_t(3)); }));
(void)({ Value t237472 = element(get(q2_100375, NM(61), SITE(148453)), n3_100378); ({ const Value t237471 = ({ const Value t237469[] = {element(element(get(q2_100375, NM(61), SITE(148449)), n3_100378), j_100377), ({ const Value t237470[] = {element(element(get(q2_100375, NM(61), SITE(148450)), n3_100378), a2_100394), element(element(get(q2_100375, NM(61), SITE(148451)), n3_100378), b_100395), u_100396}; call(G.mix3_265, undefined, t237470, uint32_t(3)); }), get(q2_100375, NM(302), SITE(148452))}; call(G.mix3_265, undefined, t237469, uint32_t(3)); }); put(t237472, j_100377, t237471); t237471; }); });
}
}
return ({ Value t237474 = element(get(q2_100375, NM(140), SITE(148454)), n3_100378); ({ const Value t237473 = y_100386; put(t237474, j_100377, t237473); t237473; }); });
}
// woods 141404
Value w16971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100593 = c[0]; Value z_100594 = c[1]; Value h4_100595 = c[2]; Value side8_100596 = c[3]; 
if (truthy(f4048(self, X_100593, z_100594, side8_100596))) {
return Value(0.0);
}
Value w_100597 = get(self, NM(4), SITE(148704)); const Value t237818 = listOf(({ const Value t237816 = w_100597; ({ const Value t237817[] = {X_100593}; invoke(t237816, NM(684), SITE(148705), t237817, uint32_t(1)); }); })); Value a2_100598 = element(t237818, 0.0); Value b_100599 = element(t237818, 1.0); Value t_100600 = element(t237818, 2.0); Value A3_100601 = element(get(get(self, NM(104), SITE(148706)), NM(646), SITE(148707)), a2_100598); Value B14_100602 = element(get(get(self, NM(104), SITE(148708)), NM(646), SITE(148709)), b_100599);
Box* k_100603 = box(Value(0.0));

(void)f16972(A3_100601, Value((1.0 - num(t_100600))), side8_100596, w_100597, X_100593, z_100594, h4_100595, k_100603);
(void)f16972(B14_100602, t_100600, side8_100596, w_100597, X_100593, z_100594, h4_100595, k_100603);
return Value(({ double t237841 = ({ Value t237820 = k_100603->v; (num(t237820) * num(({ const Value t237819[] = {z_100594, Value(78.0), Value(130.0)}; call(G.ease_267, undefined, t237819, uint32_t(3)); }))); }); double t237842 = (less(z_100594, Value(105.0), 1) ? ({ double t237828 = ({ double t237826 = ({ Value t237824 = ({ const Value t237821[] = {w_100597, X_100593, Value((num(z_100594) - num(({ const Value t237822[] = {w_100597, X_100593, side8_100596}; call(G.tarAt_1498, undefined, t237822, uint32_t(3)); })))), side8_100596}; call(G.woodAt_1499, undefined, t237821, uint32_t(4)); }); (num(t237824) * num(({ const Value t237823[] = {z_100594, Value(105.0), Value(140.0)}; call(G.ease_267, undefined, t237823, uint32_t(3)); }))); }); (t237826 * (1.0 - num(({ const Value t237825[] = {z_100594, Value(1100.0), Value(1500.0)}; call(G.ease_267, undefined, t237825, uint32_t(3)); })))); }); (t237828 * (equal(get(get(w_100597, NM(104), SITE(148710)), NM(80), SITE(148711)), TX(48)) ? 1.0 : (1.0 - num(({ const Value t237827[] = {h4_100595, Value(1850.0), Value(2050.0)}; call(G.ease_267, undefined, t237827, uint32_t(3)); }))))); }) : 0.0); double t237843 = f4033(self, X_100593, z_100594, h4_100595, side8_100596); Jmax(Jmax(Jmax(t237841, t237842), t237843), num(({ const Value t237829 = self; ({ const Value t237830[] = {X_100593, z_100594, h4_100595, side8_100596, Value(({ double t237840 = ({ Value t237835 = ({ const Value t237834 = ({ Value t237832; t237832 = ({ const Value t237833 = get(A3_100601, NM(138), SITE(148712)); if (t237833.none()) goto L237831; element(t237833, 1.0); }); L237831: t237832; }); !t237834.none() ? t237834 : Value(0.0); }); (num(t237835) * (1.0 - num(t_100600))); }); (t237840 + (num(({ const Value t237839 = ({ Value t237837; t237837 = ({ const Value t237838 = get(B14_100602, NM(138), SITE(148713)); if (t237838.none()) goto L237836; element(t237838, 1.0); }); L237836: t237837; }); !t237839.none() ? t237839 : Value(0.0); })) * num(t_100600))); }))}; invoke(t237829, NM(3481), SITE(148714), t237830, uint32_t(5)); }); }))); }));
}
// function 141476
Value w16985(const Call& c) { (void)c;     Value i_100702 = c[0]; 
return Value((equal(get(i_100702, NM(83), SITE(149195)), TX(54)) || (equal(get(i_100702, NM(83), SITE(149196)), TX(55)) && ({ Value t238369 = get(i_100702, NM(492), SITE(149197)); !equal(t238369, ({ 0.0; undefined; })); }))));
}
// function 141477
Value w16989(const Call& c) { (void)c;   const double s2_100705 = num(c.fn->held_()[0]);  Value i_100706 = c[0]; 
return Value((less(Value(s2_100705), get(i_100706, NM(103), SITE(149202)), 1) && less(Value(s2_100705), get(i_100706, NM(101), SITE(149203)), 0)));
}
// yard 141957
Value w17078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101061 = c[0]; Value s2_101062 = c[1]; Value e_101063 = c[2]; 
return Value(({ double t238828 = Jmax(0.0, (num(({ const Value t238826[] = {i_101061, s2_101062}; call(G.tar4_4450, undefined, t238826, uint32_t(2)); })) - num(e_101063))); (t238828 * (1.0 - num(({ const Value t238827[] = {Value(std::fabs((num(s2_101062) - num(get(i_101061, NM(103), SITE(149678)))))), add(get(G.STOP_1480, NM(123), SITE(149679)), Value(26.0)), add(get(G.STOP_1480, NM(123), SITE(149680)), Value(38.0))}; call(G.ease_267, undefined, t238827, uint32_t(3)); })))); }));
}
// g 142025
Value f17091(Value q3_101169, double j2_101170, Value m3_101134) { Globals& G = *now_; 
double e_101171 = (M_PI * num(({ const Value t239095[] = {Value(((j2_101170 - 1.0) / (num(lengthOf(m3_101134, SITE(149826))) - 3.0)))}; call(G.clamp4_264, undefined, t239095, uint32_t(1)); })));
return listed({Value((num(element(q3_101169, 0.0)) - (0.6 * std::cos(e_101171)))), add(element(q3_101169, 1.0), Value((0.6 * std::sin(e_101171))))});
}
// function 142107
Value w17110(const Call& c) { (void)c;   const Value d_101243 = c.fn->held_()[0]; const Value s2_101242 = c.fn->held_()[1];  Value g_101245 = c[0]; 
return Value((less(d_101243, Value(0.0), 0) ? (({ Value t239270 = get(g_101245, NM(129), SITE(149973)); less(t239270, Value((num(s2_101242) - 32.0)), 1); }) && less(get(g_101245, NM(60), SITE(149974)), s2_101242, 0)) : (({ Value t239271 = get(g_101245, NM(60), SITE(149975)); less(t239271, add(s2_101242, Value(32.0)), 0); }) && less(get(g_101245, NM(129), SITE(149976)), s2_101242, 1))));
}
// _ 143602
Value w17286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102417 = c[0]; Value col_102418 = c[1]; Value a2_102419 = c[2]; 
(void)({ Value t241849 = get(self, NM(186), SITE(152772)); ({ const Value t241848 = ({ const Value t241846 = self; ({ const Value t241847[] = {col_102418, a2_102419}; invoke(t241846, NM(555), SITE(152771), t241847, uint32_t(2)); }); }); set(t241849, NM(27), t241848, SITE(152773)); t241848; }); });
(void)({ const Value t241850 = get(self, NM(186), SITE(152774)); ({ const Value t241851[] = {p_102417}; invoke(t241850, NM(204), SITE(152775), t241851, uint32_t(1)); }); });
return undefined;
}
// sub2 145020
Value w17332(const Call& c) { (void)c;     Value a2_102596 = c[0]; Value b_102597 = c[1]; 
return ({ const Value t242146 = a2_102596; ({ const Value t242147[] = {Value(function(w17333, "", 2, {b_102597}, 2))}; invoke(t242146, NM(16), SITE(152970), t242147, uint32_t(1)); }); });
}
// toSim 145880
Value w17456(const Call& c) { Globals& G = *now_; (void)c;     Value r4_103025 = c[0]; 
return ({ const Value t243172 = ({ const Value t243170 = G.RULES_4792; ({ const Value t243171[] = {Value(function(w17457, "", 1, {}, 2))}; invoke(t243170, NM(70), SITE(153877), t243171, uint32_t(1)); }); }); ({ const Value t243173[] = {Value(function(w17458, "", 1, {r4_103025}, 2))}; invoke(t243172, NM(16), SITE(153878), t243173, uint32_t(1)); }); });
}
// function 147174
Value w17563(const Call& c) { (void)c;     Value i_103757 = c[0]; 
return Value(equal(get(i_103757, NM(83), SITE(155346)), TX(495)));
}
// shine 148639
Value w17672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104325 = c[0]; Value r4_104326 = c[1]; Value c2_104327 = c[2]; Value a2_104328 = c[3]; 
Value e_104329 = get(self, NM(287), SITE(156603)); double x_104330 = ({ Value t246370 = element(p_104325, 0.0); (num(t246370) - num(element(e_104329, 0.0))); }); double y_104331 = ({ Value t246371 = element(p_104325, 1.0); (num(t246371) - num(element(e_104329, 1.0))); }); double z_104332 = ({ Value t246372 = element(p_104325, 2.0); (num(t246372) - num(element(e_104329, 2.0))); }); double k_104333 = (1.0 - Jmin(0.12, (0.9 / ({ const double t246373 = Jhypot({x_104330, y_104331, z_104332}); truthy(t246373) ? t246373 : 1.0; }))));
(void)({ const Value t246374 = self; ({ const Value t246375[] = {listed({add(element(e_104329, 0.0), Value((x_104330 * k_104333))), add(element(e_104329, 1.0), Value((y_104331 * k_104333))), add(element(e_104329, 2.0), Value((z_104332 * k_104333)))}), Value((num(r4_104326) * k_104333)), c2_104327, a2_104328}; invoke(t246374, NM(1044), SITE(156604), t246375, uint32_t(4)); }); });
return undefined;
}
// bars 149315
Value w17737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104704 = c[0]; Value g_104705 = c[1]; Value s2_104706 = c[2]; Value me_104707 = c[3]; Value hd_104708 = c[4]; Value cock_104709 = c[5]; Value off3_104710 = c[6]; 
if ((!truthy(hd_104708) && !truthy(cock_104709))) {
return undefined;
}
double R6_104711 = (num(get(get(get(self, NM(4), SITE(157962)), NM(1902), SITE(157963)), NM(565), SITE(157964))) - 0.2); Value e_104712 = get(self, NM(287), SITE(157965)); double cx_104713 = std::cos(num(get(me_104707, NM(60), SITE(157966)))); double sx_104714 = std::sin(num(get(me_104707, NM(60), SITE(157967)))); Value m3_104715 = get(get(self, NM(4), SITE(157968)), NM(482), SITE(157969)); double X0_104716 = (num(s2_104706) - num(get(m3_104715, NM(103), SITE(157970)))); Value c2_104717 = listed({Value(0.9), Value(1.0), Value(0.94)});
(void)({ const double t247811 = 0.0; set(self, NM(3624), Value(t247811), SITE(157971)); t247811; });
Value put7_104718 = Value(function(w17738, "put7", 5, {e_104712, Value(sx_104714), Value(cx_104713), c2_104717, self}, 2));
{ double q2_104724 = ((std::ceil(((X0_104716 - 2.0) / 4.0)) * 4.0) + 2.0); double n3_104725 = 0.0;
for (; (n3_104725 < 6.0); (void)(q2_104724 = (q2_104724 + 4.0)), (n3_104725 = (n3_104725 + 1.0))) {
{
double D11_104726 = ({ double t247813 = (q2_104724 - X0_104716); (t247813 + (truthy(hd_104708) ? (-num(get(hd_104708, NM(493), SITE(157972)))) : 0.0)); });
if ((((D11_104726 <= 0.0) || ({ double t247814 = q2_104724; less(Value(t247814), add(get(m3_104715, NM(101), SITE(157973)), Value(12.0)), 1); })) || (q2_104724 < (-70.0)))) {
continue;
}
if (truthy(hd_104708)) {
{
double E2_104727 = 0.34; double u_104728 = (E2_104727 / ((E2_104727 + R6_104711) - (({ Value t247815 = element(e_104712, 1.0); (num(t247815) - num(get(me_104707, NM(8), SITE(157974)))); }) - E2_104727))); double z_104729 = (D11_104726 * u_104728); double a2_104730 = ({ Value t247818 = ({ const Value t247816[] = {Value(z_104729), Value(0.5), Value(0.56)}; call(G.ease_267, undefined, t247816, uint32_t(3)); }); (num(t247818) * (1.0 - num(({ const Value t247817[] = {Value(z_104729), Value(0.92), Value(1.05)}; call(G.ease_267, undefined, t247817, uint32_t(3)); })))); });
if ((a2_104730 > 0.01)) {
{ double i_104731 = (-4.0);
for (; (i_104731 <= 4.0); (i_104731 = (i_104731 + 1.0))) {
(void)({ const Value t247820[] = {Value(z_104729), Value(({ double t247821 = (((-num(off3_104710)) * u_104728) * 1.5); (t247821 + (i_104731 * 0.042)); })), Value(((num(element(e_104712, 1.0)) - E2_104727) + 0.02)), Value(0.09), Value((a2_104730 * 0.75))}; call(put7_104718, undefined, t247820, uint32_t(5)); });
} }
}
}
} else {
if ((D11_104726 < 7.0)) {
{
double p_104732 = (1.0 - (D11_104726 / 7.0)); double a2_104733 = ({ double t247824 = (0.12 * num(({ const Value t247822[] = {Value(p_104732), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t247822, uint32_t(3)); }))); (t247824 * (1.0 - num(({ const Value t247823[] = {Value(p_104732), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t247823, uint32_t(3)); })))); });
{ double i_104734 = (-5.0);
for (; (i_104734 <= 5.0); (i_104734 = (i_104734 + 1.0))) {
(void)({ const Value t247826 = self; ({ const Value t247827[] = {listed({({ Value t247828 = add(element(e_104712, 0.0), Value((sx_104714 * 0.8))); add(t247828, Value(((cx_104713 * i_104734) * 0.15))); }), Value(((num(element(e_104712, 1.0)) - 0.1) + (0.42 * p_104732))), Value(({ double t247829 = (num(element(e_104712, 2.0)) - (cx_104713 * 0.8)); (t247829 + ((sx_104714 * i_104734) * 0.15)); }))}), Value(0.24), c2_104717, Value((a2_104733 * 0.8))}; invoke(t247826, NM(1044), SITE(157975), t247827, uint32_t(4)); }); });
} }
}
}
}
}
} }
if (!truthy(get(self, NM(3624), SITE(157976)))) {
return undefined;
}
(void)({ const Value t247830 = g_104705; ({ const Value t247831[] = {get(g_104705, NM(3529), SITE(157977))}; invoke(t247830, NM(1983), SITE(157978), t247831, uint32_t(1)); }); });
(void)({ const Value t247832 = g_104705; ({ const Value t247833[] = {Value(false)}; invoke(t247832, NM(1827), SITE(157979), t247833, uint32_t(1)); }); });
(void)({ const Value t247834 = g_104705; ({ const Value t247835[] = {get(g_104705, NM(3541), SITE(157980)), get(g_104705, NM(3579), SITE(157981))}; invoke(t247834, NM(3580), SITE(157982), t247835, uint32_t(2)); }); });
(void)({ const Value t247836 = gl_104704; ({ const Value t247837[] = {TX(13954)}; invoke(t247836, NM(839), SITE(157983), t247837, uint32_t(1)); }); });
(void)({ const Value t247838 = g_104705; ({ const Value t247839[] = {element(get(get(get(get(gl_104704, NM(124), SITE(157984)), NM(524), SITE(157985)), NM(125), SITE(157986)), NM(81), SITE(157987)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t247838, NM(1828), SITE(157988), t247839, uint32_t(4)); }); });
(void)({ const Value t247840 = gl_104704; ({ const Value t247841[] = {TX(13954), get(self, NM(3620), SITE(157989)), get(self, NM(3624), SITE(157990))}; invoke(t247840, NM(1015), SITE(157991), t247841, uint32_t(3)); }); });
(void)({ const Value t247842 = g_104705; ({ const Value t247843[] = {Value(true)}; invoke(t247842, NM(1827), SITE(157992), t247843, uint32_t(1)); }); });
(void)({ const Value t247844 = g_104705; ({ const Value t247845[] = {get(g_104705, NM(3529), SITE(157993))}; invoke(t247844, NM(1826), SITE(157994), t247845, uint32_t(1)); }); });
(void)({ const Value t247846 = g_104705; ({ const Value t247847[] = {get(g_104705, NM(3541), SITE(157995)), get(g_104705, NM(3542), SITE(157996))}; invoke(t247846, NM(3580), SITE(157997), t247847, uint32_t(2)); }); });
return undefined;
}
// chip 151032
Value w17878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105724 = c[0]; Value from4_105725 = c[1]; const Value t250031 = c[2]; needObject(t250031); Value px3_105726 = get(t250031, NM(185), SITE(159864)); Value py2_105727 = get(t250031, NM(865), SITE(159865)); Value k_105728 = get(t250031, NM(152), SITE(159866)); Value span7_105729 = get(t250031, NM(527), SITE(159867)); Value D11_105730 = get(t250031, NM(1074), SITE(159868)); Value X0_105731 = get(t250031, NM(498), SITE(159869)); Value Y0_105732 = get(t250031, NM(3725), SITE(159870)); Value W9_105733 = get(t250031, NM(997), SITE(159871)); Value H7_105734 = get(t250031, NM(542), SITE(159872)); Value calm2_105735 = get(t250031, NM(989), SITE(159873)); Value ex_105736 = get(t250031, NM(1879), SITE(159874)); Value ey_105737 = get(t250031, NM(3726), SITE(159875)); 
Value F6_105738 = get(x_105724, NM(586), SITE(159876));
Value t_105739 = null;
for (Walk t250032(get(self, NM(117), SITE(159877))); t250032.next();) { Value q2_105740 = t250032.now();
{
double u_105741 = ({ Value t250033 = get(q2_105740, NM(1236), SITE(159878)); (num(t250033) / num(get(q2_105740, NM(1083), SITE(159879)))); }); double a2_105742 = (({ double t250034 = (std::sin((M_PI * Jmin(1.0, (((u_105741 * 1.6) > 1.0) ? (0.5 + ((u_105741 - 0.625) / 0.75)) : (u_105741 * 0.8))))) * num(get(q2_105740, NM(449), SITE(159880)))); (t250034 * num(get(self, NM(457), SITE(159881)))); }) * num(calm2_105735)); double up6_105743 = ({ Value t250035 = get(q2_105740, NM(1236), SITE(159882)); (num(t250035) * num(get(q2_105740, NM(654), SITE(159883)))); }); double tall2_105744 = (Jmin(num(get(q2_105740, NM(226), SITE(159884))), (0.12 + (up6_105743 * 1.25))) * num(k_105728));
if (((a2_105742 < 0.03) || (tall2_105744 < 5.0))) {
continue;
}
double lean6_105745 = ((-(0.05 + (0.09 * num(get(self, NM(578), SITE(159885)))))) * num(k_105728)); Value base11_105746 = add(px3_105726, Value(((num(get(q2_105740, NM(81), SITE(159886))) * num(span7_105729)) * num(k_105728))));
(void)({ lean6_105745; undefined; });
double w_105747 = std::ceil((((num(get(q2_105740, NM(62), SITE(159887))) * 3.4) * num(k_105728)) * num(D11_105730))); double h4_105748 = std::ceil((tall2_105744 * num(D11_105730))); double x02_105749 = Jround((num(add(Value((num(base11_105746) * num(D11_105730))), ex_105736)) - (w_105747 / 2.0))); double y02_105750 = Jround((num(add(Value((num(py2_105727) * num(D11_105730))), ey_105737)) - h4_105748)); double sl_105751 = Jmax(2.0, (2.0 * num(D11_105730))); double n3_105752 = (std::ceil((h4_105748 / sl_105751)) + 1.0); Value R6_105753 = ({ const Value t250037 = self; Value t250036 = get(t250037, NM(855), SITE(159888)); if (!truthy(t250036)) { t250036 = Value(array()); set(t250037, NM(855), t250036, SITE(159889)); } t250036; });
(void)({ Value t250038 = t_105739; if (!truthy(t250038)) { t250038 = (truthy(from4_105725) ? ({ const Value t250039 = F6_105738; ({ const Value t250040[] = {from4_105725}; invoke(t250039, NM(3727), SITE(159890), t250040, uint32_t(1)); }); }) : ({ const Value t250041 = F6_105738; ({ const Value t250042[] = {x_105724, X0_105731, Y0_105732, W9_105733, H7_105734}; invoke(t250041, NM(3728), SITE(159891), t250042, uint32_t(5)); }); })); t_105739 = t250038; } t250038; });
(void)({ const double t250043 = (n3_105752 * 3.0); set(R6_105753, NM(82), Value(t250043), SITE(159892)); t250043; });
{ double i_105754 = 0.0;
for (; (i_105754 < n3_105752); (i_105754 = (i_105754 + 1.0))) {
{
double j_105755 = Jmin(h4_105748, (i_105754 * sl_105751)); double m3_105756 = (((h4_105748 - j_105755) / num(D11_105730)) / num(k_105728)); double f3_105757 = (1.0 - (j_105755 / h4_105748)); double amp_105758 = ((((num(D11_105730) * num(k_105728)) * 0.034) * a2_105742) * (1.0 - (0.45 * f3_105757)));
(void)({ const double t250045 = j_105755; put(R6_105753, Value((i_105754 * 3.0)), Value(t250045)); t250045; });
(void)({ double t250050 = ((i_105754 * 3.0) + 1.0); ({ const double t250049 = (amp_105758 * num(({ Value t250048 = ({ const Value t250046[] = {Value(((m3_105756 * 6.0) - (up6_105743 * 6.0))), get(q2_105740, NM(103), SITE(159893))}; call(G.noise3_5002, undefined, t250046, uint32_t(2)); }); add(t250048, Value((0.3 * num(({ const Value t250047[] = {Value(((m3_105756 * 13.0) - (up6_105743 * 12.0))), add(get(q2_105740, NM(103), SITE(159894)), Value(3.0))}; call(G.noise3_5002, undefined, t250047, uint32_t(2)); }))))); }))); put(R6_105753, Value(t250050), Value(t250049)); t250049; }); });
(void)({ double t250053 = ((i_105754 * 3.0) + 2.0); ({ const double t250052 = ((amp_105758 * 0.4) * num(({ const Value t250051[] = {Value(((m3_105756 * 7.0) - (up6_105743 * 8.0))), add(get(q2_105740, NM(103), SITE(159895)), Value(5.0))}; call(G.noise3_5002, undefined, t250051, uint32_t(2)); }))); put(R6_105753, Value(t250053), Value(t250052)); t250052; }); });
}
} }
(void)({ const Value t250054 = F6_105738; ({ const Value t250055[] = {x_105724, t_105739, (truthy(from4_105725) ? Value(0.0) : X0_105731), (truthy(from4_105725) ? Value(0.0) : Y0_105732), Value(x02_105749), Value(y02_105750), Value(w_105747), R6_105753, Value((((0.02 * num(k_105728)) * num(D11_105730)) * a2_105742)), G.SOFT6_5003}; invoke(t250054, NM(708), SITE(159896), t250055, uint32_t(10)); }); });
}
}
return undefined;
}
// helmOff 151389
Value w17921(const Call& c) { Globals& G = *now_; (void)c;     Value o_105882 = c[0]; Value u_105883 = c[1]; Value d_105884 = c[2]; 
Value s2_105885 = ({ const Value t250314[] = {Value(((num(u_105883) / num(d_105884)) * 2.0))}; call(G.ease10_5015, undefined, t250314, uint32_t(1)); }); Value e_105886 = ({ const Value t250315[] = {Value((((num(u_105883) / num(d_105884)) * 2.0) - 1.0))}; call(G.ease10_5015, undefined, t250315, uint32_t(1)); });
(void)({ const Value t250316[] = {o_105882, Value(G.STAND2_5032), Value((4.0 * (1.0 - num(e_105886)))), Value(({ double t250317 = (12.0 * num(s2_105885)); (t250317 * (1.0 - num(e_105886))); })), TX(60), TX(60)}; call(G.pose3_5048, undefined, t250316, uint32_t(6)); });
{ double h4_105887 = 9.0;
for (; (h4_105887 < 13.0); (void)(h4_105887 = (h4_105887 + 2.0))) {
{
(void)({ double t250321 = h4_105887; ({ const Value t250320 = ({ const Value t250319[] = {element(o_105882, h4_105887), Value(0.24), e_105886}; call(G.mix12_5014, undefined, t250319, uint32_t(3)); }); put(o_105882, Value(t250321), t250320); t250320; }); });
(void)({ double t250325 = (h4_105887 + 1.0); ({ const Value t250324 = ({ const Value t250322[] = {({ Value t250323 = element(o_105882, (h4_105887 + 1.0)); add(t250323, Value((0.08 * num(s2_105885)))); }), Value((-0.3)), e_105886}; call(G.mix12_5014, undefined, t250322, uint32_t(3)); }); put(o_105882, Value(t250325), t250324); t250324; }); });
}
} }
return undefined;
}
// function 152281
Value w17975(const Call& c) { (void)c;     Value s2_106154 = c[0]; 
(void)({ const double t251200 = 1.0; set(s2_106154, NM(1963), Value(t251200), SITE(160703)); t251200; });
return undefined;
}
// face7 152888
double f18012(double i_106464, Value X0_106433, Value k_106424, double bend4_106451) { Globals& G = *now_; 
return ({ double t252434 = (num(X0_106433) - (0.02 * num(k_106424))); (t252434 - ((bend4_106451 * (1.0 - num(element(G.RAILS_5078, (i_106464 + 1.0))))) * 0.6)); });
}
// on 153760
Value w18065(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(174), SITE(162739)), Value(0.0), 3));
}
// full 154498
Value w18114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t254592 = ({ const Value t254590 = ({ const Value t254589 = ({ const Value t254588 = get(G.CHIP_48, NM(220), SITE(163666)); !truthy(t254588) ? t254588 : Value(less(get(self, NM(152), SITE(163667)), Value(1.0), 3)); }); !truthy(t254589) ? t254589 : Value(!!truthy(get(self, NM(1502), SITE(163668)))); }); !truthy(t254590) ? t254590 : Value(!truthy(get(self, NM(2359), SITE(163669)))); }); !truthy(t254592) ? t254592 : ({ const Value t254591 = self; invoke(t254591, NM(1522), SITE(163670), nullptr, uint32_t(0)); }); });
}
// at15 156179
Value w18303(const Call& c) { (void)c;     Value a2_108045 = c[0]; Value k_108046 = c[1]; 
if (less(k_108046, Value(0.0), 2)) {
return element(a2_108045, 0.0);
}
double n3_108047 = (num(lengthOf(a2_108045, SITE(166252))) - 1.0);
if (less(k_108046, Value(n3_108047), 3)) {
return element(a2_108045, n3_108047);
}
double i_108048 = double(i32(num(k_108046)) | i32(0.0));
return ({ Value t257102 = element(a2_108045, i_108048); add(t257102, Value(({ double t257101 = ({ Value t257100 = element(a2_108045, (i_108048 + 1.0)); (num(t257100) - num(element(a2_108045, i_108048))); }); (t257101 * (num(k_108046) - i_108048)); }))); });
}
// constructor 156231
Value w18306(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_108060 = c[0]; Value per_108061 = c[1]; Value digits2_108062 = c[2]; 
(void)({ const Value t257106 = l_108060; set(self, NM(117), t257106, SITE(166254)); t257106; });
(void)({ const Value t257107 = per_108061; set(self, NM(1624), t257107, SITE(166255)); t257107; });
(void)({ const Value t257108 = digits2_108062; set(self, NM(2759), t257108, SITE(166256)); t257108; });
(void)({ const Value t257109 = null; set(self, NM(174), t257109, SITE(166257)); t257109; });
(void)({ const double t257110 = 0.0; set(self, NM(296), Value(t257110), SITE(166258)); t257110; });
return self;
}
// after 156839
Value w18350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108200 = c[0]; Value me_108201 = c[1]; Value dt_108202 = c[2]; 
Value c2_108203 = get(get(self, NM(153), SITE(166677)), NM(2211), SITE(166678)); Value q2_108204 = ({ const Value t257543 = get(self, NM(1891), SITE(166679)); truthy(t257543) ? t257543 : me_108201; });
if (!truthy(get(self, NM(450), SITE(166680)))) {
return undefined;
}
Value W9_108205 = get(H7_108200, NM(219), SITE(166681)); Value mine7_108206 = get(H7_108200, NM(1062), SITE(166682));
if (less(dt_108202, Value(0.0), 1)) {
{
Value a2_108207 = ({ const Value t257544[] = {Value((({ Value t257548 = ({ const Value t257545 = get(me_108201, NM(296), SITE(166683)); truthy(t257545) ? t257545 : Value(0.0); }); (num(t257548) - num(({ const Value t257547 = ({ const Value t257546 = get(self, NM(3912), SITE(166684)); !t257546.none() ? t257546 : get(me_108201, NM(296), SITE(166685)); }); !t257547.none() ? t257547 : Value(0.0); }))); }) / num(dt_108202))), Value((-30.0)), Value(30.0)}; call(G.clamp4_264, undefined, t257544, uint32_t(3)); });
(void)({ const Value t257549 = get(me_108201, NM(296), SITE(166686)); set(self, NM(3912), t257549, SITE(166687)); t257549; });
(void)({ const Value t257554 = ({ Value t257553 = ({ const Value t257550 = get(self, NM(791), SITE(166688)); truthy(t257550) ? t257550 : Value(0.0); }); add(t257553, Value(({ double t257552 = (num(a2_108207) - num(({ const Value t257551 = get(self, NM(791), SITE(166689)); truthy(t257551) ? t257551 : Value(0.0); }))); (t257552 * Jmin(1.0, (num(dt_108202) * 12.0))); }))); }); set(self, NM(791), t257554, SITE(166690)); t257554; });
}
}
(void)({ const Value t257556 = ({ const Value t257555 = get(q2_108204, NM(0), SITE(166691)); truthy(t257555) ? t257555 : Value(0.0); }); set(mine7_108206, NM(0), t257556, SITE(166692)); t257556; });
(void)({ const Value t257558 = ({ const Value t257557 = get(q2_108204, NM(38), SITE(166693)); truthy(t257557) ? t257557 : Value(0.0); }); set(mine7_108206, NM(38), t257558, SITE(166694)); t257558; });
(void)({ const Value t257560 = ({ const Value t257559 = get(q2_108204, NM(2026), SITE(166695)); truthy(t257559) ? t257559 : Value(0.0); }); set(mine7_108206, NM(2026), t257560, SITE(166696)); t257560; });
(void)({ const Value t257562 = ({ const Value t257561 = get(q2_108204, NM(392), SITE(166697)); truthy(t257561) ? t257561 : Value(0.0); }); set(mine7_108206, NM(392), t257562, SITE(166698)); t257562; });
for (Walk t257563(get(H7_108200, NM(3900), SITE(166699))); t257563.next();) { Value b_108208 = t257563.now();
{
if (truthy(({ const Value t257567 = ({ const Value t257566 = get(b_108208, NM(2038), SITE(166700)); truthy(t257566) ? t257566 : ({ const Value t257564 = get(self, NM(3551), SITE(166701)); ({ const Value t257565[] = {get(b_108208, NM(1283), SITE(166702))}; invoke(t257564, NM(84), SITE(166703), t257565, uint32_t(1)); }); }); }); truthy(t257567) ? t257567 : Value((equal(get(b_108208, NM(502), SITE(166704)), null) && !truthy(get(b_108208, NM(143), SITE(166705))))); }))) {
continue;
}
(void)({ const Value t257568 = get(self, NM(3551), SITE(166706)); ({ const Value t257569[] = {get(b_108208, NM(1283), SITE(166707))}; invoke(t257568, NM(307), SITE(166708), t257569, uint32_t(1)); }); });
(void)({ const Value t257570 = self; ({ const Value t257571[] = {get(G.SAY4_5201, NM(3905), SITE(166709)), listed({get(b_108208, NM(1283), SITE(166710)), ({ const Value t257572[] = {({ const Value t257573 = get(b_108208, NM(502), SITE(166711)); truthy(t257573) ? t257573 : Value(0.0); }), Value(10000.0)}; call(G.r_5218, undefined, t257572, uint32_t(2)); }), Value((truthy(({ const Value t257575 = ({ const Value t257574 = get(b_108208, NM(1062), SITE(166712)); !truthy(t257574) ? t257574 : get(W9_108205, NM(2252), SITE(166713)); }); !truthy(t257575) ? t257575 : Value(!equal(get(b_108208, NM(502), SITE(166714)), null)); })) ? 2.0 : 0.0)), ({ const Value t257576[] = {({ const Value t257577 = get(b_108208, NM(13), SITE(166715)); truthy(t257577) ? t257577 : Value(0.0); })}; call(G.r_5218, undefined, t257576, uint32_t(1)); }), ({ const Value t257578[] = {get(b_108208, NM(2033), SITE(166716))}; call(G.r_5218, undefined, t257578, uint32_t(1)); }), Value(Jmax(0.0, num(({ const Value t257579 = G.OUTS_5214; ({ const Value t257580[] = {get(b_108208, NM(143), SITE(166717))}; invoke(t257579, NM(229), SITE(166718), t257580, uint32_t(1)); }); }))))})}; invoke(t257570, NM(1173), SITE(166719), t257571, uint32_t(2)); }); });
}
}
if (((num(c2_108203) - num(get(self, NM(3898), SITE(166720)))) > 28.0)) {
{
(void)({ const Value t257581 = c2_108203; set(self, NM(3898), t257581, SITE(166721)); t257581; });
Value l_108209 = ({ Arr* t257582 = array(5); t257582->push(get(self, NM(80), SITE(166722))); t257582->push(({ const Value t257583[] = {c2_108203, Value(10.0)}; call(G.r_5218, undefined, t257583, uint32_t(2)); })); t257582->push(Value((equal(get(W9_108205, NM(1912), SITE(166724)), TX(2896)) ? 1.0 : (equal(get(W9_108205, NM(1912), SITE(166723)), TX(2895)) ? 2.0 : 0.0)))); t257582->push(Value(0.0)); spread(t257582, ({ const Value t257584 = self; ({ const Value t257585[] = {H7_108200, mine7_108206, get(self, NM(791), SITE(166725))}; invoke(t257584, NM(1494), SITE(166726), t257585, uint32_t(3)); }); })); Value{t257582}; });
double n3_108210 = 1.0;
if (truthy(get(self, NM(2414), SITE(166727)))) {
for (Walk t257586(get(H7_108200, NM(2165), SITE(166728))); t257586.next();) { Value b_108211 = t257586.now();
{
(void)({ const Value t257588 = (({ Value t257587 = get(b_108211, NM(3763), SITE(166731)); equal(t257587, ({ 0.0; undefined; })); }) ? get(b_108211, NM(296), SITE(166729)) : get(b_108211, NM(3763), SITE(166730))); set(b_108211, NM(3763), t257588, SITE(166732)); t257588; });
double a2_108212 = ({ double t257591 = ({ Value t257589 = get(b_108211, NM(296), SITE(166733)); (num(t257589) - num(get(b_108211, NM(3763), SITE(166734)))); }); (t257591 / Jmax(0.02, ((num(c2_108203) - num(({ const Value t257590 = get(b_108211, NM(3913), SITE(166735)); !t257590.none() ? t257590 : Value((num(c2_108203) - 33.0)); }))) / 1000.0))); });
(void)({ const Value t257592 = get(b_108211, NM(296), SITE(166736)); set(b_108211, NM(3763), t257592, SITE(166737)); t257592; });
(void)({ const Value t257593 = c2_108203; set(b_108211, NM(3913), t257593, SITE(166738)); t257593; });
(void)({ const Value t257594 = l_108209; ({ Arr* t257595 = array(1); spread(t257595, ({ const Value t257596 = self; ({ const Value t257597[] = {H7_108200, b_108211, Value(a2_108212)}; invoke(t257596, NM(1494), SITE(166739), t257597, uint32_t(3)); }); })); const Value t257595r = invoke(t257594, NM(2), SITE(166740), t257595->a, uint32_t(t257595->n)); keep(t257595); t257595r; }); });
(n3_108210 = (n3_108210 + 1.0));
}
}
}
(void)({ const double t257598 = n3_108210; put(l_108209, Value(3.0), Value(t257598)); t257598; });
(void)({ const Value t257599 = get(self, NM(153), SITE(166741)); ({ const Value t257600[] = {Value(0.0), l_108209}; invoke(t257599, NM(234), SITE(166742), t257600, uint32_t(2)); }); });
}
}
if (truthy(get(self, NM(2414), SITE(166743)))) {
(void)({ const Value t257601 = self; ({ const Value t257602[] = {H7_108200, c2_108203}; invoke(t257601, NM(827), SITE(166744), t257602, uint32_t(2)); }); });
}
return undefined;
}
// step 157435
Value w18400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108407 = c[0]; Value H7_108408 = c[1]; 
Value X_108409 = get(self, NM(1556), SITE(167226)); double x_108410 = ({ Value t258172 = get(self, NM(103), SITE(167227)); (num(t258172) - num(get(X_108409, NM(486), SITE(167228)))); }); Value v_108411 = get(self, NM(296), SITE(167229));
if (truthy(get(self, NM(143), SITE(167230)))) {
return ({ const Value t258173 = self; ({ const Value t258174[] = {dt_108407, ({ const Value t258175 = X_108409; ({ const Value t258176[] = {Value(x_108410)}; invoke(t258175, NM(152), SITE(167231), t258176, uint32_t(1)); }); })}; invoke(t258173, NM(374), SITE(167232), t258174, uint32_t(2)); }); });
}
if (!truthy(get(H7_108408, NM(1127), SITE(167233)))) {
{
(void)({ const double t258178 = ({ const double t258177 = 0.0; set(self, NM(850), Value(t258177), SITE(167234)); t258177; }); set(self, NM(296), Value(t258178), SITE(167235)); t258178; });
(void)({ const Value t258179 = self; ({ const Value t258180[] = {dt_108407, H7_108408}; invoke(t258179, NM(3925), SITE(167236), t258180, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t258181 = self; const Value t258183 = get(t258181, NM(2516), SITE(167237)); const Value t258184 = add(t258183, dt_108407); set(t258181, NM(2516), t258184, SITE(167238)); t258184; });
if (({ Value t258185 = get(self, NM(2516), SITE(167239)); less(t258185, get(self, NM(3033), SITE(167240)), 0); })) {
{
(void)({ const Value t258186 = self; ({ const Value t258187[] = {dt_108407, H7_108408}; invoke(t258186, NM(3925), SITE(167241), t258187, uint32_t(2)); }); });
return undefined;
}
}
if ((less(get(self, NM(1153), SITE(167242)), Value(0.0), 1) && ({ double t258192 = ({ const Value t258188 = self; const Value t258190 = get(t258188, NM(1153), SITE(167243)); const double t258191 = (num(t258190) - (2600.0 * num(dt_108407))); set(t258188, NM(1153), Value(t258191), SITE(167244)); t258191; }); less(Value(t258192), get(get(self, NM(302), SITE(167245)), NM(0), SITE(167246)), 0); }))) {
(void)({ const double t258193 = 0.0; set(self, NM(1153), Value(t258193), SITE(167247)); t258193; });
}
if ((less(get(self, NM(3916), SITE(167248)), Value(0.0), 1) && (({ const Value t258194 = self; const Value t258196 = get(t258194, NM(3916), SITE(167249)); const double t258197 = (num(t258196) - num(dt_108407)); set(t258194, NM(3916), Value(t258197), SITE(167250)); t258197; }) <= 0.0))) {
(void)({ const Value t258198 = TX(2); set(self, NM(2206), t258198, SITE(167251)); t258198; });
}
if (less(get(self, NM(3917), SITE(167252)), Value(0.0), 1)) {
(void)({ const Value t258199 = self; const Value t258201 = get(t258199, NM(3917), SITE(167253)); const double t258202 = (num(t258201) - num(dt_108407)); set(t258199, NM(3917), Value(t258202), SITE(167254)); t258202; });
}
if ((({ const Value t258203 = self; const Value t258205 = get(t258203, NM(3125), SITE(167255)); const double t258206 = (num(t258205) - num(dt_108407)); set(t258203, NM(3125), Value(t258206), SITE(167256)); t258206; }) <= 0.0)) {
{
(void)({ const Value t258207 = self; const Value t258209 = get(t258207, NM(3125), SITE(167257)); const Value t258210 = add(t258209, Value((1.0 / num(get(get(self, NM(846), SITE(167258)), NM(2689), SITE(167259)))))); set(t258207, NM(3125), t258210, SITE(167260)); t258210; });
(void)({ const Value t258211 = self; ({ const Value t258212[] = {H7_108408, Value(x_108410), v_108411}; invoke(t258211, NM(3926), SITE(167261), t258212, uint32_t(3)); }); });
}
}
Value k_108412 = ({ const Value t258213 = X_108409; ({ const Value t258214[] = {Value(x_108410)}; invoke(t258213, NM(152), SITE(167262), t258214, uint32_t(1)); }); }); double late3_108413 = (equal(get(self, NM(2206), SITE(167263)), TX(3555)) ? (-0.22) : 0.1); double g_108414 = ({ const double t258217 = ({ Value t258216 = get(H7_108408, NM(2347), SITE(167264)); (num(t258216) * (less(get(H7_108408, NM(1592), SITE(167266)), Value(0.6), 1) ? (1.0 - (0.8 * num(({ const Value t258215[] = {get(H7_108408, NM(1592), SITE(167265)), v_108411}; call(G.swims_5266, undefined, t258215, uint32_t(2)); })))) : 1.0)); }); set(self, NM(3921), Value(t258217), SITE(167267)); t258217; }); double lim9_108415 = Jmin(198.0, (({ Value t258222 = ({ const Value t258218 = X_108409; ({ const Value t258219[] = {get(self, NM(142), SITE(167268)), Value((x_108410 + (num(v_108411) * late3_108413)))}; invoke(t258218, NM(267), SITE(167269), t258219, uint32_t(2)); }); }); (num(t258222) * (1.0 + ({ Value t258221 = get(get(self, NM(846), SITE(167270)), NM(3927), SITE(167271)); (num(t258221) * num(({ const Value t258220[] = {Value((x_108410 / num(get(X_108409, NM(85), SITE(167272)))))}; call(G.fresh3_5267, undefined, t258220, uint32_t(1)); }))); }))); }) * ((g_108414 < 1.0) ? std::sqrt(g_108414) : 1.0))); double M7_108416 = (num(get(X_108409, NM(2019), SITE(167273))) * g_108414);
double want_108417 = (equal(get(self, NM(502), SITE(167274)), null) ? lim9_108415 : Jmin(lim9_108415, 33.0));
Value room9_108418 = ({ const Value t258223 = self; ({ const Value t258224[] = {H7_108408, v_108411}; invoke(t258223, NM(1499), SITE(167275), t258224, uint32_t(2)); }); });
(void)(want_108417 = Jmin(want_108417, num(room9_108418)));
double e_108419 = (num(v_108411) - want_108417); double B14_108420 = (num(get(get(self, NM(806), SITE(167276)), NM(392), SITE(167277))) * M7_108416);
double gas_108421 = 0.0; Value brake_108422 = Value(0.0);
if ((e_108419 > 0.25)) {
(void)(brake_108422 = ({ const Value t258225[] = {Value((0.18 + (e_108419 * 0.55))), Value(0.0), Value(((equal(get(self, NM(502), SITE(167278)), null) || less(v_108411, room9_108418, 1)) ? 0.97 : 0.35))}; call(G.clamp4_264, undefined, t258225, uint32_t(3)); }));
} else {
(void)(gas_108421 = ({ Value t258227 = get(get(self, NM(846), SITE(167279)), NM(191), SITE(167280)); Jmin(num(t258227), num(((e_108419 < (-0.6)) ? Value(1.0) : ({ const Value t258226[] = {Value((0.25 - e_108419)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t258226, uint32_t(3)); })))); }));
}
if (equal(get(self, NM(2206), SITE(167281)), TX(566))) {
(void)(gas_108421 = Jmin(gas_108421, 0.2));
}
(void)({ const double t258228 = gas_108421; set(self, NM(2026), Value(t258228), SITE(167282)); t258228; });
(void)({ const Value t258229 = brake_108422; set(self, NM(392), t258229, SITE(167283)); t258229; });
double sick_108423 = (less(get(self, NM(2033), SITE(167285)), Value(60.0), 0) ? (0.84 + ((0.16 * num(get(self, NM(2033), SITE(167284)))) / 60.0)) : 1.0);
(void)({ Value t258232 = get(self, NM(302), SITE(167289)); ({ const double t258231 = ({ Value t258230 = get(self, NM(449), SITE(167286)); (num(t258230) * (less(get(self, NM(2033), SITE(167288)), Value(30.0), 0) ? (0.5 + ((0.5 * num(get(self, NM(2033), SITE(167287)))) / 30.0)) : 1.0)); }); set(t258232, NM(2060), Value(t258231), SITE(167290)); t258231; }); });
(void)({ const Value t258233 = v_108411; set(get(self, NM(302), SITE(167291)), NM(296), t258233, SITE(167292)); t258233; });
(void)({ const Value t258234 = get(self, NM(302), SITE(167293)); ({ const Value t258235[] = {dt_108407, Value((less(v_108411, Value((num(get(get(self, NM(806), SITE(167294)), NM(13), SITE(167295))) * sick_108423)), 1) ? 0.0 : gas_108421)), brake_108422, element(get(X_108409, NM(674), SITE(167296)), k_108412), element(get(X_108409, NM(756), SITE(167297)), k_108412), get(self, NM(2254), SITE(167298)), Value(M7_108416), ({ Value t258236 = get(self, NM(3918), SITE(167299)); add(t258236, Value((equal(get(self, NM(2206), SITE(167300)), TX(5198)) ? 0.45 : 0.0))); })}; invoke(t258234, NM(2008), SITE(167301), t258235, uint32_t(8)); }); });
Value u_108424 = get(get(self, NM(302), SITE(167302)), NM(296), SITE(167303));
bool on14_108425 = (({ Value t258237 = get(self, NM(8), SITE(167304)); less(t258237, element(get(X_108409, NM(595), SITE(167305)), k_108412), 1); }) && ({ Value t258238 = get(self, NM(8), SITE(167306)); less(t258238, element(get(X_108409, NM(12), SITE(167307)), k_108412), 0); })); double mu_108426 = (on14_108425 ? 1.0 : G.DIRT2_5272); Value c2_108427 = element(get(X_108409, NM(747), SITE(167308)), k_108412); double ask2_108428 = (({ Value t258239 = u_108424; (num(t258239) * num(u_108424)); }) * std::fabs(num(c2_108427))); double hold4_108429 = (num(({ const Value t258240[] = {get(self, NM(806), SITE(167309)), u_108424, Value(M7_108416), get(self, NM(2010), SITE(167310))}; call(G.sideOf2_5247, undefined, t258240, uint32_t(4)); })) * mu_108426); double over25_108430 = (ask2_108428 - hold4_108429);
if (!on14_108425) {
(void)(u_108424 = Value(({ double t258242 = Jmin(num(u_108424), 6.0); Jmax(t258242, ({ Value t258241 = u_108424; (num(t258241) - ((1.6 + (0.03 * num(u_108424))) * num(dt_108407))); })); })));
}
double free4_108431 = ({ const double t258243 = Jmin(7.0, Jmax(1.2, (std::sqrt(Jmax(0.0, ((hold4_108429 * hold4_108429) - (ask2_108428 * ask2_108428)))) * 0.6))); set(self, NM(497), Value(t258243), SITE(167311)); t258243; }); double ay2_108432 = Jmin(free4_108431, (truthy(({ const Value t258244 = get(self, NM(3920), SITE(167312)); !truthy(t258244) ? t258244 : Value(less(u_108424, Value(0.5), 1)); })) ? Jmax(2.6, (1.2 + (0.35 * num(u_108424)))) : (1.2 + (0.35 * num(u_108424))))); double top3_108433 = (truthy(get(self, NM(3920), SITE(167313))) ? Jmin(({ double t258246 = (0.3 * num(u_108424)); Jmax(t258246, Jmin(({ double t258245 = G.TURN2_5271; (t258245 * num(u_108424)); }), 2.6)); }), 4.6) : Jmin((0.3 * num(u_108424)), 4.6)); double d_108434 = ({ Value t258254 = ({ const Value t258247[] = {({ Value t258249 = get(self, NM(792), SITE(167314)); add(t258249, Value((less(get(self, NM(2033), SITE(167317)), Value(60.0), 0) ? ({ double t258248 = (0.3 * std::sin((num(get(self, NM(2516), SITE(167315))) * 1.7))); (t258248 * (1.0 - (num(get(self, NM(2033), SITE(167316))) / 60.0))); }) : 0.0))); }), ({ const Value t258250 = self; ({ const Value t258251[] = {k_108412}; invoke(t258250, NM(3928), SITE(167318), t258251, uint32_t(1)); }); }), ({ const Value t258252 = self; ({ const Value t258253[] = {k_108412}; invoke(t258252, NM(3929), SITE(167319), t258253, uint32_t(1)); }); })}; call(G.clamp4_264, undefined, t258247, uint32_t(3)); }); (num(t258254) - num(get(self, NM(8), SITE(167320)))); }); double to2_108435 = (Jsign(d_108434) * Jmin(Jmin(top3_108433, std::sqrt(((1.5 * ay2_108432) * std::fabs(d_108434)))), (5.0 * std::fabs(d_108434))));
(void)({ const Value t258255 = self; const Value t258257 = get(t258255, NM(850), SITE(167321)); const Value t258258 = add(t258257, ({ const Value t258259[] = {Value((to2_108435 - num(get(self, NM(850), SITE(167322))))), Value((((-ay2_108432) * 1.3) * num(dt_108407))), Value(((ay2_108432 * 1.3) * num(dt_108407)))}; call(G.clamp4_264, undefined, t258259, uint32_t(3)); })); set(t258255, NM(850), t258258, SITE(167323)); t258258; });
if ((over25_108430 > 0.0)) {
{
(void)({ const Value t258260 = self; const Value t258262 = get(t258260, NM(850), SITE(167324)); const Value t258263 = add(t258262, Value((((Jsign(num(c2_108427)) * over25_108430) * num(dt_108407)) * 0.8))); set(t258260, NM(850), t258263, SITE(167325)); t258263; });
(void)(u_108424 = Value(({ Value t258265 = u_108424; (num(t258265) - ({ Value t258264 = u_108424; Jmin(num(t258264), ((over25_108430 * 0.25) * num(dt_108407))); })); })));
}
}
(void)({ const Value t258270 = ({ const Value t258269 = ({ const Value t258266 = get(self, NM(2696), SITE(167326)); !truthy(t258266) ? t258266 : Value(less(u_108424, Value(0.6), 0)); }); !truthy(t258269) ? t258269 : ({ const Value t258267 = self; ({ const Value t258268[] = {H7_108408}; invoke(t258267, NM(3047), SITE(167327), t258268, uint32_t(1)); }); }); }); set(self, NM(158), t258270, SITE(167328)); t258270; });
if (truthy(get(self, NM(158), SITE(167329)))) {
{
(void)(u_108424 = Value(({ const double t258271 = 0.0; set(self, NM(850), Value(t258271), SITE(167330)); t258271; })));
(void)({ const Value t258272 = self; const Value t258274 = get(t258272, NM(103), SITE(167331)); const double t258275 = (num(t258274) - (num(get(self, NM(3040), SITE(167332))) * num(dt_108407))); set(t258272, NM(103), Value(t258275), SITE(167333)); t258275; });
(void)({ const Value t258276 = self; const Value t258278 = get(t258276, NM(8), SITE(167334)); const Value t258279 = add(t258278, Value(((Jsign(d_108434) * Jmin((0.35 * num(get(self, NM(3040), SITE(167335)))), (2.0 * std::fabs(d_108434)))) * num(dt_108407)))); set(t258276, NM(8), t258279, SITE(167336)); t258279; });
}
} else {
if ((equal(room9_108418, Value(0.0)) && less(u_108424, Value(0.6), 0))) {
(void)(u_108424 = Value(0.0));
}
}
(void)({ const Value t258280 = u_108424; set(self, NM(296), t258280, SITE(167337)); t258280; });
(void)({ const Value t258281 = self; const Value t258283 = get(t258281, NM(8), SITE(167338)); const Value t258284 = add(t258283, Value((num(get(self, NM(850), SITE(167339))) * num(dt_108407)))); set(t258281, NM(8), t258284, SITE(167340)); t258284; });
(void)({ const Value t258285 = self; const Value t258287 = get(t258285, NM(103), SITE(167341)); const Value t258288 = add(t258287, Value(((num(add(v_108411, u_108424)) / 2.0) * num(dt_108407)))); set(t258285, NM(103), t258288, SITE(167342)); t258288; });
(void)({ const Value t258289 = self; const Value t258291 = get(t258289, NM(847), SITE(167343)); const Value t258292 = add(t258291, Value(({ double t258295 = ({ double t258294 = ({ Value t258293 = get(self, NM(850), SITE(167344)); std::atan2(num(t258293), Jmax(4.0, num(u_108424))); }); (t258294 - num(get(self, NM(847), SITE(167345)))); }); (t258295 * Jmin(1.0, (num(dt_108407) * 12.0))); }))); set(t258289, NM(847), t258292, SITE(167346)); t258292; });
return undefined;
}
// cast 157844
Value w18423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_108658 = c[0]; Value l_108659 = c[1]; 
(void)({ const Value t258701 = get(self, NM(126), SITE(167749)); ({ const Value t258702[] = {s2_108658, l_108659}; invoke(t258701, NM(234), SITE(167750), t258702, uint32_t(2)); }); });
return undefined;
}
// constructor 157850
Value w18425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value evening3_108661 = c[0]; 
(void)({ const Value t258705 = evening3_108661; set(self, NM(549), t258705, SITE(167751)); t258705; });
(void)({ const Value t258706 = get(evening3_108661, NM(60), SITE(167752)); set(self, NM(60), t258706, SITE(167753)); t258706; });
(void)({ const Value t258707 = self; invoke(t258707, NM(530), SITE(167754), nullptr, uint32_t(0)); });
return self;
}
// worry 158439
Value w18491(const Call& c) { (void)c;     Value c2_108867 = c[0]; 
return ({ const Value t259416 = get(get(c2_108867, NM(219), SITE(168657)), NM(1070), SITE(168658)); !truthy(t259416) ? t259416 : Value(less(get(c2_108867, NM(2365), SITE(168659)), Value(0.0), 1)); });
}
// function 159100
Value w18547(const Call& c) { (void)c;     Value a2_109036 = c[0]; Value b_109037 = c[1]; 
return add(a2_109036, b_109037);
}
// function 159568
Value w18688(const Call& c) { Globals& G = *now_; (void)c;     Value e_109291 = c[0]; 
return Value(({ double t261602 = ({ double t261599 = ({ Value t261597 = ({ const Value t261595[] = {e_109291, TX(14447), TX(2100), TX(13070), TX(14448), TX(14452)}; call(G.at16_5322, undefined, t261595, uint32_t(6)); }); (num(t261597) * (truthy(({ const Value t261596 = get(e_109291, NM(1441), SITE(170437)); truthy(t261596) ? t261596 : Value(less(get(e_109291, NM(489), SITE(170438)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t261599 * num(({ Value t261598 = get(e_109291, NM(607), SITE(170439)); add(t261598, Value((0.9 * num(get(e_109291, NM(426), SITE(170440)))))); }))); }); (t261602 * num((equal(get(e_109291, NM(650), SITE(170442)), TX(14448)) ? Value(1.0) : ({ const Value t261600 = e_109291; ({ const Value t261601[] = {Value(270.0), Value(95.0)}; invoke(t261600, NM(678), SITE(170441), t261601, uint32_t(2)); }); })))); }));
}
// function 159622
Value w18737(const Call& c) { Globals& G = *now_; (void)c;     Value e_109340 = c[0]; 
return Value((({ Value t261953 = ({ const Value t261950 = e_109340; ({ const Value t261951[] = {TX(492)}; invoke(t261950, NM(81), SITE(170599), t261951, uint32_t(1)); }); }); (num(t261953) * num(({ const Value t261952[] = {e_109340}; call(G.work_5325, undefined, t261952, uint32_t(1)); }))); }) * 0.22));
}
// function 159848
Value w18899(const Call& c) { (void)c;     Value e_109510 = c[0]; 
return Value(({ Value t262951 = ({ const Value t262946 = e_109510; ({ const Value t262947[] = {TX(3652), TX(628), TX(492), TX(34), TX(496)}; invoke(t262946, NM(81), SITE(171098), t262947, uint32_t(5)); }); }); (num(t262951) * ({ double t262950 = ({ double t262949 = ({ double t262948 = (num(get(e_109510, NM(4061), SITE(171099))) * 2.0); (t262948 + (0.5 * num(get(e_109510, NM(576), SITE(171100))))); }); (t262949 + (0.7 * num(get(e_109510, NM(426), SITE(171101))))); }); (t262950 + (0.08 * num(get(e_109510, NM(607), SITE(171102))))); })); }));
}
// function 159900
Value w18961(const Call& c) { Globals& G = *now_; (void)c;     Value e_109572 = c[0]; 
return Value(({ double t263396 = ({ double t263394 = ({ Value t263391 = ({ Value t263388 = get(e_109572, NM(607), SITE(171344)); add(t263388, Value((0.6 * num(get(e_109572, NM(426), SITE(171345)))))); }); (num(t263391) * num(({ const Value t263389 = e_109572; ({ const Value t263390[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t263389, NM(678), SITE(171346), t263390, uint32_t(3)); }); }))); }); (t263394 * num(({ const Value t263392 = e_109572; ({ const Value t263393[] = {TX(3652), TX(628), TX(496)}; invoke(t263392, NM(81), SITE(171347), t263393, uint32_t(3)); }); }))); }); (t263396 * num(({ const Value t263395[] = {get(e_109572, NM(490), SITE(171348)), Value(10.0), Value(16.0)}; call(G.up4_5342, undefined, t263395, uint32_t(3)); }))); }));
}
// function 160127
Value w18993(const Call& c) { (void)c;     Value r4_109665 = c[0]; 
return get(element(get(r4_109665, NM(789), SITE(171734)), 7.0), NM(2132), SITE(171735));
}
// do 160289
Value w19020(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(549), SITE(172061)))) {
return undefined;
}
(void)({ const Value t264174 = self; ({ const Value t264175[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t264174, NM(1160), SITE(172062), t264175, uint32_t(3)); }); });
(void)({ const Value t264176 = self; ({ const Value t264177[] = {Value(1.5), Value(0.4)}; invoke(t264176, NM(1729), SITE(172063), t264177, uint32_t(2)); }); });
return undefined;
}
// G22 161180
Value f19124(Value v_110147, Value c2_110140) { 
Value g_110148 = ({ const Value t265664 = c2_110140; invoke(t265664, NM(4041), SITE(173512), nullptr, uint32_t(0)); });
(void)({ const Value t265665 = v_110147; set(get(g_110148, NM(870), SITE(173513)), NM(114), t265665, SITE(173514)); t265665; });
return g_110148;
}
// tend 161975
Value w19200(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_110496 = c[0]; Value came2_110497 = c[1]; 
if (truthy(({ const Value t266703 = want_110496; !truthy(t266703) ? t266703 : get(get(self, NM(76), SITE(174501)), NM(2502), SITE(174502)); }))) {
{
(void)({ const double t266704 = 0.0; set(self, NM(1135), Value(t266704), SITE(174503)); t266704; });
if (truthy(({ const Value t266705 = get(self, NM(1306), SITE(174504)); !truthy(t266705) ? t266705 : Value(!truthy(get(self, NM(2546), SITE(174505)))); }))) {
(void)({ const Value t266707 = ({ const Value t266706 = self; invoke(t266706, NM(818), SITE(174506), nullptr, uint32_t(0)); }); ({ const Value t266708[] = {came2_110497}; invoke(t266707, NM(1332), SITE(174507), t266708, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2546), SITE(174508)))) {
return undefined;
}
Value t_110498 = ({ const Value t266709 = global(NM(218), SITE(174509)); invoke(t266709, NM(219), SITE(174510), nullptr, uint32_t(0)); });
(void)({ const Value t266711 = self; Value t266710 = get(t266711, NM(1135), SITE(174511)); if (!truthy(t266710)) { t266710 = t_110498; set(t266711, NM(1135), t266710, SITE(174512)); } t266710; });
if (((num(t_110498) - num(get(self, NM(1135), SITE(174513)))) > 60000.0)) {
(void)({ const Value t266712 = self; invoke(t266712, NM(1122), SITE(174514), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 161990
Value w19202(const Call& c) { (void)c;     Value r4_110503 = c[0]; 
return (truthy(get(r4_110503, NM(1328), SITE(174547))) ? ({ const Value t266756 = r4_110503; invoke(t266756, NM(1329), SITE(174546), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 162085
Value w19224(const Call& c) { (void)c;   const Value c2_110577 = c.fn->held_()[0];  Value q3_110579 = c[0]; 
return Value(({ Value t266993 = get(q3_110579, NM(91), SITE(174705)); equal(t266993, get(c2_110577, NM(91), SITE(174706))); }));
}
// mouth2 163169
Value f19355(Value a3_111123, double y2_111124, double d_111125, Value x_111103, Value k_111105, double r4_111114) { Globals& G = *now_; 
(void)({ const Value t268567 = x_111103; invoke(t268567, NM(35), SITE(176016), nullptr, uint32_t(0)); });
(void)({ const Value t268568 = x_111103; ({ const Value t268569[] = {a3_111123, Value(y2_111124)}; invoke(t268568, NM(187), SITE(176017), t268569, uint32_t(2)); }); });
(void)({ const Value t268570 = x_111103; ({ const Value t268571[] = {Value(d_111125)}; invoke(t268570, NM(279), SITE(176018), t268571, uint32_t(1)); }); });
(void)({ const Value t268572 = TX(4197); set(x_111103, NM(27), t268572, SITE(176019)); t268572; });
(void)({ const Value t268573 = G.INK8_5400; set(x_111103, NM(289), t268573, SITE(176020)); t268573; });
(void)({ const double t268574 = 1.0; set(x_111103, NM(290), Value(t268574), SITE(176021)); t268574; });
(void)({ const Value t268575 = x_111103; invoke(t268575, NM(119), SITE(176022), nullptr, uint32_t(0)); });
(void)({ const Value t268576 = x_111103; ({ const Value t268577[] = {Value(0.0), Value(((-0.15) * num(k_111105)))}; invoke(t268576, NM(326), SITE(176023), t268577, uint32_t(2)); }); });
(void)({ const Value t268578 = x_111103; ({ const Value t268579[] = {Value(((-0.2) * num(k_111105))), Value(((-r4_111114) / 2.0))}; invoke(t268578, NM(276), SITE(176024), t268579, uint32_t(2)); }); });
(void)({ const Value t268580 = x_111103; ({ const Value t268581[] = {Value(((-0.2) * num(k_111105))), Value((r4_111114 / 2.0))}; invoke(t268580, NM(276), SITE(176025), t268581, uint32_t(2)); }); });
(void)({ const Value t268582 = x_111103; ({ const Value t268583[] = {Value(0.0), Value((0.15 * num(k_111105)))}; invoke(t268582, NM(276), SITE(176026), t268583, uint32_t(2)); }); });
(void)({ const Value t268584 = x_111103; invoke(t268584, NM(277), SITE(176027), nullptr, uint32_t(0)); });
(void)({ const Value t268585 = x_111103; invoke(t268585, NM(204), SITE(176028), nullptr, uint32_t(0)); });
(void)({ const Value t268586 = x_111103; invoke(t268586, NM(291), SITE(176029), nullptr, uint32_t(0)); });
(void)({ const Value t268587 = TX(14599); set(x_111103, NM(27), t268587, SITE(176030)); t268587; });
(void)({ const Value t268588 = x_111103; invoke(t268588, NM(119), SITE(176031), nullptr, uint32_t(0)); });
(void)({ const Value t268589 = x_111103; ({ const Value t268590[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_111105))), Value((0.15 * num(k_111105))), Value(0.0), Value(0.0), Value(G.TAU66_5398)}; invoke(t268589, NM(324), SITE(176032), t268590, uint32_t(7)); }); });
(void)({ const Value t268591 = x_111103; invoke(t268591, NM(204), SITE(176033), nullptr, uint32_t(0)); });
(void)({ const Value t268592 = x_111103; invoke(t268592, NM(40), SITE(176034), nullptr, uint32_t(0)); });
return undefined;
}
// q_ 164050
double f19453(Value v_111633) { 
return (Jround((num(v_111633) / 10.0)) * 10.0);
}
Value w19453(const Call& c) { (void)c;  return Value(f19453(c[0])); }
// roam 164166
Value w19462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_111730 = c[0]; Value far8_111731 = c[1]; Value t270139 = c[2]; if (t270139.undef()) t270139 = Value(1.0); Value k_111732 = t270139; Value t270140 = c[3]; if (t270140.undef()) t270140 = Value(0.0); Value y02_111733 = t270140; 
Value K2_111734 = get(self, NM(1195), SITE(177314)); Value P15_111735 = get(self, NM(876), SITE(177315)); Value L5_111736 = get(K2_111734, NM(207), SITE(177316)); Value line10_111737 = ({ const Value t270141[] = {get(K2_111734, NM(49), SITE(177317)), Value(0.7)}; call(G.css2_2554, undefined, t270141, uint32_t(2)); }); Value lk_111738 = ({ Value t270142 = add(get(self, NM(4168), SITE(177318)), TX(254)); add(t270142, Value(Jround((num(get(L5_111736, NM(65), SITE(177319))) * 40.0)))); }); Value I2_111739 = (equal(({ Value t270147; t270147 = ({ const Value t270148 = get(self, NM(1568), SITE(177325)); if (t270148.none()) goto L270146; get(t270148, NM(152), SITE(177326)); }); L270146: t270147; }), lk_111738) ? get(self, NM(1568), SITE(177320)) : ({ const Value t270145 = ({ const Value t270143 = global(NM(50), SITE(177321)); ({ const Value t270144[] = {construct(global(NM(679), SITE(177322)), nullptr, uint32_t(0)), made(SHAPE(229), {lk_111738})}; invoke(t270143, NM(55), SITE(177323), t270144, uint32_t(2)); }); }); set(self, NM(1568), t270145, SITE(177324)); t270145; })); Value tone3_111740 = Value(function(w19463, "tone3", 1, {I2_111739, L5_111736}, 2));
if ((!truthy(get(self, NM(234), SITE(177327))) || !truthy(P15_111735))) {
return undefined;
}
Value l_111741 = ({ const Value t270152 = ({ const Value t270150 = ({ const Value t270149 = get(self, NM(234), SITE(177328)); invoke(t270149, NM(100), SITE(177329), nullptr, uint32_t(0)); }); ({ const Value t270151[] = {Value(function(w19464, "", 1, {far8_111731}, 2))}; invoke(t270150, NM(70), SITE(177330), t270151, uint32_t(1)); }); }); ({ const Value t270153[] = {Value(function(w19465, "", 2, {}, 2))}; invoke(t270152, NM(78), SITE(177331), t270153, uint32_t(1)); }); });
for (Walk t270154(l_111741); t270154.next();) { Value q2_111747 = t270154.now();
{
Value x_111748 = undefined; Value y_111749 = undefined; Value m3_111750 = undefined;
if (less(get(q2_111747, NM(171), SITE(177332)), Value((-7.15)), 0)) {
{
double d_111751 = ((-7.15) - num(get(q2_111747, NM(171), SITE(177333))));
(void)(m3_111750 = Value(({ double t270156 = ({ Value t270155 = get(P15_111735, NM(302), SITE(177334)); (num(t270155) * G.Z02_5419); }); (t270156 / (G.Z02_5419 + d_111751)); })));
(void)(x_111748 = ({ const Value t270157 = P15_111735; ({ const Value t270158[] = {get(q2_111747, NM(477), SITE(177335)), Value(d_111751)}; invoke(t270157, NM(592), SITE(177336), t270158, uint32_t(2)); }); }));
(void)(y_111749 = ({ const Value t270159 = P15_111735; ({ const Value t270160[] = {({ const Value t270161 = get(q2_111747, NM(8), SITE(177337)); truthy(t270161) ? t270161 : Value(0.0); }), Value(d_111751)}; invoke(t270159, NM(593), SITE(177338), t270160, uint32_t(2)); }); }));
}
} else {
{
Value u_111752 = ({ const Value t270162[] = {Value((num(add(get(q2_111747, NM(171), SITE(177339)), Value(7.15))) / 3.45))}; call(G.clamp4_264, undefined, t270162, uint32_t(1)); }); Value at19_111753 = listed({get(self, NM(57), SITE(177340)), get(self, NM(450), SITE(177341))});
(void)(m3_111750 = ({ const Value t270163[] = {get(P15_111735, NM(302), SITE(177342)), k_111732, u_111752}; call(G.mix3_265, undefined, t270163, uint32_t(3)); }));
(void)(x_111748 = ({ Value t270169 = ({ Value t270165 = get(get(K2_111734, NM(476), SITE(177343)), NM(7), SITE(177344)); add(t270165, Value(({ Value t270164 = get(get(K2_111734, NM(476), SITE(177345)), NM(4), SITE(177346)); (num(t270164) * num(get(K2_111734, NM(81), SITE(177347)))); }))); }); add(t270169, Value(({ double t270168 = ({ Value t270166 = get(q2_111747, NM(477), SITE(177348)); (num(t270166) - num(get(K2_111734, NM(103), SITE(177349)))); }); (t270168 * num(({ const Value t270167[] = {get(P15_111735, NM(302), SITE(177350)), k_111732, u_111752}; call(G.mix3_265, undefined, t270167, uint32_t(3)); }))); }))); }));
(void)(y_111749 = Value(({ Value t270176 = (less(get(q2_111747, NM(171), SITE(177352)), Value((-3.7)), 0) ? ({ const Value t270170[] = {y02_111733, element(at19_111753, 0.0), u_111752}; call(G.mix3_265, undefined, t270170, uint32_t(3)); }) : ({ Value t270173 = element(at19_111753, 1.0); add(t270173, Value((({ Value t270172 = get(q2_111747, NM(171), SITE(177351)); (num(t270172) * ({ Value t270171 = element(at19_111753, 1.0); (num(t270171) - num(element(at19_111753, 0.0))); })); }) / 3.7))); })); (num(t270176) - ({ Value t270175 = ({ const Value t270174 = get(q2_111747, NM(8), SITE(177353)); truthy(t270174) ? t270174 : Value(0.0); }); (num(t270175) * num(m3_111750)); })); })));
}
}
if ((({ Value t270178 = x_111748; less(t270178, Value(({ Value t270177 = get(get(K2_111734, NM(476), SITE(177354)), NM(7), SITE(177355)); (num(t270177) - (3.0 * num(m3_111750))); })), 0); }) || ({ Value t270180 = x_111748; less(t270180, ({ Value t270179 = get(K2_111734, NM(595), SITE(177356)); add(t270179, Value((3.0 * num(m3_111750)))); }), 1); }))) {
continue;
}
if (truthy(({ const bool t270181 = less(get(L5_111736, NM(575), SITE(177357)), Value(0.05), 1); t270181 ? Value(t270181) : get(get(K2_111734, NM(1902), SITE(177358)), NM(565), SITE(177359)); }))) {
{
(void)({ const Value t270182 = glue({TX(14622), Value((truthy(get(get(K2_111734, NM(1902), SITE(177361)), NM(565), SITE(177362))) ? 0.3 : (0.28 * num(get(L5_111736, NM(575), SITE(177360)))))), TX(22)}); set(c2_111730, NM(27), t270182, SITE(177363)); t270182; });
(void)({ const Value t270183 = c2_111730; invoke(t270183, NM(119), SITE(177364), nullptr, uint32_t(0)); });
(void)({ const Value t270184 = c2_111730; ({ const Value t270185[] = {x_111748, y_111749, Value(({ double t270191 = (0.4 * num(({ const Value t270190 = ({ Value t270187; t270187 = ({ const Value t270189 = ({ Value t270188 = G.SIZES_4597; element(t270188, get(q2_111747, NM(152), SITE(177365))); }); if (t270189.none()) goto L270186; element(t270189, 0.0); }); L270186: t270187; }); truthy(t270190) ? t270190 : Value(1.0); }))); (t270191 * num(m3_111750)); })), Value((0.09 * num(m3_111750))), Value(0.0), Value(0.0), Value(G.TAU67_5411)}; invoke(t270184, NM(324), SITE(177366), t270185, uint32_t(7)); }); });
(void)({ const Value t270192 = c2_111730; invoke(t270192, NM(204), SITE(177367), nullptr, uint32_t(0)); });
}
}
(void)({ Value t270193 = x_111748; Value t270194 = y_111749; Value t270195 = m3_111750; f4808(c2_111730, t270193, t270194, t270195, q2_111747, tone3_111740, line10_111737, get(self, NM(502), SITE(177368))); });
}
}
return undefined;
}
// function 164173
Value w19465(const Call& c) { (void)c;     Value a2_111745 = c[0]; Value b_111746 = c[1]; 
return Value(({ Value t270205 = get(a2_111745, NM(171), SITE(177376)); (num(t270205) - num(get(b_111746, NM(171), SITE(177377)))); }));
}
// constructor 165430
Value w19572(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271430 = self; invoke(t271430, NM(530), SITE(178586), nullptr, uint32_t(0)); });
(void)({ const double t271433 = ({ const double t271432 = ({ const double t271431 = 0.0; set(self, NM(735), Value(t271431), SITE(178587)); t271431; }); set(self, NM(4181), Value(t271432), SITE(178588)); t271432; }); set(self, NM(60), Value(t271433), SITE(178589)); t271433; });
(void)({ const double t271434 = (-0.3); set(self, NM(4182), Value(t271434), SITE(178590)); t271434; });
(void)({ const double t271435 = 4.5; set(self, NM(3108), Value(t271435), SITE(178591)); t271435; });
(void)({ const Value t271436 = made(SHAPE(2701), {Value(0.0), Value((-0.3)), Value(0.0), Value(0.0)}); set(self, NM(1416), t271436, SITE(178592)); t271436; });
return self;
}
// step 167048
Value w19719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112831 = c[0]; Value dt_112832 = c[1]; 
(void)({ const Value t273630 = self; invoke(t273630, NM(818), SITE(180812), nullptr, uint32_t(0)); });
if (truthy(({ const Value t273634 = ({ const bool t273631 = !truthy(get(self, NM(1849), SITE(180813))); !t273631 ? Value(t273631) : get(self, NM(1595), SITE(180814)); }); !truthy(t273634) ? t273634 : Value(!truthy(({ const Value t273632 = get(self, NM(1595), SITE(180815)); ({ const Value t273633[] = {dt_112832}; invoke(t273632, NM(723), SITE(180816), t273633, uint32_t(1)); }); }))); }))) {
(void)({ const Value t273635 = self; invoke(t273635, NM(2580), SITE(180817), nullptr, uint32_t(0)); });
}
(void)({ const Value t273636 = self; invoke(t273636, NM(137), SITE(180818), nullptr, uint32_t(0)); });
if (truthy(({ const Value t273638 = get(self, NM(659), SITE(180819)); !truthy(t273638) ? t273638 : Value(({ Value t273637 = get(self, NM(2235), SITE(180820)); !equal(t273637, get(self, NM(80), SITE(180821))); })); }))) {
{
(void)({ const Value t273639 = get(self, NM(80), SITE(180822)); set(self, NM(2235), t273639, SITE(180823)); t273639; });
Value n3_112850 = get(self, NM(659), SITE(180824));
(void)({ const Value t273640[] = {({ const Value t273646 = ({ const Value t273645 = element(n3_112850, ({ Value t273642; t273642 = ({ const Value t273644 = get(({ Value t273643 = G.LANDS2_4129; element(t273643, get(get(self, NM(76), SITE(180825)), NM(104), SITE(180826))); }), NM(827), SITE(180827)); if (t273644.none()) goto L273641; get(t273644, NM(828), SITE(180828)); }); L273641: t273642; })); truthy(t273645) ? t273645 : element(n3_112850, get(self, NM(80), SITE(180829))); }); truthy(t273646) ? t273646 : get(n3_112850, NM(799), SITE(180830)); })}; call(G.useHorns_1611, undefined, t273640, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2582), SITE(180831)), null)) {
(void)f2010();
}
Value q2_112833 = ({ const Value t273650 = ({ const Value t273647[] = {Value(({ Value t273649 = get(t_112831, NM(174), SITE(180832)); (num(t273649) - num(({ const Value t273648 = get(self, NM(2582), SITE(180833)); !t273648.none() ? t273648 : get(t_112831, NM(174), SITE(180834)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp35_5551, undefined, t273647, uint32_t(3)); }); truthy(t273650) ? t273650 : Value(0.0); });
(void)({ const Value t273653 = (truthy(({ const Value t273651 = global(NM(305), SITE(180837)); ({ const Value t273652[] = {get(t_112831, NM(174), SITE(180838))}; invoke(t273651, NM(1335), SITE(180839), t273652, uint32_t(1)); }); })) ? get(t_112831, NM(174), SITE(180835)) : get(self, NM(2582), SITE(180836))); set(self, NM(2582), t273653, SITE(180840)); t273653; });
(void)({ const Value t273654 = self; const Value t273656 = get(t273654, NM(502), SITE(180841)); const Value t273657 = add(t273656, ({ const Value t273660 = ({ const Value t273659 = self; Value t273658 = get(t273659, NM(1039), SITE(180842)); if (!truthy(t273658)) { t273658 = construct(G.Beat2_5481, nullptr, uint32_t(0)); set(t273659, NM(1039), t273658, SITE(180843)); } t273658; }); ({ const Value t273661[] = {dt_112832, q2_112833}; invoke(t273660, NM(681), SITE(180844), t273661, uint32_t(2)); }); })); set(t273654, NM(502), t273657, SITE(180845)); t273657; });
Value a2_112834 = get(self, NM(1911), SITE(180846)); Value v_112835 = ({ const Value t273663 = ({ const Value t273662 = get(t_112831, NM(1519), SITE(180847)); !t273662.none() ? t273662 : Value((num(get(t_112831, NM(1991), SITE(180848))) / 3.6)); }); truthy(t273663) ? t273663 : Value(0.0); }); Value i_112836 = ({ const Value t273664 = get(self, NM(3849), SITE(180849)); invoke(t273664, NM(1137), SITE(180850), nullptr, uint32_t(0)); });
(void)({ const Value t273665 = self; ({ const Value t273666[] = {v_112835, dt_112832}; invoke(t273665, NM(2229), SITE(180851), t273666, uint32_t(2)); }); });
(void)({ const Value t273667 = self; const Value t273669 = get(t273667, NM(1911), SITE(180852)); const Value t273670 = add(t273669, ({ const Value t273671 = self; ({ const Value t273672[] = {v_112835, q2_112833}; invoke(t273671, NM(214), SITE(180853), t273672, uint32_t(2)); }); })); set(t273667, NM(1911), t273670, SITE(180854)); t273670; });
(void)({ const Value t273673 = self; const Value t273675 = get(t273673, NM(2590), SITE(180855)); const Value t273676 = add(t273675, Value((std::fabs(num(v_112835)) * num(q2_112833)))); set(t273673, NM(2590), t273676, SITE(180856)); t273676; });
if (truthy(get(self, NM(2528), SITE(180857)))) {
(void)({ const Value t273680 = ({ const Value t273678 = self; Value t273677 = get(t273678, NM(4199), SITE(180858)); if (!truthy(t273677)) { t273677 = ({ const Value t273679[] = {self}; construct(G.Reins_5506, t273679, uint32_t(1)); }); set(t273678, NM(4199), t273677, SITE(180859)); } t273677; }); ({ const Value t273681[] = {t_112831, q2_112833, v_112835}; invoke(t273680, NM(681), SITE(180860), t273681, uint32_t(3)); }); });
} else {
if (truthy(({ Value t273683; t273683 = ({ const Value t273684 = get(self, NM(4199), SITE(180861)); if (t273684.none()) goto L273682; get(t273684, NM(790), SITE(180862)); }); L273682: t273683; }))) {
(void)({ const Value t273685 = get(self, NM(4199), SITE(180863)); invoke(t273685, NM(1122), SITE(180864), nullptr, uint32_t(0)); });
}
}
if (!equal(get(self, NM(610), SITE(180865)), i_112836)) {
{
(void)({ const Value t273686 = i_112836; set(self, NM(610), t273686, SITE(180866)); t273686; });
(void)({ const Value t273687 = ({ 0.0; undefined; }); set(self, NM(1511), t273687, SITE(180867)); t273687; });
(void)({ const Value t273688 = get(self, NM(2201), SITE(180868)); ({ const Value t273689[] = {i_112836, ({ Obj* t273690 = object(2); copyInto(t273690, ({ const Value t273691 = get(self, NM(3849), SITE(180869)); invoke(t273691, NM(2430), SITE(180870), nullptr, uint32_t(0)); })); t273690->put(NM(1556), null); Value{t273690}; })}; invoke(t273688, NM(2526), SITE(180871), t273689, uint32_t(2)); }); });
}
}
{
Value T6_112851 = ({ const Value t273693 = get(self, NM(500), SITE(180872)); !truthy(t273693) ? t273693 : get(({ const Value t273692[] = {get(self, NM(500), SITE(180873))}; call(G.liveOf_2669, undefined, t273692, uint32_t(1)); }), NM(827), SITE(180874)); }); Value d_112852 = ({ const Value t273697 = ({ Value t273695; t273695 = ({ const Value t273696 = get(self, NM(1098), SITE(180875)); if (t273696.none()) goto L273694; get(t273696, NM(442), SITE(180876)); }); L273694: t273695; }); truthy(t273697) ? t273697 : Value(0.0); }); Value e_112853 = ({ const Value t273698[] = {Value(((num(d_112852) - 0.5) / 6.5))}; call(G.clamp35_5551, undefined, t273698, uint32_t(1)); });
(void)({ Value t273706 = get(self, NM(2201), SITE(180881)); ({ const double t273705 = (truthy(T6_112851) ? (({ double t273704 = G.OURS_289; (t273704 + ({ Value t273703 = ({ const Value t273699[] = {({ const Value t273700 = get(self, NM(500), SITE(180877)); ({ const Value t273701[] = {get(self, NM(1911), SITE(180878))}; invoke(t273700, NM(497), SITE(180879), t273701, uint32_t(1)); }); }), get(T6_112851, NM(143), SITE(180880))}; call(G.oursAt_297, undefined, t273699, uint32_t(2)); }); (num(t273703) * (1.0 - ({ double t273702 = (num(e_112853) * num(e_112853)); (t273702 * (3.0 - (2.0 * num(e_112853)))); }))); })); }) - num(d_112852)) : G.OURS_289); set(t273706, NM(493), Value(t273705), SITE(180882)); t273705; }); });
Value S44_112854 = get(self, NM(2201), SITE(180883));
(void)({ const double t273708 = ({ double t273707 = G.OURS_289; (t273707 - num(get(S44_112854, NM(493), SITE(180884)))); }); set(S44_112854, NM(271), Value(t273708), SITE(180885)); t273708; });
(void)({ const double t273709 = (num(lengthOf(element(G.ART2_708, i_112836), SITE(180886))) / 2.0); set(S44_112854, NM(295), Value(t273709), SITE(180887)); t273709; });
(void)({ const Value t273714 = (truthy(({ const Value t273713 = get(self, NM(1849), SITE(180892)); !truthy(t273713) ? t273713 : ({ Value t273711; t273711 = ({ const Value t273712 = get(self, NM(1595), SITE(180893)); if (t273712.none()) goto L273710; get(t273712, NM(1502), SITE(180894)); }); L273710: t273711; }); })) ? get(get(get(get(self, NM(1595), SITE(180888)), NM(1502), SITE(180889)), NM(1186), SITE(180890)), NM(639), SITE(180891)) : Value(0.0)); set(S44_112854, NM(639), t273714, SITE(180895)); t273714; });
(void)({ const Value t273717 = ({ const Value t273715 = self; ({ const Value t273716[] = {get(S44_112854, NM(271), SITE(180896))}; invoke(t273715, NM(4204), SITE(180897), t273716, uint32_t(1)); }); }); set(S44_112854, NM(1504), t273717, SITE(180898)); t273717; });
{
Value R6_112855 = ({ Value t273719; t273719 = ({ const Value t273720 = T6_112851; if (t273720.none()) goto L273718; get(t273720, NM(92), SITE(180899)); }); L273718: t273719; });
(void)({ const double t273723 = (truthy(({ const Value t273722 = ({ const Value t273721 = R6_112855; !truthy(t273721) ? t273721 : Value(!truthy(d_112852)); }); !truthy(t273722) ? t273722 : Value(less(get(R6_112855, NM(143), SITE(180901)), Value(1.4), 1)); })) ? (0.5 * Jmin(1.0, num(get(R6_112855, NM(1530), SITE(180900))))) : 0.0); set(S44_112854, NM(3793), Value(t273723), SITE(180902)); t273723; });
}
}
(void)({ const Value t273724 = get(self, NM(2201), SITE(180903)); ({ const Value t273725[] = {t_112831, dt_112832, get(self, NM(1911), SITE(180904))}; invoke(t273724, NM(681), SITE(180905), t273725, uint32_t(3)); }); });
(void)({ const Value t273726 = self; ({ const Value t273727[] = {t_112831, dt_112832, i_112836}; invoke(t273726, NM(4205), SITE(180906), t273727, uint32_t(3)); }); });
(void)({ const Value t273728 = self; const Value t273730 = get(t273728, NM(150), SITE(180907)); const Value t273731 = add(t273730, Value(((num(({ const Value t273732 = get(t_112831, NM(2773), SITE(180908)); truthy(t273732) ? t273732 : get(t_112831, NM(1991), SITE(180909)); })) / 3.6) * num(q2_112833)))); set(t273728, NM(150), t273731, SITE(180910)); t273731; });
Value rate_112837 = ({ Value t273733 = get(self, NM(500), SITE(180911)); Value t273734 = get(get(self, NM(76), SITE(180912)), NM(746), SITE(180913)); f2023(t273733, t273734, get(self, NM(488), SITE(180914))); });
(void)({ const Value t273736 = ({ const Value t273735[] = {get(self, NM(488), SITE(180915)), rate_112837, dt_112832}; call(G.clock2_1479, undefined, t273735, uint32_t(3)); }); set(self, NM(488), t273736, SITE(180916)); t273736; });
(void)({ const Value t273737 = self; ({ const Value t273738[] = {dt_112832}; invoke(t273737, NM(4206), SITE(180917), t273738, uint32_t(1)); }); });
(void)({ const Value t273739 = get(self, NM(2461), SITE(180918)); ({ const Value t273740[] = {dt_112832, made(SHAPE(1229), {get(self, NM(1911), SITE(180919)), v_112835, get(self, NM(488), SITE(180920)), rate_112837, get(get(self, NM(2201), SITE(180921)), NM(271), SITE(180922))})}; invoke(t273739, NM(681), SITE(180923), t273740, uint32_t(2)); }); });
Value tank3_112838 = ({ const Value t273741 = get(self, NM(3849), SITE(180924)); invoke(t273741, NM(775), SITE(180925), nullptr, uint32_t(0)); }); double left_112839 = (num(tank3_112838) - num(get(t_112831, NM(2584), SITE(180926)))); double space2_112840 = Jmax(0.0, Jmin(left_112839, ({ Value t273744 = ({ const Value t273742 = (less(get(self, NM(2253), SITE(180928)), Value(0.0), 1) ? get(self, NM(1464), SITE(180927)) : Value(left_112839)); set(self, NM(1464), t273742, SITE(180929)); t273742; }); (num(t273744) - num(({ const Value t273743 = get(self, NM(2253), SITE(180930)); truthy(t273743) ? t273743 : Value(0.0); }))); })));
if ((left_112839 > 0.6)) {
(void)({ const bool t273745 = false; set(self, NM(4207), Value(t273745), SITE(180931)); t273745; });
} else {
if (((space2_112840 < 0.05) || !less(get(self, NM(1267), SITE(180932)), Value(0.0), 1))) {
(void)({ const bool t273746 = true; set(self, NM(4207), Value(t273746), SITE(180933)); t273746; });
}
}
Value low9_112841 = ({ const bool t273749 = !truthy(get(self, NM(2528), SITE(180934))); !t273749 ? Value(t273749) : ({ const Value t273747 = self; ({ const Value t273748[] = {t_112831, v_112835, i_112836}; invoke(t273747, NM(628), SITE(180935), t273748, uint32_t(3)); }); }); });
if (truthy(low9_112841)) {
(void)({ const bool t273750 = true; set(self, NM(2585), Value(t273750), SITE(180936)); t273750; });
}
if (truthy(get(self, NM(2528), SITE(180937)))) {
(void)({ const bool t273752 = ({ const bool t273751 = false; set(self, NM(2585), Value(t273751), SITE(180938)); t273751; }); set(self, NM(774), Value(t273752), SITE(180939)); t273752; });
}
Value D11_112842 = get(self, NM(1098), SITE(180940)); Value booked_112843 = get(D11_112842, NM(639), SITE(180941)); Value inside13_112844 = get(D11_112842, NM(664), SITE(180942)); Value missed_112845 = get(D11_112842, NM(3157), SITE(180943)); Value pressed2_112846 = ({ const Value t273754 = ({ const Value t273753 = get(self, NM(774), SITE(180944)); truthy(t273753) ? t273753 : get(self, NM(2585), SITE(180945)); }); !truthy(t273754) ? t273754 : Value(!truthy(get(D11_112842, NM(1305), SITE(180946)))); }); Value f3_112847 = ({ const Value t273772 = ({ const Value t273755 = D11_112842; ({ const Value t273756[] = {made(SHAPE(2740), {Value((0.95 * ({ double t273761 = (1.0 - (0.32 * num(({ const Value t273757[] = {({ const Value t273758 = get(self, NM(4208), SITE(180947)); truthy(t273758) ? t273758 : Value(0.0); })}; call(G.clamp35_5551, undefined, t273757, uint32_t(1)); })))); (t273761 - (0.5 * num(({ const Value t273759[] = {({ const Value t273760 = get(self, NM(4209), SITE(180948)); truthy(t273760) ? t273760 : Value(0.0); })}; call(G.clamp35_5551, undefined, t273759, uint32_t(1)); })))); }))), get(self, NM(1911), SITE(180949)), v_112835, q2_112833, ({ const Value t273762 = get(self, NM(774), SITE(180950)); truthy(t273762) ? t273762 : get(self, NM(2585), SITE(180951)); }), ({ const Value t273763 = get(t_112831, NM(1512), SITE(180952)); !t273763.none() ? t273763 : Value(1.0); }), Value((truthy(get(self, NM(4207), SITE(180953))) ? 0.0 : space2_112840)), tank3_112838, Value((truthy(({ Value t273765; t273765 = ({ const Value t273767 = get(({ const Value t273766 = get(self, NM(3849), SITE(180954)); invoke(t273766, NM(4189), SITE(180955), nullptr, uint32_t(0)); }), NM(2536), SITE(180956)); if (t273767.none()) goto L273764; get(t273767, NM(1098), SITE(180957)); }); L273764: t273765; })) ? 1.0 : 0.0)), Value(less(get(t_112831, NM(2615), SITE(180958)), Value(30.0), 0)), lengthOf(element(G.ART2_708, i_112836), SITE(180959)), ({ const Value t273769 = get(({ const Value t273768[] = {get(self, NM(500), SITE(180960))}; call(G.liveOf_2669, undefined, t273768, uint32_t(1)); }), NM(1516), SITE(180961)); invoke(t273769, NM(1186), SITE(180962), nullptr, uint32_t(0)); }), (truthy(get(get(D11_112842, NM(2453), SITE(180966)), NM(2177), SITE(180967))) ? ({ const Value t273771 = get(({ const Value t273770[] = {get(self, NM(500), SITE(180963))}; call(G.liveOf_2669, undefined, t273770, uint32_t(1)); }), NM(1516), SITE(180964)); invoke(t273771, NM(3121), SITE(180965), nullptr, uint32_t(0)); }) : Value(array()))})}; invoke(t273755, NM(681), SITE(180968), t273756, uint32_t(1)); }); }); set(self, NM(710), t273772, SITE(180969)); t273772; });
(void)({ a2_112834; undefined; });
(void)({ const Value t273773 = tank3_112838; set(self, NM(775), t273773, SITE(180970)); t273773; });
(void)({ const double t273775 = (less(get(f3_112847, NM(778), SITE(180972)), Value(0.0), 1) ? 1.8 : Jmax(0.0, (num(({ const Value t273774 = get(self, NM(1267), SITE(180971)); truthy(t273774) ? t273774 : Value(0.0); })) - num(dt_112832)))); set(self, NM(1267), Value(t273775), SITE(180973)); t273775; });
(void)({ const bool t273776 = false; set(self, NM(2585), Value(t273776), SITE(180974)); t273776; });
{
Value lit8_112856 = ({ const Value t273779 = ({ const Value t273778 = ({ const Value t273777 = get(self, NM(4210), SITE(180975)); !truthy(t273777) ? t273777 : Value((std::fabs(num(v_112835)) > 0.3)); }); !truthy(t273778) ? t273778 : Value(!less(get(t_112831, NM(449), SITE(180976)), Value(0.0), 2)); }); !truthy(t273779) ? t273779 : Value((Jmod(num(get(self, NM(502), SITE(180977))), 0.76) < 0.38)); });
if (!equal(lit8_112856, Value(!!truthy(get(self, NM(4211), SITE(180978)))))) {
{
(void)({ const Value t273780 = lit8_112856; set(self, NM(4211), t273780, SITE(180979)); t273780; });
(void)({ const Value t273781 = get(self, NM(3849), SITE(180980)); ({ const Value t273782[] = {TX(3008), made(SHAPE(1209), {Value(122.0), Value((truthy(lit8_112856) ? 1.0 : 0.0))})}; invoke(t273781, NM(2527), SITE(180981), t273782, uint32_t(2)); }); });
}
}
}
{
Value g_112857 = ({ const Value t273783 = get(self, NM(3849), SITE(180982)); invoke(t273783, NM(4189), SITE(180983), nullptr, uint32_t(0)); }); Value lead_112858 = ({ const Value t273784[] = {D11_112842, get(({ const Value t273785[] = {get(self, NM(500), SITE(180984))}; call(G.liveOf_2669, undefined, t273785, uint32_t(1)); }), NM(827), SITE(180985)), v_112835}; call(G.keepRight_5460, undefined, t273784, uint32_t(3)); }); Value a__112859 = ({ const Value t273788 = ({ const Value t273787 = self; Value t273786 = get(t273787, NM(4212), SITE(180986)); if (!truthy(t273786)) { t273786 = construct(G.Aid_5476, nullptr, uint32_t(0)); set(t273787, NM(4212), t273786, SITE(180987)); } t273786; }); ({ const Value t273789[] = {(truthy(({ const bool t273792 = (!truthy(get(self, NM(143), SITE(181004))) && !truthy(get(self, NM(2528), SITE(181005)))); !t273792 ? Value(t273792) : ({ const Value t273791[] = {get(g_112857, NM(2536), SITE(181006))}; call(G.helps_5482, undefined, t273791, uint32_t(1)); }); })) ? made(SHAPE(2741), {v_112835, q2_112833, D11_112842, lead_112858, Value(less(get(g_112857, NM(702), SITE(180988)), Value(1.0), 1)), get(g_112857, NM(2026), SITE(180989)), get(g_112857, NM(392), SITE(180990)), get(get(g_112857, NM(2536), SITE(180991)), NM(476), SITE(180992)), Value(less(get(get(g_112857, NM(2536), SITE(180993)), NM(1839), SITE(180994)), Value(0.0), 1)), get(t_112831, NM(38), SITE(180995)), get(t_112831, NM(0), SITE(180996)), get(({ const Value t273790 = get(self, NM(3849), SITE(180997)); invoke(t273790, NM(2430), SITE(180998), nullptr, uint32_t(0)); }), NM(2024), SITE(180999)), get(t_112831, NM(2005), SITE(181000)), get(t_112831, NM(2595), SITE(181001)), get(t_112831, NM(2609), SITE(181002)), get(t_112831, NM(803), SITE(181003))}) : made(SHAPE(2742), {made(SHAPE(2743), {null})}))}; invoke(t273788, NM(681), SITE(181007), t273789, uint32_t(1)); }); });
Value a3_112860 = a__112859;
Value T6_112861 = get(({ const Value t273793[] = {get(self, NM(500), SITE(181008))}; call(G.liveOf_2669, undefined, t273793, uint32_t(1)); }), NM(827), SITE(181009));
(void)({ const bool t273794 = false; set(T6_112861, NM(3000), Value(t273794), SITE(181010)); t273794; });
if (truthy(get(self, NM(2528), SITE(181011)))) {
{
(void)(a3_112860 = get(get(self, NM(4199), SITE(181012)), NM(1574), SITE(181013)));
(void)({ Value t273796; t273796 = ({ const Value t273797 = get(self, NM(2642), SITE(181014)); if (t273797.none()) goto L273795; invoke(t273797, NM(530), SITE(181015), nullptr, uint32_t(0)); }); L273795: t273796; });
(void)({ const double t273798 = 0.0; set(self, NM(4213), Value(t273798), SITE(181016)); t273798; });
(void)({ const bool t273799 = false; set(T6_112861, NM(2202), Value(t273799), SITE(181017)); t273799; });
(void)({ const double t273800 = 0.0; set(T6_112861, NM(3035), Value(t273800), SITE(181018)); t273800; });
}
} else {
if (truthy(({ const Value t273805 = ({ const Value t273804 = ({ const Value t273803 = ({ const bool t273802 = !truthy(a3_112860); !t273802 ? Value(t273802) : ({ const Value t273801[] = {get(g_112857, NM(2536), SITE(181019))}; call(G.helps_5482, undefined, t273801, uint32_t(1)); }); }); !truthy(t273803) ? t273803 : Value(!truthy(get(self, NM(143), SITE(181020)))); }); !truthy(t273804) ? t273804 : Value(!truthy(get(D11_112842, NM(639), SITE(181021)))); }); !truthy(t273805) ? t273805 : Value(!truthy(get(D11_112842, NM(664), SITE(181022)))); }))) {
{
Value E2_112862 = (truthy(({ const bool t273810 = less(v_112835, Value(0.5), 1); t273810 ? Value(t273810) : ({ Value t273808; t273808 = ({ const Value t273809 = get(self, NM(4215), SITE(181025)); if (t273809.none()) goto L273807; get(t273809, NM(220), SITE(181026)); }); L273807: t273808; }); })) ? ({ const Value t273806 = get(T6_112861, NM(1512), SITE(181023)); invoke(t273806, NM(4214), SITE(181024), nullptr, uint32_t(0)); }) : null); Value e_112863 = ({ const Value t273813 = ({ const Value t273812 = self; Value t273811 = get(t273812, NM(4215), SITE(181027)); if (!truthy(t273811)) { t273811 = construct(G.Ease_5477, nullptr, uint32_t(0)); set(t273812, NM(4215), t273811, SITE(181028)); } t273811; }); ({ const Value t273814[] = {made(SHAPE(2744), {v_112835, q2_112833, (truthy(({ const bool t273818 = less(v_112835, Value(0.5), 1); t273818 ? Value(t273818) : get(get(self, NM(4215), SITE(181031)), NM(220), SITE(181032)); })) ? ({ const Value t273815[] = {E2_112862, ({ const Value t273816 = T6_112861; ({ const Value t273817[] = {get(self, NM(1911), SITE(181029))}; invoke(t273816, NM(4214), SITE(181030), t273817, uint32_t(1)); }); })}; call(G.ahead2_5478, undefined, t273815, uint32_t(2)); }) : null), (truthy(E2_112862) ? Value(0.0) : get(g_112857, NM(2026), SITE(181033))), (truthy(E2_112862) ? Value(0.0) : get(g_112857, NM(392), SITE(181034))), (truthy(E2_112862) ? Value(0.0) : get(t_112831, NM(2609), SITE(181035))), get(get(g_112857, NM(2536), SITE(181036)), NM(476), SITE(181037)), get(t_112831, NM(38), SITE(181038)), get(t_112831, NM(0), SITE(181039)), get(({ const Value t273819 = get(self, NM(3849), SITE(181040)); invoke(t273819, NM(2430), SITE(181041), nullptr, uint32_t(0)); }), NM(2024), SITE(181042)), get(t_112831, NM(2005), SITE(181043)), get(t_112831, NM(2595), SITE(181044))})}; invoke(t273813, NM(681), SITE(181045), t273814, uint32_t(1)); }); });
(void)({ const bool t273820 = !!truthy(e_112863); set(T6_112861, NM(3000), Value(t273820), SITE(181046)); t273820; });
(void)(a3_112860 = e_112863);
Value F6_112864 = ({ const Value t273822 = self; Value t273821 = get(t273822, NM(2642), SITE(181047)); if (!truthy(t273821)) { t273821 = construct(G.Follow_5480, nullptr, uint32_t(0)); set(t273822, NM(2642), t273821, SITE(181048)); } t273821; });
if (truthy(({ const bool t273823 = !truthy(a3_112860); !t273823 ? Value(t273823) : get(D11_112842, NM(664), SITE(181049)); }))) {
{
(void)(a3_112860 = (truthy(({ const Value t273824 = get(F6_112864, NM(220), SITE(181050)); !truthy(t273824) ? t273824 : Value(less(get(F6_112864, NM(1308), SITE(181051)), Value(0.0), 1)); })) ? made(SHAPE(2700), {Value(0.0), Value(0.0), Value(false), listed({TX(3141)})}) : null));
(void)({ const Value t273825 = F6_112864; invoke(t273825, NM(530), SITE(181052), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(a3_112860)) {
(void)(a3_112860 = ({ const Value t273826 = F6_112864; ({ const Value t273827[] = {made(SHAPE(2745), {v_112835, q2_112833, (truthy(({ const bool t273832 = less(v_112835, Value(0.5), 1); t273832 ? Value(t273832) : ({ const Value t273831 = get(F6_112864, NM(220), SITE(181057)); !truthy(t273831) ? t273831 : Value(less(get(F6_112864, NM(1308), SITE(181058)), Value(0.0), 1)); }); })) ? ({ const Value t273828[] = {(less(v_112835, Value(23.0), 0) ? ({ const Value t273829 = T6_112861; invoke(t273829, NM(1134), SITE(181053), nullptr, uint32_t(0)); }) : null), ((less(get(t_112831, NM(2609), SITE(181055)), Value(0.0), 1) || less(get(F6_112864, NM(1308), SITE(181056)), Value(0.0), 1)) ? ({ const Value t273830 = T6_112861; invoke(t273830, NM(1219), SITE(181054), nullptr, uint32_t(0)); }) : null)}; call(G.ahead2_5478, undefined, t273828, uint32_t(2)); }) : null), get(g_112857, NM(2026), SITE(181059)), get(g_112857, NM(392), SITE(181060)), get(t_112831, NM(2609), SITE(181061)), get(t_112831, NM(803), SITE(181062)), get(t_112831, NM(392), SITE(181063)), ({ Value t273834; t273834 = ({ const Value t273835 = get(self, NM(3849), SITE(181064)); const Value t273836 = get(t273835, NM(1764), SITE(181065)); if (t273836.none()) goto L273833; call(t273836, t273835, nullptr, uint32_t(0)); }); L273833: t273834; })})}; invoke(t273826, NM(681), SITE(181066), t273827, uint32_t(1)); }); }));
} else {
(void)({ const Value t273837 = F6_112864; invoke(t273837, NM(723), SITE(181067), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t273838 = get(F6_112864, NM(1513), SITE(181068)); set(self, NM(4213), t273838, SITE(181069)); t273838; });
(void)({ const Value t273839 = get(F6_112864, NM(220), SITE(181070)); set(T6_112861, NM(2202), t273839, SITE(181071)); t273839; });
(void)({ const Value t273842 = ({ const Value t273841 = ({ const Value t273840 = get(t_112831, NM(2609), SITE(181072)); truthy(t273840) ? t273840 : get(F6_112864, NM(1308), SITE(181073)); }); truthy(t273841) ? t273841 : Value(0.0); }); set(T6_112861, NM(3035), t273842, SITE(181074)); t273842; });
}
} else {
{
(void)({ Value t273844; t273844 = ({ const Value t273845 = get(self, NM(2642), SITE(181075)); if (t273845.none()) goto L273843; invoke(t273845, NM(530), SITE(181076), nullptr, uint32_t(0)); }); L273843: t273844; });
(void)({ const double t273846 = 0.0; set(self, NM(4213), Value(t273846), SITE(181077)); t273846; });
(void)({ const bool t273847 = false; set(T6_112861, NM(2202), Value(t273847), SITE(181078)); t273847; });
(void)({ const Value t273849 = ({ const Value t273848 = get(t_112831, NM(2609), SITE(181079)); truthy(t273848) ? t273848 : Value(0.0); }); set(T6_112861, NM(3035), t273849, SITE(181080)); t273849; });
}
}
}
(void)({ const Value t273850 = a3_112860; set(self, NM(4216), t273850, SITE(181081)); t273850; });
(void)({ Value t273852; t273852 = ({ const Value t273853 = get(self, NM(3849), SITE(181082)); const Value t273854 = get(t273853, NM(4216), SITE(181083)); if (t273854.none()) goto L273851; ({ const Value t273855[] = {a3_112860}; call(t273854, t273853, t273855, uint32_t(1)); }); }); L273851: t273852; });
}
(void)({ const Value t273856 = self; ({ const Value t273857[] = {t_112831, v_112835, made(SHAPE(2746), {booked_112843, missed_112845, inside13_112844, pressed2_112846, low9_112841})}; invoke(t273856, NM(474), SITE(181084), t273857, uint32_t(3)); }); });
if (less(get(f3_112847, NM(778), SITE(181085)), Value(0.0), 1)) {
{
if (!less(get(self, NM(2253), SITE(181086)), Value(0.0), 1)) {
(void)({ const Value t273858 = get(t_112831, NM(2584), SITE(181087)); set(self, NM(3004), t273858, SITE(181088)); t273858; });
}
(void)({ const Value t273859 = self; const Value t273861 = get(t273859, NM(2253), SITE(181089)); const Value t273862 = add(t273861, get(f3_112847, NM(778), SITE(181090))); set(t273859, NM(2253), t273862, SITE(181091)); t273862; });
(void)({ const Value t273865 = ({ Value t273864 = ({ const Value t273863 = get(self, NM(4218), SITE(181092)); truthy(t273863) ? t273863 : Value(0.0); }); add(t273864, get(f3_112847, NM(778), SITE(181093))); }); set(self, NM(4218), t273865, SITE(181094)); t273865; });
if (less(get(self, NM(4218), SITE(181095)), Value(0.15), 1)) {
{
(void)({ const Value t273866 = get(self, NM(3849), SITE(181096)); ({ const Value t273867[] = {TX(54), made(SHAPE(1226), {get(self, NM(4218), SITE(181097))})}; invoke(t273866, NM(2527), SITE(181098), t273867, uint32_t(2)); }); });
(void)({ const double t273868 = 0.0; set(self, NM(4218), Value(t273868), SITE(181099)); t273868; });
}
}
}
} else {
{
if (less(get(self, NM(4218), SITE(181100)), Value(0.0), 1)) {
{
(void)({ const Value t273869 = get(self, NM(3849), SITE(181101)); ({ const Value t273870[] = {TX(54), made(SHAPE(1226), {get(self, NM(4218), SITE(181102))})}; invoke(t273869, NM(2527), SITE(181103), t273870, uint32_t(2)); }); });
(void)({ const double t273871 = 0.0; set(self, NM(4218), Value(t273871), SITE(181104)); t273871; });
}
}
if (((std::fabs(num(v_112835)) > 1.0) || !truthy(({ const Value t273872 = regex(TX(14679), ""); ({ const Value t273873[] = {get(f3_112847, NM(777), SITE(181105))}; invoke(t273872, NM(72), SITE(181106), t273873, uint32_t(1)); }); })))) {
(void)({ const double t273874 = 0.0; set(self, NM(2253), Value(t273874), SITE(181107)); t273874; });
}
}
}
double see3_112848 = (less(v_112835, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_112847, NM(777), SITE(181108)), TX(55)) || equal(get(f3_112847, NM(777), SITE(181109)), TX(530))) || equal(get(f3_112847, NM(777), SITE(181110)), TX(1104))) || equal(get(f3_112847, NM(777), SITE(181111)), TX(1103))) ? 0.44 : 0.34));
(void)({ const Value t273875 = self; const Value t273877 = get(t273875, NM(81), SITE(181112)); const Value t273878 = add(t273877, Value(({ double t273879 = (see3_112848 - num(get(self, NM(81), SITE(181113)))); (t273879 * (1.0 - std::exp(((-num(dt_112832)) * 1.1)))); }))); set(t273875, NM(81), t273878, SITE(181114)); t273878; });
{
Value A3_112865 = element(G.ART2_708, i_112836); Value w_112866 = ({ const Value t273880 = get(get(self, NM(103), SITE(181115)), NM(4), SITE(181116)); truthy(t273880) ? t273880 : Value(440.0); });
(void)({ const Value t273881 = dt_112832; set(self, NM(4219), t273881, SITE(181117)); t273881; });
(void)({ const Value t273882 = get(self, NM(1452), SITE(181118)); ({ const Value t273883[] = {t_112831, dt_112832, made(SHAPE(2747), {get(self, NM(81), SITE(181119)), Value(Jmin(0.25, ((num(lengthOf(A3_112865, SITE(181120))) * 7.0) / num(w_112866)))), Value((Jmin(0.3, ((num(lengthOf(A3_112865, SITE(181121))) * 7.0) / num(w_112866))) + 0.04)), get(element(get(A3_112865, NM(236), SITE(181122)), 0.0), NM(61), SITE(181123)), get(self, NM(92), SITE(181124)), get(self, NM(590), SITE(181125)), ({ Value t273885; t273885 = ({ const Value t273886 = get(self, NM(2185), SITE(181126)); if (t273886.none()) goto L273884; get(t273886, NM(2436), SITE(181127)); }); L273884: t273885; })})}; invoke(t273882, NM(681), SITE(181128), t273883, uint32_t(3)); }); });
(void)({ Value t273898 = get(self, NM(2201), SITE(181135)); ({ const Value t273897 = ({ Value t273896 = ({ const Value t273890 = ({ Value t273888; t273888 = ({ const Value t273889 = get(self, NM(2185), SITE(181129)); if (t273889.none()) goto L273887; get(t273889, NM(245), SITE(181130)); }); L273887: t273888; }); truthy(t273890) ? t273890 : Value(0.0); }); add(t273896, ({ const Value t273895 = ({ Value t273892; t273892 = ({ const Value t273894 = get(get(({ const Value t273893[] = {get(self, NM(500), SITE(181131))}; call(G.liveOf_2669, undefined, t273893, uint32_t(1)); }), NM(827), SITE(181132)), NM(92), SITE(181133)); if (t273894.none()) goto L273891; get(t273894, NM(882), SITE(181134)); }); L273891: t273892; }); truthy(t273895) ? t273895 : Value(0.0); })); }); set(t273898, NM(3802), t273897, SITE(181136)); t273897; }); });
(void)({ Value t273903 = get(self, NM(2201), SITE(181139)); ({ const Value t273902 = ({ Value t273900; t273900 = ({ const Value t273901 = get(self, NM(2185), SITE(181137)); if (t273901.none()) goto L273899; get(t273901, NM(3178), SITE(181138)); }); L273899: t273900; }); set(t273903, NM(3178), t273902, SITE(181140)); t273902; }); });
}
Value live3_112849 = ({ const Value t273904[] = {get(self, NM(500), SITE(181141))}; call(G.liveOf_2669, undefined, t273904, uint32_t(1)); });
if (({ Value t273905 = get(get(live3_112849, NM(1083), SITE(181142)), NM(3149), SITE(181143)); !equal(t273905, get(self, NM(4220), SITE(181144))); })) {
{
(void)({ Value t273909 = get(live3_112849, NM(1083), SITE(181148)); ({ const Value t273908 = ({ const Value t273906 = get(get(self, NM(3849), SITE(181145)), NM(1637), SITE(181146)); ({ const Value t273907[] = {TX(14526), Value(object())}; invoke(t273906, NM(75), SITE(181147), t273907, uint32_t(2)); }); }); set(t273909, NM(2115), t273908, SITE(181149)); t273908; }); });
(void)({ Value t273913 = get(live3_112849, NM(1083), SITE(181152)); ({ const Value t273912 = ({ const Value t273911 = self; Value t273910 = get(t273911, NM(4220), SITE(181150)); if (!truthy(t273910)) { t273910 = Value(function(w19720, "", 1, {self}, 2)); set(t273911, NM(4220), t273910, SITE(181151)); } t273910; }); set(t273913, NM(3149), t273912, SITE(181153)); t273912; }); });
}
}
(void)({ const Value t273914 = get(live3_112849, NM(1083), SITE(181154)); set(self, NM(1083), t273914, SITE(181155)); t273914; });
{
Value k_112868 = get(get(get(live3_112849, NM(827), SITE(181156)), NM(1185), SITE(181157)), NM(1851), SITE(181158));
if (({ Value t273915 = k_112868; equal(t273915, get(self, NM(3941), SITE(181159))); })) {
(void)(k_112868 = null);
} else {
(void)({ const Value t273916 = k_112868; set(self, NM(3941), t273916, SITE(181160)); t273916; });
}
if (truthy(get(get(live3_112849, NM(1516), SITE(181161)), NM(1851), SITE(181162)))) {
{
(void)(k_112868 = get(get(live3_112849, NM(1516), SITE(181163)), NM(1851), SITE(181164)));
(void)({ const Value t273917 = null; set(get(live3_112849, NM(1516), SITE(181165)), NM(1851), t273917, SITE(181166)); t273917; });
}
}
if (truthy(k_112868)) {
{
(void)({ const Value t273918 = get(self, NM(3849), SITE(181167)); ({ const Value t273919[] = {TX(3008), made(SHAPE(1209), {Value(117.0), Value(({ Value t273920 = get(k_112868, NM(271), SITE(181168)); (num(t273920) * (3.0 + (8.0 * num(get(k_112868, NM(203), SITE(181169)))))); }))})}; invoke(t273918, NM(2527), SITE(181170), t273919, uint32_t(2)); }); });
(void)({ const Value t273921 = get(self, NM(1452), SITE(181171)); ({ const Value t273922[] = {Value((1.0 + (2.2 * num(get(k_112868, NM(203), SITE(181172))))))}; invoke(t273921, NM(1070), SITE(181173), t273922, uint32_t(1)); }); });
if (truthy(get(self, NM(2185), SITE(181174)))) {
(void)({ Value t273924 = get(self, NM(2185), SITE(181176)); ({ const Value t273923 = get(k_112868, NM(203), SITE(181175)); set(t273924, NM(1851), t273923, SITE(181177)); t273923; }); });
}
}
}
}
for (Walk t273925(listed({get(get(live3_112849, NM(827), SITE(181178)), NM(1449), SITE(181179)), get(get(live3_112849, NM(756), SITE(181180)), NM(1449), SITE(181181)), get(live3_112849, NM(1449), SITE(181182))})); t273925.next();) { Value l_112869 = t273925.now();
while (truthy(lengthOf(l_112869, SITE(181183)))) {
(void)({ const Value t273926 = get(self, NM(1449), SITE(181184)); ({ const Value t273927[] = {({ const Value t273928 = l_112869; invoke(t273928, NM(224), SITE(181185), nullptr, uint32_t(0)); })}; invoke(t273926, NM(2), SITE(181186), t273927, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1449), SITE(181187)), SITE(181188)), Value(40.0), 1)) {
(void)({ const Value t273929 = get(self, NM(1449), SITE(181189)); invoke(t273929, NM(224), SITE(181190), nullptr, uint32_t(0)); });
}
(void)({ const Value t273930 = get(get(live3_112849, NM(827), SITE(181191)), NM(450), SITE(181192)); set(self, NM(450), t273930, SITE(181193)); t273930; });
if ((Jmod(({ const Value t273931 = self; const double t273933 = num(get(t273931, NM(126), SITE(181194))); const double t273934 = (t273933 + 1.0); set(t273931, NM(126), Value(t273934), SITE(181195)); t273933; }), 3.0) == 0.0)) {
{
Value c2_112870 = ({ const Value t273937 = ({ const Value t273935 = get(self, NM(500), SITE(181196)); ({ const Value t273936[] = {get(self, NM(1911), SITE(181197)), get(self, NM(488), SITE(181198))}; invoke(t273935, NM(681), SITE(181199), t273936, uint32_t(2)); }); }); set(self, NM(501), t273937, SITE(181200)); t273937; });
(void)({ const Value t273938 = get(self, NM(3849), SITE(181201)); ({ const Value t273939[] = {TX(3061), made(SHAPE(2748), {element(c2_112870, 0.0), element(c2_112870, 1.0), element(c2_112870, 2.0), element(c2_112870, 3.0), element(c2_112870, 4.0)})}; invoke(t273938, NM(2527), SITE(181202), t273939, uint32_t(2)); }); });
{
Value e_112871 = ({ Value t273940 = get(self, NM(500), SITE(181203)); f5518(t273940, get(self, NM(1911), SITE(181204))); }); Value o_112872 = ({ const Value t273942 = self; Value t273941 = get(t273942, NM(541), SITE(181205)); if (!truthy(t273941)) { t273941 = Value(array()); set(t273942, NM(541), t273941, SITE(181206)); } t273941; });
if (truthy(({ const bool t273945 = (Jmod(num(get(self, NM(126), SITE(181207))), 60.0) == 1.0); t273945 ? Value(t273945) : ({ const Value t273943 = e_112871; ({ const Value t273944[] = {Value(function(w19721, "", 2, {o_112872}, 2))}; invoke(t273943, NM(73), SITE(181208), t273944, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t273946 = e_112871; set(self, NM(541), t273946, SITE(181209)); t273946; });
(void)({ const Value t273947 = get(self, NM(3849), SITE(181210)); ({ const Value t273948[] = {TX(5348), made(SHAPE(1245), {element(e_112871, 0.0), element(e_112871, 1.0), element(e_112871, 2.0), element(e_112871, 3.0)})}; invoke(t273947, NM(2527), SITE(181211), t273948, uint32_t(2)); }); });
}
}
if (truthy(element(e_112871, 4.0))) {
(void)({ const Value t273949 = get(self, NM(3849), SITE(181212)); ({ const Value t273950[] = {TX(3008), made(SHAPE(1209), {Value(126.0), Value(({ Value t273954 = element(e_112871, 4.0); (num(t273954) - ({ Value t273953 = ({ double t273952 = ({ Value t273951 = get(self, NM(1911), SITE(181213)); Jmod(num(t273951), num(element(e_112871, 4.0))); }); add(Value(t273952), element(e_112871, 4.0)); }); Jmod(num(t273953), num(element(e_112871, 4.0))); })); }))})}; invoke(t273949, NM(2527), SITE(181214), t273950, uint32_t(2)); }); });
}
}
if ((Jmod(num(get(self, NM(126), SITE(181215))), 600.0) == 1.0)) {
(void)({ const Value t273955 = self; invoke(t273955, NM(1331), SITE(181216), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(126), SITE(181217))), 6.0) == 1.0)) {
(void)({ const Value t273956 = get(self, NM(2461), SITE(181218)); ({ const Value t273957[] = {Value(function(w19722, "", 2, {self}, 2)), made(SHAPE(2749), {Value((truthy(({ const Value t273958 = regex(TX(14680), ""); ({ const Value t273959[] = {get(f3_112847, NM(777), SITE(181219))}; invoke(t273958, NM(72), SITE(181220), t273959, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t273960 = get(self, NM(3849), SITE(181221)); invoke(t273960, NM(4189), SITE(181222), nullptr, uint32_t(0)); }), NM(702), SITE(181223)), Value(0.0)))})}; invoke(t273956, NM(2342), SITE(181224), t273957, uint32_t(2)); }); });
}
(void)({ const Value t273961 = self; invoke(t273961, NM(35), SITE(181225), nullptr, uint32_t(0)); });
return undefined;
}
// draw 168623
Value w19877(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value turn8_113587 = c[0]; 
Value c2_113588 = get(self, NM(186), SITE(183628)); Value x_113589 = get(self, NM(1393), SITE(183629)); Value w_113590 = get(c2_113588, NM(3839), SITE(183630)); Value h4_113591 = get(c2_113588, NM(3880), SITE(183631)); double d_113592 = Jmin(2.5, num(({ const Value t276117 = global(NM(422), SITE(183632)); truthy(t276117) ? t276117 : Value(1.0); })));
if ((!truthy(w_113590) || !truthy(h4_113591))) {
return undefined;
}
double W9_113593 = Jround((num(w_113590) * d_113592)); double H7_113594 = Jround((num(h4_113591) * d_113592));
if ((!equal(get(c2_113588, NM(29), SITE(183633)), Value(W9_113593)) || !equal(get(c2_113588, NM(42), SITE(183634)), Value(H7_113594)))) {
{
(void)({ const double t276118 = W9_113593; set(c2_113588, NM(29), Value(t276118), SITE(183635)); t276118; });
(void)({ const double t276119 = H7_113594; set(c2_113588, NM(42), Value(t276119), SITE(183636)); t276119; });
(void)({ const Value t276120 = null; set(self, NM(127), t276120, SITE(183637)); t276120; });
}
}
bool flat12_113595 = less(w_113590, h4_113591, 1); double vx_113596 = (flat12_113595 ? (num(w_113590) * 0.33) : (num(w_113590) / 2.0)); double hy2_113597 = (flat12_113595 ? (num(h4_113591) * 0.47) : (num(h4_113591) * 0.585)); double foot8_113598 = (flat12_113595 ? (num(h4_113591) * 0.84) : (num(h4_113591) * 0.925)); double cw_113599 = (flat12_113595 ? Jmin(150.0, (num(h4_113591) * 0.33)) : ({ double t276121 = (num(w_113590) * 0.31); Jmin(t276121, (num(h4_113591) * 0.27)); })); double F6_113600 = 420.0; double Z7_113601 = 6.0; double high4_113602 = (((foot8_113598 - hy2_113597) * 1.9) / cw_113599); Value S44_113603 = get(self, NM(474), SITE(183638)); double bend4_113604 = ({ double t276122 = (0.0011 * std::sin((num(S44_113603) / 310.0))); (t276122 + (0.0007 * std::sin(((num(S44_113603) / 117.0) + 1.0)))); });
(void)({ const Value t276123 = x_113589; ({ const Value t276124[] = {Value(d_113592), Value(0.0), Value(0.0), Value(d_113592), Value(0.0), Value(0.0)}; invoke(t276123, NM(118), SITE(183639), t276124, uint32_t(6)); }); });
if (!truthy(get(self, NM(127), SITE(183640)))) {
(void)({ const Value t276127 = ({ const Value t276125 = self; ({ const Value t276126[] = {x_113589, w_113590, h4_113591, Value(hy2_113597), Value(vx_113596)}; invoke(t276125, NM(4260), SITE(183641), t276126, uint32_t(5)); }); }); set(self, NM(127), t276127, SITE(183642)); t276127; });
}
Value g_113605 = get(self, NM(127), SITE(183643)); double K2_113606 = ((cw_113599 / 1.9) * Z7_113601); double me_113607 = ((num(get(self, NM(7), SITE(183644))) - 1.0) * 3.6); double eye5_113608 = (me_113607 * 0.6);
(void)({ const Value t276128 = get(g_113605, NM(602), SITE(183645)); set(x_113589, NM(27), t276128, SITE(183646)); t276128; });
(void)({ const Value t276129 = x_113589; ({ const Value t276130[] = {Value(0.0), Value(0.0), w_113590, Value((hy2_113597 + 1.0))}; invoke(t276129, NM(46), SITE(183647), t276130, uint32_t(4)); }); });
(void)({ const Value t276131 = get(g_113605, NM(575), SITE(183648)); set(x_113589, NM(27), t276131, SITE(183649)); t276131; });
(void)({ const Value t276132 = x_113589; ({ const Value t276133[] = {Value(0.0), Value(0.0), w_113590, Value((hy2_113597 + 1.0))}; invoke(t276132, NM(46), SITE(183650), t276133, uint32_t(4)); }); });
(void)({ const Value t276134 = self; const Value t276136 = get(t276134, NM(152), SITE(183651)); const Value t276137 = add(t276136, Value((((bend4_113604 * 33.0) * num(get(self, NM(2636), SITE(183652)))) * 420.0))); set(t276134, NM(152), t276137, SITE(183653)); t276137; });
{ double r4_113621 = 0.0;
for (; (r4_113621 < 3.0); (r4_113621 = (r4_113621 + 1.0))) {
{
double a2_113622 = (num(({ Value t276139 = listed({Value(30.0), Value(21.0), Value(12.0)}); element(t276139, r4_113621); })) * (flat12_113595 ? 1.1 : 1.0)); double off3_113623 = ({ double t276144 = ({ double t276142 = ({ Value t276141 = get(self, NM(152), SITE(183654)); (num(t276141) * num(({ Value t276140 = listed({Value(0.4), Value(0.7), Value(1.0)}); element(t276140, r4_113621); }))); }); (t276142 + (r4_113621 * 400.0)); }); (t276144 + (eye5_113608 * num(({ Value t276143 = listed({Value(0.3), Value(0.7), Value(1.4)}); element(t276143, r4_113621); })))); });
(void)({ const Value t276146 = ({ Value t276145 = get(g_113605, NM(1461), SITE(183655)); element(t276145, r4_113621); }); set(x_113589, NM(27), t276146, SITE(183656)); t276146; });
(void)({ const Value t276147 = x_113589; invoke(t276147, NM(119), SITE(183657), nullptr, uint32_t(0)); });
(void)({ const Value t276148 = x_113589; ({ const Value t276149[] = {Value(0.0), Value((hy2_113597 + 1.0))}; invoke(t276148, NM(326), SITE(183658), t276149, uint32_t(2)); }); });
{ double i_113624 = 0.0;
for (; (i_113624 <= 44.0); (i_113624 = (i_113624 + 1.0))) {
{
double p_113625 = ((i_113624 * num(w_113590)) / 44.0); double u_113626 = ((p_113625 + off3_113623) / num(({ Value t276151 = listed({Value(120.0), Value(84.0), Value(58.0)}); element(t276151, r4_113621); })));
(void)({ const Value t276152 = x_113589; ({ const Value t276153[] = {Value(p_113625), Value((hy2_113597 - (a2_113622 * ({ double t276154 = ((0.55 + (0.3 * std::sin(u_113626))) + (0.22 * std::sin(((u_113626 * 2.3) + r4_113621)))); (t276154 + (0.12 * std::fabs(std::sin(((u_113626 * 4.1) + (2.0 * r4_113621)))))); }))))}; invoke(t276152, NM(276), SITE(183659), t276153, uint32_t(2)); }); });
}
} }
(void)({ const Value t276155 = x_113589; ({ const Value t276156[] = {w_113590, Value((hy2_113597 + 1.0))}; invoke(t276155, NM(276), SITE(183660), t276156, uint32_t(2)); }); });
(void)({ const Value t276157 = x_113589; invoke(t276157, NM(204), SITE(183661), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t276158 = get(g_113605, NM(104), SITE(183662)); set(x_113589, NM(27), t276158, SITE(183663)); t276158; });
(void)({ const Value t276159 = x_113589; ({ const Value t276160[] = {Value(0.0), Value(hy2_113597), w_113590, Value((num(h4_113591) - hy2_113597))}; invoke(t276159, NM(46), SITE(183664), t276160, uint32_t(4)); }); });
Value ZS_113611 = get(self, NM(4261), SITE(183665));

(void)f19881((-60.0), (-6.6), 9.0, 18.0, get(g_113605, NM(1407), SITE(183666)), MISSING, MISSING, x_113589, S44_113603, vx_113596, eye5_113608, bend4_113604, K2_113606, hy2_113597, high4_113602);
(void)f19881(6.6, 60.0, 9.0, 18.0, get(g_113605, NM(1407), SITE(183667)), MISSING, MISSING, x_113589, S44_113603, vx_113596, eye5_113608, bend4_113604, K2_113606, hy2_113597, high4_113602);
(void)f19880((-6.6), 6.6, get(g_113605, NM(899), SITE(183668)), x_113589, ZS_113611, vx_113596, eye5_113608, bend4_113604, K2_113606, hy2_113597, high4_113602);
(void)f19880((-6.0), 6.0, get(g_113605, NM(695), SITE(183669)), x_113589, ZS_113611, vx_113596, eye5_113608, bend4_113604, K2_113606, hy2_113597, high4_113602);
(void)f19881((-5.4), 5.4, 11.0, 37.0, TX(14843), MISSING, MISSING, x_113589, S44_113603, vx_113596, eye5_113608, bend4_113604, K2_113606, hy2_113597, high4_113602);
(void)f19880((-5.55), (-5.38), get(g_113605, NM(49), SITE(183670)), x_113589, ZS_113611, vx_113596, eye5_113608, bend4_113604, K2_113606, hy2_113597, high4_113602);
(void)f19880(5.38, 5.55, get(g_113605, NM(49), SITE(183671)), x_113589, ZS_113611, vx_113596, eye5_113608, bend4_113604, K2_113606, hy2_113597, high4_113602);
(void)f19881((-1.88), (-1.72), 4.0, 12.0, get(g_113605, NM(49), SITE(183672)), MISSING, MISSING, x_113589, S44_113603, vx_113596, eye5_113608, bend4_113604, K2_113606, hy2_113597, high4_113602);
(void)f19881(1.72, 1.88, 4.0, 12.0, get(g_113605, NM(49), SITE(183673)), MISSING, MISSING, x_113589, S44_113603, vx_113596, eye5_113608, bend4_113604, K2_113606, hy2_113597, high4_113602);
for (Walk t276161(listed({Value((-1.0)), Value(1.0)})); t276161.next();) { Value s2_113642 = t276161.now();
{

{ double i_113651 = std::floor((num(add(S44_113603, Value(230.0))) / 13.0));
for (; ({ double t276163 = (i_113651 * 13.0); less(Value(t276163), add(S44_113603, Value(3.0)), 1); }); (i_113651 = (i_113651 - 1.0))) {
{
double z_113652 = ((i_113651 * 13.0) - num(S44_113603)); double j_113653 = Jmod(({ double t276164 = (i_113651 * 37.0); (t276164 + (less(s2_113642, Value(0.0), 1) ? 11.0 : 0.0)); }), 17.0); double o_113654 = (num(s2_113642) * (10.5 + (j_113653 * 1.15))); double u_113655 = (K2_113606 / z_113652); Value a2_113656 = ({ const Value t276165[] = {Value(((230.0 - z_113652) / 70.0))}; call(G.clamp36_5564, undefined, t276165, uint32_t(1)); }); double tall2_113657 = (5.0 + (Jmod(j_113653, 5.0) * 1.1)); double q2_113658 = f19878(o_113654, Value(z_113652), vx_113596, eye5_113608, bend4_113604, K2_113606); double y2_113659 = f19879(Value(z_113652), hy2_113597, high4_113602, K2_113606);
if (((q2_113658 < ((-tall2_113657) * u_113655)) || less(Value(q2_113658), add(w_113590, Value((tall2_113657 * u_113655))), 1))) {
continue;
}
(void)({ const Value t276166 = a2_113656; set(x_113589, NM(30), t276166, SITE(183674)); t276166; });
(void)({ const Value t276167 = element(get(g_113605, NM(574), SITE(183675)), Jmod(j_113653, 3.0)); set(x_113589, NM(27), t276167, SITE(183676)); t276167; });
(void)({ const Value t276168 = x_113589; invoke(t276168, NM(119), SITE(183677), nullptr, uint32_t(0)); });
{ double k2_113660 = 0.0;
for (; (k2_113660 < 3.0); (k2_113660 = (k2_113660 + 1.0))) {
{
double b_113661 = (y2_113659 - ((tall2_113657 * u_113655) * (0.14 + (k2_113660 * 0.25)))); double e_113662 = ((tall2_113657 * u_113655) * (0.24 - (k2_113660 * 0.055)));
(void)({ const Value t276170 = x_113589; ({ const Value t276171[] = {Value((q2_113658 - e_113662)), Value(b_113661)}; invoke(t276170, NM(326), SITE(183678), t276171, uint32_t(2)); }); });
(void)({ const Value t276172 = x_113589; ({ const Value t276173[] = {Value(q2_113658), Value((b_113661 - ((tall2_113657 * u_113655) * 0.42)))}; invoke(t276172, NM(276), SITE(183679), t276173, uint32_t(2)); }); });
(void)({ const Value t276174 = x_113589; ({ const Value t276175[] = {Value((q2_113658 + e_113662)), Value(b_113661)}; invoke(t276174, NM(276), SITE(183680), t276175, uint32_t(2)); }); });
}
} }
(void)({ const Value t276176 = x_113589; invoke(t276176, NM(204), SITE(183681), nullptr, uint32_t(0)); });
(void)({ const Value t276177 = x_113589; ({ const Value t276178[] = {Value((q2_113658 - (0.12 * u_113655))), Value((y2_113659 - ((tall2_113657 * u_113655) * 0.16))), Value((0.24 * u_113655)), Value(((tall2_113657 * u_113655) * 0.17))}; invoke(t276177, NM(46), SITE(183682), t276178, uint32_t(4)); }); });
}
} }
(void)({ const double t276179 = 1.0; set(x_113589, NM(30), Value(t276179), SITE(183683)); t276179; });
(void)({ const Value t276180 = TX(14844); set(x_113589, NM(27), t276180, SITE(183684)); t276180; });
(void)({ const Value t276181 = x_113589; invoke(t276181, NM(119), SITE(183685), nullptr, uint32_t(0)); });
{ double i_113663 = std::ceil((num(add(S44_113603, Value(2.0))) / 4.0));
for (; (((i_113663 * 4.0) - num(S44_113603)) < 90.0); (i_113663 = (i_113663 + 1.0))) {
{
double z_113664 = ((i_113663 * 4.0) - num(S44_113603)); double u_113665 = (K2_113606 / z_113664);
(void)({ const Value t276183 = x_113589; ({ const Value t276184[] = {Value((f19878((num(s2_113642) * 7.18), Value(z_113664), vx_113596, eye5_113608, bend4_113604, K2_113606) - (0.05 * u_113665))), Value((f19879(Value(z_113664), hy2_113597, high4_113602, K2_113606) - (0.7 * u_113665))), Value((0.1 * u_113665)), Value((0.7 * u_113665))}; invoke(t276183, NM(120), SITE(183686), t276184, uint32_t(4)); }); });
}
} }
(void)({ const Value t276185 = x_113589; invoke(t276185, NM(204), SITE(183687), nullptr, uint32_t(0)); });
(void)f19882(0.45, 0.78, TX(14845), x_113589, ZS_113611, K2_113606, s2_113642, hy2_113597, high4_113602, vx_113596, eye5_113608, bend4_113604);
(void)f19882(0.7, 0.78, TX(1835), x_113589, ZS_113611, K2_113606, s2_113642, hy2_113597, high4_113602, vx_113596, eye5_113608, bend4_113604);
(void)({ const Value t276186 = TX(14846); set(x_113589, NM(27), t276186, SITE(183688)); t276186; });
(void)({ const Value t276187 = x_113589; invoke(t276187, NM(119), SITE(183689), nullptr, uint32_t(0)); });
{ double i_113666 = std::ceil((num(add(S44_113603, Value(4.0))) / 25.0));
for (; (((i_113666 * 25.0) - num(S44_113603)) < 170.0); (i_113666 = (i_113666 + 1.0))) {
{
double z_113667 = ((i_113666 * 25.0) - num(S44_113603)); double u_113668 = (K2_113606 / z_113667); double r4_113669 = Jmax(0.7, (0.07 * u_113668));
(void)({ const Value t276189 = x_113589; ({ const Value t276190[] = {Value((f19878((num(s2_113642) * 6.9), Value(z_113667), vx_113596, eye5_113608, bend4_113604, K2_113606) - r4_113669)), Value(((f19879(Value(z_113667), hy2_113597, high4_113602, K2_113606) - (0.95 * u_113668)) - r4_113669)), Value((2.0 * r4_113669)), Value((2.0 * r4_113669))}; invoke(t276189, NM(120), SITE(183690), t276190, uint32_t(4)); }); });
}
} }
(void)({ const Value t276191 = x_113589; invoke(t276191, NM(204), SITE(183691), nullptr, uint32_t(0)); });
}
}
double cx_113614 = f19878(me_113607, Value(Z7_113601), vx_113596, eye5_113608, bend4_113604, K2_113606); Value k_113615 = get(self, NM(1137), SITE(183692)); double y_113616 = f19879(Value(Z7_113601), hy2_113597, high4_113602, K2_113606); Value lean6_113617 = ({ const Value t276192[] = {Value((num(get(self, NM(847), SITE(183693))) * 0.02)), Value((-0.045)), Value(0.045)}; call(G.clamp36_5564, undefined, t276192, uint32_t(3)); });
(void)({ const Value t276193 = x_113589; invoke(t276193, NM(35), SITE(183694), nullptr, uint32_t(0)); });
(void)({ const Value t276194 = x_113589; ({ const Value t276195[] = {Value(cx_113614), Value(y_113616)}; invoke(t276194, NM(187), SITE(183695), t276195, uint32_t(2)); }); });
if (truthy(k_113615)) {
{
(void)({ const Value t276196 = x_113589; ({ const Value t276197[] = {Value(1.0), Value((num(lean6_113617) * 0.35)), Value(((-num(lean6_113617)) * 1.6)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t276196, NM(1528), SITE(183696), t276197, uint32_t(6)); }); });
double u_113670 = (cw_113599 / num(get(k_113615, NM(62), SITE(183697))));
(void)({ const Value t276198 = x_113589; ({ const Value t276199[] = {get(k_113615, NM(186), SITE(183698)), Value(((-num(get(k_113615, NM(58), SITE(183699)))) * u_113670)), Value(((-num(get(k_113615, NM(433), SITE(183700)))) * u_113670)), Value((num(get(k_113615, NM(4), SITE(183701))) * u_113670)), Value((num(get(k_113615, NM(140), SITE(183702))) * u_113670))}; invoke(t276198, NM(47), SITE(183703), t276199, uint32_t(5)); }); });
(void)({ const Value t276200 = TX(742); set(x_113589, NM(517), t276200, SITE(183704)); t276200; });
for (Walk t276201(listed({Value((-1.0)), Value(1.0)})); t276201.next();) { Value q2_113671 = t276201.now();
{
(void)({ const Value t276202 = get(g_113605, NM(133), SITE(183705)); set(x_113589, NM(27), t276202, SITE(183706)); t276202; });
(void)({ const Value t276203 = x_113589; invoke(t276203, NM(35), SITE(183707), nullptr, uint32_t(0)); });
(void)({ const Value t276204 = x_113589; ({ const Value t276205[] = {Value(((num(q2_113671) * cw_113599) * 0.345)), Value(((-cw_113599) * 0.41))}; invoke(t276204, NM(187), SITE(183708), t276205, uint32_t(2)); }); });
(void)({ const Value t276206 = x_113589; ({ const Value t276207[] = {Value(((-cw_113599) * 0.2)), Value(((-cw_113599) * 0.2)), Value((cw_113599 * 0.4)), Value((cw_113599 * 0.4))}; invoke(t276206, NM(46), SITE(183709), t276207, uint32_t(4)); }); });
(void)({ const Value t276208 = x_113589; invoke(t276208, NM(40), SITE(183710), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t276209 = x_113589; invoke(t276209, NM(40), SITE(183711), nullptr, uint32_t(0)); });
if (truthy(get(g_113605, NM(101), SITE(183712)))) {
{
(void)({ const Value t276210 = get(g_113605, NM(101), SITE(183713)); set(x_113589, NM(27), t276210, SITE(183714)); t276210; });
(void)({ const Value t276211 = x_113589; ({ const Value t276212[] = {Value(0.0), Value((num(h4_113591) * 0.9)), w_113590, Value(((num(h4_113591) * 0.1) + 1.0))}; invoke(t276211, NM(46), SITE(183715), t276212, uint32_t(4)); }); });
}
}
(void)({ const Value t276213 = self; ({ const Value t276214[] = {x_113589, Value((flat12_113595 ? vx_113596 : (num(w_113590) / 2.0))), Value((flat12_113595 ? (hy2_113597 * 0.56) : ((hy2_113597 - Jmin(86.0, (hy2_113597 * 0.235))) - 12.0))), Value((flat12_113595 ? Jmin(74.0, (hy2_113597 * 0.34)) : Jmin(86.0, (hy2_113597 * 0.235)))), turn8_113587, Value(flat12_113595)}; invoke(t276213, NM(2566), SITE(183716), t276214, uint32_t(6)); }); });
return undefined;
}
// with 171498
Value w20189(const Call& c) { (void)c;      
return made(SHAPE(2797), {TX(15517)});
}
// none 171803
Value w20272(const Call& c) { (void)c;      
return TX(15870);
}
// tease 171810
Value w20274(const Call& c) { (void)c;      
return TX(15873);
}
// function 171865
Value w20289(const Call& c) { (void)c;     Value x_114524 = c[0]; 
return Value(equal(get(get(get(x_114524, NM(103), SITE(186179)), NM(2196), SITE(186180)), NM(101), SITE(186181)), TX(3237)));
}
// function 171892
Value w20307(const Call& c) { (void)c;     Value x_114543 = c[0]; 
return Value((less(get(x_114543, NM(126), SITE(186221)), Value(2.0), 1) && less(get(x_114543, NM(126), SITE(186222)), Value(18.0), 0)));
}
// added 172639
Value w20372(const Call& c) { (void)c;     Value l_114656 = c[0]; 
return ({ const Value t278624 = ({ const Value t278619 = global(NM(50), SITE(186309)); ({ const Value t278620[] = {({ const Value t278622 = ({ const Value t278621 = l_114656; truthy(t278621) ? t278621 : Value(array()); }); ({ const Value t278623[] = {Value(function(w20373, "", 2, {}, 2)), Value(object())}; invoke(t278622, NM(132), SITE(186310), t278623, uint32_t(2)); }); })}; invoke(t278619, NM(71), SITE(186311), t278620, uint32_t(1)); }); }); ({ const Value t278625[] = {Value(function(w20374, "", 1, {}, 2))}; invoke(t278624, NM(70), SITE(186312), t278625, uint32_t(1)); }); });
}
// function 173139
Value w20471(const Call& c) { (void)c;     Value q2_114843 = c[0]; 
return Value(equal(get(q2_114843, NM(152), SITE(186558)), TX(772)));
}
// function 174060
Value w20662(const Call& c) { (void)c;     Value x_115179 = c[0]; 
return Value(!truthy(get(x_115179, NM(817), SITE(187455))));
}
// cond 175392
Value w20760(const Call& c) { (void)c;     Value v_115390 = c[0]; 
return (less(v_115390, Value(0.0), 2) ? TX(5257) : (less(v_115390, Value(15.0), 0) ? TX(16271) : (less(v_115390, Value(38.0), 0) ? TX(16272) : (less(v_115390, Value(60.0), 0) ? TX(15511) : (less(v_115390, Value(82.0), 0) ? TX(3060) : TX(5255))))));
}
// line 175491
Value w20798(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115484 = c[0]; 
Value r4_115485 = f5904(s2_115484);
return made(SHAPE(2863), {TX(965), (truthy(get(r4_115485, NM(2195), SITE(188470))) ? glue({get(get(r4_115485, NM(2195), SITE(188468)), NM(91), SITE(188469))}) : TX(16438)), (truthy(get(r4_115485, NM(2290), SITE(188484))) ? glue({TX(16439), ({ const Value t281168[] = {get(r4_115485, NM(2290), SITE(188471))}; call(G.sec5_5707, undefined, t281168, uint32_t(1)); }), TX(16440), ({ const Value t281169[] = {get(get(r4_115485, NM(2195), SITE(188472)), NM(2290), SITE(188473))}; call(G.sec5_5707, undefined, t281169, uint32_t(1)); }), TX(3037), (({ Value t281172 = get(get(r4_115485, NM(1069), SITE(188480)), NM(2295), SITE(188481)); less(t281172, get(get(r4_115485, NM(1069), SITE(188482)), NM(2195), SITE(188483)), 1); }) ? glue({TX(16441), ({ const Value t281170[] = {get(get(r4_115485, NM(1069), SITE(188474)), NM(2295), SITE(188475))}; call(G.sec5_5707, undefined, t281170, uint32_t(1)); }), TX(16442)}) : (truthy(get(get(r4_115485, NM(1069), SITE(188478)), NM(2195), SITE(188479))) ? glue({TX(16443), ({ const Value t281171[] = {get(get(r4_115485, NM(1069), SITE(188476)), NM(2195), SITE(188477))}; call(G.sec5_5707, undefined, t281171, uint32_t(1)); }), TX(16410)}) : TX(16444)))}) : TX(2)), Value(array()), Value(array()), r4_115485});
}
// function 175548
Value w20851(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115544 = c.fn->held_()[0];  Value p_115582 = c[0]; 
return ({ const Value t281709 = element(G.PARTS2_5897, p_115582); ({ const Value t281710[] = {get(c2_115544, NM(495), SITE(188974))}; invoke(t281709, NM(3005), SITE(188975), t281710, uint32_t(1)); }); });
}
// function 175558
Value w20863(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_115552 = c.fn->held_()[0];  Value k2_115595 = c[0]; 
return ({ const Value t281740[] = {({ const Value t281741[] = {now4_115552, k2_115595}; call(G.ofWorth_5845, undefined, t281741, uint32_t(2)); })}; call(G.money_5705, undefined, t281740, uint32_t(1)); });
}
// state 177322
Value w21156(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_6100;
}
// posts2 177937
Value w21206(const Call& c) { Globals& G = *now_; (void)c;     Value p_116364 = c[0]; Value R6_116365 = c[1]; Value deck4_116366 = c[2]; Value near15_116367 = c[3]; Value t283873 = c[4]; if (t283873.undef()) t283873 = Value(0.0); Value t_116368 = t283873; 
for (Walk t283874(listed({Value((-1.0)), Value(1.0)})); t283874.next();) { Value d_116369 = t283874.now();
{
double a2_116370 = (num(d_116369) * num(add(R6_116365, Value(0.13))));
(void)({ const Value t283875 = p_116364; ({ const Value t283876[] = {Value(a2_116370), Value(0.16), Value(0.4)}; invoke(t283875, NM(239), SITE(191211), t283876, uint32_t(3)); }); });
(void)({ const Value t283877 = p_116364; ({ const Value t283878[] = {Value((a2_116370 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near15_116367) ? TX(16879) : TX(16880))}; invoke(t283877, NM(61), SITE(191212), t283878, uint32_t(5)); }); });
(void)({ const Value t283879 = p_116364; ({ const Value t283880[] = {Value((a2_116370 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near15_116367) ? ({ const Value t283881 = p_116364; ({ const Value t283882[] = {Value((a2_116370 - 0.08)), Value(0.0), Value((a2_116370 + 0.08)), Value(0.0), listed({Value(0.0), TX(16881)}), listed({Value(0.4), TX(16882)}), listed({Value(1.0), TX(16883)})}; invoke(t283881, NM(127), SITE(191213), t283882, uint32_t(7)); }); }) : TX(16884))}; invoke(t283879, NM(61), SITE(191214), t283880, uint32_t(5)); }); });
if (truthy(near15_116367)) {
{
(void)({ const Value t283883 = p_116364; ({ const Value t283884[] = {Value((a2_116370 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(16885), Value(0.0)}; invoke(t283883, NM(61), SITE(191215), t283884, uint32_t(6)); }); });
{ double n3_116371 = 0.0;
for (; (n3_116371 < 26.0); (n3_116371 = (n3_116371 + 1.0))) {
{
double y_116372 = (0.12 + Jmod(({ double t283886 = (n3_116371 * 0.08); (t283886 + (num(deck4_116366) * 1.7)); }), 2.04));
(void)({ const Value t283887 = p_116364; ({ const Value t283888[] = {listed({listed({Value((a2_116370 - 0.02)), Value(y_116372)}), listed({Value((a2_116370 + 0.02)), Value((y_116372 + 0.03))})}), TX(16810), Value(0.01)}; invoke(t283887, NM(117), SITE(191216), t283888, uint32_t(3)); }); });
}
} }
(void)({ const Value t283889 = p_116364; ({ const Value t283890[] = {Value((a2_116370 - 0.1)), Value((num(deck4_116366) - 0.15)), Value(0.2), Value(0.17), TX(16870), Value(1.0), Value(0.015)}; invoke(t283889, NM(61), SITE(191217), t283890, uint32_t(7)); }); });
(void)({ const Value t283891 = p_116364; ({ const Value t283892[] = {Value(a2_116370), Value(2.24), Value(0.02), G.BRASS_6065}; invoke(t283891, NM(171), SITE(191218), t283892, uint32_t(4)); }); });
}
}
}
}
if (truthy(near15_116367)) {
{
(void)({ const Value t283893 = p_116364; ({ const Value t283894[] = {Value((num(add(R6_116365, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(12174)}; invoke(t283893, NM(61), SITE(191219), t283894, uint32_t(5)); }); });
(void)({ const Value t283895 = p_116364; ({ const Value t283896[] = {TX(16886), add(R6_116365, Value(0.13)), Value(1.555), Value(0.034), TX(4133)}; invoke(t283895, NM(174), SITE(191220), t283896, uint32_t(5)); }); });
(void)({ const Value t283897 = p_116364; ({ const Value t283898[] = {TX(13861), add(R6_116365, Value(0.13)), Value(1.515), Value(0.034), TX(4376)}; invoke(t283897, NM(174), SITE(191221), t283898, uint32_t(5)); }); });
(void)({ const Value t283899 = p_116364; ({ const Value t283900[] = {Value((((-num(R6_116365)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5785)}; invoke(t283899, NM(61), SITE(191222), t283900, uint32_t(5)); }); });
(void)({ const Value t283901 = p_116364; ({ const Value t283902[] = {Value(((-num(R6_116365)) - 0.13)), Value(1.365), Value(0.014), TX(4564), Value(0.0)}; invoke(t283901, NM(171), SITE(191223), t283902, uint32_t(5)); }); });
(void)({ const Value t283903 = p_116364; ({ const Value t283904[] = {Value(((-num(R6_116365)) - 0.13)), Value(1.315), Value(0.014), TX(4204), Value(0.0)}; invoke(t283903, NM(171), SITE(191224), t283904, uint32_t(5)); }); });
}
}
return undefined;
}
// function 178084
Value w21228(const Call& c) { (void)c;   const Value o_116432 = c.fn->held_()[0];  Value p2_116435 = c[0]; 
(void)({ const Value t284056 = p2_116435; ({ const Value t284057[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(6535), Value(0.014)}; invoke(t284056, NM(117), SITE(191336), t284057, uint32_t(3)); }); });
(void)({ const Value t284058 = p2_116435; ({ const Value t284059[] = {TX(16898), TX(16899)}; invoke(t284058, NM(550), SITE(191337), t284059, uint32_t(2)); }); });
(void)({ const Value t284060 = p2_116435; ({ const Value t284061[] = {TX(16900), (less(o_116432, Value(0.1), 1) ? TX(16901) : TX(16756))}; invoke(t284060, NM(550), SITE(191338), t284061, uint32_t(2)); }); });
if (less(o_116432, Value(0.1), 1)) {
{
(void)({ const Value t284062 = p2_116435; ({ const Value t284063[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_116432))), Value(0.5)}; invoke(t284062, NM(524), SITE(191339), t284063, uint32_t(6)); }); });
(void)({ const Value t284064 = p2_116435; ({ const Value t284065[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_116432))), Value(1.4)}; invoke(t284064, NM(524), SITE(191340), t284065, uint32_t(6)); }); });
}
}
return undefined;
}
// function 178127
Value w21242(const Call& c) { (void)c;     Value c2_116463 = c[0]; 
if (!equal(get(get(c2_116463, NM(103), SITE(191390)), NM(2429), SITE(191391)), TX(4258))) {
return undefined;
}
(void)({ const Value t284110 = c2_116463; ({ const Value t284111[] = {TX(4258), Value(function(w21243, "", 1, {c2_116463}, 2))}; invoke(t284110, NM(2431), SITE(191392), t284111, uint32_t(2)); }); });
return undefined;
}
// at 178406
Value w21289(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116602 = c.fn->held_()[0]; const Value t0_116603 = c.fn->held_()[1]; const Value P15_116601 = c.fn->held_()[2];  Value t_116604 = c[0]; 
return made(SHAPE(2931), {({ const Value t284415 = w_116602; ({ const Value t284416[] = {t_116604}; invoke(t284415, NM(81), SITE(191640), t284416, uint32_t(1)); }); }), made(SHAPE(2926), {({ const Value t284419 = ({ const Value t284417[] = {t_116604, Value(0.4), Value(4.4)}; call(G.on5_6055, undefined, t284417, uint32_t(3)); }); truthy(t284419) ? t284419 : ({ const Value t284418[] = {t_116604, add(t0_116603, Value(2.8)), add(t0_116603, Value(4.2))}; call(G.on5_6055, undefined, t284418, uint32_t(3)); }); })}), (truthy(({ const Value t284420[] = {t_116604, t0_116603, add(t0_116603, Value(2.6))}; call(G.on5_6055, undefined, t284420, uint32_t(3)); })) ? listed({Value(function(w21290, "", 1, {P15_116601}, 2))}) : Value(array()))});
}
// function 178459
Value w21307(const Call& c) { (void)c;     Value q2_116643 = c[0]; 
return listed({q2_116643, TX(2784), Value(0.0), Value(0.2)});
}
// homeOf 179092
Value w21415(const Call& c) { (void)c;     Value s2_116802 = c[0]; 
return made(SHAPE(2946), {Value(Jround(num(({ const Value t284937 = get(s2_116802, NM(260), SITE(192081)); !t284937.none() ? t284937 : Value(25.0); })))), ({ Obj* t284938 = object(1); copyInto(t284938, get(s2_116802, NM(38), SITE(192082))); Value{t284938}; }), lengthOf(({ const Value t284939 = get(s2_116802, NM(2278), SITE(192083)); truthy(t284939) ? t284939 : Value(array()); }), SITE(192084)), lengthOf(({ const Value t284940 = global(NM(50), SITE(192085)); ({ const Value t284941[] = {({ const Value t284942 = get(s2_116802, NM(1215), SITE(192086)); truthy(t284942) ? t284942 : Value(object()); })}; invoke(t284940, NM(112), SITE(192087), t284941, uint32_t(1)); }); }), SITE(192088)), ({ const Value t284947 = ({ const Value t284946 = ({ Value t284944; t284944 = ({ const Value t284945 = get(s2_116802, NM(364), SITE(192089)); if (t284945.none()) goto L284943; get(t284945, NM(2183), SITE(192090)); }); L284943: t284944; }); truthy(t284946) ? t284946 : Value(array()); }); ({ const Value t284948[] = {Value(function(w21416, "", 1, {}, 2))}; invoke(t284947, NM(16), SITE(192091), t284948, uint32_t(1)); }); }), ({ const Value t284953 = ({ const Value t284952 = ({ Value t284950; t284950 = ({ const Value t284951 = get(s2_116802, NM(364), SITE(192092)); if (t284951.none()) goto L284949; get(t284951, NM(1477), SITE(192093)); }); L284949: t284950; }); truthy(t284952) ? t284952 : Value(array()); }); ({ const Value t284954[] = {Value(function(w21417, "", 1, {}, 2))}; invoke(t284953, NM(16), SITE(192094), t284954, uint32_t(1)); }); }), ({ const Value t284959 = ({ Value t284956; t284956 = lengthOf(({ const Value t284957 = get(s2_116802, NM(1508), SITE(192095)); if (t284957.none()) goto L284955; ({ const Value t284958[] = {Value(function(w21418, "", 1, {}, 2))}; invoke(t284957, NM(70), SITE(192096), t284958, uint32_t(1)); }); }), SITE(192097)); L284955: t284956; }); truthy(t284959) ? t284959 : Value(0.0); })});
}
// boiler 179160
Value w21424(const Call& c) { (void)c;     Value p_116818 = c[0]; Value t_116819 = c[1]; Value t285010 = c[2]; if (t285010.undef()) t285010 = Value(object()); Value s2_116820 = t285010; 
(void)({ const Value t285011 = p_116818; ({ const Value t285012[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(4534)}; invoke(t285011, NM(61), SITE(192137), t285012, uint32_t(5)); }); });
(void)({ const Value t285013 = p_116818; ({ const Value t285014[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t285015 = p_116818; ({ const Value t285016[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16983)}), listed({Value(0.3), TX(16984)}), listed({Value(1.0), TX(16985)})}; invoke(t285015, NM(127), SITE(192138), t285016, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t285013, NM(61), SITE(192139), t285014, uint32_t(7)); }); });
(void)({ const Value t285017 = p_116818; ({ const Value t285018[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(16986), Value(1.0), Value(0.01)}; invoke(t285017, NM(61), SITE(192140), t285018, uint32_t(7)); }); });
{ double n3_116822 = 0.0;
for (; (n3_116822 < 4.0); (n3_116822 = (n3_116822 + 1.0))) {
{
double f3_116823 = (0.02 + (0.014 * std::fabs(std::sin(({ double t285020 = (num(t_116819) * 9.0); (t285020 + (n3_116822 * 1.7)); })))));
(void)({ const Value t285021 = p_116818; ({ const Value t285022[] = {listed({listed({Value((0.145 + (n3_116822 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_116822 * 0.036))), Value((0.108 + f3_116823))}), listed({Value((0.172 + (n3_116822 * 0.036))), Value(0.108)})}), TX(16987), Value(0.0)}; invoke(t285021, NM(124), SITE(192141), t285022, uint32_t(3)); }); });
}
} }
(void)({ const Value t285023 = p_116818; ({ const Value t285024[] = {Value(0.32), Value(0.24), Value(0.045), TX(16978)}; invoke(t285023, NM(171), SITE(192142), t285024, uint32_t(4)); }); });
double v_116821 = (1.4 + (0.1 * std::sin((num(t_116819) * 0.7))));
(void)({ const Value t285025 = p_116818; ({ const Value t285026[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_116821)))), Value((0.24 + (0.035 * std::sin(v_116821))))})}), TX(4217), Value(0.006)}; invoke(t285025, NM(117), SITE(192143), t285026, uint32_t(3)); }); });
(void)({ const Value t285027 = p_116818; ({ const Value t285028[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(16988), Value(0.0)}; invoke(t285027, NM(61), SITE(192144), t285028, uint32_t(6)); }); });
(void)({ const Value t285029 = p_116818; ({ const Value t285030[] = {TX(16989), Value(0.18), Value(0.485), Value(0.05), TX(16990)}; invoke(t285029, NM(174), SITE(192145), t285030, uint32_t(5)); }); });
(void)({ const Value t285031 = p_116818; ({ const Value t285032[] = {TX(16991), Value(0.18), Value(0.425), Value(0.05), TX(16990)}; invoke(t285031, NM(174), SITE(192146), t285032, uint32_t(5)); }); });
for (Walk t285033(listed({Value(0.08), Value(0.2), Value(0.32)})); t285033.next();) { Value a2_116824 = t285033.now();
(void)({ const Value t285034 = p_116818; ({ const Value t285035[] = {listed({listed({a2_116824, Value(0.0)}), listed({a2_116824, Value((-0.32))})}), TX(4539), Value(0.022)}; invoke(t285034, NM(570), SITE(192147), t285035, uint32_t(3)); }); });
}
return undefined;
}
// function 179246
Value w21437(const Call& c) { (void)c;     Value p2_116857 = c[0]; 
(void)({ const Value t285171 = p2_116857; ({ const Value t285172[] = {TX(17025), TX(17026)}; invoke(t285171, NM(550), SITE(192211), t285172, uint32_t(2)); }); });
(void)({ const Value t285173 = p2_116857; ({ const Value t285174[] = {TX(17025), Value(0.0), TX(17027), Value(0.003)}; invoke(t285173, NM(550), SITE(192212), t285174, uint32_t(4)); }); });
return undefined;
}
// function 179723
Value w21473(const Call& c) { (void)c;   const Value c2_116949 = c.fn->held_()[0]; const double u_116950 = num(c.fn->held_()[1]);  Value p_116952 = c[0]; 
if (truthy(get(get(c2_116949, NM(103), SITE(192398)), NM(4378), SITE(192399)))) {
return undefined;
}
(void)({ const Value t285448 = p_116952; ({ const Value t285449[] = {Value(0.0), Value((-0.0 - ((u_116950 * u_116950) * 0.22))), Value(0.006), Value(0.011), TX(17063), Value(0.0)}; invoke(t285448, NM(549), SITE(192400), t285449, uint32_t(6)); }); });
return undefined;
}
// function 180037
Value w21542(const Call& c) { (void)c;      
return Value(1.0);
}
// tyres 180430
Value w21598(const Call& c) { Globals& G = *now_; (void)c;     Value p_117258 = c[0]; Value x02_117259 = c[1]; Value n3_117260 = c[2]; Value hit3_117261 = c[3]; Value near15_117262 = c[4]; 
{ double q2_117263 = 0.0;
for (; less(Value(q2_117263), n3_117260, 0); (q2_117263 = (q2_117263 + 1.0))) {
{
double x_117264 = ({ double t286403 = (num(x02_117259) - (0.58 * q2_117263)); (t286403 - (num((truthy(q2_117263) ? Value(0.0) : hit3_117261)) * 0.8)); });
{ double e_117265 = 0.0;
for (; (e_117265 < 4.0); (e_117265 = (e_117265 + 1.0))) {
{
double y_117266 = (e_117265 * 0.215); double j_117267 = ((q2_117263 == 0.0) ? ({ double t286405 = (num(hit3_117261) * 0.12); (t286405 * std::sin((e_117265 * 2.4))); }) : 0.0);
(void)({ const Value t286406 = p_117258; ({ const Value t286407[] = {Value(((x_117264 - 0.57) + j_117267)), Value(y_117266), Value(0.56), Value(0.21), TX(1913), G.INK14_6190, Value(0.08)}; invoke(t286406, NM(61), SITE(193041), t286407, uint32_t(7)); }); });
(void)({ const Value t286408 = p_117258; ({ const Value t286409[] = {Value(((x_117264 - 0.57) + j_117267)), Value((y_117266 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t286410 = q2_117263; (t286410 + e_117265); })) & i32(1.0))) ? TX(5814) : TX(4747)), Value(0.0)}; invoke(t286408, NM(61), SITE(193042), t286409, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t286411 = p_117258; ({ const Value t286412[] = {Value((num(x02_117259) - (0.58 * num(n3_117260)))), Value(0.24), Value(({ double t286413 = ((0.58 * num(n3_117260)) - 0.02); (t286413 - (num(hit3_117261) * 0.5)); })), Value(0.05), TX(4428), Value(0.0)}; invoke(t286411, NM(61), SITE(193043), t286412, uint32_t(6)); }); });
return undefined;
}
// dropped 180693
Value w21657(const Call& c) { Globals& G = *now_; (void)c;     Value p_117420 = c[0]; Value x_117421 = c[1]; Value t286753 = c[2]; if (t286753.undef()) t286753 = Value(object()); Value o_117422 = t286753; Value t286754 = c[3]; if (t286754.undef()) t286754 = Value(0.0); Value y_117423 = t286754; 
(void)({ const Value t286755 = p_117420; ({ const Value t286756[] = {add(x_117421, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t286755, NM(239), SITE(193241), t286756, uint32_t(3)); }); });
(void)({ const Value t286757 = p_117420; ({ const Value t286758[] = {glue({TX(89), add(x_117421, Value(0.3)), TX(17204), add(x_117421, Value(0.6)), TX(17048), add(x_117421, Value(0.95)), TX(17205), add(x_117421, Value(0.7)), TX(4739), add(x_117421, Value(0.3)), TX(17206)}), TX(4704), Value(0.0)}; invoke(t286757, NM(550), SITE(193242), t286758, uint32_t(3)); }); });
(void)({ const Value t286759 = p_117420; ({ const Value t286760[] = {x_117421, add(Value((-0.03)), y_117423), Value(function(w21658, "", 1, {o_117422}, 2)), Value(0.035)}; invoke(t286759, NM(664), SITE(193243), t286760, uint32_t(4)); }); });
(void)({ const Value t286761 = p_117420; ({ const Value t286762[] = {listed({listed({add(x_117421, Value(1.05)), Value(0.0)}), listed({add(x_117421, Value(1.2)), Value(0.01)}), listed({add(x_117421, Value(1.17)), Value(0.09)}), listed({add(x_117421, Value(1.08)), Value(0.06)})}), TX(1836), G.INK14_6190, Value(0.006)}; invoke(t286761, NM(124), SITE(193244), t286762, uint32_t(4)); }); });
(void)({ const Value t286763 = p_117420; ({ const Value t286764[] = {listed({listed({add(x_117421, Value(0.72)), Value(0.0)}), listed({add(x_117421, Value(0.8)), Value(0.0)}), listed({add(x_117421, Value(0.77)), Value(0.05)})}), TX(1836), G.INK14_6190, Value(0.005)}; invoke(t286763, NM(124), SITE(193245), t286764, uint32_t(4)); }); });
return undefined;
}
// function 182097
Value w21725(const Call& c) { (void)c;     Value p2_117610 = c[0]; 
return ({ const Value t287025 = p2_117610; ({ const Value t287026[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(12216), Value(1.0), Value(0.004)}; invoke(t287025, NM(61), SITE(193407), t287026, uint32_t(7)); }); });
}
// at 182134
Value w21732(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117624 = c.fn->held_()[0]; const double hit3_117626 = num(c.fn->held_()[1]);  Value t_117627 = c[0]; 
Value m3_117628 = ({ const Value t287099 = w_117624; ({ const Value t287100[] = {t_117627}; invoke(t287099, NM(81), SITE(193465), t287100, uint32_t(1)); }); });
if (equal(get(m3_117628, NM(361), SITE(193466)), TX(17229))) {
(void)({ const Value t287102 = made(SHAPE(160), {listed({Value((0.32 - (0.24 * num((less(t_117627, Value(hit3_117626), 0) ? Value(Jmin(1.0, ((hit3_117626 - num(t_117627)) / 0.1))) : ({ const Value t287101[] = {Value(((num(t_117627) - hit3_117626) / 0.25))}; call(G.clamp52_6272, undefined, t287101, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_117627, Value(hit3_117626), 0) ? Jmin(1.0, ((hit3_117626 - num(t_117627)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_117628, NM(876), t287102, SITE(193467)); t287102; });
}
return made(SHAPE(2943), {m3_117628, made(SHAPE(2974), {Value((less(t_117627, Value(hit3_117626), 0) ? 0.08 : 1.0)), Value((less(t_117627, Value((hit3_117626 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_117627) - hit3_117626) - 0.4)))))})});
}
// function 182457
Value w21846(const Call& c) { Globals& G = *now_; (void)c;     Value r4_117913 = c[0]; 
return listed({r4_117913, ({ const Value t287780 = get(element(G.OWN9_6230, r4_117913), NM(4390), SITE(194025)); truthy(t287780) ? t287780 : Value(array()); })});
}
// function 182968
Value w21903(const Call& c) { (void)c;     Value a2_118071 = c[0]; Value b2_118072 = c[1]; 
return Value((num(a2_118071) - num(b2_118072)));
}
// function 183056
Value w21912(const Call& c) { (void)c;   const Value v_118106 = c.fn->held_()[0]; const Value s2_118111 = c.fn->held_()[1]; const Value g_118109 = c.fn->held_()[2]; const Value p_118110 = c.fn->held_()[3];   
(void)({ const bool t288417 = true; set(v_118106, NM(1135), Value(t288417), SITE(194582)); t288417; });
for (Walk t288418(listed({s2_118111, g_118109, p_118110})); t288418.next();) { Value q2_118117 = t288418.now();
{ try {
(void)({ Value t288421; t288421 = ({ const Value t288422 = q2_118117; if (t288422.none()) goto L288420; invoke(t288422, NM(3881), SITE(194583), nullptr, uint32_t(0)); }); L288420: t288421; });
}
 catch (Thrown& t288419) { (void)t288419; 
} }
}
return undefined;
}
// function 183937
Value w22068(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_118542 = c.fn->held_()[0]; const Value next3_118539 = c.fn->held_()[1]; const Value id_118541 = c.fn->held_()[2]; const Value say6_118559 = c.fn->held_()[3];   
(void)({ const Value t290082 = self; ({ const Value t290083[] = {x_118542}; invoke(t290082, NM(1138), SITE(196260), t290083, uint32_t(1)); }); });
(void)({ const Value t290084 = null; set(get(self, NM(636), SITE(196261)), NM(221), t290084, SITE(196262)); t290084; });
if (!truthy(({ const Value t290085 = self; ({ const Value t290086[] = {next3_118539, id_118541, Value(true)}; invoke(t290085, NM(716), SITE(196263), t290086, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t290087 = null; set(get(self, NM(636), SITE(196264)), NM(2237), t290087, SITE(196265)); t290087; });
(void)({ const Value t290088 = get(self, NM(636), SITE(196266)); ({ const Value t290089[] = {x_118542, say6_118559, Value(0.4)}; invoke(t290088, NM(4369), SITE(196267), t290089, uint32_t(3)); }); });
return undefined;
}
// cam 184831
Value w22211(const Call& c) { (void)c;      
return made(SHAPE(287), {Value(0.0), Value(1.0)});
}
// calendar 186152
Value w22356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t292872 = self; needObject(t292872); Value x_119636 = get(t292872, NM(7), SITE(198434)); Value L5_119637 = get(t292872, NM(207), SITE(198435)); Value T6_119638 = get(t292872, NM(790), SITE(198436)); Value c2_119639 = get(L5_119637, NM(438), SITE(198437)); Value k_119640 = get(c2_119639, NM(4), SITE(198438)); Value p_119641 = ({ const Value t292873[] = {x_119636, k_119640}; construct(G.Pen5_6441, t292873, uint32_t(2)); }); Value on14_119642 = (equal(get(self, NM(220), SITE(198440)), TX(3343)) ? get(self, NM(174), SITE(198439)) : Value((-1.0))); double z_119643 = (num(k_119640) * num(get(get(self, NM(1456), SITE(198441)), NM(103), SITE(198442))));
(void)({ const Value t292874 = p_119641; ({ const Value t292875[] = {add(get(c2_119639, NM(7), SITE(198443)), Value(2.0)), add(get(c2_119639, NM(8), SITE(198444)), Value(4.0)), Value(function(w22357, "", 1, {}, 2))}; invoke(t292874, NM(81), SITE(198445), t292875, uint32_t(3)); }); });
(void)({ const Value t292876 = p_119641; ({ const Value t292877[] = {get(c2_119639, NM(7), SITE(198446)), get(c2_119639, NM(8), SITE(198447)), Value(function(w22358, "", 1, {Value(z_119643), on14_119642, T6_119638, self}, 2))}; invoke(t292876, NM(81), SITE(198448), t292877, uint32_t(3)); }); });
return undefined;
}
// function 186264
Value w22372(const Call& c) { Globals& G = *now_; (void)c;     Value p_119724 = c[0]; 
(void)({ const Value t293078 = p_119724; ({ const Value t293079[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU84_6442, G.INK18_6443, Value(0.0052)}; invoke(t293078, NM(275), SITE(198583), t293079, uint32_t(7)); }); });
(void)({ const Value t293080 = p_119724; ({ const Value t293081[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU84_6442, TX(2779), Value(0.003)}; invoke(t293080, NM(275), SITE(198584), t293081, uint32_t(7)); }); });
(void)({ const Value t293082 = p_119724; ({ const Value t293083[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(12095), Value(0.005)}; invoke(t293082, NM(117), SITE(198585), t293083, uint32_t(3)); }); });
return undefined;
}
// function 186359
Value w22400(const Call& c) { (void)c;   const double w_119806 = num(c.fn->held_()[0]); const double h4_119807 = num(c.fn->held_()[1]); const Value col_119836 = c.fn->held_()[2]; const Value more8_119838 = c.fn->held_()[3];  Value p2_119840 = c[0]; 
(void)({ const Value t293269 = p2_119840; ({ const Value t293270[] = {Value(((-w_119806) / 2.0)), Value(((-h4_119807) / 2.0)), Value(w_119806), Value(h4_119807), col_119836, Value(1.0), Value(0.0), Value(0.001)}; invoke(t293269, NM(61), SITE(198670), t293270, uint32_t(8)); }); });
(void)({ Value t293272; t293272 = ({ const Value t293273 = more8_119838; if (t293273.none()) goto L293271; ({ const Value t293274[] = {p2_119840}; call(t293273, undefined, t293274, uint32_t(1)); }); }); L293271: t293272; });
return undefined;
}
// function 187678
Value w22575(const Call& c) { Globals& G = *now_; (void)c;   const double f3_120528 = num(c.fn->held_()[0]);  Value p2_120529 = c[0]; 
(void)({ const Value t295018 = p2_120529; ({ const Value t295019[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(17911), G.INK21_6516, Value(0.004)}; invoke(t295018, NM(61), SITE(199721), t295019, uint32_t(7)); }); });
(void)({ const Value t295020 = p2_120529; ({ const Value t295021[] = {Value(0.25), Value(0.27), Value(function(w22576, "", 1, {}, 2))}; invoke(t295020, NM(664), SITE(199722), t295021, uint32_t(3)); }); });
(void)({ const Value t295022 = p2_120529; ({ const Value t295023[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(1840), G.INK21_6516}; invoke(t295022, NM(61), SITE(199723), t295023, uint32_t(6)); }); });
(void)({ const Value t295024 = p2_120529; ({ const Value t295025[] = {Value(0.25), Value(0.21), Value(function(w22578, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t295024, NM(664), SITE(199724), t295025, uint32_t(6)); }); });
(void)({ const Value t295026[] = {p2_120529, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines6_6550, undefined, t295026, uint32_t(5)); });
{ double i_120532 = 0.0;
for (; (i_120532 < 8.0); (i_120532 = (i_120532 + 1.0))) {
if ((!(i_120532 == 2.0) && !(i_120532 == 5.0))) {
(void)({ const Value t295028 = p2_120529; ({ const Value t295029[] = {Value((0.0 + (i_120532 * 0.0625))), Value(0.0), Value(function(w22579, "", 1, {}, 2)), Value((f3_120528 * num(add(Value(0.6), ({ const Value t295030[] = {Value(i_120532), Value(5.0)}; call(G.hash_268, undefined, t295030, uint32_t(2)); })))))}; invoke(t295028, NM(664), SITE(199725), t295029, uint32_t(4)); }); });
}
} }
(void)({ const Value t295031 = p2_120529; ({ const Value t295032[] = {Value(0.25), Value(0.485), Value(0.014), TX(17823), G.INK21_6516, Value(0.004)}; invoke(t295031, NM(171), SITE(199726), t295032, uint32_t(6)); }); });
return undefined;
}
// van 188298
Value w22682(const Call& c) { (void)c;     Value q2_120800 = c[0]; 
return made(SHAPE(3081), {Value(9.4), Value(8.6), listed({TX(179), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(1431), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1485), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4720), Value((-11.0)), Value(0.3)})}), Value(function(w22683, "live", 2, {}, 2))});
}
// draw 188643
Value w22744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(481), SITE(200269)))) {
(void)({ const Value t296237 = self; invoke(t296237, NM(4433), SITE(200270), nullptr, uint32_t(0)); });
}
Value E2_120960 = get(self, NM(704), SITE(200271)); Value x_120961 = get(self, NM(7), SITE(200272)); Value t_120962 = ({ const Value t296238 = self; invoke(t296238, NM(219), SITE(200273), nullptr, uint32_t(0)); }); Value p_120963 = ({ const Value t296239[] = {x_120961, get(self, NM(1416), SITE(200274))}; construct(G.Pen8_6514, t296239, uint32_t(2)); }); Value at19_120964 = Value(function(w22745, "at19", 1, {p_120963, self}, 2));
(void)({ const Value t296240 = x_120961; ({ const Value t296241[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t296240, NM(118), SITE(200275), t296241, uint32_t(6)); }); });
(void)({ const Value t296242 = x_120961; ({ const Value t296243[] = {get(self, NM(481), SITE(200276)), Value(0.0), Value(0.0)}; invoke(t296242, NM(47), SITE(200277), t296243, uint32_t(3)); }); });
(void)({ const Value t296244[] = {Value(function(w22746, "", 1, {E2_120960, t_120962}, 2))}; call(at19_120964, undefined, t296244, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(876), SITE(200278)), NM(1512), SITE(200279)), SITE(200280)))) {
(void)({ const Value t296245[] = {Value(function(w22747, "", 1, {self}, 2))}; call(at19_120964, undefined, t296245, uint32_t(1)); });
}
if (truthy(get(E2_120960, NM(951), SITE(200281)))) {
(void)({ const Value t296246 = self; ({ const Value t296247[] = {get(self, NM(189), SITE(200282)), ({ const Value t296248 = E2_120960; ({ const Value t296249[] = {t_120962}; invoke(t296248, NM(951), SITE(200283), t296249, uint32_t(1)); }); })}; invoke(t296246, NM(133), SITE(200284), t296247, uint32_t(2)); }); });
}
(void)({ const Value t296250 = TX(2067); set(x_120961, NM(517), t296250, SITE(200285)); t296250; });
(void)({ const Value t296251 = x_120961; ({ const Value t296252[] = {get(self, NM(189), SITE(200286)), Value(0.0), Value(0.0)}; invoke(t296251, NM(47), SITE(200287), t296252, uint32_t(3)); }); });
(void)({ const Value t296253 = TX(524); set(x_120961, NM(517), t296253, SITE(200288)); t296253; });
if (truthy(get(E2_120960, NM(159), SITE(200289)))) {
(void)({ const Value t296254[] = {Value(function(w22748, "", 1, {E2_120960, t_120962}, 2))}; call(at19_120964, undefined, t296254, uint32_t(1)); });
}
return undefined;
}
// function 189226
Value w22809(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121228 = c.fn->held_()[0]; const Value i_121230 = c.fn->held_()[1];  Value p2_121235 = c[0]; 
return ({ const Value t296787[] = {p2_121235, q2_121228, i_121230}; call(G.under11_6605, undefined, t296787, uint32_t(3)); });
}
// fridge 189396
Value w22837(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t296985[] = {Value(0.82), Value(0.04), Value(function(w22838, "", 4, {}, 2)), made(SHAPE(3129), {listed({listed({Value(0.3), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.14)})}), listed({listed({Value(0.6), TX(4712), Value((-16.0)), Value(0.5)})})})}; call(G.FLAT3_6614, undefined, t296985, uint32_t(4)); });
}
// function 189400
Value w22839(const Call& c) { Globals& G = *now_; (void)c;   const Value post2_121308 = c.fn->held_()[0]; const Value q2_121307 = c.fn->held_()[1]; const Value d_121310 = c.fn->held_()[2];  Value p2_121311 = c[0]; 
(void)({ const Value t297012 = p2_121311; ({ const Value t297013[] = {Value(0.0), Value(0.0), Value(0.26), Value(0.36), TX(18140), G.INK22_6571, Value(0.002), Value(0.0015)}; invoke(t297012, NM(61), SITE(200663), t297013, uint32_t(8)); }); });
(void)({ const Value t297014[] = {p2_121311, TX(18203), Value(0.03), Value(0.31), Value(0.03), TX(5928)}; call(G.hand5_6615, undefined, t297014, uint32_t(6)); });
(void)({ const Value t297015[] = {p2_121311, TX(1123), Value(0.03), Value(0.265), Value(0.03), TX(5928)}; call(G.hand5_6615, undefined, t297015, uint32_t(6)); });
(void)({ const Value t297016[] = {p2_121311, TX(18204), Value(0.03), Value(0.22), Value(0.03), TX(5928)}; call(G.hand5_6615, undefined, t297016, uint32_t(6)); });
(void)({ const Value t297017[] = {p2_121311, TX(18205), Value(0.03), Value(0.175), Value(0.03), TX(5928)}; call(G.hand5_6615, undefined, t297017, uint32_t(6)); });
if (truthy(post2_121308)) {
(void)({ const Value t297018 = p2_121311; ({ const Value t297019[] = {listed({listed({Value(0.025), Value(0.182)}), listed({Value(0.17), Value(0.19)})}), TX(5928), Value(0.002)}; invoke(t297018, NM(117), SITE(200664), t297019, uint32_t(3)); }); });
}
if (equal(get(q2_121307, NM(1128), SITE(200665)), TX(3238))) {
(void)({ const Value t297020 = p2_121311; ({ const Value t297021[] = {listed({listed({Value(0.025), Value(0.318)}), listed({Value(0.1), Value(0.324)})}), TX(4131), Value(0.0025)}; invoke(t297020, NM(117), SITE(200666), t297021, uint32_t(3)); }); });
}
Value n3_121312 = ({ Value t297023 = made(SHAPE(2795), {TX(15335), TX(15337), TX(18206)}); element(t297023, ({ const Value t297022 = get(q2_121307, NM(1128), SITE(200667)); truthy(t297022) ? t297022 : get(d_121310, NM(4300), SITE(200668)); })); });
if (truthy(n3_121312)) {
(void)({ const Value t297024[] = {p2_121311, n3_121312, Value(0.03), Value(0.115), Value(0.036), TX(4131)}; call(G.hand5_6615, undefined, t297024, uint32_t(6)); });
}
(void)({ const Value t297025[] = {p2_121311, Value(0.13), Value(0.345), TX(796)}; call(G.magnet_6616, undefined, t297025, uint32_t(4)); });
return undefined;
}
// function 189672
Value w22886(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_121408 = c.fn->held_()[0];  Value p2_121409 = c[0]; 
return ({ const Value t297410[] = {p2_121409, made(SHAPE(1033), {(less(a2_121408, Value(1.5), 0) ? TX(4164) : TX(17823))})}; call(G.mug_2441, undefined, t297410, uint32_t(2)); });
}
// back 189958
Value w22936(const Call& c) { Globals& G = *now_; (void)c;     Value p_121528 = c[0]; Value w_121529 = c[1]; Value h4_121530 = c[2]; 
(void)({ const Value t297785[] = {p_121528, w_121529, h4_121530, made(SHAPE(1198), {listed({TX(5032), TX(5033)}), listed({TX(5034), TX(5035)}), TX(5036), TX(5037), Value(0.7), Value(0.2), TX(5038)})}; call(G.strip3_6608, undefined, t297785, uint32_t(4)); });
(void)({ const Value t297786 = p_121528; ({ const Value t297787[] = {Value((-0.1)), Value(0.36), add(w_121529, Value(0.2)), Value(0.16), TX(5039), Value(0.0)}; invoke(t297786, NM(61), SITE(200975), t297787, uint32_t(6)); }); });
(void)({ const Value t297788 = p_121528; ({ const Value t297789[] = {Value((-0.1)), Value((-0.2)), add(w_121529, Value(0.2)), Value(0.07), TX(18351), Value(0.0)}; invoke(t297788, NM(61), SITE(200976), t297789, uint32_t(6)); }); });
(void)({ const Value t297790[] = {p_121528, TX(18352), Value(2.0), Value((-0.43)), Value(0.15), TX(18351)}; call(G.hand5_6615, undefined, t297790, uint32_t(6)); });
return undefined;
}
// now3 190232
Value w22971(const Call& c) { (void)c;     Value q2_121623 = c[0]; Value t_121624 = c[1]; 
return Value((!truthy(get(q2_121623, NM(1128), SITE(201101))) ? (-1.0) : (truthy(get(q2_121623, NM(780), SITE(201100))) ? 99.0 : (num(t_121624) - num(get(q2_121623, NM(4444), SITE(201099)))))));
}
// function 190326
Value w22994(const Call& c) { (void)c;   const Value t_121704 = c.fn->held_()[0];  Value p2_121709 = c[0]; 
return ({ const Value t298229 = p2_121709; ({ const Value t298230[] = {Value(6.0), Value(0.0), Value(0.0), Value(0.34), made(SHAPE(3177), {Value(2.0), Value(1.0), Value(1.0), Value((num(t_121704) * 40.0))})}; invoke(t298229, NM(1137), SITE(201182), t298230, uint32_t(5)); }); });
}
// function 190345
Value w23001(const Call& c) { Globals& G = *now_; (void)c;     Value p_121723 = c[0]; Value w_121724 = c[1]; Value h4_121725 = c[2]; 
(void)({ const Value t298260[] = {p_121723, w_121724, h4_121725, made(SHAPE(3181), {Value(0.42), listed({TX(18414), TX(18415)}), listed({TX(18416), TX(18417)}), TX(18418), TX(18419)})}; call(G.FAR15_6623, undefined, t298260, uint32_t(4)); });
return undefined;
}
// function 190434
Value w23019(const Call& c) { Globals& G = *now_; (void)c;     Value p_121781 = c[0]; Value w_121782 = c[1]; Value h4_121783 = c[2]; 
(void)({ const Value t298409[] = {p_121781, w_121782, h4_121783, TX(18266), TX(18451)}; call(G.night10_6535, undefined, t298409, uint32_t(5)); });
(void)({ const Value t298410 = p_121781; ({ const Value t298411[] = {Value((-0.1)), Value((-0.1)), add(w_121782, Value(0.2)), Value((num(h4_121783) * 0.3)), TX(17359), Value(0.0)}; invoke(t298410, NM(61), SITE(201269), t298411, uint32_t(6)); }); });
{ double i_121784 = 0.0;
for (; (i_121784 < 40.0); (i_121784 = (i_121784 + 1.0))) {
(void)({ const Value t298413 = p_121781; ({ const Value t298414[] = {listed({listed({Value((num(({ const Value t298415[] = {Value(1.0), Value(i_121784)}; call(G.hash_268, undefined, t298415, uint32_t(2)); })) * num(w_121782))), Value((-0.02))}), listed({Value(((num(({ const Value t298416[] = {Value(1.0), Value(i_121784)}; call(G.hash_268, undefined, t298416, uint32_t(2)); })) * num(w_121782)) + 0.02)), Value((num(h4_121783) * (0.15 + (0.2 * num(({ const Value t298417[] = {Value(2.0), Value(i_121784)}; call(G.hash_268, undefined, t298417, uint32_t(2)); }))))))})}), (truthy(Jmod(i_121784, 2.0)) ? TX(18452) : TX(18453)), Value(0.005)}; invoke(t298413, NM(117), SITE(201270), t298414, uint32_t(3)); }); });
} }
(void)({ const Value t298418 = p_121781; ({ const Value t298419[] = {Value((-0.1)), Value((num(h4_121783) * 0.24)), add(w_121782, Value(0.2)), Value((num(h4_121783) * 0.56)), ({ const Value t298420 = p_121781; ({ const Value t298421[] = {Value(0.0), Value((num(h4_121783) * 0.24)), Value(0.0), Value((num(h4_121783) * 0.8)), listed({Value(0.0), TX(5028)}), listed({Value(0.3), TX(5027)}), listed({Value(0.5), TX(18454)}), listed({Value(0.7), TX(5027)}), listed({Value(1.0), TX(5026)})}; invoke(t298420, NM(127), SITE(201271), t298421, uint32_t(9)); }); }), G.INK22_6571, Value(0.0), Value(0.003)}; invoke(t298418, NM(61), SITE(201272), t298419, uint32_t(8)); }); });
{ double i_121785 = 0.0;
for (; (i_121785 < 60.0); (i_121785 = (i_121785 + 1.0))) {
(void)({ const Value t298423 = p_121781; ({ const Value t298424[] = {Value((num(({ const Value t298425[] = {Value(i_121785), Value(3.0)}; call(G.hash_268, undefined, t298425, uint32_t(2)); })) * num(w_121782))), Value((num(h4_121783) * (0.27 + (0.5 * num(({ const Value t298426[] = {Value(i_121785), Value(4.0)}; call(G.hash_268, undefined, t298426, uint32_t(2)); })))))), Value((0.01 + (0.035 * num(({ const Value t298427[] = {Value(i_121785), Value(5.0)}; call(G.hash_268, undefined, t298427, uint32_t(2)); }))))), Value((0.006 + (0.016 * num(({ const Value t298428[] = {Value(i_121785), Value(6.0)}; call(G.hash_268, undefined, t298428, uint32_t(2)); }))))), (truthy(Jmod(i_121785, 3.0)) ? TX(18455) : TX(18106)), Value(0.0)}; invoke(t298423, NM(549), SITE(201273), t298424, uint32_t(6)); }); });
} }
(void)({ const Value t298429 = p_121781; ({ const Value t298430[] = {Value(0.47), Value((num(h4_121783) * 0.52)), Value(0.06), Value(0.045), TX(18456), Value(0.0)}; invoke(t298429, NM(549), SITE(201274), t298430, uint32_t(6)); }); });
(void)({ const Value t298431 = p_121781; ({ const Value t298432[] = {listed({listed({Value(0.44), Value(((num(h4_121783) * 0.52) + 0.03))}), listed({Value(0.48), Value(((num(h4_121783) * 0.52) + 0.038))}), listed({Value(0.51), Value(((num(h4_121783) * 0.52) + 0.01))}), listed({Value(0.505), Value(((num(h4_121783) * 0.52) - 0.024))}), listed({Value(0.47), Value(((num(h4_121783) * 0.52) - 0.034))}), listed({Value(0.435), Value(((num(h4_121783) * 0.52) - 0.016))})}), TX(18457), TX(18458), Value(0.004)}; invoke(t298431, NM(124), SITE(201275), t298432, uint32_t(4)); }); });
return undefined;
}
// function 190579
Value w23048(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121877 = c.fn->held_()[0];  Value p2_121881 = c[0]; Value h4_121882 = c[1]; 
return ({ const Value t298693[] = {p2_121881, add(element(h4_121882, 0.0), Value(0.1)), element(h4_121882, 1.0), Value(0.95), t_121877, Value(1.0)}; call(G.helmet2_6630, undefined, t298693, uint32_t(6)); });
}
// put 191099
Value w23162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_122227 = c[0]; 
if (({ Value t299467 = ({ Value t299465; t299465 = ({ const Value t299466 = get(self, NM(550), SITE(201766)); if (t299466.none()) goto L299464; get(t299466, NM(221), SITE(201767)); }); L299464: t299465; }); equal(t299467, get(d_122227, NM(221), SITE(201768))); })) {
return undefined;
}
(void)({ const Value t299468 = d_122227; set(self, NM(550), t299468, SITE(201769)); t299468; });
(void)({ const Value t299469 = get(d_122227, NM(7), SITE(201770)); set(self, NM(267), t299469, SITE(201771)); t299469; });
(void)({ const Value t299470 = get(d_122227, NM(1062), SITE(201772)); set(self, NM(1062), t299470, SITE(201773)); t299470; });
(void)({ const Value t299471 = get(d_122227, NM(234), SITE(201774)); set(self, NM(234), t299471, SITE(201775)); t299471; });
(void)({ const Value t299472 = null; set(self, NM(1128), t299472, SITE(201776)); t299472; });
(void)({ const double t299473 = 0.0; set(self, NM(4444), Value(t299473), SITE(201777)); t299473; });
(void)({ const Value t299474 = get(self, NM(476), SITE(201778)); ({ const Value t299475[] = {TX(64), ({ const Value t299476 = get(d_122227, NM(39), SITE(201779)); truthy(t299476) ? t299476 : TX(2); })}; invoke(t299474, NM(106), SITE(201780), t299475, uint32_t(2)); }); });
(void)({ const Value t299477 = self; ({ const Value t299478[] = {get(d_122227, NM(1961), SITE(201781))}; invoke(t299477, NM(1961), SITE(201782), t299478, uint32_t(1)); }); });
return undefined;
}
// function 193465
Value w23647(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303291 = G.fresh4_6779; invoke(t303291, NM(774), SITE(205234), nullptr, uint32_t(0)); });
}
// f2 193662
Value w23669(const Call& c) { (void)c;     Value v_123462 = c[0]; Value t303369 = c[1]; if (t303369.undef()) t303369 = Value(3.0); Value d_123463 = t303369; 
return (looseEqual(v_123462, null) ? TX(2) : ({ const Value t303370 = v_123462; ({ const Value t303371[] = {d_123463}; invoke(t303370, NM(437), SITE(205313), t303371, uint32_t(1)); }); }));
}
// wipeKey 194473
Value w23745(const Call& c) { Globals& G = *now_; (void)c;      
Value on14_123575 = ({ const Value t304054 = ({ const Value t304051 = ({ const Value t304048 = get(G.wipers_6889, NM(4486), SITE(205934)); !truthy(t304048) ? t304048 : Value(!!truthy(({ const Value t304047[] = {get(G.S43_6759, NM(495), SITE(205935))}; call(G.paneOf_983, undefined, t304047, uint32_t(1)); }))); }); !truthy(t304051) ? t304051 : ({ const Value t304049 = get(G.body2_6733, NM(18), SITE(205936)); ({ const Value t304050[] = {TX(5114)}; invoke(t304049, NM(2081), SITE(205937), t304050, uint32_t(1)); }); }); }); !truthy(t304054) ? t304054 : ({ const Value t304052 = get(G.body2_6733, NM(18), SITE(205938)); ({ const Value t304053[] = {TX(5115)}; invoke(t304052, NM(2081), SITE(205939), t304053, uint32_t(1)); }); }); });
if (equal(get(G.WIPE_6893, NM(1158), SITE(205940)), on14_123575)) {
(void)({ Value t304056 = G.WIPE_6893; ({ const bool t304055 = !truthy(on14_123575); set(t304056, NM(1158), Value(t304055), SITE(205941)); t304055; }); });
}
if (truthy(on14_123575)) {
{
(void)({ Value t304058 = G.WIPE_6893; f61(t304058, ({ Value t304057 = G.WIPES_356; element(t304057, get(G.wipers_6889, NM(1221), SITE(205942))); }), undefined); });
if (({ Value t304061 = ({ const Value t304059 = get(G.WIPE_6893, NM(18), SITE(205943)); ({ const Value t304060[] = {TX(2612)}; invoke(t304059, NM(2081), SITE(205944), t304060, uint32_t(1)); }); }); !equal(t304061, Value(less(get(G.wipers_6889, NM(1127), SITE(205945)), Value(0.0), 1))); })) {
(void)({ const Value t304062 = get(G.WIPE_6893, NM(18), SITE(205946)); ({ const Value t304063[] = {TX(2612), Value(less(get(G.wipers_6889, NM(1127), SITE(205947)), Value(0.0), 1))}; invoke(t304062, NM(19), SITE(205948), t304063, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 195283
Value w23930(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_123801 = c.fn->held_()[0];  const Value t305023 = listOf(c[0]); Value a2_123804 = element(t305023, 0.0); 
return ({ const Value t305025 = ({ const Value t305024[] = {element(get(G.pad2_7148, NM(16), SITE(206833)), a2_123804)}; call(G.codes_5582, undefined, t305024, uint32_t(1)); }); ({ const Value t305026[] = {add(c2_123801, TX(975))}; invoke(t305025, NM(443), SITE(206834), t305026, uint32_t(1)); }); });
}
// pick 196039
Value w24049(const Call& c) { Globals& G = *now_; (void)c;     Value i_123941 = c[0]; 
(void)({ const Value t305802 = i_123941; set(G.S43_6759, NM(495), t305802, SITE(207461)); t305802; });
(void)f6811(undefined);
(void)f6824();
return undefined;
}
// damage 196052
Value w24054(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t305815 = G.DAMAGE_4791; element(t305815, get(get(G.S43_6759, NM(2536), SITE(207467)), NM(2000), SITE(207468))); });
}
// site 196063
Value w24060(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6759, NM(1902), SITE(207472));
}
// first3 196503
Value w24136(const Call& c) { Globals& G = *now_; (void)c;      
Value l_124042 = ({ const Value t306202 = call(G.things20_7119, undefined, nullptr, uint32_t(0)); ({ const Value t306203[] = {Value(function(w24137, "", 1, {}, 2))}; invoke(t306202, NM(70), SITE(207819), t306203, uint32_t(1)); }); }); Value a2_124043 = ({ const Value t306204 = l_124042; ({ const Value t306205[] = {Value(function(w24138, "", 1, {}, 2))}; invoke(t306204, NM(70), SITE(207820), t306205, uint32_t(1)); }); });
return ({ const Value t306230 = ({ const Value t306229 = ({ const Value t306226 = ({ const Value t306225 = ({ const Value t306222 = ({ const Value t306219 = ({ const Value t306216 = ({ const Value t306213 = ({ const Value t306207 = ({ const Value t306206 = G.sheet9_6983; !truthy(t306206) ? t306206 : Value(!equal(G.sheet9_6983, TX(3247))); }); !truthy(t306207) ? t306207 : Value(!equal(G.sheet9_6983, TX(3025))); }); !truthy(t306213) ? t306213 : ({ const Value t306212 = ({ const Value t306208 = l_124042; ({ const Value t306209[] = {Value(function(w24139, "", 1, {}, 2))}; invoke(t306208, NM(208), SITE(207821), t306209, uint32_t(1)); }); }); truthy(t306212) ? t306212 : ({ const Value t306210 = a2_124043; ({ const Value t306211[] = {Value(function(w24140, "", 1, {}, 2))}; invoke(t306210, NM(208), SITE(207822), t306211, uint32_t(1)); }); }); }); }); truthy(t306216) ? t306216 : ({ const Value t306214 = a2_124043; ({ const Value t306215[] = {Value(function(w24141, "", 1, {}, 2))}; invoke(t306214, NM(208), SITE(207823), t306215, uint32_t(1)); }); }); }); truthy(t306219) ? t306219 : ({ const Value t306217 = a2_124043; ({ const Value t306218[] = {Value(function(w24142, "", 1, {}, 2))}; invoke(t306217, NM(208), SITE(207824), t306218, uint32_t(1)); }); }); }); truthy(t306222) ? t306222 : ({ const Value t306220 = a2_124043; ({ const Value t306221[] = {Value(function(w24143, "", 1, {}, 2))}; invoke(t306220, NM(208), SITE(207825), t306221, uint32_t(1)); }); }); }); truthy(t306225) ? t306225 : ({ const Value t306223 = a2_124043; ({ const Value t306224[] = {Value(function(w24144, "", 1, {}, 2))}; invoke(t306223, NM(208), SITE(207826), t306224, uint32_t(1)); }); }); }); truthy(t306226) ? t306226 : element(a2_124043, 0.0); }); truthy(t306229) ? t306229 : ({ const Value t306227 = l_124042; ({ const Value t306228[] = {Value(function(w24145, "", 1, {}, 2))}; invoke(t306227, NM(208), SITE(207827), t306228, uint32_t(1)); }); }); }); truthy(t306230) ? t306230 : element(l_124042, 0.0); });
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)f28, "leafwork.js:46 P15"},
{(const void*)w112, "traffic.js:152 function"},
{(const void*)f259, "carart.js:1393 opened"},
{(const void*)f316, "carart.js:1526 coatOf3"},
{(const void*)f322, "carart.js:1545 crease"},
{(const void*)w371, "sides.js:10 function"},
{(const void*)f390, "townfolk.js:36 at19"},
{(const void*)f424, "trains.js:18 metroAt"},
{(const void*)w481, "germanykit.js:8 shift"},
{(const void*)w495, "germanykit.js:24 panes"},
{(const void*)w514, "germanykit.js:64 function"},
{(const void*)f601, "alpsview.js:121 form2"},
{(const void*)w639, "germanyland.js:128 function"},
{(const void*)w699, "road.js:134 function"},
{(const void*)f774, "road.js:49 drawn2"},
{(const void*)f784, "road.js:176 seek"},
{(const void*)w848, "roadfine.js:62 function"},
{(const void*)w897, "roadsolid.js:22 function"},
{(const void*)f949, "figure.js:161 leg3"},
{(const void*)f964, "figure.js:200 ln"},
{(const void*)w1011, "figure.js:211 bigball"},
{(const void*)w1035, "figure.js:213 flute"},
{(const void*)w1317, "restplace.js:83 function"},
{(const void*)w1369, "stationlocal.js:71 function"},
{(const void*)w1440, "stationlocal.js:124 function"},
{(const void*)w1556, "stationwild.js:24 function"},
{(const void*)g1587, "stationwild.js:39 function"}, {(const void*)w1587, "stationwild.js:39 function"},
{(const void*)w1666, "stationwild.js:65 function"},
{(const void*)w1718, "stationrest.js:63 function"},
{(const void*)w1787, "stationmoonrest.js:40 function"},
{(const void*)f1901, "stationway.js:30 side8"},
{(const void*)f1912, "stationway.js:58 wall6"},
{(const void*)w2031, "weatherview.js:22 function"},
{(const void*)w2051, "shopwrecks.js:42 function"},
{(const void*)w2060, "crops.js:20 function"},
{(const void*)f2092, "roadcut.js:48 lay5"},
{(const void*)f2265, "roadview.js:254 R6"},
{(const void*)w2383, "roadview.js:537 function"},
{(const void*)f2397, "roadview.js:569 see3"},
{(const void*)w2406, "roadview.js:571 function"},
{(const void*)f2411, "roadview.js:579 on14"},
{(const void*)f2442, "roadview.js:635 put7"}, {(const void*)w2442, "roadview.js:635 put7"},
{(const void*)f2460, "roadview.js:671 jag"},
{(const void*)f2465, "roadview.js:724 banks2"},
{(const void*)f2482, "roadview.js:740 at19"},
{(const void*)f2544, "roadview.js:848 climb"},
{(const void*)f2581, "roadview.js:204 unlit2"},
{(const void*)w2671, "roadview.js:711 function"},
{(const void*)f2679, "roadview.js:806 laneZ2"}, {(const void*)w2679, "roadview.js:806 laneZ2"},
{(const void*)f2734, "alpsland.js:50 dim15"}, {(const void*)w2734, "alpsland.js:50 dim15"},
{(const void*)f2754, "tow.js:8 joint2"},
{(const void*)f2840, "nevadaland.js:61 granite"},
{(const void*)f3140, "asiaview.js:419 under13"},
{(const void*)f3176, "asiaplaces.js:75 over13"}, {(const void*)w3176, "asiaplaces.js:75 over13"},
{(const void*)f3213, "africaplaces.js:41 R6"},
{(const void*)w3330, "floridaplaces.js:73 function"},
{(const void*)w3383, "moonlock.js:54 function"},
{(const void*)w3509, "mooncity.js:129 function"},
{(const void*)f3517, "mooncity.js:142 y"},
{(const void*)f3532, "mooncity.js:172 r4"},
{(const void*)f3711, "dreamview.js:56 trail"}, {(const void*)w3711, "dreamview.js:56 trail"},
{(const void*)w3820, "japantokyo.js:97 function"},
{(const void*)w3855, "japantokyo.js:161 function"},
{(const void*)f3985, "japanplaces.js:8 farm"},
{(const void*)w3992, "japanplaces.js:11 function"},
{(const void*)f4100, "bridges.js:52 old2"},
{(const void*)f4206, "gorge.js:21 rims"},
{(const void*)w4223, "gorge.js:62 function"},
{(const void*)f4366, "portal.js:29 mouths"},
{(const void*)w4393, "borewall.js:9 function"},
{(const void*)f4511, "mend.js:23 way4"},
{(const void*)f4645, "form3.js:158 at_"},
{(const void*)f4679, "form3.js:138 edge7"},
{(const void*)w4960, "cliffs.js:7 function"},
{(const void*)w5008, "skin.js:15 function"},
{(const void*)w5046, "solid.js:8 wing"},
{(const void*)w5060, "solid.js:13 function"},
{(const void*)f5067, "solid.js:21 f3"},
{(const void*)f5068, "solid.js:21 a2"},
{(const void*)f5107, "solid.js:59 put7"}, {(const void*)w5107, "solid.js:59 put7"},
{(const void*)w5213, "solid.js:135 function"},
{(const void*)f5337, "fork.js:14 fork2"},
{(const void*)w5444, "rivals.js:45 function"},
{(const void*)w5482, "board.js:59 function"},
{(const void*)f5494, "board.js:77 at19"},
{(const void*)w5659, "builder.js:136 stepOf"},
{(const void*)f5783, "career.js:324 age"}, {(const void*)w5783, "career.js:324 age"},
{(const void*)w5819, "career.js:415 function"},
{(const void*)f5821, "career.js:419 weekStart"},
{(const void*)f5842, "career.js:473 tell2"},
{(const void*)w5946, "career.js:892 south"},
{(const void*)w6047, "shoprudy.js:36 function"},
{(const void*)w6069, "shoprudy.js:48 function"},
{(const void*)w6158, "shopollie.js:65 function"},
{(const void*)w6170, "shopollie.js:70 function"},
{(const void*)f6178, "shopollie.js:89 dim15"},
{(const void*)w6347, "shopshed.js:31 function"},
{(const void*)w6410, "shopshed.js:199 at"},
{(const void*)w6480, "shopshed.js:272 function"},
{(const void*)w6539, "shoppaint.js:65 function"},
{(const void*)w6563, "shopacts.js:46 view"},
{(const void*)w6593, "shopacts.js:82 at"},
{(const void*)w6605, "shopacts.js:98 function"},
{(const void*)f6607, "shopacts.js:101 fit3"}, {(const void*)w6607, "shopacts.js:101 fit3"},
{(const void*)w6615, "shopacts.js:121 at"},
{(const void*)w6630, "shopacts.js:158 view"},
{(const void*)w6656, "shopvoice.js:30 function"},
{(const void*)f6682, "shopdeal.js:84 hand2"},
{(const void*)f6684, "shopdeal.js:86 buy"},
{(const void*)f6853, "main.js:361 setLevel"}, {(const void*)w6853, "main.js:361 setLevel"},
{(const void*)w6922, "shim.js:2 contains"},
{(const void*)w6971, "draw.js:52 fit"},
{(const void*)w7021, "draw.js:193 suits"},
{(const void*)w7032, "draw.js:203 bigSpeed"},
{(const void*)w7090, "draw.js:289 draw"},
{(const void*)w7305, "dials2.js:389 function"},
{(const void*)w7338, "swaps.js:8 engineOf"},
{(const void*)f7363, "dials.js:51 Y"},
{(const void*)w7370, "dials.js:72 dots"},
{(const void*)w7373, "dials.js:78 ring"},
{(const void*)w7447, "dials.js:182 back"},
{(const void*)w7551, "dials.js:407 pos"},
{(const void*)w7660, "clocks.js:7 function"},
{(const void*)w7679, "clocks.js:38 icon"},
{(const void*)w7809, "report.js:18 function"},
{(const void*)w7817, "report.js:27 start"},
{(const void*)w7832, "report.js:47 function"},
{(const void*)w7981, "loads.js:11 stray"},
{(const void*)w7992, "loads.js:24 spray"},
{(const void*)w7998, "loads.js:28 side"},
{(const void*)w8022, "threewheel.js:13 box2"},
{(const void*)w8150, "traffic.js:191 back"},
{(const void*)w8252, "traffic.js:370 first"},
{(const void*)w8267, "traffic.js:410 back"},
{(const void*)w8307, "traffic.js:470 function"},
{(const void*)w8365, "traffic.js:577 back"},
{(const void*)w8391, "traffic.js:623 moonrig"},
{(const void*)w8468, "eight.js:158 draw"},
{(const void*)w8493, "eight.js:425 dash"},
{(const void*)w8505, "eight.js:573 draw"},
{(const void*)w8661, "carart.js:1494 rubyOf"},
{(const void*)w8724, "young.js:99 bonnet"},
{(const void*)w8728, "young.js:148 front"},
{(const void*)w8762, "young.js:492 draw"},
{(const void*)w8796, "bikes.js:13 function"},
{(const void*)w8797, "bikes.js:13 function"},
{(const void*)w8969, "icons.js:520 rear"},
{(const void*)w9023, "cars3.js:223 rear"},
{(const void*)w9171, "hoods.js:80 draw"},
{(const void*)w9235, "room.js:45 gap"},
{(const void*)w9334, "cars2.js:33 door"},
{(const void*)w9357, "blades.js:44 fit"},
{(const void*)w9367, "peoples.js:21 vn"},
{(const void*)w9694, "germanydom.js:56 function"},
{(const void*)w9696, "germanydom.js:58 function"},
{(const void*)w9916, "alpsview.js:144 sledge"},
{(const void*)w9986, "germanysights.js:88 tvskyline"},
{(const void*)w10016, "germanysights.js:135 viewtower"},
{(const void*)w10065, "germanyland.js:47 slew"},
{(const void*)w10075, "germanyland.js:57 function"},
{(const void*)w10121, "germanyregions.js:5 LEAFY"},
{(const void*)f10155, "germanylittles.js:12 q2"},
{(const void*)w10157, "germanylittles.js:18 kiosk"},
{(const void*)w10225, "europe.js:23 function"},
{(const void*)f10242, "road.js:7 r4"}, {(const void*)w10242, "road.js:7 r4"},
{(const void*)w10337, "roadcars.js:92 sitter"},
{(const void*)w10425, "roadfast.js:77 function"},
{(const void*)w10442, "roadclose.js:21 step"},
{(const void*)w10651, "traffic.js:29 mixAt"},
{(const void*)w10861, "figure.js:12 cross"},
{(const void*)w10900, "figure.js:53 pour"},
{(const void*)w11022, "wildkin.js:92 iguanaReady"},
{(const void*)w11027, "wildkin.js:137 macaque"},
{(const void*)w11092, "roadside.js:95 bays"},
{(const void*)w11126, "roadyard.js:81 function"},
{(const void*)f11167, "stationroom.js:46 N0"},
{(const void*)w11289, "roadstop.js:195 capOf"},
{(const void*)g11374, "stationplays.js:83 function"}, {(const void*)w11374, "stationplays.js:83 function"},
{(const void*)g11387, "stationplays.js:92 function"}, {(const void*)w11387, "stationplays.js:92 function"},
{(const void*)g11393, "stationplays.js:96 function"}, {(const void*)w11393, "stationplays.js:96 function"},
{(const void*)g11403, "stationplays.js:102 function"}, {(const void*)w11403, "stationplays.js:102 function"},
{(const void*)w11543, "stationlife.js:139 play"},
{(const void*)w11544, "stationlife.js:140 run"},
{(const void*)w11599, "stationlife.js:201 function"},
{(const void*)w11601, "stationlife.js:204 solids"},
{(const void*)w11616, "stationlife.js:220 one"},
{(const void*)w11622, "stationlife.js:224 function"},
{(const void*)w11679, "stationlife.js:263 tyre"},
{(const void*)w11702, "stationlife.js:267 tent"},
{(const void*)w11747, "roadherd.js:40 soon2"},
{(const void*)w11754, "roadherd.js:56 herds"},
{(const void*)w11851, "cloudpaint.js:82 grown3"},
{(const void*)w11928, "clouds.js:150 great_"},
{(const void*)w11937, "clouds.js:175 function"},
{(const void*)w12050, "wild.js:90 function"},
{(const void*)w12202, "shopthings.js:93 chain2"},
{(const void*)w12214, "shopthings.js:104 mug"},
{(const void*)w12259, "shopwrecks.js:4 function"},
{(const void*)w12308, "shopwrecks.js:110 function"},
{(const void*)f12327, "cropforms.js:6 r4"},
{(const void*)w12399, "light.js:18 rgb7"},
{(const void*)w12422, "light.js:160 constructor"},
{(const void*)w12526, "alpssights.js:12 palm2"},
{(const void*)f12576, "alpssights.js:92 ink2"},
{(const void*)f12596, "alpsvillage.js:12 h4"}, {(const void*)w12596, "alpsvillage.js:12 h4"},
{(const void*)w12613, "alpsvillage.js:30 X"},
{(const void*)w12621, "alpsvillage.js:57 function"},
{(const void*)f12627, "alpsvillage.js:67 H7"},
{(const void*)w12788, "alps.js:45 function"},
{(const void*)w12841, "nevadaview.js:41 wands"},
{(const void*)w12944, "nevadaview.js:286 mailboxes"},
{(const void*)f12972, "nevadaview.js:350 r4"},
{(const void*)w13114, "nevadasights.js:15 function"},
{(const void*)w13118, "nevadasights.js:19 shade5"},
{(const void*)w13121, "nevadasights.js:22 R6"},
{(const void*)w13131, "nevadasights.js:31 ironflower"},
{(const void*)f13220, "nevadasights.js:133 y"},
{(const void*)w13315, "nevadalittles.js:84 mapreaders"},
{(const void*)w13333, "nevadalittles.js:105 shades"},
{(const void*)w13365, "nevadalittles.js:138 function"},
{(const void*)f13696, "africaview.js:30 herd"},
{(const void*)w13732, "africaview.js:60 pitch"},
{(const void*)w13740, "africaview.js:66 function"},
{(const void*)w13785, "stalls.js:18 function"},
{(const void*)w13793, "stalls.js:22 function"},
{(const void*)w13811, "africamarket.js:12 function"},
{(const void*)w13845, "africamarket.js:37 function"},
{(const void*)w13856, "africamarket.js:46 fruits"},
{(const void*)w13925, "asiaview.js:64 mid3"},
{(const void*)w13932, "asiaview.js:65 banyan"},
{(const void*)w13944, "asiaview.js:65 drybush"},
{(const void*)w14060, "asiaview.js:450 function"},
{(const void*)w14162, "asiaplaces.js:223 horsemen"},
{(const void*)w14164, "asiaplaces.js:227 cabbages"},
{(const void*)w14167, "asiaplaces.js:233 oxcart"},
{(const void*)w14195, "africaplaces.js:11 date"},
{(const void*)w14213, "africaplaces.js:120 capefarm"},
{(const void*)w14226, "africaplaces.js:134 function"},
{(const void*)w14320, "africa.js:9 hot2"},
{(const void*)w14330, "africa.js:24 scarp"},
{(const void*)w14465, "asia.js:18 clouds"},
{(const void*)w14475, "asia.js:34 in"},
{(const void*)w14523, "floridaview.js:26 palmetto"},
{(const void*)f14694, "floridaview.js:352 r4"}, {(const void*)w14694, "floridaview.js:352 r4"},
{(const void*)w14755, "floridaplaces.js:165 function"},
{(const void*)f14858, "floridaplaces.js:272 x"},
{(const void*)w15001, "moonplace.js:12 function"},
{(const void*)w15029, "moonstamp.js:14 path"},
{(const void*)f15058, "moonstamp.js:64 r4"},
{(const void*)w15109, "moontown.js:54 stall"},
{(const void*)w15176, "mooncity.js:8 flow"},
{(const void*)w15211, "mooncity.js:123 look"},
{(const void*)w15247, "mooncity.js:244 apply"},
{(const void*)f15285, "moonlockview.js:73 p"}, {(const void*)w15285, "moonlockview.js:73 p"},
{(const void*)w15294, "moonlockview.js:118 paint"},
{(const void*)w15297, "moonlockview.js:123 lockFolk"},
{(const void*)w15367, "moonrest.js:48 function"},
{(const void*)w15465, "japankit.js:15 higan"},
{(const void*)w15493, "japankit.js:50 function"},
{(const void*)w15555, "japantokyo.js:18 function"},
{(const void*)w15580, "japantokyo.js:153 function"},
{(const void*)w15596, "japantokyo.js:208 stretch"},
{(const void*)w15716, "japanroad.js:6 solid2"},
{(const void*)w15789, "japanlittles.js:90 yukatas"},
{(const void*)w15886, "japan.js:4 dry4"},
{(const void*)w15894, "japan.js:11 city3"},
{(const void*)w16045, "earth.js:32 fanOf"},
{(const void*)w16274, "sites.js:94 crop"},
{(const void*)w16275, "sites.js:96 cart"},
{(const void*)w16277, "sites.js:100 scaffold"},
{(const void*)w16292, "sites.js:122 runs3"},
{(const void*)f16405, "stop.js:14 d"},
{(const void*)f16485, "moon.js:46 W9"}, {(const void*)w16485, "moon.js:46 W9"},
{(const void*)w16497, "moon.js:62 veil"},
{(const void*)f16573, "moon.js:127 half6"},
{(const void*)w16677, "moon.js:172 work"},
{(const void*)w16713, "moon.js:224 F6"},
{(const void*)f16714, "moon.js:224 quad2"},
{(const void*)w16828, "loose.js:40 constructor"},
{(const void*)w16917, "scene.js:58 zOf"},
{(const void*)w16947, "scene.js:118 rowAt"},
{(const void*)w16971, "scene.js:166 woods"},
{(const void*)w16985, "scene.js:185 function"},
{(const void*)w16989, "scene.js:186 function"},
{(const void*)w17078, "scene.js:260 yard"},
{(const void*)f17091, "scene.js:273 g"},
{(const void*)w17110, "scene.js:289 function"},
{(const void*)w17286, "pen.js:24 _"},
{(const void*)w17332, "out.js:6 sub2"},
{(const void*)w17456, "rules.js:51 toSim"},
{(const void*)w17563, "sunmap.js:25 function"},
{(const void*)w17672, "view.js:24 shine"},
{(const void*)w17737, "view.js:125 bars"},
{(const void*)w17878, "heat.js:35 chip"},
{(const void*)w17921, "scene.js:152 helmOff"},
{(const void*)w17975, "scene.js:377 function"},
{(const void*)f18012, "scene.js:543 face7"},
{(const void*)w18065, "crash.js:15 on"},
{(const void*)w18114, "ride.js:20 full"},
{(const void*)w18303, "rival.js:3 at15"},
{(const void*)w18306, "rival.js:18 constructor"},
{(const void*)w18350, "link.js:65 after"},
{(const void*)w18400, "rivals.js:75 step"},
{(const void*)w18423, "eveningroad.js:5 cast"},
{(const void*)w18425, "eveningroad.js:8 constructor"},
{(const void*)w18491, "crowd.js:28 worry"},
{(const void*)w18547, "crowd.js:231 function"},
{(const void*)w18688, "surroundlife.js:101 function"},
{(const void*)w18737, "surroundlife.js:154 function"},
{(const void*)w18899, "surround.js:113 function"},
{(const void*)w18961, "surround.js:165 function"},
{(const void*)w18993, "surround.js:218 function"},
{(const void*)w19020, "surround.js:247 do"},
{(const void*)f19124, "station.js:162 G22"},
{(const void*)w19200, "announcer.js:33 tend"},
{(const void*)w19202, "announcer.js:39 function"},
{(const void*)w19224, "announcer.js:64 function"},
{(const void*)f19355, "stage.js:143 mouth2"},
{(const void*)f19453, "venue.js:128 q_"}, {(const void*)w19453, "venue.js:128 q_"},
{(const void*)w19462, "venue.js:150 roam"},
{(const void*)w19465, "venue.js:151 function"},
{(const void*)w19572, "roadaid.js:59 constructor"},
{(const void*)w19719, "tour.js:118 step"},
{(const void*)w19877, "hello.js:70 draw"},
{(const void*)w20189, "story.js:312 with"},
{(const void*)w20272, "story.js:442 none"},
{(const void*)w20274, "story.js:445 tease"},
{(const void*)w20289, "story.js:488 function"},
{(const void*)w20307, "story.js:516 function"},
{(const void*)w20372, "career.js:191 added"},
{(const void*)w20471, "career.js:408 function"},
{(const void*)w20662, "career.js:615 function"},
{(const void*)w20760, "career.js:956 cond"},
{(const void*)w20798, "career.js:1004 line"},
{(const void*)w20851, "career.js:1028 function"},
{(const void*)w20863, "career.js:1032 function"},
{(const void*)w21156, "shopollie.js:1 state"},
{(const void*)w21206, "shopollie.js:82 posts2"},
{(const void*)w21228, "shopollie.js:103 function"},
{(const void*)w21242, "shopollie.js:109 function"},
{(const void*)w21289, "shopollie.js:180 at"},
{(const void*)w21307, "shopollie.js:184 function"},
{(const void*)w21415, "shophome.js:8 homeOf"},
{(const void*)w21424, "shophome.js:26 boiler"},
{(const void*)w21437, "shophome.js:33 function"},
{(const void*)w21473, "shophome.js:94 function"},
{(const void*)w21542, "shophome.js:146 function"},
{(const void*)w21598, "shopshed.js:75 tyres"},
{(const void*)w21657, "shopshed.js:160 dropped"},
{(const void*)w21725, "shoplife.js:20 function"},
{(const void*)w21732, "shoplife.js:22 at"},
{(const void*)w21846, "shoplife.js:61 function"},
{(const void*)w21903, "shopsound.js:36 function"},
{(const void*)w21912, "shopsound.js:51 function"},
{(const void*)w22068, "shopview.js:45 function"},
{(const void*)w22211, "firstplaces.js:29 cam"},
{(const void*)w22356, "firstevening.js:147 calendar"},
{(const void*)w22372, "firstevening.js:169 function"},
{(const void*)w22400, "firstevening.js:186 function"},
{(const void*)w22575, "weekcard.js:95 function"},
{(const void*)w22682, "weekcard.js:169 van"},
{(const void*)w22744, "weekcard.js:213 draw"},
{(const void*)w22809, "storyart.js:68 function"},
{(const void*)w22837, "storyart.js:92 fridge"},
{(const void*)w22839, "storyart.js:92 function"},
{(const void*)w22886, "storyart.js:116 function"},
{(const void*)w22936, "storyart.js:137 back"},
{(const void*)w22971, "storyart.js:158 now3"},
{(const void*)w22994, "storyart.js:174 function"},
{(const void*)w23001, "storyart.js:178 function"},
{(const void*)w23019, "storyart.js:186 function"},
{(const void*)w23048, "storyart.js:195 function"},
{(const void*)w23162, "storyart.js:246 put"},
{(const void*)w23647, "main.js:88 function"},
{(const void*)w23669, "main.js:128 f2"},
{(const void*)w23745, "main.js:285 wipeKey"},
{(const void*)w23930, "main.js:438 function"},
{(const void*)w24049, "main.js:552 pick"},
{(const void*)w24054, "main.js:552 damage"},
{(const void*)w24060, "main.js:556 site"},
{(const void*)w24136, "main.js:625 first3"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
