#include "game.hpp"
// function 9145
Value w16(const Call& c) { Globals& G = *now_; (void)c;   const Value name_8693 = c.fn->held_()[0]; const Value kind3_8696 = c.fn->held_()[1]; const Value sh4_8694 = c.fn->held_()[2]; const Value all6_8698 = c.fn->held_()[3];  Value l_8713 = c[0]; 
return Value(((less(lengthOf(l_8713, SITE(201)), Value(4.0), 1) && !f15(l_8713, sh4_8694, all6_8698, name_8693, kind3_8696)) && ({ Value t373 = ({ const Value t372[] = {l_8713}; call(G.round_276, undefined, t372, uint32_t(1)); }); less(t373, Value(((equal(name_8693, TX(26)) || equal(kind3_8696, TX(27))) ? 0.0 : (equal(kind3_8696, TX(31)) ? 0.014 : 0.034))), 1); })));
}
// function 9434
Value w37(const Call& c) { (void)c;   const Value x02_8932 = c.fn->held_()[0]; const double G23_8936 = num(c.fn->held_()[1]); const Value y02_8934 = c.fn->held_()[2];  Value l_8961 = c[0]; 
return ({ const Value t525 = l_8961; ({ const Value t526[] = {Value(function(w38, "", 1, {x02_8932, Value(G23_8936), y02_8934}, 2))}; invoke(t525, NM(16), SITE(259), t526, uint32_t(1)); }); });
}
// function 9651
Value w57(const Call& c) { (void)c;     Value p_9099 = c[0]; Value q2_9100 = c[1]; 
return Value(({ Value t688 = get(p_9099, NM(7), SITE(338)); (num(t688) - num(get(q2_9100, NM(7), SITE(339)))); }));
}
// at19 19903
Value f207(double a2_10163, double e_10164, double b_10165, Value up6_10160, Value c2_10154, Value r4_10155, Value ax2_10161) { Globals& G = *now_; 
Value o_10166 = ({ const Value t2861[] = {({ const Value t2862[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), up6_10160, Value(std::cos(a2_10163))}; call(G.add_626, undefined, t2862, uint32_t(3)); }), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(std::sin(a2_10163))}; call(G.add_626, undefined, t2861, uint32_t(3)); });
return listed({({ const Value t2863[] = {({ const Value t2864[] = {c2_10154, o_10166, add(r4_10155, Value((1.5 * std::cos(b_10165))))}; call(G.add_626, undefined, t2864, uint32_t(3)); }), ax2_10161, Value((1.5 * std::sin(b_10165)))}; call(G.add_626, undefined, t2863, uint32_t(3)); }), ({ const Value t2865[] = {({ const Value t2866[] = {({ const Value t2867[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), o_10166, Value(std::cos(b_10165))}; call(G.add_626, undefined, t2867, uint32_t(3)); }), ax2_10161, Value(std::sin(b_10165))}; call(G.add_626, undefined, t2866, uint32_t(3)); })}; call(G.unit2_630, undefined, t2865, uint32_t(1)); })});
}
// function 19934
Value w217(const Call& c) { (void)c;      
return TX(209);
}
// coatOf3 24127
Value f316(Value q2_10885, Value whole3_10886, Value P15_10794, Value d_10784, Value ctx_10777, Value base11_10805, Value tone3_10795, Value p_10785, Value lv_10790, Value o_10782, double px3_10787, Value a2_10783, Value i_10778, Value lit8_10812, Value topL_10808, Value footL_10809, Value lum2_10798, Value rgb12_10815, Value sun_10799) { Globals& G = *now_; 
if (truthy(({ const Value t4418 = whole3_10886; !truthy(t4418) ? t4418 : ({ const Value t4417 = get(P15_10794, NM(110), SITE(2476)); truthy(t4417) ? t4417 : get(P15_10794, NM(13), SITE(2477)); }); }))) {
{
double l_10895 = (num(element(get(d_10784, NM(225), SITE(2478)), 0.0)) - 4.0); double w_10896 = ((num(element(get(d_10784, NM(225), SITE(2479)), 1.0)) - l_10895) + 4.0); Value h4_10897 = add(({ const Value t4419 = get(d_10784, NM(226), SITE(2480)); truthy(t4419) ? t4419 : get(d_10784, NM(227), SITE(2481)); }), Value(4.0));
(void)({ const Value t4420 = ctx_10777; invoke(t4420, NM(35), SITE(2482), nullptr, uint32_t(0)); });
(void)({ const Value t4421 = ctx_10777; ({ const Value t4422[] = {q2_10885}; invoke(t4421, NM(121), SITE(2483), t4422, uint32_t(1)); }); });
(void)({ const Value t4423 = base11_10805; set(ctx_10777, NM(30), t4423, SITE(2484)); t4423; });
if (truthy(get(P15_10794, NM(110), SITE(2485)))) {
{
(void)({ const Value t4424 = ctx_10777; invoke(t4424, NM(35), SITE(2486), nullptr, uint32_t(0)); });
(void)({ const Value t4425 = ctx_10777; ({ const Value t4426[] = {Value(l_10895), h4_10897}; invoke(t4425, NM(187), SITE(2487), t4426, uint32_t(2)); }); });
(void)({ const Value t4427 = ctx_10777; ({ const Value t4428[] = {Value(1.0), Value((-1.0))}; invoke(t4427, NM(188), SITE(2488), t4428, uint32_t(2)); }); });
(void)({ const Value t4429 = ctx_10777; ({ const Value t4430[] = {f62(P15_10794, w_10896, h4_10897), Value(0.0), Value(0.0), Value(w_10896), h4_10897}; invoke(t4429, NM(47), SITE(2489), t4430, uint32_t(5)); }); });
(void)({ const Value t4431 = ctx_10777; invoke(t4431, NM(40), SITE(2490), nullptr, uint32_t(0)); });
double f4_10898 = (num(({ const Value t4432[] = {({ const Value t4433[] = {TX(313)}; call(tone3_10795, undefined, t4433, uint32_t(1)); })}; call(G.lumOf_722, undefined, t4432, uint32_t(1)); })) / 0.502);
if ((f4_10898 < 0.99)) {
{
(void)({ const Value t4434 = glue({TX(366), Value((1.0 - f4_10898)), TX(22)}); set(ctx_10777, NM(27), t4434, SITE(2491)); t4434; });
(void)({ const Value t4435 = ctx_10777; ({ const Value t4436[] = {Value(l_10895), Value(0.0), Value(w_10896), h4_10897}; invoke(t4435, NM(46), SITE(2492), t4436, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t4438 = ({ const Value t4437[] = {get(P15_10794, NM(13), SITE(2493))}; call(tone3_10795, undefined, t4437, uint32_t(1)); }); set(ctx_10777, NM(27), t4438, SITE(2494)); t4438; });
Value Y2_10899 = ({ const Value t4439 = get(d_10784, NM(231), SITE(2495)); truthy(t4439) ? t4439 : Value((num(get(d_10784, NM(227), SITE(2496))) * 0.56)); });
(void)({ const Value t4440 = ctx_10777; invoke(t4440, NM(119), SITE(2497), nullptr, uint32_t(0)); });
if (truthy(get(p_10785, NM(20), SITE(2498)))) {
(void)({ const Value t4441 = ctx_10777; ({ const Value t4442[] = {get(p_10785, NM(20), SITE(2499))}; invoke(t4441, NM(204), SITE(2500), t4442, uint32_t(1)); }); });
} else {
if (truthy(get(P15_10794, NM(377), SITE(2501)))) {
{
(void)({ const Value t4443 = ctx_10777; ({ const Value t4444[] = {Value(l_10895), Value((num(Y2_10899) * 0.2))}; invoke(t4443, NM(326), SITE(2502), t4444, uint32_t(2)); }); });
(void)({ const Value t4445 = ctx_10777; ({ const Value t4446[] = {Value((l_10895 + (w_10896 * 0.42))), Value((num(Y2_10899) * 0.2))}; invoke(t4445, NM(276), SITE(2503), t4446, uint32_t(2)); }); });
(void)({ const Value t4447 = ctx_10777; ({ const Value t4448[] = {Value((l_10895 + (w_10896 * 0.62))), h4_10897}; invoke(t4447, NM(276), SITE(2504), t4448, uint32_t(2)); }); });
(void)({ const Value t4449 = ctx_10777; ({ const Value t4450[] = {Value(l_10895), h4_10897}; invoke(t4449, NM(276), SITE(2505), t4450, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t4451 = ctx_10777; ({ const Value t4452[] = {Value(l_10895), Y2_10899, Value(w_10896), h4_10897}; invoke(t4451, NM(120), SITE(2506), t4452, uint32_t(4)); }); });
for (Walk t4453(({ const Value t4455 = get(d_10784, NM(417), SITE(2507)); truthy(t4455) ? t4455 : Value(array()); })); t4453.next();) { const Value t4454 = listOf(t4453.now()); Value a3_10900 = element(t4454, 0.0); Value b2_10901 = element(t4454, 1.0); Value y2_10902 = element(t4454, 2.0);
(void)({ const Value t4456 = ctx_10777; ({ const Value t4457[] = {a3_10900, y2_10902, Value((num(b2_10901) - num(a3_10900))), Value((num(Y2_10899) - num(y2_10902)))}; invoke(t4456, NM(120), SITE(2508), t4457, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t4458 = ctx_10777; invoke(t4458, NM(204), SITE(2509), nullptr, uint32_t(0)); });
(void)({ Value t4460; t4460 = ({ const Value t4461 = get(P15_10794, NM(418), SITE(2510)); if (t4461.none()) goto L4459; ({ const Value t4462[] = {Value(function(w317, "", 2, {p_10785, tone3_10795, ctx_10777, d_10784}, 2))}; invoke(t4461, NM(21), SITE(2511), t4462, uint32_t(1)); }); }); L4459: t4460; });
}
}
(void)({ const Value t4463 = ctx_10777; invoke(t4463, NM(40), SITE(2512), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t4465 = ({ const Value t4464 = whole3_10886; !truthy(t4464) ? t4464 : get(P15_10794, NM(419), SITE(2513)); }); !truthy(t4465) ? t4465 : get(p_10785, NM(419), SITE(2514)); }))) {
{
(void)({ const Value t4466 = ctx_10777; invoke(t4466, NM(35), SITE(2515), nullptr, uint32_t(0)); });
(void)({ const Value t4467 = ctx_10777; ({ const Value t4468[] = {q2_10885}; invoke(t4467, NM(121), SITE(2516), t4468, uint32_t(1)); }); });
(void)({ const Value t4469 = base11_10805; set(ctx_10777, NM(30), t4469, SITE(2517)); t4469; });
(void)({ const Value t4471 = ({ const Value t4470[] = {get(P15_10794, NM(419), SITE(2518))}; call(tone3_10795, undefined, t4470, uint32_t(1)); }); set(ctx_10777, NM(27), t4471, SITE(2519)); t4471; });
(void)({ const Value t4472 = ctx_10777; ({ const Value t4473[] = {get(p_10785, NM(419), SITE(2520))}; invoke(t4472, NM(204), SITE(2521), t4473, uint32_t(1)); }); });
(void)({ const Value t4474 = ctx_10777; invoke(t4474, NM(40), SITE(2522), nullptr, uint32_t(0)); });
}
}
Value m3_10887 = (truthy(({ const Value t4488 = ({ const bool t4487 = (!truthy(whole3_10886) || !truthy(lv_10790)); t4487 ? Value(t4487) : get(o_10782, NM(424), SITE(2540)); }); truthy(t4488) ? t4488 : Value((px3_10787 <= 56.0)); })) ? null : (truthy(({ const Value t4486 = get(o_10782, NM(233), SITE(2538)); !truthy(t4486) ? t4486 : get(d_10784, NM(189), SITE(2539)); })) ? ({ double t4476 = Jmin(3.0, (1500.0 / num(get(d_10784, NM(85), SITE(2523))))); Value t4477 = ({ const Value t4475 = get(d_10784, NM(420), SITE(2524)); truthy(t4475) ? t4475 : Value(((less(get(d_10784, NM(85), SITE(2525)), Value(800.0), 1) && !truthy(get(d_10784, NM(244), SITE(2526)))) ? 3.0 : 1.0)); }); f183(q2_10885, d_10784, t4476, t4477, (truthy(get(d_10784, NM(244), SITE(2528))) ? 0.8 : (truthy(get(d_10784, NM(420), SITE(2527))) ? 0.72 : 1.0))); }) : ({ const Value t4485 = ({ const Value t4478 = get(o_10782, NM(233), SITE(2529)); truthy(t4478) ? t4478 : Value((!truthy(get(d_10784, NM(189), SITE(2530))) && !truthy(get(a2_10783, NM(137), SITE(2531))))); }); !truthy(t4485) ? t4485 : ({ Value t4482 = ({ const Value t4479[] = {i_10778}; call(G.lowOf_718, undefined, t4479, uint32_t(1)); }); double t4483 = (truthy(get(o_10782, NM(233), SITE(2534))) ? 3.0 : (((px3_10787 * num(({ const Value t4480 = get(global(NM(421), SITE(2532)), NM(422), SITE(2533)); truthy(t4480) ? t4480 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t4484 = ({ const Value t4481 = get(o_10782, NM(233), SITE(2535)); truthy(t4481) ? t4481 : get(o_10782, NM(423), SITE(2536)); }); f171(i_10778, d_10784, p_10785, t4482, t4483, t4484, get(o_10782, NM(233), SITE(2537))); }); }))); double f3_10888 = (truthy(m3_10887) ? (Jmin(1.0, ((px3_10787 - 56.0) / 16.0)) * num(get(m3_10887, NM(220), SITE(2541)))) : 0.0);
if ((f3_10888 < 1.0)) {
(void)f314(q2_10885, (1.0 - f3_10888), ctx_10777, topL_10808, footL_10809, P15_10794, o_10782, rgb12_10815, lum2_10798, base11_10805);
}
if ((f3_10888 > 0.0)) {
(void)f315(m3_10887, f3_10888, ctx_10777, base11_10805, o_10782, P15_10794, sun_10799, lum2_10798);
}
if (truthy(({ const Value t4489 = whole3_10886; !truthy(t4489) ? t4489 : element(lit8_10812, 1.0); }))) {
{
const Value t4490 = listOf(element(lit8_10812, 1.0)); Value lx2_10905 = element(t4490, 0.0); Value ly2_10906 = element(t4490, 1.0); Value a__10907 = element(t4490, 2.0); Value c2_10908 = element(t4490, 4.0); Value X0_10909 = element(get(d_10784, NM(225), SITE(2542)), 0.0); Value X1_10910 = element(get(d_10784, NM(225), SITE(2543)), 1.0); double x__10911 = (num(add(X0_10909, X1_10910)) / 2.0); double y__10912 = (num(add(topL_10808, footL_10809)) / 2.0); double h__10913 = ({ double t4491 = ((std::fabs(num(lx2_10905)) * (num(X1_10910) - num(X0_10909))) / 2.0); (t4491 + ((std::fabs(num(ly2_10906)) * (num(topL_10808) - num(footL_10809))) / 2.0)); }); Value g2_10914 = ({ const Value t4492 = ctx_10777; ({ const Value t4493[] = {Value((x__10911 + (num(lx2_10905) * h__10913))), Value((y__10912 + (num(ly2_10906) * h__10913))), Value((x__10911 - (num(lx2_10905) * h__10913))), Value((y__10912 - (num(ly2_10906) * h__10913)))}; invoke(t4492, NM(301), SITE(2544), t4493, uint32_t(4)); }); }); Value n3_10915 = ({ const Value t4496 = ({ const Value t4494 = c2_10908; ({ const Value t4495[] = {regex(TX(310), "gi")}; invoke(t4494, NM(309), SITE(2545), t4495, uint32_t(1)); }); }); ({ const Value t4497[] = {Value(function(w318, "", 1, {}, 2))}; invoke(t4496, NM(16), SITE(2546), t4497, uint32_t(1)); }); });
for (Walk t4498(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t4498.next();) { const Value t4499 = listOf(t4498.now()); Value t_10917 = element(t4499, 0.0); Value v2_10918 = element(t4499, 1.0);
(void)({ const Value t4500 = g2_10914; ({ const Value t4501[] = {t_10917, glue({TX(218), n3_10915, TX(1), Value(({ double t4502 = (num(v2_10918) * num(a__10907)); (t4502 * (0.35 + (0.65 * num(lum2_10798)))); })), TX(22)})}; invoke(t4500, NM(45), SITE(2547), t4501, uint32_t(2)); }); });
}
(void)({ const Value t4503 = base11_10805; set(ctx_10777, NM(30), t4503, SITE(2548)); t4503; });
(void)({ const Value t4504 = g2_10914; set(ctx_10777, NM(27), t4504, SITE(2549)); t4504; });
(void)({ const Value t4505 = ctx_10777; ({ const Value t4506[] = {q2_10885}; invoke(t4505, NM(204), SITE(2550), t4506, uint32_t(1)); }); });
}
}
if (((!truthy(whole3_10886) || !truthy(lv_10790)) || (f3_10888 >= 1.0))) {
return undefined;
}
(void)({ const Value t4507 = ctx_10777; invoke(t4507, NM(35), SITE(2551), nullptr, uint32_t(0)); });
(void)({ const Value t4508 = ctx_10777; ({ const Value t4509[] = {q2_10885}; invoke(t4508, NM(121), SITE(2552), t4509, uint32_t(1)); }); });
double N8_10889 = (equal(lv_10790, Value(2.0)) ? 12.0 : 3.0); Value g_10890 = ({ const Value t4510 = ctx_10777; ({ const Value t4511[] = {Value(0.0), topL_10808, Value(0.0), Value((truthy(get(d_10784, NM(189), SITE(2554))) ? (num(topL_10808) - ((num(topL_10808) - num(footL_10809)) * 0.5)) : (num(get(d_10784, NM(227), SITE(2553))) * 0.54)))}; invoke(t4510, NM(301), SITE(2555), t4511, uint32_t(4)); }); }); double v_10891 = (({ double t4513 = ({ double t4512 = (truthy(get(P15_10794, NM(415), SITE(2557))) ? 0.16 : (truthy(get(o_10782, NM(233), SITE(2556))) ? 0.46 : 0.26)); (t4512 * (less(lum2_10798, Value(0.2), 0) ? 0.7 : 1.0)); }); (t4513 * (truthy(get(d_10784, NM(189), SITE(2558))) ? 0.5 : 1.0)); }) / N8_10889);
(void)({ const Value t4514 = g_10890; ({ const Value t4515[] = {Value(0.0), glue({TX(218), rgb12_10815, TX(1), Value(v_10891), TX(22)})}; invoke(t4514, NM(45), SITE(2559), t4515, uint32_t(2)); }); });
(void)({ const Value t4516 = g_10890; ({ const Value t4517[] = {Value(0.6), glue({TX(218), rgb12_10815, TX(1), Value((v_10891 * 0.7)), TX(22)})}; invoke(t4516, NM(45), SITE(2560), t4517, uint32_t(2)); }); });
(void)({ const Value t4518 = g_10890; ({ const Value t4519[] = {Value(1.0), TX(367)}; invoke(t4518, NM(45), SITE(2561), t4519, uint32_t(2)); }); });
(void)({ const Value t4520 = g_10890; set(ctx_10777, NM(289), t4520, SITE(2562)); t4520; });
(void)({ const double t4521 = (num(base11_10805) * (1.0 - f3_10888)); set(ctx_10777, NM(30), Value(t4521), SITE(2563)); t4521; });
{ double e_10919 = 1.0;
for (; (e_10919 <= N8_10889); (e_10919 = (e_10919 + 1.0))) {
{
(void)({ const double t4524 = (({ double t4523 = (truthy(get(d_10784, NM(189), SITE(2564))) ? 7.0 : 18.0); (t4523 * e_10919); }) / N8_10889); set(ctx_10777, NM(290), Value(t4524), SITE(2565)); t4524; });
(void)({ const Value t4525 = ctx_10777; ({ const Value t4526[] = {q2_10885}; invoke(t4525, NM(291), SITE(2566), t4526, uint32_t(1)); }); });
}
} }
if (truthy(get(d_10784, NM(189), SITE(2567)))) {
{
(void)({ const Value t4527 = ctx_10777; invoke(t4527, NM(40), SITE(2568), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_10892 = ({ const Value t4528[] = {i_10778}; call(G.lowOf_718, undefined, t4528, uint32_t(1)); }); double M7_10893 = (equal(lv_10790, Value(2.0)) ? 8.0 : 3.0); Value b_10894 = ({ const Value t4529 = ctx_10777; ({ const Value t4530[] = {Value(0.0), add(Y_10892, Value(((num(get(d_10784, NM(227), SITE(2569))) - num(Y_10892)) * 0.5))), Value(0.0), Y_10892}; invoke(t4529, NM(301), SITE(2570), t4530, uint32_t(4)); }); });
(void)({ const Value t4531 = b_10894; ({ const Value t4532[] = {Value(0.0), TX(368)}; invoke(t4531, NM(45), SITE(2571), t4532, uint32_t(2)); }); });
(void)({ const Value t4533 = b_10894; ({ const Value t4534[] = {Value(0.6), glue({TX(363), Value((0.5 / M7_10893)), TX(22)})}; invoke(t4533, NM(45), SITE(2572), t4534, uint32_t(2)); }); });
(void)({ const Value t4535 = b_10894; ({ const Value t4536[] = {Value(1.0), glue({TX(363), Value((0.9 / M7_10893)), TX(22)})}; invoke(t4535, NM(45), SITE(2573), t4536, uint32_t(2)); }); });
(void)({ const Value t4537 = b_10894; set(ctx_10777, NM(289), t4537, SITE(2574)); t4537; });
{ double e_10920 = 1.0;
for (; (e_10920 <= M7_10893); (e_10920 = (e_10920 + 1.0))) {
{
(void)({ const double t4539 = ((15.0 * e_10920) / M7_10893); set(ctx_10777, NM(290), Value(t4539), SITE(2575)); t4539; });
(void)({ const Value t4540 = ctx_10777; ({ const Value t4541[] = {q2_10885}; invoke(t4540, NM(291), SITE(2576), t4541, uint32_t(1)); }); });
}
} }
(void)({ const Value t4542 = ctx_10777; invoke(t4542, NM(40), SITE(2577), nullptr, uint32_t(0)); });
return undefined;
}
// wire2 37833
Value w396(const Call& c) { (void)c;   Box* M7_11376 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_11373 = c.fn->held_()[1]; const Value Y_11372 = c.fn->held_()[2]; const Value X_11371 = c.fn->held_()[3]; const Value out10_11374 = c.fn->held_()[4];  Value c2_11402 = c[0]; Value l_11403 = c[1]; 
(void)(M7_11376->v = null);
if (truthy(({ const Value t5926 = only2_11373; !truthy(t5926) ? t5926 : Value(!equal(c2_11402, only2_11373)); }))) {
return undefined;
}
Value H7_11404 = ({ const Value t5927 = l_11403; ({ const Value t5928[] = {Value(function(w397, "", 1, {Y_11372, c2_11402, Value(reinterpret_cast<uint64_t>(M7_11376), 0)}, 2))}; invoke(t5927, NM(16), SITE(3586), t5928, uint32_t(1)); }); });
if ((({ Value t5933 = ({ const Value t5929 = global(NM(14), SITE(3587)); ({ Arr* t5930 = array(1); spread(t5930, H7_11404); const Value t5930r = invoke(t5929, NM(130), SITE(3588), t5930->a, uint32_t(t5930->n)); keep(t5930); t5930r; }); }); (num(t5933) - num(({ const Value t5931 = global(NM(14), SITE(3589)); ({ Arr* t5932 = array(1); spread(t5932, H7_11404); const Value t5932r = invoke(t5931, NM(134), SITE(3590), t5932->a, uint32_t(t5932->n)); keep(t5932); t5932r; }); }))); }) > 0.05)) {
return undefined;
}
{ double i_11406 = 1.0;
for (; ({ double t5935 = i_11406; less(Value(t5935), lengthOf(l_11403, SITE(3591)), 0); }); (i_11406 = (i_11406 + 1.0))) {
{
Value p_11407 = ({ Value t5936 = element(element(l_11403, (i_11406 - 1.0)), 0.0); f393(c2_11402, t5936, element(element(l_11403, (i_11406 - 1.0)), 1.0), M7_11376); }); Value q2_11408 = ({ Value t5937 = element(element(l_11403, i_11406), 0.0); f393(c2_11402, t5937, element(element(l_11403, i_11406), 1.0), M7_11376); }); Value a2_11409 = ({ const Value t5938[] = {element(p_11407, 0.0)}; call(X_11371, undefined, t5938, uint32_t(1)); }); Value b_11410 = ({ const Value t5939[] = {element(q2_11408, 0.0)}; call(X_11371, undefined, t5939, uint32_t(1)); }); Value y_11411 = ({ const Value t5940[] = {element(p_11407, 1.0)}; call(Y_11372, undefined, t5940, uint32_t(1)); });
if (((std::fabs((num(b_11410) - num(a2_11409))) > 2.0) && (std::fabs((num(({ const Value t5941[] = {element(q2_11408, 1.0)}; call(Y_11372, undefined, t5941, uint32_t(1)); })) - num(y_11411))) < 0.05))) {
(void)({ const Value t5944 = ({ const Value t5943 = out10_11374; Value t5942 = get(t5943, NM(308), SITE(3592)); if (!truthy(t5942)) { t5942 = Value(array()); set(t5943, NM(308), t5942, SITE(3593)); } t5942; }); ({ const Value t5945[] = {listed({Value(Jmin(num(a2_11409), num(b_11410))), Value(Jmax(num(a2_11409), num(b_11410))), y_11411})}; invoke(t5944, NM(2), SITE(3594), t5945, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// roof 38153
Value w431(const Call& c) { (void)c;   const Value snow2_11543 = c.fn->held_()[0]; const Value mat5_11538 = c.fn->held_()[1];  Value q2_11588 = c[0]; 
return ({ const Value t6166 = snow2_11543; truthy(t6166) ? t6166 : ({ const Value t6164 = ({ const Value t6163 = get(mat5_11538, NM(501), SITE(3722)); truthy(t6163) ? t6163 : mat5_11538; }); ({ const Value t6165[] = {q2_11588}; call(t6164, undefined, t6165, uint32_t(1)); }); }); });
}
// wear3 41044
Value f524(Value o_12435, Value name_12436, Value r4_12437, Value who3_12438, Value bright3_12439) { Globals& G = *now_; 
Value W9_12440 = element(G.WEAR_1208, name_12436);
if (!truthy(W9_12440)) {
return o_12435;
}
const Value t7812 = who3_12438; needObject(t7812); Value she_12441 = get(t7812, NM(582), SITE(4747)); Value kid3_12442 = get(t7812, NM(583), SITE(4748)); Value old3_12443 = get(t7812, NM(584), SITE(4749)); Value hot3_12444 = get(t7812, NM(585), SITE(4750)); Value cold3_12445 = get(t7812, NM(586), SITE(4751)); bool man4_12447 = (!truthy(she_12441) && !truthy(kid3_12442));
if (truthy(get(W9_12440, NM(284), SITE(4752)))) {
(void)({ const Value t7813 = f525(get(W9_12440, NM(284), SITE(4753)), 41.0, r4_12437); set(o_12435, NM(284), t7813, SITE(4754)); t7813; });
}
if (truthy(({ const Value t7814 = get(W9_12440, NM(587), SITE(4755)); !truthy(t7814) ? t7814 : Value(!truthy(kid3_12442)); }))) {
(void)({ const Value t7815 = f525(get(W9_12440, NM(587), SITE(4756)), 42.0, r4_12437); set(o_12435, NM(588), t7815, SITE(4757)); t7815; });
}
if (truthy(hot3_12444)) {
(void)({ const double t7820 = ((!truthy(old3_12443) && ({ Value t7819 = ({ const Value t7816[] = {Value(43.0)}; call(r4_12437, undefined, t7816, uint32_t(1)); }); less(t7819, (truthy(kid3_12442) ? ({ const Value t7817 = get(W9_12440, NM(589), SITE(4758)); !t7817.none() ? t7817 : Value(0.45); }) : ({ const Value t7818 = get(W9_12440, NM(590), SITE(4759)); !t7818.none() ? t7818 : Value(0.45); })), 0); })) ? 1.0 : 0.0); set(o_12435, NM(590), Value(t7820), SITE(4760)); t7820; });
}
if (truthy(({ const Value t7823 = ({ const Value t7821 = she_12441; !truthy(t7821) ? t7821 : Value(!truthy(kid3_12442)); }); !truthy(t7823) ? t7823 : Value(({ Value t7822 = get(W9_12440, NM(151), SITE(4761)); !equal(t7822, ({ 0.0; undefined; })); })); }))) {
{
Value was_12451 = get(o_12435, NM(151), SITE(4762));
(void)({ const Value t7831 = (({ Value t7830 = ({ const Value t7829[] = {Value(44.0)}; call(r4_12437, undefined, t7829, uint32_t(1)); }); less(t7830, get(W9_12440, NM(151), SITE(4766)), 0); }) ? (truthy(get(W9_12440, NM(282), SITE(4765))) ? ({ Value t7826 = element(get(W9_12440, NM(282), SITE(4763)), 0.0); add(t7826, Value(({ Value t7825 = element(get(W9_12440, NM(282), SITE(4764)), 1.0); (num(t7825) * num(({ const Value t7824[] = {Value(45.0)}; call(r4_12437, undefined, t7824, uint32_t(1)); }))); }))); }) : ({ const Value t7828 = was_12451; truthy(t7828) ? t7828 : Value((0.6 + (0.35 * num(({ const Value t7827[] = {Value(45.0)}; call(r4_12437, undefined, t7827, uint32_t(1)); }))))); })) : Value(0.0)); set(o_12435, NM(151), t7831, SITE(4767)); t7831; });
if (truthy(get(o_12435, NM(151), SITE(4768)))) {
{
(void)({ const double t7832 = 0.0; set(o_12435, NM(590), Value(t7832), SITE(4769)); t7832; });
if (truthy(({ const bool t7833 = !truthy(was_12451); t7833 ? Value(t7833) : get(W9_12440, NM(282), SITE(4770)); }))) {
(void)({ const Value t7835 = f525(({ const Value t7834 = get(W9_12440, NM(591), SITE(4771)); truthy(t7834) ? t7834 : bright3_12439; }), 46.0, r4_12437); set(o_12435, NM(258), t7835, SITE(4772)); t7835; });
}
}
}
}
}
if (truthy(({ const Value t7839 = ({ const bool t7836 = man4_12447; !t7836 ? Value(t7836) : get(W9_12440, NM(592), SITE(4773)); }); !truthy(t7839) ? t7839 : Value(({ Value t7838 = ({ const Value t7837[] = {Value(47.0)}; call(r4_12437, undefined, t7837, uint32_t(1)); }); less(t7838, get(W9_12440, NM(592), SITE(4774)), 0); })); }))) {
{
(void)({ const Value t7841 = ({ const Value t7840 = f525(get(W9_12440, NM(593), SITE(4775)), 48.0, r4_12437); set(o_12435, NM(258), t7840, SITE(4776)); t7840; }); set(o_12435, NM(588), t7841, SITE(4777)); t7841; });
(void)({ const double t7842 = 0.97; set(o_12435, NM(151), Value(t7842), SITE(4778)); t7842; });
(void)({ const double t7843 = 0.0; set(o_12435, NM(590), Value(t7843), SITE(4779)); t7843; });
(void)({ const double t7844 = 0.0; set(o_12435, NM(594), Value(t7844), SITE(4780)); t7844; });
}
} else {
if (truthy(({ const Value t7848 = ({ const bool t7845 = man4_12447; !t7845 ? Value(t7845) : get(W9_12440, NM(595), SITE(4781)); }); !truthy(t7848) ? t7848 : Value(({ Value t7847 = ({ const Value t7846[] = {Value(47.0)}; call(r4_12437, undefined, t7846, uint32_t(1)); }); less(t7847, get(W9_12440, NM(595), SITE(4782)), 0); })); }))) {
{
(void)({ const Value t7849 = f525(get(W9_12440, NM(591), SITE(4783)), 48.0, r4_12437); set(o_12435, NM(258), t7849, SITE(4784)); t7849; });
(void)({ const double t7850 = 0.94; set(o_12435, NM(151), Value(t7850), SITE(4785)); t7850; });
(void)({ const double t7851 = 0.0; set(o_12435, NM(590), Value(t7851), SITE(4786)); t7851; });
}
}
}
if (truthy(cold3_12445)) {
return o_12435;
}
Value field5_12448 = ({ const bool t7853 = !truthy(kid3_12442); !t7853 ? Value(t7853) : ({ const Value t7852 = she_12441; truthy(t7852) ? t7852 : old3_12443; }); });
if (({ Value t7854 = get(W9_12440, NM(596), SITE(4787)); !equal(t7854, ({ 0.0; undefined; })); })) {
{
if (equal(get(o_12435, NM(297), SITE(4788)), Value(5.0))) {
(void)({ const double t7855 = 0.0; set(o_12435, NM(297), Value(t7855), SITE(4789)); t7855; });
}
if ((man4_12447 && ({ Value t7857 = ({ const Value t7856[] = {Value(49.0)}; call(r4_12437, undefined, t7856, uint32_t(1)); }); less(t7857, get(W9_12440, NM(596), SITE(4790)), 0); }))) {
{
(void)({ const double t7858 = 5.0; set(o_12435, NM(297), Value(t7858), SITE(4791)); t7858; });
(void)({ const Value t7859 = f525(listed({TX(514), TX(515), TX(516), TX(517)}), 50.0, r4_12437); set(o_12435, NM(597), t7859, SITE(4792)); t7859; });
}
}
return o_12435;
}
}
if (truthy(({ const Value t7864 = ({ const Value t7861 = ({ const Value t7860 = she_12441; !truthy(t7860) ? t7860 : Value(!truthy(kid3_12442)); }); !truthy(t7861) ? t7861 : get(W9_12440, NM(598), SITE(4793)); }); !truthy(t7864) ? t7864 : Value(({ Value t7863 = ({ const Value t7862[] = {Value(51.0)}; call(r4_12437, undefined, t7862, uint32_t(1)); }); less(t7863, get(W9_12440, NM(598), SITE(4794)), 0); })); }))) {
{
(void)({ const double t7865 = 8.0; set(o_12435, NM(297), Value(t7865), SITE(4795)); t7865; });
(void)({ const Value t7866 = f525(bright3_12439, 52.0, r4_12437); set(o_12435, NM(597), t7866, SITE(4796)); t7866; });
return o_12435;
}
}
if (truthy(({ const Value t7870 = ({ const Value t7867 = field5_12448; !truthy(t7867) ? t7867 : get(W9_12440, NM(599), SITE(4797)); }); !truthy(t7870) ? t7870 : Value(({ Value t7869 = ({ const Value t7868[] = {Value(53.0)}; call(r4_12437, undefined, t7868, uint32_t(1)); }); less(t7869, get(W9_12440, NM(599), SITE(4798)), 0); })); }))) {
{
(void)({ const double t7871 = 6.0; set(o_12435, NM(297), Value(t7871), SITE(4799)); t7871; });
(void)({ const Value t7872 = G.PALM_1206; set(o_12435, NM(597), t7872, SITE(4800)); t7872; });
return o_12435;
}
}
if (({ Value t7873 = get(W9_12440, NM(600), SITE(4801)); !equal(t7873, ({ 0.0; undefined; })); })) {
{
(void)({ const double t7879 = (({ Value t7878 = ({ const Value t7877[] = {Value(54.0)}; call(r4_12437, undefined, t7877, uint32_t(1)); }); less(t7878, get(W9_12440, NM(600), SITE(4803)), 0); }) ? (({ Value t7876 = ({ const Value t7874[] = {Value(55.0)}; call(r4_12437, undefined, t7874, uint32_t(1)); }); less(t7876, ({ const Value t7875 = get(W9_12440, NM(440), SITE(4802)); !t7875.none() ? t7875 : Value(0.7); }), 0); }) ? 1.0 : 2.0) : 0.0); set(o_12435, NM(297), Value(t7879), SITE(4804)); t7879; });
if (truthy(get(o_12435, NM(297), SITE(4805)))) {
(void)({ const Value t7880 = f525(bright3_12439, 56.0, r4_12437); set(o_12435, NM(597), t7880, SITE(4806)); t7880; });
}
}
} else {
if ((equal(get(o_12435, NM(297), SITE(4807)), Value(6.0)) || equal(get(o_12435, NM(297), SITE(4808)), Value(8.0)))) {
{
(void)({ const double t7881 = 1.0; set(o_12435, NM(297), Value(t7881), SITE(4809)); t7881; });
(void)({ const Value t7882 = f525(bright3_12439, 56.0, r4_12437); set(o_12435, NM(597), t7882, SITE(4810)); t7882; });
}
}
}
return o_12435;
}
// road 47576
Value f622(Value seed2_13152_p, Value opt_13153) { Globals& G = *now_; if (missing(seed2_13152_p)) seed2_13152_p = Value(1.0); Box* seed2_13152 = box(seed2_13152_p); if (missing(opt_13153)) opt_13153 = Value(object()); 
Box* land3_13154 = box();
Box* REG_13155 = box();
Box* JOURNEYS_13156 = box();
Box* NAMES14_13157 = box();
Box* day0_13160 = box();
Box* journeys9_13162 = box();
Box* levels_13163 = box();
Box* chapters_13164 = box();
Box* N8_13170 = box();
Box* wished_13176 = box();
Box* owners_13179 = box();
Box* here3_13192 = box();
Box* find2_13193 = box();
Box* EDGE8_13196 = box();
Box* blend4_13197 = box();
Box* of4_13207 = box();
Box* sky3_13208 = box();
Box* windAt_13211 = box();
Box* self2_13219 = box();
Box* build9_13188 = box();
build9_13188->v = Value(function(w623, "build9", 1, {Value(reinterpret_cast<uint64_t>(REG_13155), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), opt_13153, Value(reinterpret_cast<uint64_t>(land3_13154), 0), Value(reinterpret_cast<uint64_t>(NAMES14_13157), 0), Value(reinterpret_cast<uint64_t>(N8_13170), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(levels_13163), 0), Value(reinterpret_cast<uint64_t>(wished_13176), 0), Value(reinterpret_cast<uint64_t>(owners_13179), 0)}, 0));
Value at19_13213 = Value(function(w692, "at19", 1, {Value(reinterpret_cast<uint64_t>(find2_13193), 0), Value(reinterpret_cast<uint64_t>(sky3_13208), 0), Value(reinterpret_cast<uint64_t>(windAt_13211), 0), Value(reinterpret_cast<uint64_t>(land3_13154), 0), Value(reinterpret_cast<uint64_t>(self2_13219), 0), Value(reinterpret_cast<uint64_t>(here3_13192), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(of4_13207), 0), Value(reinterpret_cast<uint64_t>(day0_13160), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(N8_13170), 0), Value(reinterpret_cast<uint64_t>(chapters_13164), 0), Value(reinterpret_cast<uint64_t>(build9_13188), 0), Value(reinterpret_cast<uint64_t>(blend4_13197), 0), Value(reinterpret_cast<uint64_t>(REG_13155), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13196), 0)}, 0));
(void)(seed2_13152->v = Value(double(i32(std::floor(num(seed2_13152->v))) | i32(0.0))));
land3_13154->v = ({ const Value t9492 = get(opt_13153, NM(104), SITE(5802)); truthy(t9492) ? t9492 : G.europe_1401; }); REG_13155->v = get(land3_13154->v, NM(649), SITE(5803)); JOURNEYS_13156->v = get(land3_13154->v, NM(650), SITE(5804)); NAMES14_13157->v = get(land3_13154->v, NM(632), SITE(5805));
(void)({ const Value t9493[] = {land3_13154->v}; call(G.known_305, undefined, t9493, uint32_t(1)); });
double lat2_13159 = ({ Value t9496 = ({ const Value t9495 = ({ const Value t9494 = get(opt_13153, NM(651), SITE(5806)); !t9494.none() ? t9494 : get(land3_13154->v, NM(651), SITE(5807)); }); !t9495.none() ? t9495 : Value(47.0); }); (num(t9496) * G.RAD4_1409); }); day0_13160->v = ({ const Value t9497 = get(opt_13153, NM(502), SITE(5808)); !t9497.none() ? t9497 : Value(285.0); }); Value year_13161 = ({ const Value t9498 = get(opt_13153, NM(652), SITE(5809)); !t9498.none() ? t9498 : Value(2026.0); });
journeys9_13162->v = construct(global(NM(653), SITE(5810)), nullptr, uint32_t(0)); levels_13163->v = construct(global(NM(653), SITE(5811)), nullptr, uint32_t(0)); chapters_13164->v = construct(global(NM(653), SITE(5812)), nullptr, uint32_t(0));




N8_13170->v = Value(16.0);


wished_13176->v = Value(function(w709, "wished", 1, {Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(REG_13155), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0)}, 2));


owners_13179->v = construct(global(NM(653), SITE(5813)), nullptr, uint32_t(0));






here3_13192->v = null;
find2_13193->v = Value(function(w736, "find2", 1, {Value(reinterpret_cast<uint64_t>(here3_13192), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(N8_13170), 0), Value(reinterpret_cast<uint64_t>(chapters_13164), 0), Value(reinterpret_cast<uint64_t>(build9_13188), 0)}, 2));

Value height_13195 = Value(function(w738, "height", 1, {Value(reinterpret_cast<uint64_t>(find2_13193), 0), Value(reinterpret_cast<uint64_t>(here3_13192), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(N8_13170), 0), Value(reinterpret_cast<uint64_t>(chapters_13164), 0), Value(reinterpret_cast<uint64_t>(build9_13188), 0)}, 2));
EDGE8_13196->v = Value(2500.0);
blend4_13197->v = Value(function(w739, "blend4", 1, {Value(reinterpret_cast<uint64_t>(find2_13193), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13196), 0), Value(reinterpret_cast<uint64_t>(here3_13192), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(N8_13170), 0), Value(reinterpret_cast<uint64_t>(chapters_13164), 0), Value(reinterpret_cast<uint64_t>(build9_13188), 0)}, 2));

Value across4_13200 = Value(function(w742, "across4", 1, {Value(reinterpret_cast<uint64_t>(find2_13193), 0), Value(reinterpret_cast<uint64_t>(here3_13192), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(N8_13170), 0), Value(reinterpret_cast<uint64_t>(chapters_13164), 0), Value(reinterpret_cast<uint64_t>(build9_13188), 0), Value(reinterpret_cast<uint64_t>(land3_13154), 0), Value(reinterpret_cast<uint64_t>(REG_13155), 0)}, 2));
Value tops2_13201 = Value(function(w743, "tops2", 2, {Value(reinterpret_cast<uint64_t>(find2_13193), 0), Value(reinterpret_cast<uint64_t>(here3_13192), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(N8_13170), 0), Value(reinterpret_cast<uint64_t>(chapters_13164), 0), Value(reinterpret_cast<uint64_t>(build9_13188), 0)}, 2));
Value laneEnds_13202 = Value(function(w744, "laneEnds", 2, {Value(reinterpret_cast<uint64_t>(find2_13193), 0), Value(reinterpret_cast<uint64_t>(here3_13192), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(N8_13170), 0), Value(reinterpret_cast<uint64_t>(chapters_13164), 0), Value(reinterpret_cast<uint64_t>(build9_13188), 0), Value(reinterpret_cast<uint64_t>(land3_13154), 0), Value(reinterpret_cast<uint64_t>(REG_13155), 0)}, 2));
Value regionOf_13203 = Value(function(w747, "regionOf", 1, {Value(reinterpret_cast<uint64_t>(REG_13155), 0), Value(reinterpret_cast<uint64_t>(find2_13193), 0), Value(reinterpret_cast<uint64_t>(here3_13192), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(N8_13170), 0), Value(reinterpret_cast<uint64_t>(chapters_13164), 0), Value(reinterpret_cast<uint64_t>(build9_13188), 0)}, 2));
Value made5_13204 = Value(function(w748, "made5", 1, {Value(reinterpret_cast<uint64_t>(find2_13193), 0), Value(reinterpret_cast<uint64_t>(here3_13192), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(N8_13170), 0), Value(reinterpret_cast<uint64_t>(chapters_13164), 0), Value(reinterpret_cast<uint64_t>(build9_13188), 0)}, 2));
Value lanes2_13205 = Value(function(w749, "lanes2", 1, {across4_13200, Value(reinterpret_cast<uint64_t>(find2_13193), 0), Value(reinterpret_cast<uint64_t>(here3_13192), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(N8_13170), 0), Value(reinterpret_cast<uint64_t>(chapters_13164), 0), Value(reinterpret_cast<uint64_t>(build9_13188), 0), Value(reinterpret_cast<uint64_t>(land3_13154), 0), Value(reinterpret_cast<uint64_t>(REG_13155), 0)}, 2));
Value blind_13206 = Value(function(w750, "blind", 1, {Value(reinterpret_cast<uint64_t>(find2_13193), 0), Value(reinterpret_cast<uint64_t>(here3_13192), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(N8_13170), 0), Value(reinterpret_cast<uint64_t>(chapters_13164), 0), Value(reinterpret_cast<uint64_t>(build9_13188), 0)}, 2));
of4_13207->v = Value(function(w751, "of4", 2, {Value(reinterpret_cast<uint64_t>(blend4_13197), 0), Value(reinterpret_cast<uint64_t>(REG_13155), 0), Value(reinterpret_cast<uint64_t>(find2_13193), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13196), 0), Value(reinterpret_cast<uint64_t>(here3_13192), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(N8_13170), 0), Value(reinterpret_cast<uint64_t>(chapters_13164), 0), Value(reinterpret_cast<uint64_t>(build9_13188), 0)}, 2));
sky3_13208->v = Value(function(w752, "sky3", 2, {Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(of4_13207), 0), Value(reinterpret_cast<uint64_t>(day0_13160), 0), Value(reinterpret_cast<uint64_t>(blend4_13197), 0), Value(reinterpret_cast<uint64_t>(REG_13155), 0), Value(reinterpret_cast<uint64_t>(find2_13193), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13196), 0), Value(reinterpret_cast<uint64_t>(here3_13192), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(N8_13170), 0), Value(reinterpret_cast<uint64_t>(chapters_13164), 0), Value(reinterpret_cast<uint64_t>(build9_13188), 0)}, 2));


windAt_13211->v = Value(function(w761, "windAt", 2, {Value(reinterpret_cast<uint64_t>(of4_13207), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(blend4_13197), 0), Value(reinterpret_cast<uint64_t>(REG_13155), 0), Value(reinterpret_cast<uint64_t>(find2_13193), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13196), 0), Value(reinterpret_cast<uint64_t>(here3_13192), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(N8_13170), 0), Value(reinterpret_cast<uint64_t>(chapters_13164), 0), Value(reinterpret_cast<uint64_t>(build9_13188), 0)}, 2));

Value step5_13214 = Value(function(w764, "step5", 1, {at19_13213, Value(reinterpret_cast<uint64_t>(find2_13193), 0), Value(reinterpret_cast<uint64_t>(sky3_13208), 0), Value(reinterpret_cast<uint64_t>(windAt_13211), 0), Value(reinterpret_cast<uint64_t>(land3_13154), 0), Value(reinterpret_cast<uint64_t>(self2_13219), 0), Value(reinterpret_cast<uint64_t>(here3_13192), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(of4_13207), 0), Value(reinterpret_cast<uint64_t>(day0_13160), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(N8_13170), 0), Value(reinterpret_cast<uint64_t>(chapters_13164), 0), Value(reinterpret_cast<uint64_t>(build9_13188), 0), Value(reinterpret_cast<uint64_t>(blend4_13197), 0), Value(reinterpret_cast<uint64_t>(REG_13155), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13196), 0)}, 2));

Value list5_13216 = Value(function(w766, "list5", 3, {Value(reinterpret_cast<uint64_t>(land3_13154), 0), Value(reinterpret_cast<uint64_t>(find2_13193), 0), Value(reinterpret_cast<uint64_t>(here3_13192), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(N8_13170), 0), Value(reinterpret_cast<uint64_t>(chapters_13164), 0), Value(reinterpret_cast<uint64_t>(build9_13188), 0)}, 2));
Value ahead3_13217 = Value(function(w769, "ahead3", 2, {list5_13216, Value(reinterpret_cast<uint64_t>(land3_13154), 0), Value(reinterpret_cast<uint64_t>(find2_13193), 0), Value(reinterpret_cast<uint64_t>(here3_13192), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(N8_13170), 0), Value(reinterpret_cast<uint64_t>(chapters_13164), 0), Value(reinterpret_cast<uint64_t>(build9_13188), 0)}, 2));
Value profile2_13218 = Value(function(w771, "profile2", 3, {height_13195, Value(reinterpret_cast<uint64_t>(find2_13193), 0), Value(reinterpret_cast<uint64_t>(here3_13192), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(N8_13170), 0), Value(reinterpret_cast<uint64_t>(chapters_13164), 0), Value(reinterpret_cast<uint64_t>(build9_13188), 0)}, 2));
self2_13219->v = made(SHAPE(89), {seed2_13152->v, land3_13154->v, ({ const Value t9499 = get(opt_13153, NM(654), SITE(5814)); truthy(t9499) ? t9499 : Value(0.0); }), Value(lat2_13159), day0_13160->v, year_13161, at19_13213, step5_13214, height_13195, list5_13216, ahead3_13217, profile2_13218, blend4_13197->v, lanes2_13205, of4_13207->v, find2_13193->v, Value(function(w772, "seek", 2, {Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0)}, 2)), across4_13200, blind_13206, tops2_13201, made5_13204, laneEnds_13202, regionOf_13203, Value(function(w773, "z", 2, {across4_13200, Value(reinterpret_cast<uint64_t>(find2_13193), 0), Value(reinterpret_cast<uint64_t>(here3_13192), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(N8_13170), 0), Value(reinterpret_cast<uint64_t>(chapters_13164), 0), Value(reinterpret_cast<uint64_t>(build9_13188), 0), Value(reinterpret_cast<uint64_t>(land3_13154), 0), Value(reinterpret_cast<uint64_t>(REG_13155), 0)}, 2)), Value(function(w774, "lanesEach", 1, {across4_13200, Value(reinterpret_cast<uint64_t>(find2_13193), 0), Value(reinterpret_cast<uint64_t>(here3_13192), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(N8_13170), 0), Value(reinterpret_cast<uint64_t>(chapters_13164), 0), Value(reinterpret_cast<uint64_t>(build9_13188), 0), Value(reinterpret_cast<uint64_t>(land3_13154), 0), Value(reinterpret_cast<uint64_t>(REG_13155), 0)}, 2)), Value(function(w775, "wires", 1, {Value(reinterpret_cast<uint64_t>(find2_13193), 0), Value(reinterpret_cast<uint64_t>(here3_13192), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(N8_13170), 0), Value(reinterpret_cast<uint64_t>(chapters_13164), 0), Value(reinterpret_cast<uint64_t>(build9_13188), 0)}, 2)), windAt_13211->v, sky3_13208->v, Value(function(w777, "heading", 1, {Value(reinterpret_cast<uint64_t>(find2_13193), 0), Value(reinterpret_cast<uint64_t>(here3_13192), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(N8_13170), 0), Value(reinterpret_cast<uint64_t>(chapters_13164), 0), Value(reinterpret_cast<uint64_t>(build9_13188), 0)}, 2)), Value(function(w778, "sky", 1, {year_13161, Value(reinterpret_cast<uint64_t>(day0_13160), 0), Value(lat2_13159)}, 2))});
return self2_13219->v;
}
// function 47899
Value w663(const Call& c) { (void)c;   const Value seen4_13274 = c.fn->held_()[0]; Box* x2_13457 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__13277 = c.fn->held_()[2];  Value q2_13466 = c[0]; 
return Value((!truthy(({ const Value t10167 = seen4_13274; ({ const Value t10168[] = {element(q2_13466, 0.0)}; invoke(t10167, NM(84), SITE(6208), t10168, uint32_t(1)); }); })) && !truthy(({ Value t10169 = element(q2_13466, 0.0); f660(t10169, x2_13457->v, put__13277); }))));
}
// function 47590
Value w696(const Call& c) { (void)c;     Value __13581 = c[0]; Value i_13582 = c[1]; 
return i_13582;
}
// area6 57771
Value f974(Value p_15508, Value col_15509, Value ink2_15510, Value c2_15417, bool big4_15430, Value line10_15427, double w_15424, Value got_15444) { if (missing(ink2_15510)) ink2_15510 = Value(true); 
(void)f963(got_15444, c2_15417, big4_15430, w_15424, line10_15427);
(void)({ const Value t13860 = c2_15417; invoke(t13860, NM(119), SITE(9044), nullptr, uint32_t(0)); });
(void)({ const Value t13861 = p_15508; ({ const Value t13862[] = {Value(function(w975, "", 2, {c2_15417}, 2))}; invoke(t13861, NM(21), SITE(9045), t13862, uint32_t(1)); }); });
(void)({ const Value t13863 = c2_15417; invoke(t13863, NM(277), SITE(9046), nullptr, uint32_t(0)); });
(void)({ const Value t13864 = col_15509; set(c2_15417, NM(27), t13864, SITE(9047)); t13864; });
(void)({ const Value t13865 = c2_15417; invoke(t13865, NM(204), SITE(9048), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13866 = ink2_15510; !truthy(t13866) ? t13866 : Value(big4_15430); }))) {
{
(void)({ const Value t13867 = line10_15427; set(c2_15417, NM(289), t13867, SITE(9049)); t13867; });
(void)({ const double t13868 = (0.8 * w_15424); set(c2_15417, NM(290), Value(t13868), SITE(9050)); t13868; });
(void)({ const Value t13869 = c2_15417; invoke(t13869, NM(291), SITE(9051), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w974(const Call& c) { (void)c; const Value c2_15417 = c.fn->held_()[0]; const bool big4_15430 = truthy(c.fn->held_()[1]); const Value line10_15427 = c.fn->held_()[2]; const double w_15424 = num(c.fn->held_()[3]); const Value got_15444 = c.fn->held_()[4]; return Value(f974(c[0], c[1], c[2], c2_15417, big4_15430, line10_15427, w_15424, got_15444)); }
// house 63850
Value f1329(Value K2_17408, Value B14_17409, Value look7_17410, Value P15_17411, Value warm16_17412, Value i_17413) { Globals& G = *now_; 
const Value t20112 = K2_17408; needObject(t20112); Value c2_17414 = get(t20112, NM(186), SITE(12798)); const Value t20113 = G.WC_2131; needObject(t20113); Value a2_17415 = get(t20113, NM(60), SITE(12799)); Value b_17416 = get(t20113, NM(129), SITE(12800)); double w_17417 = (num(b_17416) - num(a2_17415)); Value m3_17418 = get(B14_17409, NM(302), SITE(12801));
(void)({ const Value t20114 = B14_17409; ({ const Value t20115[] = {a2_17415, Value(0.0), Value(w_17417), Value(2.7), ({ const Value t20116[] = {get(look7_17410, NM(568), SITE(12802))}; call(P15_17411, undefined, t20116, uint32_t(1)); })}; invoke(t20114, NM(120), SITE(12803), t20115, uint32_t(5)); }); });
if (!equal(get(look7_17410, NM(83), SITE(12804)), TX(577))) {
(void)({ const Value t20117 = B14_17409; ({ const Value t20118[] = {a2_17415, Value(0.0), Value(w_17417), Value(0.5), ({ const Value t20119[] = {({ const Value t20120 = get(look7_17410, NM(568), SITE(12805)); ({ const Value t20121[] = {Value(function(w1330, "", 1, {}, 2))}; invoke(t20120, NM(16), SITE(12806), t20121, uint32_t(1)); }); })}; call(P15_17411, undefined, t20119, uint32_t(1)); }), Value(false)}; invoke(t20117, NM(120), SITE(12807), t20118, uint32_t(6)); }); });
}
if (truthy(get(look7_17410, NM(1113), SITE(12808)))) {
(void)({ const Value t20122 = B14_17409; ({ const Value t20123[] = {({ const Value t20124 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t20125[] = {Value(function(w1331, "", 1, {a2_17415, b_17416}, 2))}; invoke(t20124, NM(16), SITE(12809), t20125, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t20122, NM(210), SITE(12810), t20123, uint32_t(3)); }); });
}
for (Walk t20126(listed({listed({Value((num(get(G.WC_2131, NM(1083), SITE(12811))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_2131, NM(1083), SITE(12812)), Value(1.6)), Value(1.0)})})); t20126.next();) { const Value t20127 = listOf(t20126.now()); Value x_17422 = element(t20127, 0.0); Value who3_17423 = element(t20127, 1.0);
{
(void)({ const Value t20128 = B14_17409; ({ const Value t20129[] = {x_17422, Value(0.0), Value(1.0), Value(2.1), ({ const Value t20130[] = {(truthy(who3_17423) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P15_17411, undefined, t20130, uint32_t(1)); })}; invoke(t20128, NM(120), SITE(12813), t20129, uint32_t(5)); }); });
(void)({ const Value t20131 = B14_17409; ({ const Value t20132[] = {add(x_17422, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t20133 = K2_17408; ({ const Value t20134[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t20133, NM(479), SITE(12814), t20134, uint32_t(2)); }); })}; invoke(t20131, NM(349), SITE(12815), t20132, uint32_t(4)); }); });
(void)({ const Value t20135 = B14_17409; ({ const Value t20136[] = {(truthy(who3_17423) ? listed({listed({add(x_17422, Value(0.5)), Value(1.64)}), listed({add(x_17422, Value(0.34)), Value(1.3)}), listed({add(x_17422, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_17422, Value(0.38)), Value(1.62)}), listed({add(x_17422, Value(0.62)), Value(1.62)}), listed({add(x_17422, Value(0.57)), Value(1.3)}), listed({add(x_17422, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t20135, NM(509), SITE(12816), t20136, uint32_t(3)); }); });
(void)({ const Value t20137 = B14_17409; ({ const Value t20138[] = {add(x_17422, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t20139 = K2_17408; ({ const Value t20140[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t20139, NM(479), SITE(12817), t20140, uint32_t(2)); }); })}; invoke(t20137, NM(349), SITE(12818), t20138, uint32_t(4)); }); });
}
}
for (Walk t20141(listed({add(a2_17415, Value(0.3)), Value((num(b_17416) - 1.0))})); t20141.next();) { Value x_17424 = t20141.now();
{
(void)({ const Value t20142 = B14_17409; ({ const Value t20143[] = {x_17424, Value(1.85), Value(0.7), Value(0.42), call(warm16_17412, undefined, nullptr, uint32_t(0))}; invoke(t20142, NM(120), SITE(12819), t20143, uint32_t(5)); }); });
(void)({ const Value t20144 = B14_17409; ({ const Value t20145[] = {listed({listed({listed({add(x_17424, Value(0.35)), Value(1.85)}), listed({add(x_17424, Value(0.35)), Value(2.27)})})})}; invoke(t20144, NM(210), SITE(12820), t20145, uint32_t(1)); }); });
}
}
(void)({ const Value t20146[] = {B14_17409, look7_17410, P15_17411, a2_17415, b_17416, Value(2.7), Value(1.15)}; call(G.lid4_2147, undefined, t20146, uint32_t(7)); });
(void)({ const Value t20147 = B14_17409; ({ const Value t20148[] = {Value((num(add(a2_17415, Value((w_17417 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t20149 = K2_17408; ({ const Value t20150[] = {({ const Value t20151[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P15_17411, undefined, t20151, uint32_t(1)); })}; invoke(t20149, NM(479), SITE(12821), t20150, uint32_t(1)); }); })}; invoke(t20147, NM(120), SITE(12822), t20148, uint32_t(5)); }); });
Value wc2_17419 = ({ const Value t20153 = ({ const Value t20152[] = {get(K2_17408, NM(515), SITE(12823)), get(i_17413, NM(103), SITE(12824)), TX(1115)}; call(G.wordAt_1196, undefined, t20152, uint32_t(3)); }); truthy(t20153) ? t20153 : get(look7_17410, NM(626), SITE(12825)); });
(void)({ const Value t20154 = B14_17409; ({ const Value t20155[] = {wc2_17419, add(a2_17415, Value((w_17417 / 2.0))), Value(2.35), ({ const Value t20156[] = {wc2_17419, Value(2.0), Value(0.27)}; call(G.fitOf_1205, undefined, t20156, uint32_t(3)); }), ({ const Value t20157 = K2_17408; ({ const Value t20158[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t20157, NM(479), SITE(12826), t20158, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t20154, NM(39), SITE(12827), t20155, uint32_t(7)); }); });
(void)({ const Value t20159 = B14_17409; ({ const Value t20160[] = {add(b_17416, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t20161[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_17411, undefined, t20161, uint32_t(1)); })}; invoke(t20159, NM(120), SITE(12828), t20160, uint32_t(5)); }); });
(void)({ const Value t20162 = B14_17409; ({ const Value t20163[] = {listed({listed({listed({add(b_17416, Value(0.35)), Value(0.72)}), listed({add(b_17416, Value(0.35)), Value(0.94)}), listed({add(b_17416, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_17418)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t20162, NM(210), SITE(12829), t20163, uint32_t(4)); }); });
if (less(get(get(K2_17408, NM(207), SITE(12830)), NM(65), SITE(12831)), Value(0.01), 1)) {
{
Value X_17425 = ({ const Value t20164 = B14_17409; ({ const Value t20165[] = {add(get(G.WC_2131, NM(1083), SITE(12832)), Value(0.8))}; invoke(t20164, NM(481), SITE(12833), t20165, uint32_t(1)); }); }); Value Y_17426 = ({ const Value t20166 = B14_17409; ({ const Value t20167[] = {Value(2.3), get(G.WC_2131, NM(1083), SITE(12834))}; invoke(t20166, NM(485), SITE(12835), t20167, uint32_t(2)); }); }); Value g_17427 = ({ const Value t20168 = c2_17414; ({ const Value t20169[] = {X_17425, Y_17426, Value(0.0), X_17425, Y_17426, Value((3.4 * num(m3_17418)))}; invoke(t20168, NM(44), SITE(12836), t20169, uint32_t(6)); }); });
(void)({ const Value t20170 = g_17427; ({ const Value t20171[] = {Value(0.0), ({ const Value t20172 = K2_17408; ({ const Value t20173[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K2_17408, NM(207), SITE(12837)), NM(65), SITE(12838)))))}; invoke(t20172, NM(479), SITE(12839), t20173, uint32_t(2)); }); })}; invoke(t20170, NM(45), SITE(12840), t20171, uint32_t(2)); }); });
(void)({ const Value t20174 = g_17427; ({ const Value t20175[] = {Value(1.0), ({ const Value t20176 = K2_17408; ({ const Value t20177[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t20176, NM(479), SITE(12841), t20177, uint32_t(2)); }); })}; invoke(t20174, NM(45), SITE(12842), t20175, uint32_t(2)); }); });
(void)({ const Value t20178 = g_17427; set(c2_17414, NM(27), t20178, SITE(12843)); t20178; });
(void)({ const Value t20179 = c2_17414; ({ const Value t20180[] = {Value((num(X_17425) - (3.4 * num(m3_17418)))), Value((num(Y_17426) - (3.4 * num(m3_17418)))), Value((6.8 * num(m3_17418))), Value((6.8 * num(m3_17418)))}; invoke(t20179, NM(46), SITE(12844), t20180, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1329(const Call& c) { (void)c;  return Value(f1329(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 64231
Value w1350(const Call& c) { (void)c;   const Value S44_17498 = c.fn->held_()[0];  Value a2_17511 = c[0]; Value i_17512 = c[1]; 
return ({ const Value t20638 = Value(function(w1351, "", 0, {S44_17498, i_17512, a2_17511}, 0)); call(t20638, undefined, nullptr, uint32_t(0)); });
}
// function 64416
static Sleeper g1389(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17588 = c[0]; 
Value a2_17589 = ({ const Value t21063 = S44_17588; ({ const Value t21064[] = {({ Obj* t21065 = object(7); copyInto(t21065, ({ const Value t21066 = S44_17588; ({ const Value t21067[] = {TX(53)}; invoke(t21066, NM(425), SITE(13294), t21067, uint32_t(1)); }); })); t21065->put(NM(297), Value(2.0)); t21065->put(NM(597), TX(1422)); t21065->put(NM(906), TX(780)); t21065->put(NM(590), Value(1.0)); t21065->put(NM(786), Value(2.0)); t21065->put(NM(84), ({ 0.0; undefined; })); Value{t21065}; }), TX(13)}; invoke(t21063, NM(1138), SITE(13295), t21064, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21068 = a2_17589; ({ const Value t21069[] = {Value((num(get(S44_17588, NM(7), SITE(13296))) - 1.5)), get(S44_17588, NM(522), SITE(13297))}; invoke(t21068, NM(1136), SITE(13298), t21069, uint32_t(2)); }); })});
(void)({ const double t21070 = 1.0; set(a2_17589, NM(370), Value(t21070), SITE(13299)); t21070; });
(void)({ const Value t21072 = ({ const Value t21071 = TX(1212); set(a2_17589, NM(361), t21071, SITE(13300)); t21071; }); set(a2_17589, NM(698), t21072, SITE(13301)); t21072; });
Value h4_17590 = ({ const Value t21073 = S44_17588; ({ const Value t21074[] = {TX(778), Value((num(get(S44_17588, NM(7), SITE(13302))) - 0.9)), get(S44_17588, NM(522), SITE(13303))}; invoke(t21073, NM(411), SITE(13304), t21074, uint32_t(3)); }); });
{ double i_17591 = 0.0;
for (; (i_17591 < 3.0); (i_17591 = (i_17591 + 1.0))) {
{
(void)({ const Value t21076 = S44_17588; ({ const Value t21077[] = {TX(1185), Value((-10.0)), a2_17589}; invoke(t21076, NM(1122), SITE(13305), t21077, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21078 = S44_17588; ({ const Value t21079[] = {({ const Value t21080 = S44_17588; ({ const Value t21081[] = {Value(9.0), Value(13.0)}; invoke(t21080, NM(126), SITE(13306), t21081, uint32_t(2)); }); })}; invoke(t21078, NM(859), SITE(13307), t21079, uint32_t(1)); }); })});
}
} }
(void)({ const bool t21082 = true; set(h4_17590, NM(1144), Value(t21082), SITE(13308)); t21082; });
(void)({ const double t21083 = 0.0; set(a2_17589, NM(698), Value(t21083), SITE(13309)); t21083; });
(void)({ const Value t21084 = S44_17588; ({ const Value t21085[] = {TX(1423), Value((-18.0)), a2_17589}; invoke(t21084, NM(1122), SITE(13310), t21085, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21086 = a2_17589; ({ const Value t21087[] = {TX(1368), Value(2.4)}; invoke(t21086, NM(1140), SITE(13311), t21087, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21088 = a2_17589; ({ const Value t21089[] = {Value((-1.0))}; invoke(t21088, NM(143), SITE(13312), t21089, uint32_t(1)); }); })});
co_return undefined;
}
Value w1389(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1389(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64557
static Sleeper g1412(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17637 = c[0]; 
Value a2_17638 = ({ const Value t21337 = S44_17637; ({ const Value t21338[] = {({ Obj* t21339 = object(9); copyInto(t21339, ({ const Value t21340 = S44_17637; ({ const Value t21341[] = {TX(1123)}; invoke(t21340, NM(425), SITE(13485), t21341, uint32_t(1)); }); })); t21339->put(NM(588), TX(1447)); t21339->put(NM(258), TX(1447)); t21339->put(NM(284), TX(1448)); t21339->put(NM(916), Value(1.0)); t21339->put(NM(297), Value(0.0)); t21339->put(NM(594), Value(0.0)); t21339->put(NM(590), Value(0.0)); t21339->put(NM(786), Value(0.0)); Value{t21339}; }), TX(13)}; invoke(t21337, NM(1138), SITE(13486), t21338, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21342 = a2_17638; ({ const Value t21343[] = {get(S44_17637, NM(7), SITE(13487)), get(S44_17637, NM(522), SITE(13488))}; invoke(t21342, NM(1136), SITE(13489), t21343, uint32_t(2)); }); })});
Value k_17639 = ({ const Value t21344[] = {S44_17637, listed({TX(1346), TX(1403), TX(1169)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_2157, undefined, t21344, uint32_t(5)); });
(void)(co_await Each{({ const Value t21345 = S44_17637; ({ Arr* t21346 = array(1); spread(t21346, ({ const Value t21347 = k_17639; ({ const Value t21348[] = {Value(function(w1413, "", 2, {S44_17637}, 2))}; invoke(t21347, NM(16), SITE(13490), t21348, uint32_t(1)); }); })); const Value t21346r = invoke(t21345, NM(292), SITE(13491), t21346->a, uint32_t(t21346->n)); keep(t21346); t21346r; }); })});
(void)({ const Value t21349 = k_17639; ({ const Value t21350[] = {Value(function(w1414, "", 1, {}, 2))}; invoke(t21349, NM(21), SITE(13492), t21350, uint32_t(1)); }); });
(void)({ const double t21351 = 1.0; set(a2_17638, NM(370), Value(t21351), SITE(13493)); t21351; });
(void)(co_await Each{({ const Value t21352 = S44_17637; ({ const Value t21353[] = {({ const Value t21354 = a2_17638; ({ const Value t21355[] = {TX(286), Value(2.5)}; invoke(t21354, NM(1140), SITE(13494), t21355, uint32_t(2)); }); }), ({ const Value t21356 = element(k_17639, 0.0); ({ const Value t21357[] = {TX(1075), Value(2.5), made(SHAPE(182), {TX(636)})}; invoke(t21356, NM(1140), SITE(13495), t21357, uint32_t(3)); }); }), ({ const Value t21358 = element(k_17639, 1.0); ({ const Value t21359[] = {TX(1183), Value(2.5)}; invoke(t21358, NM(1140), SITE(13496), t21359, uint32_t(2)); }); })}; invoke(t21352, NM(292), SITE(13497), t21353, uint32_t(3)); }); })});
(void)({ const Value t21360 = S44_17637; ({ const Value t21361[] = {TX(1416), Value((-20.0)), element(k_17639, 1.0)}; invoke(t21360, NM(1122), SITE(13498), t21361, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21362 = S44_17637; ({ const Value t21363[] = {({ const Value t21364 = a2_17638; ({ const Value t21365[] = {TX(1449), Value(3.0)}; invoke(t21364, NM(1140), SITE(13499), t21365, uint32_t(2)); }); }), ({ const Value t21366 = element(k_17639, 0.0); ({ const Value t21367[] = {TX(1449), Value(3.0), made(SHAPE(182), {TX(636)})}; invoke(t21366, NM(1140), SITE(13500), t21367, uint32_t(3)); }); }), ({ const Value t21368 = element(k_17639, 1.0); ({ const Value t21369[] = {TX(1265), Value(3.0)}; invoke(t21368, NM(1140), SITE(13501), t21369, uint32_t(2)); }); })}; invoke(t21362, NM(292), SITE(13502), t21363, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21370 = a2_17638; ({ const Value t21371[] = {TX(1125), Value(5.0), made(SHAPE(182), {TX(1144)})}; invoke(t21370, NM(1140), SITE(13503), t21371, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21372 = S44_17637; ({ Arr* t21373 = array(2); t21373->push(({ const Value t21374 = a2_17638; ({ const Value t21375[] = {Value((-1.0))}; invoke(t21374, NM(143), SITE(13504), t21375, uint32_t(1)); }); })); spread(t21373, ({ const Value t21376 = k_17639; ({ const Value t21377[] = {Value(function(w1415, "", 1, {}, 2))}; invoke(t21376, NM(16), SITE(13505), t21377, uint32_t(1)); }); })); const Value t21373r = invoke(t21372, NM(292), SITE(13506), t21373->a, uint32_t(t21373->n)); keep(t21373); t21373r; }); })});
co_return undefined;
}
Value w1412(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1412(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 65071
Value w1498(const Call& c) { (void)c;     Value S44_17816 = c[0]; 
return ({ const Value t22450 = S44_17816; ({ const Value t22451[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t22450, NM(1137), SITE(14279), t22451, uint32_t(3)); }); });
}
// function 65218
static Sleeper g1525(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_17487 = c.fn->held_()[0]; Value S44_17872 = c[0]; 
Value l_17873 = ({ const Value t22806 = listed({Value(0.0), Value(1.0)}); ({ const Value t22807[] = {Value(function(w1526, "", 1, {S44_17872, KIMONO_17487}, 2))}; invoke(t22806, NM(16), SITE(14503), t22807, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22808 = S44_17872; ({ const Value t22809[] = {({ const Value t22810 = element(l_17873, 0.0); ({ const Value t22811[] = {add(get(S44_17872, NM(7), SITE(14504)), Value(0.5)), get(S44_17872, NM(522), SITE(14505))}; invoke(t22810, NM(1136), SITE(14506), t22811, uint32_t(2)); }); }), ({ const Value t22812 = element(l_17873, 1.0); ({ const Value t22813[] = {Value((num(get(S44_17872, NM(7), SITE(14507))) - 0.5)), get(S44_17872, NM(522), SITE(14508))}; invoke(t22812, NM(1136), SITE(14509), t22813, uint32_t(2)); }); })}; invoke(t22808, NM(292), SITE(14510), t22809, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22814 = element(l_17873, 0.0); ({ const Value t22815[] = {TX(1075), Value(3.0)}; invoke(t22814, NM(1140), SITE(14511), t22815, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22816 = S44_17872; ({ const Value t22817[] = {({ const Value t22818 = element(l_17873, 0.0); ({ const Value t22819[] = {TX(1449), Value(4.0)}; invoke(t22818, NM(1140), SITE(14512), t22819, uint32_t(2)); }); }), ({ const Value t22820 = element(l_17873, 1.0); ({ const Value t22821[] = {TX(1417), Value(4.0)}; invoke(t22820, NM(1140), SITE(14513), t22821, uint32_t(2)); }); })}; invoke(t22816, NM(292), SITE(14514), t22817, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22822[] = {S44_17872, element(l_17873, 0.0), element(l_17873, 1.0), Value(8.0)}; call(G.chat_7562, undefined, t22822, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22823 = S44_17872; ({ const Value t22824[] = {({ const Value t22825 = element(l_17873, 0.0); ({ const Value t22826[] = {Value(1.0)}; invoke(t22825, NM(143), SITE(14515), t22826, uint32_t(1)); }); }), ({ const Value t22827 = element(l_17873, 1.0); ({ const Value t22828[] = {Value(1.0)}; invoke(t22827, NM(143), SITE(14516), t22828, uint32_t(1)); }); })}; invoke(t22823, NM(292), SITE(14517), t22824, uint32_t(2)); }); })});
co_return undefined;
}
Value w1525(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1525(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65233
Value w1531(const Call& c) { (void)c;     Value a2_17881 = c[0]; 
return ({ const Value t22873 = a2_17881; ({ const Value t22874[] = {Value(1.0)}; invoke(t22873, NM(143), SITE(14541), t22874, uint32_t(1)); }); });
}
// function 66443
static Sleeper g1667(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18180 = c.fn->held_()[0]; const Value i_18192 = c.fn->held_()[1]; const Value m3_18191 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t25429 = S44_18180; ({ const Value t25430[] = {Value((num(i_18192) * 0.15))}; invoke(t25429, NM(859), SITE(16307), t25430, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25431 = m3_18191; ({ const Value t25432[] = {add(element(get(S44_18180, NM(545), SITE(16308)), 1.0), Value(3.0)), get(m3_18191, NM(522), SITE(16309)), made(SHAPE(271), {Value(4.4)})}; invoke(t25431, NM(1136), SITE(16310), t25432, uint32_t(3)); }); })});
(void)({ const bool t25433 = true; set(m3_18191, NM(1144), Value(t25433), SITE(16311)); t25433; });
co_return undefined;
}
Value w1667(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1667(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66511
Value w1677(const Call& c) { (void)c;   const Value X_18209 = c.fn->held_()[0]; const Value z_18210 = c.fn->held_()[1];  Value q2_18211 = c[0]; Value i_18212 = c[1]; 
return ({ const Value t25615 = q2_18211; ({ const Value t25616[] = {Value((num(add(X_18209, Value(4.0))) - num(i_18212))), z_18210, made(SHAPE(282), {Value(true)})}; invoke(t25615, NM(1136), SITE(16429), t25616, uint32_t(3)); }); });
}
// function 66785
Value w1705(const Call& c) { (void)c;   const Value S44_18290 = c.fn->held_()[0];  Value __18293 = c[0]; Value i_18294 = c[1]; 
Value a2_18295 = ({ const Value t26023 = S44_18290; ({ const Value t26024[] = {({ const Value t26025 = S44_18290; ({ const Value t26026[] = {TX(1346), TX(1122), TX(1172), TX(1346), TX(1169)}; invoke(t26025, NM(1137), SITE(16659), t26026, uint32_t(5)); }); }), TX(13)}; invoke(t26023, NM(1138), SITE(16660), t26024, uint32_t(2)); }); });
(void)({ const Value t26027 = a2_18295; const Value t26029 = get(t26027, NM(7), SITE(16661)); const double t26030 = (num(t26029) - num(i_18294)); set(t26027, NM(7), Value(t26030), SITE(16662)); t26030; });
return a2_18295;
}
// function 66838
Value w1713(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18311 = c[0]; Value i_18312 = c[1]; 
return ({ const Value t26145 = a2_18311; ({ const Value t26146[] = {Value(({ double t26147 = G.BOARD2_2134; (t26147 + (truthy(i_18312) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t26145, NM(1136), SITE(16736), t26146, uint32_t(2)); }); });
}
// function 66895
Value w1724(const Call& c) { (void)c;   const Value p_18336 = c.fn->held_()[0];  Value a2_18337 = c[0]; Value i_18338 = c[1]; 
return ({ const Value t26304 = a2_18337; ({ const Value t26305[] = {p_18336, Value((3.6 + (num(i_18338) * 0.15))), made(SHAPE(273), {Value(1.0)})}; invoke(t26304, NM(1140), SITE(16832), t26305, uint32_t(3)); }); });
}
// function 69394
Value w1881(const Call& c) { (void)c;     Value a2_18845 = c[0]; 
return Value(({ const double t29478 = 1.0; set(a2_18845, NM(370), Value(t29478), SITE(18913)); t29478; }));
}
// function 72127
Value w1944(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19144 = c.fn->held_()[0]; const double ph_19155 = num(c.fn->held_()[1]); const double S44_19154 = num(c.fn->held_()[2]); const Value k_19145 = c.fn->held_()[3]; const Value duty_19156 = c.fn->held_()[4]; const bool moving_19151 = truthy(c.fn->held_()[5]); const Value run9_19152 = c.fn->held_()[6]; const Value legs_19160 = c.fn->held_()[7]; const Value gait_19153 = c.fn->held_()[8]; const Value lift6_19158 = c.fn->held_()[9];  const Value t30349 = listOf(c[0]); Value X_19172 = element(t30349, 0.0); Value H7_19173 = element(t30349, 1.0); Value T6_19174 = element(t30349, 2.0); Value t_19175 = element(t30349, 3.0); Value i_19176 = c[1]; 
if (truthy(get(q2_19144, NM(1213), SITE(19646)))) {
{
double u2_19183 = (ph_19155 + (truthy(i_19176) ? 0.5 : 0.0)); double A4_19184 = (((S44_19154 / num(k_19145)) * num(duty_19156)) / 2.0); const Value t30351 = listOf((moving_19151 ? ({ const Value t30350[] = {Value(u2_19183), duty_19156, Value(A4_19184), Value((num(H7_19173) * (truthy(run9_19152) ? 0.42 : 0.2)))}; call(G.foot2_2256, undefined, t30350, uint32_t(4)); }) : listed({Value((truthy(i_19176) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_19185 = element(t30351, 0.0); Value up7_19186 = element(t30351, 1.0); double kx2_19187 = ({ Value t30352 = add(X_19172, Value((num(fx3_19185) * 0.35))); (num(t30352) - (num(H7_19173) * (0.1 + (less(up7_19186, Value(0.0), 1) ? ((0.55 * num(up7_19186)) / num(H7_19173)) : 0.0)))); }); double ky2_19188 = ({ Value t30354 = add(up7_19186, Value((num(H7_19173) * 0.34))); Jmax(num(t30354), ({ double t30353 = (num(H7_19173) * 0.5); (t30353 + (num(up7_19186) * 0.35)); })); });
(void)({ const Value t30355 = legs_19160; ({ const Value t30356[] = {listed({i_19176, listed({listed({Value((num(X_19172) - 0.02)), add(H7_19173, Value(0.04)), T6_19174}), listed({({ Value t30357 = add(X_19172, Value(((kx2_19187 - num(X_19172)) * 0.45))); add(t30357, Value((num(H7_19173) * 0.07))); }), Value((num(add(H7_19173, Value(ky2_19188))) / 2.0)), Value((num(T6_19174) * 0.6))}), listed({Value(kx2_19187), Value(ky2_19188), Value((num(t_19175) * 1.25))}), listed({add(X_19172, fx3_19185), add(up7_19186, Value(0.03)), t_19175}), listed({({ Value t30358 = add(X_19172, fx3_19185); add(t30358, Value((truthy(get(q2_19144, NM(34), SITE(19647))) ? 0.16 : 0.07))); }), add(up7_19186, Value(0.012)), Value((num(t_19175) * 0.5))})})})}; invoke(t30355, NM(2), SITE(19648), t30356, uint32_t(1)); }); });
return undefined;
}
}
Value u_19177 = add(Value(ph_19155), element(element(G.STEP6_2249, gait_19153), i_19176)); bool hind_19178 = less(i_19176, Value(2.0), 0); double A3_19179 = ({ double t30359 = (((S44_19154 / num(k_19145)) * num(duty_19156)) / 2.0); Jmin(t30359, (num(H7_19173) * (truthy(run9_19152) ? 0.62 : 0.42))); }); const Value t30363 = listOf(((moving_19151 && less(lift6_19158, Value(0.02), 0)) ? ({ const Value t30360[] = {u_19177, duty_19156, Value(A3_19179), Value((num(H7_19173) * (truthy(run9_19152) ? 0.34 : (truthy(get(q2_19144, NM(1214), SITE(19649))) ? 0.1 : 0.16))))}; call(G.foot2_2256, undefined, t30360, uint32_t(4)); }) : listed({Value((hind_19178 ? ({ double t30361 = ((-0.05) * num(H7_19173)); (t30361 - (num(lift6_19158) * 0.1)); }) : ({ double t30362 = (0.03 * num(H7_19173)); (t30362 + (num(lift6_19158) * 0.06)); }))), Value(0.0)}))); Value fx2_19180 = element(t30363, 0.0); Value up6_19181 = element(t30363, 1.0); double b_19182 = (num(up6_19181) / num(H7_19173));
if (truthy(get(q2_19144, NM(1214), SITE(19650)))) {
{
(void)({ const Value t30364 = legs_19160; ({ const Value t30365[] = {listed({i_19176, listed({listed({X_19172, H7_19173, T6_19174}), listed({({ Value t30367 = ({ Value t30366 = add(X_19172, Value((num(fx2_19180) * 0.5))); add(t30366, Value(((hind_19178 ? 0.03 : (-0.02)) * num(H7_19173)))); }); add(t30367, Value(((b_19182 * (hind_19178 ? 0.1 : 0.5)) * num(H7_19173)))); }), Value(({ double t30368 = (num(H7_19173) * 0.52); (t30368 + (num(up6_19181) * 0.6)); })), Value((num(add(T6_19174, t_19175)) / 2.0))}), listed({add(X_19172, fx2_19180), add(up6_19181, Value((0.1 * num(H7_19173)))), t_19175}), listed({add(add(X_19172, fx2_19180), Value(0.02)), up6_19181, Value((num(t_19175) * 1.12))})})})}; invoke(t30364, NM(2), SITE(19651), t30365, uint32_t(1)); }); });
return undefined;
}
}
if (hind_19178) {
(void)({ const Value t30369 = legs_19160; ({ const Value t30370[] = {listed({i_19176, listed({listed({X_19172, H7_19173, T6_19174}), listed({({ Value t30371 = add(X_19172, Value((num(fx2_19180) * 0.4))); add(t30371, Value((num(H7_19173) * 0.05))); }), Value(({ double t30372 = (num(H7_19173) * 0.7); (t30372 + (num(up6_19181) * 0.3)); })), Value((num(T6_19174) * 0.72))}), listed({Value(({ Value t30373 = add(X_19172, Value((num(fx2_19180) * 0.72))); (num(t30373) - (num(H7_19173) * (0.09 + (0.3 * b_19182)))); })), Value(({ double t30374 = (num(H7_19173) * 0.44); (t30374 + (num(up6_19181) * 0.75)); })), Value((num(t_19175) * 1.5))}), listed({Value(({ Value t30375 = add(X_19172, fx2_19180); (num(t30375) - ((num(H7_19173) * 0.02) * b_19182)); })), add(up6_19181, Value((num(H7_19173) * 0.1))), t_19175}), listed({add(add(X_19172, fx2_19180), Value(0.03)), up6_19181, Value((num(t_19175) * 1.25))})})})}; invoke(t30369, NM(2), SITE(19652), t30370, uint32_t(1)); }); });
} else {
(void)({ const Value t30376 = legs_19160; ({ const Value t30377[] = {listed({i_19176, listed({listed({X_19172, H7_19173, T6_19174}), listed({({ Value t30378 = add(X_19172, Value((num(fx2_19180) * 0.42))); add(t30378, Value(((num(H7_19173) * 0.5) * b_19182))); }), Value(({ double t30379 = (num(H7_19173) * 0.5); (t30379 + (num(up6_19181) * 0.62)); })), Value((num(t_19175) * 1.5))}), listed({Value(({ Value t30380 = add(X_19172, fx2_19180); (num(t30380) - ((num(H7_19173) * 0.16) * b_19182)); })), add(up6_19181, Value((num(H7_19173) * 0.11))), t_19175}), listed({add(add(X_19172, fx2_19180), Value(0.03)), up6_19181, Value((num(t_19175) * 1.25))})})})}; invoke(t30376, NM(2), SITE(19653), t30377, uint32_t(1)); }); });
}
return undefined;
}
// to2 80282
Value f2173(Value X_21375, Value i_21376, Value M7_21319, Value bare6_21332, Value on14_21363, Value Q6_21318, Box* pen7_21371, Value z_21359, Value PX_21307, Value PY_21308, Value H7_21324, Value c2_21306, Box* any2_21368) { 
if (truthy(({ const Value t34571 = ({ const bool t34568 = (less(i_21376, Value(0.0), 0) || less(i_21376, M7_21319, 1)); t34568 ? Value(t34568) : element(bare6_21332, i_21376); }); truthy(t34571) ? t34571 : ({ const Value t34570 = on14_21363; !truthy(t34570) ? t34570 : Value(!truthy(({ const Value t34569[] = {element(Q6_21318, i_21376), i_21376}; call(on14_21363, undefined, t34569, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_21371->v = Value(false));
return undefined;
}
}
Value Z7_21377 = (equal(Value(kindOf(z_21359)), TX(1963)) ? z_21359 : ({ const Value t34572[] = {i_21376}; call(z_21359, undefined, t34572, uint32_t(1)); })); Value x_21378 = ({ const Value t34573[] = {X_21375, Z7_21377}; call(PX_21307, undefined, t34573, uint32_t(2)); }); Value y_21379 = ({ const Value t34574[] = {({ const Value t34575[] = {X_21375}; call(H7_21324, undefined, t34575, uint32_t(1)); }), Z7_21377}; call(PY_21308, undefined, t34574, uint32_t(2)); });
if (truthy(pen7_21371->v)) { (void)({ const Value t34576 = c2_21306; ({ const Value t34577[] = {x_21378, y_21379}; invoke(t34576, NM(276), SITE(22267), t34577, uint32_t(2)); }); });
 } else { (void)({ const Value t34578 = c2_21306; ({ const Value t34579[] = {x_21378, y_21379}; invoke(t34578, NM(326), SITE(22268), t34579, uint32_t(2)); }); });
 }
(void)(pen7_21371->v = (any2_21368->v = Value(true)));
return undefined;
}
// function 80351
Value w2189(const Call& c) { Globals& G = *now_; (void)c;   Box* l_21424 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t34630 = G.OURS_289; (t34630 + ({ double t34629 = G.LANE_288; (t34629 * (num(l_21424->v) - 0.5)); })); }));
}
// function 80405
Value w2217(const Call& c) { (void)c;   const Value z0_21479 = c.fn->held_()[0]; const Value Q6_21318 = c.fn->held_()[1]; const Value c2_21306 = c.fn->held_()[2]; const Value PX_21307 = c.fn->held_()[3]; const Value X0_21320 = c.fn->held_()[4]; const Value dX_21322 = c.fn->held_()[5]; const Value PY_21308 = c.fn->held_()[6]; const Value P15_21323 = c.fn->held_()[7]; const double a2_21481 = num(c.fn->held_()[8]);  Value i_21485 = c[0]; Value n3_21486 = c[1]; 
Value z_21487 = ({ const Value t34692[] = {element(Q6_21318, i_21485)}; call(z0_21479, undefined, t34692, uint32_t(1)); });
(void)({ const Value t34693 = c2_21306; const Value t34694 = element(t34693, (truthy(n3_21486) ? TX(257) : TX(258))); ({ const Value t34695[] = {({ const Value t34696[] = {add(X0_21320, Value((num(i_21485) * num(dX_21322)))), z_21487}; call(PX_21307, undefined, t34696, uint32_t(2)); }), ({ const Value t34697[] = {add(element(P15_21323, i_21485), Value(a2_21481)), z_21487}; call(PY_21308, undefined, t34697, uint32_t(2)); })}; call(t34694, t34693, t34695, uint32_t(2)); }); });
return undefined;
}
// ln 83862
Value f2367(Value v2_23203, Box* land3_22197, Value b_23163) { 
return ({ const Value t38957 = land3_22197->v; ({ const Value t38958[] = {b_23163, (less(v2_23203, Value(50.0), 0) ? Value(30.0) : v2_23203), Value(0.0)}; invoke(t38957, NM(245), SITE(24773), t38958, uint32_t(3)); }); });
}
// box_ 84566
Value f2438(Value x_23682, Value yy_23683, Value ww_23684, Value hh_23685, Box* c2_22179, Box* X_23660, double m3_23659, Box* y_23661) { 
return ({ const Value t40613 = c2_22179->v; ({ const Value t40614[] = {({ Value t40615 = X_23660->v; add(t40615, Value((num(x_23682) * m3_23659))); }), Value(({ Value t40616 = y_23661->v; (num(t40616) - (num(add(yy_23683, hh_23685)) * m3_23659)); })), Value((num(ww_23684) * m3_23659)), Value((num(hh_23685) * m3_23659))}; invoke(t40613, NM(120), SITE(25772), t40614, uint32_t(4)); }); });
}
Value w2438(const Call& c) { (void)c; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_23660 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_23659 = num(c.fn->held_()[2]); Box* y_23661 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2438(c[0], c[1], c[2], c[3], c2_22179, X_23660, m3_23659, y_23661)); }
// outdoors 85849
Value f2509(Value f4_24215, Box* inTunnel_22297, Box* tunnels_22333, Box* c2_22179, Value box11_22180, Box* right3_22214, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* PX_22215, Box* PY_22216, Value world_22181, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209) { 
Value l_24216 = (truthy(inTunnel_22297->v) ? Value(array()) : ({ const Value t41741 = ({ const Value t41739 = ({ const Value t41737 = tunnels_22333->v; ({ const Value t41738[] = {Value(function(w2510, "", 1, {}, 2))}; invoke(t41737, NM(70), SITE(26409), t41738, uint32_t(1)); }); }); ({ const Value t41740[] = {Value(function(w2511, "", 1, {Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), world_22181, Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0)}, 2))}; invoke(t41739, NM(16), SITE(26410), t41740, uint32_t(1)); }); }); ({ const Value t41742[] = {Value(function(w2512, "", 1, {}, 2))}; invoke(t41741, NM(70), SITE(26411), t41742, uint32_t(1)); }); }));
if (!truthy(lengthOf(l_24216, SITE(26412)))) {
return ({ call(f4_24215, undefined, nullptr, uint32_t(0)); undefined; });
}
(void)({ const Value t41743 = c2_22179->v; invoke(t41743, NM(35), SITE(26413), nullptr, uint32_t(0)); });
(void)({ const Value t41744 = c2_22179->v; invoke(t41744, NM(119), SITE(26414), nullptr, uint32_t(0)); });
(void)({ const Value t41745 = c2_22179->v; ({ const Value t41746[] = {get(box11_22180, NM(7), SITE(26415)), get(box11_22180, NM(8), SITE(26416))}; invoke(t41745, NM(326), SITE(26417), t41746, uint32_t(2)); }); });
(void)({ const Value t41747 = c2_22179->v; ({ const Value t41748[] = {right3_22214->v, get(box11_22180, NM(8), SITE(26418))}; invoke(t41747, NM(276), SITE(26419), t41748, uint32_t(2)); }); });
(void)({ const Value t41749 = c2_22179->v; ({ const Value t41750[] = {right3_22214->v, add(bot_22213->v, Value(2.0))}; invoke(t41749, NM(276), SITE(26420), t41750, uint32_t(2)); }); });
(void)({ const Value t41751 = c2_22179->v; ({ const Value t41752[] = {get(box11_22180, NM(7), SITE(26421)), add(bot_22213->v, Value(2.0))}; invoke(t41751, NM(276), SITE(26422), t41752, uint32_t(2)); }); });
(void)({ const Value t41753 = c2_22179->v; invoke(t41753, NM(277), SITE(26423), nullptr, uint32_t(0)); });
for (Walk t41754(l_24216); t41754.next();) { Value q2_24220 = t41754.now();
{
(void)({ const Value t41755 = c2_22179->v; ({ const Value t41756[] = {element(element(q2_24220, 0.0), 0.0), add(bot_22213->v, Value(2.0))}; invoke(t41755, NM(326), SITE(26424), t41756, uint32_t(2)); }); });
(void)({ const Value t41757 = c2_22179->v; ({ const Value t41758[] = {element(element(q2_24220, (num(lengthOf(q2_24220, SITE(26425))) - 1.0)), 0.0), add(bot_22213->v, Value(2.0))}; invoke(t41757, NM(276), SITE(26426), t41758, uint32_t(2)); }); });
{ double i_24221 = (num(lengthOf(q2_24220, SITE(26427))) - 1.0);
for (; (i_24221 >= 0.0); (i_24221 = (i_24221 - 1.0))) {
(void)({ const Value t41760 = c2_22179->v; ({ const Value t41761[] = {element(element(q2_24220, i_24221), 0.0), element(element(q2_24220, i_24221), 1.0)}; invoke(t41760, NM(276), SITE(26428), t41761, uint32_t(2)); }); });
} }
(void)({ const Value t41762 = c2_22179->v; invoke(t41762, NM(277), SITE(26429), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41763 = c2_22179->v; invoke(t41763, NM(121), SITE(26430), nullptr, uint32_t(0)); });
(void)call(f4_24215, undefined, nullptr, uint32_t(0));
(void)({ const Value t41764 = c2_22179->v; invoke(t41764, NM(40), SITE(26431), nullptr, uint32_t(0)); });
return undefined;
}
// laneTxt 86108
Value f2531(Value t_24366, Value x_24367, Value y_24368, Value col_24369, Value size2_24370, Value w2_24371, Box* c2_22179) { Globals& G = *now_; 
(void)({ Value t42113 = c2_22179->v; ({ const Value t42112 = ({ const Value t42111[] = {size2_24370, w2_24371}; call(G.F_31, undefined, t42111, uint32_t(2)); }); set(t42113, NM(26), t42112, SITE(26621)); t42112; }); });
(void)({ const Value t42114 = TX(11); set(c2_22179->v, NM(31), t42114, SITE(26622)); t42114; });
(void)({ const Value t42115 = col_24369; set(c2_22179->v, NM(27), t42115, SITE(26623)); t42115; });
(void)({ const Value t42116 = c2_22179->v; ({ const Value t42117[] = {t_24366, x_24367, y_24368}; invoke(t42116, NM(33), SITE(26624), t42117, uint32_t(3)); }); });
(void)({ const Value t42118 = TX(13); set(c2_22179->v, NM(31), t42118, SITE(26625)); t42118; });
return undefined;
}
Value w2531(const Call& c) { (void)c; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2531(c[0], c[1], c[2], c[3], c[4], c[5], c2_22179)); }
// plate6 86205
Value f2537(Value X_24412, Value a2_24413, Value b_24414, Value town2_24415, Value pin_24416, bool US3_24374, Value world_22181, Box* c2_22179, Box* board10_22437, Value z_24375, Box* L5_22237, Value txt_24379, Box* PX_22215, Value box11_22180, Box* right3_22214, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Value hot4_24373, Box* PY_22216, Box* smear_22281, Box* line10_22276, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
if (!f2533(X_24412, 90.0, PX_22215, z_24375, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192)) {
return undefined;
}
Value q2_24417 = f2534(X_24412, L5_22237, hot4_24373); Value B15_24418 = (US3_24374 ? null : f793(world_22181, X_24412, town2_24415));
(void)({ Value t42308 = c2_22179->v; ({ const Value t42307 = ({ const Value t42306[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t42306, uint32_t(2)); }); set(t42308, NM(26), t42307, SITE(26774)); t42307; }); });
Value wa_24419 = get(({ const Value t42309 = c2_22179->v; ({ const Value t42310[] = {a2_24413}; invoke(t42309, NM(28), SITE(26775), t42310, uint32_t(1)); }); }), NM(29), SITE(26776)); double W9_24420 = (({ Value t42313 = add(wa_24419, Value((truthy(pin_24416) ? 20.0 : 0.0))); Jmax(num(t42313), (truthy(b_24414) ? (num(get(({ const Value t42311 = c2_22179->v; ({ const Value t42312[] = {b_24414}; invoke(t42311, NM(28), SITE(26777), t42312, uint32_t(1)); }); }), NM(29), SITE(26778))) * 0.92) : 0.0)); }) + 14.0); double H7_24421 = (truthy(b_24414) ? 30.0 : 18.0); Value ink2_24422 = (truthy(B15_24418) ? (truthy(get(B15_24418, NM(470), SITE(26781))) ? get(B15_24418, NM(190), SITE(26779)) : ({ const Value t42314[] = {get(B15_24418, NM(190), SITE(26780)), G.BLACK8_2658, Value((0.5 * (1.0 - num(q2_24417))))}; call(G.mixc3_2579, undefined, t42314, uint32_t(3)); })) : G.WHITE10_2655); const Value t42323 = listOf(({ Value t42321 = ({ const Value t42315[] = {(US3_24374 ? ({ const Value t42316[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_24417}; call(G.mixc3_2579, undefined, t42316, uint32_t(3)); }) : (truthy(B15_24418) ? (truthy(get(B15_24418, NM(470), SITE(26785))) ? get(B15_24418, NM(204), SITE(26782)) : ({ const Value t42317[] = {({ const Value t42318[] = {get(B15_24418, NM(204), SITE(26783)), G.BLACK8_2658, Value(0.8)}; call(G.mixc3_2579, undefined, t42318, uint32_t(3)); }), get(B15_24418, NM(204), SITE(26784)), q2_24417}; call(G.mixc3_2579, undefined, t42317, uint32_t(3)); })) : ({ const Value t42319[] = {get(L5_22237->v, NM(104), SITE(26786)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc3_2579, undefined, t42319, uint32_t(3)); })))}; call(G.css2_2578, undefined, t42315, uint32_t(1)); }); Value t42322 = ({ const Value t42320[] = {(truthy(B15_24418) ? get(B15_24418, NM(68), SITE(26787)) : G.WHITE10_2655), Value(((truthy(B15_24418) ? 0.9 : 0.55) * num(q2_24417)))}; call(G.css2_2578, undefined, t42320, uint32_t(2)); }); f2530(X_24412, z_24375, Value(1.7), Value(W9_24420), Value(H7_24421), t42321, t42322, Value((truthy(B15_24418) ? 1.5 : 1.0)), f3_22200, dz_22192, PX_22215, PY_22216, world_22181, smear_22281, line10_22276, c2_22179, carX_22210, s2_22202, yh_22212, H0_22209); })); Value x_24423 = element(t42323, 0.0); Value y_24424 = element(t42323, 1.0); Value ax2_24425 = (truthy(pin_24416) ? add(x_24423, Value(10.0)) : x_24423);
(void)({ Value t42325 = (truthy(b_24414) ? Value((num(y_24424) - 2.0)) : add(y_24424, Value(4.0))); f2535(a2_24413, ax2_24425, t42325, ({ const Value t42324[] = {ink2_24422, (truthy(B15_24418) ? Value(1.0) : q2_24417)}; call(G.css2_2578, undefined, t42324, uint32_t(2)); }), Value(12.0), undefined, c2_22179); });
if (truthy(pin_24416)) {
(void)({ Value t42327 = c2_22179->v; double t42328 = ((num(ax2_24425) - (num(wa_24419) / 2.0)) - 13.0); double t42329 = (num(y_24424) - 6.4); f1971(t42327, t42328, t42329, ({ const Value t42326[] = {ink2_24422, (truthy(B15_24418) ? Value(1.0) : q2_24417)}; call(G.css2_2578, undefined, t42326, uint32_t(2)); })); });
}
if (truthy(b_24414)) {
(void)({ Value t42332 = add(y_24424, Value(11.0)); f2535(b_24414, x_24423, t42332, ({ const Value t42330[] = {(truthy(B15_24418) ? ink2_24422 : ({ const Value t42331[] = {get(G.C_30, NM(211), SITE(26788))}; call(G.hex5_2577, undefined, t42331, uint32_t(1)); })), (truthy(B15_24418) ? Value(0.88) : q2_24417)}; call(G.css2_2578, undefined, t42330, uint32_t(2)); }), Value(11.0), Value(500.0), c2_22179); });
}
(void)({ const double t42333 = 1.0; set(c2_22179->v, NM(30), Value(t42333), SITE(26789)); t42333; });
return undefined;
}
// at19 86759
Value f2585(Value X_24769, Value u_24770, Box* PX_22215, double z_24629, Box* PY_22216, double m3_24630, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Value world_22181, Box* yh_22212, Box* H0_22209) { 
return listed({f2590(X_24769, Value(z_24629), carX_22210, s2_22202, f3_22200, dz_22192), Value(({ double t43239 = f2591(Value(f2581(X_24769, world_22181)), Value(z_24629), yh_22212, H0_22209, f3_22200, dz_22192); (t43239 - (num(u_24770) * m3_24630)); }))});
}
// function 82284
Value w2598(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24825 = c[0]; Value i_24826 = c[1]; 
return Value(Jmax(num(q2_24825), ({ Value t43280 = ({ const Value t43278[] = {Value((num(own9_22187->v) - num(get(i_24826, NM(103), SITE(27335))))), Value((-3.0)), Value(12.0)}; call(G.ease_267, undefined, t43278, uint32_t(3)); }); (num(t43280) * (1.0 - num(({ const Value t43279[] = {Value((num(own9_22187->v) - num(get(i_24826, NM(101), SITE(27336))))), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t43279, uint32_t(3)); })))); })));
}
// tracks 85676
Value w2694(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__22328 = c.fn->held_()[0]; const double M7_22317 = num(c.fn->held_()[1]);   
Value q2_25238 = element(Q__22328, double(i32(M7_22317) >> (u32(1.0) & 31))); Value out11_25239 = Value(array());
{ double k2_25240 = 0.0;
for (; ({ double t43710 = k2_25240; less(Value(t43710), ({ const Value t43709[] = {q2_25238}; call(G.tracksOf_315, undefined, t43709, uint32_t(1)); }), 0); }); (k2_25240 = (k2_25240 + 1.0))) {
{
Value l_25241 = Value(array());
{ double i_25242 = 0.0;
for (; (i_25242 <= M7_22317); (i_25242 = (i_25242 + 1.0))) {
(void)({ const Value t43712 = l_25241; ({ const Value t43713[] = {({ const Value t43714[] = {element(Q__22328, i_25242), Value(k2_25240)}; call(G.trackZ_314, undefined, t43714, uint32_t(2)); })}; invoke(t43712, NM(2), SITE(27606), t43713, uint32_t(1)); }); });
} }
(void)({ const Value t43715 = out11_25239; ({ const Value t43716[] = {l_25241}; invoke(t43715, NM(2), SITE(27607), t43716, uint32_t(1)); }); });
}
} }
return out11_25239;
}
// function 86043
Value w2698(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_22182 = c.fn->held_()[0]; const Value off3_22190 = c.fn->held_()[1]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22181 = c.fn->held_()[3]; Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
Value o_25246 = ((({ Value t43727 = get(st6_22182, NM(1520), SITE(27614)); !equal(t43727, ({ 0.0; undefined; })); }) && !less(off3_22190, Value(0.4), 1)) ? ({ Value t43725; t43725 = ({ const Value t43726 = get(land3_22197->v, NM(843), SITE(27612)); if (t43726.none()) goto L43724; get(t43726, NM(143), SITE(27613)); }); L43724: t43725; }) : ({ 0.0; undefined; })); Value q2_25247 = ({ const Value t43728 = world_22181; ({ const Value t43729[] = {own9_22187->v}; invoke(t43728, NM(661), SITE(27615), t43729, uint32_t(1)); }); });
if (!truthy(({ const Value t43730 = global(NM(305), SITE(27616)); ({ const Value t43731[] = {o_25246}; invoke(t43730, NM(1343), SITE(27617), t43731, uint32_t(1)); }); }))) {
return Value(0.0);
}
Value z_25248 = ({ Value t43733 = G.D5_2647; add(t43733, ({ const Value t43732[] = {q2_25247, o_25246}; call(G.oursAt_297, undefined, t43732, uint32_t(2)); })); });
return Value((less(z_25248, add(({ const Value t43735[] = {q2_25247}; call(G.nearOf_298, undefined, t43735, uint32_t(1)); }), Value(0.3)), 0) ? 1.0 : (less(z_25248, Value((num(({ const Value t43734[] = {q2_25247}; call(G.farOf_299, undefined, t43734, uint32_t(1)); })) - 0.3)), 1) ? (-1.0) : 0.0)));
}
// function 88753
Value w2774(const Call& c) { (void)c;   const double w_25643 = num(c.fn->held_()[0]);  Value __25656 = c[0]; Value q2_25657 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_25657) * 0.43)))}), listed({Value((w_25643 - 0.6)), Value((1.2 + (num(q2_25657) * 0.43)))})});
}
// pinewood 92129
Value f2867(Value K2_26330, Value n3_26331, Value z_26332, Value i0_26333, Value N8_26334, Value x02_26335, Value dx_26336, Value SP_26337, Value Y_26338) { Globals& G = *now_; 
const Value t45942 = K2_26330; needObject(t45942); Value c2_26339 = get(t45942, NM(186), SITE(29123)); Value css12_26340 = get(t45942, NM(479), SITE(29124)); Value L5_26341 = get(t45942, NM(207), SITE(29125)); Value sd_26342 = get(get(K2_26330, NM(515), SITE(29126)), NM(516), SITE(29127)); double m3_26343 = ({ Value t45943 = get(K2_26330, NM(116), SITE(29128)); (num(t45943) / num(add(z_26332, get(K2_26330, NM(517), SITE(29129))))); }); Value on14_26344 = ({ const Value t45944[] = {K2_26330, TX(2104)}; call(G.share3_2917, undefined, t45944, uint32_t(2)); }); Value d_26345 = Value(array());
{ double i_26346 = 0.0;
for (; less(Value(i_26346), N8_26334, 0); (i_26346 = (i_26346 + 1.0))) {
{
double X_26347 = (num(add(i0_26333, Value(i_26346))) * num(dx_26336));
(void)({ const Value t45946 = d_26345; ({ const Value t45947[] = {((less(({ const Value t45951[] = {Value(X_26347)}; call(on14_26344, undefined, t45951, uint32_t(1)); }), Value(0.9), 1) && ({ Value t45954 = element(Y_26338, i_26346); less(t45954, ({ const Value t45952 = K2_26330; ({ const Value t45953[] = {add(get(G.LEVEL5_2906, NM(1656), SITE(29130)), Value(1.0)), z_26332}; invoke(t45952, NM(524), SITE(29131), t45953, uint32_t(2)); }); }), 0); })) ? add(({ Value t45950 = ({ const Value t45948[] = {sd_26342, add(Value(1820.0), n3_26331), Value((X_26347 / (num(z_26332) * 0.34)))}; call(G.noise_269, undefined, t45948, uint32_t(3)); }); add(t45950, Value((0.5 * num(({ const Value t45949[] = {sd_26342, add(Value(1825.0), n3_26331), Value((X_26347 / (num(z_26332) * 0.1)))}; call(G.noise_269, undefined, t45949, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t45946, NM(2), SITE(29132), t45947, uint32_t(1)); }); });
}
} }
(void)({ const Value t45955 = c2_26339; invoke(t45955, NM(119), SITE(29133), nullptr, uint32_t(0)); });
(void)({ const Value t45956[] = {N8_26334, Value(function(w2868, "", 1, {d_26345}, 2)), Value(function(w2869, "", 2, {c2_26339, x02_26335, SP_26337, Y_26338, d_26345, sd_26342, i0_26333, Value(m3_26343), K2_26330, z_26332}, 2))}; call(G.runs_2932, undefined, t45956, uint32_t(3)); });
(void)({ const Value t45964 = ({ const Value t45957[] = {({ const Value t45958 = K2_26330; ({ const Value t45959[] = {z_26332, ({ const Value t45960 = K2_26330; ({ const Value t45961[] = {({ const Value t45962 = L5_26341; ({ const Value t45963[] = {listed({Value(69.0), Value(82.0), Value(56.0)})}; invoke(t45962, NM(193), SITE(29134), t45963, uint32_t(1)); }); }), Value(0.45)}; invoke(t45960, NM(512), SITE(29135), t45961, uint32_t(2)); }); })}; invoke(t45958, NM(372), SITE(29136), t45959, uint32_t(2)); }); })}; call(css12_26340, undefined, t45957, uint32_t(1)); }); set(c2_26339, NM(27), t45964, SITE(29137)); t45964; });
(void)({ const Value t45965 = c2_26339; invoke(t45965, NM(204), SITE(29138), nullptr, uint32_t(0)); });
return undefined;
}
// function 92514
Value w2907(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26560 = c.fn->held_()[0]; const Value d_26561 = c.fn->held_()[1];  Value P15_26562 = c[0]; Value r4_26563 = c[1]; Value i_26564 = c[2]; Value X_26565 = c[3]; Value Q6_26566 = c[4]; Value K3_26567 = c[5]; Value on14_26568 = c[6]; 
Value k_26569 = ({ const Value t46388[] = {K3_26567, i_26564}; call(G.kindOf5_2954, undefined, t46388, uint32_t(2)); }); Value C7_26570 = ({ Value t46390 = G.NEON2_2846; element(t46390, ({ Value t46389 = G.COLS3_2881; element(t46389, Jmod((Jmod(num(i_26564), 6.0) + 6.0), 6.0)); })); }); Value D11_26571 = ({ Value t46392 = G.NEON2_2846; element(t46392, ({ Value t46391 = G.COLS3_2881; element(t46391, Jmod((Jmod(((num(i_26564) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_26572 = ({ const Value t46393[] = {K3_26567}; call(G.near5_2847, undefined, t46393, uint32_t(1)); });
if (less(k_26569, Value(0.24), 0)) {
{
double w_26573 = 21.0; double h4_26574 = 5.2; Value q2_26575 = ({ Value t46395 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t46395, double(i32((num(({ const Value t46394[] = {Value(1.0)}; call(r4_26563, undefined, t46394, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t46396 = P15_26562; ({ const Value t46397[] = {Value(0.0), Value(0.0), Value(w_26573), Value(h4_26574), q2_26575}; invoke(t46396, NM(488), SITE(29397), t46397, uint32_t(5)); }); });
{ double e_26576 = 0.0;
for (; (e_26576 < 3.0); (e_26576 = (e_26576 + 1.0))) {
{
double a2_26577 = (0.5 + (e_26576 * 7.0)); Value n3_26578 = ({ Value t46400 = G.SMALL4_2949; element(t46400, Jmod((Jmod(({ double t46399 = (num(i_26564) * 3.0); (t46399 + e_26576); }), 10.0) + 10.0), 10.0)); }); Value cc_26579 = ({ Value t46402 = G.NEON2_2846; element(t46402, ({ Value t46401 = G.COLS3_2881; element(t46401, Jmod((Jmod(num(add(i_26564, Value(e_26576))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t46403 = P15_26562; ({ const Value t46404[] = {Value(a2_26577), Value(0.5), Value(5.9), Value(2.4), ({ const Value t46405 = K3_26567; ({ const Value t46406[] = {({ const Value t46407 = K3_26567; ({ const Value t46408[] = {({ const Value t46409 = L5_26560; ({ const Value t46410[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t46409, NM(193), SITE(29398), t46410, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t46411 = L5_26560; ({ const Value t46412[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t46411, NM(220), SITE(29399), t46412, uint32_t(4)); }); }))))}; invoke(t46407, NM(480), SITE(29400), t46408, uint32_t(3)); }); })}; invoke(t46405, NM(479), SITE(29401), t46406, uint32_t(1)); }); })}; invoke(t46403, NM(488), SITE(29402), t46404, uint32_t(5)); }); });
(void)({ const Value t46413[] = {K3_26567, P15_26562, Value(a2_26577), Value(0.5), Value(5.9), Value(2.4), made(SHAPE(79), {n3_26578, Value(({ double t46414 = (num(i_26564) * 3.0); (t46414 + e_26576); })), ({ const Value t46415 = L5_26560; ({ const Value t46416[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t46415, NM(220), SITE(29403), t46416, uint32_t(4)); }); })})}; call(G.goods_7402, undefined, t46413, uint32_t(7)); });
(void)({ const Value t46417 = P15_26562; ({ const Value t46418[] = {listed({listed({listed({Value((a2_26577 + 2.0)), Value(0.5)}), listed({Value((a2_26577 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_26577 + 4.0)), Value(0.5)}), listed({Value((a2_26577 + 4.0)), Value(2.9)})})}), get(P15_26562, NM(190), SITE(29404)), Value(0.8)}; invoke(t46417, NM(210), SITE(29405), t46418, uint32_t(3)); }); });
(void)({ const Value t46419 = P15_26562; ({ const Value t46420[] = {Value((a2_26577 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t46419, NM(488), SITE(29406), t46420, uint32_t(5)); }); });
(void)({ const Value t46421[] = {K3_26567, Q6_26566, n3_26578, Value((a2_26577 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_26578, SITE(29407)))))), cc_26579, ((e_26576 == 1.0) ? on14_26568 : Value(1.0))}; call(G.neonText_2852, undefined, t46421, uint32_t(8)); });
}
} }
(void)({ const Value t46422 = P15_26562; ({ const Value t46423[] = {Value((-0.2)), Value(h4_26574), Value((w_26573 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t46422, NM(488), SITE(29408), t46423, uint32_t(5)); }); });
}
} else {
if (less(k_26569, Value(0.42), 0)) {
{
double h4_26580 = (11.0 + (3.0 * num(({ const Value t46424[] = {Value(2.0)}; call(r4_26563, undefined, t46424, uint32_t(1)); })))); double w_26581 = 7.4; Value q2_26582 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t46425 = P15_26562; ({ const Value t46426[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_26580 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t46425, NM(488), SITE(29409), t46426, uint32_t(5)); }); });
(void)({ const Value t46427 = P15_26562; ({ const Value t46428[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_26580 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t46427, NM(488), SITE(29410), t46428, uint32_t(5)); }); });
(void)({ const Value t46429 = P15_26562; ({ const Value t46430[] = {Value((10.0 - (w_26581 / 2.0))), Value((h4_26580 - 6.4)), Value(w_26581), Value(6.4), q2_26582}; invoke(t46429, NM(488), SITE(29411), t46430, uint32_t(5)); }); });
Value n3_26583 = ({ const Value t46431[] = {i_26564}; call(G.signName_2952, undefined, t46431, uint32_t(1)); });
(void)({ const Value t46432[] = {K3_26567, Q6_26566, n3_26583, Value(10.0), Value((h4_26580 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_26583, SITE(29412)))))), C7_26570, on14_26568}; call(G.neonText_2852, undefined, t46432, uint32_t(8)); });
(void)({ const Value t46433 = P15_26562; ({ const Value t46434[] = {Value(((10.0 - (w_26581 / 2.0)) + 0.4)), Value((h4_26580 - 5.9)), Value((w_26581 - 0.8)), Value(3.0), ({ const Value t46435 = K3_26567; ({ const Value t46436[] = {({ const Value t46437 = K3_26567; ({ const Value t46438[] = {({ const Value t46439 = L5_26560; ({ const Value t46440[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t46439, NM(193), SITE(29413), t46440, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_26561)))}; invoke(t46437, NM(480), SITE(29414), t46438, uint32_t(3)); }); })}; invoke(t46435, NM(479), SITE(29415), t46436, uint32_t(1)); }); })}; invoke(t46433, NM(488), SITE(29416), t46434, uint32_t(5)); }); });
(void)({ const Value t46441 = P15_26562; ({ const Value t46442[] = {({ Value t46444 = listed({TX(2123), TX(2124), TX(2125), TX(2126)}); element(t46444, double(i32((num(({ const Value t46443[] = {Value(3.0)}; call(r4_26563, undefined, t46443, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_26580 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t46441, NM(39), SITE(29417), t46442, uint32_t(5)); }); });
(void)({ const Value t46445 = P15_26562; ({ const Value t46446[] = {({ Value t46448 = listed({TX(2127), TX(2128), TX(2129), TX(2130)}); element(t46448, double(i32((num(({ const Value t46447[] = {Value(4.0)}; call(r4_26563, undefined, t46447, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_26580 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t46445, NM(39), SITE(29418), t46446, uint32_t(5)); }); });
(void)({ const Value t46449[] = {K3_26567, Q6_26566, listed({listed({listed({Value((10.0 - (w_26581 / 2.0))), Value((h4_26580 - 6.4))}), listed({Value((10.0 - (w_26581 / 2.0))), Value(h4_26580)}), listed({Value((10.0 + (w_26581 / 2.0))), Value(h4_26580)}), listed({Value((10.0 + (w_26581 / 2.0))), Value((h4_26580 - 6.4))}), listed({Value((10.0 - (w_26581 / 2.0))), Value((h4_26580 - 6.4))})})}), D11_26571, Value(1.6)}; call(G.tube5_2851, undefined, t46449, uint32_t(5)); });
(void)({ const Value t46450[] = {K3_26567, P15_26562, Value(function(w2908, "", 2, {Value(w_26581), Value(h4_26580)}, 2))}; call(G.alive_2632, undefined, t46450, uint32_t(3)); });
(void)({ const Value t46451 = P15_26562; ({ const Value t46452[] = {Value(2.0), Value(0.0), Value(1.4), TX(24), Value(double(i32(num(i_26564)) & i32(3.0)))}; invoke(t46451, NM(500), SITE(29419), t46452, uint32_t(5)); }); });
(void)({ const Value t46453[] = {P15_26562, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_26564)) & i32(15.0)))}; call(G.palm2_2727, undefined, t46453, uint32_t(5)); });
(void)({ const Value t46454[] = {P15_26562, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_26564, Value(5.0)))) & i32(15.0)))}; call(G.palm2_2727, undefined, t46454, uint32_t(5)); });
}
} else {
if (less(k_26569, Value(0.56), 0)) {
{
(void)({ const Value t46455 = P15_26562; ({ const Value t46456[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t46455, NM(488), SITE(29420), t46456, uint32_t(5)); }); });
(void)({ const Value t46457 = P15_26562; ({ const Value t46458[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t46459 = P15_26562; ({ const Value t46460[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t46459, NM(491), SITE(29421), t46460, uint32_t(1)); }); })}; invoke(t46457, NM(487), SITE(29422), t46458, uint32_t(2)); }); });
(void)({ const Value t46461 = P15_26562; ({ const Value t46462[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t46461, NM(487), SITE(29423), t46462, uint32_t(2)); }); });
(void)({ const Value t46463 = P15_26562; ({ const Value t46464[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t46463, NM(488), SITE(29424), t46464, uint32_t(5)); }); });
(void)({ const Value t46465 = P15_26562; ({ const Value t46466[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t46467 = P15_26562; ({ const Value t46468[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t46467, NM(491), SITE(29425), t46468, uint32_t(1)); }); })}; invoke(t46465, NM(487), SITE(29426), t46466, uint32_t(2)); }); });
(void)({ const Value t46469 = P15_26562; ({ const Value t46470[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t46469, NM(487), SITE(29427), t46470, uint32_t(2)); }); });
(void)({ const Value t46471 = P15_26562; ({ const Value t46472[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_26564)) & i32(255.0))), made(SHAPE(514), {Value(1.0)})}; invoke(t46471, NM(495), SITE(29428), t46472, uint32_t(10)); }); });
(void)({ const Value t46473 = P15_26562; ({ const Value t46474[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_26564)) & i32(255.0))), made(SHAPE(514), {Value(1.0)})}; invoke(t46473, NM(495), SITE(29429), t46474, uint32_t(10)); }); });
Value h4_26587 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t46475[] = {K3_26567, Q6_26566, listed({h4_26587}), get(G.NEON2_2846, NM(1042), SITE(29430)), Value(1.7)}; call(G.tube5_2851, undefined, t46475, uint32_t(5)); });
(void)({ const Value t46476 = P15_26562; ({ const Value t46477[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t46476, NM(488), SITE(29431), t46477, uint32_t(5)); }); });
(void)({ const Value t46478 = P15_26562; ({ const Value t46479[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t46478, NM(488), SITE(29432), t46479, uint32_t(5)); }); });
(void)({ const Value t46480[] = {K3_26567, Q6_26566, TX(2131), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_2846, NM(1042), SITE(29433)), on14_26568}; call(G.neonText_2852, undefined, t46480, uint32_t(8)); });
(void)({ const Value t46481 = P15_26562; ({ const Value t46482[] = {Value(15.0), Value(0.0), Value(1.1), TX(24), Value(1.0)}; invoke(t46481, NM(500), SITE(29434), t46482, uint32_t(5)); }); });
}
} else {
if (less(k_26569, Value(0.7), 0)) {
{
double n3_26588 = 5.0; double h4_26589 = (2.9 * n3_26588);
{ double e_26590 = 0.0;
for (; (e_26590 < n3_26588); (e_26590 = (e_26590 + 1.0))) {
{
(void)({ const Value t46484 = P15_26562; ({ const Value t46485[] = {Value(1.0), Value((e_26590 * 2.9)), Value(21.0), Value(2.9), ({ const Value t46486 = K3_26567; ({ const Value t46487[] = {({ const Value t46488 = K3_26567; ({ const Value t46489[] = {({ const Value t46490 = L5_26560; ({ const Value t46491[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t46490, NM(193), SITE(29435), t46491, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t46492 = L5_26560; ({ const Value t46493[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t46492, NM(220), SITE(29436), t46493, uint32_t(4)); }); }))))}; invoke(t46488, NM(480), SITE(29437), t46489, uint32_t(3)); }); })}; invoke(t46486, NM(479), SITE(29438), t46487, uint32_t(1)); }); })}; invoke(t46484, NM(488), SITE(29439), t46485, uint32_t(5)); }); });
(void)({ const Value t46494 = P15_26562; ({ const Value t46495[] = {Value(0.8), Value(((e_26590 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t46494, NM(488), SITE(29440), t46495, uint32_t(5)); }); });
if (truthy(e_26590)) {
{
{ double q2_26591 = 0.0;
for (; (q2_26591 < 6.0); (q2_26591 = (q2_26591 + 1.0))) {
if (less(({ const Value t46497[] = {i_26564, Value(e_26590), Value(q2_26591)}; call(G.hash_268, undefined, t46497, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t46498 = P15_26562; ({ const Value t46499[] = {listed({listed({Value((2.0 + (q2_26591 * 3.5))), Value(((e_26590 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_26591 * 3.5))), Value(((e_26590 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_26591 * 3.5))), Value(((e_26590 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_26591 * 3.5))), Value(((e_26590 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_26591 * 3.5))), Value(((e_26590 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_26591 * 3.5))), Value(((e_26590 * 2.9) + 0.1))})}), ({ Value t46501 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t46501, double(i32((num(({ const Value t46500[] = {i_26564, Value(e_26590), Value((q2_26591 + 9.0))}; call(G.hash_268, undefined, t46500, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t46498, NM(487), SITE(29441), t46499, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t46502 = P15_26562; ({ const Value t46503[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t46502, NM(488), SITE(29442), t46503, uint32_t(5)); }); });
(void)({ const Value t46504 = P15_26562; ({ const Value t46505[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_26589 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t46504, NM(488), SITE(29443), t46505, uint32_t(5)); }); });
(void)({ const Value t46506 = P15_26562; ({ const Value t46507[] = {Value(22.2), Value((h4_26589 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t46506, NM(488), SITE(29444), t46507, uint32_t(5)); }); });
(void)({ const Value t46508 = P15_26562; ({ const Value t46509[] = {TX(304), Value(23.0), Value((h4_26589 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t46508, NM(39), SITE(29445), t46509, uint32_t(5)); }); });
}
} else {
if (less(k_26569, Value(0.82), 0)) {
{
(void)({ const Value t46510 = P15_26562; ({ const Value t46511[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t46510, NM(488), SITE(29446), t46511, uint32_t(5)); }); });
(void)({ const Value t46512 = P15_26562; ({ const Value t46513[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t46514 = K3_26567; ({ const Value t46515[] = {({ const Value t46516 = K3_26567; ({ const Value t46517[] = {get(L5_26560, NM(506), SITE(29447)), ({ const Value t46518 = L5_26560; ({ const Value t46519[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t46518, NM(193), SITE(29448), t46519, uint32_t(1)); }); }), Value(0.6)}; invoke(t46516, NM(480), SITE(29449), t46517, uint32_t(3)); }); })}; invoke(t46514, NM(479), SITE(29450), t46515, uint32_t(1)); }); })}; invoke(t46512, NM(487), SITE(29451), t46513, uint32_t(2)); }); });
(void)({ const Value t46520[] = {K3_26567, P15_26562, Value(function(w2910, "", 2, {i_26564, L5_26560, d_26561}, 2))}; call(G.alive_2632, undefined, t46520, uint32_t(3)); });
(void)({ const Value t46521[] = {P15_26562, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_26564)) & i32(15.0)))}; call(G.palm2_2727, undefined, t46521, uint32_t(5)); });
(void)({ const Value t46522[] = {P15_26562, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_26564, Value(3.0)))) & i32(15.0)))}; call(G.palm2_2727, undefined, t46522, uint32_t(5)); });
}
} else {
if (less(k_26569, Value(0.92), 0)) {
{
(void)({ const Value t46523 = P15_26562; ({ const Value t46524[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t46523, NM(488), SITE(29452), t46524, uint32_t(5)); }); });
{ double f3_26604 = 0.0;
for (; (f3_26604 < 2.0); (f3_26604 = (f3_26604 + 1.0))) {
{ double e_26605 = 0.0;
for (; (e_26605 < 5.0); (e_26605 = (e_26605 + 1.0))) {
{
(void)({ const Value t46527 = P15_26562; ({ const Value t46528[] = {Value((0.8 + (e_26605 * 3.9))), Value(((f3_26604 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t46529 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t46529, double(i32(num(i_26564)) & i32(1.0))); })}; invoke(t46527, NM(488), SITE(29453), t46528, uint32_t(5)); }); });
(void)({ const Value t46530 = P15_26562; ({ const Value t46531[] = {Value((2.2 + (e_26605 * 3.9))), Value(((f3_26604 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t46533 = ({ double t46532 = (double(i32(num(i_26564)) & i32(127.0)) * 9.0); (t46532 + (f3_26604 * 5.0)); }); (t46533 + e_26605); }))}; invoke(t46530, NM(495), SITE(29454), t46531, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t46534 = P15_26562; ({ const Value t46535[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t46534, NM(488), SITE(29455), t46535, uint32_t(5)); }); });
(void)({ const Value t46536 = P15_26562; ({ const Value t46537[] = {({ const Value t46538 = global(NM(122), SITE(29456)); ({ const Value t46539[] = {made(SHAPE(6), {Value(20.0)}), Value(function(w2912, "", 2, {}, 2))}; invoke(t46538, NM(123), SITE(29457), t46539, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t46536, NM(210), SITE(29458), t46537, uint32_t(3)); }); });
(void)({ const Value t46540 = P15_26562; ({ const Value t46541[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t46540, NM(488), SITE(29459), t46541, uint32_t(5)); }); });
(void)({ const Value t46542 = P15_26562; ({ const Value t46543[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t46542, NM(488), SITE(29460), t46543, uint32_t(5)); }); });
(void)({ const Value t46544 = P15_26562; ({ const Value t46545[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t46544, NM(488), SITE(29461), t46545, uint32_t(5)); }); });
(void)({ const Value t46546[] = {K3_26567, Q6_26566, TX(2087), Value(21.4), Value(8.6), Value(1.0), C7_26570, on14_26568}; call(G.neonText_2852, undefined, t46546, uint32_t(8)); });
(void)({ const Value t46547[] = {K3_26567, Q6_26566, (less(({ const Value t46548[] = {Value(5.0)}; call(r4_26563, undefined, t46548, uint32_t(1)); }), Value(0.5), 0) ? TX(2132) : TX(2133)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_2846, NM(24), SITE(29462))}; call(G.neonText_2852, undefined, t46547, uint32_t(7)); });
}
} else {
{
(void)({ const Value t46549 = P15_26562; ({ const Value t46550[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t46549, NM(488), SITE(29463), t46550, uint32_t(5)); }); });
{ double e_26608 = 0.0;
for (; (e_26608 < 5.0); (e_26608 = (e_26608 + 1.0))) {
(void)({ const Value t46552 = P15_26562; ({ const Value t46553[] = {Value((2.0 + (e_26608 * 4.4))), Value(0.2), Value(1.3), TX(24), Value(e_26608)}; invoke(t46552, NM(500), SITE(29464), t46553, uint32_t(5)); }); });
} }
(void)({ const Value t46554[] = {P15_26562, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_26564)) & i32(15.0)))}; call(G.palm2_2727, undefined, t46554, uint32_t(5)); });
(void)({ const Value t46555[] = {P15_26562, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_26564, Value(2.0)))) & i32(15.0)))}; call(G.palm2_2727, undefined, t46555, uint32_t(5)); });
(void)({ const Value t46556[] = {P15_26562, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_26564, Value(7.0)))) & i32(15.0)))}; call(G.palm2_2727, undefined, t46556, uint32_t(5)); });
(void)({ const Value t46557 = P15_26562; ({ const Value t46558[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t46557, NM(488), SITE(29465), t46558, uint32_t(5)); }); });
(void)({ const Value t46559[] = {K3_26567, P15_26562, Value(function(w2913, "", 2, {i_26564}, 2))}; call(G.alive_2632, undefined, t46559, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// suburbFronts 92631
Value f2921(Value K2_26635) { Globals& G = *now_; 
Value L5_26636 = get(K2_26635, NM(207), SITE(29506));
(void)({ const Value t46626[] = {K2_26635, TX(2106), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2922, "", 7, {L5_26636}, 2))}; call(G.cells2_2948, undefined, t46626, uint32_t(6)); });
return undefined;
}
// function 97147
Value w2952(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_26916 = c.fn->held_()[0]; const double w_26911 = num(c.fn->held_()[1]); const double a2_26910 = num(c.fn->held_()[2]);  Value K3_26919 = c[0]; Value P16_26920 = c[1]; 
const Value t47198 = K3_26919; needObject(t47198); Value c2_26921 = get(t47198, NM(186), SITE(29824)); Value L6_26922 = get(t47198, NM(207), SITE(29825)); double w92_26923 = (0.9 * num(get(P16_26920, NM(302), SITE(29826)))); double h9_26924 = (1.7 * num(get(P16_26920, NM(302), SITE(29827))));
{ double j_26925 = 0.0;
for (; (j_26925 < 7.0); (j_26925 = (j_26925 + 1.0))) {
{
(void)({ const Value t47200 = c2_26921; invoke(t47200, NM(119), SITE(29828), nullptr, uint32_t(0)); });
{ double e_26926 = Jmod((({ double t47202 = j_26925; (t47202 - Jmod(num(s2_26916), 7.0)); }) + 7.0), 7.0);
for (; (e_26926 < (w_26911 / 1.7)); (void)(e_26926 = (e_26926 + 7.0))) {
(void)({ const Value t47203 = c2_26921; ({ const Value t47204[] = {({ const Value t47205 = P16_26920; ({ const Value t47206[] = {Value(((a2_26910 + 0.5) + (e_26926 * 1.7)))}; invoke(t47205, NM(481), SITE(29829), t47206, uint32_t(1)); }); }), ({ const Value t47207 = P16_26920; ({ const Value t47208[] = {Value(2.0)}; invoke(t47207, NM(485), SITE(29830), t47208, uint32_t(1)); }); }), Value(w92_26923), Value(h9_26924)}; invoke(t47203, NM(120), SITE(29831), t47204, uint32_t(4)); }); });
} }
(void)({ const Value t47216 = ({ const Value t47209 = K3_26919; ({ const Value t47210[] = {({ const Value t47211 = K3_26919; ({ const Value t47212[] = {({ const Value t47213 = L6_26922; ({ const Value t47214[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t47213, NM(193), SITE(29832), t47214, uint32_t(1)); }); }), ({ const Value t47215[] = {K3_26919, Value(j_26925), Value(9.0)}; call(G.hue2_2936, undefined, t47215, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L6_26922, NM(65), SITE(29833))))))}; invoke(t47211, NM(480), SITE(29834), t47212, uint32_t(3)); }); })}; invoke(t47209, NM(479), SITE(29835), t47210, uint32_t(1)); }); }); set(c2_26921, NM(27), t47216, SITE(29836)); t47216; });
(void)({ const Value t47217 = c2_26921; invoke(t47217, NM(204), SITE(29837), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// road2 99976
Value w3051(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27583 = c[0]; const Value t48750 = c[1]; needObject(t48750); Value A3_27584 = get(t48750, NM(1510), SITE(30773)); Value N8_27585 = get(t48750, NM(556), SITE(30774)); Value M7_27586 = get(t48750, NM(1424), SITE(30775)); Value X0_27587 = get(t48750, NM(613), SITE(30776)); Value dX_27588 = get(t48750, NM(1422), SITE(30777)); Value P15_27589 = get(t48750, NM(892), SITE(30778)); 
const Value t48751 = K2_27583; needObject(t48751); Value c2_27590 = get(t48751, NM(186), SITE(30779)); Value css12_27591 = get(t48751, NM(479), SITE(30780)); Value mixc18_27592 = get(t48751, NM(480), SITE(30781)); Value L5_27593 = get(t48751, NM(207), SITE(30782)); Value PX_27594 = get(t48751, NM(523), SITE(30783)); Value PY_27595 = get(t48751, NM(524), SITE(30784)); Value world_27596 = get(t48751, NM(515), SITE(30785)); Value sandy2_27597 = get(K2_27583, NM(611), SITE(30786)); Value wet7_27598 = get(get(K2_27583, NM(504), SITE(30787)), NM(729), SITE(30788)); Value base11_27599 = ({ const Value t48752[] = {sandy2_27597, get(L5_27593, NM(104), SITE(30789)), Value((0.25 * num(get(L5_27593, NM(65), SITE(30790)))))}; call(mixc18_27592, undefined, t48752, uint32_t(3)); }); Value X1_27600 = add(X0_27587, Value((num(M7_27586) * num(dX_27588)))); Value sd_27601 = get(world_27596, NM(516), SITE(30791));
(void)({ N8_27585; undefined; });
Value has10_27603 = ({ const Value t48755 = get(({ Value t48753 = get(K2_27583, NM(619), SITE(30792)); element(t48753, get(K2_27583, NM(620), SITE(30793))); }), NM(706), SITE(30794)); truthy(t48755) ? t48755 : get(({ Value t48754 = get(K2_27583, NM(619), SITE(30795)); element(t48754, get(K2_27583, NM(622), SITE(30796))); }), NM(706), SITE(30797)); });
if (truthy(has10_27603)) {
{
Value a2_27610 = null;

{ double i_27626 = 0.0;
for (; less(Value(i_27626), M7_27586, 2); (void)(i_27626 = (i_27626 + 2.0))) {
{
Value X_27627 = add(X0_27587, Value((i_27626 * num(dX_27588)))); bool g_27628 = f3052(X_27627, world_27596, K2_27583);
if ((g_27628 && equal(a2_27610, null))) {
(void)(a2_27610 = X_27627);
}
if ((!g_27628 && !equal(a2_27610, null))) {
{
(void)f3054(a2_27610, X_27627, dX_27588, c2_27590, X0_27587, M7_27586, PX_27594, A3_27584, K2_27583, css12_27591, mixc18_27592, base11_27599, L5_27593, sd_27601, PY_27595, world_27596);
(void)(a2_27610 = null);
}
}
}
} }
if (!equal(a2_27610, null)) {
(void)f3054(a2_27610, X1_27600, dX_27588, c2_27590, X0_27587, M7_27586, PX_27594, A3_27584, K2_27583, css12_27591, mixc18_27592, base11_27599, L5_27593, sd_27601, PY_27595, world_27596);
}
}
}
double dryness_27605 = ({ double t48760 = (truthy(({ const Value t48759 = get(({ Value t48757 = get(K2_27583, NM(619), SITE(30798)); element(t48757, get(K2_27583, NM(620), SITE(30799))); }), NM(719), SITE(30800)); truthy(t48759) ? t48759 : get(({ Value t48758 = get(K2_27583, NM(619), SITE(30801)); element(t48758, get(K2_27583, NM(622), SITE(30802))); }), NM(719), SITE(30803)); })) ? 1.0 : 0.55); (t48760 * (1.0 - (0.7 * num(wet7_27598)))); });
for (Walk t48761(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t48761.next();) { const Value t48762 = listOf(t48761.now()); Value side8_27629 = element(t48762, 0.0); Value off3_27630 = element(t48762, 1.0); Value w0_27631 = element(t48762, 2.0);
{
(void)({ const Value t48763 = c2_27590; invoke(t48763, NM(119), SITE(30804), nullptr, uint32_t(0)); });
Value l_27632 = Value(array());
{ double X_27633 = (std::floor((num(X0_27587) / 3.0)) * 3.0);
for (; ({ double t48765 = X_27633; less(Value(t48765), add(X1_27600, Value(3.0)), 2); }); (void)(X_27633 = (X_27633 + 3.0))) {
{
double k_27634 = double(i32(num(({ const Value t48766[] = {Value(((X_27633 - num(X0_27587)) / num(dX_27588))), Value(0.0), M7_27586}; call(G.clamp4_264, undefined, t48766, uint32_t(3)); }))) | i32(0.0)); double q2_27635 = (Jmax(0.0, ({ double t48769 = (0.35 + (0.9 * num(({ const Value t48767[] = {sd_27601, Value((less(side8_27629, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_27633 / 26.0))}; call(G.noise_269, undefined, t48767, uint32_t(3)); })))); (t48769 + (0.8 * Jmax(0.0, num(({ const Value t48768[] = {sd_27601, Value(1835.0), Value((X_27633 / 210.0))}; call(G.noise_269, undefined, t48768, uint32_t(3)); }))))); })) * dryness_27605); Value z_27636 = (less(side8_27629, Value(0.0), 1) ? add(element(A3_27584, k_27634), w0_27631) : off3_27630);
(void)({ const Value t48770 = l_27632; ({ const Value t48771[] = {listed({Value(X_27633), z_27636, Value(q2_27635)})}; invoke(t48770, NM(2), SITE(30805), t48771, uint32_t(1)); }); });
}
} }
(void)({ const Value t48772 = l_27632; ({ const Value t48773[] = {Value(function(w3055, "", 2, {c2_27590, PX_27594, PY_27595, world_27596}, 2))}; invoke(t48772, NM(21), SITE(30806), t48773, uint32_t(1)); }); });
{ double i_27640 = (num(lengthOf(l_27632, SITE(30807))) - 1.0);
for (; (i_27640 >= 0.0); (i_27640 = (i_27640 - 1.0))) {
{
const Value t48775 = listOf(element(l_27632, i_27640)); Value X_27641 = element(t48775, 0.0); Value z_27642 = element(t48775, 1.0); Value q2_27643 = element(t48775, 2.0);
(void)({ const Value t48776 = c2_27590; ({ const Value t48777[] = {({ const Value t48778[] = {X_27641, Value((num(z_27642) - (num(side8_27629) * num(add(Value((num(q2_27643) * 1.3)), w0_27631)))))}; call(PX_27594, undefined, t48778, uint32_t(2)); }), f3053(X_27641, Value((num(z_27642) - (num(side8_27629) * num(add(Value((num(q2_27643) * 1.3)), w0_27631))))), PY_27595, world_27596)}; invoke(t48776, NM(276), SITE(30808), t48777, uint32_t(2)); }); });
}
} }
(void)({ const Value t48779 = c2_27590; invoke(t48779, NM(277), SITE(30809), nullptr, uint32_t(0)); });
(void)({ const Value t48781 = ({ const Value t48780[] = {base11_27599, Value(0.82)}; call(css12_27591, undefined, t48780, uint32_t(2)); }); set(c2_27590, NM(27), t48781, SITE(30810)); t48781; });
(void)({ const Value t48782 = c2_27590; invoke(t48782, NM(204), SITE(30811), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t48785 = ({ const Value t48784 = get(({ Value t48783 = get(K2_27583, NM(619), SITE(30812)); element(t48783, get(K2_27583, NM(620), SITE(30813))); }), NM(719), SITE(30814)); !truthy(t48784) ? t48784 : Value(less(get(get(K2_27583, NM(504), SITE(30815)), NM(541), SITE(30816)), Value(4.4), 1)); }); !truthy(t48785) ? t48785 : Value(less(wet7_27598, Value(0.2), 0)); }))) {
{
(void)({ const Value t48789 = ({ const Value t48786[] = {({ const Value t48787[] = {base11_27599, G.WHITE12_3109, Value(0.2)}; call(mixc18_27592, undefined, t48787, uint32_t(3)); }), Value((0.16 * num(({ const Value t48788[] = {Value(((num(get(get(K2_27583, NM(504), SITE(30817)), NM(541), SITE(30818))) - 4.0) / 4.0))}; call(G.clamp4_264, undefined, t48788, uint32_t(1)); }))))}; call(css12_27591, undefined, t48786, uint32_t(2)); }); set(c2_27590, NM(289), t48789, SITE(30819)); t48789; });
(void)({ const double t48790 = 1.6; set(c2_27590, NM(290), Value(t48790), SITE(30820)); t48790; });
(void)({ const Value t48791 = c2_27590; invoke(t48791, NM(119), SITE(30821), nullptr, uint32_t(0)); });
{ double e_27644 = 0.0;
for (; (e_27644 < 14.0); (e_27644 = (e_27644 + 1.0))) {
{
double v_27645 = (({ double t48794 = Jsign(({ const double t48793 = (-num(get(get(K2_27583, NM(504), SITE(30822)), NM(505), SITE(30823)))); truthy(t48793) ? t48793 : (-1.0); })); (t48794 * num(get(get(K2_27583, NM(504), SITE(30824)), NM(541), SITE(30825)))); }) * 1.6); double L__27646 = (num(X1_27600) - num(X0_27587)); Value X_27647 = add(X0_27587, Value(Jmod((Jmod(({ double t48795 = ((e_27644 * 7.77) * 13.0); (t48795 + (num(get(K2_27583, NM(507), SITE(30826))) * v_27645)); }), L__27646) + L__27646), L__27646))); double z_27648 = (25.5 + (9.0 * num(({ const Value t48796[] = {Value(e_27644), Value(5.0)}; call(G.hash_268, undefined, t48796, uint32_t(2)); }))));
{ double q2_27649 = 0.0;
for (; (q2_27649 <= 6.0); (q2_27649 = (q2_27649 + 1.0))) {
(void)({ const Value t48798 = c2_27590; const Value t48799 = element(t48798, (truthy(q2_27649) ? TX(257) : TX(258))); ({ const Value t48800[] = {({ const Value t48801[] = {add(X_27647, Value((q2_27649 * 1.2))), Value((z_27648 + (0.5 * std::sin(({ double t48803 = ({ double t48802 = q2_27649; (t48802 + e_27644); }); (t48803 + (num(get(K2_27583, NM(507), SITE(30827))) * 2.0)); })))))}; call(PX_27594, undefined, t48801, uint32_t(2)); }), Value((num(f3053(X_27647, Value(z_27648), PY_27595, world_27596)) - 1.0))}; call(t48799, t48798, t48800, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t48804 = c2_27590; invoke(t48804, NM(291), SITE(30828), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sack2 100320
Value f3069(Value S44_27740, double x_27741, Value col_27742, double w_27743, double h4_27744) { if (missing(w_27743)) w_27743 = 0.62; if (missing(h4_27744)) h4_27744 = 0.62; 
const Value t48991 = S44_27740; needObject(t48991); Value P15_27745 = get(t48991, NM(892), SITE(30935)); Value mat5_27746 = get(t48991, NM(484), SITE(30936));
(void)({ const Value t48992 = P15_27745; ({ const Value t48993[] = {listed({listed({Value((x_27741 - (w_27743 * 0.42))), Value(0.0)}), listed({Value((x_27741 - (w_27743 / 2.0))), Value((h4_27744 * 0.5))}), listed({Value((x_27741 - (w_27743 * 0.46))), Value(h4_27744)}), listed({Value((x_27741 + (w_27743 * 0.46))), Value(h4_27744)}), listed({Value((x_27741 + (w_27743 / 2.0))), Value((h4_27744 * 0.5))}), listed({Value((x_27741 + (w_27743 * 0.42))), Value(0.0)})}), ({ const Value t48994[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_27746, undefined, t48994, uint32_t(1)); })}; invoke(t48992, NM(487), SITE(30937), t48993, uint32_t(2)); }); });
(void)({ const Value t48995 = P15_27745; ({ const Value t48996[] = {listed({listed({Value((x_27741 - (w_27743 * 0.5))), Value((h4_27744 - 0.03))}), listed({Value((x_27741 - (w_27743 * 0.46))), Value((h4_27744 + 0.09))}), listed({Value((x_27741 + (w_27743 * 0.46))), Value((h4_27744 + 0.09))}), listed({Value((x_27741 + (w_27743 * 0.5))), Value((h4_27744 - 0.03))})}), ({ const Value t48997[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_27746, undefined, t48997, uint32_t(1)); })}; invoke(t48995, NM(487), SITE(30938), t48996, uint32_t(2)); }); });
(void)f3066(S44_27740, x_27741, (h4_27744 + 0.07), (w_27743 * 0.84), 0.2, col_27742, 3.0, MISSING);
return undefined;
}
// hi 101307
Value f3096(double X_27919, Value dx_27896, Value i0_27893, Value N8_27894, Value Y_27898) { Globals& G = *now_; 
Value u_27920 = ({ const Value t49409[] = {Value(((X_27919 / num(dx_27896)) - num(i0_27893))), Value(0.0), Value((num(N8_27894) - 1.001))}; call(G.clamp4_264, undefined, t49409, uint32_t(3)); }); double j_27921 = double(i32(num(u_27920)) | i32(0.0));
return ({ const Value t49410[] = {element(Y_27898, j_27921), element(Y_27898, (j_27921 + 1.0)), Value((num(u_27920) - j_27921))}; call(G.mix3_265, undefined, t49410, uint32_t(3)); });
}
// function 104289
Value w3227(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_29111 = c.fn->held_()[0]; Box* i_29109 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G23_29102 = num(c.fn->held_()[2]); const double X_29110 = num(c.fn->held_()[3]);  Value K3_29117 = c[0]; Value P15_29118 = c[1]; 
(void)({ const double t51988 = 0.9; set(get(K3_29117, NM(186), SITE(32625)), NM(290), Value(t51988), SITE(32626)); t51988; });
(void)({ Value t51990 = ({ const Value t51989[] = {K3_29117}; call(G.near6_3195, undefined, t51989, uint32_t(1)); }); f3210(K3_29117, P15_29118, r4_29111, t51990, num(i_29109->v), G23_29102, X_29110); });
return undefined;
}
// thicket2 109772
Value f3284(Value K2_29593, Value n3_29594, Value z_29595, Value i0_29596, Value N8_29597, Value x02_29598, Value dx_29599, Value SP_29600, Value Y_29601) { Globals& G = *now_; 
const Value t53015 = K2_29593; needObject(t53015); Value c2_29602 = get(t53015, NM(186), SITE(33154)); Value css12_29603 = get(t53015, NM(479), SITE(33155)); Value L5_29604 = get(t53015, NM(207), SITE(33156)); Value PY_29605 = get(t53015, NM(524), SITE(33157)); Value land3_29606 = get(t53015, NM(104), SITE(33158)); Value world_29607 = get(t53015, NM(515), SITE(33159)); Value f3_29608 = get(t53015, NM(116), SITE(33160)); Value dz_29609 = get(t53015, NM(517), SITE(33161)); double m3_29610 = (num(f3_29608) / num(add(z_29595, dz_29609))); Value q2_29611 = element(get(land3_29606, NM(871), SITE(33162)), n3_29594); Value base11_29612 = ({ const Value t53016[] = {Value(0.0), z_29595}; call(PY_29605, undefined, t53016, uint32_t(2)); }); Value col_29613 = ({ const Value t53017 = K2_29593; ({ const Value t53018[] = {z_29595, ({ const Value t53019 = L5_29604; ({ const Value t53020[] = {listed({Value(84.0), Value(100.0), Value(65.0)})}; invoke(t53019, NM(193), SITE(33163), t53020, uint32_t(1)); }); })}; invoke(t53017, NM(372), SITE(33164), t53018, uint32_t(2)); }); }); Value foot_2_29614 = ({ const Value t53021 = K2_29593; ({ const Value t53022[] = {z_29595, ({ const Value t53023 = K2_29593; ({ const Value t53024[] = {({ const Value t53025 = L5_29604; ({ const Value t53026[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t53025, NM(193), SITE(33165), t53026, uint32_t(1)); }); }), G.BLACK15_3436, Value(0.2)}; invoke(t53023, NM(480), SITE(33166), t53024, uint32_t(3)); }); })}; invoke(t53021, NM(372), SITE(33167), t53022, uint32_t(2)); }); });
Box* l_29615 = box(Value(array()));

{ double i_29618 = 0.0;
for (; less(Value(i_29618), N8_29597, 0); (i_29618 = (i_29618 + 1.0))) {
{
Value h4_29619 = ({ Value t53030 = get(q2_29611, NM(140), SITE(33168)); element(t53030, ({ const Value t53028 = land3_29606; ({ const Value t53029[] = {n3_29594, f3_29608, add(i0_29596, Value(i_29618))}; invoke(t53028, NM(1502), SITE(33169), t53029, uint32_t(3)); }); })); }); double X_29620 = (num(add(i0_29596, Value(i_29618))) * num(dx_29599));
if ((less(h4_29619, Value(0.2), 1) && less(({ Value t53033 = ({ const Value t53031[] = {K2_29593, Value(X_29620), TX(2236)}; call(G.share5_3469, undefined, t53031, uint32_t(3)); }); add(t53033, ({ const Value t53032[] = {K2_29593, Value(X_29620), TX(2237)}; call(G.share5_3469, undefined, t53032, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t53034 = l_29615->v; ({ const Value t53035[] = {listed({add(x02_29598, Value((i_29618 * num(SP_29600)))), ({ const Value t53036[] = {add(h4_29619, Value(({ Value t53040 = element(G.WALL3_3470, z_29595); (num(t53040) * ({ double t53039 = (0.55 + (0.5 * num(({ const Value t53037[] = {get(world_29607, NM(516), SITE(33170)), add(Value(1640.0), n3_29594), Value((num(add(i0_29596, Value(i_29618))) / 5.0))}; call(G.noise_269, undefined, t53037, uint32_t(3)); })))); (t53039 + (0.22 * num(({ const Value t53038[] = {get(world_29607, NM(516), SITE(33171)), Value(1641.0), add(i0_29596, Value(i_29618)), n3_29594}; call(G.hash_268, undefined, t53038, uint32_t(4)); })))); })); }))), z_29595}; call(PY_29605, undefined, t53036, uint32_t(2)); })})}; invoke(t53034, NM(2), SITE(33172), t53035, uint32_t(1)); }); });
} else {
(void)f3285(l_29615, c2_29602, base11_29612, css12_29603, col_29613, K2_29593, L5_29604, z_29595, foot_2_29614, m3_29610);
}
}
} }
(void)f3285(l_29615, c2_29602, base11_29612, css12_29603, col_29613, K2_29593, L5_29604, z_29595, foot_2_29614, m3_29610);
return undefined;
}
// fronts12 112538
Value f3377(Value K2_30535) { Globals& G = *now_; 
Value t_30536 = ({ const Value t54988 = get(K2_30535, NM(450), SITE(34226)); ({ const Value t54989[] = {Value(function(w3378, "", 1, {K2_30535}, 2))}; invoke(t54988, NM(208), SITE(34227), t54989, uint32_t(1)); }); }); Value look7_30537 = ({ const Value t54993 = t_30536; !truthy(t54993) ? t54993 : get(get(({ const Value t54990 = get(K2_30535, NM(515), SITE(34228)); ({ const Value t54991[] = {Value((num(({ Value t54992 = get(t_30536, NM(103), SITE(34229)); add(t54992, get(t_30536, NM(101), SITE(34230))); })) / 2.0))}; invoke(t54990, NM(455), SITE(34231), t54991, uint32_t(1)); }); }), NM(329), SITE(34232)), NM(256), SITE(34233)); });
if (equal(look7_30537, TX(2275))) {
{
(void)f3264(K2_30535, 24.0, G.bayblock_7810, 0.95, G.ROOM8_3545);
(void)f3373(K2_30535, t_30536);
}
} else {
if (equal(look7_30537, TX(2276))) {
(void)f3264(K2_30535, 9.4, G.spanishhouse_7811, 0.95, G.ROOM8_3545);
} else {
if (equal(look7_30537, TX(2277))) {
(void)f3264(K2_30535, 9.0, G.callehouse_7812, 0.95, G.ROOM8_3545);
} else {
(void)({ const Value t54994 = G.view6_3494; ({ const Value t54995[] = {K2_30535}; invoke(t54994, NM(1491), SITE(34234), t54995, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w3377(const Call& c) { (void)c;  return Value(f3377(c[0])); }
// function 117741
Value w3504(const Call& c) { (void)c;   const Value K2_31308 = c.fn->held_()[0]; const Value Q6_31309 = c.fn->held_()[1]; const Value st6_31310 = c.fn->held_()[2];   
return f3518(K2_31308, Q6_31309, 40.4, get(st6_31310, NM(1746), SITE(35646)));
}
// strip6 119735
Value f3678(Value a2_32644, Value b_32645, double d0_32646, double d1_32647, Value col_32648, Value c2_32641, Value p_32642) { 
(void)({ const Value t59917 = c2_32641; invoke(t59917, NM(119), SITE(37341), nullptr, uint32_t(0)); });
(void)({ const Value t59918 = c2_32641; ({ Arr* t59919 = array(1); spread(t59919, ({ const Value t59920[] = {a2_32644, Value(0.02), Value(d0_32646)}; call(p_32642, undefined, t59920, uint32_t(3)); })); const Value t59919r = invoke(t59918, NM(326), SITE(37342), t59919->a, uint32_t(t59919->n)); keep(t59919); t59919r; }); });
(void)({ const Value t59921 = c2_32641; ({ Arr* t59922 = array(1); spread(t59922, ({ const Value t59923[] = {b_32645, Value(0.02), Value(d0_32646)}; call(p_32642, undefined, t59923, uint32_t(3)); })); const Value t59922r = invoke(t59921, NM(276), SITE(37343), t59922->a, uint32_t(t59922->n)); keep(t59922); t59922r; }); });
(void)({ const Value t59924 = c2_32641; ({ Arr* t59925 = array(1); spread(t59925, ({ const Value t59926[] = {b_32645, Value(0.02), Value(d1_32647)}; call(p_32642, undefined, t59926, uint32_t(3)); })); const Value t59925r = invoke(t59924, NM(276), SITE(37344), t59925->a, uint32_t(t59925->n)); keep(t59925); t59925r; }); });
(void)({ const Value t59927 = c2_32641; ({ Arr* t59928 = array(1); spread(t59928, ({ const Value t59929[] = {a2_32644, Value(0.02), Value(d1_32647)}; call(p_32642, undefined, t59929, uint32_t(3)); })); const Value t59928r = invoke(t59927, NM(276), SITE(37345), t59928->a, uint32_t(t59928->n)); keep(t59928); t59928r; }); });
(void)({ const Value t59930 = c2_32641; invoke(t59930, NM(277), SITE(37346), nullptr, uint32_t(0)); });
(void)({ const Value t59931 = col_32648; set(c2_32641, NM(27), t59931, SITE(37347)); t59931; });
(void)({ const Value t59932 = c2_32641; invoke(t59932, NM(204), SITE(37348), nullptr, uint32_t(0)); });
return undefined;
}
// function 123415
Value w3840(const Call& c) { (void)c;   const Value a2_33915 = c.fn->held_()[0]; const double w_33916 = num(c.fn->held_()[1]);  Value __33932 = c[0]; Value e_33933 = c[1]; 
return listed({listed({({ Value t62774 = add(a2_33915, Value(0.3)); add(t62774, Value(((num(e_33933) * w_33916) * 0.1))); }), Value(0.9)}), listed({({ Value t62775 = add(a2_33915, Value(0.3)); add(t62775, Value(((num(e_33933) * w_33916) * 0.1))); }), Value(2.25)})});
}
// function 124297
Value w3939(const Call& c) { (void)c;   const double x_34536 = num(c.fn->held_()[0]); const double pw_34546 = num(c.fn->held_()[1]); const double y_34547 = num(c.fn->held_()[2]);  Value d_34548 = c[0]; 
return listed({listed({Value((x_34536 + ((num(d_34548) * pw_34546) * 0.46))), Value(0.6)}), listed({Value((x_34536 + ((num(d_34548) * pw_34546) * 0.46))), Value(y_34547)})});
}
// function 125227
Value w4011(const Call& c) { (void)c;   const double h4_35147 = num(c.fn->held_()[0]); const Value w_35150 = c.fn->held_()[1]; const Value K2_35144 = c.fn->held_()[2]; const Value s2_35148 = c.fn->held_()[3]; const double a2_35146 = num(c.fn->held_()[4]); const Value P15_35145 = c.fn->held_()[5]; const Value f3_35149 = c.fn->held_()[6];  const Value t66147 = listOf(c[0]); Value q2_35153 = element(t66147, 0.0); Value L__35154 = element(t66147, 1.0); Value e_35155 = c[1]; 
double y_35156 = ((h4_35147 - 0.9) - (num(e_35155) * 1.5)); double d_35157 = ((1.0 - num(w_35150)) * 0.9); Value up6_35160 = Value(array()); Value lo_35161 = Value(array());
{ double i_35164 = 0.0;
for (; (i_35164 <= 6.0); (i_35164 = (i_35164 + 1.0))) {
{
double u_35165 = (i_35164 / 6.0); double k_35166 = ((0.46 * (1.0 - (0.55 * u_35165))) * (0.8 + (0.2 * num(w_35150))));
(void)({ const Value t66149 = up6_35160; ({ const Value t66150[] = {listed({Value(f4013(u_35165, a2_35146, L__35154, w_35150)), Value(((y_35156 + f4012(u_35165, K2_35144, e_35155, s2_35148, d_35157, L__35154)) + k_35166))})}; invoke(t66149, NM(2), SITE(40614), t66150, uint32_t(1)); }); });
(void)({ const Value t66151 = lo_35161; ({ const Value t66152[] = {listed({Value(f4013(u_35165, a2_35146, L__35154, w_35150)), Value(((y_35156 + f4012(u_35165, K2_35144, e_35155, s2_35148, d_35157, L__35154)) - k_35166))})}; invoke(t66151, NM(2), SITE(40615), t66152, uint32_t(1)); }); });
}
} }
(void)({ const Value t66153 = P15_35145; ({ const Value t66154[] = {({ Arr* t66155 = array(5); spread(t66155, up6_35160); t66155->push(listed({Value(f4013(1.12, a2_35146, L__35154, w_35150)), Value(((y_35156 + f4012(1.0, K2_35144, e_35155, s2_35148, d_35157, L__35154)) + 0.42))})); t66155->push(listed({Value(f4013(1.05, a2_35146, L__35154, w_35150)), Value((y_35156 + f4012(1.0, K2_35144, e_35155, s2_35148, d_35157, L__35154)))})); t66155->push(listed({Value(f4013(1.12, a2_35146, L__35154, w_35150)), Value(((y_35156 + f4012(1.0, K2_35144, e_35155, s2_35148, d_35157, L__35154)) - 0.42))})); spread(t66155, ({ const Value t66156 = lo_35161; invoke(t66156, NM(59), SITE(40616), nullptr, uint32_t(0)); })); Value{t66155}; }), ({ const Value t66157[] = {q2_35153}; call(f3_35149, undefined, t66157, uint32_t(1)); })}; invoke(t66153, NM(487), SITE(40617), t66154, uint32_t(2)); }); });
(void)({ const Value t66158 = P15_35145; ({ const Value t66159[] = {Value(f4013(0.12, a2_35146, L__35154, w_35150)), Value(((y_35156 + f4012(0.12, K2_35144, e_35155, s2_35148, d_35157, L__35154)) + 0.08)), Value(0.15), ({ const Value t66160[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_35149, undefined, t66160, uint32_t(1)); }), Value(false)}; invoke(t66158, NM(349), SITE(40618), t66159, uint32_t(5)); }); });
if (less(get(P15_35145, NM(302), SITE(40619)), Value(4.0), 1)) {
(void)({ const Value t66161 = P15_35145; ({ const Value t66162[] = {({ const Value t66163 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t66164[] = {Value(function(w4014, "", 1, {Value(y_35156), Value(a2_35146), L__35154, w_35150, K2_35144, e_35155, s2_35148, Value(d_35157)}, 2))}; invoke(t66163, NM(16), SITE(40620), t66164, uint32_t(1)); }); }), ({ const Value t66165[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_35149, undefined, t66165, uint32_t(1)); }), Value(0.8)}; invoke(t66161, NM(210), SITE(40621), t66162, uint32_t(3)); }); });
}
return undefined;
}
// at19 129645
Value f4087(Value a2_35815, double b_35816, Value y_35817, Value q2_35783, Value v_35794, Value side8_35772, Box* y02_35796, Value out10_35758) { 
return listed({({ Value t67271 = ({ Value t67270 = get(q2_35783, NM(7), SITE(41277)); add(t67270, Value(({ Value t67269 = get(q2_35783, NM(186), SITE(41278)); (num(t67269) * num(add(v_35794, Value((num(side8_35772) * b_35816))))); }))); }); add(t67271, Value((num(get(q2_35783, NM(126), SITE(41279))) * num(a2_35815)))); }), add(Value(({ Value t67272 = y02_35796->v; (num(t67272) - num(get(out10_35758, NM(8), SITE(41280)))); })), y_35817), Value(({ Value t67275 = ({ Value t67274 = get(q2_35783, NM(522), SITE(41281)); add(t67274, Value(({ Value t67273 = get(q2_35783, NM(126), SITE(41282)); (num(t67273) * num(add(v_35794, Value((num(side8_35772) * b_35816))))); }))); }); (num(t67275) - (num(get(q2_35783, NM(186), SITE(41283))) * num(a2_35815))); }))});
}
// function 129751
Value w4100(const Call& c) { (void)c;   const Value side8_35910 = c.fn->held_()[0]; const double k_35914 = num(c.fn->held_()[1]);  Value t_35915 = c[0]; 
return Value((num(side8_35910) * num(add((less(side8_35910, Value(0.0), 0) ? get(t_35915, NM(768), SITE(41346)) : get(t_35915, NM(770), SITE(41347))), Value(k_35914)))));
}
// function 130127
Value w4157(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0]; const Value tiled2_36299 = c.fn->held_()[1]; const double j_36284 = num(c.fn->held_()[2]); const Value c2_36297 = c.fn->held_()[3];  Value e_36304 = c[0]; 
return ({ const Value t68201[] = {({ const Value t68202 = sc_36278; ({ const Value t68203[] = {f4154(e_36304, tiled2_36299, j_36284, c2_36297), Value(0.6)}; invoke(t68202, NM(512), SITE(41952), t68203, uint32_t(2)); }); }), get(get(e_36304, NM(1204), SITE(41953)), NM(259), SITE(41954))}; call(G.dim6_4215, undefined, t68201, uint32_t(2)); });
}
// function 130199
Value w4181(const Call& c) { (void)c;   const Value o_36283 = c.fn->held_()[0];  Value e_36354 = c[0]; 
return listed({({ Value t68266 = ({ const Value t68264 = o_36283; ({ const Value t68265[] = {e_36354}; invoke(t68264, NM(7), SITE(42042), t68265, uint32_t(1)); }); }); add(t68266, Value((0.35 * num(get(e_36354, NM(522), SITE(42043)))))); }), get(e_36354, NM(140), SITE(42044))});
}
// sheer 130205
Value f4188(Value o_36361, Value l_36362) { Globals& G = *now_; 
double g_36363 = 0.0;
{ double i_36364 = 0.0;
for (; (i_36364 < 4.0); (i_36364 = (i_36364 + 1.0))) {
{
Value a2_36365 = element(l_36362, i_36364); Value b_36366 = element(l_36362, double(i32((i_36364 + 1.0)) & i32(3.0))); double m3_36367 = ({ double t68274 = ({ Value t68272 = get(a2_36365, NM(103), SITE(42053)); (num(t68272) - num(get(b_36366, NM(103), SITE(42054)))); }); Jhypot(t68274, ({ Value t68273 = get(a2_36365, NM(522), SITE(42055)); (num(t68273) - num(get(b_36366, NM(522), SITE(42056)))); })); });
if ((m3_36367 > 0.5)) {
(void)(g_36363 = ({ double t68276 = g_36363; Jmax(t68276, (std::fabs(({ Value t68275 = get(a2_36365, NM(140), SITE(42057)); (num(t68275) - num(get(b_36366, NM(140), SITE(42058)))); })) / m3_36367)); }));
}
}
} }
return ({ const Value t68277[] = {Value(g_36363), Value(0.8), Value(1.3)}; call(G.ease_267, undefined, t68277, uint32_t(3)); });
}
// q2 130809
Value f4292(Value v_37223, Box* e_37221, double l_37219, Value B14_37202, Value to2_37220) { 
Value u_37224 = add(Value(((num(add(e_37221->v, Value(0.5))) * l_37219) / 7.0)), v_37223);
return listed({({ Value t69624 = element(B14_37202, 0.0); add(t69624, Value((num(element(to2_37220, 0.0)) * num(u_37224)))); }), ({ Value t69625 = element(B14_37202, 1.0); add(t69625, Value((num(element(to2_37220, 1.0)) * num(u_37224)))); }), ({ Value t69626 = element(B14_37202, 2.0); add(t69626, Value((num(element(to2_37220, 2.0)) * num(u_37224)))); })});
}
Value w4292(const Call& c) { (void)c; Box* e_37221 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double l_37219 = num(c.fn->held_()[1]); const Value B14_37202 = c.fn->held_()[2]; const Value to2_37220 = c.fn->held_()[3]; return Value(f4292(c[0], e_37221, l_37219, B14_37202, to2_37220)); }
// function 130978
Value w4328(const Call& c) { (void)c;     Value q2_37464 = c[0]; 
return Value((truthy(get(q2_37464, NM(462), SITE(43314))) ? 1.0 : 0.0));
}
// fan 132657
Value f4427(Value c2_38348, double n3_38349, double frame5_38350_p, Value tone3_38351, Value set8_38352) { Globals& G = *now_; Box* frame5_38350 = box(Value(frame5_38350_p)); if (missing(tone3_38351)) tone3_38351 = Value(function(w4428, "tone3", 1, {}, 2)); if (missing(set8_38352)) set8_38352 = null; 
Value q2_38354 = (truthy(({ const Value t71443 = set8_38352; !truthy(t71443) ? t71443 : element(G.MIX2_4383, set8_38352); })) ? ({ const Value t71442[] = {set8_38352, Value(n3_38349)}; call(G.of2_4385, undefined, t71442, uint32_t(2)); }) : null); Value HAS__38355 = (truthy(q2_38354) ? get(q2_38354, NM(84), SITE(44036)) : element(G.HAS2_4379, n3_38349));
if ((equal(frame5_38350->v, Value(3.0)) && (equal(HAS__38355, TX(250)) || equal(HAS__38355, TX(76))))) {
(void)(frame5_38350->v = Value(1.0));
}
Value worn0_38356 = (truthy(q2_38354) ? get(q2_38354, NM(704), SITE(44037)) : TX(2579)); Value does_38357 = (truthy(q2_38354) ? get(q2_38354, NM(1834), SITE(44038)) : ({ const Value t71444 = element(G.HOME5_4388, n3_38349); truthy(t71444) ? t71444 : TX(1417); }));
Value skins_38361 = (truthy(q2_38354) ? get(q2_38354, NM(123), SITE(44039)) : G.SKIN6_4375); Value skin4_38362 = (truthy(q2_38354) ? element(skins_38361, ({ double t71445 = double(i32((num(f4432(1.0, n3_38349)) * 97.0)) | i32(0.0)); Jmod(t71445, num(lengthOf(skins_38361, SITE(44040)))); })) : ({ Value t71446 = G.SKIN6_4375; element(t71446, double(i32((num(f4432(1.0, n3_38349)) * 5.0)) | i32(0.0))); })); bool dark5_38363 = less(element(skin4_38362, 0.0), Value(190.0), 0); Value hair_38364 = (truthy(({ Value t71452; t71452 = ({ const Value t71453 = q2_38354; if (t71453.none()) goto L71451; get(t71453, NM(584), SITE(44043)); }); L71451: t71452; })) ? listed({Value(176.0), Value(174.0), Value(168.0)}) : ({ Value t71450 = G.HAIR4_4376; element(t71450, (truthy(q2_38354) ? ((dark5_38363 || ({ Value t71448 = get(q2_38354, NM(123), SITE(44041)); equal(t71448, get(G.FROM_4382, NM(1416), SITE(44042))); })) ? Value((less(f4432(2.0, n3_38349), Value(0.7), 0) ? 3.0 : 0.0)) : ({ Value t71447 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(5.0)}); element(t71447, double(i32((num(f4432(2.0, n3_38349)) * 5.0)) | i32(0.0))); })) : (less(element(skin4_38362, 0.0), Value(160.0), 0) ? ({ Value t71449 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t71449, double(i32((num(f4432(2.0, n3_38349)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f4432(2.0, n3_38349)) * 6.0)) | i32(0.0)))))); })); Value top3_38365 = (truthy(q2_38354) ? get(q2_38354, NM(60), SITE(44044)) : element(G.TOP7_4378, n3_38349)); Value legs_38366 = (equal(worn0_38356, TX(2580)) ? skin4_38362 : (truthy(q2_38354) ? get(q2_38354, NM(129), SITE(44045)) : ({ Value t71454 = G.LEGS6_4377; element(t71454, double(i32((num(f4432(3.0, n3_38349)) * 4.0)) | i32(0.0))); }))); bool up6_38367 = (less(frame5_38350->v, Value(0.0), 1) && !equal(does_38357, TX(2581))); Value has10_38368 = HAS__38355; double big4_38369 = (truthy(({ Value t71457; t71457 = ({ const Value t71458 = q2_38354; if (t71458.none()) goto L71456; get(t71458, NM(583), SITE(44046)); }); L71456: t71457; })) ? 0.74 : ({ double t71455 = (0.94 + (0.1 * num(f4432(4.0, n3_38349)))); (t71455 * (equal(has10_38368, TX(2582)) ? 0.9 : 1.0)); })); Value L5_38370 = Value(array()); bool fem_38371 = (truthy(q2_38354) ? (!!truthy(({ Value t71459 = G.FEM_4387; element(t71459, get(q2_38354, NM(704), SITE(44047))); })) || ((!truthy(get(q2_38354, NM(584), SITE(44048))) && !truthy(get(q2_38354, NM(255), SITE(44049)))) && less(f4432(5.0, n3_38349), Value(0.3), 0))) : less(f4432(5.0, n3_38349), Value(0.42), 0)); double d_38372 = (equal(frame5_38350->v, Value(1.0)) ? (-1.0) : 1.0); Value worn4_38373 = (truthy(q2_38354) ? get(q2_38354, NM(704), SITE(44050)) : TX(2579));
double hip_38377 = (up6_38367 ? 0.86 : 0.46); double sh4_38378 = (hip_38377 + 0.54); double head6_38379 = (sh4_38378 + 0.23); double lean6_38380 = (up6_38367 ? ((0.05 * d_38372) * (less(frame5_38350->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0); Value sleeve2_38382 = (equal(worn4_38373, TX(2583)) ? skin4_38362 : top3_38365);
Value hand7_38383 = Value(array());
if ((equal(has10_38368, TX(250)) && up6_38367)) {
{
double x02_38414 = ((0.27 * d_38372) + lean6_38380); double y02_38415 = (head6_38379 + 0.1); double y12_38416 = (head6_38379 + 0.5); Value q0_38417 = (truthy(q2_38354) ? get(q2_38354, NM(220), SITE(44051)) : element(G.CLOTH6_4380, n3_38349));
(void)({ Value t71460 = listed({listed({Value((x02_38414 * 0.8)), Value((y02_38415 - 0.1))}), listed({Value(x02_38414), Value(y12_38416)})}); f4433(t71460, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L5_38370); });

if (equal(q0_38417, TX(2584))) {
{ double i_38421 = 0.0;
for (; (i_38421 < 4.0); (i_38421 = (i_38421 + 1.0))) {
{ double j_38422 = 0.0;
for (; (j_38422 < 3.0); (j_38422 = (j_38422 + 1.0))) {
(void)({ Value t71468 = listed({({ double t71463 = (i_38421 / 4.0); f4438(t71463, (j_38422 / 3.0), x02_38414, d_38372, y12_38416, frame5_38350); }), ({ double t71464 = ((i_38421 + 1.0) / 4.0); f4438(t71464, (j_38422 / 3.0), x02_38414, d_38372, y12_38416, frame5_38350); }), ({ double t71465 = ((i_38421 + 1.0) / 4.0); f4438(t71465, ((j_38422 + 1.0) / 3.0), x02_38414, d_38372, y12_38416, frame5_38350); }), ({ double t71466 = (i_38421 / 4.0); f4438(t71466, ((j_38422 + 1.0) / 3.0), x02_38414, d_38372, y12_38416, frame5_38350); })}); f4435(t71468, (truthy(Jmod(({ double t71467 = i_38421; (t71467 + j_38422); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L5_38370); });
} }
} }
} else {
(void)f4435(listed({f4438(0.0, 0.0, x02_38414, d_38372, y12_38416, frame5_38350), f4438(0.33, 0.0, x02_38414, d_38372, y12_38416, frame5_38350), f4438(0.66, 0.0, x02_38414, d_38372, y12_38416, frame5_38350), f4438(1.0, 0.0, x02_38414, d_38372, y12_38416, frame5_38350), f4438(1.0, 1.0, x02_38414, d_38372, y12_38416, frame5_38350), f4438(0.66, 1.0, x02_38414, d_38372, y12_38416, frame5_38350), f4438(0.33, 1.0, x02_38414, d_38372, y12_38416, frame5_38350), f4438(0.0, 1.0, x02_38414, d_38372, y12_38416, frame5_38350)}), q0_38417, L5_38370);
}
}
}
if (equal(has10_38368, TX(2585))) {
{
double x02_38423 = 0.12; double y02_38424 = (head6_38379 + 0.2); double r4_38425 = 0.42; Value col_38426 = get(q2_38354, NM(129), SITE(44052));
(void)({ Value t71469 = listed({listed({Value(0.24), Value((hip_38377 + 0.32))}), listed({Value((x02_38423 + 0.03)), Value((y02_38424 + 0.24))})}); f4433(t71469, 0.026, listed({Value(92.0), Value(78.0), Value(62.0)}), L5_38370); });
{ double i_38427 = 0.0;
for (; (i_38427 < 6.0); (i_38427 = (i_38427 + 1.0))) {
{
double a2_38428 = (i_38427 / 6.0); double b_38429 = ((i_38427 + 1.0) / 6.0);
(void)({ Value t71471 = listed({f4439(a2_38428, (0.12 - (0.1 * double(i32(i_38427) & i32(1.0)))), x02_38423, r4_38425, y02_38424), f4439(b_38429, (0.12 - (0.1 * double(i32(i_38427) & i32(1.0)))), x02_38423, r4_38425, y02_38424), f4439(b_38429, 1.0, x02_38423, r4_38425, y02_38424), f4439(a2_38428, 1.0, x02_38423, r4_38425, y02_38424)}); f4435(t71471, (truthy(double(i32(i_38427) & i32(1.0))) ? col_38426 : f4430(col_38426, 0.84)), L5_38370); });
}
} }
}
}
if (up6_38367) {
{
for (Walk t71472(listed({Value((-1.0)), Value(1.0)})); t71472.next();) { Value s2_38433 = t71472.now();
{
(void)f4433(listed({listed({Value((num(s2_38433) * 0.09)), Value(hip_38377)}), listed({Value((num(s2_38433) * 0.1)), Value(((equal(worn4_38373, TX(2586)) || equal(worn4_38373, TX(769))) ? 0.42 : 0.04))})}), 0.15, legs_38366, L5_38370);
if ((equal(worn4_38373, TX(2586)) || equal(worn4_38373, TX(769)))) {
(void)f4433(listed({listed({Value((num(s2_38433) * 0.1)), Value(0.4)}), listed({Value((num(s2_38433) * 0.1)), Value(0.06)})}), 0.09, skin4_38362, L5_38370);
}
(void)({ Value t71474 = listed({listed({Value((num(s2_38433) * 0.11)), Value(0.03)}), listed({Value((num(s2_38433) * 0.14)), Value(0.03)})}); f4433(t71474, 0.09, (truthy(({ const Value t71473 = q2_38354; !truthy(t71473) ? t71473 : Value(dark5_38363); })) ? listed({Value(92.0), Value(66.0), Value(48.0)}) : listed({Value(40.0), Value(40.0), Value(42.0)})), L5_38370); });
}
}
}
} else {
for (Walk t71475(listed({Value((-1.0)), Value(1.0)})); t71475.next();) { Value s2_38434 = t71475.now();
(void)f4433(listed({listed({Value((num(s2_38434) * 0.1)), Value((hip_38377 - 0.02))}), listed({Value((num(s2_38434) * 0.12)), Value(0.04)})}), 0.16, legs_38366, L5_38370);
}
}
if (equal(worn4_38373, TX(2586))) {
(void)f4435(listed({listed({Value((-0.2)), Value((hip_38377 + 0.02))}), listed({Value(0.2), Value((hip_38377 + 0.02))}), listed({Value(0.22), Value((up6_38367 ? 0.42 : 0.12))}), listed({Value(0.04), Value((up6_38367 ? 0.34 : 0.08))}), listed({Value((-0.21)), Value((up6_38367 ? 0.46 : 0.14))})}), legs_38366, L5_38370);
}
if (truthy(element(G.LONG6_4386, worn4_38373))) {
{
Value k_38435 = (equal(worn4_38373, TX(2587)) ? top3_38365 : (equal(worn4_38373, TX(2580)) ? top3_38365 : legs_38366)); double w0_38436 = (equal(worn4_38373, TX(2580)) ? 0.3 : 0.24); double y02_38437 = ((equal(worn4_38373, TX(2580)) && up6_38367) ? 0.4 : 0.05);
(void)f4435(listed({listed({Value((-0.18)), Value((hip_38377 + 0.06))}), listed({Value(0.18), Value((hip_38377 + 0.06))}), listed({Value(w0_38436), Value(y02_38437)}), listed({Value((-w0_38436)), Value(y02_38437)})}), k_38435, L5_38370);
if (!equal(worn4_38373, TX(2580))) {
{
(void)({ Value t71476 = listed({listed({Value(((-w0_38436) + 0.005)), Value((y02_38437 + 0.09))}), listed({Value((w0_38436 - 0.005)), Value((y02_38437 + 0.09))}), listed({Value(w0_38436), Value(y02_38437)}), listed({Value((-w0_38436)), Value(y02_38437)})}); f4435(t71476, f4430((equal(worn4_38373, TX(2588)) ? get(q2_38354, NM(60), SITE(44053)) : get(q2_38354, NM(129), SITE(44054))), 0.95), L5_38370); });
if ((equal(worn4_38373, TX(2588)) || equal(worn4_38373, TX(2589)))) {
{
for (Walk t71477(listed({Value(0.36), Value(0.62)})); t71477.next();) { Value y_38438 = t71477.now();
if (less(y_38438, Value(hip_38377), 0)) {
(void)({ Value t71478 = listed({listed({Value(((-0.19) - (0.04 * (hip_38377 - num(y_38438))))), Value(((num(y_38438) * hip_38377) / 0.86))}), listed({Value((0.19 + (0.04 * (hip_38377 - num(y_38438))))), Value(((num(y_38438) * hip_38377) / 0.86))})}); f4433(t71478, 0.025, (equal(worn4_38373, TX(2588)) ? get(G.HUE3_4381, NM(1835), SITE(44055)) : get(q2_38354, NM(60), SITE(44056))), L5_38370); });
}
}
}
}
}
} else {
(void)({ Value t71479 = listed({listed({Value((-0.17)), Value((hip_38377 + 0.1))}), listed({Value(0.17), Value((hip_38377 + 0.1))})}); f4433(t71479, 0.05, get(q2_38354, NM(129), SITE(44057)), L5_38370); });
}
if ((y02_38437 > 0.2)) {
for (Walk t71480(listed({Value((-1.0)), Value(1.0)})); t71480.next();) { Value s2_38439 = t71480.now();
(void)f4433(listed({listed({Value((num(s2_38439) * 0.1)), Value(y02_38437)}), listed({Value((num(s2_38439) * 0.11)), Value(0.06)})}), 0.08, skin4_38362, L5_38370);
}
}
}
}
Value blouse_38385 = (equal(worn4_38373, TX(2587)) ? get(q2_38354, NM(129), SITE(44058)) : (equal(worn4_38373, TX(2588)) ? get(q2_38354, NM(60), SITE(44059)) : top3_38365));
(void)f4435(listed({listed({Value((-0.17)), Value((hip_38377 - 0.05))}), listed({Value(0.17), Value((hip_38377 - 0.05))}), listed({Value((0.22 + f4436(sh4_38378, lean6_38380, hip_38377))), Value(sh4_38378)}), listed({Value((0.1 + f4436(sh4_38378, lean6_38380, hip_38377))), Value((sh4_38378 + 0.06))}), listed({Value(((-0.1) + f4436(sh4_38378, lean6_38380, hip_38377))), Value((sh4_38378 + 0.06))}), listed({Value(((-0.22) + f4436(sh4_38378, lean6_38380, hip_38377))), Value(sh4_38378)})}), blouse_38385, L5_38370);
if ((equal(worn4_38373, TX(2590)) || equal(worn4_38373, TX(2591)))) {
{
double y_38440 = (up6_38367 ? (hip_38377 - 0.36) : 0.16);
(void)f4435(listed({listed({Value((-0.17)), Value((hip_38377 + 0.04))}), listed({Value(0.17), Value((hip_38377 + 0.04))}), listed({Value(0.22), Value(y_38440)}), listed({Value((-0.22)), Value(y_38440)})}), top3_38365, L5_38370);
(void)({ Value t71481 = listed({listed({Value(0.0), Value((sh4_38378 + 0.02))}), listed({Value(0.0), Value((sh4_38378 - 0.2))})}); f4433(t71481, 0.022, f4430(top3_38365, 0.7), L5_38370); });
}
}
if (equal(worn4_38373, TX(2592))) {
{
(void)({ Value t71482 = listed({listed({Value(0.0), Value((sh4_38378 + 0.02))}), listed({Value(0.0), Value((hip_38377 - 0.02))})}); f4433(t71482, 0.024, f4430(top3_38365, 0.55), L5_38370); });
(void)({ Value t71483 = listed({listed({Value((-0.17)), Value((hip_38377 + 0.02))}), listed({Value(0.17), Value((hip_38377 + 0.02))})}); f4433(t71483, 0.05, f4430(top3_38365, 0.8), L5_38370); });
}
}
if (equal(worn4_38373, TX(2593))) {
{
(void)({ Value t71484 = listed({listed({Value((-0.15)), Value((sh4_38378 - 0.02))}), listed({Value(0.15), Value((sh4_38378 - 0.02))}), listed({Value(0.17), Value((sh4_38378 + 0.1))}), listed({Value((-0.17)), Value((sh4_38378 + 0.1))})}); f4435(t71484, f4430(top3_38365, 0.8), L5_38370); });
(void)({ Value t71485 = listed({listed({Value((-0.1)), Value((hip_38377 + 0.14))}), listed({Value(0.1), Value((hip_38377 + 0.14))})}); f4433(t71485, 0.1, f4430(top3_38365, 0.86), L5_38370); });
}
}
if (equal(worn4_38373, TX(769))) {
{
(void)({ Value t71486 = listed({listed({Value(0.0), Value(sh4_38378)}), listed({Value(0.0), Value((hip_38377 + 0.22))})}); f4433(t71486, 0.05, get(q2_38354, NM(129), SITE(44060)), L5_38370); });
}
}
if (truthy(({ const Value t71488 = ({ const bool t71487 = equal(worn4_38373, TX(2579)); !t71487 ? Value(t71487) : q2_38354; }); !truthy(t71488) ? t71488 : Value(less(f4432(8.0, n3_38349), Value(0.5), 0)); }))) {
(void)({ Value t71489 = listed({listed({Value(0.0), Value((sh4_38378 + 0.02))}), listed({Value(0.0), Value(hip_38377)})}); f4433(t71489, 0.018, f4430(top3_38365, 0.72), L5_38370); });
}
if (equal(worn4_38373, TX(2587))) {
{
(void)f4435(listed({listed({Value(0.18), Value(hip_38377)}), listed({Value(0.05), Value((hip_38377 - 0.02))}), listed({Value(((-0.21) + f4436(sh4_38378, lean6_38380, hip_38377))), Value((sh4_38378 - 0.04))}), listed({Value(((-0.17) + f4436(sh4_38378, lean6_38380, hip_38377))), Value((sh4_38378 + 0.05))}), listed({Value(((-0.05) + f4436(sh4_38378, lean6_38380, hip_38377))), Value((sh4_38378 + 0.05))})}), top3_38365, L5_38370);
(void)({ Value t71490 = listed({listed({Value(0.12), Value(hip_38377)}), listed({Value(((-0.12) + f4436(sh4_38378, lean6_38380, hip_38377))), Value((sh4_38378 + 0.02))})}); f4433(t71490, 0.025, get(q2_38354, NM(129), SITE(44061)), L5_38370); });
}
}
if (equal(worn4_38373, TX(2591))) {
{
(void)({ Value t71491 = listed({listed({Value((-0.13)), Value((sh4_38378 - 0.3))}), listed({Value((-0.12)), Value(sh4_38378)}), listed({Value(0.0), Value((sh4_38378 - 0.08))}), listed({Value(0.12), Value(sh4_38378)}), listed({Value(0.13), Value((sh4_38378 - 0.3))})}); f4433(t71491, 0.055, get(q2_38354, NM(129), SITE(44062)), L5_38370); });
}
}
if (equal(has10_38368, TX(2585))) {
{
(void)f4437(1.0, 0.29, (sh4_38378 - 0.22), 0.22, (hip_38377 + 0.36), sh4_38378, sleeve2_38382, worn4_38373, top3_38365, skin4_38362, hand7_38383, lean6_38380, hip_38377, L5_38370, n3_38349);
(void)f4437((-1.0), (-0.27), (sh4_38378 - 0.3), (-0.1), (hip_38377 + 0.04), sh4_38378, sleeve2_38382, worn4_38373, top3_38365, skin4_38362, hand7_38383, lean6_38380, hip_38377, L5_38370, n3_38349);
}
} else {
if (equal(has10_38368, TX(2582))) {
{
(void)f4437((-1.0), (-0.27), (sh4_38378 - 0.1), (-0.12), (sh4_38378 + 0.02), sh4_38378, sleeve2_38382, worn4_38373, top3_38365, skin4_38362, hand7_38383, lean6_38380, hip_38377, L5_38370, n3_38349);
(void)f4437(1.0, 0.27, (sh4_38378 - 0.1), 0.12, (sh4_38378 + 0.02), sh4_38378, sleeve2_38382, worn4_38373, top3_38365, skin4_38362, hand7_38383, lean6_38380, hip_38377, L5_38370, n3_38349);
}
} else {
if (!up6_38367) {
{
if (equal(has10_38368, TX(2594))) {
{
(void)f4437((-1.0), (-0.24), (sh4_38378 - 0.28), (-0.06), (sh4_38378 - 0.02), sh4_38378, sleeve2_38382, worn4_38373, top3_38365, skin4_38362, hand7_38383, lean6_38380, hip_38377, L5_38370, n3_38349);
(void)f4437(1.0, 0.24, (sh4_38378 - 0.28), 0.06, (sh4_38378 - 0.02), sh4_38378, sleeve2_38382, worn4_38373, top3_38365, skin4_38362, hand7_38383, lean6_38380, hip_38377, L5_38370, n3_38349);
}
} else {
if ((equal(has10_38368, TX(199)) || equal(has10_38368, TX(1961)))) {
{
(void)f4437((-1.0), (-0.27), (sh4_38378 - 0.3), (-0.1), (hip_38377 + 0.04), sh4_38378, sleeve2_38382, worn4_38373, top3_38365, skin4_38362, hand7_38383, lean6_38380, hip_38377, L5_38370, n3_38349);
(void)f4437(1.0, 0.27, (sh4_38378 - 0.26), 0.11, (sh4_38378 - 0.1), sh4_38378, sleeve2_38382, worn4_38373, top3_38365, skin4_38362, hand7_38383, lean6_38380, hip_38377, L5_38370, n3_38349);
const Value t71492 = listOf(element(hand7_38383, 1.0)); Value x_38441 = element(t71492, 0.0); Value y_38442 = element(t71492, 1.0);
if (equal(has10_38368, TX(199))) {
(void)({ Value t71493 = listed({listed({Value((num(x_38441) - 0.045)), add(y_38442, Value(0.03))}), listed({add(x_38441, Value(0.045)), add(y_38442, Value(0.03))}), listed({add(x_38441, Value(0.05)), add(y_38442, Value(0.13))}), listed({Value((num(x_38441) - 0.05)), add(y_38442, Value(0.13))})}); f4435(t71493, listed({Value(176.0), Value(112.0), Value(62.0)}), L5_38370); });
} else {
(void)({ Value t71494 = listed({listed({Value((num(x_38441) - 0.02)), y_38442}), listed({add(x_38441, Value(0.02)), y_38442}), listed({add(x_38441, Value(0.16)), add(y_38442, Value(0.16))}), listed({x_38441, add(y_38442, Value(0.22))}), listed({Value((num(x_38441) - 0.16)), add(y_38442, Value(0.16))})}); f4435(t71494, get(q2_38354, NM(129), SITE(44063)), L5_38370); });
}
}
} else {
if (truthy(({ const bool t71495 = less(f4432(9.0, n3_38349), Value(0.3), 0); !t71495 ? Value(t71495) : q2_38354; }))) {
{
(void)f4433(listed({listed({Value((-0.19)), Value((sh4_38378 - 0.06))}), listed({Value((-0.25)), Value((sh4_38378 - 0.28))}), listed({Value(0.1), Value((sh4_38378 - 0.24))})}), 0.1, sleeve2_38382, L5_38370);
(void)({ Value t71496 = listed({listed({Value(0.19), Value((sh4_38378 - 0.06))}), listed({Value(0.25), Value((sh4_38378 - 0.3))}), listed({Value((-0.08)), Value((sh4_38378 - 0.2))})}); f4433(t71496, 0.1, f4430(sleeve2_38382, 0.92), L5_38370); });
}
} else {
{
(void)f4437((-1.0), (-0.27), (sh4_38378 - 0.3), (-0.1), (hip_38377 + 0.04), sh4_38378, sleeve2_38382, worn4_38373, top3_38365, skin4_38362, hand7_38383, lean6_38380, hip_38377, L5_38370, n3_38349);
(void)f4437(1.0, 0.27, (sh4_38378 - 0.3), 0.1, (hip_38377 + 0.04), sh4_38378, sleeve2_38382, worn4_38373, top3_38365, skin4_38362, hand7_38383, lean6_38380, hip_38377, L5_38370, n3_38349);
}
}
}
}
}
} else {
if ((equal(does_38357, TX(2595)) && !((equal(has10_38368, TX(250)) || equal(has10_38368, TX(295))) || equal(has10_38368, TX(76))))) {
{
double o_38443 = (less(f4432(10.0, n3_38349), Value(0.5), 0) ? (-1.0) : 1.0);
(void)f4437(o_38443, ((o_38443 * 0.3) + (0.04 * d_38372)), (sh4_38378 + 0.13), ((o_38443 * 0.25) + (0.1 * d_38372)), (head6_38379 + 0.24), sh4_38378, sleeve2_38382, worn4_38373, top3_38365, skin4_38362, hand7_38383, lean6_38380, hip_38377, L5_38370, n3_38349);
(void)f4437((-o_38443), ((-o_38443) * 0.28), (sh4_38378 - 0.26), ((-o_38443) * 0.13), (equal(frame5_38350->v, Value(3.0)) ? (sh4_38378 - 0.06) : (hip_38377 + 0.08)), sh4_38378, sleeve2_38382, worn4_38373, top3_38365, skin4_38362, hand7_38383, lean6_38380, hip_38377, L5_38370, n3_38349);
}
} else {
if ((equal(does_38357, TX(929)) && less(frame5_38350->v, Value(3.0), 0))) {
{
(void)f4437(1.0, 0.3, (sh4_38378 + 0.0), 0.47, ((sh4_38378 + 0.06) + (0.03 * d_38372)), sh4_38378, sleeve2_38382, worn4_38373, top3_38365, skin4_38362, hand7_38383, lean6_38380, hip_38377, L5_38370, n3_38349);
(void)f4437((-1.0), (-0.28), (sh4_38378 - 0.26), (-0.14), (hip_38377 + 0.06), sh4_38378, sleeve2_38382, worn4_38373, top3_38365, skin4_38362, hand7_38383, lean6_38380, hip_38377, L5_38370, n3_38349);
}
} else {
if ((equal(frame5_38350->v, Value(3.0)) || equal(does_38357, TX(1432)))) {
{
if (equal(has10_38368, TX(295))) {
{
(void)f4437((-1.0), (-0.32), (sh4_38378 + 0.12), (-0.3), (head6_38379 + 0.24), sh4_38378, sleeve2_38382, worn4_38373, top3_38365, skin4_38362, hand7_38383, lean6_38380, hip_38377, L5_38370, n3_38349);
(void)f4437(1.0, 0.32, (sh4_38378 + 0.12), 0.3, (head6_38379 + 0.24), sh4_38378, sleeve2_38382, worn4_38373, top3_38365, skin4_38362, hand7_38383, lean6_38380, hip_38377, L5_38370, n3_38349);
}
} else {
{
double w_38444 = (equal(frame5_38350->v, Value(1.0)) ? 0.13 : 0.05); double y_38445 = ((equal(does_38357, TX(1432)) && less(frame5_38350->v, Value(3.0), 0)) ? 0.02 : 0.06);
(void)f4437((-1.0), (-0.3), (sh4_38378 - 0.14), (-w_38444), (sh4_38378 + y_38445), sh4_38378, sleeve2_38382, worn4_38373, top3_38365, skin4_38362, hand7_38383, lean6_38380, hip_38377, L5_38370, n3_38349);
(void)f4437(1.0, 0.3, (sh4_38378 - 0.14), w_38444, (sh4_38378 + y_38445), sh4_38378, sleeve2_38382, worn4_38373, top3_38365, skin4_38362, hand7_38383, lean6_38380, hip_38377, L5_38370, n3_38349);
}
}
}
} else {
if (equal(has10_38368, TX(295))) {
{
(void)f4437((-1.0), ((-0.3) + (0.05 * d_38372)), (sh4_38378 + 0.14), ((-0.3) + (0.09 * d_38372)), (head6_38379 + 0.2), sh4_38378, sleeve2_38382, worn4_38373, top3_38365, skin4_38362, hand7_38383, lean6_38380, hip_38377, L5_38370, n3_38349);
(void)f4437(1.0, (0.3 + (0.05 * d_38372)), (sh4_38378 + 0.14), (0.3 + (0.09 * d_38372)), (head6_38379 + 0.2), sh4_38378, sleeve2_38382, worn4_38373, top3_38365, skin4_38362, hand7_38383, lean6_38380, hip_38377, L5_38370, n3_38349);
}
} else {
if ((equal(has10_38368, TX(250)) || equal(has10_38368, TX(76)))) {
{
(void)f4437(d_38372, (0.3 * d_38372), (sh4_38378 + 0.12), ((0.23 * d_38372) + lean6_38380), (head6_38379 + 0.14), sh4_38378, sleeve2_38382, worn4_38373, top3_38365, skin4_38362, hand7_38383, lean6_38380, hip_38377, L5_38370, n3_38349);
(void)f4437((-d_38372), ((-0.29) * d_38372), (sh4_38378 - 0.24), ((-0.22) * d_38372), (hip_38377 + 0.1), sh4_38378, sleeve2_38382, worn4_38373, top3_38365, skin4_38362, hand7_38383, lean6_38380, hip_38377, L5_38370, n3_38349);
}
} else {
{
double k_38446 = (truthy(({ Value t71498; t71498 = ({ const Value t71499 = q2_38354; if (t71499.none()) goto L71497; get(t71499, NM(583), SITE(44064)); }); L71497: t71498; })) ? 0.8 : 1.0);
(void)f4437((-1.0), ((-0.31) + (0.05 * d_38372)), (sh4_38378 + (0.16 * k_38446)), ((-0.27) + (0.12 * d_38372)), (head6_38379 + (0.26 * k_38446)), sh4_38378, sleeve2_38382, worn4_38373, top3_38365, skin4_38362, hand7_38383, lean6_38380, hip_38377, L5_38370, n3_38349);
(void)f4437(1.0, (0.31 + (0.05 * d_38372)), (sh4_38378 + (0.16 * k_38446)), (0.27 + (0.12 * d_38372)), (head6_38379 + (0.26 * k_38446)), sh4_38378, sleeve2_38382, worn4_38373, top3_38365, skin4_38362, hand7_38383, lean6_38380, hip_38377, L5_38370, n3_38349);
}
}
}
}
}
}
}
}
}
if ((equal(has10_38368, TX(295)) && up6_38367)) {
{
const Value t71500 = listOf(hand7_38383); Value a2_38447 = element(t71500, 0.0); Value b_38448 = element(t71500, 1.0); Value q1_38449 = element(G.CLOTH6_4380, n3_38349);
{ double i_38450 = 0.0;
for (; (i_38450 < 6.0); (i_38450 = (i_38450 + 1.0))) {
{
double u_38451 = (i_38450 / 6.0); double v_38452 = ((i_38450 + 1.0) / 6.0);
(void)({ Value t71502 = listed({listed({f4441(u_38451, a2_38447, b_38448), Value((f4440(u_38451, a2_38447, b_38448) + 0.06))}), listed({f4441(v_38452, a2_38447, b_38448), Value((f4440(v_38452, a2_38447, b_38448) + 0.06))}), listed({f4441(v_38452, a2_38447, b_38448), Value((f4440(v_38452, a2_38447, b_38448) - 0.06))}), listed({f4441(u_38451, a2_38447, b_38448), Value((f4440(u_38451, a2_38447, b_38448) - 0.06))})}); f4435(t71502, (truthy(Jmod(i_38450, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q1_38449), L5_38370); });
}
} }
}
} else {
if (equal(has10_38368, TX(295))) {
(void)({ Value t71503 = listed({listed({Value((-0.09)), Value((sh4_38378 + 0.05))}), listed({Value(0.0), Value((sh4_38378 - 0.02))}), listed({Value(0.09), Value((sh4_38378 + 0.05))})}); f4433(t71503, 0.08, element(G.CLOTH6_4380, n3_38349), L5_38370); });
}
}
if (equal(has10_38368, TX(2582))) {
{
double y_38457 = (sh4_38378 + 0.1); Value t_38458 = element(listed({get(q2_38354, NM(129), SITE(44065)), get(G.HUE3_4381, NM(1836), SITE(44066)), get(G.HUE3_4381, NM(1042), SITE(44067))}), Jmod(n3_38349, 3.0)); double w_38459 = (less(frame5_38350->v, Value(0.0), 1) ? 1.0 : 0.0); double H7_38460 = (head6_38379 + 0.29);
(void)f4435(listed({listed({Value((-0.12)), Value(y_38457)}), listed({Value(0.12), Value(y_38457)}), listed({Value(0.13), Value((H7_38460 - 0.1))}), listed({Value((-0.13)), Value((H7_38460 - 0.1))})}), t_38458, L5_38370);
for (Walk t71504(listed({Value((-1.0)), Value(1.0)})); t71504.next();) { Value e_38461 = t71504.now();
{
double hy2_38462 = (truthy(w_38459) ? ((H7_38460 + 0.15) + ((0.05 * num(e_38461)) * d_38372)) : (less(e_38461, Value(0.0), 1) ? (head6_38379 + 0.08) : (H7_38460 - 0.02)));
(void)f4433(listed({listed({Value((num(e_38461) * 0.11)), Value((H7_38460 - 0.13))}), listed({Value((num(e_38461) * 0.22)), Value((H7_38460 - (truthy(w_38459) ? 0.04 : 0.16)))}), listed({Value((num(e_38461) * (truthy(w_38459) ? 0.21 : (less(e_38461, Value(0.0), 1) ? 0.12 : 0.3)))), Value(hy2_38462)})}), 0.06, skin4_38362, L5_38370);
}
}
(void)f4434(0.0, H7_38460, 0.09, 0.105, skin4_38362, L5_38370);
(void)({ Value t71505 = listed({listed({Value((-0.1)), Value(H7_38460)}), listed({Value((-0.085)), Value((H7_38460 + 0.09))}), listed({Value(0.0), Value((H7_38460 + 0.13))}), listed({Value(0.085), Value((H7_38460 + 0.09))}), listed({Value(0.1), Value(H7_38460)}), listed({Value(0.06), Value((H7_38460 + 0.05))}), listed({Value((-0.06)), Value((H7_38460 + 0.05))})}); f4435(t71505, element(G.HAIR4_4376, (truthy(Jmod(n3_38349, 2.0)) ? 3.0 : 0.0)), L5_38370); });
}
}
double hx7_38386 = (f4436(head6_38379, lean6_38380, hip_38377) * 1.1); Value hat3_38387 = ({ Value t71507; t71507 = ({ const Value t71508 = q2_38354; if (t71508.none()) goto L71506; get(t71508, NM(255), SITE(44068)); }); L71506: t71507; }); Value on14_38388 = ({ Value t71510; t71510 = ({ const Value t71511 = q2_38354; if (t71511.none()) goto L71509; get(t71511, NM(220), SITE(44069)); }); L71509: t71510; });
if ((equal(hat3_38387, TX(2596)) || equal(hat3_38387, TX(2597)))) {
{
(void)f4434(hx7_38386, (head6_38379 + 0.02), 0.155, 0.185, on14_38388, L5_38370);
(void)f4435(listed({listed({Value((hx7_38386 - 0.15)), Value(head6_38379)}), listed({Value((hx7_38386 + 0.15)), Value(head6_38379)}), listed({Value((0.2 + f4436(sh4_38378, lean6_38380, hip_38377))), Value((sh4_38378 - 0.03))}), listed({Value(((-0.2) + f4436(sh4_38378, lean6_38380, hip_38377))), Value((sh4_38378 - 0.03))})}), on14_38388, L5_38370);
}
} else {
if (fem_38371) {
(void)f4434(hx7_38386, (head6_38379 - 0.03), 0.135, 0.165, hair_38364, L5_38370);
}
}
(void)f4433(listed({listed({Value(f4436(sh4_38378, lean6_38380, hip_38377)), Value((sh4_38378 + 0.02))}), listed({Value(hx7_38386), Value((head6_38379 - 0.06))})}), 0.09, skin4_38362, L5_38370);
(void)f4434(hx7_38386, head6_38379, 0.105, 0.13, skin4_38362, L5_38370);
(void)({ Value t71512 = listed({listed({Value((hx7_38386 - 0.115)), Value(head6_38379)}), listed({Value((hx7_38386 - 0.11)), Value((head6_38379 + 0.09))}), listed({Value((hx7_38386 - 0.05)), Value((head6_38379 + 0.15))}), listed({Value((hx7_38386 + 0.05)), Value((head6_38379 + 0.15))}), listed({Value((hx7_38386 + 0.11)), Value((head6_38379 + 0.09))}), listed({Value((hx7_38386 + 0.115)), Value(head6_38379)}), listed({Value((hx7_38386 + 0.08)), Value((head6_38379 + 0.055))}), listed({Value((hx7_38386 - 0.08)), Value((head6_38379 + 0.055))})}); f4435(t71512, (equal(hat3_38387, TX(2597)) ? on14_38388 : hair_38364), L5_38370); });
if (truthy(({ const Value t71516 = ({ const Value t71515 = ({ const Value t71514 = ({ const Value t71513 = q2_38354; !truthy(t71513) ? t71513 : Value(!fem_38371); }); !truthy(t71514) ? t71514 : Value(!truthy(get(q2_38354, NM(583), SITE(44070)))); }); !truthy(t71515) ? t71515 : Value(dark5_38363); }); !truthy(t71516) ? t71516 : Value(less(f4432(11.0, n3_38349), Value(0.55), 0)); }))) {
(void)f4433(listed({listed({Value((hx7_38386 - 0.045)), Value((head6_38379 - 0.035))}), listed({Value((hx7_38386 + 0.045)), Value((head6_38379 - 0.035))})}), 0.024, hair_38364, L5_38370);
}
if (truthy(({ const Value t71520 = ({ Value t71518; t71518 = ({ const Value t71519 = q2_38354; if (t71519.none()) goto L71517; get(t71519, NM(584), SITE(44071)); }); L71517: t71518; }); !truthy(t71520) ? t71520 : Value(!fem_38371); }))) {
(void)f4435(listed({listed({Value((hx7_38386 - 0.07)), Value((head6_38379 - 0.07))}), listed({Value((hx7_38386 + 0.07)), Value((head6_38379 - 0.07))}), listed({Value((hx7_38386 + 0.04)), Value((head6_38379 - 0.14))}), listed({Value((hx7_38386 - 0.04)), Value((head6_38379 - 0.14))})}), hair_38364, L5_38370);
}
if (equal(hat3_38387, TX(2598))) {
{
(void)f4434(hx7_38386, (head6_38379 + 0.115), 0.15, 0.1, on14_38388, L5_38370);
(void)({ Value t71521 = listed({listed({Value((hx7_38386 - 0.12)), Value((head6_38379 + 0.07))}), listed({Value((hx7_38386 + 0.02)), Value((head6_38379 + 0.15))}), listed({Value((hx7_38386 + 0.12)), Value((head6_38379 + 0.16))})}); f4433(t71521, 0.03, f4430(on14_38388, 0.84), L5_38370); });
(void)({ Value t71522 = listed({listed({Value((hx7_38386 + 0.12)), Value((head6_38379 + 0.07))}), listed({Value((hx7_38386 - 0.03)), Value((head6_38379 + 0.13))}), listed({Value((hx7_38386 - 0.11)), Value((head6_38379 + 0.16))})}); f4433(t71522, 0.03, f4430(on14_38388, 0.92), L5_38370); });
}
} else {
if (equal(hat3_38387, TX(2596))) {
(void)f4435(listed({listed({Value((hx7_38386 - 0.125)), Value((head6_38379 - 0.02))}), listed({Value((hx7_38386 - 0.12)), Value((head6_38379 + 0.1))}), listed({Value((hx7_38386 - 0.05)), Value((head6_38379 + 0.17))}), listed({Value((hx7_38386 + 0.05)), Value((head6_38379 + 0.17))}), listed({Value((hx7_38386 + 0.12)), Value((head6_38379 + 0.1))}), listed({Value((hx7_38386 + 0.125)), Value((head6_38379 - 0.02))}), listed({Value((hx7_38386 + 0.09)), Value((head6_38379 + 0.085))}), listed({Value((hx7_38386 - 0.09)), Value((head6_38379 + 0.085))})}), on14_38388, L5_38370);
} else {
if (equal(hat3_38387, TX(2589))) {
{
(void)f4435(listed({listed({Value((hx7_38386 - 0.125)), Value((head6_38379 + 0.05))}), listed({Value((hx7_38386 - 0.13)), Value((head6_38379 + 0.14))}), listed({Value((hx7_38386 - 0.04)), Value((head6_38379 + 0.22))}), listed({Value((hx7_38386 + 0.06)), Value((head6_38379 + 0.21))}), listed({Value((hx7_38386 + 0.13)), Value((head6_38379 + 0.13))}), listed({Value((hx7_38386 + 0.125)), Value((head6_38379 + 0.05))})}), on14_38388, L5_38370);
(void)({ Value t71523 = listed({listed({Value((hx7_38386 - 0.12)), Value((head6_38379 + 0.07))}), listed({Value((hx7_38386 + 0.12)), Value((head6_38379 + 0.09))})}); f4433(t71523, 0.03, f4430(on14_38388, 0.8), L5_38370); });
}
} else {
if (equal(hat3_38387, TX(2599))) {
{
(void)f4435(listed({listed({Value((hx7_38386 - 0.12)), Value((head6_38379 + 0.04))}), listed({Value((hx7_38386 - 0.11)), Value((head6_38379 + 0.14))}), listed({Value(hx7_38386), Value((head6_38379 + 0.2))}), listed({Value((hx7_38386 + 0.11)), Value((head6_38379 + 0.14))}), listed({Value((hx7_38386 + 0.12)), Value((head6_38379 + 0.04))})}), on14_38388, L5_38370);
(void)({ Value t71524 = listed({listed({Value((hx7_38386 - 0.11)), Value((head6_38379 + 0.055))}), listed({Value((hx7_38386 + 0.11)), Value((head6_38379 + 0.055))})}); f4433(t71524, 0.045, f4430(on14_38388, 0.84), L5_38370); });
}
} else {
if (equal(hat3_38387, TX(2399))) {
(void)f4433(listed({listed({Value((hx7_38386 - 0.11)), Value((head6_38379 + 0.07))}), listed({Value((hx7_38386 + 0.11)), Value((head6_38379 + 0.07))})}), 0.04, on14_38388, L5_38370);
} else {
if ((equal(hat3_38387, TX(88)) || equal(hat3_38387, TX(2600)))) {
{
double w_38463 = (equal(hat3_38387, TX(2600)) ? 0.25 : 0.2);
if ((equal(hat3_38387, TX(2600)) && equal(element(element(G.MIX2_4383, set8_38352), 0.0), TX(2601)))) {
(void)f4435(listed({listed({Value((hx7_38386 - w_38463)), Value((head6_38379 + 0.04))}), listed({Value(hx7_38386), Value((head6_38379 + 0.22))}), listed({Value((hx7_38386 + w_38463)), Value((head6_38379 + 0.04))})}), on14_38388, L5_38370);
} else {
{
(void)f4435(listed({listed({Value((hx7_38386 - 0.11)), Value((head6_38379 + 0.07))}), listed({Value((hx7_38386 - 0.09)), Value((head6_38379 + 0.18))}), listed({Value((hx7_38386 + 0.09)), Value((head6_38379 + 0.18))}), listed({Value((hx7_38386 + 0.11)), Value((head6_38379 + 0.07))})}), on14_38388, L5_38370);
(void)({ Value t71525 = listed({listed({Value((hx7_38386 - w_38463)), Value((head6_38379 + 0.065))}), listed({Value((hx7_38386 + w_38463)), Value((head6_38379 + 0.065))})}); f4433(t71525, 0.04, f4430(on14_38388, 0.94), L5_38370); });
(void)({ Value t71526 = listed({listed({Value((hx7_38386 - 0.1)), Value((head6_38379 + 0.095))}), listed({Value((hx7_38386 + 0.1)), Value((head6_38379 + 0.095))})}); f4433(t71526, 0.025, f4430(on14_38388, 0.6), L5_38370); });
}
}
}
}
}
}
}
}
}
bool cap5_38389 = (truthy(q2_38354) ? equal(hat3_38387, TX(267)) : (equal(has10_38368, TX(76)) ? (!up6_38367 || equal(frame5_38350->v, Value(3.0))) : less(f4432(7.0, n3_38349), Value(0.34), 0)));
if (cap5_38389) {
{
Value k_38464 = (truthy(q2_38354) ? on14_38388 : element(G.TOP7_4378, Jmod(((n3_38349 * 5.0) + 3.0), 16.0)));
(void)f4435(listed({listed({Value((hx7_38386 - 0.12)), Value((head6_38379 + 0.05))}), listed({Value((hx7_38386 - 0.1)), Value((head6_38379 + 0.14))}), listed({Value(hx7_38386), Value((head6_38379 + 0.18))}), listed({Value((hx7_38386 + 0.1)), Value((head6_38379 + 0.14))}), listed({Value((hx7_38386 + 0.12)), Value((head6_38379 + 0.05))})}), k_38464, L5_38370);
(void)f4433(listed({listed({Value((hx7_38386 - 0.1)), Value((head6_38379 + 0.055))}), listed({Value((hx7_38386 + 0.1)), Value((head6_38379 + 0.055))})}), 0.035, k_38464, L5_38370);
}
}
if (((equal(has10_38368, TX(76)) && up6_38367) && less(frame5_38350->v, Value(3.0), 0))) {
{
const Value t71527 = listOf(element(hand7_38383, 0.0)); Value x_38465 = element(t71527, 0.0); Value y_38466 = element(t71527, 1.0);
(void)({ Value t71528 = listed({listed({Value((num(x_38465) - 0.1)), add(y_38466, Value(0.02))}), listed({Value((num(x_38465) - 0.08)), add(y_38466, Value(0.12))}), listed({add(x_38465, Value(0.06)), add(y_38466, Value(0.13))}), listed({add(x_38465, Value(0.1)), add(y_38466, Value(0.02))})}); f4435(t71528, element(G.TOP7_4378, Jmod(((n3_38349 * 5.0) + 3.0), 16.0)), L5_38370); });
}
}
if (truthy(({ const bool t71530 = equal(has10_38368, TX(2594)); !t71530 ? Value(t71530) : ({ const bool t71529 = !up6_38367; t71529 ? Value(t71529) : q2_38354; }); }))) {
{
const Value t71531 = listOf(hand7_38383); Value a2_38467 = element(t71531, 0.0); Value b_38468 = element(t71531, 1.0);
if (!up6_38367) {
(void)({ Value t71532 = listed({listed({Value((-0.08)), element(a2_38467, 1.0)}), listed({Value(0.08), element(b_38468, 1.0)}), listed({Value(0.08), add(element(a2_38467, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_38467, 1.0), Value(0.09))})}); f4435(t71532, listed({Value(28.0), Value(30.0), Value(34.0)}), L5_38370); });
}
}
} else {
if ((!equal(hat3_38387, TX(2596)) || up6_38367)) {
(void)f4434(hx7_38386, (head6_38379 - 0.055), 0.03, (up6_38367 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L5_38370);
}
}
if (equal(has10_38368, TX(2582))) {
for (Walk t71533(listed({Value((-1.0)), Value(1.0)})); t71533.next();) { Value e_38469 = t71533.now();
{
(void)({ Value t71534 = listed({listed({Value((num(e_38469) * 0.1)), Value((sh4_38378 + 0.1))}), listed({Value((num(e_38469) * 0.13)), Value((sh4_38378 - 0.16))})}); f4433(t71534, 0.08, get(G.HUE3_4381, NM(1837), SITE(44072)), L5_38370); });
(void)f4433(listed({listed({Value((num(e_38469) * 0.13)), Value((sh4_38378 - 0.16))}), listed({Value((num(e_38469) * 0.12)), Value((sh4_38378 - 0.22))})}), 0.07, skin4_38362, L5_38370);
}
}
}
(void)({ const Value t71535 = c2_38348; invoke(t71535, NM(35), SITE(44073), nullptr, uint32_t(0)); });
(void)({ const Value t71536 = c2_38348; ({ const Value t71537[] = {Value(big4_38369), Value(big4_38369)}; invoke(t71536, NM(188), SITE(44074), t71537, uint32_t(2)); }); });
(void)({ const Value t71539 = ({ const Value t71538 = TX(225); set(c2_38348, NM(303), t71538, SITE(44075)); t71538; }); set(c2_38348, NM(325), t71539, SITE(44076)); t71539; });
for (Walk t71540(listed({Value(0.0), Value(1.0)})); t71540.next();) { Value pass2_38470 = t71540.now();
for (Walk t71541(L5_38370); t71541.next();) { const Value t71542 = listOf(t71541.now()); Value k_38471 = element(t71542, 0.0); Value p_38472 = element(t71542, 1.0); Value w_38473 = element(t71542, 2.0); Value col_38474 = element(t71542, 3.0);
{
(void)({ const Value t71544 = ({ const Value t71543 = (truthy(pass2_38470) ? f4429(col_38474, tone3_38351) : f4429(G.INK7_4373, tone3_38351)); set(c2_38348, NM(289), t71543, SITE(44077)); t71543; }); set(c2_38348, NM(27), t71544, SITE(44078)); t71544; });
double g_38475 = (truthy(pass2_38470) ? 0.0 : 0.034);
(void)({ const Value t71545 = c2_38348; invoke(t71545, NM(119), SITE(44079), nullptr, uint32_t(0)); });
if (equal(k_38471, Value(1.0))) {
{
(void)({ const Value t71546 = c2_38348; ({ const Value t71547[] = {element(p_38472, 0.0), element(p_38472, 1.0), add(element(p_38472, 2.0), Value((g_38475 / 2.0))), add(element(p_38472, 3.0), Value((g_38475 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU56_4374)}; invoke(t71546, NM(324), SITE(44080), t71547, uint32_t(7)); }); });
(void)({ const Value t71548 = c2_38348; invoke(t71548, NM(204), SITE(44081), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t71549 = p_38472; ({ const Value t71550[] = {Value(function(w4442, "", 2, {c2_38348}, 2))}; invoke(t71549, NM(21), SITE(44082), t71550, uint32_t(1)); }); });
if (equal(k_38471, Value(0.0))) {
{
(void)({ const Value t71551 = add(w_38473, Value(g_38475)); set(c2_38348, NM(290), t71551, SITE(44083)); t71551; });
(void)({ const Value t71552 = c2_38348; invoke(t71552, NM(291), SITE(44084), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t71553 = c2_38348; invoke(t71553, NM(277), SITE(44085), nullptr, uint32_t(0)); });
(void)({ const Value t71554 = c2_38348; invoke(t71554, NM(204), SITE(44086), nullptr, uint32_t(0)); });
if (truthy(g_38475)) {
{
(void)({ const double t71555 = g_38475; set(c2_38348, NM(290), Value(t71555), SITE(44087)); t71555; });
(void)({ const Value t71556 = c2_38348; invoke(t71556, NM(291), SITE(44088), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t71557 = c2_38348; invoke(t71557, NM(40), SITE(44089), nullptr, uint32_t(0)); });
return undefined;
}
// function 135385
Value w4530(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_39040 = c.fn->held_()[0]; const Value sd_39035 = c.fn->held_()[1]; const Value sc_39028 = c.fn->held_()[2]; const Value w_39034 = c.fn->held_()[3]; const Value at19_39033 = c.fn->held_()[4];  Value p_39044 = c[0]; 
Value X_39045 = ({ Value t72459 = get(p_39044, NM(103), SITE(44432)); add(t72459, Value((less(side8_39040, Value(0.0), 1) ? G.OTHER3_4436 : 0.0))); }); double own9_39046 = std::fabs(num(({ const Value t72460[] = {p_39044, Value((num(side8_39040) * G.OUT3_4435))}; call(G.bow2_4175, undefined, t72460, uint32_t(2)); }))); Value wide4_39047 = (truthy(get(p_39044, NM(1856), SITE(44438))) ? ({ const Value t72461[] = {Value(((1.6 * num(({ const Value t72462 = get(p_39044, NM(1856), SITE(44433)); ({ const Value t72463[] = {get(p_39044, NM(1857), SITE(44434)), Value((num(side8_39040) * own9_39046))}; invoke(t72462, NM(1858), SITE(44435), t72463, uint32_t(2)); }); }))) - 0.3)), Value(0.08), Value(1.0)}; call(G.clamp4_264, undefined, t72461, uint32_t(3)); }) : ({ const Value t72464[] = {Value((1.25 - ((1.25 * own9_39046) * num((less(side8_39040, Value(0.0), 0) ? get(p_39044, NM(1859), SITE(44436)) : get(p_39044, NM(1503), SITE(44437))))))), Value(0.08), Value(1.0)}; call(G.clamp4_264, undefined, t72464, uint32_t(3)); })); Value e_39048 = ({ const Value t72465[] = {Value(G.OUT3_4435), Value(f4529(X_39045, sd_39035)), wide4_39047}; call(G.mix3_265, undefined, t72465, uint32_t(3)); }); double n3_39049 = (0.5 + ((f4524(sd_39035, X_39045) - 0.5) * num(wide4_39047))); Value v__39050 = ({ const Value t72466[] = {p_39044, Value((num(side8_39040) * own9_39046))}; call(G.aside_4172, undefined, t72466, uint32_t(2)); }); Value x_39051 = ({ Value t72468 = ({ Value t72467 = get(p_39044, NM(7), SITE(44439)); add(t72467, element(v__39050, 0.0)); }); add(t72468, get(sc_39028, NM(1860), SITE(44440))); }); Value z_39052 = ({ Value t72470 = ({ Value t72469 = get(p_39044, NM(522), SITE(44441)); add(t72469, element(v__39050, 1.0)); }); add(t72470, get(sc_39028, NM(1861), SITE(44442))); }); Value q__39053 = f4527(sc_39028, x_39051, z_39052, get(p_39044, NM(103), SITE(44443)), own9_39046); double here3_39054 = ({ Value t72474 = ({ const Value t72471[] = {get(q__39053, NM(60), SITE(44444)), Value(0.4), Value(0.6)}; call(G.ease_267, undefined, t72471, uint32_t(3)); }); (num(t72474) * (1.0 - num(({ const Value t72472[] = {({ const Value t72473[] = {w_39034, get(p_39044, NM(103), SITE(44445)), side8_39040}; call(G.plateauAt_1487, undefined, t72473, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t72472, uint32_t(3)); })))); }); double away3_39055 = (3400.0 * (1.0 - here3_39054)); Value free4_39056 = get(q__39053, NM(61), SITE(44446)); Value H7_39057 = get(q__39053, NM(140), SITE(44447)); double k_39058 = ((0.3 * num(get(q__39053, NM(302), SITE(44448)))) / 1150.0); double cap5_39059 = ({ double t72479 = (num(wide4_39047) * num(wide4_39047)); (t72479 * ({ double t72478 = (60.0 * num(({ const Value t72475[] = {({ const Value t72476[] = {sd_39035, Value(2004.0), Value((num(X_39045) / 900.0))}; call(G.noise_269, undefined, t72476, uint32_t(3)); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t72475, uint32_t(3)); }))); (t72478 + (10.0 * num(({ const Value t72477[] = {sd_39035, Value(2005.0), Value((num(X_39045) / 170.0))}; call(G.noise_269, undefined, t72477, uint32_t(3)); })))); })); });
double up6_39060 = ({ double t72484 = (num(free4_39056) * num(({ const Value t72480[] = {Value(here3_39054), Value(0.0), Value(0.1)}; call(G.ease_267, undefined, t72480, uint32_t(3)); }))); (t72484 * num(((away3_39055 > 1.0) ? ({ const Value t72481[] = {get(({ Value t72482 = add(x_39051, Value(((num(get(p_39044, NM(186), SITE(44449))) * num(side8_39040)) * away3_39055))); Value t72483 = add(z_39052, Value(((num(get(p_39044, NM(126), SITE(44450))) * num(side8_39040)) * away3_39055))); f4527(sc_39028, t72482, t72483, get(p_39044, NM(103), SITE(44451)), own9_39046); }), NM(302), SITE(44452)), Value(500.0), Value(900.0)}; call(G.ease_267, undefined, t72481, uint32_t(3)); }) : Value(1.0)))); });
double q2_39061 = (({ double t72488 = ((({ double t72485 = f4529(add(X_39045, Value(25.0)), sd_39035); (t72485 - f4529(Value((num(X_39045) - 25.0)), sd_39035)); }) * 0.6) * num(wide4_39047)); (t72488 - ({ double t72487 = (190.0 * num(wide4_39047)); (t72487 * ({ double t72486 = f4524(sd_39035, add(X_39045, Value(25.0))); (t72486 - f4524(sd_39035, Value((num(X_39045) - 25.0)))); })); })); }) * num(side8_39040)); double lit8_39062 = ((0.86 + ((0.3 * q2_39061) / (std::fabs(q2_39061) + 24.0))) * (0.74 + (0.3 * Jmin(1.0, (1.6 * n3_39049))))); Value more8_39063 = add(({ const Value t72489[] = {Value(((num(e_39048) - 1150.0) / 6000.0)), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t72489, uint32_t(3)); }), Value((0.3 * (1.0 - here3_39054))));
return made(SHAPE(690), {Value(up6_39060), ({ const Value t72490 = G.BEDS_4442; ({ const Value t72491[] = {Value(function(w4531, "", 2, {Value(cap5_39059), wide4_39047, sd_39035, X_39045, e_39048, Value(n3_39049), sc_39028, at19_39033, p_39044, side8_39040, H7_39057, Value(k_39058), Value(up6_39060), Value(away3_39055), Value(lit8_39062), more8_39063}, 2))}; invoke(t72490, NM(16), SITE(44453), t72491, uint32_t(1)); }); })});
}
// function 137908
Value w4613(const Call& c) { (void)c;     Value q2_39730 = c[0]; 
return Value((Jround((num(get(q2_39730, NM(368), SITE(45655))) * 2.0)) / 2.0));
}
// w 137994
Value f4640(Value x_39859, double ha_39849, double hb_39850, Value a2_39847, Value b_39848) { Globals& G = *now_; 
return ({ const Value t74200[] = {Value(ha_39849), Value(hb_39850), ({ const Value t74201[] = {Value(({ double t74202 = (num(x_39859) - num(a2_39847)); (t74202 / (num(b_39848) - num(a2_39847))); }))}; call(G.clamp4_264, undefined, t74201, uint32_t(1)); })}; call(G.mix3_265, undefined, t74200, uint32_t(3)); });
}
// function 138172
Value w4684(const Call& c) { (void)c;   Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_40090 = c[0]; Value y_40091 = c[1]; Value b2_40092 = c[2]; 
return listed({Value((num(b2_40092) - num(B14_39777->v))), Value((num(y_40091) * 1.3))});
}
// plate6 138899
Value f4783(double i_40692, double n3_40693, Value wide4_40694, Value x_40664, double X_40665, double s2_40670, Value Y_40666) { 
(void)({ const Value t75308 = TX(2634); set(x_40664, NM(27), t75308, SITE(46847)); t75308; });
(void)({ const Value t75309 = x_40664; invoke(t75309, NM(119), SITE(46848), nullptr, uint32_t(0)); });
(void)({ const Value t75310 = x_40664; ({ const Value t75311[] = {Value(((X_40665 - num(wide4_40694)) - 13.0)), Value((num(f4781(Value(i_40692), Y_40666, s2_40670)) - 10.0)), add(wide4_40694, Value(11.0)), Value(((s2_40670 * (n3_40693 - 1.0)) + 20.0)), Value(5.0)}; invoke(t75310, NM(1634), SITE(46849), t75311, uint32_t(5)); }); });
(void)({ const Value t75312 = x_40664; invoke(t75312, NM(204), SITE(46850), nullptr, uint32_t(0)); });
return undefined;
}
// list 139841
Value w4832(const Call& c) { (void)c;   const Value w_40943 = c.fn->held_()[0];  Value a2_40958 = c[0]; Value b_40959 = c[1]; Value kind3_40960 = c[2]; 
return (truthy(({ const Value t75943 = kind3_40960; !truthy(t75943) ? t75943 : Value(!equal(kind3_40960, TX(587))); })) ? Value(array()) : ({ const Value t75941 = w_40943; ({ const Value t75942[] = {a2_40958, b_40959, TX(587)}; invoke(t75941, NM(100), SITE(47295), t75942, uint32_t(3)); }); }));
}
// r4 140828
Value f4959(double n4_41866, Value w_41851, Box* i_41860) { Globals& G = *now_; 
return ({ const Value t77452[] = {get(w_41851, NM(516), SITE(48187)), Value((4700.0 + n4_41866)), i_41860->v}; call(G.hash_268, undefined, t77452, uint32_t(3)); });
}
// wetland 140945
Value f4979(Value sc_41985, Value L5_41986, Value P15_41987, Value at19_41988, Value out10_41989, Value fine2_41990, Value free4_41991) { Globals& G = *now_; 
Value w_41992 = get(sc_41985, NM(4), SITE(48270)); Value sd_41993 = get(w_41992, NM(516), SITE(48271)); Value S03_41994 = get(out10_41989, NM(103), SITE(48272)); Value S110_41995 = add(S03_41994, get(out10_41989, NM(85), SITE(48273)));

for (Keys t77595(G.STRIP4_4686); t77595.next();) { Value k_42042 = t77595.now();
if (f4987(k_42042, S03_41994, S110_41995, w_41992)) {
{
const Value t77596 = listOf(element(G.STRIP4_4686, k_42042)); Value z0_42043 = element(t77596, 0.0); Value z1_42044 = element(t77596, 1.0); Value near14_42045 = element(t77596, 2.0); Value far8_42046 = element(t77596, 3.0);
{ double i_42052 = 0.0;
for (; ({ double t77598 = (i_42052 + 1.0); less(Value(t77598), lengthOf(P15_41987, SITE(48274)), 0); }); (i_42052 = (i_42052 + 1.0))) {
{
Value a2_42053 = element(P15_41987, i_42052); Value b_42054 = element(P15_41987, (i_42052 + 1.0));
if (truthy(({ const Value t77600 = ({ const bool t77599 = (less(f4985(get(a2_42053, NM(103), SITE(48275)), k_42042, w_41992), Value(0.6), 0) || less(f4985(get(b_42054, NM(103), SITE(48276)), k_42042, w_41992), Value(0.6), 0)); t77599 ? Value(t77599) : get(a2_42053, NM(1797), SITE(48277)); }); truthy(t77600) ? t77600 : get(b_42054, NM(1797), SITE(48278)); }))) {
continue;
}
Value m3_42055 = ({ const Value t77601[] = {z0_42043, z1_42044, Value(0.55)}; call(G.mix3_265, undefined, t77601, uint32_t(3)); }); Value mid6_42057 = ({ const Value t77602 = near14_42045; ({ const Value t77603[] = {Value(function(w4993, "", 2, {far8_42046}, 2))}; invoke(t77602, NM(16), SITE(48279), t77603, uint32_t(1)); }); });
(void)({ const Value t77604 = L5_41986; ({ const Value t77605[] = {f4992(a2_42053, z0_42043, at19_41988, sc_41985), f4992(b_42054, z0_42043, at19_41988, sc_41985), f4992(b_42054, m3_42055, at19_41988, sc_41985), f4992(a2_42053, m3_42055, at19_41988, sc_41985), near14_42045, Value(1.0), f4991(a2_42053, z0_42043, S03_41994), f4991(b_42054, z0_42043, S03_41994), f4991(b_42054, m3_42055, S03_41994), f4991(a2_42053, m3_42055, S03_41994), mid6_42057}; invoke(t77604, NM(767), SITE(48280), t77605, uint32_t(11)); }); });
(void)({ const Value t77606 = L5_41986; ({ const Value t77607[] = {f4992(a2_42053, m3_42055, at19_41988, sc_41985), f4992(b_42054, m3_42055, at19_41988, sc_41985), f4992(b_42054, z1_42044, at19_41988, sc_41985), f4992(a2_42053, z1_42044, at19_41988, sc_41985), mid6_42057, Value(1.0), f4991(a2_42053, m3_42055, S03_41994), f4991(b_42054, m3_42055, S03_41994), f4991(b_42054, z1_42044, S03_41994), f4991(a2_42053, z1_42044, S03_41994), far8_42046}; invoke(t77606, NM(767), SITE(48281), t77607, uint32_t(11)); }); });
}
} }
}
}
}

Value weed_42000 = ({ const Value t77608 = sc_41985; ({ const Value t77609[] = {listed({Value(104.0), Value(118.0), Value(74.0)})}; invoke(t77608, NM(512), SITE(48282), t77609, uint32_t(1)); }); });
if (truthy(fine2_41990)) {
{
for (Keys t77610(G.POOLS2_4687); t77610.next();) { Value k_42091 = t77610.now();
if (f4987(k_42091, S03_41994, S110_41995, w_41992)) {
for (Walk t77611(listed({Value((-1.0)), Value(1.0)})); t77611.next();) { Value side8_42092 = t77611.now();
for (Keys t77612(element(G.POOLS2_4687, k_42091)); t77612.next();) { Value key7_42093 = t77612.now();
{
double z_42094 = num(key7_42093); Value G23_42095 = element(element(G.POOLS2_4687, k_42091), z_42094); Value n3_42096 = ({ const Value t77613[] = {Value(z_42094)}; call(G.rowOf2_4189, undefined, t77613, uint32_t(1)); }); bool swamp2_42097 = equal(k_42091, TX(2250));
{ double i_42098 = (std::floor((num(S03_41994) / num(G23_42095))) - 1.0);
for (; less(Value((i_42098 * num(G23_42095))), S110_41995, 0); (i_42098 = (i_42098 + 1.0))) {
{
double j_42099 = ({ double t77615 = i_42098; (t77615 + (less(side8_42092, Value(0.0), 1) ? G.OTHER4_4689 : 0.0)); });
if (less(f4998(0.0, sd_41993, swamp2_42097, n3_42096, j_42099), Value((swamp2_42097 ? 0.84 : 0.5)), 1)) {
continue;
}
double X_42101 = (num(({ double t77616 = i_42098; add(Value(t77616), f4998(1.0, sd_41993, swamp2_42097, n3_42096, j_42099)); })) * num(G23_42095));
if ((((less(Value(X_42101), S03_41994, 0) || less(Value(X_42101), S110_41995, 3)) || less(f4985(Value(X_42101), k_42091, w_41992), Value((swamp2_42097 ? 0.5 : 0.8)), 0)) || !truthy(({ const Value t77617[] = {Value(X_42101), Value(30.0)}; call(free4_41991, undefined, t77617, uint32_t(2)); })))) {
continue;
}
double wide4_42102 = (num(G23_42095) * (swamp2_42097 ? (0.4 + (0.4 * num(f4998(2.0, sd_41993, swamp2_42097, n3_42096, j_42099)))) : (0.22 + (0.3 * num(f4998(2.0, sd_41993, swamp2_42097, n3_42096, j_42099)))))); double v_42103 = (z_42094 * (swamp2_42097 ? (0.97 - (0.14 * num(f4998(3.0, sd_41993, swamp2_42097, n3_42096, j_42099)))) : (0.9 - (0.1 * num(f4998(3.0, sd_41993, swamp2_42097, n3_42096, j_42099)))))); Value s2_42104 = f4988(X_42101, Value(v_42103), side8_42092, sc_41985, out10_41989);
if ((({ double t77619 = std::fabs(num(({ const Value t77618[] = {get(s2_42104, NM(124), SITE(48283)), Value((num(side8_42092) * num(get(s2_42104, NM(171), SITE(48284)))))}; call(G.bow2_4175, undefined, t77618, uint32_t(2)); }))); (t77619 < (num(get(s2_42104, NM(171), SITE(48285))) * 0.7)); }) || less(get(s2_42104, NM(140), SITE(48286)), Value(1.5), 0))) {
continue;
}
(void)f4994(X_42101, v_42103, side8_42092, wide4_42102, Jmin((z_42094 * 0.085), (wide4_42102 * 0.7)), (swamp2_42097 ? listed({Value(50.0), Value(54.0), Value(44.0)}) : listed({Value(96.0), Value(118.0), Value(118.0)})), weed_42000, L5_41986, sc_41985, out10_41989);
}
} }
}
}
}
}
}
}
}
if (f4987(TX(2239), S03_41994, S110_41995, w_41992)) {
for (Walk t77620(listed({Value((-1.0)), Value(1.0)})); t77620.next();) { Value side8_42106 = t77620.now();
for (Keys t77621(G.DOME2_4688); t77621.next();) { Value key7_42107 = t77621.now();
{
double z_42108 = num(key7_42107); Value G23_42109 = element(G.DOME2_4688, z_42108); Value n3_42110 = ({ const Value t77622[] = {Value(z_42108)}; call(G.rowOf2_4189, undefined, t77622, uint32_t(1)); });
{ double i_42111 = (std::floor((num(S03_41994) / num(G23_42109))) - 1.0);
for (; less(Value((i_42111 * num(G23_42109))), S110_41995, 0); (i_42111 = (i_42111 + 1.0))) {
{
double j_42112 = ({ double t77624 = i_42111; (t77624 + (less(side8_42106, Value(0.0), 1) ? G.OTHER4_4689 : 0.0)); });
if (less(f4999(0.0, sd_41993, n3_42110, j_42112), Value(0.52), 1)) {
continue;
}
double X_42114 = (num(({ double t77625 = i_42111; add(Value(t77625), f4999(1.0, sd_41993, n3_42110, j_42112)); })) * num(G23_42109));
if (((less(Value(X_42114), S03_41994, 0) || less(Value(X_42114), S110_41995, 3)) || less(f4985(Value(X_42114), TX(2239), w_41992), Value(0.5), 0))) {
continue;
}
Value s2_42115 = f4988(X_42114, Value(z_42108), side8_42106, sc_41985, out10_41989);
if (({ double t77627 = std::fabs(num(({ const Value t77626[] = {get(s2_42115, NM(124), SITE(48287)), Value((num(side8_42106) * num(get(s2_42115, NM(171), SITE(48288)))))}; call(G.bow2_4175, undefined, t77626, uint32_t(2)); }))); (t77627 < (num(get(s2_42115, NM(171), SITE(48289))) * 0.7)); })) {
continue;
}
(void)({ double t77628 = (num(G23_42109) * (0.16 + (0.26 * num(f4999(2.0, sd_41993, n3_42110, j_42112))))); double t77629 = ((z_42108 > 1000.0) ? 17.0 : (9.0 + (6.0 * num(f4999(3.0, sd_41993, n3_42110, j_42112))))); f4980(X_42114, z_42108, side8_42106, t77628, t77629, add(Value((j_42112 * 7.0)), n3_42110), sc_41985, L5_41986, out10_41989); });
}
} }
}
}
}
}
if (truthy(({ const Value t77630 = fine2_41990; !truthy(t77630) ? t77630 : Value(f4987(TX(2253), S03_41994, S110_41995, w_41992)); }))) {
for (Walk t77631(listed({Value((-1.0)), Value(1.0)})); t77631.next();) { Value side8_42117 = t77631.now();
for (Walk t77632(listed({Value(68.0), Value(150.0)})); t77632.next();) { Value z_42118 = t77632.now();
{
Value n3_42119 = ({ const Value t77633[] = {z_42118}; call(G.rowOf2_4189, undefined, t77633, uint32_t(1)); }); double D11_42120 = 5.0;
{ double X_42124 = (std::ceil((num(S03_41994) / D11_42120)) * D11_42120);
for (; less(Value(X_42124), S110_41995, 0); (void)(X_42124 = (X_42124 + D11_42120))) {
{
double q2_42125 = f5000(X_42124, side8_42117, sd_41993, n3_42119, free4_41991, sc_41985, z_42118, w_41992);
if (!truthy(q2_42125)) {
continue;
}
Value col_42126 = ({ const Value t77635 = sc_41985; ({ const Value t77636[] = {((q2_42125 == 1.0) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)})), Value(0.2)}; invoke(t77635, NM(512), SITE(48290), t77636, uint32_t(2)); }); }); Value a2_42127 = f4988(X_42124, z_42118, side8_42117, sc_41985, out10_41989); Value post2_42128 = ({ Obj* t77637 = object(2); copyInto(t77637, get(a2_42127, NM(124), SITE(48291))); t77637->put(NM(552), get(a2_42127, NM(140), SITE(48292))); Value{t77637}; });
(void)({ const Value t77638 = sc_41985; ({ const Value t77639[] = {L5_41986, post2_42128, at19_41988, Value((num(side8_42117) * num(get(a2_42127, NM(171), SITE(48293))))), Value(0.16), Value(1.5), Value(0.16), col_42126}; invoke(t77638, NM(766), SITE(48294), t77639, uint32_t(8)); }); });
if (!(f5000((X_42124 + D11_42120), side8_42117, sd_41993, n3_42119, free4_41991, sc_41985, z_42118, w_41992) == q2_42125)) {
continue;
}
Value b_42129 = f4988((X_42124 + D11_42120), z_42118, side8_42117, sc_41985, out10_41989);
for (Walk t77640((less(z_42118, Value(100.0), 1) ? listed({Value(0.62), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t77640.next();) { Value h4_42130 = t77640.now();
(void)({ const Value t77641 = L5_41986; ({ const Value t77642[] = {({ const Value t77643 = a2_42127; ({ const Value t77644[] = {Value((num(add(get(a2_42127, NM(140), SITE(48295)), h4_42130)) - 0.08))}; invoke(t77643, NM(472), SITE(48296), t77644, uint32_t(1)); }); }), ({ const Value t77645 = b_42129; ({ const Value t77646[] = {Value((num(add(get(b_42129, NM(140), SITE(48297)), h4_42130)) - 0.08))}; invoke(t77645, NM(472), SITE(48298), t77646, uint32_t(1)); }); }), ({ const Value t77647 = b_42129; ({ const Value t77648[] = {add(add(get(b_42129, NM(140), SITE(48299)), h4_42130), Value(0.08))}; invoke(t77647, NM(472), SITE(48300), t77648, uint32_t(1)); }); }), ({ const Value t77649 = a2_42127; ({ const Value t77650[] = {add(add(get(a2_42127, NM(140), SITE(48301)), h4_42130), Value(0.08))}; invoke(t77649, NM(472), SITE(48302), t77650, uint32_t(1)); }); }), ({ const Value t77651 = col_42126; ({ const Value t77652[] = {Value(function(w5001, "", 1, {}, 2))}; invoke(t77651, NM(16), SITE(48303), t77652, uint32_t(1)); }); }), Value(3.0)}; invoke(t77641, NM(767), SITE(48304), t77642, uint32_t(6)); }); });
}
}
} }
}
}
}
}
return undefined;
}
// function 144463
Value w5084(const Call& c) { (void)c;     Value p_42541 = c[0]; 
return ({ const Value t78297 = ({ const Value t78295 = p_42541; ({ const Value t78296[] = {Value(function(w5085, "", 1, {}, 2))}; invoke(t78295, NM(16), SITE(48672), t78296, uint32_t(1)); }); }); ({ const Value t78298[] = {TX(1)}; invoke(t78297, NM(17), SITE(48673), t78298, uint32_t(1)); }); });
}
// function 144538
Value w5095(const Call& c) { (void)c;   const Value c2_42569 = c.fn->held_()[0]; const double x_42621 = num(c.fn->held_()[1]); const double tw_42566 = num(c.fn->held_()[2]); const double kE_42568 = num(c.fn->held_()[3]); const double y_42622 = num(c.fn->held_()[4]); const double th2_42567 = num(c.fn->held_()[5]);  const Value t79285 = listOf(c[0]); Value a2_42634 = element(t79285, 0.0); Value b_42635 = element(t79285, 1.0); Value i_42636 = c[1]; 
return ({ const Value t79286 = c2_42569; const Value t79287 = element(t79286, (truthy(i_42636) ? TX(257) : TX(258))); ({ const Value t79288[] = {Value(f5092(a2_42634, x_42621, tw_42566, kE_42568)), Value(f5093(b_42635, y_42622, th2_42567, kE_42568))}; call(t79287, t79286, t79288, uint32_t(2)); }); });
}
// U2 145015
Value f5191(Value p_43106, Value r4_43094, double tw_42566, double kE_42568, double S44_42556, double sideY_42565, double th2_42567, double TT_42558) { 
return ({ Value t79727 = (truthy(r4_43094) ? Value((-num(element(p_43106, 0.0)))) : element(p_43106, 0.0)); f5116(t79727, element(p_43106, 1.0), r4_43094, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); });
}
// function 145100
Value w5208(const Call& c) { (void)c;     Value p_43245 = c[0]; Value q2_43246 = c[1]; 
return (({ Value t79801 = get(q2_43246, NM(7), SITE(49502)); less(t79801, get(p_43245, NM(7), SITE(49503)), 1); }) ? q2_43246 : p_43245);
}
// N36 145273
Value f5238(Value n3_43493) { 
return listed({element(n3_43493, 2.0), element(n3_43493, 1.0), element(n3_43493, 0.0)});
}
Value w5238(const Call& c) { (void)c;  return Value(f5238(c[0])); }
// face7 154846
Value f5376(Value l_44523, double v_44524, Value x_44493, Value P15_44508, Value light5_44499, Value c2_44507) { Globals& G = *now_; 
(void)({ const Value t81852 = x_44493; invoke(t81852, NM(119), SITE(50877), nullptr, uint32_t(0)); });
(void)({ const Value t81853 = l_44523; ({ const Value t81854[] = {Value(function(w5377, "", 2, {x_44493, P15_44508}, 2))}; invoke(t81853, NM(21), SITE(50878), t81854, uint32_t(1)); }); });
(void)({ const Value t81855 = x_44493; invoke(t81855, NM(277), SITE(50879), nullptr, uint32_t(0)); });
(void)({ const Value t81857 = ({ const Value t81856[] = {f5373(v_44524, light5_44499, c2_44507)}; call(G.css8_5121, undefined, t81856, uint32_t(1)); }); set(x_44493, NM(27), t81857, SITE(50880)); t81857; });
(void)({ const Value t81858 = x_44493; invoke(t81858, NM(204), SITE(50881), nullptr, uint32_t(0)); });
(void)({ const Value t81860 = ({ const Value t81859[] = {f5373(v_44524, light5_44499, c2_44507)}; call(G.css8_5121, undefined, t81859, uint32_t(1)); }); set(x_44493, NM(289), t81860, SITE(50882)); t81860; });
(void)({ const double t81861 = 1.0; set(x_44493, NM(290), Value(t81861), SITE(50883)); t81861; });
(void)({ const Value t81862 = x_44493; invoke(t81862, NM(291), SITE(50884), nullptr, uint32_t(0)); });
return undefined;
}
// function 156736
Value w5425(const Call& c) { Globals& G = *now_; (void)c;     Value v_44762 = c[0]; 
return Value(({ double t82368 = G.COLD_5186; (t82368 * num(({ const Value t82367[] = {v_44762, Value(G.FILM_5185)}; call(G.wetShare_5191, undefined, t82367, uint32_t(2)); }))); }));
}
// function 173269
Value w5689(const Call& c) { (void)c;   const Value q2_46152 = c.fn->held_()[0];  Value k2_46160 = c[0]; 
return Value(!truthy(({ const Value t85220 = q2_46152; ({ const Value t85221[] = {k2_46160}; invoke(t85220, NM(443), SITE(53788), t85221, uint32_t(1)); }); })));
}
// function 174158
Value w5801(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46551 = c.fn->held_()[0];  Value id2_46562 = c[0]; 
return Value(({ Value t86240 = get(element(get(s2_46551, NM(2181), SITE(54714)), id2_46562), NM(143), SITE(54715)); less(t86240, ({ const Value t86239[] = {s2_46551}; call(G.stamp2_5870, undefined, t86239, uint32_t(1)); }), 2); }));
}
// function 175617
Value w5883(const Call& c) { (void)c;     Value x_46840 = c[0]; 
return element(x_46840, 1.0);
}
// winter2 176402
Value f5953(Value s2_47127, Value k_47128) { Globals& G = *now_; 
Value w_47129 = element(made(SHAPE(979), {Value(function(w5954, "work", 0, {s2_47127}, 2)), Value(function(w5955, "build", 0, {s2_47127}, 2)), Value(function(w5958, "south", 0, {s2_47127}, 2))}), k_47128);
(void)({ const Value t88589[] = {w_47129, TX(3910)}; call(G.need2_5943, undefined, t88589, uint32_t(2)); });
(void)call(w_47129, undefined, nullptr, uint32_t(0));
(void)({ const Value t88590 = null; set(s2_47127, NM(159), t88590, SITE(57097)); t88590; });
({ const Value t88591 = s2_47127; const Value t88593 = get(t88591, NM(652), SITE(57098)); const double t88594 = (num(t88593) + 1.0); set(t88591, NM(652), Value(t88594), SITE(57099)); t88594; });
(void)({ const double t88595 = 1.0; set(s2_47127, NM(2136), Value(t88595), SITE(57100)); t88595; });
(void)({ const Value t88596 = Value(object()); set(s2_47127, NM(2179), t88596, SITE(57101)); t88596; });
(void)({ const Value t88599 = ({ const Value t88597 = global(NM(50), SITE(57102)); ({ const Value t88598[] = {G.CLASSES_5803}; invoke(t88597, NM(112), SITE(57103), t88598, uint32_t(1)); }); }); ({ const Value t88600[] = {Value(function(w5960, "", 1, {s2_47127}, 2))}; invoke(t88599, NM(21), SITE(57104), t88600, uint32_t(1)); }); });
for (Keys t88601(get(s2_47127, NM(2181), SITE(57105))); t88601.next();) { Value id_47143 = t88601.now();
{
Value m3_47144 = element(get(s2_47127, NM(2181), SITE(57106)), id_47143);
(void)({ const Value t88602 = get(element(G.RIVALS_5820, id_47143), NM(2248), SITE(57107)); set(m3_47144, NM(2248), t88602, SITE(57108)); t88602; });
(void)({ const double t88603 = 0.0; set(m3_47144, NM(143), Value(t88603), SITE(57109)); t88603; });
(void)({ const double t88604 = 0.0; set(m3_47144, NM(2299), Value(t88604), SITE(57110)); t88604; });
(void)({ const double t88605 = 0.0; set(m3_47144, NM(2389), Value(t88605), SITE(57111)); t88605; });
(void)({ const double t88606 = Jmax(0.0, (num(get(m3_47144, NM(2297), SITE(57112))) - 1.0)); set(m3_47144, NM(2297), Value(t88606), SITE(57113)); t88606; });
}
}
(void)({ const double t88607 = Jmax(0.0, (num(get(s2_47127, NM(2286), SITE(57114))) - 1.0)); set(s2_47127, NM(2286), Value(t88607), SITE(57115)); t88607; });
(void)({ const double t88608 = 0.0; set(s2_47127, NM(2287), Value(t88608), SITE(57116)); t88608; });
(void)({ const Value t88609 = Value(array()); set(s2_47127, NM(2160), t88609, SITE(57117)); t88609; });
(void)({ const Value t88610 = Value(array()); set(s2_47127, NM(2159), t88610, SITE(57118)); t88610; });
(void)({ const double t88611 = 0.0; set(s2_47127, NM(2292), Value(t88611), SITE(57119)); t88611; });
for (Walk t88612(get(s2_47127, NM(1516), SITE(57120))); t88612.next();) { Value c2_47145 = t88612.now();
{
(void)({ const double t88613 = 0.0; set(c2_47145, NM(143), Value(t88613), SITE(57121)); t88613; });
(void)({ const Value t88614 = null; set(c2_47145, NM(2113), t88614, SITE(57122)); t88614; });
(void)eraseName(c2_47145, NM(2334));
if (truthy(({ const Value t88615 = get(c2_47145, NM(2148), SITE(57123)); !truthy(t88615) ? t88615 : Value(!equal(get(get(c2_47145, NM(2148), SITE(57124)), NM(603), SITE(57125)), TX(3020))); }))) {
(void)({ Value t88617 = get(c2_47145, NM(2148), SITE(57128)); ({ const double t88616 = Jmax(1.0, num(get(get(c2_47145, NM(2148), SITE(57126)), NM(12), SITE(57127)))); set(t88617, NM(12), Value(t88616), SITE(57129)); t88616; }); });
}
}
}
for (Walk t88618(({ const Value t88619 = global(NM(50), SITE(57130)); ({ const Value t88620[] = {get(s2_47127, NM(2158), SITE(57131))}; invoke(t88619, NM(112), SITE(57132), t88620, uint32_t(1)); }); })); t88618.next();) { Value x_47146 = t88618.now();
if (truthy(({ const Value t88623 = ({ const Value t88621 = x_47146; ({ const Value t88622[] = {TX(3059)}; invoke(t88621, NM(201), SITE(57133), t88622, uint32_t(1)); }); }); !truthy(t88623) ? t88623 : Value(!equal(x_47146, TX(3911))); }))) {
(void)eraseAt(get(s2_47127, NM(2158), SITE(57134)), x_47146);
}
}
(void)f5833(s2_47127);
(void)({ const Value t88624[] = {s2_47127, glue({TX(3912), get(s2_47127, NM(652), SITE(57135)), TX(3039), ({ const Value t88625[] = {s2_47127, TX(2865), listed({TX(3913), TX(3914), TX(3915)})}; call(G.say3_5765, undefined, t88625, uint32_t(3)); })})}; call(G.note_5833, undefined, t88624, uint32_t(2)); });
return undefined;
}
// function 177686
Value w6055(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47470 = c[0]; 
return ({ const Value t89576[] = {p2_47470, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(1835), TX(4147)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(1837), TX(2)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(4148), TX(4149)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(4150), TX(2)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(1838), TX(4151)})})}; call(G.tins_2476, undefined, t89576, uint32_t(2)); });
}
// function 177712
Value w6065(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p2_47480 = c[0]; 
return ({ const Value t89611[] = {p2_47480, made(SHAPE(999), {get(s2_47412, NM(2415), SITE(57856))})}; call(G.drum_2468, undefined, t89611, uint32_t(2)); });
}
// function 178602
Value w6126(const Call& c) { (void)c;   const Value X_47705 = c.fn->held_()[0]; const Value G23_47704 = c.fn->held_()[1]; const Value mx_47707 = c.fn->held_()[2]; const bool clu_47706 = truthy(c.fn->held_()[3]); const Value t_47708 = c.fn->held_()[4];  Value p_47711 = c[0]; 
(void)({ const Value t90079 = p_47711; ({ const Value t90080[] = {X_47705, Value(0.0), Value(function(w6127, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t90079, NM(638), SITE(58182), t90080, uint32_t(6)); }); });
(void)({ const Value t90081 = p_47711; ({ const Value t90082[] = {X_47705, Value(0.195), Value(function(w6128, "", 1, {G23_47704}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t90081, NM(638), SITE(58183), t90082, uint32_t(6)); }); });
(void)({ const Value t90083 = p_47711; ({ const Value t90084[] = {Value((num(mx_47707) - 0.44)), Value(0.76), Value(function(w6129, "", 1, {Value(clu_47706), t_47708}, 2)), Value((clu_47706 ? 0.0 : (0.1 * std::sin((num(t_47708) * 2.0))))), Value(1.4)}; invoke(t90083, NM(638), SITE(58184), t90084, uint32_t(5)); }); });
return undefined;
}
// function 179853
Value w6237(const Call& c) { (void)c;   const Value R6_48096 = c.fn->held_()[0];  Value q2_48127 = c[0]; 
return Value((num(q2_48127) * (0.68 + (0.4 * num(call(R6_48096, undefined, nullptr, uint32_t(0)))))));
}
// function 179917
Value w6248(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0]; const Value D11_48097 = c.fn->held_()[1];  Value p2_48156 = c[0]; 
(void)({ const Value t91171 = p2_48156; ({ const Value t91172[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.16), ({ const Value t91173[] = {TX(4425)}; call(dim15_48099, undefined, t91173, uint32_t(1)); }), Value(1.0), Value(0.02)}; invoke(t91171, NM(61), SITE(58772), t91172, uint32_t(7)); }); });
(void)({ const Value t91174 = p2_48156; ({ const Value t91175[] = {get(D11_48097, NM(1291), SITE(58773)), Value(0.1), Value(0.035), Value(0.12), TX(4426)}; invoke(t91174, NM(174), SITE(58774), t91175, uint32_t(5)); }); });
return undefined;
}
// function 180824
Value w6330(const Call& c) { (void)c;     Value p2_48365 = c[0]; 
return ({ const Value t92017 = p2_48365; ({ const Value t92018[] = {Value(0.0), Value(0.0), Value(function(w6331, "", 1, {}, 2))}; invoke(t92017, NM(638), SITE(59182), t92018, uint32_t(3)); }); });
}
// v10 181270
Value f6347(Value p_48414, Value s2_48415) { Globals& G = *now_; if (missing(s2_48415)) s2_48415 = Value(object()); 
(void)f2053(p_48414, Value(5.0), made(SHAPE(404), {Value(0.0), TX(395)}));
double a2_48416 = (-0.4175);
(void)({ const Value t92141 = p_48414; ({ const Value t92142[] = {Value((a2_48416 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4646), Value(0.0)}; invoke(t92141, NM(61), SITE(59267), t92142, uint32_t(6)); }); });
for (Walk t92143(listed({Value(1.0), Value(0.0)})); t92143.next();) { Value far8_48420 = t92143.now();
{ double q2_48421 = 0.0;
for (; (q2_48421 < 5.0); (q2_48421 = (q2_48421 + 1.0))) {
{
double x_48422 = ({ double t92145 = f6348(q2_48421, a2_48416); (t92145 + (truthy(far8_48420) ? 0.05 : 0.0)); }); double y_48423 = (truthy(far8_48420) ? 0.515 : 0.49); Value c2_48424 = (truthy(far8_48420) ? TX(4647) : TX(1867)); double h4_48425 = 0.115;
(void)({ const Value t92146 = p_48414; ({ const Value t92147[] = {glue({TX(89), Value((x_48422 - 0.02)), TX(67), Value(y_48423), TX(393), Value((x_48422 - 0.02)), TX(67), Value((y_48423 + (h4_48425 * 0.6))), TX(67), Value((x_48422 - 0.036)), TX(67), Value((y_48423 + h4_48425)), TX(2092), Value((x_48422 + 0.036)), TX(393), Value((x_48422 + 0.02)), TX(67), Value((y_48423 + (h4_48425 * 0.6))), TX(67), Value((x_48422 + 0.02)), TX(67), Value(y_48423), TX(4008)}), ({ const Value t92148 = p_48414; ({ const Value t92149[] = {Value((x_48422 - 0.036)), Value(0.0), Value((x_48422 + 0.036)), Value(0.0), listed({Value(0.0), TX(1864)}), listed({Value(0.45), c2_48424}), listed({Value(1.0), TX(1885)})}; invoke(t92148, NM(127), SITE(59268), t92149, uint32_t(7)); }); }), G.INK14_6241, Value(0.005)}; invoke(t92146, NM(473), SITE(59269), t92147, uint32_t(4)); }); });
(void)({ const Value t92150 = p_48414; ({ const Value t92151[] = {Value(x_48422), Value((y_48423 + h4_48425)), Value(0.036), Value(0.009), TX(1897), G.INK14_6241, Value(0.004)}; invoke(t92150, NM(472), SITE(59270), t92151, uint32_t(7)); }); });
if ((!truthy(far8_48420) && ((q2_48421 == 1.0) || (q2_48421 == 3.0)))) {
{
(void)({ const Value t92152 = p_48414; ({ const Value t92153[] = {glue({TX(89), Value((x_48422 - 0.031)), TX(67), Value((y_48423 + h4_48425)), TX(393), Value((x_48422 - 0.02)), TX(67), Value(((y_48423 + h4_48425) + 0.02)), TX(67), Value((x_48422 - 0.006)), TX(67), Value(((y_48423 + h4_48425) + 0.012)), TX(393), Value((x_48422 + 0.008)), TX(67), Value(((y_48423 + h4_48425) + 0.026)), TX(67), Value((x_48422 + 0.031)), TX(67), Value((y_48423 + h4_48425)), TX(393), Value(x_48422), TX(67), Value(((y_48423 + h4_48425) - 0.012)), TX(67), Value((x_48422 - 0.031)), TX(67), Value((y_48423 + h4_48425)), TX(4008)}), TX(4648), Value(0.0)}; invoke(t92152, NM(473), SITE(59271), t92153, uint32_t(3)); }); });
(void)({ const Value t92154 = p_48414; ({ const Value t92155[] = {Value((x_48422 + 0.01)), Value(((y_48423 + h4_48425) + 0.008)), Value(0.005), TX(4649), Value(0.0)}; invoke(t92154, NM(171), SITE(59272), t92155, uint32_t(5)); }); });
if ((q2_48421 == 3.0)) {
{
(void)({ const Value t92156 = p_48414; ({ const Value t92157[] = {glue({TX(89), Value(x_48422), TX(67), Value(((y_48423 + h4_48425) + 0.012)), TX(393), Value((x_48422 - 0.006)), TX(67), Value(((y_48423 + h4_48425) + 0.05)), TX(67), Value((x_48422 - 0.024)), TX(67), Value(((y_48423 + h4_48425) + 0.062)), TX(89), Value(x_48422), TX(67), Value(((y_48423 + h4_48425) + 0.012)), TX(393), Value((x_48422 + 0.004)), TX(67), Value(((y_48423 + h4_48425) + 0.04)), TX(67), Value((x_48422 + 0.02)), TX(67), Value(((y_48423 + h4_48425) + 0.046))}), Value(0.0), TX(4650), Value(0.005)}; invoke(t92156, NM(473), SITE(59273), t92157, uint32_t(4)); }); });
}
}
(void)({ const Value t92158 = p_48414; ({ const Value t92159[] = {glue({TX(89), Value((x_48422 - 0.024)), TX(67), Value(((y_48423 + h4_48425) - 0.02)), TX(4651)}), Value(0.0), TX(4648), Value(0.006)}; invoke(t92158, NM(473), SITE(59274), t92159, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t92160 = p_48414; ({ const Value t92161[] = {Value((a2_48416 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(1882), Value(0.0)}; invoke(t92160, NM(61), SITE(59275), t92161, uint32_t(6)); }); });
Value R6_48418 = ({ const Value t92162[] = {Value(5.0)}; call(G.rng6_6244, undefined, t92162, uint32_t(1)); });
{ double n3_48426 = 0.0;
for (; (n3_48426 < 16.0); (n3_48426 = (n3_48426 + 1.0))) {
{
double x_48427 = ((a2_48416 + 0.06) + (num(call(R6_48418, undefined, nullptr, uint32_t(0))) * 0.66)); double y_48428 = (0.274 + (num(call(R6_48418, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t92164 = p_48414; ({ const Value t92165[] = {listed({listed({Value(x_48427), Value(y_48428)}), listed({Value(((x_48427 + 0.02) + (num(call(R6_48418, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_48428 + ((num(call(R6_48418, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(1918), Value(0.0025)}; invoke(t92164, NM(117), SITE(59276), t92165, uint32_t(3)); }); });
}
} }
for (Walk t92166(listed({listed({Value(0.0), Value((a2_48416 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_48416 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_48416 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_48416 + 0.15)), Value(0.135)})})); t92166.next();) { const Value t92167 = listOf(t92166.now()); Value n3_48429 = element(t92167, 0.0); Value x_48430 = element(t92167, 1.0); Value y_48431 = element(t92167, 2.0);
(void)({ const Value t92168 = p_48414; ({ const Value t92169[] = {x_48430, y_48431, Value(function(w6349, "", 1, {n3_48429}, 2))}; invoke(t92168, NM(638), SITE(59277), t92169, uint32_t(3)); }); });
}
(void)({ const Value t92170 = p_48414; ({ const Value t92171[] = {Value((a2_48416 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(1871), Value(0.0), Value(0.008)}; invoke(t92170, NM(61), SITE(59278), t92171, uint32_t(7)); }); });
(void)({ const Value t92172 = p_48414; ({ const Value t92173[] = {Value((a2_48416 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(4367), Value(0.0)}; invoke(t92172, NM(61), SITE(59279), t92173, uint32_t(6)); }); });
(void)({ const Value t92174 = p_48414; ({ const Value t92175[] = {glue({TX(89), Value((a2_48416 + 0.31)), TX(4652), Value((a2_48416 + 0.42)), TX(4653)}), Value(0.0), TX(1871), Value(0.007)}; invoke(t92174, NM(473), SITE(59280), t92175, uint32_t(4)); }); });
if ((({ Value t92176 = get(p_48414, NM(152), SITE(59281)); (num(t92176) * num(get(G.Pen2_2429, NM(522), SITE(59282)))); }) > 190.0)) {
(void)({ const Value t92177 = p_48414; ({ const Value t92178[] = {TX(4654), Value((a2_48416 + 0.37)), Value(0.172), Value(0.034), TX(1874), TX(11), Value(600.0)}; invoke(t92177, NM(174), SITE(59283), t92178, uint32_t(7)); }); });
}
return undefined;
}
Value w6347(const Call& c) { (void)c;  return Value(f6347(c[0], c[1])); }
// view 182210
Value w6475(const Call& c) { Globals& G = *now_; (void)c;   const double half__48811 = num(c.fn->held_()[0]); const Value P15_48807 = c.fn->held_()[1];  Value t_48815 = c[0]; 
return (less(t_48815, Value(half__48811), 0) ? listed({({ const Value t92963[] = {Value((num(get(P15_48807, NM(186), SITE(59771))) - 0.5)), Value((num(get(P15_48807, NM(186), SITE(59772))) - 0.3)), ({ const Value t92964[] = {t_48815, Value(1.0), Value(4.0)}; call(G.S37_6242, undefined, t92964, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92963, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P15_48807, NM(186), SITE(59773)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// function 182704
Value w6584(const Call& c) { Globals& G = *now_; (void)c;   const Value what_49221 = c.fn->held_()[0]; const Value ex_49223 = c.fn->held_()[1]; const Value t_49228 = c.fn->held_()[2]; const double out10_49229 = num(c.fn->held_()[3]); const bool big4_49226 = truthy(c.fn->held_()[4]); const Value hx7_49231 = c.fn->held_()[5]; const Value G23_49222 = c.fn->held_()[6]; const Value hy2_49232 = c.fn->held_()[7];  Value p_49233 = c[0]; 
if (equal(what_49221, TX(4240))) {
{
(void)({ const Value t93753 = p_49233; ({ const Value t93754[] = {Value((num(ex_49223) - 0.2)), Value(0.0), Value(function(w6585, "", 1, {t_49228}, 2))}; invoke(t93753, NM(638), SITE(60262), t93754, uint32_t(3)); }); });
if (truthy(({ const Value t93755[] = {t_49228, Value(1.0), Value(3.4)}; call(G.on9_6301, undefined, t93755, uint32_t(3)); }))) {
(void)({ const Value t93756 = p_49233; ({ const Value t93757[] = {listed({listed({add(ex_49223, Value(0.02)), Value(0.17)}), listed({add(ex_49223, Value(0.02)), Value(0.1)})}), TX(4245), Value(0.016)}; invoke(t93756, NM(117), SITE(60263), t93757, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out10_49229 <= 0.02)) {
return undefined;
}
if (big4_49226) {
{
(void)({ const Value t93758 = p_49233; ({ const Value t93759[] = {add(hx7_49231, Value((0.75 * num(({ const Value t93760[] = {t_49228, Value(2.0), Value(4.0)}; call(G.S39_6300, undefined, t93760, uint32_t(3)); }))))), Value(0.0), Value(function(w6586, "", 1, {G23_49222}, 2))}; invoke(t93758, NM(638), SITE(60264), t93759, uint32_t(3)); }); });
}
} else {
(void)({ const Value t93761 = p_49233; ({ const Value t93762[] = {hx7_49231, hy2_49232, Value(function(w6588, "", 1, {what_49221, t_49228}, 2))}; invoke(t93761, NM(638), SITE(60265), t93762, uint32_t(3)); }); });
}
return undefined;
}
// build8 182962
Value f6647(Value id_49463, Value c2_49464) { Globals& G = *now_; 
Value b_49465 = (truthy(get(c2_49464, NM(295), SITE(60474))) ? ({ const Value t94127[] = {f6650(id_49463, c2_49464)}; call(G.half4_6316, undefined, t94127, uint32_t(1)); }) : f6650(id_49463, c2_49464)); Value a2_49466 = (equal(get(c2_49464, NM(425), SITE(60477)), TX(3155)) ? ({ Obj* t94128 = object(2); copyInto(t94128, b_49465); t94128->put(NM(210), ({ const Value t94129 = get(b_49465, NM(210), SITE(60475)); ({ const Value t94130[] = {Value(function(w6648, "", 1, {}, 2))}; invoke(t94129, NM(70), SITE(60476), t94130, uint32_t(1)); }); })); Value{t94128}; }) : b_49465); Value q2_49467 = ({ const Value t94135 = ({ const Value t94131 = get(get(c2_49464, NM(678), SITE(60478)), NM(589), SITE(60479)); truthy(t94131) ? t94131 : Value((equal(get(get(c2_49464, NM(678), SITE(60480)), NM(83), SITE(60481)), TX(770)) && equal(id_49463, TX(1567)))); }); !truthy(t94135) ? t94135 : ({ Value t94133; t94133 = ({ const Value t94134 = element(G.FITS_6318, id_49463); if (t94134.none()) goto L94132; element(t94134, get(c2_49464, NM(425), SITE(60482))); }); L94132: t94133; }); });
return (truthy(q2_49467) ? ({ Obj* t94136 = object(2); copyInto(t94136, a2_49466); t94136->put(NM(210), ({ const Value t94137 = get(a2_49466, NM(210), SITE(60483)); ({ const Value t94138[] = {Value(function(w6649, "", 1, {id_49463, q2_49467}, 2))}; invoke(t94137, NM(16), SITE(60484), t94138, uint32_t(1)); }); })); Value{t94136}; }) : a2_49466);
}
// function 183980
Value w6671(const Call& c) { (void)c;   const Value st6_49576 = c.fn->held_()[0]; const Value q2_49578 = c.fn->held_()[1]; const Value id_49577 = c.fn->held_()[2];   
return ({ const bool t94331 = equal(get(st6_49576, NM(2253), SITE(60596)), q2_49578); !t94331 ? Value(t94331) : f6670(0.0, id_49577, st6_49576, q2_49578); });
}
// filmOf2 185513
Value f6709(Value a2_49769, Value s2_49770, Value n3_49771, Value coat3_49772) { Globals& G = *now_; 
Value l_49773 = ({ const Value t94703 = get(s2_49770, NM(1318), SITE(60917)); ({ const Value t94704[] = {Value(function(w6710, "", 1, {n3_49771}, 2))}; invoke(t94703, NM(208), SITE(60918), t94704, uint32_t(1)); }); }); Value said2_49774 = ({ const Value t94710 = ({ Value t94706; t94706 = ({ const Value t94709 = ({ const Value t94707 = get(n3_49771, NM(2293), SITE(60919)); ({ const Value t94708[] = {Value((-1.0))}; invoke(t94707, NM(81), SITE(60920), t94708, uint32_t(1)); }); }); if (t94709.none()) goto L94705; get(t94709, NM(174), SITE(60921)); }); L94705: t94706; }); truthy(t94710) ? t94710 : TX(2); });
if (equal(a2_49769, TX(4889))) {
{
Value q2_49778 = ({ const Value t94711 = get(n3_49771, NM(1318), SITE(60922)); ({ const Value t94712[] = {Value(function(w6712, "", 1, {s2_49770}, 2))}; invoke(t94711, NM(208), SITE(60923), t94712, uint32_t(1)); }); }); Value o_49779 = ({ const Value t94715 = q2_49778; !truthy(t94715) ? t94715 : ({ const Value t94713 = get(s2_49770, NM(1318), SITE(60924)); ({ const Value t94714[] = {Value(function(w6714, "", 1, {q2_49778}, 2))}; invoke(t94713, NM(208), SITE(60925), t94714, uint32_t(1)); }); }); });
if (truthy(q2_49778)) {
return made(SHAPE(1096), {TX(4889), ({ Obj* t94716 = object(2); copyInto(t94716, ({ const Value t94717[] = {n3_49771, q2_49778, coat3_49772}; call(G.dataOf_6406, undefined, t94717, uint32_t(3)); })); t94716->put(NM(101), (({ Value t94718 = get(q2_49778, NM(751), SITE(60926)); less(t94718, get(o_49779, NM(751), SITE(60927)), 0); }) ? TX(4868) : TX(3489))); Value{t94716}; })});
}
if (truthy(l_49773)) {
return made(SHAPE(1096), {TX(4889), ({ Obj* t94719 = object(2); copyInto(t94719, ({ const Value t94720[] = {n3_49771, l_49773, coat3_49772}; call(G.dataOf_6406, undefined, t94720, uint32_t(3)); })); t94719->put(NM(101), (truthy(({ const Value t94721 = regex(TX(4890), ""); ({ const Value t94722[] = {said2_49774}; invoke(t94721, NM(72), SITE(60928), t94722, uint32_t(1)); }); })) ? TX(4862) : TX(4863))); Value{t94719}; })});
}
}
}
if (truthy(({ const Value t94728 = ({ const Value t94725 = ({ const Value t94723 = listed({TX(4891), TX(4892)}); ({ const Value t94724[] = {a2_49769}; invoke(t94723, NM(443), SITE(60929), t94724, uint32_t(1)); }); }); !truthy(t94725) ? t94725 : l_49773; }); !truthy(t94728) ? t94728 : ({ const Value t94726 = get(n3_49771, NM(1516), SITE(60930)); ({ const Value t94727[] = {Value(function(w6715, "", 1, {l_49773}, 2))}; invoke(t94726, NM(73), SITE(60931), t94727, uint32_t(1)); }); }); }))) {
return made(SHAPE(1096), {TX(4891), ({ Obj* t94729 = object(2); copyInto(t94729, ({ const Value t94730[] = {n3_49771, l_49773, coat3_49772}; call(G.dataOf_6406, undefined, t94730, uint32_t(3)); })); t94729->put(NM(567), Value((equal(a2_49769, TX(4892)) ? 1.0 : 0.0))); Value{t94729}; })});
}
Value gone2_49775 = ({ const Value t94731 = get(s2_49770, NM(1516), SITE(60932)); ({ const Value t94732[] = {Value(function(w6716, "", 1, {n3_49771}, 2))}; invoke(t94731, NM(208), SITE(60933), t94732, uint32_t(1)); }); });
if (truthy(({ const Value t94736 = ({ const Value t94733 = gone2_49775; !truthy(t94733) ? t94733 : Value(!truthy(get(gone2_49775, NM(2161), SITE(60934)))); }); !truthy(t94736) ? t94736 : ({ const bool t94735 = equal(a2_49769, TX(4893)); t94735 ? Value(t94735) : ({ const bool t94734 = equal(a2_49769, TX(3167)); !t94734 ? Value(t94734) : get(gone2_49775, NM(2189), SITE(60935)); }); }); }))) {
{
Value t_49786 = ({ const Value t94741 = ({ const Value t94739 = ({ const Value t94737 = get(n3_49771, NM(2293), SITE(60936)); ({ const Value t94738[] = {Value(function(w6718, "", 1, {}, 2))}; invoke(t94737, NM(16), SITE(60937), t94738, uint32_t(1)); }); }); ({ const Value t94740[] = {TX(2066)}; invoke(t94739, NM(17), SITE(60938), t94740, uint32_t(1)); }); }); ({ const Value t94742[] = {Value((-1600.0))}; invoke(t94741, NM(74), SITE(60939), t94742, uint32_t(1)); }); });
return made(SHAPE(1096), {TX(3889), made(SHAPE(1171), {get(gone2_49775, NM(532), SITE(60940)), ({ const Value t94743[] = {gone2_49775}; call(coat3_49772, undefined, t94743, uint32_t(1)); }), ({ const Value t94744[] = {gone2_49775}; call(G.marks4_6388, undefined, t94744, uint32_t(1)); }), get(n3_49771, NM(2136), SITE(60941)), ({ double t94745 = ((num(get(n3_49771, NM(652), SITE(60942))) - 1.0) * 20.0); add(Value(t94745), get(n3_49771, NM(2136), SITE(60943))); }), (equal(a2_49769, TX(4893)) ? TX(4880) : (truthy(({ const Value t94748 = regex(TX(4896), ""); ({ const Value t94749[] = {t_49786}; invoke(t94748, NM(72), SITE(60945), t94749, uint32_t(1)); }); })) ? TX(1172) : (truthy(({ const Value t94746 = regex(TX(4895), ""); ({ const Value t94747[] = {t_49786}; invoke(t94746, NM(72), SITE(60944), t94747, uint32_t(1)); }); })) ? TX(4213) : TX(4894))))})});
}
}
return null;
}
// function 185521
Value w6716(const Call& c) { (void)c;   const Value n3_49771 = c.fn->held_()[0];  Value c2_49784 = c[0]; 
return Value(!truthy(({ const Value t94762 = get(n3_49771, NM(1516), SITE(60961)); ({ const Value t94763[] = {Value(function(w6717, "", 1, {c2_49784}, 2))}; invoke(t94762, NM(73), SITE(60962), t94763, uint32_t(1)); }); })));
}
// slim 714
Value w7025(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t98645[] = {Value((num(global(NM(9), SITE(64940))) * 0.065)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t98645, uint32_t(3)); });
}
// function 831
Value w7053(const Call& c) { (void)c;     Value a2_50911 = c[0]; Value b_50912 = c[1]; 
return add(a2_50911, b_50912);
}
// function 897
Value w7063(const Call& c) { (void)c;   const Value n3_50961 = c.fn->held_()[0]; const Value x_50951 = c.fn->held_()[1];  Value a2_50963 = c[0]; Value q2_50964 = c[1]; 
return add(a2_50963, ((less(q2_50964, TX(10), 3) && less(q2_50964, TX(14), 2)) ? n3_50961 : get(({ const Value t98943 = x_50951; ({ const Value t98944[] = {q2_50964}; invoke(t98943, NM(28), SITE(65152), t98944, uint32_t(1)); }); }), NM(29), SITE(65153))));
}
// live 1774
Value w7192(const Call& c) { (void)c;   const Value press3_51409 = c.fn->held_()[0]; const Value oilP2_51405 = c.fn->held_()[1]; const Value water5_51407 = c.fn->held_()[2]; const Value fuel2_51408 = c.fn->held_()[3]; const Value clamp67_51404 = c.fn->held_()[4]; const Value TALL10_51417 = c.fn->held_()[5]; const Value num22_51411 = c.fn->held_()[6]; const Value clk2_51402 = c.fn->held_()[7]; const Value TOP17_51424 = c.fn->held_()[8]; const Value bodyOf3_51414 = c.fn->held_()[9]; const Value U2_51413 = c.fn->held_()[10];  Value p_51607 = c[0]; Value S44_51608 = c[1]; Value D11_51609 = c[2]; Value v_51610 = c[3]; 
Value t_51611 = get(v_51610, NM(174), SITE(66285));
(void)({ const Value t100301 = listed({({ const Value t100297[] = {t_51611, D11_51609}; call(press3_51409, undefined, t100297, uint32_t(2)); }), ({ const Value t100298[] = {t_51611}; call(oilP2_51405, undefined, t100298, uint32_t(1)); }), ({ const Value t100299[] = {t_51611}; call(water5_51407, undefined, t100299, uint32_t(1)); }), ({ const Value t100300[] = {t_51611, D11_51609}; call(fuel2_51408, undefined, t100300, uint32_t(2)); })}); ({ const Value t100302[] = {Value(function(w7193, "", 2, {clamp67_51404, p_51607}, 2))}; invoke(t100301, NM(21), SITE(66286), t100302, uint32_t(1)); }); });
(void)({ const Value t100303 = p_51607; ({ const Value t100304[] = {get(v_51610, NM(38), SITE(66287)), Value((-68.0)), Value(36.0), Value(15.0), ({ const Value t100305 = v_51610; ({ const Value t100306[] = {TX(4833), TX(5634)}; invoke(t100305, NM(190), SITE(66288), t100306, uint32_t(2)); }); }), ({ Obj* t100307 = object(2); copyInto(t100307, TALL10_51417); t100307->put(NM(1961), Value(20.0)); Value{t100307}; })}; invoke(t100303, NM(2747), SITE(66289), t100304, uint32_t(6)); }); });
(void)({ const Value t100308[] = {p_51607, get(v_51610, NM(1119), SITE(66290)), Value(68.0), Value(37.0), Value(18.0), TX(4833), Value(40.0)}; call(num22_51411, undefined, t100308, uint32_t(7)); });
for (Walk t100309(listed({listed({Value(68.0), ({ const Value t100311[] = {Value(((-130.0) + (260.0 * num(f7165(v_51610, f7161(D11_51609, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t100311, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t100312 = p_51607; ({ const Value t100313[] = {S44_51608, get(v_51610, NM(0), SITE(66291))}; invoke(t100312, NM(1510), SITE(66292), t100313, uint32_t(2)); }); })})})); t100309.next();) { const Value t100310 = listOf(t100309.now()); Value x_51615 = element(t100310, 0.0); Value w_51616 = element(t100310, 1.0);
{
(void)({ const Value t100314 = p_51607; ({ const Value t100315[] = {x_51615, Value((-12.0)), w_51616, TX(5566), Value(56.0), Value(4.0), TX(5635), Value(0.0)}; invoke(t100314, NM(1520), SITE(66293), t100315, uint32_t(8)); }); });
(void)({ const Value t100316 = p_51607; ({ const Value t100317[] = {x_51615, Value((-12.0)), Value(10.0), TX(408)}; invoke(t100316, NM(349), SITE(66294), t100317, uint32_t(4)); }); });
(void)({ const Value t100318 = p_51607; ({ const Value t100319[] = {x_51615, Value((-12.0)), Value(10.0), Value(1.0), TX(1885)}; invoke(t100318, NM(48), SITE(66295), t100319, uint32_t(5)); }); });
}
}
return undefined;
}
// function 1776
Value w7193(const Call& c) { (void)c;   const Value clamp67_51404 = c.fn->held_()[0]; const Value p_51607 = c.fn->held_()[1];  Value f3_51612 = c[0]; Value i_51613 = c[1]; 
double x_51614 = ({ double t100321 = ((-119.0) + (num(i_51613) * 66.0)); (t100321 + (40.0 * num(({ const Value t100320[] = {f3_51612}; call(clamp67_51404, undefined, t100320, uint32_t(1)); })))); });
(void)({ const Value t100322 = p_51607; ({ const Value t100323[] = {TX(5636), Value(2.4), Value(x_51614), Value(71.0), Value(x_51614), Value(83.0)}; invoke(t100322, NM(49), SITE(66296), t100323, uint32_t(6)); }); });
return undefined;
}
// function 2420
Value w7237(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51930 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value N8_51935 = c.fn->held_()[3]; const Value hub2_51936 = c.fn->held_()[4];  Value f3_51937 = c[0]; Value i_51938 = c[1]; 
const Value t101236 = listOf(element(get(self, NM(1262), SITE(66834)), i_51938)); Value X_51939 = element(t101236, 0.0); Value y_51940 = element(t101236, 1.0);
(void)({ const Value t101237 = p_51930; ({ const Value t101238[] = {Value((num(X_51939) - 12.0)), y_51940, ({ const Value t101239[] = {Value((110.0 - (90.0 * num(({ const Value t101240[] = {f3_51937, Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t101240, uint32_t(3)); })))))}; call(clk2_51402, undefined, t101239, uint32_t(1)); }), TX(5566), Value(33.0), Value(2.4), N8_51935, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t101237, NM(1520), SITE(66835), t101238, uint32_t(9)); }); });
(void)({ const Value t101241 = p_51930; ({ const Value t101242[] = {Value((num(X_51939) - 12.0)), y_51940, Value(6.0), hub2_51936}; invoke(t101241, NM(349), SITE(66836), t101242, uint32_t(4)); }); });
return undefined;
}
// function 2491
Value w7242(const Call& c) { (void)c;   const Value p_51965 = c.fn->held_()[0]; const Value clamp67_51404 = c.fn->held_()[1]; const Value W9_51971 = c.fn->held_()[2];  const Value t101352 = listOf(c[0]); Value X_51975 = element(t101352, 0.0); Value f3_51976 = element(t101352, 1.0); Value q2_51977 = element(t101352, 2.0); Value d_51978 = element(t101352, 3.0); 
return ({ const Value t101353 = p_51965; ({ const Value t101354[] = {Value((num(X_51975) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t101355[] = {f3_51976}; call(clamp67_51404, undefined, t101355, uint32_t(1)); })))), Value(5.0), ((less(d_51978, Value(0.0), 0) ? less(f3_51976, q2_51977, 0) : less(f3_51976, q2_51977, 1)) ? TX(5856) : W9_51971)}; invoke(t101353, NM(120), SITE(66904), t101354, uint32_t(5)); }); });
}
// function 2588
Value w7252(const Call& c) { (void)c;   const Value clamp67_51404 = c.fn->held_()[0]; const Value p_52041 = c.fn->held_()[1];  const Value t101495 = listOf(c[0]); Value x_52047 = element(t101495, 0.0); Value f3_52048 = element(t101495, 1.0); Value bad_52049 = element(t101495, 2.0); 
double h4_52050 = (72.0 * num(({ const Value t101496[] = {f3_52048}; call(clamp67_51404, undefined, t101496, uint32_t(1)); })));
(void)({ const Value t101497 = p_52041; ({ const Value t101498[] = {Value((num(x_52047) - 4.0)), Value((49.0 - h4_52050)), Value(8.0), Value(h4_52050), (truthy(bad_52049) ? TX(5729) : TX(5884))}; invoke(t101497, NM(120), SITE(66988), t101498, uint32_t(5)); }); });
return undefined;
}
// back 2661
Value w7257(const Call& c) { (void)c; Value self = c.self;  const Value figured_51432 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1];  Value p_52074 = c[0]; Value S44_52075 = c[1]; Value D11_52076 = c[2]; 
Value I2_52077 = TX(5519); Value st6_52078 = made(SHAPE(1271), {Value(0.6), Value(0.15), Value(0.9)}); const Value t101579 = listOf(get(self, NM(1013), SITE(67032))); Value X_52079 = element(t101579, 0.0); Value Y_52080 = element(t101579, 1.0); Value w_52081 = element(t101579, 2.0); Value h4_52082 = element(t101579, 3.0);
(void)({ const Value t101580 = p_52074; ({ const Value t101581[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t101582 = p_52074; ({ const Value t101583[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5904), TX(5905), TX(5645)}; invoke(t101582, NM(335), SITE(67033), t101583, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101580, NM(509), SITE(67034), t101581, uint32_t(5)); }); });
(void)({ const Value t101584 = p_52074; ({ const Value t101585[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t101586 = p_52074; ({ const Value t101587[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5906), TX(5907), TX(5908)}; invoke(t101586, NM(335), SITE(67035), t101587, uint32_t(7)); }); }), TX(5517), Value(1.2)}; invoke(t101584, NM(509), SITE(67036), t101585, uint32_t(5)); }); });
for (Walk t101588(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(329), SITE(67037))})); t101588.next();) { const Value t101589 = listOf(t101588.now()); Value x_52086 = element(t101589, 0.0); Value y_52087 = element(t101589, 1.0); Value r5_52088 = element(t101589, 2.0);
{
(void)({ const Value t101590 = p_52074; ({ const Value t101591[] = {x_52086, y_52087, add(r5_52088, Value(3.4)), TX(5909)}; invoke(t101590, NM(349), SITE(67038), t101591, uint32_t(4)); }); });
(void)({ const Value t101592 = p_52074; ({ const Value t101593[] = {x_52086, y_52087, add(r5_52088, Value(2.0)), ({ const Value t101594 = p_52074; ({ const Value t101595[] = {x_52086, y_52087, add(r5_52088, Value(2.0))}; invoke(t101594, NM(1848), SITE(67039), t101595, uint32_t(3)); }); })}; invoke(t101592, NM(349), SITE(67040), t101593, uint32_t(4)); }); });
(void)({ const Value t101596 = p_52074; ({ const Value t101597[] = {x_52086, y_52087, r5_52088, TX(5910), TX(5911)}; invoke(t101596, NM(930), SITE(67041), t101597, uint32_t(5)); }); });
}
}
(void)({ const Value t101598 = p_52074; ({ const Value t101599[] = {S44_52075, get(S44_52075, NM(24), SITE(67042)), get(S44_52075, NM(130), SITE(67043)), Value(63.0), Value(5.0), TX(5912)}; invoke(t101598, NM(1121), SITE(67044), t101599, uint32_t(6)); }); });
(void)({ const Value t101600 = p_52074; ({ const Value t101601[] = {S44_52075, Value(65.0), made(SHAPE(1297), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_52077, I2_52077, I2_52077}), TX(5913)})}; invoke(t101600, NM(2748), SITE(67045), t101601, uint32_t(3)); }); });
(void)({ const Value t101602 = p_52074; ({ const Value t101603[] = {S44_52075, Value(45.0), Value(11.4), I2_52077, made(SHAPE(1298), {st6_52078, TX(5914)})}; invoke(t101602, NM(2749), SITE(67046), t101603, uint32_t(5)); }); });
(void)({ const Value t101604 = p_52074; ({ const Value t101605[] = {TX(5463), Value((-76.0)), Value(14.0), Value(6.6), TX(5915), made(SHAPE(1301), {Value(34.0)})}; invoke(t101604, NM(440), SITE(67047), t101605, uint32_t(6)); }); });
(void)({ const Value t101606 = p_52074; ({ const Value t101607[] = {add(TX(5534), get(S44_52075, NM(2750), SITE(67048))), Value((-76.0)), Value(22.6), Value(6.0), TX(5915), made(SHAPE(1301), {Value(34.0)})}; invoke(t101606, NM(440), SITE(67049), t101607, uint32_t(6)); }); });
const Value t101608 = listOf(get(self, NM(329), SITE(67050))); Value a2_52083 = element(t101608, 0.0); Value b_52084 = element(t101608, 1.0); Value r4_52085 = element(t101608, 2.0);
(void)({ const Value t101609[] = {p_52074, a2_52083, b_52084, r4_52085, Value(280.0), made(SHAPE(1327), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st6_52078, I2_52077, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_51432, undefined, t101609, uint32_t(6)); });
(void)({ const Value t101610 = p_52074; ({ const Value t101611[] = {get(U2_51413, NM(126), SITE(67051)), a2_52083, add(b_52084, Value(27.0)), Value(6.6), TX(5915), made(SHAPE(1301), {Value(34.0)})}; invoke(t101610, NM(440), SITE(67052), t101611, uint32_t(6)); }); });
(void)({ const Value t101612 = p_52074; ({ const Value t101613[] = {Value(((num(X_52079) - (num(w_52081) / 2.0)) - 3.0)), Value(((num(Y_52080) - (num(h4_52082) / 2.0)) - 3.0)), add(w_52081, Value(6.0)), add(h4_52082, Value(6.0)), Value(5.0), TX(5519), TX(5544)}; invoke(t101612, NM(488), SITE(67053), t101613, uint32_t(7)); }); });
(void)({ const Value t101614 = p_52074; ({ const Value t101615[] = {Value((num(X_52079) - (num(w_52081) / 2.0))), Value((num(Y_52080) - (num(h4_52082) / 2.0))), w_52081, h4_52082, Value(3.0), TX(5916), TX(5917)}; invoke(t101614, NM(488), SITE(67054), t101615, uint32_t(7)); }); });
return undefined;
}
// max 2823
Value w7269(const Call& c) { (void)c;     Value r4_52183 = c[0]; 
return Value((std::ceil(((num(r4_52183) * 1.1) / 1000.0)) * 1000.0));
}
// back 3313
Value w7314(const Call& c) { (void)c; Value self = c.self;  const Value figured_51432 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4];  Value p_52500 = c[0]; Value S44_52501 = c[1]; Value D11_52502 = c[2]; 
Value W9_52503 = TX(6064); Value st6_52504 = made(SHAPE(1271), {Value(0.72), Value(0.14), Value(0.9)}); Value x_52505 = get(p_52500, NM(7), SITE(67616));
(void)({ const Value t102602 = p_52500; ({ const Value t102603[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t102604 = p_52500; ({ const Value t102605[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5724), TX(408), TX(5541)}; invoke(t102604, NM(335), SITE(67617), t102605, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t102602, NM(509), SITE(67618), t102603, uint32_t(5)); }); });
(void)({ const Value t102606 = p_52500; ({ const Value t102607[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(5685), TX(5517), Value(1.2)}; invoke(t102606, NM(509), SITE(67619), t102607, uint32_t(5)); }); });
for (Walk t102608(listed({Value((-60.0)), Value(60.0)})); t102608.next();) { Value X_52506 = t102608.now();
{
(void)({ const Value t102609 = p_52500; ({ const Value t102610[] = {X_52506, Value(8.0), Value(60.0), TX(685), TX(5522)}; invoke(t102609, NM(930), SITE(67620), t102610, uint32_t(5)); }); });
(void)({ const Value t102611 = p_52500; ({ const Value t102612[] = {X_52506, Value(8.0), Value(61.0), Value(2.2), ({ const Value t102613 = p_52500; ({ const Value t102614[] = {X_52506, Value(8.0), Value(61.0)}; invoke(t102613, NM(312), SITE(67621), t102614, uint32_t(3)); }); })}; invoke(t102611, NM(48), SITE(67622), t102612, uint32_t(5)); }); });
(void)({ const Value t102615 = p_52500; ({ const Value t102616[] = {X_52506, Value(8.0), Value(59.6), Value(0.7), TX(5517)}; invoke(t102615, NM(48), SITE(67623), t102616, uint32_t(5)); }); });
}
}
(void)({ const Value t102617 = p_52500; ({ const Value t102618[] = {S44_52501, Value(57.0), made(SHAPE(1297), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W9_52503, W9_52503, W9_52503}), TX(6065)})}; invoke(t102617, NM(2748), SITE(67624), t102618, uint32_t(3)); }); });
(void)({ const Value t102619 = p_52500; ({ const Value t102620[] = {S44_52501, get(S44_52501, NM(24), SITE(67625)), get(S44_52501, NM(130), SITE(67626)), Value(55.4), Value(3.2), TX(6066)}; invoke(t102619, NM(1121), SITE(67627), t102620, uint32_t(6)); }); });
(void)({ const Value t102621 = p_52500; ({ const Value t102622[] = {S44_52501, Value(41.0), Value(11.0), W9_52503, made(SHAPE(1313), {st6_52504})}; invoke(t102621, NM(2749), SITE(67628), t102622, uint32_t(5)); }); });
(void)({ const Value t102623 = p_52500; ({ const Value t102624[] = {add(add(TX(5534), get(S44_52501, NM(2750), SITE(67629))), TX(2829)), Value((-60.0)), Value(47.5), Value(6.4), TX(5533), made(SHAPE(1301), {Value(44.0)})}; invoke(t102623, NM(440), SITE(67630), t102624, uint32_t(6)); }); });
(void)({ const Value t102625 = p_52500; ({ const Value t102626[] = {Value((-68.5)), Value(22.5), Value(17.0), Value(18.0), Value(2.0), TX(5551), TX(5595)}; invoke(t102625, NM(154), SITE(67631), t102626, uint32_t(7)); }); });
(void)({ const Value t102627[] = {p_52500, Value(60.0), Value(8.0), Value(57.0), f7161(D11_52502, TOP17_51424, bodyOf3_51414), made(SHAPE(1324), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t102628 = object(2); copyInto(t102628, st6_52504); t102628->put(NM(4), Value(0.64)); Value{t102628}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_51432, undefined, t102627, uint32_t(6)); });
(void)({ const Value t102629 = p_52500; ({ const Value t102630[] = {get(U2_51413, NM(126), SITE(67632)), Value(60.0), Value(45.0), Value(6.8), TX(5533)}; invoke(t102629, NM(440), SITE(67633), t102630, uint32_t(5)); }); });
(void)({ const Value t102631 = get(self, NM(1262), SITE(67634)); ({ const Value t102632[] = {Value(function(w7315, "", 2, {clk2_51402, p_52500, W9_52503, st6_52504}, 2))}; invoke(t102631, NM(21), SITE(67635), t102632, uint32_t(1)); }); });
(void)({ const Value t102633 = p_52500; ({ const Value t102634[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(5522), TX(5866), Value(0.8)}; invoke(t102633, NM(488), SITE(67636), t102634, uint32_t(8)); }); });
return undefined;
}
// steel 4701
Value w7397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53041 = c[0]; Value py2_53042 = c[1]; Value r4_53043 = c[2]; 
if (truthy(get(self, NM(549), SITE(68292)))) {
return TX(5798);
}
Value g_53044 = ({ const Value t103676 = get(self, NM(7), SITE(68293)); ({ const Value t103677[] = {px3_53041, Value((num(py2_53042) - num(r4_53043))), px3_53041, add(py2_53042, r4_53043)}; invoke(t103676, NM(301), SITE(68294), t103677, uint32_t(4)); }); });
(void)({ const Value t103678 = listed({listed({Value(0.0), TX(5740)}), listed({Value(0.5), TX(668)}), listed({Value(1.0), TX(4418)})}); ({ const Value t103679[] = {Value(function(w7398, "", 1, {g_53044}, 2))}; invoke(t103678, NM(21), SITE(68295), t103679, uint32_t(1)); }); });
return g_53044;
}
// function 5055
Value w7455(const Call& c) { (void)c;     Value q2_53318 = c[0]; Value i_53319 = c[1]; 
return Value((truthy(double(i32(num(i_53319)) & i32(1.0))) ? (num(q2_53318) * 0.945) : ((-40.0) + (num(add(q2_53318, Value(40.0))) * 0.945))));
}
// rnd5 5853
double f7513(Box* s2_53630) { 
return ((num((s2_53630->v = Value(Jmod((num(s2_53630->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// back 6104
Value w7529(const Call& c) { Globals& G = *now_; (void)c;     Value p_53760 = c[0]; Value S44_53761 = c[1]; Value D11_53762 = c[2]; 
(void)({ const Value t105795 = p_53760; ({ const Value t105796[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t105797 = p_53760; ({ const Value t105798[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(6482), TX(6483), TX(6484)}; invoke(t105797, NM(335), SITE(69639), t105798, uint32_t(7)); }); }), TX(6485), Value(1.2)}; invoke(t105795, NM(488), SITE(69640), t105796, uint32_t(8)); }); });
(void)({ const Value t105799 = p_53760; ({ const Value t105800[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(6486)}; invoke(t105799, NM(120), SITE(69641), t105800, uint32_t(5)); }); });
(void)({ const Value t105801 = p_53760; ({ const Value t105802[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(6486)}; invoke(t105801, NM(120), SITE(69642), t105802, uint32_t(5)); }); });
for (Walk t105803(listed({Value((-1.0)), Value(1.0)})); t105803.next();) { Value m3_53763 = t105803.now();
{ double i_53764 = 0.0;
for (; (i_53764 < 10.0); (i_53764 = (i_53764 + 1.0))) {
{
(void)({ const Value t105805 = p_53760; ({ const Value t105806[] = {Value(((num(m3_53763) * 119.0) - 16.0)), Value(((-45.0) + (i_53764 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(6487)}; invoke(t105805, NM(488), SITE(69643), t105806, uint32_t(6)); }); });
(void)({ const Value t105807 = p_53760; ({ const Value t105808[] = {Value(((num(m3_53763) * 119.0) - 15.0)), Value(((-41.0) + (i_53764 * 9.6))), Value(30.0), Value(1.0), TX(6488)}; invoke(t105807, NM(120), SITE(69644), t105808, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t105809 = p_53760; ({ const Value t105810[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t105811 = p_53760; ({ const Value t105812[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t105811, NM(312), SITE(69645), t105812, uint32_t(3)); }); })}; invoke(t105809, NM(349), SITE(69646), t105810, uint32_t(4)); }); });
(void)({ const Value t105813 = p_53760; ({ const Value t105814[] = {Value(0.0), Value(0.0), Value(91.0), TX(6489)}; invoke(t105813, NM(349), SITE(69647), t105814, uint32_t(4)); }); });
(void)({ const Value t105815 = p_53760; ({ const Value t105816[] = {Value(0.0), Value(0.0), Value(89.0), TX(6490), TX(6491)}; invoke(t105815, NM(930), SITE(69648), t105816, uint32_t(5)); }); });
(void)({ const Value t105817 = p_53760; ({ const Value t105818[] = {S44_53761, Value(87.0), made(SHAPE(1343), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(6492), Value(0.0), TX(6492)}), TX(6493)})}; invoke(t105817, NM(2748), SITE(69649), t105818, uint32_t(3)); }); });
(void)({ const Value t105819 = p_53760; ({ const Value t105820[] = {S44_53761, get(S44_53761, NM(24), SITE(69650)), get(S44_53761, NM(130), SITE(69651)), Value(87.6), Value(2.6), TX(6493)}; invoke(t105819, NM(1121), SITE(69652), t105820, uint32_t(6)); }); });
(void)({ const Value t105821 = p_53760; ({ const Value t105822[] = {S44_53761, Value(65.0), Value(15.0), TX(6492), made(SHAPE(1313), {G.THIN_163})}; invoke(t105821, NM(2749), SITE(69653), t105822, uint32_t(5)); }); });
(void)({ const Value t105823 = p_53760; ({ const Value t105824[] = {Value(0.0), Value(0.0), Value(46.0), TX(6494)}; invoke(t105823, NM(349), SITE(69654), t105824, uint32_t(4)); }); });
(void)({ const Value t105825 = p_53760; ({ const Value t105826[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(6495)}; invoke(t105825, NM(48), SITE(69655), t105826, uint32_t(5)); }); });
(void)({ const Value t105827 = p_53760; ({ const Value t105828[] = {add(TX(6496), get(S44_53761, NM(2750), SITE(69656))), Value(2.0), Value(61.0), Value(7.6), TX(6497), made(SHAPE(1345), {TX(5979), Value(500.0), Value(52.0)})}; invoke(t105827, NM(440), SITE(69657), t105828, uint32_t(6)); }); });
(void)({ const Value t105829 = p_53760; ({ const Value t105830[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(6498), TX(6499)}; invoke(t105829, NM(154), SITE(69658), t105830, uint32_t(7)); }); });
(void)({ const Value t105831 = p_53760; ({ const Value t105832[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(6500), TX(6499)}; invoke(t105831, NM(154), SITE(69659), t105832, uint32_t(7)); }); });
return undefined;
}
// pos 6424
Value w7564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53895 = c[0]; Value r4_53896 = c[1]; 
Value f3_53897 = ({ const Value t106264[] = {Value((num(r4_53896) / num(get(S44_53895, NM(130), SITE(69947)))))}; call(G.clamp2_136, undefined, t106264, uint32_t(1)); });
return listed({({ const Value t106265 = self; ({ const Value t106266[] = {f3_53897}; invoke(t106265, NM(481), SITE(69948), t106266, uint32_t(1)); }); }), Value((num(({ const Value t106267 = self; ({ const Value t106268[] = {f3_53897}; invoke(t106267, NM(807), SITE(69949), t106268, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// function 8963
Value w7867(const Call& c) { (void)c;   const Value b_55217 = c.fn->held_()[0]; const Value k_55218 = c.fn->held_()[1];  Value v_55219 = c[0]; Value i_55220 = c[1]; 
return add(v_55219, Value(((num(element(b_55217, i_55220)) - num(v_55219)) * num(k_55218))));
}
// matters 10272
Value w7957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(446), SITE(73841)), Value(25.0), 0));
}
// box2 11031
Value w8035(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56142 = c[0]; Value x02_56143 = c[1]; Value y02_56144 = c[2]; Value z0_56145 = c[3]; Value x12_56146 = c[4]; Value y12_56147 = c[5]; Value z1_56148 = c[6]; Value k_56149 = c[7]; Value t111212 = c[8]; if (t111212.undef()) t111212 = Value(0.0); Value lift6_56150 = t111212; 
Value s2_56152 = ({ const Value t111213[] = {listed({Value((-num(lift6_56150))), Value((num(x12_56146) - num(x02_56143))), Value(0.0)})}; call(G.unit_430, undefined, t111213, uint32_t(1)); });
(void)({ const Value t111214[] = {K2_56142, listed({f8036(x02_56143, 1.0, z0_56145, y12_56147, y02_56144, x12_56146, lift6_56150), f8036(x12_56146, 1.0, z0_56145, y12_56147, y02_56144, x12_56146, lift6_56150), f8036(x12_56146, 1.0, z1_56148, y12_56147, y02_56144, x12_56146, lift6_56150), f8036(x02_56143, 1.0, z1_56148, y12_56147, y02_56144, x12_56146, lift6_56150)}), k_56149, s2_56152}; call(G.flat_431, undefined, t111214, uint32_t(4)); });
(void)({ const Value t111215[] = {K2_56142, listed({f8036(x02_56143, 0.0, z0_56145, y12_56147, y02_56144, x12_56146, lift6_56150), f8036(x12_56146, 0.0, z0_56145, y12_56147, y02_56144, x12_56146, lift6_56150), f8036(x12_56146, 0.0, z1_56148, y12_56147, y02_56144, x12_56146, lift6_56150), f8036(x02_56143, 0.0, z1_56148, y12_56147, y02_56144, x12_56146, lift6_56150)}), k_56149, listed({Value((-num(element(s2_56152, 0.0)))), Value((-num(element(s2_56152, 1.0)))), Value(0.0)})}; call(G.flat_431, undefined, t111215, uint32_t(4)); });
for (Walk t111216(listed({listed({z0_56145, Value((-1.0))}), listed({z1_56148, Value(1.0)})})); t111216.next();) { const Value t111217 = listOf(t111216.now()); Value z_56156 = element(t111217, 0.0); Value n3_56157 = element(t111217, 1.0);
(void)({ const Value t111218[] = {K2_56142, listed({f8036(x02_56143, 0.0, z_56156, y12_56147, y02_56144, x12_56146, lift6_56150), f8036(x12_56146, 0.0, z_56156, y12_56147, y02_56144, x12_56146, lift6_56150), f8036(x12_56146, 1.0, z_56156, y12_56147, y02_56144, x12_56146, lift6_56150), f8036(x02_56143, 1.0, z_56156, y12_56147, y02_56144, x12_56146, lift6_56150)}), k_56149, listed({Value(0.0), Value(0.0), n3_56157})}; call(G.flat_431, undefined, t111218, uint32_t(4)); });
}
for (Walk t111219(listed({listed({x02_56143, Value((-1.0))}), listed({x12_56146, Value(1.0)})})); t111219.next();) { const Value t111220 = listOf(t111219.now()); Value x_56158 = element(t111220, 0.0); Value n3_56159 = element(t111220, 1.0);
(void)({ const Value t111221[] = {K2_56142, listed({f8036(x_56158, 0.0, z0_56145, y12_56147, y02_56144, x12_56146, lift6_56150), f8036(x_56158, 0.0, z1_56148, y12_56147, y02_56144, x12_56146, lift6_56150), f8036(x_56158, 1.0, z1_56148, y12_56147, y02_56144, x12_56146, lift6_56150), f8036(x_56158, 1.0, z0_56145, y12_56147, y02_56144, x12_56146, lift6_56150)}), k_56149, listed({n3_56159, Value(0.0), Value(0.0)})}; call(G.flat_431, undefined, t111221, uint32_t(4)); });
}
return undefined;
}
// function 11110
Value w8052(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56231 = c.fn->held_()[0];  Value s2_56234 = c[0]; 
(void)({ const Value t111362[] = {K2_56231, Value((-100.0)), Value(25.0), Value((num(s2_56234) * 55.0)), Value(12.0)}; call(G.roll_435, undefined, t111362, uint32_t(5)); });
(void)({ const Value t111363[] = {K2_56231, listed({Value(112.0), Value(24.0), Value((num(s2_56234) * 8.0))}), listed({Value(97.0), Value(78.0), Value((num(s2_56234) * 8.0))}), Value(1.8), G.CHROME_417}; call(G.rod_433, undefined, t111363, uint32_t(5)); });
return undefined;
}
// first 12384
Value w8165(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56546 = c[0]; Value back6_56547 = c[1]; 
double x_56548 = (truthy(back6_56547) ? 1.0 : (-1.0));
(void)({ const Value t112536 = P15_56546; ({ const Value t112537[] = {({ const Value t112538[] = {Value(Jmin((76.0 * x_56548), (101.0 * x_56548))), Value(244.0), Value(Jmax((76.0 * x_56548), (101.0 * x_56548))), Value(257.0), Value(3.0)}; call(G.bx3_445, undefined, t112538, uint32_t(5)); }), TX(152)}; invoke(t112536, NM(116), SITE(74486), t112537, uint32_t(2)); }); });
(void)({ const Value t112539 = P15_56546; ({ const Value t112540[] = {({ const Value t112541[] = {Value(Jmin((76.0 * x_56548), (101.0 * x_56548))), Value(244.0), Value(Jmax((76.0 * x_56548), (101.0 * x_56548))), Value(257.0), Value(3.0)}; call(G.bx3_445, undefined, t112541, uint32_t(5)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t112539, NM(117), SITE(74487), t112540, uint32_t(4)); }); });
return undefined;
}
// back 12877
Value w8198(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56621 = c[0]; 
(void)({ const Value t113110[] = {P15_56621, ({ const Value t113111[] = {G.OLDP_513}; call(G.shell_450, undefined, t113111, uint32_t(1)); }), Value(function(w8199, "", 0, {P15_56621}, 2))}; call(G.inside3_452, undefined, t113110, uint32_t(3)); });
for (Walk t113112(listed({Value(30.0)})); t113112.next();) { Value x_56622 = t113112.now();
(void)({ const Value t113113 = P15_56621; ({ const Value t113114[] = {glue({TX(89), x_56622, TX(6986), x_56622, TX(7037)}), Value(1.6), TX(119), Value(1.0)}; invoke(t113113, NM(128), SITE(74642), t113114, uint32_t(4)); }); });
}
(void)({ const Value t113115 = P15_56621; ({ const Value t113116[] = {TX(7038), Value(3.0), TX(119), Value(1.0)}; invoke(t113115, NM(117), SITE(74643), t113116, uint32_t(4)); }); });
(void)({ const Value t113117 = P15_56621; ({ const Value t113118[] = {TX(7039), Value(2.0), TX(119), Value(1.0)}; invoke(t113117, NM(117), SITE(74644), t113118, uint32_t(4)); }); });
(void)({ const Value t113119[] = {P15_56621, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(7040), Value(true), Value(1.0), TX(119)}; call(G.lam_7283, undefined, t113119, uint32_t(6)); });
(void)({ const Value t113120 = P15_56621; ({ const Value t113121[] = {({ const Value t113122[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx3_445, undefined, t113122, uint32_t(5)); }), Value(0.7), TX(123), Value(0.9)}; invoke(t113120, NM(117), SITE(74645), t113121, uint32_t(4)); }); });
for (Walk t113123(listed({Value(72.0), Value(100.0)})); t113123.next();) { Value y_56623 = t113123.now();
(void)({ const Value t113124 = P15_56621; ({ const Value t113125[] = {glue({TX(7041), y_56623, TX(7042), y_56623}), Value(0.8), TX(123), Value(0.55)}; invoke(t113124, NM(117), SITE(74646), t113125, uint32_t(4)); }); });
}
(void)({ const Value t113126 = P15_56621; ({ const Value t113127[] = {({ const Value t113128[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx3_445, undefined, t113128, uint32_t(5)); }), TX(119)}; invoke(t113126, NM(129), SITE(74647), t113127, uint32_t(2)); }); });
(void)({ const Value t113129 = P15_56621; ({ const Value t113130[] = {({ const Value t113131[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx3_445, undefined, t113131, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t113129, NM(127), SITE(74648), t113130, uint32_t(4)); }); });
return undefined;
}
// function 14768
Value w8347(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56970 = c.fn->held_()[0];   
return ({ const Value t115097 = P15_56970; ({ const Value t115098[] = {({ const Value t115099[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_444, undefined, t115099, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t115097, NM(129), SITE(75238), t115098, uint32_t(3)); }); });
}
// tyre 14926
Value w8355(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56993 = c[0]; Value r4_56994 = c[1]; Value w_56995 = c[2]; Value t115250 = c[3]; if (t115250.undef()) t115250 = Value(0.0); Value y_56996 = t115250; 
Value d_56997 = ({ const Value t115251[] = {Value(((-num(w_56995)) / 2.0)), y_56996, Value((num(w_56995) / 2.0)), add(y_56996, Value((2.0 * num(r4_56994)))), Value((num(w_56995) * 0.45))}; call(G.bx3_445, undefined, t115251, uint32_t(5)); });
(void)({ const Value t115252 = P15_56993; ({ const Value t115253[] = {d_56997, TX(154)}; invoke(t115252, NM(116), SITE(75292), t115253, uint32_t(2)); }); });
(void)({ const Value t115254 = P15_56993; ({ const Value t115255[] = {d_56997, Value(((-num(w_56995)) / 2.0)), Value((num(w_56995) / 2.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t115254, NM(131), SITE(75293), t115255, uint32_t(4)); }); });
if (less(w_56995, Value(8.0), 1)) {
{ double i_56998 = 1.0;
for (; (i_56998 < 9.0); (i_56998 = (i_56998 + 1.0))) {
(void)({ const Value t115257 = P15_56993; ({ const Value t115258[] = {glue({TX(89), Value((num(w_56995) * 0.12)), TX(1), add(y_56996, Value((({ double t115259 = (num(r4_56994) * 2.0); (t115259 * i_56998); }) / 9.0))), TX(69), Value((num(w_56995) * 0.42)), TX(1), add(add(y_56996, Value((({ double t115260 = (num(r4_56994) * 2.0); (t115260 * i_56998); }) / 9.0))), Value(4.0))}), Value(0.8), TX(70), Value(0.7)}; invoke(t115257, NM(128), SITE(75294), t115258, uint32_t(4)); }); });
} }
}
return undefined;
}
// nose 15560
Value w8395(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57134 = c[0]; 
(void)f144(P15_57134);
(void)({ const Value t116112[] = {P15_57134, TX(117), ({ const Value t116113[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx3_445, undefined, t116113, uint32_t(5)); })}; call(G.strip_564, undefined, t116112, uint32_t(3)); });
(void)({ const Value t116114[] = {P15_57134, TX(143), ({ const Value t116115[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t116115, uint32_t(5)); })}; call(G.strip_564, undefined, t116114, uint32_t(3)); });
return undefined;
}
// q2 17658
Value f8513(double r4_57613, double w_57614, double c2_57609, double t_57610) { Globals& G = *now_; 
return glue({({ const Value t119789[] = {Value(((c2_57609 * r4_57613) - (t_57610 * w_57614)))}; call(G.n2_574, undefined, t119789, uint32_t(1)); }), TX(1), ({ const Value t119790[] = {Value(((t_57610 * r4_57613) + (c2_57609 * w_57614)))}; call(G.n2_574, undefined, t119790, uint32_t(1)); }), TX(253)});
}
// g 19745
Value f8576(double i_57965, Value S44_57960, Value n3_57963) { 
return element(S44_57960, Jmax(0.0, Jmin((num(n3_57963) - 1.0), i_57965)));
}
// function 19839
Value w8590(const Call& c) { (void)c;   const double n3_58002 = num(c.fn->held_()[0]);  Value q2_58004 = c[0]; 
return ({ Value t121568 = ({ const Value t121566 = get(q2_58004, NM(268), SITE(77604)); ({ const Value t121567[] = {Value(function(w8591, "", 1, {Value(n3_58002)}, 2))}; invoke(t121566, NM(16), SITE(77605), t121567, uint32_t(1)); }); }); Value t121569 = get(q2_58004, NM(269), SITE(77606)); f191(t121568, 1.0, 0.0, 0.0, t121569, get(q2_58004, NM(302), SITE(77607))); });
}
// rest5 20014
Value f8613(Value x_58060, Value l_58055, Value C7_58053, Value bare6_58049, Value H7_58054) { Globals& G = *now_; 
(void)({ const Value t121659 = l_58055; ({ const Value t121660[] = {listed({({ const Value t121661[] = {Value((num(x_58060) - 14.0)), Value((num(C7_58053) - 9.5)), Value(8.0)}; call(G.st2_657, undefined, t121661, uint32_t(3)); }), ({ const Value t121662[] = {x_58060, Value((num(C7_58053) - 9.0)), Value(8.6)}; call(G.st2_657, undefined, t121662, uint32_t(3)); }), ({ const Value t121663[] = {add(x_58060, Value(14.0)), Value((num(C7_58053) - 9.5)), Value(8.0)}; call(G.st2_657, undefined, t121663, uint32_t(3)); })}), listed({({ const Value t121664[] = {x_58060, Value((num(C7_58053) - 40.0)), Value(22.0)}; call(G.st2_657, undefined, t121664, uint32_t(3)); }), ({ const Value t121665[] = {x_58060, Value((num(C7_58053) - 25.0)), Value(21.5)}; call(G.st2_657, undefined, t121665, uint32_t(3)); })})}; invoke(t121659, NM(2), SITE(77650), t121660, uint32_t(2)); }); });
if (!truthy(bare6_58049)) {
(void)({ const Value t121666 = l_58055; ({ Arr* t121667 = array(2); t121667->push(listed({({ const Value t121668[] = {Value((num(x_58060) - 4.6)), Value((num(element(H7_58054, 1.0)) - 7.0)), Value(6.6)}; call(G.st2_657, undefined, t121668, uint32_t(3)); }), ({ const Value t121669[] = {add(x_58060, Value(4.6)), Value((num(element(H7_58054, 1.0)) - 7.0)), Value(6.6)}; call(G.st2_657, undefined, t121669, uint32_t(3)); })})); spread(t121667, ({ const Value t121670 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t121671[] = {Value(function(w8614, "", 1, {x_58060, C7_58053, H7_58054}, 2))}; invoke(t121670, NM(16), SITE(77651), t121671, uint32_t(1)); }); })); const Value t121667r = invoke(t121666, NM(2), SITE(77652), t121667->a, uint32_t(t121667->n)); keep(t121667); t121667r; }); });
}
return undefined;
}
// front 25598
Value w8736(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58459 = c[0]; 
(void)({ const Value t122586 = P15_58459; ({ const Value t122587[] = {({ const Value t122588[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box4_742, undefined, t122588, uint32_t(4)); }), TX(70)}; invoke(t122586, NM(116), SITE(78064), t122587, uint32_t(2)); }); });
(void)({ const Value t122589 = P15_58459; ({ const Value t122590[] = {Value(70.4), Value(30.4), Value(21.5)}; invoke(t122589, NM(150), SITE(78065), t122590, uint32_t(3)); }); });
(void)({ const Value t122591[] = {P15_58459, ({ const Value t122592[] = {G.E41f_758}; call(G.half_737, undefined, t122592, uint32_t(1)); }), Value(164.7), Value(16.0), Value(147.2), Value(98.0)}; call(G.paint_744, undefined, t122591, uint32_t(6)); });
(void)({ const Value t122593[] = {P15_58459, ({ const Value t122594[] = {TX(8220)}; call(G.half_737, undefined, t122594, uint32_t(1)); }), ({ const Value t122595[] = {TX(8221)}; call(G.half_737, undefined, t122595, uint32_t(1)); }), Value(101.0), Value(134.0)}; call(G.pane2_746, undefined, t122593, uint32_t(5)); });
(void)({ const Value t122596 = P15_58459; ({ const Value t122597[] = {({ const Value t122598[] = {TX(8222)}; call(G.half_737, undefined, t122598, uint32_t(1)); }), Value(101.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.1)})})}; invoke(t122596, NM(127), SITE(78066), t122597, uint32_t(4)); }); });
(void)({ const Value t122599 = P15_58459; ({ const Value t122600[] = {({ const Value t122601[] = {TX(8223)}; call(G.run2_740, undefined, t122601, uint32_t(1)); }), Value(1.1), TX(70), Value(1.0)}; invoke(t122599, NM(117), SITE(78067), t122600, uint32_t(4)); }); });
(void)({ const Value t122602 = P15_58459; ({ const Value t122603[] = {({ const Value t122604[] = {TX(8224)}; call(G.run2_740, undefined, t122604, uint32_t(1)); }), Value(1.1), TX(70), Value(1.0)}; invoke(t122602, NM(117), SITE(78068), t122603, uint32_t(4)); }); });
(void)({ const Value t122605 = P15_58459; ({ const Value t122606[] = {({ const Value t122607[] = {TX(8225)}; call(G.run2_740, undefined, t122607, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t122605, NM(117), SITE(78069), t122606, uint32_t(4)); }); });
(void)({ const Value t122608 = P15_58459; ({ const Value t122609[] = {({ const Value t122610[] = {TX(8226)}; call(G.run2_740, undefined, t122610, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t122608, NM(117), SITE(78070), t122609, uint32_t(4)); }); });
(void)({ const Value t122611 = P15_58459; ({ const Value t122612[] = {({ const Value t122613[] = {TX(8227)}; call(G.half_737, undefined, t122613, uint32_t(1)); }), Value(66.0), Value(98.0), listed({listed({Value(0.0), TX(113), Value(0.26)}), listed({Value(0.25), TX(113), Value(0.34)}), listed({Value(0.6), TX(113), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t122611, NM(127), SITE(78071), t122612, uint32_t(4)); }); });
(void)({ const Value t122614 = P15_58459; ({ const Value t122615[] = {({ const Value t122616[] = {TX(8228)}; call(G.arch_738, undefined, t122616, uint32_t(1)); }), Value(0.6), TX(123), Value(0.85)}; invoke(t122614, NM(117), SITE(78072), t122615, uint32_t(4)); }); });
(void)({ const Value t122617 = P15_58459; ({ const Value t122618[] = {({ const Value t122619[] = {TX(8229)}; call(G.run2_740, undefined, t122619, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t122617, NM(128), SITE(78073), t122618, uint32_t(4)); }); });
for (Walk t122620(listed({Value((-1.0)), Value(1.0)})); t122620.next();) { Value s2_58461 = t122620.now();
{
Value q2_58462 = ({ const Value t122621[] = {glue({Value((num(s2_58461) * 8.0)), TX(8230), Value((num(s2_58461) * 8.4)), TX(8231), Value((num(s2_58461) * 9.6)), TX(8232), Value((num(s2_58461) * 13.0)), TX(8233), Value((num(s2_58461) * 17.0)), TX(8234), Value((num(s2_58461) * 21.0)), TX(8235)})}; call(G.shut_739, undefined, t122621, uint32_t(1)); });
(void)({ const Value t122622 = P15_58459; ({ const Value t122623[] = {q2_58462, Value(({ double t122624 = (num(s2_58461) * 8.0); Jmin(t122624, (num(s2_58461) * 21.0)); })), Value(({ double t122625 = (num(s2_58461) * 8.0); Jmax(t122625, (num(s2_58461) * 21.0)); })), (less(s2_58461, Value(0.0), 1) ? listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.22), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.0)})}) : listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.78), TX(113), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.4)})}))}; invoke(t122622, NM(131), SITE(78074), t122623, uint32_t(4)); }); });
}
}
(void)({ const Value t122626 = P15_58459; ({ const Value t122627[] = {({ const Value t122628[] = {Value(62.8), Value(68.0), Value(11.6), Value(13.0)}; call(G.ov4_741, undefined, t122628, uint32_t(4)); }), Value(55.0), Value(81.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.15)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t122626, NM(135), SITE(78075), t122627, uint32_t(4)); }); });
(void)({ const Value t122629 = P15_58459; ({ const Value t122630[] = {({ const Value t122631[] = {Value(62.8), Value(68.0), Value(10.0), Value(11.4)}; call(G.ov4_741, undefined, t122631, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t122629, NM(129), SITE(78076), t122630, uint32_t(2)); }); });
(void)({ const Value t122632 = P15_58459; ({ const Value t122633[] = {({ const Value t122634[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov4_741, undefined, t122634, uint32_t(4)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t122632, NM(129), SITE(78077), t122633, uint32_t(2)); }); });
(void)({ const Value t122635 = P15_58459; ({ const Value t122636[] = {({ const Value t122637[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov4_741, undefined, t122637, uint32_t(4)); }), Value(57.0), Value(79.0), listed({listed({Value(0.0), TX(92), Value(0.3)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t122635, NM(135), SITE(78078), t122636, uint32_t(4)); }); });
(void)({ const Value t122638 = P15_58459; ({ const Value t122639[] = {TX(143), ({ const Value t122640[] = {TX(8236)}; call(G.shut_739, undefined, t122640, uint32_t(1)); }), listed({Value(176.0), Value(116.0), Value(58.0)})}; invoke(t122638, NM(133), SITE(78079), t122639, uint32_t(3)); }); });
(void)({ const Value t122641 = P15_58459; ({ const Value t122642[] = {({ const Value t122643[] = {Value(62.8), Value(66.4), Value(7.2), Value(7.8)}; call(G.ov4_741, undefined, t122643, uint32_t(4)); }), listed({Value(62.0), Value(68.0), Value(72.0)})}; invoke(t122641, NM(129), SITE(78080), t122642, uint32_t(2)); }); });
(void)({ const Value t122644 = P15_58459; ({ const Value t122645[] = {TX(117), ({ const Value t122646[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov4_741, undefined, t122646, uint32_t(3)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t122644, NM(133), SITE(78081), t122645, uint32_t(3)); }); });
(void)({ const Value t122647 = P15_58459; ({ const Value t122648[] = {TX(7020), TX(8237), listed({Value(226.0), Value(230.0), Value(231.0)})}; invoke(t122647, NM(133), SITE(78082), t122648, uint32_t(3)); }); });
(void)({ const Value t122649 = P15_58459; ({ const Value t122650[] = {({ const Value t122651[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov4_741, undefined, t122651, uint32_t(3)); }), Value(60.0), Value(73.0), listed({listed({Value(0.0), TX(92), Value(0.25)}), listed({Value(0.6), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t122649, NM(135), SITE(78083), t122650, uint32_t(4)); }); });
(void)({ const Value t122652 = P15_58459; ({ const Value t122653[] = {({ const Value t122654[] = {Value(62.8), Value(67.6), Value(1.9)}; call(G.ov4_741, undefined, t122654, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.8)}; invoke(t122652, NM(129), SITE(78084), t122653, uint32_t(3)); }); });
(void)({ const Value t122655 = P15_58459; ({ const Value t122656[] = {({ const Value t122657[] = {Value(71.8), Value(52.6), Value(6.4), Value(8.2)}; call(G.ov4_741, undefined, t122657, uint32_t(4)); }), Value(44.0), Value(61.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t122655, NM(135), SITE(78085), t122656, uint32_t(4)); }); });
(void)({ const Value t122658 = P15_58459; ({ const Value t122659[] = {({ const Value t122660[] = {Value(71.8), Value(53.0), Value(4.7), Value(6.2)}; call(G.ov4_741, undefined, t122660, uint32_t(4)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t122658, NM(129), SITE(78086), t122659, uint32_t(2)); }); });
(void)({ const Value t122661 = P15_58459; ({ const Value t122662[] = {TX(7020), ({ const Value t122663[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov4_741, undefined, t122663, uint32_t(4)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t122661, NM(133), SITE(78087), t122662, uint32_t(3)); }); });
(void)({ const Value t122664 = P15_58459; ({ const Value t122665[] = {({ const Value t122666[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov4_741, undefined, t122666, uint32_t(4)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(92), Value(0.35)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.5)})})}; invoke(t122664, NM(135), SITE(78088), t122665, uint32_t(4)); }); });
(void)({ const Value t122667 = P15_58459; ({ const Value t122668[] = {({ const Value t122669[] = {Value(71.8), Value(51.8), Value(2.6), Value(3.2)}; call(G.ov4_741, undefined, t122669, uint32_t(4)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t122667, NM(128), SITE(78089), t122668, uint32_t(4)); }); });
(void)({ const Value t122670 = P15_58459; ({ const Value t122671[] = {({ const Value t122672[] = {TX(8238)}; call(G.half_737, undefined, t122672, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(0.9), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.28)})})}; invoke(t122670, NM(127), SITE(78090), t122671, uint32_t(4)); }); });
(void)({ const Value t122673 = P15_58459; ({ const Value t122674[] = {({ const Value t122675[] = {TX(8239)}; call(G.arch_738, undefined, t122675, uint32_t(1)); }), Value(0.5), TX(113), Value(0.35)}; invoke(t122673, NM(117), SITE(78091), t122674, uint32_t(4)); }); });
(void)({ const Value t122676 = P15_58459; ({ const Value t122677[] = {({ const Value t122678[] = {TX(8240)}; call(G.shut_739, undefined, t122678, uint32_t(1)); }), TX(116)}; invoke(t122676, NM(129), SITE(78092), t122677, uint32_t(2)); }); });
(void)({ const Value t122679 = P15_58459; ({ const Value t122680[] = {({ const Value t122681[] = {TX(8240)}; call(G.shut_739, undefined, t122681, uint32_t(1)); }), Value(55.0), Value(59.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(81.0)}), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t122679, NM(135), SITE(78093), t122680, uint32_t(4)); }); });
(void)({ const Value t122682 = P15_58459; ({ const Value t122683[] = {({ const Value t122684[] = {TX(8240)}; call(G.shut_739, undefined, t122684, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t122682, NM(128), SITE(78094), t122683, uint32_t(4)); }); });
(void)({ const Value t122685 = P15_58459; ({ const Value t122686[] = {({ const Value t122687[] = {TX(8241)}; call(G.half_737, undefined, t122687, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t122685, NM(116), SITE(78095), t122686, uint32_t(2)); }); });
(void)({ const Value t122688 = P15_58459; ({ const Value t122689[] = {({ const Value t122690[] = {TX(8241)}; call(G.half_737, undefined, t122690, uint32_t(1)); }), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t122688, NM(117), SITE(78096), t122689, uint32_t(4)); }); });
(void)({ const Value t122691 = P15_58459; ({ const Value t122692[] = {({ const Value t122693[] = {TX(8242)}; call(G.half_737, undefined, t122693, uint32_t(1)); }), TX(70)}; invoke(t122691, NM(116), SITE(78097), t122692, uint32_t(2)); }); });
(void)({ const Value t122694 = P15_58459; ({ const Value t122695[] = {({ const Value t122696[] = {TX(8243)}; call(G.arch_738, undefined, t122696, uint32_t(1)); }), Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t122694, NM(117), SITE(78098), t122695, uint32_t(4)); }); });
(void)({ const Value t122697 = P15_58459; ({ const Value t122698[] = {({ const Value t122699[] = {TX(8244)}; call(G.half_737, undefined, t122699, uint32_t(1)); }), Value(37.0), Value(45.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t122697, NM(127), SITE(78099), t122698, uint32_t(4)); }); });
(void)({ const Value t122700 = P15_58459; ({ const Value t122701[] = {({ const Value t122702[] = {TX(8245)}; call(G.run2_740, undefined, t122702, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t122700, NM(128), SITE(78100), t122701, uint32_t(4)); }); });
Value M7_58460 = ({ const Value t122703[] = {TX(8246)}; call(G.half_737, undefined, t122703, uint32_t(1)); });
(void)({ const Value t122704 = P15_58459; ({ const Value t122705[] = {M7_58460, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t122704, NM(116), SITE(78101), t122705, uint32_t(2)); }); });
(void)({ const Value t122706 = P15_58459; ({ const Value t122707[] = {M7_58460, Value(17.0), Value(38.4), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.55)})})}; invoke(t122706, NM(127), SITE(78102), t122707, uint32_t(4)); }); });
(void)({ const Value t122708 = P15_58459; ({ const Value t122709[] = {M7_58460, Value(0.4), TX(123), Value(0.7)}; invoke(t122708, NM(117), SITE(78103), t122709, uint32_t(4)); }); });
(void)({ const Value t122710 = P15_58459; ({ const Value t122711[] = {({ const Value t122712[] = {TX(8247)}; call(G.half_737, undefined, t122712, uint32_t(1)); }), TX(70)}; invoke(t122710, NM(116), SITE(78104), t122711, uint32_t(2)); }); });
for (Walk t122713(listed({Value(22.6), Value(25.0), Value(27.4), Value(29.8), Value(32.2)})); t122713.next();) { Value y_58463 = t122713.now();
(void)({ const Value t122714 = P15_58459; ({ const Value t122715[] = {glue({TX(89), ({ const Value t122716[] = {Value(((-41.0) - ((num(y_58463) - 22.0) * 0.6)))}; call(G.R_733, undefined, t122716, uint32_t(1)); }), TX(1), y_58463, TX(7341), ({ const Value t122717[] = {Value((41.0 + ((num(y_58463) - 22.0) * 0.6)))}; call(G.R_733, undefined, t122717, uint32_t(1)); })}), Value(0.4), listed({Value(50.0), Value(54.0), Value(58.0)}), Value(0.85)}; invoke(t122714, NM(117), SITE(78105), t122715, uint32_t(4)); }); });
}
(void)({ const Value t122718 = P15_58459; ({ const Value t122719[] = {({ const Value t122720[] = {TX(8248)}; call(G.arch_738, undefined, t122720, uint32_t(1)); }), Value(0.6), listed({Value(108.0), Value(114.0), Value(119.0)}), Value(0.7)}; invoke(t122718, NM(117), SITE(78106), t122719, uint32_t(4)); }); });
(void)({ const Value t122721 = P15_58459; ({ const Value t122722[] = {({ const Value t122723[] = {TX(8249)}; call(G.shut_739, undefined, t122723, uint32_t(1)); }), TX(70)}; invoke(t122721, NM(129), SITE(78107), t122722, uint32_t(2)); }); });
(void)({ const Value t122724 = P15_58459; ({ const Value t122725[] = {({ const Value t122726[] = {TX(8250)}; call(G.shut_739, undefined, t122726, uint32_t(1)); }), Value(23.0), Value(30.0), listed({listed({Value(0.0), listed({Value(66.0), Value(71.0), Value(75.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)})})})}; invoke(t122724, NM(135), SITE(78108), t122725, uint32_t(4)); }); });
(void)({ const Value t122727 = P15_58459; ({ const Value t122728[] = {({ const Value t122729[] = {TX(8251)}; call(G.run2_740, undefined, t122729, uint32_t(1)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.6)}; invoke(t122727, NM(128), SITE(78109), t122728, uint32_t(4)); }); });
(void)({ const Value t122730 = P15_58459; ({ const Value t122731[] = {({ const Value t122732[] = {TX(8252)}; call(G.half_737, undefined, t122732, uint32_t(1)); }), Value(13.0), Value(18.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t122730, NM(127), SITE(78110), t122731, uint32_t(4)); }); });
(void)({ const Value t122733 = P15_58459; ({ const Value t122734[] = {({ const Value t122735[] = {TX(8253)}; call(G.shut_739, undefined, t122735, uint32_t(1)); }), Value(13.0), Value(22.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t122733, NM(135), SITE(78111), t122734, uint32_t(4)); }); });
(void)({ const Value t122736 = P15_58459; ({ const Value t122737[] = {({ const Value t122738[] = {TX(8254)}; call(G.run2_740, undefined, t122738, uint32_t(1)); }), Value(0.6), TX(70), Value(0.9)}; invoke(t122736, NM(128), SITE(78112), t122737, uint32_t(4)); }); });
(void)({ const Value t122739 = P15_58459; ({ const Value t122740[] = {Value(0.0), Value(33.4), Value(52.0), Value(11.0)}; invoke(t122739, NM(136), SITE(78113), t122740, uint32_t(4)); }); });
(void)({ const Value t122741 = P15_58459; ({ const Value t122742[] = {({ const Value t122743[] = {TX(8255)}; call(G.run2_740, undefined, t122743, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t122741, NM(128), SITE(78114), t122742, uint32_t(4)); }); });
return undefined;
}
// function 27367
Value w8808(const Call& c) { Globals& G = *now_; (void)c;   const Value where_58773 = c.fn->held_()[0]; const Value lamp8_58774 = c.fn->held_()[1]; const Value w_58776 = c.fn->held_()[2];  Value q2_58779 = c[0]; 
Value k_58780 = element(q2_58779, 0.0);
if (equal(k_58780, TX(245))) {
{
const Value t126212 = listOf(({ const Value t126209[] = {({ const Value t126210 = q2_58779; ({ const Value t126211[] = {Value(2.0)}; invoke(t126210, NM(74), SITE(79271), t126211, uint32_t(1)); }); })}; call(G.num4_779, undefined, t126209, uint32_t(1)); })); Value x_58785 = element(t126212, 0.0); Value y_58786 = element(t126212, 1.0); Value a2_58787 = element(t126212, 2.0); Value t126213 = element(t126212, 3.0); if (t126213.undef()) t126213 = a2_58787; Value b_58788 = t126213;
return made(SHAPE(1466), {({ const Value t126214[] = {x_58785, y_58786, a2_58787, b_58788}; call(G.ov4_741, undefined, t126214, uint32_t(4)); }), Value((num(x_58785) - num(a2_58787))), add(x_58785, a2_58787), Value((num(y_58786) - num(b_58788))), add(y_58786, b_58788)});
}
}
if (equal(k_58780, TX(74))) {
{
const Value t126218 = listOf(({ const Value t126215[] = {({ const Value t126216 = q2_58779; ({ const Value t126217[] = {Value(2.0)}; invoke(t126216, NM(74), SITE(79272), t126217, uint32_t(1)); }); })}; call(G.num4_779, undefined, t126215, uint32_t(1)); })); Value x_58789 = element(t126218, 0.0); Value y_58790 = element(t126218, 1.0); Value u_58791 = element(t126218, 2.0); Value v_58792 = element(t126218, 3.0); Value t126219 = element(t126218, 4.0); if (t126219.undef()) t126219 = Value(0.0); Value r4_58793 = t126219;
return made(SHAPE(1466), {({ const Value t126220[] = {x_58789, y_58790, u_58791, v_58792, r4_58793}; call(G.box4_742, undefined, t126220, uint32_t(5)); }), x_58789, add(x_58789, u_58791), y_58790, add(y_58790, v_58792)});
}
}
Value p_58781 = ({ const Value t126223 = ({ const Value t126221 = q2_58779; ({ const Value t126222[] = {TX(67)}; invoke(t126221, NM(20), SITE(79273), t126222, uint32_t(1)); }); }); ({ const Value t126224[] = {Value(function(w8809, "", 1, {}, 2))}; invoke(t126223, NM(16), SITE(79274), t126224, uint32_t(1)); }); }); Value X_58782 = ({ const Value t126225 = p_58781; ({ const Value t126226[] = {Value(function(w8810, "", 1, {}, 2))}; invoke(t126225, NM(16), SITE(79275), t126226, uint32_t(1)); }); }); Value Y_58783 = ({ const Value t126227 = p_58781; ({ const Value t126228[] = {Value(function(w8811, "", 1, {}, 2))}; invoke(t126227, NM(16), SITE(79276), t126228, uint32_t(1)); }); }); double x12_58784 = num(({ const Value t126229 = global(NM(14), SITE(79277)); ({ Arr* t126230 = array(1); spread(t126230, X_58782); const Value t126230r = invoke(t126229, NM(130), SITE(79278), t126230->a, uint32_t(t126230->n)); keep(t126230); t126230r; }); }));
return made(SHAPE(1466), {(equal(where_58773, TX(979)) ? (truthy(lamp8_58774) ? ({ const Value t126231[] = {({ const Value t126232[] = {q2_58779}; call(G.side1_784, undefined, t126232, uint32_t(1)); })}; call(G.shut_739, undefined, t126231, uint32_t(1)); }) : ({ const Value t126233[] = {q2_58779}; call(G.half_737, undefined, t126233, uint32_t(1)); })) : (truthy(num(w_58776)) ? ({ const Value t126234[] = {q2_58779}; call(G.run2_740, undefined, t126234, uint32_t(1)); }) : ({ const Value t126235[] = {q2_58779}; call(G.shut_739, undefined, t126235, uint32_t(1)); }))), (equal(where_58773, TX(979)) ? Value((-x12_58784)) : ({ const Value t126236 = global(NM(14), SITE(79279)); ({ Arr* t126237 = array(1); spread(t126237, X_58782); const Value t126237r = invoke(t126236, NM(134), SITE(79280), t126237->a, uint32_t(t126237->n)); keep(t126237); t126237r; }); })), Value(x12_58784), ({ const Value t126238 = global(NM(14), SITE(79281)); ({ Arr* t126239 = array(1); spread(t126239, Y_58783); const Value t126239r = invoke(t126238, NM(134), SITE(79282), t126239->a, uint32_t(t126239->n)); keep(t126239); t126239r; }); }), ({ const Value t126240 = global(NM(14), SITE(79283)); ({ Arr* t126241 = array(1); spread(t126241, Y_58783); const Value t126241r = invoke(t126240, NM(130), SITE(79284), t126241->a, uint32_t(t126241->n)); keep(t126241); t126241r; }); })});
}
// race 27463
Value w8819(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58855 = c[0]; Value kind3_58856 = c[1]; Value x_58857 = c[2]; Value y_58858 = c[3]; Value r4_58859 = c[4]; 
Value l_58860 = get(get(P15_58855, NM(171), SITE(79344)), NM(66), SITE(79345)); bool on14_58861 = (equal(l_58860, TX(8183)) || less((equal(kind3_58856, TX(117)) ? ({ Value t126358; t126358 = ({ const Value t126359 = l_58860; if (t126359.none()) goto L126357; get(t126359, NM(433), SITE(79346)); }); L126357: t126358; }) : Value(({ Value t126368 = ({ const Value t126363 = ({ Value t126361; t126361 = ({ const Value t126362 = l_58860; if (t126362.none()) goto L126360; get(t126362, NM(394), SITE(79347)); }); L126360: t126361; }); truthy(t126363) ? t126363 : Value(0.0); }); Jmax(num(t126368), num(({ const Value t126367 = ({ Value t126365; t126365 = ({ const Value t126366 = l_58860; if (t126366.none()) goto L126364; get(t126366, NM(392), SITE(79348)); }); L126364: t126365; }); truthy(t126367) ? t126367 : Value(0.0); }))); }))), Value(0.0), 1));
if (!on14_58861) {
{
if (truthy(get(get(P15_58855, NM(171), SITE(79349)), NM(717), SITE(79350)))) {
(void)({ const Value t126369 = get(get(P15_58855, NM(171), SITE(79351)), NM(717), SITE(79352)); ({ const Value t126370[] = {made(SHAPE(1463), {kind3_58856, listed({x_58857, Value((num(y_58858) - num(r4_58859))), add(x_58857, r4_58859), add(y_58858, r4_58859)})})}; invoke(t126369, NM(2), SITE(79353), t126370, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t126371 = P15_58855; ({ const Value t126372[] = {({ const Value t126373[] = {x_58857, y_58858, add(r4_58859, Value(0.7))}; call(G.ov4_741, undefined, t126373, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t126371, NM(116), SITE(79354), t126372, uint32_t(2)); }); });
(void)({ const Value t126374 = P15_58855; ({ const Value t126375[] = {kind3_58856, glue({TX(89), x_58857, TX(1), Value((num(y_58858) - num(r4_58859))), TX(6902), r4_58859, TX(1), r4_58859, TX(8179), x_58857, TX(1), add(y_58858, r4_58859), TX(91)}), element(G.LENS_787, kind3_58856)}; invoke(t126374, NM(133), SITE(79355), t126375, uint32_t(3)); }); });
return undefined;
}
// rear 27751
Value w8834(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58908 = c[0]; 
(void)({ const Value t126525[] = {P15_58908, glue({TX(8915)})}; call(G.draw_786, undefined, t126525, uint32_t(2)); });
(void)({ const Value t126526[] = {P15_58908, Value((-8.2)), Value(24.0), Value(44.0)}; call(G.chain_792, undefined, t126526, uint32_t(4)); });
(void)({ const Value t126527[] = {P15_58908, Value(33.9), Value(10.4), Value(3.0)}; call(G.tyre2_788, undefined, t126527, uint32_t(4)); });
(void)({ const Value t126528[] = {P15_58908, glue({TX(8916)})}; call(G.draw_786, undefined, t126528, uint32_t(2)); });
(void)({ const Value t126529 = P15_58908; ({ const Value t126530[] = {TX(8917), Value(0.35), TX(70), Value(0.6)}; invoke(t126529, NM(117), SITE(79421), t126530, uint32_t(4)); }); });
return undefined;
}
// front 28678
Value w8877(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59109 = c[0]; 
Value D11_59110 = ({ const Value t127609[] = {G.F19_818}; call(G.sym_803, undefined, t127609, uint32_t(1)); });
(void)({ const Value t127610 = P15_59109; ({ const Value t127611[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t127610, NM(150), SITE(79817), t127611, uint32_t(3)); }); });
(void)({ const Value t127612 = P15_59109; ({ const Value t127613[] = {D11_59110}; invoke(t127612, NM(116), SITE(79818), t127613, uint32_t(1)); }); });
(void)({ const Value t127614[] = {P15_59109, D11_59110, Value(86.7), Value(17.0), Value(143.9)}; call(G.round6_807, undefined, t127614, uint32_t(5)); });
Value W9_59111 = TX(9129);
(void)({ const Value t127615[] = {P15_59109, W9_59111, TX(9130), Value(95.0), Value(135.0)}; call(G.pane3_810, undefined, t127615, uint32_t(5)); });
(void)({ const Value t127616 = P15_59109; ({ const Value t127617[] = {TX(9131), Value(0.9), TX(70), Value(1.0)}; invoke(t127616, NM(117), SITE(79819), t127617, uint32_t(4)); }); });
(void)({ const Value t127618 = P15_59109; ({ const Value t127619[] = {TX(9132), Value(0.9), TX(70), Value(1.0)}; invoke(t127618, NM(117), SITE(79820), t127619, uint32_t(4)); }); });
Value N8_59112 = TX(9133);
(void)({ const Value t127620 = P15_59109; ({ const Value t127621[] = {N8_59112, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t127620, NM(127), SITE(79821), t127621, uint32_t(4)); }); });
(void)({ const Value t127622 = P15_59109; ({ const Value t127623[] = {TX(9134), Value(0.5), TX(123), Value(0.8)}; invoke(t127622, NM(128), SITE(79822), t127623, uint32_t(4)); }); });
(void)({ const Value t127624 = P15_59109; ({ const Value t127625[] = {TX(9135), Value(1.6), TX(281), Value(0.3)}; invoke(t127624, NM(128), SITE(79823), t127625, uint32_t(4)); }); });
Value G23_59113 = TX(9136);
(void)({ const Value t127626 = P15_59109; ({ const Value t127627[] = {G23_59113, TX(70)}; invoke(t127626, NM(116), SITE(79824), t127627, uint32_t(2)); }); });
for (Walk t127628(listed({Value(65.8), Value(69.2)})); t127628.next();) { Value y_59119 = t127628.now();
{
(void)({ const Value t127629 = P15_59109; ({ const Value t127630[] = {glue({TX(9137), Value((num(y_59119) - 0.75)), TX(9138)})}; invoke(t127629, NM(116), SITE(79825), t127630, uint32_t(1)); }); });
(void)({ const Value t127631 = P15_59109; ({ const Value t127632[] = {glue({TX(9137), add(y_59119, Value(0.6)), TX(9139)}), Value(0.4), TX(113), Value(0.6)}; invoke(t127631, NM(117), SITE(79826), t127632, uint32_t(4)); }); });
}
}
(void)({ const Value t127633 = P15_59109; ({ const Value t127634[] = {G23_59113, Value(0.5), TX(123), Value(0.8)}; invoke(t127633, NM(117), SITE(79827), t127634, uint32_t(4)); }); });
(void)({ const Value t127635 = P15_59109; ({ const Value t127636[] = {({ const Value t127637[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_805, undefined, t127637, uint32_t(3)); }), TX(120)}; invoke(t127635, NM(116), SITE(79828), t127636, uint32_t(2)); }); });
(void)({ const Value t127638 = P15_59109; ({ const Value t127639[] = {({ const Value t127640[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_805, undefined, t127640, uint32_t(3)); }), TX(129), Value(0.9)}; invoke(t127638, NM(116), SITE(79829), t127639, uint32_t(3)); }); });
(void)({ const Value t127641 = P15_59109; ({ const Value t127642[] = {({ const Value t127643[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_805, undefined, t127643, uint32_t(3)); }), TX(70), Value(0.75)}; invoke(t127641, NM(116), SITE(79830), t127642, uint32_t(3)); }); });
Value L5_59114 = TX(9140);
(void)({ const Value t127644 = P15_59109; ({ const Value t127645[] = {L5_59114, TX(70)}; invoke(t127644, NM(129), SITE(79831), t127645, uint32_t(2)); }); });
(void)({ const Value t127646 = P15_59109; ({ const Value t127647[] = {TX(9141), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t127646, NM(129), SITE(79832), t127647, uint32_t(2)); }); });
(void)({ const Value t127648 = P15_59109; ({ const Value t127649[] = {({ const Value t127650[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_805, undefined, t127650, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t127648, NM(129), SITE(79833), t127649, uint32_t(2)); }); });
(void)({ const Value t127651 = P15_59109; ({ const Value t127652[] = {TX(117), ({ const Value t127653[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_805, undefined, t127653, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t127651, NM(133), SITE(79834), t127652, uint32_t(3)); }); });
(void)({ const Value t127654 = P15_59109; ({ const Value t127655[] = {({ const Value t127656[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_805, undefined, t127656, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t127654, NM(129), SITE(79835), t127655, uint32_t(2)); }); });
(void)({ const Value t127657 = P15_59109; ({ const Value t127658[] = {TX(7020), ({ const Value t127659[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_805, undefined, t127659, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t127657, NM(133), SITE(79836), t127658, uint32_t(3)); }); });
(void)({ const Value t127660 = P15_59109; ({ const Value t127661[] = {TX(143), ({ const Value t127662[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_805, undefined, t127662, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t127660, NM(133), SITE(79837), t127661, uint32_t(3)); }); });
(void)({ const Value t127663 = P15_59109; ({ const Value t127664[] = {({ const Value t127665[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_805, undefined, t127665, uint32_t(3)); }), TX(129), Value(0.7)}; invoke(t127663, NM(129), SITE(79838), t127664, uint32_t(3)); }); });
(void)({ const Value t127666 = P15_59109; ({ const Value t127667[] = {TX(9142), Value(0.3), TX(129), Value(0.6)}; invoke(t127666, NM(128), SITE(79839), t127667, uint32_t(4)); }); });
(void)({ const Value t127668 = P15_59109; ({ const Value t127669[] = {L5_59114, Value(0.5), TX(123), Value(0.8)}; invoke(t127668, NM(128), SITE(79840), t127669, uint32_t(4)); }); });
Value S44_59115 = TX(9143);
(void)({ const Value t127670 = P15_59109; ({ const Value t127671[] = {S44_59115, TX(119)}; invoke(t127670, NM(116), SITE(79841), t127671, uint32_t(2)); }); });
(void)({ const Value t127672 = P15_59109; ({ const Value t127673[] = {S44_59115, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t127672, NM(127), SITE(79842), t127673, uint32_t(4)); }); });
(void)({ const Value t127674 = P15_59109; ({ const Value t127675[] = {S44_59115, Value(0.4), TX(123), Value(0.8)}; invoke(t127674, NM(117), SITE(79843), t127675, uint32_t(4)); }); });
(void)({ const Value t127676 = P15_59109; ({ const Value t127677[] = {TX(9144), Value(0.4), TX(123), Value(0.35)}; invoke(t127676, NM(117), SITE(79844), t127677, uint32_t(4)); }); });
Value A3_59116 = TX(9145); Value C7_59117 = TX(9146);
(void)({ const Value t127678 = P15_59109; ({ const Value t127679[] = {A3_59116, TX(70)}; invoke(t127678, NM(116), SITE(79845), t127679, uint32_t(2)); }); });
(void)({ const Value t127680 = P15_59109; ({ const Value t127681[] = {C7_59117, TX(70)}; invoke(t127680, NM(129), SITE(79846), t127681, uint32_t(2)); }); });
for (Walk t127682(listed({Value(30.4), Value(33.4), Value(36.4)})); t127682.next();) { Value y_59120 = t127682.now();
{
(void)({ const Value t127683 = P15_59109; ({ const Value t127684[] = {glue({TX(9147), y_59120, TX(9148)}), Value(0.7), TX(129), Value(0.5)}; invoke(t127683, NM(117), SITE(79847), t127684, uint32_t(4)); }); });
(void)({ const Value t127685 = P15_59109; ({ const Value t127686[] = {glue({TX(9149), y_59120, TX(9150), y_59120}), Value(0.7), TX(129), Value(0.5)}; invoke(t127685, NM(128), SITE(79848), t127686, uint32_t(4)); }); });
}
}
(void)({ const Value t127687 = P15_59109; ({ const Value t127688[] = {A3_59116, Value(0.45), TX(123), Value(0.7)}; invoke(t127687, NM(117), SITE(79849), t127688, uint32_t(4)); }); });
(void)({ const Value t127689 = P15_59109; ({ const Value t127690[] = {C7_59117, Value(0.45), TX(123), Value(0.7)}; invoke(t127689, NM(128), SITE(79850), t127690, uint32_t(4)); }); });
(void)({ const Value t127691 = P15_59109; ({ const Value t127692[] = {({ const Value t127693[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t127693, uint32_t(5)); }), TX(70)}; invoke(t127691, NM(116), SITE(79851), t127692, uint32_t(2)); }); });
(void)({ const Value t127694 = P15_59109; ({ const Value t127695[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t127694, NM(136), SITE(79852), t127695, uint32_t(4)); }); });
Value U2_59118 = ({ const Value t127696[] = {TX(9151)}; call(G.sym_803, undefined, t127696, uint32_t(1)); });
(void)({ const Value t127697 = P15_59109; ({ const Value t127698[] = {U2_59118, TX(119)}; invoke(t127697, NM(116), SITE(79853), t127698, uint32_t(2)); }); });
(void)({ const Value t127699 = P15_59109; ({ const Value t127700[] = {U2_59118, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t127699, NM(127), SITE(79854), t127700, uint32_t(4)); }); });
(void)({ const Value t127701 = P15_59109; ({ const Value t127702[] = {TX(9152), TX(70)}; invoke(t127701, NM(116), SITE(79855), t127702, uint32_t(2)); }); });
(void)({ const Value t127703 = P15_59109; ({ const Value t127704[] = {TX(9153), Value(0.4), TX(123), Value(0.5)}; invoke(t127703, NM(128), SITE(79856), t127704, uint32_t(4)); }); });
return undefined;
}
// front 29450
Value w8906(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59262 = c[0]; 
Value D11_59263 = ({ const Value t128926[] = {G.F11_828}; call(G.sym_803, undefined, t128926, uint32_t(1)); }); Value up6_59264 = ({ const Value t128931 = ({ const Value t128927 = get(get(P15_59262, NM(171), SITE(80338)), NM(717), SITE(80339)); truthy(t128927) ? t128927 : Value(equal(get(get(P15_59262, NM(171), SITE(80340)), NM(66), SITE(80341)), TX(8183))); }); truthy(t128931) ? t128931 : Value(less(({ Value t128929; t128929 = ({ const Value t128930 = get(get(P15_59262, NM(171), SITE(80342)), NM(66), SITE(80343)); if (t128930.none()) goto L128928; get(t128930, NM(433), SITE(80344)); }); L128928: t128929; }), Value(0.0), 1)); });
(void)({ const Value t128932 = P15_59262; ({ const Value t128933[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t128932, NM(150), SITE(80345), t128933, uint32_t(3)); }); });
(void)({ const Value t128934 = P15_59262; ({ const Value t128935[] = {D11_59263}; invoke(t128934, NM(116), SITE(80346), t128935, uint32_t(1)); }); });
(void)({ const Value t128936[] = {P15_59262, D11_59263, Value(84.5), Value(18.0), Value(126.8)}; call(G.round6_807, undefined, t128936, uint32_t(5)); });
Value W9_59265 = TX(9425);
(void)({ const Value t128937[] = {P15_59262, W9_59265, TX(9426), Value(87.0), Value(120.0)}; call(G.pane3_810, undefined, t128937, uint32_t(5)); });
(void)({ const Value t128938 = P15_59262; ({ const Value t128939[] = {TX(9427), Value(0.9), TX(70), Value(1.0)}; invoke(t128938, NM(117), SITE(80347), t128939, uint32_t(4)); }); });
(void)({ const Value t128940 = P15_59262; ({ const Value t128941[] = {TX(9428), Value(0.9), TX(70), Value(1.0)}; invoke(t128940, NM(117), SITE(80348), t128941, uint32_t(4)); }); });
Value N8_59266 = TX(9429);
(void)({ const Value t128942 = P15_59262; ({ const Value t128943[] = {N8_59266, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.4), TX(113), Value(0.28)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t128942, NM(127), SITE(80349), t128943, uint32_t(4)); }); });
(void)({ const Value t128944 = P15_59262; ({ const Value t128945[] = {TX(9430), Value(0.5), TX(123), Value(0.8)}; invoke(t128944, NM(128), SITE(80350), t128945, uint32_t(4)); }); });
(void)({ const Value t128946 = P15_59262; ({ const Value t128947[] = {TX(9431), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t128946, NM(135), SITE(80351), t128947, uint32_t(4)); }); });
(void)({ const Value t128948 = P15_59262; ({ const Value t128949[] = {TX(9432), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(120), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128948, NM(127), SITE(80352), t128949, uint32_t(4)); }); });
(void)({ const Value t128950 = P15_59262; ({ const Value t128951[] = {TX(9433), TX(70)}; invoke(t128950, NM(116), SITE(80353), t128951, uint32_t(2)); }); });
(void)({ const Value t128952 = P15_59262; ({ const Value t128953[] = {TX(9434), Value(0.4), TX(123), Value(0.6)}; invoke(t128952, NM(117), SITE(80354), t128953, uint32_t(4)); }); });
(void)({ const Value t128954 = P15_59262; ({ const Value t128955[] = {TX(9435), Value(0.55), TX(123), Value(0.85)}; invoke(t128954, NM(117), SITE(80355), t128955, uint32_t(4)); }); });
(void)({ const Value t128956 = P15_59262; ({ const Value t128957[] = {TX(9436), Value(0.45), TX(123), Value(0.8)}; invoke(t128956, NM(128), SITE(80356), t128957, uint32_t(4)); }); });
if (truthy(up6_59264)) {
{
(void)({ const Value t128958 = P15_59262; ({ const Value t128959[] = {TX(9437), TX(70)}; invoke(t128958, NM(129), SITE(80357), t128959, uint32_t(2)); }); });
(void)({ const Value t128960 = P15_59262; ({ const Value t128961[] = {TX(9438)}; invoke(t128960, NM(129), SITE(80358), t128961, uint32_t(1)); }); });
(void)({ const Value t128962 = P15_59262; ({ const Value t128963[] = {({ const Value t128964[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box5_806, undefined, t128964, uint32_t(5)); }), TX(152)}; invoke(t128962, NM(129), SITE(80359), t128963, uint32_t(2)); }); });
(void)({ const Value t128965 = P15_59262; ({ const Value t128966[] = {TX(117), ({ const Value t128967[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box5_806, undefined, t128967, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t128965, NM(133), SITE(80360), t128966, uint32_t(3)); }); });
{ double x_59270 = 50.6;
for (; (x_59270 < 67.0); (void)(x_59270 = (x_59270 + 1.9))) {
(void)({ const Value t128969 = P15_59262; ({ const Value t128970[] = {glue({TX(89), Value(x_59270), TX(9439)}), Value(0.22), TX(129), Value(0.5)}; invoke(t128969, NM(128), SITE(80361), t128970, uint32_t(4)); }); });
} }
}
}
Value L5_59267 = TX(9440);
(void)({ const Value t128971 = P15_59262; ({ const Value t128972[] = {L5_59267, TX(70)}; invoke(t128971, NM(129), SITE(80362), t128972, uint32_t(2)); }); });
(void)({ const Value t128973 = P15_59262; ({ const Value t128974[] = {TX(7020), TX(9441), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t128973, NM(133), SITE(80363), t128974, uint32_t(3)); }); });
for (Walk t128975(listed({Value(52.8), Value(53.9)})); t128975.next();) { Value y_59271 = t128975.now();
(void)({ const Value t128976 = P15_59262; ({ const Value t128977[] = {glue({TX(9442), add(y_59271, Value(0.4)), TX(9443), Value((num(y_59271) - 0.1))}), Value(0.25), TX(129), Value(0.7)}; invoke(t128976, NM(128), SITE(80364), t128977, uint32_t(4)); }); });
}
Value S44_59268 = TX(9444);
(void)({ const Value t128978 = P15_59262; ({ const Value t128979[] = {S44_59268, TX(119)}; invoke(t128978, NM(116), SITE(80365), t128979, uint32_t(2)); }); });
(void)({ const Value t128980 = P15_59262; ({ const Value t128981[] = {S44_59268, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t128980, NM(127), SITE(80366), t128981, uint32_t(4)); }); });
(void)({ const Value t128982 = P15_59262; ({ const Value t128983[] = {TX(9445), Value(0.5), TX(70), Value(0.8)}; invoke(t128982, NM(117), SITE(80367), t128983, uint32_t(4)); }); });
(void)({ const Value t128984 = P15_59262; ({ const Value t128985[] = {TX(9446), Value(0.5), TX(70), Value(0.8)}; invoke(t128984, NM(117), SITE(80368), t128985, uint32_t(4)); }); });
(void)({ const Value t128986 = P15_59262; ({ const Value t128987[] = {S44_59268, Value(0.4), TX(123), Value(0.7)}; invoke(t128986, NM(117), SITE(80369), t128987, uint32_t(4)); }); });
(void)({ const Value t128988 = P15_59262; ({ const Value t128989[] = {TX(143), ({ const Value t128990[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box5_806, undefined, t128990, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t128988, NM(133), SITE(80370), t128989, uint32_t(3)); }); });
{ double x_59272 = 48.0;
for (; (x_59272 < 66.0); (void)(x_59272 = (x_59272 + 2.0))) {
(void)({ const Value t128992 = P15_59262; ({ const Value t128993[] = {glue({TX(89), Value(x_59272), TX(9447)}), Value(0.22), TX(123), Value(0.28)}; invoke(t128992, NM(128), SITE(80371), t128993, uint32_t(4)); }); });
} }
(void)({ const Value t128994 = P15_59262; ({ const Value t128995[] = {TX(9448), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1974), Value(0.0)}), listed({Value(1.0), TX(1974), Value(0.45)})})}; invoke(t128994, NM(135), SITE(80372), t128995, uint32_t(4)); }); });
Value M7_59269 = TX(9449);
(void)({ const Value t128996 = P15_59262; ({ const Value t128997[] = {M7_59269, TX(70)}; invoke(t128996, NM(116), SITE(80373), t128997, uint32_t(2)); }); });
for (Walk t128998(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t128998.next();) { Value x_59273 = t128998.now();
(void)({ const Value t128999 = P15_59262; ({ const Value t129000[] = {glue({TX(89), x_59273, TX(9450)}), Value(0.8), TX(119), Value(1.0)}; invoke(t128999, NM(117), SITE(80374), t129000, uint32_t(4)); }); });
}
(void)({ const Value t129001 = P15_59262; ({ const Value t129002[] = {TX(9451), TX(120)}; invoke(t129001, NM(116), SITE(80375), t129002, uint32_t(2)); }); });
(void)({ const Value t129003 = P15_59262; ({ const Value t129004[] = {TX(9451), TX(281), Value(0.55)}; invoke(t129003, NM(116), SITE(80376), t129004, uint32_t(3)); }); });
(void)({ const Value t129005 = P15_59262; ({ const Value t129006[] = {M7_59269, Value(0.45), TX(123), Value(0.7)}; invoke(t129005, NM(117), SITE(80377), t129006, uint32_t(4)); }); });
(void)({ const Value t129007 = P15_59262; ({ const Value t129008[] = {TX(9452), TX(70)}; invoke(t129007, NM(129), SITE(80378), t129008, uint32_t(2)); }); });
(void)({ const Value t129009 = P15_59262; ({ const Value t129010[] = {({ const Value t129011[] = {TX(9453)}; call(G.sym_803, undefined, t129011, uint32_t(1)); }), TX(70)}; invoke(t129009, NM(116), SITE(80379), t129010, uint32_t(2)); }); });
(void)({ const Value t129012 = P15_59262; ({ const Value t129013[] = {({ const Value t129014[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box5_806, undefined, t129014, uint32_t(5)); }), TX(70)}; invoke(t129012, NM(116), SITE(80380), t129013, uint32_t(2)); }); });
(void)({ const Value t129015 = P15_59262; ({ const Value t129016[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t129015, NM(136), SITE(80381), t129016, uint32_t(4)); }); });
return undefined;
}
// dash 30911
Value w8980(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59671 = c[0]; 
(void)({ const Value t131478 = P15_59671; ({ const Value t131479[] = {TX(9924), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t131478, NM(116), SITE(81334), t131479, uint32_t(2)); }); });
Value s2_59672 = TX(9925);
(void)({ const Value t131480 = P15_59671; ({ const Value t131481[] = {s2_59672, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t131480, NM(116), SITE(81335), t131481, uint32_t(2)); }); });
(void)({ const Value t131482 = P15_59671; ({ const Value t131483[] = {s2_59672, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t131482, NM(127), SITE(81336), t131483, uint32_t(4)); }); });
(void)({ const Value t131484 = P15_59671; ({ const Value t131485[] = {TX(9926), Value(0.5), TX(70), Value(0.9)}; invoke(t131484, NM(117), SITE(81337), t131485, uint32_t(4)); }); });
(void)({ const Value t131486 = P15_59671; ({ const Value t131487[] = {({ const Value t131488[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_837, undefined, t131488, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t131486, NM(116), SITE(81338), t131487, uint32_t(2)); }); });
{ double x_59675 = (-64.0);
for (; (x_59675 < (-33.0)); (void)(x_59675 = (x_59675 + 1.6))) {
(void)({ const Value t131490 = P15_59671; ({ const Value t131491[] = {glue({TX(89), Value(x_59675), TX(9927), Value(x_59675), TX(9928)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t131490, NM(117), SITE(81339), t131491, uint32_t(4)); }); });
} }
(void)({ const Value t131492 = P15_59671; ({ const Value t131493[] = {({ const Value t131494[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_837, undefined, t131494, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t131492, NM(116), SITE(81340), t131493, uint32_t(2)); }); });
{ double y_59676 = (-37.0);
for (; (y_59676 < (-30.6)); (void)(y_59676 = (y_59676 + 1.5))) {
(void)({ const Value t131496 = P15_59671; ({ const Value t131497[] = {glue({TX(9558), Value(y_59676), TX(9834), Value(y_59676)}), Value(0.35), TX(70), Value(0.8)}; invoke(t131496, NM(117), SITE(81341), t131497, uint32_t(4)); }); });
} }
(void)({ const Value t131498 = P15_59671; ({ const Value t131499[] = {({ const Value t131500[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_837, undefined, t131500, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t131498, NM(116), SITE(81342), t131499, uint32_t(2)); }); });
(void)({ const Value t131501 = P15_59671; ({ const Value t131502[] = {({ const Value t131503[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_837, undefined, t131503, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t131501, NM(127), SITE(81343), t131502, uint32_t(4)); }); });
(void)({ const Value t131504 = P15_59671; ({ const Value t131505[] = {({ const Value t131506[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_837, undefined, t131506, uint32_t(5)); }), TX(70)}; invoke(t131504, NM(116), SITE(81344), t131505, uint32_t(2)); }); });
Value t_59673 = TX(9929);
(void)({ const Value t131507 = P15_59671; ({ const Value t131508[] = {t_59673, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t131507, NM(116), SITE(81345), t131508, uint32_t(2)); }); });
(void)({ const Value t131509 = P15_59671; ({ const Value t131510[] = {t_59673, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t131509, NM(117), SITE(81346), t131510, uint32_t(4)); }); });
Value f3_59674 = TX(9930);
(void)({ const Value t131511 = P15_59671; ({ const Value t131512[] = {f3_59674, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t131511, NM(116), SITE(81347), t131512, uint32_t(2)); }); });
(void)({ const Value t131513 = P15_59671; ({ const Value t131514[] = {f3_59674, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t131513, NM(127), SITE(81348), t131514, uint32_t(4)); }); });
(void)({ const Value t131515 = P15_59671; ({ const Value t131516[] = {f3_59674, Value(0.7), TX(152), Value(0.9)}; invoke(t131515, NM(117), SITE(81349), t131516, uint32_t(4)); }); });
(void)({ const Value t131517 = P15_59671; ({ const Value t131518[] = {({ const Value t131519[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_837, undefined, t131519, uint32_t(5)); }), TX(70)}; invoke(t131517, NM(116), SITE(81350), t131518, uint32_t(2)); }); });
for (Walk t131520(listed({Value(16.6), Value(18.6)})); t131520.next();) { Value x_59677 = t131520.now();
(void)({ const Value t131521 = P15_59671; ({ const Value t131522[] = {({ const Value t131523[] = {x_59677, Value((-27.6)), Value(0.7)}; call(G.el_838, undefined, t131523, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t131521, NM(116), SITE(81351), t131522, uint32_t(2)); }); });
}
for (Walk t131524(listed({Value((-33.0)), Value((-36.8))})); t131524.next();) { Value y_59678 = t131524.now();
{
(void)({ const Value t131525 = P15_59671; ({ const Value t131526[] = {({ const Value t131527[] = {Value(15.9), y_59678, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_837, undefined, t131527, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t131525, NM(116), SITE(81352), t131526, uint32_t(2)); }); });
(void)({ const Value t131528 = P15_59671; ({ const Value t131529[] = {({ const Value t131530[] = {Value(16.8), add(y_59678, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_837, undefined, t131530, uint32_t(5)); }), TX(152)}; invoke(t131528, NM(116), SITE(81353), t131529, uint32_t(2)); }); });
}
}
(void)({ const Value t131531 = P15_59671; ({ const Value t131532[] = {({ const Value t131533[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_838, undefined, t131533, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t131531, NM(116), SITE(81354), t131532, uint32_t(2)); }); });
(void)({ const Value t131534 = P15_59671; ({ const Value t131535[] = {TX(9931), Value(1.2), TX(128), Value(1.0)}; invoke(t131534, NM(117), SITE(81355), t131535, uint32_t(4)); }); });
(void)({ const Value t131536 = P15_59671; ({ const Value t131537[] = {({ const Value t131538[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_838, undefined, t131538, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t131536, NM(116), SITE(81356), t131537, uint32_t(2)); }); });
(void)({ const Value t131539 = P15_59671; ({ const Value t131540[] = {({ const Value t131541[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_838, undefined, t131541, uint32_t(3)); }), TX(92), Value(0.5)}; invoke(t131539, NM(116), SITE(81357), t131540, uint32_t(3)); }); });
(void)({ const Value t131542[] = {P15_59671, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror2_850, undefined, t131542, uint32_t(5)); });
return undefined;
}
// draw 35284
Value w9171(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60950 = c[0]; Value L5_60951 = c[1]; Value X_60952 = c[2]; 
const Value t139344 = listOf(({ const Value t139343[] = {P15_60950, L5_60951, X_60952, made(SHAPE(1479), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap_926, undefined, t139343, uint32_t(4)); })); Value x_60953 = element(t139344, 0.0); Value y_60954 = element(t139344, 1.0);
(void)({ const Value t139345[] = {P15_60950, ({ const Value t139346[] = {Value((num(x_60953) * 0.66)), Value(0.0), Value((num(x_60953) * 0.44)), y_60954}; call(G.between_937, undefined, t139346, uint32_t(4)); }), Value(0.0), y_60954, Value(0.07)}; call(G.raise_929, undefined, t139345, uint32_t(5)); });
(void)({ const Value t139347[] = {P15_60950, ({ const Value t139348[] = {Value((num(x_60953) * 0.66)), Value(0.0), Value((num(x_60953) * 0.44)), y_60954}; call(G.two3_935, undefined, t139348, uint32_t(4)); }), Value(0.36)}; call(G.fold_928, undefined, t139347, uint32_t(3)); });
(void)({ const Value t139349[] = {P15_60950, Value((num(x_60953) * 0.34)), Value((num(L5_60951) * 0.38))}; call(G.jets_934, undefined, t139349, uint32_t(3)); });
return undefined;
}
// felt 35727
Value w9247(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t140090 = c[0]; if (t140090.undef()) t140090 = Value(0.9); Value w_61325 = t140090; Value t140091 = c[1]; if (t140091.undef()) t140091 = TX(70); Value col_61326 = t140091; 
Value e_61327 = Value(array());
{ Value u_61328 = ({ Value t140094 = element(get(get(self, NM(779), SITE(84365)), NM(191), SITE(84366)), 0.0); add(t140094, Value((num(element(({ const Value t140093 = get(get(self, NM(779), SITE(84367)), NM(62), SITE(84368)); truthy(t140093) ? t140093 : listed({Value(9.0)}); }), 0.0)) * 0.6))); });
for (; less(u_61328, Value(104.0), 2); (void)(u_61328 = add(u_61328, Value(6.0)))) {
(void)({ const Value t140095 = e_61327; ({ const Value t140096[] = {listed({u_61328, ({ Value t140099 = ({ const Value t140097 = self; ({ const Value t140098[] = {u_61328}; invoke(t140097, NM(13), SITE(84369), t140098, uint32_t(1)); }); }); add(t140099, Value((num(w_61325) * 0.3))); })})}; invoke(t140095, NM(2), SITE(84370), t140096, uint32_t(1)); }); });
} }
(void)({ const Value t140100 = get(self, NM(892), SITE(84371)); ({ const Value t140101[] = {({ const Value t140102 = self; ({ const Value t140103[] = {e_61327, Value(false)}; invoke(t140102, NM(124), SITE(84372), t140103, uint32_t(2)); }); }), w_61325, col_61326, Value(0.95)}; invoke(t140100, NM(117), SITE(84373), t140101, uint32_t(4)); }); });
return undefined;
}
// door 36439
Value w9303(const Call& c) { (void)c;     Value D11_61557 = c[0]; 
(void)({ const Value t141064 = D11_61557; ({ const Value t141065[] = {TX(11445), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t141064, NM(116), SITE(84867), t141065, uint32_t(2)); }); });
(void)({ const Value t141066 = D11_61557; ({ const Value t141067[] = {TX(11445), Value(0.4), TX(70), Value(0.7)}; invoke(t141066, NM(48), SITE(84868), t141067, uint32_t(4)); }); });
(void)({ const Value t141068 = D11_61557; ({ const Value t141069[] = {TX(11446), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t141068, NM(117), SITE(84869), t141069, uint32_t(4)); }); });
(void)({ const Value t141070 = D11_61557; ({ const Value t141071[] = {TX(11447), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t141070, NM(116), SITE(84870), t141071, uint32_t(4)); }); });
(void)({ const Value t141072 = D11_61557; ({ const Value t141073[] = {TX(11448), TX(70), Value(0.85), Value(1.5)}; invoke(t141072, NM(116), SITE(84871), t141073, uint32_t(4)); }); });
(void)({ const Value t141074 = D11_61557; ({ const Value t141075[] = {TX(11449), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t141074, NM(116), SITE(84872), t141075, uint32_t(4)); }); });
(void)({ const Value t141076 = D11_61557; ({ const Value t141077[] = {TX(11449), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})}), Value(3.0)}; invoke(t141076, NM(127), SITE(84873), t141077, uint32_t(3)); }); });
(void)({ const Value t141078 = D11_61557; ({ const Value t141079[] = {TX(11450), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t141078, NM(116), SITE(84874), t141079, uint32_t(2)); }); });
(void)({ const Value t141080 = D11_61557; ({ const Value t141081[] = {TX(11450), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t141080, NM(48), SITE(84875), t141081, uint32_t(4)); }); });
return undefined;
}
// function 36538
Value w9309(const Call& c) { (void)c;   const double m3_61570 = num(c.fn->held_()[0]);  const Value t141214 = listOf(c[0]); Value u_61573 = element(t141214, 0.0); Value v_61574 = element(t141214, 1.0); Value c2_61575 = element(t141214, 2.0); 
return listed({add(u_61573, Value(m3_61570)), v_61574, c2_61575});
}
// transform 38709
Value w9433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_62044 = c[0]; Value b_62045 = c[1]; Value d_62046 = c[2]; Value e_62047 = c[3]; Value x_62048 = c[4]; Value y_62049 = c[5]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)(G.kx_1053 = Value((num(G.kx_1053) * Jhypot(num(a2_62044), num(b_62045)))));
(void)(G.ky_1054 = Value((num(G.ky_1054) * Jhypot(num(d_62046), num(e_62047)))));
(void)({ const Value t142668 = get(G.P2_1043, NM(1536), SITE(85771)); ({ const Value t142669[] = {self, a2_62044, b_62045, d_62046, e_62047, x_62048, y_62049}; invoke(t142668, NM(467), SITE(85772), t142669, uint32_t(7)); }); });
return undefined;
}
// view 39041
Value w9463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62189 = c[0]; Value z_62190 = c[1]; 
if (((({ Value t142932 = get(self, NM(60), SITE(86027)); equal(t142932, ({ 0.0; undefined; })); }) || less(X_62189, get(self, NM(60), SITE(86028)), 0)) || less(X_62189, get(self, NM(129), SITE(86029)), 1))) {
(void)({ const Value t142933 = self; ({ const Value t142934[] = {X_62189, X_62189}; invoke(t142933, NM(100), SITE(86030), t142934, uint32_t(2)); }); });
}
for (Walk t142935(get(self, NM(117), SITE(86031))); t142935.next();) { Value b_62191 = t142935.now();
if ((less(z_62190, get(b_62191, NM(450), SITE(86032)), 0) && ({ double t142937 = std::fabs((num(X_62189) - num(get(b_62191, NM(103), SITE(86033))))); (t142937 < ({ double t142936 = (num(get(b_62191, NM(295), SITE(86034))) * 0.92); (t142936 + (num(z_62190) * 0.42)); })); }))) {
return Value((less(get(b_62191, NM(450), SITE(86035)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// r 39649
Value w9509(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_62458 = c.fn->held_()[0]; Box* i_62494 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_62498 = c[0]; 
return ({ const Value t143829[] = {get(get(K2_62458, NM(515), SITE(86631)), NM(516), SITE(86632)), add(Value(1480.0), e_62498), i_62494->v}; call(G.hash_268, undefined, t143829, uint32_t(3)); });
}
// function 39948
Value w9532(const Call& c) { (void)c;   const Value u_62631 = c.fn->held_()[0]; const Value w_62629 = c.fn->held_()[1]; const Value b_62628 = c.fn->held_()[2]; const double k_62633 = num(c.fn->held_()[3]);  const Value t143965 = listOf(c[0]); Value x_62634 = element(t143965, 0.0); Value y_62635 = element(t143965, 1.0); 
return listed({Value((num(u_62631) - (num(x_62634) * num(w_62629)))), add(b_62628, Value(((num(y_62635) * k_62633) * 1.5)))});
}
// h 40895
Value w9612(const Call& c) { (void)c;     Value o_63094 = c[0]; 
return Value((4.0 + ((16.8 - num(o_63094)) * 0.05)));
}
// function 43807
Value w9892(const Call& c) { (void)c;     const Value t149179 = listOf(c[0]); Value x_64483 = element(t149179, 0.0); Value y_64484 = element(t149179, 1.0); 
return listed({add(x_64483, Value(0.7)), Value((num(y_64484) - 2.2))});
}
// function 43989
Value w9901(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_64573 = c.fn->held_()[0];  const Value t149474 = listOf(c[0]); Value a2_64579 = element(t149474, 0.0); Value h4_64580 = element(t149474, 1.0); Value k_64581 = element(t149474, 2.0); 
double w_64582 = 13.0; double b_64583 = (num(h4_64580) * 0.5); Value wall6_64584 = (equal(k_64581, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t149475 = P15_64573; ({ const Value t149476[] = {add(a2_64579, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall6_64584}; invoke(t149475, NM(488), SITE(90396), t149476, uint32_t(5)); }); });
(void)({ const Value t149477 = P15_64573; ({ const Value t149478[] = {listed({listed({add(a2_64579, Value(9.0)), Value(24.0)}), listed({add(a2_64579, Value(14.0)), Value(38.0)}), listed({add(a2_64579, Value(50.0)), Value(38.0)}), listed({add(a2_64579, Value(55.0)), Value(24.0)})}), ({ const Value t149479 = P15_64573; ({ const Value t149480[] = {G.COPPER2_1319}; invoke(t149479, NM(491), SITE(90397), t149480, uint32_t(1)); }); })}; invoke(t149477, NM(487), SITE(90398), t149478, uint32_t(2)); }); });
(void)({ const Value t149481 = P15_64573; ({ const Value t149482[] = {a2_64579, Value(0.0), Value(w_64582), Value(b_64583), wall6_64584}; invoke(t149481, NM(488), SITE(90399), t149482, uint32_t(5)); }); });
(void)({ const Value t149483 = P15_64573; ({ const Value t149484[] = {listed({listed({a2_64579, Value(0.0)}), listed({a2_64579, Value(b_64583)}), listed({add(a2_64579, Value(w_64582)), Value(b_64583)}), listed({add(a2_64579, Value(w_64582)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_64581) * 0.05)))}; invoke(t149483, NM(493), SITE(90400), t149484, uint32_t(3)); }); });
if (equal(k_64581, Value(2.0))) {
{
(void)({ const Value t149485 = P15_64573; ({ const Value t149486[] = {listed({listed({Value((num(a2_64579) - 1.0)), Value(b_64583)}), listed({add(a2_64579, Value(2.0)), Value((b_64583 + 8.0))}), listed({add(a2_64579, Value(2.0)), Value((b_64583 + 16.0))}), listed({a2_64579, Value((b_64583 + 18.0))}), listed({add(a2_64579, Value(3.0)), Value((b_64583 + 27.0))}), listed({add(a2_64579, Value(5.2)), Value((b_64583 + 30.0))}), listed({add(a2_64579, Value((w_64582 / 2.0))), h4_64580}), listed({add(a2_64579, Value(7.8)), Value((b_64583 + 30.0))}), listed({add(a2_64579, Value(10.0)), Value((b_64583 + 27.0))}), listed({add(a2_64579, Value(13.0)), Value((b_64583 + 18.0))}), listed({add(a2_64579, Value(11.0)), Value((b_64583 + 16.0))}), listed({add(a2_64579, Value(11.0)), Value((b_64583 + 8.0))}), listed({add(a2_64579, Value(14.0)), Value(b_64583)})}), G.COPPER2_1319}; invoke(t149485, NM(487), SITE(90401), t149486, uint32_t(2)); }); });
}
} else {
if (equal(k_64581, Value(3.0))) {
{
(void)({ const Value t149487 = P15_64573; ({ const Value t149488[] = {listed({listed({Value((num(a2_64579) - 1.0)), Value(b_64583)}), listed({Value((num(a2_64579) - 1.4)), Value((b_64583 + 5.0))}), listed({add(a2_64579, Value(2.0)), Value((b_64583 + 12.0))}), listed({add(a2_64579, Value(3.6)), Value((b_64583 + 13.0))}), listed({add(a2_64579, Value(3.6)), Value((b_64583 + 20.0))}), listed({add(a2_64579, Value(2.6)), Value((b_64583 + 24.0))}), listed({add(a2_64579, Value((w_64582 / 2.0))), h4_64580}), listed({add(a2_64579, Value(10.4)), Value((b_64583 + 24.0))}), listed({add(a2_64579, Value(9.4)), Value((b_64583 + 20.0))}), listed({add(a2_64579, Value(9.4)), Value((b_64583 + 13.0))}), listed({add(a2_64579, Value(11.0)), Value((b_64583 + 12.0))}), listed({add(a2_64579, Value(14.4)), Value((b_64583 + 5.0))}), listed({add(a2_64579, Value(14.0)), Value(b_64583)})}), G.COPPER2_1319}; invoke(t149487, NM(487), SITE(90402), t149488, uint32_t(2)); }); });
}
} else {
(void)({ const Value t149489 = P15_64573; ({ const Value t149490[] = {listed({listed({Value((num(a2_64579) - 0.8)), Value(b_64583)}), listed({add(a2_64579, Value((w_64582 / 2.0))), h4_64580}), listed({add(add(a2_64579, Value(w_64582)), Value(0.8)), Value(b_64583)})}), (truthy(k_64581) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_1319)}; invoke(t149489, NM(487), SITE(90403), t149490, uint32_t(2)); }); });
}
}
(void)({ const Value t149491 = P15_64573; ({ const Value t149492[] = {add(a2_64579, Value((w_64582 / 2.0))), Value((b_64583 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t149491, NM(349), SITE(90404), t149492, uint32_t(5)); }); });
return undefined;
}
// smock 44075
Value w9906(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64633 = c[0]; Value i_64634 = c[1]; Value T6_64635 = c[2]; 
Value P15_64636 = f419(K2_64633, T6_64635, made(SHAPE(1523), {Value(0.2)})); Value w_64637 = (less(({ const Value t149609 = T6_64635; ({ const Value t149610[] = {Value(1.0)}; invoke(t149609, NM(61), SITE(90470), t149610, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_64638 = ({ const Value t149611 = K2_64633; ({ const Value t149612[] = {add(TX(11725), get(i_64634, NM(103), SITE(90471))), Value((num(({ const Value t149613[] = {({ const Value t149614 = get(get(K2_64633, NM(504), SITE(90472)), NM(541), SITE(90473)); truthy(t149614) ? t149614 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp4_264, undefined, t149613, uint32_t(3)); })) * 0.09))}; invoke(t149611, NM(610), SITE(90474), t149612, uint32_t(2)); }); }); bool go4_64639 = less(get(get(K2_64633, NM(504), SITE(90475)), NM(608), SITE(90476)), Value((-9.0)), 1);
(void)({ const Value t149615 = P15_64636; ({ const Value t149616[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t149615, NM(488), SITE(90477), t149616, uint32_t(5)); }); });
(void)({ const Value t149617 = P15_64636; ({ const Value t149618[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_64634, NM(516), SITE(90478))}; invoke(t149617, NM(495), SITE(90479), t149618, uint32_t(9)); }); });
(void)({ const Value t149619 = P15_64636; ({ const Value t149620[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t149619, NM(488), SITE(90480), t149620, uint32_t(5)); }); });
(void)({ const Value t149621 = P15_64636; ({ const Value t149622[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_64637}; invoke(t149621, NM(487), SITE(90481), t149622, uint32_t(2)); }); });
(void)({ const Value t149623 = P15_64636; ({ const Value t149624[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t149623, NM(215), SITE(90482), t149624, uint32_t(2)); }); });
(void)({ const Value t149625 = P15_64636; ({ const Value t149626[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t149625, NM(487), SITE(90483), t149626, uint32_t(2)); }); });
if (less(get(K2_64633, NM(559), SITE(90484)), Value(0.4), 1)) {
(void)({ const Value t149627 = P15_64636; ({ const Value t149628[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t149629 = P15_64636; ({ const Value t149630[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t149629, NM(491), SITE(90485), t149630, uint32_t(1)); }); }), Value(false)}; invoke(t149627, NM(487), SITE(90486), t149628, uint32_t(3)); }); });
}
(void)({ const Value t149631 = P15_64636; ({ const Value t149632[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_64634, NM(516), SITE(90487)), Value(1.0))}; invoke(t149631, NM(495), SITE(90488), t149632, uint32_t(9)); }); });
(void)({ const Value t149633 = P15_64636; ({ const Value t149634[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_64636, NM(190), SITE(90489)), Value(0.7)}; invoke(t149633, NM(210), SITE(90490), t149634, uint32_t(3)); }); });
Value l_64640 = Value(array()); Value s2_64641 = Value(array());
{ double e_64642 = 0.0;
for (; (e_64642 < 4.0); (e_64642 = (e_64642 + 1.0))) {
{
Value q2_64643 = add((go4_64639 ? t_64638 : Value(0.6)), Value(((e_64642 * M_PI) / 2.0))); double u_64644 = std::cos(num(q2_64643)); double v_64645 = std::sin(num(q2_64643));
(void)({ const Value t149636 = l_64640; ({ const Value t149637[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_64644 * 12.0)), Value((17.0 + (v_64645 * 12.0)))})})}; invoke(t149636, NM(2), SITE(90491), t149637, uint32_t(1)); }); });
{ double k_64646 = 0.0;
for (; (k_64646 <= 6.0); (k_64646 = (k_64646 + 1.0))) {
{
double r4_64647 = (2.6 + (k_64646 * 1.55));
(void)({ const Value t149639 = s2_64641; ({ const Value t149640[] = {listed({listed({Value((u_64644 * r4_64647)), Value((17.0 + (v_64645 * r4_64647)))}), listed({Value(((u_64644 * r4_64647) - (v_64645 * 1.9))), Value(((17.0 + (v_64645 * r4_64647)) + (u_64644 * 1.9)))})})}; invoke(t149639, NM(2), SITE(90492), t149640, uint32_t(1)); }); });
}
} }
(void)({ const Value t149641 = s2_64641; ({ const Value t149642[] = {listed({listed({Value(((u_64644 * 2.6) - (v_64645 * 1.9))), Value(((17.0 + (v_64645 * 2.6)) + (u_64644 * 1.9)))}), listed({Value(((u_64644 * 11.9) - (v_64645 * 1.9))), Value(((17.0 + (v_64645 * 11.9)) + (u_64644 * 1.9)))})})}; invoke(t149641, NM(2), SITE(90493), t149642, uint32_t(1)); }); });
}
} }
(void)({ const Value t149643 = P15_64636; ({ const Value t149644[] = {s2_64641, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T6_64635, NM(302), SITE(90494))))))}; invoke(t149643, NM(210), SITE(90495), t149644, uint32_t(3)); }); });
(void)({ const Value t149645 = P15_64636; ({ const Value t149646[] = {l_64640, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T6_64635, NM(302), SITE(90496))))))}; invoke(t149645, NM(210), SITE(90497), t149646, uint32_t(3)); }); });
(void)({ const Value t149647 = P15_64636; ({ const Value t149648[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t149647, NM(349), SITE(90498), t149648, uint32_t(4)); }); });
return undefined;
}
// oldskyline 44206
Value w9915(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64693 = c[0]; Value i_64694 = c[1]; Value T6_64695 = c[2]; 
Value g_64696 = ({ const Value t149830 = K2_64693; ({ const Value t149831[] = {Value(0.5), get(T6_64695, NM(302), SITE(90613))}; invoke(t149830, NM(34), SITE(90614), t149831, uint32_t(2)); }); }); Value P15_64697 = f419(K2_64693, T6_64695, made(SHAPE(965), {g_64696})); Value sand3_64698 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_64699 = (less(get(K2_64693, NM(559), SITE(90615)), Value(0.4), 1) ? null : G.TILE_1035);
for (Walk t149832(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t149832.next();) { const Value t149833 = listOf(t149832.now()); Value h0_64700 = element(t149833, 0.0); Value k_64701 = element(t149833, 1.0);
{ double e_64702 = 0.0;
for (; (e_64702 < 26.0); (e_64702 = (e_64702 + 1.0))) {
{
double a2_64703 = ({ double t149837 = ((e_64702 - 13.0) * 13.0); (t149837 + (6.0 * num(({ const Value t149835 = T6_64695; ({ const Value t149836[] = {add(Value(1.0), k_64701), Value(e_64702)}; invoke(t149835, NM(61), SITE(90616), t149836, uint32_t(2)); }); })))); }); double w_64704 = (9.0 + (5.0 * num(({ const Value t149838 = T6_64695; ({ const Value t149839[] = {add(Value(2.0), k_64701), Value(e_64702)}; invoke(t149838, NM(61), SITE(90617), t149839, uint32_t(2)); }); })))); double h4_64705 = (8.0 + (5.0 * num(({ const Value t149840 = T6_64695; ({ const Value t149841[] = {add(Value(3.0), k_64701), Value(e_64702)}; invoke(t149840, NM(61), SITE(90618), t149841, uint32_t(2)); }); }))));
(void)({ const Value t149842 = P15_64697; ({ const Value t149843[] = {Value(a2_64703), Value((-2.0)), Value(w_64704), add(Value(h4_64705), h0_64700), ({ Value t149846 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t149846, double(i32((num(({ const Value t149844 = T6_64695; ({ const Value t149845[] = {add(Value(4.0), k_64701), Value(e_64702)}; invoke(t149844, NM(61), SITE(90619), t149845, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t149842, NM(488), SITE(90620), t149843, uint32_t(5)); }); });
(void)({ const Value t149847 = P15_64697; ({ const Value t149848[] = {listed({listed({Value((a2_64703 - 0.5)), Value((num(add(Value(h4_64705), h0_64700)) - 2.0))}), listed({Value((a2_64703 + (w_64704 / 2.0))), add(add(Value(h4_64705), h0_64700), Value(6.0))}), listed({Value(((a2_64703 + w_64704) + 0.5)), Value((num(add(Value(h4_64705), h0_64700)) - 2.0))})}), ({ const Value t149849 = P15_64697; ({ const Value t149850[] = {({ const Value t149851 = q2_64699; truthy(t149851) ? t149851 : G.TILE_1035; })}; invoke(t149849, NM(491), SITE(90621), t149850, uint32_t(1)); }); })}; invoke(t149847, NM(487), SITE(90622), t149848, uint32_t(2)); }); });
if (((num(get(T6_64695, NM(302), SITE(90623))) * num(g_64696)) > 0.4)) {
(void)({ const Value t149852 = P15_64697; ({ const Value t149853[] = {Value((a2_64703 + 1.6)), add(h0_64700, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t149854 = get(i_64694, NM(516), SITE(90624)); add(t149854, Value(e_64702)); }), k_64701), made(SHAPE(1520), {Value(0.8)})}; invoke(t149852, NM(495), SITE(90625), t149853, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t149855 = P15_64697; ({ const Value t149856[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K2_64693, NM(559), SITE(90627)), Value(0.4), 1) ? get(T6_64695, NM(1413), SITE(90626)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t149855, NM(487), SITE(90628), t149856, uint32_t(2)); }); });
(void)({ const Value t149857 = P15_64697; ({ const Value t149858[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_64698}; invoke(t149857, NM(488), SITE(90629), t149858, uint32_t(5)); }); });
(void)({ const Value t149859 = P15_64697; ({ const Value t149860[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t149861 = P15_64697; ({ const Value t149862[] = {G.TILE_1035}; invoke(t149861, NM(491), SITE(90630), t149862, uint32_t(1)); }); })}; invoke(t149859, NM(487), SITE(90631), t149860, uint32_t(2)); }); });
(void)({ const Value t149863 = P15_64697; ({ const Value t149864[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_64698}; invoke(t149863, NM(496), SITE(90632), t149864, uint32_t(5)); }); });
(void)({ const Value t149865 = P15_64697; ({ const Value t149866[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t149867 = P15_64697; ({ const Value t149868[] = {G.TILE_1035}; invoke(t149867, NM(491), SITE(90633), t149868, uint32_t(1)); }); })}; invoke(t149865, NM(487), SITE(90634), t149866, uint32_t(2)); }); });
(void)({ const Value t149869 = P15_64697; ({ const Value t149870[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_64694, NM(516), SITE(90635)), Value(7.0))}; invoke(t149869, NM(495), SITE(90636), t149870, uint32_t(9)); }); });
for (Walk t149871(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t149871.next();) { const Value t149872 = listOf(t149871.now()); Value a2_64706 = element(t149872, 0.0); Value h4_64707 = element(t149872, 1.0);
{
(void)({ const Value t149873 = P15_64697; ({ const Value t149874[] = {add(a2_64706, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_64698}; invoke(t149873, NM(488), SITE(90637), t149874, uint32_t(5)); }); });
(void)({ const Value t149875 = P15_64697; ({ const Value t149876[] = {listed({listed({add(a2_64706, Value(12.0)), Value(23.0)}), listed({add(a2_64706, Value(15.0)), Value(40.0)}), listed({add(a2_64706, Value(46.0)), Value(40.0)}), listed({add(a2_64706, Value(47.0)), Value(23.0)})}), ({ const Value t149877 = P15_64697; ({ const Value t149878[] = {G.TILE_1035}; invoke(t149877, NM(491), SITE(90638), t149878, uint32_t(1)); }); })}; invoke(t149875, NM(487), SITE(90639), t149876, uint32_t(2)); }); });
for (Walk t149879((less(a2_64706, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t149879.next();) { Value d_64708 = t149879.now();
{
(void)({ const Value t149880 = P15_64697; ({ const Value t149881[] = {add(a2_64706, d_64708), Value(0.0), Value(8.4), Value((num(h4_64707) * 0.62)), sand3_64698}; invoke(t149880, NM(488), SITE(90640), t149881, uint32_t(5)); }); });
(void)({ const Value t149882 = P15_64697; ({ const Value t149883[] = {listed({listed({Value((num(add(a2_64706, d_64708)) - 0.4)), Value((num(h4_64707) * 0.62))}), listed({add(add(a2_64706, d_64708), Value(4.2)), h4_64707}), listed({add(add(a2_64706, d_64708), Value(8.8)), Value((num(h4_64707) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t149882, NM(487), SITE(90641), t149883, uint32_t(2)); }); });
}
}
(void)({ const Value t149884 = P15_64697; ({ const Value t149885[] = {listed({listed({a2_64706, Value(0.0)}), listed({a2_64706, Value((num(h4_64707) * 0.62))}), listed({add(a2_64706, Value((less(a2_64706, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_64707) * 0.62))}), listed({add(a2_64706, Value((less(a2_64706, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t149884, NM(493), SITE(90642), t149885, uint32_t(3)); }); });
}
}
(void)({ const Value t149886 = P15_64697; ({ const Value t149887[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t149886, NM(493), SITE(90643), t149887, uint32_t(3)); }); });
(void)({ const Value t149888 = P15_64697; ({ const Value t149889[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t149888, NM(488), SITE(90644), t149889, uint32_t(5)); }); });
{ double e_64709 = 0.0;
for (; (e_64709 < 5.0); (e_64709 = (e_64709 + 1.0))) {
{
double a2_64710 = ((-160.0) + (e_64709 * 78.0));
(void)({ const Value t149891 = P15_64697; ({ const Value t149892[] = {Value(a2_64710), Value((-4.0)), Value(11.0), Value(22.0), sand3_64698}; invoke(t149891, NM(496), SITE(90645), t149892, uint32_t(5)); }); });
(void)({ const Value t149893 = P15_64697; ({ const Value t149894[] = {listed({listed({Value((a2_64710 - 1.0)), Value(18.0)}), listed({Value((a2_64710 + 5.5)), Value(28.0)}), listed({Value((a2_64710 + 12.0)), Value(18.0)})}), ({ const Value t149895 = P15_64697; ({ const Value t149896[] = {G.TILE_1035}; invoke(t149895, NM(491), SITE(90646), t149896, uint32_t(1)); }); })}; invoke(t149893, NM(487), SITE(90647), t149894, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 44820
Value w9956(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65054 = c[0]; Value i_65055 = c[1]; Value T6_65056 = c[2]; 
double g_65057 = (num(({ const Value t151017 = K2_65054; ({ const Value t151018[] = {Value(0.55), get(T6_65056, NM(302), SITE(91323))}; invoke(t151017, NM(34), SITE(91324), t151018, uint32_t(2)); }); })) * 1.15); Value B14_65058 = f419(K2_65054, T6_65056, made(SHAPE(965), {Value(g_65057)})); double up6_65059 = 30.0; double k_65060 = double(i32((num(({ const Value t151019 = T6_65056; ({ const Value t151020[] = {Value(1.0)}; invoke(t151019, NM(61), SITE(91325), t151020, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_65061 = (less(({ const Value t151021 = T6_65056; ({ const Value t151022[] = {Value(2.0)}; invoke(t151021, NM(61), SITE(91326), t151022, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_65062 = f419(K2_65054, T6_65056, made(SHAPE(1559), {Value(g_65057), Value(up6_65059), Value(dir_65061)})); Value wall6_65063 = ({ Value t151025 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t151025, double(i32((num(({ const Value t151023 = T6_65056; ({ const Value t151024[] = {Value(3.0)}; invoke(t151023, NM(61), SITE(91327), t151024, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade10_65064 = ({ const Value t151026 = wall6_65063; ({ const Value t151027[] = {Value(function(w9957, "", 1, {}, 2))}; invoke(t151026, NM(16), SITE(91328), t151027, uint32_t(1)); }); }); Value roof6_65065 = (less(({ const Value t151028 = T6_65056; ({ const Value t151029[] = {Value(4.0)}; invoke(t151028, NM(61), SITE(91329), t151029, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_1035 : G.SLATE_1034);
(void)({ const Value t151030 = B14_65058; ({ const Value t151031[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_65059 + 1.0))}), listed({Value(44.0), Value((up6_65059 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T6_65056, NM(1413), SITE(91330))}; invoke(t151030, NM(487), SITE(91331), t151031, uint32_t(2)); }); });
(void)({ const Value t151032 = B14_65058; ({ const Value t151033[] = {listed({listed({Value(30.0), Value(up6_65059)}), listed({Value(44.0), Value((up6_65059 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t151032, NM(215), SITE(91332), t151033, uint32_t(2)); }); });
{ double e_65075 = 0.0;
for (; (e_65075 < 9.0); (e_65075 = (e_65075 + 1.0))) {
{
double a2_65076 = ({ double t151037 = ((-92.0) + (e_65075 * 23.0)); (t151037 + (9.0 * num(({ const Value t151035 = T6_65056; ({ const Value t151036[] = {Value(5.0), Value(e_65075)}; invoke(t151035, NM(61), SITE(91333), t151036, uint32_t(2)); }); })))); }); double b_65077 = ((std::fabs(a2_65076) < 44.0) ? (10.0 + (8.0 * num(({ const Value t151038 = T6_65056; ({ const Value t151039[] = {Value(6.0), Value(e_65075)}; invoke(t151038, NM(61), SITE(91334), t151039, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_65076) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t151040 = B14_65058; ({ const Value t151041[] = {Value(a2_65076), Value(b_65077), Value((9.0 + (6.0 * num(({ const Value t151042 = T6_65056; ({ const Value t151043[] = {Value(7.0), Value(e_65075)}; invoke(t151042, NM(61), SITE(91335), t151043, uint32_t(2)); }); }))))), (less(({ const Value t151044 = T6_65056; ({ const Value t151045[] = {Value(8.0), Value(e_65075)}; invoke(t151044, NM(61), SITE(91336), t151045, uint32_t(2)); }); }), Value(0.4), 0) ? TX(499) : TX(225)), Value(e_65075)}; invoke(t151040, NM(500), SITE(91337), t151041, uint32_t(5)); }); });
}
} }
(void)({ const Value t151046 = P15_65062; ({ const Value t151047[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t151046, NM(487), SITE(91338), t151047, uint32_t(2)); }); });
if ((k_65060 == 0.0)) {
{
(void)({ const Value t151048 = P15_65062; ({ const Value t151049[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade10_65064}; invoke(t151048, NM(496), SITE(91339), t151049, uint32_t(5)); }); });
(void)({ const Value t151050 = P15_65062; ({ const Value t151051[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t151052 = P15_65062; ({ const Value t151053[] = {roof6_65065}; invoke(t151052, NM(491), SITE(91340), t151053, uint32_t(1)); }); })}; invoke(t151050, NM(487), SITE(91341), t151051, uint32_t(2)); }); });
(void)({ const Value t151054 = P15_65062; ({ const Value t151055[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_65055, NM(516), SITE(91342))}; invoke(t151054, NM(495), SITE(91343), t151055, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t151056 = P15_65062; ({ const Value t151057[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_65060 == 1.0) ? 29.0 : 32.0)), shade10_65064}; invoke(t151056, NM(488), SITE(91344), t151057, uint32_t(5)); }); });
(void)({ const Value t151058 = P15_65062; ({ const Value t151059[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_65055, NM(516), SITE(91345))}; invoke(t151058, NM(495), SITE(91346), t151059, uint32_t(9)); }); });
if ((k_65060 == 1.0)) {
(void)({ const Value t151060 = P15_65062; ({ const Value t151061[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t151062 = P15_65062; ({ const Value t151063[] = {roof6_65065}; invoke(t151062, NM(491), SITE(91347), t151063, uint32_t(1)); }); })}; invoke(t151060, NM(487), SITE(91348), t151061, uint32_t(2)); }); });
} else {
{
(void)({ const Value t151064 = P15_65062; ({ const Value t151065[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade10_65064}; invoke(t151064, NM(488), SITE(91349), t151065, uint32_t(5)); }); });
(void)f9958((-7.8), 32.4, 12.6, shade10_65064, P15_65062, T6_65056, g_65057);
}
}
}
}
(void)({ const Value t151066 = P15_65062; ({ const Value t151067[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall6_65063, roof6_65065, Value(1.5)}; invoke(t151066, NM(282), SITE(91350), t151067, uint32_t(8)); }); });
(void)({ const Value t151068 = P15_65062; ({ const Value t151069[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_65055, NM(516), SITE(91351)), Value(1.0))}; invoke(t151068, NM(495), SITE(91352), t151069, uint32_t(9)); }); });
(void)({ const Value t151070 = P15_65062; ({ const Value t151071[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_65055, NM(516), SITE(91353)), Value(2.0))}; invoke(t151070, NM(495), SITE(91354), t151071, uint32_t(9)); }); });
(void)({ const Value t151072 = P15_65062; ({ const Value t151073[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall6_65063, roof6_65065, Value(1.0)}; invoke(t151072, NM(282), SITE(91355), t151073, uint32_t(8)); }); });
(void)({ const Value t151074 = P15_65062; ({ const Value t151075[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_65055, NM(516), SITE(91356)), Value(3.0))}; invoke(t151074, NM(495), SITE(91357), t151075, uint32_t(9)); }); });
(void)({ const Value t151076 = P15_65062; ({ const Value t151077[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall6_65063}; invoke(t151076, NM(488), SITE(91358), t151077, uint32_t(5)); }); });
(void)f9958((-38.0), 5.6, 80.0, wall6_65063, P15_65062, T6_65056, g_65057);
(void)({ const Value t151078 = P15_65062; ({ const Value t151079[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_65055, NM(516), SITE(91359)), Value(5.0)), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t151078, NM(495), SITE(91360), t151079, uint32_t(10)); }); });
for (Walk t151080(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t151080.next();) { const Value t151081 = listOf(t151080.now()); Value a2_65078 = element(t151081, 0.0); Value h4_65079 = element(t151081, 1.0);
{
(void)({ const Value t151082 = P15_65062; ({ const Value t151083[] = {a2_65078, Value((-5.0)), Value(8.0), add(h4_65079, Value(5.0)), wall6_65063}; invoke(t151082, NM(496), SITE(91361), t151083, uint32_t(5)); }); });
(void)({ const Value t151084 = P15_65062; ({ const Value t151085[] = {listed({listed({Value((num(a2_65078) - 0.7)), Value((num(h4_65079) - 0.2))}), listed({add(a2_65078, Value(4.0)), add(h4_65079, Value(8.0))}), listed({add(a2_65078, Value(8.7)), Value((num(h4_65079) - 0.2))})}), ({ const Value t151086 = P15_65062; ({ const Value t151087[] = {roof6_65065}; invoke(t151086, NM(491), SITE(91362), t151087, uint32_t(1)); }); })}; invoke(t151084, NM(487), SITE(91363), t151085, uint32_t(2)); }); });
(void)({ const Value t151088 = P15_65062; ({ const Value t151089[] = {add(a2_65078, Value(3.3)), Value((num(h4_65079) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_65055, NM(516), SITE(91364)), a2_65078)}; invoke(t151088, NM(495), SITE(91365), t151089, uint32_t(9)); }); });
}
}
(void)({ const Value t151090 = P15_65062; ({ const Value t151091[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall6_65063}; invoke(t151090, NM(488), SITE(91366), t151091, uint32_t(5)); }); });
(void)({ const Value t151092 = P15_65062; ({ const Value t151093[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t151094 = P15_65062; ({ const Value t151095[] = {roof6_65065}; invoke(t151094, NM(491), SITE(91367), t151095, uint32_t(1)); }); })}; invoke(t151092, NM(487), SITE(91368), t151093, uint32_t(2)); }); });
(void)({ const Value t151096 = P15_65062; ({ const Value t151097[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t151096, NM(487), SITE(91369), t151097, uint32_t(2)); }); });
(void)({ const Value t151098 = P15_65062; ({ const Value t151099[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_65060)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_65060)})})}), get(P15_65062, NM(190), SITE(91370)), Value(0.9)}; invoke(t151098, NM(210), SITE(91371), t151099, uint32_t(3)); }); });
Value f3_65067 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_65060); double t_65068 = (num(get(K2_65054, NM(507), SITE(91372))) * 2.6);
(void)({ const Value t151100 = P15_65062; ({ const Value t151101[] = {listed({listed({Value((-1.5)), f3_65067}), listed({Value(2.6), Value(((num(f3_65067) - 0.4) + (0.3 * std::sin(t_65068))))}), listed({Value(2.6), Value(((num(f3_65067) - 2.2) + (0.3 * std::sin(t_65068))))}), listed({Value((-1.5)), Value((num(f3_65067) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t151100, NM(487), SITE(91373), t151101, uint32_t(2)); }); });
(void)({ const Value t151102 = P15_65062; ({ const Value t151103[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t151102, NM(493), SITE(91374), t151103, uint32_t(3)); }); });
(void)({ const Value t151104 = P15_65062; ({ const Value t151105[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t151104, NM(493), SITE(91375), t151105, uint32_t(3)); }); });
(void)({ const Value t151106 = P15_65062; ({ const Value t151107[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t151106, NM(493), SITE(91376), t151107, uint32_t(3)); }); });
return undefined;
}
// stripes3 46296
Value w10079(const Call& c) { (void)c;     Value P15_65632 = c[0]; Value a2_65633 = c[1]; Value b_65634 = c[2]; Value w_65635 = c[3]; Value d_65636 = c[4]; Value h4_65637 = c[5]; Value n3_65638 = c[6]; Value q1_65639 = c[7]; Value q2_65640 = c[8]; 
{ double e_65641 = 0.0;
for (; less(Value(e_65641), n3_65638, 0); (e_65641 = (e_65641 + 1.0))) {
(void)({ const Value t152224 = P15_65632; ({ const Value t152225[] = {listed({listed({add(a2_65633, Value(((num(w_65635) * e_65641) / num(n3_65638)))), add(b_65634, h4_65637)}), listed({add(a2_65633, Value(((num(w_65635) * (e_65641 + 1.0)) / num(n3_65638)))), add(b_65634, h4_65637)}), listed({Value(({ double t152227 = (num(a2_65633) - num(d_65636)); (t152227 + (({ Value t152226 = add(w_65635, Value((2.0 * num(d_65636)))); (num(t152226) * (e_65641 + 1.0)); }) / num(n3_65638))); })), b_65634}), listed({Value(({ double t152229 = (num(a2_65633) - num(d_65636)); (t152229 + (({ Value t152228 = add(w_65635, Value((2.0 * num(d_65636)))); (num(t152228) * e_65641); }) / num(n3_65638))); })), b_65634})}), (truthy(double(i32(e_65641) & i32(1.0))) ? q1_65639 : q2_65640), Value(false)}; invoke(t152224, NM(487), SITE(92082), t152225, uint32_t(3)); }); });
} }
return undefined;
}
// farmshop 46670
Value w10114(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65864 = c[0]; Value q2_65865 = c[1]; Value T6_65866 = c[2]; 
Value P15_65867 = f419(K2_65864, T6_65866, undefined);
(void)({ const Value t152803 = P15_65867; ({ const Value t152804[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_1035, Value(0.5)}; invoke(t152803, NM(494), SITE(92420), t152804, uint32_t(8)); }); });
(void)({ const Value t152805 = P15_65867; ({ const Value t152806[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t152805, NM(488), SITE(92421), t152806, uint32_t(5)); }); });
(void)({ const Value t152807 = P15_65867; ({ const Value t152808[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_65865, NM(532), SITE(92422))}; invoke(t152807, NM(495), SITE(92423), t152808, uint32_t(9)); }); });
(void)({ const Value t152809 = P15_65867; ({ const Value t152810[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_65865, NM(532), SITE(92424)), Value(1.0))}; invoke(t152809, NM(495), SITE(92425), t152810, uint32_t(9)); }); });
(void)({ const Value t152811 = P15_65867; ({ const Value t152812[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t152811, NM(488), SITE(92426), t152812, uint32_t(5)); }); });
(void)({ const Value t152813 = P15_65867; ({ const Value t152814[] = {TX(11764), Value(0.0), Value(3.17), Value(0.56)}; invoke(t152813, NM(39), SITE(92427), t152814, uint32_t(4)); }); });
bool fall3_65868 = (less(({ const Value t152815[] = {K2_65864}; call(G.doyOf_1039, undefined, t152815, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t152816[] = {K2_65864}; call(G.doyOf_1039, undefined, t152816, uint32_t(1)); }), Value(325.0), 0));
{ double e_65869 = 0.0;
for (; (e_65869 < 5.0); (e_65869 = (e_65869 + 1.0))) {
if (fall3_65868) {
(void)({ const Value t152818 = P15_65867; ({ const Value t152819[] = {Value((3.7 + (e_65869 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t152820 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t152820, double(i32(e_65869) & i32(1.0))); })}; invoke(t152818, NM(490), SITE(92428), t152819, uint32_t(5)); }); });
} else {
if ((e_65869 < 3.0)) {
{
(void)({ const Value t152821 = P15_65867; ({ const Value t152822[] = {Value((3.4 + (e_65869 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t152821, NM(488), SITE(92429), t152822, uint32_t(5)); }); });
(void)({ const Value t152823[] = {({ Obj* t152824 = object(2); copyInto(t152824, P15_65867); t152824->put(NM(349), Value(function(w10115, "disc", 5, {P15_65867}, 2))); Value{t152824}; }), Value((3.52 + (e_65869 * 1.15))), Value(0.78), Value(6.0), ({ Value t152825 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t152825, e_65869); }), Value(0.11)}; call(G.heap_1395, undefined, t152823, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t152826 = P15_65867; ({ const Value t152827[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t152826, NM(487), SITE(92430), t152827, uint32_t(2)); }); });
(void)({ const Value t152828 = P15_65867; ({ const Value t152829[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P15_65867, NM(190), SITE(92431)), Value(0.9)}; invoke(t152828, NM(210), SITE(92432), t152829, uint32_t(3)); }); });
if (truthy(({ const Value t152830[] = {K2_65864}; call(G.out_1386, undefined, t152830, uint32_t(1)); }))) {
{
(void)({ const Value t152831[] = {K2_65864, q2_65865, Value(2.2), made(SHAPE(277), {Value((-1.0)), TX(1078)})}; call(G.one4_1388, undefined, t152831, uint32_t(4)); });
if (less(({ const Value t152832 = T6_65866; ({ const Value t152833[] = {Value(3.0)}; invoke(t152832, NM(61), SITE(92433), t152833, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t152834[] = {K2_65864, q2_65865, Value((-4.8)), made(SHAPE(273), {Value(1.0)}), Value(2.0)}; call(G.one4_1388, undefined, t152834, uint32_t(5)); });
}
}
}
return undefined;
}
// ground 48782
Value w10217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66286 = c[0]; Value z_66287 = c[1]; Value side8_66288 = c[2]; 
return (less(side8_66288, Value(0.0), 0) ? ({ const Value t153793 = get(self, NM(104), SITE(93056)); ({ const Value t153794[] = {X_66286, z_66287}; invoke(t153793, NM(81), SITE(93057), t153794, uint32_t(2)); }); }) : ({ Value t153795 = get(self, NM(4), SITE(93058)); Value t153796 = get(self, NM(104), SITE(93059)); f817(t153795, t153796, X_66286, z_66287, get(self, NM(548), SITE(93060))); }));
}
// function 49565
Value w10294(const Call& c) { (void)c;   const Value kind3_66689 = c.fn->held_()[0]; const Value round14_66690 = c.fn->held_()[1];  Value __66691 = c[0]; Value n3_66692 = c[1]; 
bool crown3_66693 = equal(kind3_66689, TX(11805)); bool stone3_66694 = equal(kind3_66689, TX(25)); double N8_66695 = (stone3_66694 ? 6.0 : 13.0); double ry_66698 = (crown3_66693 ? 0.4 : (stone3_66694 ? 0.56 : 0.56)); double cy_66699 = (ry_66698 - 1.0); Value F6_66700 = made(SHAPE(1608), {construct(global(NM(274), SITE(93598)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(93599)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(93600)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(93601)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(93602)), nullptr, uint32_t(0)), n3_66692});

(void)f10297(get(F6_66700, NM(6), SITE(93603)), 0.0, cy_66699, 1.0, ry_66698, ((crown3_66693 || stone3_66694) ? 1.0 : 0.86), N8_66695, round14_66690, crown3_66693, stone3_66694, n3_66692, kind3_66689);
(void)f10297(get(F6_66700, NM(440), SITE(93604)), 0.0, (cy_66699 - (ry_66698 * 0.26)), 0.78, (ry_66698 * 0.66), 1.0, N8_66695, round14_66690, crown3_66693, stone3_66694, n3_66692, kind3_66689);
if (crown3_66693) {
{
(void)({ const Value t154619 = get(F6_66700, NM(1117), SITE(93605)); ({ const Value t154620[] = {Value((-0.045)), Value(cy_66699), Value(0.09), Value((-cy_66699))}; invoke(t154619, NM(120), SITE(93606), t154620, uint32_t(4)); }); });
}
}
{ double e_66712 = 0.0;
for (; (e_66712 < 7.0); (e_66712 = (e_66712 + 1.0))) {
{
double u_66713 = ((num(f10295((20.0 + e_66712), n3_66692, kind3_66689)) - 0.5) * 1.3); double v_66714 = (cy_66699 + (((num(f10295((30.0 + e_66712), n3_66692, kind3_66689)) - 0.7) * 1.1) * ry_66698)); double w_66715 = (0.1 + (0.1 * num(f10295((40.0 + e_66712), n3_66692, kind3_66689))));
(void)({ const Value t154622 = get(F6_66700, NM(2950), SITE(93607)); ({ const Value t154623[] = {Value((u_66713 - w_66715)), Value(v_66714)}; invoke(t154622, NM(326), SITE(93608), t154623, uint32_t(2)); }); });
(void)({ const Value t154624 = get(F6_66700, NM(2950), SITE(93609)); ({ const Value t154625[] = {Value(u_66713), Value((v_66714 - (w_66715 * 0.8))), Value((u_66713 + w_66715)), Value((v_66714 + (w_66715 * 0.15)))}; invoke(t154624, NM(327), SITE(93610), t154625, uint32_t(4)); }); });
}
} }
{ double e_66716 = 0.0;
for (; (e_66716 < 11.0); (e_66716 = (e_66716 + 1.0))) {
{
double u_66717 = ((num(f10295((50.0 + e_66716), n3_66692, kind3_66689)) - 0.5) * 1.6); double v_66718 = (cy_66699 + (((num(f10295((62.0 + e_66716), n3_66692, kind3_66689)) - 0.72) * 1.3) * ry_66698)); double w_66719 = (0.07 * (0.7 + (0.6 * num(f10295((74.0 + e_66716), n3_66692, kind3_66689)))));
(void)({ const Value t154627 = get(F6_66700, NM(959), SITE(93611)); ({ const Value t154628[] = {Value((u_66717 + w_66719)), Value(v_66718)}; invoke(t154627, NM(326), SITE(93612), t154628, uint32_t(2)); }); });
(void)({ const Value t154629 = get(F6_66700, NM(959), SITE(93613)); ({ const Value t154630[] = {Value(u_66717), Value(v_66718), Value(w_66719), Value((w_66719 * 0.55)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t154629, NM(324), SITE(93614), t154630, uint32_t(7)); }); });
}
} }
return F6_66700;
}
// straw2 50223
Value w10370(const Call& c) { Globals& G = *now_; (void)c;     Value id_67098 = c[0]; Value c2_67099 = c[1]; Value doy_67100 = c[2]; Value up6_67101 = c[3]; 
if ((!truthy(element(G.LANDS_1593, id_67098)) || less(up6_67101, Value(900.0), 0))) {
return c2_67099;
}
double D11_67102 = (100.0 + ((num(up6_67101) - 900.0) * 0.046)); double k_67103 = ({ Value t155285 = ({ const Value t155281[] = {up6_67101, Value(900.0), Value(1350.0)}; call(G.ease_267, undefined, t155281, uint32_t(3)); }); (num(t155285) * ({ double t155284 = (1.0 - num(({ const Value t155282[] = {doy_67100, Value((D11_67102 - 14.0)), Value((D11_67102 + 12.0))}; call(G.ease_267, undefined, t155282, uint32_t(3)); }))); Jmax(t155284, num(({ const Value t155283[] = {doy_67100, Value((292.0 - ((num(up6_67101) - 900.0) * 0.014))), Value(326.0)}; call(G.ease_267, undefined, t155283, uint32_t(3)); }))); })); });
if ((k_67103 <= 0.0)) {
return c2_67099;
}
double u_67104 = ((0.86 * k_67103) * num(({ const Value t155286[] = {Value(({ Value t155288 = element(c2_67099, 1.0); (num(t155288) - ({ Value t155287 = element(c2_67099, 0.0); Jmax(num(t155287), num(element(c2_67099, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t155286, uint32_t(3)); }))); double l_67105 = (num(({ Value t155290 = ({ Value t155289 = element(c2_67099, 0.0); add(t155289, element(c2_67099, 1.0)); }); add(t155290, element(c2_67099, 2.0)); })) / 280.0);
return ((u_67104 > 0.0) ? listed({({ const Value t155291[] = {element(c2_67099, 0.0), Value((152.0 * l_67105)), Value(u_67104)}; call(G.mix3_265, undefined, t155291, uint32_t(3)); }), ({ const Value t155292[] = {element(c2_67099, 1.0), Value((128.0 * l_67105)), Value(u_67104)}; call(G.mix3_265, undefined, t155292, uint32_t(3)); }), ({ const Value t155293[] = {element(c2_67099, 2.0), Value((82.0 * l_67105)), Value(u_67104)}; call(G.mix3_265, undefined, t155293, uint32_t(3)); })}) : c2_67099);
}
// function 50817
Value w10426(const Call& c) { Globals& G = *now_; (void)c;     const Value t155529 = listOf(c[0]); Value p_67254 = element(t155529, 0.0); Value col_67255 = element(t155529, 1.0); Value back6_67256 = element(t155529, 2.0); 
return listed({({ const Value t155530[] = {p_67254}; call(G.P3_1671, undefined, t155530, uint32_t(1)); }), col_67255, back6_67256});
}
// hear 52210
Value w10518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_67607 = c[0]; 
Value T6_67608 = get(self, NM(807), SITE(95165)); Value t_67609 = get(T6_67608, NM(507), SITE(95166));
if ((less(t_67609, get(self, NM(2131), SITE(95167)), 3) && ((num(t_67609) - num(get(self, NM(2131), SITE(95168)))) < 0.095))) {
return undefined;
}
(void)({ const Value t156507 = t_67609; set(self, NM(2131), t156507, SITE(95169)); t156507; });
Value L5_67610 = get(T6_67608, NM(117), SITE(95170)); Value S44_67611 = get(self, NM(2990), SITE(95171)); Value gone2_67613 = Value(array());
for (Walk t156508(S44_67611); t156508.next();) { const Value t156509 = listOf(t156508.now()); Value o_67617 = element(t156509, 0.0); Value id_67618 = element(t156509, 1.0);
if (truthy(({ const Value t156516 = ({ const Value t156513 = ({ const bool t156512 = !truthy(({ const Value t156510 = L5_67610; ({ const Value t156511[] = {o_67617}; invoke(t156510, NM(443), SITE(95172), t156511, uint32_t(1)); }); })); t156512 ? Value(t156512) : get(o_67617, NM(757), SITE(95173)); }); truthy(t156513) ? t156513 : Value(!truthy(get(o_67617, NM(1122), SITE(95174)))); }); truthy(t156516) ? t156516 : Value(({ double t156515 = std::fabs(({ Value t156514 = get(o_67617, NM(103), SITE(95175)); (num(t156514) - num(get(T6_67608, NM(103), SITE(95176)))); })); (t156515 > (f10519(o_67617) * 1.06)); })); }))) {
{
(void)({ const Value t156517 = S44_67611; ({ const Value t156518[] = {o_67617}; invoke(t156517, NM(115), SITE(95177), t156518, uint32_t(1)); }); });
(void)({ const Value t156519 = gone2_67613; ({ const Value t156520[] = {id_67618}; invoke(t156519, NM(2), SITE(95178), t156520, uint32_t(1)); }); });
}
}
}
Value want_67614 = ({ const Value t156523 = ({ const Value t156521 = L5_67610; ({ const Value t156522[] = {Value(function(w10520, "", 1, {S44_67611, T6_67608}, 2))}; invoke(t156521, NM(70), SITE(95179), t156522, uint32_t(1)); }); }); ({ const Value t156524[] = {Value(function(w10521, "", 2, {T6_67608}, 2))}; invoke(t156523, NM(78), SITE(95180), t156524, uint32_t(1)); }); });
for (Walk t156525(want_67614); t156525.next();) { Value o_67622 = t156525.now();
{
Value used_67623 = ({ const Value t156526[] = {({ Arr* t156527 = array(3); spread(t156527, ({ const Value t156528 = S44_67611; invoke(t156528, NM(1419), SITE(95181), nullptr, uint32_t(0)); })); spread(t156527, gone2_67613); spread(t156527, ({ const Value t156529 = get(self, NM(1176), SITE(95182)); ({ const Value t156530[] = {Value(function(w10522, "", 1, {}, 2))}; invoke(t156529, NM(16), SITE(95183), t156530, uint32_t(1)); }); })); Value{t156527}; })}; construct(global(NM(306), SITE(95184)), t156526, uint32_t(1)); });
Value id_67624 = ({ const Value t156531 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t156532[] = {Value(function(w10523, "", 1, {used_67623}, 2))}; invoke(t156531, NM(208), SITE(95185), t156532, uint32_t(1)); }); });
if (truthy(({ const bool t156533 = !truthy(id_67624); !t156533 ? Value(t156533) : get(o_67622, NM(838), SITE(95186)); }))) {
{
Value b_67627 = element(({ const Value t156538 = ({ const Value t156536 = ({ Arr* t156534 = array(1); spread(t156534, ({ const Value t156535 = S44_67611; invoke(t156535, NM(112), SITE(95187), nullptr, uint32_t(0)); })); Value{t156534}; }); ({ const Value t156537[] = {Value(function(w10524, "", 1, {}, 2))}; invoke(t156536, NM(70), SITE(95188), t156537, uint32_t(1)); }); }); ({ const Value t156539[] = {Value(function(w10525, "", 2, {T6_67608}, 2))}; invoke(t156538, NM(78), SITE(95189), t156539, uint32_t(1)); }); }), 0.0);
if (truthy(b_67627)) {
{
(void)({ const Value t156540 = gone2_67613; ({ const Value t156541[] = {({ const Value t156542 = S44_67611; ({ const Value t156543[] = {b_67627}; invoke(t156542, NM(75), SITE(95190), t156543, uint32_t(1)); }); })}; invoke(t156540, NM(2), SITE(95191), t156541, uint32_t(1)); }); });
(void)({ const Value t156544 = S44_67611; ({ const Value t156545[] = {b_67627}; invoke(t156544, NM(115), SITE(95192), t156545, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_67624)) {
(void)({ const Value t156546 = S44_67611; ({ const Value t156547[] = {o_67622, id_67624}; invoke(t156546, NM(76), SITE(95193), t156547, uint32_t(2)); }); });
}
}
}
(void)({ const Value t156550 = ({ const Value t156548 = get(self, NM(1176), SITE(95194)); ({ const Value t156549[] = {Value(function(w10526, "", 1, {}, 2))}; invoke(t156548, NM(70), SITE(95195), t156549, uint32_t(1)); }); }); set(self, NM(1176), t156550, SITE(95196)); t156550; });
for (Walk t156551(gone2_67613); t156551.next();) { Value id_67632 = t156551.now();
(void)({ const Value t156552 = get(self, NM(1176), SITE(95197)); ({ const Value t156553[] = {made(SHAPE(1633), {id_67632, Value(3.0)})}; invoke(t156552, NM(2), SITE(95198), t156553, uint32_t(1)); }); });
}
Value out10_67615 = Value(array());
for (Walk t156554(S44_67611); t156554.next();) { const Value t156555 = listOf(t156554.now()); Value o_67633 = element(t156555, 0.0); Value id_67634 = element(t156555, 1.0);
{
double full_67635 = ({ Value t156556 = get(o_67633, NM(851), SITE(95199)); (num(t156556) / Jmax(5.0, num(get(o_67633, NM(296), SITE(95200))))); }); Value pull2_67636 = ({ Value t156559 = ({ const Value t156557 = get(o_67633, NM(60), SITE(95201)); truthy(t156557) ? t156557 : Value(0.0); }); add(t156559, Value((full_67635 * Jpow(({ Value t156558 = get(o_67633, NM(296), SITE(95202)); (num(t156558) / num(get(o_67633, NM(13), SITE(95203)))); }), 3.0)))); });
(void)({ const Value t156560 = out10_67615; ({ const Value t156561[] = {made(SHAPE(1634), {id_67634, get(o_67633, NM(1122), SITE(95204)), Value(({ Value t156562 = get(o_67633, NM(103), SITE(95205)); (num(t156562) - num(get(T6_67608, NM(103), SITE(95206)))); })), ({ const Value t156563 = get(T6_67608, NM(1454), SITE(95207)); ({ const Value t156564[] = {o_67633}; invoke(t156563, NM(271), SITE(95208), t156564, uint32_t(1)); }); }), Value(({ Value t156565 = get(o_67633, NM(296), SITE(95209)); (num(t156565) * num(get(o_67633, NM(370), SITE(95210)))); })), (truthy(get(o_67633, NM(838), SITE(95211))) ? Value(1.0) : ({ const Value t156566[] = {Value((num(pull2_67636) / full_67635)), Value(0.04), Value(1.0)}; call(G.clamp4_264, undefined, t156566, uint32_t(3)); }))})}; invoke(t156560, NM(2), SITE(95212), t156561, uint32_t(1)); }); });
}
}
for (Walk t156567(get(self, NM(1176), SITE(95213))); t156567.next();) { Value q2_67637 = t156567.now();
(void)({ const Value t156568 = out10_67615; ({ const Value t156569[] = {made(SHAPE(1634), {get(q2_67637, NM(80), SITE(95214)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t156568, NM(2), SITE(95215), t156569, uint32_t(1)); }); });
}
(void)({ const Value t156570 = self; ({ const Value t156571[] = {out10_67615, t_67609}; invoke(t156570, NM(698), SITE(95216), t156571, uint32_t(2)); }); });
(void)({ const Value t156572 = out10_67615; set(T6_67608, NM(450), t156572, SITE(95217)); t156572; });
(void)({ st6_67607; undefined; });
return undefined;
}
// secs 52802
Value w10593(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67924 = c[0]; Value l_67925 = c[1]; 
return ({ const Value t157282 = get(get(get(self, NM(807), SITE(95930)), NM(1520), SITE(95931)), NM(863), SITE(95932)); ({ const Value t157283[] = {o_67924, Value(((num(l_67925) - num(({ const Value t157284 = self; ({ const Value t157285[] = {o_67924}; invoke(t157284, NM(753), SITE(95933), t157285, uint32_t(1)); }); }))) * 3.7))}; invoke(t157282, NM(166), SITE(95934), t157283, uint32_t(2)); }); });
}
// back 52814
Value w10595(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67928 = c[0]; Value tm_67929 = c[1]; 
if (equal(M7_67928, get(self, NM(807), SITE(95942)))) {
{
(void)({ const Value t157294 = made(SHAPE(1645), {Value(0.0), Value(true), Value((less(tm_67929, Value(2.2), 0) && less(get(M7_67928, NM(143), SITE(95943)), Value(0.4), 1)))}); set(self, NM(3006), t157294, SITE(95944)); t157294; });
if ((less(get(M7_67928, NM(143), SITE(95945)), Value(0.5), 1) && !truthy(get(self, NM(3022), SITE(95946))))) {
{
(void)({ const bool t157295 = true; set(self, NM(3022), Value(t157295), SITE(95947)); t157295; });
({ const Value t157296 = get(self, NM(1973), SITE(95948)); const Value t157298 = get(t157296, NM(158), SITE(95949)); const double t157299 = (num(t157298) + 1.0); set(t157296, NM(158), Value(t157299), SITE(95950)); t157299; });
}
}
if (less(get(M7_67928, NM(143), SITE(95951)), Value(0.1), 0)) {
(void)({ const bool t157300 = false; set(self, NM(3022), Value(t157300), SITE(95952)); t157300; });
}
}
} else {
{
(void)({ const double t157301 = 0.0; set(M7_67928, NM(753), Value(t157301), SITE(95953)); t157301; });
(void)({ const double t157302 = 0.0; set(M7_67928, NM(2055), Value(t157302), SITE(95954)); t157302; });
(void)({ const double t157303 = 0.0; set(M7_67928, NM(2222), Value(t157303), SITE(95955)); t157303; });
(void)({ const double t157304 = 0.4; set(M7_67928, NM(3007), Value(t157304), SITE(95956)); t157304; });
(void)({ const bool t157305 = true; set(M7_67928, NM(1233), Value(t157305), SITE(95957)); t157305; });
}
}
return undefined;
}
// function 53513
Value w10660(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_68284 = c.fn->held_()[0]; const Value E2_68289 = c.fn->held_()[1];  Value e_68291 = c[0]; 
return Value((((({ Value t158116 = get(e_68291, NM(779), SITE(96759)); !equal(t158116, get(self, NM(807), SITE(96760))); }) && ({ Value t158117 = get(get(e_68291, NM(779), SITE(96761)), NM(370), SITE(96762)); !equal(t158117, get(o_68284, NM(370), SITE(96763))); })) && ({ Value t158118 = get(get(e_68291, NM(779), SITE(96764)), NM(3010), SITE(96765)); !equal(t158118, ({ 0.0; undefined; })); })) && (less(get(o_68284, NM(370), SITE(96772)), Value(0.0), 1) ? ({ double t158120 = (num(({ Value t158119 = get(e_68291, NM(60), SITE(96766)); add(t158119, get(e_68291, NM(129), SITE(96767))); })) / 2.0); less(Value(t158120), get(E2_68289, NM(58), SITE(96768)), 0); }) : ({ double t158122 = (num(({ Value t158121 = get(e_68291, NM(60), SITE(96769)); add(t158121, get(e_68291, NM(129), SITE(96770))); })) / 2.0); less(Value(t158122), get(E2_68289, NM(58), SITE(96771)), 1); }))));
}
// may 54742
Value w10753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68881 = c[0]; Value gap3_68882 = c[1]; Value need3_68883 = c[2]; Value want_68884 = c[3]; Value t159892 = c[4]; if (t159892.undef()) t159892 = Value(false); Value on14_68885 = t159892; 
Value T6_68886 = get(self, NM(807), SITE(98587)); Value w_68887 = get(T6_68886, NM(4), SITE(98588)); Value v_68888 = get(T6_68886, NM(296), SITE(98589)); bool creeps_68889 = less(v_68888, Value(3.0), 0); double L5_68890 = ((num(({ const Value t159895 = get(({ const Value t159893 = get(T6_68886, NM(762), SITE(98590)); ({ const Value t159894[] = {add(get(o_68881, NM(103), SITE(98591)), Value(60.0))}; invoke(t159893, NM(81), SITE(98592), t159894, uint32_t(1)); }); }), NM(708), SITE(98593)); truthy(t159895) ? t159895 : Value(90.0); })) / 3.6) * 1.05); double top3_68891 = (creeps_68889 ? Jmin(num(want_68884), (truthy(({ const Value t159896[] = {o_68881}; call(G.heavy_1831, undefined, t159896, uint32_t(1)); })) ? 7.0 : 8.5)) : ({ Value t159897 = get(o_68881, NM(440), SITE(98594)); Jmin(num(t159897), Jmax(num(want_68884), Jmin(num(add(v_68888, Value(4.5))), (L5_68890 * 1.04)))); })); double push_68892 = ({ double t159904 = (truthy(({ const Value t159898[] = {o_68881}; call(G.heavy_1831, undefined, t159898, uint32_t(1)); })) ? 0.8 : 1.5); Jmin(t159904, (0.8 * ({ Value t159903 = ({ const Value t159899[] = {o_68881}; call(G.drive_1727, undefined, t159899, uint32_t(1)); }); (num(t159903) - ({ double t159902 = G.G5_1826; (t159902 * num(get(({ const Value t159900 = get(T6_68886, NM(762), SITE(98595)); ({ const Value t159901[] = {get(o_68881, NM(103), SITE(98596))}; invoke(t159900, NM(81), SITE(98597), t159901, uint32_t(1)); }); }), NM(648), SITE(98598)))); })); }))); });
if ((less(Value(top3_68891), add(v_68888, Value(1.2)), 0) || ((push_68892 < 0.2) && ({ Value t159905 = get(o_68881, NM(296), SITE(98599)); less(t159905, add(v_68888, Value(1.5)), 0); })))) {
return Value(!truthy(({ const double t159906 = 1.0; set(o_68881, NM(1291), Value(t159906), SITE(98600)); t159906; })));
}
Value place9_68893 = ({ const Value t159907[] = {add(need3_68883, Value(0.06)), Value(0.1), Value(1.0)}; call(G.clamp4_264, undefined, t159907, uint32_t(3)); }); bool small11_68894 = less(({ double t159909 = (num(place9_68893) * G.LANE4_1825); add(Value(t159909), ({ const Value t159908[] = {o_68881}; call(G.halfOf_1802, undefined, t159908, uint32_t(1)); })); }), Value(1.9), 0); double miss_68895 = Jmax(0.0, (num(need3_68883) - num(get(o_68881, NM(81), SITE(98601))))); Value D11_68896 = add(add(({ Value t159912 = ({ double t159911 = Jmax(num(gap3_68882), ({ double t159910 = (-num(get(o_68881, NM(85), SITE(98602)))); (t159910 - num(get(T6_68886, NM(85), SITE(98603)))); })); add(Value(t159911), get(o_68881, NM(85), SITE(98604))); }); add(t159912, get(T6_68886, NM(85), SITE(98605))); }), Value(3.0)), Value((0.35 * Jmax(0.0, num(v_68888))))); Value x12_68897 = ({ const Value t159913 = self; ({ const Value t159914[] = {o_68881, Value(miss_68895)}; invoke(t159913, NM(563), SITE(98606), t159914, uint32_t(2)); }); });
double t_68898 = 0.0; double x_68899 = 0.0; Value u_68900 = get(o_68881, NM(296), SITE(98607)); double rel_68901 = 0.0;
while ((less(Value(rel_68901), D11_68896, 0) && (t_68898 < 24.0))) {
{
double k_68908 = ((((miss_68895 > 0.05) && less(Value(x_68899), x12_68897, 0)) && less(u_68900, Value(4.0), 0)) ? 2.4 : top3_68891);
(void)(u_68900 = ({ Value t159916 = u_68900; add(t159916, ({ const Value t159915[] = {Value((k_68908 - num(u_68900))), Value(((-2.0) * 0.2)), Value((Jmax(0.2, push_68892) * 0.2))}; call(G.clamp4_264, undefined, t159915, uint32_t(3)); })); }));
(void)(x_68899 = ({ double t159917 = x_68899; (t159917 + (num(u_68900) * 0.2)); }));
(void)(rel_68901 = ({ double t159918 = rel_68901; (t159918 + ((num(u_68900) - num(v_68888)) * 0.2)); }));
(void)(t_68898 = (t_68898 + 0.2));
}
}
if ((less(Value(rel_68901), D11_68896, 0) || (!creeps_68889 && (t_68898 > 15.0)))) {
return Value(!truthy(({ const double t159919 = 2.0; set(o_68881, NM(1291), Value(t159919), SITE(98608)); t159919; })));
}
Value end2_68902 = ({ Value t159921 = ({ Value t159920 = get(o_68881, NM(103), SITE(98609)); add(t159920, Value(x_68899)); }); add(t159921, Value((num(get(o_68881, NM(85), SITE(98610))) / 2.0))); }); double over25_68903 = ({ double t159923 = t_68898; (t159923 + (truthy(on14_68885) ? 0.2 : (truthy(({ const Value t159922[] = {o_68881}; call(G.heavy_1831, undefined, t159922, uint32_t(1)); })) ? 1.6 : 1.0))); }); double t0_68904 = (Jmax(0.0, num(gap3_68882)) / Jmax(0.5, (num(get(o_68881, NM(296), SITE(98611))) - num(v_68888)))); double wait_68905 = (less(get(o_68881, NM(296), SITE(98613)), Value(4.0), 1) ? Jmax(0.0, ((t0_68904 - num(({ const Value t159924 = self; ({ const Value t159925[] = {o_68881, Value(miss_68895)}; invoke(t159924, NM(2758), SITE(98612), t159925, uint32_t(2)); }); }))) - 1.0)) : 0.0);
bool rail4_68906 = !equal(({ const Value t159926 = get(T6_68886, NM(1520), SITE(98614)); ({ const Value t159927[] = {Value(({ Value t159928 = get(o_68881, NM(103), SITE(98615)); Jmin(num(t159928), num(get(T6_68886, NM(103), SITE(98616)))); })), Value(Jmax(40.0, (num(end2_68902) - num(get(o_68881, NM(103), SITE(98617))))))}; invoke(t159926, NM(740), SITE(98618), t159927, uint32_t(2)); }); }), null);
if ((rail4_68906 && less(add(({ double t159930 = (num(place9_68893) * G.LANE4_1825); add(Value(t159930), ({ const Value t159929[] = {o_68881}; call(G.halfOf_1802, undefined, t159929, uint32_t(1)); })); }), Value(0.1)), Value(1.9), 1))) {
return Value(!truthy(({ const double t159931 = 3.0; set(o_68881, NM(1291), Value(t159931), SITE(98619)); t159931; })));
}
Value host5_68907 = (truthy(({ const Value t159936 = get(o_68881, NM(2428), SITE(98621)); !truthy(t159936) ? t159936 : Value(({ Value t159935 = get(T6_68886, NM(507), SITE(98622)); less(t159935, ({ Value t159933; t159933 = ({ const Value t159934 = get(get(o_68881, NM(2428), SITE(98623)), NM(3068), SITE(98624)); if (t159934.none()) goto L159932; get(t159934, NM(1091), SITE(98625)); }); L159932: t159933; }), 0); })); })) ? get(o_68881, NM(2428), SITE(98620)) : null);
for (Walk t159937(get(T6_68886, NM(117), SITE(98626))); t159937.next();) { Value q2_68909 = t159937.now();
{
if (truthy(({ const bool t159939 = equal(q2_68909, o_68881); t159939 ? Value(t159939) : ({ const Value t159938 = get(q2_68909, NM(757), SITE(98627)); !truthy(t159938) ? t159938 : Value(less(get(q2_68909, NM(370), SITE(98628)), Value(0.0), 1)); }); }))) {
continue;
}
double h4_68910 = (num(get(q2_68909, NM(85), SITE(98629))) / 2.0);
if (less(get(q2_68909, NM(370), SITE(98630)), Value(0.0), 0)) {
{
if (truthy(({ const Value t159941 = host5_68907; !truthy(t159941) ? t159941 : Value(({ Value t159940 = get(q2_68909, NM(103), SITE(98631)); less(t159940, get(host5_68907, NM(103), SITE(98632)), 3); })); }))) {
{
if (({ Value t159944 = add(end2_68902, Value((truthy(on14_68885) ? 1.0 : 2.5))); less(t159944, Value(({ Value t159943 = get(get(host5_68907, NM(3068), SITE(98633)), NM(679), SITE(98634)); Jmin(num(t159943), ({ Value t159942 = get(host5_68907, NM(103), SITE(98635)); (num(t159942) - (num(get(host5_68907, NM(85), SITE(98636))) / 2.0)); })); })), 1); })) {
return Value(!truthy(({ const double t159945 = 4.0; set(o_68881, NM(1291), Value(t159945), SITE(98637)); t159945; })));
}
continue;
}
}
if (truthy(({ const Value t159951 = ({ const bool t159950 = ({ Value t159947 = add(get(q2_68909, NM(103), SITE(98638)), Value(h4_68910)); less(t159947, Value(({ Value t159946 = get(o_68881, NM(103), SITE(98639)); (num(t159946) - (num(get(o_68881, NM(85), SITE(98640))) / 2.0)); })), 0); }); t159950 ? Value(t159950) : ({ const Value t159948 = self; ({ const Value t159949[] = {o_68881, place9_68893, q2_68909}; invoke(t159948, NM(1850), SITE(98641), t159949, uint32_t(3)); }); }); }); truthy(t159951) ? t159951 : get(q2_68909, NM(757), SITE(98642)); }))) {
continue;
}
double vx_68911 = (less(get(q2_68909, NM(296), SITE(98645)), Value(0.5), 1) ? ({ Value t159953 = get(q2_68909, NM(296), SITE(98643)); Jmax(num(t159953), Jmin(num(({ const Value t159952 = get(q2_68909, NM(2537), SITE(98644)); truthy(t159952) ? t159952 : Value(0.0); })), L5_68890)); }) : 0.0);
if (({ double t159957 = ({ Value t159954 = add(get(q2_68909, NM(103), SITE(98646)), Value(h4_68910)); (num(t159954) - (num(get(q2_68909, NM(296), SITE(98647))) * wait_68905)); }); (t159957 < (({ Value t159956 = ({ Value t159955 = get(o_68881, NM(103), SITE(98648)); add(t159955, Value((num(get(o_68881, NM(296), SITE(98649))) * wait_68905))); }); (num(t159956) - (num(get(o_68881, NM(85), SITE(98650))) / 2.0)); }) - 1.0)); })) {
continue;
}
if (({ double t159958 = ((num(get(q2_68909, NM(103), SITE(98651))) - h4_68910) - (vx_68911 * over25_68903)); less(Value(t159958), add(end2_68902, Value((truthy(on14_68885) ? 1.0 : 3.0))), 0); })) {
return Value(!truthy(({ const double t159959 = 4.0; set(o_68881, NM(1291), Value(t159959), SITE(98652)); t159959; })));
}
}
} else {
if (({ Value t159960 = get(q2_68909, NM(103), SITE(98653)); less(t159960, get(T6_68886, NM(103), SITE(98654)), 1); })) {
{
if (((less(get(q2_68909, NM(81), SITE(98655)), Value(0.6), 0) && ({ double t159963 = ({ double t159962 = (num(get(q2_68909, NM(103), SITE(98656))) - h4_68910); (t159962 + ({ Value t159961 = get(q2_68909, NM(296), SITE(98657)); (num(t159961) * t_68898); })); }); less(Value(t159963), add(end2_68902, Value(2.0)), 0); })) && !(equal(get(q2_68909, NM(3009), SITE(98658)), Value(2.0)) && ({ Value t159964 = get(q2_68909, NM(296), SITE(98659)); less(t159964, add(v_68888, Value(1.0)), 1); })))) {
return Value(!truthy(({ const double t159965 = 5.0; set(o_68881, NM(1291), Value(t159965), SITE(98660)); t159965; })));
}
}
} else {
if (({ Value t159966 = get(q2_68909, NM(103), SITE(98661)); less(t159966, get(o_68881, NM(103), SITE(98662)), 1); })) {
{
if ((((!equal(get(q2_68909, NM(3009), SITE(98663)), Value(2.0)) || (less(get(q2_68909, NM(296), SITE(98664)), Value(1.5), 0) && !truthy(on14_68885))) && ({ Value t159967 = get(q2_68909, NM(81), SITE(98665)); less(t159967, Value((num(need3_68883) - 0.1)), 0); })) && less(get(q2_68909, NM(81), SITE(98666)), Value((-0.5)), 1))) {
return Value(!truthy(({ const double t159968 = 6.0; set(o_68881, NM(1291), Value(t159968), SITE(98667)); t159968; })));
}
}
} else {
if ((less(get(q2_68909, NM(81), SITE(98668)), Value(0.4), 1) && !small11_68894)) {
{
double g_68912 = ({ double t159971 = ({ Value t159969 = get(o_68881, NM(103), SITE(98669)); (num(t159969) - num(get(q2_68909, NM(103), SITE(98670)))); }); (t159971 - (num(({ Value t159970 = get(q2_68909, NM(85), SITE(98671)); add(t159970, get(o_68881, NM(85), SITE(98672))); })) / 2.0)); });
if ((g_68912 < (3.0 + (Jmax(0.0, ({ Value t159972 = get(q2_68909, NM(296), SITE(98673)); (num(t159972) - num(get(o_68881, NM(296), SITE(98674)))); })) * 3.0)))) {
return Value(!truthy(({ const double t159973 = 7.0; set(o_68881, NM(1291), Value(t159973), SITE(98675)); t159973; })));
}
}
}
}
}
}
}
}
if (!small11_68894) {
{
for (Walk t159974(get(T6_68886, NM(3008), SITE(98676))); t159974.next();) { Value h4_68913 = t159974.now();
if ((({ Value t159975 = get(h4_68913, NM(103), SITE(98677)); less(t159975, Value((num(get(o_68881, NM(103), SITE(98678))) - 5.0)), 1); }) && ({ double t159977 = ({ Value t159976 = get(h4_68913, NM(103), SITE(98679)); (num(t159976) - num(get(h4_68913, NM(295), SITE(98680)))); }); less(Value(t159977), add(end2_68902, Value(14.0)), 0); }))) {
return Value(!truthy(({ const double t159978 = 8.0; set(o_68881, NM(1291), Value(t159978), SITE(98681)); t159978; })));
}
}
}
}
if (!small11_68894) {
{
Value tunnel_68914 = ({ const Value t159983 = get(({ const Value t159979 = get(T6_68886, NM(762), SITE(98682)); ({ const Value t159980[] = {get(T6_68886, NM(103), SITE(98683))}; invoke(t159979, NM(81), SITE(98684), t159980, uint32_t(1)); }); }), NM(695), SITE(98685)); truthy(t159983) ? t159983 : get(({ const Value t159981 = get(T6_68886, NM(762), SITE(98686)); ({ const Value t159982[] = {get(o_68881, NM(103), SITE(98687))}; invoke(t159981, NM(81), SITE(98688), t159982, uint32_t(1)); }); }), NM(695), SITE(98689)); }); Value see3_68915 = (truthy(({ const Value t159989 = ({ const Value t159988 = tunnel_68914; !truthy(t159988) ? t159988 : Value(creeps_68889); }); !truthy(t159989) ? t159989 : Value(less(get(o_68881, NM(3079), SITE(98696)), Value(6.0), 1)); })) ? Value(200.0) : ({ const Value t159984 = get(T6_68886, NM(15), SITE(98690)); ({ const Value t159985[] = {get(o_68881, NM(103), SITE(98691)), Value(1.0), Value(Jmax(60.0, ({ Value t159987 = get(T6_68886, NM(57), SITE(98692)); (num(t159987) - ({ Value t159986 = get(o_68881, NM(103), SITE(98693)); (num(t159986) - num(get(T6_68886, NM(103), SITE(98694)))); })); })))}; invoke(t159984, NM(2429), SITE(98695), t159985, uint32_t(3)); }); })); double full_68916 = ((num(end2_68902) - num(get(o_68881, NM(103), SITE(98697)))) + (L5_68890 * over25_68903));
if (less(see3_68915, Value((creeps_68889 ? Jmin(full_68916, ((20.0 + (L5_68890 * 1.1)) + ((L5_68890 * L5_68890) / 7.0))) : full_68916)), 0)) {
return Value(!truthy(({ const double t159990 = 9.0; set(o_68881, NM(1291), Value(t159990), SITE(98698)); t159990; })));
}
}
}
(void)({ const double t159991 = top3_68891; set(o_68881, NM(3080), Value(t159991), SITE(98699)); t159991; });
(void)({ const Value t159992 = place9_68893; set(o_68881, NM(1145), t159992, SITE(98700)); t159992; });
(void)({ const Value t159993 = add(get(T6_68886, NM(507), SITE(98701)), Value(over25_68903)); set(o_68881, NM(3081), t159993, SITE(98702)); t159993; });
(void)({ const Value t159994 = end2_68902; set(o_68881, NM(3082), t159994, SITE(98703)); t159994; });
return Value(true);
}
// nose 54920
Value w10762(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68954 = c[0]; 
double r4_68955 = 99.0;
if ((less(get(o_68954, NM(81), SITE(98905)), Value(0.1), 0) && !(equal(get(o_68954, NM(3009), SITE(98906)), Value(2.0)) && less(get(o_68954, NM(1145), SITE(98907)), Value(0.1), 1)))) {
return Value(r4_68955);
}
for (Walk t160177(get(get(self, NM(807), SITE(98908)), NM(117), SITE(98909))); t160177.next();) { Value x_68956 = t160177.now();
if (((((less(get(x_68956, NM(370), SITE(98910)), Value(0.0), 0) && !equal(x_68956, o_68954)) && ({ Value t160178 = get(x_68956, NM(103), SITE(98911)); less(t160178, Value((num(get(o_68954, NM(103), SITE(98912))) - 1.0)), 1); })) && (({ Value t160179 = get(x_68956, NM(103), SITE(98913)); (num(t160179) - num(get(o_68954, NM(103), SITE(98914)))); }) < 90.0)) && !truthy(({ const Value t160180 = self; ({ const Value t160181[] = {o_68954, Value((({ Value t160183 = get(o_68954, NM(81), SITE(98915)); Jmax(num(t160183), num((equal(get(o_68954, NM(3009), SITE(98917)), Value(2.0)) ? ({ const Value t160182 = get(o_68954, NM(1145), SITE(98916)); truthy(t160182) ? t160182 : Value(0.0); }) : Value(0.0)))); }) - 0.03)), x_68956}; invoke(t160180, NM(1850), SITE(98918), t160181, uint32_t(3)); }); })))) {
{
double g_68957 = ({ double t160188 = (({ double t160186 = ({ Value t160184 = get(x_68956, NM(103), SITE(98919)); (num(t160184) - num(get(o_68954, NM(103), SITE(98920)))); }); (t160186 - (num(({ Value t160185 = get(x_68956, NM(85), SITE(98921)); add(t160185, get(o_68954, NM(85), SITE(98922))); })) / 2.0)); }) - 1.0); (t160188 - (truthy(get(x_68956, NM(757), SITE(98925))) ? 0.0 : (({ Value t160187 = get(x_68956, NM(296), SITE(98923)); (num(t160187) * num(get(x_68956, NM(296), SITE(98924)))); }) / 7.0))); });
if (((g_68957 > (-num(get(o_68954, NM(85), SITE(98926))))) && (g_68957 < r4_68955))) {
(void)(r4_68955 = g_68957);
}
}
}
}
return Value(r4_68955);
}
// function 56935
Value w10876(const Call& c) { (void)c;     Value a2_69625 = c[0]; Value c2_69626 = c[1]; 
return Value(double(i32(num(({ double t162460 = (num(a2_69625) * 31.0); add(Value(t162460), ({ const Value t162458 = c2_69626; ({ const Value t162459[] = {Value(0.0)}; invoke(t162458, NM(738), SITE(101676), t162459, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// function 57207
Value w10943(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double S03_69742 = num(c.fn->held_()[0]); const Value on14_69768 = c.fn->held_()[1]; const Value free4_69750 = c.fn->held_()[2]; const Value N8_69743 = c.fn->held_()[3]; const Value near14_69751 = c.fn->held_()[4]; const Value far8_69752 = c.fn->held_()[5]; const Value pit3_69757 = c.fn->held_()[6];  Value h4_69930 = c[0]; 
double X_69931 = (S03_69742 + ({ Value t163067 = ({ const Value t163066[] = {Value(0.0)}; call(h4_69930, undefined, t163066, uint32_t(1)); }); (num(t163067) * G.CELL8_1903); })); double l_69932 = (2.5 + (9.0 * Jpow(num(({ const Value t163068[] = {Value(1.0)}; call(h4_69930, undefined, t163068, uint32_t(1)); })), 1.5))); double side8_69933 = (less(({ const Value t163069[] = {Value(2.0)}; call(h4_69930, undefined, t163069, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_69934 = (0.24 + (0.42 * num(({ const Value t163070[] = {Value(3.0)}; call(h4_69930, undefined, t163070, uint32_t(1)); }))));
if (truthy(({ const Value t163073 = f10930(Value(X_69931), Value((X_69931 + l_69932)), free4_69750, N8_69743); !truthy(t163073) ? t163073 : Value(!truthy(({ const Value t163071 = self; ({ const Value t163072[] = {Value(X_69931), Value((X_69931 + l_69932)), Value(side8_69933)}; invoke(t163071, NM(762), SITE(101944), t163072, uint32_t(3)); }); }))); }))) {
(void)f10928(0.0, X_69931, l_69932, d_69934, side8_69933, h4_69930, made(SHAPE(1700), {Value(0.07), Value(1.0)}), near14_69751, far8_69752, pit3_69757);
}
return undefined;
}
// tog 57424
Value w10987(const Call& c) { Globals& G = *now_; (void)c;     Value t_70172 = c[0]; Value T6_70173 = c[1]; Value up6_70174 = c[2]; Value t163447 = c[3]; if (t163447.undef()) t163447 = Value(0.5); Value r4_70175 = t163447; 
return Value(({ Value t163450 = ({ const Value t163448[] = {Value(Jmod(num(t_70172), num(T6_70173))), r4_70175, add(r4_70175, Value(0.6))}; call(G.ease3_1942, undefined, t163448, uint32_t(3)); }); (num(t163450) * (1.0 - num(({ const Value t163449[] = {Value(Jmod(num(t_70172), num(T6_70173))), add(add(r4_70175, Value(0.6)), up6_70174), add(add(r4_70175, Value(1.2)), up6_70174)}; call(G.ease3_1942, undefined, t163449, uint32_t(3)); })))); }));
}
// drive 57506
Value w11022(const Call& c) { Globals& G = *now_; (void)c;     Value t_70227 = c[0]; 
return made(SHAPE(1716), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t163537[] = {Value((num(t_70227) * 5.0))}; call(G.sin4_1932, undefined, t163537, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t163538[] = {Value((num(t_70227) * 0.8))}; call(G.sin4_1932, undefined, t163538, uint32_t(1)); }))))});
}
// fan 57518
Value w11031(const Call& c) { Globals& G = *now_; (void)c;     Value t_70237 = c[0]; 
return made(SHAPE(1720), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t163551[] = {Value((num(t_70237) * 13.0))}; call(G.sin4_1932, undefined, t163551, uint32_t(1)); })))))}), G.E_1946, Value((-0.04)), Value((-0.12))});
}
// fall 57628
Value w11099(const Call& c) { Globals& G = *now_; (void)c;     Value t_70314 = c[0]; 
Value u_70315 = ({ const Value t163696[] = {t_70314, Value(0.0), Value(0.45)}; call(G.ease3_1942, undefined, t163696, uint32_t(3)); });
return made(SHAPE(1745), {Value(((-1.35) * num(u_70315))), ({ const Value t163697[] = {Value(0.9), Value(0.16), Value((num(u_70315) * num(u_70315)))}; call(G.mix6_1941, undefined, t163697, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t163698[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_70315}; call(G.mid2_1944, undefined, t163698, uint32_t(3)); }), ({ const Value t163699[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_70315}; call(G.mid2_1944, undefined, t163699, uint32_t(3)); })}), Value(1.0)});
}
// M3 58762
Value w11135(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70434 = c[0]; 
return (G.DOM3_1964 ? ({ const Value t163892[] = {s2_70434}; construct(global(NM(274), SITE(102162)), t163892, uint32_t(1)); }) : s2_70434);
}
// function 58778
Value w11138(const Call& c) { (void)c;     Value x_70445 = c[0]; Value i_70446 = c[1]; 
return glue({TX(89), x_70445, TX(11871), add(x_70445, Value(0.06)), TX(11872), Value((num(x_70445) - 0.03)), TX(67), Value((0.56 + (0.05 * double(i32(num(i_70446)) & i32(1.0))))), TX(393), add(x_70445, Value(0.14)), TX(11872), add(x_70445, Value(0.09)), TX(11873)});
}
// function 61878
Value w11215(const Call& c) { (void)c;   const Value k_70703 = c.fn->held_()[0];  Value a2_70708 = c[0]; 
return Value((!equal(a2_70708, k_70703) && !truthy(get(a2_70708, NM(1144), SITE(102603)))));
}
// function 62509
Value w11245(const Call& c) { (void)c;     Value v_70906 = c[0]; 
return Value((num(v_70906) * 0.8));
}
// function 62639
Value w11259(const Call& c) { (void)c;     Value __70985 = c[0]; Value e_70986 = c[1]; 
return listed({listed({Value((5.3 + (num(e_70986) * 0.72))), Value(0.0)}), listed({Value((4.6 + (num(e_70986) * 0.72))), Value(1.5)})});
}
// roll6 68408
static Sleeper g11434(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71601 = c.fn->held_()[0]; const Value b_71602 = c.fn->held_()[1]; const Value S44_71599 = c.fn->held_()[2]; Value x_71604 = c[0]; Value end2_71605 = c[1]; 
(void)({ const Value t168053 = TX(2060); set(a2_71601, NM(698), t168053, SITE(105203)); t168053; });
(void)({ const Value t168054 = TX(2060); set(a2_71601, NM(361), t168054, SITE(105204)); t168054; });
double dir_71606 = (less(x_71604, get(a2_71601, NM(7), SITE(105205)), 0) ? (-1.0) : 1.0);
(void)({ const double t168056 = ({ const double t168055 = dir_71606; set(b_71602, NM(370), Value(t168055), SITE(105206)); t168055; }); set(a2_71601, NM(370), Value(t168056), SITE(105207)); t168056; });
while ((((num(x_71604) - num(get(a2_71601, NM(7), SITE(105208)))) * dir_71606) > 0.0)) {
{
Value dt_71607 = (co_await Rest{undefined});
if (truthy(({ const Value t168057 = get(S44_71599, NM(1093), SITE(105209)); ({ const Value t168058[] = {add(get(a2_71601, NM(7), SITE(105210)), Value((dir_71606 * 1.2))), get(a2_71601, NM(522), SITE(105211)), get(a2_71601, NM(7), SITE(105212)), get(a2_71601, NM(522), SITE(105213))}; invoke(t168057, NM(1156), SITE(105214), t168058, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t168059 = a2_71601; const Value t168061 = get(t168059, NM(7), SITE(105215)); const Value t168062 = add(t168061, Value(((dir_71606 * 3.4) * num(dt_71607)))); set(t168059, NM(7), t168062, SITE(105216)); t168062; });
(void)({ const Value t168063 = add(get(a2_71601, NM(7), SITE(105217)), Value((dir_71606 * 0.1))); set(b_71602, NM(7), t168063, SITE(105218)); t168063; });
}
}
co_return undefined;
}
Value w11434(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11434(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69062
static Sleeper g11500(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71782 = c[0]; 
Value a2_71783 = ({ const Value t169390 = S44_71782; ({ const Value t169391[] = {TX(1135), ({ const Value t169392 = S44_71782; ({ const Value t169393[] = {TX(13), TX(9)}; invoke(t169392, NM(1137), SITE(106137), t169393, uint32_t(2)); }); })}; invoke(t169390, NM(1138), SITE(106138), t169391, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t169394 = a2_71783; ({ const Value t169395[] = {Value((num(get(get(S44_71782, NM(1145), SITE(106139)), NM(1083), SITE(106140))) - 1.4)), get(G.Z_2175, NM(568), SITE(106141)), made(SHAPE(282), {Value(true)})}; invoke(t169394, NM(1136), SITE(106142), t169395, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169396 = a2_71783; ({ const Value t169397[] = {TX(1158), ({ const Value t169398 = S44_71782; ({ const Value t169399[] = {Value(2.0), Value(5.0)}; invoke(t169398, NM(126), SITE(106143), t169399, uint32_t(2)); }); })}; invoke(t169396, NM(1140), SITE(106144), t169397, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169400 = a2_71783; ({ const Value t169401[] = {({ const Value t169402 = S44_71782; ({ const Value t169403[] = {Value(18.0), Value(40.0)}; invoke(t169402, NM(126), SITE(106145), t169403, uint32_t(2)); }); }), made(SHAPE(1771), {Value(true), Value(true)})}; invoke(t169400, NM(606), SITE(106146), t169401, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169404 = a2_71783; ({ const Value t169405[] = {TX(1182), Value(3.0)}; invoke(t169404, NM(1140), SITE(106147), t169405, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169406 = a2_71783; ({ const Value t169407[] = {TX(637), Value(1.0)}; invoke(t169406, NM(1140), SITE(106148), t169407, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169408 = a2_71783; ({ const Value t169409[] = {Value(0.0), made(SHAPE(271), {Value(1.0)})}; invoke(t169408, NM(143), SITE(106149), t169409, uint32_t(2)); }); })});
co_return undefined;
}
Value w11500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70629
Value w11630(const Call& c) { (void)c;   const Value like_72180 = c.fn->held_()[0];  Value a2_72196 = c[0]; Value b_72197 = c[1]; 
return Value(({ Value t170796 = ({ const Value t170794[] = {a2_72196}; call(like_72180, undefined, t170794, uint32_t(1)); }); (num(t170796) - num(({ const Value t170795[] = {b_72197}; call(like_72180, undefined, t170795, uint32_t(1)); }))); }));
}
// function 70677
Value w11636(const Call& c) { Globals& G = *now_; (void)c;   const Value x_72223 = c.fn->held_()[0]; const Value h4_72227 = c.fn->held_()[1]; const Value z_72224 = c.fn->held_()[2];  Value s2_72228 = c[0]; 
return Value(((!equal(get(s2_72228, NM(91), SITE(107505)), TX(1782)) && ({ Value t170869 = ({ const Value t170868[] = {Value((num(get(s2_72228, NM(7), SITE(107506))) - num(x_72223)))}; call(G.abs8_2214, undefined, t170868, uint32_t(1)); }); less(t170869, add(get(s2_72228, NM(4), SITE(107507)), h4_72227), 0); })) && ({ Value t170871 = ({ const Value t170870[] = {Value((num(get(s2_72228, NM(522), SITE(107508))) - num(z_72224)))}; call(G.abs8_2214, undefined, t170870, uint32_t(1)); }); less(t170871, add(get(s2_72228, NM(473), SITE(107509)), Value(0.22)), 0); })));
}
// behind 70688
Value w11639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72236 = c[0]; Value z_72237 = c[1]; Value half6_72238 = c[2]; Value X_72239 = c[3]; Value Z03_72240 = c[4]; Value h4_72241 = c[5]; 
const Value t170889 = get(self, NM(287), SITE(107542)); needObject(t170889); Value s2_72242 = get(t170889, NM(103), SITE(107543)); Value dz_72243 = get(t170889, NM(517), SITE(107544)); double k_72244 = (1.0 / num(add(z_72237, dz_72243))); double K2_72245 = (1.0 / num(add(Z03_72240, dz_72243))); double a2_72246 = (((num(x_72236) - num(half6_72238)) - num(s2_72242)) * k_72244); double b_72247 = ((num(add(x_72236, half6_72238)) - num(s2_72242)) * k_72244); double A3_72248 = (((num(X_72239) - num(h4_72241)) - num(s2_72242)) * K2_72245); double B14_72249 = ((num(add(X_72239, h4_72241)) - num(s2_72242)) * K2_72245);
return ({ const Value t170890[] = {Value((({ Value t170893 = ({ const Value t170891[] = {Value(b_72247), Value(B14_72249)}; call(G.min9_2212, undefined, t170891, uint32_t(2)); }); (num(t170893) - num(({ const Value t170892[] = {Value(a2_72246), Value(A3_72248)}; call(G.max9_2213, undefined, t170892, uint32_t(2)); }))); }) / (b_72247 - a2_72246))), Value(0.0), Value(1.0)}; call(G.clamp8_2218, undefined, t170890, uint32_t(3)); });
}
// lounger 71055
Value w11705(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72567 = c[0]; Value a2_72568 = c[1]; Value x_72569 = c[2]; Value y_72570 = c[3]; Value m3_72571 = c[4]; Value t_72572 = c[5]; Value line10_72573 = c[6]; 
Value P15_72574 = ({ const Value t171457[] = {K2_72567, a2_72568, x_72569, y_72570, m3_72571, line10_72573}; call(G.pen2_2236, undefined, t171457, uint32_t(6)); }); Value q2_72575 = ({ const Value t171458[] = {({ const Value t171459 = get(a2_72568, NM(792), SITE(107905)); truthy(t171459) ? t171459 : TX(873); })}; call(t_72572, undefined, t171458, uint32_t(1)); });
(void)({ const Value t171460 = P15_72574; ({ const Value t171461[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_72575, Value(0.06)}; invoke(t171460, NM(49), SITE(107906), t171461, uint32_t(3)); }); });
(void)({ const Value t171462 = P15_72574; ({ const Value t171463[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_72575}; invoke(t171462, NM(49), SITE(107907), t171463, uint32_t(2)); }); });
(void)({ const Value t171464 = P15_72574; ({ const Value t171465[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_72575}; invoke(t171464, NM(49), SITE(107908), t171465, uint32_t(2)); }); });
return undefined;
}
// extinguisher 72943
Value w11847(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_2472;
}
// cbs 73242
Value w11899(const Call& c) { Globals& G = *now_; (void)c;     Value build9_73339 = c[0]; Value W9_73340 = c[1]; Value r4_73341 = c[2]; Value p_73342 = c[3]; Value l_73343 = c[4]; Value foot8_73344 = c[5]; 
Value age2_73345 = ({ const Value t173050 = ({ Value t173048; t173048 = ({ const Value t173049 = p_73342; if (t173049.none()) goto L173047; get(t173049, NM(1245), SITE(109046)); }); L173047: t173048; }); !t173050.none() ? t173050 : Value(1.0); }); Value how_73346 = made(SHAPE(1823), {Value(3.0), Value(7.0), foot8_73344, Value(1.0), Value(function(w11900, "calm", 2, {}, 2))});
if (equal(build9_73339, Value(1.0))) {
{
Value lean6_73355 = (less(call(r4_73341, undefined, nullptr, uint32_t(0)), Value(0.65), 0) ? ({ const Value t173051[] = {Value((-0.62)), Value((-0.26))}; call(r4_73341, undefined, t173051, uint32_t(2)); }) : ({ const Value t173052[] = {Value((-0.08)), Value(0.06)}; call(r4_73341, undefined, t173052, uint32_t(2)); })); Value k2_73356 = (less(age2_73345, Value(0.3), 0) ? ({ const Value t173053[] = {Value(0.74), Value(0.86)}; call(r4_73341, undefined, t173053, uint32_t(2)); }) : Value(0.87)); double wa2_73357 = (num(W9_73340) * num(({ const Value t173054[] = {Value(0.13), Value(0.18)}; call(r4_73341, undefined, t173054, uint32_t(2)); }))); double x2_73358 = ({ double t173055 = (num(W9_73340) * 0.5); (t173055 - (num(lean6_73355) * 0.38)); }); double n3_73359 = (1.0 + double(i32((num(call(r4_73341, undefined, nullptr, uint32_t(0))) * 2.4)) | i32(0.0)));
(void)({ double t173057 = (num(k2_73356) - num(foot8_73344)); f1980(l_73343, r4_73341, Value(x2_73358), foot8_73344, Value(t173057), Value(wa2_73357), ({ const Value t173056[] = {Value(3.0), Value(5.2)}; call(r4_73341, undefined, t173056, uint32_t(2)); }), lean6_73355, undefined); });
{ double i_73360 = 0.0;
for (; (i_73360 < n3_73359); (i_73360 = (i_73360 + 1.0))) {
{
double d_73361 = (less(call(r4_73341, undefined, nullptr, uint32_t(0)), Value(0.72), 0) ? 1.0 : (-1.0)); Value t_73362 = ({ const Value t173059[] = {Value(0.16), Value(0.52)}; call(r4_73341, undefined, t173059, uint32_t(2)); });
(void)({ Value t173065 = ({ const Value t173060[] = {Value((x2_73358 + ((d_73361 * wa2_73357) * num(({ const Value t173061[] = {Value(0.8), Value(1.5)}; call(r4_73341, undefined, t173061, uint32_t(2)); }))))), Value((num(W9_73340) * 0.15)), Value((num(W9_73340) * 0.85))}; call(G.clamp4_264, undefined, t173060, uint32_t(3)); }); double t173066 = (wa2_73357 * num(({ const Value t173062[] = {Value(0.38), Value(0.64)}; call(r4_73341, undefined, t173062, uint32_t(2)); }))); Value t173067 = ({ const Value t173063[] = {Value(1.6), Value(2.6)}; call(r4_73341, undefined, t173063, uint32_t(2)); }); double t173068 = (num(lean6_73355) * 0.8); f1980(l_73343, r4_73341, t173065, foot8_73344, t_73362, Value(t173066), t173067, Value(t173068), ({ const Value t173064[] = {Value((-0.05)), Value(0.12)}; call(r4_73341, undefined, t173064, uint32_t(2)); })); });
}
} }
(void)({ const Value t173069[] = {l_73343, r4_73341, Value((num(W9_73340) * num(({ const Value t173070[] = {Value(0.1), Value(0.22)}; call(r4_73341, undefined, t173070, uint32_t(2)); })))), Value((num(W9_73340) * num(({ const Value t173071[] = {Value(0.76), Value(0.9)}; call(r4_73341, undefined, t173071, uint32_t(2)); })))), foot8_73344, ({ const Value t173072[] = {Value(0.04), Value(0.08)}; call(r4_73341, undefined, t173072, uint32_t(2)); }), Value(9.0)}; call(G.bank3_2298, undefined, t173069, uint32_t(7)); });
return listed({({ const Value t173073[] = {l_73343, p_73342, Value(x2_73358), foot8_73344}; call(G.grown3_2299, undefined, t173073, uint32_t(4)); }), how_73346, made(SHAPE(1824), {foot8_73344, Value(0.95), Value(0.12), Value(0.42), Value(0.5), Value((x2_73358 + (num(lean6_73355) * (num(k2_73356) - num(foot8_73344))))), Value((wa2_73357 * 0.8)), k2_73356, listed({({ const Value t173074[] = {Value(0.16), Value(0.34)}; call(r4_73341, undefined, t173074, uint32_t(2)); }), ({ const Value t173075[] = {Value(0.1), Value(0.22)}; call(r4_73341, undefined, t173075, uint32_t(2)); })}), (less(call(r4_73341, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t173076[] = {Value(0.5), Value(0.9)}; call(r4_73341, undefined, t173076, uint32_t(2)); }) : Value(0.0)), listed({Value(0.1), Value(0.8)})})});
}
}
if (equal(build9_73339, Value(2.0))) {
{
double n3_73363 = (3.0 + double(i32((num(call(r4_73341, undefined, nullptr, uint32_t(0))) * 2.8)) | i32(0.0))); Value top3_73364 = ({ const Value t173077[] = {Value(0.35), Value(0.65)}; call(r4_73341, undefined, t173077, uint32_t(2)); }); double x2_73365 = (num(W9_73340) * num(top3_73364));
{ double i_73366 = 0.0;
for (; (i_73366 < n3_73363); (i_73366 = (i_73366 + 1.0))) {
{
double u_73367 = (num(({ double t173080 = i_73366; add(Value(t173080), ({ const Value t173079[] = {Value(0.2), Value(0.8)}; call(r4_73341, undefined, t173079, uint32_t(2)); })); })) / n3_73363); double e_73368 = (1.0 - ({ double t173082 = std::fabs((u_73367 - num(top3_73364))); (t173082 * num(({ const Value t173081[] = {Value(1.35), Value(2.1)}; call(r4_73341, undefined, t173081, uint32_t(2)); }))); })); Value t_73369 = ({ const Value t173083[] = {Value((num(({ const Value t173084[] = {Value(0.62), Value(0.78)}; call(r4_73341, undefined, t173084, uint32_t(2)); })) * e_73368)), Value(0.13), Value(0.76)}; call(G.clamp4_264, undefined, t173083, uint32_t(3)); }); double wa2_73370 = ({ double t173086 = (num(W9_73340) * 0.24); Jmin(t173086, (num(t_73369) * num(({ const Value t173085[] = {Value(0.42), Value(0.62)}; call(r4_73341, undefined, t173085, uint32_t(2)); })))); });
(void)({ Value t173092 = ({ const Value t173087[] = {W9_73340, Value((num(W9_73340) * num(({ const Value t173088[] = {Value(0.1), Value(0.9), Value(u_73367)}; call(G.mix3_265, undefined, t173088, uint32_t(3)); })))), Value(wa2_73370)}; call(G.within3_2297, undefined, t173087, uint32_t(3)); }); Value t173093 = ({ const Value t173089[] = {Value(1.5), Value(2.1)}; call(r4_73341, undefined, t173089, uint32_t(2)); }); Value t173094 = ({ const Value t173090[] = {Value((-0.16)), Value(0.02)}; call(r4_73341, undefined, t173090, uint32_t(2)); }); f1980(l_73343, r4_73341, t173092, foot8_73344, t_73369, Value(wa2_73370), t173093, t173094, ({ const Value t173091[] = {Value((-0.08)), Value(0.12)}; call(r4_73341, undefined, t173091, uint32_t(2)); })); });
}
} }
(void)({ const Value t173095[] = {l_73343, r4_73341, Value((num(W9_73340) * 0.08)), Value((num(W9_73340) * 0.92)), foot8_73344, ({ const Value t173096[] = {Value(0.1), Value(0.16)}; call(r4_73341, undefined, t173096, uint32_t(2)); }), Value(std::ceil((num(W9_73340) * 7.0)))}; call(G.bank3_2298, undefined, t173095, uint32_t(7)); });
return listed({({ const Value t173097[] = {l_73343, p_73342, Value(x2_73365), foot8_73344}; call(G.grown3_2299, undefined, t173097, uint32_t(4)); }), made(SHAPE(1825), {Value(3.0), Value(6.0), Value(0.014), foot8_73344, Value(1.35)}), made(SHAPE(1826), {foot8_73344, Value(0.45), Value(0.42), Value(0.4), Value(0.62), Value(0.42), Value(x2_73365), Value((num(W9_73340) * 0.15)), Value(0.74), listed({Value(0.2), Value(0.2)}), Value(0.0), listed({Value(0.0), Value(1.0)})})});
}
}
Value far8_73347 = call(r4_73341, undefined, nullptr, uint32_t(0)); double x_73348 = (num(W9_73340) * num((less(far8_73347, Value(0.4), 0) ? ({ const Value t173098[] = {Value(0.6), Value(0.72)}; call(r4_73341, undefined, t173098, uint32_t(2)); }) : (less(far8_73347, Value(0.7), 0) ? ({ const Value t173099[] = {Value(0.4), Value(0.52)}; call(r4_73341, undefined, t173099, uint32_t(2)); }) : ({ const Value t173100[] = {Value(0.46), Value(0.58)}; call(r4_73341, undefined, t173100, uint32_t(2)); }))))); Value wa_73349 = ({ const Value t173101[] = {Value(0.27), Value(0.4)}; call(r4_73341, undefined, t173101, uint32_t(2)); }); Value k_73350 = (less(age2_73345, Value(0.5), 0) ? ({ const Value t173102[] = {Value(0.72), Value(0.82)}; call(r4_73341, undefined, t173102, uint32_t(2)); }) : Value(0.87));
(void)({ const Value t173103[] = {l_73343, r4_73341, Value((x_73348 - (num(wa_73349) * num(({ const Value t173104[] = {Value(1.7), Value(2.3)}; call(r4_73341, undefined, t173104, uint32_t(2)); }))))), Value((x_73348 + (num(wa_73349) * num(({ const Value t173105[] = {Value(1.7), Value(2.3)}; call(r4_73341, undefined, t173105, uint32_t(2)); }))))), foot8_73344, ({ const Value t173106[] = {Value(0.05), Value(0.09)}; call(r4_73341, undefined, t173106, uint32_t(2)); }), Value(22.0)}; call(G.bank3_2298, undefined, t173103, uint32_t(7)); });
(void)({ double t173109 = (num(k_73350) - num(foot8_73344)); double t173110 = (3.0 + double(i32((num(call(r4_73341, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value t173111 = ({ const Value t173107[] = {Value((-0.14)), Value(0.02)}; call(r4_73341, undefined, t173107, uint32_t(2)); }); f1981(l_73343, r4_73341, x_73348, foot8_73344, Value(t173109), wa_73349, t173110, t173111, W9_73340, ({ const Value t173108[] = {Value((-0.3)), Value(0.2)}; call(r4_73341, undefined, t173108, uint32_t(2)); })); });
double right3_73351 = (less(call(r4_73341, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 1.0 : (-1.0)); double m3_73352 = (2.0 + double(i32((num(call(r4_73341, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)));
{ double i_73371 = 0.0;
for (; (i_73371 < m3_73352); (i_73371 = (i_73371 + 1.0))) {
{
double u_73372 = (num(({ double t173114 = i_73371; add(Value(t173114), ({ const Value t173113[] = {Value(0.1), Value(0.9)}; call(r4_73341, undefined, t173113, uint32_t(2)); })); })) / m3_73352);
(void)({ Value t173123 = ({ const Value t173115[] = {Value((x_73348 + ((right3_73351 * num(wa_73349)) * (1.0 + (1.3 * u_73372))))), Value((num(W9_73340) * 0.08)), Value((num(W9_73340) * 0.92))}; call(G.clamp4_264, undefined, t173115, uint32_t(3)); }); double t173124 = ({ double t173119 = ({ double t173117 = (num(k_73350) - num(foot8_73344)); (t173117 * num(({ const Value t173116[] = {Value(0.62), Value(0.14), Value(u_73372)}; call(G.mix3_265, undefined, t173116, uint32_t(3)); }))); }); (t173119 * num(({ const Value t173118[] = {Value(0.6), Value(1.15)}; call(r4_73341, undefined, t173118, uint32_t(2)); }))); }); double t173125 = (num(wa_73349) * num(({ const Value t173120[] = {Value(0.4), Value(0.18), Value(u_73372)}; call(G.mix3_265, undefined, t173120, uint32_t(3)); }))); Value t173126 = ({ const Value t173121[] = {Value(1.3), Value(2.0)}; call(r4_73341, undefined, t173121, uint32_t(2)); }); f1980(l_73343, r4_73341, t173123, foot8_73344, Value(t173124), Value(t173125), t173126, ({ const Value t173122[] = {Value((-0.2)), Value(0.0)}; call(r4_73341, undefined, t173122, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({({ const Value t173127[] = {l_73343, p_73342, Value(x_73348), foot8_73344}; call(G.grown3_2299, undefined, t173127, uint32_t(4)); }), how_73346, made(SHAPE(1824), {foot8_73344, Value(1.0), Value(0.1), Value(0.52), Value(0.5), Value(x_73348), wa_73349, k_73350, (less(far8_73347, Value(0.4), 0) ? listed({Value((x_73348 - (num(W9_73340) * 0.04))), Value((num(W9_73340) * num(({ const Value t173128[] = {Value(0.13), Value(0.2)}; call(r4_73341, undefined, t173128, uint32_t(2)); }))))}) : (less(far8_73347, Value(0.7), 0) ? listed({Value(({ double t173130 = (x_73348 - (num(W9_73340) * 0.04)); Jmin(t173130, (num(W9_73340) * num(({ const Value t173129[] = {Value(0.3), Value(0.42)}; call(r4_73341, undefined, t173129, uint32_t(2)); })))); })), Value(((num(W9_73340) * 0.95) - x_73348))}) : listed({Value((num(W9_73340) * num(({ const Value t173131[] = {Value(0.24), Value(0.34)}; call(r4_73341, undefined, t173131, uint32_t(2)); })))), Value((num(W9_73340) * num(({ const Value t173132[] = {Value(0.15), Value(0.24)}; call(r4_73341, undefined, t173132, uint32_t(2)); }))))}))), ({ const Value t173133[] = {Value(0.5), Value(1.1)}; call(r4_73341, undefined, t173133, uint32_t(2)); }), listed({({ const Value t173134[] = {Value((-0.2)), Value(0.5)}; call(r4_73341, undefined, t173134, uint32_t(2)); }), ({ const Value t173135[] = {Value(0.7), Value(1.15)}; call(r4_73341, undefined, t173135, uint32_t(2)); })})})});
}
// free 74486
Value w11981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74026 = c[0]; 
(void)({ const Value t174215 = self; const Value t174217 = get(t174215, NM(1576), SITE(109489)); const double t174218 = (num(t174217) - (truthy(get(q2_74026, NM(60), SITE(109493))) ? ({ double t174220 = ({ Value t174219 = get(q2_74026, NM(879), SITE(109490)); (num(t174219) * num(get(q2_74026, NM(1261), SITE(109491)))); }); (t174220 * (truthy(get(q2_74026, NM(129), SITE(109492))) ? 2.0 : 1.0)); }) : 0.0)); set(t174215, NM(1576), Value(t174218), SITE(109494)); t174218; });
(void)({ const Value t174222 = ({ const Value t174221 = null; set(q2_74026, NM(129), t174221, SITE(109495)); t174221; }); set(q2_74026, NM(60), t174222, SITE(109496)); t174222; });
if (equal(({ Value t174224; t174224 = ({ const Value t174225 = get(self, NM(2148), SITE(109497)); if (t174225.none()) goto L174223; get(t174225, NM(779), SITE(109498)); }); L174223: t174224; }), q2_74026)) {
(void)({ const Value t174226 = null; set(self, NM(2148), t174226, SITE(109499)); t174226; });
}
if (equal(({ Value t174228; t174228 = ({ const Value t174229 = get(self, NM(3177), SITE(109500)); if (t174229.none()) goto L174227; get(t174229, NM(779), SITE(109501)); }); L174227: t174228; }), q2_74026)) {
(void)({ const Value t174230 = null; set(self, NM(3177), t174230, SITE(109502)); t174230; });
}
if (equal(get(self, NM(584), SITE(109503)), q2_74026)) {
(void)({ const Value t174231 = null; set(self, NM(584), t174231, SITE(109504)); t174231; });
}
if (equal(get(self, NM(3178), SITE(109505)), q2_74026)) {
{
(void)({ const Value t174232 = null; set(self, NM(3178), t174232, SITE(109506)); t174232; });
(void)({ const double t174233 = 0.0; set(self, NM(2537), Value(t174233), SITE(109507)); t174233; });
}
}
if (truthy(get(q2_74026, NM(923), SITE(109508)))) {
{
(void)({ Value t174234 = get(q2_74026, NM(923), SITE(109509)); f1989(t174234, get(q2_74026, NM(127), SITE(109510))); });
(void)({ const Value t174236 = ({ const Value t174235 = null; set(q2_74026, NM(127), t174235, SITE(109511)); t174235; }); set(q2_74026, NM(923), t174236, SITE(109512)); t174236; });
}
}
if (truthy(get(q2_74026, NM(1326), SITE(109513)))) {
{
(void)({ Value t174237 = get(get(q2_74026, NM(1326), SITE(109514)), NM(923), SITE(109515)); f1989(t174237, get(get(q2_74026, NM(1326), SITE(109516)), NM(127), SITE(109517))); });
(void)({ const Value t174238 = null; set(q2_74026, NM(1326), t174238, SITE(109518)); t174238; });
}
}
if (truthy(get(q2_74026, NM(1325), SITE(109519)))) {
{
(void)({ const Value t174239 = self; ({ const Value t174240[] = {get(q2_74026, NM(1325), SITE(109520))}; invoke(t174239, NM(710), SITE(109521), t174240, uint32_t(1)); }); });
(void)({ const Value t174241 = null; set(q2_74026, NM(1325), t174241, SITE(109522)); t174241; });
}
}
return undefined;
}
// blank 75144
Value w11995(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1850), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD6_2360)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// function 77183
Value w12159(const Call& c) { (void)c;   const double w_75042 = num(c.fn->held_()[0]);  Value q2_75043 = c[0]; 
return add(q2_75043, Value(w_75042));
}
// function 77242
Value w12165(const Call& c) { (void)c;   const Value R6_75020 = c.fn->held_()[0];  Value i_75073 = c[0]; 
return Value((num(element(get(R6_75020, NM(1510), SITE(112446)), i_75073)) - 0.1));
}
// wrap2 77588
double f12189(double v_75419, double from5_75420, double n3_75421) { 
return (from5_75420 + Jmod((Jmod((v_75419 - from5_75420), n3_75421) + n3_75421), n3_75421));
}
// at 77892
Value w12205(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75733 = c[0]; Value Y_75734 = c[1]; Value f3_75735 = c[2]; Value t178615 = c[3]; if (t178615.undef()) t178615 = Value(object()); Value o_75736 = t178615; 
Value x_75737 = get(self, NM(7), SITE(113303));
(void)({ const Value t178616 = x_75737; invoke(t178616, NM(35), SITE(113304), nullptr, uint32_t(0)); });
(void)({ const Value t178617 = x_75737; ({ const Value t178618[] = {X_75733, Y_75734}; invoke(t178617, NM(187), SITE(113305), t178618, uint32_t(2)); }); });
(void)({ const Value t178619 = x_75737; ({ const Value t178620[] = {Value(({ double t178624 = ({ Value t178622 = get(self, NM(152), SITE(113306)); (num(t178622) * num(({ const Value t178621 = get(o_75736, NM(370), SITE(113307)); truthy(t178621) ? t178621 : Value(1.0); }))); }); (t178624 * num(({ const Value t178623 = get(o_75736, NM(103), SITE(113308)); truthy(t178623) ? t178623 : Value(1.0); }))); })), Value(({ double t178626 = (-num(get(self, NM(152), SITE(113309)))); (t178626 * num(({ const Value t178625 = get(o_75736, NM(103), SITE(113310)); truthy(t178625) ? t178625 : Value(1.0); }))); }))}; invoke(t178619, NM(188), SITE(113311), t178620, uint32_t(2)); }); });
if (truthy(get(o_75736, NM(894), SITE(113312)))) {
(void)({ const Value t178627 = x_75737; ({ const Value t178628[] = {get(o_75736, NM(894), SITE(113313))}; invoke(t178627, NM(279), SITE(113314), t178628, uint32_t(1)); }); });
}
Value was_75738 = get(self, NM(152), SITE(113315));
if (truthy(get(o_75736, NM(103), SITE(113316)))) {
(void)({ const Value t178629 = self; const Value t178631 = get(t178629, NM(152), SITE(113317)); const double t178632 = (num(t178631) * num(get(o_75736, NM(103), SITE(113318)))); set(t178629, NM(152), Value(t178632), SITE(113319)); t178632; });
}
(void)({ const Value t178634 = ({ const Value t178633 = TX(225); set(x_75737, NM(325), t178633, SITE(113320)); t178633; }); set(x_75737, NM(303), t178634, SITE(113321)); t178634; });
(void)({ const Value t178635[] = {self}; call(f3_75735, undefined, t178635, uint32_t(1)); });
(void)({ const Value t178636 = was_75738; set(self, NM(152), t178636, SITE(113322)); t178636; });
(void)({ const Value t178637 = x_75737; invoke(t178637, NM(40), SITE(113323), nullptr, uint32_t(0)); });
return undefined;
}
// function 78603
Value w12285(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76051 = c.fn->held_()[0]; const Value f3_76052 = c.fn->held_()[1]; const Value d_76053 = c.fn->held_()[2]; const Value w_76054 = c.fn->held_()[3];  Value p2_76064 = c[0]; 
return ({ const Value t179531[] = {p2_76064, s2_76051, f3_76052, d_76053, w_76054}; call(G.head3_2480, undefined, t179531, uint32_t(5)); });
}
// function 78646
Value w12293(const Call& c) { Globals& G = *now_; (void)c;     Value p2_76088 = c[0]; 
return ({ const Value t179603[] = {p2_76088, made(SHAPE(1035), {TX(4219)})}; call(G.mug_2465, undefined, t179603, uint32_t(2)); });
}
// rest 78695
Value w12306(const Call& c) { (void)c;      
return Value(0.0);
}
// function 78941
Value w12344(const Call& c) { Globals& G = *now_; (void)c;     Value p3_76208 = c[0]; 
(void)({ const Value t179861 = p3_76208; ({ const Value t179862[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(4536), Value(0.03)}; invoke(t179861, NM(117), SITE(114026), t179862, uint32_t(3)); }); });
(void)({ const Value t179863 = p3_76208; ({ const Value t179864[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(1925), G.INK5_2494, Value(0.008)}; invoke(t179863, NM(124), SITE(114027), t179864, uint32_t(4)); }); });
(void)({ const Value t179865 = p3_76208; ({ const Value t179866[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(12298), Value(0.0)}; invoke(t179865, NM(124), SITE(114028), t179866, uint32_t(3)); }); });
return undefined;
}
// state 79018
Value w12351(const Call& c) { (void)c;      
return made(SHAPE(1875), {Value(0.0)});
}
// afloat2 87161
Value w12568(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77413 = c[0]; Value i_77414 = c[1]; Value T6_77415 = c[2]; Value v_77416 = c[3]; Value way4_77417 = c[4]; Value t182226 = c[5]; if (t182226.undef()) t182226 = get(i_77414, NM(522), SITE(115481)); Value z_77418 = t182226; 
Value R6_77419 = ({ const Value t182227[] = {K2_77413}; call(G.river3_2717, undefined, t182227, uint32_t(1)); });
if (!truthy(R6_77419)) {
return null;
}
double dir_77420 = (less(({ const Value t182228 = T6_77415; ({ const Value t182229[] = {Value(2.0)}; invoke(t182228, NM(61), SITE(115482), t182229, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_77421 = ({ Value t182233 = get(i_77414, NM(103), SITE(115483)); add(t182233, (truthy(v_77416) ? ({ const Value t182230[] = {K2_77413, way4_77417, v_77416, ({ const Value t182231 = T6_77415; ({ const Value t182232[] = {Value(3.0)}; invoke(t182231, NM(61), SITE(115484), t182232, uint32_t(1)); }); }), Value(dir_77420)}; call(G.run3_1037, undefined, t182230, uint32_t(5)); }) : Value(0.0))); }); Value deep4_77422 = ({ const Value t182234[] = {Value(({ Value t182237 = get(R6_77419, NM(677), SITE(115485)); (num(t182237) - num(({ const Value t182235 = get(K2_77413, NM(104), SITE(115486)); ({ const Value t182236[] = {x_77421, z_77418}; invoke(t182235, NM(81), SITE(115487), t182236, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_267, undefined, t182234, uint32_t(3)); }); double m3_77423 = ({ Value t182238 = get(K2_77413, NM(116), SITE(115488)); (num(t182238) / num(add(z_77418, get(K2_77413, NM(517), SITE(115489))))); }); Value X_77424 = ({ const Value t182239 = K2_77413; ({ const Value t182240[] = {x_77421, z_77418}; invoke(t182239, NM(523), SITE(115490), t182240, uint32_t(2)); }); });
if (less(deep4_77422, Value(0.03), 0)) {
return null;
}
(void)({ const Value t182241 = get(K2_77413, NM(186), SITE(115491)); const Value t182243 = get(t182241, NM(30), SITE(115492)); const double t182244 = (num(t182243) * num(deep4_77422)); set(t182241, NM(30), Value(t182244), SITE(115493)); t182244; });
return made(SHAPE(1888), {Value(dir_77420), X_77424, Value(m3_77423), ({ Obj* t182245 = object(4); copyInto(t182245, T6_77415); t182245->put(NM(481), X_77424); t182245->put(NM(8), ({ const Value t182246 = K2_77413; ({ const Value t182247[] = {get(R6_77419, NM(677), SITE(115494)), z_77418}; invoke(t182246, NM(524), SITE(115495), t182247, uint32_t(2)); }); })); t182245->put(NM(302), Value(m3_77423)); Value{t182245}; })});
}
// way4 87487
Value f12595(Value u2_77656, Value z0_77646, Value i_77643, double d_77647, Value K2_77642) { 
double z_77657 = (num(z0_77646) * (1.0 + (1.9 * num(u2_77656)))); Value X_77658 = ({ Value t182900 = get(i_77643, NM(103), SITE(115860)); add(t182900, Value((d_77647 * ({ double t182899 = ((-70.0) + (260.0 * num(u2_77656))); (t182899 + (26.0 * std::sin((num(u2_77656) * 5.0)))); })))); }); double m3_77659 = ({ Value t182901 = get(K2_77642, NM(116), SITE(115861)); (num(t182901) / num(add(Value(z_77657), get(K2_77642, NM(517), SITE(115862))))); });
return listed({({ const Value t182902 = K2_77642; ({ const Value t182903[] = {X_77658, Value(z_77657)}; invoke(t182902, NM(523), SITE(115863), t182903, uint32_t(2)); }); }), ({ const Value t182904 = K2_77642; ({ const Value t182905[] = {({ const Value t182906 = get(K2_77642, NM(104), SITE(115864)); ({ const Value t182907[] = {X_77658, Value(z_77657)}; invoke(t182906, NM(81), SITE(115865), t182907, uint32_t(2)); }); }), Value(z_77657)}; invoke(t182904, NM(524), SITE(115866), t182905, uint32_t(2)); }); }), Value(m3_77659)});
}
// function 88079
Value w12655(const Call& c) { (void)c;     Value a2_78074 = c[0]; Value b_78075 = c[1]; 
return Value(({ Value t184005 = element(b_78075, 0.0); (num(t184005) - num(element(a2_78074, 0.0))); }));
}
// vineyards 88403
Value w12689(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78213 = c[0]; Value X_78214 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t184423[] = {sd_78213, Value(1424.0), Value((num(X_78214) / 1500.0))}; call(G.noise_269, undefined, t184423, uint32_t(3)); })))));
}
// function 88468
Value w12705(const Call& c) { Globals& G = *now_; (void)c;     Value P15_78292 = c[0]; Value p_78293 = c[1]; Value T6_78294 = c[2]; 
if (less(({ const Value t184509 = T6_78294; ({ const Value t184510[] = {Value(1.0)}; invoke(t184509, NM(61), SITE(116848), t184510, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t184511[] = {P15_78292, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_78293, NM(140), SITE(116849)))))), Value(double(i32(num(({ Value t184512 = get(p_78293, NM(532), SITE(116850)); add(t184512, get(T6_78294, NM(127), SITE(116851))); }))) & i32(15.0)))}; call(G.palm2_2727, undefined, t184511, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_78293, NM(532), SITE(116852)))) & i32(1.0)))) {
(void)({ const Value t184513[] = {P15_78292, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_78293, NM(140), SITE(116853)))))), get(p_78293, NM(532), SITE(116854))}; call(G.cypress_2726, undefined, t184513, uint32_t(5)); });
} else {
{
double h4_78295 = (2.2 + (0.8 * num(get(p_78293, NM(140), SITE(116855))))); double w_78296 = (1.5 + (0.5 * num(get(p_78293, NM(140), SITE(116856)))));
(void)({ const Value t184514 = P15_78292; ({ const Value t184515[] = {Value(0.0), Value((-0.1)), Value(h4_78295), TX(24), get(p_78293, NM(532), SITE(116857))}; invoke(t184514, NM(500), SITE(116858), t184515, uint32_t(5)); }); });
bool day17_78297 = (less(get(get(P15_78292, NM(1204), SITE(116859)), NM(511), SITE(116860)), Value(0.6), 0) && less(get(get(P15_78292, NM(1204), SITE(116861)), NM(559), SITE(116862)), Value(0.3), 0));
if (day17_78297) {
{ double e_78298 = 0.0;
for (; (e_78298 < 11.0); (e_78298 = (e_78298 + 1.0))) {
{
Value u_78299 = ({ const Value t184517[] = {Value(e_78298), get(p_78293, NM(532), SITE(116863)), get(T6_78294, NM(127), SITE(116864))}; call(G.hash_268, undefined, t184517, uint32_t(3)); }); Value v_78300 = ({ const Value t184518[] = {Value(e_78298), get(p_78293, NM(532), SITE(116865)), add(get(T6_78294, NM(127), SITE(116866)), Value(1.0))}; call(G.hash_268, undefined, t184518, uint32_t(3)); }); double t_78301 = (num(u_78299) * G.TAU7_1029);
(void)({ const Value t184519 = P15_78292; ({ const Value t184520[] = {Value((((std::cos(t_78301) * w_78296) * 0.55) * std::sqrt(num(v_78300)))), Value(((h4_78295 * 0.56) + (((std::sin(t_78301) * h4_78295) * 0.3) * std::sqrt(num(v_78300))))), Value((0.17 + (0.07 * num(u_78299)))), ({ Value t184521 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t184521, double(i32(num(get(T6_78294, NM(127), SITE(116867)))) & i32(1.0))); }), Value(false)}; invoke(t184519, NM(349), SITE(116868), t184520, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// gelato 89115
Value w12779(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78558 = c[0]; Value q2_78559 = c[1]; Value T6_78560 = c[2]; 
if ((!truthy(({ const Value t184964[] = {K2_78558}; call(G.warm6_2814, undefined, t184964, uint32_t(1)); })) || less(get(get(K2_78558, NM(504), SITE(117180)), NM(542), SITE(117181)), Value(0.3), 1))) {
return undefined;
}
Value P15_78561 = f419(K2_78558, T6_78560, undefined);
(void)({ const Value t184965[] = {P15_78561, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_2819, undefined, t184965, uint32_t(6)); });
for (Walk t184966(listed({Value((-0.8)), Value(0.8)})); t184966.next();) { Value a2_78562 = t184966.now();
(void)({ const Value t184967 = P15_78561; ({ const Value t184968[] = {a2_78562, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t184967, NM(349), SITE(117182), t184968, uint32_t(4)); }); });
}
(void)({ const Value t184969[] = {P15_78561, TX(12457), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_2822, undefined, t184969, uint32_t(6)); });
if (truthy(({ const Value t184970[] = {K2_78558}; call(G.out4_2813, undefined, t184970, uint32_t(1)); }))) {
{
(void)({ const Value t184971[] = {K2_78558, q2_78559, Value((-2.0)), made(SHAPE(1905), {Value(1.0), TX(2287)})}; call(G.one6_2816, undefined, t184971, uint32_t(4)); });
{ double e_78563 = 0.0;
for (; (e_78563 < 4.0); (e_78563 = (e_78563 + 1.0))) {
(void)({ const Value t184973 = K2_78558; ({ const Value t184974[] = {({ Value t184975 = add(get(q2_78559, NM(103), SITE(117183)), Value(2.2)); add(t184975, Value((e_78563 * 0.95))); }), get(q2_78559, NM(522), SITE(117184)), (truthy(double(i32(e_78563) & i32(1.0))) ? ({ const Value t184976[] = {K2_78558, ({ Value t184977 = get(q2_78559, NM(532), SITE(117185)); add(t184977, Value(e_78563)); }), made(SHAPE(273), {Value((-1.0))})}; call(G.kids_1040, undefined, t184976, uint32_t(3)); }) : ({ Obj* t184978 = object(3); copyInto(t184978, ({ const Value t184979 = K2_78558; ({ const Value t184980[] = {({ Value t184981 = get(q2_78559, NM(532), SITE(117186)); add(t184981, Value(e_78563)); })}; invoke(t184979, NM(578), SITE(117187), t184980, uint32_t(1)); }); })); t184978->put(NM(370), Value((-1.0))); t184978->put(NM(84), ((e_78563 == 0.0) ? TX(1078) : ({ 0.0; undefined; }))); Value{t184978}; }))}; invoke(t184973, NM(579), SITE(117188), t184974, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 89719
Value w12836(const Call& c) { (void)c;     Value e_78834 = c[0]; 
return Value(less(get(get(e_78834, NM(504), SITE(117541)), NM(42), SITE(117542)), Value(1700.0), 0));
}
// roof 89882
Value w12846(const Call& c) { (void)c;     Value K2_78868 = c[0]; Value i_78869 = c[1]; Value B14_78870 = c[2]; Value T6_78871 = c[3]; Value box11_78872 = c[4]; 
const Value t185686 = K2_78868; needObject(t185686); Value c2_78873 = get(t185686, NM(186), SITE(117607)); Value css12_78874 = get(t185686, NM(479), SITE(117608)); Value L5_78875 = get(t185686, NM(207), SITE(117609)); Value F6_78876 = ({ const Value t185687[] = {Value(22.0)}; call(box11_78872, undefined, t185687, uint32_t(1)); }); double y_78877 = 4.5; Value wood5_78878 = ({ const Value t185688 = T6_78871; ({ const Value t185689[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t185688, NM(892), SITE(117610), t185689, uint32_t(1)); }); }); Value snow2_78879 = get(K2_78868, NM(559), SITE(117611));
for (Walk t185690(listed({Value((-12.0)), Value(12.0)})); t185690.next();) { Value x_78881 = t185690.now();
{
(void)({ const Value t185691 = B14_78870; ({ const Value t185692[] = {Value((num(x_78881) - 0.16)), Value(0.0), Value(0.32), Value(y_78877), wood5_78878}; invoke(t185691, NM(120), SITE(117612), t185692, uint32_t(5)); }); });
(void)({ const Value t185693 = B14_78870; ({ const Value t185694[] = {listed({listed({listed({x_78881, Value(3.4)}), listed({add(x_78881, Value((less(x_78881, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_78877)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t185693, NM(210), SITE(117613), t185694, uint32_t(4)); }); });
}
}
(void)({ const Value t185695 = c2_78873; invoke(t185695, NM(119), SITE(117614), nullptr, uint32_t(0)); });
(void)({ const Value t185696 = c2_78873; ({ const Value t185697[] = {({ const Value t185698 = B14_78870; ({ const Value t185699[] = {Value((-13.4))}; invoke(t185698, NM(481), SITE(117615), t185699, uint32_t(1)); }); }), ({ const Value t185700 = B14_78870; ({ const Value t185701[] = {Value(y_78877)}; invoke(t185700, NM(485), SITE(117616), t185701, uint32_t(1)); }); })}; invoke(t185696, NM(326), SITE(117617), t185697, uint32_t(2)); }); });
(void)({ const Value t185702 = c2_78873; ({ const Value t185703[] = {({ const Value t185704 = B14_78870; ({ const Value t185705[] = {Value(13.4)}; invoke(t185704, NM(481), SITE(117618), t185705, uint32_t(1)); }); }), ({ const Value t185706 = B14_78870; ({ const Value t185707[] = {Value(y_78877)}; invoke(t185706, NM(485), SITE(117619), t185707, uint32_t(1)); }); })}; invoke(t185702, NM(276), SITE(117620), t185703, uint32_t(2)); }); });
(void)({ const Value t185708 = c2_78873; ({ const Value t185709[] = {({ const Value t185710 = F6_78876; ({ const Value t185711[] = {Value(13.4)}; invoke(t185710, NM(481), SITE(117621), t185711, uint32_t(1)); }); }), ({ const Value t185712 = F6_78876; ({ const Value t185713[] = {Value(y_78877)}; invoke(t185712, NM(485), SITE(117622), t185713, uint32_t(1)); }); })}; invoke(t185708, NM(276), SITE(117623), t185709, uint32_t(2)); }); });
(void)({ const Value t185714 = c2_78873; ({ const Value t185715[] = {({ const Value t185716 = F6_78876; ({ const Value t185717[] = {Value((-13.4))}; invoke(t185716, NM(481), SITE(117624), t185717, uint32_t(1)); }); }), ({ const Value t185718 = F6_78876; ({ const Value t185719[] = {Value(y_78877)}; invoke(t185718, NM(485), SITE(117625), t185719, uint32_t(1)); }); })}; invoke(t185714, NM(276), SITE(117626), t185715, uint32_t(2)); }); });
(void)({ const Value t185720 = c2_78873; invoke(t185720, NM(277), SITE(117627), nullptr, uint32_t(0)); });
(void)({ const Value t185726 = ({ const Value t185721[] = {({ const Value t185722 = K2_78868; ({ const Value t185723[] = {({ const Value t185724 = T6_78871; ({ const Value t185725[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t185724, NM(892), SITE(117628), t185725, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L5_78875, NM(65), SITE(117629)))))}; invoke(t185722, NM(480), SITE(117630), t185723, uint32_t(3)); }); })}; call(css12_78874, undefined, t185721, uint32_t(1)); }); set(c2_78873, NM(27), t185726, SITE(117631)); t185726; });
(void)({ const Value t185727 = c2_78873; invoke(t185727, NM(204), SITE(117632), nullptr, uint32_t(0)); });
(void)({ const Value t185728 = B14_78870; ({ const Value t185729[] = {listed({listed({Value((-14.0)), Value((y_78877 - 0.1))}), listed({Value((-12.6)), Value((y_78877 + 1.5))}), listed({Value(12.6), Value((y_78877 + 1.5))}), listed({Value(14.0), Value((y_78877 - 0.1))})}), ({ const Value t185730 = T6_78871; ({ const Value t185731[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t185730, NM(892), SITE(117633), t185731, uint32_t(1)); }); })}; invoke(t185728, NM(509), SITE(117634), t185729, uint32_t(2)); }); });
Value l_78880 = Value(array());
{ double e_78882 = 1.0;
for (; (e_78882 < 4.0); (e_78882 = (e_78882 + 1.0))) {
(void)({ const Value t185733 = l_78880; ({ const Value t185734[] = {listed({listed({Value(((-14.0) + ((1.4 * e_78882) / 4.0))), Value(((y_78877 - 0.1) + ((1.6 * e_78882) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_78882) / 4.0))), Value(((y_78877 - 0.1) + ((1.6 * e_78882) / 4.0)))})})}; invoke(t185733, NM(2), SITE(117635), t185734, uint32_t(1)); }); });
} }
(void)({ const Value t185735 = B14_78870; ({ const Value t185736[] = {l_78880, Value(0.8), Value(0.4)}; invoke(t185735, NM(210), SITE(117636), t185736, uint32_t(3)); }); });
if (less(snow2_78879, Value(0.3), 1)) {
(void)({ const Value t185737 = B14_78870; ({ const Value t185738[] = {listed({listed({Value((-14.0)), Value((y_78877 + 0.1))}), listed({Value((-12.7)), Value((y_78877 + 1.5))}), listed({Value((-12.4)), Value(((y_78877 + 1.5) + (0.4 * num(snow2_78879))))}), listed({Value(12.4), Value(((y_78877 + 1.5) + (0.4 * num(snow2_78879))))}), listed({Value(12.7), Value((y_78877 + 1.5))}), listed({Value(14.0), Value((y_78877 + 0.1))}), listed({Value(12.4), Value((y_78877 + 0.9))}), listed({Value(6.0), Value((y_78877 + 0.7))}), listed({Value(0.0), Value((y_78877 + 1.0))}), listed({Value((-7.0)), Value((y_78877 + 0.75))})}), ({ const Value t185739 = K2_78868; ({ const Value t185740[] = {get(L5_78875, NM(104), SITE(117637)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L5_78875, NM(502), SITE(117638))))))}; invoke(t185739, NM(480), SITE(117639), t185740, uint32_t(3)); }); }), Value(false)}; invoke(t185737, NM(509), SITE(117640), t185738, uint32_t(3)); }); });
}
(void)({ const Value t185741 = B14_78870; ({ const Value t185742[] = {Value((-13.8)), Value((y_78877 - 0.32)), Value(27.6), Value(0.3), wood5_78878}; invoke(t185741, NM(120), SITE(117641), t185742, uint32_t(5)); }); });
(void)({ const Value t185743 = B14_78870; ({ const Value t185744[] = {get(i_78869, NM(91), SITE(117642)), Value(0.0), Value((y_78877 + 0.45)), Value(0.74), ({ const Value t185745[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css12_78874, undefined, t185745, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t185743, NM(39), SITE(117643), t185744, uint32_t(7)); }); });
if (less(get(L5_78875, NM(65), SITE(117644)), Value(0.01), 1)) {
{
(void)({ const Value t185749 = ({ const Value t185746[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t185747 = L5_78875; ({ const Value t185748[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t185747, NM(220), SITE(117645), t185748, uint32_t(4)); }); }))))}; call(css12_78874, undefined, t185746, uint32_t(2)); }); set(c2_78873, NM(27), t185749, SITE(117646)); t185749; });
{ double e_78883 = (-10.0);
for (; (e_78883 <= 10.0); (void)(e_78883 = (e_78883 + 4.0))) {
(void)({ const Value t185751 = c2_78873; ({ const Value t185752[] = {({ const Value t185753 = B14_78870; ({ const Value t185754[] = {Value(e_78883)}; invoke(t185753, NM(481), SITE(117647), t185754, uint32_t(1)); }); }), ({ const Value t185755 = B14_78870; ({ const Value t185756[] = {Value((y_78877 - 0.34))}; invoke(t185755, NM(485), SITE(117648), t185756, uint32_t(1)); }); }), Value((1.4 * num(get(B14_78870, NM(302), SITE(117649))))), Value(1.6)}; invoke(t185751, NM(46), SITE(117650), t185752, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// blob 91871
Value w13046(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79949 = c[0]; Value x_79950 = c[1]; Value y_79951 = c[2]; Value rx_79952 = c[3]; Value ry_79953 = c[4]; Value t188591 = c[5]; if (t188591.undef()) t188591 = Value(11.0); Value n3_79954 = t188591; Value t188592 = c[6]; if (t188592.undef()) t188592 = Value(0.84); Value k0_79955 = t188592; 
Value l_79956 = Value(array());
{ double e_79957 = 0.0;
for (; less(Value(e_79957), n3_79954, 0); (e_79957 = (e_79957 + 1.0))) {
{
double a2_79958 = ({ double t188594 = (e_79957 / num(n3_79954)); (t188594 * G.TAU7_1029); }); double r4_79959 = ({ Value t188596 = (truthy(double(i32(e_79957) & i32(1.0))) ? k0_79955 : Value(1.06)); (num(t188596) * (0.92 + (0.16 * num(({ const Value t188595[] = {s2_79949, Value(e_79957), n3_79954}; call(G.hash_268, undefined, t188595, uint32_t(3)); }))))); });
(void)({ const Value t188597 = l_79956; ({ const Value t188598[] = {listed({add(x_79950, Value(((std::cos(a2_79958) * num(rx_79952)) * r4_79959))), add(y_79951, Value(((std::sin(a2_79958) * num(ry_79953)) * r4_79959)))})}; invoke(t188597, NM(2), SITE(119382), t188598, uint32_t(1)); }); });
}
} }
return l_79956;
}
// function 92191
Value w13065(const Call& c) { (void)c;     Value R6_80021 = c[0]; 
return Value((truthy(get(R6_80021, NM(184), SITE(119403))) ? 1.0 : 0.0));
}
// fighter 93836
Value w13166(const Call& c) { (void)c;     Value P15_80374 = c[0]; Value a2_80375 = c[1]; Value b_80376 = c[2]; Value t189229 = c[3]; if (t189229.undef()) t189229 = Value(1.0); Value k_80377 = t189229; Value t189230 = c[4]; if (t189230.undef()) t189230 = Value(0.0); Value up6_80378 = t189230; 
Value R6_80379 = Value(function(w13167, "R6", 2, {a2_80375, up6_80378, k_80377, b_80376}, 2)); Value q2_80380 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t189231 = P15_80374; ({ const Value t189232[] = {({ const Value t189233 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t189234[] = {Value(function(w13168, "", 1, {R6_80379}, 2))}; invoke(t189233, NM(16), SITE(119759), t189234, uint32_t(1)); }); }), q2_80380}; invoke(t189231, NM(487), SITE(119760), t189232, uint32_t(2)); }); });
(void)({ const Value t189235 = P15_80374; ({ const Value t189236[] = {({ const Value t189237 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t189238[] = {Value(function(w13169, "", 1, {R6_80379}, 2))}; invoke(t189237, NM(16), SITE(119761), t189238, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t189235, NM(487), SITE(119762), t189236, uint32_t(2)); }); });
(void)({ const Value t189239 = P15_80374; ({ const Value t189240[] = {({ const Value t189241 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t189242[] = {Value(function(w13170, "", 1, {R6_80379}, 2))}; invoke(t189241, NM(16), SITE(119763), t189242, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t189239, NM(487), SITE(119764), t189240, uint32_t(2)); }); });
(void)({ const Value t189243 = P15_80374; ({ const Value t189244[] = {({ const Value t189245 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t189246[] = {Value(function(w13171, "", 1, {R6_80379}, 2))}; invoke(t189245, NM(16), SITE(119765), t189246, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t189243, NM(487), SITE(119766), t189244, uint32_t(3)); }); });
if (!truthy(up6_80378)) {
for (Walk t189247(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t189247.next();) { const Value t189248 = listOf(t189247.now()); Value x_80387 = element(t189248, 0.0); Value r4_80388 = element(t189248, 1.0);
{
(void)({ const Value t189249 = P15_80374; ({ const Value t189250[] = {listed({listed({({ const Value t189251[] = {x_80387, Value(1.4)}; call(R6_80379, undefined, t189251, uint32_t(2)); }), ({ const Value t189252[] = {x_80387, r4_80388}; call(R6_80379, undefined, t189252, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P15_80374, NM(302), SITE(119767)))) * num(k_80377))))}; invoke(t189249, NM(210), SITE(119768), t189250, uint32_t(3)); }); });
(void)({ const Value t189253 = P15_80374; ({ Arr* t189254 = array(4); spread(t189254, ({ const Value t189255[] = {x_80387, r4_80388}; call(R6_80379, undefined, t189255, uint32_t(2)); })); t189254->push(Value((num(r4_80388) * num(k_80377)))); t189254->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t189254->push(Value(false)); const Value t189254r = invoke(t189253, NM(349), SITE(119769), t189254->a, uint32_t(t189254->n)); keep(t189254); t189254r; }); });
}
}
}
return undefined;
}
// sternwheeler 94695
Value w13246(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80888 = c[0]; Value i_80889 = c[1]; Value T6_80890 = c[2]; 
Value o_80891 = ({ const Value t190755[] = {K2_80888, i_80889, T6_80890, Value(2.6), Value(900.0)}; call(G.afloat2_2724, undefined, t190755, uint32_t(5)); });
if (!truthy(o_80891)) {
return undefined;
}
Value P15_80892 = ({ const Value t190756[] = {K2_80888, get(o_80891, NM(807), SITE(120677)), made(SHAPE(1891), {get(o_80891, NM(370), SITE(120678)), Value(Jmax(1.0, (1.5 / num(get(o_80891, NM(302), SITE(120679))))))})}; call(G.kit3_3002, undefined, t190756, uint32_t(3)); }); Value W9_80893 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t190757 = P15_80892; ({ const Value t190758[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W9_80893}; invoke(t190757, NM(487), SITE(120680), t190758, uint32_t(2)); }); });
(void)({ const Value t190759 = P15_80892; ({ const Value t190760[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W9_80893}; invoke(t190759, NM(488), SITE(120681), t190760, uint32_t(5)); }); });
(void)({ const Value t190761 = P15_80892; ({ const Value t190762[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W9_80893}; invoke(t190761, NM(488), SITE(120682), t190762, uint32_t(5)); }); });
(void)({ const Value t190763 = P15_80892; ({ const Value t190764[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W9_80893}; invoke(t190763, NM(488), SITE(120683), t190764, uint32_t(5)); }); });
for (Walk t190765(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t190765.next();) { const Value t190766 = listOf(t190765.now()); Value a2_80895 = element(t190766, 0.0); Value b_80896 = element(t190766, 1.0); Value n3_80897 = element(t190766, 2.0);
(void)({ const Value t190767 = P15_80892; ({ const Value t190768[] = {a2_80895, b_80896, n3_80897, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_80889, NM(516), SITE(120684)), n3_80897), made(SHAPE(519), {Value(0.95)})}; invoke(t190767, NM(495), SITE(120685), t190768, uint32_t(10)); }); });
}
for (Walk t190769(listed({Value(4.1), Value(6.5)})); t190769.next();) { Value b_80898 = t190769.now();
(void)({ const Value t190770 = P15_80892; ({ const Value t190771[] = {({ Arr* t190772 = array(3); t190772->push(listed({listed({Value((-16.0)), b_80898}), listed({Value(14.0), b_80898})})); t190772->push(listed({listed({Value((-16.0)), add(b_80898, Value(0.9))}), listed({Value(14.0), add(b_80898, Value(0.9))})})); spread(t190772, ({ const Value t190773 = global(NM(122), SITE(120686)); ({ const Value t190774[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w13247, "", 2, {b_80898}, 2))}; invoke(t190773, NM(123), SITE(120687), t190774, uint32_t(2)); }); })); Value{t190772}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t190770, NM(210), SITE(120688), t190771, uint32_t(3)); }); });
}
for (Walk t190775(listed({Value(1.0), Value(5.0)})); t190775.next();) { Value a2_80901 = t190775.now();
{
(void)({ const Value t190776 = P15_80892; ({ const Value t190777[] = {a2_80901, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t190776, NM(496), SITE(120689), t190777, uint32_t(5)); }); });
(void)({ const Value t190778 = P15_80892; ({ const Value t190779[] = {listed({listed({Value((num(a2_80901) - 0.4)), Value(14.1)}), listed({Value((num(a2_80901) - 0.1)), Value(14.8)}), listed({add(a2_80901, Value(1.2)), Value(14.8)}), listed({add(a2_80901, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t190778, NM(487), SITE(120690), t190779, uint32_t(2)); }); });
}
}
if (less(get(get(K2_80888, NM(504), SITE(120691)), NM(542), SITE(120692)), Value(0.5), 0)) {
(void)({ const Value t190780 = P15_80892; ({ const Value t190781[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t190780, NM(499), SITE(120693), t190781, uint32_t(7)); }); });
}
double w_80894 = (num(get(K2_80888, NM(507), SITE(120694))) * 1.3);
(void)({ const Value t190782 = P15_80892; ({ const Value t190783[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t190782, NM(349), SITE(120695), t190783, uint32_t(4)); }); });
(void)({ const Value t190784 = P15_80892; ({ const Value t190785[] = {({ const Value t190786 = global(NM(122), SITE(120696)); ({ const Value t190787[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w13248, "", 2, {Value(w_80894)}, 2))}; invoke(t190786, NM(123), SITE(120697), t190787, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t190784, NM(210), SITE(120698), t190785, uint32_t(3)); }); });
{ double e_80904 = 0.0;
for (; (e_80904 < 9.0); (e_80904 = (e_80904 + 1.0))) {
(void)({ const Value t190789 = P15_80892; ({ const Value t190790[] = {Value(((-14.0) + (e_80904 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t190789, NM(133), SITE(120699), t190790, uint32_t(4)); }); });
} }
(void)({ const Value t190791[] = {K2_80888, P15_80892, Value((-22.0)), Value(26.0)}; call(G.wake3_2725, undefined, t190791, uint32_t(4)); });
(void)({ const Value t190792[] = {K2_80888, P15_80892, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror3_1042, undefined, t190792, uint32_t(5)); });
(void)({ const double t190793 = 1.0; set(get(K2_80888, NM(186), SITE(120700)), NM(30), Value(t190793), SITE(120701)); t190793; });
return undefined;
}
// out5 95263
Value w13304(const Call& c) { (void)c;     Value K2_81246 = c[0]; 
return Value((less(get(get(K2_81246, NM(207), SITE(121258)), NM(577), SITE(121259)), Value((-4.0)), 1) && less(get(get(K2_81246, NM(504), SITE(121260)), NM(542), SITE(121261)), Value(0.3), 0)));
}
// function 95294
Value w13313(const Call& c) { (void)c;   const Value q2_81288 = c.fn->held_()[0]; const Value K2_81287 = c.fn->held_()[1];  Value X_81295 = c[0]; 
return (less(get(q2_81288, NM(522), SITE(121334)), Value(52.0), 0) ? ({ const Value t191843 = get(K2_81287, NM(515), SITE(121329)); ({ const Value t191844[] = {X_81295}; invoke(t191843, NM(42), SITE(121330), t191844, uint32_t(1)); }); }) : ({ const Value t191845 = get(K2_81287, NM(104), SITE(121331)); ({ const Value t191846[] = {X_81295, get(q2_81288, NM(522), SITE(121332))}; invoke(t191845, NM(81), SITE(121333), t191846, uint32_t(2)); }); }));
}
// roping 96308
Value w13432(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81938 = c[0]; Value q2_81939 = c[1]; Value T6_81940 = c[2]; 
Value g_81941 = ({ const Value t193377[] = {K2_81938, Value(60.0), Value(5.4), Value((num(({ const Value t193378 = T6_81940; ({ const Value t193379[] = {Value(1.0)}; invoke(t193378, NM(61), SITE(122281), t193379, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t193377, uint32_t(4)); }); Value d_81942 = ({ const Value t193380 = get(g_81941, NM(370), SITE(122282)); truthy(t193380) ? t193380 : Value(1.0); });
(void)({ const Value t193381 = K2_81938; ({ const Value t193382[] = {TX(2033), ({ Value t193384 = ({ Value t193383 = get(q2_81939, NM(103), SITE(122283)); add(t193383, get(g_81941, NM(7), SITE(122284))); }); add(t193384, Value((num(d_81942) * 6.0))); }), get(q2_81939, NM(522), SITE(122285)), made(SHAPE(515), {d_81942, Value((num(get(K2_81938, NM(507), SITE(122286))) * 9.0)), TX(12871), TX(12540)})}; invoke(t193381, NM(1161), SITE(122287), t193382, uint32_t(4)); }); });
{ double e_81946 = 0.0;
for (; (e_81946 < 2.0); (e_81946 = (e_81946 + 1.0))) {
(void)({ double t193387 = ({ Value t193386 = get(g_81941, NM(7), SITE(122288)); (num(t193386) - ((num(d_81942) * e_81946) * 4.0)); }); f2950(K2_81938, q2_81939, t193387, d_81942, 5.4, T6_81940, e_81946); });
} }
Value P15_81943 = f419(K2_81938, T6_81940, made(SHAPE(273), {Value(1.0)})); Value a2_81944 = ({ Value t193388 = get(g_81941, NM(7), SITE(122289)); add(t193388, Value((0.42 * num(d_81942)))); }); double w_81945 = (num(get(K2_81938, NM(507), SITE(122290))) * 7.0);
(void)({ const Value t193389 = P15_81943; ({ const Value t193390[] = {listed({listed({listed({({ Value t193391 = get(g_81941, NM(7), SITE(122291)); add(t193391, Value((0.02 * num(d_81942)))); }), Value(2.1)}), listed({({ Value t193392 = get(g_81941, NM(7), SITE(122292)); add(t193392, Value((0.3 * num(d_81942)))); }), Value(2.24)}), listed({a2_81944, Value(2.62)})})}), get(P15_81943, NM(190), SITE(122293)), Value(Jmax(2.0, (0.15 * num(get(T6_81940, NM(302), SITE(122294))))))}; invoke(t193389, NM(210), SITE(122295), t193390, uint32_t(3)); }); });
(void)({ const Value t193393 = P15_81943; ({ const Value t193394[] = {listed({listed({listed({({ Value t193395 = get(g_81941, NM(7), SITE(122296)); add(t193395, Value((0.02 * num(d_81942)))); }), Value(2.1)}), listed({({ Value t193396 = get(g_81941, NM(7), SITE(122297)); add(t193396, Value((0.3 * num(d_81942)))); }), Value(2.24)}), listed({a2_81944, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T6_81940, NM(302), SITE(122298))))))}; invoke(t193393, NM(210), SITE(122299), t193394, uint32_t(3)); }); });
(void)({ const Value t193397 = P15_81943; ({ const Value t193398[] = {listed({listed({listed({a2_81944, Value(2.62)}), listed({add(a2_81944, Value((0.4 * num(d_81942)))), Value(3.0)})}), ({ const Value t193399 = global(NM(122), SITE(122300)); ({ const Value t193400[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w13433, "", 2, {a2_81944, d_81942, Value(w_81945)}, 2))}; invoke(t193399, NM(123), SITE(122301), t193400, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t193397, NM(210), SITE(122302), t193398, uint32_t(3)); }); });
return undefined;
}
// footballkids 98694
Value w13693(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83239 = c[0]; Value q2_83240 = c[1]; Value T6_83241 = c[2]; 
double n3_83242 = 5.0; double u_83243 = ({ double t196180 = (num(get(K2_83239, NM(507), SITE(123865))) * 0.32); (t196180 + (num(({ const Value t196178 = T6_83241; ({ const Value t196179[] = {Value(1.0)}; invoke(t196178, NM(61), SITE(123866), t196179, uint32_t(1)); }); })) * 9.0)); }); double bx4_83244 = (6.0 * num(({ const Value t196181[] = {get(q2_83240, NM(532), SITE(123867)), Value(4.0), Value(u_83243)}; call(G.noise_269, undefined, t196181, uint32_t(3)); }))); bool dirt2_83245 = less(get(get(K2_83239, NM(504), SITE(123868)), NM(729), SITE(123869)), Value(0.2), 0);
{ double j_83248 = 0.0;
for (; (j_83248 < n3_83242); (j_83248 = (j_83248 + 1.0))) {
{
Value X_83249 = ({ Value t196187 = ({ Value t196184 = ({ Value t196183 = get(q2_83240, NM(103), SITE(123870)); add(t196183, Value((bx4_83244 * (0.5 + (0.1 * j_83248))))); }); add(t196184, Value(((j_83248 - 2.0) * 2.1))); }); add(t196187, Value((num(({ const Value t196185[] = {({ Value t196186 = get(q2_83240, NM(532), SITE(123871)); add(t196186, Value(j_83248)); }), Value(6.0), Value((u_83243 * 1.6))}; call(G.noise_269, undefined, t196185, uint32_t(3)); })) * 1.6))); }); double dir_83250 = (less(X_83249, add(get(q2_83240, NM(103), SITE(123872)), Value(bx4_83244)), 0) ? 1.0 : (-1.0));
(void)({ const Value t196188 = K2_83239; ({ const Value t196189[] = {X_83249, ({ Value t196190 = get(q2_83240, NM(522), SITE(123873)); add(t196190, Value(((Jmod(j_83248, 3.0) - 1.0) * 0.9))); }), ({ Obj* t196191 = object(4); copyInto(t196191, ({ const Value t196192 = K2_83239; ({ const Value t196193[] = {({ Value t196194 = get(q2_83240, NM(532), SITE(123874)); add(t196194, Value(j_83248)); })}; invoke(t196192, NM(578), SITE(123875), t196193, uint32_t(1)); }); })); t196191->put(NM(152), Value((0.7 + (0.1 * Jmod(j_83248, 2.0))))); t196191->put(NM(370), Value(dir_83250)); t196191->put(NM(784), Value(({ double t196195 = (num(get(K2_83239, NM(507), SITE(123876))) * 8.0); (t196195 + (j_83248 * 2.0)); }))); Value{t196191}; })}; invoke(t196188, NM(579), SITE(123877), t196189, uint32_t(3)); }); });
}
} }
double h4_83246 = (std::fabs(num(({ const Value t196196[] = {get(q2_83240, NM(532), SITE(123878)), Value(8.0), Value((u_83243 * 4.0))}; call(G.noise_269, undefined, t196196, uint32_t(3)); }))) * 1.4); Value P15_83247 = ({ const Value t196197[] = {K2_83239, add(get(q2_83240, NM(103), SITE(123879)), Value(bx4_83244)), get(q2_83240, NM(522), SITE(123880)), get(T6_83241, NM(190), SITE(123881))}; call(G.spot_3115, undefined, t196197, uint32_t(4)); });
(void)({ const Value t196198 = P15_83247; ({ const Value t196199[] = {Value(0.0), Value((0.12 + h4_83246)), Value(0.13), ({ const Value t196200 = T6_83241; ({ const Value t196201[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t196200, NM(204), SITE(123882), t196201, uint32_t(1)); }); }), Value(true)}; invoke(t196198, NM(349), SITE(123883), t196199, uint32_t(5)); }); });
if (dirt2_83245) {
(void)({ const Value t196202 = K2_83239; ({ const Value t196203[] = {add(get(q2_83240, NM(103), SITE(123884)), Value(bx4_83244)), Value(function(w13694, "", 1, {K2_83239, q2_83240}, 2)), get(q2_83240, NM(522), SITE(123885)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t196202, NM(915), SITE(123886), t196203, uint32_t(9)); }); });
}
(void)({ const Value t196204 = P15_83247; ({ const Value t196205[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t196206 = T6_83241; ({ const Value t196207[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t196206, NM(204), SITE(123887), t196207, uint32_t(1)); }); }), Value(1.4)}; invoke(t196204, NM(210), SITE(123888), t196205, uint32_t(3)); }); });
return undefined;
}
// function 99166
Value w13754(const Call& c) { (void)c;   const Value K2_83560 = c.fn->held_()[0]; const Value i_83561 = c.fn->held_()[1];   
{ double j_83564 = 0.0;
for (; (j_83564 < 3.0); (j_83564 = (j_83564 + 1.0))) {
(void)({ const Value t197137 = K2_83560; ({ const Value t197138[] = {TX(13042), Value(({ double t197139 = (num(get(i_83561, NM(103), SITE(124504))) - 3.0); (t197139 + (j_83564 * 2.8)); })), Value((num(get(i_83561, NM(522), SITE(124505))) - 1.0)), made(SHAPE(2037), {Value((truthy(double(i32(j_83564) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t197140 = get(K2_83560, NM(507), SITE(124506)); add(t197140, Value(j_83564)); })})}; invoke(t197137, NM(1161), SITE(124507), t197138, uint32_t(4)); }); });
} }
return undefined;
}
// windpump 99189
Value w13756(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83577 = c[0]; Value i_83578 = c[1]; Value T6_83579 = c[2]; 
if (!truthy(({ const Value t197180[] = {K2_83577, i_83578, Value((-16.0)), Value(16.0)}; call(G.wide2_3142, undefined, t197180, uint32_t(4)); }))) {
return undefined;
}
Value P15_83580 = ({ const Value t197181[] = {K2_83577, i_83578, T6_83579}; call(G.at9_3141, undefined, t197181, uint32_t(3)); });
(void)({ const Value t197182[] = {K2_83577, P15_83580, get(T6_83579, NM(484), SITE(124545)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t197183 = T6_83579; ({ const Value t197184[] = {Value(1.0)}; invoke(t197183, NM(61), SITE(124546), t197184, uint32_t(1)); }); })))))}; call(G.pumpWheel_3144, undefined, t197182, uint32_t(5)); });
(void)({ const Value t197185[] = {K2_83577, P15_83580, get(T6_83579, NM(484), SITE(124547)), Value(2.4), Value(7.0)}; call(G.dam_3145, undefined, t197185, uint32_t(5)); });
(void)({ const Value t197186 = P15_83580; ({ const Value t197187[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T6_83579, NM(49), SITE(124548)), Value(1.4)}; invoke(t197186, NM(210), SITE(124549), t197187, uint32_t(3)); }); });
(void)({ const Value t197188 = P15_83580; ({ const Value t197189[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t197190 = T6_83579; ({ const Value t197191[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t197190, NM(484), SITE(124550), t197191, uint32_t(1)); }); })}; invoke(t197188, NM(488), SITE(124551), t197189, uint32_t(5)); }); });
Value k_83581 = (equal(get(get(K2_83577, NM(504), SITE(124552)), NM(623), SITE(124553)), TX(13078)) ? TX(1688) : TX(1614));
(void)({ const Value t197192[] = {K2_83577, ({ const Value t197193[] = {K2_83577, get(i_83578, NM(516), SITE(124554)), Value((-2.0))}; call(G.day10_3104, undefined, t197193, uint32_t(3)); }), Value(function(w13757, "", 0, {K2_83577, k_83581, i_83578}, 2))}; call(G.show_3106, undefined, t197192, uint32_t(3)); });
(void)({ Value t197194 = add(get(i_83578, NM(103), SITE(124555)), Value(12.0)); Value t197195 = get(i_83578, NM(522), SITE(124556)); Value t197196 = get(i_83578, NM(516), SITE(124557)); f3001(K2_83577, TX(2230), t197194, t197195, Value(5.0), t197196, get(T6_83579, NM(484), SITE(124558)), undefined, undefined); });
return undefined;
}
// function 100219
Value w13830(const Call& c) { (void)c;   const Value K2_84002 = c.fn->held_()[0]; const Value c2_84008 = c.fn->held_()[1]; const Value i_84003 = c.fn->held_()[2];  Value n3_84024 = c[0]; Value X_84025 = c[1]; Value z_84026 = c[2]; Value o_84027 = c[3]; 
return f13827(X_84025, z_84026, Value(function(w13831, "", 0, {K2_84002, n3_84024, X_84025, z_84026, o_84027}, 2)), c2_84008, K2_84002, i_84003);
}
// function 100458
Value w13867(const Call& c) { (void)c;     Value v_84122 = c[0]; 
return Value((num(v_84122) * 0.88));
}
// reed 101264
Value w13981(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200010[] = {Value(5.0), G.reed2_3223}; call(G.set7_3205, undefined, t200010, uint32_t(2)); });
}
// barber 103230
Value w14101(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85644 = c[0]; Value q2_85645 = c[1]; Value T6_85646 = c[2]; 
Value P15_85647 = ({ const Value t202942[] = {K2_85644, get(T6_85646, NM(7), SITE(128218)), get(T6_85646, NM(8), SITE(128219)), get(T6_85646, NM(302), SITE(128220)), get(T6_85646, NM(190), SITE(128221))}; call(G.pen5_3198, undefined, t202942, uint32_t(5)); }); Value f3_85648 = get(T6_85646, NM(204), SITE(128222));
(void)({ const Value t202943 = P15_85647; ({ const Value t202944[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t202945[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_85648, undefined, t202945, uint32_t(1)); })}; invoke(t202943, NM(488), SITE(128223), t202944, uint32_t(5)); }); });
(void)({ const Value t202946 = P15_85647; ({ const Value t202947[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t202948 = K2_85644; ({ const Value t202949[] = {({ const Value t202950 = K2_85644; ({ const Value t202951[] = {get(get(K2_85644, NM(207), SITE(128224)), NM(506), SITE(128225)), G.WHITE14_3188, Value(0.3)}; invoke(t202950, NM(480), SITE(128226), t202951, uint32_t(3)); }); })}; invoke(t202948, NM(479), SITE(128227), t202949, uint32_t(1)); }); })}; invoke(t202946, NM(488), SITE(128228), t202947, uint32_t(5)); }); });
(void)({ const Value t202952[] = {K2_85644, P15_85647, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t202953[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_85648, undefined, t202953, uint32_t(1)); })}; call(G.tarp2_3262, undefined, t202952, uint32_t(6)); });
(void)({ const Value t202954 = P15_85647; ({ const Value t202955[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t202956[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_85648, undefined, t202956, uint32_t(1)); })}; invoke(t202954, NM(488), SITE(128229), t202955, uint32_t(5)); }); });
(void)({ const Value t202957 = K2_85644; ({ const Value t202958[] = {get(q2_85645, NM(103), SITE(128230)), get(q2_85645, NM(522), SITE(128231)), ({ Obj* t202959 = object(4); copyInto(t202959, ({ const Value t202960 = K2_85644; ({ const Value t202961[] = {get(q2_85645, NM(532), SITE(128232))}; invoke(t202960, NM(578), SITE(128233), t202961, uint32_t(1)); }); })); t202959->put(NM(361), TX(1324)); t202959->put(NM(370), Value(1.0)); t202959->put(NM(588), TX(13167)); Value{t202959}; })}; invoke(t202957, NM(579), SITE(128234), t202958, uint32_t(3)); }); });
(void)({ const Value t202962 = K2_85644; ({ const Value t202963[] = {Value((num(get(q2_85645, NM(103), SITE(128235))) - 0.62)), get(q2_85645, NM(522), SITE(128236)), ({ Obj* t202964 = object(3); copyInto(t202964, ({ const Value t202965 = K2_85644; ({ const Value t202966[] = {add(get(q2_85645, NM(532), SITE(128237)), Value(1.0))}; invoke(t202965, NM(578), SITE(128238), t202966, uint32_t(1)); }); })); t202964->put(NM(361), TX(490)); t202964->put(NM(370), Value(1.0)); Value{t202964}; })}; invoke(t202962, NM(579), SITE(128239), t202963, uint32_t(3)); }); });
return undefined;
}
// silk 103959
Value w14138(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85814 = c[0]; Value P15_85815 = c[1]; Value a2_85816 = c[2]; Value b_85817 = c[3]; Value q2_85818 = c[4]; Value t203350 = c[5]; if (t203350.undef()) t203350 = Value(0.3); Value s2_85819 = t203350; 
const Value t203351 = K2_85814; needObject(t203351); Value c2_85820 = get(t203351, NM(186), SITE(128461)); Value x_85821 = ({ const Value t203352 = P15_85815; ({ const Value t203353[] = {a2_85816}; invoke(t203352, NM(481), SITE(128462), t203353, uint32_t(1)); }); }); Value y_85822 = ({ Value t203357 = ({ const Value t203354 = P15_85815; ({ const Value t203355[] = {b_85817}; invoke(t203354, NM(485), SITE(128463), t203355, uint32_t(1)); }); }); add(t203357, Value((0.5 * std::sin(({ double t203356 = (num(get(K2_85814, NM(507), SITE(128464))) * 1.3); (t203356 + (num(a2_85816) * 2.0)); }))))); }); Value n3_85823 = get(get(K2_85814, NM(207), SITE(128465)), NM(65), SITE(128466));
if (less(n3_85823, Value(0.02), 1)) {
(void)({ const Value t203358[] = {K2_85814, x_85821, y_85822, Value((1.3 * num(get(P15_85815, NM(302), SITE(128467))))), q2_85818, Value((0.4 * num(n3_85823)))}; call(G.glow3_3199, undefined, t203358, uint32_t(6)); });
}
(void)({ const Value t203359 = c2_85820; invoke(t203359, NM(119), SITE(128468), nullptr, uint32_t(0)); });
(void)({ const Value t203360 = c2_85820; ({ const Value t203361[] = {x_85821, y_85822, Value(({ double t203362 = (num(s2_85819) * 0.82); (t203362 * num(get(P15_85815, NM(302), SITE(128469)))); })), Value((num(s2_85819) * num(get(P15_85815, NM(302), SITE(128470))))), Value(0.0), Value(0.0), Value(G.TAU42_3273)}; invoke(t203360, NM(324), SITE(128471), t203361, uint32_t(7)); }); });
(void)({ const Value t203371 = ({ const Value t203363 = K2_85814; ({ const Value t203364[] = {({ const Value t203365 = K2_85814; ({ const Value t203366[] = {({ const Value t203367 = get(K2_85814, NM(207), SITE(128472)); ({ const Value t203368[] = {q2_85818}; invoke(t203367, NM(193), SITE(128473), t203368, uint32_t(1)); }); }), ({ const Value t203369 = K2_85814; ({ const Value t203370[] = {q2_85818, G.WHITE15_3274, Value(0.25)}; invoke(t203369, NM(480), SITE(128474), t203370, uint32_t(3)); }); }), n3_85823}; invoke(t203365, NM(480), SITE(128475), t203366, uint32_t(3)); }); }), Value(0.96)}; invoke(t203363, NM(479), SITE(128476), t203364, uint32_t(2)); }); }); set(c2_85820, NM(27), t203371, SITE(128477)); t203371; });
(void)({ const Value t203372 = c2_85820; invoke(t203372, NM(204), SITE(128478), nullptr, uint32_t(0)); });
if (less(get(P15_85815, NM(302), SITE(128479)), Value(5.0), 1)) {
{
(void)({ const Value t203373 = get(P15_85815, NM(190), SITE(128480)); set(c2_85820, NM(289), t203373, SITE(128481)); t203373; });
(void)({ const Value t203374 = c2_85820; invoke(t203374, NM(291), SITE(128482), nullptr, uint32_t(0)); });
(void)({ const Value t203375 = P15_85815; ({ const Value t203376[] = {listed({listed({listed({a2_85816, Value((num(b_85817) - num(s2_85819)))}), listed({a2_85816, Value(((num(b_85817) - num(s2_85819)) - 0.28))})})}), ({ const Value t203377 = K2_85814; ({ const Value t203378[] = {({ const Value t203379 = get(K2_85814, NM(207), SITE(128483)); ({ const Value t203380[] = {q2_85818}; invoke(t203379, NM(193), SITE(128484), t203380, uint32_t(1)); }); })}; invoke(t203377, NM(479), SITE(128485), t203378, uint32_t(1)); }); }), Value(0.8)}; invoke(t203375, NM(210), SITE(128486), t203376, uint32_t(3)); }); });
}
}
return undefined;
}
// longtails 104418
Value w14149(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85916 = c[0]; Value i_85917 = c[1]; Value T6_85918 = c[2]; 
const Value t203693 = T6_85918; needObject(t203693); Value r4_85919 = get(t203693, NM(61), SITE(128680)); const Value t203694 = K2_85916; needObject(t203694); Value c2_85920 = get(t203694, NM(186), SITE(128681)); double n3_85921 = (3.0 + double(i32((num(({ const Value t203695[] = {Value(1.0)}; call(r4_85919, undefined, t203695, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_85922 = 0.0;
for (; (j_85922 < n3_85921); (j_85922 = (j_85922 + 1.0))) {
{
Value z_85923 = ({ Value t203697 = get(i_85917, NM(522), SITE(128682)); add(t203697, Value((Jmod(j_85922, 2.0) * 9.0))); }); double m3_85924 = ({ Value t203698 = get(K2_85916, NM(116), SITE(128683)); (num(t203698) / num(add(z_85923, get(K2_85916, NM(517), SITE(128684))))); }); Value P15_85925 = ({ const Value t203699[] = {K2_85916, ({ const Value t203700 = K2_85916; ({ const Value t203701[] = {({ Value t203702 = get(i_85917, NM(103), SITE(128685)); add(t203702, Value(((j_85922 - (n3_85921 / 2.0)) * 12.5))); }), z_85923}; invoke(t203700, NM(523), SITE(128686), t203701, uint32_t(2)); }); }), ({ Value t203706 = ({ const Value t203703 = K2_85916; ({ const Value t203704[] = {Value(0.0), z_85923}; invoke(t203703, NM(524), SITE(128687), t203704, uint32_t(2)); }); }); add(t203706, Value((0.5 * std::sin(({ double t203705 = (num(get(K2_85916, NM(507), SITE(128688))) * 0.9); (t203705 + (j_85922 * 2.0)); }))))); }), Value(m3_85924), get(T6_85918, NM(49), SITE(128689)), Value((less(({ const Value t203707[] = {Value(9.0)}; call(r4_85919, undefined, t203707, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t203699, uint32_t(6)); }); Value q2_85926 = ({ const Value t203708 = T6_85918; ({ const Value t203709[] = {({ Value t203711 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t203711, double(i32((num(({ const Value t203710[] = {Value((10.0 + j_85922))}; call(r4_85919, undefined, t203710, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t203708, NM(484), SITE(128690), t203709, uint32_t(1)); }); });
(void)({ const double t203712 = 0.9; set(c2_85920, NM(290), Value(t203712), SITE(128691)); t203712; });
(void)({ const Value t203713[] = {K2_85916, ({ const Value t203714 = P15_85925; ({ const Value t203715[] = {Value(0.0)}; invoke(t203714, NM(481), SITE(128692), t203715, uint32_t(1)); }); }), ({ const Value t203716 = P15_85925; ({ const Value t203717[] = {Value(0.0)}; invoke(t203716, NM(485), SITE(128693), t203717, uint32_t(1)); }); }), Value((9.0 * m3_85924)), Value((0.7 * m3_85924))}; call(G.mirrorOf_3255, undefined, t203713, uint32_t(5)); });
(void)({ const Value t203718 = P15_85925; ({ const Value t203719[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_85926}; invoke(t203718, NM(722), SITE(128694), t203719, uint32_t(2)); }); });
(void)({ const Value t203720 = P15_85925; ({ const Value t203721[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t203722 = T6_85918; ({ const Value t203723[] = {({ Value t203724 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t203724, Jmod(j_85922, 3.0)); })}; invoke(t203722, NM(484), SITE(128695), t203723, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_85924)))}; invoke(t203720, NM(210), SITE(128696), t203721, uint32_t(3)); }); });
(void)({ const Value t203725 = P15_85925; ({ const Value t203726[] = {({ const Value t203727 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t203728[] = {Value(function(w14150, "", 1, {}, 2))}; invoke(t203727, NM(16), SITE(128697), t203728, uint32_t(1)); }); }), ({ const Value t203729 = T6_85918; ({ const Value t203730[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t203729, NM(484), SITE(128698), t203730, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_85924)))}; invoke(t203725, NM(210), SITE(128699), t203726, uint32_t(3)); }); });
(void)({ const Value t203731 = P15_85925; ({ const Value t203732[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t203733 = T6_85918; ({ const Value t203734[] = {({ Value t203736 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t203736, double(i32((num(({ const Value t203735[] = {Value((20.0 + j_85922))}; call(r4_85919, undefined, t203735, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203733, NM(484), SITE(128700), t203734, uint32_t(1)); }); })}; invoke(t203731, NM(722), SITE(128701), t203732, uint32_t(2)); }); });
(void)({ const Value t203737 = P15_85925; ({ const Value t203738[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T6_85918, NM(49), SITE(128702)), Value(1.1)}; invoke(t203737, NM(210), SITE(128703), t203738, uint32_t(3)); }); });
(void)({ const Value t203739 = P15_85925; ({ const Value t203740[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t203741 = T6_85918; ({ const Value t203742[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t203741, NM(484), SITE(128704), t203742, uint32_t(1)); }); })}; invoke(t203739, NM(488), SITE(128705), t203740, uint32_t(5)); }); });
{ double e_85928 = 0.0;
for (; (e_85928 < 3.0); (e_85928 = (e_85928 + 1.0))) {
(void)({ const Value t203744 = P15_85925; ({ const Value t203745[] = {listed({listed({Value((5.8 - (e_85928 * 0.16))), Value((2.9 - (e_85928 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_85928 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t203747 = ({ double t203746 = (num(get(K2_85916, NM(507), SITE(128706))) * 2.2); (t203746 + e_85928); }); (t203747 + j_85922); }))))), Value((1.7 - (e_85928 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_85928 * 0.2)))}), listed({Value((6.1 - (e_85928 * 0.16))), Value((2.9 - (e_85928 * 0.34)))})}), ({ const Value t203748 = T6_85918; ({ const Value t203749[] = {({ Value t203750 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(120.0), Value(152.0), Value(102.0)})}); element(t203750, e_85928); })}; invoke(t203748, NM(484), SITE(128707), t203749, uint32_t(1)); }); }), Value(false)}; invoke(t203744, NM(722), SITE(128708), t203745, uint32_t(3)); }); });
} }
if ((less(get(get(K2_85916, NM(207), SITE(128709)), NM(65), SITE(128710)), Value(0.01), 1) && (Jmod(j_85922, 2.0) == 0.0))) {
(void)({ const Value t203751[] = {K2_85916, P15_85925, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM16_3275, Value(0.8), Value(1.8)}; call(G.lampRow_3258, undefined, t203751, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 104476
Value w14154(const Call& c) { (void)c;   const double a2_85960 = num(c.fn->held_()[0]);  Value q2_85961 = c[0]; 
return listed({listed({add(Value(a2_85960), q2_85961), Value(3.9)}), listed({add(Value(a2_85960), q2_85961), Value(5.6)})});
}
// function 104573
Value w14164(const Call& c) { (void)c;   const Value d_86032 = c.fn->held_()[0];  const Value t204127 = listOf(c[0]); Value a2_86034 = element(t204127, 0.0); Value b_86035 = element(t204127, 1.0); 
return listed({Value((num(a2_86034) * num(d_86032))), b_86035});
}
// function 105425
Value w14238(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_86641 = c.fn->held_()[0]; const Value l_86642 = c.fn->held_()[1]; const Value K2_86640 = c.fn->held_()[2]; const Value a2_86643 = c.fn->held_()[3];  Value d_86644 = c[0]; Value share9_86645 = c[1]; 
return ({ const Value t205870 = P15_86641; ({ const Value t205871[] = {({ const Value t205872 = l_86642; ({ const Value t205873[] = {Value(function(w14239, "", 1, {d_86644, P15_86641}, 2))}; invoke(t205872, NM(16), SITE(130011), t205873, uint32_t(1)); }); }), ({ const Value t205874[] = {K2_86640, Value(((num(a2_86643) * num(get(get(K2_86640, NM(207), SITE(130012)), NM(501), SITE(130013)))) * num(share9_86645)))}; call(G.shade8_3316, undefined, t205874, uint32_t(2)); }), Value(false)}; invoke(t205870, NM(487), SITE(130014), t205871, uint32_t(3)); }); });
}
// function 106089
Value w14277(const Call& c) { (void)c;     Value __86880 = c[0]; Value e_86881 = c[1]; 
return listed({Value(((-140.0) + (num(e_86881) * 28.0))), Value(16.4)});
}
// runners 106660
Value w14336(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87300 = c[0]; Value q2_87301 = c[1]; Value T6_87302 = c[2]; 
double dir_87303 = (less(({ const Value t207778 = T6_87302; ({ const Value t207779[] = {Value(1.0)}; invoke(t207778, NM(61), SITE(131081), t207779, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207781 = listOf(({ const Value t207780[] = {K2_87300, T6_87302, Value(4.6), Value(38.0)}; call(G.pace2_3342, undefined, t207780, uint32_t(4)); })); Value u_87304 = element(t207781, 0.0); Value a2_87305 = element(t207781, 1.0); double n3_87306 = (4.0 + double(i32((num(({ const Value t207782 = T6_87302; ({ const Value t207783[] = {Value(2.0)}; invoke(t207782, NM(61), SITE(131082), t207783, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S44_87307 = listed({TX(13201), TX(13202), TX(13203), TX(13204), TX(13088)});
(void)({ const Value t207784[] = {K2_87300, a2_87305, Value(function(w14337, "", 0, {Value(n3_87306), K2_87300, q2_87301, Value(dir_87303), u_87304, S44_87307}, 2))}; call(G.faded_3343, undefined, t207784, uint32_t(3)); });
return undefined;
}
// clouds 108699
Value w14511(const Call& c) { Globals& G = *now_; (void)c;     Value X_87937 = c[0]; Value z_87938 = c[1]; Value base11_87939 = c[2]; Value k_87940 = c[3]; Value sd_87941 = c[4]; 
Value n3_87942 = ({ const Value t209196[] = {sd_87941, k_87940, X_87937, Value(((num(z_87938) * 0.42) + 230.0)), Value(((num(z_87938) * 0.15) + 70.0)), Value(((num(z_87938) * 0.05) + 22.0))}; call(G.N32_3413, undefined, t209196, uint32_t(6)); }); double off3_87943 = Jmax(0.0, (num(z_87938) - 38.0)); Value open11_87944 = ({ const Value t209197[] = {z_87938, Value(function(w14512, "", 1, {sd_87941, X_87937}, 2))}; call(G.softly_3419, undefined, t209197, uint32_t(2)); }); Value r4_87945 = ({ const Value t209198[] = {sd_87941, add(k_87940, Value(100.0)), X_87937, Value(((num(z_87938) * 0.28) + 700.0))}; call(G.ridge5_3414, undefined, t209198, uint32_t(4)); });
if (less(z_87938, Value(60.0), 0)) {
return Value((num(base11_87939) - ((off3_87943 * 0.5) * num(open11_87944))));
}
Value hill2_87946 = ({ Value t209199 = add(base11_87939, Value(((Jmin(off3_87943, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_87942)))))); add(t209199, Value((Jmax(0.0, (num(z_87938) - 2200.0)) * 0.02))); }); double cape2_87947 = (num(({ const Value t209200[] = {sd_87941, add(k_87940, Value(200.0)), Value((num(X_87937) / ((num(z_87938) * 0.5) + 800.0)))}; call(G.noise_269, undefined, t209200, uint32_t(3)); })) - 0.06); Value out10_87948 = (less(z_87938, Value(2000.0), 0) ? Value(({ Value t209202 = ({ const Value t209201[] = {Value(20.0), z_87938}; call(G.deep2_3418, undefined, t209201, uint32_t(2)); }); Jmax(num(t209202), (num(base11_87939) - (off3_87943 * (0.62 + (0.35 * num(n3_87942)))))); })) : ((cape2_87947 > 0.0) ? Value(({ double t209203 = ((1.0 - std::exp(((-cape2_87947) * 4.2))) * (less(z_87938, Value(20000.0), 1) ? 900.0 : 620.0)); (t209203 * (0.55 + (0.6 * num(r4_87945)))); })) : ({ const Value t209204[] = {Value(25.0), z_87938}; call(G.deep2_3418, undefined, t209204, uint32_t(2)); })));
return ({ const Value t209205[] = {hill2_87946, out10_87948, open11_87944}; call(G.mix3_265, undefined, t209205, uint32_t(3)); });
}
// waterslides 110876
Value w14656(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88737 = c[0]; Value i_88738 = c[1]; Value T6_88739 = c[2]; 
Value P15_88740 = ({ const Value t211501[] = {K2_88737, i_88738, T6_88739}; call(G.begin_3445, undefined, t211501, uint32_t(3)); }); const Value t211502 = K2_88737; needObject(t211502); Value time_88741 = get(t211502, NM(507), SITE(133209)); Value col_88742 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t211503 = P15_88740; ({ const Value t211504[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t211505 = T6_88739; ({ const Value t211506[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t211505, NM(484), SITE(133210), t211506, uint32_t(1)); }); }), Value(1.2)}; invoke(t211503, NM(210), SITE(133211), t211504, uint32_t(3)); }); });
(void)({ const Value t211507 = P15_88740; ({ const Value t211508[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t211509 = T6_88739; ({ const Value t211510[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t211509, NM(484), SITE(133212), t211510, uint32_t(1)); }); })}; invoke(t211507, NM(488), SITE(133213), t211508, uint32_t(5)); }); });
(void)({ const Value t211511 = P15_88740; ({ const Value t211512[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t211513 = T6_88739; ({ const Value t211514[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t211513, NM(484), SITE(133214), t211514, uint32_t(1)); }); })}; invoke(t211511, NM(487), SITE(133215), t211512, uint32_t(2)); }); });
(void)({ const Value t211515 = P15_88740; ({ const Value t211516[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t211515, NM(210), SITE(133216), t211516, uint32_t(1)); }); });
{ double j_88743 = 0.0;
for (; (j_88743 < 3.0); (j_88743 = (j_88743 + 1.0))) {
{
double d_88744 = ((j_88743 == 1.0) ? (-1.0) : 1.0); Value l_88745 = Value(array());
{ double e_88746 = 0.0;
for (; (e_88746 <= 24.0); (e_88746 = (e_88746 + 1.0))) {
{
double u_88747 = (e_88746 / 24.0);
(void)({ const Value t211519 = l_88745; ({ const Value t211520[] = {listed({Value((d_88744 * ({ double t211521 = (4.0 + ((20.0 + (6.0 * j_88743)) * u_88747)); (t211521 + (4.0 * std::sin(((u_88747 * 9.0) + j_88743)))); }))), Value((({ double t211522 = (20.6 * Jpow((1.0 - u_88747), (1.1 + (0.3 * j_88743)))); (t211522 + ((1.4 * std::sin(((u_88747 * 12.0) + j_88743))) * (1.0 - u_88747))); }) + 0.6))})}; invoke(t211519, NM(2), SITE(133217), t211520, uint32_t(1)); }); });
}
} }
(void)({ const Value t211523 = P15_88740; ({ const Value t211524[] = {listed({l_88745}), ({ const Value t211525 = T6_88739; ({ const Value t211526[] = {element(col_88742, j_88743)}; invoke(t211525, NM(484), SITE(133218), t211526, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P15_88740, NM(302), SITE(133219))))))}; invoke(t211523, NM(210), SITE(133220), t211524, uint32_t(3)); }); });
if ((less(get(get(K2_88737, NM(207), SITE(133221)), NM(65), SITE(133222)), Value(0.5), 0) && less(get(get(K2_88737, NM(504), SITE(133223)), NM(608), SITE(133224)), Value(18.0), 1))) {
{
double u_88748 = Jmod(({ double t211527 = (num(time_88741) * 0.14); (t211527 + (j_88743 * 0.37)); }), 1.0); Value p_88749 = element(l_88745, double(i32((u_88748 * 24.0)) | i32(0.0)));
(void)({ const Value t211528 = P15_88740; ({ const Value t211529[] = {element(p_88749, 0.0), add(element(p_88749, 1.0), Value(0.8)), Value(0.6), ({ const Value t211530 = T6_88739; ({ const Value t211531[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t211530, NM(484), SITE(133225), t211531, uint32_t(1)); }); }), Value(false)}; invoke(t211528, NM(349), SITE(133226), t211529, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t211532 = P15_88740; ({ const Value t211533[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t211534 = T6_88739; ({ const Value t211535[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t211534, NM(484), SITE(133227), t211535, uint32_t(1)); }); })}; invoke(t211532, NM(488), SITE(133228), t211533, uint32_t(5)); }); });
for (Walk t211536(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t211536.next();) { const Value t211537 = listOf(t211536.now()); Value x_88750 = element(t211537, 0.0); Value h4_88751 = element(t211537, 1.0);
(void)({ double t211540 = double(i32(num(add(get(i_88738, NM(516), SITE(133229)), x_88750))) | i32(0.0)); f3305(K2_88737, P15_88740, x_88750, h4_88751, Value(t211540), ({ const Value t211538 = T6_88739; ({ const Value t211539[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; invoke(t211538, NM(484), SITE(133230), t211539, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// gatorpond 111550
Value w14733(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89269 = c[0]; Value q2_89270 = c[1]; Value T6_89271 = c[2]; 
const Value t213004 = K2_89269; needObject(t213004); Value c2_89272 = get(t213004, NM(186), SITE(134228)); Value css12_89273 = get(t213004, NM(479), SITE(134229)); Value L5_89274 = get(t213004, NM(207), SITE(134230));
(void)({ const Value t213005 = c2_89272; invoke(t213005, NM(119), SITE(134231), nullptr, uint32_t(0)); });
(void)({ const Value t213006 = c2_89272; ({ const Value t213007[] = {get(T6_89271, NM(7), SITE(134232)), get(T6_89271, NM(8), SITE(134233)), Value((11.0 * num(get(T6_89271, NM(302), SITE(134234))))), Value((1.3 * num(get(T6_89271, NM(302), SITE(134235))))), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t213006, NM(324), SITE(134236), t213007, uint32_t(7)); }); });
(void)({ const Value t213011 = ({ const Value t213008[] = {({ const Value t213009 = K2_89269; ({ const Value t213010[] = {get(L5_89274, NM(506), SITE(134237)), get(L5_89274, NM(13), SITE(134238)), Value(0.3)}; invoke(t213009, NM(480), SITE(134239), t213010, uint32_t(3)); }); })}; call(css12_89273, undefined, t213008, uint32_t(1)); }); set(c2_89272, NM(27), t213011, SITE(134240)); t213011; });
(void)({ const Value t213012 = c2_89272; invoke(t213012, NM(204), SITE(134241), nullptr, uint32_t(0)); });
(void)({ const Value t213014 = ({ const Value t213013[] = {get(K2_89269, NM(49), SITE(134242)), Value(0.4)}; call(css12_89273, undefined, t213013, uint32_t(2)); }); set(c2_89272, NM(289), t213014, SITE(134243)); t213014; });
(void)({ const Value t213015 = c2_89272; invoke(t213015, NM(291), SITE(134244), nullptr, uint32_t(0)); });
(void)({ const Value t213016 = K2_89269; ({ const Value t213017[] = {TX(1454), Value((num(get(q2_89270, NM(103), SITE(134245))) - 5.0)), Value((num(get(q2_89270, NM(522), SITE(134246))) - 1.6)), made(SHAPE(2126), {Value(1.0), TX(13424), Value(0.9)})}; invoke(t213016, NM(1161), SITE(134247), t213017, uint32_t(4)); }); });
Value P15_89275 = ({ const Value t213018[] = {K2_89269, T6_89271}; call(G.small6_3446, undefined, t213018, uint32_t(2)); });
(void)({ const Value t213019 = P15_89275; ({ const Value t213020[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t213021 = T6_89271; ({ const Value t213022[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t213021, NM(204), SITE(134248), t213022, uint32_t(1)); }); }), Value(1.4)}; invoke(t213019, NM(210), SITE(134249), t213020, uint32_t(3)); }); });
(void)({ const Value t213023 = P15_89275; ({ const Value t213024[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t213025 = T6_89271; ({ const Value t213026[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t213025, NM(204), SITE(134250), t213026, uint32_t(1)); }); })}; invoke(t213023, NM(488), SITE(134251), t213024, uint32_t(5)); }); });
(void)({ const Value t213027 = P15_89275; ({ const Value t213028[] = {TX(13448), Value(9.0), Value(1.24), Value(0.23), ({ const Value t213029[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_89273, undefined, t213029, uint32_t(1)); })}; invoke(t213027, NM(39), SITE(134252), t213028, uint32_t(5)); }); });
(void)({ const Value t213030 = P15_89275; ({ const Value t213031[] = {TX(13449), Value(9.0), Value(0.92), Value(0.25), ({ const Value t213032[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_89273, undefined, t213032, uint32_t(1)); })}; invoke(t213030, NM(39), SITE(134253), t213031, uint32_t(5)); }); });
return undefined;
}
// quay2 111940
Value w14752(const Call& c) { (void)c;     Value K2_89329 = c[0]; Value P15_89330 = c[1]; Value i_89331 = c[2]; Value a2_89332 = c[3]; Value b_89333 = c[4]; Value mat5_89334 = c[5]; 
double d_89335 = ({ Value t213207 = ({ const Value t213201 = get(K2_89329, NM(515), SITE(134376)); ({ const Value t213202[] = {get(i_89331, NM(103), SITE(134377))}; invoke(t213201, NM(42), SITE(134378), t213202, uint32_t(1)); }); }); (num(t213207) - num(({ const Value t213203 = global(NM(14), SITE(134379)); ({ Arr* t213204 = array(1); spread(t213204, ({ const Value t213205 = listed({a2_89332, Value(0.0), b_89333}); ({ const Value t213206[] = {Value(function(w14753, "", 1, {K2_89329, i_89331}, 2))}; invoke(t213205, NM(16), SITE(134380), t213206, uint32_t(1)); }); })); const Value t213204r = invoke(t213203, NM(134), SITE(134381), t213204->a, uint32_t(t213204->n)); keep(t213204); t213204r; }); }))); });
if ((d_89335 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t213208 = P15_89330; ({ const Value t213209[] = {a2_89332, Value(((-d_89335) - 1.4)), Value((num(b_89333) - num(a2_89332))), Value((d_89335 + 1.4)), ({ const Value t213210[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_89334, undefined, t213210, uint32_t(1)); })}; invoke(t213208, NM(488), SITE(134382), t213209, uint32_t(5)); }); });
(void)({ const Value t213211 = P15_89330; ({ const Value t213212[] = {a2_89332, Value((-0.5)), Value((num(b_89333) - num(a2_89332))), Value(0.5), ({ const Value t213213[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_89334, undefined, t213213, uint32_t(1)); })}; invoke(t213211, NM(488), SITE(134383), t213212, uint32_t(5)); }); });
return Value(d_89335);
}
// function 113303
Value w14850(const Call& c) { (void)c;     Value x_89999 = c[0]; 
return listed({listed({x_89999, Value(3.0)}), listed({x_89999, Value((less(x_89999, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// padrow 113564
Value w14868(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90164 = c[0]; Value i_90165 = c[1]; Value T6_90166 = c[2]; 
Value P15_90167 = ({ const Value t215752[] = {K2_90164, T6_90166}; call(G.P04_3508, undefined, t215752, uint32_t(2)); }); const Value t215753 = T6_90166; needObject(t215753); Value mat5_90168 = get(t215753, NM(484), SITE(135673)); Value m3_90169 = get(t215753, NM(302), SITE(135674)); Value r4_90170 = get(t215753, NM(61), SITE(135675)); Value st6_90171 = ({ const Value t215754[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_90168, undefined, t215754, uint32_t(1)); }); Value con_90172 = ({ const Value t215755[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_90168, undefined, t215755, uint32_t(1)); });
for (Walk t215756(listed({Value((-150.0)), Value(60.0)})); t215756.next();) { Value x_90173 = t215756.now();
{
(void)({ const Value t215757 = P15_90167; ({ const Value t215758[] = {listed({listed({Value((num(x_90173) - 70.0)), Value(0.0)}), listed({Value((num(x_90173) - 30.0)), Value(11.0)}), listed({add(x_90173, Value(30.0)), Value(11.0)}), listed({add(x_90173, Value(56.0)), Value(0.0)})}), con_90172}; invoke(t215757, NM(487), SITE(135676), t215758, uint32_t(2)); }); });
(void)({ const Value t215759 = P15_90167; ({ const Value t215760[] = {listed({listed({listed({Value((num(x_90173) - 34.0)), Value(6.0)}), listed({Value((num(x_90173) - 34.0)), Value(150.0)})}), listed({listed({add(x_90173, Value(34.0)), Value(6.0)}), listed({add(x_90173, Value(34.0)), Value(150.0)})}), listed({listed({x_90173, Value((150.0 * 0.6))}), listed({x_90173, Value(11.0)})})}), st6_90171, Value(Jmax(1.1, (1.3 * num(m3_90169))))}; invoke(t215759, NM(210), SITE(135677), t215760, uint32_t(3)); }); });
(void)({ const Value t215761 = P15_90167; ({ const Value t215762[] = {listed({listed({listed({Value((num(x_90173) - 34.0)), Value(150.0)}), listed({x_90173, Value((160.0 * 0.75))}), listed({add(x_90173, Value(34.0)), Value(150.0)})})}), st6_90171, Value(0.7)}; invoke(t215761, NM(210), SITE(135678), t215762, uint32_t(3)); }); });
(void)({ const Value t215763 = P15_90167; ({ const Value t215764[] = {({ Arr* t215765 = array(3); t215765->push(listed({listed({Value((num(x_90173) - 12.0)), Value(11.0)}), listed({Value((num(x_90173) - 12.0)), Value(92.0)})})); t215765->push(listed({listed({Value((num(x_90173) - 4.0)), Value(11.0)}), listed({Value((num(x_90173) - 4.0)), Value(92.0)})})); spread(t215765, ({ const Value t215766 = global(NM(122), SITE(135679)); ({ const Value t215767[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14869, "", 2, {x_90173}, 2))}; invoke(t215766, NM(123), SITE(135680), t215767, uint32_t(2)); }); })); Value{t215765}; }), st6_90171, Value(Jmax(1.0, (0.9 * num(m3_90169))))}; invoke(t215763, NM(210), SITE(135681), t215764, uint32_t(3)); }); });
if (({ bool t215768 = less(x_90173, Value(0.0), 0); (t215768 == !!truthy(double(i32(num(get(i_90165, NM(516), SITE(135682)))) & i32(1.0)))); })) {
{
(void)({ const Value t215769 = P15_90167; ({ const Value t215770[] = {listed({listed({add(x_90173, Value(1.0)), Value(12.0)}), listed({add(x_90173, Value(1.0)), Value(66.0)}), listed({add(x_90173, Value(3.0)), Value(74.0)}), listed({add(x_90173, Value(5.0)), Value(66.0)}), listed({add(x_90173, Value(5.0)), Value(12.0)})}), ({ const Value t215771[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_90168, undefined, t215771, uint32_t(1)); })}; invoke(t215769, NM(487), SITE(135683), t215770, uint32_t(2)); }); });
(void)({ const Value t215772 = P15_90167; ({ const Value t215773[] = {add(x_90173, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t215774[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_90168, undefined, t215774, uint32_t(1)); }), Value(false)}; invoke(t215772, NM(488), SITE(135684), t215773, uint32_t(6)); }); });
}
}
(void)({ const Value t215775 = P15_90167; ({ const Value t215776[] = {listed({listed({listed({add(x_90173, Value(62.0)), Value(0.0)}), listed({add(x_90173, Value(62.0)), Value(74.0)})}), listed({listed({add(x_90173, Value(74.0)), Value(0.0)}), listed({add(x_90173, Value(74.0)), Value(74.0)})})}), st6_90171, Value(Jmax(1.0, num(m3_90169)))}; invoke(t215775, NM(210), SITE(135685), t215776, uint32_t(3)); }); });
(void)({ const Value t215777 = P15_90167; ({ const Value t215778[] = {listed({listed({add(x_90173, Value(56.0)), Value(76.0)}), listed({add(x_90173, Value(58.0)), Value(92.0), add(x_90173, Value(68.0)), Value(92.0)}), listed({add(x_90173, Value(78.0)), Value(92.0), add(x_90173, Value(80.0)), Value(76.0)}), listed({add(x_90173, Value(68.0)), Value(70.0), add(x_90173, Value(56.0)), Value(76.0)})}), ({ const Value t215779[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_90168, undefined, t215779, uint32_t(1)); })}; invoke(t215777, NM(722), SITE(135686), t215778, uint32_t(2)); }); });
if (less(get(get(K2_90164, NM(207), SITE(135687)), NM(65), SITE(135688)), Value(0.01), 1)) {
(void)({ const Value t215780[] = {K2_90164, ({ const Value t215781 = P15_90167; ({ const Value t215782[] = {x_90173}; invoke(t215781, NM(481), SITE(135689), t215782, uint32_t(1)); }); }), ({ const Value t215783 = P15_90167; ({ const Value t215784[] = {Value(40.0)}; invoke(t215783, NM(485), SITE(135690), t215784, uint32_t(1)); }); }), Value((70.0 * num(m3_90169))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K2_90164, NM(207), SITE(135691)), NM(65), SITE(135692)))))}; call(G.glow3_3199, undefined, t215780, uint32_t(6)); });
}
(void)({ const Value t215785[] = {K2_90164, P15_90167, listed({listed({Value((num(x_90173) - 34.0)), Value(150.0)}), listed({add(x_90173, Value(34.0)), Value(150.0)}), listed({add(x_90173, Value(68.0)), Value(92.0)})}), G.RED15_3503}; call(G.lampRow_3258, undefined, t215785, uint32_t(4)); });
}
}
return undefined;
}
// function 115311
Value w15024(const Call& c) { Globals& G = *now_; (void)c;     Value K0_90780 = c[0]; 
Value K2_90781 = ({ const Value t217290[] = {K0_90780}; call(G.onPavement_3165, undefined, t217290, uint32_t(1)); });
(void)({ const Value t217291 = G.more6_3555; ({ const Value t217292[] = {K2_90781}; invoke(t217291, NM(1491), SITE(136601), t217292, uint32_t(1)); }); });
if (truthy(({ const Value t217295 = get(({ Value t217293 = get(K2_90781, NM(619), SITE(136602)); element(t217293, get(K2_90781, NM(620), SITE(136603))); }), NM(3347), SITE(136604)); truthy(t217295) ? t217295 : get(({ Value t217294 = get(K2_90781, NM(619), SITE(136605)); element(t217294, get(K2_90781, NM(622), SITE(136606))); }), NM(3347), SITE(136607)); }))) {
(void)({ const Value t217296[] = {K2_90781}; call(G.front3_3576, undefined, t217296, uint32_t(1)); });
}
return undefined;
}
// rest 115404
Value w15034(const Call& c) { (void)c;     Value q2_90813 = c[0]; Value i_90814 = c[1]; 
if (!truthy(get(q2_90813, NM(271), SITE(136628)))) {
return Value(1.0);
}
Value u_90815 = (less(get(q2_90813, NM(271), SITE(136630)), Value(0.0), 1) ? i_90814 : Value(((num(get(q2_90813, NM(1719), SITE(136629))) - 1.0) - num(i_90814))));
return ({ const Value t217329 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_90815); !t217329.none() ? t217329 : Value(1.0); });
}
// area 115804
Value w15076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90957 = c[0]; Value v_90958 = c[1]; Value t217558 = c[2]; if (t217558.undef()) t217558 = Value(0.34); Value s2_90959 = t217558; 
(void)({ const Value t217559 = self; ({ const Value t217560[] = {l_90957}; invoke(t217559, NM(314), SITE(136814), t217560, uint32_t(1)); }); });
(void)({ const Value t217561 = get(self, NM(186), SITE(136815)); invoke(t217561, NM(277), SITE(136816), nullptr, uint32_t(0)); });
if (truthy(v_90958)) {
{
(void)({ Value t217567 = get(self, NM(186), SITE(136820)); ({ const Value t217566 = (!truthy(({ const Value t217564 = global(NM(122), SITE(136818)); ({ const Value t217565[] = {v_90958}; invoke(t217564, NM(773), SITE(136819), t217565, uint32_t(1)); }); })) ? v_90958 : ({ const Value t217562 = self; ({ const Value t217563[] = {v_90958}; invoke(t217562, NM(779), SITE(136817), t217563, uint32_t(1)); }); })); set(t217567, NM(27), t217566, SITE(136821)); t217566; }); });
(void)({ const Value t217568 = get(self, NM(186), SITE(136822)); invoke(t217568, NM(204), SITE(136823), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_90959)) {
{
(void)({ const Value t217569 = self; ({ const Value t217570[] = {(equal(s2_90959, Value(true)) ? Value(0.34) : s2_90959)}; invoke(t217569, NM(190), SITE(136824), t217570, uint32_t(1)); }); });
(void)({ const Value t217571 = get(self, NM(186), SITE(136825)); invoke(t217571, NM(291), SITE(136826), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// boatup 116899
Value w15203(const Call& c) { (void)c;     Value E2_91643 = c[0]; 
(void)({ const Value t219056 = E2_91643; ({ const Value t219057[] = {TX(13613), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_91643, NM(532), SITE(137563)))) & i32(3.0)))}; invoke(t219056, NM(691), SITE(137564), t219057, uint32_t(6)); }); });
if (less(get(E2_91643, NM(1141), SITE(137565)), Value(0.3), 1)) {
(void)({ const Value t219058 = E2_91643; ({ const Value t219059[] = {Value(1.0), Value((-1.6)), made(SHAPE(2148), {TX(117), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t219058, NM(425), SITE(137566), t219059, uint32_t(5)); }); });
}
return undefined;
}
// door 119360
Value w15316(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91968 = c[0]; 
(void)({ const Value t219667[] = {B14_91968, G.HULL2_3788, G.DADO_3789}; call(G.base5_3787, undefined, t219667, uint32_t(3)); });
(void)({ const Value t219668 = B14_91968; ({ const Value t219669[] = {({ const Value t219670 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t219671[] = {Value(function(w15317, "", 1, {}, 2))}; invoke(t219670, NM(16), SITE(137971), t219671, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t219668, NM(487), SITE(137972), t219669, uint32_t(3)); }); });
(void)({ const Value t219672 = B14_91968; ({ const Value t219673[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t219672, NM(488), SITE(137973), t219673, uint32_t(6)); }); });
(void)({ const Value t219674 = B14_91968; ({ const Value t219675[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t219674, NM(349), SITE(137974), t219675, uint32_t(5)); }); });
(void)({ const Value t219676 = B14_91968; ({ const Value t219677[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t219676, NM(349), SITE(137975), t219677, uint32_t(5)); }); });
(void)({ const Value t219678 = B14_91968; ({ const Value t219679[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t219678, NM(49), SITE(137976), t219679, uint32_t(3)); }); });
(void)({ const Value t219680 = B14_91968; ({ const Value t219681[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t219680, NM(49), SITE(137977), t219681, uint32_t(3)); }); });
for (Walk t219682(listed({Value(0.4), Value(1.2), Value(2.0)})); t219682.next();) { Value y_91970 = t219682.now();
(void)({ const Value t219683 = B14_91968; ({ const Value t219684[] = {Value((-1.36)), y_91970, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t219683, NM(488), SITE(137978), t219684, uint32_t(5)); }); });
}
(void)({ const Value t219685 = B14_91968; ({ const Value t219686[] = {TX(13630), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t219685, NM(39), SITE(137979), t219686, uint32_t(5)); }); });
(void)({ const Value t219687 = B14_91968; ({ const Value t219688[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t219687, NM(488), SITE(137980), t219688, uint32_t(6)); }); });
(void)({ const Value t219689 = B14_91968; ({ const Value t219690[] = {TX(2385), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t219689, NM(39), SITE(137981), t219690, uint32_t(5)); }); });
(void)({ const Value t219691 = B14_91968; ({ const Value t219692[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H4_3773)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t219691, NM(49), SITE(137982), t219692, uint32_t(3)); }); });
(void)({ const Value t219693 = B14_91968; ({ const Value t219694[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H4_3773)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t219693, NM(49), SITE(137983), t219694, uint32_t(3)); }); });
{ double y_91971 = 0.3;
for (; ({ double t219696 = y_91971; (t219696 < G.H4_3773); }); (void)(y_91971 = (y_91971 + 0.34))) {
(void)({ const Value t219697 = B14_91968; ({ const Value t219698[] = {listed({listed({Value(4.4), Value(y_91971)}), listed({Value(4.9), Value(y_91971)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t219697, NM(49), SITE(137984), t219698, uint32_t(3)); }); });
} }
(void)({ const Value t219699 = B14_91968; ({ const Value t219700[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t219699, NM(488), SITE(137985), t219700, uint32_t(6)); }); });
{ double e_91972 = 0.0;
for (; (e_91972 < 4.0); (e_91972 = (e_91972 + 1.0))) {
(void)({ const Value t219702 = B14_91968; ({ const Value t219703[] = {Value((-5.0)), Value((3.3 - (e_91972 * 0.42))), Value((2.2 - (0.4 * double(i32(e_91972) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t219702, NM(488), SITE(137986), t219703, uint32_t(6)); }); });
} }
(void)({ const Value t219704[] = {B14_91968, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe2_3790, undefined, t219704, uint32_t(4)); });
(void)({ const Value t219705[] = {B14_91968, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3786, undefined, t219705, uint32_t(2)); });
return undefined;
}
// bystander 119917
Value w15347(const Call& c) { Globals& G = *now_; (void)c;     Value i_92080 = c[0]; Value B14_92081 = c[1]; 
return ({ const Value t219927[] = {B14_92081, Value(function(w15348, "", 1, {i_92080, B14_92081}, 2))}; call(G.onto3_3802, undefined, t219927, uint32_t(2)); });
}
// kindOf7 120388
Value w15380(const Call& c) { (void)c;     Value i_92314 = c[0]; 
return ({ const Value t220651 = get(i_92314, NM(159), SITE(138549)); truthy(t220651) ? t220651 : TX(265); });
}
// function 120490
Value w15388(const Call& c) { (void)c;     Value v_92384 = c[0]; 
return Value(Jmin(255.0, (num(v_92384) * 1.25)));
}
// room 120652
Value w15398(const Call& c) { Globals& G = *now_; (void)c;     Value i_92476 = c[0]; 
return ({ Obj* t221236 = object(1); copyInto(t221236, ({ Value t221238 = G.ROOM11_3831; element(t221238, ({ const Value t221237[] = {i_92476}; call(G.kindOf7_3827, undefined, t221237, uint32_t(1)); })); })); Value{t221236}; });
}
// small8 120863
Value w15416(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92547 = c[0]; Value T6_92548 = c[1]; 
(void)({ const double t221354 = 0.9; set(get(K2_92547, NM(186), SITE(138927)), NM(290), Value(t221354), SITE(138928)); t221354; });
return ({ const Value t221355[] = {K2_92547, get(T6_92548, NM(7), SITE(138929)), get(T6_92548, NM(8), SITE(138930)), get(T6_92548, NM(302), SITE(138931)), get(T6_92548, NM(190), SITE(138932))}; call(G.pen5_3198, undefined, t221355, uint32_t(5)); });
}
// observatory 121407
Value w15450(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92720 = c[0]; Value i_92721 = c[1]; Value T6_92722 = c[2]; 
Value P15_92723 = ({ const Value t221828[] = {K2_92720, i_92721, T6_92722}; call(G.begin2_3862, undefined, t221828, uint32_t(3)); }); Value mat5_92724 = ({ const Value t221829[] = {K2_92720, T6_92722}; call(G.matOf_3879, undefined, t221829, uint32_t(2)); }); const Value t221830 = K2_92720; needObject(t221830); Value L5_92725 = get(t221830, NM(207), SITE(139220)); Value c2_92726 = get(t221830, NM(186), SITE(139221)); double a2_92727 = (0.75 + (0.15 * std::sin(num(({ double t221831 = (num(get(K2_92720, NM(507), SITE(139222))) * 0.02); add(Value(t221831), get(i_92721, NM(516), SITE(139223))); })))));
(void)({ const Value t221832 = P15_92723; ({ const Value t221833[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t221834[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_92724, undefined, t221834, uint32_t(1)); })}; invoke(t221832, NM(488), SITE(139224), t221833, uint32_t(5)); }); });
(void)({ const Value t221835 = P15_92723; ({ const Value t221836[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t221837[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_92724, undefined, t221837, uint32_t(1)); })}; invoke(t221835, NM(722), SITE(139225), t221836, uint32_t(2)); }); });
(void)({ const Value t221838 = P15_92723; ({ const Value t221839[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t221840[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_92724, undefined, t221840, uint32_t(1)); })}; invoke(t221838, NM(487), SITE(139226), t221839, uint32_t(2)); }); });
double u_92728 = std::cos(a2_92727); double v_92729 = std::sin(a2_92727);
(void)({ const Value t221841 = P15_92723; ({ const Value t221842[] = {listed({f15451((-2.0), (-1.4), u_92728, v_92729), f15451(13.0, (-1.4), u_92728, v_92729), f15451(13.0, 1.4, u_92728, v_92729), f15451((-2.0), 1.4, u_92728, v_92729)}), ({ const Value t221843[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_92724, undefined, t221843, uint32_t(1)); })}; invoke(t221841, NM(487), SITE(139227), t221842, uint32_t(2)); }); });
(void)({ const Value t221844 = P15_92723; ({ const Value t221845[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t221846[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_92724, undefined, t221846, uint32_t(1)); })}; invoke(t221844, NM(488), SITE(139228), t221845, uint32_t(5)); }); });
{ double e_92733 = 0.0;
for (; (e_92733 < 5.0); (e_92733 = (e_92733 + 1.0))) {
{
(void)({ const Value t221850 = ({ const Value t221848[] = {K2_92720, ({ const Value t221849[] = {get(i_92721, NM(516), SITE(139229)), Value(e_92733)}; call(G.hash_268, undefined, t221849, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane7_3197, undefined, t221848, uint32_t(3)); }); set(c2_92726, NM(27), t221850, SITE(139230)); t221850; });
(void)({ const Value t221851 = c2_92726; ({ const Value t221852[] = {({ const Value t221853 = P15_92723; ({ const Value t221854[] = {Value(((-13.0) + (e_92733 * 5.4)))}; invoke(t221853, NM(481), SITE(139231), t221854, uint32_t(1)); }); }), ({ const Value t221855 = P15_92723; ({ const Value t221856[] = {Value(6.4)}; invoke(t221855, NM(485), SITE(139232), t221856, uint32_t(1)); }); }), Value((2.0 * num(get(P15_92723, NM(302), SITE(139233))))), Value((2.0 * num(get(P15_92723, NM(302), SITE(139234)))))}; invoke(t221851, NM(46), SITE(139235), t221852, uint32_t(4)); }); });
}
} }
(void)({ const Value t221857 = P15_92723; ({ const Value t221858[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t221857, NM(210), SITE(139236), t221858, uint32_t(3)); }); });
(void)({ Value t221861 = ({ const Value t221859[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_92724, undefined, t221859, uint32_t(1)); }); f3743(K2_92720, P15_92723, 40.0, Value(9.0), Value(5.0), Value(1.1), t221861, ({ const Value t221860[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_92724, undefined, t221860, uint32_t(1)); })); });
(void)({ L5_92725; undefined; });
return undefined;
}
// function 122255
Value w15542(const Call& c) { (void)c;   const Value c2_93153 = c.fn->held_()[0];   
return ({ const Value t222751 = c2_93153; invoke(t222751, NM(204), SITE(139759), nullptr, uint32_t(0)); });
}
// ajisai 122433
Value w15566(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93353 = c[0]; 
return ({ const Value t223063[] = {({ Arr* t223064 = array(2); t223064->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t223064, ({ const Value t223068 = ({ Arr* t223065 = array(1); spread(t223065, ({ const Value t223067 = ({ const Value t223066[] = {Value(6.0)}; call(global(NM(122), SITE(139885)), undefined, t223066, uint32_t(1)); }); invoke(t223067, NM(112), SITE(139886), nullptr, uint32_t(0)); })); Value{t223065}; }); ({ const Value t223069[] = {Value(function(w15567, "", 1, {s2_93353}, 2))}; invoke(t223068, NM(16), SITE(139887), t223069, uint32_t(1)); }); })); Value{t223064}; })}; call(G.many3_3207, undefined, t223063, uint32_t(1)); });
}
// roofOf 123164
Value w15616(const Call& c) { (void)c;     Value q2_93639 = c[0]; Value m3_93640 = c[1]; 
return add(({ Value t223544 = get(q2_93639, NM(174), SITE(140110)); add(t223544, Value((less(get(q2_93639, NM(628), SITE(140115)), Value(0.2), 0) ? (10.0 * num(m3_93640)) : (less(get(q2_93639, NM(628), SITE(140114)), Value(0.42), 0) ? (0.3 * num(get(q2_93639, NM(552), SITE(140111)))) : (less(get(q2_93639, NM(628), SITE(140113)), Value(0.56), 0) ? (0.3 * num(get(q2_93639, NM(1013), SITE(140112)))) : 0.0))))); }), Value(1.0));
}
// low9 125311
double f15682(Value x_93978, Box* l_93970) { Globals& G = *now_; 
Value e_93979 = ({ const Value t224146[] = {Value(((num(x_93978) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp4_264, undefined, t224146, uint32_t(3)); }); double n3_93980 = std::floor(num(e_93979));
return (({ double t224149 = ({ Value t224148 = ({ const Value t224147[] = {element(get(l_93970->v, NM(127), SITE(140406)), n3_93980), element(get(l_93970->v, NM(127), SITE(140407)), (n3_93980 + 1.0)), Value((num(e_93979) - n3_93980))}; call(G.mix3_265, undefined, t224147, uint32_t(3)); }); (num(t224148) - (num(get(l_93970->v, NM(152), SITE(140408))) * num(x_93978))); }); (t224149 - num(get(l_93970->v, NM(145), SITE(140409)))); }) - 1.0);
}
Value w15682(const Call& c) { (void)c; Box* l_93970 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f15682(c[0], l_93970)); }
// waterfall 125507
Value w15704(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94127 = c[0]; Value i_94128 = c[1]; Value T6_94129 = c[2]; 
Value P15_94130 = ({ const Value t224589[] = {K2_94127, T6_94129}; call(G.at10_4036, undefined, t224589, uint32_t(2)); }); const Value t224590 = K2_94127; needObject(t224590); Value c2_94131 = get(t224590, NM(186), SITE(140637)); Value L5_94132 = get(t224590, NM(207), SITE(140638)); Value q2_94133 = get(T6_94129, NM(484), SITE(140639)); double H7_94134 = (34.0 + (26.0 * num(({ const Value t224591 = T6_94129; ({ const Value t224592[] = {Value(1.0)}; invoke(t224591, NM(61), SITE(140640), t224592, uint32_t(1)); }); })))); double W9_94135 = (5.0 + (4.0 * num(({ const Value t224593 = T6_94129; ({ const Value t224594[] = {Value(2.0)}; invoke(t224593, NM(61), SITE(140641), t224594, uint32_t(1)); }); })))); Value white2_94136 = ({ const Value t224595 = K2_94127; ({ const Value t224596[] = {({ const Value t224597 = K2_94127; ({ const Value t224598[] = {get(i_94128, NM(522), SITE(140642)), ({ const Value t224599 = get(K2_94127, NM(207), SITE(140643)); ({ const Value t224600[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t224599, NM(193), SITE(140644), t224600, uint32_t(1)); }); })}; invoke(t224597, NM(372), SITE(140645), t224598, uint32_t(2)); }); }), Value(0.92)}; invoke(t224595, NM(479), SITE(140646), t224596, uint32_t(2)); }); });
Value edge8_94138 = listed({listed({Value((-78.0)), Value((-6.0))})});
{ double x_94141 = (-74.0);
for (; (x_94141 <= 76.0); (void)(x_94141 = (x_94141 + 3.0))) {
(void)({ const Value t224602 = edge8_94138; ({ const Value t224603[] = {listed({Value(x_94141), Value(Jmax((-5.0), (f15705(x_94141, H7_94134, i_94128) - 5.0)))})}; invoke(t224602, NM(2), SITE(140647), t224603, uint32_t(1)); }); });
} }
(void)({ const Value t224604 = edge8_94138; ({ const Value t224605[] = {listed({Value(80.0), Value((-6.0))})}; invoke(t224604, NM(2), SITE(140648), t224605, uint32_t(1)); }); });
(void)({ const Value t224606 = P15_94130; ({ const Value t224607[] = {edge8_94138, ({ const Value t224608[] = {listed({Value(52.0), Value(76.0), Value(46.0)})}; call(q2_94133, undefined, t224608, uint32_t(1)); })}; invoke(t224606, NM(487), SITE(140649), t224607, uint32_t(2)); }); });
{ double row9_94142 = 0.0;
for (; (row9_94142 < 4.0); (row9_94142 = (row9_94142 + 1.0))) {
{ double e_94143 = 0.0;
for (; (e_94143 < 30.0); (e_94143 = (e_94143 + 1.0))) {
{
double x_94144 = ({ double t224615 = ({ double t224614 = ((-72.0) + (e_94143 * 5.0)); (t224614 + (3.4 * (num(({ const Value t224611 = T6_94129; ({ const Value t224612[] = {Value(({ double t224613 = (60.0 + e_94143); (t224613 + (31.0 * row9_94142)); }))}; invoke(t224611, NM(61), SITE(140650), t224612, uint32_t(1)); }); })) - 0.5))); }); (t224615 + (double(i32(row9_94142) & i32(1.0)) * 2.5)); }); double y_94145 = ({ double t224616 = (f15705(x_94144, H7_94134, i_94128) - 4.0); (t224616 - (11.0 * row9_94142)); });
if (((y_94145 < (truthy(row9_94142) ? 2.0 : (-3.0))) || ((std::fabs(x_94144) < (17.0 - (4.0 * (1.0 - (row9_94142 / 3.0))))) && (y_94145 < (H7_94134 * 0.98))))) {
continue;
}
(void)({ const Value t224617[] = {K2_94127, P15_94130, Value(x_94144), Value((9.0 + (7.0 * num(({ const Value t224618 = T6_94129; ({ const Value t224619[] = {Value(({ double t224620 = (190.0 + e_94143); (t224620 + (31.0 * row9_94142)); }))}; invoke(t224618, NM(61), SITE(140651), t224619, uint32_t(1)); }); }))))), ((Jmod(({ double t224621 = (e_94143 * 7.0); (t224621 + (row9_94142 * 3.0)); }), 5.0) < 3.0) ? TX(2389) : TX(2390)), ({ const Value t224622[] = {({ Value t224624 = ({ Value t224623 = get(i_94128, NM(516), SITE(140652)); add(t224623, Value(e_94143)); }); add(t224624, Value(row9_94142)); }), Value(6.0)}; call(G.mod2_3982, undefined, t224622, uint32_t(2)); }), null, Value(Jmax((-1.0), y_94145))}; call(G.grow2_3969, undefined, t224617, uint32_t(8)); });
}
} }
} }
(void)({ const Value t224625 = P15_94130; ({ const Value t224626[] = {listed({listed({Value((-20.0)), Value((-4.0))}), listed({Value((-17.0)), Value((H7_94134 * 0.22))}), listed({Value((-18.0)), Value((H7_94134 * 0.38))}), listed({Value((-14.0)), Value((H7_94134 * 0.56))}), listed({Value((-14.5)), Value((H7_94134 * 0.7))}), listed({Value((-10.0)), Value((H7_94134 * 0.84))}), listed({Value((-8.0)), Value((H7_94134 + 1.0))}), listed({Value((-3.0)), Value((H7_94134 + 3.4))}), listed({Value(5.0), Value((H7_94134 + 4.0))}), listed({Value(9.0), Value((H7_94134 * 0.97))}), listed({Value(13.0), Value((H7_94134 * 0.84))}), listed({Value(13.6), Value((H7_94134 * 0.68))}), listed({Value(17.0), Value((H7_94134 * 0.5))}), listed({Value(16.4), Value((H7_94134 * 0.3))}), listed({Value(21.0), Value((H7_94134 * 0.12))}), listed({Value(22.0), Value((-4.0))})}), ({ const Value t224627[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_94133, undefined, t224627, uint32_t(1)); })}; invoke(t224625, NM(487), SITE(140653), t224626, uint32_t(2)); }); });
(void)({ const Value t224628 = P15_94130; ({ const Value t224629[] = {listed({listed({Value((-18.0)), Value((H7_94134 * 0.38))}), listed({Value((-14.0)), Value((H7_94134 * 0.56))}), listed({Value((-14.5)), Value((H7_94134 * 0.7))}), listed({Value((-10.0)), Value((H7_94134 * 0.84))}), listed({Value((-9.0)), Value((H7_94134 * 0.6))}), listed({Value((-12.0)), Value((H7_94134 * 0.46))}), listed({Value((-11.0)), Value((H7_94134 * 0.3))})}), ({ const Value t224630[] = {listed({Value(114.0), Value(113.0), Value(103.0)})}; call(q2_94133, undefined, t224630, uint32_t(1)); }), Value(false)}; invoke(t224628, NM(487), SITE(140654), t224629, uint32_t(3)); }); });
(void)({ const Value t224631 = P15_94130; ({ const Value t224632[] = {listed({listed({Value(9.0), Value((H7_94134 * 0.97))}), listed({Value(13.0), Value((H7_94134 * 0.84))}), listed({Value(13.6), Value((H7_94134 * 0.68))}), listed({Value(9.5), Value((H7_94134 * 0.6))}), listed({Value(7.5), Value((H7_94134 * 0.8))})}), ({ const Value t224633[] = {listed({Value(112.0), Value(111.0), Value(101.0)})}; call(q2_94133, undefined, t224633, uint32_t(1)); }), Value(false)}; invoke(t224631, NM(487), SITE(140655), t224632, uint32_t(3)); }); });
(void)({ const Value t224634 = P15_94130; ({ const Value t224635[] = {listed({listed({Value(17.0), Value((H7_94134 * 0.5))}), listed({Value(16.4), Value((H7_94134 * 0.3))}), listed({Value(21.0), Value((H7_94134 * 0.12))}), listed({Value(22.0), Value((-4.0))}), listed({Value(11.0), Value((-4.0))}), listed({Value(13.0), Value((H7_94134 * 0.26))})}), ({ const Value t224636[] = {listed({Value(80.0), Value(82.0), Value(76.0)})}; call(q2_94133, undefined, t224636, uint32_t(1)); }), Value(false)}; invoke(t224634, NM(487), SITE(140656), t224635, uint32_t(3)); }); });
(void)({ const Value t224637 = P15_94130; ({ const Value t224638[] = {listed({listed({Value((-20.0)), Value((-4.0))}), listed({Value((-17.0)), Value((H7_94134 * 0.22))}), listed({Value((-12.0)), Value((H7_94134 * 0.14))}), listed({Value((-9.0)), Value((-4.0))})}), ({ const Value t224639[] = {listed({Value(82.0), Value(84.0), Value(78.0)})}; call(q2_94133, undefined, t224639, uint32_t(1)); }), Value(false)}; invoke(t224637, NM(487), SITE(140657), t224638, uint32_t(3)); }); });
(void)({ const Value t224640 = P15_94130; ({ const Value t224641[] = {listed({listed({listed({Value((-12.0)), Value((H7_94134 * 0.7))}), listed({Value((-9.0)), Value((H7_94134 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H7_94134 * 0.74))}), listed({Value(10.0), Value((H7_94134 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H7_94134 * 0.4))}), listed({Value((-12.0)), Value((H7_94134 * 0.2))})})}), ({ const Value t224642[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_94133, undefined, t224642, uint32_t(1)); }), Value(1.0)}; invoke(t224640, NM(210), SITE(140658), t224641, uint32_t(3)); }); });
(void)({ const Value t224643 = P15_94130; ({ const Value t224644[] = {listed({listed({Value(((-W9_94135) / 2.0)), Value(H7_94134)}), listed({Value((W9_94135 / 2.0)), Value(H7_94134)}), listed({Value((W9_94135 * 0.62)), Value((H7_94134 * 0.5))}), listed({Value((W9_94135 * 0.8)), Value(0.0)}), listed({Value(((-W9_94135) * 0.8)), Value(0.0)}), listed({Value(((-W9_94135) * 0.56)), Value((H7_94134 * 0.5))})}), white2_94136, Value(false)}; invoke(t224643, NM(487), SITE(140659), t224644, uint32_t(3)); }); });
Value l_94139 = Value(array());
{ double e_94146 = 0.0;
for (; (e_94146 < 16.0); (e_94146 = (e_94146 + 1.0))) {
{
Value u_94147 = ({ Value t224646 = get(K2_94127, NM(507), SITE(140660)); double t224647 = e_94146; f379(t224646, 0.5, t224647, Value(16.0), get(i_94128, NM(516), SITE(140661))); }); double x_94148 = (((num(({ const Value t224648 = T6_94129; ({ const Value t224649[] = {Value((20.0 + e_94146))}; invoke(t224648, NM(61), SITE(140662), t224649, uint32_t(1)); }); })) - 0.5) * W9_94135) * 1.1);
(void)({ const Value t224650 = l_94139; ({ const Value t224651[] = {listed({listed({Value(x_94148), Value((H7_94134 * (1.0 - num(u_94147))))}), listed({Value((x_94148 * 1.05)), Value(Jmax(0.0, ((H7_94134 * (1.0 - num(u_94147))) - 4.0)))})})}; invoke(t224650, NM(2), SITE(140663), t224651, uint32_t(1)); }); });
}
} }
(void)({ const Value t224652 = P15_94130; ({ const Value t224653[] = {l_94139, ({ const Value t224654 = K2_94127; ({ const Value t224655[] = {({ const Value t224656 = K2_94127; ({ const Value t224657[] = {get(i_94128, NM(522), SITE(140664)), ({ const Value t224658 = get(K2_94127, NM(207), SITE(140665)); ({ const Value t224659[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t224658, NM(193), SITE(140666), t224659, uint32_t(1)); }); })}; invoke(t224656, NM(372), SITE(140667), t224657, uint32_t(2)); }); }), Value(0.7)}; invoke(t224654, NM(479), SITE(140668), t224655, uint32_t(2)); }); }), Value(1.0)}; invoke(t224652, NM(210), SITE(140669), t224653, uint32_t(3)); }); });
(void)({ const Value t224660[] = {K2_94127, P15_94130, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_94128, NM(516), SITE(140670))}; call(G.steam_3977, undefined, t224660, uint32_t(8)); });
{ double e_94149 = 0.0;
for (; (e_94149 < 10.0); (e_94149 = (e_94149 + 1.0))) {
{
double x_94150 = ((e_94149 < 5.0) ? ((-26.0) + (e_94149 * 4.0)) : (10.0 + ((e_94149 - 5.0) * 4.0)));
(void)({ const Value t224662[] = {K2_94127, P15_94130, Value(x_94150), Value((8.0 + (6.0 * num(({ const Value t224663 = T6_94129; ({ const Value t224664[] = {Value((40.0 + e_94149))}; invoke(t224663, NM(61), SITE(140671), t224664, uint32_t(1)); }); }))))), (truthy(Jmod(e_94149, 3.0)) ? TX(2389) : TX(2479)), ({ const Value t224665[] = {({ Value t224666 = get(i_94128, NM(516), SITE(140672)); add(t224666, Value(e_94149)); }), Value(6.0)}; call(G.mod2_3982, undefined, t224665, uint32_t(2)); }), null, Value((H7_94134 * (0.1 + (0.72 * ((e_94149 < 5.0) ? (e_94149 / 5.0) : (1.0 - ((e_94149 - 5.0) / 5.0)))))))}; call(G.grow2_3969, undefined, t224662, uint32_t(8)); });
}
} }
if (less(({ const Value t224667 = T6_94129; ({ const Value t224668[] = {Value(5.0)}; invoke(t224667, NM(61), SITE(140673), t224668, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t224669[] = {K2_94127, P15_94130, Value(((-W9_94135) - 6.0)), Value(4.0), G.VERM_3913, Value(object())}; call(G.torii_3939, undefined, t224669, uint32_t(6)); });
}
}
return undefined;
}
// seatorii 125739
Value w15721(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94299 = c[0]; Value i_94300 = c[1]; Value T6_94301 = c[2]; 
Value P15_94302 = ({ const Value t225131[] = {K2_94299, get(T6_94301, NM(481), SITE(140893)), ({ const Value t225132 = K2_94299; ({ const Value t225133[] = {Value(0.0), get(i_94300, NM(522), SITE(140894))}; invoke(t225132, NM(524), SITE(140895), t225133, uint32_t(2)); }); }), get(T6_94301, NM(302), SITE(140896)), get(T6_94301, NM(49), SITE(140897))}; call(G.pen6_3919, undefined, t225131, uint32_t(5)); });
for (Walk t225134(listed({Value((-1.0)), Value(1.0)})); t225134.next();) { Value d_94303 = t225134.now();
(void)({ const Value t225135 = P15_94302; ({ const Value t225136[] = {listed({listed({listed({Value((num(d_94303) * 7.0)), Value(0.0)}), listed({Value((num(d_94303) * 6.1)), Value(6.0)})})}), ({ const Value t225137 = T6_94301; ({ const Value t225138[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t225137, NM(484), SITE(140898), t225138, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P15_94302, NM(302), SITE(140899))))))}; invoke(t225135, NM(210), SITE(140900), t225136, uint32_t(3)); }); });
}
(void)({ const Value t225139[] = {K2_94299, P15_94302, Value(0.0), Value(16.0), G.VERM_3913, made(SHAPE(2220), {null, Value(1.0)})}; call(G.torii_3939, undefined, t225139, uint32_t(6)); });
(void)({ const Value t225140[] = {K2_94299, P15_94302, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_4058, undefined, t225140, uint32_t(4)); });
if (less(({ const Value t225141[] = {K2_94299}; call(G.eve3_3928, undefined, t225141, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t225142[] = {K2_94299, P15_94302, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_3933, undefined, t225142, uint32_t(8)); });
}
return undefined;
}
// squiddry 127197
Value w15865(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95251 = c[0]; Value q2_95252 = c[1]; Value T6_95253 = c[2]; 
Value P15_95254 = ({ const Value t227923[] = {K2_95251, T6_95253}; call(G.at11_4075, undefined, t227923, uint32_t(2)); }); Value f3_95255 = ({ const Value t227924[] = {K2_95251}; call(G.near6_3195, undefined, t227924, uint32_t(1)); });
for (Walk t227925(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t227925.next();) { Value a2_95256 = t227925.now();
(void)({ const Value t227926 = P15_95254; ({ const Value t227927[] = {listed({listed({listed({a2_95256, Value(0.0)}), listed({a2_95256, Value(1.9)})})}), ({ const Value t227928[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_95255, undefined, t227928, uint32_t(1)); }), Value(1.4)}; invoke(t227926, NM(210), SITE(142484), t227927, uint32_t(3)); }); });
}
(void)({ const Value t227929 = P15_95254; ({ const Value t227930[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T6_95253, NM(190), SITE(142485)), Value(0.8)}; invoke(t227929, NM(210), SITE(142486), t227930, uint32_t(3)); }); });
{ double e_95257 = 0.0;
for (; (e_95257 < 26.0); (e_95257 = (e_95257 + 1.0))) {
{
double a2_95258 = ((-2.9) + (Jmod(e_95257, 13.0) * 0.47)); double y_95259 = ((e_95257 < 13.0) ? 1.8 : 1.1); double sw_95260 = (0.05 * std::sin(({ double t227932 = (num(get(K2_95251, NM(507), SITE(142487))) * 2.2); (t227932 + e_95257); })));
(void)({ const Value t227933 = P15_95254; ({ const Value t227934[] = {listed({listed({Value((a2_95258 - 0.1)), Value(y_95259)}), listed({Value((a2_95258 + 0.1)), Value(y_95259)}), listed({Value(((a2_95258 + 0.16) + sw_95260)), Value((y_95259 - 0.14))}), listed({Value(((a2_95258 + 0.07) + sw_95260)), Value((y_95259 - 0.42))}), listed({Value(((a2_95258 - 0.05) + sw_95260)), Value((y_95259 - 0.42))}), listed({Value(((a2_95258 - 0.14) + sw_95260)), Value((y_95259 - 0.14))})}), ({ const Value t227935[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_95255, undefined, t227935, uint32_t(1)); }), Value(false)}; invoke(t227933, NM(487), SITE(142488), t227934, uint32_t(3)); }); });
}
} }
return undefined;
}
// plain9 127899
Value w15939(const Call& c) { Globals& G = *now_; (void)c;     Value X_95610 = c[0]; Value z_95611 = c[1]; Value base11_95612 = c[2]; Value k_95613 = c[3]; Value sd_95614 = c[4]; 
Value n3_95615 = ({ const Value t228770[] = {sd_95614, k_95613, X_95610, Value(((num(z_95611) * 0.42) + 230.0)), Value(((num(z_95611) * 0.15) + 70.0)), Value(((num(z_95611) * 0.05) + 22.0))}; call(G.N35_4125, undefined, t228770, uint32_t(6)); }); double low9_95616 = ({ double t228771 = (num(base11_95612) - 0.8); (t228771 + ((Jmin(num(z_95611), 900.0) * 0.001) * num(n3_95615))); });
if (less(z_95611, Value(1500.0), 0)) {
return Value(low9_95616);
}
Value on14_95617 = ({ const Value t228772[] = {({ const Value t228773[] = {sd_95614, add(k_95613, Value(160.0)), Value((num(X_95610) / 11000.0))}; call(G.noise_269, undefined, t228773, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_267, undefined, t228772, uint32_t(3)); });
return Value((low9_95616 + ({ double t228776 = (num(on14_95617) * (less(z_95611, Value(2500.0), 0) ? 60.0 : (less(z_95611, Value(5000.0), 0) ? 230.0 : (less(z_95611, Value(9000.0), 0) ? 480.0 : (less(z_95611, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t228776 * ({ double t228775 = (0.2 + (1.0 * num(({ const Value t228774[] = {sd_95614, add(k_95613, Value(100.0)), X_95610, Value(((num(z_95611) * 0.24) + 500.0))}; call(G.ribs2_4127, undefined, t228774, uint32_t(4)); })))); (t228775 + (0.16 * num(n3_95615))); })); })));
}
// alp 127957
Value w15952(const Call& c) { Globals& G = *now_; (void)c;     Value X_95690 = c[0]; Value z_95691 = c[1]; Value base11_95692 = c[2]; Value k_95693 = c[3]; Value sd_95694 = c[4]; 
Value n3_95695 = ({ const Value t228858[] = {sd_95694, k_95693, X_95690, Value(((num(z_95691) * 0.42) + 230.0)), Value(((num(z_95691) * 0.15) + 70.0)), Value(((num(z_95691) * 0.05) + 22.0))}; call(G.N35_4125, undefined, t228858, uint32_t(6)); }); double off3_95696 = Jmax(0.0, (num(z_95691) - 38.0)); Value open11_95697 = ({ const Value t228859[] = {z_95691, Value(function(w15953, "", 1, {sd_95694, X_95690}, 2))}; call(G.softly2_4140, undefined, t228859, uint32_t(2)); }); Value r4_95698 = ({ const Value t228860[] = {sd_95694, add(k_95693, Value(100.0)), X_95690, Value(((num(z_95691) * 0.24) + 420.0))}; call(G.ribs2_4127, undefined, t228860, uint32_t(4)); });
if (less(z_95691, Value(60.0), 0)) {
return Value((num(base11_95692) - ((off3_95696 * 0.3) * num(open11_95697))));
}
Value hill2_95699 = add(base11_95692, Value(((Jmin(off3_95696, 1000.0) * 0.5) * ({ double t228861 = (0.45 + (0.8 * num(r4_95698))); (t228861 + (0.3 * num(n3_95695))); })))); double out10_95700 = (less(z_95691, Value(1500.0), 0) ? (num(base11_95692) - (Jmin((off3_95696 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_95695))))) : ({ double t228864 = ({ double t228863 = ({ double t228862 = (num(base11_95692) - 260.0); (t228862 + (640.0 * num(r4_95698))); }); (t228863 + (less(z_95691, Value(5000.0), 1) ? (260.0 * num(r4_95698)) : 0.0)); }); (t228864 + (less(z_95691, Value(12000.0), 1) ? (500.0 * num(r4_95698)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t228865[] = {hill2_95699, Value(out10_95700), open11_95697}; call(G.mix3_265, undefined, t228865, uint32_t(3)); }))));
}
// species 128034
Value w15957(const Call& c) { (void)c;     Value r4_95707 = c[0]; 
return (less(r4_95707, Value(0.3), 0) ? listed({TX(2389), Value(9.0), Value(17.0)}) : (less(r4_95707, Value(0.5), 0) ? listed({TX(2446), Value(8.0), Value(14.0)}) : (less(r4_95707, Value(0.66), 0) ? listed({TX(2540), Value(3.0), Value(5.0)}) : (less(r4_95707, Value(0.84), 0) ? listed({TX(1823), Value(5.0), Value(8.0)}) : listed({TX(2578), Value(7.0), Value(11.0)})))));
}
// species 128318
Value w15964(const Call& c) { (void)c;     Value r4_95714 = c[0]; 
return (less(r4_95714, Value(0.74), 0) ? listed({TX(2441), Value(5.0), Value(12.0)}) : (less(r4_95714, Value(0.88), 0) ? listed({TX(2447), Value(5.0), Value(9.0)}) : listed({TX(2390), Value(5.0), Value(9.0)})));
}
// function 128981
Value w16015(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_95939 = c[0]; 
if (less(get(self, NM(1078), SITE(143288)), Value(0.02), 1)) {
(void)({ const double t229407 = ({ Value t229406 = ({ const Value t229405 = get(o_95939, NM(1078), SITE(143289)); truthy(t229405) ? t229405 : Value(0.0); }); Jmax(num(t229406), num(get(self, NM(1078), SITE(143290)))); }); set(o_95939, NM(1078), Value(t229407), SITE(143291)); t229407; });
}
return undefined;
}
// function 129052
Value w16030(const Call& c) { (void)c;   Box* draw5_95954 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_96026 = c.fn->held_()[1];   
return ({ const Value t229535[] = {K2_96026}; call(draw5_95954->v, undefined, t229535, uint32_t(1)); });
}
// line 131747
Value w16196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96827 = c[0]; 
Value l_96828 = ({ const Value t230703 = get(self, NM(302), SITE(144139)); ({ const Value t230704[] = {get(g_96827, NM(103), SITE(144140))}; invoke(t230703, NM(75), SITE(144141), t230704, uint32_t(1)); }); });
if (truthy(l_96828)) {
return l_96828;
}
Value F6_96829 = ({ Value t230705 = G.LINES2_4336; element(t230705, get(g_96827, NM(603), SITE(144142))); }); Value c2_96830 = get(self, NM(186), SITE(144143)); Value z_96831 = ({ const Value t230706 = self; ({ const Value t230707[] = {g_96827, F6_96829}; invoke(t230706, NM(3405), SITE(144144), t230707, uint32_t(2)); }); }); double lat2_96832 = (30.0 - num(z_96831)); double n3_96833 = std::ceil(({ Value t230708 = add(get(F6_96829, NM(295), SITE(144145)), Value(100.0)); (num(t230708) / G.GAP3_4337); })); Value G23_96834 = Value(array()); Value top3_96835 = Value(array()); Value S44_96836 = Value(array());
{ double e_96842 = (-n3_96833);
for (; (e_96842 <= n3_96833); (e_96842 = (e_96842 + 1.0))) {
{
Value X_96843 = ({ Value t230711 = get(g_96827, NM(103), SITE(144146)); add(t230711, Value(({ double t230710 = e_96842; (t230710 * G.GAP3_4337); }))); });
(void)({ const Value t230712 = G23_96834; ({ const Value t230713[] = {({ const Value t230714 = self; ({ const Value t230715[] = {X_96843, Value(lat2_96832)}; invoke(t230714, NM(611), SITE(144147), t230715, uint32_t(2)); }); })}; invoke(t230712, NM(2), SITE(144148), t230713, uint32_t(1)); }); });
if (truthy(({ const Value t230716 = lengthOf(S44_96836, SITE(144149)); !truthy(t230716) ? t230716 : Value(double(i32(e_96842) & i32(1.0))); }))) {
(void)({ const Value t230717 = S44_96836; ({ const Value t230718[] = {element(S44_96836, (num(lengthOf(S44_96836, SITE(144150))) - 1.0))}; invoke(t230717, NM(2), SITE(144151), t230718, uint32_t(1)); }); });
} else {
{
Value eye5_96844 = add(({ const Value t230719 = get(c2_96830, NM(4), SITE(144152)); ({ const Value t230720[] = {X_96843}; invoke(t230719, NM(42), SITE(144153), t230720, uint32_t(1)); }); }), Value(2.0));
double t_96845 = (-9.0);
for (Walk t230721(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t230721.next();) { Value u_96846 = t230721.now();
(void)(t_96845 = ({ double t230724 = t_96845; Jmax(t230724, ((num(({ const Value t230722 = self; ({ const Value t230723[] = {X_96843, Value((lat2_96832 * num(u_96846)))}; invoke(t230722, NM(611), SITE(144154), t230723, uint32_t(2)); }); })) - num(eye5_96844)) / num(u_96846))); }));
}
(void)({ const Value t230725 = S44_96836; ({ const Value t230726[] = {add(add(eye5_96844, Value(t_96845)), Value(1.0))}; invoke(t230725, NM(2), SITE(144155), t230726, uint32_t(1)); }); });
}
}
}
} }
Value N8_96837 = lengthOf(G23_96834, SITE(144156)); double d_96838 = ({ Value t230727 = get(F6_96829, NM(3406), SITE(144157)); (num(t230727) * G.GAP3_4337); }); double most2_96840 = (truthy(get(F6_96829, NM(258), SITE(144158))) ? 14.0 : 17.0);
{ double i_96851 = 0.0;
for (; less(Value(i_96851), N8_96837, 0); (i_96851 = (i_96851 + 1.0))) {
(void)({ const Value t230729 = top3_96835; ({ const Value t230730[] = {Value(({ Value t230733 = element(G23_96834, i_96851); Jmax(num(t230733), ({ double t230732 = ({ Value t230731 = element(S44_96836, i_96851); (num(t230731) - num(get(F6_96829, NM(145), SITE(144159)))); }); Jmin(t230732, (f16197(Value(i_96851), G23_96834) + most2_96840)); })); }))}; invoke(t230729, NM(2), SITE(144160), t230730, uint32_t(1)); }); });
} }
{ double i_96852 = 1.0;
for (; less(Value(i_96852), N8_96837, 0); (i_96852 = (i_96852 + 1.0))) {
(void)({ double t230737 = i_96852; ({ const double t230736 = ({ Value t230735 = element(top3_96835, i_96852); Jmax(num(t230735), (num(element(top3_96835, (i_96852 - 1.0))) - d_96838)); }); put(top3_96835, Value(t230737), Value(t230736)); t230736; }); });
} }
{ double i_96853 = (num(N8_96837) - 2.0);
for (; (i_96853 >= 0.0); (i_96853 = (i_96853 - 1.0))) {
(void)({ double t230741 = i_96853; ({ const double t230740 = ({ Value t230739 = element(top3_96835, i_96853); Jmax(num(t230739), (num(element(top3_96835, (i_96853 + 1.0))) - d_96838)); }); put(top3_96835, Value(t230741), Value(t230740)); t230740; }); });
} }
Value H7_96841 = ({ const Value t230742 = G23_96834; ({ const Value t230743[] = {Value(function(w16198, "", 2, {top3_96835, Value(most2_96840), G23_96834}, 2))}; invoke(t230742, NM(16), SITE(144161), t230743, uint32_t(1)); }); });
{ double r4_96856 = 0.0;
for (; (r4_96856 < 6.0); (r4_96856 = (r4_96856 + 1.0))) {
{ double i_96857 = 1.0;
for (; ({ double t230746 = i_96857; (t230746 < (num(N8_96837) - 1.0)); }); (i_96857 = (i_96857 + 1.0))) {
(void)({ Value t230753 = H7_96841; double t230754 = i_96857; ({ const double t230752 = (num(({ Value t230751 = ({ Value t230749 = ({ Value t230747 = H7_96841; element(t230747, (i_96857 - 1.0)); }); add(t230749, Value((2.0 * num(({ Value t230748 = H7_96841; element(t230748, i_96857); }))))); }); add(t230751, ({ Value t230750 = H7_96841; element(t230750, (i_96857 + 1.0)); })); })) / 4.0); put(t230753, Value(t230754), Value(t230752)); t230752; }); });
} }
} }
(void)(H7_96841 = ({ const Value t230755 = H7_96841; ({ const Value t230756[] = {Value(function(w16199, "", 2, {G23_96834, F6_96829}, 2))}; invoke(t230755, NM(16), SITE(144162), t230756, uint32_t(1)); }); }));
(void)(l_96828 = ({ Obj* t230757 = object(9); copyInto(t230757, F6_96829); t230757->put(NM(603), get(g_96827, NM(603), SITE(144163))); t230757->put(NM(103), get(g_96827, NM(103), SITE(144164))); t230757->put(NM(522), z_96831); t230757->put(NM(516), get(g_96827, NM(516), SITE(144165))); t230757->put(NM(651), Value(lat2_96832)); t230757->put(NM(126), Value(n3_96833)); t230757->put(NM(552), H7_96841); t230757->put(NM(678), G23_96834); Value{t230757}; }));
if (less(get(get(self, NM(302), SITE(144166)), NM(111), SITE(144167)), Value(40.0), 1)) {
(void)({ const Value t230758 = get(self, NM(302), SITE(144168)); invoke(t230758, NM(478), SITE(144169), nullptr, uint32_t(0)); });
}
(void)({ const Value t230759 = get(self, NM(302), SITE(144170)); ({ const Value t230760[] = {get(g_96827, NM(103), SITE(144171)), l_96828}; invoke(t230759, NM(76), SITE(144172), t230760, uint32_t(2)); }); });
return l_96828;
}
// function 133767
Value w16355(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_97845 = c.fn->held_()[0]; const Value K2_97841 = c.fn->held_()[1]; const Value B14_97903 = c.fn->held_()[2]; const Value g_97844 = c.fn->held_()[3];  Value X_97904 = c[0]; Value i_97905 = c[1]; Value h4_97906 = c[2]; 
Value c2_97907 = ({ Value t232493 = listed({listed({Value(70.0), Value(96.0), Value(120.0)}), get(G.C2_4392, NM(2491), SITE(145083)), lime_97845, listed({Value(148.0), Value(74.0), Value(52.0)}), listed({Value(98.0), Value(108.0), Value(76.0)})}); element(t232493, double(i32((num(call(h4_97906, undefined, nullptr, uint32_t(0))) * 5.0)) | i32(0.0))); }); bool lies3_97908 = less(({ const Value t232494[] = {Value(4.0)}; call(h4_97906, undefined, t232494, uint32_t(1)); }), Value(0.14), 0); double k_97909 = (0.2 * num(({ const Value t232495[] = {Value(5.0)}; call(h4_97906, undefined, t232495, uint32_t(1)); })));
if (lies3_97908) {
{
(void)({ const Value t232496 = K2_97841; ({ const Value t232497[] = {add(X_97904, Value(0.3)), Value(0.29), Value(0.29), Value((0.05 + k_97909)), c2_97907}; invoke(t232496, NM(349), SITE(145084), t232497, uint32_t(5)); }); });
(void)({ const Value t232498 = K2_97841; ({ const Value t232499[] = {X_97904, add(X_97904, Value(0.6)), Value((0.05 + k_97909)), Value((0.95 + k_97909)), Value(0.58), Value(0.58), ({ const Value t232500[] = {c2_97907, Value(0.9)}; call(G.dim10_4391, undefined, t232500, uint32_t(2)); })}; invoke(t232498, NM(675), SITE(145085), t232499, uint32_t(7)); }); });
(void)({ const Value t232501 = K2_97841; ({ const Value t232502[] = {X_97904, Value((0.05 + k_97909)), Value((0.95 + k_97909)), Value(0.0), Value(0.5), ({ const Value t232503[] = {c2_97907, Value(0.7)}; call(G.dim10_4391, undefined, t232503, uint32_t(2)); })}; invoke(t232501, NM(271), SITE(145086), t232502, uint32_t(6)); }); });
return undefined;
}
}
for (Walk t232504(listed({listed({Value(0.0), Value(0.3), ({ const Value t232506[] = {c2_97907, Value(0.9)}; call(G.dim10_4391, undefined, t232506, uint32_t(2)); })}), listed({Value(0.3), Value(0.6), (less(({ const Value t232507[] = {Value(6.0)}; call(h4_97906, undefined, t232507, uint32_t(1)); }), Value(0.5), 0) ? lime_97845 : c2_97907)}), listed({Value(0.6), Value(0.88), ({ const Value t232508[] = {c2_97907, Value(0.96)}; call(G.dim10_4391, undefined, t232508, uint32_t(2)); })})})); t232504.next();) { const Value t232505 = listOf(t232504.now()); Value y02_97910 = element(t232505, 0.0); Value y12_97911 = element(t232505, 1.0); Value q2_97912 = element(t232505, 2.0);
(void)({ const Value t232509 = K2_97841; ({ const Value t232510[] = {add(X_97904, Value(0.29)), Value((0.34 + k_97909)), y02_97910, y12_97911, Value(0.29), q2_97912, Value(less(y12_97911, Value(0.8), 1))}; invoke(t232509, NM(989), SITE(145087), t232510, uint32_t(7)); }); });
}
if ((((Jmod(num(i_97905), 3.0) == 0.0) && less(add(X_97904, Value(4.0)), B14_97903, 0)) && !truthy(({ const Value t232513 = ({ const Value t232512 = g_97844; !truthy(t232512) ? t232512 : Value(({ Value t232511 = add(X_97904, Value(4.0)); less(t232511, element(g_97844, 0.0), 1); })); }); !truthy(t232513) ? t232513 : Value(less(X_97904, element(g_97844, 1.0), 0)); })))) {
(void)({ const Value t232514 = K2_97841; ({ const Value t232515[] = {add(X_97904, Value(0.2)), Value(0.89), Value(0.3), add(X_97904, Value(3.7)), Value(0.92), Value(0.34), Value(0.1), ({ const Value t232516[] = {get(G.C2_4392, NM(53), SITE(145088)), Value((0.9 + (0.3 * num(({ const Value t232517[] = {Value(7.0)}; call(h4_97906, undefined, t232517, uint32_t(1)); })))))}; call(G.dim10_4391, undefined, t232516, uint32_t(2)); })}; invoke(t232514, NM(146), SITE(145089), t232515, uint32_t(8)); }); });
}
return undefined;
}
// toFro2 135337
Value w16435(const Call& c) { (void)c;     Value X_98360 = c[0]; 
double m3_98361 = Jmod((Jmod(num(X_98360), 8000.0) + 8000.0), 8000.0);
return Value(((m3_98361 > 4000.0) ? (8000.0 - m3_98361) : m3_98361));
}
// own6 135841
Value w16454(const Call& c) { (void)c;     Value l_98419 = restArgs(c, 0); 
return ({ const Value t234100 = l_98419; ({ const Value t234101[] = {Value(function(w16455, "", 1, {}, 2))}; invoke(t234100, NM(16), SITE(145941), t234101, uint32_t(1)); }); });
}
// function 135974
Value w16478(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value G23_98483 = c.fn->held_()[0]; const Value pick7_98482 = c.fn->held_()[1]; const Value K2_98480 = c.fn->held_()[2]; const Value name_98481 = c.fn->held_()[3];  Value c2_98484 = c[0]; 
Box* see3_98488 = box();
Value l_98485 = element(G23_98483, Jmod(num(pick7_98482), num(lengthOf(G23_98483, SITE(146053))))); Value sh4_98486 = ({ const Value t234263 = get(l_98485, NM(58), SITE(146054)); truthy(t234263) ? t234263 : l_98485; });
Box* W9_98487 = box(Value(1.0));
see3_98488->v = Value(function(w16479, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_98488), 0), Value(reinterpret_cast<uint64_t>(W9_98487), 0)}, 2));
(void)f16479(sh4_98486, see3_98488, W9_98487);
(void)({ const Value t234264 = W9_98487->v; set(self, NM(62), t234264, SITE(146055)); t234264; });
double k_98489 = (({ double t234265 = G.CELL16_4479; (t234265 / num(W9_98487->v)); }) * 0.97);
(void)({ const Value t234266 = c2_98484; ({ const Value t234267[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t234266, NM(118), SITE(146056), t234267, uint32_t(6)); }); });
(void)({ const Value t234268 = c2_98484; invoke(t234268, NM(119), SITE(146057), nullptr, uint32_t(0)); });
(void)({ const Value t234269 = K2_98480; ({ const Value t234270[] = {c2_98484, l_98485, Value((G.CELL16_4479 / 2.0)), Value((G.CELL16_4479 - 1.0)), Value(k_98489)}; invoke(t234269, NM(509), SITE(146058), t234270, uint32_t(5)); }); });
Value g_98490 = ({ const Value t234271 = c2_98484; ({ const Value t234272[] = {Value(0.0), Value(G.CELL16_4479), Value(0.0), Value((G.CELL16_4479 - k_98489))}; invoke(t234271, NM(301), SITE(146059), t234272, uint32_t(4)); }); });
(void)({ const Value t234273 = g_98490; ({ const Value t234274[] = {Value(0.0), TX(13877)}; invoke(t234273, NM(45), SITE(146060), t234274, uint32_t(2)); }); });
(void)({ const Value t234275 = g_98490; ({ const Value t234276[] = {Value(0.5), TX(13878)}; invoke(t234275, NM(45), SITE(146061), t234276, uint32_t(2)); }); });
(void)({ const Value t234277 = g_98490; ({ const Value t234278[] = {Value(1.0), TX(200)}; invoke(t234277, NM(45), SITE(146062), t234278, uint32_t(2)); }); });
(void)({ const Value t234279 = g_98490; set(c2_98484, NM(27), t234279, SITE(146063)); t234279; });
(void)({ const Value t234280 = c2_98484; invoke(t234280, NM(204), SITE(146064), nullptr, uint32_t(0)); });
Value w_98491 = ({ const Value t234281[] = {name_98481, l_98485}; call(G.workOf_284, undefined, t234281, uint32_t(2)); });
if (truthy(w_98491)) {
{
(void)f16480(get(w_98491, NM(68), SITE(146065)), TX(13879), 1.0, c2_98484, k_98489);
(void)f16480(get(w_98491, NM(65), SITE(146066)), TX(13880), 0.5, c2_98484, k_98489);
(void)f16480(element(get(w_98491, NM(66), SITE(146067)), 1.0), TX(200), 0.55, c2_98484, k_98489);
(void)f16480(element(get(w_98491, NM(67), SITE(146068)), 1.0), TX(200), 0.5, c2_98484, k_98489);
}
}
if (!truthy(get(G23_98483, NM(294), SITE(146069)))) {
{
(void)({ const Value t234282 = TX(13881); set(c2_98484, NM(289), t234282, SITE(146070)); t234282; });
(void)({ const double t234283 = 1.0; set(c2_98484, NM(290), Value(t234283), SITE(146071)); t234283; });
(void)({ const Value t234284 = c2_98484; invoke(t234284, NM(291), SITE(146072), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// build 136283
Value w16524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_98737 = c[0]; Value L5_98738 = c[1]; Value out10_98739 = c[2]; Value M7_98740 = c[3]; Value len3_98741 = c[4]; Value step5_98742 = c[5]; Value fine2_98743 = c[6]; 
Box* kit5_98755 = box();
Value S03_98744 = get(out10_98739, NM(103), SITE(146436)); Value S110_98745 = add(S03_98744, len3_98741); Value cache2_98746 = construct(global(NM(653), SITE(146437)), nullptr, uint32_t(0)); Value F6_98747 = Value(function(w16525, "F6", 1, {cache2_98746, sc_98737, out10_98739}, 2)); Value sheets2_98748 = construct(global(NM(306), SITE(146438)), nullptr, uint32_t(0));
(void)({ const Value t234746 = out10_98739; set(self, NM(143), t234746, SITE(146439)); t234746; });
Value pt_98749 = Value(function(w16526, "pt", 3, {out10_98739}, 2)); Value W9_98750 = Value(function(w16527, "W9", 2, {S03_98744}, 2));
Value band7_98751 = Value(function(w16528, "band7", 7, {F6_98747, L5_98738, pt_98749, W9_98750, cache2_98746, sc_98737, out10_98739, S03_98744}, 2));
Value across4_98752 = Value(function(w16530, "across4", 7, {F6_98747, L5_98738, pt_98749, cache2_98746, sc_98737, out10_98739}, 2));
Value line10_98753 = Value(function(w16531, "line10", 3, {}, 2));
Value bore2_98754 = Value(function(w16534, "bore2", 2, {M7_98740, Value(reinterpret_cast<uint64_t>(kit5_98755), 0), self}, 2)); kit5_98755->v = made(SHAPE(2283), {sc_98737, L5_98738, out10_98739, M7_98740, F6_98747, pt_98749, band7_98751, across4_98752, line10_98753, fine2_98743, step5_98742, S03_98744, S110_98745, W9_98750});
(void)({ const Value t234747 = Value(array()); set(self, NM(211), t234747, SITE(146440)); t234747; });
if (truthy(get(M7_98740, NM(174), SITE(146441)))) {
{
Value t_98809 = get(M7_98740, NM(174), SITE(146442));
double x_98810 = Jmax(num(get(t_98809, NM(103), SITE(146443))), num(S03_98744));
for (Walk t234748(({ const Value t234750 = ({ Arr* t234749 = array(1); spread(t234749, get(M7_98740, NM(102), SITE(146444))); Value{t234749}; }); ({ const Value t234751[] = {Value(function(w16536, "", 2, {}, 2))}; invoke(t234750, NM(78), SITE(146445), t234751, uint32_t(1)); }); })); t234748.next();) { Value h4_98813 = t234748.now();
{
double a2_98814 = Jmax(num(get(h4_98813, NM(60), SITE(146446))), num(S03_98744)); double b_98815 = Jmin(num(get(h4_98813, NM(129), SITE(146447))), num(S110_98745));
if (({ Value t234752 = get(h4_98813, NM(60), SITE(146448)); less(t234752, Value(x_98810), 1); })) {
(void)({ const Value t234753[] = {Value(x_98810), Value(Jmin(num(get(h4_98813, NM(60), SITE(146449))), num(S110_98745)))}; call(bore2_98754, undefined, t234753, uint32_t(2)); });
}
if ((b_98815 > a2_98814)) {
(void)({ const Value t234754 = self; ({ const Value t234755[] = {kit5_98755->v, t_98809, h4_98813, Value(a2_98814), Value(b_98815)}; invoke(t234754, NM(1717), SITE(146450), t234755, uint32_t(5)); }); });
}
(void)(x_98810 = ({ double t234756 = x_98810; Jmax(t234756, num(get(h4_98813, NM(129), SITE(146451)))); }));
}
}
if (({ double t234757 = x_98810; (t234757 < Jmin(num(get(t_98809, NM(101), SITE(146452))), num(S110_98745))); })) {
(void)({ const Value t234758[] = {Value(x_98810), Value(Jmin(num(get(t_98809, NM(101), SITE(146453))), num(S110_98745)))}; call(bore2_98754, undefined, t234758, uint32_t(2)); });
}
}
}
for (Walk t234759(get(M7_98740, NM(2939), SITE(146454))); t234759.next();) { Value q2_98816 = t234759.now();
if ((less(get(q2_98816, NM(129), SITE(146455)), S03_98744, 1) && less(get(q2_98816, NM(60), SITE(146456)), S110_98745, 0))) {
(void)({ const Value t234760 = self; ({ const Value t234761[] = {kit5_98755->v, q2_98816}; invoke(t234760, NM(1193), SITE(146457), t234761, uint32_t(2)); }); });
}
}
for (Walk t234762(get(M7_98740, NM(3439), SITE(146458))); t234762.next();) { Value d_98817 = t234762.now();
(void)({ const Value t234763 = self; ({ const Value t234764[] = {kit5_98755->v, d_98817}; invoke(t234763, NM(1075), SITE(146459), t234764, uint32_t(2)); }); });
}
Value add11_98756 = Value(function(w16537, "add11", 3, {sheets2_98748, S03_98744, S110_98745, out10_98739, self}, 2));
for (Walk t234765(get(M7_98740, NM(102), SITE(146460))); t234765.next();) { Value h4_98824 = t234765.now();
if ((less(get(h4_98824, NM(129), SITE(146461)), S03_98744, 1) && less(get(h4_98824, NM(60), SITE(146462)), S110_98745, 0))) {
(void)({ const Value t234766[] = {h4_98824, get(h4_98824, NM(60), SITE(146463)), get(h4_98824, NM(129), SITE(146464))}; call(add11_98756, undefined, t234766, uint32_t(3)); });
}
}
for (Walk t234767(get(M7_98740, NM(3439), SITE(146465))); t234767.next();) { Value d_98825 = t234767.now();
if ((less(({ Value t234768 = get(d_98825, NM(331), SITE(146466)); add(t234768, get(d_98825, NM(329), SITE(146467))); }), S03_98744, 1) && less(Value(({ Value t234769 = get(d_98825, NM(331), SITE(146468)); (num(t234769) - num(get(d_98825, NM(329), SITE(146469)))); })), S110_98745, 0))) {
(void)({ const Value t234770[] = {d_98825, Value(({ Value t234771 = get(d_98825, NM(331), SITE(146470)); (num(t234771) - num(get(d_98825, NM(329), SITE(146471)))); })), ({ Value t234772 = get(d_98825, NM(331), SITE(146472)); add(t234772, get(d_98825, NM(329), SITE(146473))); })}; call(add11_98756, undefined, t234770, uint32_t(3)); });
}
}
for (Walk t234773(get(M7_98740, NM(2939), SITE(146474))); t234773.next();) { Value q2_98826 = t234773.now();
if ((less(get(q2_98826, NM(129), SITE(146475)), S03_98744, 1) && less(get(q2_98826, NM(60), SITE(146476)), S110_98745, 0))) {
(void)({ const Value t234774[] = {q2_98826, get(q2_98826, NM(60), SITE(146477)), get(q2_98826, NM(129), SITE(146478))}; call(add11_98756, undefined, t234774, uint32_t(3)); });
}
}
(void)({ const Value t234776 = ({ Arr* t234775 = array(1); spread(t234775, sheets2_98748); Value{t234775}; }); set(out10_98739, NM(2810), t234776, SITE(146479)); t234776; });
if (truthy(lengthOf(get(self, NM(211), SITE(146480)), SITE(146481)))) {
(void)({ const Value t234777 = get(out10_98739, NM(637), SITE(146482)); ({ const Value t234778[] = {made(SHAPE(2284), {TX(13883), Value(true), Value(true), add(S03_98744, Value((num(len3_98741) / 2.0))), ({ const Value t234779 = get(self, NM(537), SITE(146483)); ({ const Value t234780[] = {TX(2577), ({ const Value t234781[] = {get(self, NM(211), SITE(146484))}; construct(global(NM(205), SITE(146485)), t234781, uint32_t(1)); })}; invoke(t234779, NM(1890), SITE(146486), t234780, uint32_t(2)); }); })})}; invoke(t234777, NM(2), SITE(146487), t234778, uint32_t(1)); }); });
}
(void)({ const Value t234782 = null; set(self, NM(211), t234782, SITE(146488)); t234782; });
return undefined;
}
// function 136747
Value w16639(const Call& c) { (void)c;   const Value side8_99375 = c.fn->held_()[0]; const Value stopNear_99370 = c.fn->held_()[1]; const Value q2_99387 = c.fn->held_()[2];  Value a2_99388 = c[0]; Value b_99389 = c[1]; 
return (truthy(({ const Value t235661 = ({ const bool t235660 = less(side8_99375, Value(0.0), 1); !t235660 ? Value(t235660) : ({ const Value t235659 = ({ const Value t235657[] = {get(a2_99388, NM(103), SITE(146879))}; call(stopNear_99370, undefined, t235657, uint32_t(1)); }); truthy(t235659) ? t235659 : ({ const Value t235658[] = {get(b_99389, NM(103), SITE(146880))}; call(stopNear_99370, undefined, t235658, uint32_t(1)); }); }); }); !truthy(t235661) ? t235661 : Value(false); })) ? null : q2_99387);
}
// Y 137183
Value f16742(double y_99856, double h4_99836, double q2_99833, Value d_99830) { 
return add(Value(((h4_99836 - y_99856) / q2_99833)), get(d_99830, NM(319), SITE(147485)));
}
// ditch 140940
Value w16919(const Call& c) { (void)c;     Value w_100506 = c[0]; Value X_100507 = c[1]; 
return Value(((equal(get(get(w_100506, NM(104), SITE(148412)), NM(80), SITE(148413)), TX(47)) && !truthy(get(w_100506, NM(457), SITE(148414)))) && (less(({ const Value t237576 = w_100506; ({ const Value t237577[] = {X_100507, Value(function(w16920, "", 1, {}, 2))}; invoke(t237576, NM(267), SITE(148415), t237577, uint32_t(2)); }); }), Value(0.6), 1) || less(({ const Value t237578 = w_100506; ({ const Value t237579[] = {X_100507, Value(function(w16921, "", 1, {}, 2))}; invoke(t237578, NM(267), SITE(148416), t237579, uint32_t(2)); }); }), Value(0.6), 1))));
}
// function 141478
Value w16982(const Call& c) { Globals& G = *now_; (void)c;   const double a2_100793 = num(c.fn->held_()[0]);  Value b_100794 = c[0]; 
return Value((((!truthy(get(b_100794, NM(137), SITE(148937))) && less(get(b_100794, NM(693), SITE(148938)), Value(7.0), 1)) && ({ Value t238244 = get(b_100794, NM(103), SITE(148939)); less(t238244, Value(((a2_100793 + G.PIECE_4692) + 130.0)), 0); })) && less(get(b_100794, NM(101), SITE(148940)), Value((a2_100793 - 130.0)), 1)));
}
// W9 142358
Value f17130(double a2_101587, double b2_101588, double y02_101589, double y12_101590, Value c3_101591, Value col_101580, Value L5_101542, Value R03_101554, Value p_101577) { if (missing(c3_101591)) c3_101591 = col_101580; 
return ({ const Value t240004 = L5_101542; ({ const Value t240005[] = {({ const Value t240006[] = {p_101577, Value(a2_101587), Value(y02_101589)}; call(R03_101554, undefined, t240006, uint32_t(3)); }), ({ const Value t240007[] = {p_101577, Value(b2_101588), Value(y02_101589)}; call(R03_101554, undefined, t240007, uint32_t(3)); }), ({ const Value t240008[] = {p_101577, Value(b2_101588), Value(y12_101590)}; call(R03_101554, undefined, t240008, uint32_t(3)); }), ({ const Value t240009[] = {p_101577, Value(a2_101587), Value(y12_101590)}; call(R03_101554, undefined, t240009, uint32_t(3)); }), c3_101591, Value(3.0)}; invoke(t240004, NM(767), SITE(150449), t240005, uint32_t(6)); }); });
}
// function 142413
Value w17139(const Call& c) { (void)c;   const Value X_101638 = c.fn->held_()[0];  Value i_101644 = c[0]; 
return Value((less(X_101638, Value((num(get(i_101644, NM(103), SITE(150464))) - 9.0)), 1) && less(X_101638, add(get(i_101644, NM(101), SITE(150465)), Value(9.0)), 0)));
}
// function 142459
Value w17150(const Call& c) { (void)c;     Value i_101691 = c[0]; 
return Value(equal(get(i_101691, NM(83), SITE(150598)), TX(592)));
}
// up6 142473
Value f17157(Value X_101714, Box* gb_101703, Value g_101701, Box* ga_101702) { 
return (((({ Value t240200 = gb_101703->v; less(t240200, get(g_101701, NM(129), SITE(150611)), 1); }) && less(X_101714, Value((num(get(g_101701, NM(129), SITE(150612))) - 12.0)), 1)) || (({ Value t240201 = ga_101702->v; less(t240201, get(g_101701, NM(60), SITE(150613)), 0); }) && less(X_101714, add(get(g_101701, NM(60), SITE(150614)), Value(12.0)), 0))) ? Value(1.0) : ({ const Value t240198 = g_101701; ({ const Value t240199[] = {X_101714}; invoke(t240198, NM(145), SITE(150610), t240199, uint32_t(1)); }); }));
}
// w 142535
double f17166(Value X_101774, Value q2_101768) { Globals& G = *now_; 
return ({ Value t240247 = get(G.BAY2_1500, NM(62), SITE(150646)); (num(t240247) * ({ Value t240246 = ({ const Value t240242[] = {X_101774, get(q2_101768, NM(60), SITE(150647)), ({ Value t240243 = get(q2_101768, NM(60), SITE(150648)); add(t240243, get(G.BAY2_1500, NM(563), SITE(150649))); })}; call(G.ease_267, undefined, t240242, uint32_t(3)); }); Jmin(num(t240246), (1.0 - num(({ const Value t240244[] = {X_101774, Value(({ Value t240245 = get(q2_101768, NM(129), SITE(150650)); (num(t240245) - num(get(G.BAY2_1500, NM(563), SITE(150651)))); })), get(q2_101768, NM(129), SITE(150652))}; call(G.ease_267, undefined, t240244, uint32_t(3)); })))); })); });
}
// free 142865
Value w17219(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_102146 = c.fn->held_()[0];   
return ({ const Value t241295 = get(self, NM(537), SITE(151827)); ({ const Value t241296[] = {t_102146}; invoke(t241295, NM(1144), SITE(151828), t241296, uint32_t(1)); }); });
}
// function 142995
Value w17235(const Call& c) { (void)c;   const Value i_102109 = c.fn->held_()[0];  Value t_102205 = c[0]; 
return Value((((equal(get(t_102205, NM(83), SITE(151862)), TX(486)) && !truthy(get(t_102205, NM(459), SITE(151863)))) && ({ Value t241323 = get(i_102109, NM(481), SITE(151864)); less(t241323, add(get(t_102205, NM(103), SITE(151865)), Value(70.0)), 1); })) && ({ Value t241324 = get(i_102109, NM(481), SITE(151866)); less(t241324, Value((num(get(t_102205, NM(101), SITE(151867))) - 120.0)), 0); })));
}
// shade10 143345
Value f17274(Value q3_102601, double f3_102602) { 
return listed({Value((num(element(q3_102601, 0.0)) * f3_102602)), Value((num(element(q3_102601, 1.0)) * f3_102602)), Value((num(element(q3_102601, 2.0)) * f3_102602))});
}
// function 143935
Value w17325(const Call& c) { Globals& G = *now_; (void)c;   const Value b_102857 = c.fn->held_()[0]; const Value t_102858 = c.fn->held_()[1];  Value q2_102859 = c[0]; Value i_102860 = c[1]; 
return ({ const Value t242745[] = {q2_102859, element(b_102857, i_102860), t_102858}; call(G.mix11_4752, undefined, t242745, uint32_t(3)); });
}
// norm2 145356
Value w17367(const Call& c) { (void)c;     Value v_103014 = c[0]; 
double g_103015 = num(({ const Value t243056 = ({ const Value t243054 = global(NM(14), SITE(153594)); ({ Arr* t243055 = array(1); spread(t243055, v_103014); const Value t243055r = invoke(t243054, NM(1882), SITE(153595), t243055->a, uint32_t(t243055->n)); keep(t243055); t243055r; }); }); truthy(t243056) ? t243056 : Value(1.0); }));
return ({ const Value t243057 = v_103014; ({ const Value t243058[] = {Value(function(w17368, "", 1, {Value(g_103015)}, 2))}; invoke(t243057, NM(16), SITE(153596), t243058, uint32_t(1)); }); });
}
// mesh 145675
Value w17441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_103298 = c[0]; Value data_103299 = c[1]; 
Value m3_103300 = made(SHAPE(584), {(G.ids_4787 = Value((num(G.ids_4787) + 1.0)))});
(void)({ const Value t243468 = self; ({ const Value t243469[] = {TX(266), get(m3_103300, NM(80), SITE(153815)), kind3_103298, ((instanceOf(data_103299, global(NM(205), SITE(153817))) || ({ Value t243471 = get(data_103299, NM(3435), SITE(153818)); !equal(t243471, get(get(data_103299, NM(1788), SITE(153819)), NM(3435), SITE(153820))); })) ? ({ const Value t243470 = data_103299; invoke(t243470, NM(74), SITE(153816), nullptr, uint32_t(0)); }) : data_103299)}; invoke(t243468, NM(1182), SITE(153821), t243469, uint32_t(4)); }); });
return m3_103300;
}
// function 146245
Value w17493(const Call& c) { Globals& G = *now_; (void)c;   const Value l_103461 = c.fn->held_()[0]; const Value r4_103460 = c.fn->held_()[1];  Value k_103463 = c[0]; 
return Value(((!truthy(({ const Value t244108 = G.TASTE_4807; ({ const Value t244109[] = {k_103463}; invoke(t244108, NM(443), SITE(154528), t244109, uint32_t(1)); }); })) && !truthy(({ const Value t244112 = ({ const Value t244110 = get(l_103461, NM(710), SITE(154529)); ({ const Value t244111[] = {k_103463}; invoke(t244110, NM(443), SITE(154530), t244111, uint32_t(1)); }); }); !truthy(t244112) ? t244112 : Value((!equal(k_103463, TX(178)) || less(get(r4_103460, NM(488), SITE(154531)), Value(0.0), 1))); }))) && ({ Value t244114 = element(r4_103460, k_103463); !equal(t244114, (truthy(({ const bool t244113 = equal(k_103463, TX(178)); !t244113 ? Value(t244113) : get(r4_103460, NM(654), SITE(154535)); })) ? Value(Jmax(1.0, num(get(get(l_103461, NM(76), SITE(154532)), NM(488), SITE(154533))))) : element(get(l_103461, NM(76), SITE(154534)), k_103463))); })));
}
// light 146687
Value w17562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_103786 = c[0]; Value K2_103787 = c[1]; Value st6_103788 = c[2]; Value s2_103789 = c[3]; 
Value t_103790 = ({ const Value t244744 = ({ const Value t244742 = self; ({ const Value t244743[] = {s2_103789}; invoke(t244742, NM(695), SITE(155089), t244743, uint32_t(1)); }); }); set(self, NM(174), t244744, SITE(155090)); t244744; }); Value day17_103791 = ({ const Value t244745[] = {Value(Jmod((Jmod(num(get(st6_103788, NM(174), SITE(155091))), 24.0) + 24.0), 24.0))}; call(G.lampDay_3706, undefined, t244745, uint32_t(1)); });
if (!truthy(t_103790)) {
return undefined;
}
(void)({ const Value t244748 = ({ const Value t244746 = self; ({ const Value t244747[] = {t_103790, st6_103788}; invoke(t244746, NM(176), SITE(155092), t244747, uint32_t(2)); }); }); set(sh4_103786, NM(3591), t244748, SITE(155093)); t244748; });
(void)({ const Value t244749 = day17_103791; set(sh4_103786, NM(3592), t244749, SITE(155094)); t244749; });
Value inn_103792 = ({ const Value t244750[] = {get(self, NM(4), SITE(155095)), s2_103789}; call(G.underAt_3630, undefined, t244750, uint32_t(2)); });
if (!truthy(inn_103792)) {
return undefined;
}
Value H7_103793 = get(t_103790, NM(102), SITE(155096));
Value a2_103794 = element(H7_103793, 0.0); Value b_103795 = element(H7_103793, 0.0); Value k_103796 = Value(0.0);
{ double i_103799 = 0.0;
for (; ({ double t244752 = i_103799; less(Value(t244752), lengthOf(H7_103793, SITE(155097)), 0); }); (i_103799 = (i_103799 + 1.0))) {
{
if (less(s2_103789, get(element(H7_103793, i_103799), NM(60), SITE(155098)), 3)) {
{
(void)(a2_103794 = (b_103795 = element(H7_103793, i_103799)));
(void)(k_103796 = Value(0.0));
if (truthy(({ const bool t244753 = less(s2_103789, get(element(H7_103793, i_103799), NM(129), SITE(155099)), 1); !t244753 ? Value(t244753) : element(H7_103793, (i_103799 + 1.0)); }))) {
{
(void)(b_103795 = element(H7_103793, (i_103799 + 1.0)));
(void)(k_103796 = ({ const Value t244754[] = {s2_103789, get(element(H7_103793, i_103799), NM(129), SITE(155100)), Value((num(get(element(H7_103793, (i_103799 + 1.0)), NM(60), SITE(155101))) - 60.0))}; call(G.ease_267, undefined, t244754, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_103797 = ({ const Value t244758 = ({ const Value t244755[] = {({ const Value t244756[] = {get(a2_103794, NM(83), SITE(155102)), day17_103791}; call(G.fogAt_4496, undefined, t244756, uint32_t(2)); }), ({ const Value t244757[] = {get(b_103795, NM(83), SITE(155103)), day17_103791}; call(G.fogAt_4496, undefined, t244757, uint32_t(2)); }), k_103796}; call(G.mixc14_4829, undefined, t244755, uint32_t(3)); }); ({ const Value t244759[] = {Value(function(w17563, "", 1, {}, 2))}; invoke(t244758, NM(16), SITE(155104), t244759, uint32_t(1)); }); }); double thick_103798 = ({ Value t244762 = ({ const Value t244760[] = {s2_103789, get(t_103790, NM(103), SITE(155105)), add(get(t_103790, NM(103), SITE(155106)), Value(30.0))}; call(G.ease_267, undefined, t244760, uint32_t(3)); }); (num(t244762) * num(({ const Value t244761[] = {Value((num(get(t_103790, NM(101), SITE(155107))) - num(s2_103789))), Value(0.0), Value(120.0)}; call(G.ease_267, undefined, t244761, uint32_t(3)); }))); });
(void)({ const Value t244764 = ({ Arr* t244763 = array(2); spread(t244763, f3_103797); t244763->push(Value((5600.0 / Jmax(0.02, thick_103798)))); Value{t244763}; }); set(sh4_103786, NM(612), t244764, SITE(155108)); t244764; });
(void)({ const Value t244766 = ({ Arr* t244765 = array(2); spread(t244765, f3_103797); t244765->push(Value(0.0)); Value{t244765}; }); set(sh4_103786, NM(3593), t244766, SITE(155109)); t244766; });
(void)({ const Value t244767 = f3_103797; set(sh4_103786, NM(544), t244767, SITE(155110)); t244767; });
(void)({ const Value t244768 = listed({element(get(sh4_103786, NM(470), SITE(155111)), 0.0), element(get(sh4_103786, NM(470), SITE(155112)), 1.0), Value(0.0), Value(0.0)}); set(sh4_103786, NM(470), t244768, SITE(155113)); t244768; });
return undefined;
}
// function 146726
Value w17567(const Call& c) { (void)c;     Value e_103816 = c[0]; 
return Value(equal(({ Value t244807; t244807 = ({ const Value t244809 = ({ const Value t244808 = e_103816; if (t244808.none()) goto L244806; get(t244808, NM(302), SITE(155144)); }); if (t244809.none()) goto L244806; get(t244809, NM(83), SITE(155145)); }); L244806: t244807; }), TX(13615)));
}
// shows2 148098
Value w17641(const Call& c) { (void)c;     Value q2_104355 = c[0]; Value A3_104356 = c[1]; 
Value o_104357 = get(q2_104355, NM(171), SITE(156254)); Value e_104358 = get(A3_104356, NM(287), SITE(156255)); Value a2_104359 = get(q2_104355, NM(60), SITE(156256)); double back6_104360 = ({ double t246193 = (({ Value t246191 = element(e_104358, 0.0); (num(t246191) - num(get(q2_104355, NM(7), SITE(156257)))); }) * (-std::sin(num(a2_104359)))); (t246193 + (({ Value t246192 = element(e_104358, 2.0); (num(t246192) - num(get(q2_104355, NM(522), SITE(156258)))); }) * std::cos(num(a2_104359)))); });
return Value(((back6_104360 > (((-num(get(get(q2_104355, NM(124), SITE(156259)), NM(85), SITE(156260)))) / 2.0) - 0.5)) && (!truthy(o_104357) || ({ Value t246201 = get(q2_104355, NM(126), SITE(156261)); equal(t246201, Value((num(({ const Value t246200 = ({ Value t246195; t246195 = ({ const Value t246199 = ({ const Value t246198 = ({ const Value t246196 = get(get(A3_104356, NM(173), SITE(156262)), NM(1516), SITE(156263)); ({ const Value t246197[] = {element(get(o_104357, NM(3624), SITE(156264)), 0.0)}; invoke(t246196, NM(75), SITE(156265), t246197, uint32_t(1)); }); }); if (t246198.none()) goto L246194; get(t246198, NM(815), SITE(156266)); }); if (t246199.none()) goto L246194; lengthOf(t246199, SITE(156267)); }); L246194: t246195; }); truthy(t246200) ? t246200 : Value(1.0); })) - 1.0))); }))));
}
// P15 148315
Value f17665(Value x_104525, Value y_104526, Value z_104527, Value q2_104511, Value M7_104514) { 
return listed({({ Value t246839 = ({ Value t246838 = ({ Value t246837 = get(q2_104511, NM(7), SITE(156931)); add(t246837, Value((num(element(M7_104514, 0.0)) * num(x_104525)))); }); add(t246838, Value((num(element(M7_104514, 4.0)) * num(y_104526)))); }); add(t246839, Value((num(element(M7_104514, 8.0)) * num(z_104527)))); }), ({ Value t246842 = ({ Value t246841 = ({ Value t246840 = get(q2_104511, NM(8), SITE(156932)); add(t246840, Value((num(element(M7_104514, 1.0)) * num(x_104525)))); }); add(t246841, Value((num(element(M7_104514, 5.0)) * num(y_104526)))); }); add(t246842, Value((num(element(M7_104514, 9.0)) * num(z_104527)))); }), ({ Value t246845 = ({ Value t246844 = ({ Value t246843 = get(q2_104511, NM(522), SITE(156933)); add(t246843, Value((num(element(M7_104514, 2.0)) * num(x_104525)))); }); add(t246844, Value((num(element(M7_104514, 6.0)) * num(y_104526)))); }); add(t246845, Value((num(element(M7_104514, 10.0)) * num(z_104527)))); })});
}
Value w17665(const Call& c) { (void)c; const Value q2_104511 = c.fn->held_()[0]; const Value M7_104514 = c.fn->held_()[1]; return Value(f17665(c[0], c[1], c[2], q2_104511, M7_104514)); }
// at19 148666
double f17696(Value v_104734, Value R6_104726) { 
return (num(get(R6_104726, NM(103), SITE(157231))) - num(v_104734));
}
// function 149556
Value w17769(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104983 = c.fn->held_()[0]; const Value st6_104942 = c.fn->held_()[1]; const Value s2_104946 = c.fn->held_()[2];   
return ({ const Value t248572 = get(self, NM(1533), SITE(158411)); ({ const Value t248573[] = {self, K2_104983, st6_104942, s2_104946}; invoke(t248572, NM(100), SITE(158412), t248573, uint32_t(4)); }); });
}
// function 150465
Value w17871(const Call& c) { (void)c;   const double u_105775 = num(c.fn->held_()[0]);  Value v_105776 = c[0]; 
return Value((num(v_105776) - u_105775));
}
// function 150572
Value w17876(const Call& c) { (void)c;   const Value cx_105769 = c.fn->held_()[0]; const Value D11_105736 = c.fn->held_()[1]; Box* q2_105733 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_105770 = num(c.fn->held_()[3]);  const Value t250270 = listOf(c[0]); Value X_105788 = element(t250270, 0.0); Value Y_105789 = element(t250270, 1.0); Value R7_105790 = element(t250270, 2.0); 
return listed({add(cx_105769, Value(({ double t250271 = (num(X_105788) - num(get(D11_105736, NM(7), SITE(160001)))); (t250271 * num(get(q2_105733->v, NM(152), SITE(160002)))); }))), Value((cy_105770 - ({ double t250272 = (num(Y_105789) - num(get(D11_105736, NM(8), SITE(160003)))); (t250272 * num(get(q2_105733->v, NM(152), SITE(160004)))); }))), Value((num(R7_105790) * num(get(q2_105733->v, NM(152), SITE(160005)))))});
}
// constructor 150639
Value w17886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t250292 = ({ const Value t250290[] = {Value(({ double t250291 = G.N5_5009; (t250291 * G.S21_5010); }))}; construct(global(NM(205), SITE(160022)), t250290, uint32_t(1)); }); set(self, NM(1084), t250292, SITE(160023)); t250292; });
(void)({ const double t250293 = 0.0; set(self, NM(126), Value(t250293), SITE(160024)); t250293; });
(void)({ const Value t250296 = ({ const Value t250294[] = {Value(({ double t250295 = G.GX_5012; (t250295 * G.GW2_5013); }))}; construct(global(NM(3737), SITE(160025)), t250294, uint32_t(1)); }); set(self, NM(255), t250296, SITE(160026)); t250296; });
(void)({ const Value t250298 = ({ const Value t250297[] = {Value(G.N5_5009)}; construct(global(NM(3737), SITE(160027)), t250297, uint32_t(1)); }); set(self, NM(113), t250298, SITE(160028)); t250298; });
(void)({ const Value t250300 = ({ const Value t250299[] = {Value((G.N5_5009 * 48.0))}; construct(global(NM(205), SITE(160029)), t250299, uint32_t(1)); }); set(self, NM(143), t250300, SITE(160030)); t250300; });
(void)({ const Value t250304 = ({ const Value t250302 = ({ const Value t250301[] = {Value((G.N5_5009 * 4.0))}; construct(global(NM(205), SITE(160031)), t250301, uint32_t(1)); }); ({ const Value t250303[] = {Value((-9.0))}; invoke(t250302, NM(204), SITE(160032), t250303, uint32_t(1)); }); }); set(self, NM(584), t250304, SITE(160033)); t250304; });
(void)({ const Value t250306 = ({ const Value t250305[] = {Value(G.N5_5009)}; construct(global(NM(77), SITE(160034)), t250305, uint32_t(1)); }); set(self, NM(169), t250306, SITE(160035)); t250306; });
(void)({ const Value t250307 = TX(2); set(self, NM(818), t250307, SITE(160036)); t250307; });
(void)({ const double t250308 = 0.0; set(self, NM(2989), Value(t250308), SITE(160037)); t250308; });
(void)({ const double t250309 = 0.0; set(self, NM(285), Value(t250309), SITE(160038)); t250309; });
(void)({ const double t250310 = 0.0; set(self, NM(81), Value(t250310), SITE(160039)); t250310; });
(void)({ const double t250311 = 0.0; set(self, NM(1313), Value(t250311), SITE(160040)); t250311; });
(void)({ const bool t250312 = false; set(self, NM(158), Value(t250312), SITE(160041)); t250312; });
(void)({ const Value t250313 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(834), t250313, SITE(160042)); t250313; });
(void)({ const Value t250314 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(3738), t250314, SITE(160043)); t250314; });
(void)({ const double t250318 = ({ const double t250317 = ({ const double t250316 = ({ const double t250315 = 0.0; set(self, NM(512), Value(t250315), SITE(160044)); t250315; }); set(self, NM(915), Value(t250316), SITE(160045)); t250316; }); set(self, NM(3739), Value(t250317), SITE(160046)); t250317; }); set(self, NM(586), Value(t250318), SITE(160047)); t250318; });
(void)({ const bool t250319 = true; set(self, NM(1398), Value(t250319), SITE(160048)); t250319; });
(void)({ const double t250320 = 1.0; set(self, NM(516), Value(t250320), SITE(160049)); t250320; });
(void)({ const double t250321 = 0.0; set(self, NM(898), Value(t250321), SITE(160050)); t250321; });
(void)({ const Value t250322 = null; set(self, NM(779), t250322, SITE(160051)); t250322; });
(void)({ const Value t250323 = null; set(self, NM(124), t250323, SITE(160052)); t250323; });
(void)({ const Value t250324 = Value(array()); set(self, NM(149), t250324, SITE(160053)); t250324; });
return self;
}
// suit 152740
Value w18031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Obj* t252246 = object(2); copyInto(t252246, get(G.LOOKS5_5076, NM(362), SITE(161514))); copyInto(t252246, ({ const Value t252247[] = {get(self, NM(532), SITE(161515)), ({ const Value t252252 = get(self, NM(1757), SITE(161516)); truthy(t252252) ? t252252 : ({ Value t252249; t252249 = ({ const Value t252251 = ({ const Value t252250[] = {get(self, NM(425), SITE(161517))}; call(G.worn_383, undefined, t252250, uint32_t(1)); }); if (t252251.none()) goto L252248; get(t252251, NM(186), SITE(161518)); }); L252248: t252249; }); })}; call(G.dress_726, undefined, t252247, uint32_t(2)); })); Value{t252246}; });
}
// beam 153342
Value w18070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106968 = c[0]; Value v_106969 = c[1]; 
Value k_106970 = get(v_106969, NM(152), SITE(162468));
{ double i_106971 = 0.0;
for (; (i_106971 < 2.0); (i_106971 = (i_106971 + 1.0))) {
{
double m3_106972 = (truthy(i_106971) ? 0.0 : (-0.178)); bool on14_106973 = (less(get(self, NM(166), SITE(162469)), Value((m3_106972 - 0.02)), 3) && (({ Value t253489 = get(self, NM(166), SITE(162470)); (num(t253489) - ({ Value t253488 = get(get(self, NM(3464), SITE(162471)), NM(166), SITE(162472)); (num(t253488) - num(get(get(self, NM(3464), SITE(162473)), NM(394), SITE(162474)))); })); }) < m3_106972)); Value p_106974 = ({ const Value t253490 = v_106969; ({ const Value t253491[] = {Value(m3_106972)}; invoke(t253490, NM(481), SITE(162475), t253491, uint32_t(1)); }); }); double h4_106975 = Jmax(4.0, (0.1 * num(k_106970)));
(void)({ const Value t253492 = TX(2926); set(x_106968, NM(289), t253492, SITE(162476)); t253492; });
(void)({ const double t253493 = 1.0; set(x_106968, NM(290), Value(t253493), SITE(162477)); t253493; });
(void)({ const Value t253494 = x_106968; invoke(t253494, NM(119), SITE(162478), nullptr, uint32_t(0)); });
(void)({ const Value t253495 = x_106968; ({ const Value t253496[] = {p_106974, get(v_106969, NM(8), SITE(162479))}; invoke(t253495, NM(326), SITE(162480), t253496, uint32_t(2)); }); });
(void)({ const Value t253497 = x_106968; ({ const Value t253498[] = {p_106974, Value((num(get(v_106969, NM(8), SITE(162481))) - h4_106975))}; invoke(t253497, NM(276), SITE(162482), t253498, uint32_t(2)); }); });
(void)({ const Value t253499 = x_106968; invoke(t253499, NM(291), SITE(162483), nullptr, uint32_t(0)); });
(void)({ const Value t253500 = (on14_106973 ? TX(328) : TX(2621)); set(x_106968, NM(27), t253500, SITE(162484)); t253500; });
(void)({ const Value t253501 = x_106968; invoke(t253501, NM(119), SITE(162485), nullptr, uint32_t(0)); });
(void)({ const Value t253502 = x_106968; ({ const Value t253503[] = {p_106974, Value((num(get(v_106969, NM(8), SITE(162486))) - h4_106975)), Value(Jmax(1.1, (0.04 * num(k_106970)))), Value(0.0), Value(G.TAU63_5032)}; invoke(t253502, NM(275), SITE(162487), t253503, uint32_t(5)); }); });
(void)({ const Value t253504 = x_106968; invoke(t253504, NM(204), SITE(162488), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 154250
Value w18123(const Call& c) { (void)c;   const Value q2_107418 = c.fn->held_()[0];  Value i_107419 = c[0]; 
return ({ const Value t254726[] = {({ const Value t254727 = element(q2_107418, 1.0); ({ const Value t254728[] = {i_107419, add(i_107419, Value(2.0))}; invoke(t254727, NM(74), SITE(163590), t254728, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(163589)), undefined, t254726, uint32_t(2)); });
}
// lean 154348
Value w18130(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_107448 = c[0]; Value a2_107449 = c[1]; Value d_107450 = c[2]; 
(void)({ const Value t254857 = p_107448; const Value t254859 = get(t254857, NM(380), SITE(163745)); const Value t254860 = add(t254859, a2_107449); set(t254857, NM(380), t254860, SITE(163746)); t254860; });
(void)({ const Value t254861 = p_107448; const Value t254863 = get(t254861, NM(145), SITE(163747)); const Value t254864 = add(t254863, Value(((-num(d_107450)) * std::sin(num(a2_107449))))); set(t254861, NM(145), t254864, SITE(163748)); t254864; });
(void)({ const Value t254865 = p_107448; const Value t254867 = get(t254865, NM(615), SITE(163749)); const Value t254868 = add(t254867, Value((num(d_107450) * (1.0 - std::cos(num(a2_107449)))))); set(t254865, NM(615), t254868, SITE(163750)); t254868; });
return undefined;
}
// wide 155113
Value w18187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107915 = c[0]; Value box11_107916 = c[1]; Value q2_107917 = c[2]; 
double more8_107918 = (truthy(get(q2_107917, NM(654), SITE(164691))) ? 0.5 : 1.0); double base11_107919 = (truthy(get(q2_107917, NM(260), SITE(164692))) ? 0.33 : 0.29); Value C7_107920 = ({ const bool t255900 = equal(get(q2_107917, NM(1464), SITE(164693)), Value(2.0)); !t255900 ? Value(t255900) : ({ Value t255898; t255898 = ({ const Value t255899 = element(G.ENDS_940, i_107915); if (t255899.none()) goto L255897; get(t255899, NM(1582), SITE(164694)); }); L255897: t255898; }); });
if (!truthy(C7_107920)) {
return Value((base11_107919 + (more8_107918 * (equal(get(q2_107917, NM(1464), SITE(164700)), Value(0.0)) ? (truthy(get(q2_107917, NM(260), SITE(164696))) ? 0.11 : ((equal(i_107915, Value(15.0)) && !truthy(get(q2_107917, NM(654), SITE(164695)))) ? 0.012 : 0.025)) : (truthy(({ const bool t255902 = equal(get(q2_107917, NM(1464), SITE(164699)), Value(1.0)); !t255902 ? Value(t255902) : ({ const Value t255901[] = {i_107915}; call(G.lensOf_5019, undefined, t255901, uint32_t(1)); }); })) ? (truthy(get(q2_107917, NM(260), SITE(164697))) ? 0.09 : 0.07) : (truthy(get(q2_107917, NM(260), SITE(164698))) ? 0.17 : 0.13))))));
}
return ({ const Value t255903[] = {Value(({ double t255907 = (-num(({ const Value t255904 = G.Cab_5005; ({ const Value t255905[] = {i_107915, box11_107916, ({ const Value t255906[] = {box11_107916}; call(G.scaleOf_5127, undefined, t255906, uint32_t(1)); }), q2_107917}; invoke(t255904, NM(3861), SITE(164701), t255905, uint32_t(4)); }); }))); (t255907 / num(get(box11_107916, NM(140), SITE(164702)))); })), Value(base11_107919), Value((truthy(get(q2_107917, NM(260), SITE(164703))) ? 0.48 : 0.42))}; call(G.clamp23_5125, undefined, t255903, uint32_t(3)); });
}
// remove 156188
Value w18299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_108435 = c[0]; 
if (less(lengthOf(get(G.D8_5169, NM(100), SITE(166524)), SITE(166525)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t257720(({ const Value t257721[] = {id_108435}; call(G.keys3_5167, undefined, t257721, uint32_t(1)); })); t257720.next();) { Value k_108436 = t257720.now();
(void)({ const Value t257722 = global(NM(3887), SITE(166526)); ({ const Value t257723[] = {k_108436}; invoke(t257722, NM(3892), SITE(166527), t257723, uint32_t(1)); }); });
}
(void)({ Value t257727 = G.D8_5169; ({ const Value t257726 = ({ const Value t257724 = get(G.D8_5169, NM(100), SITE(166528)); ({ const Value t257725[] = {Value(function(w18300, "", 1, {id_108435}, 2))}; invoke(t257724, NM(70), SITE(166529), t257725, uint32_t(1)); }); }); set(t257727, NM(100), t257726, SITE(166530)); t257726; }); });
if (equal(get(G.D8_5169, NM(219), SITE(166531)), id_108435)) {
(void)({ Value t257729 = G.D8_5169; ({ const Value t257728 = get(element(get(G.D8_5169, NM(100), SITE(166532)), 0.0), NM(80), SITE(166533)); set(t257729, NM(219), t257728, SITE(166534)); t257728; }); });
}
return ({ const Value t257730 = self; invoke(t257730, NM(35), SITE(166535), nullptr, uint32_t(0)); });
}
// function 156449
Value w18332(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_108506 = c.fn->held_()[0]; const Value i_108504 = c.fn->held_()[1];  Value c3_108519 = c[0]; 
Value b2_108520 = ({ const Value t258074[] = {get(c3_108519, NM(532), SITE(166886))}; call(best2_108506, undefined, t258074, uint32_t(1)); });
return glue({TX(14224), get(c3_108519, NM(532), SITE(166887)), TX(5155), (equal(get(c3_108519, NM(532), SITE(166888)), i_108504) ? TX(2613) : TX(2)), TX(14225), ({ const Value t258075[] = {({ const Value t258076[] = {c3_108519}; call(G.called_5178, undefined, t258076, uint32_t(1)); })}; call(G.h_5179, undefined, t258075, uint32_t(1)); }), TX(14226), ({ ({ const Value t258077 = G.U_21; ({ const Value t258078[] = {null, c3_108519}; invoke(t258077, NM(76), SITE(166889), t258078, uint32_t(2)); }); }); (({ const Value t258079 = G.U_21; ({ const Value t258080[] = {TX(2824), get(c3_108519, NM(2003), SITE(166890))}; invoke(t258079, NM(103), SITE(166891), t258080, uint32_t(2)); }); })); }), TX(14227), (less(get(get(c3_108519, NM(1274), SITE(166897)), NM(755), SITE(166898)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_108519, NM(1274), SITE(166892)), NM(755), SITE(166893))) * 1000.0))), TX(14228)) : add(({ const Value t258081 = get(get(c3_108519, NM(1274), SITE(166894)), NM(755), SITE(166895)); ({ const Value t258082[] = {Value(1.0)}; invoke(t258081, NM(437), SITE(166896), t258082, uint32_t(1)); }); }), TX(69))), TX(2992), (truthy(b2_108520) ? add(TX(14229), ({ const Value t258083 = get(b2_108520, NM(2105), SITE(166899)); ({ const Value t258084[] = {Value(2.0)}; invoke(t258083, NM(437), SITE(166900), t258084, uint32_t(1)); }); })) : add(TX(14230), ({ const Value t258086 = get(({ Value t258085 = get(c3_108519, NM(1458), SITE(166901)); element(t258085, get(get(get(self, NM(3876), SITE(166902)), NM(3896), SITE(166903)), NM(1458), SITE(166904))); }), NM(2022), SITE(166905)); ({ const Value t258087[] = {Value(2.0)}; invoke(t258086, NM(437), SITE(166906), t258087, uint32_t(1)); }); }))), TX(14231)});
}
// ease14 157684
Value w18430(const Call& c) { Globals& G = *now_; (void)c;     Value x_108828 = c[0]; Value a2_108829 = c[1]; Value b_108830 = c[2]; 
(void)(x_108828 = ({ const Value t258970[] = {Value(({ double t258971 = (num(x_108828) - num(a2_108829)); (t258971 / (num(b_108830) - num(a2_108829))); }))}; call(G.clamp27_5265, undefined, t258970, uint32_t(1)); }));
return Value(({ double t258973 = ({ Value t258972 = x_108828; (num(t258972) * num(x_108828)); }); (t258973 * (3.0 - (2.0 * num(x_108828)))); }));
}
// taken 158073
Value w18465(const Call& c) { Globals& G = *now_; (void)c;     Value i_108991 = c[0]; Value track3_108992 = c[1]; Value kg_108993 = c[2]; Value t259460 = c[3]; if (t259460.undef()) t259460 = Value(1.0); Value power2_108994 = t259460; 
return Value(({ Value t259461 = element(G.USED_5308, 0.0); f5453(i_108991, track3_108992, kg_108993, power2_108994, null, t259461, element(G.USED_5308, 1.0)); }));
}
// lowY 158171
Value w18476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109022 = c[0]; 
return add(({ Value t259535 = element(get(get(self, NM(1565), SITE(168231)), NM(526), SITE(168232)), k_109022); add(t259535, Value((num(get(self, NM(4), SITE(168233))) / 2.0))); }), Value(0.1));
}
// function 159831
Value w18620(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_109632 = c.fn->held_()[0];  Value t_109634 = c[0]; 
return Value(less(Value((num(get(self, NM(174), SITE(170454))) - num(t_109634))), s2_109632, 0));
}
// function 160235
Value w18697(const Call& c) { Globals& G = *now_; (void)c;     Value e_109838 = c[0]; 
return Value(({ double t262473 = ({ double t262472 = ({ double t262470 = ({ Value t262467 = ({ const Value t262465[] = {e_109838, TX(14446), TX(14449)}; call(G.at16_5367, undefined, t262465, uint32_t(3)); }); (num(t262467) * num(({ Value t262466 = get(e_109838, NM(549), SITE(171207)); add(t262466, Value((0.7 * num(get(e_109838, NM(426), SITE(171208)))))); }))); }); (t262470 * num(({ const Value t262468 = e_109838; ({ const Value t262469[] = {Value(105.0), Value(190.0)}; invoke(t262468, NM(652), SITE(171209), t262469, uint32_t(2)); }); }))); }); (t262472 * num(({ const Value t262471[] = {get(e_109838, NM(608), SITE(171210)), Value(8.0), Value(13.0)}; call(G.up3_5365, undefined, t262471, uint32_t(3)); }))); }); (t262473 * (truthy(get(e_109838, NM(1449), SITE(171211))) ? 1.5 : 0.9)); }));
}
// function 160311
Value w18768(const Call& c) { Globals& G = *now_; (void)c;     Value e_109909 = c[0]; 
return Value((({ Value t262977 = ({ const Value t262974[] = {e_109909, TX(13074), TX(14464), TX(486), TX(2103), TX(11654), TX(14463), TX(14467), TX(11666)}; call(G.at16_5367, undefined, t262974, uint32_t(9)); }); (num(t262977) * num(({ const Value t262975 = e_109909; ({ const Value t262976[] = {Value((-3.0)), Value(2.0)}; invoke(t262975, NM(624), SITE(171455), t262976, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160312
Value w18769(const Call& c) { Globals& G = *now_; (void)c;     Value e_109910 = c[0]; 
return Value((({ Value t262981 = ({ const Value t262978[] = {e_109910, TX(14462), TX(2103), TX(13074), TX(594)}; call(G.at16_5367, undefined, t262978, uint32_t(5)); }); (num(t262981) * num(({ const Value t262979 = e_109910; ({ const Value t262980[] = {Value((-3.0)), Value(2.0)}; invoke(t262979, NM(624), SITE(171456), t262980, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160383
Value w18835(const Call& c) { Globals& G = *now_; (void)c;     Value e_109976 = c[0]; 
return Value((({ Value t263508 = ({ const Value t263505[] = {e_109976, TX(14468), TX(13264), TX(2103), TX(14470), TX(12671)}; call(G.at16_5367, undefined, t263505, uint32_t(6)); }); (num(t263508) * num(({ Value t263507 = ({ Value t263506 = get(e_109976, NM(502), SITE(171684)); add(t263506, get(e_109976, NM(426), SITE(171685))); }); add(t263507, Value((0.5 * num(get(e_109976, NM(4086), SITE(171686)))))); }))); }) * 0.7));
}
// function 160386
Value w18838(const Call& c) { Globals& G = *now_; (void)c;     Value e_109979 = c[0]; 
return Value((({ Value t263538 = ({ const Value t263535[] = {e_109979, TX(13541), TX(12454)}; call(G.at16_5367, undefined, t263535, uint32_t(3)); }); (num(t263538) * num(({ const Value t263536 = e_109979; ({ const Value t263537[] = {Value(6.0), Value(14.0)}; invoke(t263536, NM(624), SITE(171697), t263537, uint32_t(2)); }); }))); }) * 0.4));
}
// function 160397
Value w18848(const Call& c) { Globals& G = *now_; (void)c;     Value e_109989 = c[0]; 
return Value(({ double t263612 = ({ Value t263609 = ({ const Value t263606 = e_109989; ({ const Value t263607[] = {TX(600), TX(3654)}; invoke(t263606, NM(81), SITE(171735), t263607, uint32_t(2)); }); }); (num(t263609) * num(({ const Value t263608[] = {e_109989, Value(18.6), Value(21.0)}; call(G.hours_5368, undefined, t263608, uint32_t(3)); }))); }); (t263612 * num(({ const Value t263610 = e_109989; ({ const Value t263611[] = {Value(186.0), Value(236.0)}; invoke(t263610, NM(652), SITE(171736), t263611, uint32_t(2)); }); }))); }));
}
// function 160578
Value w18967(const Call& c) { (void)c;     Value e_110116 = c[0]; 
return Value((({ Value t264254 = get(e_110116, NM(549), SITE(172066)); (num(t264254) * num(({ Value t264253 = ({ const Value t264249 = e_110116; ({ const Value t264250[] = {TX(24), TX(2103)}; invoke(t264249, NM(81), SITE(172067), t264250, uint32_t(2)); }); }); add(t264253, Value((0.4 * num(({ const Value t264251 = e_110116; ({ const Value t264252[] = {TX(1955)}; invoke(t264251, NM(81), SITE(172068), t264252, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// function 160639
Value w19031(const Call& c) { (void)c;     Value e_110180 = c[0]; 
return ({ const Value t264700 = e_110180; ({ const Value t264701[] = {TX(618)}; invoke(t264700, NM(81), SITE(172320), t264701, uint32_t(1)); }); });
}
// decode 161893
Value w19195(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110750 = c[0]; 
Value c2_110751 = get(self, NM(2220), SITE(174377));
return ({ const Value t266916 = ({ const Value t266914 = ({ const Value t266912 = self; ({ const Value t266913[] = {id_110750}; invoke(t266912, NM(1329), SITE(174378), t266913, uint32_t(1)); }); }); ({ const Value t266915[] = {Value(function(w19196, "", 1, {c2_110751}, 2))}; invoke(t266914, NM(1340), SITE(174379), t266915, uint32_t(1)); }); }); ({ const Value t266917[] = {Value(function(w19198, "", 0, {}, 2))}; invoke(t266916, NM(2830), SITE(174380), t266917, uint32_t(1)); }); });
}
// constructor 162477
Value w19243(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_111016 = c[0]; Value t267765 = c[1]; if (t267765.undef()) t267765 = Value(function(w19244, "clock8", 0, {}, 2)); Value clock8_111017 = t267765; 
(void)({ const Value t267766 = host5_111016; set(self, NM(140), t267766, SITE(175205)); t267766; });
(void)({ const Value t267767 = clock8_111017; set(self, NM(2227), t267767, SITE(175206)); t267767; });
(void)({ const double t267768 = 1.0; set(self, NM(677), Value(t267768), SITE(175207)); t267768; });
(void)({ const double t267769 = 1.0; set(self, NM(2550), Value(t267769), SITE(175208)); t267769; });
(void)({ const double t267770 = 0.0; set(self, NM(972), Value(t267770), SITE(175209)); t267770; });
(void)({ const Value t267771 = null; set(self, NM(100), t267771, SITE(175210)); t267771; });
(void)({ const Value t267772 = null; set(self, NM(219), t267772, SITE(175211)); t267772; });
(void)({ const double t267773 = (chance() * 3000.0); set(self, NM(516), Value(t267773), SITE(175212)); t267773; });
(void)({ const double t267774 = 0.0; set(self, NM(1691), Value(t267774), SITE(175213)); t267774; });
return self;
}
// set 162488
Value w19245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t267776 = c[0]; if (t267776.undef()) t267776 = Value(object()); const Value t267777 = t267776; needObject(t267777); Value level2_111018 = get(t267777, NM(677), SITE(175216)); Value volume_111019 = get(t267777, NM(2550), SITE(175217)); Value mic_111020 = get(t267777, NM(972), SITE(175218)); 
if (!looseEqual(level2_111018, null)) {
(void)({ const Value t267779 = ({ const Value t267778[] = {Value(num(level2_111018)), Value(0.0), Value(1.6)}; call(G.lim6_5421, undefined, t267778, uint32_t(3)); }); set(self, NM(677), t267779, SITE(175219)); t267779; });
}
if (!looseEqual(volume_111019, null)) {
(void)({ const Value t267781 = ({ const Value t267780[] = {Value(num(volume_111019)), Value(0.0), Value(1.6)}; call(G.lim6_5421, undefined, t267780, uint32_t(3)); }); set(self, NM(2550), t267781, SITE(175220)); t267781; });
}
if (!looseEqual(mic_111020, null)) {
(void)({ const Value t267783 = ({ const Value t267782[] = {Value(double(i32(num(mic_111020)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_5421, undefined, t267782, uint32_t(3)); }); set(self, NM(972), t267783, SITE(175221)); t267783; });
}
(void)({ const Value t267784 = self; invoke(t267784, NM(610), SITE(175222), nullptr, uint32_t(0)); });
return undefined;
}
// function 162683
Value w19268(const Call& c) { (void)c;     Value id_111099 = c[0]; 
return ({ const Value t268027 = id_111099; ({ const Value t268028[] = {add(({ const Value t268029 = id_111099; ({ const Value t268030[] = {TX(2884)}; invoke(t268029, NM(230), SITE(175456), t268030, uint32_t(1)); }); }), Value(1.0))}; invoke(t268027, NM(74), SITE(175457), t268028, uint32_t(1)); }); });
}
// function 163200
Value w19388(const Call& c) { (void)c;     Value q2_111414 = c[0]; 
return q2_111414;
}
// function 163377
Value w19401(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111484 = c[0]; 
return ({ const Value t269168[] = {q2_111484}; call(G.evened_58, undefined, t269168, uint32_t(1)); });
}
// function 163734
Value w19426(const Call& c) { (void)c;   const Value n3_111657 = c.fn->held_()[0];  Value m3_111658 = c[0]; Value q2_111659 = c[1]; 
Value v_111660 = (truthy(n3_111657) ? Value(({ Value t269690 = element(q2_111659, 1.0); f19418(t269690, element(q2_111659, 0.0)); })) : element(q2_111659, 1.0));
return (less(v_111660, element(m3_111658, 1.0), 1) ? listed({element(q2_111659, 0.0), v_111660}) : m3_111658);
}
// sc 164756
double f19519(Value d_112221, Value m3_112183) { Globals& G = *now_; 
return ({ double t271391 = (num(m3_112183) * G.Z02_5464); (t271391 / num(add(Value(G.Z02_5464), d_112221))); });
}
Value w19519(const Call& c) { (void)c; const Value m3_112183 = c.fn->held_()[0]; return Value(f19519(c[0], m3_112183)); }
// q8 164757
double f19523(Value v_112227) { 
return Jround((num(v_112227) / 6.0));
}
Value w19523(const Call& c) { (void)c;  return Value(f19523(c[0])); }
// tone3 164763
Value f19524(Value q2_112228, double e_112229, Value k_112230, Value t_112231, Value I2_112206, Value hz_112200, Value L5_112188, Value lit8_112191, double warm16_112203, Value cover3_112201, Value snow2_112194, Value here3_112189) { Globals& G = *now_; 
Value id_112232 = add(Value(({ double t271399 = ((({ double t271398 = ({ double t271397 = double(int32_t(u32(num(element(q2_112228, 0.0))) << (u32(16.0) & 31))); double(i32(t271397) | i32(double(int32_t(u32(num(element(q2_112228, 1.0))) << (u32(8.0) & 31))))); }); double(i32(t271398) | i32(num(element(q2_112228, 2.0)))); }) * 32.0) + (e_112229 * 4.0)); (t271399 + (equal(k_112230, Value(2.0)) ? 2.0 : 0.0)); })), t_112231);
Value v_112233 = ({ const Value t271400 = I2_112206; ({ const Value t271401[] = {id_112232}; invoke(t271400, NM(75), SITE(178258), t271401, uint32_t(1)); }); });
if (({ Value t271402 = v_112233; equal(t271402, ({ 0.0; undefined; })); })) {
{
Value far9_112234 = f19522(element(listed({Value(0.0), Value(3.0), Value(7.0), Value(13.0), Value(22.0), Value(40.0), Value(60.0)}), e_112229), here3_112189); Value own9_112235 = (equal(k_112230, Value(2.0)) ? ({ const Value t271403[] = {({ const Value t271404 = L5_112188; ({ const Value t271405[] = {((less(element(q2_112228, 0.0), Value(200.0), 1) && less(element(q2_112228, 2.0), Value(200.0), 0)) ? listed({Value(104.0), Value(98.0), Value(84.0)}) : ({ const Value t271406[] = {q2_112228, Value(0.8)}; call(G.dim14_5465, undefined, t271406, uint32_t(2)); }))}; invoke(t271404, NM(193), SITE(178259), t271405, uint32_t(1)); }); }), q2_112228, lit8_112191}; call(G.mixc3_2579, undefined, t271403, uint32_t(3)); }) : ({ const Value t271407[] = {({ const Value t271408 = L5_112188; ({ const Value t271409[] = {q2_112228}; invoke(t271408, NM(193), SITE(178260), t271409, uint32_t(1)); }); }), q2_112228, Value((warm16_112203 * num(lit8_112191)))}; call(G.mixc3_2579, undefined, t271407, uint32_t(3)); }));
(void)({ const Value t271410 = I2_112206; ({ const Value t271411[] = {id_112232, (v_112233 = ({ const Value t271412[] = {({ const Value t271413[] = {(truthy(({ const Value t271415 = t_112231; !truthy(t271415) ? t271415 : Value(less(cover3_112201, Value(0.02), 1)); })) ? ({ const Value t271414[] = {own9_112235, snow2_112194, Value((0.88 * num(cover3_112201)))}; call(G.mixc3_2579, undefined, t271414, uint32_t(3)); }) : own9_112235), get(L5_112188, NM(506), SITE(178261)), Value((num(far9_112234) * (equal(k_112230, Value(2.0)) ? 0.5 : 1.0)))}; call(G.mixc3_2579, undefined, t271413, uint32_t(3)); })}; call(G.css2_2578, undefined, t271412, uint32_t(1)); }))}; invoke(t271410, NM(76), SITE(178262), t271411, uint32_t(2)); }); });
}
}
return v_112233;
}
// function 164791
Value w19530(const Call& c) { (void)c;      
return Value(0.0);
}
// function 164791
Value w19534(const Call& c) { (void)c;   const Value L5_112188 = c.fn->held_()[0]; const Value q__112217 = c.fn->held_()[1];  Value p_112252 = c[0]; 
return ({ const Value t271428 = ({ const Value t271426 = L5_112188; ({ const Value t271427[] = {p_112252}; invoke(t271426, NM(193), SITE(178272), t271427, uint32_t(1)); }); }); ({ const Value t271429[] = {q__112217}; invoke(t271428, NM(16), SITE(178273), t271429, uint32_t(1)); }); });
}
// yo 165031
Value f19560(double o_112464, Value far8_112444, double y02_112440, Value near14_112443) { 
return ((o_112464 < (-3.7)) ? add(far8_112444, Value((((o_112464 + 3.7) * (num(far8_112444) - y02_112440)) / 3.25))) : add(near14_112443, Value(((o_112464 * (num(near14_112443) - num(far8_112444))) / 3.7))));
}
// q2 165409
Value f19601(Value k_112644, Value L5_112638) { Globals& G = *now_; 
return ({ const Value t272038[] = {L5_112638, k_112644}; call(G.of3_5490, undefined, t272038, uint32_t(2)); });
}
// constructor 165977
Value w19643(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272505 = self; invoke(t272505, NM(478), SITE(179317), nullptr, uint32_t(0)); });
return self;
}
// function 167675
Value w19759(const Call& c) { (void)c;     Value l_113503 = c[0]; 
return get(l_113503, NM(49), SITE(181591));
}
// reach 168184
Value w19819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_113631 = c[0]; Value q2_113632 = c[1]; 
Value T6_113633 = ({ const Value t275555 = get(self, NM(515), SITE(182343)); !truthy(t275555) ? t275555 : get(({ const Value t275554[] = {get(self, NM(515), SITE(182344))}; call(G.liveOf_2693, undefined, t275554, uint32_t(1)); }), NM(843), SITE(182345)); }); Value W9_113634 = ({ Value t275557; t275557 = ({ const Value t275558 = get(self, NM(2653), SITE(182346)); if (t275558.none()) goto L275556; get(t275558, NM(150), SITE(182347)); }); L275556: t275557; }); double ds_113635 = ({ double t275564 = (num(v_113631) * num(q2_113632)); (t275564 * num((truthy(({ const Value t275563 = ({ Value t275560; t275560 = ({ const Value t275561 = W9_113634; if (t275561.none()) goto L275559; get(t275561, NM(710), SITE(182349)); }); L275559: t275560; }); !truthy(t275563) ? t275563 : ({ const Value t275562 = get(self, NM(2540), SITE(182350)); truthy(t275562) ? t275562 : get(self, NM(2652), SITE(182351)); }); })) ? get(W9_113634, NM(762), SITE(182348)) : Value(1.0)))); });
if (truthy(({ const Value t275571 = ({ const Value t275569 = ({ const Value t275568 = ({ Value t275566; t275566 = ({ const Value t275567 = W9_113634; if (t275567.none()) goto L275565; get(t275567, NM(710), SITE(182352)); }); L275565: t275566; }); !truthy(t275568) ? t275568 : T6_113633; }); !truthy(t275569) ? t275569 : Value(!truthy(get(self, NM(143), SITE(182353)))); }); !truthy(t275571) ? t275571 : ({ const Value t275570 = get(self, NM(2540), SITE(182354)); truthy(t275570) ? t275570 : get(self, NM(2652), SITE(182355)); }); }))) {
{
Value e_113639 = ({ const Value t275572 = get(self, NM(2653), SITE(182356)); ({ const Value t275573[] = {Value(ds_113635), v_113631}; invoke(t275572, NM(4240), SITE(182357), t275573, uint32_t(2)); }); });
if (!equal(e_113639, Value(ds_113635))) {
return e_113639;
}
}
}
if (truthy(({ const Value t275577 = ({ const Value t275575 = ({ const bool t275574 = !truthy(T6_113633); t275574 ? Value(t275574) : get(self, NM(143), SITE(182358)); }); truthy(t275575) ? t275575 : Value(!truthy(ds_113635)); }); truthy(t275577) ? t275577 : ({ const bool t275576 = (ds_113635 > 0.0); !t275576 ? Value(t275576) : get(self, NM(2652), SITE(182359)); }); }))) {
return Value(ds_113635);
}
Value S44_113636 = get(T6_113633, NM(1194), SITE(182360)); Value r4_113637 = ({ const Value t275578 = S44_113636; ({ const Value t275579[] = {get(self, NM(1912), SITE(182361)), Value(ds_113635), v_113631}; invoke(t275578, NM(1159), SITE(182362), t275579, uint32_t(3)); }); }); Value h4_113638 = get(S44_113636, NM(860), SITE(182363));
if (truthy(h4_113638)) {
{
(void)({ const Value t275580 = null; set(S44_113636, NM(860), t275580, SITE(182364)); t275580; });
(void)({ const Value t275581 = get(self, NM(3876), SITE(182365)); ({ const Value t275582[] = {TX(3010), made(SHAPE(1211), {Value(143.0), get(h4_113638, NM(296), SITE(182366))})}; invoke(t275581, NM(2539), SITE(182367), t275582, uint32_t(2)); }); });
(void)({ const Value t275583 = get(self, NM(1460), SITE(182368)); ({ const Value t275584[] = {Value((1.2 + Jmin(1.0, (num(get(h4_113638, NM(296), SITE(182369))) / 10.0))))}; invoke(t275583, NM(860), SITE(182370), t275584, uint32_t(1)); }); });
if (truthy(get(self, NM(2201), SITE(182371)))) {
(void)({ const double t275585 = 0.5; set(get(self, NM(2201), SITE(182372)), NM(1852), Value(t275585), SITE(182373)); t275585; });
}
}
} else {
if (!equal(r4_113637, Value(ds_113635))) {
(void)({ const Value t275586 = get(self, NM(3876), SITE(182374)); ({ const Value t275587[] = {TX(3010), made(SHAPE(1211), {Value(143.0), Value(0.0)})}; invoke(t275586, NM(2539), SITE(182375), t275587, uint32_t(2)); }); });
}
}
return r4_113637;
}
// function 168923
Value w19886(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value f3_113872 = c.fn->held_()[0]; const Value seen4_113922 = c.fn->held_()[1]; const Value x_113866 = c.fn->held_()[2]; const Value t_113865 = c.fn->held_()[3]; const double e_113893 = num(c.fn->held_()[4]); const Value l_113892 = c.fn->held_()[5]; const double y_113888 = num(c.fn->held_()[6]); const double over__113920 = num(c.fn->held_()[7]);   
if (truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value at19_114049 = ({ const Value t277299 = self; ({ const Value t277300[] = {f3_113872}; invoke(t277299, NM(432), SITE(184526), t277300, uint32_t(1)); }); });
if (!truthy(seen4_113922)) {
(void)({ double t277303 = Jround(({ double t277302 = std::fabs(num(({ const Value t277301 = get(t_113865, NM(1992), SITE(184527)); truthy(t277301) ? t277301 : Value(0.0); }))); (t277302 * num(get(G.U_21, NM(152), SITE(184528)))); })); Value t277304 = get(G.U_21, NM(126), SITE(184529)); Value t277305 = (truthy(at19_114049) ? Value((e_113893 - (truthy(get(self, NM(2540), SITE(184530))) ? 166.0 : G.BIG_65))) : l_113892); f6(x_113866, t_113865, t277303, t277304, t277305, (truthy(at19_114049) ? (y_113888 - (truthy(get(self, NM(2540), SITE(184531))) ? 88.0 : 68.0)) : (y_113888 + 16.0)), Value(0.0), over__113920); });
}
if (truthy(({ const Value t277308 = call(G.eights_108, undefined, nullptr, uint32_t(0)); !truthy(t277308) ? t277308 : Value(!truthy(({ const Value t277306 = get(get(global(NM(5), SITE(184532)), NM(6), SITE(184533)), NM(18), SITE(184534)); ({ const Value t277307[] = {TX(2904)}; invoke(t277306, NM(2097), SITE(184535), t277307, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t277309 = x_113866; invoke(t277309, NM(35), SITE(184536), nullptr, uint32_t(0)); });
(void)({ const Value t277310 = TX(2073); set(x_113866, NM(37), t277310, SITE(184537)); t277310; });
(void)({ const double t277311 = 4.0; set(x_113866, NM(25), Value(t277311), SITE(184538)); t277311; });
if (less(get(t_113865, NM(2001), SITE(184539)), Value(99.5), 0)) {
(void)({ const Value t277312 = self; ({ const Value t277313[] = {x_113866, TX(5453), add(l_113892, Value(2.0)), Value((y_113888 - 20.0)), Value(28.0), get(t_113865, NM(2001), SITE(184540))}; invoke(t277312, NM(785), SITE(184541), t277313, uint32_t(6)); }); });
}
if (less(get(t_113865, NM(2008), SITE(184542)), Value(99.5), 0)) {
(void)({ const Value t277314 = self; ({ const Value t277315[] = {x_113866, TX(5454), add(l_113892, Value(38.0)), Value((y_113888 - 20.0)), Value(28.0), get(t_113865, NM(2008), SITE(184543))}; invoke(t277314, NM(785), SITE(184544), t277315, uint32_t(6)); }); });
}
(void)({ const Value t277316 = x_113866; invoke(t277316, NM(40), SITE(184545), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 168968
Value w19895(const Call& c) { (void)c;   const Value x_113866 = c.fn->held_()[0];  Value s2_114081 = c[0]; Value q3_114082 = c[1]; 
return add(add(s2_114081, f19891(q3_114082, x_113866)), Value(7.0));
}
// loop2 169604
Value w19966(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* loop2_114319 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value now5_114355 = c[0]; 
if (truthy(get(self, NM(159), SITE(185023)))) {
return undefined;
}
(void)({ const Value t277893[] = {loop2_114319->v}; call(global(NM(2648), SITE(185024)), undefined, t277893, uint32_t(1)); });
if ((((num(now5_114355) - num(get(self, NM(1311), SITE(185025)))) < 11.5) && less(now5_114355, get(self, NM(1311), SITE(185026)), 3))) {
return undefined;
}
(void)({ const Value t277894 = now5_114355; set(self, NM(1311), t277894, SITE(185027)); t277894; });
(void)({ const Value t277895 = self; ({ const Value t277896[] = {now5_114355}; invoke(t277895, NM(4296), SITE(185028), t277896, uint32_t(1)); }); });
return undefined;
}
// function 169723
Value w19982(const Call& c) { (void)c;     Value q2_114384 = c[0]; 
return Value(equal(element(q2_114384, 0.0), TX(2744)));
}
// function 171086
Value w20088(const Call& c) { Globals& G = *now_; (void)c;   const Value rear2_114902 = c.fn->held_()[0]; const Value k_114901 = c.fn->held_()[1]; const Value q2_114899 = c.fn->held_()[2];  Value o2_114905 = c[0]; 
(void)({ const Value t279609 = rear2_114902; set(o2_114905, NM(148), t279609, SITE(186666)); t279609; });
(void)({ const Value t279610 = get(f884(k_114901, rear2_114902), NM(85), SITE(186667)); set(o2_114905, NM(85), t279610, SITE(186668)); t279610; });
if (truthy(({ const Value t279611 = G.COLOUR2_5679; ({ const Value t279612[] = {get(q2_114899, NM(193), SITE(186669))}; invoke(t279611, NM(72), SITE(186670), t279612, uint32_t(1)); }); }))) {
(void)({ const Value t279613 = get(q2_114899, NM(193), SITE(186671)); set(o2_114905, NM(193), t279613, SITE(186672)); t279613; });
}
if (truthy(({ const Value t279614 = G.COLOUR2_5679; ({ const Value t279615[] = {get(q2_114899, NM(1150), SITE(186673))}; invoke(t279614, NM(72), SITE(186674), t279615, uint32_t(1)); }); }))) {
(void)({ const Value t279616 = get(q2_114899, NM(1150), SITE(186675)); set(o2_114905, NM(1150), t279616, SITE(186676)); t279616; });
}
(void)({ const Value t279619 = (truthy(({ const Value t279617 = G.COLOUR2_5679; ({ const Value t279618[] = {get(q2_114899, NM(136), SITE(186678))}; invoke(t279617, NM(72), SITE(186679), t279618, uint32_t(1)); }); })) ? get(q2_114899, NM(136), SITE(186677)) : null); set(o2_114905, NM(136), t279619, SITE(186680)); t279619; });
return undefined;
}
// act 172228
Value w20153(const Call& c) { (void)c;     Value x_115123 = c[0]; Value k_115124 = c[1]; 
(void)({ Value t280332 = get(x_115123, NM(116), SITE(187566)); ({ const double t280331 = (equal(k_115124, TX(14959)) ? 1.0 : 0.0); set(t280332, NM(765), Value(t280331), SITE(187567)); t280331; }); });
return undefined;
}
// tease 172363
Value w20192(const Call& c) { (void)c;      
return TX(15113);
}
// then 172474
Value w20225(const Call& c) { Globals& G = *now_; (void)c;     Value x_115186 = c[0]; Value k_115187 = c[1]; 
return (equal(k_115187, TX(2681)) ? listed({listed({TX(14972), TX(15245), TX(15246)}), listed({TX(2), TX(15247)})}) : (equal(k_115187, TX(13598)) ? listed({listed({TX(3160), TX(15248), TX(2581)}), listed({TX(2), TX(15249)})}) : listed({listed({TX(2), TX(15250)}), listed({TX(14972), TX(15251), TX(15252)}), listed({TX(3161), TX(15253), TX(15254)}), listed({TX(248), TX(3245)}), listed({TX(2), TX(15255)}), listed({TX(2), TX(15256)}), listed({TX(2), TX(15257)}), listed({TX(2), glue({({ const Value t280361[] = {G.FOOT4_5710}; call(G.cap2_5712, undefined, t280361, uint32_t(1)); }), TX(15258)})})})));
}
// act 172527
Value w20240(const Call& c) { (void)c;     Value x_115207 = c[0]; 
(void)({ Value t280376 = get(x_115207, NM(116), SITE(187647)); ({ const double t280375 = ({ const double t280374 = 1.0; set(get(x_115207, NM(116), SITE(187645)), NM(2214), Value(t280374), SITE(187646)); t280374; }); set(t280376, NM(2229), Value(t280375), SITE(187648)); t280375; }); });
return undefined;
}
// ask 172543
Value w20245(const Call& c) { (void)c;      
return listed({TX(15362), listed({listed({TX(2652), TX(15363), TX(15364)}), listed({TX(2650), TX(15365), TX(15366)}), listed({TX(3493), TX(15367), TX(15368)}), listed({TX(3240), TX(15369), TX(15370)})})});
}
// ask 172646
Value w20284(const Call& c) { (void)c;      
return listed({TX(15454), listed({listed({TX(15455), TX(15456), TX(15457)}), listed({TX(3557), TX(15458), TX(15188)})})});
}
// then 172647
Value w20285(const Call& c) { (void)c;     Value x_115239 = c[0]; Value k_115240 = c[1]; 
return (equal(k_115240, TX(15455)) ? listed({listed({TX(248), TX(15459)}), listed({TX(2), TX(15460)}), listed({TX(2), TX(15461)}), listed({TX(2652), TX(15462), TX(15124)}), listed({TX(248), TX(15463)}), listed({TX(2), TX(15464)}), listed({TX(2652), TX(15306), TX(15124)})}) : listed({listed({TX(2652), TX(15188), TX(577)}), listed({TX(248), TX(15465)}), listed({TX(2), TX(15466)})}));
}
// kindOf8 173699
Value w20462(const Call& c) { Globals& G = *now_; (void)c;     Value i_115454 = c[0]; 
return ({ const Value t280592 = ({ Value t280590; t280590 = ({ const Value t280591 = element(G.CARS6_5767, i_115454); if (t280591.none()) goto L280589; get(t280591, NM(83), SITE(187968)); }); L280589: t280590; }); truthy(t280592) ? t280592 : TX(2744); });
}
// coatFor 173904
Value w20502(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_115521 = c[0]; Value i_115522 = c[1]; Value id_115523 = c[2]; 
Value q2_115524 = ({ const Value t280701[] = {seed2_115521, id_115523, Value(1.0)}; call(G.die_5844, undefined, t280701, uint32_t(3)); }); Value r4_115525 = ({ const Value t280702[] = {seed2_115521, id_115523, Value(2.0)}; call(G.die_5844, undefined, t280702, uint32_t(3)); }); Value l_115526 = ({ const Value t280706 = ({ Value t280704; t280704 = ({ const Value t280705 = element(G.PAINTS_371, i_115522); if (t280705.none()) goto L280703; lengthOf(t280705, SITE(188040)); }); L280703: t280704; }); truthy(t280706) ? t280706 : Value(1.0); });
return (less(q2_115524, Value(0.86), 0) ? Value(std::floor(({ double t280707 = (((num(r4_115525) * num(r4_115525)) * 0.55) * num(l_115526)); (t280707 + ((num(r4_115525) * 0.45) * num(l_115526))); }))) : (less(q2_115524, Value(0.97), 0) ? get(({ Value t280708 = G.PLAIN2_376; element(t280708, std::floor((num(r4_115525) * num(lengthOf(G.PLAIN2_376, SITE(188041)))))); }), NM(186), SITE(188042)) : (less(r4_115525, Value(0.7), 0) ? TX(3035) : TX(15943))));
}
// atHome 173951
Value w20515(const Call& c) { (void)c;     Value e_115548 = c[0]; 
return Value((!truthy(e_115548) || (!truthy(get(e_115548, NM(1580), SITE(188087))) && !equal(get(e_115548, NM(83), SITE(188088)), TX(3581)))));
}
// fuelPrice 174131
Value w20574(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115661 = c[0]; Value land3_115662 = c[1]; 
Value d_115663 = ({ Value t280984 = ({ const Value t280978[] = {s2_115661}; call(G.stamp2_5870, undefined, t280978, uint32_t(1)); }); add(t280984, Value((num(({ const Value t280981 = ({ const Value t280979 = global(NM(50), SITE(188234)); ({ const Value t280980[] = {G.LAND2_5901}; invoke(t280979, NM(112), SITE(188235), t280980, uint32_t(1)); }); }); ({ const Value t280982[] = {({ const Value t280983[] = {land3_115662}; call(G.landOf3_5903, undefined, t280983, uint32_t(1)); })}; invoke(t280981, NM(229), SITE(188236), t280982, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t280985[] = {Value(({ Value t280989 = get(({ Value t280987 = G.LAND2_5901; element(t280987, ({ const Value t280986[] = {land3_115662}; call(G.landOf3_5903, undefined, t280986, uint32_t(1)); })); }), NM(685), SITE(188237)); (num(t280989) * ({ double t280988 = (1.0 + (0.05 * std::sin((num(d_115663) * 0.9)))); (t280988 + (0.03 * std::sin((num(d_115663) * 2.7)))); })); }))}; call(G.r2_5753, undefined, t280985, uint32_t(1)); });
}
// home 175437
Value w20794(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116066 = c[0]; 
Value e_116067 = get(s2_116066, NM(2255), SITE(189307));
(void)({ const Value t282386[] = {e_116067, TX(16228)}; call(G.need2_5943, undefined, t282386, uint32_t(2)); });
if (equal(get(e_116067, NM(83), SITE(189308)), TX(3298))) {
return ({ const Value t282387 = G.WAY6_6023; ({ const Value t282388[] = {s2_116066}; invoke(t282387, NM(690), SITE(189309), t282388, uint32_t(1)); }); });
}
if ((equal(get(e_116067, NM(1913), SITE(189310)), TX(3638)) || equal(get(e_116067, NM(1913), SITE(189311)), TX(969)))) {
{
(void)({ const Value t282389 = get(e_116067, NM(2253), SITE(189312)); ({ const Value t282390[] = {TX(16229)}; invoke(t282389, NM(2), SITE(189313), t282390, uint32_t(1)); }); });
if (!equal(get(e_116067, NM(83), SITE(189314)), TX(3554))) {
(void)({ const bool t282391 = true; set(e_116067, NM(2388), Value(t282391), SITE(189315)); t282391; });
}
}
}
(void)f5929(s2_116066);
return undefined;
}
// function 176746
Value w20957(const Call& c) { (void)c;     Value x_116402 = c[0]; 
return Value(!truthy(({ const Value t283727 = regex(TX(16597), ""); ({ const Value t283728[] = {get(get(x_116402, NM(779), SITE(190630)), NM(442), SITE(190631))}; invoke(t283727, NM(72), SITE(190632), t283728, uint32_t(1)); }); })));
}
// function 176759
Value w20974(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116377 = c.fn->held_()[0]; const Value c2_116380 = c.fn->held_()[1]; const Value m3_116425 = c.fn->held_()[2];  Value h4_116426 = c[0]; 
Value q2_116427 = ({ const Value t283769[] = {s2_116377, c2_116380, h4_116426}; call(G.mixJob_5951, undefined, t283769, uint32_t(3)); });
return ({ const Value t283770[] = {glue({({ const Value t283771[] = {m3_116425}; call(G.cap3_5830, undefined, t283771, uint32_t(1)); }), TX(3851), (equal(h4_116426, TX(3155)) ? TX(16607) : element(({ const Value t283772 = get(element(G.HANDS_5801, h4_116426), NM(91), SITE(190694)); ({ const Value t283773[] = {TX(67)}; invoke(t283772, NM(20), SITE(190695), t283773, uint32_t(1)); }); }), 0.0))}), listed({TX(4838), get(c2_116380, NM(80), SITE(190696)), m3_116425, h4_116426}), made(SHAPE(858), {get(q2_116427, NM(758), SITE(190697)), Value((equal(h4_116426, TX(3155)) ? 1.0 : 0.0)), ({ const Value t283775 = glue({(equal(m3_116425, TX(15160)) ? glue({TX(3102), ({ const Value t283774[] = {Value((f5779(c2_116380, undefined, undefined) * 0.006))}; call(G.sec5_5758, undefined, t283774, uint32_t(1)); }), TX(16608)}) : TX(16609)), TX(67), (equal(h4_116426, TX(3155)) ? (truthy(get(c2_116380, NM(2066), SITE(190699))) ? TX(16610) : glue({TX(16611), Value(Jround((num(get(q2_116427, NM(1134), SITE(190698))) * 100.0))), TX(16612)})) : TX(2))}); invoke(t283775, NM(328), SITE(190700), nullptr, uint32_t(0)); }), (truthy(({ const Value t283781[] = {s2_116377, c2_116380}; call(G.ready6_5868, undefined, t283781, uint32_t(2)); })) ? (truthy(({ const Value t283780 = ({ const bool t283779 = equal(({ Value t283777; t283777 = ({ const Value t283778 = get(c2_116380, NM(845), SITE(190701)); if (t283778.none()) goto L283776; get(t283778, NM(152), SITE(190702)); }); L283776: t283777; }), m3_116425); !t283779 ? Value(t283779) : get(get(c2_116380, NM(845), SITE(190703)), NM(1336), SITE(190704)); }); !truthy(t283780) ? t283780 : get(get(c2_116380, NM(845), SITE(190705)), NM(2251), SITE(190706)); })) ? TX(16108) : TX(2)) : TX(3422))})}; call(G.ch_6013, undefined, t283770, uint32_t(3)); });
}
// function 176804
Value w20999(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116467 = c.fn->held_()[0];  Value x_116476 = c[0]; 
return made(SHAPE(2903), {TX(2744), get(get(x_116476, NM(1146), SITE(190892)), NM(532), SITE(190893)), ({ const Value t283949[] = {get(x_116476, NM(1146), SITE(190894))}; call(G.coatOf2_5846, undefined, t283949, uint32_t(1)); }), ({ const Value t283950[] = {get(get(x_116476, NM(1146), SITE(190895)), NM(532), SITE(190896))}; call(G.carName_5773, undefined, t283950, uint32_t(1)); }), glue({({ const Value t283951[] = {get(x_116476, NM(751), SITE(190897))}; call(G.money_5756, undefined, t283951, uint32_t(1)); }), TX(2835), get(({ Value t283952 = G.CARS6_5767; element(t283952, get(get(x_116476, NM(1146), SITE(190898)), NM(532), SITE(190899))); }), NM(652), SITE(190900)), TX(3039), (({ Value t283953 = get(x_116476, NM(751), SITE(190902)); less(t283953, get(s2_116467, NM(2121), SITE(190903)), 1); }) ? TX(16630) : get(x_116476, NM(123), SITE(190901)))}), listed({({ const Value t283954[] = {({ const Value t283955[] = {get(get(x_116476, NM(1146), SITE(190904)), NM(532), SITE(190905))}; call(G.carName_5773, undefined, t283955, uint32_t(1)); }), listed({TX(3946), get(x_116476, NM(80), SITE(190906))})}; call(G.go_6014, undefined, t283954, uint32_t(2)); })})});
}
// honk 177172
Value w21090(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_116673 = c[0]; 
const Value t284583 = get(self, NM(3876), SITE(191670)); needObject(t284583); Value host5_116674 = get(t284583, NM(2428), SITE(191671)); Value S44_116675 = get(t284583, NM(863), SITE(191672));
if ((!truthy(n3_116673) && !truthy(get(self, NM(4381), SITE(191673))))) {
return undefined;
}
(void)({ const Value t284584[] = {get(self, NM(4382), SITE(191675))}; call(global(NM(1335), SITE(191674)), undefined, t284584, uint32_t(1)); });
if (truthy(n3_116673)) {
{
(void)({ const Value t284586 = ({ const Value t284585 = global(NM(218), SITE(191676)); invoke(t284585, NM(219), SITE(191677), nullptr, uint32_t(0)); }); set(self, NM(4381), t284586, SITE(191678)); t284586; });
(void)f21091(76.0, n3_116673, host5_116674);
(void)f21091(75.0, Value(1.0), host5_116674);
}
} else {
if (truthy(get(self, NM(4381), SITE(191679)))) {
{
double t_116679 = ({ Value t284588 = add(get(self, NM(4381), SITE(191680)), Value(450.0)); (num(t284588) - num(({ const Value t284587 = global(NM(218), SITE(191681)); invoke(t284587, NM(219), SITE(191682), nullptr, uint32_t(0)); }))); });
if ((t_116679 > 0.0)) {
{
(void)({ const Value t284590 = ({ const Value t284589[] = {Value(function(w21092, "", 0, {self}, 2)), Value(t_116679)}; call(global(NM(223), SITE(191683)), undefined, t284589, uint32_t(2)); }); set(self, NM(4382), t284590, SITE(191684)); t284590; });
return undefined;
}
}
(void)({ const double t284591 = 0.0; set(self, NM(4381), Value(t284591), SITE(191685)); t284591; });
(void)f21091(75.0, Value(0.0), host5_116674);
(void)({ const Value t284593 = ({ const Value t284592[] = {Value(function(w21093, "", 0, {S44_116675, host5_116674}, 2)), Value(900.0)}; call(global(NM(223), SITE(191686)), undefined, t284592, uint32_t(2)); }); set(self, NM(4382), t284593, SITE(191687)); t284593; });
}
}
}
return undefined;
}
// LIVE 177929
Value w21168(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_6069;
}
// cat 177930
Value w21169(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_8384;
}
// function 178385
Value w21221(const Call& c) { (void)c;   const Value c2_117013 = c.fn->held_()[0];  Value p_117014 = c[0]; 
(void)({ const Value t285456 = p_117014; ({ const Value t285457[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1941), Value(1.0), Value(0.02)}; invoke(t285456, NM(61), SITE(192648), t285457, uint32_t(7)); }); });
(void)({ const Value t285458 = p_117014; ({ const Value t285459[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(1941), Value(0.02)}; invoke(t285458, NM(496), SITE(192649), t285459, uint32_t(3)); }); });
double u_117015 = Jmod(num(get(c2_117013, NM(174), SITE(192650))), 6.0);
if ((u_117015 < 0.5)) {
(void)({ const Value t285460 = p_117014; ({ const Value t285461[] = {Value(0.2), Value((0.15 - ((u_117015 * u_117015) * 0.6))), Value(0.006), Value(0.01), TX(4038), Value(0.0)}; invoke(t285460, NM(472), SITE(192651), t285461, uint32_t(6)); }); });
}
return undefined;
}
// things 178535
Value w21274(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_6152;
}
// side6 179495
Value w21381(const Call& c) { (void)c;     Value G23_117386 = c[0]; 
return Value((truthy(get(G23_117386, NM(148), SITE(193268))) ? (-1.0) : 1.0));
}
// function 179780
Value w21490(const Call& c) { (void)c;   const Value h4_117522 = c.fn->held_()[0];  Value n3_117523 = c[0]; 
return ({ const Value t286710[] = {({ const Value t286711 = h4_117522; ({ const Value t286712[] = {n3_117523, add(n3_117523, Value(2.0))}; invoke(t286711, NM(74), SITE(193521), t286712, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(193520)), undefined, t286710, uint32_t(2)); });
}
// homeOf 180302
Value w21530(const Call& c) { (void)c;     Value s2_117638 = c[0]; 
return made(SHAPE(2958), {Value(Jround(num(({ const Value t286980 = get(s2_117638, NM(260), SITE(193785)); !t286980.none() ? t286980 : Value(25.0); })))), ({ Obj* t286981 = object(1); copyInto(t286981, get(s2_117638, NM(38), SITE(193786))); Value{t286981}; }), lengthOf(({ const Value t286982 = get(s2_117638, NM(2294), SITE(193787)); truthy(t286982) ? t286982 : Value(array()); }), SITE(193788)), lengthOf(({ const Value t286983 = global(NM(50), SITE(193789)); ({ const Value t286984[] = {({ const Value t286985 = get(s2_117638, NM(1224), SITE(193790)); truthy(t286985) ? t286985 : Value(object()); })}; invoke(t286983, NM(112), SITE(193791), t286984, uint32_t(1)); }); }), SITE(193792)), ({ const Value t286990 = ({ const Value t286989 = ({ Value t286987; t286987 = ({ const Value t286988 = get(s2_117638, NM(364), SITE(193793)); if (t286988.none()) goto L286986; get(t286988, NM(2199), SITE(193794)); }); L286986: t286987; }); truthy(t286989) ? t286989 : Value(array()); }); ({ const Value t286991[] = {Value(function(w21531, "", 1, {}, 2))}; invoke(t286990, NM(16), SITE(193795), t286991, uint32_t(1)); }); }), ({ const Value t286996 = ({ const Value t286995 = ({ Value t286993; t286993 = ({ const Value t286994 = get(s2_117638, NM(364), SITE(193796)); if (t286994.none()) goto L286992; get(t286994, NM(1485), SITE(193797)); }); L286992: t286993; }); truthy(t286995) ? t286995 : Value(array()); }); ({ const Value t286997[] = {Value(function(w21532, "", 1, {}, 2))}; invoke(t286996, NM(16), SITE(193798), t286997, uint32_t(1)); }); }), ({ const Value t287002 = ({ Value t286999; t286999 = lengthOf(({ const Value t287000 = get(s2_117638, NM(1516), SITE(193799)); if (t287000.none()) goto L286998; ({ const Value t287001[] = {Value(function(w21533, "", 1, {}, 2))}; invoke(t287000, NM(70), SITE(193800), t287001, uint32_t(1)); }); }), SITE(193801)); L286998: t286999; }); truthy(t287002) ? t287002 : Value(0.0); })});
}
// function 180348
Value w21537(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117646 = c.fn->held_()[0]; const Value s2_117647 = c.fn->held_()[1];  Value p2_117649 = c[0]; 
(void)({ const Value t287016 = p2_117649; ({ const Value t287017[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t287018 = p2_117649; ({ const Value t287019[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(2716)}), listed({Value(0.3), TX(17002)}), listed({Value(1.0), TX(5809)})}; invoke(t287018, NM(127), SITE(193811), t287019, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t287016, NM(61), SITE(193812), t287017, uint32_t(7)); }); });
(void)({ const Value t287020 = p2_117649; ({ const Value t287021[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(17003), TX(17004), Value(0.01)}; invoke(t287020, NM(61), SITE(193813), t287021, uint32_t(7)); }); });
(void)({ const Value t287022 = p2_117649; ({ const Value t287023[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(17005), TX(4461), Value(0.008)}; invoke(t287022, NM(61), SITE(193814), t287023, uint32_t(7)); }); });
(void)({ const Value t287024 = p2_117649; ({ const Value t287025[] = {Value(0.49), Value(0.765), Value(0.033), TX(17005)}; invoke(t287024, NM(171), SITE(193815), t287025, uint32_t(4)); }); });
(void)({ const Value t287026 = p2_117649; ({ const Value t287027[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_117646) * (truthy(get(s2_117647, NM(1725), SITE(193816))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_117646) * (truthy(get(s2_117647, NM(1725), SITE(193817))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK13_6192, Value(0.008)}; invoke(t287026, NM(117), SITE(193818), t287027, uint32_t(3)); }); });
(void)({ const Value t287028 = p2_117649; ({ const Value t287029[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_117647, NM(1725), SITE(193819))) ? TX(12229) : TX(17006)), Value(0.0)}; invoke(t287028, NM(171), SITE(193820), t287029, uint32_t(5)); }); });
(void)({ const Value t287030 = p2_117649; ({ const Value t287031[] = {Value(0.3), Value(0.38), Value(0.22), TX(1867)}; invoke(t287030, NM(171), SITE(193821), t287031, uint32_t(4)); }); });
(void)({ const Value t287032 = p2_117649; ({ const Value t287033[] = {Value(0.3), Value(0.38), Value(0.175), TX(17007)}; invoke(t287032, NM(171), SITE(193822), t287033, uint32_t(4)); }); });
(void)({ const Value t287034 = get(p2_117649, NM(7), SITE(193823)); invoke(t287034, NM(35), SITE(193824), nullptr, uint32_t(0)); });
(void)({ const Value t287035 = get(p2_117649, NM(7), SITE(193825)); invoke(t287035, NM(119), SITE(193826), nullptr, uint32_t(0)); });
(void)({ const Value t287036 = get(p2_117649, NM(7), SITE(193827)); ({ const Value t287037[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU75_6188}; invoke(t287036, NM(275), SITE(193828), t287037, uint32_t(5)); }); });
(void)({ const Value t287038 = get(p2_117649, NM(7), SITE(193829)); invoke(t287038, NM(121), SITE(193830), nullptr, uint32_t(0)); });
if (truthy(get(s2_117647, NM(1725), SITE(193831)))) {
(void)({ const Value t287039 = p2_117649; ({ const Value t287040[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_117646) * 5.0))))), TX(17008), Value(0.0)}; invoke(t287039, NM(61), SITE(193832), t287040, uint32_t(6)); }); });
}
double a2_117650 = (truthy(get(s2_117647, NM(1725), SITE(193833))) ? (num(t_117646) * 5.4) : 0.6);
for (Walk t287041(listed({listed({Value(0.0), TX(4143)}), listed({Value(1.0), TX(4527)}), listed({Value(2.0), TX(4579)}), listed({Value(3.0), TX(4525)})})); t287041.next();) { const Value t287042 = listOf(t287041.now()); Value n3_117651 = element(t287042, 0.0); Value c2_117652 = element(t287042, 1.0);
(void)({ const Value t287043 = p2_117649; ({ const Value t287044[] = {Value((0.3 + (0.1 * std::cos((a2_117650 + (num(n3_117651) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_117650 + (num(n3_117651) * 1.6)))))), Value(0.07), Value(0.045), c2_117652, Value(0.0)}; invoke(t287043, NM(472), SITE(193834), t287044, uint32_t(6)); }); });
}
if (truthy(get(s2_117647, NM(2410), SITE(193835)))) {
(void)({ const Value t287045 = p2_117649; ({ const Value t287046[] = {Value((0.3 + (0.1 * std::cos((a2_117650 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_117650 + 3.0))))), Value(function(w21538, "", 1, {}, 2)), Value(a2_117650)}; invoke(t287045, NM(638), SITE(193836), t287046, uint32_t(4)); }); });
}
(void)({ const Value t287047 = get(p2_117649, NM(7), SITE(193837)); invoke(t287047, NM(40), SITE(193838), nullptr, uint32_t(0)); });
(void)({ const Value t287048 = p2_117649; ({ const Value t287049[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(1913), Value(0.016)}; invoke(t287048, NM(275), SITE(193839), t287049, uint32_t(7)); }); });
(void)({ const Value t287050 = p2_117649; ({ const Value t287051[] = {TX(17009), Value(0.3), Value(0.06), Value(0.035), TX(4432)}; invoke(t287050, NM(174), SITE(193840), t287051, uint32_t(5)); }); });
return undefined;
}
// function 180840
Value w21565(const Call& c) { (void)c;   const Value d_117724 = c.fn->held_()[0];  Value q2_117730 = c[0]; 
return Value((num(q2_117730) * (0.2 + (0.8 * num(d_117724)))));
}
// function 180892
Value w21574(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117754 = c.fn->held_()[0];  Value p_117755 = c[0]; 
return ({ const Value t287415[] = {p_117755, Value(0.92), Value(0.72), get(c2_117754, NM(103), SITE(194021)), get(c2_117754, NM(174), SITE(194022))}; call(G.outside4_6222, undefined, t287415, uint32_t(5)); });
}
// function 180933
Value w21588(const Call& c) { (void)c;   const Value c2_117785 = c.fn->held_()[0]; const double u_117786 = num(c.fn->held_()[1]);  Value p_117788 = c[0]; 
if (truthy(get(get(c2_117785, NM(103), SITE(194102)), NM(4417), SITE(194103)))) {
return undefined;
}
(void)({ const Value t287491 = p_117788; ({ const Value t287492[] = {Value(0.0), Value((-0.0 - ((u_117786 * u_117786) * 0.22))), Value(0.006), Value(0.011), TX(17090), Value(0.0)}; invoke(t287491, NM(472), SITE(194104), t287492, uint32_t(6)); }); });
return undefined;
}
// door3 181114
Value w21614(const Call& c) { (void)c;     Value P15_117846 = c[0]; 
return Value((num(get(P15_117846, NM(12), SITE(194249))) - 0.5));
}
// function 181172
Value w21630(const Call& c) { (void)c;     Value p2_117892 = c[0]; 
return ({ const Value t287795 = p2_117892; ({ const Value t287796[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(4485), Value(0.012)}; invoke(t287795, NM(275), SITE(194346), t287796, uint32_t(7)); }); });
}
// function 181493
Value w21688(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118026 = c[0]; 
return ({ const Value t288259[] = {p3_118026, Value(0.7)}; call(G.sack_2512, undefined, t288259, uint32_t(2)); });
}
// what 181740
Value w21726(const Call& c) { (void)c;     Value p2_118157 = c[0]; 
return f6353(p2_118157, Value(object()));
}
// no 181799
Value w21748(const Call& c) { (void)c;     Value d_118218 = c[0]; 
return made(SHAPE(2974), {TX(17223), listed({({ Obj* t288735 = object(6); copyInto(t288735, d_118218); t288735->put(NM(647), TX(2387)); t288735->put(NM(1145), TX(3336)); t288735->put(NM(633), Value(18.6)); t288735->put(NM(729), Value(0.0)); t288735->put(NM(1112), Value(function(w21749, "play", 1, {}, 0))); Value{t288735}; })})});
}
// where 183303
Value f21836(Value t_118439, double hole5_118436, Value a2_118435) { Globals& G = *now_; 
return ({ const Value t289054[] = {Value(hole5_118436), a2_118435, (less(t_118439, Value(4.0), 0) ? ({ const Value t289055[] = {Value((num(t_118439) / 4.0))}; call(G.clamp55_6323, undefined, t289055, uint32_t(1)); }) : Value((less(t_118439, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t289056[] = {Value(((num(t_118439) - 7.0) / 5.0))}; call(G.clamp55_6323, undefined, t289056, uint32_t(1)); }))))))}; call(G.mix27_6324, undefined, t289054, uint32_t(3)); });
}
// function 183664
Value w21960(const Call& c) { (void)c;      
return Value(1.0);
}
// begin 184236
Value w22026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_118941 = c[0]; Value v_118942 = c[1]; 
Value lag_118943 = ({ const Value t290409 = ({ const Value t290408 = get(c2_118941, NM(4437), SITE(196225)); truthy(t290408) ? t290408 : get(c2_118941, NM(4438), SITE(196226)); }); truthy(t290409) ? t290409 : Value(0.0); }); double w_118944 = (({ Value t290411 = ({ const Value t290410 = v_118942; invoke(t290410, NM(2989), SITE(196227), nullptr, uint32_t(0)); }); (num(t290411) - num(get(get(v_118942, NM(779), SITE(196228)), NM(140), SITE(196229)))); }) - num(lag_118943)); Value g_118945 = ({ const Value t290412 = c2_118941; invoke(t290412, NM(4066), SITE(196230), nullptr, uint32_t(0)); }); Value p_118946 = ({ Value t290414; t290414 = ({ const Value t290415 = c2_118941; const Value t290416 = get(t290415, NM(4076), SITE(196231)); if (t290416.none()) goto L290413; call(t290416, t290415, nullptr, uint32_t(0)); }); L290413: t290414; }); Value s2_118947 = ({ const Value t290417 = c2_118941; invoke(t290417, NM(4071), SITE(196232), nullptr, uint32_t(0)); }); double from4_118948 = Jmax(0.0, (-w_118944)); Value a2_118949 = add(get(c2_118941, NM(4048), SITE(196233)), Value(Jmax(0.0, w_118944)));
(void)({ const Value t290420 = ({ const Value t290418 = get(self, NM(4434), SITE(196234)); ({ const Value t290419[] = {get(v_118942, NM(126), SITE(196235))}; invoke(t290418, NM(75), SITE(196236), t290419, uint32_t(1)); }); }); set(s2_118947, NM(1788), t290420, SITE(196237)); t290420; });
if (truthy(get(get(v_118942, NM(779), SITE(196238)), NM(1153), SITE(196239)))) {
{
(void)({ const bool t290421 = true; set(s2_118947, NM(1153), Value(t290421), SITE(196240)); t290421; });
(void)({ const Value t290422 = get(get(v_118942, NM(779), SITE(196243)), NM(1153), SITE(196244)); const Value t290423 = listOf(t290422); ({ const Value t290424 = element(t290423, 0.0); set(s2_118947, NM(4080), t290424, SITE(196241)); t290424; }); ({ const Value t290425 = element(t290423, 1.0); set(s2_118947, NM(4081), t290425, SITE(196242)); t290425; }); t290422; });
}
}
if ((!truthy(get(get(v_118942, NM(779), SITE(196245)), NM(1153), SITE(196246))) && less(Value(from4_118948), get(get(v_118942, NM(779), SITE(196247)), NM(103), SITE(196248)), 3))) {
{
(void)({ const bool t290426 = true; set(v_118942, NM(1144), Value(t290426), SITE(196249)); t290426; });
(void)({ const Value t290427 = null; set(v_118942, NM(1076), t290427, SITE(196250)); t290427; });
return undefined;
}
}
Value mid6_118950 = ({ const bool t290428 = (from4_118948 > 0.02); t290428 ? Value(t290428) : get(get(v_118942, NM(779), SITE(196251)), NM(1153), SITE(196252)); });
(void)({ const Value t290429 = get(g_118945, NM(886), SITE(196253)); ({ const Value t290430[] = {(truthy(mid6_118950) ? Value(0.0) : get(v_118942, NM(714), SITE(196254))), a2_118949}; invoke(t290429, NM(4073), SITE(196255), t290430, uint32_t(2)); }); });
if (truthy(mid6_118950)) {
(void)({ const Value t290431 = get(g_118945, NM(886), SITE(196256)); ({ const Value t290432[] = {get(v_118942, NM(714), SITE(196257)), add(a2_118949, Value(0.03))}; invoke(t290431, NM(4074), SITE(196258), t290432, uint32_t(2)); }); });
}
if (truthy(get(get(v_118942, NM(171), SITE(196259)), NM(1507), SITE(196260)))) {
{
Value f3_118952 = ({ const Value t290433 = c2_118941; invoke(t290433, NM(4067), SITE(196261), nullptr, uint32_t(0)); });
(void)({ const Value t290434 = TX(14441); set(f3_118952, NM(199), t290434, SITE(196262)); t290434; });
(void)({ Value t290436 = get(f3_118952, NM(4068), SITE(196265)); ({ const double t290435 = ((5200.0 * (1.0 - num(get(get(v_118942, NM(171), SITE(196263)), NM(1507), SITE(196264))))) + 700.0); set(t290436, NM(114), Value(t290435), SITE(196266)); t290435; }); });
(void)({ const double t290437 = 0.5; set(get(f3_118952, NM(1262), SITE(196267)), NM(114), Value(t290437), SITE(196268)); t290437; });
(void)({ const Value t290438 = s2_118947; ({ const Value t290439[] = {f3_118952}; invoke(t290438, NM(4058), SITE(196269), t290439, uint32_t(1)); }); });
(void)({ const Value t290440 = f3_118952; ({ const Value t290441[] = {g_118945}; invoke(t290440, NM(4058), SITE(196270), t290441, uint32_t(1)); }); });
}
} else {
(void)({ const Value t290442 = s2_118947; ({ const Value t290443[] = {g_118945}; invoke(t290442, NM(4058), SITE(196271), t290443, uint32_t(1)); }); });
}
Value to2_118951 = ({ const Value t290444 = self; ({ const Value t290445[] = {c2_118941}; invoke(t290444, NM(143), SITE(196272), t290445, uint32_t(1)); }); });
if (truthy(p_118946)) {
{
(void)({ Value t290447 = get(p_118946, NM(987), SITE(196274)); ({ const Value t290446 = get(v_118942, NM(81), SITE(196273)); set(t290447, NM(114), t290446, SITE(196275)); t290446; }); });
(void)({ const Value t290448 = g_118945; ({ const Value t290449[] = {p_118946}; invoke(t290448, NM(4058), SITE(196276), t290449, uint32_t(1)); }); });
}
}
(void)({ const Value t290451 = ({ const Value t290450 = p_118946; truthy(t290450) ? t290450 : g_118945; }); ({ const Value t290452[] = {get(to2_118951, NM(575), SITE(196277))}; invoke(t290451, NM(4058), SITE(196278), t290452, uint32_t(1)); }); });
if (truthy(get(to2_118951, NM(729), SITE(196279)))) {
(void)({ const Value t290453 = g_118945; ({ const Value t290454[] = {get(to2_118951, NM(729), SITE(196280))}; invoke(t290453, NM(4058), SITE(196281), t290454, uint32_t(1)); }); });
}
(void)({ const Value t290455 = Value(function(w22027, "", 0, {v_118942, s2_118947, g_118945, p_118946}, 2)); set(s2_118947, NM(4078), t290455, SITE(196282)); t290455; });
(void)({ const Value t290456 = s2_118947; ({ const Value t290457[] = {a2_118949, Value(from4_118948)}; invoke(t290456, NM(1148), SITE(196283), t290457, uint32_t(2)); }); });
(void)({ const Value t290458 = global(NM(50), SITE(196284)); ({ const Value t290459[] = {v_118942, made(SHAPE(3018), {s2_118947, g_118945, a2_118949, Value(from4_118948), c2_118941})}; invoke(t290458, NM(55), SITE(196285), t290459, uint32_t(2)); }); });
return undefined;
}
// function 185005
Value w22139(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119286 = c.fn->held_()[0];  Value p3_119304 = c[0]; 
return ({ const Value t291824[] = {p3_119304, made(SHAPE(3038), {t_119286, Value((Jmod(num(t_119286), 9.0) > 7.0)), Value(0.3)})}; call(G.dog_2479, undefined, t291824, uint32_t(2)); });
}
// see2 185394
Value w22226(const Call& c) { (void)c;     Value G23_119508 = c[0]; Value m3_119509 = c[1]; Value t_119510 = c[2]; Value u_119511 = c[3]; 
return made(SHAPE(3049), {listed({Value(function(w22227, "", 1, {G23_119508, m3_119509, u_119511}, 2))}), listed({Value(function(w22228, "", 1, {G23_119508, m3_119509, t_119510}, 2))})});
}
// begin 185788
Value w22277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t292567 = ({ const Value t292566 = get(self, NM(563), SITE(198337)); truthy(t292566) ? t292566 : Value(!truthy(get(self, NM(779), SITE(198338)))); }); truthy(t292567) ? t292567 : get(self, NM(862), SITE(198339)); }))) {
return Value(!!truthy(get(self, NM(563), SITE(198340))));
}
if (!truthy(get(self, NM(142), SITE(198341)))) {
{
if (!truthy(get(self, NM(4), SITE(198342)))) {
{
(void)({ Value t292569; t292569 = ({ const Value t292570 = get(self, NM(103), SITE(198343)); if (t292570.none()) goto L292568; invoke(t292570, NM(1293), SITE(198344), nullptr, uint32_t(0)); }); L292568: t292569; });
}
}
if (!truthy(get(self, NM(4), SITE(198345)))) {
return Value(false);
}
(void)({ const Value t292571 = self; ({ const Value t292572[] = {get(self, NM(4), SITE(198346)), get(self, NM(140), SITE(198347))}; invoke(t292571, NM(4309), SITE(198348), t292572, uint32_t(2)); }); });
}
}
Value a2_119632 = ({ const Value t292573 = get(self, NM(779), SITE(198349)); ({ const Value t292574[] = {({ Obj* t292575 = object(3); copyInto(t292575, ({ const Value t292576 = self; invoke(t292576, NM(2220), SITE(198350), nullptr, uint32_t(0)); })); t292575->put(NM(647), get(self, NM(647), SITE(198351))); t292575->put(NM(779), get(self, NM(779), SITE(198352))); Value{t292575}; })}; invoke(t292573, NM(1112), SITE(198353), t292574, uint32_t(1)); }); });
(void)({ const Value t292578 = ({ Obj* t292577 = object(10); t292577->put(NM(34), Value(1.0)); t292577->put(NM(460), listed({Value(0.0), get(a2_119632, NM(85), SITE(198354))})); t292577->put(NM(210), Value(array())); t292577->put(NM(2425), Value(array())); copyInto(t292577, a2_119632); t292577->put(NM(123), Value(0.0)); t292577->put(NM(428), get(a2_119632, NM(85), SITE(198355))); t292577->put(NM(125), Value(0.0)); t292577->put(NM(171), made(SHAPE(959), {Value(function(w22278, "engine", 1, {self}, 2))})); t292577->put(NM(1136), Value(function(w22279, "go", 0, {self}, 2))); Value{t292577}; }); set(self, NM(563), t292578, SITE(198356)); t292578; });
if (truthy(get(a2_119632, NM(545), SITE(198357)))) {
(void)({ const Value t292579 = global(NM(50), SITE(198358)); ({ const Value t292580[] = {get(self, NM(1464), SITE(198359)), ({ const Value t292581 = self; ({ const Value t292582[] = {get(self, NM(545), SITE(198360))}; invoke(t292581, NM(386), SITE(198361), t292582, uint32_t(1)); }); }), made(SHAPE(367), {Value(true)})}; invoke(t292579, NM(55), SITE(198362), t292580, uint32_t(3)); }); });
}
return Value(true);
}
// inked 186688
Value w22409(const Call& c) { (void)c;     Value p_120147 = c[0]; Value L5_120148 = c[1]; Value u_120149 = c[2]; Value col_120150 = c[3]; Value w_120151 = c[4]; 
double all6_120152 = 0.0; Box* was_120153 = box(null);
Value len3_120154 = Value(array());
for (Walk t293917(L5_120148); t293917.next();) { Value q2_120157 = t293917.now();
{
double d_120158 = (truthy(({ const Value t293921 = q2_120157; !truthy(t293921) ? t293921 : was_120153->v; })) ? ({ double t293920 = ({ Value t293918 = element(q2_120157, 0.0); (num(t293918) - num(element(was_120153->v, 0.0))); }); Jhypot(t293920, ({ Value t293919 = element(q2_120157, 1.0); (num(t293919) - num(element(was_120153->v, 1.0))); })); }) : 0.0);
(void)({ const Value t293922 = len3_120154; ({ const Value t293923[] = {Value(d_120158)}; invoke(t293922, NM(2), SITE(199146), t293923, uint32_t(1)); }); });
(void)(all6_120152 = (all6_120152 + d_120158));
(void)(was_120153->v = ({ const Value t293924 = q2_120157; truthy(t293924) ? t293924 : null; }));
}
}
Box* left_120155 = box(Value((all6_120152 * num(u_120149)))); Box* tip2_120156 = box(element(L5_120148, 0.0));
(void)(was_120153->v = null);
(void)({ const Value t293925 = get(p_120147, NM(7), SITE(199147)); invoke(t293925, NM(119), SITE(199148), nullptr, uint32_t(0)); });
(void)({ const Value t293926 = L5_120148; ({ const Value t293927[] = {Value(function(w22410, "", 2, {Value(reinterpret_cast<uint64_t>(was_120153), 0), Value(reinterpret_cast<uint64_t>(left_120155), 0), p_120147, len3_120154, Value(reinterpret_cast<uint64_t>(tip2_120156), 0)}, 2))}; invoke(t293926, NM(21), SITE(199149), t293927, uint32_t(1)); }); });
(void)({ const Value t293928 = col_120150; set(get(p_120147, NM(7), SITE(199150)), NM(289), t293928, SITE(199151)); t293928; });
(void)({ Value t293930 = get(p_120147, NM(7), SITE(199153)); ({ const double t293929 = Jmax(num(w_120151), (0.8 / num(get(p_120147, NM(152), SITE(199152))))); set(t293930, NM(290), Value(t293929), SITE(199154)); t293929; }); });
(void)({ Value t293933 = get(p_120147, NM(7), SITE(199157)); ({ const Value t293932 = ({ const Value t293931 = TX(225); set(get(p_120147, NM(7), SITE(199155)), NM(325), t293931, SITE(199156)); t293931; }); set(t293933, NM(303), t293932, SITE(199158)); t293932; }); });
if (less(u_120149, Value(0.0), 1)) {
(void)({ const Value t293934 = get(p_120147, NM(7), SITE(199159)); invoke(t293934, NM(291), SITE(199160), nullptr, uint32_t(0)); });
}
return tip2_120156->v;
}
// place 187054
Value w22451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_120277 = c[0]; 
const Value t294402 = self; needObject(t294402); Value L5_120278 = get(t294402, NM(207), SITE(199634)); Value pd_120279 = get(t294402, NM(4207), SITE(199635)); Value q2_120280 = element(G.PLACES8_6489, id_120277); Value b_120281 = ({ const Value t294403 = q2_120280; ({ const Value t294404[] = {get(L5_120278, NM(296), SITE(199636)), get(self, NM(473), SITE(199637))}; invoke(t294403, NM(488), SITE(199638), t294404, uint32_t(2)); }); }); double z_120282 = (equal(id_120277, TX(3344)) ? 0.6 : 1.0); double k_120283 = (num(get(L5_120278, NM(4470), SITE(199639))) * num(pd_120279)); double hi_120284 = ({ double t294408 = G.HIGH11_6445; Jmin(t294408, ((({ double t294407 = ({ double t294406 = ({ Value t294405 = get(get(L5_120278, NM(2962), SITE(199640)), NM(140), SITE(199641)); (num(t294405) / num(get(L5_120278, NM(57), SITE(199642)))); }); Jmax(t294406, num((truthy(get(self, NM(433), SITE(199644))) ? Value(0.0) : get(L5_120278, NM(807), SITE(199643))))); }); (t294407 / num(get(L5_120278, NM(4470), SITE(199645)))); }) / z_120282) + 0.3)); }); double lo_120285 = ({ double t294409 = G.DEEP6_6446; Jmax(t294409, (((-num(get(L5_120278, NM(1795), SITE(199646)))) / z_120282) - 0.3)); }); Value c2_120286 = ({ const Value t294410 = self; ({ const Value t294411[] = {Value((({ Value t294412 = element(b_120281, 1.0); (num(t294412) - num(element(b_120281, 0.0))); }) * k_120283)), Value(((hi_120284 - lo_120285) * k_120283))}; invoke(t294410, NM(1626), SITE(199647), t294411, uint32_t(2)); }); }); Value x_120287 = ({ const Value t294413 = c2_120286; ({ const Value t294414[] = {TX(20)}; invoke(t294413, NM(43), SITE(199648), t294414, uint32_t(1)); }); }); Value p_120288 = ({ const Value t294415[] = {x_120287, Value(k_120283)}; construct(G.Pen5_6492, t294415, uint32_t(2)); });
(void)({ const Value t294416 = p_120288; ({ const Value t294417[] = {Value(((-num(element(b_120281, 0.0))) * k_120283)), Value((hi_120284 * k_120283)), Value(function(w22452, "", 1, {q2_120280, b_120281, self}, 2))}; invoke(t294416, NM(81), SITE(199649), t294417, uint32_t(3)); }); });
return made(SHAPE(3077), {c2_120286, b_120281, Value(hi_120284), Value(lo_120285)});
}
// wob 187312
Value f22464(double v_120436, Value V5_120406, Value r4_120431, Box* j_120429, double s2_120409) { 
return ({ Value t294868 = ({ Value t294864 = get(V5_120406, NM(7), SITE(200098)); add(t294864, Value(({ Value t294863 = ({ const Value t294862[] = {Value(1.0)}; call(r4_120431, undefined, t294862, uint32_t(1)); }); (num(t294863) * num(get(V5_120406, NM(4), SITE(200099)))); }))); }); add(t294868, Value((({ double t294867 = (2.6 * std::sin(({ double t294865 = ((v_120436 * num(get(V5_120406, NM(140), SITE(200100)))) * 0.021); (t294865 + (num(j_120429->v) * 2.0)); }))); (t294867 + (1.1 * std::sin(num(({ double t294866 = ((v_120436 * num(get(V5_120406, NM(140), SITE(200101)))) * 0.057); add(Value(t294866), j_120429->v); }))))); }) * s2_120409))); });
}
// calendar 187362
Value w22471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294915 = self; needObject(t294915); Value x_120472 = get(t294915, NM(7), SITE(200138)); Value L5_120473 = get(t294915, NM(207), SITE(200139)); Value T6_120474 = get(t294915, NM(807), SITE(200140)); Value c2_120475 = get(L5_120473, NM(438), SITE(200141)); Value k_120476 = get(c2_120475, NM(4), SITE(200142)); Value p_120477 = ({ const Value t294916[] = {x_120472, k_120476}; construct(G.Pen5_6492, t294916, uint32_t(2)); }); Value on14_120478 = (equal(get(self, NM(220), SITE(200144)), TX(3345)) ? get(self, NM(174), SITE(200143)) : Value((-1.0))); double z_120479 = (num(k_120476) * num(get(get(self, NM(1464), SITE(200145)), NM(103), SITE(200146))));
(void)({ const Value t294917 = p_120477; ({ const Value t294918[] = {add(get(c2_120475, NM(7), SITE(200147)), Value(2.0)), add(get(c2_120475, NM(8), SITE(200148)), Value(4.0)), Value(function(w22472, "", 1, {}, 2))}; invoke(t294917, NM(81), SITE(200149), t294918, uint32_t(3)); }); });
(void)({ const Value t294919 = p_120477; ({ const Value t294920[] = {get(c2_120475, NM(7), SITE(200150)), get(c2_120475, NM(8), SITE(200151)), Value(function(w22473, "", 1, {Value(z_120479), on14_120478, T6_120474, self}, 2))}; invoke(t294919, NM(81), SITE(200152), t294920, uint32_t(3)); }); });
return undefined;
}
// function 187569
Value w22514(const Call& c) { (void)c;   const double w_120642 = num(c.fn->held_()[0]); const double h4_120643 = num(c.fn->held_()[1]); const Value col_120672 = c.fn->held_()[2]; const Value more8_120674 = c.fn->held_()[3]; const Value r4_120671 = c.fn->held_()[4];  Value p_120675 = c[0]; 
return ({ const Value t295310 = p_120675; ({ const Value t295311[] = {Value((-0.012)), Value(0.0), Value(function(w22515, "", 1, {Value(w_120642), Value(h4_120643), col_120672, more8_120674}, 2)), r4_120671}; invoke(t295310, NM(638), SITE(200373), t295311, uint32_t(4)); }); });
}
// function 189070
Value w22727(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121451 = c[0]; 
(void)({ const Value t297232 = p2_121451; ({ const Value t297233[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(17850), G.INK21_6567, Value(0.005), Value(0.002)}; invoke(t297232, NM(61), SITE(201495), t297233, uint32_t(8)); }); });
(void)({ const Value t297234 = p2_121451; ({ const Value t297235[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(4588)}; invoke(t297234, NM(124), SITE(201496), t297235, uint32_t(2)); }); });
return undefined;
}
// back 189098
Value w22731(const Call& c) { Globals& G = *now_; (void)c;     Value p_121458 = c[0]; Value w_121459 = c[1]; Value h4_121460 = c[2]; 
(void)({ const Value t297274[] = {p_121458, Value((-0.1)), add(w_121459, Value(0.2)), h4_121460, TX(17955)}; call(G.block7_6589, undefined, t297274, uint32_t(5)); });
(void)({ const Value t297275 = p_121458; ({ const Value t297276[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(17956), G.INK21_6567}; invoke(t297275, NM(61), SITE(201518), t297276, uint32_t(6)); }); });
(void)({ const Value t297277 = p_121458; ({ const Value t297278[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(4419), G.INK21_6567}; invoke(t297277, NM(61), SITE(201519), t297278, uint32_t(6)); }); });
(void)({ const Value t297279 = p_121458; ({ const Value t297280[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(1867)}; invoke(t297279, NM(61), SITE(201520), t297280, uint32_t(5)); }); });
(void)({ const Value t297281 = p_121458; ({ const Value t297282[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(17957), G.INK21_6567, Value(0.02)}; invoke(t297281, NM(61), SITE(201521), t297282, uint32_t(7)); }); });
for (Walk t297283(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t297283.next();) { const Value t297284 = listOf(t297283.now()); Value a2_121461 = element(t297284, 0.0); Value y_121462 = element(t297284, 1.0);
{
(void)({ const Value t297285 = p_121458; ({ const Value t297286[] = {a2_121461, y_121462, Value(0.38), Value(0.27), TX(17958), G.INK21_6567, Value(0.01)}; invoke(t297285, NM(61), SITE(201522), t297286, uint32_t(7)); }); });
(void)({ const Value t297287 = p_121458; ({ const Value t297288[] = {add(a2_121461, Value(0.04)), add(y_121462, Value(0.05)), Value(0.3), Value(0.05), TX(4461), Value(0.0)}; invoke(t297287, NM(61), SITE(201523), t297288, uint32_t(6)); }); });
(void)({ const Value t297289 = p_121458; ({ const Value t297290[] = {add(a2_121461, Value(0.04)), add(y_121462, Value(0.15)), Value(0.3), Value(0.05), TX(4461), Value(0.0)}; invoke(t297289, NM(61), SITE(201524), t297290, uint32_t(6)); }); });
}
}
(void)({ const Value t297291[] = {p_121458, w_121459, TX(17959)}; call(G.tarmac2_6588, undefined, t297291, uint32_t(3)); });
{ double i_121463 = 0.0;
for (; (i_121463 < 26.0); (i_121463 = (i_121463 + 1.0))) {
{
double a2_121464 = (num(({ const Value t297293[] = {Value(9.0), Value(i_121463)}; call(G.hash_268, undefined, t297293, uint32_t(2)); })) * num(w_121459));
(void)({ const Value t297294 = p_121458; ({ const Value t297295[] = {listed({listed({Value(a2_121464), Value(G.BACK7_6571)}), listed({Value((a2_121464 + (0.04 * (num(({ const Value t297296[] = {Value(8.0), Value(i_121463)}; call(G.hash_268, undefined, t297296, uint32_t(2)); })) - 0.5)))), Value(({ double t297298 = (G.BACK7_6571 + 0.08); (t297298 + (0.1 * num(({ const Value t297297[] = {Value(7.0), Value(i_121463)}; call(G.hash_268, undefined, t297297, uint32_t(2)); })))); }))})}), TX(17960), Value(0.014)}; invoke(t297294, NM(117), SITE(201525), t297295, uint32_t(3)); }); });
}
} }
return undefined;
}
// van 189508
Value w22797(const Call& c) { (void)c;     Value q2_121636 = c[0]; 
return made(SHAPE(3093), {Value(9.4), Value(8.6), listed({TX(179), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(1435), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1489), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4722), Value((-11.0)), Value(0.3)})}), Value(function(w22798, "live", 2, {}, 2))});
}
// moth 190137
Value w22869(const Call& c) { Globals& G = *now_; (void)c;     Value p_121833 = c[0]; Value t_121834 = c[1]; Value a2_121835 = c[2]; Value b_121836 = c[3]; Value t298333 = c[4]; if (t298333.undef()) t298333 = Value(0.16); Value r4_121837 = t298333; Value t298334 = c[5]; if (t298334.undef()) t298334 = Value(1.0); Value k_121838 = t298334; 
double q2_121839 = (num(t_121834) * 2.1); Value x_121840 = add(a2_121835, Value((num(r4_121837) * num(({ Value t298337 = ({ const Value t298335[] = {Value(q2_121839)}; call(G.sin11_6607, undefined, t298335, uint32_t(1)); }); add(t298337, Value((0.35 * num(({ const Value t298336[] = {Value(((q2_121839 * 2.7) + 1.0))}; call(G.sin11_6607, undefined, t298336, uint32_t(1)); }))))); }))))); Value y_121841 = add(b_121836, Value(({ double t298341 = (num(r4_121837) * 0.7); (t298341 * num(({ Value t298340 = ({ const Value t298338[] = {Value((q2_121839 * 1.3))}; call(G.cos10_6608, undefined, t298338, uint32_t(1)); }); add(t298340, Value((0.3 * num(({ const Value t298339[] = {Value((q2_121839 * 3.1))}; call(G.sin11_6607, undefined, t298339, uint32_t(1)); }))))); }))); }))); double f3_121842 = (0.35 + (0.65 * num(({ const Value t298342[] = {({ const Value t298343[] = {Value((num(t_121834) * 31.0))}; call(G.sin11_6607, undefined, t298343, uint32_t(1)); })}; call(G.abs12_6609, undefined, t298342, uint32_t(1)); }))));
(void)({ const Value t298344 = p_121833; ({ const Value t298345[] = {x_121840, y_121841, Value(function(w22870, "", 1, {Value(f3_121842)}, 2)), Value((0.4 * num(({ const Value t298346[] = {Value((q2_121839 * 1.7))}; call(G.sin11_6607, undefined, t298346, uint32_t(1)); })))), k_121838}; invoke(t298344, NM(638), SITE(202021), t298345, uint32_t(5)); }); });
return undefined;
}
// rail 190828
Value w22993(const Call& c) { (void)c;      
return made(SHAPE(3153), {listed({Value(0.8), Value(0.55), Value(0.26)}), Value(5.2), Value(0.55), listed({Value(206.0), Value(208.0), Value(212.0)}), listed({listed({Value(0.7), TX(18291), Value((-14.0)), Value(0.2), Value(0.8)}), listed({Value(2.4), TX(4247), Value((-10.0)), Value(0.6)})}), Value(function(w22994, "back", 3, {}, 2)), Value(function(w22995, "live", 3, {}, 2))});
}
// function 191515
Value w23103(const Call& c) { (void)c;     Value p_122521 = c[0]; Value w_122522 = c[1]; Value h4_122523 = c[2]; 
(void)({ const Value t300236 = p_122521; ({ const Value t300237[] = {Value((-0.1)), Value((-0.2)), add(w_122522, Value(0.2)), add(h4_122523, Value(0.4)), ({ const Value t300238 = p_122521; ({ const Value t300239[] = {Value(0.0), Value(0.0), Value(0.0), h4_122523, listed({Value(0.0), TX(18427)}), listed({Value(1.0), TX(18428)})}; invoke(t300238, NM(127), SITE(202870), t300239, uint32_t(6)); }); }), Value(0.0)}; invoke(t300236, NM(61), SITE(202871), t300237, uint32_t(6)); }); });
{ double a2_122524 = 0.02;
for (; less(Value(a2_122524), w_122522, 0); (void)(a2_122524 = (a2_122524 + 0.15))) {
(void)({ const Value t300241 = p_122521; ({ const Value t300242[] = {Value(a2_122524), Value((-0.1)), Value(0.06), add(h4_122523, Value(0.2)), TX(18429), Value(0.0)}; invoke(t300241, NM(61), SITE(202872), t300242, uint32_t(6)); }); });
} }
return undefined;
}
// function 191548
Value w23114(const Call& c) { (void)c;     Value p2_122557 = c[0]; 
(void)({ const Value t300298 = p2_122557; ({ const Value t300299[] = {Value(61.0), Value(0.0), Value(0.0), Value(0.13), made(SHAPE(986), {Value(0.0), Value(1.0)})}; invoke(t300298, NM(1146), SITE(202902), t300299, uint32_t(5)); }); });
(void)({ const Value t300300 = p2_122557; ({ const Value t300301[] = {Value(0.2), Value(0.12), Value(0.16), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.3)}; invoke(t300300, NM(470), SITE(202903), t300301, uint32_t(5)); }); });
return undefined;
}
// function 192149
Value w23242(const Call& c) { Globals& G = *now_; (void)c;     Value p_122960 = c[0]; Value w_122961 = c[1]; Value h4_122962 = c[2]; 
(void)({ const Value t301287[] = {p_122960, w_122961, h4_122962, TX(5034), TX(18611)}; call(G.night10_6586, undefined, t301287, uint32_t(5)); });
(void)({ const Value t301288 = p_122960; ({ const Value t301289[] = {Value((-0.1)), Value((-0.1)), add(w_122961, Value(0.2)), Value((num(h4_122962) * 0.3)), TX(18389), Value(0.0)}; invoke(t301288, NM(61), SITE(203352), t301289, uint32_t(6)); }); });
return undefined;
}
// function 192258
Value w23268(const Call& c) { Globals& G = *now_; (void)c;     Value p_123035 = c[0]; Value w_123036 = c[1]; Value h4_123037 = c[2]; 
(void)({ const Value t301444[] = {p_123035, w_123036, h4_123037, made(SHAPE(3220), {Value(0.4), Value(0.16), listed({TX(18272), TX(18273)})})}; call(G.FAR15_6674, undefined, t301444, uint32_t(4)); });
return undefined;
}
// next 192599
Value w23315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(203926)))) {
return undefined;
}
Value q2_123174 = ({ const Value t301956 = get(self, NM(210), SITE(203927)); invoke(t301956, NM(224), SITE(203928), nullptr, uint32_t(0)); });
while (truthy(({ const Value t301957 = q2_123174; !truthy(t301957) ? t301957 : Value(equal(element(q2_123174, 0.0), TX(248))); }))) {
{
(void)({ const Value t301958 = self; ({ const Value t301959[] = {q2_123174}; invoke(t301958, NM(2217), SITE(203929), t301959, uint32_t(1)); }); });
(void)(q2_123174 = ({ const Value t301960 = get(self, NM(210), SITE(203930)); invoke(t301960, NM(224), SITE(203931), nullptr, uint32_t(0)); }));
}
}
if (!truthy(q2_123174)) {
return (truthy(get(self, NM(2251), SITE(203933))) ? ({ const Value t301961 = self; invoke(t301961, NM(1064), SITE(203932), nullptr, uint32_t(0)); }) : Value(0.0));
}
(void)({ const Value t301962 = self; ({ const Value t301963[] = {q2_123174}; invoke(t301962, NM(49), SITE(203934), t301963, uint32_t(1)); }); });
if (((!truthy(lengthOf(get(self, NM(210), SITE(203935)), SITE(203936))) && !truthy(get(self, NM(2251), SITE(203937)))) && !truthy(get(self, NM(751), SITE(203938))))) {
(void)({ const Value t301964 = self; ({ const Value t301965[] = {TX(14014)}; invoke(t301964, NM(1973), SITE(203939), t301965, uint32_t(1)); }); });
}
(void)({ const Value t301966 = self; invoke(t301966, NM(112), SITE(203940), nullptr, uint32_t(0)); });
return undefined;
}
// function 192639
Value w23320(const Call& c) { (void)c;   const Value k_123181 = c.fn->held_()[0];  Value c3_123183 = c[0]; 
return Value(equal(get(c3_123183, NM(152), SITE(204007)), k_123181));
}
// function 192728
Value w23332(const Call& c) { (void)c;   const Value pad3_123197 = c.fn->held_()[0]; const double x02_123201 = num(c.fn->held_()[1]); const double k_123203 = num(c.fn->held_()[2]); const double y02_123202 = num(c.fn->held_()[3]);  const Value t302089 = listOf(c[0]); Value a2_123206 = element(t302089, 0.0); Value b_123207 = element(t302089, 1.0); 
return listed({add(pad3_123197, Value(((num(a2_123206) - x02_123201) * k_123203))), add(pad3_123197, Value(((num(b_123207) - y02_123202) * k_123203)))});
}
// function 192775
Value w23350(const Call& c) { (void)c;   const Value z_123246 = c.fn->held_()[0];  Value i_123263 = c[0]; 
return ({ const Value t302213 = ({ const Value t302211 = listed({Value(0.0), Value(1.0)}); ({ const Value t302212[] = {Value(function(w23351, "", 1, {z_123246, i_123263}, 2))}; invoke(t302211, NM(16), SITE(204205), t302212, uint32_t(1)); }); }); ({ const Value t302214[] = {TX(2)}; invoke(t302213, NM(17), SITE(204206), t302214, uint32_t(1)); }); });
}
// at18 193130
Value w23420(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123553 = c[0]; Value W9_123554 = c[1]; Value o_123555 = c[2]; 
return ({ Obj* t302866 = object(7); t302866->put(NM(4), W9_123554); t302866->put(NM(433), Value(0.5)); t302866->put(NM(1252), element(G.AMB_6733, 5.0)); t302866->put(NM(197), listed({listed({Value(1.6), Value(1.6), Value(2.4), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.35)}), listed({Value((num(W9_123554) * 0.72)), Value(1.4), Value((num(W9_123554) * 0.4)), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)})})); t302866->put(NM(101), Value(7.0)); copyInto(t302866, o_123555); t302866->put(NM(158), Value(function(w23421, "back", 3, {o_123555}, 2))); Value{t302866}; });
}
// function 195345
Value w23814(const Call& c) { (void)c;   Box* id_124347 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value out10_124345 = c.fn->held_()[1]; const Value n3_124359 = c.fn->held_()[2]; Box* gone2_124349 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value can5_124346 = c.fn->held_()[4]; const Value el2_124342 = c.fn->held_()[5]; const Value up6_124344 = c.fn->held_()[6];  Value e_124360 = c[0]; 
if (({ Value t305820 = get(e_124360, NM(2575), SITE(207364)); equal(t305820, id_124347->v); })) {
{
if (truthy(({ const Value t305823 = ({ const Value t305822 = ({ const Value t305821 = out10_124345; !truthy(t305821) ? t305821 : Value(equal(n3_124359, TX(5112))); }); !truthy(t305822) ? t305822 : Value(!truthy(gone2_124349->v)); }); !truthy(t305823) ? t305823 : call(can5_124346, undefined, nullptr, uint32_t(0)); }))) {
(void)f23810(true, gone2_124349, el2_124342, out10_124345);
}
(void)(id_124347->v = null);
(void)({ const Value t305824 = get(el2_124342, NM(18), SITE(207365)); ({ const Value t305825[] = {TX(3233)}; invoke(t305824, NM(2593), SITE(207366), t305825, uint32_t(1)); }); });
if (!truthy(gone2_124349->v)) {
(void)({ Value t305827; t305827 = ({ const Value t305828 = up6_124344; if (t305828.none()) goto L305826; call(t305828, undefined, nullptr, uint32_t(0)); }); L305826: t305827; });
}
}
}
return undefined;
}
// function 195677
Value w23858(const Call& c) { (void)c;     Value c3_124405 = c[0]; 
return Value(equal(get(c3_124405, NM(152), SITE(207625)), TX(5463)));
}
// wipeKey 195690
Value w23861(const Call& c) { Globals& G = *now_; (void)c;      
Value on14_124411 = ({ const Value t306098 = ({ const Value t306095 = ({ const Value t306092 = get(G.wipers_6940, NM(4524), SITE(207635)); !truthy(t306092) ? t306092 : Value(!!truthy(({ const Value t306091[] = {get(G.S43_6810, NM(532), SITE(207636))}; call(G.paneOf_983, undefined, t306091, uint32_t(1)); }))); }); !truthy(t306095) ? t306095 : ({ const Value t306093 = get(G.body2_6784, NM(18), SITE(207637)); ({ const Value t306094[] = {TX(5116)}; invoke(t306093, NM(2097), SITE(207638), t306094, uint32_t(1)); }); }); }); !truthy(t306098) ? t306098 : ({ const Value t306096 = get(G.body2_6784, NM(18), SITE(207639)); ({ const Value t306097[] = {TX(5117)}; invoke(t306096, NM(2097), SITE(207640), t306097, uint32_t(1)); }); }); });
if (equal(get(G.WIPE_6944, NM(1167), SITE(207641)), on14_124411)) {
(void)({ Value t306100 = G.WIPE_6944; ({ const bool t306099 = !truthy(on14_124411); set(t306100, NM(1167), Value(t306099), SITE(207642)); t306099; }); });
}
if (truthy(on14_124411)) {
{
(void)({ Value t306102 = G.WIPE_6944; f61(t306102, ({ Value t306101 = G.WIPES_356; element(t306101, get(G.wipers_6940, NM(1230), SITE(207643))); }), undefined); });
if (({ Value t306105 = ({ const Value t306103 = get(G.WIPE_6944, NM(18), SITE(207644)); ({ const Value t306104[] = {TX(2613)}; invoke(t306103, NM(2097), SITE(207645), t306104, uint32_t(1)); }); }); !equal(t306105, Value(less(get(G.wipers_6940, NM(1136), SITE(207646)), Value(0.0), 1))); })) {
(void)({ const Value t306106 = get(G.WIPE_6944, NM(18), SITE(207647)); ({ const Value t306107[] = {TX(2613), Value(less(get(G.wipers_6940, NM(1136), SITE(207648)), Value(0.0), 1))}; invoke(t306106, NM(19), SITE(207649), t306107, uint32_t(2)); }); });
}
}
}
return undefined;
}
// distance 196445
Value w23994(const Call& c) { Globals& G = *now_; (void)c;     Value name_124573 = c[0]; 
return ((!looseEqual(({ Value t306760; t306760 = ({ const Value t306761 = G.place8_6813; if (t306761.none()) goto L306759; get(t306761, NM(382), SITE(208241)); }); L306759: t306760; }), null) && equal(get(G.S43_6810, NM(1230), SITE(208242)), TX(52))) ? ({ const Value t306752[] = {TX(1275), name_124573, glue({TX(14352), get(({ Value t306753 = G.DIST2_24; element(t306753, get(G.place8_6813, NM(382), SITE(208235))); }), NM(91), SITE(208236)), TX(6835)}), (truthy(get(G.place8_6813, NM(4190), SITE(208237))) ? TX(19356) : TX(19357))}; call(G.line9_7056, undefined, t306752, uint32_t(4)); }) : ({ const Value t306754[] = {TX(2639), name_124573, ({ const Value t306757 = ({ const Value t306755 = G.DIST2_24; ({ const Value t306756[] = {Value(0.0), Value(G.SHORT_25)}; invoke(t306755, NM(74), SITE(208238), t306756, uint32_t(2)); }); }); ({ const Value t306758[] = {Value(function(w23995, "", 1, {}, 2))}; invoke(t306757, NM(16), SITE(208239), t306758, uint32_t(1)); }); }), get(G.S43_6810, NM(1458), SITE(208240))}; call(G.ask_7059, undefined, t306754, uint32_t(4)); }));
}
// function 196887
Value w24121(const Call& c) { Globals& G = *now_; (void)c;   const Value b_124718 = c.fn->held_()[0];  Value t_124735 = c[0]; 
if (truthy(({ const Value t307764 = G.drivers_5173; ({ const Value t307765[] = {t_124735}; invoke(t307764, NM(4538), SITE(209086), t307765, uint32_t(1)); }); }))) {
(void)({ const Value t307766 = global(NM(2815), SITE(209087)); invoke(t307766, NM(4515), SITE(209088), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t307767 = TX(19759); set(b_124718, NM(109), t307767, SITE(209089)); t307767; });
}
return undefined;
}
// function 197533
Value w24216(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124823 = c.fn->held_()[0];  Value q2_124829 = c[0]; 
return Value(({ Value t308036 = get(q2_124829, NM(80), SITE(209378)); equal(t308036, get(element(G.COURSES_5325, i_124823), NM(104), SITE(209379))); }));
}
// function 197836
Value w24303(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t308412 = !equal(get(G.S43_6810, NM(1230), SITE(209624)), TX(52)); !t308412 ? Value(t308412) : call(G.togDemo_7019, undefined, nullptr, uint32_t(0)); });
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)w16, "leafwork.js:27 function"},
{(const void*)w37, "leafwork.js:84 function"},
{(const void*)w57, "roadshape.js:68 function"},
{(const void*)f207, "bones.js:80 at19"},
{(const void*)w217, "bones.js:90 function"},
{(const void*)f316, "carart.js:1526 coatOf3"},
{(const void*)w396, "mould.js:31 wire2"},
{(const void*)w431, "germanykit.js:16 roof"},
{(const void*)f524, "peoples.js:72 wear3"},
{(const void*)f622, "road.js:18 road"},
{(const void*)w663, "road.js:143 function"},
{(const void*)w696, "road.js:23 function"},
{(const void*)f974, "figure.js:159 area6"}, {(const void*)w974, "figure.js:159 area6"},
{(const void*)f1329, "restplace.js:75 house"}, {(const void*)w1329, "restplace.js:75 house"},
{(const void*)w1350, "stationlocal.js:55 function"},
{(const void*)g1389, "stationlocal.js:73 function"}, {(const void*)w1389, "stationlocal.js:73 function"},
{(const void*)g1412, "stationlocal.js:93 function"}, {(const void*)w1412, "stationlocal.js:93 function"},
{(const void*)w1498, "stationlocal.js:142 n"},
{(const void*)g1525, "stationlocal.js:162 function"}, {(const void*)w1525, "stationlocal.js:162 function"},
{(const void*)w1531, "stationlocal.js:163 function"},
{(const void*)g1667, "stationwild.js:61 function"}, {(const void*)w1667, "stationwild.js:61 function"},
{(const void*)w1677, "stationwild.js:64 function"},
{(const void*)w1705, "stationrest.js:51 function"},
{(const void*)w1713, "stationrest.js:54 function"},
{(const void*)w1724, "stationrest.js:58 function"},
{(const void*)w1881, "stationmoon.js:30 function"},
{(const void*)w1944, "africabeasts.js:87 function"},
{(const void*)f2173, "roadpaint.js:63 to2"},
{(const void*)w2189, "roadpaint.js:73 function"},
{(const void*)w2217, "roadpaint.js:87 function"},
{(const void*)f2367, "roadview.js:478 ln"},
{(const void*)f2438, "roadview.js:589 box_"}, {(const void*)w2438, "roadview.js:589 box_"},
{(const void*)f2509, "roadview.js:749 outdoors"},
{(const void*)f2531, "roadview.js:788 laneTxt"}, {(const void*)w2531, "roadview.js:788 laneTxt"},
{(const void*)f2537, "roadview.js:797 plate6"},
{(const void*)f2585, "roadview.js:895 at19"},
{(const void*)w2598, "roadview.js:204 function"},
{(const void*)w2694, "roadview.js:721 tracks"},
{(const void*)w2698, "roadview.js:778 function"},
{(const void*)w2774, "alpsland.js:86 function"},
{(const void*)f2867, "nevadaland.js:68 pinewood"},
{(const void*)w2907, "nevadaland.js:156 function"},
{(const void*)f2921, "nevadaland.js:172 suburbFronts"},
{(const void*)w2952, "nevadacity.js:126 function"},
{(const void*)w3051, "africaview.js:141 road2"},
{(const void*)f3069, "stalls.js:43 sack2"},
{(const void*)f3096, "asiaview.js:99 hi"},
{(const void*)w3227, "asiaplaces.js:137 function"},
{(const void*)f3284, "floridaview.js:70 thicket2"},
{(const void*)f3377, "floridaplaces.js:133 fronts12"}, {(const void*)w3377, "floridaplaces.js:133 fronts12"},
{(const void*)w3504, "mooncity.js:110 function"},
{(const void*)f3678, "moonlockview.js:93 strip6"},
{(const void*)w3840, "japantokyo.js:97 function"},
{(const void*)w3939, "japantowns.js:17 function"},
{(const void*)w4011, "japanplaces.js:11 function"},
{(const void*)f4087, "coarse.js:95 at19"},
{(const void*)w4100, "bridges.js:16 function"},
{(const void*)w4157, "earth.js:74 function"},
{(const void*)w4181, "earth.js:85 function"},
{(const void*)f4188, "earth.js:89 sheer"},
{(const void*)f4292, "sown.js:34 q2"}, {(const void*)w4292, "sown.js:34 q2"},
{(const void*)w4328, "craters.js:9 function"},
{(const void*)f4427, "fans.js:29 fan"},
{(const void*)w4530, "canyon.js:24 function"},
{(const void*)w4613, "form3.js:102 function"},
{(const void*)f4640, "form3.js:153 w"},
{(const void*)w4684, "form3.js:137 function"},
{(const void*)f4783, "lineup.js:15 plate6"},
{(const void*)w4832, "meet.js:10 list"},
{(const void*)f4959, "tokyo.js:42 r4"},
{(const void*)f4979, "wetland.js:9 wetland"},
{(const void*)w5084, "solid.js:24 function"},
{(const void*)w5095, "solid.js:39 function"},
{(const void*)f5191, "solid.js:92 U2"},
{(const void*)w5208, "solid.js:114 function"},
{(const void*)f5238, "solid.js:145 N36"}, {(const void*)w5238, "solid.js:145 N36"},
{(const void*)f5376, "crash.js:131 face7"},
{(const void*)w5425, "ground.js:41 function"},
{(const void*)w5689, "story.js:573 function"},
{(const void*)w5801, "career.js:354 function"},
{(const void*)w5883, "career.js:704 function"},
{(const void*)f5953, "career.js:891 winter2"},
{(const void*)w6055, "shoprudy.js:34 function"},
{(const void*)w6065, "shoprudy.js:39 function"},
{(const void*)w6126, "shopunder.js:28 function"},
{(const void*)w6237, "shopdrive.js:33 function"},
{(const void*)w6248, "shopdrive.js:37 function"},
{(const void*)w6330, "shophome.js:71 function"},
{(const void*)f6347, "shopshed.js:10 v10"}, {(const void*)w6347, "shopshed.js:10 v10"},
{(const void*)w6475, "shopshed.js:259 view"},
{(const void*)w6584, "shopacts.js:56 function"},
{(const void*)f6647, "shopacts.js:174 build8"},
{(const void*)w6671, "shopvoice.js:79 function"},
{(const void*)f6709, "shopdeal.js:111 filmOf2"},
{(const void*)w6716, "shopdeal.js:115 function"},
{(const void*)w7025, "draw.js:179 slim"},
{(const void*)w7053, "draw.js:221 function"},
{(const void*)w7063, "draw.js:238 function"},
{(const void*)w7192, "dials2.js:64 live"},
{(const void*)w7193, "dials2.js:64 function"},
{(const void*)w7237, "dials2.js:193 function"},
{(const void*)w7242, "dials2.js:208 function"},
{(const void*)w7252, "dials2.js:230 function"},
{(const void*)w7257, "dials2.js:245 back"},
{(const void*)w7269, "dials2.js:280 max"},
{(const void*)w7314, "dials2.js:381 back"},
{(const void*)w7397, "dials.js:87 steel"},
{(const void*)w7455, "dials.js:169 function"},
{(const void*)f7513, "dials.js:317 rnd5"},
{(const void*)w7529, "dials.js:357 back"},
{(const void*)w7564, "dials.js:407 pos"},
{(const void*)w7867, "ready.js:26 function"},
{(const void*)w7957, "wipers.js:14 matters"},
{(const void*)w8035, "threewheel.js:13 box2"},
{(const void*)w8052, "threewheel.js:32 function"},
{(const void*)w8165, "traffic.js:195 first"},
{(const void*)w8198, "traffic.js:263 back"},
{(const void*)w8347, "traffic.js:511 function"},
{(const void*)w8355, "traffic.js:532 tyre"},
{(const void*)w8395, "traffic.js:606 nose"},
{(const void*)f8513, "eight.js:510 q2"},
{(const void*)f8576, "bones.js:29 g"},
{(const void*)w8590, "bones.js:60 function"},
{(const void*)f8613, "dusk.js:32 rest5"},
{(const void*)w8736, "young.js:74 front"},
{(const void*)w8808, "bikes.js:13 function"},
{(const void*)w8819, "bikes.js:37 race"},
{(const void*)w8834, "bikes.js:253 rear"},
{(const void*)w8877, "street.js:181 front"},
{(const void*)w8906, "street.js:445 front"},
{(const void*)w8980, "icons.js:498 dash"},
{(const void*)w9171, "hoods.js:62 draw"},
{(const void*)w9247, "room.js:43 felt"},
{(const void*)w9303, "eight.js:39 door"},
{(const void*)w9309, "eight.js:75 function"},
{(const void*)w9433, "form.js:44 transform"},
{(const void*)w9463, "water.js:85 view"},
{(const void*)w9509, "germanyview.js:89 r"},
{(const void*)w9532, "germanchurches.js:11 function"},
{(const void*)w9612, "slabs.js:8 h"},
{(const void*)w9892, "germanysights.js:33 function"},
{(const void*)w9901, "germanysights.js:62 function"},
{(const void*)w9906, "germanysights.js:71 smock"},
{(const void*)w9915, "germanysights.js:86 oldskyline"},
{(const void*)w9956, "germanysights.js:160 function"},
{(const void*)w10079, "germanylittles.js:6 stripes3"},
{(const void*)w10114, "germanylittles.js:71 farmshop"},
{(const void*)w10217, "roadside.js:34 ground"},
{(const void*)w10294, "townside.js:17 function"},
{(const void*)w10370, "meadow.js:15 straw2"},
{(const void*)w10426, "roadcars.js:67 function"},
{(const void*)w10518, "roadfast.js:75 hear"},
{(const void*)w10593, "roadclose.js:77 secs"},
{(const void*)w10595, "roadclose.js:79 back"},
{(const void*)w10660, "roadroom.js:68 function"},
{(const void*)w10753, "roadpast.js:27 may"},
{(const void*)w10762, "roadpast.js:70 nose"},
{(const void*)w10876, "roadage.js:49 function"},
{(const void*)w10943, "roadage.js:127 function"},
{(const void*)w10987, "figure.js:6 tog"},
{(const void*)w11022, "figure.js:45 drive"},
{(const void*)w11031, "figure.js:54 fan"},
{(const void*)w11099, "figure.js:122 fall"},
{(const void*)w11135, "fauna.js:116 M3"},
{(const void*)w11138, "fauna.js:119 function"},
{(const void*)w11215, "stationroom.js:47 function"},
{(const void*)w11245, "stationkinds.js:90 function"},
{(const void*)w11259, "stationkinds.js:129 function"},
{(const void*)g11434, "stationplays.js:92 roll6"}, {(const void*)w11434, "stationplays.js:92 roll6"},
{(const void*)g11500, "stationplays.js:131 function"}, {(const void*)w11500, "stationplays.js:131 function"},
{(const void*)w11630, "stationlife.js:179 function"},
{(const void*)w11636, "stationlife.js:190 function"},
{(const void*)w11639, "stationlife.js:195 behind"},
{(const void*)w11705, "stationlife.js:262 lounger"},
{(const void*)w11847, "shopthings.js:1 extinguisher"},
{(const void*)w11899, "cloudpaint.js:83 cbs"},
{(const void*)w11981, "clouds.js:173 free"},
{(const void*)w11995, "weather.js:54 blank"},
{(const void*)w12159, "weatherview.js:83 function"},
{(const void*)w12165, "weatherview.js:89 function"},
{(const void*)f12189, "weatherview.js:152 wrap2"},
{(const void*)w12205, "shopthings.js:21 at"},
{(const void*)w12285, "shopthings.js:127 function"},
{(const void*)w12293, "shopthings.js:133 function"},
{(const void*)w12306, "shopwrecks.js:4 rest"},
{(const void*)w12344, "shopwrecks.js:88 function"},
{(const void*)w12351, "shopwrecks.js:107 state"},
{(const void*)w12568, "alpssights.js:7 afloat2"},
{(const void*)f12595, "alpssights.js:46 way4"},
{(const void*)w12655, "alpsvillage.js:24 function"},
{(const void*)w12689, "alpsland.js:5 vineyards"},
{(const void*)w12705, "alpsland.js:24 function"},
{(const void*)w12779, "alpslittles.js:19 gelato"},
{(const void*)w12836, "alps.js:45 function"},
{(const void*)w12846, "alps.js:81 roof"},
{(const void*)w13046, "nevadaland.js:26 blob"},
{(const void*)w13065, "nevadaland.js:76 function"},
{(const void*)w13166, "nevadasights.js:22 fighter"},
{(const void*)w13246, "nevadasights.js:112 sternwheeler"},
{(const void*)w13304, "nevadalittles.js:12 out5"},
{(const void*)w13313, "nevadalittles.js:19 function"},
{(const void*)w13432, "nevadalittles.js:166 roping"},
{(const void*)w13693, "africalittles.js:76 footballkids"},
{(const void*)w13754, "africaview.js:36 function"},
{(const void*)w13756, "africaview.js:39 windpump"},
{(const void*)w13830, "stalls.js:18 function"},
{(const void*)w13867, "africamarket.js:19 function"},
{(const void*)w13981, "asiaview.js:65 reed"},
{(const void*)w14101, "asiaview.js:408 barber"},
{(const void*)w14138, "asiaplaces.js:82 silk"},
{(const void*)w14149, "asiaplaces.js:162 longtails"},
{(const void*)w14154, "asiaplaces.js:166 function"},
{(const void*)w14164, "asiaplaces.js:175 function"},
{(const void*)w14238, "africaplaces.js:8 function"},
{(const void*)w14277, "africaplaces.js:138 function"},
{(const void*)w14336, "africaplaces.js:209 runners"},
{(const void*)w14511, "asia.js:18 clouds"},
{(const void*)w14656, "floridaview.js:212 waterslides"},
{(const void*)w14733, "floridaview.js:297 gatorpond"},
{(const void*)w14752, "floridaplaces.js:11 quay2"},
{(const void*)w14850, "floridaplaces.js:211 function"},
{(const void*)w14868, "floridaplaces.js:233 padrow"},
{(const void*)w15024, "florida.js:154 function"},
{(const void*)w15034, "moonlock.js:23 rest"},
{(const void*)w15076, "moonstamp.js:15 area"},
{(const void*)w15203, "moontown.js:110 boatup"},
{(const void*)w15316, "moonlockview.js:25 door"},
{(const void*)w15347, "moonlockview.js:125 bystander"},
{(const void*)w15380, "moonstation.js:6 kindOf7"},
{(const void*)w15388, "moonstation.js:41 function"},
{(const void*)w15398, "moonstation.js:70 room"},
{(const void*)w15416, "dreamview.js:8 small8"},
{(const void*)w15450, "dreamview.js:119 observatory"},
{(const void*)w15542, "japankit.js:55 function"},
{(const void*)w15566, "japankit.js:98 ajisai"},
{(const void*)w15616, "japantokyo.js:45 roofOf"},
{(const void*)f15682, "japanplaces.js:23 low9"}, {(const void*)w15682, "japanplaces.js:23 low9"},
{(const void*)w15704, "japanplaces.js:41 waterfall"},
{(const void*)w15721, "japanplaces.js:59 seatorii"},
{(const void*)w15865, "japanlittles.js:120 squiddry"},
{(const void*)w15939, "japan.js:10 plain9"},
{(const void*)w15952, "japan.js:32 alp"},
{(const void*)w15957, "japan.js:47 species"},
{(const void*)w15964, "japan.js:77 species"},
{(const void*)w16015, "stamps.js:11 function"},
{(const void*)w16030, "stamps.js:24 function"},
{(const void*)w16196, "rails.js:13 line"},
{(const void*)w16355, "sites.js:142 function"},
{(const void*)w16435, "canyon.js:9 toFro2"},
{(const void*)w16454, "backs.js:4 own6"},
{(const void*)w16478, "close.js:19 function"},
{(const void*)w16524, "moon.js:44 build"},
{(const void*)w16639, "moon.js:139 function"},
{(const void*)f16742, "moon.js:207 Y"},
{(const void*)w16919, "wetland.js:6 ditch"},
{(const void*)w16982, "scene.js:111 function"},
{(const void*)f17130, "scene.js:277 W9"},
{(const void*)w17139, "scene.js:283 function"},
{(const void*)w17150, "scene.js:294 function"},
{(const void*)f17157, "scene.js:296 up6"},
{(const void*)f17166, "scene.js:305 w"},
{(const void*)w17219, "scene.js:375 free"},
{(const void*)w17235, "scene.js:390 function"},
{(const void*)f17274, "scene.js:458 shade10"},
{(const void*)w17325, "pen.js:14 function"},
{(const void*)w17367, "solid.js:165 norm2"},
{(const void*)w17441, "maker.js:6 mesh"},
{(const void*)w17493, "rules.js:40 function"},
{(const void*)w17562, "moonview.js:53 light"},
{(const void*)w17567, "moonview.js:61 function"},
{(const void*)w17641, "others.js:21 shows2"},
{(const void*)f17665, "others.js:64 P15"}, {(const void*)w17665, "others.js:64 P15"},
{(const void*)f17696, "rear.js:40 at19"},
{(const void*)w17769, "view.js:83 function"},
{(const void*)w17871, "cab.js:66 function"},
{(const void*)w17876, "cab.js:77 function"},
{(const void*)w17886, "glass.js:10 constructor"},
{(const void*)w18031, "scene.js:355 suit"},
{(const void*)w18070, "scene.js:530 beam"},
{(const void*)w18123, "crash.js:9 function"},
{(const void*)w18130, "crash.js:29 lean"},
{(const void*)w18187, "ride.js:45 wide"},
{(const void*)w18299, "profile.js:18 remove"},
{(const void*)w18332, "garage.js:46 function"},
{(const void*)w18430, "wheel.js:9 ease14"},
{(const void*)w18465, "rivals.js:43 taken"},
{(const void*)w18476, "rivals.js:78 lowY"},
{(const void*)w18620, "crowd.js:227 function"},
{(const void*)w18697, "surroundlife.js:29 function"},
{(const void*)w18768, "surroundlife.js:103 function"},
{(const void*)w18769, "surroundlife.js:104 function"},
{(const void*)w18835, "surroundlife.js:174 function"},
{(const void*)w18838, "surroundlife.js:177 function"},
{(const void*)w18848, "surroundlife.js:188 function"},
{(const void*)w18967, "surround.js:102 function"},
{(const void*)w19031, "surround.js:163 function"},
{(const void*)w19195, "station.js:155 decode"},
{(const void*)w19243, "radio.js:28 constructor"},
{(const void*)w19245, "radio.js:29 set"},
{(const void*)w19268, "announcer.js:24 function"},
{(const void*)w19388, "stage.js:35 function"},
{(const void*)w19401, "stage.js:75 function"},
{(const void*)w19426, "stage.js:122 function"},
{(const void*)f19519, "venue.js:121 sc"}, {(const void*)w19519, "venue.js:121 sc"},
{(const void*)f19523, "venue.js:123 q8"}, {(const void*)w19523, "venue.js:123 q8"},
{(const void*)f19524, "venue.js:123 tone3"},
{(const void*)w19530, "venue.js:128 function"},
{(const void*)w19534, "venue.js:128 function"},
{(const void*)f19560, "venue.js:166 yo"},
{(const void*)f19601, "board.js:74 q2"},
{(const void*)w19643, "roadaid.js:10 constructor"},
{(const void*)w19759, "tour.js:5 function"},
{(const void*)w19819, "tour.js:119 reach"},
{(const void*)w19886, "tour.js:285 function"},
{(const void*)w19895, "tour.js:299 function"},
{(const void*)w19966, "hello.js:37 loop2"},
{(const void*)w19982, "hello.js:55 function"},
{(const void*)w20088, "fed.js:37 function"},
{(const void*)w20153, "story.js:39 act"},
{(const void*)w20192, "story.js:115 tease"},
{(const void*)w20225, "story.js:175 then"},
{(const void*)w20240, "story.js:210 act"},
{(const void*)w20245, "story.js:220 ask"},
{(const void*)w20284, "story.js:277 ask"},
{(const void*)w20285, "story.js:278 then"},
{(const void*)w20462, "career.js:83 kindOf8"},
{(const void*)w20502, "career.js:212 coatFor"},
{(const void*)w20515, "career.js:239 atHome"},
{(const void*)w20574, "career.js:342 fuelPrice"},
{(const void*)w20794, "career.js:638 home"},
{(const void*)w20957, "career.js:1024 function"},
{(const void*)w20974, "career.js:1029 function"},
{(const void*)w20999, "career.js:1051 function"},
{(const void*)w21090, "careerrun.js:99 honk"},
{(const void*)w21168, "shopmarta.js:1 LIVE"},
{(const void*)w21169, "shopmarta.js:1 cat"},
{(const void*)w21221, "shopmarta.js:45 function"},
{(const void*)w21274, "shopollie.js:1 things"},
{(const void*)w21381, "shopollie.js:138 side6"},
{(const void*)w21490, "shopdrive.js:7 function"},
{(const void*)w21530, "shophome.js:8 homeOf"},
{(const void*)w21537, "shophome.js:25 function"},
{(const void*)w21565, "shophome.js:77 function"},
{(const void*)w21574, "shophome.js:88 function"},
{(const void*)w21588, "shophome.js:94 function"},
{(const void*)w21614, "shophome.js:128 door3"},
{(const void*)w21630, "shophome.js:134 function"},
{(const void*)w21688, "shopshed.js:52 function"},
{(const void*)w21726, "shopshed.js:94 what"},
{(const void*)w21748, "shopshed.js:111 no"},
{(const void*)f21836, "shoplife.js:20 where"},
{(const void*)w21960, "shoplife.js:57 function"},
{(const void*)w22026, "shopsound.js:49 begin"},
{(const void*)w22139, "shop.js:114 function"},
{(const void*)w22226, "shopdeal.js:60 see2"},
{(const void*)w22277, "shopfilm.js:26 begin"},
{(const void*)w22409, "firstevening.js:28 inked"},
{(const void*)w22451, "firstevening.js:96 place"},
{(const void*)f22464, "firstevening.js:140 wob"},
{(const void*)w22471, "firstevening.js:147 calendar"},
{(const void*)w22514, "firstevening.js:186 function"},
{(const void*)w22727, "weekcard.js:119 function"},
{(const void*)w22731, "weekcard.js:122 back"},
{(const void*)w22797, "weekcard.js:169 van"},
{(const void*)w22869, "storynear.js:102 moth"},
{(const void*)w22993, "storyart.js:111 rail"},
{(const void*)w23103, "storyart.js:172 function"},
{(const void*)w23114, "storyart.js:176 function"},
{(const void*)w23242, "storyart.js:222 function"},
{(const void*)w23268, "storyart.js:231 function"},
{(const void*)w23315, "storyview.js:50 next"},
{(const void*)w23320, "storyview.js:62 function"},
{(const void*)w23332, "roadpages.js:19 function"},
{(const void*)w23350, "roadpages.js:32 function"},
{(const void*)w23420, "roadcards.js:61 at18"},
{(const void*)w23814, "main.js:236 function"},
{(const void*)w23858, "main.js:282 function"},
{(const void*)w23861, "main.js:285 wipeKey"},
{(const void*)w23994, "main.js:409 distance"},
{(const void*)w24121, "main.js:504 function"},
{(const void*)w24216, "main.js:587 function"},
{(const void*)w24303, "main.js:636 function"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
