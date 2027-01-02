#include "game.hpp"
// function 10880
Value w80(const Call& c) { (void)c;     Value v_9294 = c[0]; 
return Value((num(v_9294) * 0.84));
}
// pen7 24065
Value f303(Value w_10850, Value al_10851, double u_10803, Value ctx_10777, Value base11_10805) { if (missing(al_10851)) al_10851 = Value(1.0); 
(void)({ const double t4322 = (num(w_10850) / u_10803); set(ctx_10777, NM(290), Value(t4322), SITE(2408)); t4322; });
(void)({ const double t4323 = (num(base11_10805) * num(al_10851)); set(ctx_10777, NM(30), Value(t4323), SITE(2409)); t4323; });
return undefined;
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
// y 39830
double f502(double a2_12282, Value T6_12261, Value X_12267, Value d_12277, Value m3_12266) { 
return ({ Value t7556 = element(({ const Value t7554 = T6_12261; ({ const Value t7555[] = {add(X_12267, Value(a2_12282))}; invoke(t7554, NM(81), SITE(4603), t7555, uint32_t(1)); }); }), 1.0); (num(t7556) - ((num(d_12277) * 0.3) * num(m3_12266))); });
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
// r4 41664
Value f533(Value n4_12488, Value i_12480) { Globals& G = *now_; 
return ({ const Value t8007[] = {get(i_12480, NM(516), SITE(4907)), n4_12488, Value(0.0)}; call(G.hash_268, undefined, t8007, uint32_t(3)); });
}
Value w533(const Call& c) { (void)c; const Value i_12480 = c.fn->held_()[0]; return Value(f533(c[0], i_12480)); }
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
// joints 47630
Value f715(Value j_13631, Box* levels_13163, Box* wished_13176, Box* REG_13155, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152) { 
return f694(levels_13163->v, j_13631, Value(function(w716, "", 0, {j_13631, Value(reinterpret_cast<uint64_t>(wished_13176), 0), Value(reinterpret_cast<uint64_t>(REG_13155), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0)}, 2)), 8.0);
}
// function 49382
Value w833(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_14241 = c.fn->held_()[0]; const Value p_14247 = c.fn->held_()[1]; const Value w_14244 = c.fn->held_()[2]; const Value q2_14246 = c.fn->held_()[3];   
return ({ const Value t11161 = K2_14241; ({ const Value t11162[] = {get(p_14247, NM(481), SITE(6979)), get(p_14247, NM(522), SITE(6980)), ({ Obj* t11163 = object(5); copyInto(t11163, ({ Value t11166 = get(w_14244, NM(104), SITE(6981)); Value t11167 = get(p_14247, NM(126), SITE(6982)); f839(t11166, t11167, ({ Obj* t11164 = object(3); copyInto(t11164, q2_14246); t11164->put(NM(542), Value(0.0)); t11164->put(NM(785), ({ const Value t11165[] = {w_14244, get(p_14247, NM(481), SITE(6983))}; call(G.wearAt_1211, undefined, t11165, uint32_t(2)); })); Value{t11164}; })); })); t11163->put(NM(370), get(p_14247, NM(370), SITE(6984))); t11163->put(NM(784), get(p_14247, NM(784), SITE(6985))); t11163->put(NM(361), get(p_14247, NM(361), SITE(6986))); t11163->put(NM(80), add(Value(600000.0), get(p_14247, NM(532), SITE(6987)))); Value{t11163}; })}; invoke(t11161, NM(579), SITE(6988), t11162, uint32_t(3)); }); });
}
// stick 58361
Value w1036(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
return ({ Value t14448 = listed({listed({Value((num(x_15593) - 0.02)), add(y_15594, Value(0.06))}), listed({add(x_15593, Value(0.1)), Value(0.02)})}); f992(t14448, 0.028, ({ const Value t14447[] = {TX(517)}; call(tint4_15585, undefined, t14447, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
}
// grinder 58407
Value w1049(const Call& c) { (void)c;   const Value bone2_15587 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value disc2_15589 = c.fn->held_()[4]; const Value line10_15586 = c.fn->held_()[5]; const Value c2_15582 = c.fn->held_()[6]; const Value w_15583 = c.fn->held_()[7];   
(void)({ const Value t14494[] = {listed({listed({Value((num(x_15593) - 0.09)), add(y_15594, Value(0.005))}), listed({add(x_15593, Value(0.12)), Value((num(y_15594) - 0.012))})}), Value(0.062), ({ const Value t14495[] = {TX(857)}; call(tint4_15585, undefined, t14495, uint32_t(1)); })}; call(bone2_15587, undefined, t14494, uint32_t(3)); });
(void)({ Value t14497 = listed({listed({add(x_15593, Value(0.05)), add(y_15594, Value(0.03))}), listed({add(x_15593, Value(0.06)), add(y_15594, Value(0.1))})}); f992(t14497, 0.026, ({ const Value t14496[] = {TX(649)}; call(tint4_15585, undefined, t14496, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ const Value t14498[] = {add(x_15593, Value(0.135)), Value((num(y_15594) - 0.022)), Value(0.034), ({ const Value t14499[] = {TX(858)}; call(tint4_15585, undefined, t14499, uint32_t(1)); })}; call(disc2_15589, undefined, t14498, uint32_t(4)); });
(void)({ Value t14501 = listed({listed({add(x_15593, Value(0.085)), Value((num(y_15594) - 0.056))}), listed({add(x_15593, Value(0.2)), Value((num(y_15594) - 0.062))})}); f992(t14501, 0.014, ({ const Value t14500[] = {TX(859)}; call(tint4_15585, undefined, t14500, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ Value t14503 = listed({listed({Value((num(x_15593) - 0.09)), y_15594}), listed({Value((num(x_15593) - 0.2)), Value((num(y_15594) - 0.12))}), listed({Value((num(x_15593) - 0.3)), Value((num(y_15594) - 0.4))})}); f992(t14503, 0.012, ({ const Value t14502[] = {TX(860)}; call(tint4_15585, undefined, t14502, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// pipe 58509
Value w1074(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
return ({ Value t14631 = listed({listed({Value((num(x_15593) - 0.13)), add(y_15594, Value(0.05))}), listed({add(x_15593, Value(0.34)), Value((num(y_15594) - 0.12))})}); f992(t14631, 0.032, ({ const Value t14630[] = {TX(888)}; call(tint4_15585, undefined, t14630, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
}
// fill 60529
Value w1145(const Call& c) { (void)c;   Box* c2_16213 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_16232 = c[0]; 
(void)({ const Value t17049 = col_16232; set(c2_16213->v, NM(27), t17049, SITE(10846)); t17049; });
(void)({ const Value t17050 = c2_16213->v; invoke(t17050, NM(204), SITE(10847), nullptr, uint32_t(0)); });
return undefined;
}
// near14 62792
Value f1241(Value X_16975, Value i_16952) { Globals& G = *now_; 
return ({ const Value t19226[] = {Value((num(X_16975) - num(get(i_16952, NM(103), SITE(12205)))))}; call(G.tarmac_1753, undefined, t19226, uint32_t(1)); });
}
Value w1241(const Call& c) { (void)c; const Value i_16952 = c.fn->held_()[0]; return Value(f1241(c[0], i_16952)); }
// lanes 62847
Value f1248(Value K2_17001, Value i_17002, Value slab4_17003, Value mark3_17004, Value lines7_17005, Value arrows2_17006, double reach9_17007) { if (missing(reach9_17007)) reach9_17007 = 46.0; 
const Value t19281 = K2_17001; needObject(t19281); Value c2_17008 = get(t19281, NM(186), SITE(12226)); Value world_17009 = get(t19281, NM(515), SITE(12227)); Value css12_17010 = get(t19281, NM(479), SITE(12228)); Value PX_17011 = get(t19281, NM(523), SITE(12229)); Value PY_17012 = get(t19281, NM(524), SITE(12230)); Value X0_17013 = get(t19281, NM(613), SITE(12231)); Value X1_17014 = get(t19281, NM(614), SITE(12232));
for (Walk t19282(lines7_17005); t19282.next();) { const Value t19283 = listOf(t19282.now()); Value z_17015 = element(t19283, 0.0); Value al_17016 = element(t19283, 1.0);
{ double X_17017 = (num(get(i_17002, NM(103), SITE(12233))) - reach9_17007);
for (; ({ double t19285 = X_17017; less(Value(t19285), add(get(i_17002, NM(103), SITE(12234)), Value(reach9_17007)), 0); }); (void)(X_17017 = (X_17017 + 4.5))) {
(void)({ const Value t19286[] = {Value(X_17017), Value((X_17017 + 2.4)), Value((num(z_17015) - 0.06)), add(z_17015, Value(0.06)), mark3_17004, Value((0.62 * num(al_17016)))}; call(slab4_17003, undefined, t19286, uint32_t(6)); });
} }
}
for (Walk t19287(arrows2_17006); t19287.next();) { Value z_17018 = t19287.now();
for (Walk t19288(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t19288.next();) { Value x_17019 = t19288.now();
{
Value X_17020 = add(get(i_17002, NM(103), SITE(12235)), x_17019);
if ((less(X_17020, Value((num(X0_17013) - 3.0)), 0) || less(X_17020, add(X1_17014, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t19289 = c2_17008; invoke(t19289, NM(119), SITE(12236), nullptr, uint32_t(0)); });
(void)({ const Value t19290 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t19291[] = {Value(function(w1250, "", 2, {c2_17008, PX_17011, X_17020, z_17018, PY_17012, world_17009}, 2))}; invoke(t19290, NM(21), SITE(12237), t19291, uint32_t(1)); }); });
(void)({ const Value t19292 = c2_17008; invoke(t19292, NM(277), SITE(12238), nullptr, uint32_t(0)); });
(void)({ const Value t19294 = ({ const Value t19293[] = {mark3_17004, Value(0.5)}; call(css12_17010, undefined, t19293, uint32_t(2)); }); set(c2_17008, NM(27), t19294, SITE(12239)); t19294; });
(void)({ const Value t19295 = c2_17008; invoke(t19295, NM(204), SITE(12240), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 63682
Value w1301(const Call& c) { (void)c;   const Value i_17256 = c.fn->held_()[0]; const Value ink2_17264 = c.fn->held_()[1]; const Value z_17282 = c.fn->held_()[2];  Value K3_17293 = c[0]; 
return ({ const Value t19871 = f1251(K3_17293, i_17256, ink2_17264, undefined); ({ const Value t19872[] = {z_17282}; call(t19871, undefined, t19872, uint32_t(1)); }); });
}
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
// function 64283
static Sleeper g1359(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17528 = c[0]; 
const Value t20747 = listOf(({ const Value t20746[] = {S44_17528, listed({TX(1123), TX(1130), TX(53)}), Value(2.0)}; call(G.group2_2157, undefined, t20746, uint32_t(3)); })); Value a2_17529 = element(t20747, 0.0); Value b_17530 = element(t20747, 1.0);
(void)(co_await Each{({ const Value t20748 = S44_17528; ({ const Value t20749[] = {({ const Value t20750 = a2_17529; ({ const Value t20751[] = {add(get(S44_17528, NM(7), SITE(13087)), Value(0.5)), get(S44_17528, NM(522), SITE(13088))}; invoke(t20750, NM(1136), SITE(13089), t20751, uint32_t(2)); }); }), ({ const Value t20752 = b_17530; ({ const Value t20753[] = {Value((num(get(S44_17528, NM(7), SITE(13090))) - 0.5)), get(S44_17528, NM(522), SITE(13091))}; invoke(t20752, NM(1136), SITE(13092), t20753, uint32_t(2)); }); })}; invoke(t20748, NM(292), SITE(13093), t20749, uint32_t(2)); }); })});
(void)({ const double t20754 = (-1.0); set(a2_17529, NM(370), Value(t20754), SITE(13094)); t20754; });
(void)({ const double t20755 = 1.0; set(b_17530, NM(370), Value(t20755), SITE(13095)); t20755; });
(void)({ const Value t20756 = S44_17528; ({ const Value t20757[] = {TX(1390), Value((-20.0)), a2_17529}; invoke(t20756, NM(1122), SITE(13096), t20757, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20758 = S44_17528; ({ const Value t20759[] = {({ const Value t20760 = a2_17529; ({ const Value t20761[] = {TX(1394), Value(1.0), made(SHAPE(182), {TX(1152)})}; invoke(t20760, NM(1140), SITE(13097), t20761, uint32_t(3)); }); }), ({ const Value t20762 = b_17530; ({ const Value t20763[] = {TX(1394), Value(1.0), made(SHAPE(182), {TX(1152)})}; invoke(t20762, NM(1140), SITE(13098), t20763, uint32_t(3)); }); })}; invoke(t20758, NM(292), SITE(13099), t20759, uint32_t(2)); }); })});
{ double i_17531 = 0.0;
for (; (i_17531 < 4.0); (i_17531 = (i_17531 + 1.0))) {
{
(void)(co_await Each{({ const Value t20765 = S44_17528; ({ const Value t20766[] = {({ const Value t20767 = a2_17529; ({ const Value t20768[] = {(truthy(double(i32(i_17531) & i32(1.0))) ? TX(1183) : TX(1125)), ({ const Value t20769 = S44_17528; ({ const Value t20770[] = {Value(3.0), Value(6.0)}; invoke(t20769, NM(126), SITE(13100), t20770, uint32_t(2)); }); }), made(SHAPE(182), {TX(1152)})}; invoke(t20767, NM(1140), SITE(13101), t20768, uint32_t(3)); }); }), ({ const Value t20771 = b_17530; ({ const Value t20772[] = {(truthy(double(i32(i_17531) & i32(1.0))) ? TX(1125) : TX(635)), ({ const Value t20773 = S44_17528; ({ const Value t20774[] = {Value(3.0), Value(6.0)}; invoke(t20773, NM(126), SITE(13102), t20774, uint32_t(2)); }); }), made(SHAPE(182), {TX(1152)})}; invoke(t20771, NM(1140), SITE(13103), t20772, uint32_t(3)); }); })}; invoke(t20765, NM(292), SITE(13104), t20766, uint32_t(2)); }); })});
if (truthy(({ const Value t20775 = S44_17528; ({ const Value t20776[] = {Value(0.4)}; invoke(t20775, NM(124), SITE(13105), t20776, uint32_t(1)); }); }))) {
(void)({ const Value t20777 = S44_17528; ({ const Value t20778[] = {TX(1184), Value((-20.0)), a2_17529}; invoke(t20777, NM(1122), SITE(13106), t20778, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t20779 = a2_17529; ({ const Value t20780[] = {TX(1125), Value(3.0), made(SHAPE(182), {TX(1152)})}; invoke(t20779, NM(1140), SITE(13107), t20780, uint32_t(3)); }); })});
(void)({ const Value t20781 = S44_17528; ({ const Value t20782[] = {TX(1395), Value((-20.0)), a2_17529}; invoke(t20781, NM(1122), SITE(13108), t20782, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20783 = S44_17528; ({ const Value t20784[] = {({ const Value t20785 = a2_17529; ({ const Value t20786[] = {Value(1.0)}; invoke(t20785, NM(143), SITE(13109), t20786, uint32_t(1)); }); }), ({ const Value t20787 = b_17530; ({ const Value t20788[] = {Value((-1.0))}; invoke(t20787, NM(143), SITE(13110), t20788, uint32_t(1)); }); })}; invoke(t20783, NM(292), SITE(13111), t20784, uint32_t(2)); }); })});
co_return undefined;
}
Value w1359(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1359(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64318
static Sleeper g1361(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17537 = c[0]; 
Value l_17538 = ({ const Value t20832[] = {S44_17537, TX(1402), ({ const Value t20833 = S44_17537; ({ const Value t20834[] = {Value(3.0), Value(4.0)}; invoke(t20833, NM(1137), SITE(13147), t20834, uint32_t(2)); }); })}; call(G.group2_2157, undefined, t20832, uint32_t(3)); });
(void)(co_await Each{({ const Value t20835 = S44_17537; ({ Arr* t20836 = array(1); spread(t20836, ({ const Value t20837 = l_17538; ({ const Value t20838[] = {Value(function(w1362, "", 2, {S44_17537}, 2))}; invoke(t20837, NM(16), SITE(13148), t20838, uint32_t(1)); }); })); const Value t20836r = invoke(t20835, NM(292), SITE(13149), t20836->a, uint32_t(t20836->n)); keep(t20836); t20836r; }); })});
(void)({ const Value t20839 = l_17538; ({ const Value t20840[] = {Value(function(w1363, "", 2, {l_17538}, 2))}; invoke(t20839, NM(21), SITE(13150), t20840, uint32_t(1)); }); });
{ double r4_17543 = 0.0;
for (; (r4_17543 < 4.0); (r4_17543 = (r4_17543 + 1.0))) {
{
(void)(co_await Each{({ const Value t20842 = S44_17537; ({ Arr* t20843 = array(1); spread(t20843, ({ const Value t20844 = l_17538; ({ const Value t20845[] = {Value(function(w1364, "", 1, {S44_17537}, 2))}; invoke(t20844, NM(16), SITE(13151), t20845, uint32_t(1)); }); })); const Value t20843r = invoke(t20842, NM(292), SITE(13152), t20843->a, uint32_t(t20843->n)); keep(t20843); t20843r; }); })});
if (truthy(({ const Value t20846 = S44_17537; ({ const Value t20847[] = {Value(0.5)}; invoke(t20846, NM(124), SITE(13153), t20847, uint32_t(1)); }); }))) {
(void)({ const Value t20848 = S44_17537; ({ const Value t20849[] = {TX(1184), Value((-18.0)), element(l_17538, 0.0)}; invoke(t20848, NM(1122), SITE(13154), t20849, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t20852 = get(S44_17537, NM(1077), SITE(13155)); !truthy(t20852) ? t20852 : ({ const Value t20850 = S44_17537; ({ const Value t20851[] = {Value(0.6)}; invoke(t20850, NM(124), SITE(13156), t20851, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t20853 = element(l_17538, 0.0); ({ const Value t20854[] = {TX(1265), Value(2.0), made(SHAPE(273), {Value((({ Value t20855 = get(get(S44_17537, NM(1077), SITE(13157)), NM(7), SITE(13158)); less(t20855, get(element(l_17538, 0.0), NM(7), SITE(13159)), 0); }) ? (-1.0) : 1.0))})}; invoke(t20853, NM(1140), SITE(13160), t20854, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t20856 = S44_17537; ({ Arr* t20857 = array(1); spread(t20857, ({ const Value t20858 = l_17538; ({ const Value t20859[] = {Value(function(w1365, "", 1, {}, 2))}; invoke(t20858, NM(16), SITE(13161), t20859, uint32_t(1)); }); })); const Value t20857r = invoke(t20856, NM(292), SITE(13162), t20857->a, uint32_t(t20857->n)); keep(t20857); t20857r; }); })});
co_return undefined;
}
Value w1361(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1361(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64408
Value w1384(const Call& c) { (void)c;   const Value S44_17579 = c.fn->held_()[0];  Value a2_17582 = c[0]; Value i_17583 = c[1]; 
return ({ const Value t21050 = a2_17582; ({ const Value t21051[] = {add(get(S44_17579, NM(7), SITE(13286)), i_17583), get(S44_17579, NM(522), SITE(13287))}; invoke(t21050, NM(1136), SITE(13288), t21051, uint32_t(2)); }); });
}
// function 64571
static Sleeper g1417(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17645 = c[0]; 
Value a2_17646 = ({ const Value t21387 = S44_17645; ({ const Value t21388[] = {({ Obj* t21389 = object(12); copyInto(t21389, ({ const Value t21390 = S44_17645; ({ const Value t21391[] = {TX(1123)}; invoke(t21390, NM(425), SITE(13513), t21391, uint32_t(1)); }); })); t21389->put(NM(588), TX(1451)); t21389->put(NM(258), TX(1451)); t21389->put(NM(138), TX(782)); t21389->put(NM(900), TX(1451)); t21389->put(NM(286), Value(1.0)); t21389->put(NM(283), TX(943)); t21389->put(NM(297), Value(0.0)); t21389->put(NM(916), Value(0.0)); t21389->put(NM(786), Value(0.0)); t21389->put(NM(594), Value(0.0)); t21389->put(NM(590), Value(0.0)); Value{t21389}; }), TX(78)}; invoke(t21387, NM(1138), SITE(13514), t21388, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21392 = a2_17646; ({ const Value t21393[] = {get(S44_17645, NM(7), SITE(13515)), get(S44_17645, NM(522), SITE(13516))}; invoke(t21392, NM(1136), SITE(13517), t21393, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21394 = a2_17646; ({ const Value t21395[] = {TX(1433), Value(4.0)}; invoke(t21394, NM(1140), SITE(13518), t21395, uint32_t(2)); }); })});
(void)({ const Value t21396 = S44_17645; ({ const Value t21397[] = {TX(1189), Value((-14.0)), a2_17646}; invoke(t21396, NM(1122), SITE(13519), t21397, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21398 = a2_17646; ({ const Value t21399[] = {TX(929), Value(1.6)}; invoke(t21398, NM(1140), SITE(13520), t21399, uint32_t(2)); }); })});
Value l_17647 = ({ const Value t21400[] = {S44_17645, listed({TX(1346), TX(1122), TX(1169)}), Value(2.0), TX(9)}; call(G.group2_2157, undefined, t21400, uint32_t(4)); });
(void)(co_await Each{({ const Value t21401 = S44_17645; ({ Arr* t21402 = array(1); spread(t21402, ({ const Value t21403 = l_17647; ({ const Value t21404[] = {Value(function(w1418, "", 2, {S44_17645}, 2))}; invoke(t21403, NM(16), SITE(13521), t21404, uint32_t(1)); }); })); const Value t21402r = invoke(t21401, NM(292), SITE(13522), t21402->a, uint32_t(t21402->n)); keep(t21402); t21402r; }); })});
(void)({ const Value t21405 = l_17647; ({ const Value t21406[] = {Value(function(w1419, "", 1, {}, 2))}; invoke(t21405, NM(21), SITE(13523), t21406, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21407 = S44_17645; ({ Arr* t21408 = array(2); t21408->push(({ const Value t21409 = a2_17646; ({ const Value t21410[] = {TX(1188), Value(7.0), made(SHAPE(182), {TX(1452)})}; invoke(t21409, NM(1140), SITE(13524), t21410, uint32_t(3)); }); })); spread(t21408, ({ const Value t21411 = l_17647; ({ const Value t21412[] = {Value(function(w1420, "", 1, {S44_17645}, 2))}; invoke(t21411, NM(16), SITE(13525), t21412, uint32_t(1)); }); })); const Value t21408r = invoke(t21407, NM(292), SITE(13526), t21408->a, uint32_t(t21408->n)); keep(t21408); t21408r; }); })});
(void)({ const Value t21413 = S44_17645; ({ const Value t21414[] = {TX(1240), Value((-14.0)), element(l_17647, 0.0)}; invoke(t21413, NM(1122), SITE(13527), t21414, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21415 = a2_17646; ({ const Value t21416[] = {TX(1368), Value(2.0)}; invoke(t21415, NM(1140), SITE(13528), t21416, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21417 = S44_17645; ({ Arr* t21418 = array(2); t21418->push(({ const Value t21419 = a2_17646; ({ const Value t21420[] = {Value((-1.0))}; invoke(t21419, NM(143), SITE(13529), t21420, uint32_t(1)); }); })); spread(t21418, ({ const Value t21421 = l_17647; ({ const Value t21422[] = {Value(function(w1421, "", 1, {}, 2))}; invoke(t21421, NM(16), SITE(13530), t21422, uint32_t(1)); }); })); const Value t21418r = invoke(t21417, NM(292), SITE(13531), t21418->a, uint32_t(t21418->n)); keep(t21418); t21418r; }); })});
co_return undefined;
}
Value w1417(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1417(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65102
Value w1507(const Call& c) { (void)c;     Value a2_17829 = c[0]; 
return ({ const Value t22529 = a2_17829; ({ const Value t22530[] = {TX(1125), Value(5.0), made(SHAPE(182), {TX(1263)})}; invoke(t22529, NM(1140), SITE(14333), t22530, uint32_t(3)); }); });
}
// function 65766
Value w1596(const Call& c) { (void)c;     Value r4_18038 = c[0]; 
return Value(({ const double t24051 = 0.0; set(r4_18038, NM(1006), Value(t24051), SITE(15323)); t24051; }));
}
// function 66193
static Sleeper g1634(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_18127 = c.fn->held_()[0]; const Value s2_18124 = c.fn->held_()[1]; const Value S44_18123 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24927 = g_18127; ({ const Value t24928[] = {(less(s2_18124, Value(0.0), 1) ? Value((num(element(get(S44_18123, NM(545), SITE(15925)), 0.0)) - 4.0)) : add(element(get(S44_18123, NM(545), SITE(15926)), 1.0), Value(4.0))), get(g_18127, NM(522), SITE(15927)), made(SHAPE(271), {Value(4.4)})}; invoke(t24927, NM(1136), SITE(15928), t24928, uint32_t(3)); }); })});
(void)({ const bool t24929 = true; set(g_18127, NM(1144), Value(t24929), SITE(15929)); t24929; });
co_return undefined;
}
Value w1634(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1634(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66984
static Sleeper g1734(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18368 = c[0]; 
Value l_18369 = ({ const Value t26497 = listed({Value(0.0), Value(1.0)}); ({ const Value t26498[] = {Value(function(w1735, "", 1, {S44_18368}, 2))}; invoke(t26497, NM(16), SITE(16960), t26498, uint32_t(1)); }); }); Value b_18370 = ({ const Value t26499 = l_18369; ({ const Value t26500[] = {Value(function(w1736, "", 2, {S44_18368}, 2))}; invoke(t26499, NM(16), SITE(16961), t26500, uint32_t(1)); }); });
Box* on14_18371 = box(Value(true));
(void)({ const Value t26501 = S44_18368; ({ const Value t26502[] = {({ const Value t26503 = Value(function(w1737, "", 0, {Value(reinterpret_cast<uint64_t>(on14_18371), 0), l_18369, b_18370}, 0)); call(t26503, undefined, nullptr, uint32_t(0)); })}; invoke(t26501, NM(453), SITE(16962), t26502, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26504 = S44_18368; ({ Arr* t26505 = array(1); spread(t26505, ({ const Value t26506 = l_18369; ({ const Value t26507[] = {Value(function(w1739, "", 2, {S44_18368}, 2))}; invoke(t26506, NM(16), SITE(16963), t26507, uint32_t(1)); }); })); const Value t26505r = invoke(t26504, NM(292), SITE(16964), t26505->a, uint32_t(t26505->n)); keep(t26505); t26505r; }); })});
(void)(on14_18371->v = Value(false));
(void)(co_await Each{({ const Value t26508 = S44_18368; ({ const Value t26509[] = {({ const Value t26510 = element(l_18369, 0.0); ({ const Value t26511[] = {TX(1125), Value(6.0), made(SHAPE(182), {TX(1263)})}; invoke(t26510, NM(1140), SITE(16965), t26511, uint32_t(3)); }); }), ({ const Value t26512 = element(l_18369, 1.0); ({ const Value t26513[] = {TX(1182), Value(6.0)}; invoke(t26512, NM(1140), SITE(16966), t26513, uint32_t(2)); }); })}; invoke(t26508, NM(292), SITE(16967), t26509, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26514 = S44_18368; ({ const Value t26515[] = {({ const Value t26516 = element(l_18369, 0.0); ({ const Value t26517[] = {TX(1126), Value(9.0), made(SHAPE(182), {TX(1494)})}; invoke(t26516, NM(1140), SITE(16968), t26517, uint32_t(3)); }); }), ({ const Value t26518 = element(l_18369, 1.0); ({ const Value t26519[] = {TX(1511), Value(9.0)}; invoke(t26518, NM(1140), SITE(16969), t26519, uint32_t(2)); }); })}; invoke(t26514, NM(292), SITE(16970), t26515, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26520[] = {S44_18368, element(l_18369, 0.0), element(l_18369, 1.0), Value(10.0)}; call(G.chat_7562, undefined, t26520, uint32_t(4)); })});
(void)(on14_18371->v = Value(true));
(void)({ const Value t26521 = S44_18368; ({ const Value t26522[] = {({ const Value t26523 = Value(function(w1740, "", 0, {Value(reinterpret_cast<uint64_t>(on14_18371), 0), l_18369, b_18370}, 0)); call(t26523, undefined, nullptr, uint32_t(0)); })}; invoke(t26521, NM(453), SITE(16971), t26522, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26524 = S44_18368; ({ Arr* t26525 = array(1); spread(t26525, ({ const Value t26526 = l_18369; ({ const Value t26527[] = {Value(function(w1742, "", 1, {}, 2))}; invoke(t26526, NM(16), SITE(16972), t26527, uint32_t(1)); }); })); const Value t26525r = invoke(t26524, NM(292), SITE(16973), t26525->a, uint32_t(t26525->n)); keep(t26525); t26525r; }); })});
(void)(on14_18371->v = Value(false));
(void)({ const Value t26528 = b_18370; ({ const Value t26529[] = {Value(function(w1743, "", 1, {}, 2))}; invoke(t26528, NM(21), SITE(16974), t26529, uint32_t(1)); }); });
co_return undefined;
}
Value w1734(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1734(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67339
static Sleeper g1775(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18499 = c[0]; 
Value a2_18500 = ({ const Value t27224 = S44_18499; ({ const Value t27225[] = {({ const Value t27226 = S44_18499; ({ const Value t27227[] = {TX(1346), TX(1123)}; invoke(t27226, NM(1137), SITE(17435), t27227, uint32_t(2)); }); }), TX(13)}; invoke(t27224, NM(1138), SITE(17436), t27225, uint32_t(2)); }); }); Value b_18501 = ({ const Value t27228 = S44_18499; ({ const Value t27229[] = {({ const Value t27230 = S44_18499; ({ const Value t27231[] = {TX(53), TX(1122), TX(1169)}; invoke(t27230, NM(1137), SITE(17437), t27231, uint32_t(3)); }); }), TX(9)}; invoke(t27228, NM(1138), SITE(17438), t27229, uint32_t(2)); }); }); Value p_18502 = ({ const Value t27232 = S44_18499; ({ const Value t27233[] = {({ const Value t27234 = S44_18499; ({ const Value t27235[] = {G.DOGS_2170}; invoke(t27234, NM(1137), SITE(17439), t27235, uint32_t(1)); }); }), a2_18500}; invoke(t27232, NM(1139), SITE(17440), t27233, uint32_t(2)); }); }); Value q2_18503 = ({ const Value t27236 = S44_18499; ({ const Value t27237[] = {({ const Value t27238 = S44_18499; ({ const Value t27239[] = {G.DOGS_2170}; invoke(t27238, NM(1137), SITE(17441), t27239, uint32_t(1)); }); }), b_18501}; invoke(t27236, NM(1139), SITE(17442), t27237, uint32_t(2)); }); });
(void)({ const Value t27241 = ({ const Value t27240 = ({ 0.0; undefined; }); set(b_18501, NM(84), t27240, SITE(17443)); t27240; }); set(a2_18500, NM(84), t27241, SITE(17444)); t27241; });
(void)(co_await Each{({ const Value t27242 = S44_18499; ({ const Value t27243[] = {({ const Value t27244 = a2_18500; ({ const Value t27245[] = {Value((num(get(S44_18499, NM(7), SITE(17445))) - 1.2)), get(S44_18499, NM(522), SITE(17446)), G.slow2_2169}; invoke(t27244, NM(1136), SITE(17447), t27245, uint32_t(3)); }); }), ({ const Value t27246 = b_18501; ({ const Value t27247[] = {add(get(S44_18499, NM(7), SITE(17448)), Value(1.2)), get(S44_18499, NM(522), SITE(17449)), G.slow2_2169}; invoke(t27246, NM(1136), SITE(17450), t27247, uint32_t(3)); }); })}; invoke(t27242, NM(292), SITE(17451), t27243, uint32_t(2)); }); })});
(void)({ const bool t27249 = ({ const bool t27248 = true; set(q2_18503, NM(1141), Value(t27248), SITE(17452)); t27248; }); set(p_18502, NM(1141), Value(t27249), SITE(17453)); t27249; });
(void)(co_await Each{({ const Value t27250 = S44_18499; ({ const Value t27251[] = {({ const Value t27252 = p_18502; ({ const Value t27253[] = {Value((num(get(S44_18499, NM(7), SITE(17454))) - 0.45)), Value((num(get(S44_18499, NM(522), SITE(17455))) - 0.1)), made(SHAPE(271), {Value(0.7)})}; invoke(t27252, NM(1136), SITE(17456), t27253, uint32_t(3)); }); }), ({ const Value t27254 = q2_18503; ({ const Value t27255[] = {add(get(S44_18499, NM(7), SITE(17457)), Value(0.45)), Value((num(get(S44_18499, NM(522), SITE(17458))) - 0.1)), made(SHAPE(271), {Value(0.7)})}; invoke(t27254, NM(1136), SITE(17459), t27255, uint32_t(3)); }); })}; invoke(t27250, NM(292), SITE(17460), t27251, uint32_t(2)); }); })});
(void)({ const double t27256 = 1.0; set(p_18502, NM(370), Value(t27256), SITE(17461)); t27256; });
(void)({ const double t27257 = (-1.0); set(q2_18503, NM(370), Value(t27257), SITE(17462)); t27257; });
(void)({ const double t27259 = ({ const double t27258 = 9.0; set(q2_18503, NM(999), Value(t27258), SITE(17463)); t27258; }); set(p_18502, NM(999), Value(t27259), SITE(17464)); t27259; });
(void)(co_await Each{({ const Value t27260[] = {S44_18499, a2_18500, b_18501, ({ const Value t27261 = S44_18499; ({ const Value t27262[] = {Value(9.0), Value(18.0)}; invoke(t27261, NM(126), SITE(17465), t27262, uint32_t(2)); }); })}; call(G.chat_7562, undefined, t27260, uint32_t(4)); })});
(void)({ const bool t27264 = ({ const bool t27263 = false; set(q2_18503, NM(1141), Value(t27263), SITE(17466)); t27263; }); set(p_18502, NM(1141), Value(t27264), SITE(17467)); t27264; });
(void)({ const double t27266 = ({ const double t27265 = 5.0; set(q2_18503, NM(999), Value(t27265), SITE(17468)); t27265; }); set(p_18502, NM(999), Value(t27266), SITE(17469)); t27266; });
(void)(co_await Each{({ const Value t27267 = S44_18499; ({ const Value t27268[] = {({ const Value t27269 = a2_18500; ({ const Value t27270[] = {Value(1.0), G.slow2_2169}; invoke(t27269, NM(143), SITE(17470), t27270, uint32_t(2)); }); }), ({ const Value t27271 = b_18501; ({ const Value t27272[] = {Value((-1.0)), G.slow2_2169}; invoke(t27271, NM(143), SITE(17471), t27272, uint32_t(2)); }); })}; invoke(t27267, NM(292), SITE(17472), t27268, uint32_t(2)); }); })});
co_return undefined;
}
Value w1775(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1775(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67527
static Sleeper g1788(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18549 = c[0]; 
Value l_18550 = ({ const Value t27635[] = {S44_18549, listed({TX(1123), TX(1346), TX(53), TX(1169)}), ({ const Value t27636 = S44_18549; ({ const Value t27637[] = {Value(1.0), Value(2.0)}; invoke(t27636, NM(1137), SITE(17704), t27637, uint32_t(2)); }); })}; call(G.group4_2171, undefined, t27635, uint32_t(3)); });
(void)(co_await Each{({ const Value t27638 = S44_18549; ({ Arr* t27639 = array(1); spread(t27639, ({ const Value t27640 = l_18550; ({ const Value t27641[] = {Value(function(w1789, "", 2, {}, 2))}; invoke(t27640, NM(16), SITE(17705), t27641, uint32_t(1)); }); })); const Value t27639r = invoke(t27638, NM(292), SITE(17706), t27639->a, uint32_t(t27639->n)); keep(t27639); t27639r; }); })});
(void)({ const Value t27642 = l_18550; ({ const Value t27643[] = {Value(function(w1790, "", 2, {}, 2))}; invoke(t27642, NM(21), SITE(17707), t27643, uint32_t(1)); }); });
{ double i_18555 = 0.0;
for (; (i_18555 < 3.0); (i_18555 = (i_18555 + 1.0))) {
(void)(co_await Each{({ const Value t27645 = S44_18549; ({ Arr* t27646 = array(1); spread(t27646, ({ const Value t27647 = l_18550; ({ const Value t27648[] = {Value(function(w1791, "", 2, {S44_18549}, 2))}; invoke(t27647, NM(16), SITE(17708), t27648, uint32_t(1)); }); })); const Value t27646r = invoke(t27645, NM(292), SITE(17709), t27646->a, uint32_t(t27646->n)); keep(t27646); t27646r; }); })});
} }
(void)(co_await Each{({ const Value t27649 = S44_18549; ({ Arr* t27650 = array(1); spread(t27650, ({ const Value t27651 = l_18550; ({ const Value t27652[] = {Value(function(w1792, "", 1, {}, 2))}; invoke(t27651, NM(16), SITE(17710), t27652, uint32_t(1)); }); })); const Value t27650r = invoke(t27649, NM(292), SITE(17711), t27650->a, uint32_t(t27650->n)); keep(t27650); t27650r; }); })});
co_return undefined;
}
Value w1788(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1788(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// foot 69535
Value f1909(Value a2_18899) { Globals& G = *now_; 
if (truthy(get(a2_18899, NM(1152), SITE(19068)))) {
return ({ const Value t29726 = ({ Value t29725 = G.THING_2201; element(t29725, get(a2_18899, NM(1152), SITE(19069))); }); truthy(t29726) ? t29726 : null; });
}
Value k_18900 = ({ const Value t29727 = get(a2_18899, NM(152), SITE(19070)); truthy(t29727) ? t29727 : Value(1.0); });
if (truthy(get(a2_18899, NM(1161), SITE(19071)))) {
{
Value B14_18901 = ({ Value t29728 = G.BEASTS_2038; element(t29728, get(a2_18899, NM(1161), SITE(19072))); }); double h4_18902 = (truthy(B14_18901) ? (num(({ const Value t29730 = get(B14_18901, NM(62), SITE(19073)); truthy(t29730) ? t29730 : ({ const Value t29729[] = {Value(0.2), Value((num(get(B14_18901, NM(227), SITE(19074))) * 0.62))}; call(G.max8_2196, undefined, t29729, uint32_t(2)); }); })) * num(k_18900)) : 0.3);
return listed({Value(h4_18902), ({ const Value t29731[] = {Value(0.1), Value((h4_18902 * 0.3))}; call(G.max8_2196, undefined, t29731, uint32_t(2)); })});
}
}
return (((equal(get(a2_18899, NM(361), SITE(19075)), TX(1672)) || equal(get(a2_18899, NM(698), SITE(19076)), TX(1672))) || equal(get(a2_18899, NM(361), SITE(19077)), TX(1083))) ? listed({Value((0.6 * num(k_18900))), Value(0.2)}) : listed({Value((0.22 * num(k_18900))), Value(0.16)}));
}
// solids 69544
Value f1910(Value P15_18903, Value land3_18904) { Globals& G = *now_; 
Value l_18905 = Value(array());
if (equal(get(P15_18903, NM(83), SITE(19078)), TX(55))) {
{
bool shade10_18913 = (!equal(get(land3_18904, NM(80), SITE(19079)), TX(49)) && !equal(get(land3_18904, NM(80), SITE(19080)), TX(56)));
for (Walk t29732(G.TABLES_2128); t29732.next();) { Value x_18915 = t29732.now();
{
(void)f1911(TX(1113), x_18915, Value(G.TZ_2130), 0.6, 0.4, undefined, l_18905);
for (Walk t29733(listed({Value((-1.0)), Value(1.0)})); t29733.next();) { Value q2_18916 = t29733.now();
{
(void)({ Value t29734 = add(x_18915, Value((num(q2_18916) * 1.05))); f1911(TX(1782), t29734, Value(G.TZ_2130), 0.45, 0.3, undefined, l_18905); });
if (shade10_18913) {
{
(void)({ Value t29735 = add(x_18915, Value((num(q2_18916) * 1.75))); f1911(TX(1783), t29735, Value((G.TZ_2130 - 0.8)), 0.06, 0.06, undefined, l_18905); });
(void)({ Value t29736 = add(x_18915, Value((num(q2_18916) * 1.6))); f1911(TX(1783), t29736, Value((G.TZ_2130 + 0.9)), 0.06, 0.06, undefined, l_18905); });
}
}
}
}
}
}
for (Walk t29737(G.LAMPS3_2132); t29737.next();) { Value x_18917 = t29737.now();
(void)f1911(TX(1784), x_18917, Value(24.55), 0.1, 0.1, undefined, l_18905);
}
(void)f1911(TX(1737), Value((G.BIN_2133 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_18905);
(void)({ double t29740 = (num(({ Value t29738 = get(G.WC_2131, NM(60), SITE(19081)); add(t29738, get(G.WC_2131, NM(129), SITE(19082))); })) / 2.0); Value t29741 = add(get(G.WC_2131, NM(522), SITE(19083)), Value(1.6)); f1911(TX(1111), Value(t29740), t29741, ((({ Value t29739 = get(G.WC_2131, NM(129), SITE(19084)); (num(t29739) - num(get(G.WC_2131, NM(60), SITE(19085)))); }) / 2.0) + 0.1), 1.55, undefined, l_18905); });
(void)({ Value t29742 = add(get(G.WC_2131, NM(129), SITE(19086)), Value(0.35)); f1911(TX(1785), t29742, get(G.WC_2131, NM(522), SITE(19087)), 0.28, 0.22, undefined, l_18905); });
(void)f1911(TX(1112), Value(G.BOARD2_2134), Value(25.4), 1.0, 0.1, undefined, l_18905);
(void)f1911(TX(1786), Value(G.SCOPE_2135), Value(27.4), 0.15, 0.15, undefined, l_18905);
if (((equal(get(land3_18904, NM(80), SITE(19088)), TX(49)) || equal(get(land3_18904, NM(80), SITE(19089)), TX(56))) || equal(get(land3_18904, NM(80), SITE(19090)), TX(47)))) {
{
(void)f1911(TX(1787), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_18905);
(void)f1911(TX(1096), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_18905);
}
}

(void)({ const Value t29743 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t29744[] = {Value(function(w1913, "", 2, {P15_18903, l_18905}, 2))}; invoke(t29743, NM(21), SITE(19091), t29744, uint32_t(1)); }); });
}
} else {
{
{ double q2_18922 = (-2.0);
for (; (q2_18922 < 3.0); (q2_18922 = (q2_18922 + 1.0))) {
(void)f1911(TX(622), Value((q2_18922 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_18905);
} }
Value S44_18921 = ({ const Value t29746 = get(land3_18904, NM(756), SITE(19092)); truthy(t29746) ? t29746 : Value(object()); });
if (!truthy(get(S44_18921, NM(294), SITE(19093)))) {
for (Walk t29747(({ const Value t29748 = get(S44_18921, NM(1098), SITE(19094)); truthy(t29748) ? t29748 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t29747.next();) { Value x_18923 = t29747.now();
(void)f1911(TX(1783), Value(({ double t29749 = (num(x_18923) * 0.99); (t29749 + (equal(x_18923, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_18905);
}
}
for (Walk t29750((equal(get(land3_18904, NM(80), SITE(19096)), TX(191)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land3_18904, NM(80), SITE(19095)), TX(49)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t29750.next();) { Value x_18924 = t29750.now();
(void)f1911(TX(1783), x_18924, Value(14.3), 0.3, 0.2, undefined, l_18905);
}
}
}
return l_18905;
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
// function 74928
Value w2016(const Call& c) { (void)c;   const Value z2_20199 = c.fn->held_()[0]; const Value f3_20020 = c.fn->held_()[1]; const Value dz_20021 = c.fn->held_()[2]; const Value id_20193 = c.fn->held_()[3]; const Value stay_20034 = c.fn->held_()[4]; const Value X_20195 = c.fn->held_()[5]; const Value m4_20198 = c.fn->held_()[6]; const Value carX_20027 = c.fn->held_()[7]; const Value S44_20191 = c.fn->held_()[8]; const double come_20204 = num(c.fn->held_()[9]); const Value H7_20028 = c.fn->held_()[10]; const double on14_20205 = num(c.fn->held_()[11]); const bool swift_20047 = truthy(c.fn->held_()[12]); const Value r4_20174 = c.fn->held_()[13]; const double seed2_20202 = num(c.fn->held_()[14]); const double half0_20048 = num(c.fn->held_()[15]); const Value box11_20016 = c.fn->held_()[16]; const Value right3_20017 = c.fn->held_()[17]; const Value yh_20019 = c.fn->held_()[18]; const double soon2_20040 = num(c.fn->held_()[19]); const Value here3_20025 = c.fn->held_()[20]; const double clear2_20032 = num(c.fn->held_()[21]); const Value L5_20015 = c.fn->held_()[22]; const Value K2_20013 = c.fn->held_()[23]; const Value cx_20030 = c.fn->held_()[24]; const Value rain2_20033 = c.fn->held_()[25]; Box* SPOT2_20056 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* drawn2_20044 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value time_20024 = c.fn->held_()[28]; const Value c2_20014 = c.fn->held_()[29];  Value q2_20221 = c[0]; Value n3_20222 = c[1]; 
if (less(element(q2_20221, 2.0), Value(0.0), 1)) {
(void)f2015(q2_20221, n3_20222, z2_20199, f3_20020, dz_20021, id_20193, stay_20034, X_20195, m4_20198, carX_20027, S44_20191, come_20204, H7_20028, on14_20205, swift_20047, r4_20174, seed2_20202, half0_20048, box11_20016, right3_20017, yh_20019, soon2_20040, here3_20025, clear2_20032, L5_20015, K2_20013, cx_20030, rain2_20033, SPOT2_20056, drawn2_20044, time_20024, c2_20014);
}
return undefined;
}
// find2 75826
Value f2038(double a2_20431, double b_20432, Value world_20425, double day17_20426, double el2_20427) { 
if ((({ double t32718 = f2037(a2_20431, world_20425, day17_20426, el2_20427); (t32718 * f2037(b_20432, world_20425, day17_20426, el2_20427)); }) > 0.0)) {
return null;
}
bool up6_20433 = (f2037(b_20432, world_20425, day17_20426, el2_20427) > 0.0);
{ double i_20434 = 0.0;
for (; (i_20434 < 24.0); (i_20434 = (i_20434 + 1.0))) {
{
double m3_20435 = (({ double t32720 = a2_20431; (t32720 + b_20432); }) / 2.0);
if (((f2037(m3_20435, world_20425, day17_20426, el2_20427) > 0.0) == up6_20433)) {
(void)(b_20432 = m3_20435);
} else {
(void)(a2_20431 = m3_20435);
}
}
} }
return Value((({ double t32721 = a2_20431; (t32721 + b_20432); }) / 2.0));
}
// function 78810
Value w2069(const Call& c) { (void)c;     Value p2_20606 = c[0]; 
return ({ const Value t33167 = p2_20606; ({ const Value t33168[] = {TX(1889), Value(0.0), TX(1890), Value(0.012)}; invoke(t33167, NM(473), SITE(21403), t33168, uint32_t(4)); }); });
}
// function 80378
Value w2203(const Call& c) { (void)c;   const Value blind_21347 = c.fn->held_()[0];  Value q2_21450 = c[0]; Value i_21451 = c[1]; 
return Value(((f2200(q2_21450) && !f2198(q2_21450)) && !truthy(element(blind_21347, i_21451))));
}
// function 80422
Value w2220(const Call& c) { (void)c;     Value q2_21493 = c[0]; 
return Value((f2209(q2_21493) + 0.6));
}
// function 80422
Value w2221(const Call& c) { (void)c;     Value q2_21494 = c[0]; 
return Value((f2210(q2_21494) - 0.5));
}
// mean 80977
Value f2245(double ve_21866) { Globals& G = *now_; 
double l_21867 = 0.0; double a2_21868 = 0.0; double b_21869 = 0.0;
{ double k_21870 = 0.0;
for (; (k_21870 < 9.0); (k_21870 = (k_21870 + 1.0))) {
{
Value p_21871 = f2244((({ double t35499 = Jround(({ double t35498 = ((k_21870 + 0.5) / 9.0); (t35498 * (G.TX_2609 - 1.0)); })); (t35499 * num(G.NV_2583)); }) * 3.0), Value(ve_21866), undefined);
(void)(l_21867 = ({ double t35500 = l_21867; (t35500 + (num(element(p_21871, 0.0)) / 9.0)); }));
(void)(a2_21868 = ({ double t35501 = a2_21868; (t35501 + (num(element(p_21871, 1.0)) / 9.0)); }));
(void)(b_21869 = ({ double t35502 = b_21869; (t35502 + (num(element(p_21871, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_21867), Value(a2_21868), Value(b_21869)});
}
// function 84214
Value w2399(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39440 = c2_22179->v; invoke(t39440, NM(204), SITE(25072), nullptr, uint32_t(0)); });
}
// function 84473
Value w2424(const Call& c) { (void)c;   const double k2_23587 = num(c.fn->held_()[0]);  Value w2_23588 = c[0]; Value T7_23589 = c[1]; 
return (less(T7_23589, Value(72.0), 0) ? element(get(w2_23588, NM(66), SITE(25325)), k2_23587) : element(({ const Value t39849 = w2_23588; Value t39848 = get(t39849, NM(99), SITE(25326)); if (!truthy(t39848)) { t39848 = listed({({ Arr* t39850 = array(2); spread(t39850, element(get(w2_23588, NM(66), SITE(25328)), 0.0)); spread(t39850, element(get(w2_23588, NM(67), SITE(25329)), 0.0)); Value{t39850}; }), ({ Arr* t39851 = array(2); spread(t39851, element(get(w2_23588, NM(66), SITE(25330)), 1.0)); spread(t39851, element(get(w2_23588, NM(67), SITE(25331)), 1.0)); Value{t39851}; })}); set(t39849, NM(99), t39848, SITE(25327)); } t39848; }), k2_23587));
}
// function 85073
Value w2451(const Call& c) { (void)c;     Value q2_23848 = c[0]; Value r4_23849 = c[1]; 
return add(q2_23848, element(r4_23849, 1.0));
}
// function 85705
Value w2491(const Call& c) { (void)c;     Value q2_24122 = c[0]; 
return Value(less(element(q2_24122, 1.0), Value(1.0), 1));
}
// run9 85959
Value f2523(double h0_24285, double h1_24286, Value col_24287, double al_24288, Box* c2_22179, double q2_24249, double ia_24247, double ib_24248, Box* PX_22215, double TZ2_24234, Box* PY_22216, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Value world_22181, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
(void)({ const Value t41983 = c2_22179->v; invoke(t41983, NM(119), SITE(26561), nullptr, uint32_t(0)); });
{ double i_24289 = 0.0;
for (; (i_24289 <= q2_24249); (i_24289 = (i_24289 + 1.0))) {
{
double X_24290 = (ia_24247 + (((ib_24248 - ia_24247) * i_24289) / q2_24249));
(void)({ const Value t41985 = c2_22179->v; ({ const Value t41986[] = {f2590(Value(X_24290), Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(add(f2522(Value(X_24290), world_22181), Value(h1_24286)), Value(TZ2_24234), yh_22212, H0_22209, f3_22200, dz_22192))}; invoke(t41985, NM(276), SITE(26562), t41986, uint32_t(2)); }); });
}
} }
{ double i_24291 = q2_24249;
for (; (i_24291 >= 0.0); (i_24291 = (i_24291 - 1.0))) {
{
double X_24292 = (ia_24247 + (((ib_24248 - ia_24247) * i_24291) / q2_24249));
(void)({ const Value t41988 = c2_22179->v; ({ const Value t41989[] = {f2590(Value(X_24292), Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(add(f2522(Value(X_24292), world_22181), Value(h0_24285)), Value(TZ2_24234), yh_22212, H0_22209, f3_22200, dz_22192))}; invoke(t41988, NM(276), SITE(26563), t41989, uint32_t(2)); }); });
}
} }
(void)({ const Value t41990 = c2_22179->v; invoke(t41990, NM(277), SITE(26564), nullptr, uint32_t(0)); });
(void)({ Value t41993 = c2_22179->v; ({ const Value t41992 = ({ const Value t41991[] = {col_24287, Value(al_24288)}; call(G.css2_2578, undefined, t41991, uint32_t(2)); }); set(t41993, NM(27), t41992, SITE(26565)); t41992; }); });
(void)({ const Value t41994 = c2_22179->v; invoke(t41994, NM(204), SITE(26566), nullptr, uint32_t(0)); });
return undefined;
}
// line10 86958
Value f2724(Value l_25377, Value c2_25358, Value x_25362, double a2_25367, Value b_25368, Value w_25364, double base11_25383, Box* lo_25378, double span7_25382, Value h4_25365, Value air_25380) { 
return ({ const Value t44135 = l_25377; ({ const Value t44136[] = {Value(function(w2725, "", 2, {c2_25358, x_25362, Value(a2_25367), b_25368, w_25364, Value(base11_25383), Value(reinterpret_cast<uint64_t>(lo_25378), 0), Value(span7_25382), h4_25365, air_25380}, 2))}; invoke(t44135, NM(21), SITE(27981), t44136, uint32_t(1)); }); });
}
// h4 88582
Value f2754(double q2_25579, Value K2_25556, Value o_25560) { Globals& G = *now_; 
return ({ const Value t44441[] = {get(get(K2_25556, NM(515), SITE(28173)), NM(516), SITE(28174)), Value((763.0 + q2_25579)), get(o_25560, NM(532), SITE(28175)), get(o_25560, NM(126), SITE(28176))}; call(G.hash_268, undefined, t44441, uint32_t(4)); });
}
// roof6 92206
Value f2876(Value q2_26408, Value K2_26389, Value css12_26395, Value mixc18_26396, Value o_26393, Value L5_26397) { 
return (less(get(K2_26389, NM(559), SITE(29213)), Value(0.3), 1) ? f2875(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_26395, mixc18_26396, K2_26389, o_26393, L5_26397) : ({ const Value t46086[] = {({ const Value t46087[] = {({ const Value t46088 = K2_26389; ({ const Value t46089[] = {get(o_26393, NM(522), SITE(29208)), ({ const Value t46090 = L5_26397; ({ const Value t46091[] = {q2_26408}; invoke(t46090, NM(624), SITE(29209), t46091, uint32_t(1)); }); })}; invoke(t46088, NM(372), SITE(29210), t46089, uint32_t(2)); }); }), get(L5_26397, NM(104), SITE(29211)), Value((0.5 * (1.0 - num(get(L5_26397, NM(502), SITE(29212))))))}; call(mixc18_26396, undefined, t46087, uint32_t(3)); })}; call(css12_26395, undefined, t46086, uint32_t(1)); }));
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
// function 93325
Value w2933(const Call& c) { (void)c;   const Value c2_26678 = c.fn->held_()[0];   
return ({ const Value t46979 = c2_26678; invoke(t46979, NM(204), SITE(29679), nullptr, uint32_t(0)); });
}
// function 99818
Value w3039(const Call& c) { (void)c;   const Value c2_27415 = c.fn->held_()[0];  const Value t48473 = listOf(c[0]); Value x_27451 = element(t48473, 0.0); Value y_27452 = element(t48473, 1.0); Value e_27453 = c[1]; 
return ({ const Value t48474 = c2_27415; const Value t48475 = element(t48474, (truthy(e_27453) ? TX(257) : TX(258))); ({ const Value t48476[] = {x_27451, y_27452}; call(t48475, t48474, t48476, uint32_t(2)); }); });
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
// pick 100260
Value w3060(const Call& c) { (void)c;   const Value r4_27660 = c.fn->held_()[0]; const double i_27653 = num(c.fn->held_()[1]);  Value l_27675 = c[0]; Value n3_27676 = c[1]; 
return element(l_27675, double(i32(({ Value t48903 = f3058(n3_27676, i_27653); (num(t48903) * num(lengthOf(l_27675, SITE(30884)))); })) | i32(0.0)));
}
// much2 115323
Value w3389(const Call& c) { (void)c;      
return Value(1.0);
}
// stop2 115451
Value f3397(Value k_30732, Value dir_30733, Value free4_30734, Value shut3_30696, Value q2_30699, Box* S44_30700, Value under13_30707) { 
return ({ const Value t55744 = shut3_30696; ({ const Value t55745[] = {made(SHAPE(546), {({ Value t55746 = element(get(q2_30699, NM(1718), SITE(34743)), k_30732); add(t55746, Value((num(dir_30733) * 1.2))); }), Value(0.0), Value(less(dir_30733, Value(0.0), 1)), Value(less(dir_30733, Value(0.0), 0)), free4_30734, made(SHAPE(182), {Value(function(w3398, "has", 1, {free4_30734, Value(reinterpret_cast<uint64_t>(S44_30700), 0), k_30732, under13_30707}, 2))})})}; invoke(t55744, NM(2), SITE(34744), t55745, uint32_t(1)); }); });
}
// t 117417
Value f3464(Value q2_31227, Value K2_31217, Value n3_31225) { Globals& G = *now_; 
Value v_31228 = ({ const Value t56628[] = {q2_31227}; call(G.hx5_3704, undefined, t56628, uint32_t(1)); });
return ({ const Value t56629 = K2_31217; ({ const Value t56630[] = {({ const Value t56631 = K2_31217; ({ const Value t56632[] = {({ const Value t56633 = K2_31217; ({ const Value t56634[] = {({ const Value t56635 = get(K2_31217, NM(207), SITE(35369)); ({ const Value t56636[] = {v_31228}; invoke(t56635, NM(193), SITE(35370), t56636, uint32_t(1)); }); }), listed({Value(((num(element(v_31228, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_31228, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_31228, 2.0)) * 0.68) + 3.0))}), n3_31225}; invoke(t56633, NM(480), SITE(35371), t56634, uint32_t(3)); }); }), get(get(K2_31217, NM(207), SITE(35372)), NM(104), SITE(35373)), Value(0.06)}; invoke(t56631, NM(480), SITE(35374), t56632, uint32_t(3)); }); })}; invoke(t56629, NM(479), SITE(35375), t56630, uint32_t(1)); }); });
}
Value w3464(const Call& c) { (void)c; const Value K2_31217 = c.fn->held_()[0]; const Value n3_31225 = c.fn->held_()[1]; return Value(f3464(c[0], K2_31217, n3_31225)); }
// function 117679
Value w3490(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_31310 = c.fn->held_()[0]; const Value seen4_31318 = c.fn->held_()[1]; const Value at19_31322 = c.fn->held_()[2]; const Value K2_31308 = c.fn->held_()[3]; const Value Q6_31309 = c.fn->held_()[4]; const Value U2_31323 = c.fn->held_()[5]; const Value thing2_31320 = c.fn->held_()[6]; const Value busy3_31315 = c.fn->held_()[7]; const Value time_31313 = c.fn->held_()[8]; const Value c2_31311 = c.fn->held_()[9]; const Value row9_31321 = c.fn->held_()[10];  Value i_31394 = c[0]; Value r4_31395 = c[1]; 
double X_31396 = (num(({ Value t57037 = add(i_31394, Value(0.5)); add(t57037, Value((0.5 * (num(({ const Value t57036[] = {Value(1.0)}; call(r4_31395, undefined, t57036, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_31397 = ({ const Value t57038[] = {Value(0.0)}; call(r4_31395, undefined, t57038, uint32_t(1)); }); double z_31398 = (52.0 + (3.0 * num(({ const Value t57039[] = {Value(2.0)}; call(r4_31395, undefined, t57039, uint32_t(1)); })))); double sd_31399 = std::floor((num(({ const Value t57040[] = {Value(3.0)}; call(r4_31395, undefined, t57040, uint32_t(1)); })) * 12.0));
if (truthy(get(st6_31310, NM(637), SITE(35615)))) {
{
double g_31400 = Jmod((Jmod(num(i_31394), 24.0) + 24.0), 24.0); double C7_31401 = (num(add(i_31394, Value(0.5))) * 9.0);
if (truthy(({ const Value t57042 = ({ const Value t57041 = get(st6_31310, NM(34), SITE(35616)); !truthy(t57041) ? t57041 : Value((g_31400 > 9.0)); }); !truthy(t57042) ? t57042 : Value((g_31400 < 13.0)); }))) {
{
if (((g_31400 == 11.0) && f3478(Value(C7_31401), Value(54.0), Value(16.0), K2_31308, Q6_31309))) {
(void)f3487(Value(54.0), Value(function(w3491, "", 0, {K2_31308, Q6_31309, U2_31323, st6_31310, Value(C7_31401), r4_31395, i_31394}, 2)), row9_31321);
}
return undefined;
}
}
if (truthy(double(i32(num(i_31394)) & i32(1.0)))) {
{
Value own9_31402 = ({ const Value t57043[] = {st6_31310, get(Q6_31309, NM(516), SITE(35617)), i_31394}; call(G.landmark_3698, undefined, t57043, uint32_t(3)); });
if (truthy(({ const Value t57045 = ({ const Value t57044 = own9_31402; truthy(t57044) ? t57044 : Value(less(q2_31397, get(st6_31310, NM(87), SITE(35618)), 0)); }); !truthy(t57045) ? t57045 : Value(f3478(Value(C7_31401), Value(z_31398), Value(6.0), K2_31308, Q6_31309)); }))) {
{
Value it_31403 = ({ const Value t57048 = own9_31402; truthy(t57048) ? t57048 : ({ const Value t57046[] = {st6_31310, ({ const Value t57047[] = {Value(4.0)}; call(r4_31395, undefined, t57047, uint32_t(1)); })}; call(G.pickItem_3699, undefined, t57046, uint32_t(2)); }); });
(void)f3487(Value(z_31398), Value(function(w3492, "", 0, {K2_31308, Q6_31309, U2_31323, it_31403, Value(C7_31401), Value(z_31398), r4_31395, i_31394}, 2)), row9_31321);
return undefined;
}
}
}
}
}
}
if (!f3478(Value(X_31396), Value(z_31398), undefined, K2_31308, Q6_31309)) {
return undefined;
}
if (less(q2_31397, get(st6_31310, NM(475), SITE(35619)), 0)) {
(void)f3487(Value(z_31398), Value(function(w3493, "", 0, {st6_31310, thing2_31320, Value(X_31396), Value(z_31398), Value(sd_31399), seen4_31318, K2_31308, Q6_31309}, 2)), row9_31321);
} else {
if ((less(q2_31397, add(get(st6_31310, NM(475), SITE(35620)), Value(0.1)), 0) && !equal(get(Q6_31309, NM(83), SITE(35621)), TX(1995)))) {
(void)f3487(Value(z_31398), Value(function(w3494, "", 0, {thing2_31320, Value(X_31396), Value(z_31398), Value(sd_31399), seen4_31318, K2_31308, Q6_31309}, 2)), row9_31321);
} else {
if (truthy(({ const bool t57049 = less(q2_31397, add(get(st6_31310, NM(475), SITE(35622)), Value(0.18)), 0); !t57049 ? Value(t57049) : get(st6_31310, NM(1646), SITE(35623)); }))) {
(void)f3487(Value(z_31398), Value(function(w3495, "", 0, {Value(X_31396), K2_31308, Q6_31309, Value(z_31398), r4_31395, busy3_31315}, 2)), row9_31321);
} else {
if (truthy(({ const bool t57050 = less(q2_31397, add(get(st6_31310, NM(475), SITE(35624)), Value(0.24)), 0); !t57050 ? Value(t57050) : get(st6_31310, NM(1646), SITE(35625)); }))) {
(void)f3487(Value(z_31398), Value(function(w3496, "", 0, {thing2_31320, Value(X_31396), Value(z_31398), Value(sd_31399), seen4_31318, K2_31308, Q6_31309}, 2)), row9_31321);
} else {
if (truthy(({ const bool t57051 = less(q2_31397, add(get(st6_31310, NM(475), SITE(35626)), Value(0.27)), 0); !t57051 ? Value(t57051) : get(st6_31310, NM(1112), SITE(35627)); }))) {
(void)f3487(Value(z_31398), Value(function(w3497, "", 0, {thing2_31320, Value(X_31396), Value(z_31398), busy3_31315, time_31313, r4_31395, K2_31308, seen4_31318, Q6_31309}, 2)), row9_31321);
} else {
if (truthy(({ const bool t57052 = less(q2_31397, add(get(st6_31310, NM(475), SITE(35628)), Value(0.3)), 0); !t57052 ? Value(t57052) : get(st6_31310, NM(1112), SITE(35629)); }))) {
(void)f3487(Value(z_31398), Value(function(w3498, "", 0, {thing2_31320, Value(X_31396), Value(z_31398), K2_31308, c2_31311, time_31313, Q6_31309, seen4_31318}, 2)), row9_31321);
}
}
}
}
}
}
if ((less(({ const Value t57053[] = {Value(20.0)}; call(r4_31395, undefined, t57053, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q6_31309, NM(83), SITE(35630)), TX(1995)))) {
(void)f3487(Value(43.0), Value(function(w3499, "", 0, {seen4_31318, Value(X_31396), thing2_31320, r4_31395, busy3_31315, K2_31308, i_31394, Q6_31309}, 2)), row9_31321);
}
return undefined;
}
// look 117744
Value w3507(const Call& c) { (void)c;     Value id_31420 = c[0]; 
return ({ Obj* t57104 = object(6); copyInto(t57104, f3460(id_31420)); t57104->put(NM(590), ({ Value t57105 = listed({TX(2320), TX(2321), TX(2306)}); element(t57105, Jmod(num(id_31420), 3.0)); })); t57104->put(NM(151), Value(0.0)); t57104->put(NM(788), Value(0.0)); t57104->put(NM(790), Value(0.0)); t57104->put(NM(152), Value(0.97)); Value{t57104}; });
}
// t 118209
Value f3560(Value q2_31743, Value K2_31725, Value fog_31728, Value z_31727) { 
return ({ const Value t57949 = K2_31725; ({ const Value t57950[] = {({ const Value t57951 = K2_31725; ({ const Value t57952[] = {({ const Value t57953 = K2_31725; ({ const Value t57954[] = {({ const Value t57955 = get(K2_31725, NM(207), SITE(36091)); ({ const Value t57956[] = {q2_31743}; invoke(t57955, NM(193), SITE(36092), t57956, uint32_t(1)); }); }), get(get(K2_31725, NM(207), SITE(36093)), NM(104), SITE(36094)), Value(0.1)}; invoke(t57953, NM(480), SITE(36095), t57954, uint32_t(3)); }); }), fog_31728, Value((num(z_31727) / 1100.0))}; invoke(t57951, NM(480), SITE(36096), t57952, uint32_t(3)); }); })}; invoke(t57949, NM(479), SITE(36097), t57950, uint32_t(1)); }); });
}
// function 118609
Value w3598(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32024 = c.fn->held_()[0]; const double u_32025 = num(c.fn->held_()[1]);  Value v_32027 = c[0]; Value i_32028 = c[1]; 
return ({ const Value t58778[] = {v_32027, element(q2_32024, i_32028), Value(u_32025)}; call(G.mix3_265, undefined, t58778, uint32_t(3)); });
}
// function 121510
Value w3750(const Call& c) { (void)c;   const Value c2_33190 = c.fn->held_()[0];  Value p_33200 = c[0]; Value e_33201 = c[1]; 
return ({ const Value t61121 = c2_33190; const Value t61122 = element(t61121, (truthy(e_33201) ? TX(257) : TX(258))); ({ const Value t61123[] = {element(p_33200, 0.0), element(p_33200, 1.0)}; call(t61122, t61121, t61123, uint32_t(2)); }); });
}
// function 123570
Value w3860(const Call& c) { (void)c;     Value v_34058 = c[0]; 
return Value((num(v_34058) * 0.85));
}
// r4 125186
Value f4005(double n3_35131, double s2_35123) { Globals& G = *now_; 
return ({ const Value t66081[] = {Value(s2_35123), Value(n3_35131), Value(83.0)}; call(G.hash_268, undefined, t66081, uint32_t(3)); });
}
// function 129499
Value w4063(const Call& c) { (void)c;   const Value kind3_35598 = c.fn->held_()[0];  Value q2_35614 = c[0]; 
return ({ const Value t67023 = element(q2_35614, kind3_35598); truthy(t67023) ? t67023 : Value(0.0); });
}
// q2 129786
Value f4104(Value a2_35961, Value b__35962, Value c2_35963, Value d_35964, Value col_35965, Value L5_35935) { Globals& G = *now_; 
return ({ const Value t67476 = L5_35935; ({ const Value t67477[] = {a2_35961, b__35962, c2_35963, d_35964, col_35965, Value(3.0), G.DECK2_4207, G.DECK2_4207, G.DECK2_4207, G.DECK2_4207}; invoke(t67476, NM(767), SITE(41360), t67477, uint32_t(10)); }); });
}
// function 130046
Value w4132(const Call& c) { (void)c;     Value e_36211 = c[0]; 
return get(get(e_36211, NM(1204), SITE(41759)), NM(61), SITE(41760));
}
// col 131019
Value f4337(Value X_37509, Value C7_37504, Value sc_37494, Value out10_37497) { 
Value p_37510 = ({ const Value t70127 = C7_37504; ({ const Value t70128[] = {X_37509}; invoke(t70127, NM(75), SITE(43369), t70128, uint32_t(1)); }); });
if (!truthy(p_37510)) {
(void)({ const Value t70129 = C7_37504; ({ const Value t70130[] = {X_37509, (p_37510 = ({ const Value t70131 = sc_37494; ({ const Value t70132[] = {X_37509, out10_37497}; invoke(t70131, NM(178), SITE(43370), t70132, uint32_t(2)); }); }))}; invoke(t70129, NM(76), SITE(43371), t70130, uint32_t(2)); }); });
}
return p_37510;
}
// wet7 132185
double f4376(double y_37883, Value B14_37848) { Globals& G = *now_; 
return (less(get(B14_37848, NM(1831), SITE(43723)), Value(1.0), 1) ? 1.0 : (1.0 - (0.22 * (1.0 - num(({ const Value t70784[] = {Value(y_37883), Value(0.0), Value(1.6)}; call(G.ease_267, undefined, t70784, uint32_t(3)); }))))));
}
// lit8 132311
Value f4394(Value c2_38040, Value tint4_38003) { 
return listed({Value(({ Value t71374 = element(c2_38040, 0.0); (num(t71374) * num(element(tint4_38003, 0.0))); })), Value(({ Value t71375 = element(c2_38040, 1.0); (num(t71375) * num(element(tint4_38003, 1.0))); })), Value(({ Value t71376 = element(c2_38040, 2.0); (num(t71376) * num(element(tint4_38003, 2.0))); }))});
}
// hoop 132367
Value f4407(Value s0_38105, Value s1_38106, double d_38107, Value c0_38108, Value c1_38109, double u0_38110, double u1_38111, double m3_38112, double N8_38017, Value L5_37992, Value C7_37999, Value sc_37991, Value out10_37993) { Globals& G = *now_; if (missing(u0_38110)) u0_38110 = 0.0; if (missing(u1_38111)) u1_38111 = 1.0; if (missing(m3_38112)) m3_38112 = Jmax(2.0, Jround((N8_38017 * (u1_38111 - u0_38110)))); 
Value p_38113 = f4391(s0_38105, C7_37999, sc_37991, out10_37993); Value q2_38114 = f4391(s1_38106, C7_37999, sc_37991, out10_37993);
{ double j_38115 = 0.0;
for (; (j_38115 < m3_38112); (j_38115 = (j_38115 + 1.0))) {
{
Value a3_38116 = ({ const Value t71405[] = {Value(u0_38110), Value(u1_38111), Value((j_38115 / m3_38112))}; call(G.mix3_265, undefined, t71405, uint32_t(3)); }); Value b2_38117 = ({ const Value t71406[] = {Value(u0_38110), Value(u1_38111), Value(((j_38115 + 1.0) / m3_38112))}; call(G.mix3_265, undefined, t71406, uint32_t(3)); });
(void)({ const Value t71407 = L5_37992; ({ const Value t71408[] = {f4405(p_38113, a3_38116, Value(d_38107), out10_37993), f4405(q2_38114, a3_38116, Value(d_38107), out10_37993), f4405(q2_38114, b2_38117, Value(d_38107), out10_37993), f4405(p_38113, b2_38117, Value(d_38107), out10_37993), c0_38108, Value(18.0)}; invoke(t71407, NM(767), SITE(44012), t71408, uint32_t(6)); }); });
}
} }
(void)({ c1_38109; undefined; });
return undefined;
}
// function 132480
Value w4416(const Call& c) { Globals& G = *now_; (void)c;   const Value e_38220 = c.fn->held_()[0]; const Value s2_38218 = c.fn->held_()[1];  Value h4_38222 = c[0]; 
return Value((equal(get(h4_38222, NM(271), SITE(44014)), e_38220) && ({ double t71416 = std::fabs((num(get(h4_38222, NM(481), SITE(44015))) - num(s2_38218))); less(Value(t71416), add(get(({ const Value t71415[] = {h4_38222}; call(G.niche_1541, undefined, t71415, uint32_t(1)); }), NM(295), SITE(44016)), Value(0.7)), 0); })));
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
// sheetOf 132893
Value f4445(Value tone3_38492, Value key7_38493, double w_38494, Value set8_38495) { Globals& G = *now_; if (missing(w_38494)) w_38494 = 32.0; if (missing(set8_38495)) set8_38495 = null; 
(void)(key7_38493 = ({ Value t71597 = key7_38493; add(t71597, ({ const Value t71596 = set8_38495; truthy(t71596) ? t71596 : TX(2); })); }));
Value s2_38496 = ({ const Value t71598 = G.kept11_4389; ({ const Value t71599[] = {key7_38493}; invoke(t71598, NM(75), SITE(44103), t71599, uint32_t(1)); }); });
if (!truthy(s2_38496)) {
{
if (less(get(G.kept11_4389, NM(111), SITE(44104)), Value(3.0), 1)) {
(void)({ const Value t71600 = G.kept11_4389; ({ const Value t71601[] = {get(({ const Value t71603 = ({ const Value t71602 = G.kept11_4389; invoke(t71602, NM(112), SITE(44105), nullptr, uint32_t(0)); }); invoke(t71603, NM(113), SITE(44106), nullptr, uint32_t(0)); }), NM(114), SITE(44107))}; invoke(t71600, NM(115), SITE(44108), t71601, uint32_t(1)); }); });
}
(void)(s2_38496 = ({ const Value t71604 = global(NM(5), SITE(44109)); ({ const Value t71605[] = {TX(19)}; invoke(t71604, NM(41), SITE(44110), t71605, uint32_t(1)); }); }));
(void)({ Value t71607 = s2_38496; ({ const double t71606 = (G.FANS_4370 * w_38494); set(t71607, NM(29), Value(t71606), SITE(44111)); t71606; }); });
(void)({ Value t71609 = s2_38496; ({ const double t71608 = ((G.FRAMES_4371 * 2.0) * w_38494); set(t71609, NM(42), Value(t71608), SITE(44112)); t71608; }); });
(void)f4443(({ const Value t71610 = s2_38496; ({ const Value t71611[] = {TX(20)}; invoke(t71610, NM(43), SITE(44113), t71611, uint32_t(1)); }); }), w_38494, tone3_38492, set8_38495);
(void)({ const Value t71612 = G.kept11_4389; ({ const Value t71613[] = {key7_38493, s2_38496}; invoke(t71612, NM(76), SITE(44114), t71613, uint32_t(2)); }); });
}
}
return s2_38496;
}
// H7 135636
Value f4554(double u_39348, Value g_39333) { 
return add(add(g_39333, Value(2.36)), Value((0.34 * (1.0 - (u_39348 * u_39348)))));
}
// P15 135617
Value f4557(Value e_39367, double x_39368, double o_39369, double y_39370, Value a2_39315, Value m3_39319) { 
return ({ const Value t72949[] = {add(add(m3_39319, element(e_39367, 0.0)), Value(x_39368)), add(element(e_39367, 1.0), Value(o_39369)), add(element(e_39367, 2.0), Value(y_39370))}; call(a2_39315, undefined, t72949, uint32_t(3)); });
}
// deep4 138250
double f4704(Value p_40171, Value q2_40172) { 
return ({ double t74571 = f4703(p_40171, q2_40172); (t74571 + ({ double t74569 = (-f4703(p_40171, q2_40172)); double t74570 = ({ Value t74566 = f4702(p_40171, (num(({ Value t74565 = element(get(q2_40172, NM(7), SITE(46198)), 1.0); add(t74565, element(get(q2_40172, NM(7), SITE(46199)), 3.0)); })) / 2.0), q2_40172); (num(t74566) - num(f4700(q2_40172))); }); Jmax(Jmax(t74569, t74570), ({ Value t74568 = f4702(q2_40172, (num(({ Value t74567 = element(get(p_40171, NM(7), SITE(46200)), 1.0); add(t74567, element(get(p_40171, NM(7), SITE(46201)), 3.0)); })) / 2.0), p_40171); (num(t74568) - num(f4700(p_40171))); })); })); });
}
// function 138253
Value w4706(const Call& c) { (void)c;   const Value p_40175 = c.fn->held_()[0];  Value e_40177 = c[0]; 
return Value(equal(element(e_40177, 0.0), p_40175));
}
// people6 139407
Value f4795(Value w_40790, Value week2_40791) { Globals& G = *now_; 
Value has10_40792 = ({ const Value t75537[] = {({ const Value t75539 = ({ const Value t75538 = week2_40791; truthy(t75538) ? t75538 : TX(2); }); ({ const Value t75540[] = {TX(67)}; invoke(t75539, NM(20), SITE(46986), t75540, uint32_t(1)); }); })}; construct(global(NM(306), SITE(46987)), t75537, uint32_t(1)); }); Value F6_40793 = get(w_40790, NM(1853), SITE(46988)); Value l_40794 = Value(array());
if (truthy(({ const Value t75541 = has10_40792; ({ const Value t75542[] = {TX(2650)}; invoke(t75541, NM(84), SITE(46989), t75542, uint32_t(1)); }); }))) {
(void)({ const Value t75543 = l_40794; ({ const Value t75544[] = {made(SHAPE(715), {Value((-4.5)), Value(2.3), G.kiosk_8158})}; invoke(t75543, NM(2), SITE(46990), t75544, uint32_t(1)); }); });
}
if (truthy(({ const Value t75545 = has10_40792; ({ const Value t75546[] = {TX(2651)}; invoke(t75545, NM(84), SITE(46991), t75546, uint32_t(1)); }); }))) {
(void)({ const Value t75547 = l_40794; ({ const Value t75548[] = {made(SHAPE(715), {Value((-0.4)), Value(11.2), G.small9_8159})}; invoke(t75547, NM(2), SITE(46992), t75548, uint32_t(1)); }); });
}
if (truthy(({ const Value t75549 = has10_40792; ({ const Value t75550[] = {TX(2652)}; invoke(t75549, NM(84), SITE(46993), t75550, uint32_t(1)); }); }))) {
{
double n3_40795 = std::ceil(({ double t75551 = ((num(F6_40793) - 1.5) - 1.0); (t75551 / G.G13_4390); }));
(void)({ const Value t75552 = l_40794; ({ const Value t75553[] = {made(SHAPE(716), {Value(({ double t75554 = (((n3_40795 * G.G13_4390) + 1.5) - 1.4); Jmin(t75554, num(add(F6_40793, Value(6.0)))); })), Value(0.75), G.carla_8157, Value(1.0)})}; invoke(t75552, NM(2), SITE(46994), t75553, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t75555 = has10_40792; ({ const Value t75556[] = {TX(2653)}; invoke(t75555, NM(84), SITE(46995), t75556, uint32_t(1)); }); }))) {
(void)({ const Value t75557 = l_40794; ({ const Value t75558[] = {made(SHAPE(716), {Value(3.1), Value(0.75), G.carla_8157, Value(1.0)})}; invoke(t75557, NM(2), SITE(46996), t75558, uint32_t(1)); }); });
}
return l_40794;
}
// V5 140373
Value f4893(Value p_41415, double u_41416, double v_41417, Value b_41409, Value e_41407) { 
return ({ const Value t76860 = b_41409; ({ const Value t76861[] = {Value(({ Value t76862 = element(p_41415, 0.0); (num(t76862) - num(element(e_41407, 0.0))); })), Value(({ Value t76863 = element(p_41415, 1.0); (num(t76863) - num(element(e_41407, 1.0))); })), Value(({ Value t76864 = element(p_41415, 2.0); (num(t76864) - num(element(e_41407, 2.0))); })), Value(u_41416), Value(v_41417)}; invoke(t76860, NM(2), SITE(47817), t76861, uint32_t(5)); }); });
}
// at19 140450
Value f4904(Value X_41490, Value o_41491, Value h4_41492, Value out10_41465, Value cache2_41470, Value sc_41463) { 
Value p_41493 = f4903(X_41490, cache2_41470, sc_41463, out10_41465);
return listed({({ Value t77064 = get(p_41493, NM(7), SITE(47920)); add(t77064, Value((num(get(p_41493, NM(186), SITE(47921))) * num(o_41491)))); }), add(Value(({ Value t77065 = get(p_41493, NM(552), SITE(47922)); (num(t77065) - num(get(out10_41465, NM(8), SITE(47923)))); })), h4_41492), ({ Value t77066 = get(p_41493, NM(522), SITE(47924)); add(t77066, Value((num(get(p_41493, NM(126), SITE(47925))) * num(o_41491)))); })});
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
// function 144211
Value w5035(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_42285 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have3_42280 = c.fn->held_()[1]; const Value l_42278 = c.fn->held_()[2]; const Value e_42284 = c.fn->held_()[3];  Value v_42286 = c[0]; Value i_42287 = c[1]; 
while ((({ Value t78071 = h4_42285->v; less(t78071, Value((num(lengthOf(have3_42280, SITE(48495))) - 1.0)), 0); }) && less(element(have3_42280, add(h4_42285->v, Value(1.0))), i_42287, 2))) {
(h4_42285->v = Value((num(h4_42285->v) + 1.0)));
}
Value a2_42288 = element(have3_42280, h4_42285->v); Value b_42289 = element(have3_42280, ({ double t78072 = (num(lengthOf(have3_42280, SITE(48496))) - 1.0); Jmin(t78072, num(add(h4_42285->v, Value(1.0)))); }));
return ((less(i_42287, a2_42288, 2) || equal(a2_42288, b_42289)) ? element(element(l_42278, a2_42288), e_42284) : ({ const Value t78073[] = {element(element(l_42278, a2_42288), e_42284), element(element(l_42278, b_42289), e_42284), Value(({ double t78074 = (num(i_42287) - num(a2_42288)); (t78074 / (num(b_42289) - num(a2_42288))); }))}; call(G.mix3_265, undefined, t78073, uint32_t(3)); }));
}
// function 144399
Value w5070(const Call& c) { (void)c;   const Value k_42478 = c.fn->held_()[0];  Value h4_42481 = c[0]; 
return Value((((-num(h4_42481)) * 100.0) * num(k_42478)));
}
// function 144463
Value w5085(const Call& c) { (void)c;     Value v_42542 = c[0]; 
return ({ const Value t78299 = v_42542; ({ const Value t78300[] = {Value(1.0)}; invoke(t78299, NM(437), SITE(48674), t78300, uint32_t(1)); }); });
}
// f3 144849
Value w5148(const Call& c) { (void)c;   const double tw_42566 = num(c.fn->held_()[0]); const double kE_42568 = num(c.fn->held_()[1]); const double S44_42556 = num(c.fn->held_()[2]); const double sideY_42565 = num(c.fn->held_()[3]); const double th2_42567 = num(c.fn->held_()[4]); const double TT_42558 = num(c.fn->held_()[5]);  Value p_42933 = c[0]; 
return ({ double t79558 = (-num(element(p_42933, 0.0))); f5116(Value(t79558), element(p_42933, 1.0), Value(1.0), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); });
}
// fore2 144884
bool f5154(double i2_42963, Value skin4_42831, Value kind3_42832, Value nor_42822, Value m3_42821, Value ring7_42818, Value E2_42547) { Globals& G = *now_; 
if (truthy(skin4_42831)) {
return equal(element(kind3_42832, i2_42963), Value(2.0));
}
Value a2_42964 = ({ Value t79565 = element(nor_42822, i2_42963); element(t79565, (num(m3_42821) - 1.0)); }); Value b_42965 = ({ Value t79566 = element(nor_42822, (i2_42963 + 1.0)); element(t79566, (num(m3_42821) - 1.0)); }); Value N8_42966 = ({ const Value t79567[] = {listed({Value(0.0), ({ Value t79568 = element(a2_42964, 1.0); add(t79568, element(b_42965, 1.0)); }), ({ Value t79569 = element(a2_42964, 2.0); add(t79569, element(b_42965, 2.0)); })})}; call(G.norm2_4766, undefined, t79567, uint32_t(1)); }); bool over25_42967 = ({ double t79574 = (num(({ Value t79572 = element(({ Value t79570 = element(ring7_42818, i2_42963); element(t79570, (num(m3_42821) - 1.0)); }), 1.0); add(t79572, element(({ Value t79571 = element(ring7_42818, (i2_42963 + 1.0)); element(t79571, (num(m3_42821) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t79574), add(({ const Value t79573 = get(E2_42547, NM(138), SITE(49384)); truthy(t79573) ? t79573 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_42966, 2.0), Value((over25_42967 ? 0.16 : 0.5)), 1) && (({ Value t79575 = element(N8_42966, 2.0); less(t79575, Value((num(element(N8_42966, 1.0)) * 0.9)), 1); }) || over25_42967));
}
// function 156286
Value w5413(const Call& c) { (void)c;   const Value el2_44693 = c.fn->held_()[0]; const Value o_44695 = c.fn->held_()[1]; const Value i_44694 = c.fn->held_()[2];   
if (truthy(get(el2_44693, NM(2017), SITE(51178)))) {
(void)({ const Value t82276 = ({ const Value t82275 = get(o_44695, NM(1763), SITE(51179)); truthy(t82275) ? t82275 : Value(function(w5414, "", 0, {el2_44693, i_44694, o_44695}, 2)); }); call(t82276, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// weigh 158108
Value f5457(Value q2_45135, Value track3_45136, double want_45137) { Globals& G = *now_; 
Value own9_45138 = get(q2_45135, NM(2011), SITE(51750));
double a2_45139 = (num(own9_45138) * 0.88); double b_45140 = (num(own9_45138) * 1.2);
{ double k_45144 = 0.0;
for (; (k_45144 < 8.0); (k_45144 = (k_45144 + 1.0))) {
{
double m3_45145 = (({ double t83081 = a2_45139; (t83081 + b_45140); }) / 2.0);
if (less(({ const Value t83082[] = {get(q2_45135, NM(532), SITE(51751)), track3_45136, Value(m3_45145)}; call(G.taken_5309, undefined, t83082, uint32_t(3)); }), Value(want_45137), 0)) {
(void)(a2_45139 = m3_45145);
} else {
(void)(b_45140 = m3_45145);
}
}
} }
double kg_45141 = (Jround((({ double t83083 = a2_45139; (t83083 + b_45140); }) / 20.0)) * 10.0); Value t_45142 = ({ const Value t83084[] = {get(q2_45135, NM(532), SITE(51752)), track3_45136, Value(kg_45141)}; call(G.taken_5309, undefined, t83084, uint32_t(3)); }); double d_45143 = (kg_45141 - num(own9_45138));
return made(SHAPE(808), {get(q2_45135, NM(532), SITE(51753)), Value(kg_45141), t_45142, Value(1.0), ((std::fabs(d_45143) < 10.0) ? TX(2) : ((d_45143 < 0.0) ? glue({Value(Jround((-d_45143))), TX(2878)}) : glue({Value(Jround(d_45143)), TX(2879)}))), Value(((num(t_45142) / want_45137) - 1.0))});
}
// order3 162447
Value f5462(Value songs_45167, Value rnd5_45169) { Globals& G = *now_; 
Value left_45175 = ({ const Value t83121[] = {songs_45167, rnd5_45169}; call(G.mix14_5422, undefined, t83121, uint32_t(2)); }); Value out10_45176 = Value(array());
while (truthy(lengthOf(left_45175, SITE(51775)))) {
{
Value n3_45177 = Value(object()); Value was_45178 = ({ const Value t83122 = out10_45176; ({ const Value t83123[] = {Value((-1.0))}; invoke(t83122, NM(81), SITE(51776), t83123, uint32_t(1)); }); });
for (Walk t83124(left_45175); t83124.next();) { Value q3_45182 = t83124.now();
(void)({ Value t83127 = get(q3_45182, NM(22), SITE(51778)); ({ const Value t83126 = add(({ const Value t83125 = element(n3_45177, get(q3_45182, NM(22), SITE(51777))); truthy(t83125) ? t83125 : Value(0.0); }), Value(1.0)); put(n3_45177, t83127, t83126); t83126; }); });
}
Value must_45179 = ({ const Value t83128 = left_45175; ({ const Value t83129[] = {Value(function(w5463, "", 1, {n3_45177, left_45175}, 2))}; invoke(t83128, NM(70), SITE(51779), t83129, uint32_t(1)); }); }); Value free4_45180 = ({ const Value t83130 = (truthy(lengthOf(must_45179, SITE(51780))) ? must_45179 : left_45175); ({ const Value t83131[] = {Value(function(w5464, "", 1, {was_45178}, 2))}; invoke(t83130, NM(70), SITE(51781), t83131, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_45180, SITE(51782)))) {
return null;
}
Value q2_45181 = ({ const Value t83134 = ({ const Value t83132 = free4_45180; ({ const Value t83133[] = {Value(function(w5465, "", 1, {was_45178}, 2))}; invoke(t83132, NM(208), SITE(51783), t83133, uint32_t(1)); }); }); !t83134.none() ? t83134 : element(free4_45180, 0.0); });
(void)({ const Value t83135 = out10_45176; ({ const Value t83136[] = {element(({ const Value t83137 = left_45175; ({ const Value t83138[] = {({ const Value t83139 = left_45175; ({ const Value t83140[] = {q2_45181}; invoke(t83139, NM(229), SITE(51784), t83140, uint32_t(1)); }); }), Value(1.0)}; invoke(t83137, NM(540), SITE(51785), t83138, uint32_t(2)); }); }), 0.0)}; invoke(t83135, NM(2), SITE(51786), t83136, uint32_t(1)); }); });
}
}
return ((({ Value t83143 = get(element(out10_45176, 0.0), NM(22), SITE(51787)); equal(t83143, get(({ const Value t83141 = out10_45176; ({ const Value t83142[] = {Value((-1.0))}; invoke(t83141, NM(81), SITE(51788), t83142, uint32_t(1)); }); }), NM(22), SITE(51789))); }) && less(lengthOf(out10_45176, SITE(51790)), Value(1.0), 1)) ? null : out10_45176);
}
// much2 162471
Value f5467(Value k_45195, Value said2_45174) { 
return lengthOf(({ const Value t83153 = said2_45174; ({ const Value t83154[] = {Value(function(w5468, "", 1, {k_45195}, 2))}; invoke(t83153, NM(70), SITE(51797), t83154, uint32_t(1)); }); }), SITE(51798));
}
// function 165650
Value w5518(const Call& c) { (void)c;   const double cs2_45485 = num(c.fn->held_()[0]); const double sn_45486 = num(c.fn->held_()[1]);  const Value t83730 = listOf(c[0]); Value p_45493 = element(t83730, 0.0); Value q2_45494 = element(t83730, 1.0); 
return listed({Value(({ double t83731 = (num(p_45493) * cs2_45485); (t83731 - (num(q2_45494) * sn_45486)); })), Value(({ double t83732 = (num(p_45493) * sn_45486); (t83732 + (num(q2_45494) * cs2_45485)); }))});
}
// nearest 170349
Value f5537(Value from4_45591, Value list5_45592, Value dir_45593) { 
Value a2_45594 = ({ const Value t83913 = from4_45591; invoke(t83913, NM(11), SITE(52422), nullptr, uint32_t(0)); }); double ax2_45595 = (num(({ Value t83914 = get(a2_45594, NM(12), SITE(52423)); add(t83914, get(a2_45594, NM(526), SITE(52424))); })) / 2.0); double ay2_45596 = (num(({ Value t83915 = get(a2_45594, NM(13), SITE(52425)); add(t83915, get(a2_45594, NM(2096), SITE(52426))); })) / 2.0);
Value best2_45597 = null; double cost_45598 = 1000000000.0;
for (Walk t83916(list5_45592); t83916.next();) { Value e_45599 = t83916.now();
{
if (equal(e_45599, from4_45591)) {
continue;
}
Value b_45600 = ({ const Value t83917 = e_45599; invoke(t83917, NM(11), SITE(52427), nullptr, uint32_t(0)); }); double dx_45601 = ((num(({ Value t83918 = get(b_45600, NM(12), SITE(52428)); add(t83918, get(b_45600, NM(526), SITE(52429))); })) / 2.0) - ax2_45595); double dy_45602 = ((num(({ Value t83919 = get(b_45600, NM(13), SITE(52430)); add(t83919, get(b_45600, NM(2096), SITE(52431))); })) / 2.0) - ay2_45596); double gap3_45603 = (equal(dir_45593, TX(286)) ? ({ Value t83920 = get(a2_45594, NM(13), SITE(52432)); (num(t83920) - num(get(b_45600, NM(2096), SITE(52433)))); }) : (equal(dir_45593, TX(3003)) ? ({ Value t83921 = get(b_45600, NM(13), SITE(52434)); (num(t83921) - num(get(a2_45594, NM(2096), SITE(52435)))); }) : (equal(dir_45593, TX(13)) ? ({ Value t83922 = get(a2_45594, NM(12), SITE(52436)); (num(t83922) - num(get(b_45600, NM(526), SITE(52437)))); }) : ({ Value t83923 = get(b_45600, NM(12), SITE(52438)); (num(t83923) - num(get(a2_45594, NM(526), SITE(52439)))); }))));
if (((gap3_45603 < (-3.0)) && !(((((equal(dir_45593, TX(286)) ? (-dy_45602) : (equal(dir_45593, TX(3003)) ? dy_45602 : 0.0)) > 6.0) && (({ double t83926 = ({ Value t83924 = get(a2_45594, NM(526), SITE(52440)); Jmin(num(t83924), num(get(b_45600, NM(526), SITE(52441)))); }); (t83926 - ({ Value t83925 = get(a2_45594, NM(12), SITE(52442)); Jmax(num(t83925), num(get(b_45600, NM(12), SITE(52443)))); })); }) > 20.0)) && !truthy(({ const Value t83927 = from4_45591; ({ const Value t83928[] = {e_45599}; invoke(t83927, NM(2097), SITE(52444), t83928, uint32_t(1)); }); }))) && !truthy(({ const Value t83929 = e_45599; ({ const Value t83930[] = {from4_45591}; invoke(t83929, NM(2097), SITE(52445), t83930, uint32_t(1)); }); }))))) {
continue;
}
double side8_45604 = ((equal(dir_45593, TX(286)) || equal(dir_45593, TX(3003))) ? ((Jmax(0.0, ({ double t83933 = ({ Value t83931 = get(a2_45594, NM(12), SITE(52446)); Jmax(num(t83931), num(get(b_45600, NM(12), SITE(52447)))); }); (t83933 - ({ Value t83932 = get(a2_45594, NM(526), SITE(52448)); Jmin(num(t83932), num(get(b_45600, NM(526), SITE(52449)))); })); })) * 2.0) + (std::fabs(dx_45601) * 0.2)) : ((Jmax(0.0, ({ double t83936 = ({ Value t83934 = get(a2_45594, NM(13), SITE(52450)); Jmax(num(t83934), num(get(b_45600, NM(13), SITE(52451)))); }); (t83936 - ({ Value t83935 = get(a2_45594, NM(2096), SITE(52452)); Jmin(num(t83935), num(get(b_45600, NM(2096), SITE(52453)))); })); })) * 6.0) + (std::fabs(dy_45602) * 0.3))); double c2_45605 = (Jmax(0.0, gap3_45603) + side8_45604);
if ((c2_45605 < cost_45598)) {
{
(void)(cost_45598 = c2_45605);
(void)(best2_45597 = e_45599);
}
}
}
}
return best2_45597;
}
Value w5537(const Call& c) { (void)c;  return Value(f5537(c[0], c[1], c[2])); }
// function 173407
Value w5735(const Call& c) { (void)c;   const Value l2_46309 = c.fn->held_()[0];  Value c2_46310 = c[0]; 
return Value(equal(get(c2_46310, NM(104), SITE(54039)), l2_46309));
}
// drop4 173472
double f5743(Value f3_46360, Value v_46361, Value start3_46336) { 
return (looseEqual(v_46361, null) ? 0.0 : Jmax(0.0, (num(element(start3_46336, f3_46360)) - num(v_46361))));
}
// function 174150
Value w5798(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46551 = c.fn->held_()[0];  Value c2_46558 = c[0]; 
return ({ const Value t86234 = ({ const Value t86232[] = {get(c2_46558, NM(532), SITE(54707))}; call(G.roadable_5843, undefined, t86232, uint32_t(1)); }); !truthy(t86234) ? t86234 : ({ const Value t86233[] = {s2_46551, c2_46558}; call(G.ready6_5868, undefined, t86233, uint32_t(2)); }); });
}
// function 174387
Value w5835(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46666 = c.fn->held_()[0];  Value i_46672 = c[0]; 
return Value(less(get(element(G.CARS6_5767, i_46672), NM(2178), SITE(55147)), t_46666, 2));
}
// function 175543
Value w5872(const Call& c) { Globals& G = *now_; (void)c;     Value i_46811 = c[0]; 
return ({ const Value t87094 = ({ Value t87092; t87092 = element(({ const Value t87093 = element(G.T5_5772, i_46811); if (t87093.none()) goto L87091; get(t87093, NM(2022), SITE(55484)); }), 2.0); L87091: t87092; }); !t87094.none() ? t87094 : Value(99.0); });
}
// function 176569
Value w5999(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47162 = c.fn->held_()[0];  Value c2_47218 = c[0]; 
return ({ const Value t88971[] = {s2_47162, ({ Obj* t88972 = object(1); copyInto(t88972, c2_47218); Value{t88972}; })}; call(G.guard_6015, undefined, t88971, uint32_t(2)); });
}
// function 176590
Value w6005(const Call& c) { (void)c;   const Value q2_47232 = c.fn->held_()[0];  Value c3_47235 = c[0]; 
return ({ Value t89021; t89021 = ({ const Value t89023 = ({ const Value t89022 = q2_47232; if (t89022.none()) goto L89020; get(t89022, NM(1516), SITE(57487)); }); if (t89023.none()) goto L89020; ({ const Value t89024[] = {get(c3_47235, NM(532), SITE(57488))}; invoke(t89023, NM(443), SITE(57489), t89024, uint32_t(1)); }); }); L89020: t89021; });
}
// function 178921
Value w6158(const Call& c) { (void)c;     Value p2_47838 = c[0]; 
(void)({ const Value t90349 = p2_47838; ({ const Value t90350[] = {TX(4281), TX(4282)}; invoke(t90349, NM(473), SITE(58327), t90350, uint32_t(2)); }); });
{ double n3_47839 = 0.0;
for (; (n3_47839 < 11.0); (n3_47839 = (n3_47839 + 1.0))) {
(void)({ const Value t90352 = p2_47838; ({ const Value t90353[] = {listed({listed({Value((0.15 + (n3_47839 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_47839 * 0.3))), Value(0.33)})}), TX(4283), Value(0.01)}; invoke(t90352, NM(117), SITE(58328), t90353, uint32_t(3)); }); });
} }
(void)({ const Value t90354 = p2_47838; ({ const Value t90355[] = {Value(2.7), Value(0.18), Value(0.1), TX(4284), Value(0.0)}; invoke(t90354, NM(171), SITE(58329), t90355, uint32_t(5)); }); });
(void)({ const Value t90356 = p2_47838; ({ const Value t90357[] = {Value(2.7), Value(0.18), Value(0.06), TX(2644), Value(0.0)}; invoke(t90356, NM(171), SITE(58330), t90357, uint32_t(5)); }); });
(void)({ const Value t90358 = p2_47838; ({ const Value t90359[] = {Value(2.7), Value(0.18), Value(0.025), TX(4285), Value(0.0)}; invoke(t90358, NM(171), SITE(58331), t90359, uint32_t(5)); }); });
return undefined;
}
// function 179472
Value w6209(const Call& c) { (void)c;     Value p2_47986 = c[0]; 
return ({ const Value t90735 = p2_47986; ({ const Value t90736[] = {Value(0.19), Value(0.79), Value(function(w6210, "", 1, {}, 2))}; invoke(t90735, NM(638), SITE(58528), t90736, uint32_t(3)); }); });
}
// function 180569
Value w6279(const Call& c) { (void)c;   const double top3_48259 = num(c.fn->held_()[0]); const Value k_48250 = c.fn->held_()[1]; const Value s2_48248 = c.fn->held_()[2];  Value p2_48279 = c[0]; 
double u_48280 = (top3_48259 / num(k_48250));
if ((u_48280 > 0.3)) {
{
(void)({ const Value t91703 = p2_48279; ({ const Value t91704[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(4521)}; invoke(t91703, NM(61), SITE(59027), t91704, uint32_t(5)); }); });
(void)({ const Value t91705 = p2_48279; ({ const Value t91706[] = {TX(4522), Value((-1.59)), Value(0.26), Value(0.08), TX(4523)}; invoke(t91705, NM(174), SITE(59028), t91706, uint32_t(5)); }); });
(void)({ const Value t91707 = p2_48279; ({ const Value t91708[] = {TX(4524), Value((-1.59)), Value(0.18), Value(0.06), TX(4523)}; invoke(t91707, NM(174), SITE(59029), t91708, uint32_t(5)); }); });
(void)({ const Value t91709 = p2_48279; ({ const Value t91710[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(4525), Value(0.035)}; invoke(t91709, NM(496), SITE(59030), t91710, uint32_t(3)); }); });
for (Walk t91711(listed({Value((-0.9)), Value((-0.2))})); t91711.next();) { Value a2_48281 = t91711.now();
(void)({ const Value t91712 = p2_48279; ({ const Value t91713[] = {listed({listed({a2_48281, Value(0.16)}), listed({a2_48281, Value(0.28)})}), TX(4363), Value(0.03)}; invoke(t91712, NM(117), SITE(59031), t91713, uint32_t(3)); }); });
}
(void)({ const Value t91714 = p2_48279; ({ const Value t91715[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(4362)}; invoke(t91714, NM(61), SITE(59032), t91715, uint32_t(5)); }); });
(void)({ const Value t91716 = p2_48279; ({ const Value t91717[] = {TX(4526), TX(4527)}; invoke(t91716, NM(473), SITE(59033), t91717, uint32_t(2)); }); });
(void)({ const Value t91718 = p2_48279; ({ const Value t91719[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(4528), Value(0.012)}; invoke(t91718, NM(117), SITE(59034), t91719, uint32_t(3)); }); });
(void)({ const Value t91720 = p2_48279; ({ const Value t91721[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(4528), Value(0.012)}; invoke(t91720, NM(117), SITE(59035), t91721, uint32_t(3)); }); });
(void)({ const Value t91722 = p2_48279; ({ const Value t91723[] = {TX(4529), Value(0.94), Value(0.2), Value(0.06), TX(4530)}; invoke(t91722, NM(174), SITE(59036), t91723, uint32_t(5)); }); });
if (truthy(get(s2_48248, NM(2456), SITE(59037)))) {
(void)({ const Value t91724 = p2_48279; ({ const Value t91725[] = {Value((-2.3)), Value(0.1), Value(function(w6280, "", 1, {}, 2))}; invoke(t91724, NM(638), SITE(59038), t91725, uint32_t(3)); }); });
}
}
}
if ((u_48280 > 0.5)) {
{
(void)({ const Value t91726 = p2_48279; ({ const Value t91727[] = {Value((-3.0)), Value(0.13), Value(function(w6281, "", 1, {}, 2))}; invoke(t91726, NM(638), SITE(59039), t91727, uint32_t(3)); }); });
(void)({ const Value t91728 = p2_48279; ({ const Value t91729[] = {Value((-2.35)), Value(0.13), Value(function(w6282, "", 1, {}, 2))}; invoke(t91728, NM(638), SITE(59040), t91729, uint32_t(3)); }); });
for (Walk t91730(listed({Value(1.8), Value(2.5)})); t91730.next();) { Value a2_48287 = t91730.now();
(void)({ const Value t91731 = p2_48279; ({ const Value t91732[] = {a2_48287, Value(0.42), Value(0.29), Value(0.0), TX(1843), Value(0.016)}; invoke(t91731, NM(171), SITE(59041), t91732, uint32_t(6)); }); });
}
(void)({ const Value t91733 = p2_48279; ({ const Value t91734[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(4531), Value(0.022)}; invoke(t91733, NM(117), SITE(59042), t91734, uint32_t(3)); }); });
(void)({ const Value t91735 = p2_48279; ({ const Value t91736[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(4531), Value(0.022)}; invoke(t91735, NM(117), SITE(59043), t91736, uint32_t(3)); }); });
}
}
return undefined;
}
// function 180658
Value w6286(const Call& c) { (void)c;     Value p2_48296 = c[0]; 
(void)({ const Value t91771 = p2_48296; ({ const Value t91772[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(1038), {Value(1.0)})}; invoke(t91771, NM(1146), SITE(59060), t91772, uint32_t(5)); }); });
return undefined;
}
// at19 180661
Value f6287(Value id_48297, Value P15_48247) { 
return element(get(P15_48247, NM(81), SITE(59061)), id_48297);
}
// function 181046
Value w6337(const Call& c) { (void)c;     Value p2_48390 = c[0]; 
(void)({ const Value t92074 = listed({listed({Value(0.5), TX(4628)}), listed({Value(0.62), TX(4629)}), listed({Value(0.71), TX(4630)}), listed({Value(0.7), TX(4631)})}); ({ const Value t92075[] = {Value(function(w6338, "", 1, {p2_48390}, 2))}; invoke(t92074, NM(21), SITE(59236), t92075, uint32_t(1)); }); });
(void)({ const Value t92076 = p2_48390; ({ const Value t92077[] = {TX(4632), Value(0.0), Value(0.84), Value(0.045), TX(4551), TX(13)}; invoke(t92076, NM(174), SITE(59237), t92077, uint32_t(6)); }); });
return undefined;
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
// fx 182082
Value w6428(const Call& c) { Globals& G = *now_; (void)c;   const Value d_48658 = c.fn->held_()[0]; const Value G23_48660 = c.fn->held_()[1]; const Value t_48666 = c.fn->held_()[2];  Value x_48669 = c[0]; Value V5_48670 = c[1]; 
if (equal(get(d_48658, NM(152), SITE(59607)), TX(2748))) {
(void)({ const Value t92739[] = {x_48669, V5_48670, G23_48660, t_48666, Value(0.5)}; call(G.fumes2_6275, undefined, t92739, uint32_t(5)); });
}
return undefined;
}
// function 182624
Value w6562(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49113 = c.fn->held_()[0]; const Value n3_49114 = c.fn->held_()[1]; const Value nx_49139 = c.fn->held_()[2]; const double wait_49122 = num(c.fn->held_()[3]); const Value r4_49119 = c.fn->held_()[4]; const Value c2_49112 = c.fn->held_()[5];  Value p2_49152 = c[0]; 
return ({ const Value t93607[] = {p2_49152, get(G23_49113, NM(532), SITE(60189)), n3_49114, Value(((-(num(nx_49139) - wait_49122)) / num(r4_49119))), get(c2_49112, NM(1232), SITE(60190))}; call(G.wheel4_2437, undefined, t93607, uint32_t(5)); });
}
// function 182714
Value w6587(const Call& c) { (void)c;   const Value G23_49222 = c.fn->held_()[0];  Value p3_49236 = c[0]; 
return ({ Value t93768 = get(G23_49222, NM(532), SITE(60268)); f2053(p3_49236, t93768, made(SHAPE(992), {Value(0.0)})); });
}
// hoisting 182724
Value f6590(Value c2_49239, Value G23_49240, Value y_49241, double dx_49242, double pump_49243) { Globals& G = *now_; 
const Value t93775 = ({ const Value t93774[] = {G23_49240}; call(G.arch3_6309, undefined, t93774, uint32_t(1)); }); needObject(t93775); Value d_49244 = get(t93775, NM(473), SITE(60270)); Value post2_49245 = get(t93775, NM(766), SITE(60271)); Value out10_49246 = get(t93775, NM(143), SITE(60272)); Value hook_49247 = add(add(y_49241, get(G23_49240, NM(552), SITE(60273))), Value(0.2)); double arm3_49248 = std::asin(num(({ const Value t93776[] = {Value(((num(add(hook_49247, Value(0.1))) - 1.42) / Jmax(num(out10_49246), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp54_6297, undefined, t93776, uint32_t(3)); }))); double L5_49249 = ((num(out10_49246) / std::cos(arm3_49248)) - 0.2); Value X_49250 = add(post2_49245, Value((num(d_49244) * dx_49242)));
return made(SHAPE(1132), {X_49250, d_49244, Value(function(w6591, "draw", 2, {X_49250, Value(arm3_49248), Value(L5_49249), Value(pump_49243), y_49241, G23_49240, d_49244, out10_49246}, 2)), Value((num(X_49250) - (num(d_49244) * num(out10_49246))))});
}
// function 185593
Value w6735(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49847 = c.fn->held_()[0];  Value a3_49864 = c[0]; 
return ({ const Value t94838[] = {t_49847, a3_49864, add(a3_49864, Value(0.16))}; call(G.on12_6413, undefined, t94838, uint32_t(3)); });
}
// far8 190017
Value f6780(Value q2_50078, Value p2_50074, Value f3_50064) { Globals& G = *now_; 
(void)({ const Value t95339[] = {p2_50074, q2_50078, get(f3_50064, NM(65), SITE(61435)), Value(0.1)}; call(G.sleeve_6611, undefined, t95339, uint32_t(4)); });
return undefined;
}
// look6 196314
Value f6868() { Globals& G = *now_; 
(void)({ const Value t96300 = get(G.body2_6784, NM(18), SITE(62408)); ({ const Value t96301[] = {TX(5050), Value(!truthy(get(get(G.S43_6810, NM(233), SITE(62409)), NM(91), SITE(62410))))}; invoke(t96300, NM(19), SITE(62411), t96301, uint32_t(2)); }); });
(void)({ const Value t96302[] = {get(G.S43_6810, NM(233), SITE(62412))}; call(G.speedSet_329, undefined, t96302, uint32_t(1)); });
(void)({ const Value t96303 = get(G.strip5_6802, NM(2217), SITE(62413)); ({ const Value t96304[] = {made(SHAPE(1226), {get(get(G.S43_6810, NM(233), SITE(62414)), NM(2584), SITE(62415))})}; invoke(t96303, NM(2585), SITE(62416), t96304, uint32_t(1)); }); });
(void)({ const Value t96305 = get(G.tour_7129, NM(2217), SITE(62417)); ({ const Value t96306[] = {made(SHAPE(1226), {get(get(G.S43_6810, NM(233), SITE(62418)), NM(2584), SITE(62419))})}; invoke(t96305, NM(2585), SITE(62420), t96306, uint32_t(1)); }); });
(void)({ const Value t96307 = get(G.stage_6803, NM(2217), SITE(62421)); ({ const Value t96308[] = {made(SHAPE(1226), {get(get(G.S43_6810, NM(233), SITE(62422)), NM(2584), SITE(62423))})}; invoke(t96307, NM(2585), SITE(62424), t96308, uint32_t(1)); }); });
(void)({ const Value t96309 = G.U_21; ({ const Value t96310[] = {get(get(G.S43_6810, NM(233), SITE(62425)), NM(1087), SITE(62426)), ({ Value t96311 = G.cars5_6788; element(t96311, get(G.S43_6810, NM(532), SITE(62427))); })}; invoke(t96309, NM(76), SITE(62428), t96310, uint32_t(2)); }); });
(void)({ Value t96313 = G.tach_6796; ({ const bool t96312 = !!truthy(get(get(G.S43_6810, NM(233), SITE(62429)), NM(424), SITE(62430))); set(t96313, NM(424), Value(t96312), SITE(62431)); t96312; }); });
(void)({ Value t96320 = G.tach_6796; ({ const Value t96319 = ({ const Value t96318 = ({ Value t96315; t96315 = ({ const Value t96317 = ({ Value t96316 = G.EXTRA_176; element(t96316, (num(get(get(G.S43_6810, NM(233), SITE(62432)), NM(2306), SITE(62433))) - 1.0)); }); if (t96317.none()) goto L96314; get(t96317, NM(80), SITE(62434)); }); L96314: t96315; }); truthy(t96318) ? t96318 : null; }); set(t96320, NM(830), t96319, SITE(62435)); t96319; }); });
(void)({ const Value t96321 = get(G.body2_6784, NM(18), SITE(62436)); ({ const Value t96322[] = {TX(5131), Value(!!truthy(get(get(G.S43_6810, NM(2577), SITE(62437)), NM(12), SITE(62438))))}; invoke(t96321, NM(19), SITE(62439), t96322, uint32_t(2)); }); });
(void)({ const Value t96323 = get(G.body2_6784, NM(18), SITE(62440)); ({ const Value t96324[] = {TX(1129), Value(!!truthy(get(get(G.S43_6810, NM(2577), SITE(62441)), NM(450), SITE(62442))))}; invoke(t96323, NM(19), SITE(62443), t96324, uint32_t(2)); }); });
(void)({ Value t96326 = get(G.body2_6784, NM(105), SITE(62446)); ({ const Value t96325 = get(get(G.S43_6810, NM(2577), SITE(62444)), NM(227), SITE(62445)); set(t96326, NM(227), t96325, SITE(62447)); t96325; }); });
(void)({ Value t96328 = G.mini_6798; ({ const Value t96327 = call(G.sideWant_7026, undefined, nullptr, uint32_t(0)); set(t96328, NM(2537), t96327, SITE(62448)); t96327; }); });
(void)({ const Value t96329 = get(G.body2_6784, NM(22), SITE(62449)); ({ const Value t96330[] = {TX(5132), ({ Value t96331 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t96331, get(get(G.S43_6810, NM(2577), SITE(62450)), NM(111), SITE(62451))); })}; invoke(t96329, NM(23), SITE(62452), t96330, uint32_t(2)); }); });
(void)({ const Value t96332 = get(G.body2_6784, NM(22), SITE(62453)); ({ const Value t96333[] = {TX(5133), ({ Value t96334 = listed({Value(0.65), Value(0.8), Value(1.0)}); element(t96334, get(get(G.S43_6810, NM(2577), SITE(62454)), NM(62), SITE(62455))); })}; invoke(t96332, NM(23), SITE(62456), t96333, uint32_t(2)); }); });
(void)({ Value t96336 = get(G.body2_6784, NM(105), SITE(62459)); ({ const Value t96335 = get(get(G.S43_6810, NM(2577), SITE(62457)), NM(62), SITE(62458)); set(t96336, NM(62), t96335, SITE(62460)); t96335; }); });
(void)({ Value t96338 = get(G.body2_6784, NM(105), SITE(62463)); ({ const Value t96337 = get(get(G.S43_6810, NM(2577), SITE(62461)), NM(111), SITE(62462)); set(t96338, NM(111), t96337, SITE(62464)); t96337; }); });
if (truthy(get(G.S43_6810, NM(1146), SITE(62465)))) {
{
for (Walk t96339(listed({G.tach_6796, G.mini_6798, G.chan_6797, G.traces2_6799})); t96339.next();) { Value g_50365 = t96339.now();
(void)({ const Value t96340 = g_50365; ({ const Value t96341[] = {get(G.S43_6810, NM(1146), SITE(62466)), get(get(get(G.S43_6810, NM(1146), SITE(62467)), NM(2359), SITE(62468)), NM(2007), SITE(62469))}; invoke(t96340, NM(2538), SITE(62470), t96341, uint32_t(2)); }); });
}
(void)({ Value t96343 = G.chan_6797; ({ const Value t96342 = (truthy(get(get(G.mini_6798, NM(103), SITE(62472)), NM(4), SITE(62473))) ? get(G.mini_6798, NM(112), SITE(62471)) : null); set(t96343, NM(432), t96342, SITE(62474)); t96342; }); });
}
}
return undefined;
}
Value w6868(const Call& c) { (void)c;  return Value(f6868()); }
// Y 1395
Value w7146(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_51343 = num(c.fn->held_()[0]); const Value k_51342 = c.fn->held_()[1]; const double H7_51330 = num(c.fn->held_()[2]);  Value v_51348 = c[0]; 
return Value((y02_51343 - (num(({ const Value t99799[] = {Value((num(v_51348) / num(element(get(self, NM(13), SITE(65969)), k_51342))))}; call(G.clamp_34, undefined, t99799, uint32_t(1)); })) * (H7_51330 - 20.0))));
}
// function 1469
Value w7158(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_51377 = c.fn->held_()[0]; const Value red_51384 = c.fn->held_()[1]; const Value ratios_51376 = c.fn->held_()[2]; const Value x_51379 = c.fn->held_()[3]; Box* from4_51390 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_51386 = num(c.fn->held_()[5]); const Value w_51380 = c.fn->held_()[6]; const Value h4_51381 = c.fn->held_()[7]; const double foot8_51383 = num(c.fn->held_()[8]);  Value k_51396 = c[0]; Value g_51397 = c[1]; 
Value r12_51398 = ({ const Value t99865 = element(shiftAt_51377, g_51397); !t99865.none() ? t99865 : red_51384; }); double r0_51399 = (truthy(g_51397) ? ({ double t99867 = (num(({ const Value t99866 = element(shiftAt_51377, (num(g_51397) - 1.0)); !t99866.none() ? t99866 : red_51384; })) * num(k_51396)); (t99867 / num(element(ratios_51376, (num(g_51397) - 1.0)))); }) : 0.0); Value a2_51400 = listed({Value(f7156(f7155(Value(r0_51399), k_51396), vmax_51386, w_51380)), Value(f7157(Value(r0_51399), h4_51381, foot8_51383, red_51384))}); Value b_51401 = listed({Value(f7156(f7155(r12_51398, k_51396), vmax_51386, w_51380)), Value(f7157(r12_51398, h4_51381, foot8_51383, red_51384))});
(void)({ const Value t99868 = get(G.C_30, NM(211), SITE(66021)); set(x_51379, NM(289), t99868, SITE(66022)); t99868; });
(void)({ const double t99869 = 1.8; set(x_51379, NM(290), Value(t99869), SITE(66023)); t99869; });
(void)({ const Value t99870 = x_51379; invoke(t99870, NM(119), SITE(66024), nullptr, uint32_t(0)); });
if (truthy(g_51397)) {
{
(void)({ const Value t99871 = x_51379; ({ const Value t99872[] = {Value(f7156(num(from4_51390->v), vmax_51386, w_51380)), Value(f7157(({ const Value t99873 = element(shiftAt_51377, (num(g_51397) - 1.0)); !t99873.none() ? t99873 : red_51384; }), h4_51381, foot8_51383, red_51384))}; invoke(t99871, NM(326), SITE(66025), t99872, uint32_t(2)); }); });
(void)({ const Value t99874 = x_51379; ({ Arr* t99875 = array(1); spread(t99875, a2_51400); const Value t99875r = invoke(t99874, NM(276), SITE(66026), t99875->a, uint32_t(t99875->n)); keep(t99875); t99875r; }); });
}
} else {
(void)({ const Value t99876 = x_51379; ({ Arr* t99877 = array(1); spread(t99877, a2_51400); const Value t99877r = invoke(t99876, NM(326), SITE(66027), t99877->a, uint32_t(t99877->n)); keep(t99877); t99877r; }); });
}
(void)({ const Value t99878 = x_51379; ({ Arr* t99879 = array(1); spread(t99879, b_51401); const Value t99879r = invoke(t99878, NM(276), SITE(66028), t99879->a, uint32_t(t99879->n)); keep(t99879); t99879r; }); });
(void)({ const Value t99880 = x_51379; invoke(t99880, NM(291), SITE(66029), nullptr, uint32_t(0)); });
(void)(from4_51390->v = Value(f7155(r12_51398, k_51396)));
(void)({ const Value t99881[] = {x_51379, Value(toStr(add(g_51397, Value(1.0)))), Value(((num(({ Value t99882 = element(a2_51400, 0.0); add(t99882, element(b_51401, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t99883 = element(a2_51400, 1.0); add(t99883, element(b_51401, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_30, NM(39), SITE(66030)), TX(13), Value(600.0)}; call(G.label_60, undefined, t99881, uint32_t(8)); });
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
// back 2712
Value w7261(const Call& c) { (void)c; Value self = c.self;  const Value figured_51432 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4];  Value p_52111 = c[0]; Value S44_52112 = c[1]; Value D11_52113 = c[2]; 
Value W9_52114 = TX(4409); Value st6_52115 = made(SHAPE(1323), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R6_52116 = TX(5925);
(void)({ const Value t101668 = p_52111; ({ const Value t101669[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t101670 = p_52111; ({ const Value t101671[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5926), TX(5724), TX(408)}; invoke(t101670, NM(335), SITE(67088), t101671, uint32_t(7)); }); }), TX(5927), Value(1.2)}; invoke(t101668, NM(509), SITE(67089), t101669, uint32_t(5)); }); });
(void)({ const Value t101672 = p_52111; ({ const Value t101673[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5928), TX(423), Value(1.4)}; invoke(t101672, NM(509), SITE(67090), t101673, uint32_t(5)); }); });
for (Walk t101674(listed({Value((-1.0)), Value(1.0)})); t101674.next();) { Value k_52117 = t101674.now();
{
Value T6_52118 = listed({Value((num(k_52117) * 66.0)), Value((-58.0)), Value((num(k_52117) * 104.0)), Value((-46.0)), Value((num(k_52117) * 166.0)), Value(24.0), Value((num(k_52117) * 166.0)), Value(46.0), Value((num(k_52117) * 126.0)), Value(66.0), Value((num(k_52117) * 66.0)), Value(72.0), Value((num(k_52117) * 10.0)), Value(60.0), Value((num(k_52117) * 4.0)), Value(6.0), Value((num(k_52117) * 10.0)), Value((-46.0))});
(void)({ const Value t101675 = p_52111; ({ const Value t101676[] = {T6_52118, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5909), TX(661), Value(5.0)}; invoke(t101675, NM(509), SITE(67091), t101676, uint32_t(5)); }); });
(void)({ const Value t101677 = p_52111; ({ const Value t101678[] = {T6_52118, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5909), TX(432), Value(2.0)}; invoke(t101677, NM(509), SITE(67092), t101678, uint32_t(5)); }); });
(void)({ const Value t101679 = p_52111; ({ const Value t101680[] = {Value((num(k_52117) * 66.0)), Value(6.0), Value(58.0), TX(5517)}; invoke(t101679, NM(349), SITE(67093), t101680, uint32_t(4)); }); });
(void)({ const Value t101681 = p_52111; ({ const Value t101682[] = {Value((num(k_52117) * 66.0)), Value(6.0), Value(55.4), TX(681), TX(5928)}; invoke(t101681, NM(930), SITE(67094), t101682, uint32_t(5)); }); });
(void)({ const Value t101683 = p_52111; ({ const Value t101684[] = {Value((num(k_52117) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R6_52116}; invoke(t101683, NM(48), SITE(67095), t101684, uint32_t(5)); }); });
}
}
(void)({ const Value t101685 = p_52111; ({ const Value t101686[] = {S44_52112, Value(53.0), made(SHAPE(1297), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_52114, W9_52114, W9_52114}), TX(5929)})}; invoke(t101685, NM(2748), SITE(67096), t101686, uint32_t(3)); }); });
(void)({ const Value t101687 = p_52111; ({ const Value t101688[] = {S44_52112, get(S44_52112, NM(24), SITE(67097)), get(S44_52112, NM(130), SITE(67098)), Value(51.4), Value(4.0), TX(5930)}; invoke(t101687, NM(1121), SITE(67099), t101688, uint32_t(6)); }); });
(void)({ const Value t101689 = p_52111; ({ const Value t101690[] = {S44_52112, Value(37.0), Value(9.6), W9_52114, made(SHAPE(1298), {st6_52115, TX(5547)})}; invoke(t101689, NM(2749), SITE(67100), t101690, uint32_t(5)); }); });
(void)({ const Value t101691 = p_52111; ({ const Value t101692[] = {add(TX(5584), get(S44_52112, NM(2750), SITE(67101))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5931), made(SHAPE(1301), {Value(46.0)})}; invoke(t101691, NM(440), SITE(67102), t101692, uint32_t(6)); }); });
(void)({ const Value t101693[] = {p_52111, Value(66.0), Value(6.0), Value(53.0), f7161(D11_52113, TOP17_51424, bodyOf3_51414), made(SHAPE(1325), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t101694 = object(2); copyInto(t101694, st6_52115); t101694->put(NM(4), Value(0.62)); Value{t101694}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_51432, undefined, t101693, uint32_t(6)); });
(void)({ const Value t101695 = p_52111; ({ const Value t101696[] = {get(U2_51413, NM(126), SITE(67103)), Value(66.0), Value((-14.0)), Value(6.2), TX(5931)}; invoke(t101695, NM(440), SITE(67104), t101696, uint32_t(5)); }); });
for (Walk t101697(listed({Value((-1.0)), Value(1.0)})); t101697.next();) { Value k_52119 = t101697.now();
(void)({ const Value t101698 = p_52111; ({ const Value t101699[] = {Value(((num(k_52119) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(5879), TX(5932), Value(0.8)}; invoke(t101698, NM(154), SITE(67105), t101699, uint32_t(8)); }); });
}
(void)({ const Value t101700 = get(self, NM(1262), SITE(67106)); ({ const Value t101701[] = {Value(function(w7262, "", 2, {clk2_51402, p_52111, W9_52114}, 2))}; invoke(t101700, NM(21), SITE(67107), t101701, uint32_t(1)); }); });
return undefined;
}
// live 3178
Value w7300(const Call& c) { (void)c; Value self = c.self;  const Value clamp67_51404 = c.fn->held_()[0]; const Value volt2_51410 = c.fn->held_()[1]; const Value fuel2_51408 = c.fn->held_()[2]; const Value water5_51407 = c.fn->held_()[3]; const Value clk2_51402 = c.fn->held_()[4]; const Value SANS3_51416 = c.fn->held_()[5]; const Value U2_51413 = c.fn->held_()[6];  Value p_52414 = c[0]; Value S44_52415 = c[1]; Value D11_52416 = c[2]; Value v_52417 = c[3]; 
Value t_52418 = get(v_52417, NM(174), SITE(67498)); Value N8_52419 = TX(6038); Value H7_52420 = TX(838);
(void)({ const Value t102401 = listed({({ const Value t102392[] = {Value((num(({ const Value t102393 = get(t_52418, NM(2070), SITE(67499)); truthy(t102393) ? t102393 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp67_51404, undefined, t102392, uint32_t(3)); }), ({ const Value t102394[] = {t_52418}; call(volt2_51410, undefined, t102394, uint32_t(1)); }), ({ const Value t102395[] = {t_52418, D11_52416}; call(fuel2_51408, undefined, t102395, uint32_t(2)); }), ({ const Value t102396[] = {t_52418}; call(water5_51407, undefined, t102396, uint32_t(1)); }), ({ const Value t102397[] = {Value((num(({ const Value t102398 = get(t_52418, NM(2711), SITE(67500)); truthy(t102398) ? t102398 : Value(0.0); })) / 8.0))}; call(clamp67_51404, undefined, t102397, uint32_t(1)); }), ({ const Value t102399[] = {Value(((num(({ const Value t102400 = get(t_52418, NM(2544), SITE(67501)); !t102400.none() ? t102400 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp67_51404, undefined, t102399, uint32_t(1)); })}); ({ const Value t102402[] = {Value(function(w7301, "", 2, {p_52414, clk2_51402, clamp67_51404, N8_52419, H7_52420, self}, 2))}; invoke(t102401, NM(21), SITE(67502), t102402, uint32_t(1)); }); });
(void)({ const Value t102403 = p_52414; ({ const Value t102404[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(5620), TX(6039), Value(0.6)}; invoke(t102403, NM(154), SITE(67503), t102404, uint32_t(8)); }); });
(void)({ const Value t102405 = p_52414; ({ const Value t102406[] = {get(v_52417, NM(1119), SITE(67504)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t102407 = v_52417; ({ const Value t102408[] = {TX(6040), TX(6041)}; invoke(t102407, NM(190), SITE(67505), t102408, uint32_t(2)); }); }), ({ Obj* t102409 = object(2); copyInto(t102409, SANS3_51416); t102409->put(NM(1961), Value(24.0)); Value{t102409}; })}; invoke(t102405, NM(2747), SITE(67506), t102406, uint32_t(6)); }); });
(void)({ const Value t102410 = p_52414; ({ const Value t102411[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(5620), TX(6039), Value(0.6)}; invoke(t102410, NM(154), SITE(67507), t102411, uint32_t(8)); }); });
(void)({ const Value t102412 = p_52414; ({ const Value t102413[] = {get(v_52417, NM(38), SITE(67508)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t102414 = v_52417; ({ const Value t102415[] = {TX(6040), TX(6041)}; invoke(t102414, NM(190), SITE(67509), t102415, uint32_t(2)); }); }), ({ Obj* t102416 = object(2); copyInto(t102416, SANS3_51416); t102416->put(NM(1961), Value(12.0)); Value{t102416}; })}; invoke(t102412, NM(2747), SITE(67510), t102413, uint32_t(6)); }); });
for (Walk t102417(listed({listed({Value((-74.0)), ({ const Value t102419[] = {Value(((-90.0) + (270.0 * num(f7165(v_52417, Value(240.0), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t102419, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t102420 = p_52414; ({ const Value t102421[] = {S44_52415, get(v_52417, NM(0), SITE(67511))}; invoke(t102420, NM(1510), SITE(67512), t102421, uint32_t(2)); }); })})})); t102417.next();) { const Value t102418 = listOf(t102417.now()); Value X_52426 = element(t102418, 0.0); Value w_52427 = element(t102418, 1.0);
{
(void)({ const Value t102422 = p_52414; ({ const Value t102423[] = {X_52426, Value(8.0), w_52427, TX(5566), Value(44.0), Value(3.0), N8_52419, Value(9.0)}; invoke(t102422, NM(1520), SITE(67513), t102423, uint32_t(8)); }); });
(void)({ const Value t102424 = p_52414; ({ const Value t102425[] = {X_52426, Value(8.0), Value(6.4), H7_52420}; invoke(t102424, NM(349), SITE(67514), t102425, uint32_t(4)); }); });
(void)({ const Value t102426 = p_52414; ({ const Value t102427[] = {X_52426, Value(8.0), Value(6.4), Value(0.7), TX(6042)}; invoke(t102426, NM(48), SITE(67515), t102427, uint32_t(5)); }); });
}
}
return undefined;
}
// poly 4677
Value w7392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53022 = c[0]; Value r4_53023 = c[1]; Value c2_53024 = c[2]; Value e_53025 = c[3]; Value t103656 = c[4]; if (t103656.undef()) t103656 = Value(1.0); Value ew_53026 = t103656; 
Value x_53027 = get(self, NM(7), SITE(68275));
(void)({ const Value t103657 = self; ({ const Value t103658[] = {q2_53022, r4_53023}; invoke(t103657, NM(314), SITE(68276), t103658, uint32_t(2)); }); });
if (truthy(c2_53024)) {
{
(void)({ const Value t103659 = c2_53024; set(x_53027, NM(27), t103659, SITE(68277)); t103659; });
(void)({ const Value t103660 = x_53027; invoke(t103660, NM(204), SITE(68278), nullptr, uint32_t(0)); });
}
}
if (truthy(e_53025)) {
{
(void)({ const Value t103661 = e_53025; set(x_53027, NM(289), t103661, SITE(68279)); t103661; });
(void)({ const Value t103662 = ew_53026; set(x_53027, NM(290), t103662, SITE(68280)); t103662; });
(void)({ const Value t103663 = x_53027; invoke(t103663, NM(291), SITE(68281), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// live 5588
Value w7489(const Call& c) { Globals& G = *now_; (void)c;     Value p_53513 = c[0]; Value S44_53514 = c[1]; Value D11_53515 = c[2]; Value v_53516 = c[3]; 
for (Walk t105032(listed({listed({Value((-35.0)), TX(6130), Value(less(get(get(v_53516, NM(174), SITE(69163)), NM(2711), SITE(69164)), Value(0.7), 0))}), listed({Value(35.0), TX(6131), Value(equal(get(v_53516, NM(38), SITE(69165)), TX(18)))})})); t105032.next();) { const Value t105033 = listOf(t105032.now()); Value px3_53517 = element(t105033, 0.0); Value c2_53518 = element(t105033, 1.0); Value on14_53519 = element(t105033, 2.0);
(void)({ const Value t105034 = p_53513; ({ const Value t105035[] = {px3_53517, Value(74.0), Value(6.0), c2_53518, ({ const Value t105036 = get(v_53516, NM(220), SITE(69166)); !truthy(t105036) ? t105036 : on14_53519; }), TX(4417)}; invoke(t105034, NM(133), SITE(69167), t105035, uint32_t(6)); }); });
}
(void)({ const Value t105037 = p_53513; ({ const Value t105038[] = {get(v_53516, NM(38), SITE(69168)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t105039 = v_53516; ({ const Value t105040[] = {TX(6353), TX(6359)}; invoke(t105039, NM(190), SITE(69169), t105040, uint32_t(2)); }); }), ({ Obj* t105041 = object(3); copyInto(t105041, G.DECO_162); t105041->put(NM(4), Value(0.6)); t105041->put(NM(1961), Value(14.0)); Value{t105041}; })}; invoke(t105037, NM(2747), SITE(69170), t105038, uint32_t(6)); }); });
(void)({ const Value t105042 = p_53513; ({ const Value t105043[] = {get(v_53516, NM(1119), SITE(69171)), Value(10.5), Value(19.5), Value(12.0), TX(6353), ({ Obj* t105044 = object(4); copyInto(t105044, G.DECO_162); t105044->put(NM(4), Value(0.6)); t105044->put(NM(359), Value(0.34)); t105044->put(NM(1961), Value(29.0)); Value{t105044}; })}; invoke(t105042, NM(2747), SITE(69172), t105043, uint32_t(6)); }); });
(void)({ const Value t105045 = p_53513; ({ const Value t105046[] = {get(v_53516, NM(2755), SITE(69173)), Value(0.0), Value(35.0), Value(6.0), TX(6353), made(SHAPE(1303), {Value(1.0), Value(30.0)})}; invoke(t105045, NM(39), SITE(69174), t105046, uint32_t(6)); }); });
(void)({ const Value t105047 = p_53513; ({ const Value t105048[] = {Value(0.0), Value((-23.0)), ({ const Value t105049 = p_53513; ({ const Value t105050[] = {S44_53514, get(v_53516, NM(0), SITE(69175))}; invoke(t105049, NM(1510), SITE(69176), t105050, uint32_t(2)); }); }), TX(6157), Value(63.0), Value(6.4), TX(4333), Value(14.0)}; invoke(t105047, NM(1520), SITE(69177), t105048, uint32_t(8)); }); });
(void)({ const Value t105051 = p_53513; ({ const Value t105052[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t105053 = p_53513; ({ const Value t105054[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t105053, NM(312), SITE(69178), t105054, uint32_t(3)); }); })}; invoke(t105051, NM(349), SITE(69179), t105052, uint32_t(4)); }); });
return undefined;
}
// X 6581
Value w7587(const Call& c) { (void)c;     Value f3_53982 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_53982))));
}
// T 6582
Value w7588(const Call& c) { Globals& G = *now_; (void)c;     Value f3_53983 = c[0]; 
double q2_53984 = Jmin(1.0, num(f3_53983));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_134 * Jpow(((q2_53984 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_53984 - 0.8)))));
}
// rgb 7469
Value w7670(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54454 = c[0]; 
if (truthy(({ const Value t107721 = global(NM(122), SITE(71295)); ({ const Value t107722[] = {c2_54454}; invoke(t107721, NM(773), SITE(71296), t107722, uint32_t(1)); }); }))) {
return c2_54454;
}
Value q2_54455 = ({ const Value t107723 = G.HEX_191; ({ const Value t107724[] = {c2_54454}; invoke(t107723, NM(75), SITE(71297), t107724, uint32_t(1)); }); });
if (!truthy(q2_54455)) {
(void)({ const Value t107725 = G.HEX_191; ({ const Value t107726[] = {c2_54454, (q2_54455 = ({ const Value t107727 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t107728[] = {Value(function(w7671, "", 1, {c2_54454}, 2))}; invoke(t107727, NM(16), SITE(71298), t107728, uint32_t(1)); }); }))}; invoke(t107725, NM(76), SITE(71299), t107726, uint32_t(2)); }); });
}
return q2_54455;
}
// on 7784
Value w7714(const Call& c) { (void)c;     Value p_54621 = c[0]; Value v_54622 = c[1]; Value t_54623 = c[2]; 
(void)({ const Value t107996 = listed({listed({TX(5505), Value((num(add(get(v_54622, NM(2070), SITE(71504)), Value(1.0))) / 2.6))}), listed({TX(4147), Value(((num(get(v_54622, NM(2544), SITE(71505))) - 40.0) / 110.0))}), listed({TX(5495), Value(((num(get(v_54622, NM(777), SITE(71506))) - 40.0) / 90.0))})}); ({ const Value t107997[] = {Value(function(w7715, "", 2, {v_54622, p_54621}, 2))}; invoke(t107996, NM(21), SITE(71507), t107997, uint32_t(1)); }); });
return undefined;
}
// mix3 9028
Value w7875(const Call& c) { (void)c;     Value a2_55264 = c[0]; Value b_55265 = c[1]; Value t_55266 = c[2]; 
return add(a2_55264, Value(((num(b_55265) - num(a2_55264)) * num(t_55266))));
}
// soilOf 9655
Value w7904(const Call& c) { Globals& G = *now_; (void)c;     Value land3_55381 = c[0]; Value R6_55382 = c[1]; 
return ({ const Value t109863 = ({ const Value t109862 = get(R6_55382, NM(1413), SITE(73184)); truthy(t109862) ? t109862 : ({ Value t109859; t109859 = ({ const Value t109861 = ({ Value t109860 = G.DIRT_311; element(t109860, get(land3_55381, NM(80), SITE(73185))); }); if (t109861.none()) goto L109858; get(t109861, NM(178), SITE(73186)); }); L109858: t109859; }); }); truthy(t109863) ? t109863 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// first 10592
Value w7984(const Call& c) { Globals& G = *now_; (void)c;     Value i_55950 = c[0]; 
return ({ const Value t110980 = element(G.FIRST_379, i_55950); !t110980.none() ? t110980 : Value(0.0); });
}
// idOf 10598
Value w7987(const Call& c) { (void)c;     Value name_55954 = c[0]; 
double h4_55955 = 7.0;
for (Walk t110985(Value(toStr(name_55954))); t110985.next();) { Value c2_55956 = t110985.now();
(void)(h4_55955 = Jmod(num(({ double t110988 = (h4_55955 * 31.0); add(Value(t110988), ({ const Value t110986 = c2_55956; ({ const Value t110987[] = {Value(0.0)}; invoke(t110986, NM(738), SITE(74026), t110987, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_55955);
}
// roof 11060
Value w8041(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56191 = c[0]; Value x02_56192 = c[1]; Value x12_56193 = c[2]; Value y_56194 = c[3]; Value w_56195 = c[4]; Value up6_56196 = c[5]; Value k_56197 = c[6]; Value drop4_56198 = c[7]; Value k2_56199 = c[8]; 
double N8_56200 = 6.0; Value l_56202 = ({ const Value t111267 = global(NM(122), SITE(74117)); ({ const Value t111268[] = {made(SHAPE(6), {Value((N8_56200 + 1.0))}), Value(function(w8043, "", 2, {Value(N8_56200), w_56195, y_56194, up6_56196}, 2))}; invoke(t111267, NM(123), SITE(74118), t111268, uint32_t(2)); }); }); double mid6_56203 = (num(add(x02_56192, x12_56193)) / 2.0); double rise_56204 = 3.0;
(void)({ const Value t111269[] = {K2_56191, listed({listed({x02_56192, l_56202}), listed({Value(mid6_56203), ({ const Value t111270 = l_56202; ({ const Value t111271[] = {Value(function(w8044, "", 1, {Value(rise_56204)}, 2))}; invoke(t111270, NM(16), SITE(74119), t111271, uint32_t(1)); }); })}), listed({x12_56193, l_56202})}), k_56197, listed({Value(mid6_56203), Value((num(y_56194) - 60.0))})}; call(G.skin_436, undefined, t111269, uint32_t(4)); });
(void)({ const Value t111272[] = {Value(function(w8045, "", 1, {K2_56191, x02_56192, y_56194, drop4_56198, w_56195, x12_56193, Value(mid6_56203), Value(rise_56204), k2_56199}, 2))}; call(G.both_434, undefined, t111272, uint32_t(1)); });
for (Walk t111273(listed({listed({x02_56192, Value((-1.0))}), listed({x12_56193, Value(1.0)})})); t111273.next();) { const Value t111274 = listOf(t111273.now()); Value x_56211 = element(t111274, 0.0); Value n3_56212 = element(t111274, 1.0);
{ double i_56213 = 0.0;
for (; (i_56213 < N8_56200); (i_56213 = (i_56213 + 1.0))) {
(void)({ const Value t111276[] = {K2_56191, listed({listed({x_56211, Value((num(y_56194) - num(drop4_56198))), element(element(l_56202, i_56213), 0.0)}), listed({x_56211, Value((num(y_56194) - num(drop4_56198))), element(element(l_56202, (i_56213 + 1.0)), 0.0)}), listed({x_56211, element(element(l_56202, (i_56213 + 1.0)), 1.0), element(element(l_56202, (i_56213 + 1.0)), 0.0)}), listed({x_56211, element(element(l_56202, i_56213), 1.0), element(element(l_56202, i_56213), 0.0)})}), k2_56199, listed({n3_56212, Value(0.0), Value(0.0)})}; call(G.flat_431, undefined, t111276, uint32_t(4)); });
} }
}
return undefined;
}
// arch4 11186
Value f8060(double w_56253, double y02_56254, double y12_56255, double r4_56256) { 
Value l_56257 = listed({listed({Value(w_56253), Value(y02_56254)})});
{ double i_56258 = 0.0;
for (; (i_56258 <= 5.0); (i_56258 = (i_56258 + 1.0))) {
{
double a2_56259 = (((i_56258 / 5.0) * M_PI) / 2.0);
(void)({ const Value t111466 = l_56257; ({ const Value t111467[] = {listed({Value(((w_56253 - r4_56256) + (r4_56256 * std::cos(a2_56259)))), Value(((y12_56255 - r4_56256) + (r4_56256 * std::sin(a2_56259))))})}; invoke(t111466, NM(2), SITE(74175), t111467, uint32_t(1)); }); });
}
} }
return ({ const Value t111468 = l_56257; ({ const Value t111469[] = {({ const Value t111472 = ({ const Value t111471 = ({ const Value t111470 = l_56257; invoke(t111470, NM(74), SITE(74176), nullptr, uint32_t(0)); }); invoke(t111471, NM(59), SITE(74177), nullptr, uint32_t(0)); }); ({ const Value t111473[] = {Value(function(w8061, "", 1, {}, 2))}; invoke(t111472, NM(16), SITE(74178), t111473, uint32_t(1)); }); })}; invoke(t111468, NM(358), SITE(74179), t111469, uint32_t(1)); }); });
}
// vents 12435
Value w8169(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56561 = c[0]; Value x02_56562 = c[1]; Value x12_56563 = c[2]; Value y02_56564 = c[3]; Value y12_56565 = c[4]; Value n3_56566 = c[5]; Value t112601 = c[6]; if (t112601.undef()) t112601 = TX(70); Value col_56567 = t112601; 
Value d_56568 = ({ const Value t112602[] = {x02_56562, y02_56564, x12_56563, y12_56565, Value(1.5)}; call(G.bx3_445, undefined, t112602, uint32_t(5)); });
(void)({ const Value t112603 = P15_56561; ({ const Value t112604[] = {d_56568, TX(119), Value(0.55)}; invoke(t112603, NM(116), SITE(74501), t112604, uint32_t(3)); }); });
{ double i_56569 = 0.0;
for (; less(Value(i_56569), n3_56566, 0); (i_56569 = (i_56569 + 1.0))) {
{
Value y_56570 = ({ const Value t112606[] = {({ const Value t112607[] = {y02_56564, y12_56565, Value(((i_56569 + 0.5) / num(n3_56566)))}; call(G.I_443, undefined, t112607, uint32_t(3)); })}; call(G.N2_442, undefined, t112606, uint32_t(1)); });
(void)({ const Value t112608 = P15_56561; ({ const Value t112609[] = {glue({TX(89), add(x02_56562, Value(1.5)), TX(1), y_56570, TX(69), Value((num(x12_56563) - 1.5)), TX(1), y_56570}), Value(1.3), col_56567, Value(0.9)}; invoke(t112608, NM(117), SITE(74502), t112609, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 12917
Value w8202(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56629 = c.fn->held_()[0]; const Value back6_56630 = c.fn->held_()[1]; const Value hats_56633 = c.fn->held_()[2];  const Value t113176 = listOf(c[0]); Value x_56634 = element(t113176, 0.0); Value y_56635 = element(t113176, 1.0); Value col_56636 = element(t113176, 2.0); Value i_56637 = c[1]; 
if (truthy(get(get(P15_56629, NM(171), SITE(74664)), NM(172), SITE(74665)))) {
return undefined;
}
(void)({ Value t113177 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_56637); Value t113178 = ({ 0.0; undefined; }); f108(P15_56629, x_56634, y_56635, 1.0, col_56636, t113177, t113178, Value(!truthy(back6_56630))); });
Value h4_56638 = element(hats_56633, i_56637);
(void)({ const Value t113179 = P15_56629; ({ const Value t113180[] = {({ const Value t113181[] = {x_56634, add(y_56635, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov3_446, undefined, t113181, uint32_t(4)); }), h4_56638}; invoke(t113179, NM(116), SITE(74666), t113180, uint32_t(2)); }); });
(void)({ const Value t113182 = P15_56629; ({ const Value t113183[] = {glue({TX(89), Value((num(x_56634) - 8.6)), TX(1), add(y_56635, Value(5.0)), TX(124), Value((num(x_56634) - 8.0)), TX(1), add(y_56635, Value(15.0)), TX(67), add(x_56634, Value(8.0)), TX(1), add(y_56635, Value(15.0)), TX(67), add(x_56634, Value(8.6)), TX(1), add(y_56635, Value(5.0)), TX(91)}), h4_56638}; invoke(t113182, NM(116), SITE(74667), t113183, uint32_t(2)); }); });
(void)({ const Value t113184 = P15_56629; ({ const Value t113185[] = {glue({TX(89), Value((num(x_56634) - 8.6)), TX(1), add(y_56635, Value(5.0)), TX(124), Value((num(x_56634) - 8.0)), TX(1), add(y_56635, Value(15.0)), TX(67), add(x_56634, Value(8.0)), TX(1), add(y_56635, Value(15.0)), TX(67), add(x_56634, Value(8.6)), TX(1), add(y_56635, Value(5.0)), TX(91)}), add(y_56635, Value(5.0)), add(y_56635, Value(13.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t113184, NM(127), SITE(74668), t113185, uint32_t(4)); }); });
return undefined;
}
// back 13870
Value w8273(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56785 = c[0]; 
(void)({ const Value t114071 = P15_56785; ({ const Value t114072[] = {({ const Value t114073[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx3_445, undefined, t114073, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t114071, NM(116), SITE(74914), t114072, uint32_t(2)); }); });
(void)({ const Value t114074 = P15_56785; ({ const Value t114075[] = {({ const Value t114076[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx3_445, undefined, t114076, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114074, NM(117), SITE(74915), t114075, uint32_t(4)); }); });
for (Walk t114077(listed({Value(40.0), Value(78.0)})); t114077.next();) { Value x_56786 = t114077.now();
(void)({ const Value t114078 = P15_56785; ({ const Value t114079[] = {glue({TX(89), x_56786, TX(7085), x_56786, TX(7086)}), Value(0.8), TX(123), Value(0.4)}; invoke(t114078, NM(128), SITE(74916), t114079, uint32_t(4)); }); });
}
(void)({ const Value t114080 = P15_56785; ({ const Value t114081[] = {({ const Value t114082[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov3_446, undefined, t114082, uint32_t(4)); }), TX(129)}; invoke(t114080, NM(116), SITE(74917), t114081, uint32_t(2)); }); });
(void)({ const Value t114083 = P15_56785; ({ const Value t114084[] = {({ const Value t114085[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx3_445, undefined, t114085, uint32_t(4)); }), TX(70)}; invoke(t114083, NM(116), SITE(74918), t114084, uint32_t(2)); }); });
(void)({ const Value t114086 = P15_56785; ({ const Value t114087[] = {({ const Value t114088[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov3_446, undefined, t114088, uint32_t(3)); }), TX(119)}; invoke(t114086, NM(129), SITE(74919), t114087, uint32_t(2)); }); });
(void)f131(P15_56785, 96.0, made(SHAPE(9), {Value(0.0)}));
(void)({ const Value t114089 = P15_56785; ({ const Value t114090[] = {TX(7087), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t114089, NM(117), SITE(74920), t114090, uint32_t(4)); }); });
(void)({ const Value t114091 = P15_56785; ({ const Value t114092[] = {TX(7088), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t114091, NM(117), SITE(74921), t114092, uint32_t(4)); }); });
(void)({ const Value t114093[] = {P15_56785, Value(104.0), Value(364.0)}; call(G.tops_524, undefined, t114093, uint32_t(3)); });
return undefined;
}
// nose 13882
Value w8274(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56787 = c[0]; 
(void)f130(P15_56787, made(SHAPE(1423), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(120)}), Value(function(w8275, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t114094 = P15_56787; ({ const Value t114095[] = {TX(7089), Value(0.7), TX(123), Value(0.6)}; invoke(t114094, NM(128), SITE(74922), t114095, uint32_t(4)); }); });
(void)({ const Value t114096 = P15_56787; ({ const Value t114097[] = {TX(7090), Value(0.7), TX(123), Value(0.6)}; invoke(t114096, NM(117), SITE(74923), t114097, uint32_t(4)); }); });
(void)({ const Value t114098 = P15_56787; ({ const Value t114099[] = {({ const Value t114100[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t114100, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t114098, NM(127), SITE(74924), t114099, uint32_t(4)); }); });
(void)({ const Value t114101 = P15_56787; ({ const Value t114102[] = {({ const Value t114103[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t114103, uint32_t(7)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t114101, NM(117), SITE(74925), t114102, uint32_t(4)); }); });
for (Walk t114104(listed({Value(82.0), Value(100.0)})); t114104.next();) { Value x_56789 = t114104.now();
(void)({ const Value t114105 = P15_56787; ({ const Value t114106[] = {({ const Value t114107[] = {Value((num(x_56789) - 5.0)), Value(370.0), add(x_56789, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx3_445, undefined, t114107, uint32_t(5)); }), TX(149)}; invoke(t114105, NM(129), SITE(74926), t114106, uint32_t(2)); }); });
}
(void)({ const Value t114108 = P15_56787; ({ const Value t114109[] = {({ const Value t114110[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx3_445, undefined, t114110, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t114108, NM(129), SITE(74927), t114109, uint32_t(3)); }); });
(void)({ const Value t114111 = P15_56787; ({ const Value t114112[] = {({ const Value t114113[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx3_445, undefined, t114113, uint32_t(5)); }), TX(118), Value(0.7)}; invoke(t114111, NM(129), SITE(74928), t114112, uint32_t(3)); }); });
for (Walk t114114(listed({Value(52.0), Value(82.0)})); t114114.next();) { Value y_56790 = t114114.now();
(void)({ const Value t114115 = P15_56787; ({ const Value t114116[] = {({ const Value t114117[] = {Value(119.0), y_56790, Value(125.0), add(y_56790, Value(5.0)), Value(1.0)}; call(G.bx3_445, undefined, t114117, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t114115, NM(129), SITE(74929), t114116, uint32_t(3)); }); });
}
return undefined;
}
// nose 16072
Value w8442(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57236 = c[0]; 
(void)({ const Value t116649[] = {P15_57236, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_569, undefined, t116649, uint32_t(5)); });
(void)({ const Value t116650[] = {P15_57236, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_566, undefined, t116650, uint32_t(5)); });
return undefined;
}
// function 16257
Value w8463(const Call& c) { Globals& G = *now_; (void)c;   const Value t_57270 = c.fn->held_()[0];   
Value p_57271 = ({ const Value t116794[] = {t_57270}; call(G.pts_575, undefined, t116794, uint32_t(1)); }); Value q2_57272 = ({ const Value t116798 = ({ const Value t116797 = ({ const Value t116795 = p_57271; ({ const Value t116796[] = {Value(function(w8464, "", 1, {}, 2))}; invoke(t116795, NM(70), SITE(75837), t116796, uint32_t(1)); }); }); invoke(t116797, NM(59), SITE(75838), nullptr, uint32_t(0)); }); ({ const Value t116799[] = {Value(function(w8465, "", 1, {}, 2))}; invoke(t116798, NM(16), SITE(75839), t116799, uint32_t(1)); }); });
return f149(({ Arr* t116800 = array(2); spread(t116800, p_57271); spread(t116800, q2_57272); Value{t116800}; }), Value(true));
}
// draw 16773
Value w8486(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57387 = c[0]; 
(void)({ const Value t117890 = P15_57387; ({ const Value t117891[] = {({ const Value t117892[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring_579, undefined, t117892, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t117890, NM(117), SITE(76215), t117891, uint32_t(4)); }); });
(void)({ const Value t117893 = P15_57387; ({ const Value t117894[] = {({ const Value t117895[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring_579, undefined, t117895, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t117893, NM(117), SITE(76216), t117894, uint32_t(4)); }); });
(void)({ const Value t117896 = P15_57387; ({ const Value t117897[] = {({ const Value t117898[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring_579, undefined, t117898, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t117896, NM(117), SITE(76217), t117897, uint32_t(4)); }); });
(void)({ const Value t117899 = P15_57387; ({ const Value t117900[] = {({ const Value t117901[] = {TX(7518)}; call(G.s_576, undefined, t117901, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t117899, NM(129), SITE(76218), t117900, uint32_t(2)); }); });
(void)({ const Value t117902 = P15_57387; ({ const Value t117903[] = {({ const Value t117904[] = {TX(7519)}; call(G.s_576, undefined, t117904, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t117902, NM(129), SITE(76219), t117903, uint32_t(2)); }); });
Value H7_57388 = ({ const Value t117905[] = {TX(7520)}; call(G.m_577, undefined, t117905, uint32_t(1)); });
(void)({ const Value t117906 = P15_57387; ({ const Value t117907[] = {H7_57388, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t117906, NM(116), SITE(76220), t117907, uint32_t(2)); }); });
(void)({ const Value t117908 = P15_57387; ({ const Value t117909[] = {H7_57388, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t117908, NM(127), SITE(76221), t117909, uint32_t(4)); }); });
(void)({ const Value t117910 = P15_57387; ({ const Value t117911[] = {H7_57388, Value(0.35), TX(70), Value(0.8)}; invoke(t117910, NM(117), SITE(76222), t117911, uint32_t(4)); }); });
(void)({ const Value t117912 = P15_57387; ({ const Value t117913[] = {({ const Value t117914[] = {TX(7521)}; call(G.s_576, undefined, t117914, uint32_t(1)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t117912, NM(117), SITE(76223), t117913, uint32_t(4)); }); });
return undefined;
}
// panes 23994
Value w8663(const Call& c) { Globals& G = *now_; (void)c;     Value i_58225 = c[0]; 
return (truthy(get(element(G.D_685, i_58225), NM(228), SITE(77844))) ? made(SHAPE(1459), {get(f282(i_58225), NM(228), SITE(77840)), Value(function(w8664, "one", 1, {i_58225}, 2)), ({ const Value t122020 = ({ const Value t122018 = Value(array()); ({ const Value t122019[] = {get(element(G.D_685, i_58225), NM(228), SITE(77841))}; invoke(t122018, NM(358), SITE(77842), t122019, uint32_t(1)); }); }); ({ const Value t122021[] = {Value(function(w8666, "", 1, {}, 2))}; invoke(t122020, NM(16), SITE(77843), t122021, uint32_t(1)); }); })}) : null);
}
// lumOf 24031
Value w8689(const Call& c) { Globals& G = *now_; (void)c;     Value h4_58272 = c[0]; 
return ({ const Value t122160 = G.lums_721; const Value t122161 = h4_58272; Value t122159 = element(t122160, t122161); if (t122159.none()) { t122159 = Value((({ double t122172 = ({ double t122168 = (num(({ const Value t122162[] = {({ const Value t122163 = h4_58272; ({ const Value t122164[] = {Value(1.0), Value(3.0)}; invoke(t122163, NM(74), SITE(77925), t122164, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77924)), undefined, t122162, uint32_t(2)); })) * 0.3); (t122168 + (num(({ const Value t122165[] = {({ const Value t122166 = h4_58272; ({ const Value t122167[] = {Value(3.0), Value(5.0)}; invoke(t122166, NM(74), SITE(77927), t122167, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77926)), undefined, t122165, uint32_t(2)); })) * 0.59)); }); (t122172 + (num(({ const Value t122169[] = {({ const Value t122170 = h4_58272; ({ const Value t122171[] = {Value(5.0), Value(7.0)}; invoke(t122170, NM(74), SITE(77929), t122171, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77928)), undefined, t122169, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t122160, t122161, t122159); } t122159; });
}
// dress 24038
Value w8693(const Call& c) { Globals& G = *now_; (void)c;     Value i_58279 = c[0]; Value coat3_58280 = c[1]; 
Value A3_58281 = element(G.ART2_708, i_58279); Value c2_58282 = (equal(element(({ const Value t122185 = coat3_58280; truthy(t122185) ? t122185 : TX(2); }), 0.0), TX(1791)) ? coat3_58280 : TX(313)); double n3_58283 = ({ double t122186 = (num(i_58279) * 7.0); Jmod(t122186, num(lengthOf(G.SUITS_723, SITE(77933)))); }); Value s2_58284 = ({ const Value t122191 = ({ const Value t122189 = ({ const Value t122187 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t122188[] = {Value(function(w8694, "", 1, {Value(n3_58283)}, 2))}; invoke(t122187, NM(16), SITE(77934), t122188, uint32_t(1)); }); }); ({ const Value t122190[] = {Value(function(w8695, "", 1, {c2_58282}, 2))}; invoke(t122189, NM(208), SITE(77935), t122190, uint32_t(1)); }); }); truthy(t122191) ? t122191 : element(G.SUITS_723, 2.0); });
return ({ Obj* t122192 = object(2); copyInto(t122192, (truthy(({ Value t122194; t122194 = ({ const Value t122195 = A3_58281; if (t122195.none()) goto L122193; get(t122195, NM(2459), SITE(77936)); }); L122193: t122194; })) ? made(SHAPE(1460), {G.SUIT_699, TX(8176), TX(311)}) : made(SHAPE(1461), {element(s2_58284, 0.0), element(s2_58284, 1.0)}))); copyInto(t122192, (truthy(({ Value t122197; t122197 = ({ const Value t122198 = A3_58281; if (t122198.none()) goto L122196; get(t122198, NM(297), SITE(77938)); }); L122196: t122197; })) ? made(SHAPE(1462), {get(A3_58281, NM(297), SITE(77937))}) : Value(0.0))); Value{t122192}; });
}
// once 25393
Value w8701(const Call& c) { (void)c;     Value n3_58303 = c[0]; Value f3_58304 = c[1]; 
return Value(function(w8702, "", 1, {n3_58303, f3_58304}, 2));
}
// function 25418
Value w8711(const Call& c) { (void)c;     const Value t122275 = listOf(c[0]); Value x_58338 = element(t122275, 0.0); Value y_58339 = element(t122275, 1.0); Value c2_58340 = element(t122275, 2.0); 
return listed({Value((-num(x_58338))), y_58339, c2_58340});
}
// CHROME2 25494
Value w8733(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58438 = c[0]; Value x_58439 = c[1]; Value y_58440 = c[2]; Value w_58441 = c[3]; Value h4_58442 = c[4]; 
(void)({ const Value t122408 = P15_58438; ({ const Value t122409[] = {({ const Value t122410[] = {x_58439, y_58440, w_58441, h4_58442}; call(G.box4_742, undefined, t122410, uint32_t(4)); }), x_58439, add(x_58439, w_58441), G.SHINE_754}; invoke(t122408, NM(131), SITE(78003), t122409, uint32_t(4)); }); });
(void)({ const Value t122411 = P15_58438; ({ const Value t122412[] = {({ const Value t122413[] = {Value(((-num(x_58439)) - num(w_58441))), y_58440, w_58441, h4_58442}; call(G.box4_742, undefined, t122413, uint32_t(4)); }), Value(((-num(x_58439)) - num(w_58441))), Value((-num(x_58439))), G.SHINE_754}; invoke(t122411, NM(131), SITE(78004), t122412, uint32_t(4)); }); });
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
// rear 27823
Value w8836(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58913 = c[0]; 
(void)({ const Value t126551[] = {P15_58913, glue({TX(8927)})}; call(G.draw_786, undefined, t126551, uint32_t(2)); });
(void)({ const Value t126552 = P15_58913; ({ const Value t126553[] = {G.shutGlass_795, TX(128)}; invoke(t126552, NM(129), SITE(79426), t126553, uint32_t(2)); }); });
(void)({ const Value t126554 = P15_58913; ({ const Value t126555[] = {G.shutGlass_795, Value(107.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126554, NM(135), SITE(79427), t126555, uint32_t(4)); }); });
(void)({ const Value t126556[] = {P15_58913, glue({TX(8928)})}; call(G.draw_786, undefined, t126556, uint32_t(2)); });
(void)({ const Value t126557[] = {P15_58913, Value((-12.1)), Value(16.0), Value(48.0)}; call(G.chain_792, undefined, t126557, uint32_t(4)); });
(void)({ const Value t126558[] = {P15_58913, Value(31.6), Value(18.0)}; call(G.tyre2_788, undefined, t126558, uint32_t(3)); });
(void)({ const Value t126559[] = {P15_58913, glue({TX(8929)})}; call(G.draw_786, undefined, t126559, uint32_t(2)); });
(void)({ const Value t126560 = P15_58913; ({ const Value t126561[] = {({ const Value t126562[] = {TX(8930)}; call(G.half_737, undefined, t126562, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t126560, NM(117), SITE(79428), t126561, uint32_t(4)); }); });
(void)({ const Value t126563 = P15_58913; ({ const Value t126564[] = {Value(0.0), Value(65.2), Value(21.0), Value(13.0)}; invoke(t126563, NM(136), SITE(79429), t126564, uint32_t(4)); }); });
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
// draw 28765
Value w8880(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59124 = c[0]; 
Value o_59125 = ({ const Value t127756[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t127756, uint32_t(3)); });
(void)({ const Value t127757 = P15_59124; ({ const Value t127758[] = {o_59125, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t127757, NM(117), SITE(79876), t127758, uint32_t(4)); }); });
(void)({ const Value t127759 = P15_59124; ({ const Value t127760[] = {({ const Value t127761[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t127761, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t127759, NM(117), SITE(79877), t127760, uint32_t(4)); }); });
Value H7_59126 = TX(9166);
(void)({ const Value t127762 = P15_59124; ({ const Value t127763[] = {H7_59126, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t127762, NM(116), SITE(79878), t127763, uint32_t(2)); }); });
(void)({ const Value t127764 = P15_59124; ({ const Value t127765[] = {H7_59126, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t127764, NM(127), SITE(79879), t127765, uint32_t(4)); }); });
(void)({ const Value t127766 = P15_59124; ({ const Value t127767[] = {H7_59126, Value(0.4), TX(70), Value(0.7)}; invoke(t127766, NM(117), SITE(79880), t127767, uint32_t(4)); }); });
(void)({ const Value t127768 = P15_59124; ({ const Value t127769[] = {TX(9167), Value(0.4), TX(70), Value(0.6)}; invoke(t127768, NM(117), SITE(79881), t127769, uint32_t(4)); }); });
(void)({ const Value t127770 = P15_59124; ({ const Value t127771[] = {({ const Value t127772[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_805, undefined, t127772, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t127770, NM(116), SITE(79882), t127771, uint32_t(3)); }); });
(void)({ const Value t127773 = P15_59124; ({ const Value t127774[] = {({ const Value t127775[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_805, undefined, t127775, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t127773, NM(116), SITE(79883), t127774, uint32_t(2)); }); });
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
// on 29784
Value w8930(const Call& c) { (void)c;     Value P15_59405 = c[0]; Value kind3_59406 = c[1]; 
return Value((equal(get(get(P15_59405, NM(171), SITE(80576)), NM(66), SITE(80577)), TX(8183)) || less(({ const Value t129503 = ({ Value t129501; t129501 = ({ const Value t129502 = get(get(P15_59405, NM(171), SITE(80578)), NM(66), SITE(80579)); if (t129502.none()) goto L129500; element(t129502, kind3_59406); }); L129500: t129501; }); truthy(t129503) ? t129503 : Value(0.0); }), Value(0.3), 1)));
}
// lid2 29832
Value w8939(const Call& c) { (void)c;     Value P15_59449 = c[0]; Value d_59450 = c[1]; Value y02_59451 = c[2]; Value y12_59452 = c[3]; Value t129592 = c[4]; if (t129592.undef()) t129592 = TX(119); Value col_59453 = t129592; Value t129593 = c[5]; if (t129593.undef()) t129593 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit8_59454 = t129593; 
(void)({ const Value t129594 = P15_59449; ({ const Value t129595[] = {d_59450, col_59453}; invoke(t129594, NM(116), SITE(80611), t129595, uint32_t(2)); }); });
(void)({ const Value t129596 = P15_59449; ({ const Value t129597[] = {d_59450, y02_59451, y12_59452, listed({listed({Value(0.0), lit8_59454, Value(0.0)}), listed({Value(1.0), lit8_59454, Value(0.75)})})}; invoke(t129596, NM(127), SITE(80612), t129597, uint32_t(4)); }); });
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
// pale 35070
Value w9138(const Call& c) { (void)c;     Value P15_60772 = c[0]; 
return Value(less(({ Value t138954 = ({ Value t138953 = element(get(get(P15_60772, NM(152), SITE(84111)), NM(6), SITE(84112)), 0.0); add(t138953, element(get(get(P15_60772, NM(152), SITE(84113)), NM(6), SITE(84114)), 1.0)); }); add(t138954, element(get(get(P15_60772, NM(152), SITE(84115)), NM(6), SITE(84116)), 2.0)); }), Value(540.0), 1));
}
// cut3 35084
Value f9144(double y_60796, Value pts3_60783) { 
Value c2_60797 = Value(array());
{ double i_60798 = 0.0;
for (; ({ double t139021 = i_60798; less(Value(t139021), lengthOf(pts3_60783, SITE(84154)), 0); }); (i_60798 = (i_60798 + 1.0))) {
{
Value a2_60799 = element(pts3_60783, i_60798); Value b_60800 = element(pts3_60783, ({ double t139022 = (i_60798 + 1.0); Jmod(t139022, num(lengthOf(pts3_60783, SITE(84155)))); }));
if (({ bool t139023 = less(element(a2_60799, 1.0), Value(y_60796), 2); !(t139023 == less(element(b_60800, 1.0), Value(y_60796), 2)); })) {
(void)({ const Value t139024 = c2_60797; ({ const Value t139025[] = {({ Value t139030 = element(a2_60799, 0.0); add(t139030, Value(({ double t139029 = ({ double t139027 = ({ Value t139026 = element(b_60800, 0.0); (num(t139026) - num(element(a2_60799, 0.0))); }); (t139027 * (y_60796 - num(element(a2_60799, 1.0)))); }); (t139029 / ({ Value t139028 = element(b_60800, 1.0); (num(t139028) - num(element(a2_60799, 1.0))); })); }))); })}; invoke(t139024, NM(2), SITE(84156), t139025, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(c2_60797, SITE(84161)), Value(2.0), 0) ? null : listed({({ const Value t139031 = global(NM(14), SITE(84157)); ({ Arr* t139032 = array(1); spread(t139032, c2_60797); const Value t139032r = invoke(t139031, NM(134), SITE(84158), t139032->a, uint32_t(t139032->n)); keep(t139032); t139032r; }); }), ({ const Value t139033 = global(NM(14), SITE(84159)); ({ Arr* t139034 = array(1); spread(t139034, c2_60797); const Value t139034r = invoke(t139033, NM(130), SITE(84160), t139034->a, uint32_t(t139034->n)); keep(t139034); t139034r; }); })}));
}
// draw 35278
Value w9170(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60945 = c[0]; Value L5_60946 = c[1]; Value X_60947 = c[2]; 
const Value t139339 = listOf(({ const Value t139338[] = {P15_60945, L5_60946, X_60947, made(SHAPE(1487), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain_938, undefined, t139338, uint32_t(4)); })); Value x_60948 = element(t139339, 0.0); Value y_60949 = element(t139339, 1.0);
(void)({ const Value t139340[] = {P15_60945, Value((num(x_60948) * 0.7)), Value((num(x_60948) * 0.5)), Value(0.0), Value((num(y_60949) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_923, undefined, t139340, uint32_t(7)); });
(void)({ const Value t139341[] = {P15_60945, ({ const Value t139342[] = {Value((num(x_60948) * 0.9)), Value(0.0), Value((num(x_60948) * 0.86)), Value((num(y_60949) - 12.0))}; call(G.two3_935, undefined, t139342, uint32_t(4)); }), Value(0.18)}; call(G.fold_928, undefined, t139341, uint32_t(3)); });
return undefined;
}
// draw 35377
Value w9183(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61013 = c[0]; Value L5_61014 = c[1]; Value X_61015 = c[2]; 
const Value t139483 = listOf(({ const Value t139482[] = {P15_61013, L5_61014, X_61015, made(SHAPE(1479), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap_926, undefined, t139482, uint32_t(4)); })); Value x_61016 = element(t139483, 0.0); Value y_61017 = element(t139483, 1.0);
(void)({ const Value t139484[] = {P15_61013, ({ const Value t139485[] = {Value((num(x_61016) * 0.66)), Value(0.0), Value((num(x_61016) * 0.6)), Value((num(y_61017) - 8.0))}; call(G.two3_935, undefined, t139485, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_928, undefined, t139484, uint32_t(4)); });
(void)({ const Value t139486[] = {P15_61013, Value((num(x_61016) * 0.66)), Value((num(x_61016) * 0.6)), Value(0.0), Value((num(y_61017) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_923, undefined, t139486, uint32_t(7)); });
(void)({ const Value t139487[] = {P15_61013, Value((num(x_61016) * 0.33)), Value((num(x_61016) * 0.31)), Value((num(L5_61014) * 0.22)), Value((num(L5_61014) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(1488), {Value(14.0), Value(12.0)})}; call(G.swell_923, undefined, t139487, uint32_t(8)); });
if (!truthy(get(get(P15_61013, NM(171), SITE(84218)), NM(628), SITE(84219)))) {
(void)({ const Value t139488[] = {P15_61013, ({ const Value t139489[] = {Value((num(x_61016) * 0.33)), Value((num(L5_61014) * 0.22)), Value((num(x_61016) * 0.31)), Value((num(L5_61014) * 0.8))}; call(G.between_937, undefined, t139489, uint32_t(4)); }), Value(0.0), y_61017, Value(0.13)}; call(G.raise_929, undefined, t139488, uint32_t(5)); });
}
double a2_61018 = (num(x_61016) * 0.2); double b_61019 = (num(L5_61014) * 0.42); double c2_61020 = (num(L5_61014) * 0.64);
(void)({ const Value t139490[] = {P15_61013, listed({listed({Value((-a2_61018)), Value(b_61019)}), listed({Value(a2_61018), Value(b_61019)}), listed({Value(a2_61018), Value(c2_61020)}), listed({Value((-a2_61018)), Value(c2_61020)})}), made(SHAPE(1496), {Value(1.0), Value(2.2)})}; call(G.hole3_930, undefined, t139490, uint32_t(3)); });
{ double i_61021 = 1.0;
for (; (i_61021 < 7.0); (i_61021 = (i_61021 + 1.0))) {
{
double e_61022 = (b_61019 + (((c2_61020 - b_61019) * i_61021) / 7.0));
(void)({ const Value t139492 = P15_61013; ({ const Value t139493[] = {glue({TX(89), ({ const Value t139494[] = {Value(((-a2_61018) + 0.6))}; call(G.N3_922, undefined, t139494, uint32_t(1)); }), TX(1), ({ const Value t139495[] = {Value(e_61022)}; call(G.N3_922, undefined, t139495, uint32_t(1)); }), TX(69), ({ const Value t139496[] = {Value((a2_61018 - 0.6))}; call(G.N3_922, undefined, t139496, uint32_t(1)); }), TX(1), ({ const Value t139497[] = {Value(e_61022)}; call(G.N3_922, undefined, t139497, uint32_t(1)); })}), Value(1.3), TX(119), Value(1.0)}; invoke(t139492, NM(117), SITE(84220), t139493, uint32_t(4)); }); });
(void)({ const Value t139498 = P15_61013; ({ const Value t139499[] = {glue({TX(89), ({ const Value t139500[] = {Value(((-a2_61018) + 0.6))}; call(G.N3_922, undefined, t139500, uint32_t(1)); }), TX(1), ({ const Value t139501[] = {Value((e_61022 + 0.5))}; call(G.N3_922, undefined, t139501, uint32_t(1)); }), TX(69), ({ const Value t139502[] = {Value((a2_61018 - 0.6))}; call(G.N3_922, undefined, t139502, uint32_t(1)); }), TX(1), ({ const Value t139503[] = {Value((e_61022 + 0.5))}; call(G.N3_922, undefined, t139503, uint32_t(1)); })}), Value(0.35), TX(129), Value(0.8)}; invoke(t139498, NM(117), SITE(84221), t139499, uint32_t(4)); }); });
}
} }
(void)({ const Value t139504 = P15_61013; ({ const Value t139505[] = {({ const Value t139506[] = {Value(((-num(x_61016)) * 0.74)), Value(1.0), Value((num(x_61016) * 0.74)), Value(4.4), Value(1.0)}; call(G.box6_932, undefined, t139506, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139504, NM(116), SITE(84222), t139505, uint32_t(3)); }); });
return undefined;
}
// p 35661
Value w9228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61238 = c[0]; Value t139960 = c[1]; if (t139960.undef()) t139960 = Value(true); Value shut3_61239 = t139960; 
return ({ const Value t139961[] = {({ const Value t139963 = (equal(Value(kindOf(t_61238)), TX(495)) ? ({ const Value t139962[] = {t_61238}; call(G.list2_948, undefined, t139962, uint32_t(1)); }) : t_61238); ({ const Value t139964[] = {Value(function(w9229, "", 1, {self}, 2))}; invoke(t139963, NM(16), SITE(84307), t139964, uint32_t(1)); }); }), shut3_61239}; call(G.curve2_949, undefined, t139961, uint32_t(2)); });
}
// function 35800
Value w9265(const Call& c) { (void)c;   const Value u_61415 = c.fn->held_()[0]; const Value v_61416 = c.fn->held_()[1];  const Value t140360 = listOf(c[0]); Value x_61433 = element(t140360, 0.0); Value y_61434 = element(t140360, 1.0); 
return listed({add(u_61415, x_61433), add(v_61416, y_61434)});
}
// lotOf 37616
Value w9379(const Call& c) { Globals& G = *now_; (void)c;     Value look7_61844 = c[0]; 
return ({ const Value t142363 = element(G.CELL2_993, look7_61844); truthy(t142363) ? t142363 : Value(15.0); });
}
// parse 37730
Value w9392(const Call& c) { Globals& G = *now_; (void)c;     Value f3_61881 = c[0]; 
if (!equal(Value(kindOf(f3_61881)), TX(495))) {
return listed({null, Value((truthy(({ const Value t142433 = f3_61881; !truthy(t142433) ? t142433 : ({ const Value t142432 = get(f3_61881, NM(211), SITE(85613)); truthy(t142432) ? t142432 : ({ const Value t142430 = G.SOFT_1006; ({ const Value t142431[] = {f3_61881}; invoke(t142430, NM(84), SITE(85614), t142431, uint32_t(1)); }); }); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_61881, 0.0), TX(1791))) {
return listed({({ const Value t142434 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t142435[] = {Value(function(w9393, "", 1, {f3_61881}, 2))}; invoke(t142434, NM(16), SITE(85615), t142435, uint32_t(1)); }); }), Value((less(lengthOf(f3_61881, SITE(85618)), Value(7.0), 1) ? (num(({ const Value t142436[] = {({ const Value t142437 = f3_61881; ({ const Value t142438[] = {Value(7.0), Value(9.0)}; invoke(t142437, NM(74), SITE(85617), t142438, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(85616)), undefined, t142436, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_61882 = ({ const Value t142445 = ({ const Value t142443 = ({ const Value t142439 = f3_61881; ({ const Value t142440[] = {add(({ const Value t142441 = f3_61881; ({ const Value t142442[] = {TX(251)}; invoke(t142441, NM(229), SITE(85619), t142442, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t142439, NM(74), SITE(85620), t142440, uint32_t(2)); }); }); ({ const Value t142444[] = {TX(1)}; invoke(t142443, NM(20), SITE(85621), t142444, uint32_t(1)); }); }); ({ const Value t142446[] = {global(NM(305), SITE(85622))}; invoke(t142445, NM(16), SITE(85623), t142446, uint32_t(1)); }); });
return listed({({ const Value t142447 = q2_61882; ({ const Value t142448[] = {Value(0.0), Value(3.0)}; invoke(t142447, NM(74), SITE(85624), t142448, uint32_t(2)); }); }), ({ const Value t142449 = element(q2_61882, 3.0); !t142449.none() ? t142449 : Value(1.0); })});
}
// function 39314
Value w9478(const Call& c) { (void)c;   const Value c2_62210 = c.fn->held_()[0]; const Value X_62211 = c.fn->held_()[1]; const Value Y_62212 = c.fn->held_()[2]; const Value x_62205 = c.fn->held_()[3]; const Value m3_62207 = c.fn->held_()[4]; const Value dir_62209 = c.fn->held_()[5]; const Value y_62206 = c.fn->held_()[6];  const Value t142993 = listOf(c[0]); Value a2_62226 = element(t142993, 0.0); Value b_62227 = element(t142993, 1.0); Value i_62228 = c[1]; 
return ({ const Value t142994 = c2_62210; const Value t142995 = element(t142994, (truthy(i_62228) ? TX(257) : TX(258))); ({ const Value t142996[] = {f9473(a2_62226, x_62205, m3_62207, dir_62209), Value(f9474(b_62227, y_62206, m3_62207))}; call(t142995, t142994, t142996, uint32_t(2)); }); });
}
// clock 39937
Value w9529(const Call& c) { (void)c;     Value P15_62615 = c[0]; Value a2_62616 = c[1]; Value b_62617 = c[2]; Value r4_62618 = c[3]; 
(void)({ const Value t143943 = P15_62615; ({ const Value t143944[] = {a2_62616, b_62617, r4_62618, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t143943, NM(349), SITE(86724), t143944, uint32_t(4)); }); });
(void)({ const Value t143945 = P15_62615; ({ const Value t143946[] = {listed({listed({listed({a2_62616, b_62617}), listed({a2_62616, add(b_62617, Value((num(r4_62618) * 0.7)))})}), listed({listed({a2_62616, b_62617}), listed({add(a2_62616, Value((num(r4_62618) * 0.5))), add(b_62617, Value((num(r4_62618) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t143945, NM(210), SITE(86725), t143946, uint32_t(3)); }); });
return undefined;
}
// peopleOf 40932
Value w9616(const Call& c) { Globals& G = *now_; (void)c;     Value land3_63100 = c[0]; Value type_63101 = c[1]; 
Value l_63102 = element(G.OF_1182, land3_63100);
return ({ const Value t145272 = ({ const Value t145271 = ({ const Value t145270 = l_63102; !truthy(t145270) ? t145270 : element(l_63102, type_63101); }); truthy(t145271) ? t145271 : element(G.ALL_1183, land3_63100); }); truthy(t145272) ? t145272 : TX(2); });
}
// function 41171
Value w9670(const Call& c) { Globals& G = *now_; (void)c;   const Value k_63205 = c.fn->held_()[0];   
return ({ const Value t145452[] = {element(G.SLABS_1177, k_63205), Value(15.7)}; call(G.slabTop_1180, undefined, t145452, uint32_t(2)); });
}
// function 41174
Value w9674(const Call& c) { (void)c;      
return Value(5.75);
}
// function 41494
Value w9733(const Call& c) { (void)c;   const Value B14_63453 = c.fn->held_()[0]; const Value dark5_63462 = c.fn->held_()[1]; const Value wall6_63460 = c.fn->held_()[2]; const Value K2_63451 = c.fn->held_()[3]; const Value P15_63455 = c.fn->held_()[4]; const Value L5_63456 = c.fn->held_()[5];  Value x_63472 = c[0]; Value n3_63473 = c[1]; 
(void)({ const Value t146204 = B14_63453; ({ const Value t146205[] = {listed({listed({Value((num(x_63472) - 1.1)), Value(5.0)}), listed({Value((num(x_63472) - 1.1)), Value(6.4)}), listed({x_63472, Value(7.4)}), listed({add(x_63472, Value(1.1)), Value(6.4)}), listed({add(x_63472, Value(1.1)), Value(5.0)})}), dark5_63462}; invoke(t146204, NM(509), SITE(88071), t146205, uint32_t(2)); }); });
(void)({ const Value t146206 = B14_63453; ({ const Value t146207[] = {listed({listed({Value((num(x_63472) - 0.9)), Value(5.0)}), listed({Value((num(x_63472) - 0.9)), Value(6.35)}), listed({x_63472, Value(7.15)}), listed({add(x_63472, Value(0.9)), Value(6.35)}), listed({add(x_63472, Value(0.9)), Value(5.0)})}), wall6_63460, Value(false)}; invoke(t146206, NM(509), SITE(88072), t146207, uint32_t(3)); }); });
(void)({ const Value t146208 = B14_63453; ({ const Value t146209[] = {Value((num(x_63472) - 0.6)), Value(5.3), Value(1.2), Value(1.0), f9728(n3_63473, K2_63451, P15_63455, L5_63456), Value(false)}; invoke(t146208, NM(120), SITE(88073), t146209, uint32_t(6)); }); });
return undefined;
}
// hex3 41686
Value w9759(const Call& c) { (void)c;     Value s2_63558 = c[0]; 
return ({ const Value t146449 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t146450[] = {Value(function(w9760, "", 1, {s2_63558}, 2))}; invoke(t146449, NM(16), SITE(88221), t146450, uint32_t(1)); }); });
}
// refuge 41997
Value w9775(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63640 = c[0]; Value i_63641 = c[1]; Value T6_63642 = c[2]; 
const Value t146592 = K2_63640; needObject(t146592); Value c2_63643 = get(t146592, NM(186), SITE(88339)); const Value t146593 = T6_63642; needObject(t146593); Value m3_63644 = get(t146593, NM(302), SITE(88340)); Value X_63645 = get(t146593, NM(481), SITE(88341)); Value y_63646 = get(t146593, NM(8), SITE(88342)); Value mat5_63647 = get(t146593, NM(484), SITE(88343)); double w_63648 = 17.0;
(void)({ const Value t146594 = get(T6_63642, NM(49), SITE(88344)); set(c2_63643, NM(289), t146594, SITE(88345)); t146594; });
(void)({ const double t146595 = 0.8; set(c2_63643, NM(290), Value(t146595), SITE(88346)); t146595; });

(void)({ Value t146597 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_63648), Value(0.0)}), listed({Value((w_63648 + 4.0)), Value((-4.0))})}); f9776(t146597, ({ const Value t146596[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_63647, undefined, t146596, uint32_t(1)); }), c2_63643, X_63645, m3_63644, y_63646); });
(void)({ Value t146599 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_63648), Value(7.5)}), listed({Value(w_63648), Value(0.0)})}); f9776(t146599, ({ const Value t146598[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_63647, undefined, t146598, uint32_t(1)); }), c2_63643, X_63645, m3_63644, y_63646); });
(void)({ Value t146602 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_63648 - 2.0)), Value(11.5)}), listed({Value((w_63648 + 1.0)), Value(7.3)})}); f9776(t146602, (less(get(K2_63640, NM(559), SITE(88347)), Value(0.3), 1) ? ({ const Value t146600[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63647, undefined, t146600, uint32_t(1)); }) : ({ const Value t146601[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_63647, undefined, t146601, uint32_t(1)); })), c2_63643, X_63645, m3_63644, y_63646); });
{ double f3_63655 = 0.0;
for (; (f3_63655 < 2.0); (f3_63655 = (f3_63655 + 1.0))) {
{ double e_63656 = 0.0;
for (; (e_63656 < 6.0); (e_63656 = (e_63656 + 1.0))) {
{
(void)({ const Value t146616 = ({ const Value t146605 = K2_63640; ({ const Value t146606[] = {({ const Value t146607[] = {K2_63640, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t146608 = get(K2_63640, NM(207), SITE(88348)); ({ const Value t146609[] = {({ const Value t146610 = T6_63642; ({ const Value t146611[] = {Value(4.0), Value(({ double t146612 = (e_63656 * 2.0); (t146612 + f3_63655); }))}; invoke(t146610, NM(61), SITE(88349), t146611, uint32_t(2)); }); }), ({ const Value t146613 = T6_63642; ({ const Value t146614[] = {Value(14.0), Value(({ double t146615 = (e_63656 * 2.0); (t146615 + f3_63655); }))}; invoke(t146613, NM(61), SITE(88350), t146614, uint32_t(2)); }); })}; invoke(t146608, NM(154), SITE(88351), t146609, uint32_t(2)); }); }))))}; call(G.lamp2_1290, undefined, t146607, uint32_t(3)); })}; invoke(t146605, NM(479), SITE(88352), t146606, uint32_t(1)); }); }); set(c2_63643, NM(27), t146616, SITE(88353)); t146616; });
(void)({ const Value t146617 = c2_63643; ({ const Value t146618[] = {add(X_63645, Value(((1.4 + (e_63656 * 2.7)) * num(m3_63644)))), Value((num(y_63646) - ((2.6 + (f3_63655 * 3.2)) * num(m3_63644)))), Value(Jmax(1.0, (1.1 * num(m3_63644)))), Value(Jmax(1.0, (1.3 * num(m3_63644))))}; invoke(t146617, NM(46), SITE(88354), t146618, uint32_t(4)); }); });
if (less(m3_63644, Value(1.0), 1)) {
{
(void)({ const Value t146620 = ({ const Value t146619[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_63647, undefined, t146619, uint32_t(1)); }); set(c2_63643, NM(27), t146620, SITE(88355)); t146620; });
(void)({ const Value t146621 = c2_63643; ({ const Value t146622[] = {add(X_63645, Value(((0.9 + (e_63656 * 2.7)) * num(m3_63644)))), Value((num(y_63646) - ((2.6 + (f3_63655 * 3.2)) * num(m3_63644)))), Value((0.45 * num(m3_63644))), Value((1.3 * num(m3_63644)))}; invoke(t146621, NM(46), SITE(88356), t146622, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t146624 = ({ const Value t146623[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_63647, undefined, t146623, uint32_t(1)); }); set(c2_63643, NM(27), t146624, SITE(88357)); t146624; });
if (less(m3_63644, Value(0.7), 1)) {
(void)({ const Value t146625 = c2_63643; ({ const Value t146626[] = {add(X_63645, Value((7.9 * num(m3_63644)))), Value((num(y_63646) - (2.3 * num(m3_63644)))), Value((1.3 * num(m3_63644))), Value((2.3 * num(m3_63644)))}; invoke(t146625, NM(46), SITE(88358), t146626, uint32_t(4)); }); });
}
(void)({ Value t146627 = add(X_63645, Value(((w_63648 + 2.5) * num(m3_63644)))); f535(K2_63640, t146627, y_63646, Value(Jmax(num(m3_63644), 0.8)), 8.0, get(i_63641, NM(516), SITE(88359))); });
return undefined;
}
// balloonup 43075
Value w9856(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64193 = c[0]; Value q2_64194 = c[1]; Value T6_64195 = c[2]; 
const Value t148265 = K2_64193; needObject(t148265); Value c2_64196 = get(t148265, NM(186), SITE(89549)); const Value t148266 = T6_64195; needObject(t148266); Value x_64197 = get(t148266, NM(7), SITE(89550)); Value y_64198 = get(t148266, NM(8), SITE(89551)); Value m3_64199 = get(t148266, NM(302), SITE(89552)); double up6_64200 = (4.0 + (3.0 * std::sin(num(({ double t148267 = (num(get(K2_64193, NM(507), SITE(89553))) * 0.05); add(Value(t148267), get(q2_64194, NM(532), SITE(89554))); }))))); double R6_64201 = (8.5 * num(m3_64199)); double Y_64202 = (num(y_64198) - ((up6_64200 + 17.0) * num(m3_64199)));
{ double e_64203 = 0.0;
for (; (e_64203 < 7.0); (e_64203 = (e_64203 + 1.0))) {
{
(void)({ const Value t148271 = ({ const Value t148269 = T6_64195; ({ const Value t148270[] = {(truthy(double(i32(e_64203) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t148269, NM(204), SITE(89555), t148270, uint32_t(1)); }); }); set(c2_64196, NM(27), t148271, SITE(89556)); t148271; });
(void)({ const Value t148272 = c2_64196; invoke(t148272, NM(119), SITE(89557), nullptr, uint32_t(0)); });
(void)({ const Value t148273 = c2_64196; ({ const Value t148274[] = {x_64197, Value(Y_64202), Value((R6_64201 * (1.0 - (e_64203 / 7.0)))), Value((R6_64201 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148273, NM(324), SITE(89558), t148274, uint32_t(7)); }); });
(void)({ const Value t148275 = c2_64196; invoke(t148275, NM(204), SITE(89559), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148276 = get(T6_64195, NM(190), SITE(89560)); set(c2_64196, NM(289), t148276, SITE(89561)); t148276; });
(void)({ const double t148277 = 0.8; set(c2_64196, NM(290), Value(t148277), SITE(89562)); t148277; });
(void)({ const Value t148278 = c2_64196; invoke(t148278, NM(119), SITE(89563), nullptr, uint32_t(0)); });
(void)({ const Value t148279 = c2_64196; ({ const Value t148280[] = {x_64197, Value(Y_64202), Value(R6_64201), Value((R6_64201 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148279, NM(324), SITE(89564), t148280, uint32_t(7)); }); });
(void)({ const Value t148281 = c2_64196; ({ const Value t148282[] = {Value((num(x_64197) - (R6_64201 * 0.5))), Value((Y_64202 + (R6_64201 * 0.94)))}; invoke(t148281, NM(326), SITE(89565), t148282, uint32_t(2)); }); });
(void)({ const Value t148283 = c2_64196; ({ const Value t148284[] = {Value((num(x_64197) - (0.8 * num(m3_64199)))), Value((num(y_64198) - ((up6_64200 + 1.4) * num(m3_64199))))}; invoke(t148283, NM(276), SITE(89566), t148284, uint32_t(2)); }); });
(void)({ const Value t148285 = c2_64196; ({ const Value t148286[] = {add(x_64197, Value((R6_64201 * 0.5))), Value((Y_64202 + (R6_64201 * 0.94)))}; invoke(t148285, NM(326), SITE(89567), t148286, uint32_t(2)); }); });
(void)({ const Value t148287 = c2_64196; ({ const Value t148288[] = {add(x_64197, Value((0.8 * num(m3_64199)))), Value((num(y_64198) - ((up6_64200 + 1.4) * num(m3_64199))))}; invoke(t148287, NM(276), SITE(89568), t148288, uint32_t(2)); }); });
(void)({ const Value t148289 = c2_64196; invoke(t148289, NM(291), SITE(89569), nullptr, uint32_t(0)); });
(void)({ const Value t148292 = ({ const Value t148290 = T6_64195; ({ const Value t148291[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t148290, NM(204), SITE(89570), t148291, uint32_t(1)); }); }); set(c2_64196, NM(27), t148292, SITE(89571)); t148292; });
(void)({ const Value t148293 = c2_64196; ({ const Value t148294[] = {Value((num(x_64197) - (0.8 * num(m3_64199)))), Value((num(y_64198) - ((up6_64200 + 1.4) * num(m3_64199)))), Value((1.6 * num(m3_64199))), Value((1.3 * num(m3_64199)))}; invoke(t148293, NM(46), SITE(89572), t148294, uint32_t(4)); }); });
for (Walk t148295(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t148295.next();) { Value e_64204 = t148295.now();
(void)({ const Value t148296 = K2_64193; ({ const Value t148297[] = {add(get(q2_64194, NM(103), SITE(89573)), e_64204), get(q2_64194, NM(522), SITE(89574)), ({ Obj* t148298 = object(3); copyInto(t148298, ({ const Value t148299 = K2_64193; ({ const Value t148300[] = {add(get(q2_64194, NM(532), SITE(89575)), e_64204)}; invoke(t148299, NM(578), SITE(89576), t148300, uint32_t(1)); }); })); t148298->put(NM(361), TX(1417)); t148298->put(NM(370), Value((less(e_64204, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t148298}; })}; invoke(t148296, NM(579), SITE(89577), t148297, uint32_t(3)); }); });
}
return undefined;
}
// function 43680
Value w9881(const Call& c) { (void)c;   const Value a2_64371 = c.fn->held_()[0]; const double d_64382 = num(c.fn->held_()[1]); const Value w_64372 = c.fn->held_()[2];  const Value t148949 = listOf(c[0]); Value b_64383 = element(t148949, 0.0); Value q2_64384 = element(t148949, 1.0); 
return listed({add(a2_64371, Value(((d_64382 * num(q2_64384)) * num(w_64372)))), b_64383});
}
// settlement 43829
Value w9894(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64492 = c[0]; Value i_64493 = c[1]; Value T6_64494 = c[2]; 
double n3_64495 = (4.0 + double(i32((num(({ const Value t149202 = T6_64494; ({ const Value t149203[] = {Value(1.0)}; invoke(t149202, NM(61), SITE(90234), t149203, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_64496 = double(i32((num(({ const Value t149204 = T6_64494; ({ const Value t149205[] = {Value(2.0)}; invoke(t149204, NM(61), SITE(90235), t149205, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_64497 = 0.0;
for (; (e_64497 < n3_64495); (e_64497 = (e_64497 + 1.0))) {
{
Value P15_64498 = f419(K2_64492, T6_64494, made(SHAPE(1554), {Value(((e_64497 - (n3_64495 / 2.0)) * 16.5)), Value(1.0)})); Value s2_64499 = ({ Value t149207 = get(i_64493, NM(516), SITE(90236)); add(t149207, Value((e_64497 * 7.0))); }); Value wall6_64500 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_64496);
(void)({ const Value t149208 = P15_64498; ({ const Value t149209[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall6_64500, G.TILE_1035, Value(1.6)}; invoke(t149208, NM(282), SITE(90237), t149209, uint32_t(8)); }); });
(void)({ const Value t149210 = P15_64498; ({ const Value t149211[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_64496) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall6_64500)}; invoke(t149210, NM(487), SITE(90238), t149211, uint32_t(2)); }); });
(void)({ const Value t149212 = P15_64498; ({ const Value t149213[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_64499, made(SHAPE(67), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t149212, NM(495), SITE(90239), t149213, uint32_t(10)); }); });
(void)({ const Value t149214 = P15_64498; ({ const Value t149215[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_64499, Value(1.0))}; invoke(t149214, NM(495), SITE(90240), t149215, uint32_t(9)); }); });
(void)({ const Value t149216 = P15_64498; ({ const Value t149217[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t149216, NM(488), SITE(90241), t149217, uint32_t(5)); }); });
(void)({ const Value t149218 = P15_64498; ({ const Value t149219[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t149218, NM(488), SITE(90242), t149219, uint32_t(5)); }); });
if ((less(({ const Value t149220[] = {s2_64499, Value(3.0)}; call(G.hash_268, undefined, t149220, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K2_64492, NM(486), SITE(90243))))) {
(void)({ const Value t149221 = P15_64498; ({ const Value t149222[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t149223[] = {get(get(K2_64492, NM(504), SITE(90244)), NM(608), SITE(90245)), Value(14.0), Value(6.0)}; call(G.ease_267, undefined, t149223, uint32_t(3)); })))), Value(5.0)}; invoke(t149221, NM(499), SITE(90246), t149222, uint32_t(7)); }); });
}
if (less(get(T6_64494, NM(302), SITE(90247)), Value(1.6), 1)) {
(void)({ const Value t149224 = P15_64498; ({ const Value t149225[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t149224, NM(487), SITE(90248), t149225, uint32_t(2)); }); });
}
}
} }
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
// hopbarn 44127
Value w9909(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64659 = c[0]; Value i_64660 = c[1]; Value T6_64661 = c[2]; 
Value P15_64662 = f419(K2_64659, T6_64661, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t149689 = T6_64661; ({ const Value t149690[] = {Value(1.0)}; invoke(t149689, NM(61), SITE(90528), t149690, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t149691 = P15_64662; ({ const Value t149692[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_1035, Value(0.0)}; invoke(t149691, NM(282), SITE(90529), t149692, uint32_t(8)); }); });
(void)({ const Value t149693 = P15_64662; ({ const Value t149694[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t149693, NM(488), SITE(90530), t149694, uint32_t(5)); }); });
(void)({ const Value t149695 = P15_64662; ({ const Value t149696[] = {({ const Value t149697 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t149698[] = {Value(function(w9910, "", 1, {}, 2))}; invoke(t149697, NM(16), SITE(90531), t149698, uint32_t(1)); }); }), get(P15_64662, NM(190), SITE(90532)), Value(0.6)}; invoke(t149695, NM(210), SITE(90533), t149696, uint32_t(3)); }); });
(void)({ const Value t149699 = P15_64662; ({ const Value t149700[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t149701 = P15_64662; ({ const Value t149702[] = {G.TILE_1035}; invoke(t149701, NM(491), SITE(90534), t149702, uint32_t(1)); }); })}; invoke(t149699, NM(487), SITE(90535), t149700, uint32_t(2)); }); });
(void)({ const Value t149703 = P15_64662; ({ const Value t149704[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t149703, NM(488), SITE(90536), t149704, uint32_t(5)); }); });
(void)({ const Value t149705 = P15_64662; ({ const Value t149706[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_64660, NM(516), SITE(90537))}; invoke(t149705, NM(495), SITE(90538), t149706, uint32_t(9)); }); });
(void)({ const Value t149707 = P15_64662; ({ const Value t149708[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_1035}; invoke(t149707, NM(494), SITE(90539), t149708, uint32_t(7)); }); });
(void)({ const Value t149709 = P15_64662; ({ const Value t149710[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_64660, NM(516), SITE(90540)), Value(2.0))}; invoke(t149709, NM(495), SITE(90541), t149710, uint32_t(9)); }); });
if ((less(get(get(K2_64659, NM(207), SITE(90542)), NM(502), SITE(90543)), Value(0.1), 1) && less(get(K2_64659, NM(559), SITE(90544)), Value(0.3), 0))) {
(void)({ const Value t149711 = P15_64662; ({ const Value t149712[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t149711, NM(488), SITE(90545), t149712, uint32_t(6)); }); });
}
(void)({ const Value t149713 = P15_64662; ({ const Value t149714[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t149713, NM(496), SITE(90546), t149714, uint32_t(5)); }); });
(void)({ const Value t149715 = P15_64662; ({ const Value t149716[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t149715, NM(490), SITE(90547), t149716, uint32_t(5)); }); });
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
// needle 44404
Value w9928(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64823 = c[0]; Value i_64824 = c[1]; Value T6_64825 = c[2]; 
double g_64826 = Jmax(1.3, (0.9 / num(get(T6_64825, NM(302), SITE(90832))))); Value P15_64827 = f419(K2_64823, T6_64825, made(SHAPE(965), {Value(g_64826)})); Value rock3_64828 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_64829 = 5.0;
{ double e_64830 = 0.0;
for (; (e_64830 < n3_64829); (e_64830 = (e_64830 + 1.0))) {
{
double a2_64831 = ({ double t150216 = ((e_64830 - 2.0) * 27.0); (t150216 + (12.0 * num(({ const Value t150214 = T6_64825; ({ const Value t150215[] = {Value(1.0), Value(e_64830)}; invoke(t150214, NM(61), SITE(90833), t150215, uint32_t(2)); }); })))); }); double h4_64832 = (40.0 + ({ double t150219 = (42.0 * num(({ const Value t150217 = T6_64825; ({ const Value t150218[] = {Value(2.0), Value(e_64830)}; invoke(t150217, NM(61), SITE(90834), t150218, uint32_t(2)); }); }))); (t150219 * std::sin((((e_64830 + 0.7) / 5.4) * M_PI))); })); double w_64833 = (11.0 + (9.0 * num(({ const Value t150220 = T6_64825; ({ const Value t150221[] = {Value(3.0), Value(e_64830)}; invoke(t150220, NM(61), SITE(90835), t150221, uint32_t(2)); }); })))); Value l_64834 = listed({listed({Value((a2_64831 - (w_64833 * 0.8))), Value((-8.0))})});
{ double q2_64835 = 0.0;
for (; (q2_64835 <= 8.0); (q2_64835 = (q2_64835 + 1.0))) {
(void)({ const Value t150223 = l_64834; ({ const Value t150224[] = {listed({Value((a2_64831 - (w_64833 * ({ double t150227 = (0.5 - (0.16 * (q2_64835 / 8.0))); (t150227 + (0.12 * num(({ const Value t150225 = T6_64825; ({ const Value t150226[] = {Value((20.0 + q2_64835)), Value(e_64830)}; invoke(t150225, NM(61), SITE(90836), t150226, uint32_t(2)); }); })))); })))), Value(((h4_64832 * q2_64835) / 8.0))})}; invoke(t150223, NM(2), SITE(90837), t150224, uint32_t(1)); }); });
} }
{ double q2_64836 = 8.0;
for (; (q2_64836 >= 0.0); (q2_64836 = (q2_64836 - 1.0))) {
(void)({ const Value t150229 = l_64834; ({ const Value t150230[] = {listed({Value((a2_64831 + (w_64833 * ({ double t150233 = (0.46 - (0.12 * (q2_64836 / 8.0))); (t150233 + (0.14 * num(({ const Value t150231 = T6_64825; ({ const Value t150232[] = {Value((30.0 + q2_64836)), Value(e_64830)}; invoke(t150231, NM(61), SITE(90838), t150232, uint32_t(2)); }); })))); })))), Value(((h4_64832 * q2_64836) / 8.0))})}; invoke(t150229, NM(2), SITE(90839), t150230, uint32_t(1)); }); });
} }
(void)({ const Value t150234 = l_64834; ({ const Value t150235[] = {listed({Value((a2_64831 + (w_64833 * 0.8))), Value((-8.0))})}; invoke(t150234, NM(2), SITE(90840), t150235, uint32_t(1)); }); });
(void)({ const Value t150236 = P15_64827; ({ const Value t150237[] = {l_64834, rock3_64828}; invoke(t150236, NM(487), SITE(90841), t150237, uint32_t(2)); }); });
(void)({ const Value t150238 = P15_64827; ({ const Value t150239[] = {({ const Value t150242 = ({ const Value t150240 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t150241[] = {Value(function(w9929, "", 1, {Value(a2_64831), Value(w_64833), Value(h4_64832)}, 2))}; invoke(t150240, NM(16), SITE(90842), t150241, uint32_t(1)); }); }); ({ const Value t150243[] = {listed({listed({listed({Value((a2_64831 + (w_64833 * 0.08))), Value((h4_64832 * 0.95))}), listed({Value((a2_64831 + (w_64833 * 0.14))), Value((h4_64832 * 0.1))})})})}; invoke(t150242, NM(358), SITE(90843), t150243, uint32_t(1)); }); }), ({ const Value t150244 = K2_64823; ({ const Value t150245[] = {G.BLACK3_1032, Value(0.28)}; invoke(t150244, NM(479), SITE(90844), t150245, uint32_t(2)); }); }), Value(0.8)}; invoke(t150238, NM(210), SITE(90845), t150239, uint32_t(3)); }); });
(void)({ const Value t150246 = P15_64827; ({ const Value t150247[] = {listed({listed({Value((a2_64831 + (w_64833 * 0.12))), Value(h4_64832)}), listed({Value((a2_64831 + (w_64833 * 0.4))), Value(h4_64832)}), listed({Value((a2_64831 + (w_64833 * 0.5))), Value(0.0)}), listed({Value((a2_64831 + (w_64833 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t150246, NM(215), SITE(90846), t150247, uint32_t(2)); }); });
if (((less(get(get(K2_64823, NM(207), SITE(90847)), NM(577), SITE(90848)), Value(0.0), 1) && less(get(get(K2_64823, NM(504), SITE(90849)), NM(542), SITE(90850)), Value(0.05), 0)) && (e_64830 < 2.0))) {
{
double u_64838 = (0.3 + (0.5 * std::fabs(std::sin(({ double t150248 = (num(get(K2_64823, NM(507), SITE(90851))) * 0.008); (t150248 + e_64830); }))))); double y_64839 = (h4_64832 * u_64838);
(void)({ const Value t150249 = P15_64827; ({ const Value t150250[] = {listed({listed({listed({Value((a2_64831 - (w_64833 * 0.2))), Value(h4_64832)}), listed({Value((a2_64831 - (w_64833 * 0.3))), Value(y_64839)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t150249, NM(210), SITE(90852), t150250, uint32_t(3)); }); });
(void)({ const Value t150251 = P15_64827; ({ const Value t150252[] = {Value((a2_64831 - (w_64833 * 0.34))), Value(y_64839), Value(1.0), Value(1.7), ({ Value t150253 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t150253, e_64830); }), Value(false)}; invoke(t150251, NM(488), SITE(90853), t150252, uint32_t(6)); }); });
(void)({ const Value t150254 = P15_64827; ({ const Value t150255[] = {Value((a2_64831 - (w_64833 * 0.3))), Value(h4_64832), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t150254, NM(488), SITE(90854), t150255, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t150256[] = {K2_64823, P15_64827, Value(104.0), Value(15.0), get(i_64824, NM(516), SITE(90855))}; call(G.skirt_1320, undefined, t150256, uint32_t(5)); });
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
// species 45912
Value w10062(const Call& c) { (void)c;     Value r4_65605 = c[0]; 
return (less(r4_65605, Value(0.5), 0) ? listed({TX(225), Value(6.0), Value(11.0)}) : (less(r4_65605, Value(0.7), 0) ? listed({TX(1982), Value(12.0), Value(18.0)}) : listed({TX(24), Value(1.5), Value(3.0)})));
}
// much 48764
Value w10214(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66279 = c[0]; 
return Value(({ Value t153779 = element(q2_66279, 1.0); (num(t153779) * (truthy(({ const Value t153777 = G.LAW_1520; ({ const Value t153778[] = {element(q2_66279, 0.0)}; invoke(t153777, NM(84), SITE(93034), t153778, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// bay 48980
Value w10253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66470 = c[0]; Value side8_66471 = c[1]; 
for (Walk t154179(({ const Value t154180 = self; ({ const Value t154181[] = {s2_66470, add(s2_66470, Value(0.01)), side8_66471}; invoke(t154180, NM(1562), SITE(93319), t154181, uint32_t(3)); }); })); t154179.next();) { Value q2_66472 = t154179.now();
if (!truthy(get(q2_66472, NM(462), SITE(93320)))) {
return Value(({ Value t154187 = get(G.BAY2_1500, NM(62), SITE(93321)); (num(t154187) * ({ Value t154186 = ({ const Value t154182[] = {s2_66470, get(q2_66472, NM(60), SITE(93322)), ({ Value t154183 = get(q2_66472, NM(60), SITE(93323)); add(t154183, get(G.BAY2_1500, NM(563), SITE(93324))); })}; call(G.ease_267, undefined, t154182, uint32_t(3)); }); Jmin(num(t154186), (1.0 - num(({ const Value t154184[] = {s2_66470, Value(({ Value t154185 = get(q2_66472, NM(129), SITE(93325)); (num(t154185) - num(get(G.BAY2_1500, NM(563), SITE(93326)))); })), get(q2_66472, NM(129), SITE(93327))}; call(G.ease_267, undefined, t154184, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// company 50610
Value w10397(const Call& c) { Globals& G = *now_; (void)c;     Value k_67192 = c[0]; Value rear2_67193 = c[1]; 
return (truthy(({ Value t155401 = G.BENCH_1651; element(t155401, ({ const Value t155400[] = {k_67192, rear2_67193}; call(G.sort_1654, undefined, t155400, uint32_t(2)); })); })) ? ({ Arr* t155387 = array(2); t155387->push(listed({get(({ const Value t155388[] = {({ const Value t155389[] = {k_67192, rear2_67193}; call(G.sort_1654, undefined, t155389, uint32_t(2)); })}; call(G.posed_1663, undefined, t155388, uint32_t(1)); }), NM(817), SITE(94121)), Value(0.0), Value(1.0), ({ 0.0; undefined; }), get(({ Value t155391 = G.RIDER_1660; element(t155391, ({ const Value t155390[] = {k_67192, rear2_67193}; call(G.sort_1654, undefined, t155390, uint32_t(2)); })); }), NM(281), SITE(94122))})); spread(t155387, ({ const Value t155394 = ({ const Value t155392[] = {({ const Value t155393[] = {k_67192, rear2_67193}; call(G.sort_1654, undefined, t155393, uint32_t(2)); })}; call(G.rows2_1653, undefined, t155392, uint32_t(1)); }); ({ const Value t155395[] = {Value(function(w10398, "", 2, {}, 2))}; invoke(t155394, NM(16), SITE(94123), t155395, uint32_t(1)); }); })); Value{t155387}; }) : ({ Value t155397; t155397 = ({ const Value t155398 = made(SHAPE(1617), {Value(function(w10399, "tuk", 0, {}, 2)), Value(function(w10400, "trike", 0, {}, 2)), Value(function(w10401, "safari", 0, {}, 2)), Value(function(w10402, "songthaew", 0, {}, 2)), Value(function(w10404, "buggy", 0, {}, 2))}); const Value t155399 = element(t155398, k_67192); if (t155399.none()) goto L155396; call(t155399, t155398, nullptr, uint32_t(0)); }); L155396: t155397; }));
}
// hashOf 50741
Value w10415(const Call& c) { Globals& G = *now_; (void)c;     Value a2_67233 = c[0]; Value b_67234 = c[1]; 
return ({ const Value t155477[] = {Value(double(i32(num(a2_67233)) | i32(0.0))), Value(47.0), b_67234}; call(G.hash_268, undefined, t155477, uint32_t(3)); });
}
// function 51648
Value w10471(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_67404 = c.fn->held_()[0];  Value o_67409 = c[0]; 
return Value(((((((num(get(o_67409, NM(103), SITE(94575))) - num(s2_67404)) < 130.0) && ((num(get(o_67409, NM(103), SITE(94576))) - num(s2_67404)) > (-70.0))) && !truthy(({ const Value t155959 = G.SILENT_1704; ({ const Value t155960[] = {get(o_67409, NM(152), SITE(94577))}; invoke(t155959, NM(84), SITE(94578), t155960, uint32_t(1)); }); }))) && !truthy(get(o_67409, NM(757), SITE(94579)))) && !truthy(get(o_67409, NM(838), SITE(94580)))));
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
// verge 52289
Value w10541(const Call& c) { Globals& G = *now_; (void)c;     Value d_67672 = c[0]; 
return ({ const Value t156680[] = {d_67672, Value(G.SIDE4_1744)}; call(G.edge3_1752, undefined, t156680, uint32_t(2)); });
}
// function 52864
Value w10600(const Call& c) { (void)c;   const Value o_67944 = c.fn->held_()[0]; const Value v_67939 = c.fn->held_()[1];  Value q2_67949 = c[0]; 
return Value((((((!equal(q2_67949, o_67944) && less(get(q2_67949, NM(370), SITE(96032)), Value(0.0), 1)) && !truthy(get(q2_67949, NM(757), SITE(96033)))) && ({ Value t157363 = get(q2_67949, NM(296), SITE(96034)); less(t157363, Value((num(v_67939) - 2.5)), 0); })) && (std::fabs(({ Value t157364 = get(q2_67949, NM(103), SITE(96035)); (num(t157364) - num(get(o_67944, NM(103), SITE(96036)))); })) < 14.0)) && (std::fabs(({ Value t157365 = get(q2_67949, NM(81), SITE(96037)); (num(t157365) - num(get(o_67944, NM(81), SITE(96038)))); })) > 0.6)));
}
// ridden 53331
Value w10638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68141 = c[0]; Value d_68142 = c[1]; Value dz_68143 = c[2]; Value a2_68144 = c[3]; 
double m3_68145 = (num(dz_68143) * num(get(o_68141, NM(370), SITE(96529))));
return ((std::fabs(m3_68145) < 0.02) ? Value(0.0) : add(f871(f870(o_68141, m3_68145, a2_68144, ({ Value t157844 = ({ const Value t157841 = self; ({ const Value t157842[] = {o_68141}; invoke(t157841, NM(1723), SITE(96530), t157842, uint32_t(1)); }); }); Jmin(num(t157844), num(({ const Value t157843[] = {o_68141}; call(G.slide_1809, undefined, t157843, uint32_t(1)); }))); })), d_68142, m3_68145), Value(0.06)));
}
// word 53904
Value w10692(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far8_68455 = c[0]; Value t158578 = c[1]; if (t158578.undef()) t158578 = TX(9); Value right3_68456 = t158578; 
if (((({ Value t158579 = get(self, NM(1291), SITE(97216)); !equal(t158579, ({ 0.0; undefined; })); }) && (({ Value t158580 = get(get(self, NM(807), SITE(97217)), NM(507), SITE(97218)); (num(t158580) - num(get(self, NM(1291), SITE(97219)))); }) < 2.0)) && ({ Value t158581 = get(get(self, NM(807), SITE(97220)), NM(507), SITE(97221)); less(t158581, get(self, NM(1291), SITE(97222)), 3); }))) {
return listed({TX(11844), TX(2)});
}
if (((({ Value t158582 = get(get(self, NM(807), SITE(97223)), NM(507), SITE(97224)); (num(t158582) - num(get(self, NM(2059), SITE(97225)))); }) < 2.0) && ({ Value t158583 = get(get(self, NM(807), SITE(97226)), NM(507), SITE(97227)); less(t158583, get(self, NM(2059), SITE(97228)), 3); }))) {
return listed({TX(11845), TX(2)});
}
if (!truthy(get(self, NM(220), SITE(97229)))) {
return null;
}
{
Value T6_68457 = get(self, NM(807), SITE(97230)); Value E2_68458 = (truthy(({ const Value t158587 = ({ const Value t158586 = get(self, NM(459), SITE(97234)); !truthy(t158586) ? t158586 : Value(!truthy(get(self, NM(2077), SITE(97235)))); }); !truthy(t158587) ? t158587 : Value(!truthy(get(self, NM(1892), SITE(97236)))); })) ? ({ const Value t158584 = self; ({ const Value t158585[] = {get(T6_68457, NM(103), SITE(97231)), Value(Jmax(12.0, (Jmax(0.0, num(get(T6_68457, NM(296), SITE(97232)))) * 4.2)))}; invoke(t158584, NM(101), SITE(97233), t158585, uint32_t(2)); }); }) : null);
if (truthy(E2_68458)) {
return ((less(get(E2_68458, NM(473), SITE(97237)), Value(1.5), 0) && (std::fabs(num(get(T6_68457, NM(296), SITE(97238)))) < 1.5)) ? listed({TX(11846), TX(5299)}) : listed({TX(11847), TX(3031)}));
}
}
if (truthy(({ const Value t158589 = get(self, NM(3030), SITE(97239)); !truthy(t158589) ? t158589 : Value((({ Value t158588 = get(get(self, NM(807), SITE(97240)), NM(507), SITE(97241)); (num(t158588) - num(get(self, NM(2396), SITE(97242)))); }) < 0.5)); }))) {
return listed({glue({TX(11848), (truthy(right3_68456) ? glue({TX(3641), right3_68456}) : TX(11849))}), TX(5299)});
}
if (truthy(get(self, NM(629), SITE(97243)))) {
return listed({glue({TX(11850)}), TX(3031)});
}
if ((!equal(get(self, NM(146), SITE(97244)), null) && less(get(self, NM(146), SITE(97245)), Value(0.0), 1))) {
return listed({glue({TX(11851), ({ const Value t158590[] = {get(self, NM(146), SITE(97246))}; call(far8_68455, undefined, t158590, uint32_t(1)); }), TX(11852), (truthy(right3_68456) ? glue({TX(3641), right3_68456}) : TX(11849))}), (equal(get(self, NM(152), SITE(97247)), null) ? TX(5299) : TX(3031))});
}
return null;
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
// mixAt 55157
Value w10786(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_69021 = c[0]; 
Value M7_69022 = get(get(self, NM(807), SITE(99119)), NM(845), SITE(99120)); Value k_69023 = get(({ Value t160389 = get(get(get(self, NM(4), SITE(99121)), NM(104), SITE(99122)), NM(649), SITE(99123)); element(t160389, get(p_69021, NM(623), SITE(99124))); }), NM(845), SITE(99125));
return element(M7_69022, (truthy(({ const Value t160392 = get(p_69021, NM(462), SITE(99129)); truthy(t160392) ? t160392 : Value(equal(get(p_69021, NM(670), SITE(99130)), TX(486))); })) ? TX(486) : (truthy(({ const Value t160391 = ({ const Value t160390 = k_69023; !truthy(t160390) ? t160390 : element(M7_69022, k_69023); }); !truthy(t160391) ? t160391 : Value(!equal(get(p_69021, NM(670), SITE(99128)), TX(593))); })) ? k_69023 : (truthy(element(M7_69022, get(p_69021, NM(670), SITE(99127)))) ? get(p_69021, NM(670), SITE(99126)) : TX(41)))));
}
// h4 56974
Value w10891(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_69649 = c.fn->held_()[0]; const Value i_69655 = c.fn->held_()[1];  Value e_69669 = c[0]; 
return ({ const Value t162546 = self; ({ const Value t162547[] = {add(e_69669, Value((less(side8_69649, Value(0.0), 0) ? 20.0 : 0.0))), i_69655}; invoke(t162546, NM(140), SITE(101730), t162547, uint32_t(2)); }); });
}
// doze 57508
Value w11024(const Call& c) { Globals& G = *now_; (void)c;     Value t_70229 = c[0]; 
return made(SHAPE(1716), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t163542[] = {Value((num(t_70229) * 1.3))}; call(G.sin4_1932, undefined, t163542, uint32_t(1)); })))))});
}
// pee 57513
Value w11029(const Call& c) { Globals& G = *now_; (void)c;     Value t_70234 = c[0]; 
return made(SHAPE(1706), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t163547[] = {t_70234, Value(7.0), Value(1.2)}; call(G.tog_1943, undefined, t163547, uint32_t(3)); })))))});
}
// flute 57543
Value w11041(const Call& c) { Globals& G = *now_; (void)c;     Value t_70252 = c[0]; 
return made(SHAPE(1709), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t163590[] = {Value((num(t_70252) * 9.0))}; call(G.sin4_1932, undefined, t163590, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t163591[] = {Value((num(t_70252) * 2.0))}; call(G.sin4_1932, undefined, t163591, uint32_t(1)); }))))});
}
// cheer 57551
Value w11046(const Call& c) { Globals& G = *now_; (void)c;     Value t_70258 = c[0]; 
return made(SHAPE(1727), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t163605[] = {Value((num(t_70258) * 12.0))}; call(G.sin4_1932, undefined, t163605, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t163606[] = {({ const Value t163607[] = {Value((num(t_70258) * 7.0))}; call(G.sin4_1932, undefined, t163607, uint32_t(1)); })}; call(G.abs3_1934, undefined, t163606, uint32_t(1)); }))))});
}
// curveTo 59997
Value w11141(const Call& c) { (void)c;     Value c2_70473 = c[0]; Value a2_70474 = c[1]; Value b_70475 = c[2]; Value d_70476 = c[3]; 
return ({ const Value t163945 = c2_70473; ({ Arr* t163946 = array(3); t163946->push(a2_70474); t163946->push(b_70475); spread(t163946, d_70476); const Value t163946r = invoke(t163945, NM(327), SITE(102185), t163946->a, uint32_t(t163946->n)); keep(t163946); t163946r; }); });
}
// function 61294
Value w11166(const Call& c) { (void)c;     Value p_70573 = c[0]; 
return element(p_70573, 0.0);
}
// P15 62941
Value f11269(Value q2_71029, Value mixc18_71026, Value L5_71027) { Globals& G = *now_; 
Value o_71030 = ({ const Value t165527[] = {({ const Value t165528 = L5_71027; ({ const Value t165529[] = {q2_71029}; invoke(t165528, NM(193), SITE(103122), t165529, uint32_t(1)); }); }), get(L5_71027, NM(104), SITE(103123)), Value(0.12)}; call(mixc18_71026, undefined, t165527, uint32_t(3)); });
return (less(get(L5_71027, NM(65), SITE(103125)), Value(0.01), 1) ? ({ const Value t165530[] = {o_71030, ({ const Value t165531[] = {q2_71029}; call(G.lampOn_2105, undefined, t165531, uint32_t(1)); }), Value((0.42 * num(get(L5_71027, NM(65), SITE(103124)))))}; call(mixc18_71026, undefined, t165530, uint32_t(3)); }) : o_71030);
}
Value w11269(const Call& c) { (void)c; const Value mixc18_71026 = c.fn->held_()[0]; const Value L5_71027 = c.fn->held_()[1]; return Value(f11269(c[0], mixc18_71026, L5_71027)); }
// past 63399
bool f11318(Value q2_71248, Value hit3_71219, Value g_71198) { 
return (!truthy(get(q2_71248, NM(860), SITE(103993))) || ({ Value t166467 = get(q2_71248, NM(710), SITE(103994)); less(t166467, Value(({ double t166466 = ({ double t166465 = (truthy(hit3_71219) ? ({ Value t166464 = ({ Value t166463 = get(get(hit3_71219, NM(488), SITE(103995)), NM(7), SITE(103996)); add(t166463, get(get(hit3_71219, NM(488), SITE(103997)), NM(60), SITE(103998))); }); (num(t166464) - num(get(g_71198, NM(103), SITE(103999)))); }) : 5.0); (t166465 + (num(get(g_71198, NM(85), SITE(104000))) / 2.0)); }); (t166466 + (truthy(get(get(q2_71248, NM(860), SITE(104001)), NM(568), SITE(104002))) ? 4.0 : 1.0)); })), 1); }));
}
// function 64065
Value w11364(const Call& c) { (void)c;   const Value more8_71400 = c.fn->held_()[0];   
return ({ const Value t167003 = more8_71400; ({ const Value t167004[] = {Value(function(w11365, "", 1, {}, 2))}; invoke(t167003, NM(529), SITE(104442), t167004, uint32_t(1)); }); });
}
// function 68446
static Sleeper g11436(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71609 = c.fn->held_()[0]; const Value b_71610 = c.fn->held_()[1];  
while (!truthy(get(a2_71609, NM(1144), SITE(105238)))) {
{
(void)({ const Value t168095 = ({ Value t168094 = get(a2_71609, NM(7), SITE(105239)); add(t168094, Value((num(get(a2_71609, NM(370), SITE(105240))) * 0.6))); }); set(b_71610, NM(7), t168095, SITE(105241)); t168095; });
(void)({ const Value t168096 = get(a2_71609, NM(370), SITE(105242)); set(b_71610, NM(370), t168096, SITE(105243)); t168096; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t168097 = true; set(b_71610, NM(1144), Value(t168097), SITE(105244)); t168097; });
co_return undefined;
}
Value w11436(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11436(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// packets 70962
Value w11690(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72432 = c[0]; Value a2_72433 = c[1]; Value x_72434 = c[2]; Value y_72435 = c[3]; Value m3_72436 = c[4]; Value t_72437 = c[5]; Value line10_72438 = c[6]; 
Value P15_72439 = ({ const Value t171285[] = {K2_72432, a2_72433, x_72434, y_72435, m3_72436, line10_72438}; call(G.pen2_2236, undefined, t171285, uint32_t(6)); });
(void)({ const Value t171286 = P15_72439; ({ const Value t171287[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t171288[] = {TX(655)}; call(t_72437, undefined, t171288, uint32_t(1)); })}; invoke(t171286, NM(488), SITE(107839), t171287, uint32_t(5)); }); });
for (Walk t171289(listed({listed({Value((-0.16)), TX(1700), Value(0.12)}), listed({Value((-0.03)), TX(1726), Value(0.16)}), listed({Value(0.09), TX(11968), Value(0.1)})})); t171289.next();) { const Value t171290 = listOf(t171289.now()); Value u_72440 = element(t171290, 0.0); Value q2_72441 = element(t171290, 1.0); Value h4_72442 = element(t171290, 2.0);
{
(void)({ const Value t171291 = P15_72439; ({ const Value t171292[] = {listed({listed({u_72440, Value(0.025)}), listed({add(u_72440, Value(0.1)), Value(0.025)}), listed({add(u_72440, Value(0.09)), h4_72442}), listed({add(u_72440, Value(0.01)), h4_72442})}), ({ const Value t171293[] = {q2_72441}; call(t_72437, undefined, t171293, uint32_t(1)); })}; invoke(t171291, NM(509), SITE(107840), t171292, uint32_t(2)); }); });
(void)({ const Value t171294 = P15_72439; ({ const Value t171295[] = {listed({listed({add(u_72440, Value(0.05)), h4_72442}), listed({add(u_72440, Value(0.06)), add(h4_72442, Value(0.07))})}), ({ const Value t171296[] = {TX(802)}; call(t_72437, undefined, t171296, uint32_t(1)); }), Value(0.012)}; invoke(t171294, NM(49), SITE(107841), t171295, uint32_t(3)); }); });
}
}
return undefined;
}
// tyre 71124
Value w11725(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72721 = c[0]; Value a2_72722 = c[1]; Value x_72723 = c[2]; Value y_72724 = c[3]; Value m3_72725 = c[4]; Value t_72726 = c[5]; Value line10_72727 = c[6]; 
Value P15_72728 = ({ const Value t171593[] = {K2_72721, a2_72722, x_72723, y_72724, m3_72725, line10_72727}; call(G.pen2_2236, undefined, t171593, uint32_t(6)); });
(void)({ const Value t171594 = P15_72728; ({ const Value t171595[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t171596[] = {TX(896)}; call(t_72726, undefined, t171596, uint32_t(1)); })}; invoke(t171594, NM(349), SITE(107954), t171595, uint32_t(4)); }); });
(void)({ const Value t171597 = P15_72728; ({ const Value t171598[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t171599[] = {TX(655)}; call(t_72726, undefined, t171599, uint32_t(1)); }), Value(false)}; invoke(t171597, NM(349), SITE(107955), t171598, uint32_t(5)); }); });
return undefined;
}
// creeper 72936
Value w11840(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_2444;
}
// jack 72951
Value w11855(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_2443;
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
// now2 73761
Value w11946(const Call& c) { (void)c;      
return ({ const Value t173805 = global(NM(218), SITE(109064)); invoke(t173805, NM(219), SITE(109065), nullptr, uint32_t(0)); });
}
// gusty 75544
Value w12025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74244 = c[0]; 
Value W9_74245 = get(self, NM(96), SITE(110410)); Value k_74246 = get(self, NM(1543), SITE(110411));
return Value(({ double t175120 = ({ Value t175116 = element(k_74246, 0.0); (num(t175116) * std::sin(({ Value t175115 = element(W9_74245, 0.0); (num(t175115) - ({ double t175114 = (num(x_74244) * num(element(G.GUSTS_2374, 0.0))); (t175114 / num(get(self, NM(563), SITE(110412)))); })); }))); }); (t175120 + ({ Value t175119 = element(k_74246, 1.0); (num(t175119) * std::sin(({ Value t175118 = element(W9_74245, 1.0); (num(t175118) - ({ double t175117 = (num(x_74244) * num(element(G.GUSTS_2374, 1.0))); (t175117 / num(get(self, NM(563), SITE(110413)))); })); }))); })); }));
}
// wiper 76685
Value w12114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74688 = c[0]; Value g_74689 = c[1]; Value m3_74690 = c[2]; Value u_74691 = c[3]; Value t176738 = c[4]; if (t176738.undef()) t176738 = Value(1.0); Value a2_74692 = t176738; 
if (less(a2_74692, Value(0.02), 0)) {
return undefined;
}
const Value t176739 = K2_74688; needObject(t176739); Value c2_74693 = get(t176739, NM(186), SITE(111689)); Value was_74694 = get(c2_74693, NM(30), SITE(111690)); double k_74695 = (0.22 + (0.6 * num(u_74691))); double x02_74696 = (num(add(element(g_74689, 0.0), Value(0.03))) * num(m3_74690)); double y02_74697 = ((-num(add(element(g_74689, 1.0), Value(0.02)))) * num(m3_74690)); double x12_74698 = ({ double t176741 = (num(({ const Value t176740[] = {element(g_74689, 0.0), element(g_74689, 2.0), Value(k_74695)}; call(G.mix3_265, undefined, t176740, uint32_t(3)); })) * num(m3_74690)); (t176741 + (0.05 * num(m3_74690))); }); double y12_74699 = ({ double t176743 = ((-num(({ const Value t176742[] = {element(g_74689, 1.0), element(g_74689, 3.0), Value(k_74695)}; call(G.mix3_265, undefined, t176742, uint32_t(3)); }))) * num(m3_74690)); (t176743 - (0.05 * num(m3_74690))); });
(void)({ const double t176744 = (num(was_74694) * num(a2_74692)); set(c2_74693, NM(30), Value(t176744), SITE(111691)); t176744; });
(void)({ const Value t176747 = ({ const Value t176745 = K2_74688; ({ const Value t176746[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t176745, NM(479), SITE(111692), t176746, uint32_t(2)); }); }); set(c2_74693, NM(289), t176747, SITE(111693)); t176747; });
(void)({ const double t176748 = Jmax(1.5, (0.07 * num(m3_74690))); set(c2_74693, NM(290), Value(t176748), SITE(111694)); t176748; });
(void)({ const Value t176749 = TX(225); set(c2_74693, NM(325), t176749, SITE(111695)); t176749; });
(void)({ const Value t176750 = c2_74693; invoke(t176750, NM(119), SITE(111696), nullptr, uint32_t(0)); });
(void)({ const Value t176751 = c2_74693; ({ const Value t176752[] = {Value(x02_74696), Value(y02_74697)}; invoke(t176751, NM(326), SITE(111697), t176752, uint32_t(2)); }); });
(void)({ const Value t176753 = c2_74693; ({ const Value t176754[] = {Value(x12_74698), Value(y12_74699)}; invoke(t176753, NM(276), SITE(111698), t176754, uint32_t(2)); }); });
(void)({ const Value t176755 = c2_74693; invoke(t176755, NM(291), SITE(111699), nullptr, uint32_t(0)); });
(void)({ const Value t176756 = get(K2_74688, NM(190), SITE(111700)); set(c2_74693, NM(289), t176756, SITE(111701)); t176756; });
(void)({ const double t176757 = 0.7; set(c2_74693, NM(290), Value(t176757), SITE(111702)); t176757; });
(void)({ const Value t176758 = c2_74693; invoke(t176758, NM(291), SITE(111703), nullptr, uint32_t(0)); });
(void)({ const Value t176759 = was_74694; set(c2_74693, NM(30), t176759, SITE(111704)); t176759; });
return undefined;
}
// rainAt 77022
Value w12144(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74887 = c[0]; Value t_74888 = c[1]; 
Value W9_74889 = get(self, NM(1013), SITE(112078)); double n3_74890 = Jround((num(X_74887) / 400.0)); Value m3_74891 = ({ const Value t177196 = self; Value t177195 = get(t177196, NM(57), SITE(112079)); if (!truthy(t177195)) { t177195 = construct(global(NM(653), SITE(112081)), nullptr, uint32_t(0)); set(t177196, NM(57), t177195, SITE(112080)); } t177195; }); Value v_74892 = ({ const Value t177197 = m3_74891; ({ const Value t177198[] = {Value(n3_74890)}; invoke(t177197, NM(75), SITE(112082), t177198, uint32_t(1)); }); });
if (truthy(({ const Value t177200 = v_74892; !truthy(t177200) ? t177200 : Value((({ Value t177199 = get(self, NM(507), SITE(112083)); (num(t177199) - num(element(v_74892, 2.0))); }) < 3.0)); }))) {
return v_74892;
}
Value o_74893 = ({ const Value t177201 = get(self, NM(4), SITE(112084)); ({ const Value t177202[] = {Value((n3_74890 * 400.0)), t_74888}; invoke(t177201, NM(81), SITE(112085), t177202, uint32_t(2)); }); });
if (less(get(m3_74891, NM(111), SITE(112086)), Value(160.0), 1)) {
(void)({ const Value t177203 = m3_74891; invoke(t177203, NM(478), SITE(112087), nullptr, uint32_t(0)); });
}
Value r4_74894 = listed({(((({ Value t177204 = get(o_74893, NM(733), SITE(112090)); !equal(t177204, ({ 0.0; undefined; })); }) && equal(get(W9_74889, NM(219), SITE(112091)), TX(3549))) && less(get(W9_74889, NM(125), SITE(112092)), Value(1.0), 3)) ? get(o_74893, NM(733), SITE(112088)) : get(o_74893, NM(542), SITE(112089))), get(o_74893, NM(551), SITE(112093)), get(self, NM(507), SITE(112094))});
(void)({ const Value t177205 = m3_74891; ({ const Value t177206[] = {Value(n3_74890), r4_74894}; invoke(t177205, NM(76), SITE(112095), t177206, uint32_t(2)); }); });
return r4_74894;
}
// g 77998
Value w12219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75805 = c[0]; Value b_75806 = c[1]; Value c2_75807 = c[2]; Value d_75808 = c[3]; Value s2_75809 = restArgs(c, 4); 
Value q2_75810 = ({ const Value t178731 = get(self, NM(7), SITE(113389)); ({ const Value t178732[] = {a2_75805, b_75806, c2_75807, d_75808}; invoke(t178731, NM(301), SITE(113390), t178732, uint32_t(4)); }); });
(void)({ const Value t178733 = s2_75809; ({ const Value t178734[] = {Value(function(w12220, "", 1, {q2_75810}, 2))}; invoke(t178733, NM(21), SITE(113391), t178734, uint32_t(1)); }); });
return q2_75810;
}
// mixc_ 80011
Value w12432(const Call& c) { (void)c;     Value K2_76685 = c[0]; Value q2_76686 = c[1]; Value t_76687 = c[2]; 
return ({ const Value t180750 = K2_76685; ({ const Value t180751[] = {({ const Value t180752 = K2_76685; ({ const Value t180753[] = {({ const Value t180754 = get(K2_76685, NM(207), SITE(114618)); ({ const Value t180755[] = {q2_76686}; invoke(t180754, NM(193), SITE(114619), t180755, uint32_t(1)); }); }), Value(0.3)}; invoke(t180752, NM(512), SITE(114620), t180753, uint32_t(2)); }); }), get(get(K2_76685, NM(207), SITE(114621)), NM(49), SITE(114622)), t_76687}; invoke(t180750, NM(480), SITE(114623), t180751, uint32_t(3)); }); });
}
// baseOf 80024
Value w12434(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76706 = c[0]; Value a2_76707 = c[1]; Value b_76708 = c[2]; 
Value l_76709 = ({ const Value t180780 = ({ const Value t180779[] = {get(K2_76706, NM(515), SITE(114635))}; call(G.ageOf_1930, undefined, t180779, uint32_t(1)); }); ({ const Value t180781[] = {a2_76707, b_76708}; invoke(t180780, NM(578), SITE(114636), t180781, uint32_t(2)); }); }); Value q2_76710 = ({ const Value t180782 = l_76709; ({ const Value t180783[] = {Value(function(w12435, "", 2, {}, 2))}; invoke(t180782, NM(132), SITE(114637), t180783, uint32_t(1)); }); });
(void)({ Value t180785 = G.R0_2567; ({ const Value t180784 = get(q2_76710, NM(152), SITE(114638)); set(t180785, NM(152), t180784, SITE(114639)); t180784; }); });
return ({ const Value t180786[] = {K2_76706, get(get(q2_76710, NM(152), SITE(114640)), NM(168), SITE(114641))}; call(G.tarCol_2563, undefined, t180786, uint32_t(2)); });
}
// swing 81238
Value w12474(const Call& c) { Globals& G = *now_; (void)c;     Value sky3_76859 = c[0]; Value view10_76860 = c[1]; 
return ({ Obj* t181068 = object(4); copyInto(t181068, sky3_76859); t181068->put(NM(501), ({ Obj* t181069 = object(3); copyInto(t181069, get(sky3_76859, NM(501), SITE(114724))); t181069->put(NM(1754), get(get(sky3_76859, NM(501), SITE(114725)), NM(550), SITE(114726))); t181069->put(NM(550), add(view10_76860, ({ const Value t181070[] = {Value((num(get(get(sky3_76859, NM(501), SITE(114727)), NM(550), SITE(114728))) - num(view10_76860)))}; call(G.squeeze_2628, undefined, t181070, uint32_t(1)); }))); Value{t181069}; })); t181068->put(NM(548), ({ Obj* t181071 = object(2); copyInto(t181071, get(sky3_76859, NM(548), SITE(114729))); t181071->put(NM(550), add(view10_76860, ({ const Value t181072[] = {Value((num(get(get(sky3_76859, NM(548), SITE(114730)), NM(550), SITE(114731))) - num(view10_76860)))}; call(G.squeeze_2628, undefined, t181072, uint32_t(1)); }))); Value{t181071}; })); t181068->put(NM(747), ({ Value t181074; t181074 = ({ const Value t181075 = get(sky3_76859, NM(747), SITE(114732)); if (t181075.none()) goto L181073; ({ const Value t181076[] = {Value(function(w12475, "", 1, {view10_76860}, 2))}; invoke(t181075, NM(16), SITE(114733), t181076, uint32_t(1)); }); }); L181073: t181074; })); Value{t181068}; });
}
// castlehotel 87725
Value w12612(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77812 = c[0]; Value i_77813 = c[1]; Value T6_77814 = c[2]; 
Value P15_77815 = ({ const Value t183292[] = {K2_77812, T6_77814, made(SHAPE(1560), {({ const Value t183293 = K2_77812; ({ const Value t183294[] = {Value(0.6), get(T6_77814, NM(302), SITE(116084))}; invoke(t183293, NM(34), SITE(116085), t183294, uint32_t(2)); }); }), Value((less(({ const Value t183295 = T6_77814; ({ const Value t183296[] = {Value(1.0)}; invoke(t183295, NM(61), SITE(116086), t183296, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2728, undefined, t183292, uint32_t(3)); }); Value q2_77816 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_77817 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t183297 = P15_77815; ({ const Value t183298[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T6_77814, NM(1413), SITE(116087))}; invoke(t183297, NM(487), SITE(116088), t183298, uint32_t(2)); }); });
(void)({ const Value t183299 = P15_77815; ({ const Value t183300[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_77816}; invoke(t183299, NM(488), SITE(116089), t183300, uint32_t(5)); }); });
(void)({ const Value t183301 = P15_77815; ({ const Value t183302[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_77813, NM(516), SITE(116090))}; invoke(t183301, NM(495), SITE(116091), t183302, uint32_t(9)); }); });
(void)({ const Value t183303 = P15_77815; ({ const Value t183304[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t183305 = P15_77815; ({ const Value t183306[] = {s2_77817}; invoke(t183305, NM(491), SITE(116092), t183306, uint32_t(1)); }); })}; invoke(t183303, NM(487), SITE(116093), t183304, uint32_t(2)); }); });
for (Walk t183307(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t183307.next();) { const Value t183308 = listOf(t183307.now()); Value a2_77818 = element(t183308, 0.0); Value w_77819 = element(t183308, 1.0); Value h4_77820 = element(t183308, 2.0);
{
(void)({ const Value t183309 = P15_77815; ({ const Value t183310[] = {a2_77818, Value(6.0), w_77819, h4_77820, q2_77816}; invoke(t183309, NM(488), SITE(116094), t183310, uint32_t(5)); }); });
(void)({ const Value t183311 = P15_77815; ({ const Value t183312[] = {add(a2_77818, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_77819) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_77813, NM(516), SITE(116095)), a2_77818)}; invoke(t183311, NM(495), SITE(116096), t183312, uint32_t(9)); }); });
(void)({ const Value t183313 = P15_77815; ({ const Value t183314[] = {listed({listed({Value((num(a2_77818) - 0.6)), add(h4_77820, Value(6.0))}), listed({add(a2_77818, Value((num(w_77819) / 2.0))), add(h4_77820, Value(19.0))}), listed({add(add(a2_77818, w_77819), Value(0.6)), add(h4_77820, Value(6.0))})}), ({ const Value t183315 = P15_77815; ({ const Value t183316[] = {s2_77817}; invoke(t183315, NM(491), SITE(116097), t183316, uint32_t(1)); }); })}; invoke(t183313, NM(487), SITE(116098), t183314, uint32_t(2)); }); });
(void)({ const Value t183317 = P15_77815; ({ const Value t183318[] = {listed({listed({listed({add(a2_77818, Value((num(w_77819) / 2.0))), add(h4_77820, Value(19.0))}), listed({add(a2_77818, Value((num(w_77819) / 2.0))), add(h4_77820, Value(23.0))})})}), get(P15_77815, NM(190), SITE(116099)), Value(0.8)}; invoke(t183317, NM(210), SITE(116100), t183318, uint32_t(3)); }); });
}
}
{ double e_77821 = 0.0;
for (; (e_77821 < 8.0); (e_77821 = (e_77821 + 1.0))) {
{
Value a2_77822 = ({ Value t183320 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t183320, e_77821); });
(void)({ const Value t183321 = P15_77815; ({ const Value t183322[] = {a2_77822, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t183323 = T6_77814; ({ const Value t183324[] = {Value(7.0), Value(e_77821)}; invoke(t183323, NM(61), SITE(116101), t183324, uint32_t(2)); }); }))))), TX(499), Value(e_77821)}; invoke(t183321, NM(500), SITE(116102), t183322, uint32_t(5)); }); });
}
} }
(void)({ const Value t183325 = P15_77815; ({ const Value t183326[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t183325, NM(493), SITE(116103), t183326, uint32_t(3)); }); });
return undefined;
}
// function 88779
Value w12738(const Call& c) { Globals& G = *now_; (void)c;     const Value t184846 = listOf(c[0]); Value k_78457 = element(t184846, 0.0); Value f3_78458 = element(t184846, 1.0); 
return listed({k_78457, (truthy(({ const Value t184848 = G.FLOAT_2794; ({ const Value t184849[] = {k_78457}; invoke(t184848, NM(443), SITE(117078), t184849, uint32_t(1)); }); })) ? f3_78458 : ({ const Value t184847[] = {f3_78458}; call(G.ashore_2795, undefined, t184847, uint32_t(1)); }))});
}
// table4 89062
Value w12772(const Call& c) { (void)c;     Value P15_78518 = c[0]; Value a2_78519 = c[1]; Value t184896 = c[2]; if (t184896.undef()) t184896 = Value(1.8); Value w_78520 = t184896; 
(void)({ const Value t184897 = P15_78518; ({ const Value t184898[] = {a2_78519, Value(0.7), w_78520, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t184897, NM(488), SITE(117147), t184898, uint32_t(5)); }); });
(void)({ const Value t184899 = P15_78518; ({ const Value t184900[] = {listed({listed({listed({add(a2_78519, Value(0.2)), Value(0.0)}), listed({add(a2_78519, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_78519, w_78520)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_78519, w_78520)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_78519) - 0.3)), Value(0.42)}), listed({add(a2_78519, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_78519, w_78520)) - 0.2)), Value(0.42)}), listed({add(add(a2_78519, w_78520), Value(0.3)), Value(0.42)})})}), get(P15_78518, NM(190), SITE(117148)), Value(Jmax(1.0, (0.06 * num(get(P15_78518, NM(302), SITE(117149))))))}; invoke(t184899, NM(210), SITE(117150), t184900, uint32_t(3)); }); });
return undefined;
}
// species 89606
Value w12830(const Call& c) { (void)c;     Value r4_78826 = c[0]; Value d_78827 = c[1]; Value H7_78828 = c[2]; 
return (less(r4_78826, Value(0.45), 0) ? listed({TX(499), Value(12.0), Value(24.0)}) : (less(r4_78826, Value(0.58), 0) ? listed({TX(1985), Value(12.0), Value(22.0)}) : (less(r4_78826, Value(0.86), 0) ? listed({TX(225), Value(8.0), Value(15.0)}) : listed({TX(24), Value(1.2), Value(3.0)}))));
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
// many 90062
Value w12874(const Call& c) { (void)c;     Value l_78983 = c[0]; 
return ({ const Value t185935 = global(NM(50), SITE(117765)); ({ const Value t185936[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {l_78983})}; invoke(t185935, NM(55), SITE(117766), t185936, uint32_t(2)); }); });
}
// nosedown 91490
Value w13001(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79738 = c[0]; Value q2_79739 = c[1]; Value T6_79740 = c[2]; 
Value cols3_79741 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_79742 = 0.0;
for (; (j_79742 < 7.0); (j_79742 = (j_79742 + 1.0))) {
{
const Value t188183 = listOf(({ const Value t188180 = T6_79740; ({ const Value t188181[] = {({ Value t188182 = get(q2_79739, NM(103), SITE(119155)); add(t188182, Value(((j_79742 - 3.0) * 3.1))); })}; invoke(t188180, NM(81), SITE(119156), t188181, uint32_t(1)); }); })); Value x_79743 = element(t188183, 0.0); Value y_79744 = element(t188183, 1.0); Value P15_79745 = ({ const Value t188184[] = {K2_79738, x_79743, y_79744, get(T6_79740, NM(302), SITE(119157)), get(T6_79740, NM(190), SITE(119158))}; call(G.pen4_2849, undefined, t188184, uint32_t(5)); });
(void)({ const Value t188185 = T6_79740; ({ const Value t188186[] = {x_79743, y_79744, Value(0.9)}; invoke(t188185, NM(239), SITE(119159), t188186, uint32_t(3)); }); });
Value l_79746 = ({ const Value t188187 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t188188[] = {Value(function(w13002, "", 1, {}, 2))}; invoke(t188187, NM(16), SITE(119160), t188188, uint32_t(1)); }); });
(void)({ const Value t188189 = P15_79745; ({ const Value t188190[] = {l_79746, ({ const Value t188191 = T6_79740; ({ const Value t188192[] = {element(cols3_79741, Jmod(num(({ double t188193 = j_79742; add(Value(t188193), get(q2_79739, NM(532), SITE(119161))); })), 7.0))}; invoke(t188191, NM(204), SITE(119162), t188192, uint32_t(1)); }); })}; invoke(t188189, NM(487), SITE(119163), t188190, uint32_t(2)); }); });
(void)({ const Value t188194 = P15_79745; ({ const Value t188195[] = {({ const Value t188196 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t188197[] = {Value(function(w13003, "", 1, {}, 2))}; invoke(t188196, NM(16), SITE(119164), t188197, uint32_t(1)); }); }), ({ const Value t188198 = T6_79740; ({ const Value t188199[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t188198, NM(204), SITE(119165), t188199, uint32_t(1)); }); })}; invoke(t188194, NM(487), SITE(119166), t188195, uint32_t(2)); }); });
for (Walk t188200(listed({Value(1.0), Value(3.7)})); t188200.next();) { Value b_79751 = t188200.now();
{
(void)({ const Value t188201 = P15_79745; ({ const Value t188202[] = {Value((0.55 + (num(b_79751) * 0.2))), b_79751, Value(0.36), ({ const Value t188203 = T6_79740; ({ const Value t188204[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t188203, NM(204), SITE(119167), t188204, uint32_t(1)); }); }), Value(true)}; invoke(t188201, NM(349), SITE(119168), t188202, uint32_t(5)); }); });
(void)({ const Value t188205 = P15_79745; ({ const Value t188206[] = {Value((0.55 + (num(b_79751) * 0.2))), b_79751, Value(0.17), ({ const Value t188207 = T6_79740; ({ const Value t188208[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t188207, NM(204), SITE(119169), t188208, uint32_t(1)); }); })}; invoke(t188205, NM(349), SITE(119170), t188206, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_79742) & i32(1.0)))) {
(void)({ const Value t188209 = P15_79745; ({ const Value t188210[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t188211 = T6_79740; ({ const Value t188212[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t188211, NM(204), SITE(119171), t188212, uint32_t(1)); }); }), Value(1.5)}; invoke(t188209, NM(210), SITE(119172), t188210, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// badlands 91846
Value w13037(const Call& c) { Globals& G = *now_; (void)c;     Value X_79909 = c[0]; Value z_79910 = c[1]; Value base11_79911 = c[2]; Value k_79912 = c[3]; Value sd_79913 = c[4]; 
double off3_79914 = Jmax(0.0, (num(z_79910) - 36.0)); double R6_79915 = (0.5 + (0.5 * num(({ const Value t188564[] = {sd_79913, add(Value(1430.0), k_79912), Value((num(X_79909) / ((num(z_79910) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t188564, uint32_t(3)); }))));
if (less(z_79910, Value(60.0), 0)) {
return base11_79911;
}
if (less(z_79910, Value(5000.0), 1)) {
return ({ const Value t188566 = ({ const Value t188565[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_2910, undefined, t188565, uint32_t(3)); }); ({ const Value t188567[] = {X_79909, z_79910, base11_79911, k_79912, sd_79913}; call(t188566, undefined, t188567, uint32_t(5)); }); });
}
Value on14_79916 = ({ const Value t188568[] = {({ const Value t188569[] = {sd_79913, Value((1435.0 + (less(z_79910, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_79909) / (900.0 + (num(z_79910) * 0.4))))}; call(G.noise_269, undefined, t188569, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_267, undefined, t188568, uint32_t(3)); }); double w_79917 = (less(z_79910, Value(120.0), 0) ? 26.0 : ((num(z_79910) * 0.16) + 22.0)); double h4_79918 = (less(z_79910, Value(120.0), 0) ? 3.0 : (less(z_79910, Value(200.0), 0) ? 8.0 : (less(z_79910, Value(300.0), 0) ? 19.0 : (less(z_79910, Value(600.0), 0) ? 36.0 : (less(z_79910, Value(1200.0), 0) ? 62.0 : (less(z_79910, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t188572 = add(base11_79911, Value((off3_79914 * 0.004))); add(t188572, Value((({ double t188571 = ((h4_79918 * 0.1) + (h4_79918 * num(({ const Value t188570[] = {sd_79913, Value((1770.0 + (num(k_79912) * 3.0))), X_79909, Value(w_79917)}; call(G.cone3_2909, undefined, t188570, uint32_t(4)); })))); (t188571 * (0.12 + (0.88 * num(on14_79916)))); }) * (0.6 + (0.5 * R6_79915))))); });
}
// jeffrey 91891
Value w13050(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79975 = c[0]; 
double lean6_79976 = ((num(({ const Value t188613[] = {s2_79975, Value(1.0)}; call(G.hash_268, undefined, t188613, uint32_t(2)); })) - 0.5) * 0.03); Value m3_79977 = listed({({ const Value t188614[] = {Value(0.0), Value(0.0), Value(lean6_79976), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_2920, undefined, t188614, uint32_t(6)); })});
{ double e_79979 = 0.0;
for (; (e_79979 < 9.0); (e_79979 = (e_79979 + 1.0))) {
{
double u_79980 = (e_79979 / 8.0); double w_79981 = ((0.155 - (0.115 * u_79980)) * (0.75 + (0.5 * num(({ const Value t188616[] = {s2_79975, Value(e_79979), Value(3.0)}; call(G.hash_268, undefined, t188616, uint32_t(3)); }))))); double d_79982 = (truthy(double(i32(e_79979) & i32(1.0))) ? 1.0 : (-1.0)); double y_79983 = (0.36 + (0.6 * u_79980));
(void)({ const Value t188617 = m3_79977; ({ const Value t188618[] = {({ const Value t188619 = listed({listed({Value(((d_79982 * w_79981) * 0.06)), Value((y_79983 + 0.045))}), listed({Value(((d_79982 * w_79981) * 0.6)), Value((y_79983 + 0.05))}), listed({Value(((d_79982 * w_79981) * 1.02)), Value((y_79983 + 0.012))}), listed({Value(((d_79982 * w_79981) * 0.84)), Value((y_79983 - 0.028))}), listed({Value(((d_79982 * w_79981) * 0.3)), Value((y_79983 - 0.034))}), listed({Value((((-d_79982) * w_79981) * 0.5)), Value((y_79983 - 0.02))}), listed({Value((((-d_79982) * w_79981) * 0.62)), Value((y_79983 + 0.014))}), listed({Value((((-d_79982) * w_79981) * 0.3)), Value((y_79983 + 0.04))})}); ({ const Value t188620[] = {Value(function(w13051, "", 1, {Value(lean6_79976), Value(y_79983)}, 2))}; invoke(t188619, NM(16), SITE(119387), t188620, uint32_t(1)); }); })}; invoke(t188617, NM(2), SITE(119388), t188618, uint32_t(1)); }); });
}
} }
(void)({ const Value t188621 = m3_79977; ({ const Value t188622[] = {listed({listed({Value(((-0.03) + lean6_79976)), Value(0.93)}), listed({Value(lean6_79976), Value(1.0)}), listed({Value((0.03 + lean6_79976)), Value(0.93)})})}; invoke(t188621, NM(2), SITE(119389), t188622, uint32_t(1)); }); });
Value g_79978 = ({ const Value t188623[] = {m3_79977}; call(G.group6_2921, undefined, t188623, uint32_t(1)); });
(void)({ const Value t188626 = listed({({ const Value t188624[] = {Value(0.0), Value(0.0), Value((lean6_79976 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_2920, undefined, t188624, uint32_t(6)); }), ({ const Value t188625[] = {Value((lean6_79976 * 0.5)), Value(0.51), Value(lean6_79976), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_2920, undefined, t188625, uint32_t(6)); })}); set(g_79978, NM(53), t188626, SITE(119390)); t188626; });
return g_79978;
}
// stripmall 94307
Value w13214(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80692 = c[0]; Value i_80693 = c[1]; Value T6_80694 = c[2]; 
Value P15_80695 = ({ const Value t190098[] = {K2_80692, T6_80694}; call(G.kit3_3002, undefined, t190098, uint32_t(2)); }); Value Q6_80696 = ({ const Value t190099[] = {K2_80692, get(T6_80694, NM(481), SITE(120237)), get(T6_80694, NM(8), SITE(120238)), get(T6_80694, NM(302), SITE(120239)), get(T6_80694, NM(49), SITE(120240))}; call(G.pen4_2849, undefined, t190099, uint32_t(5)); }); Value W9_80697 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_80698 = listed({TX(12845), TX(12846), TX(12847), TX(2156), TX(12848), TX(12849), TX(12133), TX(12850), TX(12851), TX(12852)});
(void)({ const Value t190100 = P15_80695; ({ const Value t190101[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W9_80697}; invoke(t190100, NM(488), SITE(120241), t190101, uint32_t(5)); }); });
(void)({ const Value t190102 = P15_80695; ({ const Value t190103[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t190102, NM(487), SITE(120242), t190103, uint32_t(2)); }); });
(void)({ const Value t190104 = P15_80695; ({ const Value t190105[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W9_80697}; invoke(t190104, NM(487), SITE(120243), t190105, uint32_t(2)); }); });
{ double e_80699 = 0.0;
for (; (e_80699 < 6.0); (e_80699 = (e_80699 + 1.0))) {
{
double a2_80700 = ((-23.4) + (e_80699 * 8.0)); Value w_80701 = element(n3_80698, Jmod(num(({ Value t190107 = get(i_80693, NM(516), SITE(120244)); add(t190107, Value((e_80699 * 3.0))); })), 10.0));
(void)({ const Value t190108 = P15_80695; ({ const Value t190109[] = {Value(a2_80700), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t190110 = get(i_80693, NM(516), SITE(120245)); add(t190110, Value(e_80699)); }), made(SHAPE(519), {Value(0.85)})}; invoke(t190108, NM(495), SITE(120246), t190109, uint32_t(10)); }); });
(void)({ const Value t190111 = P15_80695; ({ const Value t190112[] = {Value((a2_80700 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t190111, NM(488), SITE(120247), t190112, uint32_t(5)); }); });
(void)({ const Value t190113[] = {K2_80692, Q6_80696, w_80701, Value((a2_80700 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_80701, SITE(120248)))))), ({ Value t190115 = listed({get(G.NEON2_2846, NM(24), SITE(120249)), get(G.NEON2_2846, NM(1663), SITE(120250)), get(G.NEON2_2846, NM(1116), SITE(120251)), get(G.NEON2_2846, NM(1042), SITE(120252)), get(G.NEON2_2846, NM(97), SITE(120253)), get(G.NEON2_2846, NM(559), SITE(120254))}); element(t190115, Jmod(num(({ double t190114 = e_80699; add(Value(t190114), get(i_80693, NM(516), SITE(120255))); })), 6.0)); })}; call(G.neonText_2852, undefined, t190113, uint32_t(7)); });
}
} }
(void)({ const Value t190116[] = {P15_80695, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm2_2727, undefined, t190116, uint32_t(5)); });
(void)({ const Value t190117[] = {P15_80695, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm2_2727, undefined, t190117, uint32_t(5)); });
(void)({ const Value t190118[] = {K2_80692, i_80693, Value((num(get(i_80693, NM(522), SITE(120256))) - 1.0)), listed({listed({Value((-20.0)), TX(186), ({ Value t190119 = G.PAINT_3012; element(t190119, Jmod(num(get(i_80693, NM(516), SITE(120257))), 7.0)); })}), listed({Value((-13.0)), TX(139), ({ Value t190120 = G.PAINT_3012; element(t190120, Jmod(num(add(get(i_80693, NM(516), SITE(120258)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1738), ({ Value t190121 = G.PAINT_3012; element(t190121, Jmod(num(add(get(i_80693, NM(516), SITE(120259)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(138), ({ Value t190122 = G.PAINT_3012; element(t190122, Jmod(num(add(get(i_80693, NM(516), SITE(120260)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(772), TX(12853)})})}; call(G.cars2_3009, undefined, t190118, uint32_t(4)); });
(void)({ const Value t190123[] = {K2_80692, i_80693, Value((num(get(i_80693, NM(522), SITE(120261))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(299), {TX(1078), Value(1.0)})}), listed({Value(10.0), made(SHAPE(277), {Value((-1.0)), TX(784)})})})}; call(G.people3_3008, undefined, t190123, uint32_t(4)); });
return undefined;
}
// function 94343
Value w13216(const Call& c) { (void)c;   const Value K2_80702 = c.fn->held_()[0]; const Value i_80703 = c.fn->held_()[1];  Value X_80709 = c[0]; 
return ({ const Value t190163 = get(K2_80702, NM(104), SITE(120289)); ({ const Value t190164[] = {X_80709, Value((num(get(i_80703, NM(522), SITE(120290))) - 1.0))}; invoke(t190163, NM(81), SITE(120291), t190164, uint32_t(2)); }); });
}
// function 95127
Value w13289(const Call& c) { (void)c;     Value a2_81172 = c[0]; 
return listed({listed({a2_81172, Value(0.0)}), listed({a2_81172, Value(11.0)})});
}
// boattrailer 95882
Value w13380(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81664 = c[0]; Value q2_81665 = c[1]; Value T6_81666 = c[2]; 
Value P15_81667 = f419(K2_81664, T6_81666, undefined);
(void)({ const Value t192716[] = {K2_81664, q2_81665, Value(3.6), TX(186), Value(4.9), ({ Value t192717 = G.PAINT2_3032; element(t192717, Jmod((std::fabs(num(get(q2_81665, NM(532), SITE(121888)))) + 2.0), 7.0)); })}; call(G.lying2_3033, undefined, t192716, uint32_t(6)); });
(void)({ const Value t192718 = P15_81667; ({ const Value t192719[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P15_81667, NM(190), SITE(121889)), Value(1.6)}; invoke(t192718, NM(210), SITE(121890), t192719, uint32_t(3)); }); });
(void)({ const Value t192720 = P15_81667; ({ const Value t192721[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192720, NM(349), SITE(121891), t192721, uint32_t(4)); }); });
(void)({ const Value t192722 = P15_81667; ({ const Value t192723[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t192722, NM(487), SITE(121892), t192723, uint32_t(2)); }); });
(void)({ const Value t192724 = P15_81667; ({ const Value t192725[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T6_81666, NM(302), SITE(121893))))))}; invoke(t192724, NM(210), SITE(121894), t192725, uint32_t(3)); }); });
(void)({ const Value t192726 = P15_81667; ({ const Value t192727[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t192726, NM(487), SITE(121895), t192727, uint32_t(2)); }); });
if (truthy(({ const Value t192728[] = {K2_81664}; call(G.out5_3025, undefined, t192728, uint32_t(1)); }))) {
(void)({ const Value t192729[] = {K2_81664, q2_81665, Value(6.8), made(SHAPE(277), {Value((-1.0)), TX(1078)})}; call(G.one7_3028, undefined, t192729, uint32_t(4)); });
}
return undefined;
}
// kayaks 95992
Value w13394(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81737 = c[0]; Value q2_81738 = c[1]; Value T6_81739 = c[2]; 
if (!truthy(({ const Value t192911[] = {K2_81737, q2_81738}; call(G.byWater_3023, undefined, t192911, uint32_t(2)); }))) {
return undefined;
}
Value P15_81740 = f419(K2_81737, T6_81739, undefined);
{ double e_81741 = 0.0;
for (; (e_81741 < 4.0); (e_81741 = (e_81741 + 1.0))) {
(void)({ const Value t192913 = P15_81740; ({ const Value t192914[] = {listed({listed({Value(((-4.0) + (e_81741 * 0.2))), Value((0.1 + (e_81741 * 0.3)))}), listed({Value(((-3.4) + (e_81741 * 0.2))), Value((0.36 + (e_81741 * 0.3)))}), listed({Value((1.0 + (e_81741 * 0.2))), Value((0.36 + (e_81741 * 0.3)))}), listed({Value((1.8 + (e_81741 * 0.2))), Value((0.12 + (e_81741 * 0.3)))}), listed({Value(((-1.0) + (e_81741 * 0.2))), Value((0.02 + (e_81741 * 0.3)))})}), ({ Value t192915 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t192915, e_81741); })}; invoke(t192913, NM(487), SITE(122012), t192914, uint32_t(2)); }); });
} }
(void)({ const Value t192916[] = {P15_81740, TX(12928), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_3034, undefined, t192916, uint32_t(7)); });
if (truthy(({ const Value t192917[] = {K2_81737}; call(G.out5_3025, undefined, t192917, uint32_t(1)); }))) {
{
(void)({ const Value t192918[] = {K2_81737, q2_81738, Value(2.6), made(SHAPE(1574), {Value(1.0), TX(1080)})}; call(G.one7_3028, undefined, t192918, uint32_t(4)); });
(void)({ const Value t192919[] = {K2_81737, q2_81738, Value(6.4), made(SHAPE(273), {Value((-1.0))}), Value(1.0)}; call(G.one7_3028, undefined, t192919, uint32_t(5)); });
}
}
return undefined;
}
// waterhole 99091
Value w13741(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83514 = c[0]; Value i_83515 = c[1]; Value T6_83516 = c[2]; 
if (!truthy(({ const Value t196949[] = {K2_83514, i_83515, Value((-50.0)), Value(50.0)}; call(G.wide2_3142, undefined, t196949, uint32_t(4)); }))) {
return undefined;
}
const Value t196950 = K2_83514; needObject(t196950); Value c2_83517 = get(t196950, NM(186), SITE(124368)); Value y_83518 = add(({ const Value t196951 = get(K2_83514, NM(104), SITE(124369)); ({ const Value t196952[] = {get(i_83515, NM(103), SITE(124370)), get(i_83515, NM(522), SITE(124371))}; invoke(t196951, NM(81), SITE(124372), t196952, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t196953 = c2_83517; invoke(t196953, NM(119), SITE(124373), nullptr, uint32_t(0)); });
(void)({ const Value t196954 = c2_83517; ({ const Value t196955[] = {get(T6_83516, NM(481), SITE(124374)), ({ const Value t196956 = K2_83514; ({ const Value t196957[] = {y_83518, get(i_83515, NM(522), SITE(124375))}; invoke(t196956, NM(524), SITE(124376), t196957, uint32_t(2)); }); }), Value((40.0 * num(get(T6_83516, NM(302), SITE(124377))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU39_3108)}; invoke(t196954, NM(324), SITE(124378), t196955, uint32_t(7)); }); });
(void)({ const Value t196964 = ({ const Value t196958 = K2_83514; ({ const Value t196959[] = {({ const Value t196960 = K2_83514; ({ const Value t196961[] = {get(i_83515, NM(522), SITE(124379)), ({ const Value t196962 = get(K2_83514, NM(207), SITE(124380)); ({ const Value t196963[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t196962, NM(193), SITE(124381), t196963, uint32_t(1)); }); })}; invoke(t196960, NM(372), SITE(124382), t196961, uint32_t(2)); }); }), Value(0.75)}; invoke(t196958, NM(479), SITE(124383), t196959, uint32_t(2)); }); }); set(c2_83517, NM(27), t196964, SITE(124384)); t196964; });
(void)({ const Value t196965 = c2_83517; invoke(t196965, NM(204), SITE(124385), nullptr, uint32_t(0)); });
(void)({ const Value t196966[] = {K2_83514, i_83515, Value((-26.0)), Value(26.0), Value((num(get(i_83515, NM(522), SITE(124386))) - 6.0)), add(get(i_83515, NM(522), SITE(124387)), Value(9.0)), y_83518}; call(G.flatWater_3147, undefined, t196966, uint32_t(7)); });
(void)({ const Value t196967[] = {K2_83514, Value(({ Value t196968 = get(T6_83516, NM(481), SITE(124388)); (num(t196968) - (14.0 * num(get(T6_83516, NM(302), SITE(124389))))); })), ({ const Value t196969 = K2_83514; ({ const Value t196970[] = {y_83518, get(i_83515, NM(522), SITE(124390))}; invoke(t196969, NM(524), SITE(124391), t196970, uint32_t(2)); }); }), Value((3.0 * num(get(T6_83516, NM(302), SITE(124392)))))}; call(G.ripple_3148, undefined, t196967, uint32_t(4)); });
Value late3_83519 = ({ const Value t196971 = get(K2_83514, NM(207), SITE(124393)); ({ const Value t196972[] = {({ const Value t196973 = T6_83516; ({ const Value t196974[] = {Value(7.0)}; invoke(t196973, NM(61), SITE(124394), t196974, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t196971, NM(220), SITE(124395), t196972, uint32_t(4)); }); });
(void)({ const Value t196975[] = {K2_83514, late3_83519, Value(function(w13744, "", 0, {T6_83516, K2_83514, i_83515}, 2))}; call(G.show_3106, undefined, t196975, uint32_t(3)); });
(void)({ const Value t196976[] = {K2_83514, Value((1.0 - num(late3_83519))), Value(function(w13745, "", 0, {T6_83516, K2_83514, i_83515}, 2))}; call(G.show_3106, undefined, t196976, uint32_t(3)); });
return undefined;
}
// function 99340
Value w13773(const Call& c) { Globals& G = *now_; (void)c;   const Value i_83672 = c.fn->held_()[0]; const Value K2_83671 = c.fn->held_()[1]; const Value y_83674 = c.fn->held_()[2]; const Value T6_83673 = c.fn->held_()[3]; const Value P15_83675 = c.fn->held_()[4];   
{ double j_83678 = 0.0;
for (; (j_83678 < 4.0); (j_83678 = (j_83678 + 1.0))) {
{
Value X_83679 = ({ Value t197542 = get(i_83672, NM(103), SITE(124802)); add(t197542, ({ Value t197541 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t197541, j_83678); })); }); Value k_83680 = ((j_83678 == 1.0) ? TX(1609) : TX(1608));
(void)({ const Value t197543 = K2_83671; ({ const Value t197544[] = {k_83680, X_83679, get(i_83672, NM(522), SITE(124803)), made(SHAPE(2063), {Value((truthy(double(i32(j_83678) & i32(1.0))) ? (-1.0) : 1.0)), add(y_83674, Value(({ double t197545 = (equal(k_83680, TX(1608)) ? 0.7 : 0.3); (t197545 * num(get(T6_83673, NM(302), SITE(124804)))); }))), ({ Value t197546 = get(K2_83671, NM(507), SITE(124805)); add(t197546, Value(j_83678)); }), Value(((j_83678 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t197543, NM(1161), SITE(124806), t197544, uint32_t(4)); }); });
(void)({ const Value t197547[] = {K2_83671, ({ const Value t197548 = K2_83671; ({ const Value t197549[] = {X_83679, get(i_83672, NM(522), SITE(124807))}; invoke(t197548, NM(523), SITE(124808), t197549, uint32_t(2)); }); }), add(y_83674, Value(2.0)), Value((3.0 * num(get(T6_83673, NM(302), SITE(124809))))), Value(2.0)}; call(G.ripple_3148, undefined, t197547, uint32_t(5)); });
}
} }
double s2_83677 = Jmod((num(get(K2_83671, NM(507), SITE(124810))) * 0.3), 3.0);
if ((s2_83677 < 1.0)) {
{
(void)({ Value t197553 = get(K2_83671, NM(186), SITE(124812)); ({ const Value t197552 = ({ const Value t197550 = K2_83671; ({ const Value t197551[] = {G.WHITE12_3109, Value((0.5 * (1.0 - s2_83677)))}; invoke(t197550, NM(479), SITE(124811), t197551, uint32_t(2)); }); }); set(t197553, NM(27), t197552, SITE(124813)); t197552; }); });
{ double e_83681 = 0.0;
for (; (e_83681 < 12.0); (e_83681 = (e_83681 + 1.0))) {
{
(void)({ const Value t197555 = get(K2_83671, NM(186), SITE(124814)); invoke(t197555, NM(119), SITE(124815), nullptr, uint32_t(0)); });
(void)({ const Value t197556 = get(K2_83671, NM(186), SITE(124816)); ({ const Value t197557[] = {({ const Value t197558 = P15_83675; ({ const Value t197559[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t197560[] = {get(i_83672, NM(516), SITE(124817)), Value((40.0 + e_83681))}; call(G.hash_268, undefined, t197560, uint32_t(2)); })))) * s2_83677)))}; invoke(t197558, NM(481), SITE(124818), t197559, uint32_t(1)); }); }), ({ const Value t197561 = P15_83675; ({ const Value t197562[] = {Value((((0.9 + (5.0 * s2_83677)) - ((4.6 * s2_83677) * s2_83677)) + (0.9 * num(({ const Value t197563[] = {get(i_83672, NM(516), SITE(124819)), Value((60.0 + e_83681))}; call(G.hash_268, undefined, t197563, uint32_t(2)); })))))}; invoke(t197561, NM(485), SITE(124820), t197562, uint32_t(1)); }); }), Value(((0.1 * num(get(T6_83673, NM(302), SITE(124821)))) + 0.4)), Value(0.0), Value(G.TAU39_3108)}; invoke(t197556, NM(275), SITE(124822), t197557, uint32_t(5)); }); });
(void)({ const Value t197564 = get(K2_83671, NM(186), SITE(124823)); invoke(t197564, NM(204), SITE(124824), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t197574 = get(K2_83671, NM(186), SITE(124834)); ({ const Value t197573 = ({ const Value t197565 = K2_83671; ({ const Value t197566[] = {({ const Value t197567 = K2_83671; ({ const Value t197568[] = {({ const Value t197569 = K2_83671; ({ const Value t197570[] = {get(get(K2_83671, NM(207), SITE(124825)), NM(13), SITE(124826)), get(get(K2_83671, NM(207), SITE(124827)), NM(506), SITE(124828)), Value(0.6)}; invoke(t197569, NM(480), SITE(124829), t197570, uint32_t(3)); }); }), ({ const Value t197571 = get(K2_83671, NM(207), SITE(124830)); ({ const Value t197572[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t197571, NM(193), SITE(124831), t197572, uint32_t(1)); }); }), Value(0.5)}; invoke(t197567, NM(480), SITE(124832), t197568, uint32_t(3)); }); })}; invoke(t197565, NM(479), SITE(124833), t197566, uint32_t(1)); }); }); set(t197574, NM(27), t197573, SITE(124835)); t197573; }); });
(void)({ const Value t197575 = get(K2_83671, NM(186), SITE(124836)); invoke(t197575, NM(119), SITE(124837), nullptr, uint32_t(0)); });
(void)({ const Value t197576 = get(K2_83671, NM(186), SITE(124838)); ({ const Value t197577[] = {({ const Value t197578 = P15_83675; ({ const Value t197579[] = {Value(0.0)}; invoke(t197578, NM(481), SITE(124839), t197579, uint32_t(1)); }); }), add(y_83674, Value((0.5 * num(get(T6_83673, NM(302), SITE(124840)))))), Value((17.0 * num(get(T6_83673, NM(302), SITE(124841))))), Value((0.75 * num(get(T6_83673, NM(302), SITE(124842))))), Value(0.0), Value(0.0), Value(G.TAU39_3108)}; invoke(t197576, NM(324), SITE(124843), t197577, uint32_t(7)); }); });
(void)({ const Value t197580 = get(K2_83671, NM(186), SITE(124844)); invoke(t197580, NM(204), SITE(124845), nullptr, uint32_t(0)); });
return undefined;
}
// r4 100063
Value f13809(double n3_83927, Value i_83917) { Globals& G = *now_; 
return ({ const Value t198453[] = {get(i_83917, NM(516), SITE(125407)), Value(n3_83927)}; call(G.hash_268, undefined, t198453, uint32_t(2)); });
}
// area 100900
Value w13926(const Call& c) { (void)c;   const Value c2_84306 = c.fn->held_()[0]; const Value X_84307 = c.fn->held_()[1]; const Value Y_84308 = c.fn->held_()[2]; const Value ink2_84304 = c.fn->held_()[3]; const Value x_84301 = c.fn->held_()[4]; const Value m3_84303 = c.fn->held_()[5]; const Value dir_84305 = c.fn->held_()[6]; const Value y_84302 = c.fn->held_()[7];  Value l_84311 = c[0]; Value f3_84312 = c[1]; Value t199505 = c[2]; if (t199505.undef()) t199505 = Value(true); Value s2_84313 = t199505; 
(void)({ const Value t199506 = c2_84306; invoke(t199506, NM(119), SITE(126048), nullptr, uint32_t(0)); });
{ double i_84314 = 0.0;
for (; ({ double t199508 = i_84314; less(Value(t199508), lengthOf(l_84311, SITE(126049)), 0); }); (i_84314 = (i_84314 + 1.0))) {
(void)({ const Value t199509 = c2_84306; const Value t199510 = element(t199509, (truthy(i_84314) ? TX(257) : TX(258))); ({ const Value t199511[] = {f13924(element(element(l_84311, i_84314), 0.0), x_84301, m3_84303, dir_84305), Value(f13925(element(element(l_84311, i_84314), 1.0), y_84302, m3_84303))}; call(t199510, t199509, t199511, uint32_t(2)); }); });
} }
(void)({ const Value t199512 = c2_84306; invoke(t199512, NM(277), SITE(126050), nullptr, uint32_t(0)); });
if (truthy(f3_84312)) {
{
(void)({ const Value t199513 = f3_84312; set(c2_84306, NM(27), t199513, SITE(126051)); t199513; });
(void)({ const Value t199514 = c2_84306; invoke(t199514, NM(204), SITE(126052), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_84313)) {
{
(void)({ const Value t199515 = ink2_84304; set(c2_84306, NM(289), t199515, SITE(126053)); t199515; });
(void)({ const Value t199516 = c2_84306; invoke(t199516, NM(291), SITE(126054), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bark2 101142
Value f13958(double x_84535, double w_84536, double l_84537, double foot8_84538, Value s__84539, Value leafy_84519) { Globals& G = *now_; 
Box* y_84540 = box(Value(0.12));
{ for (; less(y_84540->v, Value(0.9), 0); (void)(y_84540->v = add(y_84540->v, Value(0.01)))) {
if (truthy(({ const Value t199857 = listed({Value(0.0), Value(0.02)}); ({ const Value t199858[] = {Value(function(w13959, "", 1, {leafy_84519, Value(x_84535), Value(l_84537), Value(reinterpret_cast<uint64_t>(y_84540), 0)}, 2))}; invoke(t199857, NM(529), SITE(126191), t199858, uint32_t(1)); }); }))) {
break;
}
} }
return ({ const Value t199859[] = {Value(x_84535), Value(w_84536), add(y_84540->v, Value(0.012)), Value(l_84537), Value(foot8_84538), s__84539, Value(0.6)}; call(G.stemOf_3218, undefined, t199859, uint32_t(7)); });
}
// function 102402
Value w14037(const Call& c) { (void)c;     Value q2_85030 = c[0]; 
return Value((truthy(({ const Value t201186 = get(q2_85030, NM(342), SITE(127000)); truthy(t201186) ? t201186 : get(q2_85030, NM(674), SITE(127001)); })) ? 1.0 : 0.0));
}
// S13 103572
Value w14119(const Call& c) { (void)c;     Value w_85731 = c[0]; Value d_85732 = c[1]; Value h4_85733 = c[2]; Value at19_85734 = c[3]; Value m3_85735 = restArgs(c, 4); 
return made(SHAPE(2094), {listed({w_85731, d_85732, h4_85733}), at19_85734, m3_85735});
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
// P02 105414
Value w14233(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86628 = c[0]; Value T6_86629 = c[1]; Value t205851 = c[2]; if (t205851.undef()) t205851 = Value(1.0); Value dir_86630 = t205851; Value t205852 = c[3]; if (t205852.undef()) t205852 = Value(1.0); Value up6_86631 = t205852; 
(void)({ const double t205853 = 0.9; set(get(K2_86628, NM(186), SITE(129991)), NM(290), Value(t205853), SITE(129992)); t205853; });
return ({ const Value t205854[] = {K2_86628, get(T6_86629, NM(481), SITE(129993)), add(get(T6_86629, NM(8), SITE(129994)), up6_86631), get(T6_86629, NM(302), SITE(129995)), get(T6_86629, NM(49), SITE(129996)), dir_86630}; call(G.pen5_3198, undefined, t205854, uint32_t(6)); });
}
// hot2 106875
Value w14366(const Call& c) { (void)c;     Value e_87474 = c[0]; 
return Value(((less(get(e_87474, NM(65), SITE(131392)), Value(0.3), 0) && less(get(e_87474, NM(546), SITE(131393)), Value(22.0), 1)) && less(get(get(e_87474, NM(504), SITE(131394)), NM(729), SITE(131395)), Value(0.2), 0)));
}
// cane 108300
Value w14444(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87685 = c[0]; 
const Value t208565 = S44_87685; needObject(t208565); Value P15_87686 = get(t208565, NM(892), SITE(131537)); Value mat5_87687 = get(t208565, NM(484), SITE(131538)); Value K2_87688 = get(t208565, NM(1204), SITE(131539));
(void)({ const Value t208566[] = {S44_87685, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_3385, undefined, t208566, uint32_t(4)); });
(void)({ const Value t208567 = P15_87686; ({ const Value t208568[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t208569[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_87687, undefined, t208569, uint32_t(1)); })}; invoke(t208567, NM(488), SITE(131540), t208568, uint32_t(5)); }); });
(void)({ const Value t208570 = P15_87686; ({ const Value t208571[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t208572[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_87687, undefined, t208572, uint32_t(1)); })}; invoke(t208570, NM(349), SITE(131541), t208571, uint32_t(4)); }); });
(void)({ const Value t208573 = P15_87686; ({ const Value t208574[] = {({ const Value t208575 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t208576[] = {Value(function(w14445, "", 1, {K2_87688, S44_87685}, 2))}; invoke(t208575, NM(16), SITE(131542), t208576, uint32_t(1)); }); }), get(S44_87685, NM(190), SITE(131543)), Value(1.0)}; invoke(t208573, NM(210), SITE(131544), t208574, uint32_t(3)); }); });
(void)({ const Value t208577 = S44_87685; ({ const Value t208578[] = {Value(function(w14446, "", 0, {P15_87686, S44_87685, mat5_87687}, 2))}; invoke(t208577, NM(233), SITE(131545), t208578, uint32_t(1)); }); });
(void)({ const Value t208579[] = {S44_87685, Value(0.1), ({ const Value t208580 = S44_87685; ({ const Value t208581[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t208580, NM(1137), SITE(131546), t208581, uint32_t(2)); }); }), made(SHAPE(304), {Value(2.6)})}; call(G.sunshade_7732, undefined, t208579, uint32_t(4)); });
(void)({ const Value t208582[] = {S44_87685, listed({Value(0.5)})}; call(G.buyers2_3383, undefined, t208582, uint32_t(2)); });
return undefined;
}
// tree2 108523
Value w14482(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87794 = c[0]; Value X_87795 = c[1]; Value m3_87796 = c[2]; Value i_87797 = c[3]; 
Value P15_87798 = ({ const Value t208860[] = {K2_87794, ({ const Value t208861 = K2_87794; ({ const Value t208862[] = {X_87795, Value(60.0)}; invoke(t208861, NM(523), SITE(131721), t208862, uint32_t(2)); }); }), add(({ const Value t208863 = K2_87794; ({ const Value t208864[] = {({ const Value t208865 = get(K2_87794, NM(515), SITE(131722)); ({ const Value t208866[] = {X_87795}; invoke(t208865, NM(42), SITE(131723), t208866, uint32_t(1)); }); }), Value(60.0)}; invoke(t208863, NM(524), SITE(131724), t208864, uint32_t(2)); }); }), Value(1.0)), m3_87796, ({ const Value t208867 = K2_87794; ({ const Value t208868[] = {get(K2_87794, NM(49), SITE(131725)), Value(0.6)}; invoke(t208867, NM(479), SITE(131726), t208868, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t208860, uint32_t(5)); }); Value mat5_87799 = ({ const Value t208869[] = {K2_87794}; call(G.near6_3195, undefined, t208869, uint32_t(1)); }); double s2_87800 = double(i32(num(i_87797)) & i32(255.0)); double h4_87801 = (5.4 + (2.0 * num(({ const Value t208870[] = {i_87797, Value(3.0)}; call(G.hash_268, undefined, t208870, uint32_t(2)); })))); double sw_87802 = (0.1 * std::sin(num(add(Value((num(get(K2_87794, NM(507), SITE(131727))) * 0.9)), i_87797))));
(void)({ const Value t208871 = P15_87798; ({ const Value t208872[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_87801 * 0.5))}), listed({Value((-0.1)), Value((h4_87801 * 0.8))})}), listed({listed({Value(0.15), Value((h4_87801 * 0.45))}), listed({Value(1.2), Value((h4_87801 * 0.8))})}), listed({listed({Value(0.1), Value((h4_87801 * 0.5))}), listed({Value((-1.3)), Value((h4_87801 * 0.85))})})}), ({ const Value t208873[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_87799, undefined, t208873, uint32_t(1)); }), Value((0.3 * num(m3_87796)))}; invoke(t208871, NM(210), SITE(131728), t208872, uint32_t(3)); }); });
(void)({ const Value t208874 = P15_87798; ({ const Value t208875[] = {({ const Value t208876[] = {Value(s2_87800), Value(sw_87802), Value(h4_87801), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_3211, undefined, t208876, uint32_t(7)); }), ({ const Value t208877[] = {listed({Value(96.0), Value(114.0), Value(71.0)})}; call(mat5_87799, undefined, t208877, uint32_t(1)); })}; invoke(t208874, NM(487), SITE(131729), t208875, uint32_t(2)); }); });
bool red_87803 = less(({ const Value t208878[] = {i_87797, Value(5.0)}; call(G.hash_268, undefined, t208878, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t208879[] = {P15_87798, Value((s2_87800 + 3.0)), Value((sw_87802 - 0.2)), Value((h4_87801 + 0.3)), Value(2.5), Value(1.0), ({ const Value t208880[] = {(red_87803 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(113.0), Value(134.0), Value(83.0)}))}; call(mat5_87799, undefined, t208880, uint32_t(1)); }), ({ const Value t208881[] = {(red_87803 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(106.0), Value(126.0), Value(78.0)}))}; call(mat5_87799, undefined, t208881, uint32_t(1)); })}; call(G.bloom_3210, undefined, t208879, uint32_t(8)); });
return undefined;
}
// P27 109544
Value w14553(const Call& c) { (void)c;     Value t_88020 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_88020 : ({ const Value t209300[] = {t_88020}; construct(global(NM(274), SITE(131947)), t209300, uint32_t(1)); }));
}
// lounger 110960
Value w14662(const Call& c) { (void)c;     Value P15_88769 = c[0]; Value a2_88770 = c[1]; Value col_88771 = c[2]; Value up6_88772 = c[3]; 
(void)({ const Value t211607 = P15_88769; ({ const Value t211608[] = {listed({listed({listed({Value((num(a2_88770) - 0.9)), Value(0.28)}), listed({add(a2_88770, Value(0.3)), Value(0.3)}), listed({add(a2_88770, Value(0.9)), Value((truthy(up6_88772) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_88770) - 0.7)), Value(0.0)}), listed({Value((num(a2_88770) - 0.7)), Value(0.28)})}), listed({listed({add(a2_88770, Value(0.3)), Value(0.0)}), listed({add(a2_88770, Value(0.3)), Value(0.3)})})}), col_88771, Value(Jmax(1.1, (0.1 * num(get(P15_88769, NM(302), SITE(133266))))))}; invoke(t211607, NM(210), SITE(133267), t211608, uint32_t(3)); }); });
return undefined;
}
// kayaks 111254
Value w14694(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89021 = c[0]; Value q2_89022 = c[1]; Value T6_89023 = c[2]; 
{ double j_89024 = 0.0;
for (; (j_89024 < 2.0); (j_89024 = (j_89024 + 1.0))) {
{
Value z_89025 = ({ Value t212260 = get(q2_89022, NM(522), SITE(133716)); add(t212260, Value((j_89024 * 9.0))); }); double m3_89026 = ({ Value t212261 = get(K2_89021, NM(116), SITE(133717)); (num(t212261) / num(add(z_89025, get(K2_89021, NM(517), SITE(133718))))); }); Value X_89027 = ({ Value t212267 = get(q2_89022, NM(103), SITE(133719)); add(t212267, element(({ const Value t212262[] = {Value(({ Value t212266 = ({ Value t212265 = get(K2_89021, NM(507), SITE(133720)); add(t212265, Value((num(({ const Value t212263 = T6_89023; ({ const Value t212264[] = {Value(1.0)}; invoke(t212263, NM(61), SITE(133721), t212264, uint32_t(1)); }); })) * 60.0))); }); (num(t212266) - (j_89024 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_3477, undefined, t212262, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t212268 = get(K2_89021, NM(104), SITE(133722)); ({ const Value t212269[] = {X_89027, z_89025}; invoke(t212268, NM(81), SITE(133723), t212269, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_89028 = ({ const Value t212270[] = {K2_89021, ({ const Value t212271 = K2_89021; ({ const Value t212272[] = {X_89027, z_89025}; invoke(t212271, NM(523), SITE(133724), t212272, uint32_t(2)); }); }), ({ const Value t212273 = K2_89021; ({ const Value t212274[] = {Value(0.0), z_89025}; invoke(t212273, NM(524), SITE(133725), t212274, uint32_t(2)); }); }), Value(m3_89026), get(T6_89023, NM(190), SITE(133726))}; call(G.pen5_3198, undefined, t212270, uint32_t(5)); }); double s2_89029 = std::sin(({ double t212275 = (num(get(K2_89021, NM(507), SITE(133727))) * 2.2); (t212275 + j_89024); }));
(void)({ const Value t212276 = P15_89028; ({ const Value t212277[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t212278 = T6_89023; ({ const Value t212279[] = {(truthy(j_89024) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t212278, NM(204), SITE(133728), t212279, uint32_t(1)); }); })}; invoke(t212276, NM(722), SITE(133729), t212277, uint32_t(2)); }); });
(void)({ const Value t212280 = P15_89028; ({ const Value t212281[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t212282 = T6_89023; ({ const Value t212283[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t212282, NM(204), SITE(133730), t212283, uint32_t(1)); }); }), Value(false)}; invoke(t212280, NM(488), SITE(133731), t212281, uint32_t(6)); }); });
(void)({ const Value t212284 = P15_89028; ({ const Value t212285[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t212286 = T6_89023; ({ const Value t212287[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t212286, NM(204), SITE(133732), t212287, uint32_t(1)); }); }), Value(false)}; invoke(t212284, NM(349), SITE(133733), t212285, uint32_t(5)); }); });
(void)({ const Value t212288 = P15_89028; ({ const Value t212289[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_89029)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_89029)))})})}), get(T6_89023, NM(190), SITE(133734)), Value(1.2)}; invoke(t212288, NM(210), SITE(133735), t212289, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 113473
Value w14860(const Call& c) { (void)c;   const Value K2_90099 = c.fn->held_()[0]; const Value i_90100 = c.fn->held_()[1];  Value X_90116 = c[0]; 
return ({ const Value t215547 = get(K2_90099, NM(104), SITE(135577)); ({ const Value t215548[] = {X_90116, Value((num(get(i_90100, NM(522), SITE(135578))) - 1.0))}; invoke(t215547, NM(81), SITE(135579), t215548, uint32_t(2)); }); });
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
// domesNear 115734
Value w15066(const Call& c) { Globals& G = *now_; (void)c;     Value w_90923 = c[0]; Value a2_90924 = c[1]; Value b_90925 = c[2]; 
Value l_90926 = construct(global(NM(306), SITE(136774)), nullptr, uint32_t(0));
for (Walk t217509(listed({a2_90924, Value((num(add(a2_90924, b_90925)) / 2.0)), b_90925})); t217509.next();) { Value s2_90927 = t217509.now();
{
Value c2_90928 = ({ const Value t217510[] = {w_90923, s2_90927}; call(G.chapter_3629, undefined, t217510, uint32_t(2)); });
if (truthy(({ const Value t217514 = ({ const Value t217512 = get(c2_90928, NM(1075), SITE(136775)); !truthy(t217512) ? t217512 : Value(less(({ Value t217511 = get(get(c2_90928, NM(1075), SITE(136776)), NM(331), SITE(136777)); add(t217511, get(get(c2_90928, NM(1075), SITE(136778)), NM(329), SITE(136779))); }), a2_90924, 1)); }); !truthy(t217514) ? t217514 : Value(less(Value(({ Value t217513 = get(get(c2_90928, NM(1075), SITE(136780)), NM(331), SITE(136781)); (num(t217513) - num(get(get(c2_90928, NM(1075), SITE(136782)), NM(329), SITE(136783)))); })), b_90925, 0)); }))) {
(void)({ const Value t217515 = l_90926; ({ const Value t217516[] = {get(c2_90928, NM(1075), SITE(136784))}; invoke(t217515, NM(307), SITE(136785), t217516, uint32_t(1)); }); });
}
}
}
return ({ Arr* t217517 = array(1); spread(t217517, l_90926); Value{t217517}; });
}
// r4 116010
Value f15095(double i_91069, Value sd_91064) { Globals& G = *now_; 
return ({ const Value t217767[] = {sd_91064, Value(2.0), Value(i_91069)}; call(G.hash_268, undefined, t217767, uint32_t(3)); });
}
// furnace 116148
Value w15112(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91173 = c[0]; Value w_91174 = c[1]; Value h4_91175 = c[2]; Value sd_91176 = c[3]; 
Value st6_91177 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t217949 = B14_91173; ({ const Value t217950[] = {listed({listed({Value(((-num(w_91174)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_91174)) * 0.34)), Value((num(h4_91175) * 0.5))}), listed({Value(((-num(w_91174)) * 0.16)), Value((num(h4_91175) * 0.7))}), listed({Value(((-num(w_91174)) * 0.14)), h4_91175}), listed({Value((num(w_91174) * 0.14)), h4_91175}), listed({Value((num(w_91174) * 0.16)), Value((num(h4_91175) * 0.7))}), listed({Value((num(w_91174) * 0.34)), Value((num(h4_91175) * 0.5))}), listed({Value((num(w_91174) * 0.3)), Value(0.0)})}), st6_91177}; invoke(t217949, NM(487), SITE(137004), t217950, uint32_t(2)); }); });
(void)({ const Value t217951 = B14_91173; ({ const Value t217952[] = {Value(((-num(w_91174)) * 0.34)), Value(0.0), Value((num(w_91174) * 0.68)), Value((num(h4_91175) * 0.7)), Value(0.4)}; invoke(t217951, NM(15), SITE(137005), t217952, uint32_t(5)); }); });
(void)({ const Value t217953 = B14_91173; ({ const Value t217954[] = {Value(((-num(w_91174)) * 0.2)), Value((num(h4_91175) * 0.08)), Value((num(w_91174) * 0.4)), Value((num(h4_91175) * 0.1)), ({ const Value t217955[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css3_3646, undefined, t217955, uint32_t(2)); }), Value(0.0)}; invoke(t217953, NM(488), SITE(137006), t217954, uint32_t(6)); }); });
(void)({ const Value t217956 = B14_91173; ({ const Value t217957[] = {Value(0.0), Value((num(h4_91175) * 0.13)), Value((num(w_91174) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t217956, NM(470), SITE(137007), t217957, uint32_t(5)); }); });
{ double i_91178 = 0.0;
for (; (i_91178 < 4.0); (i_91178 = (i_91178 + 1.0))) {
(void)({ const Value t217959 = B14_91173; ({ const Value t217960[] = {listed({listed({Value(((-num(w_91174)) * 0.33)), Value((num(h4_91175) * (0.26 + (0.07 * i_91178))))}), listed({Value((num(w_91174) * 0.33)), Value((num(h4_91175) * (0.26 + (0.07 * i_91178))))})}), null, Value(0.0), Value(0.5)}; invoke(t217959, NM(49), SITE(137008), t217960, uint32_t(4)); }); });
} }
(void)({ const Value t217961 = B14_91173; ({ const Value t217962[] = {listed({listed({Value(((-num(w_91174)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_91174)) * 0.5)), Value((num(h4_91175) * 0.8))}), listed({Value(((-num(w_91174)) * 0.14)), Value((num(h4_91175) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t217961, NM(49), SITE(137009), t217962, uint32_t(3)); }); });
(void)({ const Value t217963 = B14_91173; ({ const Value t217964[] = {listed({listed({Value((num(w_91174) * 0.5)), Value(0.0)}), listed({Value((num(w_91174) * 0.5)), Value((num(h4_91175) * 0.66))}), listed({Value((num(w_91174) * 0.2)), Value((num(h4_91175) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t217963, NM(49), SITE(137010), t217964, uint32_t(3)); }); });
(void)({ const Value t217965 = B14_91173; ({ const Value t217966[] = {Value((num(w_91174) * 0.26)), Value(0.0), Value((num(w_91174) * 0.26)), Value((num(h4_91175) * 0.3)), element(G.STONE3_3655, 3.0)}; invoke(t217965, NM(488), SITE(137011), t217966, uint32_t(5)); }); });
(void)({ const Value t217967 = B14_91173; ({ const Value t217968[] = {Value((num(w_91174) * 0.28)), Value((num(w_91174) * 0.5)), Value(1.0), Value((num(h4_91175) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_91176, Value(0.8)}; invoke(t217967, NM(1738), SITE(137012), t217968, uint32_t(10)); }); });
(void)({ const Value t217969 = B14_91173; ({ const Value t217970[] = {listed({listed({Value(((-num(w_91174)) * 0.14)), h4_91175}), listed({Value(((-num(w_91174)) * 0.14)), add(h4_91175, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t217969, NM(49), SITE(137013), t217970, uint32_t(3)); }); });
return undefined;
}
// easel 116609
Value w15166(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91476 = c[0]; 
(void)({ const Value t218645 = B14_91476; ({ const Value t218646[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST2_3688, Value(0.05)}; invoke(t218645, NM(49), SITE(137275), t218646, uint32_t(3)); }); });
(void)({ const Value t218647 = B14_91476; ({ const Value t218648[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE19_3668, Value(0.4)}; invoke(t218647, NM(488), SITE(137276), t218648, uint32_t(6)); }); });
(void)({ const Value t218649 = B14_91476; ({ const Value t218650[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t218649, NM(488), SITE(137277), t218650, uint32_t(6)); }); });
(void)({ const Value t218651 = B14_91476; ({ const Value t218652[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t218651, NM(488), SITE(137278), t218652, uint32_t(6)); }); });
(void)({ const Value t218653 = B14_91476; ({ const Value t218654[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t218653, NM(349), SITE(137279), t218654, uint32_t(4)); }); });
return undefined;
}
// sun 116918
Value w15206(const Call& c) { (void)c;     Value E2_91648 = c[0]; 
(void)({ const Value t219082 = E2_91648; ({ const Value t219083[] = {TX(1503), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_91648, NM(532), SITE(137583)))), 3.0))}; invoke(t219082, NM(691), SITE(137584), t219083, uint32_t(6)); }); });
if ((!truthy(get(E2_91648, NM(502), SITE(137585))) || less(get(E2_91648, NM(1141), SITE(137586)), Value(0.3), 0))) {
return undefined;
}
for (Walk t219084(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t219084.next();) { const Value t219085 = listOf(t219084.now()); Value k_91649 = element(t219085, 0.0); Value x_91650 = element(t219085, 1.0);
{
(void)({ const Value t219086 = get(E2_91648, NM(892), SITE(137587)); ({ const Value t219087[] = {Value((num(x_91650) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t219088 = E2_91648; ({ const Value t219089[] = {({ Value t219090 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t219090, ((Jmod(num(add(k_91649, get(E2_91648, NM(532), SITE(137589)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_91649, get(E2_91648, NM(532), SITE(137588)))), 3.0))); })}; invoke(t219088, NM(178), SITE(137590), t219089, uint32_t(1)); }); }), Value(false)}; invoke(t219086, NM(488), SITE(137591), t219087, uint32_t(6)); }); });
(void)({ const Value t219091 = E2_91648; ({ const Value t219092[] = {k_91649, x_91650, made(SHAPE(2170), {(truthy(double(i32(num(k_91649)) & i32(1.0))) ? TX(1401) : TX(1385)), Value(1.0), Value(1.0), Value(1.0), ({ Value t219093 = listed({TX(2321), TX(13614), TX(11978)}); element(t219093, Jmod(std::fabs(num(get(E2_91648, NM(532), SITE(137592)))), 3.0)); }), ({ Value t219094 = listed({TX(2321), TX(13614), TX(11978)}); element(t219094, Jmod(std::fabs(num(add(get(E2_91648, NM(532), SITE(137593)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_91649)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t219091, NM(425), SITE(137594), t219092, uint32_t(3)); }); });
}
}
return undefined;
}
// look 117806
Value w15259(const Call& c) { (void)c;     Value id_91801 = c[0]; 
return ({ Obj* t219372 = object(8); copyInto(t219372, f3460(id_91801)); t219372->put(NM(152), Value(1.0)); t219372->put(NM(906), (truthy(Jmod(num(id_91801), 2.0)) ? TX(1780) : TX(13617))); t219372->put(NM(151), Value(0.0)); t219372->put(NM(258), (truthy(Jmod(num(id_91801), 2.0)) ? TX(13618) : TX(13619))); t219372->put(NM(297), Value(4.0)); t219372->put(NM(597), (truthy(Jmod(num(id_91801), 3.0)) ? TX(2379) : TX(13620))); t219372->put(NM(788), Value(0.0)); Value{t219372}; });
}
// lit5 119245
Value w15300(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91894 = c[0]; Value q2_91895 = c[1]; Value t219492 = c[2]; if (t219492.undef()) t219492 = Value(0.8); Value k_91896 = t219492; Value t219493 = c[3]; if (t219493.undef()) t219493 = null; Value tint4_91897 = t219493; Value t219494 = c[4]; if (t219494.undef()) t219494 = Value(1.0); Value a2_91898 = t219494; 
return ({ const Value t219495 = K2_91894; ({ const Value t219496[] = {({ const Value t219497 = K2_91894; ({ const Value t219498[] = {G.BLACK18_3776, (truthy(tint4_91897) ? ({ const Value t219499 = q2_91895; ({ const Value t219500[] = {Value(function(w15301, "", 2, {tint4_91897}, 2))}; invoke(t219499, NM(16), SITE(137895), t219500, uint32_t(1)); }); }) : q2_91895), k_91896}; invoke(t219497, NM(480), SITE(137896), t219498, uint32_t(3)); }); }), a2_91898}; invoke(t219495, NM(479), SITE(137897), t219496, uint32_t(2)); }); });
}
// nextAir 119574
Value w15327(const Call& c) { (void)c;     Value K2_92020 = c[0]; Value q2_92021 = c[1]; 
return ({ const Value t219837 = q2_92021; Value t219836 = get(t219837, NM(113), SITE(138044)); if (t219836.none()) { t219836 = ({ const Value t219838 = Value(function(w15328, "", 0, {q2_92021, K2_92020}, 2)); call(t219838, undefined, nullptr, uint32_t(0)); }); set(t219837, NM(113), t219836, SITE(138045)); } t219836; });
}
// nanohana 122129
Value w15512(const Call& c) { Globals& G = *now_; (void)c;     Value d_93052 = c[0]; 
return ({ const Value t222542[] = {d_93052, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_3920, undefined, t222542, uint32_t(5)); });
}
// function 123894
Value w15641(const Call& c) { (void)c;   const Value i_93710 = c.fn->held_()[0];  Value q2_93711 = c[0]; 
return Value((equal(get(q2_93711, NM(83), SITE(140126)), TX(616)) && (std::fabs(({ Value t223612 = get(q2_93711, NM(103), SITE(140127)); (num(t223612) - (num(i_93710) * 9.0)); })) < 7.0)));
}
// setHall 124195
Value w15648(const Call& c) { Globals& G = *now_; (void)c;     Value f3_93724 = c[0]; 
(void)(G.hall2_4022 = f3_93724);
return undefined;
}
// farmhouse 125289
Value w15678(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93958 = c[0]; Value i_93959 = c[1]; Value T6_93960 = c[2]; 
(void)({ Value t224105 = ({ const Value t224104[] = {K2_93958, T6_93960}; call(G.at10_4036, undefined, t224104, uint32_t(2)); }); f4007(K2_93958, t224105, 0.0, get(i_93959, NM(516), SITE(140369)), undefined); });
if (less(({ const Value t224106 = T6_93960; ({ const Value t224107[] = {Value(1.0)}; invoke(t224106, NM(61), SITE(140370), t224107, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t224108[] = {K2_93958, Value((num(get(i_93959, NM(103), SITE(140371))) - 9.0)), Value((num(get(i_93959, NM(522), SITE(140372))) - 3.0)), (less(({ const Value t224109 = T6_93960; ({ const Value t224110[] = {Value(2.0)}; invoke(t224109, NM(61), SITE(140373), t224110, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2530) : TX(2439)), Value(1.0), get(i_93959, NM(516), SITE(140374))}; call(G.park3_4039, undefined, t224108, uint32_t(6)); });
}
return undefined;
}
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
// rim3 126129
Value w15756(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94566 = c[0]; Value P15_94567 = c[1]; Value a2_94568 = c[2]; Value b_94569 = c[3]; Value y_94570 = c[4]; Value seed2_94571 = c[5]; Value n3_94572 = c[6]; 
Value f3_94573 = ({ const Value t225999[] = {K2_94566}; call(G.near6_3195, undefined, t225999, uint32_t(1)); });
{ Box* e_94574 = box(Value(0.0));
for (bool t226000 = false;; t226000 = true) { if (t226000) { e_94574 = box(e_94574->v); (e_94574->v = Value((num(e_94574->v) + 1.0)));
 } if (!less(e_94574->v, n3_94572, 0)) break;
{
double w_94575 = ({ double t226002 = ((num(b_94569) - num(a2_94568)) / num(n3_94572)); (t226002 * (0.42 + (0.22 * num(({ const Value t226001[] = {seed2_94571, e_94574->v, Value(11.0)}; call(G.hash_268, undefined, t226001, uint32_t(3)); }))))); });
Value x_94576 = add(a2_94568, Value((({ double t226003 = (num(b_94569) - num(a2_94568)); (t226003 * num(add(e_94574->v, Value(0.5)))); }) / num(n3_94572)))); double h4_94577 = (0.34 + (0.2 * num(({ const Value t226004[] = {seed2_94571, e_94574->v, Value(12.0)}; call(G.hash_268, undefined, t226004, uint32_t(3)); }))));
(void)({ const Value t226005 = P15_94567; ({ const Value t226006[] = {({ const Value t226007 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t226008[] = {Value(function(w15757, "", 2, {x_94576, Value(w_94575), seed2_94571, Value(reinterpret_cast<uint64_t>(e_94574), 0), y_94570, Value(h4_94577)}, 2))}; invoke(t226007, NM(16), SITE(141349), t226008, uint32_t(1)); }); }), ({ const Value t226009[] = {(truthy(({ const bool t226011 = less(get(K2_94566, NM(559), SITE(141350)), Value(0.4), 1); !t226011 ? Value(t226011) : Value(double(i32(num(e_94574->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t226010 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t226010, Jmod(num(e_94574->v), 3.0)); }))}; call(f3_94573, undefined, t226009, uint32_t(1)); })}; invoke(t226005, NM(487), SITE(141351), t226006, uint32_t(2)); }); });
}
} }
return undefined;
}
// foxes 126152
Value w15760(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94598 = c[0]; Value P15_94599 = c[1]; Value x_94600 = c[2]; Value d_94601 = c[3]; 
for (Walk t226054(listed({Value((-1.0)), Value(1.0)})); t226054.next();) { Value e_94602 = t226054.now();
{
Value a2_94603 = add(x_94600, Value((num(e_94602) * 1.5))); Value f3_94604 = ({ const Value t226056 = ({ const Value t226055[] = {K2_94598}; call(G.near6_3195, undefined, t226055, uint32_t(1)); }); ({ const Value t226057[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t226056, undefined, t226057, uint32_t(1)); }); });
(void)({ const Value t226058 = P15_94599; ({ const Value t226059[] = {Value((num(a2_94603) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t226061 = ({ const Value t226060[] = {K2_94598}; call(G.near6_3195, undefined, t226060, uint32_t(1)); }); ({ const Value t226062[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t226061, undefined, t226062, uint32_t(1)); }); })}; invoke(t226058, NM(488), SITE(141370), t226059, uint32_t(5)); }); });
(void)({ const Value t226063 = P15_94599; ({ const Value t226064[] = {listed({listed({Value((num(a2_94603) - ((0.3 * num(e_94602)) * num(d_94601)))), Value(0.9)}), listed({Value((num(a2_94603) - ((0.5 * num(e_94602)) * num(d_94601)))), Value(1.5)}), listed({Value((num(a2_94603) - ((0.3 * num(e_94602)) * num(d_94601)))), Value(1.9)}), listed({Value((num(a2_94603) - ((0.16 * num(e_94602)) * num(d_94601)))), Value(1.5)}), listed({a2_94603, Value(1.7)}), listed({add(a2_94603, Value(((0.06 * num(e_94602)) * num(d_94601)))), Value(2.05)}), listed({add(a2_94603, Value(((0.14 * num(e_94602)) * num(d_94601)))), Value(1.94)}), listed({add(a2_94603, Value(((0.24 * num(e_94602)) * num(d_94601)))), Value(2.04)}), listed({add(a2_94603, Value(((0.4 * num(e_94602)) * num(d_94601)))), Value(1.76)}), listed({add(a2_94603, Value(((0.2 * num(e_94602)) * num(d_94601)))), Value(1.6)}), listed({add(a2_94603, Value(((0.24 * num(e_94602)) * num(d_94601)))), Value(0.9)})}), f3_94604}; invoke(t226063, NM(487), SITE(141371), t226064, uint32_t(2)); }); });
(void)({ const Value t226065 = P15_94599; ({ const Value t226066[] = {Value((num(a2_94603) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t226068 = ({ const Value t226067[] = {K2_94598}; call(G.near6_3195, undefined, t226067, uint32_t(1)); }); ({ const Value t226069[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t226068, undefined, t226069, uint32_t(1)); }); }), Value(false)}; invoke(t226065, NM(488), SITE(141372), t226066, uint32_t(6)); }); });
}
}
return undefined;
}
// crowBird 126464
Value w15786(const Call& c) { (void)c;     Value P15_94730 = c[0]; Value a2_94731 = c[1]; Value d_94732 = c[2]; Value q2_94733 = c[3]; Value t226280 = c[4]; if (t226280.undef()) t226280 = Value(0.0); Value y_94734 = t226280; 
(void)({ const Value t226281 = P15_94730; ({ const Value t226282[] = {listed({listed({Value((num(a2_94731) - (0.26 * num(d_94732)))), add(y_94734, Value(0.16))}), listed({Value((num(a2_94731) - (0.02 * num(d_94732)))), add(y_94734, Value(0.28))}), listed({add(a2_94731, Value((0.12 * num(d_94732)))), add(y_94734, Value(0.36))}), listed({add(a2_94731, Value((0.2 * num(d_94732)))), add(y_94734, Value(0.34))}), listed({add(a2_94731, Value((0.27 * num(d_94732)))), add(y_94734, Value(0.3))}), listed({add(a2_94731, Value((0.18 * num(d_94732)))), add(y_94734, Value(0.28))}), listed({add(a2_94731, Value((0.1 * num(d_94732)))), add(y_94734, Value(0.16))}), listed({Value((num(a2_94731) - (0.06 * num(d_94732)))), add(y_94734, Value(0.12))})}), q2_94733, Value(false)}; invoke(t226281, NM(487), SITE(141505), t226282, uint32_t(3)); }); });
(void)({ const Value t226283 = P15_94730; ({ const Value t226284[] = {listed({listed({listed({a2_94731, y_94734}), listed({a2_94731, add(y_94734, Value(0.14))})}), listed({listed({add(a2_94731, Value((0.06 * num(d_94732)))), y_94734}), listed({add(a2_94731, Value((0.05 * num(d_94732)))), add(y_94734, Value(0.14))})})}), q2_94733, Value(0.8)}; invoke(t226283, NM(210), SITE(141506), t226284, uint32_t(3)); }); });
return undefined;
}
// function 127378
Value w15889(const Call& c) { (void)c;     Value __95401 = c[0]; Value e_95402 = c[1]; 
return listed({add(Value((-6.0)), e_95402), Value((3.3 - (0.5 * std::sin(((num(e_95402) / 12.0) * M_PI)))))});
}
// function 128039
Value w15958(const Call& c) { (void)c;     Value q2_95708 = c[0]; 
return Value(!equal(element(q2_95708, 0.0), TX(13821)));
}
// dim7 131062
Value w16126(const Call& c) { (void)c;     Value c2_96342 = c[0]; Value k_96343 = c[1]; 
return listed({Value((num(element(c2_96342, 0.0)) * num(k_96343))), Value((num(element(c2_96342, 1.0)) * num(k_96343))), Value((num(element(c2_96342, 2.0)) * num(k_96343)))});
}
// ring4 131110
Value w16132(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96405 = c[0]; Value L5_96406 = c[1]; Value s0_96407 = c[2]; Value s1_96408 = c[3]; Value o0_96409 = c[4]; Value o1_96410 = c[5]; Value y02_96411 = c[6]; Value y12_96412 = c[7]; Value c2_96413 = c[8]; 
const Value t230062 = T6_96405; needObject(t230062); Value a2_96414 = get(t230062, NM(60), SITE(143827));
(void)({ const Value t230063 = L5_96406; ({ const Value t230064[] = {({ const Value t230065[] = {s0_96407, o0_96409, y02_96411}; call(a2_96414, undefined, t230065, uint32_t(3)); }), ({ const Value t230066[] = {s0_96407, o1_96410, y02_96411}; call(a2_96414, undefined, t230066, uint32_t(3)); }), ({ const Value t230067[] = {s0_96407, o1_96410, y12_96412}; call(a2_96414, undefined, t230067, uint32_t(3)); }), ({ const Value t230068[] = {s0_96407, o0_96409, y12_96412}; call(a2_96414, undefined, t230068, uint32_t(3)); }), ({ const Value t230069[] = {c2_96413, Value(0.86)}; call(G.dim7_4295, undefined, t230069, uint32_t(2)); }), Value(3.0)}; invoke(t230063, NM(767), SITE(143828), t230064, uint32_t(6)); }); });
(void)({ const Value t230070 = L5_96406; ({ const Value t230071[] = {({ const Value t230072[] = {s1_96408, o0_96409, y02_96411}; call(a2_96414, undefined, t230072, uint32_t(3)); }), ({ const Value t230073[] = {s0_96407, o0_96409, y02_96411}; call(a2_96414, undefined, t230073, uint32_t(3)); }), ({ const Value t230074[] = {s0_96407, o0_96409, y12_96412}; call(a2_96414, undefined, t230074, uint32_t(3)); }), ({ const Value t230075[] = {s1_96408, o0_96409, y12_96412}; call(a2_96414, undefined, t230075, uint32_t(3)); }), ({ const Value t230076[] = {c2_96413, Value(0.76)}; call(G.dim7_4295, undefined, t230076, uint32_t(2)); }), Value(3.0)}; invoke(t230070, NM(767), SITE(143829), t230071, uint32_t(6)); }); });
(void)({ const Value t230077 = L5_96406; ({ const Value t230078[] = {({ const Value t230079[] = {s1_96408, o1_96410, y02_96411}; call(a2_96414, undefined, t230079, uint32_t(3)); }), ({ const Value t230080[] = {s1_96408, o0_96409, y02_96411}; call(a2_96414, undefined, t230080, uint32_t(3)); }), ({ const Value t230081[] = {s1_96408, o0_96409, y12_96412}; call(a2_96414, undefined, t230081, uint32_t(3)); }), ({ const Value t230082[] = {s1_96408, o1_96410, y12_96412}; call(a2_96414, undefined, t230082, uint32_t(3)); }), ({ const Value t230083[] = {c2_96413, Value(0.7)}; call(G.dim7_4295, undefined, t230083, uint32_t(2)); }), Value(3.0)}; invoke(t230077, NM(767), SITE(143830), t230078, uint32_t(6)); }); });
(void)({ const Value t230084 = L5_96406; ({ const Value t230085[] = {({ const Value t230086[] = {s0_96407, o1_96410, y02_96411}; call(a2_96414, undefined, t230086, uint32_t(3)); }), ({ const Value t230087[] = {s1_96408, o1_96410, y02_96411}; call(a2_96414, undefined, t230087, uint32_t(3)); }), ({ const Value t230088[] = {s1_96408, o1_96410, y12_96412}; call(a2_96414, undefined, t230088, uint32_t(3)); }), ({ const Value t230089[] = {s0_96407, o1_96410, y12_96412}; call(a2_96414, undefined, t230089, uint32_t(3)); }), ({ const Value t230090[] = {c2_96413, Value(0.92)}; call(G.dim7_4295, undefined, t230090, uint32_t(2)); }), Value(3.0)}; invoke(t230084, NM(767), SITE(143831), t230085, uint32_t(6)); }); });
return undefined;
}
// p 131420
Value f16177(double e_96750, double r4_96751, double y_96752, Value a2_96737, double m3_96739, double N8_96743, double O2_96740) { 
return ({ const Value t230612[] = {Value((m3_96739 + (r4_96751 * std::cos((((e_96750 / N8_96743) * 2.0) * M_PI))))), Value((O2_96740 + (r4_96751 * std::sin((((e_96750 / N8_96743) * 2.0) * M_PI))))), Value(y_96752)}; call(a2_96737, undefined, t230612, uint32_t(3)); });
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
// hut8 134445
double f16410(Value a2_98207, double d_98208, double i_98209, Value o_98210, Value h4_98146, Value K2_98132, Value WALLS_98141, Value n3_98136, bool L5_98137, Value PAINTS2_98142, Value near14_98134) { if (missing(o_98210)) o_98210 = Value(object()); 
double w_98211 = (5.4 + (2.4 * num(({ const Value t233655[] = {Value(i_98209), Value(1.0)}; call(h4_98146, undefined, t233655, uint32_t(2)); })))); double y_98212 = (2.75 + (0.5 * num(({ const Value t233656[] = {Value(i_98209), Value(2.0)}; call(h4_98146, undefined, t233656, uint32_t(2)); }))));
(void)({ const Value t233657 = K2_98132; ({ const Value t233658[] = {a2_98207, Value(d_98208), Value(w_98211), Value(y_98212), element(WALLS_98141, Jmod(((((num(n3_98136) * 2.0) + i_98209) + (L5_98137 ? 0.0 : 3.0)) + 12.0), 6.0)), element(PAINTS2_98142, Jmod(num(add(add(n3_98136, Value((i_98209 * 2.0))), Value(10.0))), 5.0)), o_98210}; invoke(t233657, NM(1545), SITE(145652), t233658, uint32_t(7)); }); });
if (truthy(({ const Value t233659 = get(o_98210, NM(579), SITE(145653)); !truthy(t233659) ? t233659 : Value(less(near14_98134, Value(0.2), 1)); }))) {
(void)f16409(a2_98207, w_98211, d_98208, (y_98212 + 0.1), get(o_98210, NM(579), SITE(145654)), h4_98146, near14_98134, K2_98132);
}
return w_98211;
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
// function 136580
Value w16597(const Call& c) { (void)c;     Value f3_99146 = c[0]; 
return add(get(f3_99146, NM(770), SITE(146752)), Value(0.5));
}
// o 136889
Value w16693(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q6_99596 = c.fn->held_()[0]; const Value z_99598 = c.fn->held_()[1]; const Value e_99603 = c.fn->held_()[2];  Value f3_99605 = c[0]; 
return add(({ const Value t235941 = self; ({ const Value t235942[] = {get(Q6_99596, NM(271), SITE(147090)), f3_99605, z_99598}; invoke(t235941, NM(651), SITE(147091), t235942, uint32_t(3)); }); }), e_99603);
}
// add11 137312
Value f16759(Value key7_99955, double w_99956, double lo_99957, double hi_99958, double want_99959, Value paint4_99960, Value sun_99961, Value D11_99951) { if (missing(sun_99961)) sun_99961 = Value(false); 
if (!truthy(({ const Value t236503 = D11_99951; ({ const Value t236504[] = {key7_99955}; invoke(t236503, NM(84), SITE(147647), t236504, uint32_t(1)); }); }))) {
(void)({ const Value t236505 = D11_99951; ({ const Value t236506[] = {key7_99955, made(SHAPE(2297), {key7_99955, Value(w_99956), Value(lo_99957), Value(hi_99958), Value(30.0), Value(want_99959), paint4_99960, TX(577), sun_99961})}; invoke(t236505, NM(76), SITE(147648), t236506, uint32_t(2)); }); });
}
return undefined;
}
// apartX 138232
Value w16812(const Call& c) { (void)c;     Value a2_100193 = c[0]; Value b_100194 = c[1]; 
return Value(({ double t236844 = ({ double t236840 = ({ Value t236838 = element(a2_100193, 0.0); (num(t236838) - num(element(b_100194, 2.0))); }); Jmax(Jmax(0.0, t236840), ({ Value t236839 = element(b_100194, 0.0); (num(t236839) - num(element(a2_100193, 2.0))); })); }); Jhypot(t236844, ({ double t236843 = ({ Value t236841 = element(a2_100193, 1.0); (num(t236841) - num(element(b_100194, 3.0))); }); Jmax(Jmax(0.0, t236843), ({ Value t236842 = element(b_100194, 1.0); (num(t236842) - num(element(a2_100193, 3.0))); })); })); }));
}
// function 138486
Value w16823(const Call& c) { (void)c;     Value s2_100220 = c[0]; 
return Value((less(get(s2_100220, NM(4), SITE(147959)), Value(1.6), 1) && less(get(s2_100220, NM(140), SITE(147960)), Value(1.4), 1)));
}
// sh2 140702
Value w16904(const Call& c) { (void)c;     Value c2_100476 = c[0]; Value k_100477 = c[1]; 
return ({ const Value t237550 = c2_100476; ({ const Value t237551[] = {Value(function(w16905, "", 1, {k_100477}, 2))}; invoke(t237550, NM(16), SITE(148385), t237551, uint32_t(1)); }); });
}
// hill 141399
Value w16973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100712 = c[0]; Value side8_100713 = c[1]; Value o_100714 = c[2]; Value z_100715 = c[3]; 
double d_100716 = (num(o_100714) - num((less(side8_100713, Value(0.0), 0) ? get(p_100712, NM(768), SITE(148828)) : get(p_100712, NM(774), SITE(148829))))); Value h4_100717 = ({ Value t238109 = get(p_100712, NM(103), SITE(148830)); f4526(self, t238109, o_100714, ({ const Value t238103 = self; ({ const Value t238104[] = {p_100712, side8_100713, ({ const Value t238105 = self; ({ const Value t238106[] = {p_100712, side8_100713, o_100714, ({ const Value t238107 = self; ({ const Value t238108[] = {p_100712, side8_100713, o_100714, z_100715}; invoke(t238107, NM(3486), SITE(148831), t238108, uint32_t(4)); }); })}; invoke(t238105, NM(3118), SITE(148832), t238106, uint32_t(4)); }); }), Value(d_100716)}; invoke(t238103, NM(704), SITE(148833), t238104, uint32_t(4)); }); }), side8_100713); });
if ((less(side8_100713, Value(0.0), 1) || !((d_100716 > 1.8) && (d_100716 < 70.0)))) {
return h4_100717;
}
Value t_100718 = ({ const Value t238110 = self; ({ const Value t238111[] = {get(p_100712, NM(103), SITE(148834)), Value(Jmax(0.0, (d_100716 - 3.4)))}; invoke(t238110, NM(568), SITE(148835), t238111, uint32_t(2)); }); });
return (less(t_100718, Value(0.2), 1) ? Value(Jmax(num(h4_100717), ({ Value t238117 = ({ const Value t238112[] = {add(({ const Value t238113 = get(self, NM(4), SITE(148836)); ({ const Value t238114[] = {get(p_100712, NM(103), SITE(148837))}; invoke(t238113, NM(42), SITE(148838), t238114, uint32_t(1)); }); }), t_100718), h4_100717, ({ const Value t238115[] = {Value(d_100716), Value(12.0), Value(70.0)}; call(G.ease_267, undefined, t238115, uint32_t(3)); })}; call(G.mix3_265, undefined, t238112, uint32_t(3)); }); (num(t238117) - (num(t_100718) * (1.0 - num(({ const Value t238116[] = {Value(d_100716), Value(1.8), Value(3.4)}; call(G.ease_267, undefined, t238116, uint32_t(3)); }))))); }))) : h4_100717);
}
// line10 141606
Value w16997(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const double n3_100885 = num(c.fn->held_()[0]); const Value j_100881 = c.fn->held_()[1]; const Value v_100882 = c.fn->held_()[2]; const Value side8_100874 = c.fn->held_()[3];  Value q2_100890 = c[0]; Value w0_100891 = c[1]; Value w1_100892 = c[2]; 
Value y02_100893 = element(element(get(q2_100890, NM(140), SITE(149103)), n3_100885), j_100881); Value y12_100894 = ({ Value t238444 = element(get(q2_100890, NM(140), SITE(149104)), n3_100885); element(t238444, add(j_100881, Value(1.0))); });
if ((equal(w0_100891, null) && equal(w1_100892, null))) {
return ({ const Value t238445[] = {y02_100893, y12_100894, v_100882}; call(G.mix3_265, undefined, t238445, uint32_t(3)); });
}
if ((!equal(w0_100891, null) && !equal(w1_100892, null))) {
return null;
}
Value wet7_100895 = ({ const Value t238446 = w0_100891; !t238446.none() ? t238446 : w1_100892; }); Value dry6_100896 = (equal(w0_100891, null) ? y02_100893 : y12_100894); Value p2_100897 = get(q2_100890, NM(124), SITE(149105)); Value e_100898 = (less(side8_100874, Value(0.0), 0) ? get(p2_100897, NM(768), SITE(149106)) : get(p2_100897, NM(774), SITE(149107))); Value z_100899 = ({ Value t238452 = ({ const Value t238447 = self; ({ const Value t238448[] = {p2_100897, Value((num(side8_100874) * num(add(e_100898, element(get(q2_100890, NM(1084), SITE(149108)), j_100881)))))}; invoke(t238447, NM(776), SITE(149109), t238448, uint32_t(2)); }); }); add(t238452, ({ const Value t238449 = self; ({ const Value t238450[] = {p2_100897, Value((num(side8_100874) * num(add(e_100898, ({ Value t238451 = get(q2_100890, NM(1084), SITE(149110)); element(t238451, add(j_100881, Value(1.0))); })))))}; invoke(t238449, NM(776), SITE(149111), t238450, uint32_t(2)); }); })); }); Value at19_100900 = ({ const Value t238453[] = {get(get(self, NM(4), SITE(149112)), NM(516), SITE(149113)), Value((2.0 * num(get(q2_100890, NM(103), SITE(149114))))), z_100899, Value((num(dry6_100896) - num(wet7_100895)))}; call(G.edgeOf3_4240, undefined, t238453, uint32_t(4)); }); Value t_100901 = (equal(w0_100891, null) ? Value((1.0 - num(v_100882))) : v_100882);
return (less(t_100901, at19_100900, 2) ? null : ({ const Value t238454[] = {wet7_100895, dry6_100896, Value(({ double t238455 = (num(t_100901) - num(at19_100900)); (t238455 / (1.0 - num(at19_100900))); }))}; call(G.mix3_265, undefined, t238454, uint32_t(3)); }));
}
// key7 141939
Value f17051(Value s2_101248, Value fine2_101103, Value D11_101102, Value side8_101171) { 
return ({ Value t239441 = add(add(add((truthy(fine2_101103) ? lengthOf(D11_101102, SITE(149973)) : TX(2290)), TX(1)), side8_101171), TX(115)); add(t239441, Value(Jround((num(s2_101248) * 10.0)))); });
}
// function 142159
Value w17100(const Call& c) { (void)c;   const Value p_101418 = c.fn->held_()[0];  Value q2_101424 = c[0]; 
return Value((({ Value t239543 = get(p_101418, NM(103), SITE(150108)); less(t239543, Value((num(get(q2_101424, NM(60), SITE(150109))) - 0.1)), 1); }) && ({ Value t239544 = get(p_101418, NM(103), SITE(150110)); less(t239544, add(get(q2_101424, NM(129), SITE(150111)), Value(0.1)), 0); })));
}
// X_ 142554
double f17172(double i_101810, Value slot_101811) { 
return ((i_101810 + 0.3) * num(slot_101811));
}
// gb 144013
Value w17340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102914 = c[0]; Value y02_102915 = c[1]; Value y12_102916 = c[2]; Value stops2_102917 = c[3]; 
(void)({ const Value t242869 = self; ({ const Value t242870[] = {element(({ const Value t242871[] = {d_102914}; call(G.path3_4750, undefined, t242871, uint32_t(1)); }), 1.0), ({ const Value t242872 = get(self, NM(186), SITE(153472)); ({ const Value t242873[] = {Value(0.0), y02_102915, Value(0.0), y12_102916}; invoke(t242872, NM(301), SITE(153473), t242873, uint32_t(4)); }); }), stops2_102917}; invoke(t242869, NM(3564), SITE(153474), t242870, uint32_t(3)); }); });
return undefined;
}
// function 144026
Value w17344(const Call& c) { (void)c;     Value n3_102934 = c[0]; 
return Value(Jround((num(n3_102934) * 0.92)));
}
// function 146913
Value w17585(const Call& c) { (void)c;     Value a2_103986 = c[0]; Value b_103987 = c[1]; 
return Value(({ Value t245182 = get(b_103987, NM(103), SITE(155386)); (num(t245182) - num(get(a2_103986, NM(103), SITE(155387)))); }));
}
// constructor 147135
Value w17596(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245483 = construct(global(NM(653), SITE(155621)), nullptr, uint32_t(0)); set(self, NM(117), t245483, SITE(155622)); t245483; });
(void)({ const Value t245484 = null; set(self, NM(81), t245484, SITE(155623)); t245484; });
(void)({ const double t245485 = 0.0; set(self, NM(507), Value(t245485), SITE(155624)); t245485; });
return self;
}
// step 147731
Value w17624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104282 = c[0]; 
(void)({ const Value t246034 = self; const Value t246036 = get(t246034, NM(507), SITE(156160)); const Value t246037 = add(t246036, dt_104282); set(t246034, NM(507), t246037, SITE(156161)); t246037; });
return undefined;
}
// function 149705
Value w17789(const Call& c) { (void)c;   const Value v_105149 = c.fn->held_()[0];  Value q2_105165 = c[0]; 
return ({ const Value t248751 = ({ const Value t248749 = ({ const Value t248747 = get(q2_105165, NM(171), SITE(158565)); !truthy(t248747) ? t248747 : Value(less(get(q2_105165, NM(473), SITE(158566)), Value(90.0), 0)); }); !truthy(t248749) ? t248749 : Value(less(({ const Value t248748 = get(get(q2_105165, NM(171), SITE(158567)), NM(370), SITE(158568)); !t248748.none() ? t248748 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t248751) ? t248751 : Value((std::fabs((num(({ const Value t248750 = get(get(q2_105165, NM(171), SITE(158569)), NM(296), SITE(158570)); truthy(t248750) ? t248750 : Value(0.0); })) - num(v_105149))) < (std::fabs(num(v_105149)) * 0.28))); });
}
// function 149790
Value w17795(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value C7_105193 = c.fn->held_()[0]; const Value K2_105186 = c.fn->held_()[1]; const Value L5_105187 = c.fn->held_()[2]; const Value s2_105189 = c.fn->held_()[3]; const Value time_105192 = c.fn->held_()[4];   
return f5318(self, C7_105193, K2_105186, L5_105187, s2_105189, time_105192);
}
// farSpot 150156
Value w17829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105561 = c[0]; Value e_105562 = c[1]; 
Value T6_105563 = get(self, NM(1565), SITE(159254));
if ((!equal(get(q2_105561, NM(220), SITE(159255)), T6_105563) || ({ Value t249578 = get(q2_105561, NM(461), SITE(159256)); !equal(t249578, get(T6_105563, NM(461), SITE(159257))); }))) {
{
Value p_105564 = ({ const Value t249579 = T6_105563; ({ const Value t249580[] = {get(q2_105561, NM(481), SITE(159258)), Value(object())}; invoke(t249579, NM(81), SITE(159259), t249580, uint32_t(2)); }); }); Value l_105565 = ({ const Value t249581 = T6_105563; ({ const Value t249582[] = {p_105564, get(q2_105561, NM(481), SITE(159260)), Value((30.0 - num(get(q2_105561, NM(522), SITE(159261)))))}; invoke(t249581, NM(2467), SITE(159262), t249582, uint32_t(3)); }); });
(void)({ const Value t249583 = T6_105563; set(q2_105561, NM(220), t249583, SITE(159263)); t249583; });
(void)({ const Value t249584 = get(T6_105563, NM(461), SITE(159264)); set(q2_105561, NM(461), t249584, SITE(159265)); t249584; });
(void)({ const Value t249585 = get(p_105564, NM(60), SITE(159266)); set(q2_105561, NM(60), t249585, SITE(159267)); t249585; });
(void)({ const Value t249587 = ({ Value t249586 = get(p_105564, NM(7), SITE(159268)); add(t249586, element(l_105565, 0.0)); }); set(q2_105561, NM(7), t249587, SITE(159269)); t249587; });
(void)({ const Value t249589 = ({ Value t249588 = get(p_105564, NM(522), SITE(159270)); add(t249588, element(l_105565, 1.0)); }); set(q2_105561, NM(1412), t249589, SITE(159271)); t249589; });
if (truthy(get(q2_105561, NM(212), SITE(159272)))) {
{
double R6_105566 = Jmax(400.0, (({ Value t249590 = get(q2_105561, NM(322), SITE(159273)); (num(t249590) - num(get(q2_105561, NM(321), SITE(159274)))); }) * 0.4)); Value A3_105567 = ({ const Value t249591 = T6_105563; ({ const Value t249592[] = {Value((num(get(q2_105561, NM(481), SITE(159275))) - R6_105566)), Value(object())}; invoke(t249591, NM(81), SITE(159276), t249592, uint32_t(2)); }); }); Value B14_105568 = ({ const Value t249593 = T6_105563; ({ const Value t249594[] = {add(get(q2_105561, NM(481), SITE(159277)), Value(R6_105566)), Value(object())}; invoke(t249593, NM(81), SITE(159278), t249594, uint32_t(2)); }); }); double a2_105569 = ({ const double t249598 = ({ double t249597 = ({ Value t249595 = get(B14_105568, NM(7), SITE(159279)); (num(t249595) - num(get(A3_105567, NM(7), SITE(159280)))); }); std::atan2(t249597, ({ Value t249596 = get(A3_105567, NM(522), SITE(159281)); (num(t249596) - num(get(B14_105568, NM(522), SITE(159282)))); })); }); set(q2_105561, NM(60), Value(t249598), SITE(159283)); t249598; });
double far8_105570 = 0.0;
{ double e2_105572 = (-1.0);
for (; (e2_105572 <= 1.0); (void)(e2_105572 = (e2_105572 + 0.1))) {
{
Value w_105573 = ({ const Value t249600 = T6_105563; ({ const Value t249601[] = {({ Value t249602 = get(q2_105561, NM(481), SITE(159284)); add(t249602, Value((e2_105572 * R6_105566))); }), Value(object())}; invoke(t249600, NM(81), SITE(159285), t249601, uint32_t(2)); }); });
(void)(far8_105570 = ({ double t249606 = far8_105570; Jmin(t249606, ({ double t249605 = (({ Value t249603 = get(w_105573, NM(7), SITE(159286)); (num(t249603) - num(get(p_105564, NM(7), SITE(159287)))); }) * std::cos(a2_105569)); (t249605 + (({ Value t249604 = get(w_105573, NM(522), SITE(159288)); (num(t249604) - num(get(p_105564, NM(522), SITE(159289)))); }) * std::sin(a2_105569))); })); }));
}
} }
double o_105571 = ({ double t249607 = (30.0 - num(get(q2_105561, NM(522), SITE(159290)))); Jmin(t249607, (far8_105570 - 300.0)); });
(void)({ const Value t249608 = add(get(p_105564, NM(7), SITE(159291)), Value((std::cos(a2_105569) * o_105571))); set(q2_105561, NM(7), t249608, SITE(159292)); t249608; });
(void)({ const Value t249609 = add(get(p_105564, NM(522), SITE(159293)), Value((std::sin(a2_105569) * o_105571))); set(q2_105561, NM(1412), t249609, SITE(159294)); t249609; });
}
}
}
}
return listed({Value(({ Value t249610 = get(q2_105561, NM(7), SITE(159295)); (num(t249610) - num(element(e_105562, 0.0))); })), Value(({ Value t249611 = get(q2_105561, NM(552), SITE(159296)); (num(t249611) - num(element(e_105562, 1.0))); })), Value(({ Value t249612 = get(q2_105561, NM(1412), SITE(159297)); (num(t249612) - num(element(e_105562, 2.0))); }))});
}
// chance 150664
Value w17887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t250325 = Jmod((num(get(self, NM(516), SITE(160054))) * 16807.0), 2147483647.0); set(self, NM(516), Value(t250325), SITE(160055)); t250325; });
return Value((num(get(self, NM(516), SITE(160056))) / 2147483647.0));
}
// turn5 152405
Value w17999(const Call& c) { (void)c;     Value to2_106516 = c[0]; Value t251746 = c[1]; if (t251746.undef()) t251746 = Value(0.45); Value d_106517 = t251746; 
return made(SHAPE(2456), {TX(143), to2_106516, d_106517});
}
// swapped 153597
Value w18078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107074 = c[0]; Value ox_107075 = c[1]; Value y_107076 = c[2]; Value k_107077 = c[3]; Value o_107078 = c[4]; Value look7_107079 = c[5]; 
Value room9_107080 = ({ const Value t253826 = look7_107079; !truthy(t253826) ? t253826 : Value(isIn(TX(14054), look7_107079)); });
if (truthy(({ const Value t253830 = room9_107080; !truthy(t253830) ? t253830 : ({ const Value t253829 = ({ const Value t253827 = get(look7_107079, NM(430), SITE(162812)); truthy(t253827) ? t253827 : get(self, NM(172), SITE(162813)); }); truthy(t253829) ? t253829 : ({ const Value t253828[] = {get(self, NM(425), SITE(162814))}; call(G.doomed_2525, undefined, t253828, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ Value t253834 = get(self, NM(425), SITE(162815)); f2073(x_107074, t253834, ox_107075, y_107076, k_107077, made(SHAPE(2479), {get(o_107078, NM(380), SITE(162816)), Value(less(({ const Value t253831 = get(get(self, NM(219), SITE(162817)), NM(0), SITE(162818)); truthy(t253831) ? t253831 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t253832 = global(NM(218), SITE(162819)); invoke(t253832, NM(219), SITE(162820), nullptr, uint32_t(0)); })) / 1000.0)), get(self, NM(1232), SITE(162821)), (truthy(room9_107080) ? ({ const Value t253833 = get(self, NM(164), SITE(162822)); truthy(t253833) ? t253833 : Value(0.0); }) : Value(0.0)), get(self, NM(3831), SITE(162823))})); });
return undefined;
}
// arms 153917
Value w18100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_107283 = get(self, NM(532), SITE(163225)); Value k_107284 = get(self, NM(83), SITE(163226));
return ((equal(k_107284, TX(776)) || equal(k_107284, TX(4198))) ? TX(195) : (truthy(({ const Value t254272 = ({ Value t254267; t254267 = ({ const Value t254268 = element(G.ART2_708, i_107283); if (t254268.none()) goto L254266; get(t254268, NM(137), SITE(163227)); }); L254266: t254267; }); truthy(t254272) ? t254272 : ({ Value t254270; t254270 = ({ const Value t254271 = element(G.ART2_708, i_107283); if (t254271.none()) goto L254269; get(t254271, NM(378), SITE(163228)); }); L254269: t254270; }); })) ? TX(1782) : TX(2)));
}
// mix13 154239
Value w18119(const Call& c) { (void)c;     Value a2_107411 = c[0]; Value b_107412 = c[1]; Value f3_107413 = c[2]; 
return add(a2_107411, Value(((num(b_107412) - num(a2_107411)) * num(f3_107413))));
}
// on 154285
Value w18127(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(174), SITE(163629)), Value(0.0), 3));
}
// function 156107
Value w18271(const Call& c) { (void)c;     Value c2_108398 = c[0]; 
return Value(equal(get(get(c2_108398, NM(1274), SITE(166453)), NM(3886), SITE(166454)), Value(10.0)));
}
// keys3 156149
Value w18284(const Call& c) { (void)c;     Value id_108415 = c[0]; 
return ({ const Value t257662 = ({ const Value t257660 = global(NM(50), SITE(166476)); ({ const Value t257661[] = {global(NM(3887), SITE(166477))}; invoke(t257660, NM(112), SITE(166478), t257661, uint32_t(1)); }); }); ({ const Value t257663[] = {Value(function(w18285, "", 1, {id_108415}, 2))}; invoke(t257662, NM(70), SITE(166479), t257663, uint32_t(1)); }); });
}
// paste 156199
Value w18303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_108439 = c[0]; 
Value o_108440 = undefined;
{ try {
(void)(o_108440 = ({ const Value t257744 = global(NM(2616), SITE(166550)); ({ const Value t257745[] = {text2_108439}; invoke(t257744, NM(3889), SITE(166551), t257745, uint32_t(1)); }); }));
}
 catch (Thrown& t257743) { (void)t257743; 
return Value(false);
} }
if (((!equal(({ Value t257747; t257747 = ({ const Value t257748 = o_108440; if (t257748.none()) goto L257746; get(t257748, NM(3876), SITE(166552)); }); L257746: t257747; }), TX(14135)) || !truthy(get(o_108440, NM(235), SITE(166553)))) || !equal(Value(kindOf(get(o_108440, NM(235), SITE(166554)))), TX(193)))) {
return Value(false);
}
double id_108441 = ({ const Value t257749 = G.D8_5169; const double t257751 = num(get(t257749, NM(113), SITE(166555))); const double t257752 = (t257751 + 1.0); set(t257749, NM(113), Value(t257752), SITE(166556)); t257751; });
for (Walk t257753(({ const Value t257755 = global(NM(50), SITE(166557)); ({ const Value t257756[] = {get(o_108440, NM(235), SITE(166558))}; invoke(t257755, NM(71), SITE(166559), t257756, uint32_t(1)); }); })); t257753.next();) { const Value t257754 = listOf(t257753.now()); Value k_108442 = element(t257754, 0.0); Value v_108443 = element(t257754, 1.0);
if (truthy(({ const bool t257759 = equal(Value(kindOf(v_108443)), TX(495)); !t257759 ? Value(t257759) : ({ const Value t257757 = regex(TX(14136), ""); ({ const Value t257758[] = {k_108442}; invoke(t257757, NM(72), SITE(166560), t257758, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t257761 = global(NM(2616), SITE(166561)); ({ const Value t257762[] = {v_108443}; invoke(t257761, NM(3889), SITE(166562), t257762, uint32_t(1)); }); });
}
 catch (Thrown& t257760) { (void)t257760; 
continue;
} }
(void)({ const Value t257763 = global(NM(3887), SITE(166563)); ({ const Value t257764[] = {add(({ const Value t257765[] = {Value(id_108441)}; call(G.pre_5165, undefined, t257765, uint32_t(1)); }), k_108442), v_108443}; invoke(t257763, NM(3890), SITE(166564), t257764, uint32_t(2)); }); });
}
}
}
(void)({ const Value t257766 = get(G.D8_5169, NM(100), SITE(166565)); ({ const Value t257767[] = {made(SHAPE(2524), {Value(id_108441), ({ const Value t257769 = Value(toStr(({ const Value t257768 = get(o_108440, NM(91), SITE(166566)); truthy(t257768) ? t257768 : TX(14137); }))); ({ const Value t257770[] = {Value(0.0), Value(18.0)}; invoke(t257769, NM(74), SITE(166567), t257770, uint32_t(2)); }); }), ({ const Value t257771 = global(NM(745), SITE(166568)); invoke(t257771, NM(219), SITE(166569), nullptr, uint32_t(0)); })})}; invoke(t257766, NM(2), SITE(166570), t257767, uint32_t(1)); }); });
(void)({ const double t257772 = id_108441; set(G.D8_5169, NM(219), Value(t257772), SITE(166571)); t257772; });
(void)({ const Value t257773 = self; invoke(t257773, NM(35), SITE(166572), nullptr, uint32_t(0)); });
return Value(true);
}
// settle5 156382
Value f18321(Box* land3_108472) { 
if (!truthy(land3_108472->v)) {
return undefined;
}
(void)({ const Value t257882[] = {get(land3_108472->v, NM(174), SITE(166702))}; call(global(NM(1335), SITE(166701)), undefined, t257882, uint32_t(1)); });
Value f3_108492 = get(land3_108472->v, NM(116), SITE(166703));
(void)(land3_108472->v = null);
(void)call(f3_108492, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w18321(const Call& c) { (void)c; Box* land3_108472 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f18321(land3_108472)); }
// function 156458
Value w18335(const Call& c) { Globals& G = *now_; (void)c;   const Value i_108504 = c.fn->held_()[0];  Value p_108528 = c[0]; Value n3_108529 = c[1]; 
return glue({TX(14241), n3_108529, TX(2982), ({ const Value t258090[] = {get(p_108528, NM(126), SITE(166913))}; call(G.h_5179, undefined, t258090, uint32_t(1)); }), TX(2981), Value(equal(p_108528, ({ const Value t258091[] = {i_108504}; call(G.worn_383, undefined, t258091, uint32_t(1)); }))), TX(5155), (equal(p_108528, ({ const Value t258092[] = {i_108504}; call(G.worn_383, undefined, t258092, uint32_t(1)); })) ? TX(2613) : TX(2)), TX(5098), ({ const Value t258093[] = {p_108528}; call(G.chip2_5181, undefined, t258093, uint32_t(1)); }), TX(5149)});
}
// function 156868
Value w18383(const Call& c) { (void)c;     const Value t258429 = listOf(c[0]); Value k_108657 = element(t258429, 0.0); Value v_108658 = element(t258429, 1.0); 
return add(add(k_108657, TX(14288)), v_108658);
}
// age 157270
Value w18406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108713 = c[0]; 
return Value((({ Value t258582 = get(self, NM(456), SITE(167391)); (num(t258582) - (num(t_108713) / 10.0)); }) / 1000.0));
}
// states 157273
Value w18407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108714 = c[0]; Value a2_108715 = c[1]; 
if (({ Value t258583 = element(a2_108715, 0.0); !equal(t258583, get(self, NM(80), SITE(167392))); })) {
return undefined;
}
Value age2_108716 = ({ const Value t258584 = self; ({ const Value t258585[] = {element(a2_108715, 1.0)}; invoke(t258584, NM(1245), SITE(167393), t258585, uint32_t(1)); }); }); Value go4_108717 = ({ const Value t258586 = self; invoke(t258586, NM(174), SITE(167394), nullptr, uint32_t(0)); });
if (((equal(go4_108717, null) || less(go4_108717, Value(1.5), 0)) || !equal(element(a2_108715, 2.0), Value(0.0)))) {
for (Walk t258587(get(H7_108714, NM(200), SITE(167395))); t258587.next();) { Value b_108718 = t258587.now();
(void)({ const Value t258588 = get(get(self, NM(153), SITE(167396)), NM(2227), SITE(167397)); set(b_108718, NM(3935), t258588, SITE(167398)); t258588; });
}
}
if ((!less(age2_108716, Value(5.0), 0) || less(age2_108716, Value((-0.5)), 0))) {
return undefined;
}
{ double i_108719 = 4.0; double n3_108720 = 0.0;
for (; ((({ double t258590 = n3_108720; less(Value(t258590), element(a2_108715, 3.0), 0); }) && (n3_108720 < 6.0)) && ({ double t258591 = (i_108719 + 13.0); less(Value(t258591), lengthOf(a2_108715, SITE(167399)), 2); })); (n3_108720 = (n3_108720 + 1.0)), (void)(i_108719 = (i_108719 + 13.0))) {
{
Value b_108721 = ({ const Value t258592 = self; ({ const Value t258593[] = {element(a2_108715, i_108719)}; invoke(t258592, NM(425), SITE(167400), t258593, uint32_t(1)); }); });
if (!truthy(({ Value t258595; t258595 = ({ const Value t258596 = b_108721; if (t258596.none()) goto L258594; get(t258596, NM(2039), SITE(167401)); }); L258594: t258595; }))) {
continue;
}
if (truthy(({ const Value t258598 = ({ const Value t258597 = get(b_108721, NM(1614), SITE(167402)); !truthy(t258597) ? t258597 : Value(equal(element(a2_108715, 2.0), Value(0.0))); }); !truthy(t258598) ? t258598 : Value(less(go4_108717, Value(1.5), 1)); }))) {
continue;
}
if (truthy(({ const Value t258599 = get(b_108721, NM(143), SITE(167403)); truthy(t258599) ? t258599 : Value(!equal(get(b_108721, NM(507), SITE(167404)), null)); }))) {
{
Value h4_108722 = get(b_108721, NM(2034), SITE(167405));
(void)({ const Value t258600 = b_108721; ({ const Value t258601[] = {age2_108716, ({ const Value t258602 = self; ({ const Value t258603[] = {a2_108715, Value(i_108719)}; invoke(t258602, NM(1146), SITE(167406), t258603, uint32_t(2)); }); })}; invoke(t258600, NM(304), SITE(167407), t258601, uint32_t(2)); }); });
(void)({ const Value t258604 = h4_108722; set(b_108721, NM(2034), t258604, SITE(167408)); t258604; });
}
} else {
(void)({ const Value t258605 = b_108721; ({ const Value t258606[] = {age2_108716, ({ const Value t258607 = self; ({ const Value t258608[] = {a2_108715, Value(i_108719)}; invoke(t258607, NM(1146), SITE(167409), t258608, uint32_t(2)); }); })}; invoke(t258605, NM(304), SITE(167410), t258606, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// seek 158963
Value w18545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value most2_109375 = c[0]; 
const Value t260504 = get(self, NM(60), SITE(169258)); needObject(t260504); Value line10_109376 = get(t260504, NM(49), SITE(169259)); Value esc4_109377 = get(t260504, NM(3967), SITE(169260)); Value n3_109378 = get(self, NM(1400), SITE(169261)); Value place9_109381 = (truthy(n3_109378) ? get(n3_109378, NM(1145), SITE(169262)) : Value(G.FAILED_5334));
if (truthy(({ const Value t260505 = get(self, NM(2832), SITE(169263)); truthy(t260505) ? t260505 : Value(equal(place9_109381, Value(G.FAILED_5334))); }))) {
return ({ Value t260513 = f18547((truthy(({ Value t260510; t260510 = ({ const Value t260511 = n3_109378; if (t260511.none()) goto L260509; get(t260511, NM(3977), SITE(169266)); }); L260509: t260510; })) ? G.BARRED_5336 : ({ const Value t260508 = ({ const Value t260507 = get(self, NM(2832), SITE(169264)); truthy(t260507) ? t260507 : ({ Value t260506 = G.OVER5_5335; element(t260506, get(n3_109378, NM(3976), SITE(169265))); }); }); truthy(t260508) ? t260508 : TX(14322); }))); add(t260513, ({ const Value t260512[] = {TX(14323), TX(14324), f18546(TX(272), TX(14325), undefined)}; call(line10_109376, undefined, t260512, uint32_t(3)); })); });
}
if (equal(place9_109381, Value(G.VISITED_5331))) {
return ({ Value t260515 = f18547(glue({get(self, NM(425), SITE(169267)), TX(14326)})); add(t260515, ({ const Value t260514[] = {TX(14323), get(self, NM(425), SITE(169268)), glue({TX(14327), f18546(TX(3059), TX(14328), undefined), f18546(TX(14313), TX(5139), Value(1.0)), TX(2849)})}; call(line10_109376, undefined, t260514, uint32_t(3)); })); });
}
if (equal(place9_109381, Value(G.KNOCKING_5332))) {
return ({ Value t260517 = f18547((truthy(get(self, NM(3966), SITE(169270))) ? glue({TX(5144), get(self, NM(425), SITE(169269)), TX(14329)}) : TX(14330))); add(t260517, ({ const Value t260516[] = {TX(14323), get(self, NM(425), SITE(169271)), f18546(TX(272), TX(14331), undefined)}; call(line10_109376, undefined, t260516, uint32_t(3)); })); });
}
if (equal(get(self, NM(2537), SITE(169272)), TX(14310))) {
return ({ Value t260521 = (truthy(get(n3_109378, NM(1379), SITE(169274))) ? ({ Value t260519 = ({ const Value t260518[] = {TX(14323), TX(14332), glue({TX(14333), get(n3_109378, NM(1379), SITE(169273)), TX(6835)})}; call(line10_109376, undefined, t260518, uint32_t(3)); }); add(t260519, f18547(TX(14334))); }) : f18547(TX(14335))); add(t260521, ({ const Value t260520[] = {TX(14336), TX(14337), glue({TX(14338)})}; call(line10_109376, undefined, t260520, uint32_t(3)); })); });
}
if (truthy(get(n3_109378, NM(3977), SITE(169275)))) {
return f18547(G.BARRED_5336);
}
double more8_109382 = (num(lengthOf(get(self, NM(632), SITE(169276)), SITE(169277))) - num(most2_109375));
return (truthy(lengthOf(get(self, NM(632), SITE(169282)), SITE(169283))) ? ({ Value t260528 = ({ const Value t260526 = ({ const Value t260524 = ({ const Value t260522 = get(self, NM(632), SITE(169278)); ({ const Value t260523[] = {Value(0.0), most2_109375}; invoke(t260522, NM(74), SITE(169279), t260523, uint32_t(2)); }); }); ({ const Value t260525[] = {Value(function(w18548, "", 2, {line10_109376, esc4_109377}, 2))}; invoke(t260524, NM(16), SITE(169280), t260525, uint32_t(1)); }); }); ({ const Value t260527[] = {TX(2)}; invoke(t260526, NM(17), SITE(169281), t260527, uint32_t(1)); }); }); add(t260528, (((more8_109382 > 0.0) && less(most2_109375, Value(5.0), 0)) ? f18547(glue({TX(14339), Value(more8_109382), TX(14340)})) : TX(2))); }) : f18547(TX(14341)));
}
// function 159124
Value w18565(const Call& c) { (void)c;   const Value c2_109463 = c.fn->held_()[0]; const Value f3_109465 = c.fn->held_()[1]; const Value speed_109466 = c.fn->held_()[2];  const Value t260774 = listOf(c[0]); Value w_109476 = element(t260774, 0.0); Value k_109477 = element(t260774, 1.0); 
return glue({TX(2855), w_109476, TX(2970), f18564(get(c2_109463, NM(1892), SITE(169656)), k_109477, f3_109465, speed_109466), TX(2975), f18564(get(c2_109463, NM(2120), SITE(169657)), k_109477, f3_109465, speed_109466), TX(2857)});
}
// function 160238
Value w18700(const Call& c) { (void)c;     Value e_109841 = c[0]; 
return Value((({ double t262502 = ({ double t262499 = ({ Value t262495 = ({ const Value t262491 = e_109841; ({ const Value t262492[] = {TX(265)}; invoke(t262491, NM(81), SITE(171220), t262492, uint32_t(1)); }); }); (num(t262495) * (truthy(({ const Value t262493 = e_109841; ({ const Value t262494[] = {TX(571)}; invoke(t262493, NM(81), SITE(171221), t262494, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t262499 * num(({ Value t262498 = ({ Value t262497 = ({ Value t262496 = get(e_109841, NM(426), SITE(171222)); add(t262496, get(e_109841, NM(4086), SITE(171223))); }); add(t262497, Value((0.3 * num(get(e_109841, NM(549), SITE(171224)))))); }); add(t262498, Value((0.12 * num(get(e_109841, NM(502), SITE(171225)))))); }))); }); (t262502 * num(({ const Value t262500 = e_109841; ({ const Value t262501[] = {Value(135.0), Value(205.0)}; invoke(t262500, NM(652), SITE(171226), t262501, uint32_t(2)); }); }))); }) * 0.7));
}
// function 160321
Value w18777(const Call& c) { (void)c;     Value e_109918 = c[0]; 
return Value((({ Value t263031 = ({ const Value t263028 = e_109918; ({ const Value t263029[] = {TX(34), TX(600), TX(3654), TX(2057)}; invoke(t263028, NM(81), SITE(171480), t263029, uint32_t(4)); }); }); (num(t263031) * num(({ Value t263030 = get(e_109918, NM(549), SITE(171481)); add(t263030, Value((0.3 * num(get(e_109918, NM(426), SITE(171482)))))); }))); }) * 0.8));
}
// function 160370
Value w18822(const Call& c) { Globals& G = *now_; (void)c;     Value e_109963 = c[0]; 
return Value(({ double t263406 = ({ double t263404 = ({ Value t263401 = ({ const Value t263398 = e_109963; ({ const Value t263399[] = {TX(3654)}; invoke(t263398, NM(81), SITE(171639), t263399, uint32_t(1)); }); }); (num(t263401) * num(({ Value t263400 = get(e_109963, NM(4086), SITE(171640)); add(t263400, get(e_109963, NM(502), SITE(171641))); }))); }); (t263404 * (equal(get(e_109963, NM(104), SITE(171643)), TX(531)) ? (0.4 * num(({ const Value t263402 = e_109963; ({ const Value t263403[] = {Value(95.0), Value(300.0)}; invoke(t263402, NM(652), SITE(171642), t263403, uint32_t(2)); }); }))) : 0.8)); }); (t263406 * num(({ const Value t263405[] = {e_109963, Value(5.8), Value(17.8)}; call(G.hours_5368, undefined, t263405, uint32_t(3)); }))); }));
}
// function 160378
Value w18830(const Call& c) { Globals& G = *now_; (void)c;     Value e_109971 = c[0]; 
return Value(({ double t263476 = ({ Value t263475 = (equal(get(e_109971, NM(104), SITE(171671)), TX(487)) ? ({ const Value t263467[] = {e_109971, TX(14464), TX(13078), TX(14467)}; call(G.at16_5367, undefined, t263467, uint32_t(4)); }) : (equal(get(e_109971, NM(104), SITE(171670)), TX(531)) ? Value(({ Value t263472 = ({ const Value t263468 = e_109971; ({ const Value t263469[] = {TX(3654)}; invoke(t263468, NM(81), SITE(171668), t263469, uint32_t(1)); }); }); (num(t263472) * num(({ const Value t263470 = e_109971; ({ const Value t263471[] = {Value(100.0), Value(300.0)}; invoke(t263470, NM(652), SITE(171669), t263471, uint32_t(2)); }); }))); })) : ({ const Value t263473[] = {e_109971, TX(2109), TX(1951), TX(2563)}; call(G.at16_5367, undefined, t263473, uint32_t(4)); }))); (num(t263475) * num(({ const Value t263474[] = {e_109971, Value(7.0), Value(17.5)}; call(G.hours_5368, undefined, t263474, uint32_t(3)); }))); }); (t263476 * (equal(get(e_109971, NM(2136), SITE(171672)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// function 160395
Value w18846(const Call& c) { Globals& G = *now_; (void)c;     Value e_109987 = c[0]; 
return Value((({ double t263595 = (truthy(({ const Value t263586 = ({ const Value t263582 = e_109987; ({ const Value t263583[] = {Value(2500.0)}; invoke(t263582, NM(450), SITE(171721), t263583, uint32_t(1)); }); }); truthy(t263586) ? t263586 : ({ const Value t263584 = e_109987; ({ const Value t263585[] = {TX(486)}; invoke(t263584, NM(81), SITE(171722), t263585, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t263595 * num(((equal(get(e_109987, NM(104), SITE(171731)), TX(49)) || equal(get(e_109987, NM(104), SITE(171732)), TX(56))) ? (equal(get(e_109987, NM(560), SITE(171726)), Value(365.0)) ? ({ const Value t263587[] = {get(e_109987, NM(633), SITE(171723)), Value(23.7), Value(23.95)}; call(G.up3_5365, undefined, t263587, uint32_t(3)); }) : Value((equal(get(e_109987, NM(560), SITE(171725)), Value(1.0)) ? (1.0 - num(({ const Value t263588[] = {get(e_109987, NM(633), SITE(171724)), Value(0.8), Value(1.3)}; call(G.up3_5365, undefined, t263588, uint32_t(3)); }))) : 0.0))) : (equal(get(e_109987, NM(104), SITE(171730)), TX(531)) ? Value(({ double t263593 = ({ double t263591 = (equal(get(e_109987, NM(2136), SITE(171727)), Value(6.0)) ? 1.0 : 0.0); (t263591 * num(({ const Value t263589 = e_109987; ({ const Value t263590[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t263589, NM(652), SITE(171728), t263590, uint32_t(3)); }); }))); }); (t263593 * num(({ const Value t263592[] = {e_109987, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_5368, undefined, t263592, uint32_t(4)); }))); })) : (equal(get(e_109987, NM(560), SITE(171729)), Value(185.0)) ? ({ const Value t263594[] = {e_109987, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_5368, undefined, t263594, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// function 160553
Value w18944(const Call& c) { (void)c;     Value e_110093 = c[0]; 
return Value(({ double t264110 = ({ Value t264107 = ({ Value t264104 = ({ const Value t264100 = e_110093; ({ const Value t264101[] = {TX(1969)}; invoke(t264100, NM(81), SITE(171987), t264101, uint32_t(1)); }); }); add(t264104, Value((0.3 * num(({ const Value t264102 = e_110093; ({ const Value t264103[] = {TX(26)}; invoke(t264102, NM(81), SITE(171988), t264103, uint32_t(1)); }); }))))); }); (num(t264107) * num(({ const Value t264105 = e_110093; ({ const Value t264106[] = {Value(0.0), Value(5.0)}; invoke(t264105, NM(624), SITE(171989), t264106, uint32_t(2)); }); }))); }); (t264110 * num(add(Value(0.25), ({ const Value t264108 = e_110093; ({ const Value t264109[] = {Value(60.0), Value(220.0)}; invoke(t264108, NM(652), SITE(171990), t264109, uint32_t(2)); }); })))); }));
}
// function 160603
Value w18990(const Call& c) { (void)c;     Value e_110139 = c[0]; 
return Value(({ double t264384 = ({ double t264382 = (0.4 * num(({ const Value t264378 = e_110139; ({ const Value t264379[] = {TX(600), TX(486), TX(3654)}; invoke(t264378, NM(81), SITE(172150), t264379, uint32_t(3)); }); }))); (t264382 + (0.7 * num(({ const Value t264380 = e_110139; ({ const Value t264381[] = {Value(1500.0)}; invoke(t264380, NM(450), SITE(172151), t264381, uint32_t(1)); }); })))); }); (t264384 * ({ double t264383 = (0.4 + (0.8 * num(get(e_110139, NM(426), SITE(172152))))); (t264383 + (0.9 * num(get(e_110139, NM(549), SITE(172153))))); })); }));
}
// function 160966
Value w19087(const Call& c) { (void)c;   const Value r4_110313 = c.fn->held_()[0]; const Value t_110315 = c.fn->held_()[1]; const double long4_110326 = num(c.fn->held_()[2]);  Value q2_110336 = c[0]; 
return Value((((!equal(q2_110336, r4_110313) && ({ Value t265428 = get(q2_110336, NM(296), SITE(172968)); equal(t265428, get(r4_110313, NM(296), SITE(172969))); })) && less(get(q2_110336, NM(126), SITE(172970)), Value(0.0), 2)) && ({ Value t265429 = get(q2_110336, NM(113), SITE(172971)); less(t265429, add(t_110315, Value(long4_110326)), 1); })));
}
// thunder 161029
Value w19097(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t265535 = c[0]; if (t265535.undef()) t265535 = Value(0.0); Value wait_110378 = t265535; 
(void)({ const Value t265536 = get(self, NM(2177), SITE(173065)); ({ const Value t265537[] = {made(SHAPE(2596), {add(get(self, NM(174), SITE(173066)), wait_110378), Value(function(w19098, "do", 0, {self}, 2))})}; invoke(t265536, NM(2), SITE(173067), t265537, uint32_t(1)); }); });
return undefined;
}
// function 161236
Value w19117(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t265907 = listOf(c[0]); Value k_110483 = element(t265907, 0.0); 
return lengthOf(({ const Value t265908 = self; ({ const Value t265909[] = {k_110483}; invoke(t265908, NM(4111), SITE(173414), t265909, uint32_t(1)); }); }), SITE(173415));
}
// tend 162716
Value w19278(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_111112 = c[0]; Value came2_111113 = c[1]; 
if (truthy(({ const Value t268067 = want_111112; !truthy(t268067) ? t268067 : get(get(self, NM(76), SITE(175508)), NM(2515), SITE(175509)); }))) {
{
(void)({ const double t268068 = 0.0; set(self, NM(1144), Value(t268068), SITE(175510)); t268068; });
if (truthy(({ const Value t268069 = get(self, NM(1314), SITE(175511)); !truthy(t268069) ? t268069 : Value(!truthy(get(self, NM(2558), SITE(175512)))); }))) {
(void)({ const Value t268071 = ({ const Value t268070 = self; invoke(t268070, NM(834), SITE(175513), nullptr, uint32_t(0)); }); ({ const Value t268072[] = {came2_111113}; invoke(t268071, NM(1340), SITE(175514), t268072, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2558), SITE(175515)))) {
return undefined;
}
Value t_111114 = ({ const Value t268073 = global(NM(218), SITE(175516)); invoke(t268073, NM(219), SITE(175517), nullptr, uint32_t(0)); });
(void)({ const Value t268075 = self; Value t268074 = get(t268075, NM(1144), SITE(175518)); if (!truthy(t268074)) { t268074 = t_111114; set(t268075, NM(1144), t268074, SITE(175519)); } t268074; });
if (((num(t_111114) - num(get(self, NM(1144), SITE(175520)))) > 60000.0)) {
(void)({ const Value t268076 = self; invoke(t268076, NM(1131), SITE(175521), nullptr, uint32_t(0)); });
}
return undefined;
}
// pts3 163728
Value f19420(Value l_111649) { Globals& G = *now_; 
return ({ const Value t269685 = ({ const Value t269683 = ({ const Value t269682[] = {l_111649}; call(G.evened_58, undefined, t269682, uint32_t(1)); }); ({ const Value t269684[] = {Value(function(w19421, "", 2, {}, 2))}; invoke(t269683, NM(16), SITE(176807), t269684, uint32_t(1)); }); }); ({ const Value t269686[] = {Value(function(w19422, "", 1, {}, 2))}; invoke(t269685, NM(70), SITE(176808), t269686, uint32_t(1)); }); });
}
// inner 164422
Value w19470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111914 = c[0]; 
return ({ const Value t270613 = global(NM(50), SITE(177577)); ({ const Value t270614[] = {({ const Value t270615 = global(NM(50), SITE(177578)); ({ const Value t270616[] = {w_111914}; invoke(t270615, NM(1616), SITE(177579), t270616, uint32_t(1)); }); }), made(SHAPE(2682), {({ const Value t270617 = global(NM(50), SITE(177580)); ({ const Value t270618[] = {({ const Value t270619 = global(NM(50), SITE(177581)); ({ const Value t270620[] = {get(w_111914, NM(104), SITE(177582))}; invoke(t270619, NM(1616), SITE(177583), t270620, uint32_t(1)); }); }), made(SHAPE(2683), {G.hall3_4967, ({ 0.0; undefined; })})}; invoke(t270617, NM(55), SITE(177584), t270618, uint32_t(2)); }); }), null})}; invoke(t270613, NM(55), SITE(177585), t270614, uint32_t(2)); }); });
}
// tell 164443
Value w19480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_111930 = c[0]; Value t270648 = c[1]; if (t270648.undef()) t270648 = Value(true); Value strip6_111931 = t270648; 
if ((Jmod(num(get(self, NM(126), SITE(177602))), 60.0) == 1.0)) {
{
(void)f2028();
(void)({ const Value t270649 = Value(object()); set(self, NM(2253), t270649, SITE(177603)); t270649; });
}
}
Value h4_111932 = get(self, NM(504), SITE(177604)); Value own9_111933 = ({ const Value t270651 = ({ const Value t270650 = strip6_111931; !truthy(t270650) ? t270650 : Value(!truthy(get(self, NM(1268), SITE(177605)))); }); !truthy(t270651) ? t270651 : Value(!truthy(get(self, NM(2369), SITE(177606)))); });
if (truthy(strip6_111931)) {
(void)({ const Value t270652 = self; ({ const Value t270653[] = {send2_111930}; invoke(t270652, NM(1309), SITE(177607), t270653, uint32_t(1)); }); });
}
(void)({ const Value t270654 = get(get(self, NM(3870), SITE(177608)), NM(2475), SITE(177609)); ({ const Value t270655[] = {send2_111930, made(SHAPE(994), {({ Obj* t270656 = object(5); copyInto(t270656, h4_111932); t270656->put(NM(271), Value(0.0)); t270656->put(NM(2018), (truthy(strip6_111931) ? get(h4_111932, NM(2018), SITE(177610)) : Value(0.0))); t270656->put(NM(255), (truthy(own9_111933) ? get(h4_111932, NM(505), SITE(177611)) : Value(0.0))); t270656->put(NM(732), (truthy(own9_111933) ? get(h4_111932, NM(608), SITE(177612)) : Value(20.0))); Value{t270656}; })})}; invoke(t270654, NM(2356), SITE(177613), t270655, uint32_t(2)); }); });
return undefined;
}
// FLAG 165419
Value w19602(const Call& c) { (void)c;     Value x_112645 = c[0]; Value X_112646 = c[1]; Value y_112647 = c[2]; Value t272039 = c[3]; if (t272039.undef()) t272039 = Value(1.0); Value s2_112648 = t272039; 
(void)({ const Value t272040 = TX(438); set(x_112645, NM(27), t272040, SITE(178768)); t272040; });
(void)({ const Value t272041 = x_112645; ({ const Value t272042[] = {Value((num(X_112646) - 0.6)), Value((num(y_112647) - (15.0 * num(s2_112648)))), Value(1.2), Value((15.0 * num(s2_112648)))}; invoke(t272041, NM(46), SITE(178769), t272042, uint32_t(4)); }); });
{ double i_112649 = 0.0;
for (; (i_112649 < 4.0); (i_112649 = (i_112649 + 1.0))) {
{ double j_112650 = 0.0;
for (; (j_112650 < 3.0); (j_112650 = (j_112650 + 1.0))) {
{
(void)({ const Value t272046 = (truthy(Jmod(({ double t272045 = i_112649; (t272045 + j_112650); }), 2.0)) ? TX(376) : TX(2893)); set(x_112645, NM(27), t272046, SITE(178770)); t272046; });
(void)({ const Value t272047 = x_112645; ({ const Value t272048[] = {Value(((num(X_112646) - (((4.0 - i_112649) * 2.6) * num(s2_112648))) - 0.6)), Value(({ double t272049 = (num(y_112647) - (15.0 * num(s2_112648))); (t272049 + ((j_112650 * 2.6) * num(s2_112648))); })), Value(((2.6 * num(s2_112648)) + 0.1)), Value(((2.6 * num(s2_112648)) + 0.1))}; invoke(t272047, NM(46), SITE(178771), t272048, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// function 171622
Value w20129(const Call& c) { (void)c;   const Value rows6_115086 = c.fn->held_()[0];  Value q3_115094 = c[0]; Value i_115095 = c[1]; 
(void)({ const Value t280300 = add(i_115095, Value(1.0)); set(q3_115094, NM(1145), t280300, SITE(187530)); t280300; });
(void)({ const Value t280302 = (equal(get(q3_115094, NM(507), SITE(187533)), null) ? null : Value(({ Value t280301 = get(q3_115094, NM(507), SITE(187531)); (num(t280301) - num(get(element(rows6_115086, 0.0), NM(507), SITE(187532)))); }))); set(q3_115094, NM(359), t280302, SITE(187534)); t280302; });
return undefined;
}
// lines 172289
Value w20170(const Call& c) { (void)c;     Value x_115141 = c[0]; 
return listed({listed({TX(2), TX(15030)}), listed({TX(3235), TX(15031), TX(15032)}), listed({TX(3235), TX(15033), TX(15032)}), listed({TX(248), TX(1143)}), listed({TX(2), TX(15034)}), listed({TX(2650), TX(15035), TX(15036)}), listed({TX(3235), TX(15037), TX(15038)}), listed({TX(2), TX(15039)})});
}
// ask 172448
Value w20217(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(272), TX(15215), TX(15216)}), listed({TX(1113), TX(15217), TX(15218)})})});
}
// log 172857
Value w20335(const Call& c) { (void)c;      
return TX(15695);
}
// open8 173090
Value w20410(const Call& c) { (void)c;     Value x_115367 = c[0]; 
return ({ const Value t280499 = listed({TX(3238), TX(2595)}); ({ const Value t280500[] = {({ Value t280502; t280502 = ({ const Value t280503 = get(get(x_115367, NM(103), SITE(187908)), NM(2212), SITE(187909)); if (t280503.none()) goto L280501; get(t280503, NM(101), SITE(187910)); }); L280501: t280502; })}; invoke(t280499, NM(443), SITE(187911), t280500, uint32_t(1)); }); });
}
// hit 173596
Value w20451(const Call& c) { (void)c;     Value s2_115419 = c[0]; Value p_115420 = c[1]; 
return Value(less(Value(f5762(s2_115419)), p_115420, 0));
}
// he 173809
Value w20482(const Call& c) { (void)c;     Value r4_115485 = c[0]; 
return (equal(get(r4_115485, NM(4348), SITE(187999)), TX(250)) ? TX(15940) : TX(15941));
}
// baseOf2 173888
Value w20498(const Call& c) { Globals& G = *now_; (void)c;     Value i_115510 = c[0]; 
Value c2_115511 = element(G.CARS6_5767, i_115510);
return made(SHAPE(2821), {get(c2_115511, NM(2149), SITE(188031)), get(c2_115511, NM(488), SITE(188032)), get(c2_115511, NM(2279), SITE(188033)), get(c2_115511, NM(2151), SITE(188034)), get(c2_115511, NM(2261), SITE(188035))});
}
// bottle 174985
Value w20748(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115934 = c[0]; Value id_115935 = c[1]; 
(void)({ const Value t281759[] = {s2_115934}; call(G.free2_5944, undefined, t281759, uint32_t(1)); });
Value c2_115936 = ({ const Value t281760[] = {s2_115934, id_115935}; call(G.own8_5871, undefined, t281760, uint32_t(2)); });
(void)({ const Value t281761[] = {({ const Value t281765 = ({ Value t281763; t281763 = get(({ const Value t281764 = c2_115936; if (t281764.none()) goto L281762; get(t281764, NM(815), SITE(188825)); }), NM(2304), SITE(188826)); L281762: t281763; }); !truthy(t281765) ? t281765 : Value(less(get(c2_115936, NM(924), SITE(188827)), Value(5.0), 0)); }), TX(16105)}; call(G.need2_5943, undefined, t281761, uint32_t(2)); });
(void)({ const Value t281766[] = {s2_115934, Value(90.0)}; call(G.cash_5946, undefined, t281766, uint32_t(2)); });
(void)f5774(s2_115934, Value((-90.0)), TX(3194));
(void)({ const double t281767 = 5.0; set(c2_115936, NM(924), Value(t281767), SITE(188828)); t281767; });
return undefined;
}
// function 176638
Value w20893(const Call& c) { (void)c;   const Value s2_116246 = c.fn->held_()[0]; const Value x_116264 = c.fn->held_()[1];  Value r4_116265 = c[0]; 
return f5879(s2_116246, get(x_116264, NM(152), SITE(189812)), r4_116265);
}
// function 176741
Value w20955(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116377 = c.fn->held_()[0]; const Value c2_116380 = c.fn->held_()[1];  Value x_116398 = c[0]; 
return ({ const Value t283726[] = {s2_116377, c2_116380, x_116398, Value(false)}; call(G.spell3_5900, undefined, t283726, uint32_t(4)); });
}
// function 176758
Value w20972(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116380 = c.fn->held_()[0];  Value p_116424 = c[0]; 
return ({ const Value t283764[] = {get(element(G.PARTS2_5948, p_116424), NM(91), SITE(190688)), listed({TX(2688), get(c2_116380, NM(80), SITE(190689)), p_116424}), made(SHAPE(2893), {({ const Value t283765 = element(G.PARTS2_5948, p_116424); ({ const Value t283766[] = {get(c2_116380, NM(532), SITE(190690))}; invoke(t283765, NM(718), SITE(190691), t283766, uint32_t(1)); }); }), get(element(G.PARTS2_5948, p_116424), NM(717), SITE(190692))})}; call(G.ch_6013, undefined, t283764, uint32_t(3)); });
}
// after 176875
Value w21038(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116538 = c[0]; Value id_116539 = c[1]; Value k_116540 = c[2]; 
return ({ const Value t284117 = G.TALE_6025; ({ const Value t284118[] = {s2_116538, id_116539, k_116540}; invoke(t284117, NM(1449), SITE(191068), t284118, uint32_t(3)); }); });
}
// way 176926
Value w21057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_116572 = c[0]; const Value t284189 = c[1]; needObject(t284189); Value began_116573 = get(t284189, NM(3077), SITE(191153)); Value held6_116574 = get(t284189, NM(1576), SITE(191154)); Value done2_116575 = get(t284189, NM(862), SITE(191155)); 
const Value t284190 = get(self, NM(3876), SITE(191156)); needObject(t284190); Value S44_116576 = get(t284190, NM(863), SITE(191157)); Value l_116577 = ({ const Value t284192 = ({ Value t284191 = G.LEVELS3_4808; element(t284191, get(run9_116572, NM(677), SITE(191158))); }); truthy(t284192) ? t284192 : element(G.LEVELS3_4808, 1.0); });
(void)({ const Value t284193 = self; ({ const Value t284194[] = {made(SHAPE(2916), {Value(true), made(SHAPE(1226), {get(run9_116572, NM(677), SITE(191159))}), get(run9_116572, NM(91), SITE(191160)), get(run9_116572, NM(1146), SITE(191161)), began_116573, held6_116574, done2_116575, Value(2.0), Value(84.0)})}; invoke(t284193, NM(137), SITE(191162), t284194, uint32_t(1)); }); });
(void)({ const Value t284195 = get(run9_116572, NM(677), SITE(191163)); set(S44_116576, NM(677), t284195, SITE(191164)); t284195; });
(void)({ const Value t284202 = ({ Obj* t284196 = object(7); copyInto(t284196, get(l_116577, NM(76), SITE(191165))); t284196->put(NM(63), get(get(S44_116576, NM(2548), SITE(191166)), NM(63), SITE(191167))); t284196->put(NM(189), get(get(S44_116576, NM(2548), SITE(191168)), NM(189), SITE(191169))); copyInto(t284196, ({ const Value t284197 = global(NM(50), SITE(191170)); ({ const Value t284198[] = {({ const Value t284199 = G.TASTE_4807; ({ const Value t284200[] = {Value(function(w21058, "", 1, {S44_116576}, 2))}; invoke(t284199, NM(16), SITE(191171), t284200, uint32_t(1)); }); })}; invoke(t284197, NM(1388), SITE(191172), t284198, uint32_t(1)); }); })); t284196->put(NM(488), ({ const Value t284201 = get(S44_116576, NM(2583), SITE(191173)); truthy(t284201) ? t284201 : get(get(l_116577, NM(76), SITE(191174)), NM(488), SITE(191175)); })); t284196->put(NM(2549), Value(2.0)); t284196->put(NM(2359), Value(1.0)); Value{t284196}; }); set(S44_116576, NM(2548), t284202, SITE(191176)); t284202; });
(void)({ const Value t284203 = TX(2); set(S44_116576, NM(1230), t284203, SITE(191177)); t284203; });
if (!truthy(({ const Value t284204 = get(self, NM(3876), SITE(191178)); ({ const Value t284205[] = {made(SHAPE(2917), {get(run9_116572, NM(80), SITE(191179)), get(run9_116572, NM(677), SITE(191180)), lengthOf(get(get(run9_116572, NM(1148), SITE(191181)), NM(2601), SITE(191182)), SITE(191183)), get(run9_116572, NM(1148), SITE(191184))})}; invoke(t284204, NM(2540), SITE(191185), t284205, uint32_t(1)); }); }))) {
{
(void)({ const bool t284206 = true; set(get(S44_116576, NM(654), SITE(191186)), NM(143), Value(t284206), SITE(191187)); t284206; });
(void)({ const Value t284207 = self; invoke(t284207, NM(40), SITE(191188), nullptr, uint32_t(0)); });
return Value(false);
}
}
(void)({ const bool t284208 = true; set(get(S44_116576, NM(654), SITE(191189)), NM(220), Value(t284208), SITE(191190)); t284208; });
(void)({ Value t284210 = get(S44_116576, NM(654), SITE(191193)); ({ const Value t284209 = get(get(run9_116572, NM(1148), SITE(191191)), NM(2601), SITE(191192)); set(t284210, NM(2601), t284209, SITE(191194)); t284209; }); });
return Value(true);
}
// land 176984
Value w21066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_116602 = ({ Value t284292; t284292 = ({ const Value t284294 = get(({ const Value t284293 = get(self, NM(3876), SITE(191298)); invoke(t284293, NM(3870), SITE(191299), nullptr, uint32_t(0)); }), NM(76), SITE(191300)); if (t284294.none()) goto L284291; get(t284294, NM(104), SITE(191301)); }); L284291: t284292; }); Value l_116603 = ({ const Value t284297 = element(G.LANDS8_6028, v_116602); truthy(t284297) ? t284297 : ({ const Value t284295 = G.LANDS8_6028; ({ const Value t284296[] = {Value(function(w21067, "", 1, {v_116602}, 2))}; invoke(t284295, NM(208), SITE(191302), t284296, uint32_t(1)); }); }); });
return ({ const Value t284298[] = {({ const Value t284302 = ({ Value t284300; t284300 = ({ const Value t284301 = l_116603; if (t284301.none()) goto L284299; get(t284301, NM(80), SITE(191303)); }); L284299: t284300; }); !t284302.none() ? t284302 : v_116602; })}; call(G.landOf3_5903, undefined, t284298, uint32_t(1)); });
}
// function 177817
Value w21133(const Call& c) { (void)c;     Value c2_116762 = c[0]; 
return ({ const Value t284796 = c2_116762; ({ const Value t284797[] = {TX(4096), Value(function(w21134, "", 1, {c2_116762}, 2))}; invoke(t284796, NM(2445), SITE(191960), t284797, uint32_t(2)); }); });
}
// function 179616
Value w21406(const Call& c) { (void)c;     Value p2_117442 = c[0]; 
(void)({ const Value t286466 = p2_117442; ({ const Value t286467[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(4534)}; invoke(t286466, NM(61), SITE(193347), t286467, uint32_t(5)); }); });
(void)({ const Value t286468 = p2_117442; ({ const Value t286469[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(16837), Value(0.014)}; invoke(t286468, NM(275), SITE(193348), t286469, uint32_t(7)); }); });
(void)({ const Value t286470 = p2_117442; ({ const Value t286471[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(16837)}; invoke(t286470, NM(61), SITE(193349), t286471, uint32_t(5)); }); });
return undefined;
}
// OWNED 179733
Value w21451(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_6205;
}
// lift5 180283
Value w21521(const Call& c) { (void)c;      
return undefined;
}
// rng5 180294
Value w21527(const Call& c) { (void)c;     Box* s2_117636 = box(c[0]); 
return Value(function(w21528, "", 0, {Value(reinterpret_cast<uint64_t>(s2_117636), 0)}, 2));
}
// function 181252
Value w21662(const Call& c) { (void)c;      
return Value(1.0);
}
// shadesOn 181379
Value w21676(const Call& c) { (void)c;     Value p_117975 = c[0]; Value t288032 = c[1]; if (t288032.undef()) t288032 = Value(1.0); Value s2_117976 = t288032; 
(void)({ const Value t288033 = p_117975; ({ const Value t288034[] = {Value(((-0.07) * num(s2_117976))), Value(0.0), Value((0.06 * num(s2_117976))), Value((0.034 * num(s2_117976))), TX(14591), Value(0.0), Value(0.01)}; invoke(t288033, NM(61), SITE(194498), t288034, uint32_t(7)); }); });
(void)({ const Value t288035 = p_117975; ({ const Value t288036[] = {Value((0.01 * num(s2_117976))), Value(0.0), Value((0.06 * num(s2_117976))), Value((0.034 * num(s2_117976))), TX(14591), Value(0.0), Value(0.01)}; invoke(t288035, NM(61), SITE(194499), t288036, uint32_t(7)); }); });
(void)({ const Value t288037 = p_117975; ({ const Value t288038[] = {listed({listed({Value(((-0.07) * num(s2_117976))), Value((0.03 * num(s2_117976)))}), listed({Value((0.07 * num(s2_117976))), Value((0.03 * num(s2_117976)))})}), TX(14591), Value((0.008 * num(s2_117976)))}; invoke(t288037, NM(117), SITE(194500), t288038, uint32_t(3)); }); });
return undefined;
}
// function 181485
Value w21687(const Call& c) { (void)c;     Value p4_118023 = c[0]; 
(void)({ const Value t288251 = p4_118023; ({ const Value t288252[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(17171)}; invoke(t288251, NM(61), SITE(194610), t288252, uint32_t(5)); }); });
for (Walk t288253(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t288253.next();) { const Value t288254 = listOf(t288253.now()); Value a2_118024 = element(t288254, 0.0); Value b_118025 = element(t288254, 1.0);
(void)({ const Value t288255 = p4_118023; ({ const Value t288256[] = {a2_118024, b_118025, Value(0.018), TX(1867)}; invoke(t288255, NM(171), SITE(194611), t288256, uint32_t(4)); }); });
}
(void)({ const Value t288257 = p4_118023; ({ const Value t288258[] = {TX(4751), Value(0.0), Value(0.12), Value(0.04), TX(1916)}; invoke(t288257, NM(174), SITE(194612), t288258, uint32_t(5)); }); });
return undefined;
}
// play 181808
Value w21763(const Call& c) { (void)c;   const Value d_118235 = c.fn->held_()[0];  Value c2_118236 = c[0]; 
return f6515(c2_118236, d_118235);
}
// function 182959
Value w21814(const Call& c) { Globals& G = *now_; (void)c;     Value t_118401 = c[0]; 
return Value((num(t_118401) - G.HALF9_6315));
}
// function 182959
Value w21818(const Call& c) { Globals& G = *now_; (void)c;     const Value t289032 = listOf(c[0]); Value t_118405 = element(t289032, 0.0); Value q2_118406 = tail(t289032, 1); 
return ({ Arr* t289033 = array(2); t289033->push(Value(Jmax(0.6, (num(t_118405) - G.HALF9_6315)))); spread(t289033, q2_118406); Value{t289033}; });
}
// at 183495
Value w21895(const Call& c) { (void)c;   const Value t1_118604 = c.fn->held_()[0]; const Value k_118601 = c.fn->held_()[1]; const Value k2_118605 = c.fn->held_()[2]; const Value h4_118602 = c.fn->held_()[3]; const Value r4_118598 = c.fn->held_()[4]; const Value G23_118597 = c.fn->held_()[5]; const Value c2_118595 = c.fn->held_()[6];  Value t_118607 = c[0]; 
Value m3_118608 = (less(t_118607, t1_118604, 0) ? ({ const Value t289479 = k_118601; ({ const Value t289480[] = {t_118607}; invoke(t289479, NM(81), SITE(195453), t289480, uint32_t(1)); }); }) : ({ const Value t289481 = k2_118605; ({ const Value t289482[] = {t_118607}; invoke(t289481, NM(81), SITE(195454), t289482, uint32_t(1)); }); })); Value hold4_118609 = ({ const Value t289483 = m3_118608; !truthy(t289483) ? t289483 : m3_118608; });
if (truthy(({ const Value t289485 = m3_118608; !truthy(t289485) ? t289485 : Value(({ Value t289484 = get(m3_118608, NM(784), SITE(195455)); !equal(t289484, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t289486 = 1.0; set(m3_118608, NM(400), Value(t289486), SITE(195456)); t289486; });
(void)({ const Value t289487 = made(SHAPE(714), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_118608, NM(892), t289487, SITE(195457)); t289487; });
}
}
return made(SHAPE(3002), {({ const Value t289488 = h4_118602; ({ const Value t289489[] = {t_118607}; invoke(t289488, NM(81), SITE(195458), t289489, uint32_t(1)); }); }), listed({m3_118608}), (truthy(m3_118608) ? listed({Value(function(w21896, "", 1, {m3_118608, r4_118598, G23_118597, c2_118595}, 2))}) : Value(array()))});
}
// function 183579
Value w21922(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_118682 = c.fn->held_()[0]; const double a2_118676 = num(c.fn->held_()[1]);  Value p_118683 = c[0]; 
bool low9_118684 = (equal(get(m3_118682, NM(361), SITE(195624)), TX(1239)) && ({ Value t289701 = get(m3_118682, NM(784), SITE(195625)); equal(t289701, ({ 0.0; undefined; })); })); Value hx7_118685 = ({ Value t289703 = get(m3_118682, NM(7), SITE(195626)); add(t289703, Value(((low9_118684 ? 0.3 : 0.02) * num(({ const Value t289702 = get(m3_118682, NM(370), SITE(195627)); truthy(t289702) ? t289702 : Value(1.0); }))))); }); double hy2_118686 = (low9_118684 ? 0.4 : 0.82);
(void)({ const Value t289704 = p_118683; ({ const Value t289705[] = {listed({listed({Value((a2_118676 + 0.02)), Value(0.34)}), listed({({ const Value t289706[] = {Value(a2_118676), hx7_118685, Value(0.5)}; call(G.mix27_6324, undefined, t289706, uint32_t(3)); }), Value(({ Value t289708 = ({ const Value t289707[] = {Value(0.34), Value(hy2_118686), Value(0.5)}; call(G.mix27_6324, undefined, t289707, uint32_t(3)); }); (num(t289708) - Jmin(0.05, ((num(hx7_118685) - a2_118676) * 0.02))); }))}), listed({hx7_118685, Value(hy2_118686)})}), TX(4221), Value(0.018)}; invoke(t289704, NM(117), SITE(195628), t289705, uint32_t(3)); }); });
(void)({ const Value t289709 = p_118683; ({ const Value t289710[] = {Value((num(hx7_118685) - 0.035)), Value((hy2_118686 - 0.03)), Value(0.07), Value(0.065), TX(2784), Value(1.0), Value(0.01)}; invoke(t289709, NM(61), SITE(195629), t289710, uint32_t(7)); }); });
(void)({ const Value t289711 = p_118683; ({ const Value t289712[] = {Value((a2_118676 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2784)}; invoke(t289711, NM(61), SITE(195630), t289712, uint32_t(5)); }); });
return undefined;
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
// function 184395
Value w22039(const Call& c) { (void)c;   const Value x_118979 = c.fn->held_()[0]; const Value f3_118980 = c.fn->held_()[1];  Value text2_118981 = c[0]; Value X_118982 = c[1]; Value Y_118983 = c[2]; Value max13_118984 = c[3]; 
Value w_118985 = ({ const Value t290598 = get(({ const Value t290596 = x_118979; ({ const Value t290597[] = {text2_118981}; invoke(t290596, NM(28), SITE(196437), t290597, uint32_t(1)); }); }), NM(29), SITE(196438)); truthy(t290598) ? t290598 : Value(0.0); }); Value a2_118986 = get(x_118979, NM(31), SITE(196439)); Value c2_118987 = add(X_118982, Value((equal(a2_118986, TX(11)) ? 0.0 : ((equal(a2_118986, TX(9)) || equal(a2_118986, TX(83))) ? ((-num(w_118985)) / 2.0) : (num(w_118985) / 2.0)))));
(void)({ const Value t290599 = x_118979; invoke(t290599, NM(35), SITE(196440), nullptr, uint32_t(0)); });
(void)({ const Value t290600 = x_118979; ({ const Value t290601[] = {Value((2.0 * num(c2_118987))), Value(0.0)}; invoke(t290600, NM(187), SITE(196441), t290601, uint32_t(2)); }); });
(void)({ const Value t290602 = x_118979; ({ const Value t290603[] = {Value((-1.0)), Value(1.0)}; invoke(t290602, NM(188), SITE(196442), t290603, uint32_t(2)); }); });
(void)({ const Value t290604 = f3_118980; ({ const Value t290605[] = {x_118979, text2_118981, X_118982, Y_118983}; invoke(t290604, NM(467), SITE(196443), t290605, uint32_t(4)); }); });
(void)({ const Value t290606 = x_118979; invoke(t290606, NM(40), SITE(196444), nullptr, uint32_t(0)); });
return undefined;
}
// function 184957
Value w22128(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_119263 = num(c.fn->held_()[0]);  Value p2_119265 = c[0]; 
return ({ const Value t291730 = p2_119265; ({ const Value t291731[] = {Value(0.0), Value(0.02), Value(function(w22129, "", 1, {Value(w_119263), self}, 2)), Value(0.13)}; invoke(t291730, NM(638), SITE(197608), t291731, uint32_t(4)); }); });
}
// function 185110
Value w22171(const Call& c) { (void)c;   const Value c3_119359 = c.fn->held_()[0];  Value q2_119360 = c[0]; 
return Value(({ Value t292036 = get(q2_119360, NM(80), SITE(197892)); equal(t292036, get(c3_119359, NM(80), SITE(197893))); }));
}
// function 187244
Value w22460(const Call& c) { (void)c;   const Value q2_120367 = c.fn->held_()[0]; const Value c2_120370 = c.fn->held_()[1];  Value p2_120384 = c[0]; 
return ({ const Value t294791 = q2_120367; ({ const Value t294792[] = {p2_120384, c2_120370}; invoke(t294791, NM(780), SITE(200032), t294792, uint32_t(2)); }); });
}
// function 187395
Value w22475(const Call& c) { Globals& G = *now_; (void)c;   const double l_120488 = num(c.fn->held_()[0]);  Value p3_120502 = c[0]; 
(void)({ const Value t294983 = p3_120502; ({ const Value t294984[] = {Value(0.0), Value((-0.019)), Value((l_120488 - 0.06)), Value(0.038), TX(4448), Value(1.0), Value(0.006), Value(0.005)}; invoke(t294983, NM(61), SITE(200179), t294984, uint32_t(8)); }); });
(void)({ const Value t294985 = p3_120502; ({ const Value t294986[] = {listed({listed({Value((l_120488 - 0.06)), Value((-0.019))}), listed({Value(l_120488), Value(0.0)}), listed({Value((l_120488 - 0.06)), Value(0.019)})}), TX(17680), G.INK18_6494, Value(0.005)}; invoke(t294985, NM(124), SITE(200180), t294986, uint32_t(4)); }); });
(void)({ const Value t294987 = p3_120502; ({ const Value t294988[] = {listed({listed({Value((l_120488 - 0.018)), Value((-0.006))}), listed({Value(l_120488), Value(0.0)}), listed({Value((l_120488 - 0.018)), Value(0.006)})}), TX(17678), Value(0.0)}; invoke(t294987, NM(124), SITE(200181), t294988, uint32_t(3)); }); });
(void)({ const Value t294989 = p3_120502; ({ const Value t294990[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(4588), G.INK18_6494, Value(0.0), Value(0.005)}; invoke(t294989, NM(61), SITE(200182), t294990, uint32_t(8)); }); });
return undefined;
}
// function 187586
Value w22519(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_120681 = c.fn->held_()[0]; const Value up6_120653 = c.fn->held_()[1];  Value v_120682 = c[0]; Value i_120683 = c[1]; 
return ({ const Value t295340[] = {v_120682, element(b2_120681, i_120683), up6_120653}; call(G.mix34_6496, undefined, t295340, uint32_t(3)); });
}
// function 187640
Value w22529(const Call& c) { (void)c;     Value a2_120703 = c[0]; Value b_120704 = c[1]; 
return Value(({ double t295373 = std::fabs(num(element(b_120704, 1.0))); (t295373 - std::fabs(num(element(a2_120703, 1.0)))); }));
}
// cross 188239
Value w22601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120933 = c[0]; Value n3_120934 = c[1]; Value u_120935 = c[2]; 
const Value t296098 = listOf(({ const Value t296097[] = {n3_120934}; call(G.cell2_6561, undefined, t296097, uint32_t(1)); })); Value x_120936 = element(t296098, 0.0); Value y_120937 = element(t296098, 1.0); Value W9_120938 = element(t296098, 2.0); Value h4_120939 = element(t296098, 3.0); double a2_120940 = (num(W9_120938) * 0.3); double b_120941 = (num(h4_120939) * 0.28);
for (Walk t296099(listed({listed({({ const Value t296101[] = {Value((num(u_120935) / 0.4))}; call(G.clamp63_6546, undefined, t296101, uint32_t(1)); }), listed({Value(({ double t296102 = (num(x_120936) - a2_120940); (t296102 + f22602(1.0, n3_120934, W9_120938)); })), ({ Value t296103 = add(y_120937, Value(b_120941)); add(t296103, Value(f22602(2.0, n3_120934, W9_120938))); })}), listed({({ Value t296104 = add(x_120936, Value(a2_120940)); add(t296104, Value(f22602(3.0, n3_120934, W9_120938))); }), Value(({ double t296105 = (num(y_120937) - b_120941); (t296105 + f22602(4.0, n3_120934, W9_120938)); }))})}), listed({({ const Value t296106[] = {Value(((num(u_120935) - 0.6) / 0.4))}; call(G.clamp63_6546, undefined, t296106, uint32_t(1)); }), listed({({ Value t296107 = add(x_120936, Value(a2_120940)); add(t296107, Value(f22602(5.0, n3_120934, W9_120938))); }), ({ Value t296108 = add(y_120937, Value(b_120941)); add(t296108, Value(f22602(6.0, n3_120934, W9_120938))); })}), listed({Value(({ double t296109 = (num(x_120936) - a2_120940); (t296109 + f22602(7.0, n3_120934, W9_120938)); })), Value(({ double t296110 = (num(y_120937) - b_120941); (t296110 + f22602(8.0, n3_120934, W9_120938)); }))})})})); t296099.next();) { const Value t296100 = listOf(t296099.now()); Value q2_120944 = element(t296100, 0.0); Value s2_120945 = element(t296100, 1.0); Value e_120946 = element(t296100, 2.0);
if (less(q2_120944, Value(0.0), 1)) {
(void)({ const Value t296111 = p_120933; ({ const Value t296112[] = {listed({s2_120945, listed({({ const Value t296113[] = {element(s2_120945, 0.0), element(e_120946, 0.0), q2_120944}; call(G.mix36_6547, undefined, t296113, uint32_t(3)); }), ({ const Value t296114[] = {element(s2_120945, 1.0), element(e_120946, 1.0), q2_120944}; call(G.mix36_6547, undefined, t296114, uint32_t(3)); })})}), TX(17823), Value(0.0042)}; invoke(t296111, NM(117), SITE(200963), t296112, uint32_t(3)); }); });
}
}
return undefined;
}
// function 188257
Value w22609(const Call& c) { (void)c;   const Value z_120962 = c.fn->held_()[0]; const Value top3_120967 = c.fn->held_()[1];  Value o2_120973 = c[0]; 
return Value(less(({ Value t296169 = ({ Value t296168 = element(z_120962, o2_120973); add(t296168, element(z_120962, add(o2_120973, Value(1.0)))); }); add(t296169, element(z_120962, add(o2_120973, Value(2.0)))); }), top3_120967, 3));
}
// function 188438
Value w22631(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_121101 = c.fn->held_()[0]; const Value lit8_121102 = c.fn->held_()[1];  Value p2_121103 = c[0]; 
if (!truthy(b_121101)) {
(void)({ const Value t296445 = p2_121103; ({ const Value t296446[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t296445, NM(239), SITE(201182), t296446, uint32_t(4)); }); });
}
(void)({ const Value t296447[] = {p2_121103, Value(0.215), made(SHAPE(346), {Value(toStr(get(get(self, NM(473), SITE(201183)), NM(3463), SITE(201184))))})}; call(G.trophy_6416, undefined, t296447, uint32_t(3)); });
if (less(lit8_121102, Value(0.02), 1)) {
(void)({ const Value t296448 = p2_121103; ({ const Value t296449[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit8_121102)))}; invoke(t296448, NM(470), SITE(201185), t296449, uint32_t(5)); }); });
}
return undefined;
}
// tarmac2 188525
Value w22646(const Call& c) { Globals& G = *now_; (void)c;     Value p_121184 = c[0]; Value w_121185 = c[1]; Value t296537 = c[2]; if (t296537.undef()) t296537 = TX(17835); Value c2_121186 = t296537; Value t296538 = c[3]; if (t296538.undef()) t296538 = Value(G.BACK7_6571); Value y_121187 = t296538; 
(void)({ const Value t296539 = p_121184; ({ const Value t296540[] = {Value((-0.1)), Value((-2.0)), add(w_121185, Value(0.2)), add(Value(2.0), y_121187), ({ const Value t296541 = p_121184; ({ const Value t296542[] = {Value(0.0), y_121187, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(17836)}), listed({Value(1.0), c2_121186})}; invoke(t296541, NM(127), SITE(201220), t296542, uint32_t(6)); }); }), Value(0.0)}; invoke(t296539, NM(61), SITE(201221), t296540, uint32_t(6)); }); });
{ double i_121188 = 0.0;
for (; ({ double t296544 = i_121188; (t296544 < (num(w_121185) * 26.0)); }); (i_121188 = (i_121188 + 1.0))) {
(void)({ const Value t296545 = p_121184; ({ const Value t296546[] = {Value((num(({ const Value t296547[] = {Value(3.0), Value(i_121188)}; call(G.hash_268, undefined, t296547, uint32_t(2)); })) * num(w_121185))), Value((num(y_121187) - ({ Value t296549 = ({ const Value t296548[] = {Value(4.0), Value(i_121188)}; call(G.hash_268, undefined, t296548, uint32_t(2)); }); (num(t296549) * num(add(y_121187, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_121188, 2.0)) ? TX(17837) : TX(17838)), Value(0.0)}; invoke(t296545, NM(61), SITE(201222), t296546, uint32_t(6)); }); });
} }
return undefined;
}
// till 188611
Value w22655(const Call& c) { (void)c;     Value p_121237 = c[0]; Value a2_121238 = c[1]; 
return ({ const Value t296695 = p_121237; ({ const Value t296696[] = {a2_121238, Value(0.99), Value(function(w22656, "", 1, {}, 2))}; invoke(t296695, NM(638), SITE(201277), t296696, uint32_t(3)); }); });
}
// clock 188788
Value w22674(const Call& c) { (void)c;     Value q2_121329 = c[0]; 
return made(SHAPE(3090), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3638), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(14546), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4714), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1589), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(4247), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(4247), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(1143), Value((-2.0)), Value(0.7)})}), Value(function(w22675, "back", 1, {}, 2)), Value(function(w22676, "live", 2, {}, 2))});
}
// function 188942
Value w22704(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121385 = c[0]; 
return ({ const Value t297119[] = {p3_121385, made(SHAPE(1035), {TX(1944)})}; call(G.mug_2465, undefined, t297119, uint32_t(2)); });
}
// function 189236
Value w22752(const Call& c) { (void)c;     Value p2_121518 = c[0]; 
(void)({ const Value t297436 = p2_121518; ({ const Value t297437[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(5519)}; invoke(t297436, NM(171), SITE(201589), t297437, uint32_t(4)); }); });
(void)({ const Value t297438 = p2_121518; ({ const Value t297439[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(12077), Value(0.035)}; invoke(t297438, NM(496), SITE(201590), t297439, uint32_t(3)); }); });
(void)({ const Value t297440 = p2_121518; ({ const Value t297441[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(12077)}; invoke(t297440, NM(61), SITE(201591), t297441, uint32_t(5)); }); });
(void)({ const Value t297442 = p2_121518; ({ const Value t297443[] = {Value((-0.3)), Value(0.03), Value(function(w22753, "", 1, {}, 2))}; invoke(t297442, NM(638), SITE(201592), t297443, uint32_t(3)); }); });
return undefined;
}
// left 189734
Value f22836(Value p2_121734, double W9_121725, double H7_121726) { Globals& G = *now_; 
return ({ const Value t298125[] = {p2_121734, Value(W9_121725), Value(H7_121726), Value(10.0), Value(function(w22837, "", 1, {Value(W9_121725), Value(H7_121726)}, 2))}; call(G.page3_6600, undefined, t298125, uint32_t(5)); });
}
Value w22836(const Call& c) { (void)c; const double W9_121725 = num(c.fn->held_()[0]); const double H7_121726 = num(c.fn->held_()[1]); return Value(f22836(c[0], W9_121725, H7_121726)); }
// cloud 190185
Value w22876(const Call& c) { Globals& G = *now_; (void)c;     Value p_121875 = c[0]; Value a2_121876 = c[1]; Value b_121877 = c[2]; Value s2_121878 = c[3]; Value t298396 = c[4]; if (t298396.undef()) t298396 = Value(0.5); Value al_121879 = t298396; 
Value x_121880 = get(p_121875, NM(7), SITE(202038));
(void)({ const Value t298397 = glue({TX(18127), Value((num(al_121879) * 0.7)), TX(22)}); set(x_121880, NM(27), t298397, SITE(202039)); t298397; });
(void)({ const Value t298398 = x_121880; invoke(t298398, NM(119), SITE(202040), nullptr, uint32_t(0)); });
{ double i_121881 = 0.0;
for (; (i_121881 < 6.0); (i_121881 = (i_121881 + 1.0))) {
{
Value u_121882 = add(a2_121876, Value((((i_121881 - 2.5) * 0.26) * num(s2_121878)))); Value v_121883 = add(b_121877, Value(({ double t298401 = (0.05 * num(s2_121878)); (t298401 * num(({ const Value t298400[] = {Value((i_121881 * 2.1))}; call(G.sin12_6625, undefined, t298400, uint32_t(1)); }))); }))); double r4_121884 = ((0.2 + (0.1 * num(({ const Value t298402[] = {Value(((i_121881 + 0.5) * 0.52))}; call(G.sin12_6625, undefined, t298402, uint32_t(1)); })))) * num(s2_121878));
(void)({ const Value t298403 = x_121880; ({ const Value t298404[] = {add(u_121882, Value(r4_121884)), v_121883}; invoke(t298403, NM(326), SITE(202041), t298404, uint32_t(2)); }); });
(void)({ const Value t298405 = x_121880; ({ const Value t298406[] = {u_121882, v_121883, Value(r4_121884), Value((r4_121884 * 0.48)), Value(0.0), Value(0.0), G.TAU88_6621}; invoke(t298405, NM(324), SITE(202042), t298406, uint32_t(7)); }); });
}
} }
(void)({ const Value t298407 = x_121880; invoke(t298407, NM(204), SITE(202043), nullptr, uint32_t(0)); });
return undefined;
}
// function 190382
Value w22913(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122044 = c[0]; 
return ({ const Value t298765[] = {p2_122044}; call(G.bench_2461, undefined, t298765, uint32_t(1)); });
}
// back 191265
Value w23066(const Call& c) { Globals& G = *now_; (void)c;     Value p_122398 = c[0]; Value w_122399 = c[1]; Value h4_122400 = c[2]; 
(void)({ const Value t299943[] = {p_122398, w_122399, h4_122400, TX(18391), TX(18392)}; call(G.night10_6586, undefined, t299943, uint32_t(5)); });
Value l_122401 = listed({listed({Value((-0.2)), Value(0.3)})});
{ double i_122402 = 0.0;
for (; (i_122402 <= 14.0); (i_122402 = (i_122402 + 1.0))) {
(void)({ const Value t299945 = l_122401; ({ const Value t299946[] = {listed({Value((({ double t299947 = (i_122402 / 14.0); (t299947 * num(add(w_122399, Value(0.4)))); }) - 0.2)), Value((0.45 + (0.5 * num(({ const Value t299948[] = {Value(i_122402), Value(11.0)}; call(G.hash_268, undefined, t299948, uint32_t(2)); })))))})}; invoke(t299945, NM(2), SITE(202731), t299946, uint32_t(1)); }); });
} }
(void)({ const Value t299949 = l_122401; ({ const Value t299950[] = {listed({add(w_122399, Value(0.2)), Value(0.3)})}; invoke(t299949, NM(2), SITE(202732), t299950, uint32_t(1)); }); });
(void)({ const Value t299951 = p_122398; ({ const Value t299952[] = {l_122401, TX(18393), Value(0.0)}; invoke(t299951, NM(124), SITE(202733), t299952, uint32_t(3)); }); });
(void)({ const Value t299953 = p_122398; ({ const Value t299954[] = {Value((-0.1)), Value((-2.0)), add(w_122399, Value(0.2)), Value(2.42), ({ const Value t299955 = p_122398; ({ const Value t299956[] = {Value(0.0), Value(0.42), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18394)}), listed({Value(1.0), TX(18395)})}; invoke(t299955, NM(127), SITE(202734), t299956, uint32_t(6)); }); }), Value(0.0)}; invoke(t299953, NM(61), SITE(202735), t299954, uint32_t(6)); }); });
{ double i_122403 = 0.0;
for (; (i_122403 < 34.0); (i_122403 = (i_122403 + 1.0))) {
{
double a2_122404 = (num(({ const Value t299958[] = {Value(i_122403), Value(1.0)}; call(G.hash_268, undefined, t299958, uint32_t(2)); })) * num(w_122399)); double b_122405 = (0.34 - (0.95 * Jpow(num(({ const Value t299959[] = {Value(i_122403), Value(2.0)}; call(G.hash_268, undefined, t299959, uint32_t(2)); })), 1.4))); double s2_122406 = (0.12 + (0.3 * (0.4 - b_122405)));
(void)({ const Value t299960 = p_122398; ({ const Value t299961[] = {listed({listed({Value(a2_122404), Value(b_122405)}), listed({Value((a2_122404 + s2_122406)), Value((b_122405 + 0.03))}), listed({Value((a2_122404 + (s2_122406 * 1.8))), Value((b_122405 - 0.01))})}), TX(18396), Value(0.008)}; invoke(t299960, NM(117), SITE(202736), t299961, uint32_t(3)); }); });
}
} }
(void)({ const Value t299962 = p_122398; ({ const Value t299963[] = {Value((-0.1)), Value(0.3), add(w_122399, Value(0.2)), Value(0.02), TX(4786), Value(0.0)}; invoke(t299962, NM(61), SITE(202737), t299963, uint32_t(6)); }); });
return undefined;
}
// function 191349
Value w23080(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122442 = c[0]; 
(void)({ const Value t300090 = p2_122442; ({ const Value t300091[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.22), TX(4378), G.INK22_6622, Value(0.04)}; invoke(t300090, NM(61), SITE(202793), t300091, uint32_t(7)); }); });
(void)({ const Value t300092 = p2_122442; ({ const Value t300093[] = {Value(0.0), Value(0.22), Value(0.26), Value(0.035), TX(18413)}; invoke(t300092, NM(472), SITE(202794), t300093, uint32_t(5)); }); });
return undefined;
}
// function 191827
Value w23173(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122749 = c[0]; 
(void)({ const Value t300789 = p2_122749; ({ const Value t300790[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.1), TX(18530), G.INK22_6622, Value(0.0), Value(0.003)}; invoke(t300789, NM(61), SITE(203117), t300790, uint32_t(8)); }); });
(void)({ const Value t300791 = p2_122749; ({ const Value t300792[] = {Value(0.1), Value(0.05), Value(0.05), Value(0.02), TX(18534), Value(0.0)}; invoke(t300791, NM(472), SITE(203118), t300792, uint32_t(6)); }); });
return undefined;
}
// function 191865
Value w23183(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122779 = c[0]; 
(void)({ const Value t300850 = p2_122779; ({ const Value t300851[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.06), ({ const Value t300852 = p2_122779; ({ const Value t300853[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.06), listed({Value(0.0), TX(18245)}), listed({Value(0.5), TX(18246)}), listed({Value(1.0), TX(18247)})}; invoke(t300852, NM(127), SITE(203157), t300853, uint32_t(7)); }); }), G.INK22_6622, Value(0.002), Value(0.003)}; invoke(t300850, NM(61), SITE(203158), t300851, uint32_t(8)); }); });
{ double i_122780 = 0.0;
for (; (i_122780 < 110.0); (i_122780 = (i_122780 + 1.0))) {
(void)({ const Value t300855 = p2_122779; ({ const Value t300856[] = {listed({listed({Value((i_122780 * 0.01)), Value(0.06)}), listed({Value((i_122780 * 0.01)), Value((truthy(Jmod(i_122780, 10.0)) ? 0.052 : 0.04))})}), TX(5700), Value(0.0012)}; invoke(t300855, NM(117), SITE(203159), t300856, uint32_t(3)); }); });
} }
{ double i_122781 = 0.0;
for (; (i_122781 < 44.0); (i_122781 = (i_122781 + 1.0))) {
(void)({ const Value t300858 = p2_122779; ({ const Value t300859[] = {listed({listed({Value((i_122781 * 0.0254)), Value(0.0)}), listed({Value((i_122781 * 0.0254)), Value((truthy(Jmod(i_122781, 12.0)) ? 0.009 : 0.02))})}), TX(4133), Value(0.0014)}; invoke(t300858, NM(117), SITE(203160), t300859, uint32_t(3)); }); });
} }
(void)({ const Value t300860 = p2_122779; ({ const Value t300861[] = {TX(18244), Value(0.5), Value(0.026), Value(0.028), TX(5700)}; invoke(t300860, NM(174), SITE(203161), t300861, uint32_t(5)); }); });
(void)({ const Value t300862 = p2_122779; ({ const Value t300863[] = {TX(249), Value(0.57), Value(0.028), Value(0.02), TX(5700), TX(11), Value(500.0)}; invoke(t300862, NM(174), SITE(203162), t300863, uint32_t(7)); }); });
(void)({ const Value t300864 = p2_122779; ({ const Value t300865[] = {TX(18541), Value(0.47), Value(0.006), Value(0.015), TX(4133)}; invoke(t300864, NM(174), SITE(203163), t300865, uint32_t(5)); }); });
(void)({ const Value t300866 = p2_122779; ({ const Value t300867[] = {TX(2996), Value(0.53), Value(0.006), Value(0.013), TX(4133), TX(11), Value(500.0)}; invoke(t300866, NM(174), SITE(203164), t300867, uint32_t(7)); }); });
return undefined;
}
// function 193214
Value w23438(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123607 = c[0]; 
return ({ const Value t302966[] = {p2_123607, Value(0.0), Value(1.0), Value(0.74)}; call(G.table10_6719, undefined, t302966, uint32_t(4)); });
}
// function 193235
Value w23442(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123617 = c[0]; 
(void)({ const Value t302988[] = {p2_123617, Value(0.0), Value(1.15), Value(0.74)}; call(G.table10_6719, undefined, t302988, uint32_t(4)); });
{ double i_123618 = 0.0;
for (; (i_123618 < 3.0); (i_123618 = (i_123618 + 1.0))) {
(void)({ const Value t302990 = p2_123617; ({ const Value t302991[] = {Value((0.14 + (i_123618 * 0.1))), Value(0.74), Value(0.2), Value((0.02 + (0.012 * i_123618))), TX(18853), G.INK23_6705, Value(0.004)}; invoke(t302990, NM(61), SITE(204656), t302991, uint32_t(7)); }); });
} }
return undefined;
}
// j 193306
double f23458(double a2_123659, double k_123660, Value t_123654) { Globals& G = *now_; if (missing(k_123660)) k_123660 = 1.0; 
return ((0.008 * k_123660) * num(({ const Value t303071[] = {Value(((num(t_123654) * 9.0) + a2_123659))}; call(G.sin13_6708, undefined, t303071, uint32_t(1)); })));
}
// evening 194106
Value w23608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t304270 = std::floor((chance() * 1000000000.0)); set(self, NM(516), Value(t304270), SITE(205863)); t304270; });
Value u_123965 = ({ const Value t304271 = self; ({ const Value t304272[] = {TX(3346)}; invoke(t304271, NM(4040), SITE(205864), t304272, uint32_t(1)); }); }); Value l_123966 = get(({ const Value t304273 = self; ({ const Value t304274[] = {TX(3344)}; invoke(t304273, NM(4040), SITE(205865), t304274, uint32_t(1)); }); }), NM(1318), SITE(205866)); Value signed2_123967 = get(({ const Value t304275 = self; ({ const Value t304276[] = {TX(3345)}; invoke(t304275, NM(4040), SITE(205867), t304276, uint32_t(1)); }); }), NM(1318), SITE(205868)); Value own9_123969 = element(get(u_123965, NM(1516), SITE(205869)), 0.0); Value quick2_123970 = ({ Value t304278; t304278 = ({ const Value t304281 = ({ const Value t304279 = signed2_123967; ({ const Value t304280[] = {Value(function(w23610, "", 1, {}, 2))}; invoke(t304279, NM(208), SITE(205870), t304280, uint32_t(1)); }); }); if (t304281.none()) goto L304277; get(t304281, NM(1146), SITE(205871)); }); L304277: t304278; }); Value all6_123971 = ({ const Value t304282 = get(get(self, NM(3876), SITE(205872)), NM(292), SITE(205873)); truthy(t304282) ? t304282 : get(get(self, NM(3876), SITE(205874)), NM(1516), SITE(205875)); });
(void)({ const Value t304283 = get(self, NM(4493), SITE(205876)); ({ const Value t304284[] = {made(SHAPE(3270), {G.STARTS_5832, ({ Obj* t304285 = object(2); copyInto(t304285, f23609(own9_123969)); t304285->put(NM(2511), f5907(u_123965, own9_123969)); Value{t304285}; }), ({ const Value t304286 = l_123966; ({ const Value t304287[] = {Value(function(w23611, "", 1, {}, 2))}; invoke(t304286, NM(16), SITE(205877), t304287, uint32_t(1)); }); }), (truthy(quick2_123970) ? f23609(quick2_123970) : made(SHAPE(1201), {Value(9.0), Value(0.0)})), Value(function(w23612, "info", 1, {all6_123971}, 2))})}; invoke(t304283, NM(691), SITE(205878), t304284, uint32_t(1)); }); });
return undefined;
}
// function 194273
Value w23703(const Call& c) { (void)c;     Value a2_124177 = c[0]; Value b_124178 = c[1]; 
return Value(({ const double t304964 = ({ bool t304962 = !!truthy(get(a2_124177, NM(442), SITE(206566))); (double(t304962) - double(!!truthy(get(b_124178, NM(442), SITE(206567))))); }); truthy(t304964) ? t304964 : ({ bool t304963 = equal(element(get(b_124178, NM(1140), SITE(206568)), 0.0), TX(3140)); (double(t304963) - double(equal(element(get(a2_124177, NM(1140), SITE(206569)), 0.0), TX(3140)))); }); }));
}
// ask 194648
static Sleeper g23760(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t305313 = get(global(NM(5), SITE(206910)), NM(1167), SITE(206911)); truthy(t305313) ? t305313 : get(self, NM(2989), SITE(206912)); }))) {
co_return undefined;
}
{ bool t305316 = false; Value t305315; try {
Value r4_124270 = (co_await Wait{({ const Value t305317[] = {TX(6812), made(SHAPE(3283), {TX(6823)})}; call(global(NM(1329), SITE(206913)), undefined, t305317, uint32_t(2)); })});
if (!truthy(get(r4_124270, NM(1336), SITE(206914)))) {
co_return undefined;
}
const Value t305319 = (co_await Wait{({ const Value t305318 = r4_124270; invoke(t305318, NM(1337), SITE(206915), nullptr, uint32_t(0)); })}); needObject(t305319); Value v_124271 = get(t305319, NM(296), SITE(206916));
if (!truthy(v_124271)) {
co_return undefined;
}
if (equal(get(self, NM(296), SITE(206917)), null)) {
(void)({ const Value t305320 = v_124271; set(self, NM(296), t305320, SITE(206918)); t305320; });
} else {
if (!equal(v_124271, get(self, NM(296), SITE(206919)))) {
(void)({ const bool t305321 = true; set(self, NM(2989), Value(t305321), SITE(206920)); t305321; });
}
}
}
 catch (Thrown& t305314) { t305316 = true; t305315 = t305314.v; } if (t305316) { 
} }
co_return undefined;
}
Value w23760(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g23760(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 195327
Value w23811(const Call& c) { (void)c;   const Value el2_124342 = c.fn->held_()[0]; Box* id_124347 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* gone2_124349 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r4_124348 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value down5_124343 = c.fn->held_()[4];  Value e_124352 = c[0]; 
(void)({ const Value t305802 = e_124352; invoke(t305802, NM(2574), SITE(207342), nullptr, uint32_t(0)); });
if (truthy(get(el2_124342, NM(2613), SITE(207343)))) {
return undefined;
}
(void)(id_124347->v = get(e_124352, NM(2575), SITE(207344)));
(void)(gone2_124349->v = Value(false));
(void)(r4_124348->v = ({ const Value t305803 = el2_124342; invoke(t305803, NM(11), SITE(207345), nullptr, uint32_t(0)); }));
(void)({ const Value t305804 = get(el2_124342, NM(18), SITE(207346)); ({ const Value t305805[] = {TX(3233)}; invoke(t305804, NM(307), SITE(207347), t305805, uint32_t(1)); }); });
{ try {
(void)({ const Value t305807 = el2_124342; ({ const Value t305808[] = {id_124347->v}; invoke(t305807, NM(2576), SITE(207348), t305808, uint32_t(1)); }); });
}
 catch (Thrown& t305806) { (void)t305806; 
} }
(void)call(down5_124343, undefined, nullptr, uint32_t(0));
return undefined;
}
// starts 195490
Value w23828(const Call& c) { Globals& G = *now_; (void)c;      
Value t_124382 = get(G.host4_6791, NM(219), SITE(207517)); double v_124383 = std::fabs(num(({ const Value t305955 = get(t_124382, NM(1992), SITE(207518)); truthy(t305955) ? t305955 : Value(0.0); })));
return Value(((equal(get(t_124382, NM(38), SITE(207519)), Value(1.0)) && !((num(get(t_124382, NM(2788), SITE(207520))) - v_124383) > 8.0)) && ((v_124383 < 3.0) || (equal(get(G.S43_6810, NM(1230), SITE(207521)), TX(52)) && (equal(get(t_124382, NM(1913), SITE(207522)), Value(0.0)) || (equal(get(t_124382, NM(1913), SITE(207523)), Value(1.0)) && less(get(t_124382, NM(97), SITE(207524)), Value(0.0), 0)))))));
}
// function 195971
Value w23922(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6830();
if (equal(get(G.S43_6810, NM(1230), SITE(207881)), TX(52))) {
(void)f6850();
}
return undefined;
}
// showEar 195986
Value w23925(const Call& c) { Globals& G = *now_; (void)c;     Value t306374 = c[0]; if (t306374.undef()) t306374 = ({ Value t306375 = call(G.ears3_6995, undefined, nullptr, uint32_t(0)); element(t306375, get(G.S43_6810, NM(972), SITE(207906))); }); Value s2_124453 = t306374; Value t306376 = c[1]; if (t306376.undef()) t306376 = TX(19280); Value what_124454 = t306376; 
Value e_124455 = ({ const Value t306377[] = {TX(19281)}; call(G.__6783, undefined, t306377, uint32_t(1)); });
(void)({ const Value t306378[] = {Value(function(w23926, "", 0, {e_124455}, 2))}; call(global(NM(2648), SITE(207907)), undefined, t306378, uint32_t(1)); });
for (Walk t306379(listed({Value(90.0), Value(260.0), Value(520.0)})); t306379.next();) { Value ms_124456 = t306379.now();
(void)({ const Value t306380[] = {Value(function(w23927, "", 0, {e_124455, s2_124453}, 2)), ms_124456}; call(global(NM(223), SITE(207908)), undefined, t306380, uint32_t(2)); });
}
(void)({ const Value t306381 = s2_124453; set(e_124455, NM(109), t306381, SITE(207909)); t306381; });
(void)({ const Value t306382 = e_124455; ({ const Value t306383[] = {TX(64), glue({what_124454, TX(2954), s2_124453})}; invoke(t306382, NM(106), SITE(207910), t306383, uint32_t(2)); }); });
(void)({ const Value t306384 = get(e_124455, NM(18), SITE(207911)); ({ const Value t306385[] = {TX(771)}; invoke(t306384, NM(307), SITE(207912), t306385, uint32_t(1)); }); });
(void)({ const Value t306386[] = {G.earT_6996}; call(global(NM(1335), SITE(207913)), undefined, t306386, uint32_t(1)); });
(void)(G.earT_6996 = ({ const Value t306387[] = {Value(function(w23928, "", 0, {e_124455}, 2)), Value(1300.0)}; call(global(NM(223), SITE(207914)), undefined, t306387, uint32_t(2)); }));
return undefined;
}
// function 196400
Value w23979(const Call& c) { (void)c;     Value x_124535 = c[0]; 
return glue({TX(14359), x_124535, TX(2849)});
}
// function 196525
Value w24054(const Call& c) { Globals& G = *now_; (void)c;     const Value t307169 = listOf(c[0]); Value w2_124658 = element(t307169, 0.0); Value q2_124659 = element(t307169, 1.0); 
return glue({TX(14833), element(({ const Value t307170 = q2_124659; ({ const Value t307171[] = {regex(TX(19595), "")}; invoke(t307170, NM(20), SITE(208623), t307171, uint32_t(1)); }); }), 0.0), TX(67), ({ const Value t307172[] = {w2_124658}; call(G.way3_7088, undefined, t307172, uint32_t(1)); }), TX(2849)});
}
// function 197045
Value w24128(const Call& c) { (void)c;      
return f6869(TX(4720), undefined);
}
// function 197791
Value w24271(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_7013, undefined, nullptr, uint32_t(0));
}
// start 197928
Value w24310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(call(G.justUp_6857, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if (truthy(G.hello_7031)) {
return ({ const Value t308525 = G.hello_7031; invoke(t308525, NM(1064), SITE(209672), nullptr, uint32_t(0)); });
}
if (!truthy(G.sheet9_7036)) {
return (truthy(({ const Value t308528 = get(G.S43_6810, NM(2558), SITE(209674)); !truthy(t308528) ? t308528 : call(G.away2_7126, undefined, nullptr, uint32_t(0)); })) ? ({ (G.beneath2_7191 = G.focusOn_7172); f6869(TX(5093), undefined); (({ const Value t308526[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308526, uint32_t(1)); })); }) : ({ const Value t308527 = self; invoke(t308527, NM(158), SITE(209673), nullptr, uint32_t(0)); }));
}
(void)(G.asking_7075 = (G.chosen_7076 = null));
(void)(G.openK_7041 = TX(2));
(void)f6869(G.sheet9_7036, undefined);
(void)call(G.settle4_7193, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 197947
Value w24313(const Call& c) { (void)c;     Value b_124918 = c[0]; 
return get(get(b_124918, NM(105), SITE(209692)), NM(1136), SITE(209693));
}
// now 198946
Value w24350(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host4_6791, NM(219), SITE(209997));
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)w80, "loads.js:60 function"},
{(const void*)f303, "carart.js:1513 pen7"},
{(const void*)f316, "carart.js:1526 coatOf3"},
{(const void*)f502, "germanyview.js:120 y"},
{(const void*)f524, "peoples.js:72 wear3"},
{(const void*)f533, "trains.js:11 r4"}, {(const void*)w533, "trains.js:11 r4"},
{(const void*)f622, "road.js:18 road"},
{(const void*)f715, "road.js:42 joints"},
{(const void*)w833, "townfolk.js:46 function"},
{(const void*)w1036, "figure.js:211 stick"},
{(const void*)w1049, "figure.js:212 grinder"},
{(const void*)w1074, "figure.js:215 pipe"},
{(const void*)w1145, "wildkin.js:18 fill"},
{(const void*)f1241, "roadstop.js:16 near14"}, {(const void*)w1241, "roadstop.js:16 near14"},
{(const void*)f1248, "roadstop.js:27 lanes"},
{(const void*)w1301, "restplace.js:41 function"},
{(const void*)f1329, "restplace.js:75 house"}, {(const void*)w1329, "restplace.js:75 house"},
{(const void*)g1359, "stationlocal.js:59 function"}, {(const void*)w1359, "stationlocal.js:59 function"},
{(const void*)g1361, "stationlocal.js:61 function"}, {(const void*)w1361, "stationlocal.js:61 function"},
{(const void*)w1384, "stationlocal.js:71 function"},
{(const void*)g1417, "stationlocal.js:95 function"}, {(const void*)w1417, "stationlocal.js:95 function"},
{(const void*)w1507, "stationlocal.js:149 function"},
{(const void*)w1596, "stationwild.js:33 function"},
{(const void*)g1634, "stationwild.js:54 function"}, {(const void*)w1634, "stationwild.js:54 function"},
{(const void*)g1734, "stationrest.js:63 function"}, {(const void*)w1734, "stationrest.js:63 function"},
{(const void*)g1775, "stationmoonrest.js:16 function"}, {(const void*)w1775, "stationmoonrest.js:16 function"},
{(const void*)g1788, "stationmoonrest.js:32 function"}, {(const void*)w1788, "stationmoonrest.js:32 function"},
{(const void*)f1909, "stationway.js:13 foot"},
{(const void*)f1910, "stationway.js:18 solids"},
{(const void*)w1944, "africabeasts.js:87 function"},
{(const void*)w2016, "clouds.js:271 function"},
{(const void*)f2038, "weather.js:255 find2"},
{(const void*)w2069, "shopwrecks.js:42 function"},
{(const void*)w2203, "roadpaint.js:78 function"},
{(const void*)w2220, "roadpaint.js:88 function"},
{(const void*)w2221, "roadpaint.js:88 function"},
{(const void*)f2245, "light.js:109 mean"},
{(const void*)w2399, "roadview.js:532 function"},
{(const void*)w2424, "roadview.js:571 function"},
{(const void*)w2451, "roadview.js:626 function"},
{(const void*)w2491, "roadview.js:726 function"},
{(const void*)f2523, "roadview.js:765 run9"},
{(const void*)f2724, "roadview.js:940 line10"},
{(const void*)f2754, "alpsland.js:50 h4"},
{(const void*)f2876, "nevadaland.js:89 roof6"},
{(const void*)w2907, "nevadaland.js:156 function"},
{(const void*)w2933, "nevadacanyon.js:39 function"},
{(const void*)w3039, "africaview.js:110 function"},
{(const void*)w3051, "africaview.js:141 road2"},
{(const void*)w3060, "stalls.js:28 pick"},
{(const void*)w3389, "grains.js:7 much2"},
{(const void*)f3397, "moonlock.js:42 stop2"},
{(const void*)f3464, "mooncity.js:63 t"}, {(const void*)w3464, "mooncity.js:63 t"},
{(const void*)w3490, "mooncity.js:107 function"},
{(const void*)w3507, "mooncity.js:111 look"},
{(const void*)f3560, "mooncity.js:177 t"},
{(const void*)w3598, "mooncity.js:212 function"},
{(const void*)w3750, "dreamview.js:131 function"},
{(const void*)w3860, "japantokyo.js:135 function"},
{(const void*)f4005, "japanplaces.js:6 r4"},
{(const void*)w4063, "coarse.js:49 function"},
{(const void*)f4104, "bridges.js:30 q2"},
{(const void*)w4132, "earth.js:47 function"},
{(const void*)f4337, "shuto.js:7 col"},
{(const void*)f4376, "portal.js:33 wet7"},
{(const void*)f4394, "borewall.js:7 lit8"},
{(const void*)f4407, "borewall.js:29 hoop"},
{(const void*)w4416, "borewall.js:45 function"},
{(const void*)f4427, "fans.js:29 fan"},
{(const void*)f4445, "fans.js:66 sheetOf"},
{(const void*)f4554, "stop.js:41 H7"},
{(const void*)f4557, "stop.js:37 P15"},
{(const void*)f4704, "form3.js:177 deep4"},
{(const void*)w4706, "form3.js:178 function"},
{(const void*)f4795, "storypeople.js:8 people6"},
{(const void*)f4893, "meet.js:127 V5"},
{(const void*)f4904, "gate.js:26 at19"},
{(const void*)f4979, "wetland.js:9 wetland"},
{(const void*)w5035, "skin.js:22 function"},
{(const void*)w5070, "solid.js:13 function"},
{(const void*)w5085, "solid.js:24 function"},
{(const void*)w5148, "solid.js:73 f3"},
{(const void*)f5154, "solid.js:79 fore2"},
{(const void*)w5413, "garage.js:12 function"},
{(const void*)f5457, "rivals.js:56 weigh"},
{(const void*)f5462, "radio.js:22 order3"},
{(const void*)f5467, "radio.js:24 much2"},
{(const void*)w5518, "board.js:131 function"},
{(const void*)f5537, "pad.js:85 nearest"}, {(const void*)w5537, "pad.js:85 nearest"},
{(const void*)w5735, "careerroad.js:32 function"},
{(const void*)f5743, "careerroad.js:48 drop4"},
{(const void*)w5798, "career.js:352 function"},
{(const void*)w5835, "career.js:423 function"},
{(const void*)w5872, "career.js:681 function"},
{(const void*)w5999, "career.js:937 function"},
{(const void*)w6005, "career.js:948 function"},
{(const void*)w6158, "shopollie.js:55 function"},
{(const void*)w6209, "shopollie.js:132 function"},
{(const void*)w6279, "shophome.js:48 function"},
{(const void*)w6286, "shophome.js:52 function"},
{(const void*)f6287, "shophome.js:53 at19"},
{(const void*)w6337, "shophome.js:110 function"},
{(const void*)f6347, "shopshed.js:10 v10"}, {(const void*)w6347, "shopshed.js:10 v10"},
{(const void*)w6428, "shopshed.js:208 fx"},
{(const void*)w6562, "shopacts.js:23 function"},
{(const void*)w6587, "shopacts.js:56 function"},
{(const void*)f6590, "shopacts.js:61 hoisting"},
{(const void*)w6735, "shopbig.js:33 function"},
{(const void*)f6780, "storynear.js:70 far8"},
{(const void*)f6868, "main.js:365 look6"}, {(const void*)w6868, "main.js:365 look6"},
{(const void*)w7146, "draw.js:363 Y"},
{(const void*)w7158, "draw.js:383 function"},
{(const void*)w7257, "dials2.js:245 back"},
{(const void*)w7261, "dials2.js:258 back"},
{(const void*)w7300, "dials2.js:353 live"},
{(const void*)w7392, "dials.js:84 poly"},
{(const void*)w7489, "dials.js:270 live"},
{(const void*)w7587, "dials.js:427 X"},
{(const void*)w7588, "dials.js:427 T"},
{(const void*)w7670, "clocks.js:7 rgb"},
{(const void*)w7714, "clocks.js:121 on"},
{(const void*)w7875, "noise.js:2 mix3"},
{(const void*)w7904, "roadshape.js:71 soilOf"},
{(const void*)w7984, "paint.js:99 first"},
{(const void*)w7987, "paint.js:102 idOf"},
{(const void*)w8041, "threewheel.js:21 roof"},
{(const void*)f8060, "threewheel.js:48 arch4"},
{(const void*)w8169, "traffic.js:210 vents"},
{(const void*)w8202, "traffic.js:267 function"},
{(const void*)w8273, "traffic.js:401 back"},
{(const void*)w8274, "traffic.js:402 nose"},
{(const void*)w8442, "traffic.js:664 nose"},
{(const void*)w8463, "eight.js:13 function"},
{(const void*)w8486, "eight.js:215 draw"},
{(const void*)w8663, "carart.js:1482 panes"},
{(const void*)w8689, "carart.js:1499 lumOf"},
{(const void*)w8693, "carart.js:1502 dress"},
{(const void*)w8701, "young.js:5 once"},
{(const void*)w8711, "young.js:11 function"},
{(const void*)w8733, "young.js:34 CHROME2"},
{(const void*)w8736, "young.js:74 front"},
{(const void*)w8836, "bikes.js:315 rear"},
{(const void*)w8877, "street.js:181 front"},
{(const void*)w8880, "street.js:207 draw"},
{(const void*)w8906, "street.js:445 front"},
{(const void*)w8930, "icons.js:13 on"},
{(const void*)w8939, "icons.js:29 lid2"},
{(const void*)w8980, "icons.js:498 dash"},
{(const void*)w9138, "hoods.js:11 pale"},
{(const void*)f9144, "hoods.js:17 cut3"},
{(const void*)w9170, "hoods.js:60 draw"},
{(const void*)w9183, "hoods.js:79 draw"},
{(const void*)w9228, "room.js:25 p"},
{(const void*)w9265, "room.js:65 function"},
{(const void*)w9379, "built.js:10 lotOf"},
{(const void*)w9392, "mould.js:8 parse"},
{(const void*)w9478, "germanyview.js:6 function"},
{(const void*)w9529, "germanchurches.js:7 clock"},
{(const void*)w9616, "peoples.js:10 peopleOf"},
{(const void*)w9670, "pumproofs.js:39 function"},
{(const void*)w9674, "pumproofs.js:39 function"},
{(const void*)w9733, "germanystation.js:73 function"},
{(const void*)w9759, "alpsview.js:7 hex3"},
{(const void*)w9775, "alpsview.js:41 refuge"},
{(const void*)w9856, "alpsview.js:153 balloonup"},
{(const void*)w9881, "germanysights.js:6 function"},
{(const void*)w9894, "germanysights.js:39 settlement"},
{(const void*)w9906, "germanysights.js:71 smock"},
{(const void*)w9909, "germanysights.js:77 hopbarn"},
{(const void*)w9915, "germanysights.js:86 oldskyline"},
{(const void*)w9928, "germanysights.js:104 needle"},
{(const void*)w9956, "germanysights.js:160 function"},
{(const void*)w10062, "germanyregions.js:18 species"},
{(const void*)w10214, "roadside.js:30 much"},
{(const void*)w10253, "roadside.js:101 bay"},
{(const void*)w10397, "roadfine.js:47 company"},
{(const void*)w10415, "roadcars.js:5 hashOf"},
{(const void*)w10471, "roadhorn.js:66 function"},
{(const void*)w10518, "roadfast.js:75 hear"},
{(const void*)w10541, "roadyard.js:22 verge"},
{(const void*)w10600, "roadclose.js:87 function"},
{(const void*)w10638, "roadroom.js:23 ridden"},
{(const void*)w10692, "roadhand.js:70 word"},
{(const void*)w10753, "roadpast.js:27 may"},
{(const void*)w10786, "traffic.js:29 mixAt"},
{(const void*)w10891, "roadage.js:59 h4"},
{(const void*)w11024, "figure.js:47 doze"},
{(const void*)w11029, "figure.js:52 pee"},
{(const void*)w11041, "figure.js:64 flute"},
{(const void*)w11046, "figure.js:69 cheer"},
{(const void*)w11141, "fauna.js:272 curveTo"},
{(const void*)w11166, "roadbeasts.js:31 function"},
{(const void*)f11269, "roadstop.js:48 P15"}, {(const void*)w11269, "roadstop.js:48 P15"},
{(const void*)f11318, "roadstop.js:164 past"},
{(const void*)w11364, "stationlocal.js:27 function"},
{(const void*)g11436, "stationplays.js:93 function"}, {(const void*)w11436, "stationplays.js:93 function"},
{(const void*)w11690, "stationlife.js:253 packets"},
{(const void*)w11725, "stationlife.js:263 tyre"},
{(const void*)w11840, "shopthings.js:1 creeper"},
{(const void*)w11855, "shopthings.js:1 jack"},
{(const void*)w11899, "cloudpaint.js:83 cbs"},
{(const void*)w11946, "leaf.js:5 now2"},
{(const void*)w12025, "weather.js:150 gusty"},
{(const void*)w12114, "wild.js:130 wiper"},
{(const void*)w12144, "weatherview.js:48 rainAt"},
{(const void*)w12219, "shopthings.js:33 g"},
{(const void*)w12432, "roadpaint.js:13 mixc_"},
{(const void*)w12434, "roadpaint.js:14 baseOf"},
{(const void*)w12474, "light.js:194 swing"},
{(const void*)w12612, "alpssights.js:77 castlehotel"},
{(const void*)w12738, "alpsland.js:95 function"},
{(const void*)w12772, "alpslittles.js:6 table4"},
{(const void*)w12830, "alps.js:29 species"},
{(const void*)w12846, "alps.js:81 roof"},
{(const void*)w12874, "nevadaview.js:25 many"},
{(const void*)w13001, "nevadaview.js:301 nosedown"},
{(const void*)w13037, "nevadaland.js:17 badlands"},
{(const void*)w13050, "nevadaland.js:28 jeffrey"},
{(const void*)w13214, "nevadasights.js:73 stripmall"},
{(const void*)w13216, "nevadasights.js:75 function"},
{(const void*)w13289, "nevadasights.js:157 function"},
{(const void*)w13380, "nevadalittles.js:106 boattrailer"},
{(const void*)w13394, "nevadalittles.js:124 kayaks"},
{(const void*)w13741, "africaview.js:30 waterhole"},
{(const void*)w13773, "africaview.js:55 function"},
{(const void*)f13809, "africaview.js:152 r4"},
{(const void*)w13926, "asiaview.js:12 area"},
{(const void*)f13958, "asiaview.js:50 bark2"},
{(const void*)w14037, "asiaview.js:304 function"},
{(const void*)w14119, "asiaview.js:468 S13"},
{(const void*)w14149, "asiaplaces.js:162 longtails"},
{(const void*)w14233, "africaplaces.js:7 P02"},
{(const void*)w14366, "africa.js:9 hot2"},
{(const void*)w14444, "asiabazaar.js:23 cane"},
{(const void*)w14482, "asiabazaar.js:61 tree2"},
{(const void*)w14553, "floridaview.js:9 P27"},
{(const void*)w14662, "floridaview.js:221 lounger"},
{(const void*)w14694, "floridaview.js:254 kayaks"},
{(const void*)w14860, "floridaplaces.js:224 function"},
{(const void*)w14868, "floridaplaces.js:233 padrow"},
{(const void*)w15066, "moonplace.js:44 domesNear"},
{(const void*)f15095, "moonstamp.js:56 r4"},
{(const void*)w15112, "moonstamp.js:73 furnace"},
{(const void*)w15166, "moontown.js:64 easel"},
{(const void*)w15206, "moontown.js:113 sun"},
{(const void*)w15259, "mooncity.js:123 look"},
{(const void*)w15300, "moonlockview.js:9 lit5"},
{(const void*)w15327, "moonlockview.js:62 nextAir"},
{(const void*)w15512, "japankit.js:15 nanohana"},
{(const void*)w15641, "japantokyo.js:190 function"},
{(const void*)w15648, "japantokyo.js:235 setHall"},
{(const void*)w15678, "japanplaces.js:17 farmhouse"},
{(const void*)w15704, "japanplaces.js:41 waterfall"},
{(const void*)w15756, "japanplaces.js:98 rim3"},
{(const void*)w15760, "japanplaces.js:101 foxes"},
{(const void*)w15786, "japanlittles.js:37 crowBird"},
{(const void*)w15889, "japanlittles.js:144 function"},
{(const void*)w15958, "japan.js:49 function"},
{(const void*)w16126, "roofs.js:6 dim7"},
{(const void*)w16132, "roofs.js:19 ring4"},
{(const void*)f16177, "roofs.js:112 p"},
{(const void*)w16196, "rails.js:13 line"},
{(const void*)f16410, "sites.js:234 hut8"},
{(const void*)w16524, "moon.js:44 build"},
{(const void*)w16597, "moon.js:112 function"},
{(const void*)w16693, "moon.js:161 o"},
{(const void*)f16759, "moon.js:234 add11"},
{(const void*)w16812, "form3.js:170 apartX"},
{(const void*)w16823, "houses.js:8 function"},
{(const void*)w16904, "tokyo.js:4 sh2"},
{(const void*)w16973, "scene.js:90 hill"},
{(const void*)w16997, "scene.js:139 line10"},
{(const void*)f17051, "scene.js:207 key7"},
{(const void*)w17100, "scene.js:237 function"},
{(const void*)f17172, "scene.js:310 X_"},
{(const void*)w17340, "pen.js:32 gb"},
{(const void*)w17344, "pen.js:37 function"},
{(const void*)w17585, "moonview.js:99 function"},
{(const void*)w17596, "yard.js:6 constructor"},
{(const void*)w17624, "rubber.js:10 step"},
{(const void*)w17789, "view.js:105 function"},
{(const void*)w17795, "view.js:124 function"},
{(const void*)w17829, "view.js:209 farSpot"},
{(const void*)w17887, "glass.js:12 chance"},
{(const void*)w17999, "scene.js:250 turn5"},
{(const void*)w18078, "scene.js:566 swapped"},
{(const void*)w18100, "scene.js:616 arms"},
{(const void*)w18119, "crash.js:9 mix13"},
{(const void*)w18127, "crash.js:15 on"},
{(const void*)w18271, "order.js:4 function"},
{(const void*)w18284, "profile.js:5 keys3"},
{(const void*)w18303, "profile.js:21 paste"},
{(const void*)f18321, "garage.js:35 settle5"}, {(const void*)w18321, "garage.js:35 settle5"},
{(const void*)w18335, "garage.js:51 function"},
{(const void*)w18383, "together.js:10 function"},
{(const void*)w18406, "link.js:34 age"},
{(const void*)w18407, "link.js:35 states"},
{(const void*)w18545, "evening.js:56 seek"},
{(const void*)w18565, "evening.js:120 function"},
{(const void*)w18700, "surroundlife.js:32 function"},
{(const void*)w18777, "surroundlife.js:113 function"},
{(const void*)w18822, "surroundlife.js:161 function"},
{(const void*)w18830, "surroundlife.js:169 function"},
{(const void*)w18846, "surroundlife.js:186 function"},
{(const void*)w18944, "surround.js:78 function"},
{(const void*)w18990, "surround.js:126 function"},
{(const void*)w19087, "surround.js:235 function"},
{(const void*)w19097, "surround.js:247 thunder"},
{(const void*)w19117, "surround.js:288 function"},
{(const void*)w19278, "announcer.js:33 tend"},
{(const void*)f19420, "stage.js:119 pts3"},
{(const void*)w19470, "venue.js:49 inner"},
{(const void*)w19480, "venue.js:57 tell"},
{(const void*)w19602, "board.js:76 FLAG"},
{(const void*)w20129, "heat.js:98 function"},
{(const void*)w20170, "story.js:75 lines"},
{(const void*)w20217, "story.js:160 ask"},
{(const void*)w20335, "story.js:362 log"},
{(const void*)w20410, "story.js:505 open8"},
{(const void*)w20451, "career.js:21 hit"},
{(const void*)w20482, "career.js:172 he"},
{(const void*)w20498, "career.js:205 baseOf2"},
{(const void*)w20748, "career.js:582 bottle"},
{(const void*)w20893, "career.js:973 function"},
{(const void*)w20955, "career.js:1020 function"},
{(const void*)w20972, "career.js:1028 function"},
{(const void*)w21038, "career.js:1075 after"},
{(const void*)w21057, "careerrun.js:30 way"},
{(const void*)w21066, "careerrun.js:48 land"},
{(const void*)w21133, "shoprudy.js:62 function"},
{(const void*)w21406, "shopollie.js:180 function"},
{(const void*)w21451, "shophome.js:1 OWNED"},
{(const void*)w21521, "shopdrive.js:70 lift5"},
{(const void*)w21527, "shophome.js:5 rng5"},
{(const void*)w21662, "shophome.js:146 function"},
{(const void*)w21676, "shopshed.js:36 shadesOn"},
{(const void*)w21687, "shopshed.js:52 function"},
{(const void*)w21763, "shopshed.js:116 play"},
{(const void*)w21814, "shopacts.js:169 function"},
{(const void*)w21818, "shopacts.js:169 function"},
{(const void*)w21895, "shoplife.js:36 at"},
{(const void*)w21922, "shoplife.js:44 function"},
{(const void*)w22026, "shopsound.js:49 begin"},
{(const void*)w22039, "shop.js:14 function"},
{(const void*)w22128, "shop.js:107 function"},
{(const void*)w22171, "shopview.js:34 function"},
{(const void*)w22460, "firstevening.js:128 function"},
{(const void*)w22475, "firstevening.js:153 function"},
{(const void*)w22519, "firstevening.js:189 function"},
{(const void*)w22529, "tin.js:16 function"},
{(const void*)w22601, "lastweek.js:48 cross"},
{(const void*)w22609, "lastweek.js:54 function"},
{(const void*)w22631, "lastweek.js:92 function"},
{(const void*)w22646, "weekcard.js:34 tarmac2"},
{(const void*)w22655, "weekcard.js:52 till"},
{(const void*)w22674, "weekcard.js:80 clock"},
{(const void*)w22704, "weekcard.js:102 function"},
{(const void*)w22752, "weekcard.js:135 function"},
{(const void*)f22836, "weekcard.js:191 left"}, {(const void*)w22836, "weekcard.js:191 left"},
{(const void*)w22876, "storyart.js:23 cloud"},
{(const void*)w22913, "storyart.js:60 function"},
{(const void*)w23066, "storyart.js:143 back"},
{(const void*)w23080, "storyart.js:149 function"},
{(const void*)w23173, "storyart.js:197 function"},
{(const void*)w23183, "storyart.js:201 function"},
{(const void*)w23438, "roadcards.js:77 function"},
{(const void*)w23442, "roadcards.js:79 function"},
{(const void*)f23458, "roadcards.js:87 j"},
{(const void*)w23608, "careerview.js:180 evening"},
{(const void*)w23703, "careerview.js:270 function"},
{(const void*)g23760, "main.js:86 ask"}, {(const void*)w23760, "main.js:86 ask"},
{(const void*)w23811, "main.js:234 function"},
{(const void*)w23828, "main.js:263 starts"},
{(const void*)w23922, "main.js:316 function"},
{(const void*)w23925, "main.js:320 showEar"},
{(const void*)w23979, "main.js:395 function"},
{(const void*)w24054, "main.js:448 function"},
{(const void*)w24128, "main.js:518 function"},
{(const void*)w24271, "main.js:634 function"},
{(const void*)w24310, "main.js:644 start"},
{(const void*)w24313, "main.js:645 function"},
{(const void*)w24350, "main.js:831 now"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
